/* Straight-line functions with calls and guards (batch gen_ge): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o100_int { char p[0x100]; int v; };
struct o100_uint { char p[0x100]; unsigned int v; };
struct o104_int { char p[0x104]; int v; };
struct o104_uint { char p[0x104]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_float { char p[0x98]; float v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_float { char p[0xC8]; float v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_float { char p[0xCC]; float v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_int { char p[0xD8]; int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE0_float { char p[0xE0]; float v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_float { char p[0xE4]; float v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_float { char p[0xF4]; float v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_float { char p[0xF8]; float v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_int { char p[0xFC]; int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int FUN_8c02d310(int, int);
int FUN_8c04a78c(int);
int FUN_8c04d8cc(int);
int FUN_8c05acc0(int);
int FUN_8c0b408c(int);
int FUN_8c0b6d14(int);
int FUN_8c0df7e8(int);
int FUN_8c0e3080(int);
int FUN_8c0eb4d0(int);
int FUN_8c0ebb28(int);
int FUN_8c1045cc(int);
int FUN_8c104670(float, float, float);
int FUN_8c104710(int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int _jtActionGet(int);
int _jtSndActSeSet(int, int, int, int, int, int);
int jtColiMoveMalloc(int);
int jtColiObjectMalloc(int, int, int, int);
float jtStageGetCameraDistance(int);
int jtTranslate(float, float, float);
int njPopMatrix(int);
int njPushMatrix(int, float, float, float, float, float, float, float, float);
int njRotateXYZ(int, int, int, int);
int njUnitMatrix(int);
int game_rand(void);
int FUN_8c0df40c(int a4);
int FUN_8c0eb100(int a4);
int FUN_8c0e2cd4(int a4);
int FUN_8c04a520(int a4, int a5);
int FUN_8c05aa2c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c04d66c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0e2a98(int a4, int a5);
int FUN_8c0eaeb8(int a4, int a5);
int FUN_8c0df21c(int a4, int a5);
int FUN_8c0a5304(int a4, int a5);
int FUN_8c0eb964(int a4);
int FUN_8c089e5c(int a4, int a5);

int FUN_8c0df40c(int a4)
{
    int t0;
    register int t3;
    int t2;
    register float u0;
    register int t1;
    register float u1;

    t3 = (((struct o74_int *)(a4))->v);
    switch (t3) {
    case 0:
        t0 = (((struct o6C_int *)(a4))->v);
        if (((*(int *)((t0 + 0x1C))) & 0x8) != 0) {
            t3 = *(int *)((t0 + 0x20));
            if (t3 != 0) {
                t0 = ((((struct o80_int *)(t3))->v));
            }
            t3 = t0;
        } else {
            t3 = ((((struct oB4_int *)(a4))->v));
        }
        if (t3 != 0) {
            t0 = *(int *)((t3 + 0xC));
            u0 = (((struct o1C_float *)(t0))->v);
            (((struct oCC_uint *)(a4))->v) = 0x0;
            u1 = (u0 * ((((struct oC_float *)(t0))->v)));
            (((struct oDC_float *)(a4))->v) = (u1 * 0.720000029f);
            u1 = (u0 * ((((struct o14_float *)(t0))->v)));
            (((struct oE4_float *)(a4))->v) = (u1 * 0.720000029f);
            (((struct oE0_float *)(a4))->v) = (u0 * 0.360000014f);
            (((struct oE8_uint *)(a4))->v) = (int)(((float)(game_rand()) / 32768.0f) * 720.0f);
            (((struct oEC_uint *)(a4))->v) = (int)(((float)(game_rand()) / 32768.0f) * 960.000061f);
            (((struct oF0_uint *)(a4))->v) = (int)(((float)(game_rand()) / 32768.0f) * 1200.0f);
            (((struct oA0_uint *)(a4))->v) = 0x0;
            if ((((((struct oD0_int *)(a4))->v)) == 0) && ((t1 = *(int *)0x8C2AFEA0, t1 == 0) && (t2 = (((struct oD8_int *)(a4))->v), (int)t2 >= 0))) {
                (((struct oD0_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, (a4 + 0x78), 0x10, (((((struct oD8_int *)(a4))->v))), 0xFFFFFFFF));
            }
            (((struct o74_uint *)(a4))->v) = 0x1;
        }
        FUN_8c0df7e8(a4);
        break;
    case 1:
        (((struct oCC_uint *)(a4))->v) = (((((struct oCC_int *)(a4))->v)) + 0x1);
        (((struct oE0_float *)(a4))->v) = (((((struct oE0_float *)(a4))->v)) - 0.117600001f);
        (((struct o78_float *)(a4))->v) = (((((struct o78_float *)(a4))->v)) + ((((struct oDC_float *)(a4))->v)));
        (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) + ((((struct oE0_float *)(a4))->v)));
        (((struct o80_float *)(a4))->v) = (((((struct o80_float *)(a4))->v)) + ((((struct oE4_float *)(a4))->v)));
        (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) + ((((struct oE8_int *)(a4))->v)));
        (((struct o88_uint *)(a4))->v) = (((((struct o88_int *)(a4))->v)) + ((((struct oEC_int *)(a4))->v)));
        (((struct o8C_uint *)(a4))->v) = (((((struct o8C_int *)(a4))->v)) + ((((struct oF0_int *)(a4))->v)));
        u0 = (((struct oE0_float *)(a4))->v);
        if ((0.0f > u0) && (t0 = (((struct oB8_int *)(a4))->v), t0 != 0)) {
            (((struct oE0_float *)(a4))->v) = (-(u0 * 0.600000024f));
            (((struct oE8_uint *)(a4))->v) = 0xFFFFFF38;
            (((struct oEC_uint *)(a4))->v) = 0xC8;
            (((struct oF0_uint *)(a4))->v) = 0xFFFFFED4;
            (((struct o74_uint *)(a4))->v) = 0x2;
        }
        if ((unsigned int)((((struct oCC_int *)(a4))->v)) > (unsigned int)0x19) {
            (((struct o74_uint *)(a4))->v) = 0x3;
        }
        FUN_8c0df7e8(a4);
        break;
    case 2:
        (((struct oCC_uint *)(a4))->v) = (((((struct oCC_int *)(a4))->v)) + 0x1);
        (((struct oE0_float *)(a4))->v) = (((((struct oE0_float *)(a4))->v)) - 0.117600001f);
        (((struct o78_float *)(a4))->v) = (((((struct o78_float *)(a4))->v)) + ((((struct oDC_float *)(a4))->v)));
        (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) + ((((struct oE0_float *)(a4))->v)));
        (((struct o80_float *)(a4))->v) = (((((struct o80_float *)(a4))->v)) + ((((struct oE4_float *)(a4))->v)));
        (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) + ((((struct oE8_int *)(a4))->v)));
        (((struct o88_uint *)(a4))->v) = (((((struct o88_int *)(a4))->v)) + ((((struct oEC_int *)(a4))->v)));
        (((struct o8C_uint *)(a4))->v) = (((((struct o8C_int *)(a4))->v)) + ((((struct oF0_int *)(a4))->v)));
        if ((unsigned int)((((struct oCC_int *)(a4))->v)) > (unsigned int)0x19) {
            (((struct o74_uint *)(a4))->v) = 0x3;
        }
        FUN_8c0df7e8(a4);
        break;
    case 3:
        FUN_8c0b408c(a4);
        break;
    }
    t0 = (((struct oD0_int *)(a4))->v);
    t1 = 0xD0;
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct oD0_uint *)(a4))->v) = 0x0;
            t2 = 0xD0;
        } else {
            t2 = (FUN_8c02d310(t0, (a4 + 0x78)));
        }
        return t2;
    }
    return t1;
}

int FUN_8c0eb100(int a4)
{
    int t0;
    register int t3;
    int t2;
    register float u0;
    register int t1;
    register float u1;

    t3 = (((struct o74_int *)(a4))->v);
    switch (t3) {
    case 0:
        t0 = (((struct o6C_int *)(a4))->v);
        if (((*(int *)((t0 + 0x1C))) & 0x8) != 0) {
            t3 = *(int *)((t0 + 0x20));
            if (t3 != 0) {
                t0 = ((((struct o80_int *)(t3))->v));
            }
            t3 = t0;
        } else {
            t3 = ((((struct oC8_int *)(a4))->v));
        }
        if (t3 != 0) {
            t0 = *(int *)((t3 + 0xC));
            u0 = (((struct o1C_float *)(t0))->v);
            (((struct oE0_uint *)(a4))->v) = 0x0;
            u1 = (u0 * ((((struct oC_float *)(t0))->v)));
            (((struct oF0_float *)(a4))->v) = (u1 * 1.20000005f);
            u1 = (u0 * ((((struct o14_float *)(t0))->v)));
            (((struct oF8_float *)(a4))->v) = (u1 * 1.20000005f);
            (((struct oF4_float *)(a4))->v) = (u0 * 0.600000024f);
            (((struct oFC_uint *)(a4))->v) = (int)(((float)(game_rand()) / 32768.0f) * 720.0f);
            (((struct o100_uint *)(a4))->v) = (int)(((float)(game_rand()) / 32768.0f) * 960.000061f);
            (((struct o104_uint *)(a4))->v) = (int)(((float)(game_rand()) / 32768.0f) * 1200.0f);
            (((struct oBC_uint *)(a4))->v) = 0x0;
            if ((((((struct oE4_int *)(a4))->v)) == 0) && ((t1 = *(int *)0x8C2AFEA0, t1 == 0) && (t2 = (((struct oEC_int *)(a4))->v), (int)t2 >= 0))) {
                (((struct oE4_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, (a4 + 0x78), 0x10, (((((struct oEC_int *)(a4))->v))), 0xFFFFFFFF));
            }
            (((struct o74_uint *)(a4))->v) = 0x1;
        }
        FUN_8c0eb4d0(a4);
        break;
    case 1:
        (((struct oE0_uint *)(a4))->v) = (((((struct oE0_int *)(a4))->v)) + 0x1);
        (((struct oF4_float *)(a4))->v) = (((((struct oF4_float *)(a4))->v)) - 0.117600001f);
        (((struct o78_float *)(a4))->v) = (((((struct o78_float *)(a4))->v)) + ((((struct oF0_float *)(a4))->v)));
        (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) + ((((struct oF4_float *)(a4))->v)));
        (((struct o80_float *)(a4))->v) = (((((struct o80_float *)(a4))->v)) + ((((struct oF8_float *)(a4))->v)));
        (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) + ((((struct oFC_int *)(a4))->v)));
        (((struct o88_uint *)(a4))->v) = (((((struct o100_int *)(a4))->v)) + ((((struct o88_int *)(a4))->v)));
        (((struct o8C_uint *)(a4))->v) = (((((struct o104_int *)(a4))->v)) + ((((struct o8C_int *)(a4))->v)));
        u0 = (((struct oF4_float *)(a4))->v);
        if ((0.0f > u0) && (t0 = (((struct oCC_int *)(a4))->v), t0 != 0)) {
            (((struct oF4_float *)(a4))->v) = (-(u0 * 0.600000024f));
            (((struct oFC_uint *)(a4))->v) = 0xFFFFFF38;
            (((struct o100_uint *)(a4))->v) = 0xC8;
            (((struct o104_uint *)(a4))->v) = 0xFFFFFED4;
            (((struct o74_uint *)(a4))->v) = 0x2;
        }
        if ((unsigned int)((((struct oE0_int *)(a4))->v)) > (unsigned int)0x19) {
            (((struct o74_uint *)(a4))->v) = 0x3;
        }
        FUN_8c0eb4d0(a4);
        break;
    case 2:
        (((struct oE0_uint *)(a4))->v) = (((((struct oE0_int *)(a4))->v)) + 0x1);
        (((struct oF4_float *)(a4))->v) = (((((struct oF4_float *)(a4))->v)) - 0.117600001f);
        (((struct o78_float *)(a4))->v) = (((((struct o78_float *)(a4))->v)) + ((((struct oF0_float *)(a4))->v)));
        (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) + ((((struct oF4_float *)(a4))->v)));
        (((struct o80_float *)(a4))->v) = (((((struct o80_float *)(a4))->v)) + ((((struct oF8_float *)(a4))->v)));
        (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) + ((((struct oFC_int *)(a4))->v)));
        (((struct o88_uint *)(a4))->v) = (((((struct o88_int *)(a4))->v)) + ((((struct o100_int *)(a4))->v)));
        (((struct o8C_uint *)(a4))->v) = (((((struct o8C_int *)(a4))->v)) + ((((struct o104_int *)(a4))->v)));
        if ((unsigned int)((((struct oE0_int *)(a4))->v)) > (unsigned int)0x19) {
            (((struct o74_uint *)(a4))->v) = 0x3;
        }
        FUN_8c0eb4d0(a4);
        break;
    case 3:
        FUN_8c0b408c(a4);
        break;
    }
    t0 = (((struct oE4_int *)(a4))->v);
    t1 = 0xE4;
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct oE4_uint *)(a4))->v) = 0x0;
            t2 = 0xE4;
        } else {
            t2 = (FUN_8c02d310(t0, (a4 + 0x78)));
        }
        return t2;
    }
    return t1;
}

int FUN_8c0e2cd4(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;

    t1 = (((struct o74_int *)(a4))->v);
    if (t1 != 0) {
        switch (t1) {
        case 1:
            (((struct oBC_uint *)(a4))->v) = (((((struct oBC_int *)(a4))->v)) + 0x1);
            (((struct oF4_float *)(a4))->v) = (((((struct oF4_float *)(a4))->v)) - 0.117600001f);
            (((struct o78_float *)(a4))->v) = (((((struct o78_float *)(a4))->v)) + ((((struct oF0_float *)(a4))->v)));
            (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) + ((((struct oF4_float *)(a4))->v)));
            (((struct o80_float *)(a4))->v) = (((((struct o80_float *)(a4))->v)) + ((((struct oF8_float *)(a4))->v)));
            (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) + ((((struct oFC_int *)(a4))->v)));
            (((struct o88_uint *)(a4))->v) = (((((struct o100_int *)(a4))->v)) + ((((struct o88_int *)(a4))->v)));
            (((struct o8C_uint *)(a4))->v) = (((((struct o104_int *)(a4))->v)) + ((((struct o8C_int *)(a4))->v)));
            u0 = (((struct oF4_float *)(a4))->v);
            if ((0.0f > u0) && (t0 = (((struct oD0_int *)(a4))->v), t0 != 0)) {
                (((struct oF4_float *)(a4))->v) = (-(u0 * 0.600000024f));
                (((struct oFC_uint *)(a4))->v) = 0xFFFFFF38;
                (((struct o100_uint *)(a4))->v) = 0xC8;
                (((struct o104_uint *)(a4))->v) = 0xFFFFFED4;
                (((struct o74_uint *)(a4))->v) = 0x2;
            }
            if ((unsigned int)((((struct oBC_int *)(a4))->v)) > (unsigned int)0x19) {
                (((struct o74_uint *)(a4))->v) = 0x3;
            }
            FUN_8c0e3080(a4);
            break;
        case 2:
            (((struct oBC_uint *)(a4))->v) = (((((struct oBC_int *)(a4))->v)) + 0x1);
            (((struct oF4_float *)(a4))->v) = (((((struct oF4_float *)(a4))->v)) - 0.117600001f);
            (((struct o78_float *)(a4))->v) = (((((struct o78_float *)(a4))->v)) + ((((struct oF0_float *)(a4))->v)));
            (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) + ((((struct oF4_float *)(a4))->v)));
            (((struct o80_float *)(a4))->v) = (((((struct o80_float *)(a4))->v)) + ((((struct oF8_float *)(a4))->v)));
            (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) + ((((struct oFC_int *)(a4))->v)));
            (((struct o88_uint *)(a4))->v) = (((((struct o88_int *)(a4))->v)) + ((((struct o100_int *)(a4))->v)));
            (((struct o8C_uint *)(a4))->v) = (((((struct o8C_int *)(a4))->v)) + ((((struct o104_int *)(a4))->v)));
            if ((unsigned int)((((struct oBC_int *)(a4))->v)) > (unsigned int)0x19) {
                (((struct o74_uint *)(a4))->v) = 0x3;
            }
            FUN_8c0e3080(a4);
            break;
        case 3:
            FUN_8c0b408c(a4);
            break;
        }
    } else {
        t0 = (((struct oCC_int *)(a4))->v);
        if (t0 != 0) {
            t1 = a4;
            t2 = t0;
            for (;;) {
                if ((*(int *)((t2 + 0x4))) == 106) {
                    t0 = (*(int *)((t2 + 0xC)));
                    t1 = 0x0;
                    u0 = (((struct o1C_float *)(t0))->v);
                    (((struct oBC_uint *)(a4))->v) = t1;
                    u1 = (((struct oC_float *)(t0))->v);
                    t0 = (t0 + 0x14);
                    (((struct oF0_float *)(a4))->v) = (u0 * u1);
                    (((struct oF4_float *)(a4))->v) = (u0 * 0.5f);
                    u1 = *(float *)((t0 + 0x0));
                    t0 = 0xF8;
                    *(float *)(((a4 + t0) + 0x0)) = (u0 * u1);
                    t0 = 0x12C;
                    (((struct oFC_uint *)(a4))->v) = t0;
                    (((struct o100_uint *)(a4))->v) = 0x190;
                    (((struct o104_uint *)(a4))->v) = 0x1F4;
                    t0 = (_jtSndActSeSet(t1, a4, (a4 + 0x78), 0x10, (((((struct oEC_int *)(a4))->v))), 0xFFFFFFFF));
                    (((struct oE4_uint *)(a4))->v) = t0;
                    t0 = 0x1;
                    (((struct o74_uint *)(a4))->v) = t0;
                } else {
                    t0 = t1;
                }
                t2 = (*(int *)((t2 + 0x10)));
                t1 = t0;
                if (t2 == 0) {
                    break;
                }
            }
        }
        FUN_8c0e3080(a4);
    }
    (((struct oB8_float *)(a4))->v) = (((((struct oB8_float *)(a4))->v)) + 1.20000005f);
    u0 = (((struct oB8_float *)(a4))->v);
    t0 = *(int *)((((((struct oB4_int *)(a4))->v)) + 0x4));
    u1 = (float)(t0 - 1);
    if (0.0f > (float)(t0 - 1)) {
        u1 = ((float)(t0 - 1) + 4.2949673e+09f);
    }
    if (u0 > u1) {
        (((struct oB8_float *)(a4))->v) = 0.0f;
    }
    t0 = (((struct oE4_int *)(a4))->v);
    t1 = 0xE4;
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct oE4_uint *)(a4))->v) = 0x0;
            t2 = 0xE4;
        } else {
            t2 = (FUN_8c02d310(t0, (a4 + 0x78)));
        }
        return t2;
    }
    return t1;
}

int FUN_8c04a520(int a4, int a5)
{
    int t0;
    register int t3;
    int t2;
    register int t1;
    register float u1;
    register float u0;

    t3 = (((struct o70_int *)(a4))->v);
    switch (t3) {
    case 0:
        t3 = (((struct oB0_int *)(a4))->v);
        if ((t3 != 0) && (t0 = *(int *)((t3 + 0x4)), t0 == 106)) {
            t0 = *(int *)((t3 + 0xC));
            u0 = (((struct o1C_float *)(t0))->v);
            (((struct oB4_uint *)(a4))->v) = 0x0;
            u1 = (u0 * ((((struct oC_float *)(t0))->v)));
            (((struct oC4_float *)(a4))->v) = (u1 * 1.20000005f);
            (((struct oC8_float *)(a4))->v) = 0.0f;
            u1 = (u0 * ((((struct o14_float *)(t0))->v)));
            (((struct oCC_float *)(a4))->v) = (u1 * 1.20000005f);
            (((struct oD0_uint *)(a4))->v) = 0x12C;
            (((struct oD4_uint *)(a4))->v) = 0x190;
            (((struct oD8_uint *)(a4))->v) = 0x1F4;
            if ((((((struct oB8_int *)(a4))->v)) == 0) && ((t1 = *(int *)0x8C2AFEA0, t1 == 0) && (t2 = (((struct oC0_int *)(a4))->v), (int)t2 >= 0))) {
                (((struct oB8_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, (a4 + 0x74), 0x10, (((((struct oC0_int *)(a4))->v))), 0xFFFFFFFF));
            }
            (((struct o70_uint *)(a4))->v) = (((((struct o70_int *)(a4))->v)) + 0x1);
        }
        FUN_8c04a78c(a4);
        break;
    case 1:
        (((struct oB4_uint *)(a4))->v) = (((((struct oB4_int *)(a4))->v)) + 0x1);
        (((struct oC8_float *)(a4))->v) = (((((struct oC8_float *)(a4))->v)) - 0.117600001f);
        (((struct o74_float *)(a4))->v) = (((((struct o74_float *)(a4))->v)) + ((((struct oC4_float *)(a4))->v)));
        (((struct o78_float *)(a4))->v) = (((((struct o78_float *)(a4))->v)) + ((((struct oC8_float *)(a4))->v)));
        (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) + ((((struct oCC_float *)(a4))->v)));
        (((struct o80_uint *)(a4))->v) = (((((struct o80_int *)(a4))->v)) + ((((struct oD0_int *)(a4))->v)));
        (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) + ((((struct oD4_int *)(a4))->v)));
        (((struct o88_uint *)(a4))->v) = (((((struct o88_int *)(a4))->v)) + ((((struct oD8_int *)(a4))->v)));
        if ((unsigned int)((((struct oB4_int *)(a4))->v)) > (unsigned int)0x19) {
            (((struct o70_uint *)(a4))->v) = 0x2;
        }
        FUN_8c04a78c(a4);
        break;
    case 2:
        FUN_8c0b408c(a4);
        break;
    }
    t0 = (((struct oB8_int *)(a4))->v);
    t1 = 0xB8;
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct oB8_uint *)(a4))->v) = 0x0;
            t2 = 0xB8;
        } else {
            t2 = (FUN_8c02d310(t0, (a4 + 0x74)));
        }
        return t2;
    }
    return t1;
}

int FUN_8c05aa2c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[8];
    register int t96;
    register int t36;
    register int t49;
    register int t50;
    register float u64;
    register int t70;
    register int t1;
    register int t3;
    register float t19;
    register float u62;
    register int t67;
    int t68;

    t1 = (((struct o4_int *)0x8C184258)->v);
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C184258)->v));
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C184258)->v));
    t3 = (((struct o70_int *)(a4))->v);
    switch (t3) {
    case 0:
        t49 = (((struct oB4_int *)(a4))->v);
        if (t49 == 0) {
        } else {
            t50 = *(int *)((t49 + 0xC));
            njPushMatrix(0x0, f4, f5, f6, f7, f8, f9, f10, f11);
            njUnitMatrix(0x0);
            FUN_8c1045cc(((((struct o84_int *)(a4))->v)));
            FUN_8c104710((((int)stk + 8) + 0xC), ((int)stk + 8));
            njPopMatrix(0x1);
            u62 = (((((struct oC_float *)(t50))->v)) * (*(float *)(((int)stk + 16))));
            u64 = 1.0f;
            if ((((((((struct o8_float *)((t50 + 0xC)))->v)) * (*(float *)(((int)stk + 8))))) - u62) > 0.0f) {
                u64 = -1.0f;
            }
            (((struct o8C_float *)(a4))->v) = u64;
            (((struct oB8_float *)(a4))->v) = 0.0f;
            if ((((((struct oC0_int *)(a4))->v)) == 0) && ((t67 = *(int *)0x8C2AFEA0, t67 == 0) && (t68 = (((struct oC8_int *)(a4))->v), (int)t68 >= 0))) {
                *(int *)((int)stk + 4) = 0xFFFFFFFF;
                t70 = ((((struct oC8_int *)(a4))->v));
                *(int *)((int)stk + 0) = t70;
                (((struct oC0_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, (a4 + 0x74), 0x10, t70, 0xFFFFFFFF));
            }
            (((struct o70_uint *)(a4))->v) = 0x1;
        }
        break;
    case 1:
        (((struct oB8_float *)(a4))->v) = (((((struct oB8_float *)(a4))->v)) + ((((struct oBC_float *)(a4))->v)));
        t36 = *(short *)((((((struct oAC_int *)(a4))->v)) + 0x2));
        if (((((struct oB8_float *)(a4))->v)) > (float)((unsigned short)t36 - 1)) {
            (((struct oB8_float *)(a4))->v) = (float)((unsigned short)t36 - 1);
            (((struct o70_uint *)(a4))->v) = 0x2;
        }
        break;
    case 2:
        t19 = jtStageGetCameraDistance((a4 + 0x74));
        if (t19 > 4225.0f) {
            (((struct o70_uint *)(a4))->v) = 0x3;
        }
        break;
    case 3:
        (((struct oB8_float *)(a4))->v) = (((((struct oB8_float *)(a4))->v)) - ((((struct oBC_float *)(a4))->v)));
        if (!(((((struct oB8_float *)(a4))->v)) > 0.0f)) {
            (((struct oB8_float *)(a4))->v) = 0.0f;
            (((struct o8C_float *)(a4))->v) = 1.0f;
            (((struct o70_uint *)(a4))->v) = 0x0;
        }
        break;
    }
    t96 = (((struct oC0_int *)(a4))->v);
    if (t96 != 0) {
        if (((((struct oA8_int *)(t96))->v)) != 0) {
            FUN_8c0b408c(t96);
            (((struct oC0_uint *)(a4))->v) = 0x0;
        } else {
            FUN_8c02d310(t96, (a4 + 0x74));
        }
    }
    return (FUN_8c05acc0(a4));
}

int FUN_8c04d66c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[8];
    register int t84;
    register int t25;
    register int t37;
    register int t38;
    register float u52;
    register int t58;
    register int t1;
    register int t3;
    register float u50;
    register int t93;
    register int t55;
    int t56;

    t1 = (((struct o4_int *)0x8C183B70)->v);
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C183B70)->v));
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C183B70)->v));
    t3 = (((struct o70_int *)(a4))->v);
    switch (t3) {
    case 0:
        t37 = (((struct oBC_int *)(a4))->v);
        if (t37 != 0) {
            t38 = *(int *)((t37 + 0xC));
            njPushMatrix(0x0, f4, f5, f6, f7, f8, f9, f10, f11);
            njUnitMatrix(0x0);
            FUN_8c1045cc(((((struct o84_int *)(a4))->v)));
            FUN_8c104710((((int)stk + 8) + 0xC), ((int)stk + 8));
            njPopMatrix(0x1);
            u50 = (((((struct oC_float *)(t38))->v)) * (*(float *)(((int)stk + 16))));
            u52 = -1.0f;
            if ((((((((struct o8_float *)((t38 + 0xC)))->v)) * (*(float *)(((int)stk + 8))))) - u50) > 0.0f) {
                u52 = 1.0f;
            }
            (((struct o8C_float *)(a4))->v) = u52;
            (((struct oB0_float *)(a4))->v) = 0.0f;
            if ((((((struct oC0_int *)(a4))->v)) == 0) && ((t55 = *(int *)0x8C2AFEA0, t55 == 0) && (t56 = (((struct oC8_int *)(a4))->v), (int)t56 >= 0))) {
                *(int *)((int)stk + 4) = 0xFFFFFFFF;
                t58 = ((((struct oC8_int *)(a4))->v));
                *(int *)((int)stk + 0) = t58;
                (((struct oC0_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, (a4 + 0x74), 0x10, t58, 0xFFFFFFFF));
            }
            (((struct o70_uint *)(a4))->v) = 0x1;
        }
        FUN_8c04d8cc(a4);
        break;
    case 1:
        (((struct oB0_float *)(a4))->v) = (((((struct oB0_float *)(a4))->v)) + ((((struct oB4_float *)(a4))->v)));
        t25 = *(short *)((((((struct oAC_int *)(a4))->v)) + 0x2));
        if (((((struct oB0_float *)(a4))->v)) > ((float)(unsigned short)t25 + -1.0f)) {
            (((struct oB0_float *)(a4))->v) = ((float)(unsigned short)t25 + -1.0f);
            (((struct o70_uint *)(a4))->v) = 0x2;
        }
        FUN_8c04d8cc(a4);
        break;
    case 2:
        FUN_8c04d8cc(a4);
        break;
    case 3:
        FUN_8c0b408c(a4);
        break;
    }
    t84 = (((struct oC0_int *)(a4))->v);
    t93 = 0xC0;
    if (t84 != 0) {
        if (((((struct oA8_int *)(t84))->v)) != 0) {
            FUN_8c0b408c(t84);
            (((struct oC0_uint *)(a4))->v) = 0x0;
            return 0xC0;
        } else {
            return (FUN_8c02d310(t84, (a4 + 0x74)));
        }
    }
    return t93;
}

int FUN_8c0e2a98(int a4, int a5)
{
    register int t1;
    register int t0;
    register int t2;

    t0 = *(int *)((a5 + 0x0));
    (((struct o74_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct oA0_uint *)(a4))->v) = (*(int *)((((((struct o18_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct o10_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct oA4_uint *)(a4))->v) = t2;
    (((struct o9C_uint *)(a4))->v) = ((((struct oA0_int *)(a4))->v));
    (((struct oAC_uint *)(a4))->v) = (*(int *)((((((struct o14_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct oC_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct oB0_uint *)(a4))->v) = t2;
    (((struct oA8_uint *)(a4))->v) = ((((struct oAC_int *)(a4))->v));
    (((struct oB4_uint *)(a4))->v) = (*(int *)((a5 + 0x20)));
    (((struct oB8_float *)(a4))->v) = 0.0f;
    (((struct oC0_float *)(a4))->v) = ((((struct o0_float *)0x8C2E4B5C)->v));
    t1 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o78_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x78) + 0x4)) = t1;
    *(unsigned int *)(((a4 + 0x78) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o8C_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o90_float *)(a4))->v) = 1.0f;
    (((struct o94_float *)(a4))->v) = 1.0f;
    (((struct o98_float *)(a4))->v) = 1.0f;
    (((struct oE0_float *)(a4))->v) = 0.5f;
    (((struct oEC_uint *)(a4))->v) = 0x1C;
    (((struct oE4_uint *)(a4))->v) = 0x0;
    (((struct oC8_uint *)(a4))->v) = (jtColiMoveMalloc((*(int *)((a4 + 0x4)))));
    FUN_8c27a9f8();
    jtTranslate(((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)), ((((struct o80_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)), ((((struct o8C_int *)(a4))->v)));
    FUN_8c104670(((((struct o90_float *)(a4))->v)), ((((struct o94_float *)(a4))->v)), ((((struct o98_float *)(a4))->v)));
    (((struct oC4_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, (*(int *)((((((struct o8_int *)0x8C2E4B5C)->v)) + (t0 << 2))))));
    FUN_8c27a8a0();
    return (FUN_8c0e3080(a4));
}

int FUN_8c0eaeb8(int a4, int a5)
{
    register int t1;
    register int t0;
    register int t2;

    t0 = *(int *)((a5 + 0x0));
    (((struct o74_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct oA0_uint *)(a4))->v) = (*(int *)((((((struct o18_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct o10_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct oA4_uint *)(a4))->v) = t2;
    (((struct o9C_uint *)(a4))->v) = ((((struct oA0_int *)(a4))->v));
    (((struct oBC_uint *)(a4))->v) = (*(int *)0x8C2C4DF4);
    (((struct oAC_uint *)(a4))->v) = (*(int *)((((((struct o14_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct oC_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct oB0_uint *)(a4))->v) = t2;
    (((struct oA8_uint *)(a4))->v) = ((((struct oAC_int *)(a4))->v));
    (((struct oB8_float *)(a4))->v) = ((((struct o0_float *)0x8C2E4B5C)->v));
    t1 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o78_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x78) + 0x4)) = t1;
    *(unsigned int *)(((a4 + 0x78) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o8C_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o90_float *)(a4))->v) = 1.0f;
    (((struct o94_float *)(a4))->v) = 1.0f;
    (((struct o98_float *)(a4))->v) = 1.0f;
    (((struct oDC_float *)(a4))->v) = 0.5f;
    (((struct oEC_uint *)(a4))->v) = 0x1C;
    (((struct oE4_uint *)(a4))->v) = 0x0;
    (((struct oC4_uint *)(a4))->v) = (jtColiMoveMalloc((*(int *)((a4 + 0x4)))));
    FUN_8c27a9f8();
    jtTranslate(((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)), ((((struct o80_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)), ((((struct o8C_int *)(a4))->v)));
    FUN_8c104670(((((struct o90_float *)(a4))->v)), ((((struct o94_float *)(a4))->v)), ((((struct o98_float *)(a4))->v)));
    (((struct oC0_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x9, 0x0, (*(int *)((((((struct o8_int *)0x8C2E4B5C)->v)) + (t0 << 2))))));
    FUN_8c27a8a0();
    return (FUN_8c0eb4d0(a4));
}

int FUN_8c0df21c(int a4, int a5)
{
    register int t0;
    register int t7;

    t0 = *(int *)((a5 + 0x0));
    (((struct o74_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o9C_uint *)(a4))->v) = (*(int *)((((((struct o10_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct oA0_uint *)(a4))->v) = (*(int *)0x8C2C4DF4);
    (((struct oA4_uint *)(a4))->v) = (*(int *)((((((struct oC_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    t7 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o78_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x78) + 0x4)) = t7;
    *(unsigned int *)(((a4 + 0x78) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o8C_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o90_float *)(a4))->v) = 1.0f;
    (((struct o94_float *)(a4))->v) = 1.0f;
    (((struct o98_float *)(a4))->v) = 1.0f;
    (((struct oC8_float *)(a4))->v) = 0.5f;
    (((struct oD8_uint *)(a4))->v) = 0x1C;
    (((struct oD0_uint *)(a4))->v) = 0x0;
    (((struct oB0_uint *)(a4))->v) = (jtColiMoveMalloc((*(int *)((a4 + 0x4)))));
    FUN_8c27a9f8();
    jtTranslate(((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)), ((((struct o80_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)), ((((struct o8C_int *)(a4))->v)));
    FUN_8c104670(((((struct o90_float *)(a4))->v)), ((((struct o94_float *)(a4))->v)), ((((struct o98_float *)(a4))->v)));
    (((struct oAC_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x9, 0x0, (*(int *)((((((struct o0_int *)0x8C2E4B64)->v)) + (t0 << 2))))));
    FUN_8c27a8a0();
    return (FUN_8c0df7e8(a4));
}

int FUN_8c0a5304(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a5 + 0x0));
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o78_uint *)(a4))->v) = (*(int *)((((((struct o18_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct o10_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct o7C_uint *)(a4))->v) = t2;
    (((struct o74_uint *)(a4))->v) = ((((struct o78_int *)(a4))->v));
    (((struct o84_uint *)(a4))->v) = (*(int *)((((((struct o14_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct oC_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct o88_uint *)(a4))->v) = t2;
    (((struct o80_uint *)(a4))->v) = ((((struct o84_int *)(a4))->v));
    (((struct o8C_float *)(a4))->v) = ((((struct o0_float *)0x8C2E4B5C)->v));
    (((struct o74_uint *)(a4))->v) = (*(int *)((((((struct o18_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    (((struct o80_uint *)(a4))->v) = (*(int *)((((((struct o14_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t0 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o94_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x94) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x94) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct oA0_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct oA4_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct oA8_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct oAC_float *)(a4))->v) = 0.0f;
    (((struct o90_uint *)(a4))->v) = (*(int *)(((*(int *)((((((struct o74_int *)(a4))->v)) + 0x4))) + 0x4)));
    (((struct o90_uint *)(a4))->v) = (((((struct o90_int *)(a4))->v)) + 0xE);
    (((struct oB8_uint *)(a4))->v) = 0x1;
    (((struct oB0_uint *)(a4))->v) = 0x0;
    return 0xB0;
}

int FUN_8c0eb964(int a4)
{
    register int t2;
    int t1;
    register int t0;

    t2 = (((struct o70_int *)(a4))->v);
    switch (t2) {
    case 0:
        if (((((struct oBC_int *)(a4))->v)) != 0) {
            if ((((((struct oC0_int *)(a4))->v)) == 0) && ((t0 = *(int *)0x8C2AFEA0, t0 == 0) && (t1 = (((struct oC8_int *)(a4))->v), (int)t1 >= 0))) {
                (((struct oC0_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, (a4 + 0x74), 0x10, (((((struct oC8_int *)(a4))->v))), 0xFFFFFFFF));
            }
            (((struct o70_uint *)(a4))->v) = 0x1;
        }
        FUN_8c0ebb28(a4);
        break;
    case 1:
        (((struct oB0_float *)(a4))->v) = (((((struct oB0_float *)(a4))->v)) + ((((struct oB4_float *)(a4))->v)));
        t2 = *(short *)((((((struct oAC_int *)(a4))->v)) + 0x2));
        if (((((struct oB0_float *)(a4))->v)) > ((float)(unsigned short)t2 + -1.0f)) {
            (((struct oB0_float *)(a4))->v) = ((float)(unsigned short)t2 + -1.0f);
            (((struct o70_uint *)(a4))->v) = 0x2;
        }
        FUN_8c0ebb28(a4);
        break;
    case 2:
        FUN_8c0ebb28(a4);
        break;
    case 3:
        FUN_8c0b408c(a4);
        break;
    }
    t0 = (((struct oC0_int *)(a4))->v);
    t1 = 0xC0;
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct oC0_uint *)(a4))->v) = 0x0;
            t2 = 0xC0;
        } else {
            t2 = (FUN_8c02d310(t0, (a4 + 0x74)));
        }
        return t2;
    }
    return t1;
}

int FUN_8c089e5c(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(signed char *)((a5 + 0x0));
    (((struct oD0_uint *)(a4))->v) = (*(int *)((((unsigned char)(unsigned char)t0 << 2) + 0x8C1B7EBC)));
    (((struct oD4_uint *)(a4))->v) = (*(int *)((((unsigned char)(unsigned char)t0 << 2) + 0x8C1B7E08)));
    (((struct oD8_uint *)(a4))->v) = 0x8C1B7F1C;
    (((struct oDC_uint *)(a4))->v) = 0x8C1B7F88;
    (((struct oE0_uint *)(a4))->v) = (*(int *)((((((struct oD8_int *)(a4))->v)) + ((unsigned char)(*(signed char *)((a5 + 0x1))) << 2))));
    if (((((struct oD4_int *)(a4))->v)) == 0) {
        FUN_8c0b408c(a4);
    }
    (((struct o98_uint *)(a4))->v) = 0x3;
    (((struct oA0_uint *)(a4))->v) = ((((unsigned char)(unsigned char)t0 << 2) << 1) + 0x8C1BAD40);
    (((struct oA4_uint *)(a4))->v) = ((((unsigned char)(*(signed char *)((a5 + 0x1))) << 2) << 1) + 0x8C1BAFA0);
    (((struct oE4_uint *)(a4))->v) = 0x0;
    (((struct o9C_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x1;
    (((struct oF0_uint *)(a4))->v) = (_jtActionGet(0x6A));
    (((struct oCC_uint *)(a4))->v) = a5;
    (((struct oF4_uint *)(a4))->v) = 0x0;
    (((struct o90_float *)(a4))->v) = (*(float *)((((((struct oA4_int *)(a4))->v)) + 0x0)));
    (((struct oF8_uint *)(a4))->v) = (unsigned char)a4;
    t0 = *(signed char *)((a5 + 0x0));
    t1 = (unsigned char)(unsigned char)t0;
    if (((unsigned char)(unsigned char)t0 != 43) && ((unsigned char)(unsigned char)t0 != 44)) {
        (((struct oE8_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
        return 0xE8;
    }
    return t1;
}
