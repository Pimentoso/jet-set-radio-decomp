"""Check the staged engine's title music through the Mac audio pipe."""
from array import array
import argparse
import math
import os
from pathlib import Path
import struct
import subprocess
import tempfile

CONTENTS = Path(__file__).resolve().parents[3] / 'build/arm/volume/Jet Set Radio.app/Contents'
RATE = 44100


def capture(seconds=39, keys=None, frame_samples=None):
    # Consume the bridge.h packets without opening an SDL device or using player saves.
    pcm = bytearray()
    with tempfile.TemporaryDirectory() as vmu, subprocess.Popen(
        [CONTENTS / 'MacOS/jsr-engine', '--data', 'data', '--vmu', vmu, '--seconds', str(seconds),
         *(['--keys', keys] if keys else [])],
        cwd=CONTENTS / 'Resources', stdin=subprocess.PIPE, stdout=subprocess.PIPE,
        env=dict(os.environ, GDI='disc/game.gdi', JSR_MAC_DISPLAY='1')
    ) as engine:
        while header := engine.stdout.read(16):
            if len(header) < 16:  # Engine timer expired during a packet.
                break
            kind, ident, w, h = struct.unpack('<4I', header)
            if kind == 1:  # texture
                engine.stdout.read(w * h * 4)
            elif kind == 2:  # draw parameters and vertices
                engine.stdout.read(36 + ident * 52)
            elif kind in (4, 5):  # render target or controller reply
                if kind == 5 and frame_samples is not None:
                    frame_samples.append(len(pcm) // 4)
                engine.stdin.write(bytes(w * h * 4 if kind == 4 else 32))
                engine.stdin.flush()
            elif kind == 6:
                pcm.extend(engine.stdout.read(ident))
            elif kind not in (3, 7):
                raise ValueError(f'Unexpected bridge packet {kind}')
    if engine.returncode:
        raise RuntimeError(f'Engine exited with {engine.returncode}')
    return pcm


def check_music(pcm, reference=False):
    samples = array('h', pcm[:len(pcm) // 4 * 4])
    start = next((i for i in range(0, len(samples), 2)
                  if max(abs(samples[i]), abs(samples[i+1])) > 4), len(samples))
    # Skip the centered voice over the opening bars. The music shares a beat
    # across channels but contains independent left and right material.
    music = samples[start + 6 * RATE:start + 16 * RATE]
    if len(music) != 10 * RATE:
        raise ValueError('Missing title music or incomplete capture')
    left, right = music[::2], music[1::2]
    ll = sum(x*x for x in left)
    rr = sum(x*x for x in right)
    if min(ll, rr) < 100**2 * len(left):
        raise ValueError('Silent music channel')
    corr = sum(x*y for x, y in zip(left, right)) / math.sqrt(ll * rr)
    balance = 10 * math.log10(rr / ll)
    print(f'Right/left {balance:+.2f} dB, stereo correlation {corr:.4f}')
    if abs(balance) > 3 or not 0.4 < corr < 0.9999:
        raise ValueError('Unbalanced, unrelated or duplicated music channels')

    if reference:
        # The first audible sample is one frame after the track starts.
        # Compare seconds 3–5 across several complete PCM buffer wraps.
        track = CONTENTS / 'Resources/data/JETRADIO/LET_F1.ADX'
        raw = subprocess.check_output(['ffmpeg', '-v', 'error', '-i', track,
                                       '-t', '6', '-f', 's16le', '-'])
        expected = array('h', raw)[6 * RATE + 2:10 * RATE + 2]
        for side, actual in enumerate((left, right)):
            target = expected[side::2]
            part = actual[:len(target)]
            score = sum(x*y for x, y in zip(part, target)) / math.sqrt(
                sum(x*x for x in part) * sum(y*y for y in target))
            print(f'Channel {side + 1} correlation with disc {score:.5f}')
            if score < 0.99:
                raise ValueError('Music differs from disc or drifted out of sync')


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--reference', action='store_true',
                        help='compare both channels with the disc using FFmpeg')
    args = parser.parse_args()
    check_music(capture(), args.reference)
