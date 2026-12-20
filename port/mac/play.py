"""Run the locally built Mac app with an optional display mode or input script."""
import argparse
import os
from pathlib import Path
import subprocess as sp
import sys

root = Path(__file__).resolve().parents[2]
os.chdir(root)
exe = root / 'build/arm/volume/Jet Set Radio.app/Contents/MacOS/JetSetRadio'
parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument('--aspect', choices=['4:3', '16:9'])
parser.add_argument('--build', action='store_true', help='rebuild the Mac app and disk image first')
parser.add_argument('--keys', help='script test inputs, e.g. 1500:S,1650:A')
parser.add_argument('--seconds', type=int, help='end a test run after this many seconds')
args = parser.parse_args()
if args.build:
    sp.run([sys.executable, 'port/mac/package.py'], check=True)
if not exe.exists():
    sys.exit('Run python3 port/mac/package.py first.')
for key in ('aspect', 'keys', 'seconds'):
    value = getattr(args, key)
    if value is not None:
        os.environ['JSR_' + key.upper()] = str(value)
os.environ.setdefault('JSR_CAPTURE_DIR', str(root / 'build/arm'))
os.execv(exe, [str(exe)])
