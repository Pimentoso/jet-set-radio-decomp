/* manual: the textured strip streamer with a colour per vertex (the table at 8C346B68), a near test (+28 of all three vertices over 1) and clipping: a facing triangle whose three first words add to 0 or 3 is sent; a mixed one closes the run and goes to the clipper with the three u v. See FUN_8c29622a and FUN_8c296770. Returns the next output address */
extern void _builtin_prefetch(void *);
unsigned int *FUN_8c29645c(float *, float *, float *, unsigned int *, float, float, float, float, float, float);

#define VERTEX(i) ((float *)(base + (i) * 32))
#define SEND(v, tu, tv, cmd) \
    o[6] = ((unsigned int *)0x8C346B68)[*(int *)(v)]; \
    ((float *)o)[5] = (tv); \
    ((float *)o)[4] = (tu); \
    ((float *)o)[3] = (v)[3]; \
    ((float *)o)[2] = (v)[2]; \
    ((float *)o)[1] = (v)[1]; \
    o[0] = (cmd); \
    _builtin_prefetch(o); \
    o += 8

unsigned int *FUN_8c296908(short *idx, char *base, int count, unsigned int *o, float scale)
{
    int n;
    int open;
    int mix;
    float turn;
    float *a;
    float *b;
    float *c;
    float au;
    float av;
    float bu;
    float bv;
    float cu;
    float cv;

    do {
        n = *idx++;
        a = VERTEX(*idx++);
        _builtin_prefetch(a);
        turn = 1.0f;
        if (n < 0) {
            n = -n;
            turn = -1.0f;
        }
        au = (float)*idx++ * scale;
        av = (float)*idx++ * scale;
        open = 0;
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
            if (a[7] > 1.0f && b[7] > 1.0f && c[7] > 1.0f
                && 0.0f > ((a[2] - b[2]) * (c[1] - b[1]) - (a[1] - b[1]) * (c[2] - b[2])) * turn) {
                mix = *(int *)a + *(int *)b + *(int *)c;
                if (mix == 0 || mix == 3) {
                    if (open == 0) {
                        SEND(a, au, av, 0xE0000000);
                        open++;
                    }
                    SEND(b, bu, bv, 0xE0000000);
                    open++;
                } else {
                    if (open != 0) {
                        SEND(b, bu, bv, 0xF0000000);
                        open = 0;
                    }
                    o = FUN_8c29645c(a, b, c, o, au, av, bu, bv, cu, cv);
                }
            } else if (open != 0) {
                SEND(b, bu, bv, 0xF0000000);
                open = 0;
            }
            _builtin_prefetch((char *)idx + 6);
            au = bu;
            av = bv;
            a = b;
            bu = cu;
            b = c;
            turn = -turn;
            bv = cv;
        } while (--n != 0);
        if (open != 0) {
            SEND(c, cu, cv, 0xF0000000);
        }
    } while (--count != 0);
    return o;
}
