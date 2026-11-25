/* manual: streams untextured triangle strips to the store queue without backface culling; the vertex words at +24 take w. Same stream and flags as the textured streamer: strip count in bits 0 to 13, user bytes after each vertex (twice bits 14-15). A triangle with every z in (0, 1] is sent; otherwise the run is closed and, when a z is in (0, 1), the triangle goes to the clipper with the streamer's state on the stack. Returns the next output address */
extern void _builtin_prefetch(void *);
unsigned int *FUN_8c233960(float *, float *, float *, unsigned int *, int, int, int, int, int, int, int, short *, char *, int);

#define VERTEX(i) ((float *)(base + (i) * 16))
#define CMD (*(int *)0x8C233948)
#define END (*(int *)0x8C23394C)
#define SEND(v, z, cmd) \
    x = ((int *)(v))[0]; \
    y = ((int *)(v))[1]; \
    w = ((int *)(v))[3]; \
    ((int *)o)[6] = w; \
    ((float *)o)[3] = (z); \
    ((int *)o)[2] = y; \
    ((int *)o)[1] = x; \
    ((int *)o)[0] = (cmd); \
    _builtin_prefetch(o); \
    o += 8
#define IN(z) ((z) > 0.0f && !((z) > 1.0f))
#define CUT(z) ((z) > 0.0f && 1.0f > (z))

unsigned int *FUN_8c233798(short *idx, char *base, int flags, unsigned int *o)
{
    int count;
    int skip;
    int n;
    int open;
    int drawn;
    int total;
    int cmd;
    int end;
    float *a;
    float *b;
    float *c;
    float az;
    float bz;
    float cz;
    int x;
    int y;
    int w;

    _builtin_prefetch((char *)idx + 6);
    count = flags & 0x3FFF;
    skip = (((unsigned int)flags >> 14) & 3) << 1;
    drawn = 0;
    total = 0;
    cmd = CMD;
    end = END;
    do {
        n = *idx++;
        a = VERTEX(*idx++);
        _builtin_prefetch(a);
        if (n < 0) {
            n = -n;
        }
        total += n;
        n -= 2;
        open = 0;
        az = a[2];
        b = VERTEX(*idx++);
        bz = b[2];
        do {
            c = VERTEX(*idx++);
            cz = c[2];
            if (IN(az) && IN(bz) && IN(cz)) {
                if (open == 0) {
                    SEND(a, az, cmd);
                    open++;
                }
                SEND(b, bz, cmd);
                open++;
            } else {
                if (open != 0) {
                    SEND(b, bz, end);
                    drawn += open;
                    open = 0;
                    drawn++;
                }
                if (CUT(az) || CUT(bz) || CUT(cz)) {
                    o = FUN_8c233960(a, b, c, o, end, cmd, *(int *)&cz, *(int *)&bz, drawn, total, count, idx, base, skip);
                }
            }
            idx = (short *)((char *)idx + skip);
            az = bz;
            bz = cz;
            _builtin_prefetch((char *)idx + 6);
            a = b;
            b = c;
        } while (--n != 0);
        if (open != 0) {
            SEND(c, cz, end);
            drawn += open;
            drawn++;
        }
    } while (--count != 0);
    *(int *)0x8C32FE10 += drawn;
    *(int *)0x8C32FE0C += total;
    return o;
}
