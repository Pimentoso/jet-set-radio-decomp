"""Measure the New Game comic against the audio samples in the Mac pipe."""
from audio_test import RATE, capture

# Chapter 29 uses DJ tracks 159, 160 and 161. Check each page separately
# and check normal speed on either side, away from disc loading.
frames = []
capture(seconds=90, keys='60:S,330:S,400:A,470:A,540:A,610:A,680:A', frame_samples=frames)


def check(label, start, end, rate):
    if len(frames) <= end:
        raise RuntimeError(f'{label} needs frame {end}, captured {len(frames)}')
    elapsed = (frames[end] - frames[start]) / RATE
    expected = (end - start) / rate
    print(f'{label}   {elapsed:.3f}s of audio for {end - start} updates, expected {expected:.3f}s')
    if abs(elapsed - expected) > 0.15:
        raise ValueError(f'{label} out of sync')


check('Title', 180, 300, 29.97)
check('Tokyo-to', 500, 1000, 25)
check('Second page', 1080, 1280, 25)
check('Third page', 1360, 1860, 25)
check('Tutorial', 2050, 2230, 29.97)
