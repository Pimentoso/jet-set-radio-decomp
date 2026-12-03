/* manual: streams textured triangle strips lit by one colour. First it builds a matrix from the two axes at 8C330ACC and
   8C330AD8 (their cross, the first negated, the second), multiplies it by the current matrix, turns the light direction at
   8C330A48 by it and normalizes: the colour of that normal goes to *8C32FBD0 and the offset colour to *8C32FBD4.
   flags: strip count in bits 0 to 13, user bytes after each triangle's third vertex (twice bits 14-15). Vertices are 16 bytes (x y z at +0), sent as o[1..3], u v, offset colour, colour. A triangle with
   every z (+8) in (0, 1) is sent; otherwise the run is closed and, when a z is in (0, 1), the triangle goes to the clipper.
   Adds what was drawn to *8C32FE10 and the strip lengths to *8C32FE0C; returns the next output address */
extern void _builtin_prefetch(void *);
extern void _builtin_st_ext(float (*)[4]);
extern void njMultiMatrix(float *, float *);
extern void njUnitVector(float *);
extern int FUN_8c233548(float *);
unsigned int *FUN_8c2346d4(float *, float *, float *, unsigned int *, float, float, float, float, float, float);

#define VERTEX(i) ((float *)(base + (i) * 16))
#define SEND(v, tu, tv, cmd) \
    o[7] = *(unsigned int *)0x8C32FBD0; \
    o[6] = *(unsigned int *)0x8C32FBD4; \
    ((float *)o)[5] = (tv); \
    ((float *)o)[4] = (tu); \
    ((float *)o)[3] = (v)[2]; \
    ((float *)o)[2] = (v)[1]; \
    ((float *)o)[1] = (v)[0]; \
    o[0] = (cmd); \
    _builtin_prefetch(o); \
    o += 8
#define CUT(z) ((z) > 0.0f && 1.0f > (z))

unsigned int *FUN_8c234238(short *idx, char *base, int flags, unsigned int *o, float scale)
{
    float light[3];
    float cr[3];
    float nm[4][4];
    float m[4][4];
    float *ax;
    float *ay;
    float *l;
    float sum;
    int count;
    int skip;
    int n;
    int open;
    int clip;
    int drawn;
    int total;
    float *a;
    float *b;
    float *c;
    float au;
    float av;
    float bu;
    float bv;
    float cu;
    float cv;

    ax = (float *)0x8C330ACC;
    ay = (float *)0x8C330AD8;
    _builtin_st_ext(m);
    cr[0] = ax[1] * ay[2] - ax[2] * ay[1];
    cr[1] = ax[2] * ay[0] - ax[0] * ay[2];
    cr[2] = ax[0] * ay[1] - ax[1] * ay[0];
    nm[0][0] = cr[0];
    nm[0][1] = cr[1];
    nm[0][2] = cr[2];
    nm[0][3] = 0.0f;
    nm[1][0] = -ax[0];
    nm[1][1] = -ax[1];
    nm[1][2] = -ax[2];
    nm[1][3] = 0.0f;
    nm[2][0] = ay[0];
    nm[2][1] = ay[1];
    nm[2][2] = ay[2];
    nm[2][3] = 0.0f;
    nm[3][0] = 0.0f;
    nm[3][1] = 0.0f;
    nm[3][2] = 0.0f;
    nm[3][3] = 1.0f;
    njMultiMatrix(&nm[0][0], &m[0][0]);
    l = (float *)0x8C330A48;
    sum = nm[0][1] * l[1];
    sum += nm[0][0] * l[0];
    sum += nm[0][2] * l[2];
    light[0] = sum;
    sum = nm[1][1] * l[1];
    sum += nm[1][0] * l[0];
    sum += nm[1][2] * l[2];
    light[1] = sum;
    sum = nm[2][1] * l[1];
    sum += nm[2][0] * l[0];
    sum += nm[2][2] * l[2];
    light[2] = sum;
    njUnitVector(light);
    *(int *)0x8C32FBD4 = *(int *)0x8C2AF198;
    *(int *)0x8C32FBD0 = FUN_8c233548(light);
    _builtin_prefetch((char *)idx + 6);
    count = flags & 0x3FFF;
    skip = (((unsigned int)flags >> 14) & 3) << 1;
    drawn = 0;
    total = 0;
    do {
        n = *idx++;
        a = VERTEX(*idx++);
        _builtin_prefetch(a);
        if (n < 0) {
            n = -n;
        }
        total += n;
        au = (float)*idx++ * scale;
        open = 0;
        av = (float)*idx++ * scale;
        n -= 2;
        b = VERTEX(*idx++);
        _builtin_prefetch(b);
        bu = (float)*idx++ * scale;
        bv = (float)*idx++ * scale;
        do {
            c = VERTEX(*idx++);
            _builtin_prefetch(c);
            cu = (float)*idx++ * scale;
            cv = (float)*idx++ * scale;
            if (a[2] > 0.0f && b[2] > 0.0f && c[2] > 0.0f && 1.0f > a[2] && 1.0f > b[2] && 1.0f > c[2]) {
                clip = 0;
            } else {
                clip = 1;
            }
            if (!clip) {
                if (open == 0) {
                    SEND(a, au, av, 0xE0000000);
                    open++;
                }
                SEND(b, bu, bv, 0xE0000000);
                open++;
            } else if (open != 0) {
                SEND(b, bu, bv, 0xF0000000);
                open++;
                drawn += open;
                open = 0;
            }
            if (clip) {
                if (CUT(a[2]) || CUT(b[2]) || CUT(c[2])) {
                    o = FUN_8c2346d4(a, b, c, o, au, av, bu, bv, cu, cv);
                }
            }
            idx = (short *)((char *)idx + skip);
            _builtin_prefetch((char *)idx + 6);
            au = bu;
            a = b;
            bu = cu;
            b = c;
            av = bv;
            bv = cv;
        } while (--n != 0);
        if (open != 0) {
            SEND(c, cu, cv, 0xF0000000);
            open++;
            drawn += open;
        }
    } while (--count != 0);
    *(int *)0x8C32FE10 += drawn;
    *(int *)0x8C32FE0C += total;
    return o;
}
