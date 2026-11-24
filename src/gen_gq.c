/* Straight-line functions with calls and guards (batch gen_gq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o274_int { char p[0x274]; int v; };
struct o278_int { char p[0x278]; int v; };
struct o278_uint { char p[0x278]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o290_int { char p[0x290]; int v; };
struct o294_int { char p[0x294]; int v; };
struct o294_uint { char p[0x294]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_int { char p[0x40]; int v; };
struct o44_float { char p[0x44]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6E_short { char p[0x6E]; short v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uchar { char p[0x7C]; unsigned char v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o7D_uchar { char p[0x7D]; unsigned char v; };
struct o7E_uchar { char p[0x7E]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o98_ushort { char p[0x98]; unsigned short v; };
struct o9A_ushort { char p[0x9A]; unsigned short v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct o9C_ushort { char p[0x9C]; unsigned short v; };
struct o9E_ushort { char p[0x9E]; unsigned short v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oA914_uint { char p[0xA914]; unsigned int v; };
struct oA91C_uint { char p[0xA91C]; unsigned int v; };
struct oA920_uint { char p[0xA920]; unsigned int v; };
struct oA930_uint { char p[0xA930]; unsigned int v; };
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
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC8_float { char p[0xC8]; float v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
int BupInit(void);
int FUN_8c013ca8(int, int);
int FUN_8c013de0(int, int);
int FUN_8c0210ec(void);
int FUN_8c026b94(void);
int FUN_8c026c0c(float);
int FUN_8c027d88(int);
int FUN_8c02d1b4(int);
int FUN_8c02d310(int, int);
int FUN_8c02f26c(int);
int FUN_8c034f18(void);
int FUN_8c034f74(int);
int FUN_8c0361ec(void);
int FUN_8c0422e0(void);
int FUN_8c0422f8(void);
int FUN_8c042310(void);
int FUN_8c042340(void);
int FUN_8c04c9f4(int, int, float);
int FUN_8c04ca74(int, int, float);
int FUN_8c04ce10(int);
int FUN_8c04ce48(int);
int FUN_8c05b248(int);
int FUN_8c06def0(int, float, float);
int FUN_8c06e37c(int, int, int, float);
int FUN_8c06fc40(int);
int FUN_8c089b94(int);
int FUN_8c0b408c(int);
int FUN_8c0b4174(void);
int FUN_8c0b4180(int, int, int);
int FUN_8c0b72d0(int, int, int, int, int, float);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0b9c24(int, int, int, int, float);
extern int FUN_8c0be07c();
int FUN_8c0c1778(int, int, int, int, float);
int FUN_8c0c1d70(int);
int FUN_8c0c2c54(void);
int FUN_8c0c2c9c(void);
float FUN_8c0c35b8(int);
int FUN_8c0c3d08(int);
int FUN_8c0c3eac(float, float);
int FUN_8c0c3ed4(float, float);
int FUN_8c0c3efc(float, float);
int FUN_8c0c4a40(void);
int FUN_8c0c54c0(int);
int FUN_8c0ca8a4(int, float);
int FUN_8c0ca95c(int, float);
int FUN_8c0dd070(int);
int FUN_8c0e2270(int, int, int, int, float);
int FUN_8c0e79d4(int, int);
int FUN_8c0e7b9c(int);
int FUN_8c0e7cbc(int);
int FUN_8c0e7d3c(int);
int FUN_8c0e7dfc(int);
int FUN_8c0e7ef0(int);
int FUN_8c0e7f10(int);
int FUN_8c0e83b0(int);
int FUN_8c0e8bc8(int);
int FUN_8c0e8c04(void);
int FUN_8c0eedfc(int);
int FUN_8c0ef864(void);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c104670(float, float, float);
int FUN_8c21e31a(int);
int FUN_8c272f22(int, int);
int FUN_8c272f2c(int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
float FUN_8c27c4cc(int);
float FUN_8c27cc70(int);
int FUN_8c29870e(int);
int _jtActionGet(int);
int _jtActionGetFreeID(int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int _jtSndActSeSet(int, int, int, int, int, int);
int jtColiMoveGroundMalloc(int);
int jtColiObjectMalloc(int, int, int, int);
float jtStageGetCameraDistance(int);
int jtTranslate(float, float, float);
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightColor(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njControl3D(int);
int njDrawPolygon(int, int, int);
int njInitView(int);
int njScale(int, float, float, float);
int njSetTexture(int);
int njSetView(int);
int njTranslate(int, float, float, float);
int njTranslateEx(int);
int rand(void);
int thunk_FUN_8c0b23e8(int);
int FUN_8c0e6c30(int a4);
int FUN_8c102698(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
float FUN_8c239904(int a4, int a5, int a6, int a7);
int FUN_8c0dc6c4(int a4);
int FUN_8c05bd7c(int a4);
int FUN_8c08dc28(int a4, int a5);
int FUN_8c0ed780(int a4, int a5, int a6, int a7);
int FUN_8c0de5ac(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c044330(int a4);
int FUN_8c05b8e0(int a4);
int FUN_8c0e3460(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0e4be0(int a4, int a5);
int FUN_8c0f4334(int a4);
float FUN_8c10063c(int a4, int a5);
int FUN_8c0470c4(int a4, int a5);
int FUN_8c05aec8(int a4, int a5);
int FUN_8c05bbec(int a4);
int FUN_8c0f6f6c(int a4);
int FUN_8c096818(int a4);
int FUN_8c0dde44(int a4);
int FUN_8c0eec44(int a4, int a5);
float FUN_8c0f5250(int a4);
void FUN_8c02d04c(int a4);
int FUN_8c04c840(int a4);
int FUN_8c07d40c(int a4);
int FUN_8c0dc0e8(int a4);
int FUN_8c0dc51c(int a4);
int FUN_8c08964c(int a4, int a5, int a6, int a7);
int FUN_8c0e7760(int a4, int a5);
int FUN_8c0f05ac(int a4, int a5);
int FUN_8c0fd964(int a4);
int FUN_8c027904(int a4, int a5);
int FUN_8c0350fc(int a4);
int FUN_8c0ab358(int a4);
int FUN_8c036344(int a4);
float FUN_8c239856(int a4, int a5, int a6, int a7);
int FUN_8c051afc(int a4, float f4, float f5, float f6);
int FUN_8c0a0a3c(int a4);
int FUN_8c0f5328(int a4);
int FUN_8c29b504(int a4, int a5, int a6, int a7);
int FUN_8c0451f8(int a4, int a5);

int FUN_8c0e6c30(int a4)
{
    register int t0;
    register float t22;

    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 != 0) {
        if (t0 != 1) {
            if (t0 != 2) {
                if (t0 != 3) {
                } else {
                    FUN_8c0b408c(a4);
                }
            }
        } else {
            (((struct o6C_uint *)(a4))->v) = 0x2;
        }
    } else {
        (((struct o6C_uint *)(a4))->v) = 0x1;
    }
    FUN_8c27a9f8();
    njTranslateEx((a4 + 0x74));
    FUN_8c27bdb0((a4 + 0x80), 0x0);
    FUN_8c27c48c((a4 + 0x8C));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    t22 = jtStageGetCameraDistance((a4 + 0x74));
    if (40000.0f > t22) {
        FUN_8c0e2270(a4, ((((struct o98_int *)(a4))->v)), ((((struct o9C_int *)(a4))->v)), 0x0, 0.0f);
        if ((((((struct o70_int *)(a4))->v)) & 0x1) != 0) {
            FUN_8c0b72d0(((((struct oA0_int *)(a4))->v)), 0x0, (a4 + 0xA4), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
            if (((((struct oA4_int *)(a4))->v)) != 0) {
                for (;;) {
                }
            }
        }
    }
    return (FUN_8c27a8a0());
}

int FUN_8c102698(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[30];
    register int t0;
    register int t31;
    register int t10;
    register int t17;

    t0 = *(int *)0x8C2EB69C;
    t31 = t0;
    if (t0 == 0) {
        njInitView(((int)stk + 0));
        (((struct o44_float *)(((int)stk + 0)))->v) = 0.150000006f;
        njSetView(((int)stk + 0));
        njCnkSetEasyLight(1.0f, 1.0f, 1.0f);
        njCnkSetEasyLightIntensity(1.0f, 1.0f);
        njCnkSetEasyLightColor(1.0f, 1.0f, 1.0f);
        njControl3D(0x0);
        FUN_8c27a9f8();
        njTranslate(0x0, 0.0f, 0.0f, -1.29999995f);
        njScale(0x0, 0.0299999993f, 0.0299999993f, 0.0299999993f);
        t10 = (((struct o6E_short *)(a4))->v);
        FUN_8c0b93c4((*(int *)(((*(int *)((((short)t10 << 2) + 0x8C21DDF8))) + 0x0))), (*(int *)(((*(int *)((((short)t10 << 2) + 0x8C21DE5C))) + 0x0))), 0x1, ((((struct o74_float *)(a4))->v)));
        t17 = (((struct o6E_short *)(a4))->v);
        if ((int)0x17 > (int)(short)t17) {
            FUN_8c0b93c4((*(int *)(((*(int *)0x8C21DE54) + 0x0))), (*(int *)(((*(int *)((((short)t17 << 2) + 0x8C21DE5C))) + 0x0))), 0x1, ((((struct o74_float *)(a4))->v)));
        }
        FUN_8c27a8a0();
        t31 = (FUN_8c0b4174());
    }
    return t31;
}

float FUN_8c239904(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;
    register int t1;
    register int t2;
    register float u5;
    register int t7;
    register float u10;
    register float u14;
    register float u17;
    register float u19;
    register float u23;
    register float u27;

    { struct mv2 { int w[2]; }; *(struct mv2 *)(((int)stk + 0)) = *(struct mv2 *)(0x8C2A6648); }
    t0 = (int)((unsigned int)(a5 + 0x1) % (unsigned int)a6);
    t1 = *(int *)(((((a5 << 2) << 2) + a4) + 0x0));
    t2 = *(int *)(((a4 + ((t0 << 2) << 2)) + 0x0));
    u5 = (float)(t2 - t1);
    if (0.0f > (float)(t2 - t1)) {
        u5 = ((float)(t2 - t1) + 4.2949673e+09f);
    }
    (((struct o4_float *)(((int)stk + 0)))->v) = u5;
    t7 = *(int *)(((((a5 << 2) << 2) + a4) + 0x0));
    u10 = (float)t7;
    if ((int)t7 < 0) {
        u10 = ((float)t7 + 4.2949673e+09f);
    }
    u14 = *(float *)0x8C330644;
    u17 = *(float *)((((int)stk + 0) + (((((int)((*(int *)(((a4 + ((t0 << 2) << 2)) + 0x0))) - t7) > 0)) ? 1 : 0) << 2)));
    u19 = ((float)(*(int *)(((a4 + ((t0 << 2) << 2)) + 0x4))) * ((u14 - u10) / u17));
    u19 = u19 + ((1.0f - ((u14 - u10) / u17))) * (float)(*(int *)(((((a5 << 2) << 2) + a4) + 0x4)));
    *(unsigned int *)((a7 + 0x0)) = (int)u19;
    u23 = ((float)(*(int *)(((a4 + ((t0 << 2) << 2)) + 0x8))) * ((u14 - u10) / u17));
    u23 = u23 + ((1.0f - ((u14 - u10) / u17))) * (float)(*(int *)(((((a5 << 2) << 2) + a4) + 0x8)));
    *(unsigned int *)((a7 + 0x4)) = (int)u23;
    u27 = ((float)(*(int *)(((a4 + ((t0 << 2) << 2)) + 0xC))) * ((u14 - u10) / u17));
    u27 = u27 + ((1.0f - ((u14 - u10) / u17))) * (float)(*(int *)(((((a5 << 2) << 2) + a4) + 0xC)));
    *(unsigned int *)((a7 + 0x8)) = (int)u27;
    return (1.0f - ((u14 - u10) / u17));
}

int FUN_8c0dc6c4(int a4)
{
    register int t7;
    register int t1;
    register int t2;
    register int t3;

    BupInit();
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct oA914_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct oA91C_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct oA920_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct oA930_uint *)(a4))->v) = 0x0;
    t7 = 0xA930;
    if ((int)0x8 > (int)0x0) {
        t1 = 0x0;
        t2 = ((0x0 * 0x1514) + a4);
        t3 = 0x0;
        for (;;) {
            FUN_8c0dd070((t2 + 0x7C));
            FUN_8c0dd070((t2 + 0x580));
            FUN_8c0dd070((t2 + 0xA84));
            *(unsigned char *)(((a4 + 0x148C) + t1)) = 0xFFFFFFFF;
            *(unsigned char *)(((a4 + 0x148D) + t1)) = 0xFFFFFFFF;
            *(unsigned char *)(((a4 + 0x148E) + t1)) = 0xFFFFFFFF;
            t3 = (t3 + 0x1);
            t2 = (t2 + 0x1514);
            *(unsigned char *)(((a4 + 0x1508) + t1)) = 0xFFFFFFFF;
            *(unsigned char *)(((a4 + 0x1509) + t1)) = 0xFFFFFFFF;
            *(unsigned char *)(((a4 + 0x150A) + t1)) = 0xFFFFFFFF;
            *(unsigned char *)(((a4 + 0x1584) + t1)) = 0xFFFFFFFF;
            *(unsigned char *)(((a4 + 0x1585) + t1)) = 0xFFFFFFFF;
            t1 = (t1 + 0x1514);
            if ((int)0x8 <= (int)t3) {
                break;
            }
        }
        t7 = 0x8;
    }
    return t7;
}

int FUN_8c05bd7c(int a4)
{
    register int t0;
    register int t1;
    register float u0;

    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 != 0) {
        t1 = t0;
        if (t0 != 1) {
        } else {
            (((struct oE0_uint *)(a4))->v) = (((((struct oE0_int *)(a4))->v)) - 1);
            t0 = (((struct oE0_int *)(a4))->v);
            t1 = t0;
            if ((int)t0 < 0) {
                t1 = (FUN_8c0b408c(a4));
            }
        }
        t0 = t1;
    } else {
        u0 = (FUN_8c27cc70((int)((float)(((((struct oE0_int *)(a4))->v)) << 14) / 10.0f)));
        u0 *= -300.0f;
        (((struct oD4_float *)(a4))->v) = (u0 + 100.0f);
        FUN_8c27cc70((int)((float)(((((struct oE0_int *)(a4))->v)) << 14) / 10.0f));
        (((struct oD8_float *)(a4))->v) = 140.0f;
        (((struct oE0_uint *)(a4))->v) = (((((struct oE0_int *)(a4))->v)) - 1);
        t1 = 0xE0;
        if ((int)((((struct oE0_int *)(a4))->v)) < 0) {
            (((struct oE0_uint *)(a4))->v) = 0x19;
            (((struct oD4_float *)(a4))->v) = 100.0f;
            (((struct oD8_float *)(a4))->v) = 140.0f;
            (((struct oDC_float *)(a4))->v) = -2.0f;
            (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
            t1 = 0x6C;
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c08dc28(int a4, int a5)
{
    register int t0;
    register int t7;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    t0 = *(int *)((a5 + 0x0));
    (((struct oB4_uint *)(a4))->v) = a5;
    (((struct o9C_uint *)(a4))->v) = (*(int *)((((((struct o10_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct o98_uint *)(a4))->v) = (*(int *)((((((struct oC_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct oA0_uint *)(a4))->v) = (*(int *)((a5 + 0x2C)));
    (((struct oA4_float *)(a4))->v) = 0.0f;
    (((struct oA8_float *)(a4))->v) = 0.0f;
    t7 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t7;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o8C_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
    (((struct o90_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
    (((struct o94_float *)(a4))->v) = ((((struct o24_float *)(a5))->v));
    (((struct oAC_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, (*(int *)((((((struct o0_int *)0x8C2E4B64)->v)) + (t0 << 2))))));
    return 0xAC;
}

int FUN_8c0ed780(int a4, int a5, int a6, int a7)
{
    (((struct o7C_uchar *)(a4))->v) = 0x0;
    (((struct o7E_uchar *)(a4))->v) = 0x2;
    (((struct o7D_uchar *)(a4))->v) = 0x2;
    (((struct o9E_ushort *)(a4))->v) = 0x0;
    (((struct o80_uint *)(a4))->v) = 0xAF;
    (((struct o84_uint *)(a4))->v) = (((int (*)(int, int, int, int))(FUN_8c0be07c))(((((struct o0_int *)0x8C1D2588)->v)), ((((struct o4_int *)0x8C1D2588)->v)), 0x1, a7));
    (((struct o88_uint *)(a4))->v) = (((int (*)(int, int, int))(FUN_8c0be07c))(((((struct o0_int *)0x8C1D2588)->v)), ((((struct o4_int *)0x8C1D2588)->v)), 0x1));
    (((struct o8C_uint *)(a4))->v) = ((((struct oC_int *)0x8C1D2588)->v));
    (((struct o90_float *)(a4))->v) = 0.0f;
    (((struct o9C_ushort *)(a4))->v) = 0x0;
    (((struct o9A_ushort *)(a4))->v) = 0x0;
    (((struct o98_ushort *)(a4))->v) = 0x0;
    (((struct o94_float *)(a4))->v) = 1.0f;
    (((struct oA0_uint *)(a4))->v) = (jtColiMoveGroundMalloc(((((struct o0_int *)0x8C1D25D0)->v))));
    (((struct oA4_uint *)(a4))->v) = (jtColiMoveGroundMalloc(((((struct o14_int *)0x8C1D25D0)->v))));
    (((struct oA8_uint *)(a4))->v) = (FUN_8c0c54c0((*(int *)((((((struct o18_int *)0x8C1D2588)->v)) + 0x0)))));
    (((struct oAC_uint *)(a4))->v) = (*(int *)0x8C1842D4);
    (((struct oB0_uint *)(a4))->v) = (*(int *)0x8C184378);
    (((struct oB4_float *)(a4))->v) = 0.0f;
    return 0xB4;
}

int FUN_8c0de5ac(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    t0 = *(int *)((a5 + 0x4));
    (((struct o70_uint *)(a4))->v) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((a4 + 0x70) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x70) + 0x8)) = (*(int *)((a5 + 0x8)));
    (((struct o84_uint *)(a4))->v) = 0x0;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o7C_uint *)(a4))->v) = 0x0;
    (((struct o90_float *)(a4))->v) = 1.0f;
    (((struct o8C_float *)(a4))->v) = 1.0f;
    (((struct o88_float *)(a4))->v) = 1.0f;
    t0 = FUN_8c06fc40(0x4);
    if (t0 != 0) {
        t1 = _jtActionGet(0x62);
        if (t1 == 0) {
            for (;;) {
            }
        }
        if (((((struct o70_int *)(t1))->v)) == 2) {
            t1 = *(int *)((t0 + 0x10));
            t2 = (t1 + 0x24);
            t3 = (t1 + 0x30);
        } else {
            t1 = *(int *)((t0 + 0x10));
            t2 = (t1 + 0xC);
            t3 = (t1 + 0x18);
        }
        (((struct o98_uint *)(a4))->v) = (*(int *)(((*(int *)((t2 + 0x0))) + 0x0)));
        (((struct o9C_uint *)(a4))->v) = (*(int *)(((*(int *)((t2 + 0x8))) + 0x0)));
        (((struct oA4_uint *)(a4))->v) = (*(int *)(((*(int *)((t3 + 0x0))) + 0x0)));
        (((struct oA8_uint *)(a4))->v) = (*(int *)(((*(int *)((t3 + 0x8))) + 0x0)));
        (((struct oB0_float *)(a4))->v) = 0.0f;
    } else {
        FUN_8c0b408c(a4);
    }
    (((struct oA0_float *)(a4))->v) = 0.0f;
    (((struct oAC_float *)(a4))->v) = 0.0f;
    return 0xAC;
}

int FUN_8c044330(int a4)
{
    int t0;
    register int t1;
    int t2;
    register int t3;
    int t4;
    register int t5;

    t1 = *(int *)((a4 + 0x18));
    t2 = (((struct o70_int *)(t1))->v);
    if ((t2 != 11) && (t2 != 10)) {
        t2 = a4;
    } else {
        FUN_8c0b408c(a4);
    }
    (((struct o70_uint *)(a4))->v) = (((((struct o70_int *)(a4))->v)) - 1);
    if (((int)((((struct o70_int *)(a4))->v)) > 0) && (t0 = (((struct o70_int *)(t1))->v), t0 != 5)) {
        t0 = (a4 + 0x70);
        t1 = t2;
        t2 = 0x0;
        t3 = 0x0;
        for (;;) {
            if (((((struct o74_int *)(a4))->v)) == (*(int *)((t2 + 0x8C1803C8)))) {
                t1 = 0x1A;
                t4 = (_jtActionGet(t1));
                t1 = 0x127;
                t5 = _jtActionGetFreeID(t1, 0x1B9);
                if (((int)t5 >= 0) && (t4 != 0)) {
                    t0 = 0x0;
                    t1 = t4;
                    _jtActionSetInit(t1, 0x8C044498, 0x8C0445F8, 0x8C04441C, (t0), 0x80, (t5), (((((struct o6C_int *)(a4))->v))), (t0));
                }
            } else {
                t4 = t0;
                t5 = t1;
            }
            t3 = (t3 + 0x1);
            t0 = t4;
            t1 = t5;
            t2 = (t2 + 0x4);
            if ((unsigned int)0x4 <= (unsigned int)t3) {
                break;
            }
        }
        (((struct o74_uint *)(a4))->v) = (((((struct o74_int *)(a4))->v)) + 0x1);
        t0 = 0x74;
    } else {
        t0 = (FUN_8c0b408c(a4));
    }
    return t0;
}

int FUN_8c05b8e0(int a4)
{
    register int t0;
    register int t1;
    register float u0;

    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 != 0) {
        t1 = t0;
        if (t0 != 1) {
        } else {
            (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) - 1);
            t0 = (((struct o84_int *)(a4))->v);
            t1 = t0;
            if ((int)t0 < 0) {
                t1 = (FUN_8c0b408c(a4));
            }
        }
        t0 = t1;
    } else {
        u0 = (FUN_8c27cc70((int)((float)(((((struct o84_int *)(a4))->v)) << 14) / 10.0f)));
        u0 *= -300.0f;
        (((struct o78_float *)(a4))->v) = (u0 + 100.0f);
        FUN_8c27cc70((int)((float)(((((struct o84_int *)(a4))->v)) << 14) / 10.0f));
        (((struct o7C_float *)(a4))->v) = 96.0f;
        (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) - 1);
        t1 = 0x84;
        if ((int)((((struct o84_int *)(a4))->v)) < 0) {
            (((struct o84_uint *)(a4))->v) = 0xC;
            (((struct o78_float *)(a4))->v) = 100.0f;
            (((struct o7C_float *)(a4))->v) = 96.0f;
            (((struct o80_float *)(a4))->v) = -2.0f;
            (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
            t1 = 0x6C;
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0e3460(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    t0 = *(int *)((a5 + 0x0));
    t1 = *(int *)((a5 + 0x4));
    (((struct o74_uint *)(a4))->v) = t0;
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t1;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)((a5 + 0x8)));
    (((struct o88_uint *)(a4))->v) = 0x0;
    (((struct o84_uint *)(a4))->v) = 0x0;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o94_float *)(a4))->v) = 1.0f;
    (((struct o90_float *)(a4))->v) = 1.0f;
    (((struct o8C_float *)(a4))->v) = 1.0f;
    t1 = FUN_8c06fc40(0x1F);
    if (t1 != 0) {
        t0 = *(int *)((t1 + 0x10));
        (((struct o9C_uint *)(a4))->v) = (*(int *)(((*(int *)(((t0 + 0x30) + 0x0))) + 0x0)));
        (((struct o98_uint *)(a4))->v) = (*(int *)(((*(int *)(((t0 + 0x30) + 0x4))) + 0x0)));
        (((struct oA0_uint *)(a4))->v) = (*(int *)(((*(int *)(((t0 + 0x3C) + 0x0))) + 0x0)));
        (((struct o98_uint *)(a4))->v) = (*(int *)(((*(int *)(((t0 + 0x3C) + 0x4))) + 0x0)));
    } else {
        FUN_8c0b408c(a4);
    }
    (((struct oA4_uint *)(a4))->v) = ((((struct o9C_int *)(a4))->v));
    (((struct oA8_uint *)(a4))->v) = 0x0;
    (((struct oAC_float *)(a4))->v) = (((float)(rand()) / 32768.0f) * 25.0f);
    (((struct oB0_float *)(a4))->v) = 0.0f;
    return 0xB0;
}

int FUN_8c0e4be0(int a4, int a5)
{
    register int t0;
    register int t5;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    t0 = *(int *)((a5 + 0x0));
    (((struct oB8_uint *)(a4))->v) = a5;
    (((struct o9C_uint *)(a4))->v) = (*(int *)(((t0 << 2) + 0x8C1BD754)));
    (((struct o98_uint *)(a4))->v) = (*(int *)(((t0 << 2) + 0x8C1BD86C)));
    (((struct oA0_uint *)(a4))->v) = (*(int *)((a5 + 0x2C)));
    (((struct oA4_float *)(a4))->v) = 0.0f;
    t5 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t5;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o8C_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
    (((struct o90_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
    (((struct o94_float *)(a4))->v) = ((((struct o24_float *)(a5))->v));
    (((struct oA8_uint *)(a4))->v) = (jtColiMoveGroundMalloc((*(int *)(((t0 << 2) + 0x8C1BD984)))));
    (((struct oB0_uint *)(a4))->v) = (jtColiObjectMalloc(0x8, 0x1, 0x0, 0x8CD79538));
    return 0xB0;
}

int FUN_8c0f4334(int a4)
{
    int stk[16];
    register float u1;
    register float u2;
    register float u3;
    register float u4;

    njControl3D(0x0);
    u1 = (((struct o70_float *)(a4))->v);
    u2 = (((struct o74_float *)(a4))->v);
    u3 = (((struct o78_float *)(a4))->v);
    u4 = (((struct o7C_float *)(a4))->v);
    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = 0.0f;
    (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o8_float *)(((int)stk + 0)))->v) = 10.0f;
    *(unsigned int *)(((int)stk + 12)) = ((((((int)(u1 * 255.0f) << 16) << 8) | ((int)(u2 * 255.0f) << 16)) | ((int)(u3 * 255.0f) << 8)) | (int)(u4 * 255.0f));
    (((struct o10_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o14_float *)(((int)stk + 0)))->v) = 480.0f;
    (((struct o18_float *)(((int)stk + 0)))->v) = 10.0f;
    *(unsigned int *)(((int)stk + 28)) = ((((((int)(u1 * 255.0f) << 16) << 8) | ((int)(u2 * 255.0f) << 16)) | ((int)(u3 * 255.0f) << 8)) | (int)(u4 * 255.0f));
    (((struct o20_float *)(((int)stk + 0)))->v) = 640.0f;
    (((struct o24_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o28_float *)(((int)stk + 0)))->v) = 10.0f;
    *(unsigned int *)(((int)stk + 44)) = ((((((int)(u1 * 255.0f) << 16) << 8) | ((int)(u2 * 255.0f) << 16)) | ((int)(u3 * 255.0f) << 8)) | (int)(u4 * 255.0f));
    (((struct o30_float *)(((int)stk + 0)))->v) = 640.0f;
    (((struct o34_float *)(((int)stk + 0)))->v) = 480.0f;
    (((struct o38_float *)(((int)stk + 0)))->v) = 10.0f;
    *(unsigned int *)(((int)stk + 60)) = ((((((int)(u1 * 255.0f) << 16) << 8) | ((int)(u2 * 255.0f) << 16)) | ((int)(u3 * 255.0f) << 8)) | (int)(u4 * 255.0f));
    return (njDrawPolygon(((int)stk + 0), 0x4, 0x1));
}

float FUN_8c10063c(int a4, int a5)
{
    register int t0;
    register float u0;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    t0 = *(int *)((a5 + 0x0));
    (((struct oB0_uint *)(a4))->v) = a5;
    (((struct oA0_uint *)(a4))->v) = (*(int *)((((((struct oC_int *)0x8C2E4B68)->v)) + (t0 << 2))));
    (((struct oA4_uint *)(a4))->v) = (*(int *)((((((struct o4_int *)0x8C2E4B68)->v)) + (t0 << 2))));
    (((struct o98_uint *)(a4))->v) = (*(int *)((((((struct o8_int *)0x8C2E4B68)->v)) + (t0 << 2))));
    (((struct o9C_uint *)(a4))->v) = (*(int *)((((((struct o0_int *)0x8C2E4B68)->v)) + (t0 << 2))));
    (((struct oAC_float *)(a4))->v) = 0.0f;
    (((struct oA8_uint *)(a4))->v) = (*(int *)((a5 + 0x2C)));
    t0 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o8C_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
    (((struct o90_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
    u0 = (((struct o24_float *)(a5))->v);
    (((struct o94_float *)(a4))->v) = u0;
    return u0;
}

int FUN_8c0470c4(int a4, int a5)
{
    register int t0;
    register int t1;

    (((struct o84_uint *)(a4))->v) = (*(int *)0x8C184328);
    (((struct o88_uint *)(a4))->v) = (*(int *)0x8C1843CC);
    (((struct o8C_float *)(a4))->v) = 0.0f;
    t0 = *(int *)(((a5 + 0x78) + 0x4));
    (((struct o6C_uint *)(a4))->v) = ((((struct o78_int *)(a5))->v));
    *(unsigned int *)(((a4 + 0x6C) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x6C) + 0x8)) = (*(int *)(((a5 + 0x78) + 0x8)));
    (((struct o78_float *)(a4))->v) = (((((struct o78_float *)(a5))->v)) - ((((struct o9C_float *)(a5))->v)));
    (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a5))->v)) - ((((struct oA0_float *)(a5))->v)));
    (((struct o80_float *)(a4))->v) = (((((struct o80_float *)(a5))->v)) - ((((struct oA4_float *)(a5))->v)));
    (((struct o90_float *)(a4))->v) = ((FUN_8c27c4cc((a4 + 0x78))) / 2.22222233f);
    t0 = *(int *)(((*(int *)((a5 + 0x18))) + 0x4));
    if (t0 == 106) {
        t1 = (FUN_8c0b4180(a4, 0x200, t0));
    } else {
        t1 = (FUN_8c0b4180(a4, 0x1000, t0));
    }
    return t1;
}

int FUN_8c05aec8(int a4, int a5)
{
    register int t0;

    t0 = *(int *)((a5 + 0x0));
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o98_uint *)(a4))->v) = (*(int *)(((t0 << 2) + 0x8C1BDD3C)));
    (((struct o9C_uint *)(a4))->v) = (*(int *)(((t0 << 2) + 0x8C1BDD58)));
    (((struct oA4_uint *)(a4))->v) = (*(int *)(((t0 << 2) + 0x8C1BDD74)));
    (((struct oA8_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, (*(int *)(((t0 << 2) + 0x8C1BDD90)))));
    t0 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o8C_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
    (((struct o90_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
    (((struct o94_float *)(a4))->v) = ((((struct o24_float *)(a5))->v));
    (((struct oC4_float *)(a4))->v) = 10.0f;
    (((struct oD4_uint *)(a4))->v) = 0x1C;
    (((struct oCC_uint *)(a4))->v) = 0x0;
    return (FUN_8c05b248(a4));
}

int FUN_8c05bbec(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;

    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 != 0) {
        t1 = t0;
        if (t0 != 1) {
        } else {
            (((struct o8C_uint *)(a4))->v) = (((((struct o8C_int *)(a4))->v)) - 1);
            t0 = (((struct o8C_int *)(a4))->v);
            t2 = t0;
            if ((int)t0 < 0) {
                t2 = (FUN_8c0b408c(a4));
            }
            t1 = t2;
        }
        t0 = t1;
    } else {
        u0 = (FUN_8c27cc70((int)((float)(((((struct o88_int *)(a4))->v)) << 14) / 10.0f)));
        u0 *= -300.0f;
        (((struct o7C_float *)(a4))->v) = (u0 + 100.0f);
        FUN_8c27cc70((int)((float)(((((struct o88_int *)(a4))->v)) << 14) / 10.0f));
        (((struct o80_float *)(a4))->v) = 140.0f;
        (((struct o88_uint *)(a4))->v) = (((((struct o88_int *)(a4))->v)) - 1);
        t1 = (((struct o88_int *)(a4))->v);
        t2 = t1;
        if ((int)t1 < 0) {
            (((struct o7C_float *)(a4))->v) = 100.0f;
            (((struct o80_float *)(a4))->v) = 140.0f;
            (((struct o84_float *)(a4))->v) = -2.0f;
            (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
            t2 = 0x6C;
        }
        t0 = t2;
    }
    return t0;
}

int FUN_8c0f6f6c(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = _jtActionGet(0x6);
    if ((unsigned char)(*(signed char *)0x8C110685) != 1) {
        (((struct o7C_uint *)(t0))->v) = 0x4;
        (((struct o80_uint *)(t0))->v) = 0x0;
    } else {
        (((struct o7C_uint *)(t0))->v) = 0x5;
        (((struct o80_uint *)(t0))->v) = 0x0;
    }
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o84_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    FUN_8c0ef864();
    t0 = 0xF;
    if ((int)0xF > (int)0x0) {
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            t5 = *(int *)((t2 + 0x8C106ED8));
            *(unsigned int *)((t2 + 0x8C106FC8)) = t5;
            *(float *)(((t2 + 0x8C107004) + 0x0)) = 0.0f;
            t3 = *(int *)(((t2 + 0x8C106ED8) + 0x4));
            t1 = (t1 + 0x2);
            *(unsigned int *)(((t2 + 0x8C106FC8) + 0x4)) = t3;
            (((struct o4_float *)((t2 + 0x8C107004)))->v) = 0.0f;
            t4 = ((t2 + 0x8C107004) + 0x4);
            t2 = (t2 + 0x8);
            if ((int)0xD <= (int)t1) {
                break;
            }
        }
        t2 = t3;
        t3 = t1;
        t6 = t4;
        t4 = t5;
        t5 = (t1 << 2);
        for (;;) {
            if ((int)0xF <= (int)t3) {
                break;
            }
            t2 = 0x8C106ED8;
            t4 = (*(int *)((t5 + t2)));
            t6 = t5;
            t6 = (t6 + 0x8C107004);
            t2 = 0x8C106FC8;
            *(unsigned int *)((t5 + t2)) = t4;
            t3 = (t3 + 0x1);
            *(float *)((t6 + 0x0)) = 0.0f;
            t5 = (t5 + 0x4);
        }
        t0 = t2;
    }
    return t0;
}

int FUN_8c096818(int a4)
{
    int stk[4];
    register int t1;
    register int t3;
    register int t6;
    register int t34;
    register int t7;
    register int t9;
    register int t12;
    register float u14;
    register float u15;

    t1 = (((struct o4_int *)0x8C1BBD60)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1BBD60)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1BBD60)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1BBD60)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t3;
    t6 = FUN_8c0c3ed4(((((struct o70_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)));
    t34 = t6;
    if (t6 != 0) {
        t7 = FUN_8c0c3d08((a4 + 0x70));
        t34 = t7;
        if (t7 != 0) {
            FUN_8c0c4a40();
            t9 = (((struct o88_int *)(a4))->v);
            t34 = t9;
            if (t9 != 0) {
                t12 = (((struct o90_int *)(a4))->v);
                t34 = t12;
                if (t12 != 0) {
                    u14 = (((struct o94_float *)(a4))->v);
                    if (u14 > 50.0f) {
                        u15 = (u14 + -50.0f);
                        u15 = -u15;
                        *(float *)(((int)stk + 0)) = (u15 / 28.0f);
                        njControl3D(0xC20);
                        FUN_8c272f22(0xFFFFFFFF, 0x800);
                        FUN_8c272f2c(((int)stk + 0));
                    } else {
                        njControl3D(0x0);
                    }
                    njSetTexture(((((struct o8C_int *)(a4))->v)));
                    t34 = (FUN_8c0b93c4(((((struct o88_int *)(a4))->v)), ((((struct o90_int *)(a4))->v)), 0x0, ((((struct o94_float *)(a4))->v))));
                }
            }
        }
    }
    return t34;
}

int FUN_8c0dde44(int a4)
{
    int stk[4];
    register int t1;
    register int t3;
    register int t6;
    register int t34;
    register int t7;
    register int t9;
    register int t12;
    register float u14;
    register float u15;

    t1 = (((struct o4_int *)0x8C1D0D38)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1D0D38)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1D0D38)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1D0D38)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t3;
    t6 = FUN_8c0c3ed4(((((struct o70_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)));
    t34 = t6;
    if (t6 != 0) {
        t7 = FUN_8c0c3d08((a4 + 0x70));
        t34 = t7;
        if (t7 != 0) {
            FUN_8c0c4a40();
            t9 = (((struct o88_int *)(a4))->v);
            t34 = t9;
            if (t9 != 0) {
                t12 = (((struct o90_int *)(a4))->v);
                t34 = t12;
                if (t12 != 0) {
                    u14 = (((struct o94_float *)(a4))->v);
                    if (u14 > 16.0f) {
                        u15 = (u14 + -16.0f);
                        u15 = -u15;
                        *(float *)(((int)stk + 0)) = (u15 / 12.0f);
                        njControl3D(0xC20);
                        FUN_8c272f22(0xFFFFFFFF, 0x800);
                        FUN_8c272f2c(((int)stk + 0));
                    } else {
                        njControl3D(0x0);
                    }
                    njSetTexture(((((struct o8C_int *)(a4))->v)));
                    t34 = (FUN_8c0b93c4(((((struct o88_int *)(a4))->v)), ((((struct o90_int *)(a4))->v)), 0x0, ((((struct o94_float *)(a4))->v))));
                }
            }
        }
    }
    return t34;
}

int FUN_8c0eec44(int a4, int a5)
{
    int stk[13];
    register int t1;
    register int t3;
    register int t5;
    register int t9;

    t1 = (((struct o4_int *)0x8C1E2D30)->v);
    *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct o0_int *)0x8C1E2D30)->v));
    *(unsigned int *)((((int)stk + 8) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1E2D30)->v);
    *(unsigned int *)((((int)stk + 8) + 0x8)) = ((((struct o8_int *)0x8C1E2D30)->v));
    *(unsigned int *)((((int)stk + 8) + 0xC)) = t3;
    t5 = (((struct o14_int *)0x8C1E2D30)->v);
    *(unsigned int *)((((int)stk + 8) + 0x10)) = ((((struct o10_int *)0x8C1E2D30)->v));
    *(unsigned int *)((((int)stk + 8) + 0x14)) = t5;
    (((struct o6C_uint *)(a4))->v) = (*(int *)0x8C18432C);
    (((struct o70_uint *)(a4))->v) = (*(int *)0x8C1843D0);
    t9 = *(int *)((a5 + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t9;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)((a5 + 0x8)));
    (((struct o78_float *)(a4))->v) = (*(float *)(((((FUN_8c0c2c54()) << 2) + ((int)stk + 8)) + 0x0)));
    (((struct o80_float *)(a4))->v) = 0.0f;
    (((struct o84_uint *)(a4))->v) = 0x0;
    if ((*(int *)0x8C2AFEA0) == 0) {
        *(int *)((int)stk + 4) = 0xFFFFFFFF;
        *(int *)((int)stk + 0) = 0x24;
        (((struct o84_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, a5, 0x10, 0x24, 0xFFFFFFFF));
    }
    return (FUN_8c0eedfc(a4));
}

float FUN_8c0f5250(int a4)
{
    register int t0;
    register int t1;
    register float u28;

    t0 = FUN_8c02f26c(0x0);
    t1 = *(int *)0x8C2E65D0;
    if ((t1 & 0xC) != 0) {
        FUN_8c0b408c(a4);
        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF);
    } else {
        if ((t1 & 0xC0) != 0) {
            (((struct o70_uint *)(a4))->v) = (0x1 - ((((struct o70_int *)(a4))->v)));
            _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
        } else {
            if (((*(float *)0x8C2E6590) > (((((struct o74_float *)(a4))->v)) + 0.5f)) && (((t0 & 0x8) != 0) || ((t0 & 0x4) != 0))) {
                (((struct o70_uint *)(a4))->v) = (0x1 - ((((struct o70_int *)(a4))->v)));
                _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
            }
        }
    }
    u28 = *(float *)0x8C2E6590;
    (((struct o74_float *)(a4))->v) = u28;
    return u28;
}

void FUN_8c02d04c(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    if (((int)t0 <= (int)0x5) && ((int)t0 >= 0)) {
        switch ((t0 << 2)) {
            case 0:
            {
                (((struct o6C_uint *)(a4))->v) = 0x1;
            }
                break;
            case 4:
            case 12:
            case 20:
            {
            }
                break;
            case 8:
            {
                if (((((struct o70_int *)(a4))->v)) != ((((struct o274_int *)(a4))->v))) {
                    if ((*(int *)0x8C2EB97C) == 0) {
                        t0 = (((struct o278_int *)(a4))->v);
                        (((struct o278_uint *)(a4))->v) = (t0 + 0x1);
                        t1 = FUN_8c013de0(t0, 0x3);
                        if (t1 == 0) {
                            FUN_8c02d1b4(a4);
                        }
                    } else {
                        (((struct o278_uint *)(a4))->v) = (((((struct o278_int *)(a4))->v)) + 0x1);
                        FUN_8c02d1b4(a4);
                    }
                } else {
                    (((struct o6C_uint *)(a4))->v) = 0x3;
                }
            }
                break;
            default:
            {
                (((struct o294_uint *)(a4))->v) = (((((struct o294_int *)(a4))->v)) + 0x1);
                if ((int)((((struct o294_int *)(a4))->v)) >= (int)((((struct o290_int *)(a4))->v))) {
                    (((struct o294_uint *)(a4))->v) = 0x0;
                    (((struct o6C_uint *)(a4))->v) = 0x2;
                }
            }
                break;
        }
    }
}

int FUN_8c04c840(int a4)
{
    int t0;
    register int t1;
    register int t2;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = t0;
    if ((t0 != 0) && (t0 != 1)) {
        if (t0 != 2) {
            t2 = t0;
            if (t0 != 3) {
            } else {
                if (!(31.0f > (*(float *)0x8C2C6EF8))) {
                    *(float *)0x8C2C6EF8 = 0.0f;
                    (((struct o6C_uint *)(a4))->v) = 0x0;
                }
                if ((int)0xA > (int)0x0) {
                    t0 = 0x0;
                    for (;;) {
                        FUN_8c04c9f4(0x8C2C55F8, 0x8C181250, (*(float *)0x8C2C6EF8));
                        t0 = (t0 + 0x1);
                        *(float *)0x8C2C6EF8 = ((*(float *)0x8C2C6EF8) + 0.100000001f);
                        if ((int)0xA <= (int)t0) {
                            break;
                        }
                    }
                }
                t2 = (FUN_8c04ce10(0x8C2C55F8));
            }
            t0 = t2;
        } else {
            if (!(31.0f > (*(float *)0x8C2C6EF8))) {
                *(float *)0x8C2C6EF8 = 0.0f;
                (((struct o6C_uint *)(a4))->v) = 0x0;
            }
            if ((int)0xA > (int)0x0) {
                t2 = 0x0;
                for (;;) {
                    FUN_8c04ca74(0x8C2C55F8, 0x8C181250, (*(float *)0x8C2C6EF8));
                    t2 = (t2 + 0x1);
                    *(float *)0x8C2C6EF8 = ((*(float *)0x8C2C6EF8) + 0.100000001f);
                    if ((int)0xA <= (int)t2) {
                        break;
                    }
                }
            }
            t0 = (FUN_8c04ce48(0x8C2C55F8));
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c07d40c(int a4)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = (((struct oA8_int *)(((((struct oA4_int *)(a4))->v))))->v);
    t1 = (t0 & 0x121);
    if ((t0 & 0x121) == 0) {
        t0 = FUN_8c06def0(((((struct o8C_int *)(a4))->v)), ((((struct o0_float *)0x8C1B9964)->v)), ((((struct o8_float *)0x8C1B9964)->v)));
        if (t0 == 0) {
            t1 = (((struct o6C_int *)(a4))->v);
            t3 = t1;
            if (t1 == 3) {
                (((struct o88_uint *)(a4))->v) = (((((struct o88_int *)(a4))->v)) | 0x20);
                t3 = (FUN_8c0b408c(a4));
            }
            t1 = t3;
        } else {
            if (t0 == 1) {
                if (((((struct o6C_int *)(a4))->v)) == 1) {
                    (((struct o90_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B760C)->v));
                } else {
                    (((struct o90_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B760C)->v));
                }
            } else {
                if (((((struct o6C_int *)(a4))->v)) == 1) {
                    (((struct o90_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B760C)->v));
                } else {
                    (((struct o90_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B760C)->v));
                }
            }
            njSetTexture(((((struct o94_int *)(a4))->v)));
            t1 = (FUN_8c0b93c4(((((struct o90_int *)(a4))->v)), ((((struct o98_int *)(a4))->v)), 0x0, ((((struct oA0_float *)(a4))->v))));
        }
    }
    return t1;
}

int FUN_8c0dc0e8(int a4)
{
    register int t0;
    register int t1;
    register float u0;

    t0 = FUN_8c0c3eac(((((struct oA8_float *)(a4))->v)), ((((struct oB0_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0xA8));
        t1 = t0;
        if (t0 != 0) {
            jtTranslate(((((struct oA8_float *)(a4))->v)), ((((struct oAC_float *)(a4))->v)), ((((struct oB0_float *)(a4))->v)));
            u0 = (((struct oB4_float *)(a4))->v);
            FUN_8c104670(u0, u0, u0);
            t0 = (((struct o94_int *)(a4))->v);
            t1 = t0;
            if (t0 != 0) {
                njControl3D(0x0);
                njSetTexture(((((struct o98_int *)(a4))->v)));
                FUN_8c0b93c4(((((struct o94_int *)(a4))->v)), ((((struct o9C_int *)(a4))->v)), 0x1, ((((struct oB8_float *)(a4))->v)));
                t0 = (((struct oA0_int *)(a4))->v);
                t1 = t0;
                if (t0 != 0) {
                    njControl3D(0x2000);
                    t1 = (FUN_8c0b93c4(((((struct oA0_int *)(a4))->v)), ((((struct oA4_int *)(a4))->v)), 0x4, ((((struct oB8_float *)(a4))->v))));
                }
            }
        }
    }
    return t1;
}

int FUN_8c0dc51c(int a4)
{
    register int t0;
    register int t1;
    register float u0;

    t0 = FUN_8c0c3eac(((((struct oA8_float *)(a4))->v)), ((((struct oB0_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0xA8));
        t1 = t0;
        if (t0 != 0) {
            jtTranslate(((((struct oA8_float *)(a4))->v)), ((((struct oAC_float *)(a4))->v)), ((((struct oB0_float *)(a4))->v)));
            u0 = (((struct oB4_float *)(a4))->v);
            FUN_8c104670(u0, u0, u0);
            t0 = (((struct o94_int *)(a4))->v);
            t1 = t0;
            if (t0 != 0) {
                njControl3D(0x0);
                njSetTexture(((((struct o98_int *)(a4))->v)));
                FUN_8c0b93c4(((((struct o94_int *)(a4))->v)), ((((struct o9C_int *)(a4))->v)), 0x0, ((((struct oB8_float *)(a4))->v)));
                t0 = (((struct oA0_int *)(a4))->v);
                t1 = t0;
                if (t0 != 0) {
                    njControl3D(0x2000);
                    t1 = (FUN_8c0b93c4(((((struct oA0_int *)(a4))->v)), ((((struct oA4_int *)(a4))->v)), 0x4, ((((struct oB8_float *)(a4))->v))));
                }
            }
        }
    }
    return t1;
}

int FUN_8c08964c(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;

    t1 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o6C_int *)(a4))->v)) << 2) + 0x8C1BAADC)))))(a4, a5, a6, a7);
    if (((((((struct oA0_int *)(a4))->v)) & 0x1) != 0) && ((t0 = (((struct o6C_int *)(a4))->v), t0 != 1) && (t0 != 2))) {
        t1 = t0;
    } else {
        t0 = (((struct oC8_int *)(a4))->v);
        if (t0 != 0) {
            if (((((struct oA8_int *)(t0))->v)) != 0) {
                FUN_8c0b408c(t0);
                (((struct oC8_uint *)(a4))->v) = 0x0;
            } else {
                FUN_8c02d310(t0, (a4 + 0x70));
            }
        }
        FUN_8c27a9f8();
        njTranslateEx((a4 + 0x70));
        FUN_8c1045cc(((((struct o98_int *)(a4))->v)));
        FUN_8c1045a0((-((((struct o94_int *)(a4))->v))));
        FUN_8c1045f8((-((((struct o9C_int *)(a4))->v))));
        FUN_8c1045a0(0x4000);
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
        FUN_8c2766d4((a4 + 0x2C));
        FUN_8c27a8a0();
        t0 = (((struct o6C_int *)(a4))->v);
        t1 = t0;
        if (t0 == 2) {
            t1 = (FUN_8c089b94(a4));
        }
    }
    return t1;
}

int FUN_8c0e7760(int a4, int a5)
{
    register int t2;

    FUN_8c0e79d4(a4, a5);
    FUN_8c0e8c04();
    t2 = (((struct o6C_int *)(a4))->v);
    if (((int)t2 <= (int)0x9) && ((int)t2 >= (int)0x1)) {
        switch (((t2 - 0x1) << 2)) {
            case 0:
            {
            }
                break;
            case 4:
            {
                FUN_8c0e7b9c(a4);
            }
                break;
            case 8:
            {
                FUN_8c0e7cbc(a4);
            }
                break;
            case 12:
            {
                FUN_8c0e7d3c(a4);
            }
                break;
            case 16:
            {
                thunk_FUN_8c0b23e8(a4);
            }
                break;
            case 20:
            {
                FUN_8c0e7f10(a4);
                FUN_8c0e7dfc(a4);
            }
                break;
            case 24:
            {
                FUN_8c0e7f10(a4);
            }
                break;
            case 28:
            {
                FUN_8c0e7ef0(a4);
            }
                break;
            default:
            {
                FUN_8c0e83b0(a4);
            }
                break;
        }
    }
    return (FUN_8c0e8bc8(a4));
}

int FUN_8c0f05ac(int a4, int a5)
{
    register int t0;
    register int t5;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    t0 = *(int *)((a5 + 0x0));
    (((struct oB8_uint *)(a4))->v) = a5;
    (((struct o9C_uint *)(a4))->v) = (*(int *)(((t0 << 2) + 0x8C1BD754)));
    (((struct o98_uint *)(a4))->v) = (*(int *)(((t0 << 2) + 0x8C1BD86C)));
    (((struct oA0_uint *)(a4))->v) = (*(int *)((a5 + 0x2C)));
    (((struct oA4_float *)(a4))->v) = 0.0f;
    t5 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t5;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o8C_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
    (((struct o90_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
    (((struct o94_float *)(a4))->v) = ((((struct o24_float *)(a5))->v));
    (((struct oB0_uint *)(a4))->v) = (jtColiObjectMalloc(0x8, 0x1, 0x0, (*(int *)(((t0 << 2) + 0x8C1BD984)))));
    return 0xB0;
}

int FUN_8c0fd964(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;

    t0 = FUN_8c0c3efc(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        njControl3D(0x400);
        t0 = (((struct oA0_int *)(a4))->v);
        t2 = (((struct o98_int *)(a4))->v);
        u0 = FUN_8c0c35b8((a4 + 0x74));
        u1 = *(float *)0x8C20D7BC;
        t3 = t2;
        t2 = t0;
        if (!((u1 * u1) > u0)) {
            t3 = ((((struct o9C_int *)(a4))->v));
            t2 = ((((struct oA4_int *)(a4))->v));
        }
        njSetTexture(t3);
        t0 = (((struct oA8_int *)(a4))->v);
        if (t0 != 0) {
            if ((((((struct o70_int *)(a4))->v)) & 0x4) != 0) {
                t3 = (FUN_8c0b93c4(t2, t0, 0x2, ((((struct oAC_float *)(a4))->v))));
            } else {
                t3 = (FUN_8c0b93c4(t2, t0, 0x1, ((((struct oAC_float *)(a4))->v))));
            }
            t0 = t3;
        } else {
            if ((((((struct o70_int *)(a4))->v)) & 0x4) != 0) {
                t3 = (FUN_8c0ca95c(t2, 500.0f));
            } else {
                t3 = (FUN_8c0ca8a4(t2, 500.0f));
            }
            t0 = t3;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c027904(int a4, int a5)
{
    register int t0;

    t0 = *(int *)((a5 + 0x4));
    (((struct o7C_uint *)(a4))->v) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((a4 + 0x7C) + 0x4)) = t0;
    t0 = *(int *)((a5 + 0xC));
    *(unsigned int *)(((a4 + 0x7C) + 0x8)) = (*(int *)((a5 + 0x8)));
    *(unsigned int *)(((a4 + 0x7C) + 0xC)) = t0;
    t0 = *(int *)((a5 + 0x14));
    *(unsigned int *)(((a4 + 0x7C) + 0x10)) = (*(int *)((a5 + 0x10)));
    *(unsigned int *)(((a4 + 0x7C) + 0x14)) = t0;
    t0 = *(int *)((a5 + 0x1C));
    *(unsigned int *)(((a4 + 0x7C) + 0x18)) = (*(int *)((a5 + 0x18)));
    *(unsigned int *)(((a4 + 0x7C) + 0x1C)) = t0;
    t0 = *(int *)((a5 + 0x24));
    *(unsigned int *)(((a4 + 0x7C) + 0x20)) = (*(int *)((a5 + 0x20)));
    *(unsigned int *)(((a4 + 0x7C) + 0x24)) = t0;
    t0 = *(int *)((a5 + 0x2C));
    *(unsigned int *)(((a4 + 0x7C) + 0x28)) = (*(int *)((a5 + 0x28)));
    *(unsigned int *)(((a4 + 0x7C) + 0x2C)) = t0;
    t0 = *(int *)((a5 + 0x34));
    *(unsigned int *)(((a4 + 0x7C) + 0x30)) = (*(int *)((a5 + 0x30)));
    *(unsigned int *)(((a4 + 0x7C) + 0x34)) = t0;
    *(unsigned int *)(((a4 + 0x7C) + 0x38)) = (*(int *)((a5 + 0x38)));
    t0 = (((struct o84_int *)(a4))->v);
    if ((t0 == 2) || ((t0 == 3) || (t0 == 4))) {
        (((struct o70_uint *)(a4))->v) = ((*(int *)((a5 + 0x0))) + 0x20);
        (((struct o78_uint *)(a4))->v) = ((unsigned char)(unsigned char)(*(signed char *)((((((struct o70_int *)(a4))->v)) + 0x0))) & 0xFFFFFF7F);
    }
    FUN_8c027d88(a4);
    (((struct oB8_uint *)(a4))->v) = 0x1;
    return (_jtActionSetInit(a4, 0x8C0199E0, 0x8C019DEC, 0x8C01907C, 0x8C0198C4, 0x8B4, (((((struct o90_int *)(a4))->v))), a5, 0x0));
}

int FUN_8c0350fc(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c034f18();
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_float *)(a4))->v) = 24.0f;
    (((struct o74_float *)(a4))->v) = 356.0f;
    (((struct o98_uint *)(a4))->v) = (FUN_8c0422f8());
    (((struct o9C_uint *)(a4))->v) = (FUN_8c042310());
    t1 = FUN_8c0422e0();
    if (t1 != 0) {
        (((struct o78_uint *)(a4))->v) = 0x0;
    } else {
        (((struct o78_uint *)(a4))->v) = 0x5;
    }
    (((struct oA0_uint *)(a4))->v) = (FUN_8c034f74(t0));
    (((struct o80_uint *)(a4))->v) = (*(int *)(((*(int *)(((t0 << 2) + 0x8C179EFC))) + ((*(int *)(((t0 << 2) + 0x8C179F14))) << 2))));
    (((struct o94_uint *)(a4))->v) = (*(int *)(((t0 << 2) + 0x8C17A2EC)));
    (((struct o84_uint *)(a4))->v) = 0x0;
    (((struct o88_uint *)(a4))->v) = 0x0;
    (((struct o8C_uint *)(a4))->v) = 0x0;
    (((struct o90_uint *)(a4))->v) = 0x0;
    t0 = _jtActionGet(0x217);
    *(unsigned int *)0x8C2C5004 = t0;
    t1 = t0;
    if (t0 != 0) {
        t1 = (FUN_8c0210ec());
    }
    return t1;
}

int FUN_8c0ab358(int a4)
{
    int stk[4];
    register int t1;
    register int t3;
    register int t6;
    register int t32;
    register int t7;
    register int t9;
    register int t12;
    register float u14;
    register float u15;

    t1 = (((struct o4_int *)0x8C1CB040)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1CB040)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1CB040)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1CB040)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t3;
    t6 = FUN_8c0c3ed4(((((struct o70_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)));
    t32 = t6;
    if (t6 != 0) {
        t7 = FUN_8c0c3d08((a4 + 0x70));
        t32 = t7;
        if (t7 != 0) {
            FUN_8c0c4a40();
            t9 = (((struct o88_int *)(a4))->v);
            t32 = t9;
            if (t9 != 0) {
                t12 = (((struct o8C_int *)(a4))->v);
                t32 = t12;
                if (t12 != 0) {
                    u14 = (((struct o90_float *)(a4))->v);
                    if (u14 > 9.0f) {
                        u15 = (u14 + -9.0f);
                        u15 = -u15;
                        *(float *)(((int)stk + 0)) = (u15 / 5.0f);
                        njControl3D(0xC20);
                        FUN_8c272f22(0xFFFFFFFF, 0x800);
                        FUN_8c272f2c(((int)stk + 0));
                    } else {
                        njControl3D(0x0);
                    }
                    t32 = (FUN_8c0b93c4(((((struct o88_int *)(a4))->v)), ((((struct o8C_int *)(a4))->v)), 0x1, ((((struct o90_float *)(a4))->v))));
                }
            }
        }
    }
    return t32;
}

int FUN_8c036344(int a4)
{
    register int t0;

    t0 = FUN_8c0422f8();
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0xFFFFFF;
    (((struct o74_uchar *)(a4))->v) = 0x0;
    (((struct o7C_uint *)(a4))->v) = 0x0;
    (((struct o90_uint *)(a4))->v) = 0x0;
    (((struct o94_uint *)(a4))->v) = 0x0;
    (((struct o98_uint *)(a4))->v) = 0x0;
    (((struct o9C_uint *)(a4))->v) = 0x0;
    (((struct oAC_uint *)(a4))->v) = (*(int *)0x8C2C4AF8);
    (((struct oA8_uint *)(a4))->v) = (signed char)(*(signed char *)((t0 + 0x8C17A6D6)));
    (((struct oB0_uint *)(a4))->v) = (FUN_8c0422e0());
    (((struct o80_uint *)(a4))->v) = (FUN_8c026b94());
    *(volatile int *)((a4 + 0x80));
    FUN_8c026c0c(-0.200000003f);
    t0 = FUN_8c0c2c9c();
    (((struct oB4_uint *)(a4))->v) = (FUN_8c013ca8(t0, 0x19));
    (((struct oB8_uint *)(a4))->v) = (FUN_8c0361ec());
    (((struct oBC_uint *)(a4))->v) = (FUN_8c0361ec());
    FUN_8c042340();
    _jtActionGet(0x6A);
    (((struct oA0_uint *)(a4))->v) = 0x0;
    return 0xA0;
}

float FUN_8c239856(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;
    register int t1;
    register int t2;
    register float u6;
    register int t8;
    register float u11;
    register float u15;
    register float u16;
    register float u20;
    register float u24;
    register float u28;

    { struct mv2 { int w[2]; }; *(struct mv2 *)(((int)stk + 0)) = *(struct mv2 *)(0x8C2A6640); }
    t0 = (int)((unsigned int)(a5 + 0x1) % (unsigned int)a6);
    t1 = *(int *)(((((a5 << 2) << 2) + a4) + 0x0));
    t2 = *(int *)(((a4 + ((t0 << 2) << 2)) + 0x0));
    u6 = (float)(t2 - t1);
    if (0.0f > (float)(t2 - t1)) {
        u6 = ((float)(t2 - t1) + (*(float *)0x8C2399D8));
    }
    (((struct o4_float *)(((int)stk + 0)))->v) = u6;
    t8 = *(int *)(((((a5 << 2) << 2) + a4) + 0x0));
    u11 = (float)t8;
    if ((int)t8 < 0) {
        u11 = ((float)t8 + 4.2949673e+09f);
    }
    u15 = *(float *)0x8C330644;
    u16 = *(float *)((((int)stk + 0) + (((((int)((*(int *)(((a4 + ((t0 << 2) << 2)) + 0x0))) - t8) > 0)) ? 1 : 0) << 2)));
    u20 = (((((struct o4_float *)((a4 + ((t0 << 2) << 2))))->v)) * ((u15 - u11) / u16));
    u20 = u20 + ((1.0f - ((u15 - u11) / u16))) * ((((struct o4_float *)((((a5 << 2) << 2) + a4)))->v));
    *(float *)((a7 + 0x0)) = u20;
    u24 = (((((struct o8_float *)((a4 + ((t0 << 2) << 2))))->v)) * ((u15 - u11) / u16));
    u24 = u24 + ((1.0f - ((u15 - u11) / u16))) * ((((struct o8_float *)((((a5 << 2) << 2) + a4)))->v));
    (((struct o4_float *)(a7))->v) = u24;
    u28 = (((((struct oC_float *)((a4 + ((t0 << 2) << 2))))->v)) * ((u15 - u11) / u16));
    u28 = u28 + ((1.0f - ((u15 - u11) / u16))) * ((((struct oC_float *)((((a5 << 2) << 2) + a4)))->v));
    (((struct o8_float *)(a7))->v) = u28;
    return (1.0f - ((u15 - u11) / u16));
}

int FUN_8c051afc(int a4, float f4, float f5, float f6)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = t0;
    if (t0 != 16) {
    } else {
        t0 = ((int (*)(int, int, int, int, float))(FUN_8c0c1778))(0xE0, 0xE4, (*(int *)((((((struct o0_int *)0x8C21C4A0)->v)) + ((*(int *)0x8C2EB97C) << 2)))), 0xFFFFFFFF, -0.0500000007f);
        if (((((struct o7C_int *)(a4))->v)) != 0) {
            t0 = ((int (*)(int, int, int, int, float))(FUN_8c0c1778))(0xE0, 0x108, (*(int *)((((((struct o4_int *)0x8C21C4A0)->v)) + ((*(int *)0x8C2EB97C) << 2)))), 0xFFFFFFFF, -0.0500000007f);
            t0 = (((int (*)(int, int, int, int, float))(FUN_8c0c1778))(0x158, 0x108, (*(int *)((((((struct o8_int *)0x8C21C4A0)->v)) + ((*(int *)0x8C2EB97C) << 2)))), 0xFF808080, -0.0500000007f));
        } else {
            t2 = ((int (*)(int, int, int, int, float))(FUN_8c0c1778))(0xE0, 0x108, (*(int *)((((((struct o4_int *)0x8C21C4A0)->v)) + ((*(int *)0x8C2EB97C) << 2)))), 0xFF808080, -0.0500000007f);
            t0 = (((int (*)(int, int, int, int, float))(FUN_8c0c1778))(0x158, 0x108, (*(int *)((((((struct o8_int *)0x8C21C4A0)->v)) + ((*(int *)0x8C2EB97C) << 2)))), 0xFFFFFFFF, -0.0500000007f));
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0a0a3c(int a4)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = 0x120;
    if ((((((struct o70_int *)(a4))->v)) & 0x120) == 0) {
        t1 = FUN_8c06def0(0x8C1CA4E0, 500.0f, 800.0f);
        t0 = t1;
        if (t1 != 0) {
            if (t1 == 1) {
                t1 = ((((struct oAC_int *)(a4))->v));
                t3 = 0x0;
            } else {
                t1 = ((((struct oB0_int *)(a4))->v));
                t3 = 0x1;
            }
            njSetTexture(((((struct oB4_int *)(a4))->v)));
            if (((((struct oC0_int *)(a4))->v)) != 0) {
                FUN_8c0b9c24(t1, ((((struct oBC_int *)(a4))->v)), t3, 0x8C1CA520, ((((struct oC4_float *)(a4))->v)));
                njSetTexture((*(int *)0x8C1B7D98));
                t0 = (FUN_8c06e37c(((((struct oB8_int *)(a4))->v)), ((((struct oC0_int *)(a4))->v)), (*(int *)(((*(int *)0x8C1CA520) + 0x8))), ((((struct oC8_float *)(a4))->v))));
            } else {
                t0 = (FUN_8c0b93c4(t1, ((((struct oBC_int *)(a4))->v)), t3, ((((struct oC4_float *)(a4))->v))));
            }
        }
    }
    return t0;
}

int FUN_8c0f5328(int a4)
{
    register int t22;

    FUN_8c0c1d70(0x0);
    FUN_8c0c1778(0xE0, 0xE4, (*(int *)((((((struct o0_int *)0x8C21C4A0)->v)) + ((*(int *)0x8C2EB97C) << 2)))), 0xFFFFFFFF, -0.0500000007f);
    if (((((struct o70_int *)(a4))->v)) != 0) {
        FUN_8c0c1778(0xE0, 0x108, (*(int *)((((((struct o4_int *)0x8C21C4A0)->v)) + ((*(int *)0x8C2EB97C) << 2)))), 0xFFFFFFFF, -0.0500000007f);
        t22 = (FUN_8c0c1778(0x158, 0x108, (*(int *)((((((struct o8_int *)0x8C21C4A0)->v)) + ((*(int *)0x8C2EB97C) << 2)))), 0xFF808080, -0.0500000007f));
    } else {
        FUN_8c0c1778(0xE0, 0x108, (*(int *)((((((struct o4_int *)0x8C21C4A0)->v)) + ((*(int *)0x8C2EB97C) << 2)))), 0xFF808080, -0.0500000007f);
        t22 = (FUN_8c0c1778(0x158, 0x108, (*(int *)((((((struct o8_int *)0x8C21C4A0)->v)) + ((*(int *)0x8C2EB97C) << 2)))), 0xFFFFFFFF, -0.0500000007f));
    }
    return t22;
}

int FUN_8c29b504(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)((a4 + 0xC));
    t1 = 0x0;
    for (;;) {
        t2 = FUN_8c29870e((*(int *)((a4 + 0x4))));
        if ((int)t1 >= (int)t2) {
            break;
        }
        t2 = t1;
        t2 = (t2 << 2);
        t2 = (t2 + (a4 + 0xC));
        t2 = (*(int *)((t2 + 0x0)));
        t3 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0x18)))))(t2, 0x0, 0x4000, (((t1 << 2) << 1) + (a4 + 0x1C)));
        t1 = (t1 + 0x1);
    }
    *(unsigned int *)((a5 + 0x0)) = ((unsigned int)((*(int *)((a4 + 0x1C))) - (FUN_8c21e31a(t0))) >> 1);
    t0 = *(int *)((a4 + 0x20));
    t1 = *(int *)((a4 + 0x38));
    t2 = t1;
    if ((int)((unsigned int)t0 >> 1) < (int)t1) {
        t2 = ((unsigned int)t0 >> 1);
    }
    *(unsigned int *)((a6 + 0x0)) = t2;
    if ((int)(*(int *)((a4 + 0x3C))) >= 0) {
        *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a4 + 0x3C))) - ((((struct o40_int *)(a4))->v)));
    } else {
        *(unsigned int *)((a7 + 0x0)) = 0x1FFFFFFF;
    }
    t0 = *(int *)((a4 + 0x4));
    return ((int (*)(int, int, int, int))(0x8C298700))(t0, t1, a6, a7);
}

int FUN_8c0451f8(int a4, int a5)
{
    int stk[8];
    register int t0;
    register int t6;
    register int t8;
    register int t11;
    register int t14;
    int t1;

    t0 = *(int *)((a4 + 0x18));
    if ((t0 != 0) && (t1 = *(int *)((t0 + 0x4)), t1 != 106)) {
        FUN_8c0b4180(a4, 0x800, t1);
    }
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o70_uint *)(a4))->v) = (a5 + 0x15);
    t6 = *(int *)((a4 + 0x18));
    t8 = *(int *)(((t6 + 0xB8) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct oB8_int *)(t6))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t8;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t6 + 0xB8) + 0x8)));
    t11 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o84_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x84) + 0x4)) = t11;
    *(unsigned int *)(((a4 + 0x84) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t14 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o78_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x78) + 0x4)) = t14;
    *(unsigned int *)(((a4 + 0x78) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    (((struct oBC_uint *)(a4))->v) = (*(int *)0x8C1842A8);
    (((struct oC0_uint *)(a4))->v) = (*(int *)0x8C18434C);
    (((struct oC4_float *)(a4))->v) = 0.0f;
    (((struct oB8_uint *)(a4))->v) = 0x0;
    (((struct oB4_uint *)(a4))->v) = 0xFFFFFFFF;
    return 0xB4;
}
