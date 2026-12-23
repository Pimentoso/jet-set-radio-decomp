"""Check cutscene bars and fades on the actual window, including the wide margins."""
import os
from pathlib import Path
import struct
import subprocess
import tempfile

packet = struct.Struct('<4I').pack


def rect(left, top, right, bottom, color, depth):
    mode = bytearray(36)
    if color >> 24 == 255:
        mode[12:17] = bytes([0, 1, 0, 6, 1])  # opaque letterbox bars
    else:
        mode[12:16] = bytes([2, 4, 5, 6])  # translucent fade
    mode[29] = 1  # fill, with the game's 3D group bit set (flat2d is clear)
    corners = ((left, top), (right, top), (right, bottom),
               (left, top), (right, bottom), (left, bottom))
    vertices = b''.join(struct.pack('<5fI28x', x, y, depth, 0, 0, color) for x, y in corners)
    return packet(2, 6, 0, 0) + mode + vertices


for aspect in ('4x3', '16x9'):
    exe = Path(__file__).resolve().parents[3] / 'build/native' / ('jsr-' + aspect)
    commands = (packet(3, 0xffffff, 0, 0) +
                rect(0, 0, 640, 60, 0xff000000, 3) +
                rect(0, 420, 640, 480, 0xff000000, 3) +
                rect(0, 120, 160, 180, 0xff000000, 3) +
                rect(0, 0, 640, 480, 0x80000000, 2) + packet(5, 0, 0, 0))
    with tempfile.TemporaryDirectory() as tmp:
        subprocess.run([exe], input=commands, stdout=subprocess.PIPE, check=True, timeout=10,
                       env=dict(os.environ, JSR_CAPTURE_DIR=tmp, JSR_CAPTURE_EVERY='1'))
        bmp = next(Path(tmp).glob('frame-*.bmp')).read_bytes()
    offset, width, height = struct.unpack_from('<I4xii', bmp, 10)
    assert struct.unpack_from('<H', bmp, 28)[0] == 32

    def pixel(x, y):
        return bmp[offset + ((height - 1 - y * height // 480) * width + x) * 4]

    for x in (4, width // 2, width - 5):
        assert pixel(x, 30) == pixel(x, 450) == 0, (aspect, 'bars', x)
        assert 126 <= pixel(x, 240) <= 129, (aspect, 'fade', x)
    assert (pixel(4, 150) == 0) == (aspect == '4x3'), (aspect, 'partial rectangle')
    print(aspect, 'cutscene overlays OK')
