/* Straight-line functions with calls and guards (batch gen_as): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o34_uchar { char p[0x34]; unsigned char v; };
struct o35_uchar { char p[0x35]; unsigned char v; };
struct o36_uchar { char p[0x36]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
int FUN_8c0ca810(int, float, float);
int FUN_8c236c86(int);
int FUN_8c23771e(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_st_ext(float (*)[4]);
static float iaFscaC(int a)
{
    float s;
    float c;

    _builtin_fsca(a, &s, &c);
    return c;
}
static float iaFscaS(int a)
{
    float s;
    float c;

    _builtin_fsca(a, &s, &c);
    return s;
}
int njTranslateEx(int);
int sdHostCmdSet(int);
int sdSysErrTrap(int, int, int);
int sdSysSetSlotMax(int a4, int a5, int a6);
int FUN_8c0ca8a4(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0ca95c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
float njRotateZ(int a4, int a5);


float njRotateZ(int a4, int a5)
{
    register float u0;
    register float u1;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u11;
    register float u12;
    register float u13;
    float u2[4];
    float u3[4];
    float u4[16];
    float u10[16];
    float u19[16];
    float u20[4];
    float u21[4];
    float u22[16];

    if (a4 == 0) {
        u0 = iaFscaS(a5);
        u1 = iaFscaC(a5);
        u2[0] = u1;
        u2[1] = u0;
        u2[2] = 0.0f;
        u2[3] = 0.0f;
        _builtin_ftrv(u2, u2);
        u3[0] = (-u0);
        u3[1] = u1;
        u3[2] = 0.0f;
        u3[3] = 0.0f;
        _builtin_ftrv(u3, u3);
        _builtin_st_ext((float (*)[4])u4);
        u4[0] = u2[0];
        u4[1] = u2[1];
        u4[2] = u2[2];
        u4[3] = u2[3];
        u4[4] = u3[0];
        u4[5] = u3[1];
        u4[6] = u3[2];
        u4[7] = u3[3];
        _builtin_ld_ext((float (*)[4])u4);
        return u2[0];
    }
    u0 = iaFscaS(a5);
    u1 = iaFscaC(a5);
    _builtin_st_ext((float (*)[4])u10);
    u5 = *(float *)((a4 + 0x0));
    u6 = (((struct o4_float *)(a4))->v);
    u7 = (((struct o4_float *)((a4 + 0x4)))->v);
    u8 = (((struct o4_float *)(((a4 + 0x4) + 0x4)))->v);
    u9 = (((struct o4_float *)((((a4 + 0x4) + 0x4) + 0x4)))->v);
    u11 = (((struct o4_float *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u12 = (((struct o4_float *)((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u13 = (((struct o4_float *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_st_ext((float (*)[4])u19);
    u19[0] = u5;
    u19[1] = u6;
    u19[2] = u7;
    u19[3] = u8;
    u19[4] = u9;
    u19[5] = u11;
    u19[6] = u12;
    u19[7] = u13;
    u19[8] = u10[8];
    u19[9] = u10[9];
    u19[10] = u10[10];
    u19[11] = u10[11];
    u19[12] = u10[12];
    u19[13] = u10[13];
    u19[14] = u10[14];
    u19[15] = u10[15];
    _builtin_ld_ext((float (*)[4])u19);
    u20[0] = u1;
    u20[1] = u0;
    u20[2] = 0.0f;
    u20[3] = 0.0f;
    _builtin_ftrv(u20, u20);
    u21[0] = (-u0);
    u21[1] = u1;
    u21[2] = 0.0f;
    u21[3] = 0.0f;
    _builtin_ftrv(u21, u21);
    *(float *)(((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) + 0x0)) = u21[3];
    *(float *)((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) + 0x0)) = u21[2];
    *(float *)(((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u21[1];
    *(float *)((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u21[0];
    *(float *)(((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u20[3];
    *(float *)((((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u20[2];
    *(float *)(((((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u20[1];
    *(float *)((((((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u20[0];
    _builtin_st_ext((float (*)[4])u22);
    u22[0] = u10[0];
    u22[1] = u10[1];
    u22[2] = u10[2];
    u22[3] = u10[3];
    u22[4] = u10[4];
    u22[5] = u10[5];
    u22[6] = u10[6];
    u22[7] = u10[7];
    _builtin_ld_ext((float (*)[4])u22);
    return u20[0];
}
