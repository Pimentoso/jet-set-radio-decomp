/* manual: skins points of 7 words (position, normal, index in the low half and weight 0..255 in the high half) into 16-byte records at
   output [7] + 16 * index, by the loaded matrix. mode bits 8-15: 0 sets the record to weight times (x, y, z, light); 1 adds that to
   it; else adds it and finishes the record: x, y scaled and offset after the divide by z, 1/z, the light value not below the
   ambient, counting a z not above 1. p: light vector [0..2] (turned into model space by the loaded matrix, times [3]), ambient [4], count [5], source [6], cache area [7], output [8], x scale, y scale, x offset, y offset [9..12]. 
   [8] is not used. Returns the count */
extern void _builtin_ftrv(float *, float *);
extern float _builtin_fipr(float *, float *);
extern void _builtin_st_ext(float (*)[4]);
extern void _builtin_prefetch(void *);

int FUN_8c235668(float *p, int mode)
{
    float mx[4][4];
    float v[4];
    float nv[4];
    float light[4];
    float d[4];
    float *src;
    int *rec;
    float *out;
    float w;
    float s;
    unsigned int word;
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
    out = (float *)((int *)p)[7];
    _builtin_prefetch(src);
    xs = p[9];
    ys = p[10];
    xo = p[11];
    yo = p[12];
    mode = (unsigned char)(mode >> 8);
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
        nv[3] = 0.0f;
        v[3] = _builtin_fipr(nv, light);
        word = ((unsigned int *)src)[6];
        rec = (int *)(out + (short)word * 4);
        s = (float)(int)(word >> 16);
        s *= 0.003921568393707275f;
        _builtin_prefetch(rec);
        if (mode == 0) {
            v[3] *= s;
            v[2] *= s;
            ((float *)rec)[3] = v[3];
            v[1] *= s;
            ((float *)rec)[2] = v[2];
            v[0] *= s;
            ((float *)rec)[1] = v[1];
            ((float *)rec)[0] = v[0];
        } else if (mode == 1) {
            v[0] = s * v[0] + ((float *)rec)[0];
            v[1] = s * v[1] + ((float *)rec)[1];
            v[2] = s * v[2] + ((float *)rec)[2];
            v[3] = s * v[3] + ((float *)rec)[3];
            ((float *)rec)[3] = v[3];
            ((float *)rec)[2] = v[2];
            ((float *)rec)[1] = v[1];
            ((float *)rec)[0] = v[0];
        } else {
            v[0] = s * v[0] + ((float *)rec)[0];
            v[1] = s * v[1] + ((float *)rec)[1];
            v[2] = s * v[2] + ((float *)rec)[2];
            c = s * v[3] + ((float *)rec)[3];
            c += amb;
            w = 1.0f / v[2];
            if (!(c > amb)) {
                c = amb;
            }
            ((float *)rec)[3] = c;
            if (!(v[2] > 1.0f)) {
                bad++;
            }
            v[1] *= ys;
            v[0] *= xs;
            v[1] *= w;
            ((float *)rec)[2] = w;
            v[0] *= w;
            v[1] += yo;
            ((float *)rec)[1] = v[1];
            v[0] += xo;
            ((float *)rec)[0] = v[0];
        }
        src += 7;
    } while (--n != 0);
    return bad;
}
