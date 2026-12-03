/* manual: transforms n points (3 floats each, w = 1) into n points of 3 floats: with no m by the loaded matrix (XMTRX), the
   next point read before the current one is stored; else by the 4x4 at m, one inner product per output component */
extern void _builtin_ftrv(float *, float *);
extern float _builtin_fipr(float *, float *);

void FUN_8c230ffc(float *m, float *src, float *dst, int n)
{
    float v[4];
    float w[4];
    float c[4];
    float t;

    if (n <= 0) {
        return;
    }
    if (m == 0) {
        v[0] = src[0];
        v[1] = src[1];
        v[2] = src[2];
        v[3] = 1.0f;
        src += 3;
        for (;;) {
            _builtin_ftrv(v, v);
            w[0] = src[0];
            w[1] = src[1];
            w[2] = src[2];
            src += 3;
            dst[2] = v[2];
            dst[1] = v[1];
            dst[0] = v[0];
            if (--n == 0) {
                return;
            }
            dst += 3;
            v[0] = w[0];
            v[1] = w[1];
            v[2] = w[2];
            v[3] = 1.0f;
        }
    }
    do {
        v[0] = src[0];
        v[1] = src[1];
        v[2] = src[2];
        v[3] = 1.0f;
        src += 3;
        c[0] = m[0];
        c[1] = m[4];
        c[2] = m[8];
        c[3] = m[12];
        t = _builtin_fipr(c, v);
        c[0] = m[1];
        c[1] = m[5];
        c[2] = m[9];
        c[3] = m[13];
        dst[0] = t;
        t = _builtin_fipr(c, v);
        c[0] = m[2];
        c[1] = m[6];
        c[2] = m[10];
        c[3] = m[14];
        dst[1] = t;
        dst[2] = _builtin_fipr(c, v);
        dst += 3;
    } while (--n != 0);
}
