/* manual: FUN_8c2336c4 with a u v (shorts times scale) per vertex: strips straight to the store queue, no tests. The cmd words are at 8C233F10 and 8C233F14; a vertex is sent as x y z, u v, w and w - 1. Adds the strip lengths to both counters and returns the next output address */
extern void _builtin_prefetch(void *);

#define VERTEX(i) ((int *)(base + (i) * 16))
#define SEND(cmd) \
    ((float *)o)[7] = w1; \
    ((float *)o)[6] = w; \
    ((float *)o)[5] = tv; \
    ((float *)o)[4] = tu; \
    o[3] = z; \
    o[2] = y; \
    o[1] = x; \
    o[0] = (cmd); \
    _builtin_prefetch(o); \
    o += 8
#define LOAD(p) x = (p)[0]; y = (p)[1]; z = (p)[2]; w = ((float *)(p))[3]; w1 = w - 1.0f

int *FUN_8c233e0c(short *idx, char *base, int flags, int *o, float scale)
{
    int count;
    int skip;
    int n;
    int total;
    int again;
    int *p;
    int x;
    int y;
    int z;
    float w;
    float w1;
    float tu;
    float tv;
    float nu;
    float nv;
    int n_u;

    count = flags & *(int *)0x8C233F0C;
    skip = (((unsigned int)flags >> 14) & 3) << 1;
    total = 0;
    again = 0;
    do {
        n = *idx++;
        p = VERTEX(*idx++);
        tu = (float)*idx++ * scale;
        _builtin_prefetch(p);
        if (n < 0) {
            n = -n;
        }
        tv = (float)*idx++ * scale;
        total += n;
        LOAD(p);
        again += n;
        n -= 2;
        p = VERTEX(*idx++);
        _builtin_prefetch(p);
        /* b's u is read when only the w words of a are out: the original's order */
        ((float *)o)[7] = w1;
        ((float *)o)[6] = w;
        n_u = *idx++;
        ((float *)o)[5] = tv;
        ((float *)o)[4] = tu;
        o[3] = z;
        o[2] = y;
        o[1] = x;
        o[0] = *(int *)0x8C233F10;
        _builtin_prefetch(o);
        o += 8;
        tu = (float)n_u * scale;
        tv = (float)*idx++ * scale;
        LOAD(p);
        do {
            p = VERTEX(*idx++);
            nu = (float)*idx++ * scale;
            nv = (float)*idx++ * scale;
            _builtin_prefetch(p);
            SEND(*(int *)0x8C233F10);
            tu = nu;
            tv = nv;
            idx = (short *)((char *)idx + skip);
            LOAD(p);
        } while (--n != 0);
        SEND(*(int *)0x8C233F14);
    } while (--count != 0);
    *(int *)0x8C32FE10 += total;
    *(int *)0x8C32FE0C += again;
    return o;
}
