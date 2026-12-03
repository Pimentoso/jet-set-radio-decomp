/* manual: transforms n points by the loaded matrix into 24-byte vertices (colour, v, u, w/z, y, x; x and y scaled, divided and offset). Request: points, colours (null: white) and u v shorts, scaled by the word at 8C275B80. Stops with -1 at a z over the limit at 8C32FDC8; returns 1 when some z is not over the one at 8C32FDC4 */
extern void _builtin_ftrv(float *, float *);

int FUN_8c275af8(int *a, int n, int *o, float xs, float ys, float xo, float yo)
{
    float v[4];
    float k;
    float w;
    float x;
    float y;
    float u;
    float t;
    float *src;
    int *col;
    short *uv;
    int c;
    int su;
    int sv;
    int r;

    src = (float *)a[0];
    col = (int *)a[1];
    uv = (short *)a[2];
    k = *(float *)0x8C275B80;
    r = 0;
    do {
        v[0] = *src++;
        v[1] = *src++;
        v[2] = *src++;
        v[3] = 1.0f;
        _builtin_ftrv(v, v);
        if (col == 0) {
            c = *col++;
            c = -1;
        } else {
            c = *col++;
        }
        su = *uv++;
        if (v[2] > *(float *)0x8C32FDC8) {
            return -1;
        }
        w = v[3] / v[2];
        x = v[0] * xs;
        y = v[1] * ys;
        x *= w;
        sv = *uv++;
        y *= w;
        x += xo;
        y += yo;
        u = (float)su;
        t = (float)sv;
        u *= k;
        t *= k;
        ((float *)o)[5] = x;
        ((float *)o)[4] = y;
        ((float *)o)[3] = w;
        ((float *)o)[2] = u;
        ((float *)o)[1] = t;
        o[0] = c;
        o += 6;
        if (!(v[2] > *(float *)0x8C32FDC4)) {
            r = 1;
        }
    } while (--n != 0);
    return r;
}
