"""Link the Shibuya enemy push regression against the last ARM64 build."""
from pathlib import Path
import subprocess as sp
import sys

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
from engine import cc, out, rt


def main():
    host = [out / (p.stem + '.o') for p in sorted(rt.glob('*.c')) if p.stem != 'runner']
    exe = out / 'enemy-push-test'
    sp.run([*cc, '-Wl,-no_exported_symbols', '-Wl,-rpath,' + str(out.resolve()),
            '-framework', 'SDL3', '-framework', 'OpenGL', 'port/mac/test/enemy_push_test.c',
            *host, out / 'math.o', out / 'dispatch.o', '-Wl,-filelist,' + str(out / 'objects.txt'),
            '-o', exe], check=True)
    sp.run([exe], check=True)


if __name__ == '__main__':
    main()
