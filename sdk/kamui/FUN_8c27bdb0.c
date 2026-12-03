/* manual: turns the loaded matrix (XMTRX) by three binary angles (ang[0] about X, ang[1] about Y, ang[2] about Z), skipping a
   zero one: Z, Y, X when order is not above 0, else Y, X, Z */
extern void _builtin_fsca(long, float *, float *);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_st_ext(float (*)[4]);

/* the current matrix's columns i and j become what it makes of a and b */
#define TURN(ang, i, j, a0, a1, a2, b0, b1, b2) \
    if (ang != 0) { \
        _builtin_fsca(ang, &s, &c); \
        a[0] = a0; a[1] = a1; a[2] = a2; a[3] = 0.0f; \
        b[0] = b0; b[1] = b1; b[2] = b2; b[3] = 0.0f; \
        _builtin_ftrv(a, a); \
        _builtin_ftrv(b, b); \
        _builtin_st_ext(mx); \
        mx[i][0] = a[0]; mx[i][1] = a[1]; mx[i][2] = a[2]; mx[i][3] = a[3]; \
        mx[j][0] = b[0]; mx[j][1] = b[1]; mx[j][2] = b[2]; mx[j][3] = b[3]; \
        _builtin_ld_ext(mx); \
    }

#define TURN_X TURN(x, 1, 2, 0.0f, c, s, 0.0f, -s, c)
#define TURN_Y TURN(y, 0, 2, c, 0.0f, -s, s, 0.0f, c)
#define TURN_Z TURN(z, 0, 1, c, s, 0.0f, -s, c, 0.0f)

void FUN_8c27bdb0(int *ang, int order)
{
    float mx[4][4];
    float a[4];
    float b[4];
    float s;
    float c;
    int x;
    int y;
    int z;

    x = ang[0];
    y = ang[1];
    z = ang[2];
    if (order > 0) {
        TURN_Y
        TURN_X
        TURN_Z
    } else {
        TURN_Z
        TURN_Y
        TURN_X
    }
}
