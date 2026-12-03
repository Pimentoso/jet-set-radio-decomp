/* manual: as FUN_8c235308, with the fourth word of the record from the point: transforms n points (16 bytes each) by the loaded matrix into 16-byte records (x, y scaled and offset after the divide by z, then 1/z and the high half of the point's fourth word, signed, times the factor at 8C23546C). Request words from the sixth: count, source, cache area, output, x scale, y scale, x offset, y offset. Returns how many had z not above 1 */
extern void _builtin_ftrv(float *, float *);
extern void _builtin_prefetch(void *);

#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}

int FUN_8c2353f0(int *a)
{
    float v[4];
    float xs;
    float ys;
    float xo;
    float yo;
    float w;
    float x;
    float y;
    float *src;
    char *area;
    char *next;
    float *out;
    int n;
    int i;
    int bad;
    int h;

    n = a[5];
    src = (float *)a[6];
    area = (char *)a[7];
    _builtin_prefetch(src);
    out = (float *)a[8];
    next = (char *)src + 16;
    xs = ((float *)a)[9];
    ys = ((float *)a)[10];
    xo = ((float *)a)[11];
    yo = ((float *)a)[12];
    _builtin_prefetch(next);
    i = 0;
    bad = 0;
    do {
        v[0] = *src++;
        v[1] = *src++;
        v[2] = *src++;
        v[3] = 1.0f;
        _builtin_ftrv(v, v);
        w = 1.0f / v[2];
        h = *(int *)src;
        next += 16;
        _builtin_prefetch(next);
        src++;
        out[3] = (float)(short)((unsigned int)h >> 16) * *(float *)0x8C23546C;
        if (!(v[2] > 1.0f)) {
            bad++;
        }
        out[2] = w;
        /* one operation per statement: fused, the sum is a bit off */
        y = v[1] * ys;
        x = v[0] * xs;
        y *= w;
        x *= w;
        out[1] = y + yo;
        out[0] = x + xo;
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
