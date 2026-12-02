/* Hand-written C: FUN_8c2737ca, a hex-number printer. It points the store queues at the TA (QACR0/QACR1 from the
   address the display keeps at *0x8C3304CC + 8), writes a 32-byte header through them, then draws `digits` hex digits of
   `value`, most significant first, at the packed position `pos` (x in the high half, y in the low half), each through
   FUN_8c27319c, stepping x by the scale at 0x8C32FC7C. At the end the display's address word gets the queue's new end. */

int FUN_8c27319c(int, int, int);

void FUN_8c2737ca(int pos, unsigned int value, int digits)
{
    float scale;
    unsigned int word;
    unsigned int *q;
    int x, i, shift;
    short y;

    *(int *)0x8C2AF1B8 = -2;
    word = *(unsigned int *)(*(int *)0x8C3304CC + 8);
    *(unsigned int *)0x8C32FCBC = word;
    *(unsigned int *)0x8C32FCC4 = word & 0xFC000000;
    *(unsigned int *)0x8C32FCC0 = (*(unsigned int *)0x8C32FCBC >> 24) & 0x1C;
    *(unsigned int *)0xFF000038 = *(unsigned int *)0x8C32FCC0;
    *(unsigned int *)0xFF00003C = *(unsigned int *)0x8C32FCC0;

    q = (unsigned int *)(((*(unsigned int *)0x8C32FCBC & 0x03FFFFFF) | 0xE0000000) + 16);
    *(unsigned int **)0x8C32FCB8 = q;
    *q = *(unsigned int *)0x8C32FC78;
    q = *(unsigned int **)0x8C32FCB8 - 1; *(unsigned int **)0x8C32FCB8 = q; *q = *(unsigned int *)0x8C32FCA8;
    q = *(unsigned int **)0x8C32FCB8 - 1; *(unsigned int **)0x8C32FCB8 = q; *q = *(unsigned int *)0x8C32FCAC;
    q = *(unsigned int **)0x8C32FCB8 - 1; *(unsigned int **)0x8C32FCB8 = q; *q = *(unsigned int *)0x8C32FCB4;
    q = *(unsigned int **)0x8C32FCB8 - 1; *(unsigned int **)0x8C32FCB8 = q; *q = *(unsigned int *)0x8C32FCB0;
    q = *(unsigned int **)0x8C32FCB8;
    _builtin_prefetch(q);
    *(unsigned int **)0x8C32FCB8 = q + 8;

    scale = *(float *)0x8C32FC7C;
    x = (int)((float)(short)(pos >> 16) * scale);
    y = (short)(int)((float)(short)pos * scale);
    i = digits - 1;
    shift = i << 2;
    while (i >= 0) {
        FUN_8c27319c(x, y, *(signed char *)(0x8C2AF138 + ((value >> shift) & 15)));
        x = (int)((float)(short)x + *(float *)0x8C32FC7C);
        i--;
        shift -= 4;
    }

    *(unsigned int *)(*(int *)0x8C3304CC + 8) = (*(unsigned int *)0x8C32FCB8 & 0x03FFFFFF) | *(unsigned int *)0x8C32FCC4;
}
