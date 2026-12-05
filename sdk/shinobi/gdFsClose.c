int gdFsStopRd(int a4);

/* manual: frees an open handle: a reading, seeking or busy one (state 2 to 4, the short at +0x50) is stopped first; the in-use short
   at +0x4C goes to 0. A null or unused handle is left alone */
void gdFsClose(int h)
{
    short state;

    if (h == 0 || *(short *)(h + 0x4C) == 0)
        return;
    state = *(short *)(h + 0x50);
    if (state >= 2 && state <= 4)
        gdFsStopRd(h);
    *(short *)(h + 0x4C) = 0;
}
