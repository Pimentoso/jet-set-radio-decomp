/* manual: transforms n points by the loaded matrix into 16-byte records (x, y scaled and offset after the divide by the third
   component, then 1/z and z). Request words: count, source, cache area, output, x scale, y scale, x offset, y offset. A point
   whose z is not above 0.00001 takes 100000 for 1/z and is counted; returns that count. Every second point the output line is
   prefetched out and the cache area's next line dropped */
extern void _builtin_ftrv(float *, float *);
extern void _builtin_prefetch(void *);

#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}

int FUN_8c237ab8(int *a)
{
    float v[4];
    float xs;
    float ys;
    float xo;
    float yo;
    float w;
    float *src;
    char *area;
    float *out;
    int n;
    int i;
    int bad;

    n = a[0];
    src = (float *)a[1];
    area = (char *)a[2];
    _builtin_prefetch(src);
    out = (float *)a[3];
    xs = ((float *)a)[4];
    ys = ((float *)a)[5];
    xo = ((float *)a)[6];
    yo = ((float *)a)[7];
    _builtin_prefetch((char *)src + 12);
    i = 0;
    bad = 0;
    do {
        v[0] = *src++;
        v[1] = *src++;
        v[2] = *src++;
        v[3] = 1.0f;
        _builtin_ftrv(v, v);
        _builtin_prefetch((char *)src + 12);
        w = 1.0f / v[2];
        out[3] = v[2];
        if (!(v[2] > 0.00001f)) {
            bad++;
            w = 100000.0f;
        }
        out[2] = w;
        out[1] = v[1] * ys * w + yo;
        out[0] = v[0] * xs * w + xo;
        i++;
        if (!(i & 1)) {
            iaOcbi(area);
            area += 32;
            _builtin_prefetch(out);
        }
        out += 4;
    } while (--n != 0);
    if (i & 1) {
        iaOcbi(area);
        _builtin_prefetch(out);
    }
    return bad;
}
