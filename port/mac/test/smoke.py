"""Check the local renderer, offscreen readback and input replies without a disc."""
import struct
import subprocess
from pathlib import Path

for aspect in ('4x3', '16x9'):
    exe = Path(__file__).resolve().parents[3] / 'build/native' / ('jsr-' + aspect)
    packet = struct.Struct('<4I').pack
    mode = bytearray(36)
    mode[15] = 7  # Always pass the depth test.
    triangle = b''.join(struct.pack('<5fI28x', x, y, 1, 0, 0, 0xff00ff00)
                        for x, y in ((1, 1), (7, 1), (4, 7)))
    # Cover the target with one quad. Keep the middle tile, then its
    # complement, then disable clipping again. Coordinates precede scaling.
    quad = b''.join(struct.pack('<5fI28x', x, y, 1, 0, 0, 0xff00ff00)
                    for x, y in ((0, 0), (96, 0), (96, 96), (0, 0), (96, 96), (0, 96)))
    clips = b''
    for kind in (2, 3, 0):
        clipped = mode.copy()
        clipped[31:] = bytes([kind, 1, 1, 1, 1])
        clips += packet(2, 6, 0, 0) + clipped + quad + packet(4, 0, 96, 96)
    # A transparent cutout must leave the background visible. A game
    # writing zero to PT_ALPHA_REF can also disable the rejection.
    cutout = mode.copy()
    cutout[8] = cutout[12] = cutout[22] = 1
    cases = b''
    expected = []
    for alpha, ref in ((0, 255), (254, 255), (255, 255), (0, 0)):
        cases += (packet(1, 1, 1, 1) + bytes([0, 255, 0, alpha]) +
                  packet(2, 3, 0, 0) + cutout + triangle + packet(4, ref, 8, 8))
        expected.append(alpha >= ref)
    # A single sorted group can contain both a front and a rear surface.
    solid = mode.copy()
    solid[12:17] = bytes([2, 4, 5, 6, 1])
    rear = b''.join(struct.pack('<5fI28x', x, y, 2, 0, 0, 0xffff0000)
                    for x, y in ((1, 1), (7, 1), (4, 7)))
    cases += packet(2, 6, 0, 0) + solid + triangle + rear + packet(4, 0, 8, 8)
    expected.append(True)
    commands = (packet(1, 1, 1, 1) + bytes([255] * 4) +
                packet(3, 0xFF0080, 0, 0) + packet(2, 3, 0, 0) + mode + triangle + packet(4, 0, 8, 8) +
                clips + cases + packet(6, 1024, 0, 0) + bytes(1024) + packet(5, 0, 0, 0))
    reply = subprocess.run([exe], input=commands, capture_output=True, timeout=10)
    print(reply.stderr.decode())
    reply.check_returncode()
    assert len(reply.stdout) == 8 * 8 * 4 + 3 * 96 * 96 * 4 + len(expected) * 256 + 32, len(reply.stdout)
    assert reply.stdout[:4] == bytes([255, 0, 128, 255]), reply.stdout[:4]
    center = (4 * 8 + 4) * 4
    assert reply.stdout[center:center + 4] == bytes([0, 255, 0, 255])
    for i, kind in enumerate((2, 3, 0)):
        for y in (31, 32, 63, 64):
            for x in (24, 48, 72):
                inside = x == 48 and 32 <= y < 64
                visible = kind == 0 or inside == (kind == 2)
                offset = (64 + i * 96 * 96 + y * 96 + x) * 4
                assert (reply.stdout[offset + 1] == 255) == visible, (aspect, kind, x, y)
    for i, green in enumerate(expected):
        offset = 256 + 3 * 96 * 96 * 4 + i * 256 + center
        assert (reply.stdout[offset + 1] == 255) == green, (aspect, i)
    print(aspect, 'OK')
