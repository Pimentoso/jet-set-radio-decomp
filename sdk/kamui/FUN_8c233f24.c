/* manual: lit textured strips straight to the store queue, no tests: the light matrix as in FUN_8c251338 from the axes at 8C330ACC and 8C330AD8 and the light at 8C330A48; every vertex (16 bytes) carries its u v and the two colour words. Adds the strip lengths to *8C32FE10 and *8C32FE0C; returns the next output address */
extern void _builtin_prefetch(void *);
extern void _builtin_st_ext(float (*)[4]);
extern void njMultiMatrix(float *, float *);
extern void njUnitVector(float *);
extern int FUN_8c233548(float *);

#define VERTEX(i) ((int *)(base + (i) * 16))
#define SEND(cmd) \
    o[7] = colour; \
    o[6] = base_colour; \
    ((float *)o)[5] = tv; \
    ((float *)o)[4] = tu; \
    o[3] = z; \
    o[2] = y; \
    o[1] = x; \
    o[0] = (cmd); \
    _builtin_prefetch(o); \
    o += 8

int *FUN_8c233f24(short *idx, char *base, int flags, int *o, float scale)
{
    float light[3];
    float cr[3];
    float nm[4][4];
    float m[4][4];
    float *ax;
    float *ay;
    float *l;
    float sum;
    int colour;
    int base_colour;
    int count;
    int skip;
    int n;
    int total;
    int again;
    int *p;
    int x;
    int y;
    int z;
    float tu;
    float tv;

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
    base_colour = *(int *)0x8C2AF198;
    colour = FUN_8c233548(light);
    _builtin_prefetch((char *)idx + 6);
    count = flags & 0x3FFF;
    skip = (((unsigned int)flags >> 14) & 3) << 1;
    total = 0;
    again = 0;
    do {
        n = *idx++;
        p = VERTEX(*idx++);
        _builtin_prefetch(p);
        if (n < 0) {
            n = -n;
        }
        tu = (float)*idx++ * scale;
        tv = (float)*idx++ * scale;
        _builtin_prefetch((char *)idx + 6);
        x = p[0];
        y = p[1];
        z = p[2];
        total += n;
        again += n;
        n -= 2;
        p = VERTEX(*idx++);
        _builtin_prefetch(p);
        SEND(0xE0000000);
        tu = (float)*idx++ * scale;
        tv = (float)*idx++ * scale;
        _builtin_prefetch((char *)idx + 6);
        x = p[0];
        y = p[1];
        z = p[2];
        do {
            p = VERTEX(*idx++);
            _builtin_prefetch(p);
            SEND(0xE0000000);
            tu = (float)*idx++ * scale;
            tv = (float)*idx++ * scale;
            idx = (short *)((char *)idx + skip);
            _builtin_prefetch((char *)idx + 6);
            x = p[0];
            y = p[1];
            z = p[2];
        } while (--n != 0);
        SEND(0xF0000000);
    } while (--count != 0);
    *(int *)0x8C32FE10 += total;
    *(int *)0x8C32FE0C += again;
    return o;
}
