/* manual: like FUN_8c234238 (one-colour lit textured strips: the light matrix from the axes at 8C330AE4 and 8C330AF0, the
   light at 8C330A88, colours to 8C32FC70 and 8C32FC74) with backface culling: vertices are 32 bytes, +0 must be over 1 on
   all three, the facing sign comes from bit 31 of the 3d control flag. A facing triangle is sent; otherwise the run is
   closed and, when it failed the near test and a vertex passes it, the triangle goes to the clipper with the first scale
   and the turn. Adds what was drawn to *8C32FE10 and the strip lengths to *8C32FE0C; returns the next output address */
extern void _builtin_prefetch(void *);
extern void _builtin_st_ext(float (*)[4]);
extern void njMultiMatrix(float *, float *);
extern void njUnitVector(float *);
extern int FUN_8c24cd5c(float *);
extern int _nj_control_3d_flag_;
unsigned int *FUN_8c251be8(float *, float *, float *, unsigned int *, float, float, float, float, float, float,
                           float, float);

#define VERTEX(i) ((float *)(base + (i) * 32))
#define SEND(v, tu, tv, cmd) \
    o[7] = *(unsigned int *)0x8C32FC70; \
    o[6] = *(unsigned int *)0x8C32FC74; \
    ((float *)o)[5] = (tv); \
    ((float *)o)[4] = (tu); \
    ((float *)o)[3] = (v)[3]; \
    ((float *)o)[2] = (v)[2]; \
    ((float *)o)[1] = (v)[1]; \
    o[0] = (cmd); \
    _builtin_prefetch(o); \
    o += 8

unsigned int *FUN_8c251700(short *idx, char *base, int flags, unsigned int *o, float depth, float scale)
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
    float sign;
    float turn;
    float facing;
    float *a;
    float *b;
    float *c;
    float au;
    float av;
    float bu;
    float bv;
    float cu;
    float cv;

    ax = (float *)0x8C330AE4;
    ay = (float *)0x8C330AF0;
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
    l = (float *)0x8C330A88;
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
    *(int *)0x8C32FC74 = *(int *)0x8C2AF19C;
    *(int *)0x8C32FC70 = FUN_8c24cd5c(light);
    _builtin_prefetch((char *)idx + 6);
    count = flags & 0x3FFF;
    skip = (((unsigned int)flags >> 14) & 3) << 1;
    drawn = 0;
    total = 0;
    sign = 1.0f;
    if (_nj_control_3d_flag_ & 0x80000000) {
        sign = -1.0f;
    }
    do {
        n = *idx++;
        a = VERTEX(*idx++);
        _builtin_prefetch(a);
        turn = sign;
        if (n < 0) {
            turn = -turn;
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
            if (a[0] > 1.0f && b[0] > 1.0f && c[0] > 1.0f) {
                clip = 0;
                facing = ((b[1] - a[1]) * (c[2] - b[2]) - (b[2] - a[2]) * (c[1] - b[1])) * turn;
            } else {
                clip = 1;
                facing = 1.0f;
            }
            if (0.0f > facing) {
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
                if (a[0] > 1.0f || b[0] > 1.0f || c[0] > 1.0f) {
                    o = FUN_8c251be8(a, b, c, o, au, av, bu, bv, cu, cv, depth, turn);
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
            turn = -turn;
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
