/* manual: turns the matrix at m (m = 0: the loaded matrix, XMTRX) by three binary angles, skipping a zero one: about Z, then Y,
   then X, each a post-multiply (X is applied to a point first) */
extern void _builtin_fsca(long, float *, float *);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_st_ext(float (*)[4]);

/* a and b: the images of the two columns an axis turn changes */
#define SET(a0, a1, a2, b0, b1, b2) \
    a[0] = a0; a[1] = a1; a[2] = a2; a[3] = 0.0f; \
    b[0] = b0; b[1] = b1; b[2] = b2; b[3] = 0.0f;

/* the loaded matrix's columns i and j become what it makes of a and b */
#define TURN(ang, i, j, a0, a1, a2, b0, b1, b2) \
    if (ang != 0) { \
        _builtin_fsca(ang, &s, &c); \
        SET(a0, a1, a2, b0, b1, b2) \
        _builtin_ftrv(a, a); \
        _builtin_ftrv(b, b); \
        _builtin_st_ext(mx); \
        mx[i][0] = a[0]; mx[i][1] = a[1]; mx[i][2] = a[2]; mx[i][3] = a[3]; \
        mx[j][0] = b[0]; mx[j][1] = b[1]; mx[j][2] = b[2]; mx[j][3] = b[3]; \
        _builtin_ld_ext(mx); \
    }

/* the same on the matrix at m: its columns i and j are put into the loaded matrix for the two transforms, which is restored */
#define TURN_AT(ang, i, j, a0, a1, a2, b0, b1, b2) \
    if (ang != 0) { \
        _builtin_fsca(ang, &s, &c); \
        SET(a0, a1, a2, b0, b1, b2) \
        _builtin_st_ext(mx); \
        _builtin_st_ext(tmp); \
        tmp[i][0] = m[i * 4]; tmp[i][1] = m[i * 4 + 1]; tmp[i][2] = m[i * 4 + 2]; tmp[i][3] = m[i * 4 + 3]; \
        tmp[j][0] = m[j * 4]; tmp[j][1] = m[j * 4 + 1]; tmp[j][2] = m[j * 4 + 2]; tmp[j][3] = m[j * 4 + 3]; \
        _builtin_ld_ext(tmp); \
        _builtin_ftrv(a, a); \
        _builtin_ftrv(b, b); \
        _builtin_ld_ext(mx); \
        m[j * 4] = b[0]; m[j * 4 + 1] = b[1]; m[j * 4 + 2] = b[2]; m[j * 4 + 3] = b[3]; \
        m[i * 4] = a[0]; m[i * 4 + 1] = a[1]; m[i * 4 + 2] = a[2]; m[i * 4 + 3] = a[3]; \
    }

void njRotateXYZ(float *m, int x, int y, int z)
{
    float mx[4][4];
    float tmp[4][4];
    float a[4];
    float b[4];
    float s;
    float c;

    if (m == 0) {
        TURN(z, 0, 1, c, s, 0.0f, -s, c, 0.0f)
        TURN(y, 0, 2, c, 0.0f, -s, s, 0.0f, c)
        TURN(x, 1, 2, 0.0f, c, s, 0.0f, -s, c)
        return;
    }
    TURN_AT(z, 0, 1, c, s, 0.0f, -s, c, 0.0f)
    TURN_AT(y, 0, 2, c, 0.0f, -s, s, 0.0f, c)
    TURN_AT(x, 1, 2, 0.0f, c, s, 0.0f, -s, c)
}
