"""Build the personal app and disk image from a local PAL disc dump."""
import argparse
import hashlib
import os
from pathlib import Path
import plistlib
import shlex
import shutil
import subprocess as sp
import sys
import tempfile

os.chdir(Path(__file__).resolve().parents[2])
out = Path('build/arm')
stage = out / 'volume'
app = stage / 'Jet Set Radio.app'
contents = app / 'Contents'
resources = contents / 'Resources'
mac = contents / 'MacOS'
framework = contents / 'Frameworks/SDL3.framework'
image = Path('build/Jet Set Radio.dmg')
expected = '3ef539e30eed9fdcbb90414208df58cc7760e84c'


def run(*cmd):
    sp.run(cmd, check=True)


def setup(disc):
    if not (out / 'SDL3.framework').exists():
        url = 'https://github.com/libsdl-org/SDL/releases/download/release-3.2.10/SDL3-3.2.10.dmg'
        run('curl', '-fL', '--retry', '3', url, '-o', out / 'SDL3.dmg')
        mount = (out / 'sdl').resolve()
        run('hdiutil', 'attach', '-nobrowse', '-readonly', '-mountpoint', mount, out / 'SDL3.dmg')
        try:
            run('ditto', mount / 'SDL3.xcframework/macos-arm64_x86_64/SDL3.framework', out / 'SDL3.framework')
            shutil.copyfile(mount / 'LICENSE.txt', out / 'SDL-LICENSE.txt')
        finally:
            run('hdiutil', 'detach', mount)
    with tempfile.TemporaryDirectory() as work:
        boot = Path(work) / 'JET_PAL.BIN'
        run(sys.executable, 'tools/1-2-baseline/gdi_read.py', disc, boot.name, boot)
        if hashlib.sha1(boot.read_bytes()).hexdigest() != expected:
            sys.exit('Requires Jet Set Radio PAL V1.002')
        original = Path('1ST_READ.BIN')
        if not original.exists():
            shutil.copyfile(boot, original)
        elif original.read_bytes() != boot.read_bytes():
            sys.exit('1ST_READ.BIN does not match the disc')
    tracks = [shlex.split(line) for line in disc.read_text().splitlines()[1:] if line.strip()]
    if len(tracks) != 3 or any(len(row) != 6 or Path(row[4]).name != row[4] for row in tracks):
        sys.exit('Expected three track files beside the GDI')
    # Clean only the generated app in our dedicated staging directory.
    if app.exists():
        shutil.rmtree(app)
    (resources / 'disc').mkdir(parents=True)
    mac.mkdir()
    framework.parent.mkdir()
    run('ditto', out / 'SDL3.framework', framework)
    lib = (framework / 'SDL3').resolve()
    if sp.check_output(['lipo', '-archs', lib]).strip() != b'arm64':
        thin = lib.with_suffix('.arm64')
        run('lipo', lib, '-thin', 'arm64', '-output', thin)
        thin.replace(lib)
    shutil.copyfile(out / 'SDL-LICENSE.txt', resources / 'SDL-LICENSE.txt')
    shutil.copyfile(disc, resources / 'disc/game.gdi')
    for row in tracks:
        shutil.copyfile(disc.parent / row[4], resources / 'disc' / row[4])
    run(sys.executable, 'tools/10-port/extract_disc.py', disc, resources / 'data')
    if not (stage / 'Applications').is_symlink():
        (stage / 'Applications').symlink_to('/Applications')
    info = dict(CFBundleName='Jet Set Radio', CFBundleExecutable='JetSetRadio',
                CFBundleIdentifier='local.jsr.mac', CFBundlePackageType='APPL',
                CFBundleVersion='1', CFBundleShortVersionString='0.1',
                LSMinimumSystemVersion='15.0', NSHighResolutionCapable=True,
                SDL_FILESYSTEM_BASE_DIR_TYPE='resource')
    (contents / 'Info.plist').write_bytes(plistlib.dumps(info))


def bundle():
    run('clang', '-arch', 'arm64', '-O2', '-Wall', '-Fbuild/arm', '-Iport/runtime',
        '-DJSR_BUNDLE', '-DPORT_NAME="jsr"', '-DPORT_TITLE="Jet Set Radio"',
        '-fobjc-arc', '-framework', 'AppKit', 'port/mac/display.m',
        'port/mac/client.c', 'port/mac/bundle.c', 'port/runtime/draw.c', 'port/runtime/render.c',
        '-framework', 'SDL3', '-framework', 'OpenGL', '-Wl,-rpath,@executable_path/../Frameworks',
        '-o', mac / 'JetSetRadio')
    shutil.copy2(out / 'jsr-engine', mac / 'jsr-engine')
    for binary in (mac / 'JetSetRadio', mac / 'jsr-engine', framework / 'SDL3'):
        if sp.check_output(['lipo', '-archs', binary]).strip() != b'arm64':
            sys.exit(f'Expected ARM64 only in {binary}')
    for item in (framework, mac / 'jsr-engine', app):
        run('codesign', '--force', '--sign', '-', item)
    run('codesign', '--verify', '--deep', '--strict', app)


def dmg():
    run('codesign', '--verify', '--deep', '--strict', app)
    with tempfile.TemporaryDirectory(dir=image.parent) as tmp:
        candidate = Path(tmp) / image.name
        run('hdiutil', 'create', '-format', 'UDZO', '-fs', 'HFS+', '-volname',
            'Jet Set Radio', '-srcfolder', stage, candidate)
        run('hdiutil', 'verify', candidate)
        candidate.replace(image)


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('action', choices=['setup', 'bundle', 'dmg', 'all'], default='all', nargs='?')
    parser.add_argument('--gdi', type=Path)
    args = parser.parse_args()
    out.mkdir(parents=True, exist_ok=True)
    if args.action in ('setup', 'all'):
        discs = [args.gdi] if args.gdi else list(Path('gamedata').glob('*.gdi'))
        if len(discs) != 1:
            sys.exit('Specify your disc with --gdi')
        setup(discs[0])
    if args.action == 'all':
        for script in ('compile_game.py', 'engine.py'):
            run(sys.executable, Path('port/mac') / script)
    if args.action in ('bundle', 'all'):
        bundle()
    if args.action in ('dmg', 'all'):
        dmg()
