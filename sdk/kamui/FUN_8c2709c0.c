/* Hand-written C: FUN_8c2709c0, FUN_8c270a94, FUN_8c270b6c, three vertex loops of one family (FUN_8c270924 and
   FUN_8c270c44 beside them are generated). Each takes a block p: p[0] vertices from the source p[1], two cache lines to
   invalidate a vertex from p[2], the output p[3] (64 bytes a vertex) and the screen scale and offset p[4..7]. A vertex is
   x, y, z and a normal packed as three signed 10-bit fields in 1/512ths; both go through XMTRX. Out: a flag (z under 1),
   x and y on the screen, 1/z, the transformed x, y, z, a word (0 or 2), the normal, and four words that are 0 or the
   source's fifth word. The return value counts the vertices with z under 1. The generator cannot read them: the scale is
   loaded into FPUL with `mova` / `lds.l @r0+,fpul`. */

extern void _builtin_ftrv(float *, float *);
extern void _builtin_prefetch(void *);
#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}

#define UNIT (1.0f / 512.0f)

/* source vertex: x, y, z, packed normal (16 bytes) */
int FUN_8c2709c0(int *p)
{
    float v[4], n[4];
    float sx, sy, ox, oy, iz;
    unsigned int *src, w;
    char *pf, *oc;
    unsigned int *dst;
    unsigned int count;
    int under, flag;

    count = (unsigned int)p[0];
    src = (unsigned int *)p[1];
    oc = (char *)p[2];
    _builtin_prefetch(src);
    dst = (unsigned int *)p[3];
    pf = (char *)src + 16;
    sx = ((float *)p)[4];
    sy = ((float *)p)[5];
    ox = ((float *)p)[6];
    oy = ((float *)p)[7];
    _builtin_prefetch(pf);
    under = 0;
    do {
        v[0] = ((float *)src)[0];
        v[1] = ((float *)src)[1];
        v[2] = ((float *)src)[2];
        v[3] = 1.0f;
        _builtin_ftrv(v, v);
        w = src[3];
        src += 4;
        n[0] = (float)((int)(w << 2) >> 22) * UNIT;
        n[1] = (float)((int)(w << 12) >> 22) * UNIT;
        n[2] = (float)((int)(w << 22) >> 22) * UNIT;
        n[3] = 0.0f;
        _builtin_ftrv(n, n);
        iz = 1.0f / v[2];
        pf += 16;
        _builtin_prefetch(pf);
        dst[15] = 0;
        dst[14] = 0;
        dst[13] = 0;
        dst[12] = 0;
        ((float *)dst)[11] = n[2];
        ((float *)dst)[10] = n[1];
        ((float *)dst)[9] = n[0];
        dst[8] = 0;
        _builtin_prefetch(dst + 8);
        ((float *)dst)[6] = v[2];
        ((float *)dst)[5] = v[1];
        ((float *)dst)[4] = v[0];
        ((float *)dst)[3] = iz;
        ((float *)dst)[2] = oy + iz * (v[1] * sy);
        ((float *)dst)[1] = ox + iz * (v[0] * sx);
        flag = (1.0f > v[2]) ? 1 : 0;
        under += flag;
        dst[0] = flag;
        iaOcbi(oc);
        oc += 32;
        iaOcbi(oc);
        oc += 32;
        _builtin_prefetch(dst);
        dst += 16;
    } while (--count != 0);
    return under;
}

