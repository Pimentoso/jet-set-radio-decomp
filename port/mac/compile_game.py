"""Compile the game with 32-bit layouts and native macOS ARM64 instructions."""
import argparse
import concurrent.futures
import os
from pathlib import Path
import re
import shlex
import subprocess as sp
import sys

os.chdir(Path(__file__).resolve().parents[2])
out = Path('build/arm')
objdir = out / 'obj'
objdir.mkdir(parents=True, exist_ok=True)
llvm = Path(sp.check_output(['brew', '--prefix', 'llvm@18'], text=True).strip()) / 'bin'
os.environ['CC'] = str(llvm / 'clang')
sys.path.insert(0, 'tools/10-port')
import native_build as nb

def llvm_config(*args):
    return shlex.split(sp.check_output([llvm / 'llvm-config', *args], text=True))


def lower_tool():
    cpp = Path('port/mac/arm_ir.cpp')
    binary = out / 'lower'
    if not binary.exists() or binary.stat().st_mtime < cpp.stat().st_mtime:
        sp.run(['clang++', cpp, *llvm_config('--cxxflags', '--ldflags', '--libs', 'core', 'irreader'),
                '-Wl,-rpath,' + llvm_config('--libdir')[0], '-o', binary], check=True)
    return binary


lower = lower_tool()
original_text = nb.native_text


def stream_port_text(name, text):
    # At 8C21FEA8 mwSbOpenPort pushes the right bank, left bank and count.
    # sdPstmOpenPortMw walks these words starting at SH-4 sp+44 (8C2A2840).
    # The generated prototype lost the final word of the stereo call.
    def replace(old, new, count=1):
        nonlocal text
        if text.count(old) != count:
            raise RuntimeError(f'Check sdPstmOpenPortMw stack arguments in {name}')
        text = text.replace(old, new)

    if name == 'gen_jo_sofdec.c':
        replace('extern int sdPstmOpenPortMw();',
                'int sdPstmOpenPortMw(int, int, int, int, int, int, int);')
        replace('((int (*)(int, int, int, int, int, int))(sdPstmOpenPortMw))',
                'sdPstmOpenPortMw', 2)
        replace('v0_2, v0_9, (signed char)v0_8)));',
                'v0_2, v0_9, (signed char)v0_8, 0)));')
        replace('v0_2, v0_10, (signed char)v0_9)));',
                'v0_2, v0_10, (signed char)v0_9, (signed char)v0_8)));')
    else:
        signature = 'int sdPstmOpenPortMw(int a4, int a5, int a6, int a7, int a8, int a9'
        replace(signature + ')', signature + ', int right_bank)', 2)
        replace('stk[18] = a9;', 'stk[18] = a9;\n    stk[19] = right_bank;')
    return text


def mac_text(src):
    text = original_text(src)
    # Player input history, ground turns and jump steering read the follow
    # camera through player+0x840. Keep the solver's own yaw untouched.
    yaw_reads = {'gen_h.c': ('a4', 1), 'gen_hx.c': ('a4', 3), 'gen_is.c': ('v0_0', 2)}
    name = Path(src).name
    if name in yaw_reads:
        text = text or Path(src).read_text()
        player, count = yaw_reads[name]
        read = f'((struct oC4_int *)(((((struct o840_int *)({player}))->v))))->v'
        if text.count(read) != count:
            raise RuntimeError(f'Check player camera yaw reads in {name}')
        text = text.replace(read, f'jsr_steering_yaw({player}, {read})')
        return 'extern int jsr_steering_yaw(unsigned, int);\n' + text
    if Path(src).name == 'FUN_8c01dd1c.c':
        # Only the normal follow handler accepts input. Apply it to the
        # finished draw camera before the game copies it to the display list.
        text = text or Path(src).read_text()
        follow = 'FUN_8c01e500(p, obj);'
        ready = 'V(0x1D0) ='
        if any(text.count(s) != 1 for s in ('Vec3i pos;', follow, ready)):
            raise RuntimeError('Check follow camera selection in FUN_8c01dd1c')
        text = text.replace('Vec3i pos;', 'Vec3i pos; int follow = 0;')
        text = text.replace(follow, follow + ' follow = 1;')
        hook = 'jsr_camera((unsigned)p, follow && !I(0x274) && !I(0x10C));'
        return 'extern void jsr_camera(unsigned, int);\n' + text.replace(ready, hook + '\n    ' + ready)
    if Path(src).name == 'FUN_8c079034.c':
        # SH-4 pushes the Vec destination at 8C079052. The generated callee
        # in gen_dt.c takes that hidden address as its fifth integer argument.
        text = text or Path(src).read_text()
        decl = 'Vec FUN_8c06e028(float *, float);'
        call = 'v = FUN_8c06e028(e, '
        if text.count(decl) != 1 or text.count(call) != 1:
            raise RuntimeError('Check FUN_8c06e028 vector return in FUN_8c079034')
        return text.replace(decl, 'float FUN_8c06e028(int, int, int, int, int, float);').replace(
            call, 'FUN_8c06e028((int)e, 0, 0, 0, (int)&v, ')
    if Path(src).name in ('gen_jo_sofdec.c', 'gen_fd_sofdec.c'):
        return stream_port_text(Path(src).name, text or Path(src).read_text())
    if Path(src).name != 'gen_ez_kamui.c':
        return text
    # In kmFlipFrameBuffer, yield only on the two paths that would poll
    # again. Keep the original callback, watchdog counters and exit checks.
    text = text or Path(src).read_text()
    for label in ('L_8C227F18:;', 'L_8C227FA0:;'):
        if text.count(label) != 1:
            raise RuntimeError(f'Check kmFlipFrameBuffer wait loop at {label}')
        text = text.replace(label, label + '\n    jsr_wait_for_flip();')
    return 'extern void jsr_wait_for_flip(void);\n' + text


