/* Straight-line functions with calls and guards (batch gen_hh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o100_int { char p[0x100]; int v; };
struct o100_uint { char p[0x100]; unsigned int v; };
struct o104_float { char p[0x104]; float v; };
struct o10C_float { char p[0x10C]; float v; };
struct o10C_int { char p[0x10C]; int v; };
struct o110_int { char p[0x110]; int v; };
struct o130_int { char p[0x130]; int v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o140_int { char p[0x140]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o150_int { char p[0x150]; int v; };
struct o154_int { char p[0x154]; int v; };
struct o158_int { char p[0x158]; int v; };
struct o168_int { char p[0x168]; int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18C_int { char p[0x18C]; int v; };
struct o190_int { char p[0x190]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1D4_int { char p[0x1D4]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o3B8_int { char p[0x3B8]; int v; };
struct o3B8_uint { char p[0x3B8]; unsigned int v; };
struct o3BC_int { char p[0x3BC]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3CC_int { char p[0x3CC]; int v; };
struct o3D0_int { char p[0x3D0]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o4E8_int { char p[0x4E8]; int v; };
struct o4EC_int { char p[0x4EC]; int v; };
struct o4F0_float { char p[0x4F0]; float v; };
struct o4F4_float { char p[0x4F4]; float v; };
struct o538_int { char p[0x538]; int v; };
struct o584_int { char p[0x584]; int v; };
struct o59C_float { char p[0x59C]; float v; };
struct o5BC_int { char p[0x5BC]; int v; };
struct o608_int { char p[0x608]; int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o668_int { char p[0x668]; int v; };
struct o66C_int { char p[0x66C]; int v; };
struct o670_int { char p[0x670]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6A4_int { char p[0x6A4]; int v; };
struct o6B0_int { char p[0x6B0]; int v; };
struct o6BC_int { char p[0x6BC]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6C8_int { char p[0x6C8]; int v; };
struct o6E_short { char p[0x6E]; short v; };
struct o6E_ushort { char p[0x6E]; unsigned short v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8A4_int { char p[0x8A4]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_float { char p[0x98]; float v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA6_short { char p[0xA6]; short v; };
struct oA8_float { char p[0xA8]; float v; };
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
struct oB8_float { char p[0xB8]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE0_float { char p[0xE0]; float v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
int FUN_8c013ca8(int, int);
int FUN_8c013de0(int, int);
int FUN_8c021010(int, float);
int FUN_8c0210ac(void);
int FUN_8c02d310(int, int);
int FUN_8c02d698(int);
int FUN_8c02d738(int);
int FUN_8c03dcd0(int);
int FUN_8c03e310(void);
int FUN_8c03e358(void);
int FUN_8c042334(void);
int FUN_8c042340(void);
int FUN_8c046c58(int, int);
int FUN_8c04a0fc(int);
int FUN_8c04ab38(void);
int FUN_8c04e390(void);
int FUN_8c04ea10(int, int);
int FUN_8c04fbb4(int, int, int);
int FUN_8c050128(int, int, float, float, float, float);
int FUN_8c0506c8(int, int);
int FUN_8c0530c0(int, int);
int FUN_8c057e04(int);
int FUN_8c0660a0(int);
int FUN_8c066234(int);
int FUN_8c0664d4(int);
int FUN_8c0670fc(int);
int FUN_8c0711cc(int);
int FUN_8c0b2d00(int, int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b4174(void);
int FUN_8c0b7238(int, int, int, int, int, float);
int FUN_8c0b7830(int, int, int, int, int, float);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0b9804(int, int, int, float);
int FUN_8c0ba6d8(int, int, int, float);
int FUN_8c0bafc8(int, int, int, int);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c2c90(int);
int FUN_8c0c5844(int, int);
int FUN_8c0c88e4(int);
int FUN_8c0cc9dc(int);
int FUN_8c0cffa8(int);
int FUN_8c0dc1e4(int);
int FUN_8c0e2270(int, int, int, int, float);
int FUN_8c0e3854(int, int);
int FUN_8c0ed774(int);
int FUN_8c0ff750(int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c104670(float, float, float);
int FUN_8c236c9a(int);
int FUN_8c272f22(int, int);
int FUN_8c272f2c(int);
int FUN_8c2766d4(int);
int FUN_8c27a498(int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int FUN_8c27c894(int);
int FUN_8c296076(int);
int _jtActionGet(int);
int _jtActionGetFreeID(int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int _jtSndActSeSet(int, int, int, int, int, int);
int jtArcTan(float, float);
int jtClippingVisibleBall(int, int, float, float);
int jtColiMoveMalloc(int);
int jtColiObjectMalloc(int, int, int, int);
int jtSndLibSetPause(int);
float jtStageGetCameraDistance(int);
int jtTranslate(float, float, float);
int njCalcVector(int, int, int);
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightColor(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njCnkSetTinyLight(float, float, float);
int njCnkSetTinyLightIntensity(float, float);
int njCnkSetTinyShade(int, int);
int njControl3D(int);
int njInitView(int);
int njPopMatrix(int);
int njPushMatrix(int);
int njRotateX(int, int);
int njRotateXYZ(int, int, int, int);
int njScale(int, float, float, float);
int njSetMatrix(int, int);
int njSetTexture(int);
int njSetView(int);
int njTranslate(int, float, float, float);
int njTranslateEx(int);
int syMalloc(int);
int FUN_8c0e3a80(int a4, int a5, int a6, int a7);
int FUN_8c0ee9e0(int a4);
int FUN_8c0ff2cc(int a4, int a5, int a6, int a7);
int FUN_8c057738(int a4, int a5);
int FUN_8c0447d8(int a4);
int FUN_8c03e9a4(int a4);
int FUN_8c09617c(int a4);
int FUN_8c0ec20c(int a4, int a5);
int FUN_8c04671c(int a4);
int FUN_8c04e3ec(int a4);
int FUN_8c05ba68(int a4, int a5);
int FUN_8c0e3568(int a4);
int FUN_8c035f14(int a4);
int FUN_8c04ed30(int a4);
int FUN_8c07049c(int a4, int a5, int a6, int a7);
int FUN_8c045ac4(int a4, int a5);
float FUN_8c035208(int a4);
int FUN_8c0d9320(int a4);
int FUN_8c0e471c(int a4);
float FUN_8c0660bc(int a4);
int FUN_8c046a60(int a4);
int FUN_8c0dbe68(int a4, int a5);
int FUN_8c0ee484(int a4);
int FUN_8c050534(int a4);

int FUN_8c0e3a80(int a4, int a5, int a6, int a7)
{
    register int t2;
    register float u0;
    register int t0;
    register float u1;
    register int t1;

    t0 = (((struct o7C_int *)(a4))->v);
    t1 = (t0 & 0x2);
    if ((t0 & 0x2) != 0) {
    } else {
        FUN_8c04fbb4(((((struct o4E8_int *)(a4))->v)), (int)((((struct o4F0_float *)(a4))->v)), (a4 + 0x4F8));
        FUN_8c04fbb4(((((struct o4EC_int *)(a4))->v)), (int)((((struct o4F4_float *)(a4))->v)), (a4 + 0x504));
        *(unsigned int *)((((((struct o84_int *)(a4))->v)) + 0x0)) = (a4 + 0x4F8);
        *(unsigned int *)((((((struct o84_int *)(a4))->v)) + 0x4)) = (a4 + 0x504);
        t0 = (((struct o608_int *)(a4))->v);
        if (t0 != 0) {
            FUN_8c02d310(t0, (a4 + 0x4F8));
        } else {
            t0 = (a4 + 0x4F8);
        }
        (((struct o4F0_float *)(a4))->v) = (((((struct o4F0_float *)(a4))->v)) + 1.20000005f);
        t2 = *(int *)((((((struct o4E8_int *)(a4))->v)) + 0x4));
        u0 = (float)t2;
        if (0.0f > (float)t2) {
            u0 = ((float)t2 + 4.2949673e+09f);
        }
        if (!((u0 + -1.0f) > ((((struct o4F0_float *)(a4))->v)))) {
            (((struct o4F0_float *)(a4))->v) = (u0 + -1.0f);
        }
        (((struct o4F4_float *)(a4))->v) = (((((struct o4F4_float *)(a4))->v)) + 1.20000005f);
        t2 = *(int *)((((((struct o4EC_int *)(a4))->v)) + 0x4));
        u0 = (float)t2;
        if (0.0f > (float)t2) {
            u0 = ((float)t2 + 4.2949673e+09f);
        }
        if (!((u0 + -1.0f) > ((((struct o4F4_float *)(a4))->v)))) {
            (((struct o4F4_float *)(a4))->v) = (u0 + -1.0f);
        }
        u0 = (((struct o4F0_float *)(a4))->v);
        t2 = *(int *)((((((struct o4E8_int *)(a4))->v)) + 0x4));
        u1 = (float)t2;
        if (0.0f > (float)t2) {
            u1 = ((float)t2 + 4.2949673e+09f);
        }
        t2 = t0;
        if (u0 == (u1 + -1.0f)) {
            u0 = (((struct o4F4_float *)(a4))->v);
            t2 = *(int *)((((((struct o4EC_int *)(a4))->v)) + 0x4));
            u1 = (float)t2;
            if (0.0f > (float)t2) {
                u1 = ((float)t2 + 4.2949673e+09f);
            }
            if (u0 == (u1 + -1.0f)) {
                FUN_8c0b408c(a4);
            } else {
                t2 = t0;
            }
        }
        t0 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o6C_int *)(a4))->v)) << 2) + 0x8C1D181C)))))(a4, t2, a6, a7);
        FUN_8c27a9f8();
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
        FUN_8c2766d4((a4 + 0x2C));
        return (FUN_8c27a8a0());
    }
    return t1;
}

int FUN_8c0ee9e0(int a4)
{
    int stk[57];
    register int t29;
    register int t19;

    *(float *)(((int)stk + 208)) = 415.0f;
    *(float *)(((int)stk + 212)) = 640.0f;
    *(float *)(((int)stk + 216)) = 480.0f;
    (((struct oDC_float *)(((int)stk + 0)))->v) = ((((struct o94_float *)(a4))->v));
    (((struct oE0_float *)(((int)stk + 0)))->v) = ((((struct o98_float *)(a4))->v));
    FUN_8c27c894((0xD0 + ((int)stk + 0)));
    FUN_8c2766d4((((int)stk + 0) + 0x18));
    njControl3D(0x0);
    (((struct oC_float *)(((int)stk + 0)))->v) = ((((struct o0_float *)0x8C10BA44)->v));
    (((struct o10_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)0x8C10BA44)->v));
    (((struct o14_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)0x8C10BA44)->v));
    njCalcVector(0x0, (((int)stk + 0) + 0xC), ((int)stk + 0));
    njCnkSetTinyLight((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))), ((((struct o4_float *)(((int)stk + 0)))->v)), (*(float *)(((int)stk + 8))));
    njCnkSetTinyLightIntensity(((((struct oC_float *)0x8C10BA44)->v)), (*(float *)0x8C2C49A8));
    njCnkSetTinyShade(((((struct o10_int *)0x8C10BA44)->v)), ((((struct o14_int *)0x8C10BA44)->v)));
    t19 = FUN_8c0c88e4(0x12);
    njSetTexture(t19);
    njPushMatrix(0x0);
    njInitView((((int)stk + 0) + 0x58));
    njSetView((((int)stk + 0) + 0x58));
    njTranslate(0x0, 0.0f, 0.0f, ((((struct o9C_float *)(a4))->v)));
    njRotateX(0x0, ((((struct oAC_int *)(a4))->v)));
    njScale(0x0, 0.5f, 0.5f, 0.5f);
    t29 = (((struct oB8_int *)(a4))->v);
    if (t29 != 0) {
        FUN_8c296076(t29);
    }
    njPopMatrix(0x1);
    njSetMatrix(0x0, (((int)stk + 0) + 0x18));
    *(float *)(((int)stk + 208)) = 415.0f;
    *(float *)(((int)stk + 212)) = 640.0f;
    *(float *)(((int)stk + 216)) = 480.0f;
    *(float *)(((int)stk + 220)) = 320.0f;
    *(float *)(((int)stk + 224)) = 240.0f;
    FUN_8c27c894((0xD0 + ((int)stk + 0)));
    return (FUN_8c0b4174());
}

int FUN_8c0ff2cc(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t3;
    register int t16;
    register int t19;
    register int t22;
    register int t25;
    register int t28;
    register int t31;
    register int t34;
    register int t37;
    register int t40;
    register int t43;
    register int t2;

    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((((struct o6C_int *)(a4))->v)) << 2) + 0x8C21DA28)))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t3 = (((struct o130_int *)(a4))->v);
    if (t3 != 0) {
        if (((((struct oA8_int *)(t3))->v)) != 0) {
            FUN_8c0b408c(t3);
            (((struct o130_uint *)(a4))->v) = 0x0;
        } else {
            FUN_8c02d310(t3, (a4 + 0x70));
        }
    }
    t16 = *(int *)(((a4 + 0xA0) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct oA0_int *)(a4))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t16;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((a4 + 0xA0) + 0x8)));
    t19 = *(int *)(((a4 + 0xAC) + 0x4));
    (((struct oA0_uint *)(a4))->v) = ((((struct oAC_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0xA0) + 0x4)) = t19;
    *(unsigned int *)(((a4 + 0xA0) + 0x8)) = (*(int *)(((a4 + 0xAC) + 0x8)));
    t22 = *(int *)(((a4 + 0xB8) + 0x4));
    (((struct oAC_uint *)(a4))->v) = ((((struct oB8_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0xAC) + 0x4)) = t22;
    *(unsigned int *)(((a4 + 0xAC) + 0x8)) = (*(int *)(((a4 + 0xB8) + 0x8)));
    t25 = *(int *)(((a4 + 0xC4) + 0x4));
    (((struct oB8_uint *)(a4))->v) = ((((struct oC4_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0xB8) + 0x4)) = t25;
    *(unsigned int *)(((a4 + 0xB8) + 0x8)) = (*(int *)(((a4 + 0xC4) + 0x8)));
    t28 = *(int *)(((a4 + 0xD0) + 0x4));
    (((struct oC4_uint *)(a4))->v) = ((((struct oD0_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0xC4) + 0x4)) = t28;
    *(unsigned int *)(((a4 + 0xC4) + 0x8)) = (*(int *)(((a4 + 0xD0) + 0x8)));
    t31 = *(int *)(((a4 + 0xDC) + 0x4));
    (((struct oD0_uint *)(a4))->v) = ((((struct oDC_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0xD0) + 0x4)) = t31;
    *(unsigned int *)(((a4 + 0xD0) + 0x8)) = (*(int *)(((a4 + 0xDC) + 0x8)));
    t34 = *(int *)(((a4 + 0xE8) + 0x4));
    (((struct oDC_uint *)(a4))->v) = ((((struct oE8_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0xDC) + 0x4)) = t34;
    *(unsigned int *)(((a4 + 0xDC) + 0x8)) = (*(int *)(((a4 + 0xE8) + 0x8)));
    t37 = *(int *)(((a4 + 0xF4) + 0x4));
    (((struct oE8_uint *)(a4))->v) = ((((struct oF4_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0xE8) + 0x4)) = t37;
    *(unsigned int *)(((a4 + 0xE8) + 0x8)) = (*(int *)(((a4 + 0xF4) + 0x8)));
    t40 = *(int *)(((a4 + 0x100) + 0x4));
    (((struct oF4_uint *)(a4))->v) = ((((struct o100_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0xF4) + 0x4)) = t40;
    *(unsigned int *)(((a4 + 0xF4) + 0x8)) = (*(int *)(((a4 + 0x100) + 0x8)));
    t43 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o100_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x100) + 0x4)) = t43;
    *(unsigned int *)(((a4 + 0x100) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    FUN_8c27a9f8();
    njTranslateEx((a4 + 0x70));
    FUN_8c1045cc(((((struct o80_int *)(a4))->v)));
    FUN_8c1045a0((-((((struct o7C_int *)(a4))->v))));
    FUN_8c1045f8((-((((struct o84_int *)(a4))->v))));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    if ((unsigned int)0x1 >= (unsigned int)((((struct o6C_int *)(a4))->v))) {
        FUN_8c0ff750(a4);
    }
    return (FUN_8c27a8a0());
}

int FUN_8c057738(int a4, int a5)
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
    (((struct oF0_uint *)(a4))->v) = 0x10;
    (((struct oE4_uint *)(a4))->v) = 0x0;
    (((struct oC4_uint *)(a4))->v) = (jtColiMoveMalloc((*(int *)((a4 + 0x4)))));
    FUN_8c27a9f8();
    jtTranslate(((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)), ((((struct o80_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)), ((((struct o8C_int *)(a4))->v)));
    FUN_8c104670(((((struct o90_float *)(a4))->v)), ((((struct o94_float *)(a4))->v)), ((((struct o98_float *)(a4))->v)));
    (((struct oC0_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, (*(int *)((((((struct o8_int *)0x8C2E4B5C)->v)) + (t0 << 2))))));
    FUN_8c27a8a0();
    return (FUN_8c057e04(a4));
}

int FUN_8c0447d8(int a4)
{
    int stk[4];
    register int t0;
    int t1;
    register int t24;
    register float u34;
    register int t60;
    int t25;
    register int t22;
    register float u32;
    register float u36;
    register float u31;
    register int t29;

    (((struct o70_uint *)(a4))->v) = 0x0;
    t0 = *(int *)((a4 + 0x18));
    t1 = (((struct o70_int *)(t0))->v);
    t60 = t1;
    if ((t1 != 11) && (t1 != 10)) {
    } else {
        t60 = (FUN_8c0b408c(a4));
    }
    if (t0 == 0) {
    } else {
        t22 = 0x0;
        if ((((((struct o5BC_int *)(t0))->v)) & 0x1) != 0) {
            if (((((struct o1CC_int *)(t0))->v)) != 0) {
                t22 = (*(int *)((((*(int *)((((((struct o3D0_int *)(t0))->v)) + (((((struct o1D4_int *)(t0))->v)) << 2)))) << 2) + 0x8C1803D8)));
            } else {
                t22 = (*(int *)((((*(int *)((((((struct o3CC_int *)(t0))->v)) + (((((struct o1D4_int *)(t0))->v)) << 2)))) << 2) + 0x8C1803D8)));
            }
        }
        t24 = (((struct o6C_int *)(a4))->v);
        t25 = 0x2;
        if (t24 != 0) {
            t25 = 0x1;
        }
        t60 = t24;
        if ((t22 & t25) != 0) {
            t29 = *(int *)((((((t24 << 1) + t24) << 2) + (t0 + 0x758)) + 0x4));
            *(unsigned int *)((((int)stk + 4) + 0x0)) = (*(int *)((((((t24 << 1) + t24) << 2) + (t0 + 0x758)) + 0x0)));
            *(unsigned int *)((((int)stk + 4) + 0x4)) = t29;
            *(unsigned int *)((((int)stk + 4) + 0x8)) = (*(int *)((((((t24 << 1) + t24) << 2) + (t0 + 0x758)) + 0x8)));
            u31 = (((struct oDC_float *)(t0))->v);
            u32 = (u31 / 2.77777767f);
            if ((u31 / 2.77777767f) > 1.0f) {
                u32 = 1.0f;
            }
            u34 = u32;
            if (-1.0f > u32) {
                u34 = -1.0f;
            }
            u36 = u34;
            if (0.0f > u34) {
                u36 = (-u34);
            }
            FUN_8c27a9f8();
            njTranslateEx(((int)stk + 4));
            FUN_8c1045a0(((((struct o668_int *)(t0))->v)));
            FUN_8c1045f8(((((struct o670_int *)(t0))->v)));
            FUN_8c1045cc((((((struct o66C_int *)(t0))->v)) + 0x8000));
            FUN_8c104670(u36, u36, u34);
            *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
            FUN_8c2766d4((a4 + 0x2C));
            FUN_8c27a8a0();
            FUN_8c0be7d8(((((struct o7C_int *)(a4))->v)), (a4 + 0x74), 0x0, 1.20000005f);
            (((struct o70_uint *)(a4))->v) = 0x1;
            *(int *)((int)stk + 0) = 0x58;
            return (FUN_8c0b3e84(a4, 0x8C044A14, 0x8C0449F4, 0x0, 0x58));
        }
    }
    return t60;
}

int FUN_8c03e9a4(int a4)
{
    register int t0;
    register float u1;
    register float u0;

    u0 = jtStageGetCameraDistance((a4 + 0x80));
    if ((*(int *)0x8C2EB698) == 0) {
        FUN_8c0c5844(((((struct o6C_int *)(a4))->v)), (a4 + 0x98));
    }
    if (((((struct oB4_int *)(a4))->v)) != 0) {
        t0 = ((((struct o3C_int *)0x8C184298)->v));
    } else {
        t0 = ((((struct o0_int *)0x8C184298)->v));
    }
    (((struct o78_uint *)(a4))->v) = t0;
    if (((((struct oB4_int *)(a4))->v)) != 0) {
        t0 = ((((struct o3C_int *)0x8C18433C)->v));
    } else {
        t0 = ((((struct o0_int *)0x8C18433C)->v));
    }
    (((struct o7C_uint *)(a4))->v) = t0;
    if (((((struct o14C_int *)(((((struct o6C_int *)(a4))->v))))->v)) == 0) {
        (((struct oAC_float *)(a4))->v) = (((((struct oAC_float *)(a4))->v)) + 1.20000005f);
        u1 = (((struct oAC_float *)(a4))->v);
        t0 = *(short *)((((((struct o7C_int *)(a4))->v)) + 0x2));
        if (!((float)(unsigned short)t0 > u1)) {
            (((struct oAC_float *)(a4))->v) = (u1 - (float)(unsigned short)t0);
        }
    }
    if (((((struct o140_int *)(((((struct o6C_int *)(a4))->v))))->v)) == 1) {
        (((struct oA0_float *)(a4))->v) = (((((struct oA0_float *)(a4))->v)) + 0.100000001f);
        (((struct oA4_float *)(a4))->v) = (((((struct oA4_float *)(a4))->v)) + 0.100000001f);
        (((struct oA8_float *)(a4))->v) = (((((struct oA8_float *)(a4))->v)) + 0.100000001f);
        if (((((struct oA0_float *)(a4))->v)) > 1.0f) {
            (((struct oA0_float *)(a4))->v) = 0.0f;
            (((struct oA4_float *)(a4))->v) = 0.0f;
            (((struct oA8_float *)(a4))->v) = 0.0f;
        }
        (((struct oB0_float *)(a4))->v) = (((((struct oB0_float *)(a4))->v)) + 1.20000005f);
        if (((((struct oB0_float *)(a4))->v)) > 75.0f) {
            (((struct oB0_float *)(a4))->v) = 0.0f;
            (((struct o140_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        }
    }
    if (((((struct o14C_int *)(((((struct o6C_int *)(a4))->v))))->v)) != 0) {
        FUN_8c03dcd0(((*(int *)((((((struct o70_int *)(a4))->v)) + 0x0))) - 1));
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    t0 = 0x8C03EB44;
    if (16900.0f > u0) {
        return (FUN_8c0b3e84(a4, 0x8C03EDB8, 0x8C03ED54, 0x8C03EDB4, 0x6C));
    }
    return t0;
}

int FUN_8c09617c(int a4)
{
    int t0;
    register int t1;
    register float u0;

    t1 = (((struct o6C_int *)(a4))->v);
    switch (t1) {
    case 0:
        (((struct o6C_uint *)(a4))->v) = 0x1;
        break;
    case 1:
        if ((((((struct o70_int *)(a4))->v)) & 0x20) != 0) {
            (((struct oA4_float *)(a4))->v) = (((((struct oA4_float *)(a4))->v)) + 1.0f);
            if (!(((float)(unsigned short)(*(short *)((((((struct oA0_int *)(a4))->v)) + 0x2))) + -1.0f) > ((((struct oA4_float *)(a4))->v)))) {
                (((struct oA4_float *)(a4))->v) = 0.0f;
            }
        }
        t1 = (((struct oB0_int *)(a4))->v);
        if ((t1 != 0) && (t0 = *(int *)((t1 + 0x4)), t0 == 106)) {
            _jtSndActSeSet(0x0, a4, (a4 + 0x74), 0x11, 0x16, 0xFFFFFFFF);
            (((struct o6C_uint *)(a4))->v) = 0x2;
        }
        break;
    case 2:
        if ((((((struct o70_int *)(a4))->v)) & 0x10) == 0) {
            (((struct oA4_float *)(a4))->v) = (((((struct oA4_float *)(a4))->v)) + 1.0f);
            if (!(((float)(unsigned short)(*(short *)((((((struct oA0_int *)(a4))->v)) + 0x2))) + -1.0f) > ((((struct oA4_float *)(a4))->v)))) {
                (((struct o6C_uint *)(a4))->v) = 0x3;
            }
        }
        break;
    case 3:
        FUN_8c0b408c(a4);
        break;
    }
    FUN_8c27a9f8();
    njTranslateEx((a4 + 0x74));
    FUN_8c27bdb0((a4 + 0x80), 0x0);
    FUN_8c27c48c((a4 + 0x8C));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    u0 = jtStageGetCameraDistance((a4 + 0x74));
    if (2500.0f > u0) {
        FUN_8c0e2270(a4, ((((struct o98_int *)(a4))->v)), ((((struct o9C_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), ((((struct oA4_float *)(a4))->v)));
        FUN_8c0b7830(((((struct oAC_int *)(a4))->v)), 0x0, (a4 + 0xB0), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
    }
    return (FUN_8c27a8a0());
}

int FUN_8c0ec20c(int a4, int a5)
{
    register int t0;
    register int t2;
    register int t3;
    register int t1;

    t0 = syMalloc(0x78);
    if (t0 == 0) {
        (((struct o4C_uint *)(a5))->v) = t0;
        return 0x4C;
    } else {
        t2 = 0x0;
        t3 = t0;
        for (;;) {
            *(unsigned char *)((t3 + 0x0)) = 0x0;
            t2 = (t2 + 0x2);
            *(unsigned char *)((t3 + 0x1)) = 0x0;
            t3 = (t3 + 0x2);
            if ((unsigned int)0x78 <= (unsigned int)t2) {
                break;
            }
        }
        (((struct o4C_uint *)(a5))->v) = t0;
        t0 = (((struct o6C_int *)(a4))->v);
        if (((int)t0 <= (int)0x9) && ((int)t0 >= 0)) {
            switch ((t0 << 2)) {
                case 0:
                case 4:
                case 8:
                case 12:
                case 16:
                case 20:
                {
                    *(unsigned int *)((((((struct o4C_int *)(a5))->v)) + 0x4)) = 0x3;
                }
                    break;
                case 24:
                {
                    *(unsigned int *)((((((struct o4C_int *)(a5))->v)) + 0x4)) = 0x0;
                }
                    break;
                case 28:
                {
                    *(unsigned int *)((((((struct o4C_int *)(a5))->v)) + 0x4)) = 0x1;
                }
                    break;
                default:
                {
                    *(unsigned int *)((((((struct o4C_int *)(a5))->v)) + 0x4)) = 0x2;
                }
                    break;
            }
        }
        *(unsigned int *)((((((struct o4C_int *)(a5))->v)) + 0x8)) = a4;
        *(unsigned int *)((((((struct o4C_int *)(a5))->v)) + 0x10)) = ((((struct o80_int *)(a4))->v));
        *(unsigned int *)((((((struct o4C_int *)(a5))->v)) + 0xC)) = ((((struct o7C_int *)(a4))->v));
        (((struct o70_uint *)(((((struct o4C_int *)(a5))->v))))->v) = ((((struct o158_int *)(a4))->v));
        *(unsigned int *)((((((struct o4C_int *)(a5))->v)) + 0x14)) = ((((struct oBC_int *)(a4))->v));
        *(unsigned int *)((((((struct o4C_int *)(a5))->v)) + 0x18)) = ((((struct oC0_int *)(a4))->v));
        t0 = (((struct o4C_int *)(a5))->v);
        t2 = *(int *)(((a4 + 0x110) + 0x4));
        *(unsigned int *)(((t0 + 0x28) + 0x0)) = ((((struct o110_int *)(a4))->v));
        *(unsigned int *)(((t0 + 0x28) + 0x4)) = t2;
        t2 = *(int *)(((a4 + 0x110) + 0xC));
        *(unsigned int *)(((t0 + 0x28) + 0x8)) = (*(int *)(((a4 + 0x110) + 0x8)));
        *(unsigned int *)(((t0 + 0x28) + 0xC)) = t2;
        t2 = *(int *)(((a4 + 0x110) + 0x14));
        *(unsigned int *)(((t0 + 0x28) + 0x10)) = (*(int *)(((a4 + 0x110) + 0x10)));
        *(unsigned int *)(((t0 + 0x28) + 0x14)) = t2;
        t2 = *(int *)(((a4 + 0x110) + 0x1C));
        *(unsigned int *)(((t0 + 0x28) + 0x18)) = (*(int *)(((a4 + 0x110) + 0x18)));
        *(unsigned int *)(((t0 + 0x28) + 0x1C)) = t2;
        t2 = *(int *)(((a4 + 0x110) + 0x24));
        *(unsigned int *)(((t0 + 0x28) + 0x20)) = (*(int *)(((a4 + 0x110) + 0x20)));
        *(unsigned int *)(((t0 + 0x28) + 0x24)) = t2;
        t2 = *(int *)(((a4 + 0x110) + 0x2C));
        *(unsigned int *)(((t0 + 0x28) + 0x28)) = (*(int *)(((a4 + 0x110) + 0x28)));
        *(unsigned int *)(((t0 + 0x28) + 0x2C)) = t2;
        t2 = *(int *)(((a4 + 0x110) + 0x34));
        *(unsigned int *)(((t0 + 0x28) + 0x30)) = (*(int *)(((a4 + 0x110) + 0x30)));
        *(unsigned int *)(((t0 + 0x28) + 0x34)) = t2;
        *(unsigned int *)(((t0 + 0x28) + 0x38)) = (*(int *)(((a4 + 0x110) + 0x38)));
        (((struct o64_uint *)(((((struct o4C_int *)(a5))->v))))->v) = ((((struct o14C_int *)(a4))->v));
        (((struct o68_uint *)(((((struct o4C_int *)(a5))->v))))->v) = ((((struct o150_int *)(a4))->v));
        (((struct o6C_uint *)(((((struct o4C_int *)(a5))->v))))->v) = ((((struct o154_int *)(a4))->v));
        return 0x6C;
    }
    return t1;
}

int FUN_8c04671c(int a4)
{
    register int t0;
    int t1;
    register int t2;
    register float u0;
    register float u1;

    t0 = *(int *)((a4 + 0x18));
    t1 = (((struct o70_int *)(t0))->v);
    if ((t1 != 11) && (t1 != 10)) {
        (((struct o6C_uint *)(a4))->v) = 0x0;
        if (t0 != 0) {
            t1 = (((struct o78_int *)(t0))->v);
            t2 = 0;
            if ((int)t1 <= (int)0x8) {
                if (t1 != 8) {
                    t2 = 1;
                } else {
                    u0 = (((struct oDC_float *)(t0))->v);
                    u1 = u0;
                    if (0.0f > u0) {
                        u1 = (-u0);
                    }
                    if (!(((((struct o104_float *)(((((struct o8C_int *)(t0))->v))))->v)) > u1)) {
                        (((struct o6C_uint *)(a4))->v) = 0x1;
                    }
                }
            } else {
                if (((int)t1 <= (int)0x3B) && ((int)t1 >= (int)0x38)) {
                    if ((t1 != 56) && ((t1 != 57) && ((t1 != 58) && (t1 != 59)))) {
                        t2 = 1;
                    } else {
                        (((struct o6C_uint *)(a4))->v) = 0x1;
                    }
                } else {
                    t2 = 1;
                }
            }
            if (t2) {
                u0 = (((struct oDC_float *)(t0))->v);
                u1 = u0;
                if (0.0f > u0) {
                    u1 = (-u0);
                }
                if (!(((((struct o10C_float *)(((((struct o8C_int *)(t0))->v))))->v)) > u1)) {
                    (((struct o6C_uint *)(a4))->v) = 0x1;
                }
            }
        }
        t1 = (((struct o6C_int *)(a4))->v);
        t2 = t1;
        if (t1 != 0) {
            t1 = *(int *)(((t0 + 0x6A4) + 0x4));
            (((struct o78_uint *)(a4))->v) = ((((struct o6A4_int *)(t0))->v));
            *(unsigned int *)(((a4 + 0x78) + 0x4)) = t1;
            *(unsigned int *)(((a4 + 0x78) + 0x8)) = (*(int *)(((t0 + 0x6A4) + 0x8)));
            t1 = *(int *)(((t0 + 0x6B0) + 0x4));
            (((struct o84_uint *)(a4))->v) = ((((struct o6B0_int *)(t0))->v));
            *(unsigned int *)(((a4 + 0x84) + 0x4)) = t1;
            *(unsigned int *)(((a4 + 0x84) + 0x8)) = (*(int *)(((t0 + 0x6B0) + 0x8)));
            t1 = *(int *)(((t0 + 0x6BC) + 0x4));
            (((struct o90_uint *)(a4))->v) = ((((struct o6BC_int *)(t0))->v));
            *(unsigned int *)(((a4 + 0x90) + 0x4)) = t1;
            *(unsigned int *)(((a4 + 0x90) + 0x8)) = (*(int *)(((t0 + 0x6BC) + 0x8)));
            t1 = *(int *)(((t0 + 0x6C8) + 0x4));
            (((struct o9C_uint *)(a4))->v) = ((((struct o6C8_int *)(t0))->v));
            *(unsigned int *)(((a4 + 0x9C) + 0x4)) = t1;
            *(unsigned int *)(((a4 + 0x9C) + 0x8)) = (*(int *)(((t0 + 0x6C8) + 0x8)));
            (((struct o6C_uint *)(a4))->v) = 0x1;
            *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
            FUN_8c2766d4((a4 + 0x2C));
            t2 = (FUN_8c0b3e84(a4, 0x8C046970, 0x8C046910, 0x8C0469A0, 0x50));
        }
        return t2;
    } else {
        return (FUN_8c0b408c(a4));
    }
    return t0;
}

int FUN_8c04e3ec(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    if (((((struct o6C_int *)(a4))->v)) == 0) {
        if (((((struct o88_int *)(a4))->v)) != 1) {
            (((struct o70_float *)(a4))->v) = ((((struct o0_float *)0x8C102DA8)->v));
            (((struct o74_float *)(a4))->v) = ((((struct o4_float *)0x8C102DA8)->v));
            (((struct o78_float *)(a4))->v) = ((((struct o8_float *)0x8C102DA8)->v));
        } else {
            (((struct o70_float *)(a4))->v) = ((((struct oC_float *)0x8C102DA8)->v));
            (((struct o74_float *)(a4))->v) = ((((struct o10_float *)0x8C102DA8)->v));
            (((struct o78_float *)(a4))->v) = ((((struct o14_float *)0x8C102DA8)->v));
        }
        (((struct o6C_uint *)(a4))->v) = 0x1;
    }
    t0 = _jtActionGet(0x6A);
    if (t0 != 0) {
        t1 = (((struct o3BC_int *)(t0))->v);
        if ((int)((((struct o3B8_int *)(t0))->v)) >= (int)t1) {
            (((struct o3B8_uint *)(t0))->v) = t1;
        }
        if ((int)((((struct o84_int *)(a4))->v)) >= (int)((((struct o3BC_int *)(t0))->v))) {
            (((struct o8C_uint *)(a4))->v) = 0x1;
        } else {
            (((struct o8C_uint *)(a4))->v) = 0x0;
        }
        (((struct o7C_uint *)(a4))->v) = ((((struct o3B8_int *)(t0))->v));
        if (((((struct o88_int *)(a4))->v)) == 1) {
            (((struct o80_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
            FUN_8c04e390();
        }
        t1 = (((struct o84_int *)(a4))->v);
        t2 = FUN_8c013ca8(((t1 << 8) - t1), ((((struct o3BC_int *)(t0))->v)));
        (((struct o90_uint *)(a4))->v) = ((0xFFFFFFFF - t2) - (t2 << 8));
    }
    t0 = (((struct o7C_int *)(a4))->v);
    t1 = (((struct o80_int *)(a4))->v);
    if ((int)t0 > (int)t1) {
        if ((int)(t0 - t1) > (int)0x1) {
            FUN_8c04ea10(a4, 0x10E);
            FUN_8c04ea10(a4, 0x122);
            FUN_8c04ea10(a4, 0x136);
            FUN_8c04ea10(a4, 0x14A);
            FUN_8c04ea10(a4, 0x15E);
        } else {
            FUN_8c04ea10(a4, 0x10E);
        }
    } else {
        if ((int)t1 > (int)t0) {
            (((struct o84_uint *)(a4))->v) = t0;
        }
    }
    (((struct o80_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
    return 0x80;
}

int FUN_8c05ba68(int a4, int a5)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = (unsigned short)a5;
    (((struct o74_uint *)(a4))->v) = ((unsigned int)a5 >> 16);
    (((struct o7C_float *)(a4))->v) = -200.0f;
    (((struct o80_float *)(a4))->v) = 140.0f;
    (((struct o84_float *)(a4))->v) = -2.0f;
    (((struct o88_uint *)(a4))->v) = 0xA;
    (((struct o8C_uint *)(a4))->v) = 0x32;
    if (((int)((unsigned int)a5 >> 16) <= (int)0x6) && ((int)((unsigned int)a5 >> 16) >= 0)) {
        switch ((((unsigned int)a5 >> 16) << 2)) {
            case 0:
            {
                if ((int)0xF <= (int)(unsigned short)a5) {
                    for (;;) {
                    }
                }
                (((struct o78_uint *)(a4))->v) = (*(int *)(((*(int *)((((*(int *)0x8C2EB97C) << 2) + 0x8C1846A4))) + ((unsigned short)a5 << 2))));
                return 0x78;
            }
            case 4:
            {
                if ((int)0xF <= (int)(unsigned short)a5) {
                    for (;;) {
                    }
                }
                (((struct o78_uint *)(a4))->v) = (*(int *)(((*(int *)((((*(int *)0x8C2EB97C) << 2) + 0x8C1846BC))) + ((unsigned short)a5 << 2))));
                return 0x78;
            }
            case 8:
            case 12:
            {
                if ((int)0x1E <= (int)(unsigned short)a5) {
                    for (;;) {
                    }
                }
                (((struct o78_uint *)(a4))->v) = (*(int *)(((*(int *)((((*(int *)0x8C2EB97C) << 2) + 0x8C1846D4))) + ((unsigned short)a5 << 2))));
                return 0x78;
            }
            case 16:
            {
                if ((int)0x1 <= (int)(unsigned short)a5) {
                    for (;;) {
                    }
                }
                (((struct o78_uint *)(a4))->v) = (*(int *)(((*(int *)((((*(int *)0x8C2EB97C) << 2) + 0x8C184704))) + ((unsigned short)a5 << 2))));
                return 0x78;
            }
            case 20:
            {
                if ((int)0x1 <= (int)(unsigned short)a5) {
                    for (;;) {
                    }
                }
                (((struct o78_uint *)(a4))->v) = (*(int *)(((*(int *)((((*(int *)0x8C2EB97C) << 2) + 0x8C18471C))) + ((unsigned short)a5 << 2))));
                (((struct o8C_uint *)(a4))->v) = 0xC;
                return 0x8C;
            }
            default:
            {
                if ((int)0x1 <= (int)(unsigned short)a5) {
                    for (;;) {
                    }
                }
                (((struct o78_uint *)(a4))->v) = (*(int *)(((*(int *)((((*(int *)0x8C2EB97C) << 2) + 0x8C1846EC))) + ((unsigned short)a5 << 2))));
                return 0x78;
            }
        }
    }
    for (;;) {
    }
}

int FUN_8c0e3568(int a4)
{
    int stk[16];
    register int t34;
    register int t17;
    register int t21;
    register int t26;
    register int t0;
    register int t5;
    register int t14;

    t0 = (((struct o6C_int *)(a4))->v);
    switch (t0) {
    case 0:
        (((struct o6C_uint *)(a4))->v) = 0x1;
        break;
    case 1:
        (((struct o6C_uint *)(a4))->v) = 0x2;
        break;
    case 2:
        t5 = FUN_8c0cffa8(((int)stk + 0));
        if (t5 != 0) {
            (((struct o84_uint *)(a4))->v) = ((jtArcTan(((((struct o14_float *)(((int)stk + 0)))->v)), ((((struct oC_float *)(((int)stk + 0)))->v)))) - 49152);
        }
        t14 = FUN_8c013de0((int)((((struct oAC_float *)(a4))->v)), 0x19);
        if (t14 == 0) {
            t17 = (((struct o9C_int *)(a4))->v);
            t21 = t17;
            if (((((struct oA4_int *)(a4))->v)) == t17) {
                t21 = ((((struct oA0_int *)(a4))->v));
            }
            (((struct oA4_uint *)(a4))->v) = t21;
        }
        t26 = (((struct oA8_int *)(a4))->v);
        (((struct oA8_uint *)(a4))->v) = (t26 + 0x1);
        if ((int)(t26 + 0x1) >= (int)0x8) {
            (((struct oA8_uint *)(a4))->v) = 0x0;
        }
        FUN_8c0e3854(((((struct oA4_int *)(a4))->v)), ((((struct oA8_int *)(a4))->v)));
        if ((((((struct o70_int *)(a4))->v)) & 0x2) != 0) {
            t34 = FUN_8c0cc9dc(((((struct oB4_int *)(a4))->v)));
            if (t34 != 0) {
                FUN_8c0b9804(((((struct oA0_int *)(t34))->v)), ((((struct oAC_int *)(t34))->v)), 0x8C1D17C4, ((((struct oB4_float *)(t34))->v)));
                FUN_8c0b9804(((((struct oA0_int *)(t34))->v)), ((((struct oAC_int *)(t34))->v)), 0x8C1D17A8, ((((struct oB4_float *)(t34))->v)));
            }
        }
        if ((((((struct o70_int *)(a4))->v)) & 0x1) == 0) {
            (((struct oB0_float *)(a4))->v) = (((((struct oB0_float *)(a4))->v)) - 1.20000005f);
            if (0.0f > ((((struct oAC_float *)(a4))->v))) {
                (((struct o6C_uint *)(a4))->v) = 0x3;
            }
        }
        break;
    case 3:
        FUN_8c0b408c(a4);
        break;
    }
    (((struct oAC_float *)(a4))->v) = (((((struct oAC_float *)(a4))->v)) + 1.20000005f);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    return (FUN_8c2766d4((a4 + 0x2C)));
}

int FUN_8c035f14(int a4)
{

    register int v0_0;
    register int v0_1;
    register int v0_2;
    register float w0_0;
    register float w0_1;
    register int v0_3;
    register float w0_2;
    register float w0_3;
    register int FPUL_;
    v0_2 = a4;
    v0_3 = (((struct o6C_int *)(v0_2))->v);
    v0_1 = (0x8);
    v0_0 = (v0_2);
    v0_2 = (v0_3);
    if (((int)v0_3 <= (int)0x8)) goto L_8C035F2A;
    L_8C036054:;
    return v0_1;
    L_8C035F2A:;
    if (((int)v0_2 >= 0)) goto L_8C035F32;
    goto L_8C036054;
    L_8C035F32:;
    switch (((v0_2 << 2))) { case 0: goto L_8C035F60; case 4: goto L_8C036054; case 8: goto L_8C036054; case 12: goto L_8C035F68; case 16: goto L_8C035F70; case 20: goto L_8C035F96; case 24: goto L_8C035F9E; case 28: goto L_8C03603C; case 32: goto L_8C036054; }
    L_8C03603C:;
    v0_2 = (((struct o84_int *)(v0_0))->v);
    (((struct o84_uint *)(v0_0))->v) = (v0_2 + 0x1);
    v0_1 = (0x84);
    if (((int)(v0_2 + 0x1) < (int)0x3C)) goto L_8C036054;
    *(unsigned int *)((v0_0 + v0_1)) = 0x0;
    (((struct o6C_uint *)(v0_0))->v) = 0x1;
    v0_1 = (0x6C);
    goto L_8C036054;
    L_8C035F9E:;
    if ((((unsigned int)(((((struct o70_int *)(v0_0))->v)) & 0x2) >> 1) == 0)) goto L_8C035FE2;
    (((struct o7C_float *)(v0_0))->v) = (((((struct o7C_float *)(v0_0))->v)) - 6.0f);
    v0_3 = (((struct o18C_int *)(v0_0))->v);
    w0_1 = (((struct o74_float *)(v0_0))->v);
    v0_1 = (0x8C036070);
    v0_2 = ((v0_0 + 0x7C));
    w0_0 = ((w0_1 + -4.0f));
    w0_0 = (-4.0f);
    w0_0 = (w0_1);
    FPUL_ = (v0_3);
    if ((!((w0_1 + -4.0f) > (((((struct o7C_float *)(v0_0))->v)) + (float)v0_3)))) goto L_8C036054;
    *(float *)((v0_2 + 0x0)) = (w0_0 + 256.0f);
    v0_1 = (0x8C036074);
    w0_0 = (256.0f);
    goto L_8C036054;
    L_8C035FE2:;
    (((struct o7C_float *)(v0_0))->v) = (((((struct o7C_float *)(v0_0))->v)) - 6.0f);
    v0_1 = (((struct o18C_int *)(v0_0))->v);
    v0_2 = ((v0_0 + 0x7C));
    w0_1 = ((float)v0_1);
    FPUL_ = (v0_1);
    if ((!((float)v0_1 > 256.0f))) goto L_8C036020;
    w0_2 = *(float *)((v0_2 + 0x0));
    w0_3 = (((struct o74_float *)(v0_0))->v);
    v0_1 = (0x8C036078);
    w0_0 = ((w0_2 + w0_1));
    w0_0 = (252.0f);
    w0_0 = ((w0_3 + 252.0f));
    if ((!((w0_3 + 252.0f) > (w0_2 + w0_1)))) goto L_8C036054;
    *(float *)((v0_2 + 0x0)) = (w0_0 - w0_1);
    (((struct o6C_uint *)(v0_0))->v) = 0x7;
    v0_1 = (0x6C);
    goto L_8C036054;
    L_8C036020:;
    w0_1 = (((struct o74_float *)(v0_0))->v);
    w0_2 = *(float *)((v0_2 + 0x0));
    v0_1 = (0x8C03607C);
    w0_0 = (w0_2);
    w0_0 = (4.0f);
    w0_0 = ((w0_1 + 4.0f));
    if ((!((w0_1 + 4.0f) > w0_2))) goto L_8C036054;
    *(float *)((v0_2 + 0x0)) = w0_0;
    (((struct o6C_uint *)(v0_0))->v) = 0x7;
    v0_1 = (0x6C);
    goto L_8C036054;
    L_8C035F96:;
    (((struct o6C_uint *)(v0_0))->v) = 0x6;
    v0_1 = (0x6C);
    goto L_8C036054;
    L_8C035F70:;
    v0_2 = (((struct o88_int *)(v0_0))->v);
    (((struct o88_uint *)(v0_0))->v) = (v0_2 + 0x1);
    v0_1 = (0x88);
    if (((int)(v0_2 + 0x1) <= (int)0x19)) goto L_8C036054;
    FUN_8c02d698(((((struct o190_int *)(v0_0))->v)));
    (((struct o88_uint *)(v0_0))->v) = 0x0;
    (((struct o6C_uint *)(v0_0))->v) = 0x5;
    v0_1 = (0x6C);
    goto L_8C036054;
    L_8C035F68:;
    (((struct o6C_uint *)(v0_0))->v) = 0x4;
    v0_1 = (0x6C);
    goto L_8C036054;
    L_8C035F60:;
    (((struct o6C_uint *)(v0_0))->v) = 0x1;
    v0_1 = (0x6C);
    goto L_8C036054;
}

int FUN_8c04ed30(int a4)
{
    int stk[57];
    register int t19;

    *(float *)(((int)stk + 208)) = 415.0f;
    *(float *)(((int)stk + 212)) = 640.0f;
    *(float *)(((int)stk + 216)) = 480.0f;
    (((struct oDC_float *)(((int)stk + 0)))->v) = ((((struct o98_float *)(a4))->v));
    (((struct oE0_float *)(((int)stk + 0)))->v) = ((((struct o9C_float *)(a4))->v));
    FUN_8c27c894((0xD0 + ((int)stk + 0)));
    FUN_8c2766d4((((int)stk + 0) + 0x18));
    njControl3D(0x0);
    (((struct oC_float *)(((int)stk + 0)))->v) = ((((struct o0_float *)0x8C10BA44)->v));
    (((struct o10_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)0x8C10BA44)->v));
    (((struct o14_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)0x8C10BA44)->v));
    njCalcVector(0x0, (((int)stk + 0) + 0xC), ((int)stk + 0));
    njCnkSetTinyLight((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))), ((((struct o4_float *)(((int)stk + 0)))->v)), (*(float *)(((int)stk + 8))));
    njCnkSetTinyLightIntensity(((((struct oC_float *)0x8C10BA44)->v)), (*(float *)0x8C2C49A8));
    njCnkSetTinyShade(((((struct o10_int *)0x8C10BA44)->v)), ((((struct o14_int *)0x8C10BA44)->v)));
    t19 = FUN_8c0c88e4(0xA);
    njSetTexture(t19);
    njPushMatrix(0x0);
    njInitView((((int)stk + 0) + 0x58));
    njSetView((((int)stk + 0) + 0x58));
    njTranslate(0x0, 0.0f, 0.0f, ((((struct oA0_float *)(a4))->v)));
    njRotateX(0x0, ((((struct oB0_int *)(a4))->v)));
    FUN_8c296076((*(int *)0x8C1842B8));
    njPopMatrix(0x1);
    njSetMatrix(0x0, (((int)stk + 0) + 0x18));
    *(float *)(((int)stk + 208)) = 415.0f;
    *(float *)(((int)stk + 212)) = 640.0f;
    *(float *)(((int)stk + 216)) = 480.0f;
    *(float *)(((int)stk + 220)) = 320.0f;
    *(float *)(((int)stk + 224)) = 240.0f;
    FUN_8c27c894((0xD0 + ((int)stk + 0)));
    return (FUN_8c0b4174());
}

int FUN_8c07049c(int a4, int a5, int a6, int a7)
{

    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    v0_2 = a4;
    v0_1 = a5;
    v0_0 = a6;
    v0_0 = a7;
    v0_3 = (((struct o6C_int *)(v0_2))->v);
    v0_1 = (v0_3);
    v0_0 = (v0_2);
    if ((v0_3 == 0)) goto L_8C0704BC;
    if ((v0_1 == 1)) goto L_8C0704E8;
    if ((v0_1 == 2)) goto L_8C070534;
    if ((v0_1 == 3)) goto L_8C07059E;
    L_8C0705DC:;
    return v0_1;
    L_8C07059E:;
    v0_2 = _jtActionGet(0x7);
    v0_1 = (v0_2);
    if ((v0_2 != 0)) goto L_8C0705DC;
    *(unsigned char *)(((*(int *)(((((((struct o70_int *)(v0_0))->v)) << 2) + 0x8C1B63F4))) + 0x0)) = 0x3;
    *(unsigned char *)((0x8C1B6451 + ((((((struct o74_int *)(v0_0))->v)) << 2) << 1))) = 0x1;
    FUN_8c0b408c(v0_0);
    (((struct o6C_uint *)(v0_0))->v) = (((((struct o6C_int *)(v0_0))->v)) + 0x1);
    v0_1 = (0x6C);
    goto L_8C0705DC;
    L_8C070534:;
    v0_2 = _jtActionGet(0x7);
    v0_1 = (v0_2);
    if ((v0_2 != 0)) goto L_8C0705DC;
    v0_1 = *(int *)(((((((struct o70_int *)(v0_0))->v)) << 2) + 0x8C1B63F4));
    *(unsigned char *)((v0_1 + 0x2)) = (*(signed char *)((v0_1 + 0x1)));
    *(unsigned char *)(((*(int *)(((((((struct o70_int *)(v0_0))->v)) << 2) + 0x8C1B63F4))) + 0x1)) = ((((struct o74_int *)(v0_0))->v));
    v0_1 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o70_int *)(v0_0))->v)) << 2) + 0x8C1B6518)))))(((((struct o78_int *)(v0_0))->v)), ((((struct o7C_int *)(v0_0))->v)), 0x8C1B63F4, (v0_0 + 0x70));
    v0_2 = *(int *)(((((((struct o70_int *)(v0_0))->v)) << 2) + 0x8C1BBC80));
    v0_1 = (v0_2);
    if (((int)v0_2 < 0)) goto L_8C070592;
    FUN_8c0b2d00((((((struct o74_int *)(v0_0))->v)) + 0xB), v0_1);
    L_8C070592:;
    (((struct o6C_uint *)(v0_0))->v) = (((((struct o6C_int *)(v0_0))->v)) + 0x1);
    goto L_8C07059E;
    L_8C0704E8:;
    v0_2 = _jtActionGet(0x7);
    v0_1 = (v0_2);
    if ((v0_2 != 0)) goto L_8C0705DC;
    v0_1 = ((((struct o70_int *)(v0_0))->v));
    _jtActionSetInit(v0_0, 0x8C0167A0, 0x8C017108, 0x8C0166E8, 0x8C016794, 0x148, 0x7, v0_1, 0x38);
    *(unsigned char *)(((*(int *)(((((((struct o70_int *)(v0_0))->v)) << 2) + 0x8C1B63F4))) + 0x0)) = 0x2;
    (((struct o6C_uint *)(v0_0))->v) = (((((struct o6C_int *)(v0_0))->v)) + 0x1);
    goto L_8C070534;
    L_8C0704BC:;
    v0_2 = FUN_8c0711cc(v0_2);
    v0_1 = (v0_2);
    if ((v0_2 != 0)) goto L_8C0704CA;
    goto L_8C0705DC;
    L_8C0704CA:;
    *(unsigned char *)((0x8C1B6451 + ((((((struct o74_int *)(v0_0))->v)) << 2) << 1))) = 0x3;
    (((struct o6C_uint *)(v0_0))->v) = (((((struct o6C_int *)(v0_0))->v)) + 0x1);
    goto L_8C0704E8;
}

int FUN_8c045ac4(int a4, int a5)
{
    int t0;
    int t1;
    register int t5;
    register float u0;
    register int t2;
    register float u1;

    t0 = *(int *)((a4 + 0x18));
    t1 = (((struct o70_int *)(t0))->v);
    if ((t1 != 11) && (t1 != 10)) {
        t2 = t1;
        if (t0 != 0) {
            u0 = (((struct o59C_float *)(t0))->v);
            u1 = u0;
            if (u0 > 2.14748365e+09f) {
                u1 = (u0 + -4.2949673e+09f);
            }
            t1 = (((struct o78_int *)(t0))->v);
            t2 = t1;
            if ((t1 == 6) || (t1 == 7)) {
                t1 = (((struct o10C_int *)(t0))->v);
                t2 = t1;
                if (t1 != 0) {
                    t1 = (((struct o6C_int *)(a4))->v);
                    t5 = *(signed char *)(((((((t1 << 2) << 1) - t1) << 2) + 0x8C180318) + (int)u1));
                    t2 = (unsigned char)t5;
                    if ((unsigned char)t5 != 0) {
                        t5 = (((struct o538_int *)(t0))->v);
                        t2 = t5;
                        if (t5 == 0) {
                            t5 = *(int *)((((((t1 << 1) + t1) << 2) + (t0 + 0x770)) + 0x4));
                            (((struct o70_uint *)(a4))->v) = (*(int *)((((((t1 << 1) + t1) << 2) + (t0 + 0x770)) + 0x0)));
                            *(unsigned int *)(((a4 + 0x70) + 0x4)) = t5;
                            *(unsigned int *)(((a4 + 0x70) + 0x8)) = (*(int *)((((((t1 << 1) + t1) << 2) + (t0 + 0x770)) + 0x8)));
                            (((struct o8C_float *)(a4))->v) = (((((struct oDC_float *)(t0))->v)) / 2.77777767f);
                            if (((((struct o8C_float *)(a4))->v)) > 1.0f) {
                                (((struct o8C_float *)(a4))->v) = 1.0f;
                            }
                            if (-1.0f > ((((struct o8C_float *)(a4))->v))) {
                                (((struct o8C_float *)(a4))->v) = -1.0f;
                            }
                            u0 = (((struct o8C_float *)(a4))->v);
                            u1 = u0;
                            if (0.0f > u0) {
                                u1 = (-u0);
                            }
                            (((struct o88_float *)(a4))->v) = u1;
                            (((struct o7C_uint *)(a4))->v) = ((((struct o16C_int *)(t0))->v));
                            (((struct o84_uint *)(a4))->v) = ((((struct o170_int *)(t0))->v));
                            (((struct o80_uint *)(a4))->v) = ((((struct o168_int *)(t0))->v));
                            t0 = _jtActionGet(0x1A);
                            t1 = _jtActionGetFreeID(0x127, 0x1B9);
                            t5 = t1;
                            if (((int)t1 >= 0) && (t0 != 0)) {
                                t5 = (_jtActionSetInit(t0, 0x8C045D3C, 0x8C045E34, 0x8C045C74, 0x0, 0x98, (t1), a4, 0x0));
                            }
                            t2 = t5;
                        }
                    }
                }
            }
        }
        return t2;
    } else {
        return (FUN_8c0b408c(a4));
    }
    return t0;
}

float FUN_8c035208(int a4)
{
    register int t2;
    int t1;
    register float u1;
    register int t0;
    register float u0;

    t0 = (((struct o0_int *)0x8C2E658C)->v);
    u0 = (((struct o4_float *)0x8C2E658C)->v);
    njCnkSetEasyLight(1.0f, 1.0f, 1.0f);
    njCnkSetEasyLightIntensity(10.0f, 5.0f);
    njCnkSetEasyLightColor(1.0f, 1.0f, 1.0f);
    (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) + 0x71C);
    (((struct o88_uint *)(a4))->v) = (((((struct o88_int *)(a4))->v)) + 0x1);
    t1 = (((struct o6C_int *)(a4))->v);
    switch (t1) {
    case 0:
        (((struct o88_uint *)(a4))->v) = 0x0;
        (((struct o6C_uint *)(a4))->v) = 0x1;
        break;
    case 1:
        if ((int)((((struct o88_int *)(a4))->v)) >= (int)0x1E) {
            t1 = _jtActionGet(0x62);
            if (t1 != 0) {
                t2 = FUN_8c03e310();
                (((struct o7C_uint *)(a4))->v) = (t2 - (FUN_8c03e358()));
            }
            t1 = FUN_8c042340();
            t2 = _jtActionGet(0x6A);
            if ((t2 != 0) && (t1 != 0)) {
                (((struct oA4_uint *)(a4))->v) = ((*(int *)((t1 + 0x0))) - ((((struct o8A4_int *)(t2))->v)));
            }
            (((struct o6C_uint *)(a4))->v) = 0x2;
        }
        break;
    case 2:
        _jtActionGet(0x19);
        t1 = *(int *)0x8C2E65D0;
        if (((t1 & 0x8) == 0) && (((t1 & 0x2) == 0) && ((t1 & 0x4) == 0))) {
        } else {
            FUN_8c0210ac();
            FUN_8c021010(0xFFFFFFFF, -0.0480000004f);
            _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF);
            *(unsigned int *)0x8C2EB68C = 0x1;
            FUN_8c0b408c(a4);
            jtSndLibSetPause(0x0);
        }
        break;
    }
    u1 = (((struct o4_float *)0x8C2E658C)->v);
    (((struct o0_float *)0x8C2C5010)->v) = u1;
    (((struct o4_uint *)0x8C2C5010)->v) = t0;
    (((struct o8_float *)0x8C2C5010)->v) = u0;
    return u1;
}

int FUN_8c0d9320(int a4)
{
    int stk[1];
    register int t5;
    register int t61;
    register int t7;
    register int t8;
    register int t6;
    register int t0;
    register int t2;
    register int t27;
    register int t32;
    register int t34;
    register int t38;
    register int t45;
    register int t70;
    register int t35;

    t0 = (((struct oA8_int *)(a4))->v);
    t70 = t0;
    if (t0 == 0) {
    } else {
        t2 = (((struct o6C_int *)(a4))->v);
        t61 = (t2 & 0x2);
        if ((t2 & 0x2) == 0) {
        } else {
            t7 = (((struct oB0_int *)(a4))->v);
            njControl3D(0x0);
            t8 = 0x0;
            for (;;) {
                if ((int)(unsigned short)((((struct oA6_short *)(a4))->v)) <= (int)t8) {
                    break;
                }
                t5 = ((((struct o4C_int *)(t7))->v));
                t6 = 0x0;
                for (;;) {
                    if ((int)(unsigned char)(unsigned char)(*(signed char *)(((t7 + 0x19) + 0x0))) <= (int)t6) {
                        break;
                    }
                    FUN_8c27a9f8();
                    njTranslateEx(t5);
                    FUN_8c1045f8((-(*(int *)((t5 + 0x14)))));
                    FUN_8c1045cc((*(int *)((t5 + 0x10))));
                    FUN_8c1045a0((-(*(int *)((t5 + 0xC)))));
                    FUN_8c27c48c((t5 + 0x18));
                    FUN_8c0bafc8((*(int *)0x8C184324), (*(int *)0x8C1843C8), ((((struct oB8_int *)(a4))->v)), 0x2);
                    FUN_8c27a8a0();
                    t6 = (t6 + 0x1);
                    t5 = (t5 + 0x24);
                }
                t8 = (t8 + 0x1);
                t7 = (t7 + 0x50);
            }
            t27 = (((struct oB4_int *)(a4))->v);
            if (t27 != 0) {
                FUN_8c236c9a(t27);
            }
            t32 = (((struct o6C_int *)(a4))->v);
            t61 = (t32 & 0x8);
            if ((t32 & 0x8) != 0) {
                t34 = (((struct o78_int *)(a4))->v);
                t35 = jtClippingVisibleBall((((((t34 << 2) + t34) << 2) << 2) + ((((struct oB0_int *)(a4))->v))), ((int)stk + 0), 10.0f, 300.0f);
                if (t35 != 0) {
                    t38 = (((struct o6C_int *)(a4))->v);
                    t61 = (t38 & 0x4);
                    if ((t38 & 0x4) == 0) {
                        FUN_8c04a0fc(0x3);
                        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) | 0x4);
                        t61 = 0x6C;
                    }
                } else {
                    t45 = (((struct o6C_int *)(a4))->v);
                    t61 = (t45 & 0x4);
                    if ((t45 & 0x4) != 0) {
                        FUN_8c04a0fc(0x2);
                        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) & 0xFFFFFFFB);
                        t61 = 0x6C;
                    }
                }
            }
        }
        return t61;
    }
    return t70;
}

int FUN_8c0e471c(int a4)
{
    int stk[5];
    register int t4;
    register int t52;
    register int t7;
    register int t1;
    register int t3;

    t1 = (((struct o4_int *)0x8C1D195C)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = ((((struct o0_int *)0x8C1D195C)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1D195C)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x8)) = ((((struct o8_int *)0x8C1D195C)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0xC)) = t3;
    t4 = (((struct oA0_int *)(a4))->v);
    t52 = t4;
    if (t4 == 0) {
    } else {
        t7 = jtClippingVisibleBall(0x8C1D18E0, ((int)stk + 0), (*(float *)0x8C1D18EC), ((*(float *)0x8C2C7420) * 600.0f));
        t52 = t7;
        if (t7 != 0) {
            if (((((struct o9C_int *)(a4))->v)) != 0) {
                if (((((struct o7C_float *)(a4))->v)) != 0.0f) {
                    njControl3D(0xC20);
                    FUN_8c272f22(0xFFFFFFFF, 0x800);
                    (((struct o4_float *)(((int)stk + 0)))->v) = ((((struct o7C_float *)(a4))->v));
                    FUN_8c272f2c((((int)stk + 0) + 0x4));
                } else {
                    njControl3D(0x400);
                }
                njSetTexture(((((struct o94_int *)(a4))->v)));
                FUN_8c0b93c4(((((struct o8C_int *)(a4))->v)), ((((struct o9C_int *)(a4))->v)), 0x1, (float)((((struct oA4_int *)(a4))->v)));
            }
            if (((((struct o80_float *)(a4))->v)) != 0.0f) {
                njControl3D(0xC20);
                FUN_8c272f22(0xFFFFFFFF, 0x800);
                (((struct o4_float *)(((int)stk + 0)))->v) = ((((struct o80_float *)(a4))->v));
                FUN_8c272f2c((((int)stk + 0) + 0x4));
            } else {
                njControl3D(0x400);
            }
            njSetTexture(((((struct o98_int *)(a4))->v)));
            if (((*(float *)0x8C2C7420) * 300.0f) > (*(float *)(((int)stk + 0)))) {
                return (FUN_8c0b93c4(((((struct o90_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), 0x0, (float)((((struct oA8_int *)(a4))->v))));
            } else {
                return (FUN_8c0b93c4(((((struct o90_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), 0x1, (float)((((struct oA8_int *)(a4))->v))));
            }
        }
    }
    return t52;
}

float FUN_8c0660bc(int a4)
{
    int t0;
    register int t4;
    int t2;
    register float u0;
    register int t1;
    int t5;
    register int t3;

    t3 = _jtActionGet(0x222);
    t4 = _jtActionGet(0x223);
    if ((t4 != 0) && (t0 = (((struct oE4_int *)(a4))->v), t0 != 0)) {
        (((struct o74_uint *)(a4))->v) = ((((struct o78_int *)(t4))->v));
        (((struct o78_uint *)(a4))->v) = ((((struct o7C_int *)(t4))->v));
        if (((((struct o74_int *)(a4))->v)) != 0) {
            t0 = (((struct o80_int *)(t4))->v);
            (((struct o90_uint *)(a4))->v) = 0x1;
            t5 = (((struct o6C_int *)(a4))->v);
            if ((t5 != 1) && (t5 != 2)) {
                if (t5 != 5) {
                    FUN_8c04ab38();
                    FUN_8c0664d4(a4);
                } else {
                    FUN_8c0670fc(a4);
                }
            } else {
                FUN_8c04ab38();
                FUN_8c066234(a4);
                FUN_8c0664d4(a4);
            }
            if ((((((struct o6C_int *)(a4))->v)) != 5) && ((t1 = (((struct o80_int *)(t4))->v), t1 == t0) && (t2 = *(int *)0x8C2E65D0, (t2 & 0x8) != 0))) {
                FUN_8c0660a0(a4);
                _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF);
            }
            if (((((struct o90_int *)(a4))->v)) == 2) {
                if (((((struct oE8_int *)(a4))->v)) == 0) {
                    (((struct oE8_uint *)(a4))->v) = (_jtSndActSeSet(0x0, (*(int *)((t3 + 0x18))), 0x0, 0x1, 0x1, 0xFFFFFFFF));
                }
            } else {
                t0 = (((struct oE8_int *)(a4))->v);
                if (t0 != 0) {
                    FUN_8c0b408c(t0);
                    (((struct oE8_uint *)(a4))->v) = 0x0;
                }
            }
        }
    }
    (((struct oE0_float *)(a4))->v) = (((((struct oE0_float *)(a4))->v)) + 1.0f);
    u0 = 25.0f;
    if (!(25.0f > ((((struct oE0_float *)(a4))->v)))) {
        (((struct oE0_float *)(a4))->v) = 0.0f;
        u0 = 0.0f;
    }
    return u0;
}

int FUN_8c046a60(int a4)
{
    int stk[9];
    register int t0;
    int t1;
    register int t5;
    register int t2;
    register float u9;
    register int t4;
    register int t7;
    register int t41;

    t0 = *(int *)((a4 + 0x18));
    t1 = (((struct o70_int *)(t0))->v);
    if ((t1 != 11) && (t1 != 10)) {
        (((struct o6C_uint *)(a4))->v) = 0x0;
        t2 = (((struct o80_int *)(a4))->v);
        if (t2 != 0) {
            t4 = FUN_8c0530c0((unsigned short)(*(short *)((t2 + 0x0))), 0x8C10ED7C);
            if (t4 != 0) {
                t5 = *(int *)((t2 + 0xC));
                t7 = *(int *)((t5 + 0x4));
                *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = (*(int *)((t5 + 0x0)));
                *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x4)) = t7;
                *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x8)) = (*(int *)((t5 + 0x8)));
                u9 = (((struct o4_float *)(t5))->v);
                (((struct o1C_float *)(((int)stk + 0)))->v) = (u9 - (((((struct oBC_float *)(t0))->v)) - u9));
                FUN_8c27a9f8();
                njTranslateEx((((int)stk + 0) + 0x18));
                *(float *)(((int)stk + 0)) = 0.0f;
                (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
                (((struct o8_float *)(((int)stk + 0)))->v) = 0.0f;
                (((struct oC_float *)(((int)stk + 0)))->v) = ((((struct o18_float *)(t5))->v));
                (((struct o10_float *)(((int)stk + 0)))->v) = ((((struct o1C_float *)(t5))->v));
                (((struct o14_float *)(((int)stk + 0)))->v) = ((((struct o20_float *)(t5))->v));
                FUN_8c27a498(0x0, ((int)stk + 0));
                FUN_8c1045cc((((((struct o66C_int *)(t0))->v)) + 0x8000));
                FUN_8c1045a0((-((((struct o668_int *)(t0))->v))));
                FUN_8c1045f8((-((((struct o670_int *)(t0))->v))));
                *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
                FUN_8c2766d4((a4 + 0x2C));
                FUN_8c27a8a0();
                FUN_8c0be358(((((struct o74_int *)(a4))->v)), ((((struct o78_int *)(a4))->v)), 0x0, ((((struct o584_int *)(t0))->v)), 0x0);
                (((struct o6C_uint *)(a4))->v) = 0x1;
                FUN_8c0b3e84(a4, 0x8C046D20, 0x8C046CB4, 0x8C046D14, 0x58);
            }
        }
        return (FUN_8c046c58(a4, t0));
    } else {
        return (FUN_8c0b408c(a4));
    }
    return t41;
}

int FUN_8c0dbe68(int a4, int a5)
{
    register int t0;
    register float u0;

    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o74_uint *)(a4))->v) = (*(int *)((a5 + 0xC)));
    (((struct o78_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    t0 = *(int *)((a5 + 0x4));
    (((struct oA8_uint *)(a4))->v) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((a4 + 0xA8) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0xA8) + 0x8)) = (*(int *)((a5 + 0x8)));
    (((struct oB4_float *)(a4))->v) = 1.0f;
    (((struct o7C_uint *)(a4))->v) = (*(int *)0x8C1842DC);
    (((struct o80_uint *)(a4))->v) = (*(int *)0x8C1842DC);
    (((struct oA0_uint *)(a4))->v) = 0x0;
    (((struct o84_uint *)(a4))->v) = (FUN_8c0c88e4(0x13));
    (((struct o88_uint *)(a4))->v) = (FUN_8c0c88e4(0x13));
    (((struct o8C_uint *)(a4))->v) = (*(int *)0x8C184380);
    (((struct o90_uint *)(a4))->v) = (*(int *)0x8C184380);
    (((struct oA4_uint *)(a4))->v) = 0x0;
    (((struct o94_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
    (((struct o9C_uint *)(a4))->v) = ((((struct o8C_int *)(a4))->v));
    (((struct o98_uint *)(a4))->v) = ((((struct o84_int *)(a4))->v));
    (((struct oB8_float *)(a4))->v) = 0.0f;
    FUN_8c27a9f8();
    jtTranslate(((((struct oA8_float *)(a4))->v)), ((((struct oAC_float *)(a4))->v)), ((((struct oB0_float *)(a4))->v)));
    u0 = (((struct oB4_float *)(a4))->v);
    FUN_8c104670(u0, u0, u0);
    t0 = (((struct o74_int *)(a4))->v);
    if ((unsigned int)0x2 >= (unsigned int)t0) {
        (((struct oBC_uint *)(a4))->v) = (jtColiObjectMalloc(0x400, 0x1, 0x0, (*(int *)(((t0 << 2) + 0x8C1D0ADC)))));
    } else {
        (((struct oBC_uint *)(a4))->v) = (jtColiObjectMalloc(0x400, 0x1, 0x0, (*(int *)0x8C1D0ADC)));
    }
    FUN_8c27a8a0();
    (((struct oCC_uint *)(a4))->v) = 0x1;
    (((struct oC4_uint *)(a4))->v) = 0x0;
    return (FUN_8c0dc1e4(a4));
}

int FUN_8c0ee484(int a4)
{
    int t0;
    int t1;
    register float u0;

    if (((int)((((struct o0_int *)0x8C2FE7F8)->v)) >= (int)0x5) && (t0 = (((struct o6E_short *)(a4))->v), ((unsigned short)t0 & 0x1) == 0)) {
        (((struct o6E_ushort *)(a4))->v) = (t0 | 0x1);
        (((struct o7C_uint *)(a4))->v) = (*(int *)0x8C1D2518);
        FUN_8c0ed774(0x8C2FE8F0);
    }
    (((struct o80_float *)(a4))->v) = (((((struct o80_float *)(a4))->v)) + (*(float *)((((((((struct o0_int *)0x8C2FE7F8)->v)) << 2) + 0x8C1E0F28) + 0x0))));
    u0 = (((struct o80_float *)(a4))->v);
    t0 = *(short *)((((((struct o78_int *)(a4))->v)) + 0x2));
    if (!((float)(unsigned short)t0 > u0)) {
        (((struct o80_float *)(a4))->v) = (u0 - (float)(unsigned short)t0);
    }
    if ((*(int *)0x8C2EB698) == 0) {
        if (((unsigned short)((((struct o6E_short *)(a4))->v)) & 0x1) != 0) {
            FUN_8c0b7238(((((struct o88_int *)(a4))->v)), ((((struct o7C_int *)(a4))->v)), 0x0, (*(int *)((a4 + 0x4))), 0x0, ((((struct o80_float *)(a4))->v)));
            FUN_8c0ba6d8(((((struct o70_int *)(a4))->v)), ((((struct o78_int *)(a4))->v)), 0x8C1E0F18, ((((struct o80_float *)(a4))->v)));
        } else {
            if (((((struct o0_int *)0x8C2FE7F8)->v)) == 4) {
                t0 = (((struct o8C_int *)(a4))->v);
                if ((t0 != 0) && (t1 = *(int *)((t0 + 0x4)), t1 == 106)) {
                    (((struct o4_uint *)0x8C2FE7F8)->v) = 0x1;
                }
                FUN_8c0b7238(((((struct o84_int *)(a4))->v)), ((((struct o7C_int *)(a4))->v)), (a4 + 0x8C), (*(int *)((a4 + 0x4))), 0x0, ((((struct o80_float *)(a4))->v)));
            } else {
                FUN_8c0b7238(((((struct o84_int *)(a4))->v)), ((((struct o7C_int *)(a4))->v)), 0x0, (*(int *)((a4 + 0x4))), 0x0, ((((struct o80_float *)(a4))->v)));
            }
        }
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    return (FUN_8c2766d4((a4 + 0x2C)));
}

int FUN_8c050534(int a4)
{
    int t0;
    register int t1;
    register int t3;
    register int t2;

    t1 = FUN_8c042334();
    t2 = (t1 & 0x8);
    if ((t1 & 0x8) == 0) {
        if (((((struct o7C_int *)(a4))->v)) != 0) {
            t1 = (((struct o80_int *)(a4))->v);
            if (t1 == 12) {
                FUN_8c02d738(0xB5);
                t3 = 0x0;
            } else {
                t3 = 0x0;
                if (((int)t1 <= (int)0xC) || ((int)0x1E <= (int)t1)) {
                    if (t1 == 38) {
                        FUN_8c02d738(0xB6);
                        t3 = 0x1;
                    } else {
                        t3 = 0x1;
                        if (((int)t1 < (int)0x26) || ((int)0x38 <= (int)t1)) {
                            if (t1 == 64) {
                                FUN_8c02d738(0xB4);
                                t3 = 0x2;
                            } else {
                                t3 = 0x2;
                                if (((int)t1 < (int)0x40) || ((int)0x52 <= (int)t1)) {
                                    if (t1 == 90) {
                                        FUN_8c02d738(0xB3);
                                        t3 = 0x3;
                                    } else {
                                        t3 = 0x3;
                                        if (((int)t1 < (int)0x5A) || ((int)0x6C <= (int)t1)) {
                                            if ((int)t1 >= (int)0x6C) {
                                                (((struct o88_uint *)(a4))->v) = 0x0;
                                            }
                                            t3 = 0xFFFFFFFF;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (((((struct o90_int *)(a4))->v)) != t3) {
                (((struct o8C_float *)(a4))->v) = 0.0f;
            } else {
                (((struct o8C_float *)(a4))->v) = (((((struct o8C_float *)(a4))->v)) + 1.0f);
            }
            (((struct o90_uint *)(a4))->v) = t3;
            if (t3 != -1) {
                FUN_8c0506c8(a4, t3);
            }
        }
        t1 = _jtActionGet(0x6A);
        if ((t1 != 0) && (t0 = (((struct oA0_int *)(t1))->v), t0 != 0)) {
            FUN_8c0c2c90(((((struct o94_int *)(a4))->v)));
        }
        t0 = (((struct o70_int *)(a4))->v);
        return (FUN_8c050128(((((struct o74_int *)(a4))->v)), 0x2, (*(float *)((t0 + 0x0))), ((((struct o4_float *)(t0))->v)), ((((struct o8_float *)(t0))->v)), 1.0f));
    }
    return t2;
}
