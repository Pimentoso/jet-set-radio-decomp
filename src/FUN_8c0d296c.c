/* manual: written in parts (tools/6-agentic/parts.py): 13 KB of code compiled without optimization, one routine.
   A macroblock of decoded 8x8 blocks (shorts, 64 each, at 8C2FD590) laid out in the planes at 8C2FCF90 (rows of 16 shorts): the Y
   plane at +0, each value plus 0x80, and two chroma planes at +0x200 and +0x400. a->mode (+36) gives the macroblock's size, rows x
   columns: 16x16, 8x16, 16x8, 8x8. The chroma planes' own size comes from +40 and +44 in the same codes, and each is resampled to the
   macroblock's size by nearest neighbour (a factor of 2, 1 or 1/2 per axis). A code past 3 writes nothing (a plane: that plane). The
   source planes are 2x2 blocks: block 0 top left, 1 top right, 2 bottom left, 3 bottom right. */

#define SRC ((short *)0x8C2FD590)
#define DST ((short *)0x8C2FCF90)
#define PLANE(src, r, c) (src)[((r) >> 3) * 128 + ((c) >> 3) * 64 + ((r) & 7) * 8 + ((c) & 7)]

void FUN_8c0d296c(char *a)
{
    int mode;
    int fmt;
    int p;
    int i;
    int j;
    int dr;
    int dc;
    int sr;
    int sc;
    short *s;
    short *d;

    mode = *(int *)(a + 36);
    if ((unsigned int)mode > 3) {
        return;
    }
    dr = (mode & 1) ? 8 : 16;
    dc = (mode & 2) ? 8 : 16;
    for (i = 0; i < dr; i++) {
        for (j = 0; j < dc; j++) {
            DST[i * 16 + j] = PLANE(SRC, i, j) + 0x80;
        }
    }
    for (p = 1; p <= 2; p++) {
        fmt = *(int *)(a + 36 + 4 * p);
        if ((unsigned int)fmt > 3) {
            continue;
        }
        sr = (fmt & 1) ? 8 : 16;
        sc = (fmt & 2) ? 8 : 16;
        s = SRC + 0x100 * p;
        d = DST + 0x100 * p;
        for (i = 0; i < dr; i++) {
            for (j = 0; j < dc; j++) {
                d[i * 16 + j] = PLANE(s, i * sr / dr, j * sc / dc);
            }
        }
    }
}