nb.native_text = mac_text
parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument('--only', help='rebuild matching objects without replacing the full object list')
args = parser.parse_args()
sources = nb.game_sources(args.only)
if not sources:
    sys.exit('No game sources selected')
functions = nb.read_functions()
ranges = nb.lib_ranges()


weak = out / 'library.txt'
weak.write_text(''.join(n + '\n' for n, addr in functions.items() if any(a <= addr < b for a,b in ranges)))
data = out / 'data.txt'
data.write_text(''.join(f'{addr:x} {n}\n' for n, addr in nb.read_symbols().items()))
flags = [v for v in nb.GAME_FLAGS if v not in ('-g', '-fno-pic', '-fno-pie')]
deps = [__file__, nb.__file__, nb.sh4abi.__file__, nb.PRELUDE, 'globals.txt', 'functions.txt', 'sdk.txt']
newest = max(os.path.getmtime(f) for f in deps)


def compile_one(src):
    base = objdir / Path(src).stem
    obj = base.with_suffix('.o')
    ir_file = base.with_suffix('.ll')
    if not ir_file.exists() or ir_file.stat().st_mtime <= max(newest, os.path.getmtime(src)):
        frontend(src, base, ir_file)
    if obj.exists() and obj.stat().st_mtime > max(ir_file.stat().st_mtime, lower.stat().st_mtime):
        return obj
    lifted = sp.check_output([lower, ir_file, weak, data])
    sp.run([llvm / 'clang', '-target', 'arm64-apple-macos15', '-O2', '-Wno-override-module',
            '-ffp-contract=off', '-x', 'ir', '-c', '-', '-o', obj], input=lifted, check=True)
    return obj


def frontend(src, base, ir_file):
    c = base.with_suffix('.c')
    c.write_text(mac_text(src) or Path(src).read_text())
    # arm64_32 is only the C frontend layout. No watchOS objects or SDK are linked.
    ir = sp.check_output([llvm / 'clang', '--target=arm64_32-apple-watchos', *flags, '-O0',
                          '-Xclang', '-disable-O0-optnone', '-S', '-emit-llvm', c, '-o', '-'])
    def opt(passes, raw):
        return sp.check_output([llvm / 'opt', '-passes=' + passes, '-S', '-'], input=raw).decode()
    text = nb.kr_float_calls(nb.mmio_calls(opt('sroa,mem2reg', ir)))
    text = re.sub(r'= load (?!volatile)', '= load volatile ', text)
    text = re.sub(r'(?m)^(\s+)store (?!volatile)', r'\1store volatile ', text)
    text = re.sub(r'(call void @llvm\.mem(?:cpy|move|set)[^\n]*), i1 false\)', r'\1, i1 true)', text)
    text = re.sub(r'\balign (8|16|32|64)\b', 'align 4', text)
    ir_file.write_text(nb.mmio_calls(opt('default<O1>', text.encode())))


with concurrent.futures.ThreadPoolExecutor(8) as pool:
    jobs = list(pool.submit(compile_one, src) for src in sources)
    try:
        for i, job in enumerate(jobs, 1):
            job.result()
            if i % 100 == 0 or i == len(sources):
                print(f'{i}/{len(sources)} ARM64 game objects', flush=True)
    except BaseException:
        for job in jobs:
            job.cancel()
        raise
if not args.only:
    (out / 'objects.txt').write_text(''.join(str(job.result()) + '\n' for job in jobs))
