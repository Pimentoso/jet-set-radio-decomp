/* manual: transforms and lights points of 6 words (position, normal) by the loaded matrix into 32-byte records: a flag
   (1 when the light value is above 0, else 0), x, y (scaled and offset after the divide by z), 1/z, the light value, and the
   transformed x, y, z. p: light vector [0..2] (turned into model space by the loaded matrix, times [3]), ambient [4], count [5], source [6], cache area [7], output [8], x scale, y scale, x offset, y offset [9..12]. 
   Counts the points whose z is not above 1 and returns that count; each record drops a cache area line and is prefetched out */
extern void _builtin_ftrv(float *, float *);
extern float _builtin_fipr(float *, float *);
extern void _builtin_st_ext(float (*)[4]);
extern void _builtin_prefetch(void *);

#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}

int FUN_8c297420(float *p)
{
    float mx[4][4];
    float v[4];
    float nv[4];
    float light[4];
    float d[4];
    float *src;
    char *area;
    float *out;
    float w;
    int i;
    float k;
    float amb;
    float xs;
    float ys;
    float xo;
    float yo;
    float c;
    int n;
    int bad;

    d[0] = p[0];
    d[1] = p[1];
    d[2] = p[2];
    d[3] = 0.0f;
    _builtin_st_ext(mx);
    k = p[3];
    amb = p[4];
    light[0] = _builtin_fipr(mx[0], d) * k;
    light[1] = _builtin_fipr(mx[1], d) * k;
    light[2] = _builtin_fipr(mx[2], d) * k;
    light[3] = amb;
    n = ((int *)p)[5];
    src = (float *)((int *)p)[6];
    area = (char *)((int *)p)[7];
    _builtin_prefetch(src);
    out = (float *)((int *)p)[8];
    _builtin_prefetch((char *)src + 24);
    xs = p[9];
    ys = p[10];
    xo = p[11];
    yo = p[12];
    i = 0;
    bad = 0;
    do {
        v[0] = src[0];
        v[1] = src[1];
        v[2] = src[2];
        v[3] = 1.0f;
        _builtin_ftrv(v, v);
        nv[0] = src[3];
        nv[1] = src[4];
        nv[2] = src[5];
        nv[3] = 1.0f;
        c = _builtin_fipr(nv, light);
        w = 1.0f / v[2];
        _builtin_prefetch((char *)src + 48);
        out[7] = v[2];
        out[6] = v[1];
        if (!(v[2] > 1.0f)) {
            bad++;
        }
        out[5] = v[0];
        v[1] *= ys;
        v[0] *= xs;
        v[1] = w * v[1] + yo;
        v[0] = w * v[0] + xo;
        out[4] = c;
        out[3] = w;
        out[2] = v[1];
        out[1] = v[0];
        ((int *)out)[0] = 1;
        if (!(c > 0.0f)) {
            ((int *)out)[0] = 0;
        }
        iaOcbi(area);
        area += 32;
        _builtin_prefetch(out);
        out += 8;
        src += 6;
    } while (--n != 0);
    return bad;
}
