/* Straight-line functions with calls and guards (batch gen_fr): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o118_int { char p[0x118]; int v; };
struct o138_float { char p[0x138]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o144_int { char p[0x144]; int v; };
struct o148_int { char p[0x148]; int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o150_int { char p[0x150]; int v; };
struct o154_int { char p[0x154]; int v; };
struct o158_int { char p[0x158]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o17C_int { char p[0x17C]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o188_int { char p[0x188]; int v; };
struct o18C_int { char p[0x18C]; int v; };
struct o18C_uint { char p[0x18C]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o27C_uint { char p[0x27C]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o36C_uint { char p[0x36C]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_float { char p[0x50]; float v; };
struct o54_float { char p[0x54]; float v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o78_float { char p[0x78]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oFC_int { char p[0xFC]; int v; };
int EnemyLibCalcAngle(int, int, int);
int FUN_8c013e94(int, int);
int FUN_8c0b2bec(int, int);
int FUN_8c0b6400(int, int, int, int);
int FUN_8c0b6724(int, int, int, int, float);
int FUN_8c0b7bb0(int, int, int, int, float);
int FUN_8c0b7cc8(int, int, int, int, float);
int FUN_8c0b7de8(int, int, int, int, int, float);
int FUN_8c0b8000(int, int);
float FUN_8c0b813c(int, int, int);
int FUN_8c0b9290(void);
int FUN_8c0b9804(int, int, int, float);
int FUN_8c0e8c14(int, int);
int FUN_8c0e8cb8(int);
int FUN_8c0f0940(int, int);
float FUN_8c104968(int, int);
float FUN_8c104fac(float);
float FUN_8c104fbc(int, int);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27b774(int);
int FUN_8c27b7f6(int, int);
extern void _builtin_prefetch(void *);
int _jtActionGet(int);
int jtCalcPoint(int, int);
int jtSndLibSetAdxPan(int, int, int);
int njAddVector(int, int);
float njDistanceP2PL(int, int, int);
int njSetMatrix(int, int);
int njSubVector(int, int);
int njUnitVector(int);
int sdMidiSetPan(int, int, int);
int sdMidiSetPitch(int, int, int);
int sdMidiSetVol(int, int, int);
int sdShotSetPan(int, int, int);
int sdShotSetPitch(int, int, int);
int sdShotSetVol(int, int, int);
int FUN_8c0fc3ac(int a4);
int FUN_8c233960(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c23ddbc(int a4, int a5, int a6, int a7, int a8, int a9, float f4);
int FUN_8c25560c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
float FUN_8c0b5f60(int a4, int a5, int a6);
int FUN_8c243ba0(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0e7f10(int a4);

int FUN_8c0fc3ac(int a4)
{
    int stk[21];
    register int t5;
    register float u8;
    register float u9;
    register float u10;
    register int t12;
    register int t13;
    register int t15;
    register int t16;
    register int t17;
    register int t20;
    register int t23;
    register int t27;
    register int t30;
    register int t31;
    register int t33;
    register int t35;
    register int t36;
    register int t38;
    register int t39;
    register int t41;
    register int t42;
    register int t43;
    register int t44;
    register float u45;
    register int t47;
    register float u53;
    register float u54;
    register float u55;
    register float u60;
    register float u61;
    register float u62;
    register float u67;
    register float u68;
    register float u69;
    register int t71;
    register int t80;
    float u84;
    register float u87;
    register float u88;
    register int t90;
    register int t97;
    register int t110;
    register int t114;
    register int t116;
    register int t118;
    register float u121;
    register float u122;
    register float u123;
    register float u128;
    register int t130;
    register int t162;

    *(unsigned int *)(((*(int *)0x8C21D274) + 0x8)) = (a4 + 0x170);
    FUN_8c0b9804(((((struct oFC_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), 0x8C21D274, 0.0f);
    t5 = *(int *)(((a4 + 0x17C) + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0x2C) + 0x0)) = ((((struct o17C_int *)(a4))->v));
    *(unsigned int *)(((((int)stk + 0) + 0x2C) + 0x4)) = t5;
    *(unsigned int *)(((((int)stk + 0) + 0x2C) + 0x8)) = (*(int *)(((a4 + 0x17C) + 0x8)));
    njSubVector((((int)stk + 0) + 0x2C), (a4 + 0x170));
    u8 = (((struct o2C_float *)(((int)stk + 0)))->v);
    u9 = (((struct o30_float *)(((int)stk + 0)))->v);
    u10 = (((struct o34_float *)(((int)stk + 0)))->v);
    EnemyLibCalcAngle((((int)stk + 0) + 0x44), (((int)stk + 0) + 0x2C), 0x8000);
    t12 = 0x15;
    t13 = 0xFC;
    for (;;) {
        t15 = *(int *)((((a4 + 0x360) + t13) + 0x4));
        t12 = (t12 - 1);
        *(unsigned int *)((((a4 + 0x36C) + t13) + 0x0)) = (*(int *)((((a4 + 0x360) + t13) + 0x0)));
        t16 = ((a4 + 0x360) + t13);
        t17 = ((a4 + 0x36C) + t13);
        t13 = (t13 - 12);
        *(unsigned int *)((t17 + 0x4)) = t15;
        *(unsigned int *)((t17 + 0x8)) = (*(int *)((t16 + 0x8)));
        if (t12 == 0) {
            break;
        }
    }
    t20 = *(int *)(((a4 + 0x18C) + 0x4));
    (((struct o27C_uint *)(a4))->v) = ((((struct o18C_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0x27C) + 0x4)) = t20;
    *(unsigned int *)(((a4 + 0x27C) + 0x8)) = (*(int *)(((a4 + 0x18C) + 0x8)));
    t23 = *(int *)(((a4 + 0x170) + 0x4));
    (((struct o36C_uint *)(a4))->v) = ((((struct o170_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0x36C) + 0x4)) = t23;
    *(unsigned int *)(((a4 + 0x36C) + 0x8)) = (*(int *)(((a4 + 0x170) + 0x8)));
    njSubVector((a4 + 0x36C), (a4 + 0x18C));
    t27 = *(int *)(((a4 + 0x170) + 0x4));
    (((struct o18C_uint *)(a4))->v) = ((((struct o170_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0x18C) + 0x4)) = t27;
    *(unsigned int *)(((a4 + 0x18C) + 0x8)) = (*(int *)(((a4 + 0x170) + 0x8)));
    if (((((struct o188_int *)(a4))->v)) == 0) {
        t30 = 0xE4;
        t31 = 0x13;
        for (;;) {
            t33 = *(int *)(((a4 + 0x18C) + 0x4));
            *(unsigned int *)((((a4 + 0x18C) + t30) + 0x0)) = ((((struct o18C_int *)(a4))->v));
            *(unsigned int *)((((a4 + 0x18C) + t30) + 0x4)) = t33;
            t31 = (t31 - 1);
            t35 = ((a4 + 0x18C) + t30);
            t36 = ((a4 + 0x27C) + t30);
            t30 = (t30 - 12);
            *(unsigned int *)((t35 + 0x8)) = (*(int *)(((a4 + 0x18C) + 0x8)));
            t38 = *(int *)((t35 + 0x4));
            *(unsigned int *)((t36 + 0x0)) = (*(int *)((t35 + 0x0)));
            *(unsigned int *)((t36 + 0x4)) = t38;
            t39 = *(int *)((t35 + 0x8));
            *(unsigned int *)((t36 + 0x8)) = t39;
            if (t31 == 0) {
                break;
            }
        }
        t162 = t39;
    } else {
        *(unsigned int *)(((int)stk + 4)) = 0x188;
        *(unsigned int *)(((int)stk + 0)) = 0x188;
        t41 = 0x1;
        t42 = 0x4;
        t43 = (0xC + a4);
        t44 = 0xC;
        u45 = 1.0f;
        for (;;) {
            t47 = *(int *)((((a4 + 0x18C) + t44) + 0x4));
            *(unsigned int *)((((a4 + 0x27C) + t44) + 0x0)) = (*(int *)((((a4 + 0x18C) + t44) + 0x0)));
            *(unsigned int *)((((a4 + 0x27C) + t44) + 0x4)) = t47;
            *(unsigned int *)((((a4 + 0x27C) + t44) + 0x8)) = (*(int *)((((a4 + 0x18C) + t44) + 0x8)));
            u53 = ((*(float *)((((a4 + 0x378) + t44) + 0x0))) * 0.200000003f);
            u54 = ((*(float *)((((a4 + 0x384) + t44) + 0x0))) * 0.100000001f);
            u55 = (u8 * 0.5f);
            (((struct o20_float *)(((int)stk + 0)))->v) = ((((((*(float *)((((a4 + 0x36C) + t44) + 0x0))) * 0.699999988f)) + u53) + u54) + u55);
            u60 = ((*(float *)((((a4 + 0x37C) + t44) + 0x0))) * 0.200000003f);
            u61 = ((*(float *)((((a4 + 0x388) + t44) + 0x0))) * 0.100000001f);
            u62 = (u9 * 0.5f);
            (((struct o24_float *)(((int)stk + 0)))->v) = ((((((*(float *)((((a4 + 0x370) + t44) + 0x0))) * 0.699999988f)) + u60) + u61) + u62);
            u67 = ((*(float *)((((a4 + 0x380) + t44) + 0x0))) * 0.200000003f);
            u68 = ((*(float *)((((a4 + 0x38C) + t44) + 0x0))) * 0.100000001f);
            u69 = (u10 * 0.5f);
            (((struct o28_float *)(((int)stk + 0)))->v) = ((((((*(float *)((((a4 + 0x374) + t44) + 0x0))) * 0.699999988f)) + u67) + u68) + u69);
            t71 = *(int *)(((((int)stk + 0) + 0x20) + 0x4));
            *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = (*(int *)(((((int)stk + 0) + 0x20) + 0x0)));
            *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x4)) = t71;
            *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x20) + 0x8)));
            njAddVector((((int)stk + 0) + 0x14), (t43 + 0x18C));
            if (0.0f > (*(float *)(((int)stk + 24)))) {
                *(float *)(((int)stk + 24)) = ((-(*(float *)(((int)stk + 36)))) * 0.75f);
            }
            t80 = *(int *)(((((int)stk + 0) + 0x14) + 0x4));
            *(unsigned int *)(((((int)stk + 0) + 0x20) + 0x0)) = (*(int *)(((((int)stk + 0) + 0x14) + 0x0)));
            *(unsigned int *)(((((int)stk + 0) + 0x20) + 0x4)) = t80;
            *(unsigned int *)(((((int)stk + 0) + 0x20) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x14) + 0x8)));
            njSubVector((((int)stk + 0) + 0x20), ((((((t41 - 1) << 1) + (t41 - 1)) << 2) + a4) + 0x18C));
            u84 = *(float *)(((int)stk + 32));
            if ((u84 != 0.0f) && ((u84 != 0.0f) && (u84 != 0.0f))) {
                njUnitVector((((int)stk + 0) + 0x20));
                u87 = (((struct o24_float *)(((int)stk + 0)))->v);
                u88 = (((struct o28_float *)(((int)stk + 0)))->v);
                t90 = *(int *)(((int)stk + 4));
                (((struct o14_float *)(((int)stk + 0)))->v) = ((*(float *)((((a4 + 0x180) + t44) + 0x0))) + ((((((struct o20_float *)(((int)stk + 0)))->v)) * 3.0f)));
                (((struct o18_float *)(((int)stk + 0)))->v) = ((*(float *)((((a4 + 0x184) + t44) + 0x0))) + ((u87 * 3.0f)));
                (((struct o1C_float *)(((int)stk + 0)))->v) = ((*(float *)((((a4 + t90) + t44) + 0x0))) + ((u88 * 3.0f)));
            } else {
                t97 = *(int *)(((a4 + 0x18C) + 0x4));
                *(unsigned int *)((((a4 + 0x18C) + t44) + 0x0)) = ((((struct o18C_int *)(a4))->v));
                *(unsigned int *)((((a4 + 0x18C) + t44) + 0x4)) = t97;
                *(unsigned int *)((((a4 + 0x18C) + t44) + 0x8)) = (*(int *)(((a4 + 0x18C) + 0x8)));
            }
            t110 = *(int *)(((((int)stk + 0) + 0x14) + 0x4));
            *(unsigned int *)(((((int)stk + 0) + 0x20) + 0x0)) = (*(int *)(((((int)stk + 0) + 0x14) + 0x0)));
            *(unsigned int *)(((((int)stk + 0) + 0x20) + 0x4)) = t110;
            *(unsigned int *)(((((int)stk + 0) + 0x20) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x14) + 0x8)));
            njSubVector((((int)stk + 0) + 0x20), (t43 + 0x18C));
            t114 = *(int *)(((((int)stk + 0) + 0x20) + 0x4));
            *(unsigned int *)((((a4 + 0x36C) + t44) + 0x0)) = (*(int *)(((((int)stk + 0) + 0x20) + 0x0)));
            *(unsigned int *)((((a4 + 0x36C) + t44) + 0x4)) = t114;
            t116 = *(int *)(((int)stk + 0));
            *(unsigned int *)((((a4 + 0x36C) + t44) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x20) + 0x8)));
            t118 = *(int *)(((((int)stk + 0) + 0x14) + 0x4));
            *(unsigned int *)((((a4 + 0x18C) + t44) + 0x0)) = (*(int *)(((((int)stk + 0) + 0x14) + 0x0)));
            *(unsigned int *)((((a4 + 0x18C) + t44) + 0x4)) = t118;
            *(unsigned int *)((((a4 + 0x18C) + t44) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x14) + 0x8)));
            if ((unsigned int)(*(int *)((a4 + t116))) > (unsigned int)t41) {
                u121 = *(float *)(((int)stk + 32));
                (((struct o20_float *)(((int)stk + 0)))->v) = (u121 * u121);
                u122 = (((struct o24_float *)(((int)stk + 0)))->v);
                (((struct o24_float *)(((int)stk + 0)))->v) = (u122 * u122);
                u123 = (((struct o28_float *)(((int)stk + 0)))->v);
                (((struct o28_float *)(((int)stk + 0)))->v) = (u123 * u123);
                *(float *)((((a4 + 0x474) + t42) + 0x0)) = ((FUN_8c104fac(((((((struct o20_float *)(((int)stk + 0)))->v)) + ((((struct o24_float *)(((int)stk + 0)))->v))) + ((((struct o28_float *)(((int)stk + 0)))->v))))) / 5.0f);
                u128 = *(float *)((((a4 + 0x474) + t42) + 0x0));
                if (u128 > u45) {
                    t130 = *(int *)(((((int)stk + 0) + 0x14) + 0x4));
                    u45 = u128;
                    *(unsigned int *)(((((int)stk + 0) + 0x38) + 0x0)) = (*(int *)(((((int)stk + 0) + 0x14) + 0x0)));
                    *(unsigned int *)(((((int)stk + 0) + 0x38) + 0x4)) = t130;
                    *(unsigned int *)(((((int)stk + 0) + 0x38) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x14) + 0x8)));
                }
                if ((*(float *)((((a4 + 0x474) + t42) + 0x0))) > 1.0f) {
                    *(float *)((((a4 + 0x474) + t42) + 0x0)) = 1.0f;
                }
            }
            t41 = (t41 + 0x1);
            t44 = (t44 + 0xC);
            t43 = (t43 + 0xC);
            t42 = (t42 + 0x4);
            if ((unsigned int)0x14 > (unsigned int)t41) continue;
            break;
        }
        t162 = 0x14;
        if (u45 > 1.0f) {
            FUN_8c27a9f8();
            njSetMatrix(0x0, (a4 + 0x2C));
            jtCalcPoint((((int)stk + 0) + 0x38), (((int)stk + 0) + 0x8));
            FUN_8c27a8a0();
            t162 = (FUN_8c0f0940((((int)stk + 0) + 0x8), 0xA));
        }
    }
    return t162;
}


float FUN_8c0b5f60(int a4, int a5, int a6)
{
    int stk[18];

    register int R1;
    register int R2;
    register int R3;
    register int R7;
    register float F2;
    register float F4;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    v0_1 = a4;
    v0_2 = a5;
    v0_3 = a6;
    *(unsigned int *)(((int)stk + 4)) = v0_1;
    *(unsigned int *)(((int)stk + 8)) = v0_3;
    v0_0 = (v0_2);
    w0_2 = (0.0f);
    if ((((((struct oC_float *)(v0_1))->v)) != 0.0f)) goto L_8C0B5F9E;
    if ((((((struct o10_float *)(v0_1))->v)) != w0_2)) goto L_8C0B5F9E;
    w0_0 = (((struct o14_float *)(v0_1))->v);
    w0_1 = (w0_0);
    if ((w0_0 != w0_2)) goto L_8C0B5F9E;
    L_8C0B63DA:;
    return w0_1;
    L_8C0B5F9E:;
    njDistanceP2PL(((((struct o0_int *)0x8C2F8480)->v)), (*(int *)(((int)stk + 4))), (((int)stk + 4) + 0x34));
    v0_4 = (((struct o0_int *)0x8C2F8480)->v);
    w0_0 = (((struct o38_float *)(((int)stk + 4)))->v);
    v0_5 = *(int *)(((int)stk + 4));
    (((struct o10_float *)(((int)stk + 4)))->v) = ((*(float *)(((int)stk + 56))) - (*(float *)((v0_4 + 0x0))));
    w0_1 = (((struct o3C_float *)(((int)stk + 4)))->v);
    (((struct o14_float *)(((int)stk + 4)))->v) = (w0_0 - ((((struct o4_float *)(v0_4))->v)));
    (((struct o18_float *)(((int)stk + 4)))->v) = (w0_1 - ((((struct o8_float *)(v0_4))->v)));
    w0_0 = FUN_8c104fbc((((int)stk + 4) + 0x10), (v0_5 + 0xC));
    w0_1 = (w0_0);
    w0_2 = (0.0f);
    if ((0.0f > w0_0)) goto L_8C0B5FFA;
    goto L_8C0B63DA;
    L_8C0B5FFA:;
    v0_4 = (FUN_8c104968(((((struct o4_int *)0x8C2F8480)->v)), ((((struct o8_int *)0x8C2F8480)->v)))) > 1.0f;
    if (!(v0_4)) goto L_8C0B6174;
    v0_4 = (FUN_8c0b7bb0(((((struct o4_int *)0x8C2F8480)->v)), ((((struct o8_int *)0x8C2F8480)->v)), (*(int *)(((int)stk + 4))), (((int)stk + 4) + 0x1C), F4)) != 0;
    if (v0_4) goto L_8C0B6026;
    goto L_8C0B6174;
    L_8C0B6174:;
    w0_0 = njDistanceP2PL(((((struct o4_int *)0x8C2F8480)->v)), (*(int *)(((int)stk + 4))), (((int)stk + 4) + 0x1C));
    w0_3 = (((struct o10_float *)0x8C2F8480)->v);
    v0_7 = (0x8C2F8490);
    w0_1 = ((njDistanceP2PL(((((struct o8_int *)0x8C2F8480)->v)), (*(int *)(((int)stk + 4))), (((int)stk + 4) + 0x28))));
    w0_2 = (w0_3);
    if ((!(w0_0 > w0_3))) goto L_8C0B61A2;
    if ((!(w0_1 > w0_2))) goto L_8C0B61A2;
    goto L_8C0B63DA;
    L_8C0B61A2:;
    v0_4 = (0x0);
    v0_8 = (0x0);
    v0_7 = (0x0);
    w0_0 = (0.0f);
    L_8C0B61AC:;
    v0_5 = FUN_8c013e94((v0_7 + 0x1), 0x3);
    *(unsigned int *)(((int)stk + 12)) = (v0_5 << 2);
    v0_6 = ((v0_5 << 2));
    v0_9 = (0x0);
    v0_5 = (0x0);
    L_8C0B61C2:;
    v0_10 = !(((((struct o14_float *)0x8C2F8480)->v)) > (FUN_8c104968((*(int *)((v0_0 + v0_4))), (*(int *)((v0_5 + 0x8C2F8484))))));
    if (v0_10) goto L_8C0B61F0;
    w0_3 = FUN_8c104968((*(int *)((v0_0 + v0_4))), (*(int *)((v0_5 + 0x8C2F8484))));
    w0_4 = (((struct o10_float *)0x8C2F8480)->v);
    w0_2 = ((w0_4 - w0_3));
    if ((!((w0_4 - w0_3) > w0_0))) goto L_8C0B61EE;
    w0_0 = (w0_2);
    L_8C0B61EE:;
    v0_8 = (0x1);
    L_8C0B61F0:;
    v0_10 = (FUN_8c0b7cc8((*(int *)((v0_5 + 0x8C2F8484))), (*(int *)((v0_0 + v0_4))), (*(int *)((v0_0 + v0_6))), (((int)stk + 4) + 0xC), ((((struct o10_float *)0x8C2F8480)->v)))) == 0;
    if (v0_10) goto L_8C0B621E;
    w0_3 = (((struct o10_float *)0x8C2F8480)->v);
    w0_4 = *(float *)(((int)stk + 16));
    w0_2 = ((w0_3 - w0_4));
    if ((!((w0_3 - w0_4) > w0_0))) goto L_8C0B621C;
    w0_0 = (w0_2);
    L_8C0B621C:;
    v0_8 = (0x1);
    L_8C0B621E:;
    v0_10 = (unsigned int)0x2 > (unsigned int)(v0_9 + 0x1);
    v0_9 = ((v0_9 + 0x1));
    v0_5 = ((v0_5 + 0x4));
    if (v0_10) goto L_8C0B61C2;
    v0_5 = (FUN_8c0b7cc8((*(int *)((v0_0 + v0_4))), ((((struct o4_int *)0x8C2F8480)->v)), ((((struct o8_int *)0x8C2F8480)->v)), (((int)stk + 4) + 0xC), ((((struct o10_float *)0x8C2F8480)->v)))) == 0;
    if (v0_5) goto L_8C0B6254;
    w0_3 = (((struct o10_float *)0x8C2F8480)->v);
    w0_4 = *(float *)(((int)stk + 16));
    w0_2 = ((w0_3 - w0_4));
    if ((!((w0_3 - w0_4) > w0_0))) goto L_8C0B6252;
    w0_0 = (w0_2);
    L_8C0B6252:;
    v0_8 = (0x1);
    L_8C0B6254:;
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0xC);
    v0_5 = (FUN_8c0b7de8((*(int *)((v0_0 + v0_4))), (*(int *)((v0_0 + (*(int *)(((int)stk + 12)))))), ((((struct o4_int *)0x8C2F8480)->v)), ((((struct o8_int *)0x8C2F8480)->v)), (((int)stk + 4) + 0xC), ((((struct o10_float *)0x8C2F8480)->v)))) == 0;
    if (v0_5) goto L_8C0B6288;
    w0_3 = (((struct o10_float *)0x8C2F8480)->v);
    w0_4 = *(float *)(((int)stk + 16));
    w0_2 = ((w0_3 - w0_4));
    if ((!((w0_3 - w0_4) > w0_0))) goto L_8C0B6286;
    w0_0 = (w0_2);
    L_8C0B6286:;
    v0_8 = (0x1);
    L_8C0B6288:;
    v0_5 = (unsigned int)0x3 > (unsigned int)(v0_7 + 0x1);
    v0_4 = ((v0_4 + 0x4));
    v0_7 = ((v0_7 + 0x1));
    if (v0_5) goto L_8C0B61AC;
    v0_6 = (0x0);
    v0_4 = (0x0);
    v0_5 = ((0x0 + (((int)stk + 4) + 0x1C)));
    L_8C0B62A6:;
    v0_7 = (FUN_8c0b8000(v0_5, v0_0)) == 0;
    if (v0_7) goto L_8C0B62DC;
    w0_3 = FUN_8c104968(v0_5, (*(int *)((v0_6 + 0x8C2F8484))));
    w0_4 = (((struct o14_float *)0x8C2F8480)->v);
    w0_1 = (w0_3);
    w0_2 = (w0_4);
    if ((!(w0_4 > w0_3))) goto L_8C0B62DC;
    w0_3 = FUN_8c104968(v0_5, (*(int *)((v0_6 + 0x8C2F8484))));
    w0_4 = (((struct o10_float *)0x8C2F8480)->v);
    w0_1 = (w0_3);
    w0_2 = ((w0_4 - w0_3));
    if ((!((w0_4 - w0_3) > w0_0))) goto L_8C0B62DA;
    w0_0 = (w0_2);
    L_8C0B62DA:;
    v0_8 = (0x1);
    L_8C0B62DC:;
    v0_9 = (unsigned int)0x2 > (unsigned int)(v0_4 + 0x1);
    v0_7 = (0x2);
    v0_6 = ((v0_6 + 0x4));
    v0_4 = ((v0_4 + 0x1));
    v0_5 = ((v0_5 + 0xC));
    if (v0_9) goto L_8C0B62A6;
    if ((v0_8 != 0)) goto L_8C0B6318;
    goto L_8C0B63DA;
    L_8C0B6318:;
    v0_1 = FUN_8c0b9290();
    v0_2 = *(int *)(((int)stk + 4));
    v0_3 = *(int *)(((((int)stk + 4) + 0x34) + 0x4));
    *(unsigned int *)((v0_1 + 0x0)) = (*(int *)(((((int)stk + 4) + 0x34) + 0x0)));
    *(unsigned int *)((v0_1 + 0x4)) = v0_3;
    *(unsigned int *)((v0_1 + 0x8)) = (*(int *)(((((int)stk + 4) + 0x34) + 0x8)));
    (((struct oC_float *)(v0_1))->v) = ((((struct oC_float *)(v0_2))->v));
    (((struct o10_float *)(v0_1))->v) = ((((struct o10_float *)(v0_2))->v));
    (((struct o14_float *)(v0_1))->v) = ((((struct o14_float *)(v0_2))->v));
    njUnitVector((v0_1 + 0xC));
    (((struct o18_float *)(v0_1))->v) = w0_0;
    v0_2 = *(int *)(((int)stk + 4));
    v0_3 = *(int *)((v0_2 + 0x4));
    *(unsigned int *)(((v0_1 + 0x1C) + 0x0)) = (*(int *)((v0_2 + 0x0)));
    *(unsigned int *)(((v0_1 + 0x1C) + 0x4)) = v0_3;
    v0_2 = *(int *)(((int)stk + 4));
    v0_3 = *(int *)((v0_2 + 0xC));
    *(unsigned int *)(((v0_1 + 0x1C) + 0x8)) = (*(int *)((v0_2 + 0x8)));
    *(unsigned int *)(((v0_1 + 0x1C) + 0xC)) = v0_3;
    v0_2 = *(int *)(((int)stk + 4));
    v0_3 = *(int *)((v0_2 + 0x14));
    *(unsigned int *)(((v0_1 + 0x1C) + 0x10)) = (*(int *)((v0_2 + 0x10)));
    *(unsigned int *)(((v0_1 + 0x1C) + 0x14)) = v0_3;
    njUnitVector((v0_1 + 0x28));
    FUN_8c0b6400((v0_1 + 0x34), v0_0, (*(int *)(((int)stk + 8))), (((int)stk + 4) + 0x34));
    v0_2 = *(int *)((v0_0 + 0x0));
    v0_3 = *(int *)((v0_2 + 0x4));
    (((struct o40_uint *)(v0_1))->v) = (*(int *)((v0_2 + 0x0)));
    *(unsigned int *)(((v0_1 + 0x40) + 0x4)) = v0_3;
    *(unsigned int *)(((v0_1 + 0x40) + 0x8)) = (*(int *)((v0_2 + 0x8)));
    v0_2 = *(int *)((v0_0 + 0x4));
    v0_3 = *(int *)((v0_2 + 0x4));
    (((struct o4C_uint *)(v0_1))->v) = (*(int *)((v0_2 + 0x0)));
    *(unsigned int *)(((v0_1 + 0x4C) + 0x4)) = v0_3;
    *(unsigned int *)(((v0_1 + 0x4C) + 0x8)) = (*(int *)((v0_2 + 0x8)));
    v0_0 = *(int *)((v0_0 + 0x8));
    v0_2 = *(int *)((v0_0 + 0x4));
    (((struct o58_uint *)(v0_1))->v) = (*(int *)((v0_0 + 0x0)));
    *(unsigned int *)(((v0_1 + 0x58) + 0x4)) = v0_2;
    *(unsigned int *)(((v0_1 + 0x58) + 0x8)) = (*(int *)((v0_0 + 0x8)));
    v0_7 = ((FUN_8c0b6724(0x2, v0_1, v0_1, v0_0, w0_0)));
    goto L_8C0B63DA;
    L_8C0B6026:;
    v0_4 = (FUN_8c0b8000((((int)stk + 4) + 0x1C), v0_0)) == 0;
    v0_9 = (0x0);
    w0_0 = (0.0f);
    if (v0_4) goto L_8C0B604C;
    v0_9 = (0x1);
    w0_0 = ((((((struct o10_float *)0x8C2F8480)->v)) + (FUN_8c0b813c(0x8C2F8484, (*(int *)(((int)stk + 4))), (((int)stk + 4) + 0x1C)))));
    L_8C0B604C:;
    v0_4 = (0x0);
    v0_5 = (0x0);
    L_8C0B6052:;
    v0_6 = FUN_8c013e94((v0_5 + 0x1), 0x3);
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0xC);
    v0_7 = (FUN_8c0b7de8((*(int *)((v0_0 + v0_4))), (*(int *)((v0_0 + (v0_6 << 2)))), ((((struct o4_int *)0x8C2F8480)->v)), ((((struct o8_int *)0x8C2F8480)->v)), (((int)stk + 4) + 0xC), ((((struct o10_float *)0x8C2F8480)->v)))) == 0;
    v0_6 = ((v0_6 << 2));
    if (v0_7) goto L_8C0B6092;
    w0_1 = (((struct o10_float *)0x8C2F8480)->v);
    w0_3 = *(float *)(((int)stk + 16));
    w0_2 = ((w0_1 - w0_3));
    if ((!((w0_1 - w0_3) > w0_0))) goto L_8C0B6090;
    w0_0 = (w0_2);
    L_8C0B6090:;
    v0_9 = (0x1);
    L_8C0B6092:;
    v0_7 = (FUN_8c0b7cc8((*(int *)((v0_0 + v0_4))), ((((struct o4_int *)0x8C2F8480)->v)), ((((struct o8_int *)0x8C2F8480)->v)), (((int)stk + 4) + 0xC), ((((struct o10_float *)0x8C2F8480)->v)))) == 0;
    if (v0_7) goto L_8C0B60BE;
    w0_1 = (((struct o10_float *)0x8C2F8480)->v);
    w0_3 = *(float *)(((int)stk + 16));
    w0_2 = ((w0_1 - w0_3));
    if ((!((w0_1 - w0_3) > w0_0))) goto L_8C0B60BC;
    w0_0 = (w0_2);
    L_8C0B60BC:;
    v0_9 = (0x1);
    L_8C0B60BE:;
    v0_8 = (0x0);
    v0_7 = (0x0);
    L_8C0B60C4:;
    v0_10 = (FUN_8c0b7cc8((*(int *)((v0_8 + 0x8C2F8484))), (*(int *)((v0_0 + v0_4))), (*(int *)((v0_0 + v0_6))), (((int)stk + 4) + 0xC), ((((struct o10_float *)0x8C2F8480)->v)))) == 0;
    if (v0_10) goto L_8C0B60F2;
    w0_1 = (((struct o10_float *)0x8C2F8480)->v);
    w0_3 = *(float *)(((int)stk + 16));
    w0_2 = ((w0_1 - w0_3));
    if ((!((w0_1 - w0_3) > w0_0))) goto L_8C0B60F0;
    w0_0 = (w0_2);
    L_8C0B60F0:;
    v0_9 = (0x1);
    L_8C0B60F2:;
    w0_3 = FUN_8c104968((*(int *)((v0_0 + v0_4))), (*(int *)((v0_8 + 0x8C2F8484))));
    w0_4 = (((struct o14_float *)0x8C2F8480)->v);
    w0_1 = (w0_3);
    w0_2 = (w0_4);
    if ((!(w0_4 > w0_3))) goto L_8C0B6120;
    w0_3 = FUN_8c104968((*(int *)((v0_0 + v0_4))), (*(int *)((v0_8 + 0x8C2F8484))));
    w0_4 = (((struct o10_float *)0x8C2F8480)->v);
    w0_1 = (w0_3);
    w0_2 = ((w0_4 - w0_3));
    if ((!((w0_4 - w0_3) > w0_0))) goto L_8C0B611E;
    w0_0 = (w0_2);
    L_8C0B611E:;
    v0_9 = (0x1);
    L_8C0B6120:;
    v0_10 = (unsigned int)0x2 > (unsigned int)(v0_7 + 0x1);
    v0_8 = ((v0_8 + 0x4));
    v0_7 = ((v0_7 + 0x1));
    if (v0_10) goto L_8C0B60C4;
    v0_6 = (unsigned int)0x3 > (unsigned int)(v0_5 + 0x1);
    v0_7 = (0x3);
    v0_4 = ((v0_4 + 0x4));
    v0_5 = ((v0_5 + 0x1));
    if (v0_6) goto L_8C0B6052;
    if ((v0_9 == 0)) goto L_8C0B613C;
    goto L_8C0B6318;
    L_8C0B613C:;
    goto L_8C0B63DA;
}


int FUN_8c0e7f10(int a4)
{
    int stk[5];
    register int t0;
    register int t15;
    register float u16;
    register float u22;
    register float u23;
    register float u28;
    register float u36;
    register float u37;
    register float u38;
    register int t74;
    register int t131;
    register int t212;
    int t2;
    register int t8;
    register int t9;
    register int t10;
    int t17;
    int t27;
    int t32;
    int t39;
    int t61;
    int t76;
    int t159;
    int t167;
    int t179;
    int t191;
    int t213;
    int t231;
    int t245;

    t0 = _jtActionGet(0x232);
    if ((((((struct o70_int *)(t0))->v)) == 1) && (t2 = (((struct o88_int *)(a4))->v), t2 == 0)) {
        t10 = (((struct o8_int *)0x8C2CC8BC)->v);
        *(unsigned int *)(((int)stk + 0)) = ((((struct oC_int *)0x8C2CC8BC)->v));
        t8 = ((((struct o0_int *)0x8C2CC8BC)->v));
        t9 = ((((struct o4_int *)0x8C2CC8BC)->v));
    } else {
        *(unsigned int *)(((int)stk + 0)) = 0x7F;
        t8 = 0xFFFFFEE8;
        t9 = 0x0;
        t10 = 0xFFFFFFC4;
    }
    FUN_8c0e8c14(a4, ((int)stk + 0));
    t15 = (((struct o158_int *)(a4))->v);
    u16 = (((struct o8_float *)(t15))->v);
    if ((u16 != -1.0f) && (t17 = (((struct o70_int *)(t0))->v), t17 != 0)) {
        u22 = (((struct oC_float *)(t15))->v);
        u23 = (((struct o138_float *)(a4))->v);
        if (!((u16 * (1.0f - u22)) > u23)) {
            if (((*(int *)((t15 + 0x0))) == 2) && (t27 = (((struct o154_int *)(a4))->v), t27 != 0)) {
                (((struct oC4_uint *)(a4))->v) = t8;
            } else {
                (((struct oC4_uint *)(a4))->v) = t10;
            }
        } else {
            u28 = (((struct o10_float *)(t15))->v);
            if (!(u23 > (u16 * u28))) {
                if (((*(int *)((t15 + 0x0))) == 2) && (t32 = (((struct o154_int *)(a4))->v), t32 != 0)) {
                    (((struct oC4_uint *)(a4))->v) = t9;
                } else {
                    (((struct oC4_uint *)(a4))->v) = (*(int *)(((int)stk + 0)));
                }
            } else {
                u36 = (u16 * u28);
                u37 = (u16 * u22);
                u38 = (u16 * u22);
                if (((*(int *)((t15 + 0x0))) == 2) && (t39 = (((struct o154_int *)(a4))->v), t39 != 0)) {
                    (((struct oC4_uint *)(a4))->v) = (int)((((float)(t9 - t8) * (((u16 - u23) - u38) / (u16 - (u36 + u37))))) + (float)t8);
                } else {
                    (((struct oC4_uint *)(a4))->v) = (int)((((float)((*(int *)(((int)stk + 0))) - t10) * (((u16 - u23) - u38) / (u16 - (u36 + u37))))) + (float)t10);
                }
            }
        }
    } else {
        if (((*(int *)((t15 + 0x0))) == 2) && (t61 = (((struct o154_int *)(a4))->v), t61 != 0)) {
            (((struct oC4_uint *)(a4))->v) = t9;
        } else {
            (((struct oC4_uint *)(a4))->v) = (*(int *)(((int)stk + 0)));
        }
    }
    t74 = (((struct o158_int *)(a4))->v);
    if ((((((struct o8_float *)(t74))->v)) != -1.0f) && (t76 = (((struct o70_int *)(t0))->v), t76 != 0)) {
        t131 = (((struct o144_int *)(a4))->v);
        if (((int)t131 > 0) && ((int)0x4000 > (int)t131)) {
            if (((*(int *)((t74 + 0x0))) == 2) && (t159 = (((struct o154_int *)(a4))->v), t159 != 0)) {
                (((struct oC8_uint *)(a4))->v) = (((((struct o148_int *)(a4))->v)) * (int)(((float)t131 * 15.0f) / 16384.0f));
            } else {
                (((struct oC8_uint *)(a4))->v) = (((((struct o148_int *)(a4))->v)) * (int)(((float)t131 * 127.0f) / 16384.0f));
            }
        } else {
            if (((int)t131 > (int)0x4000) && (t167 = (((struct o144_int *)(a4))->v), (int)0x8000 > (int)t167)) {
                if (((*(int *)((t74 + 0x0))) == 2) && (t179 = (((struct o154_int *)(a4))->v), t179 != 0)) {
                    (((struct oC8_uint *)(a4))->v) = (((((struct o148_int *)(a4))->v)) * (int)(((32768.0f - (float)t131) * 15.0f) / 16384.0f));
                } else {
                    (((struct oC8_uint *)(a4))->v) = (((((struct o148_int *)(a4))->v)) * (int)(((32768.0f - (float)t131) * 127.0f) / 16384.0f));
                }
            } else {
                if (((((struct o144_int *)(a4))->v)) == 0x4000) {
                    if (((*(int *)((t74 + 0x0))) == 2) && (t191 = (((struct o154_int *)(a4))->v), t191 != 0)) {
                        (((struct oC8_uint *)(a4))->v) = 0xF;
                    } else {
                        (((struct oC8_uint *)(a4))->v) = 0x7F;
                    }
                } else {
                    (((struct oC8_uint *)(a4))->v) = 0x0;
                }
            }
        }
    } else {
        (((struct oC8_uint *)(a4))->v) = 0x0;
    }
    FUN_8c0e8cb8(a4);
    (((struct oCC_uint *)(a4))->v) = 0x0;
    t212 = *(int *)((((((struct o158_int *)(a4))->v)) + 0x0));
    if ((t212 == 0) && (t213 = (((struct o14C_int *)(a4))->v), t213 != 0)) {
        *(unsigned int *)0x8C2CBA78 = (sdShotSetVol((*(int *)((t213 + 0x0))), ((((struct oC4_int *)(a4))->v)), 0x0));
        *(unsigned int *)0x8C2CBA78 = (sdShotSetPan((*(int *)((((((struct o14C_int *)(a4))->v)) + 0x0))), ((((struct oC8_int *)(a4))->v)), 0x0));
        *(unsigned int *)0x8C2CBA78 = (sdShotSetPitch((*(int *)((((((struct o14C_int *)(a4))->v)) + 0x0))), (signed char)((((struct oCC_int *)(a4))->v)), 0x0));
    } else {
        if ((t212 == 1) && (t231 = (((struct o150_int *)(a4))->v), t231 != 0)) {
            *(unsigned int *)0x8C2CBA78 = (sdMidiSetVol((*(int *)((t231 + 0x0))), ((((struct oC4_int *)(a4))->v)), 0x0));
            *(unsigned int *)0x8C2CBA78 = (sdMidiSetPan((*(int *)((((((struct o150_int *)(a4))->v)) + 0x0))), ((((struct oC8_int *)(a4))->v)), 0x0));
            *(unsigned int *)0x8C2CBA78 = (sdMidiSetPitch((*(int *)((((((struct o150_int *)(a4))->v)) + 0x0))), (signed char)((((struct oCC_int *)(a4))->v)), 0x0));
        } else {
            if ((t212 == 2) && (t245 = (((struct o154_int *)(a4))->v), t245 != 0)) {
                FUN_8c0b2bec(t245, ((((struct oC4_int *)(a4))->v)));
                jtSndLibSetAdxPan(((((struct o154_int *)(a4))->v)), 0x0, ((((struct oC8_int *)(a4))->v)));
                jtSndLibSetAdxPan(((((struct o154_int *)(a4))->v)), 0x1, ((((struct oC8_int *)(a4))->v)));
            }
        }
    }
    (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) + 0x1);
    return 0x84;
}
