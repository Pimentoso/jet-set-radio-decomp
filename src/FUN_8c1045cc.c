/* manual: turns the loaded matrix (XMTRX) about Y by a binary angle (65536 = one turn); nothing for 0 */
extern void _builtin_fsca(long, float *, float *);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_st_ext(float (*)[4]);

void FUN_8c1045cc(int ang)
{
    float mx[4][4];
    float a[4];
    float b[4];
    float s;
    float c;

    if (ang == 0) {
        return;
    }
    _builtin_fsca(ang, &s, &c);
    a[0] = c; a[1] = 0.0f; a[2] = -s; a[3] = 0.0f;
    b[0] = s; b[1] = 0.0f; b[2] = c; b[3] = 0.0f;
    _builtin_ftrv(a, a);
    _builtin_ftrv(b, b);
    _builtin_st_ext(mx);
    mx[0][0] = a[0]; mx[0][1] = a[1]; mx[0][2] = a[2]; mx[0][3] = a[3];
    mx[2][0] = b[0]; mx[2][1] = b[1]; mx[2][2] = b[2]; mx[2][3] = b[3];
    _builtin_ld_ext(mx);
}
