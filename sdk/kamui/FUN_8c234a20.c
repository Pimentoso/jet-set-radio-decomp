/* manual: streams textured triangle strips to the store queue without backface culling. flags: strip count in bits 0 to 13, user bytes after each vertex (twice bits 14-15). A vertex (16 bytes: x y z w) goes with its index and u v shorts times scale; it is sent as x y z at +0 to +8, w at +12 and w - 1. A triangle with every z in (0, 1] is sent; otherwise the run is closed and, when a z is in (0, 1), the triangle goes to the clipper. Adds what was drawn to *8C32FE10 and the strip lengths to *8C32FE0C; returns the next output address */
extern void _builtin_prefetch(void *);
/* the clipper also gets the streamer's state on the stack: c z, b z, scale, the two counts, the strips left, the stream, the vertex base and the user bytes */
unsigned int *FUN_8c234c44(float *, float *, float *, unsigned int *, float, float, float, float, float, float,
                           int, int, int, int, int, int, short *, char *, int);

#define VERTEX(i) ((float *)(base + (i) * 16))
/* x, y and w are read before the vertex is written, from the last word down; z is the one read with the index */
#define SEND(v, z, tu, tv, cmd) \
    x = ((int *)(v))[0]; \
    y = ((int *)(v))[1]; \
    w = (v)[3]; \
    ((float *)o)[7] = w - 1.0f; \
    ((float *)o)[6] = w; \
    ((float *)o)[5] = (tv); \
    ((float *)o)[4] = (tu); \
    ((float *)o)[3] = (z); \
    ((int *)o)[2] = y; \
    ((int *)o)[1] = x; \
    o[0] = (cmd); \
    _builtin_prefetch(o); \
    o += 8
#define IN(z) ((z) > 0.0f && !((z) > 1.0f))
#define CUT(z) ((z) > 0.0f && 1.0f > (z))

unsigned int *FUN_8c234a20(short *idx, char *base, int flags, unsigned int *o, float scale)
{
    int count;
    int skip;
    int n;
    int open;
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
    float az;
    float bz;
    float cz;
    float w;
    int x;
    int y;

    _builtin_prefetch((char *)idx + 6);
    count = flags & 0x3FFF;
    skip = (((unsigned int)flags >> 14) & 3) << 1;
    drawn = 0;
    total = 0;
    do {
        n = *idx++;
        a = VERTEX(*idx++);
        au = (float)*idx++ * scale;
        av = (float)*idx++ * scale;
        _builtin_prefetch(a);
        if (n < 0) {
            n = -n;
        }
        total += n;
        n -= 2;
        open = 0;
        az = a[2];
        b = VERTEX(*idx++);
        bu = (float)*idx++ * scale;
        bv = (float)*idx++ * scale;
        _builtin_prefetch(b);
        bz = b[2];
        do {
            c = VERTEX(*idx++);
            cu = (float)*idx++ * scale;
            cv = (float)*idx++ * scale;
            _builtin_prefetch(c);
            cz = c[2];
            if (IN(az) && IN(bz) && IN(cz)) {
                if (open == 0) {
                    SEND(a, az, au, av, 0xE0000000);
                    open++;
                }
                SEND(b, bz, bu, bv, 0xE0000000);
                open++;
            } else {
                if (open != 0) {
                    SEND(b, bz, bu, bv, 0xF0000000);
                    drawn += open;
                    open = 0;
                    drawn++;
                }
                if (CUT(az) || CUT(bz) || CUT(cz)) {
                    o = FUN_8c234c44(a, b, c, o, au, av, bu, bv, cu, cv,
                                     *(int *)&cz, *(int *)&bz, *(int *)&scale, drawn, total, count, idx, base, skip);
                }
            }
            a = b;
            idx = (short *)((char *)idx + skip);
            b = c;
            _builtin_prefetch((char *)idx + 6);
            au = bu;
            av = bv;
            bu = cu;
            bv = cv;
            az = bz;
            bz = cz;
        } while (--n != 0);
        if (open != 0) {
            SEND(c, cz, cu, cv, 0xF0000000);
            drawn += open;
            drawn++;
        }
    } while (--count != 0);
    *(int *)0x8C32FE10 += drawn;
    *(int *)0x8C32FE0C += total;
    return o;
}