/* source vertex: x, y, z, packed normal, a word (20 bytes): the word goes to dst[12], 2 to dst[8] */
int FUN_8c270a94(int *p)
{
    float v[4], n[4];
    float sx, sy, ox, oy, iz;
    unsigned int *src, w, extra;
    char *pf, *oc;
    unsigned int *dst;
    unsigned int count;
    int under, flag;

    count = (unsigned int)p[0];
    src = (unsigned int *)p[1];
    oc = (char *)p[2];
    _builtin_prefetch(src);
    dst = (unsigned int *)p[3];
    pf = (char *)src + 20;
    sx = ((float *)p)[4];
    sy = ((float *)p)[5];
    ox = ((float *)p)[6];
    oy = ((float *)p)[7];
    _builtin_prefetch(pf);
    under = 0;
    do {
        v[0] = ((float *)src)[0];
        v[1] = ((float *)src)[1];
        v[2] = ((float *)src)[2];
        v[3] = 1.0f;
        _builtin_ftrv(v, v);
        w = src[3];
        n[0] = (float)((int)(w << 2) >> 22) * UNIT;
        n[1] = (float)((int)(w << 12) >> 22) * UNIT;
        n[2] = (float)((int)(w << 22) >> 22) * UNIT;
        n[3] = 0.0f;
        _builtin_ftrv(n, n);
        iz = 1.0f / v[2];
        pf += 20;
        _builtin_prefetch(pf);
        dst[15] = 0;
        dst[14] = 0;
        dst[13] = 0;
        extra = src[4];
        src += 5;
        dst[12] = extra;
        ((float *)dst)[11] = n[2];
        ((float *)dst)[10] = n[1];
        ((float *)dst)[9] = n[0];
        dst[8] = 2;
        _builtin_prefetch(dst + 8);
        ((float *)dst)[6] = v[2];
        ((float *)dst)[5] = v[1];
        ((float *)dst)[4] = v[0];
        ((float *)dst)[3] = iz;
        ((float *)dst)[2] = oy + iz * (v[1] * sy);
        ((float *)dst)[1] = ox + iz * (v[0] * sx);
        flag = (1.0f > v[2]) ? 1 : 0;
        under += flag;
        dst[0] = flag;
        iaOcbi(oc);
        oc += 32;
        iaOcbi(oc);
        oc += 32;
        _builtin_prefetch(dst);
        dst += 16;
    } while (--count != 0);
    return under;
}

/* source vertex: x, y, z, packed normal, a word (20 bytes): the word goes to dst[15] */
int FUN_8c270b6c(int *p)
{
    float v[4], n[4];
    float sx, sy, ox, oy, iz;
    unsigned int *src, w, extra;
    char *pf, *oc;
    unsigned int *dst;
    unsigned int count;
    int under, flag;

    count = (unsigned int)p[0];
    src = (unsigned int *)p[1];
    oc = (char *)p[2];
    _builtin_prefetch(src);
    dst = (unsigned int *)p[3];
    pf = (char *)src + 20;
    sx = ((float *)p)[4];
    sy = ((float *)p)[5];
    ox = ((float *)p)[6];
    oy = ((float *)p)[7];
    _builtin_prefetch(pf);
    under = 0;
    do {
        v[0] = ((float *)src)[0];
        v[1] = ((float *)src)[1];
        v[2] = ((float *)src)[2];
        v[3] = 1.0f;
        _builtin_ftrv(v, v);
        w = src[3];
        n[0] = (float)((int)(w << 2) >> 22) * UNIT;
        n[1] = (float)((int)(w << 12) >> 22) * UNIT;
        n[2] = (float)((int)(w << 22) >> 22) * UNIT;
        n[3] = 0.0f;
        _builtin_ftrv(n, n);
        iz = 1.0f / v[2];
        pf += 20;
        _builtin_prefetch(pf);
        extra = src[4];
        src += 5;
        dst[15] = extra;
        dst[14] = 0;
        dst[13] = 0;
        dst[12] = 0;
        ((float *)dst)[11] = n[2];
        ((float *)dst)[10] = n[1];
        ((float *)dst)[9] = n[0];
        dst[8] = 0;
        _builtin_prefetch(dst + 8);
        ((float *)dst)[6] = v[2];
        ((float *)dst)[5] = v[1];
        ((float *)dst)[4] = v[0];
        ((float *)dst)[3] = iz;
        ((float *)dst)[2] = oy + iz * (v[1] * sy);
        ((float *)dst)[1] = ox + iz * (v[0] * sx);
        flag = (1.0f > v[2]) ? 1 : 0;
        under += flag;
        dst[0] = flag;
        iaOcbi(oc);
        oc += 32;
        iaOcbi(oc);
        oc += 32;
        _builtin_prefetch(dst);
        dst += 16;
    } while (--count != 0);
    return under;
}
