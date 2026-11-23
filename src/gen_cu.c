/* Straight-line functions with calls and guards (batch gen_cu): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o110_int { char p[0x110]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
int FUN_8c06dd14(int, int);
int FUN_8c06e4b0(int);
int FUN_8c0b3e84(int, int, int, int, int);
float FUN_8c0c35b8(int);
int FUN_8c1045cc(int);
int FUN_8c104670(float, float, float);
int FUN_8c104710(int, int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
float jtStageGetCameraDistance(int);
int jtStageGetPlayerDistance(int, int, int);
int jtTranslate(float, float, float);
int njRotateXYZ(int, int, int, int);
int FUN_8c04d8cc(int a4);
int FUN_8c05acc0(int a4);
int FUN_8c083dc0(int a4);

int FUN_8c04d8cc(int a4)
{
    int t0;
    register int t1;
    register float u0;

    if (((((struct o98_int *)(a4))->v)) != 0) {
        u0 = FUN_8c0c35b8((a4 + 0x74));
        if (((((struct oA8_float *)(a4))->v)) > u0) {
            (((struct o90_uint *)(a4))->v) = ((((struct o94_int *)(a4))->v));
            (((struct o9C_uint *)(a4))->v) = ((((struct oA0_int *)(a4))->v));
        } else {
            (((struct o90_uint *)(a4))->v) = ((((struct o98_int *)(a4))->v));
            (((struct o9C_uint *)(a4))->v) = ((((struct oA4_int *)(a4))->v));
        }
    }
    u0 = jtStageGetCameraDistance((a4 + 0x74));
    FUN_8c27a9f8();
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
    t1 = (((struct oB8_int *)(a4))->v);
    if (t1 != 0) {
        if ((((((struct o70_int *)(a4))->v)) == 0) && (t0 = *(int *)0x8C2EB698, t0 == 0)) {
            jtStageGetPlayerDistance(t1, (a4 + 0xBC), (*(int *)((a4 + 0x4))));
        } else {
            (((struct oBC_uint *)(a4))->v) = 0x0;
        }
    }
    FUN_8c104670(1.0f, 1.0f, ((((struct o8C_float *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    FUN_8c27a8a0();
    t0 = 0x8C04DA1C;
    if (40000.0f > u0) {
        t0 = (FUN_8c0b3e84(a4, 0x8C04DA6C, 0x8C04DA30, 0x8C04DA68, 0x5C));
    }
    return t0;
}

int FUN_8c05acc0(int a4)
{
    int t0;
    register int t1;
    register float u0;

    if (((((struct o98_int *)(a4))->v)) != 0) {
        u0 = FUN_8c0c35b8((a4 + 0x74));
        if (((((struct oA8_float *)(a4))->v)) > u0) {
            (((struct o90_uint *)(a4))->v) = ((((struct o94_int *)(a4))->v));
            (((struct o9C_uint *)(a4))->v) = ((((struct oA0_int *)(a4))->v));
        } else {
            (((struct o90_uint *)(a4))->v) = ((((struct o98_int *)(a4))->v));
            (((struct o9C_uint *)(a4))->v) = ((((struct oA4_int *)(a4))->v));
        }
    }
    u0 = jtStageGetCameraDistance((a4 + 0x74));
    FUN_8c27a9f8();
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
    t1 = (((struct oB0_int *)(a4))->v);
    if (t1 != 0) {
        if ((((((struct o70_int *)(a4))->v)) == 0) && (t0 = *(int *)0x8C2EB698, t0 == 0)) {
            jtStageGetPlayerDistance(t1, (a4 + 0xB4), (*(int *)((a4 + 0x4))));
        } else {
            (((struct oB4_uint *)(a4))->v) = 0x0;
        }
    }
    FUN_8c104670(1.0f, 1.0f, ((((struct o8C_float *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    FUN_8c27a8a0();
    t0 = 0x8C05AE10;
    if (2500.0f > u0) {
        t0 = (FUN_8c0b3e84(a4, 0x8C05AE60, 0x8C05AE24, 0x8C05AE5C, 0x5C));
    }
    return t0;
}

int FUN_8c083dc0(int a4)
{
    int stk[6];
    register int t1;
    register int t2;
    register int t3;
    register int t5;
    register int t15;
    register int t25;
    register int t9;
    register int t43;

    t1 = (((struct o110_int *)(a4))->v);
    t2 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    if (t1 != 0) {
        t3 = t1;
        for (;;) {
            t5 = FUN_8c06e4b0((unsigned short)(*(short *)((t3 + 0x0))));
            if (t5 != 0) {
                t3 = (*(int *)((t3 + 0x10)));
                if (t3 == 0) {
                    break;
                }
                continue;
            }
            break;
        }
        t9 = t3;
    } else {
        t9 = t1;
    }
    if (t9 != 0) {
        t15 = *(int *)((t9 + 0xC));
        if (((((struct o84_float *)(t2))->v)) == 0.0f) {
            (((struct o88_float *)(t2))->v) = 0.0f;
        } else {
            (((struct oA8_float *)(a4))->v) = (((((struct o4_float *)(t15))->v)) - ((((struct o7C_float *)(a4))->v)));
        }
        t25 = *(int *)((t15 + 0x4));
        (((struct o70_uint *)(a4))->v) = (*(int *)((t15 + 0x0)));
        *(unsigned int *)(((a4 + 0x70) + 0x4)) = t25;
        *(unsigned int *)(((a4 + 0x70) + 0x8)) = (*(int *)((t15 + 0x8)));
        (((struct o7C_float *)(a4))->v) = ((((struct o4_float *)(t15))->v));
        FUN_8c27a9f8();
        FUN_8c1045cc(((((struct o98_int *)(a4))->v)));
        FUN_8c104710((t15 + 0x18), (((int)stk + 0) + 0xC));
        FUN_8c27a8a0();
        FUN_8c06dd14(((int)stk + 0), (((int)stk + 0) + 0xC));
        (((struct o94_uint *)(a4))->v) = (*(int *)(((int)stk + 0)));
        (((struct o9C_uint *)(a4))->v) = (*(int *)(((int)stk + 8)));
        t43 = 0x9C;
    } else {
        (((struct o74_float *)(a4))->v) = ((((struct o7C_float *)(a4))->v));
        (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) + ((((struct oA8_float *)(a4))->v)));
        (((struct oA8_float *)(a4))->v) = (((((struct oA8_float *)(a4))->v)) - (*(float *)0x8C1BA4E0));
        if (((((struct oA8_float *)(a4))->v)) > 3.33333349f) {
            (((struct oA8_float *)(a4))->v) = 3.33333349f;
        }
        t43 = 0x8C083EEC;
    }
    return t43;
}
