/* manual: rotates a matrix about an axis (v = x, y, z) by a binary angle: turns about X and then Y to bring the axis onto Z,
   turns about Z by the angle, and turns Y and X back. m = 0 does it on the current matrix (XMTRX), else on the 4x4 at m */
extern float _builtin_sqrtf(float);
extern float _builtin_fsrra(float);
extern void _builtin_fsca(long, float *, float *);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_st_ext(float (*)[4]);

/* the current matrix's columns i and j become what it makes of a and b */
#define TURN(i, j, a0, a1, a2, a3, b0, b1, b2, b3) \
    a[0] = a0; a[1] = a1; a[2] = a2; a[3] = a3; \
    b[0] = b0; b[1] = b1; b[2] = b2; b[3] = b3; \
    _builtin_ftrv(a, a); \
    _builtin_ftrv(b, b); \
    _builtin_st_ext(mx); \
    mx[i][0] = a[0]; mx[i][1] = a[1]; mx[i][2] = a[2]; mx[i][3] = a[3]; \
    mx[j][0] = b[0]; mx[j][1] = b[1]; mx[j][2] = b[2]; mx[j][3] = b[3]; \
    _builtin_ld_ext(mx);

void njRotate(float *m, float *v, int ang)
{
    float mx[4][4];
    float a[4];
    float b[4];
    float x;
    float y;
    float z;
    float d2;
    float len;
    float k;
    float sx;
    float cx;
    float sy;
    float cy;
    float s;
    float c;
    float ns;
    float p;
    float q;
    float r1;
    float r2;
    float *row;
    int i;

    x = v[0];
    y = v[1];
    z = v[2];
    d2 = y * y + z * z;
    if (z == 0.0f && y != 0.0f) {
        cx = 0.0f;
        sx = y > 0.0f ? 1.0f : -1.0f;
    } else if (y == 0.0f) {
        sx = 0.0f;
        cx = z > 0.0f ? 1.0f : -1.0f;
    } else {
        k = _builtin_fsrra(d2);
        sx = y * k;
        cx = z * k;
    }
    len = _builtin_sqrtf(d2);
    if (len == 0.0f && x != 0.0f) {
        cy = 0.0f;
        sy = x > 0.0f ? 1.0f : -1.0f;
    } else if (x == 0.0f) {
        sy = 0.0f;
        cy = len > 0.0f ? 1.0f : -1.0f;
    } else {
        sy = x;
        cy = len;
    }
    if (m == 0) {
        TURN(1, 2, 0.0f, cx, -sx, 0.0f, 0.0f, sx, cx, 0.0f)
        TURN(0, 2, cy, 0.0f, -sy, 0.0f, sy, 0.0f, cy, 0.0f)
        _builtin_fsca(ang, &s, &c);
        TURN(0, 1, c, s, 0.0f, 0.0f, -s, c, 0.0f, 0.0f)
        TURN(0, 2, cy, 0.0f, sy, 0.0f, -sy, 0.0f, cy, 0.0f)
        TURN(1, 2, 0.0f, cx, sx, 0.0f, 0.0f, -sx, cx, 0.0f)
        return;
    }
    ns = -sx;
    for (i = 0, row = m; i < 4; i++, row++) {
        p = row[4];
        q = row[8];
        r1 = p * cx;
        r2 = q * ns;
        row[4] = r2 + r1;
        r1 = q * cx;
        r2 = p * ns;
        row[8] = r1 - r2;
    }
    for (i = 0, row = m; i < 4; i++, row++) {
        p = row[0];
        q = row[8];
        r1 = p * cy;
        r2 = q * sy;
        row[0] = r1 - r2;
        r1 = q * cy;
        r2 = p * sy;
        row[8] = r1 + r2;
    }
    _builtin_fsca(ang, &s, &c);
    for (i = 0, row = m; i < 4; i++, row++) {
        p = row[0];
        q = row[4];
        r1 = p * c;
        r2 = q * s;
        row[0] = r1 + r2;
        r1 = q * c;
        r2 = p * s;
        row[4] = r1 - r2;
    }
    ns = -sy;
    for (i = 0, row = m; i < 4; i++, row++) {
        p = row[0];
        q = row[8];
        r1 = p * cy;
        r2 = q * ns;
        row[0] = r1 - r2;
        r1 = q * cy;
        r2 = p * ns;
        row[8] = r1 + r2;
    }
    for (i = 0, row = m; i < 4; i++, row++) {
        p = row[4];
        q = row[8];
        r1 = p * cx;
        r2 = q * sx;
        row[4] = r2 + r1;
        r1 = q * cx;
        r2 = p * sx;
        row[8] = r1 - r2;
    }
}
