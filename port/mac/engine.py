"""Link the game and hardware runtime directly as an ARM64 Mach-O."""
from pathlib import Path
import os
import re
import subprocess as sp

os.chdir(Path(__file__).resolve().parents[2])
out = Path('build/arm')
rt = Path('port/runtime')
llvm = Path(sp.check_output(['brew', '--prefix', 'llvm@18'], text=True).strip()) / 'bin'
cc = ['clang', '-arch', 'arm64', '-mmacosx-version-min=15.0', '-O2', '-std=gnu11',
      '-fno-strict-aliasing', '-ffp-contract=off', '-fno-omit-frame-pointer',
      '-Fbuild/arm', '-Iport/runtime', '-Iport/third_party/sa_numeric',
      '-DPORT_ASPECT_W=4', '-DPORT_ASPECT_H=3', '-DPORT_NAME="jsr"', '-DPORT_TITLE="Jet Set Radio"']


def symbols(objects, undefined=False):
    mode = '--undefined-only' if undefined else '--defined-only'
    result = sp.check_output([llvm / 'llvm-nm', '-gj', mode, *objects], text=True)
    return {s[1:] for s in result.splitlines() if s.startswith('_')}


def compile_host(path):
    obj = out / (path.stem + '.o')
    sp.run([*cc, '-c', path, '-o', obj], check=True)
    return obj


def link():
    objects = (out / 'objects.txt').read_text().splitlines()
    if not objects or not (out / 'SDL3.framework').exists():
        raise SystemExit('Missing game objects or SDL3.framework')
    host = [compile_host(p) for p in sorted(rt.glob('*.c')) + [Path('port/third_party/sa_numeric/math.c')]]
    mac = symbols(host)
    game = symbols(objects)
    functions = {row[3]: int(row[1], 16) for line in Path('functions.txt').read_text().splitlines()
                 if (row := line.split()) and row[0] == 'F'}
    known = game | mac | {'memcpy', 'memset', 'setjmp', 'longjmp'}
    interp = (symbols(objects, True) & functions.keys()) - known
    functions.update({n: int(n[-8:], 16) for n in mac if re.fullmatch(r'port_entry_[a-f0-9]{8}', n)})
    table = sorted((addr, n) for n, addr in functions.items() if n in known or n in interp)
    with (out / 'dispatch.c').open('w') as f:
        print('#include "port.h"', file=f)
        for name in sorted(interp):
            print(f'PORT_INTERP({name}, {functions[name]:#x})', file=f)
        for i, (_, name) in enumerate(table):
            print(f'extern char fn{i}[] __asm__("_{name}");', file=f)
        print('const struct port_entry port_table[] = {', file=f)
        for i, (addr, name) in enumerate(table):
            print(f'    {{{addr:#x}, fn{i}, "{name}", {int(name in interp)}}},', file=f)
        print('};', file=f)
        print(f'const unsigned port_table_size = {len(table)};', file=f)
    print(len(table), 'dispatch entries, interpreted:', sorted(interp), flush=True)
    host.append(compile_host(out / 'dispatch.c'))
    exe = out / 'jsr-engine'
    # Prevent dyld from substituting host libc for weak SDK routines such as vsprintf.
    sp.run([*cc, '-Wl,-no_exported_symbols', '-Wl,-rpath,@executable_path/../Frameworks', '-framework', 'SDL3', '-framework', 'OpenGL',
            *host, '-Wl,-filelist,' + str(out / 'objects.txt'), '-o', exe], check=True)
    sp.run(['file', exe], check=True)


if __name__ == '__main__':
    link()
