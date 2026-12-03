/* Hand-written C: FUN_8c258b80, FUN_8c258c64, FUN_8c258d48, three vertex loops of one family (with FUN_8c258aa0 and
   FUN_8c258e2c beside them, generated). Each takes a block p: the light direction p[0..2] scaled by p[3], p[5] vertices
   from the source p[6], a line to invalidate p[7] (one cache line a vertex), the output p[8] (32 bytes a vertex), and the
   screen scale and offset p[9..12]. A vertex is x, y, z and a normal packed as three signed 10-bit fields (bits 29-20,
   19-10, 9-0) in 1/512ths; both go through XMTRX. Out: z, x and y on the screen, 1/z, the light (or the source's
   colour word), the light to the 17th power, and the normal's x and y. The return value counts the vertices with z not
   past 1. The generator cannot read them: the scale is loaded into FPUL with `mova` / `lds.l @r0+,fpul`. */

extern float _builtin_fipr(float *, float *);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_prefetch(void *);
#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}

#define UNIT (1.0f / 512.0f)

/* source vertex: x, y, z, packed normal (16 bytes) */
int FUN_8c258b80(float *p)
{
    float l[4], v[4], n[4];
    float sx, sy, ox, oy, iz, d, e, px, py;
    unsigned int *src, w;
    char *pf, *oc;
    float *dst;
    unsigned int count;
    int under;

    l[0] = p[0] * p[3];
    l[1] = p[1] * p[3];
    l[2] = p[2] * p[3];
    l[3] = 0.0f;
    count = ((unsigned int *)p)[5];
    src = ((unsigned int **)p)[6];
    oc = ((char **)p)[7];
    _builtin_prefetch(src);
    dst = ((float **)p)[8];
    pf = (char *)src + 16;
    sx = p[9];
    sy = p[10];
    ox = p[11];
    oy = p[12];
    _builtin_prefetch(pf);
    under = 0;
    do {
        v[0] = ((float *)src)[0];
        v[1] = ((float *)src)[1];
        v[2] = ((float *)src)[2];
        v[3] = 1.0f;
        _builtin_ftrv(v, v);
        w = src[3];
        iz = 1.0f / v[2];
        n[0] = (float)((int)(w << 2) >> 22) * UNIT;
        n[1] = (float)((int)(w << 12) >> 22) * UNIT;
        n[2] = (float)((int)(w << 22) >> 22) * UNIT;
        n[3] = 0.0f;
        _builtin_ftrv(n, n);
        pf += 16;
        _builtin_prefetch(pf);
        src += 4;
        dst[0] = v[2];
        d = _builtin_fipr(l, n);
        dst[7] = n[1];
        dst[6] = n[0];
        dst[4] = d;
        if (!(v[2] > 1.0f)) under++;
        dst[3] = iz;
        py = v[1] * sy;
        px = v[0] * sx;
        py = py * iz;
        px = px * iz;
        dst[2] = py + oy;
        dst[1] = px + ox;
        e = d * d;
        e = e * e;
        e = e * e;
        iaOcbi(oc);
        e = e * e;
        oc += 32;
        dst[5] = e * d;
        _builtin_prefetch(dst + 5);
        dst += 8;
    } while (--count != 0);
    return under;
}

/* source vertex: x, y, z, packed normal, a word left out (20 bytes) */
int FUN_8c258c64(float *p)
{
    float l[4], v[4], n[4];
    float sx, sy, ox, oy, iz, d, e, px, py;
    unsigned int *src, w;
    char *pf, *oc;
    float *dst;
    unsigned int count;
    int under;

    l[0] = p[0] * p[3];
    l[1] = p[1] * p[3];
    l[2] = p[2] * p[3];
    l[3] = 0.0f;
    count = ((unsigned int *)p)[5];
    src = ((unsigned int **)p)[6];
    oc = ((char **)p)[7];
    _builtin_prefetch(src);
    dst = ((float **)p)[8];
    pf = (char *)src + 20;
    sx = p[9];
    sy = p[10];
    ox = p[11];
    oy = p[12];
    _builtin_prefetch(pf);
    under = 0;
    do {
        v[0] = ((float *)src)[0];
        v[1] = ((float *)src)[1];
        v[2] = ((float *)src)[2];
        v[3] = 1.0f;
        _builtin_ftrv(v, v);
        w = src[3];
        iz = 1.0f / v[2];
        n[0] = (float)((int)(w << 2) >> 22) * UNIT;
        n[1] = (float)((int)(w << 12) >> 22) * UNIT;
        n[2] = (float)((int)(w << 22) >> 22) * UNIT;
        n[3] = 0.0f;
        _builtin_ftrv(n, n);
        pf += 20;
        _builtin_prefetch(pf);
        src += 5;
        dst[0] = v[2];
        d = _builtin_fipr(l, n);
        dst[7] = n[1];
        dst[6] = n[0];
        dst[4] = d;
        if (!(v[2] > 1.0f)) under++;
        dst[3] = iz;
        py = v[1] * sy;
        px = v[0] * sx;
        py = py * iz;
        px = px * iz;
        dst[2] = py + oy;
        dst[1] = px + ox;
        e = d * d;
        e = e * e;
        e = e * e;
        iaOcbi(oc);
        e = e * e;
        oc += 32;
        dst[5] = e * d;
        _builtin_prefetch(dst + 5);
        dst += 8;
    } while (--count != 0);
    return under;
}

/* source vertex: x, y, z, packed normal, colour (20 bytes): the colour goes out where the light went */
int FUN_8c258d48(float *p)
{
    float l[4], v[4], n[4];
    float sx, sy, ox, oy, iz, d, e, px, py;
    unsigned int *src, w, colour;
    char *pf, *oc;
    float *dst;
    unsigned int count;
    int under;

    l[0] = p[0] * p[3];
    l[1] = p[1] * p[3];
    l[2] = p[2] * p[3];
    l[3] = 0.0f;
    count = ((unsigned int *)p)[5];
    src = ((unsigned int **)p)[6];
    oc = ((char **)p)[7];
    _builtin_prefetch(src);
    dst = ((float **)p)[8];
    pf = (char *)src + 20;
    sx = p[9];
    sy = p[10];
    ox = p[11];
    oy = p[12];
    _builtin_prefetch(pf);
    under = 0;
    do {
        v[0] = ((float *)src)[0];
        v[1] = ((float *)src)[1];
        v[2] = ((float *)src)[2];
        v[3] = 1.0f;
        _builtin_ftrv(v, v);
        w = src[3];
        iz = 1.0f / v[2];
        n[0] = (float)((int)(w << 2) >> 22) * UNIT;
        n[1] = (float)((int)(w << 12) >> 22) * UNIT;
        n[2] = (float)((int)(w << 22) >> 22) * UNIT;
        n[3] = 0.0f;
        _builtin_ftrv(n, n);
        pf += 20;
        _builtin_prefetch(pf);
        colour = src[4];
        src += 5;
        dst[0] = v[2];
        d = _builtin_fipr(l, n);
        dst[7] = n[1];
        dst[6] = n[0];
        ((unsigned int *)dst)[4] = colour;
        if (!(v[2] > 1.0f)) under++;
        dst[3] = iz;
        py = v[1] * sy;
        px = v[0] * sx;
        py = py * iz;
        px = px * iz;
        dst[2] = py + oy;
        dst[1] = px + ox;
        e = d * d;
        e = e * e;
        e = e * e;
        iaOcbi(oc);
        e = e * e;
        oc += 32;
        dst[5] = e * d;
        _builtin_prefetch(dst + 5);
        dst += 8;
    } while (--count != 0);
    return under;
}
