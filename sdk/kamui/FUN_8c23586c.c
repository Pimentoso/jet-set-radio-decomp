/* manual: transforms and lights points of 5 words (position, normal packed as three signed 10-bit fields over 512, one unused word)
   by the loaded matrix. p: light vector [0..2] (turned into model space by the loaded matrix, times [3]), ambient [4], count [5], source [6], cache area [7], output [8], x scale, y scale, x offset, y offset [9..12]. 
   Writes x, y (scaled and offset after the divide by z), 1/z and the light value (not below the ambient) as 16-byte records, counts the points whose z is not above 1 and returns that count. Every second record the output line is prefetched out and the cache area's next line dropped */
extern void _builtin_ftrv(float *, float *);
extern float _builtin_fipr(float *, float *);
extern void _builtin_st_ext(float (*)[4]);
extern void _builtin_prefetch(void *);

#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}

int FUN_8c23586c(float *p)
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
    int packed;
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
    _builtin_prefetch((char *)src + 20);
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
        packed = ((int *)src)[3];
        w = 1.0f / v[2];
        nv[0] = (float)((packed << 2) >> 22) * 0.001953125f;
        nv[1] = (float)((packed << 12) >> 22) * 0.001953125f;
        nv[2] = (float)((packed << 22) >> 22) * 0.001953125f;
        nv[3] = 1.0f;
        c = _builtin_fipr(nv, light);
        _builtin_prefetch((char *)src + 40);
        if (!(c > amb)) {
            c = amb;
        }
        out[3] = c;
        if (!(v[2] > 1.0f)) {
            bad++;
        }
        v[1] *= ys;
        v[0] *= xs;
        v[1] *= w;
        out[2] = w;
        v[0] *= w;
        v[1] += yo;
        out[1] = v[1];
        v[0] += xo;
        out[0] = v[0];
        src += 5;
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
