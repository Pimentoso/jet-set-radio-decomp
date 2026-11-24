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

int FUN_8c233960(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[55];
    register int t191;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u13;
    register float u14;
    register float u17;
    register float u18;
    register float u26;
    register float u27;
    register float u30;
    register float u31;
    register float u39;
    register float u40;
    register float u42;
    register float u43;
    register float u44;
    register int t45;
    register int t46;
    int t47;
    int t48;
    register int t49;
    register int t50;
    register int t51;
    register int t53;
    register float u56;
    register float u57;
    register float u58;
    register float u59;
    register float u60;
    register float u61;
    register int t68;
    register float u74;
    register float u76;
    register float u77;
    register float u78;
    register float u79;
    register float u80;
    register float u85;
    register float u119;
    register float u120;
    register float u121;
    register float u123;
    register int t171;
    register int t52;
    register float u54;
    register float u55;
    register float u62;
    register float u63;
    register float u64;

    t191 = a7;
    if ((((((struct o0_int *)0x8C32FDE0)->v)) & 0x10000) != 0) {
    } else {
        u1 = (((struct oC_float *)0x8C32FD98)->v);
        u2 = (((struct o0_float *)0x8C32FD98)->v);
        u3 = (((struct o34_float *)0x8C32FD98)->v);
        u4 = (((struct o10_float *)0x8C32FD98)->v);
        u5 = (((struct o38_float *)0x8C32FD98)->v);
        (((struct o14_float *)((0x80 + ((int)stk + 0))))->v) = (1.0f / ((((struct o8_float *)(a4))->v)));
        (((struct o80_float *)(((int)stk + 0)))->v) = (*(float *)((a4 + 0x0)));
        (((struct o4_float *)((0x80 + ((int)stk + 0))))->v) = ((((struct o4_float *)(a4))->v));
        (((struct o8_float *)((0x80 + ((int)stk + 0))))->v) = ((((struct o8_float *)(a4))->v));
        (((struct o18_float *)((0x80 + ((int)stk + 0))))->v) = ((((struct oC_float *)(a4))->v));
        u13 = (((*(float *)((a4 + 0x0))) - u1) * ((((struct o14_float *)((0x80 + ((int)stk + 0))))->v)));
        u14 = (1.0f / (u2 * u3));
        (((struct oC_float *)((0x80 + ((int)stk + 0))))->v) = (u13 * u14);
        u17 = ((((((struct o4_float *)(a4))->v)) - u4) * ((((struct o14_float *)((0x80 + ((int)stk + 0))))->v)));
        u18 = (1.0f / (u2 * u5));
        (((struct o10_float *)((0x80 + ((int)stk + 0))))->v) = (u17 * u18);
        (((struct o14_float *)(((0x80 + ((int)stk + 0)) + 0x1C)))->v) = (1.0f / ((((struct o8_float *)(a5))->v)));
        (((struct o1C_float *)((0x80 + ((int)stk + 0))))->v) = (*(float *)((a5 + 0x0)));
        (((struct o4_float *)(((0x80 + ((int)stk + 0)) + 0x1C)))->v) = ((((struct o4_float *)(a5))->v));
        (((struct o8_float *)(((0x80 + ((int)stk + 0)) + 0x1C)))->v) = ((((struct o8_float *)(a5))->v));
        (((struct o18_float *)(((0x80 + ((int)stk + 0)) + 0x1C)))->v) = ((((struct oC_float *)(a5))->v));
        u26 = (((*(float *)((a5 + 0x0))) - u1) * ((((struct o14_float *)(((0x80 + ((int)stk + 0)) + 0x1C)))->v)));
        u27 = (1.0f / (u2 * u3));
        (((struct oC_float *)(((0x80 + ((int)stk + 0)) + 0x1C)))->v) = (u26 * u27);
        u30 = ((((((struct o4_float *)(a5))->v)) - u4) * ((((struct o14_float *)(((0x80 + ((int)stk + 0)) + 0x1C)))->v)));
        u31 = (1.0f / (u2 * u5));
        (((struct o10_float *)(((0x80 + ((int)stk + 0)) + 0x1C)))->v) = (u30 * u31);
        (((struct o14_float *)(((0x80 + ((int)stk + 0)) + 0x38)))->v) = (1.0f / ((((struct o8_float *)(a6))->v)));
        (((struct o38_float *)((0x80 + ((int)stk + 0))))->v) = (*(float *)((a6 + 0x0)));
        (((struct o4_float *)(((0x80 + ((int)stk + 0)) + 0x38)))->v) = ((((struct o4_float *)(a6))->v));
        (((struct o8_float *)(((0x80 + ((int)stk + 0)) + 0x38)))->v) = ((((struct o8_float *)(a6))->v));
        (((struct o18_float *)(((0x80 + ((int)stk + 0)) + 0x38)))->v) = ((((struct oC_float *)(a6))->v));
        u39 = (((*(float *)((a6 + 0x0))) - u1) * ((((struct o14_float *)(((0x80 + ((int)stk + 0)) + 0x38)))->v)));
        u40 = (1.0f / (u2 * u3));
        (((struct oC_float *)(((0x80 + ((int)stk + 0)) + 0x38)))->v) = (u39 * u40);
        u42 = (((struct o14_float *)(((0x80 + ((int)stk + 0)) + 0x38)))->v);
        u43 = ((((((struct o4_float *)(a6))->v)) - u4) * u42);
        u44 = (1.0f / (u2 * u5));
        (((struct o10_float *)(((0x80 + ((int)stk + 0)) + 0x38)))->v) = (u43 * u44);
        t45 = 0x10;
        t46 = 0x8C32FDE0;
        t47 = 0x8C32FDD0;
        t48 = 0x8C32FDCC;
        t49 = 0x2;
        t50 = 0x0;
        t51 = 0x0;
        t53 = (0x80 + ((int)stk + 0));
        u56 = u42;
        u57 = (u43 * u44);
        u58 = (1.0f / (u2 * u3));
        u59 = (1.0f / (u2 * u5));
        u60 = f10;
        u61 = f11;
        for (;;) {
            if ((int)t51 < (int)0x3) {
                t45 = 0x14;
                u57 = 1.0f;
                t46 = 0x14;
                t53 = (t49 * 0x1C);
                t53 = (t53 + (0x80 + ((int)stk + 0)));
                u56 = (*(float *)((t53 + t45)));
                t52 = (t51 * 0x1C);
                t52 = (t52 + (0x80 + ((int)stk + 0)));
                t46 = (t46 + t52);
                t68 = (u56 > u57);
                u56 = (*(float *)((t46 + 0x0)));
                t45 = ((t68) ? 1 : 0);
                t45 = (t45 ^ 0x1);
                t47 = (((u56 > u57)) ? 1 : 0);
                t47 = (t47 - 1);
                t47 = (-t47);
                t45 = (t45 ^ t47);
                if (t45 == 0) {
                } else {
                    t45 = 0x14;
                    u56 = 1.0f;
                    u58 = (*(float *)((t53 + t45)));
                    u55 = (*(float *)((t52 + t45)));
                    t45 = 0xC;
                    u57 = u58;
                    u57 = (-u57);
                    u57 = (u57 + u56);
                    u55 = (u55 - u58);
                    u58 = (*(float *)((t53 + t45)));
                    u59 = u57;
                    u59 = (u59 / u55);
                    u57 = (*(float *)((t52 + t45)));
                    u55 = u58;
                    t45 = 0x10;
                    u57 = (u57 - u58);
                    u60 = (*(float *)((t53 + t45)));
                    t53 = (t50 * 0x1C);
                    t53 = (t53 + (((int)stk + 0) + 0x10));
                    u54 = u59;
                    u74 = u55;
                    u74 = u74 + u54 * u57;
                    u55 = u74;
                    u57 = (*(float *)((t52 + t45)));
                    u57 = (u57 - u60);
                    u58 = u55;
                    u55 = u60;
                    u76 = u55;
                    u76 = u76 + u54 * u57;
                    u55 = u76;
                    u54 = u58;
                    u57 = u1;
                    u77 = (u2 * u3);
                    u78 = u57;
                    u78 = u78 + u54 * u77;
                    u57 = u78;
                    u60 = u55;
                    *(float *)((t53 + 0x0)) = u57;
                    u54 = u60;
                    t45 = 0x4;
                    u55 = u4;
                    u79 = (u2 * u5);
                    u80 = u55;
                    u80 = u80 + u54 * u79;
                    u55 = u80;
                    *(float *)((t53 + t45)) = u55;
                    t45 = 0x8;
                    *(float *)((t53 + t45)) = u56;
                    t48 = (*(int *)0x8C2AF174);
                    if (t48 != 0) {
                    } else {
                        t48 = 0x8C330AC8;
                        t45 = (*(int *)((t48 + 0x0)));
                        t53 = (t49 * 0x1C);
                        t53 = (t53 + (0x80 + ((int)stk + 0)));
                        if (t45 != 35) {
                            t45 = 0x18;
                            u54 = u59;
                            *(unsigned int *)(((int)stk + 4)) = t53;
                            u58 = (*(float *)((t53 + t45)));
                            t46 = (t50 * 0x1C);
                            u56 = u58;
                            t46 = (t46 + (((int)stk + 0) + 0x10));
                            t47 = (t51 * 0x1C);
                            t47 = (t47 + (0x80 + ((int)stk + 0)));
                            u57 = (*(float *)((t47 + t45)));
                            u57 = (u57 - u58);
                            u85 = u56;
                            u85 = u85 + u54 * u57;
                            u56 = u85;
                            *(float *)((t46 + t45)) = u56;
                        } else {
                            t49 = t53;
                            t49 = (*(int *)((t49 + 0x18)));
                            u56 = 0.0f;
                            t47 = t49;
                            t47 = ((unsigned int)t47 >> 16);
                            t47 = ((unsigned int)t47 >> 8);
                            t47 = (unsigned char)t47;
                            u57 = (float)t47;
                            u58 = u57;
                            if (u56 > u57) {
                                t45 = 0x8C233C4C;
                                u57 = (*(float *)((t45 + 0x0)));
                                u58 = (u58 + u57);
                            }
                            t47 = t49;
                            t47 = ((unsigned int)t47 >> 16);
                            t47 = (unsigned char)t47;
                            u56 = 0.0f;
                            u57 = (float)t47;
                            u60 = u57;
                            if (u56 > u57) {
                                t45 = 0x8C233C4C;
                                u57 = (*(float *)((t45 + 0x0)));
                                u60 = (u60 + u57);
                            }
                            t47 = t49;
                            t47 = ((unsigned int)t47 >> 8);
                            t47 = (unsigned char)t47;
                            u56 = 0.0f;
                            u57 = (float)t47;
                            u61 = u57;
                            if (u56 > u57) {
                                t45 = 0x8C233C4C;
                                u64 = u61;
                                u57 = (*(float *)((t45 + 0x0)));
                                u64 = (u64 + u57);
                            } else {
                                u64 = u61;
                            }
                            t49 = (unsigned char)t49;
                            u56 = 0.0f;
                            u57 = (float)t49;
                            u61 = u57;
                            if (u56 > u57) {
                                t45 = 0x8C233C4C;
                                u63 = u61;
                                u57 = (*(float *)((t45 + 0x0)));
                                u63 = (u63 + u57);
                            } else {
                                u63 = u61;
                            }
                            u56 = 0.0f;
                            t49 = (t51 * 0x1C);
                            t49 = (t49 + (0x80 + ((int)stk + 0)));
                            t49 = (*(int *)((t49 + 0x18)));
                            t48 = t49;
                            t48 = ((unsigned int)t48 >> 16);
                            t48 = ((unsigned int)t48 >> 8);
                            t48 = (unsigned char)t48;
                            u57 = (float)t48;
                            u61 = u57;
                            if (u56 > u57) {
                                t45 = 0x8C233C4C;
                                u57 = (*(float *)((t45 + 0x0)));
                                u61 = (u61 + u57);
                            }
                            t47 = t49;
                            t47 = ((unsigned int)t47 >> 16);
                            t47 = (unsigned char)t47;
                            u56 = 0.0f;
                            u57 = (float)t47;
                            u55 = u57;
                            if (u56 > u57) {
                                t45 = 0x8C233C4C;
                                u57 = (*(float *)((t45 + 0x0)));
                                u55 = (u55 + u57);
                            }
                            t47 = t49;
                            t47 = ((unsigned int)t47 >> 8);
                            t47 = (unsigned char)t47;
                            u56 = 0.0f;
                            u57 = (float)t47;
                            u62 = u57;
                            if (u56 > u57) {
                                t45 = 0x8C233C4C;
                                u57 = (*(float *)((t45 + 0x0)));
                                u62 = (u62 + u57);
                            }
                            t49 = (unsigned char)t49;
                            u57 = 0.0f;
                            u56 = (float)t49;
                            *(float *)(((int)stk + 0)) = u56;
                            if (u57 > u56) {
                                t45 = 0x8C233C4C;
                                u57 = (*(float *)(((int)stk + 0)));
                                u56 = (*(float *)((t45 + 0x0)));
                                u57 = (u57 + u56);
                            } else {
                                u57 = (*(float *)(((int)stk + 0)));
                            }
                            u61 = (u61 - u58);
                            t45 = 0x8;
                            *(float *)((((int)stk + 0) + t45)) = u57;
                            u57 = (u57 - u63);
                            t48 = 0x4F000000;
                            u55 = (u55 - u60);
                            u56 = u58;
                            u62 = (u62 - u64);
                            u54 = u59;
                            u119 = u56;
                            u119 = u119 + u54 * u61;
                            u56 = u119;
                            t45 = 0xC;
                            u58 = u63;
                            u120 = u58;
                            u120 = u120 + u54 * u57;
                            u58 = u120;
                            u61 = u60;
                            u121 = u61;
                            u121 = u121 + u54 * u55;
                            u61 = u121;
                            u57 = u56;
                            u55 = (*(float *)&(t48));
                            *(float *)((((int)stk + 0) + t45)) = u56;
                            u60 = u64;
                            u123 = u60;
                            u123 = u123 + u54 * u62;
                            u60 = u123;
                            if (!(u55 > u57)) {
                                u55 = (u55 + u55);
                                u57 = (u57 - u55);
                            }
                            t47 = 0x4F000000;
                            t49 = (int)u57;
                            t49 = (t49 << 16);
                            u57 = (*(float *)&(t47));
                            t49 = (t49 << 8);
                            if (!(u57 > u61)) {
                                u57 = (u57 + u57);
                                u61 = (u61 - u57);
                            }
                            t47 = 0x4F000000;
                            t48 = (int)u61;
                            t48 = (t48 << 16);
                            u57 = (*(float *)&(t47));
                            t49 = (t49 | t48);
                            if (!(u57 > u60)) {
                                u57 = (u57 + u57);
                                u60 = (u60 - u57);
                            }
                            t47 = 0x4F000000;
                            t48 = (int)u60;
                            t48 = (t48 << 8);
                            u57 = (*(float *)&(t47));
                            t49 = (t49 | t48);
                            if (!(u57 > u58)) {
                                u57 = (u57 + u57);
                                u58 = (u58 - u57);
                            }
                            t48 = (int)u58;
                            t49 = (t49 | t48);
                            t48 = (t50 * 0x1C);
                            t48 = (t48 + (((int)stk + 0) + 0x10));
                            t47 = t48;
                            t47 = (t47 + 0x18);
                            *(unsigned int *)((t47 + 0x0)) = t49;
                        }
                    }
                    t50 = (t50 + 0x1);
                }
                t45 = 0x14;
                u57 = 1.0f;
                t53 = (t51 * 0x1C);
                t53 = (t53 + (0x80 + ((int)stk + 0)));
                u56 = (*(float *)((t53 + t45)));
                if (u56 > u57) {
                    t45 = 0x4;
                    u56 = (*(float *)((t53 + 0x0)));
                    t49 = (t50 * 0x1C);
                    t49 = (t49 + (((int)stk + 0) + 0x10));
                    *(float *)((t49 + 0x0)) = u56;
                    u55 = (*(float *)((t53 + t45)));
                    *(float *)((t49 + t45)) = u55;
                    t45 = 0x8;
                    u56 = (*(float *)((t53 + t45)));
                    *(float *)((t49 + t45)) = u56;
                    t48 = (*(int *)0x8C2AF174);
                    if (t48 == 0) {
                        t45 = 0x18;
                        t48 = (t50 * 0x1C);
                        t48 = (t48 + (((int)stk + 0) + 0x10));
                        t47 = (t51 * 0x1C);
                        t47 = (t47 + (0x80 + ((int)stk + 0)));
                        u56 = (*(float *)((t47 + t45)));
                        *(float *)((t48 + t45)) = u56;
                    }
                    t50 = (t50 + 0x1);
                }
                t49 = t51;
                t51 = (t51 + 0x1);
                continue;
            }
            break;
        }
        if ((*(int *)0x8C2AF174) != 0) {
            (((struct o50_float *)((((int)stk + 0) + 0x10)))->v) = ((((struct o18_float *)(((0x80 + ((int)stk + 0)) + 0x38)))->v));
            (((struct o6C_float *)((((int)stk + 0) + 0x10)))->v) = ((((struct o18_float *)(((0x80 + ((int)stk + 0)) + 0x38)))->v));
        }
        *(float *)((((a7 + 0x1C) - 0x4) + 0x0)) = ((((struct o18_float *)((((int)stk + 0) + 0x10)))->v));
        *(float *)((((((a7 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o8_float *)((((int)stk + 0) + 0x10)))->v));
        *(float *)(((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((int)stk + 0) + 0x10)))->v));
        *(float *)((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o10_float *)(((int)stk + 0)))->v));
        *(unsigned int *)(((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)(((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
        *(float *)(((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x10) + 0x1C)))->v));
        *(float *)(((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0x10) + 0x1C)))->v));
        *(float *)((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x10) + 0x1C)))->v));
        *(float *)(((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)((((int)stk + 0) + 0x10)))->v));
        *(unsigned int *)((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
        t171 = (((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        if (t50 != 3) {
            *(float *)(((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x10) + 0x54)))->v));
            *(float *)(((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0x10) + 0x54)))->v));
            *(float *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x10) + 0x54)))->v));
            *(float *)(((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o54_float *)((((int)stk + 0) + 0x10)))->v));
            *(unsigned int *)((((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
            _builtin_prefetch((void *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
            t171 = (((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        }
        *(float *)((((t171 + 0x1C) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x10) + 0x38)))->v));
        *(float *)((((((t171 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0x10) + 0x38)))->v));
        *(float *)(((((((t171 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x10) + 0x38)))->v));
        *(float *)((((((((t171 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((((int)stk + 0) + 0x10)))->v));
        *(unsigned int *)(((((((((t171 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
        _builtin_prefetch((void *)(((((((t171 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
        (((struct o30_uint *)0x8C32FDE0)->v) = (((((struct o30_int *)0x8C32FDE0)->v)) + t50);
        t191 = ((((((((t171 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    return t191;
}

int FUN_8c23ddbc(int a4, int a5, int a6, int a7, int a8, int a9, float f4)
{
    int stk[62];
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u7;
    register float u8;
    register float u9;
    register float u12;
    register float u13;
    register float u15;
    register float u17;
    register float u18;
    register int t213;
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register int t28;
    register int t34;
    register int t39;
    register float u41;
    register float u42;
    register int t44;
    register float u46;
    register float u47;
    register int t49;
    register float u51;
    register float u52;
    register int t54;
    register float u56;
    register float u57;
    register int t61;
    register float u63;
    register float u64;
    register int t66;
    register int t67;
    register float u69;
    register float u70;
    register int t72;
    register float u74;
    register float u75;
    register int t77;
    register float u79;
    register float u80;
    register int t83;
    register float u85;
    register float u86;
    register int t88;
    register float u90;
    register float u91;
    register int t93;
    register float u95;
    register float u96;
    register int t98;
    register float u100;
    register float u101;
    register int t124;
    register int t125;
    register int t126;
    register int t127;
    register int t128;
    register int t129;
    register int t130;
    register int t131;
    register int t132;
    register int t133;
    register float u134;
    register float u135;
    register float u136;
    register float u137;
    register float u138;
    register float u152;
    register float u154;
    register float u155;
    register float u156;
    register float u157;
    register float u158;
    register float u162;
    register float u165;
    register float u168;
    register float u171;
    register int t187;
    register int t191;
    register int t201;
    register int t195;
    register int t205;
    register float u115;
    register float u116;
    register float u117;
    register float u118;
    register float u119;

    u0 = (((struct o18_float *)(a5))->v);
    u1 = (((struct o14_float *)(a5))->v);
    u2 = (((struct o14_float *)(a4))->v);
    u3 = (((struct o18_float *)(a4))->v);
    u4 = (((struct o10_float *)(a5))->v);
    u5 = (((struct o10_float *)(a4))->v);
    u7 = (u1 * u3);
    u8 = (u4 * u3);
    u9 = (u0 * u5);
    u12 = (((u0 * u2)) - u7);
    u13 = (((((struct o14_float *)(a6))->v)) * (u8 - u9));
    u13 = u13 + u12 * ((((struct o10_float *)(a6))->v));
    u15 = (u4 * u2);
    u17 = (((u1 * u5)) - u15);
    u18 = u13;
    u18 = u18 + u17 * ((((struct o18_float *)(a6))->v));
    t213 = a7;
    if (!(0.0f > (u18 * f4))) {
    } else {
        (((struct o6C_uint *)(((int)stk + 0)))->v) = a4;
        *(unsigned int *)(((((int)stk + 0) + 0x6C) + 0x4)) = a5;
        *(unsigned int *)(((((int)stk + 0) + 0x6C) + 0x8)) = a6;
        u19 = (((struct oC_float *)0x8C32FD98)->v);
        u20 = (((struct o0_float *)0x8C32FD98)->v);
        u21 = (((struct o10_float *)0x8C32FD98)->v);
        u22 = (((struct o38_float *)0x8C32FD98)->v);
        u23 = (((struct o34_float *)0x8C32FD98)->v);
        *(unsigned int *)(((int)stk + 0)) = (a8 + 0x4);
        if (a9 != 0) {
            *(unsigned int *)(((int)stk + 8)) = (((int)stk + 0) + 0xC);
            *(unsigned int *)(((int)stk + 4)) = (((int)stk + 0) + 0xC);
            FUN_8c279f68((((int)stk + 0) + 0xC), (a4 + 0x10), (a4 + 0x24), 0x0);
            FUN_8c27b7f6((*(int *)((a8 + 0x0))), (*(int *)(((int)stk + 4))));
            t28 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 4)) = (t28 + 0x20);
            FUN_8c279f68((t28 + 0x20), (a5 + 0x10), (a5 + 0x24), 0x0);
            FUN_8c27b7f6((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))), (*(int *)(((int)stk + 4))));
            t34 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 0)) = (t34 + 0x40);
            FUN_8c279f68((t34 + 0x40), (a6 + 0x10), (a6 + 0x24), 0x0);
            t124 = (FUN_8c27b7f6((*(int *)(((a8 + 0x8) + 0x0))), (*(int *)(((int)stk + 0)))));
            t130 = 0x8C27B7F6;
        } else {
            t39 = *(int *)((a8 + 0x0));
            u41 = u22;
            u42 = (float)(unsigned char)((unsigned int)((unsigned int)t39 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t39 >> 16) >> 8) < 0) {
                u41 = 4.2949673e+09f;
                u42 = ((float)(unsigned char)((unsigned int)((unsigned int)t39 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct oC_float *)(((int)stk + 0)))->v) = (u42 / 255.0f);
            t44 = *(int *)((a8 + 0x0));
            u46 = u41;
            u47 = (float)(unsigned char)((unsigned int)t44 >> 16);
            if ((int)(unsigned char)((unsigned int)t44 >> 16) < 0) {
                u46 = 4.2949673e+09f;
                u47 = ((float)(unsigned char)((unsigned int)t44 >> 16) + 4.2949673e+09f);
            }
            (((struct o4_float *)((((int)stk + 0) + 0xC)))->v) = (u47 / 255.0f);
            t49 = *(int *)((a8 + 0x0));
            u51 = u46;
            u52 = (float)(unsigned char)((unsigned int)t49 >> 8);
            if ((int)(unsigned char)((unsigned int)t49 >> 8) < 0) {
                u51 = 4.2949673e+09f;
                u52 = ((float)(unsigned char)((unsigned int)t49 >> 8) + 4.2949673e+09f);
            }
            (((struct o8_float *)((((int)stk + 0) + 0xC)))->v) = (u52 / 255.0f);
            t54 = *(int *)((a8 + 0x0));
            u56 = u51;
            u57 = (float)(unsigned char)t54;
            if ((int)(unsigned char)t54 < 0) {
                u56 = 4.2949673e+09f;
                u57 = ((float)(unsigned char)t54 + 4.2949673e+09f);
            }
            (((struct oC_float *)((((int)stk + 0) + 0xC)))->v) = (u57 / 255.0f);
            t61 = *(int *)(((*(int *)(((int)stk + 0))) + 0x0));
            u63 = u56;
            u64 = (float)(unsigned char)((unsigned int)((unsigned int)t61 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t61 >> 16) >> 8) < 0) {
                u63 = 4.2949673e+09f;
                u64 = ((float)(unsigned char)((unsigned int)((unsigned int)t61 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o20_float *)((((int)stk + 0) + 0xC)))->v) = (u64 / 255.0f);
            t66 = *(int *)(((int)stk + 0));
            t67 = *(int *)((t66 + 0x0));
            u69 = u63;
            u70 = (float)(unsigned char)((unsigned int)t67 >> 16);
            if ((int)(unsigned char)((unsigned int)t67 >> 16) < 0) {
                u69 = 4.2949673e+09f;
                u70 = ((float)(unsigned char)((unsigned int)t67 >> 16) + 4.2949673e+09f);
            }
            (((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x20)))->v) = (u70 / 255.0f);
            t72 = *(int *)((t66 + 0x0));
            u74 = u69;
            u75 = (float)(unsigned char)((unsigned int)t72 >> 8);
            if ((int)(unsigned char)((unsigned int)t72 >> 8) < 0) {
                u74 = 4.2949673e+09f;
                u75 = ((float)(unsigned char)((unsigned int)t72 >> 8) + 4.2949673e+09f);
            }
            (((struct o8_float *)(((((int)stk + 0) + 0xC) + 0x20)))->v) = (u75 / 255.0f);
            t77 = *(int *)((t66 + 0x0));
            u79 = u74;
            u80 = (float)(unsigned char)t77;
            if ((int)(unsigned char)t77 < 0) {
                u79 = 4.2949673e+09f;
                u80 = ((float)(unsigned char)t77 + 4.2949673e+09f);
            }
            (((struct oC_float *)(((((int)stk + 0) + 0xC) + 0x20)))->v) = (u80 / 255.0f);
            t83 = *(int *)(((a8 + 0x8) + 0x0));
            u85 = u79;
            u86 = (float)(unsigned char)((unsigned int)((unsigned int)t83 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t83 >> 16) >> 8) < 0) {
                u85 = 4.2949673e+09f;
                u86 = ((float)(unsigned char)((unsigned int)((unsigned int)t83 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o40_float *)((((int)stk + 0) + 0xC)))->v) = (u86 / 255.0f);
            t88 = *(int *)(((a8 + 0x8) + 0x0));
            u90 = u85;
            u91 = (float)(unsigned char)((unsigned int)t88 >> 16);
            if ((int)(unsigned char)((unsigned int)t88 >> 16) < 0) {
                u90 = 4.2949673e+09f;
                u91 = ((float)(unsigned char)((unsigned int)t88 >> 16) + 4.2949673e+09f);
            }
            (((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x40)))->v) = (u91 / 255.0f);
            t93 = *(int *)(((a8 + 0x8) + 0x0));
            u95 = u90;
            u96 = (float)(unsigned char)((unsigned int)t93 >> 8);
            if ((int)(unsigned char)((unsigned int)t93 >> 8) < 0) {
                u95 = 4.2949673e+09f;
                u96 = ((float)(unsigned char)((unsigned int)t93 >> 8) + 4.2949673e+09f);
            }
            (((struct o8_float *)(((((int)stk + 0) + 0xC) + 0x40)))->v) = (u96 / 255.0f);
            t98 = *(int *)(((a8 + 0x8) + 0x0));
            u100 = u95;
            u101 = (float)(unsigned char)t98;
            if ((int)(unsigned char)t98 < 0) {
                u100 = 4.2949673e+09f;
                u101 = ((float)(unsigned char)t98 + 4.2949673e+09f);
            }
            (((struct oC_float *)(((((int)stk + 0) + 0xC) + 0x40)))->v) = (u101 / 255.0f);
            t124 = 0xC;
            t130 = a4;
            t125 = 0x8C32FDD0;
            t126 = (unsigned char)t98;
            u115 = u100;
            u116 = (u101 / 255.0f);
            u117 = 255.0f;
            u118 = u5;
            u119 = u0;
        }
        t127 = 0x0;
        t128 = 0x2;
        t129 = 0x0;
        t131 = a5;
        t132 = a6;
        t133 = 0x0;
        u134 = u115;
        u135 = u116;
        u136 = u117;
        u137 = u118;
        u138 = u119;
        for (;;) {
            if ((int)t127 < (int)0x3) {
                t132 = t127;
                t131 = t128;
                t132 = (t132 << 2);
                t129 = t127;
                t131 = (t131 << 2);
                t132 = (t132 + (((int)stk + 0) + 0x6C));
                t131 = (t131 + (((int)stk + 0) + 0x6C));
                t125 = (*(int *)((t132 + 0x0)));
                t126 = (*(int *)((t131 + 0x0)));
                t129 = (t129 << 2);
                t125 = (*(int *)((t125 + 0x0)));
                t129 = (t129 << 2);
                t126 = (*(int *)((t126 + 0x0)));
                t129 = (t129 << 1);
                t126 = (t126 ^ t125);
                if (t126 != 0) {
                    t130 = (*(int *)((t131 + 0x0)));
                    t124 = 0x18;
                    t126 = (*(int *)((t132 + 0x0)));
                    u136 = (*(float *)((t130 + t124)));
                    t124 = 0x18;
                    *(unsigned int *)(((int)stk + 0)) = t126;
                    u135 = u136;
                    u135 = (-u135);
                    u135 = (u135 + 1.0f);
                    u134 = (*(float *)((t126 + t124)));
                    t124 = 0x10;
                    u137 = (*(float *)((t130 + t124)));
                    u134 = (u134 - u136);
                    u136 = u135;
                    u135 = (*(float *)((t126 + t124)));
                    t124 = 0x14;
                    u138 = (*(float *)((t130 + t124)));
                    t130 = t133;
                    u136 = (u136 / u134);
                    u134 = u137;
                    u135 = (u135 - u137);
                    t130 = (t130 << 2);
                    t130 = (t130 << 2);
                    t130 = (t130 << 1);
                    u152 = u134;
                    u152 = u152 + u136 * u135;
                    u134 = u152;
                    u135 = (*(float *)((t126 + t124)));
                    u135 = (u135 - u138);
                    u137 = u134;
                    u134 = u138;
                    u154 = u134;
                    u154 = u154 + u136 * u135;
                    u134 = u154;
                    u138 = u134;
                    t124 = 0x1C;
                    u135 = u19;
                    u155 = (u20 * u23);
                    u156 = u135;
                    u156 = u156 + u137 * u155;
                    u135 = u156;
                    t130 = (t130 + (((int)stk + 0) + 0x78));
                    t132 = t128;
                    t132 = (t132 << 2);
                    t131 = ((int)stk + 0);
                    t126 = ((int)stk + 0);
                    *(float *)((t130 + t124)) = u135;
                    t132 = (t132 << 2);
                    u135 = u21;
                    u157 = (u20 * u22);
                    u158 = u135;
                    u158 = u158 + u138 * u157;
                    u135 = u158;
                    t132 = (t132 << 1);
                    t124 = 0x18;
                    t126 = (t126 + 0xC);
                    t131 = (t131 + 0xC);
                    *(float *)((t130 + t124)) = u135;
                    t132 = (t132 + t126);
                    t131 = (t131 + t129);
                    t124 = 0x14;
                    *(float *)((t130 + t124)) = 1.0f;
                    t124 = 0x4;
                    u137 = (*(float *)((t132 + 0x0)));
                    u135 = (*(float *)((t131 + 0x0)));
                    u134 = u137;
                    u135 = (u135 - u137);
                    u162 = u134;
                    u162 = u162 + u136 * u135;
                    u134 = u162;
                    *(float *)((t130 + 0x0)) = u134;
                    u137 = (*(float *)((t132 + t124)));
                    u135 = (*(float *)((t131 + t124)));
                    t133 = (t133 + 0x1);
                    u134 = u137;
                    u135 = (u135 - u137);
                    u165 = u134;
                    u165 = u165 + u136 * u135;
                    u134 = u165;
                    *(float *)((t130 + t124)) = u134;
                    t124 = 0x8;
                    u135 = (*(float *)((t131 + t124)));
                    u137 = (*(float *)((t132 + t124)));
                    u135 = (u135 - u137);
                    u134 = u137;
                    u168 = u134;
                    u168 = u168 + u136 * u135;
                    u134 = u168;
                    *(float *)((t130 + t124)) = u134;
                    t124 = 0xC;
                    u135 = (*(float *)((t131 + t124)));
                    u137 = (*(float *)((t132 + t124)));
                    u135 = (u135 - u137);
                    u134 = u137;
                    u171 = u134;
                    u171 = u171 + u136 * u135;
                    u134 = u171;
                    *(float *)((t130 + t124)) = u134;
                }
                t132 = t127;
                t132 = (t132 << 2);
                t132 = (t132 + (((int)stk + 0) + 0x6C));
                t126 = (*(int *)((t132 + 0x0)));
                t125 = (*(int *)((t126 + 0x0)));
                if (t125 == 0) {
                    t128 = t133;
                    t126 = (*(int *)((t132 + 0x0)));
                    t128 = (t128 << 2);
                    t124 = 0x4;
                    t128 = (t128 << 2);
                    u135 = (*(float *)((t126 + t124)));
                    t128 = (t128 << 1);
                    t124 = 0x1C;
                    t128 = (t128 + (((int)stk + 0) + 0x78));
                    *(float *)((t128 + t124)) = u135;
                    t124 = 0x8;
                    t126 = (*(int *)((t132 + 0x0)));
                    u135 = (*(float *)((t126 + t124)));
                    t124 = 0x18;
                    *(float *)((t128 + t124)) = u135;
                    t124 = 0xC;
                    t126 = (*(int *)((t132 + 0x0)));
                    t132 = ((int)stk + 0);
                    t132 = (t132 + 0xC);
                    u135 = (*(float *)((t126 + t124)));
                    t124 = 0x14;
                    t132 = (t132 + t129);
                    *(float *)((t128 + t124)) = u135;
                    t124 = 0x4;
                    u135 = (*(float *)((t132 + 0x0)));
                    *(float *)((t128 + 0x0)) = u135;
                    u134 = (*(float *)((t132 + t124)));
                    *(float *)((t128 + t124)) = u134;
                    t124 = 0x8;
                    u135 = (*(float *)((t132 + t124)));
                    *(float *)((t128 + t124)) = u135;
                    t124 = 0xC;
                    u135 = (*(float *)((t132 + t124)));
                    t133 = (t133 + 0x1);
                    *(float *)((t128 + t124)) = u135;
                }
                t128 = t127;
                t127 = (t127 + 0x1);
                continue;
            }
            break;
        }
        t187 = FUN_8c27b774((((int)stk + 0) + 0x78));
        *(unsigned int *)(((((int)stk + 0) + 0x78) + 0x10)) = t187;
        *(unsigned int *)((((a7 + 0x1C) - 0x4) + 0x0)) = t187;
        *(float *)((((((a7 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o14_float *)((((int)stk + 0) + 0x78)))->v));
        *(float *)(((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)((((int)stk + 0) + 0x78)))->v));
        *(float *)((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)((((int)stk + 0) + 0x78)))->v));
        *(unsigned int *)(((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)(((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
        t191 = FUN_8c27b774(((((int)stk + 0) + 0x78) + 0x20));
        *(unsigned int *)((((((int)stk + 0) + 0x78) + 0x20) + 0x10)) = t191;
        *(unsigned int *)(((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = t191;
        *(float *)(((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o14_float *)(((((int)stk + 0) + 0x78) + 0x20)))->v));
        *(float *)((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x78) + 0x20)))->v));
        *(float *)(((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x78) + 0x20)))->v));
        *(unsigned int *)((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
        t201 = (((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        if (t133 != 3) {
            t195 = FUN_8c27b774(((((int)stk + 0) + 0x78) + 0x60));
            *(unsigned int *)((((((int)stk + 0) + 0x78) + 0x60) + 0x10)) = t195;
            *(unsigned int *)(((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) + 0x0)) = t195;
            *(float *)(((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o14_float *)(((((int)stk + 0) + 0x78) + 0x60)))->v));
            *(float *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x78) + 0x60)))->v));
            *(float *)(((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x78) + 0x60)))->v));
            *(unsigned int *)((((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
            _builtin_prefetch((void *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
            t201 = (((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        }
        t205 = FUN_8c27b774(((((int)stk + 0) + 0x78) + 0x40));
        *(unsigned int *)((((((int)stk + 0) + 0x78) + 0x40) + 0x10)) = t205;
        *(unsigned int *)((((t201 + 0x1C) - 0x4) + 0x0)) = t205;
        *(float *)((((((t201 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o14_float *)(((((int)stk + 0) + 0x78) + 0x40)))->v));
        *(float *)(((((((t201 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x78) + 0x40)))->v));
        *(float *)((((((((t201 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x78) + 0x40)))->v));
        *(unsigned int *)(((((((((t201 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
        _builtin_prefetch((void *)(((((((t201 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
        *(unsigned int *)0x8C32FE10 = ((*(int *)0x8C32FE10) + t133);
        t213 = ((((((((t201 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    return t213;
}

int FUN_8c25560c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[76];
    register int t193;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u13;
    register float u17;
    register float u18;
    register float u26;
    register float u30;
    register float u31;
    register float u39;
    register float u43;
    register float u44;
    register float u45;
    register float u46;
    register float u47;
    register float u48;
    register float u49;
    register float u50;
    register float u52;
    register float u53;
    register float u54;
    register float u57;
    register float u58;
    register float u59;
    register float u60;
    register float u63;
    register float u66;
    register float u70;
    register float u74;
    register float u78;
    register float u88;
    register int t90;
    register int t91;
    register int t92;
    register int t93;
    register int t94;
    register int t95;
    register int t96;
    register int t97;
    register int t98;
    register float u99;
    register float u100;
    register float u101;
    register float u102;
    register float u103;
    register float u104;
    register float u105;
    register int t110;
    register float u116;
    register float u118;
    register float u120;
    register float u121;
    register float u125;
    register float u128;
    register float u131;
    register float u134;
    register int t170;
    register float u81;
    register float u82;

    t193 = a7;
    if ((((((struct o0_int *)0x8C32FDE0)->v)) & 0x10000) != 0) {
    } else {
        u1 = (((struct o0_float *)0x8C32FD98)->v);
        u2 = (((struct o34_float *)0x8C32FD98)->v);
        u3 = (((struct o38_float *)0x8C32FD98)->v);
        *(float *)(((int)stk + 4)) = (1.0f / (u1 * u2));
        u4 = (((struct oC_float *)0x8C32FD98)->v);
        *(float *)(((int)stk + 0)) = ((((struct o10_float *)0x8C32FD98)->v));
        (((struct oB0_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a4))->v));
        (((struct o4_float *)((0xB0 + ((int)stk + 0))))->v) = ((((struct o8_float *)(a4))->v));
        (((struct o8_float *)((0xB0 + ((int)stk + 0))))->v) = ((((struct oC_float *)(a4))->v));
        (((struct o14_float *)((0xB0 + ((int)stk + 0))))->v) = (*(float *)((a4 + 0x0)));
        u13 = ((((((struct o4_float *)(a4))->v)) - u4) * (*(float *)((a4 + 0x0))));
        (((struct oC_float *)((0xB0 + ((int)stk + 0))))->v) = (u13 * (*(float *)(((int)stk + 4))));
        u17 = ((((((struct o8_float *)(a4))->v)) - (*(float *)(((int)stk + 0)))) * (*(float *)((a4 + 0x0))));
        u18 = (1.0f / (u1 * u3));
        (((struct o10_float *)((0xB0 + ((int)stk + 0))))->v) = (u17 * u18);
        (((struct o18_float *)((0xB0 + ((int)stk + 0))))->v) = f4;
        (((struct o1C_float *)((0xB0 + ((int)stk + 0))))->v) = f5;
        (((struct o28_float *)((0xB0 + ((int)stk + 0))))->v) = ((((struct o4_float *)(a5))->v));
        (((struct o4_float *)(((0xB0 + ((int)stk + 0)) + 0x28)))->v) = ((((struct o8_float *)(a5))->v));
        (((struct o8_float *)(((0xB0 + ((int)stk + 0)) + 0x28)))->v) = ((((struct oC_float *)(a5))->v));
        (((struct o14_float *)(((0xB0 + ((int)stk + 0)) + 0x28)))->v) = (*(float *)((a5 + 0x0)));
        u26 = ((((((struct o4_float *)(a5))->v)) - u4) * (*(float *)((a5 + 0x0))));
        (((struct oC_float *)(((0xB0 + ((int)stk + 0)) + 0x28)))->v) = (u26 * (*(float *)(((int)stk + 4))));
        u30 = ((((((struct o8_float *)(a5))->v)) - (*(float *)(((int)stk + 0)))) * (*(float *)((a5 + 0x0))));
        u31 = (1.0f / (u1 * u3));
        (((struct o10_float *)(((0xB0 + ((int)stk + 0)) + 0x28)))->v) = (u30 * u31);
        (((struct o18_float *)(((0xB0 + ((int)stk + 0)) + 0x28)))->v) = f6;
        (((struct o1C_float *)(((0xB0 + ((int)stk + 0)) + 0x28)))->v) = f7;
        (((struct o50_float *)((0xB0 + ((int)stk + 0))))->v) = ((((struct o4_float *)(a6))->v));
        (((struct o4_float *)(((0xB0 + ((int)stk + 0)) + 0x50)))->v) = ((((struct o8_float *)(a6))->v));
        (((struct o8_float *)(((0xB0 + ((int)stk + 0)) + 0x50)))->v) = ((((struct oC_float *)(a6))->v));
        (((struct o14_float *)(((0xB0 + ((int)stk + 0)) + 0x50)))->v) = (*(float *)((a6 + 0x0)));
        u39 = ((((((struct o4_float *)(a6))->v)) - u4) * (*(float *)((a6 + 0x0))));
        (((struct oC_float *)(((0xB0 + ((int)stk + 0)) + 0x50)))->v) = (u39 * (*(float *)(((int)stk + 4))));
        u43 = ((((((struct o8_float *)(a6))->v)) - (*(float *)(((int)stk + 0)))) * (*(float *)((a6 + 0x0))));
        u44 = (1.0f / (u1 * u3));
        (((struct o10_float *)(((0xB0 + ((int)stk + 0)) + 0x50)))->v) = (u43 * u44);
        (((struct o18_float *)(((0xB0 + ((int)stk + 0)) + 0x50)))->v) = f8;
        (((struct o1C_float *)(((0xB0 + ((int)stk + 0)) + 0x50)))->v) = f9;
        u45 = (((struct o14_float *)(((0xB0 + ((int)stk + 0)) + 0x28)))->v);
        u46 = (((struct o10_float *)(((0xB0 + ((int)stk + 0)) + 0x28)))->v);
        u47 = (((struct o10_float *)((0xB0 + ((int)stk + 0))))->v);
        u48 = (((struct o14_float *)((0xB0 + ((int)stk + 0))))->v);
        u49 = (((struct oC_float *)(((0xB0 + ((int)stk + 0)) + 0x28)))->v);
        u50 = (((struct oC_float *)((0xB0 + ((int)stk + 0))))->v);
        u52 = (u46 * u48);
        u53 = (u49 * u48);
        u54 = (u45 * u50);
        u57 = (((u45 * u47)) - u52);
        u58 = (((((struct o10_float *)(((0xB0 + ((int)stk + 0)) + 0x50)))->v)) * (u53 - u54));
        u58 = u58 + u57 * ((((struct oC_float *)(((0xB0 + ((int)stk + 0)) + 0x50)))->v));
        u59 = (u46 * u50);
        u60 = (u49 * u47);
        u63 = u58;
        u63 = u63 + ((u59 - u60)) * ((((struct o14_float *)(((0xB0 + ((int)stk + 0)) + 0x50)))->v));
        if (!(0.0f > (u63 * f11))) {
            (((struct o20_float *)((0xB0 + ((int)stk + 0))))->v) = (f10 - ((((struct o10_float *)(a4))->v)));
            *(unsigned int *)(((int)stk + 12)) = ((0xB0 + ((int)stk + 0)) + 0x28);
            (((struct o20_float *)(((0xB0 + ((int)stk + 0)) + 0x28)))->v) = (f10 - ((((struct o10_float *)(a5))->v)));
            *(unsigned int *)(((int)stk + 8)) = ((0xB0 + ((int)stk + 0)) + 0x50);
            u66 = (((struct o10_float *)(a6))->v);
            (((struct o20_float *)(((0xB0 + ((int)stk + 0)) + 0x50)))->v) = (f10 - u66);
            (((struct o24_float *)((0xB0 + ((int)stk + 0))))->v) = (-((((struct o14_float *)(a4))->v)));
            (((struct o24_float *)((*(int *)(((int)stk + 12)))))->v) = (-((((struct o14_float *)(a5))->v)));
            u70 = (((struct o14_float *)(a6))->v);
            t93 = *(int *)(((int)stk + 8));
            (((struct o24_float *)(t93))->v) = (-u70);
            u81 = (f10 - u66);
            u82 = (-u70);
        } else {
            (((struct o20_float *)((0xB0 + ((int)stk + 0))))->v) = (f10 + ((((struct o10_float *)(a4))->v)));
            *(unsigned int *)(((int)stk + 12)) = ((0xB0 + ((int)stk + 0)) + 0x28);
            (((struct o20_float *)(((0xB0 + ((int)stk + 0)) + 0x28)))->v) = (f10 + ((((struct o10_float *)(a5))->v)));
            *(unsigned int *)(((int)stk + 8)) = ((0xB0 + ((int)stk + 0)) + 0x50);
            u74 = (((struct o10_float *)(a6))->v);
            (((struct o20_float *)(((0xB0 + ((int)stk + 0)) + 0x50)))->v) = (f10 + u74);
            (((struct o24_float *)((0xB0 + ((int)stk + 0))))->v) = ((((struct o14_float *)(a4))->v));
            (((struct o24_float *)((*(int *)(((int)stk + 12)))))->v) = ((((struct o14_float *)(a5))->v));
            u78 = (((struct o14_float *)(a6))->v);
            t93 = *(int *)(((int)stk + 8));
            (((struct o24_float *)(t93))->v) = u78;
            u81 = (f10 + u74);
            u82 = u78;
        }
        if (f10 > ((((struct o20_float *)((0xB0 + ((int)stk + 0))))->v))) {
            (((struct o20_float *)((0xB0 + ((int)stk + 0))))->v) = f10;
        }
        if (f10 > ((((struct o20_float *)(((0xB0 + ((int)stk + 0)) + 0x28)))->v))) {
            (((struct o20_float *)(((0xB0 + ((int)stk + 0)) + 0x28)))->v) = f10;
        }
        u88 = (((struct o20_float *)(((0xB0 + ((int)stk + 0)) + 0x50)))->v);
        if (f10 > u88) {
            (((struct o20_float *)(((0xB0 + ((int)stk + 0)) + 0x50)))->v) = f10;
        }
        t90 = 0x20;
        t91 = ((0xB0 + ((int)stk + 0)) + 0x28);
        t92 = 0x8C32FDD0;
        t94 = 0x0;
        t95 = 0x0;
        t96 = 0x2;
        t97 = ((0xB0 + ((int)stk + 0)) + 0x28);
        t98 = (0xB0 + ((int)stk + 0));
        u99 = (u59 - u60);
        u100 = u81;
        u101 = u82;
        u102 = u88;
        u103 = u45;
        u104 = u49;
        u105 = u47;
        for (;;) {
            if ((int)t95 < (int)0x3) {
                t98 = t96;
                t98 = (t98 << 2);
                t93 = t96;
                t98 = (t98 + t93);
                t98 = (t98 << 2);
                t97 = t95;
                t98 = (t98 << 1);
                t93 = t95;
                t97 = (t97 << 2);
                u102 = 1.0f;
                t90 = 0x14;
                t98 = (t98 + (0xB0 + ((int)stk + 0)));
                u101 = (*(float *)((t98 + t90)));
                t97 = (t97 + t93);
                t97 = (t97 << 2);
                t97 = (t97 << 1);
                t91 = 0x14;
                t97 = (t97 + (0xB0 + ((int)stk + 0)));
                t91 = (t91 + t97);
                t110 = (u101 > u102);
                u101 = (*(float *)((t91 + 0x0)));
                t90 = ((t110) ? 1 : 0);
                t90 = (t90 ^ 0x1);
                t92 = (((u101 > u102)) ? 1 : 0);
                t92 = (t92 - 1);
                t92 = (-t92);
                t90 = (t90 ^ t92);
                if (t90 != 0) {
                    t90 = 0x14;
                    u101 = 1.0f;
                    u103 = (*(float *)((t98 + t90)));
                    t93 = t94;
                    u100 = (*(float *)((t97 + t90)));
                    t90 = 0xC;
                    u102 = u103;
                    t96 = t94;
                    u102 = (-u102);
                    u102 = (u102 + u101);
                    u100 = (u100 - u103);
                    u104 = (*(float *)((t98 + t90)));
                    u103 = u102;
                    u103 = (u103 / u100);
                    u102 = (*(float *)((t97 + t90)));
                    u100 = u104;
                    t90 = 0x10;
                    u102 = (u102 - u104);
                    u105 = (*(float *)((t98 + t90)));
                    u104 = u4;
                    u99 = u103;
                    u116 = u100;
                    u116 = u116 + u99 * u102;
                    u100 = u116;
                    u102 = (*(float *)((t97 + t90)));
                    u99 = (u1 * u2);
                    u102 = (u102 - u105);
                    u118 = u104;
                    u118 = u118 + u99 * u100;
                    u104 = u118;
                    u100 = u105;
                    u99 = u103;
                    u105 = (*(float *)(((int)stk + 0)));
                    u120 = u100;
                    u120 = u120 + u99 * u102;
                    u100 = u120;
                    u99 = (u1 * u3);
                    u121 = u105;
                    u121 = u121 + u99 * u100;
                    u105 = u121;
                    t96 = (t96 << 2);
                    u99 = u103;
                    t96 = (t96 + t93);
                    t96 = (t96 << 2);
                    t96 = (t96 << 1);
                    t90 = 0x4;
                    t96 = (t96 + (((int)stk + 0) + 0x10));
                    *(float *)((t96 + 0x0)) = u104;
                    *(float *)((t96 + t90)) = u105;
                    t90 = 0x8;
                    *(float *)((t96 + t90)) = u101;
                    t90 = 0x18;
                    u102 = (*(float *)((t97 + t90)));
                    u104 = (*(float *)((t98 + t90)));
                    u102 = (u102 - u104);
                    u101 = u104;
                    u125 = u101;
                    u125 = u125 + u99 * u102;
                    u101 = u125;
                    *(float *)((t96 + t90)) = u101;
                    t90 = 0x1C;
                    u102 = (*(float *)((t97 + t90)));
                    u104 = (*(float *)((t98 + t90)));
                    u102 = (u102 - u104);
                    u101 = u104;
                    u128 = u101;
                    u128 = u128 + u99 * u102;
                    u101 = u128;
                    *(float *)((t96 + t90)) = u101;
                    t90 = 0x20;
                    u102 = (*(float *)((t97 + t90)));
                    u104 = (*(float *)((t98 + t90)));
                    u102 = (u102 - u104);
                    u101 = u104;
                    u131 = u101;
                    u131 = u131 + u99 * u102;
                    u101 = u131;
                    *(float *)((t96 + t90)) = u101;
                    t90 = 0x24;
                    u102 = (*(float *)((t97 + t90)));
                    t94 = (t94 + 0x1);
                    u104 = (*(float *)((t98 + t90)));
                    u102 = (u102 - u104);
                    u101 = u104;
                    u134 = u101;
                    u134 = u134 + u99 * u102;
                    u101 = u134;
                    *(float *)((t96 + t90)) = u101;
                }
                t98 = t95;
                t98 = (t98 << 2);
                t93 = t95;
                t98 = (t98 + t93);
                t98 = (t98 << 2);
                u102 = 1.0f;
                t98 = (t98 << 1);
                t90 = 0x14;
                t98 = (t98 + (0xB0 + ((int)stk + 0)));
                u101 = (*(float *)((t98 + t90)));
                if (u101 > u102) {
                    t96 = t94;
                    t93 = t94;
                    t96 = (t96 << 2);
                    u103 = (*(float *)((t98 + 0x0)));
                    t96 = (t96 + t93);
                    t96 = (t96 << 2);
                    t90 = 0x4;
                    t96 = (t96 << 1);
                    u104 = (*(float *)((t98 + t90)));
                    t96 = (t96 + (((int)stk + 0) + 0x10));
                    t94 = (t94 + 0x1);
                    *(float *)((t96 + 0x0)) = u103;
                    *(float *)((t96 + t90)) = u104;
                    t90 = 0x8;
                    u101 = (*(float *)((t98 + t90)));
                    *(float *)((t96 + t90)) = u101;
                    t90 = 0x18;
                    u101 = (*(float *)((t98 + t90)));
                    *(float *)((t96 + t90)) = u101;
                    t90 = 0x1C;
                    u101 = (*(float *)((t98 + t90)));
                    *(float *)((t96 + t90)) = u101;
                    t90 = 0x20;
                    u101 = (*(float *)((t98 + t90)));
                    *(float *)((t96 + t90)) = u101;
                    t90 = 0x24;
                    u101 = (*(float *)((t98 + t90)));
                    *(float *)((t96 + t90)) = u101;
                }
                t96 = t95;
                t95 = (t95 + 0x1);
                continue;
            }
            break;
        }
        *(float *)((((a7 + 0x20) - 0x4) + 0x0)) = ((((struct o24_float *)((((int)stk + 0) + 0x10)))->v));
        *(float *)(((((a7 + 0x20) - 0x4) - 0x4) + 0x0)) = ((((struct o20_float *)((((int)stk + 0) + 0x10)))->v));
        *(float *)((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)((((int)stk + 0) + 0x10)))->v));
        *(float *)(((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)((((int)stk + 0) + 0x10)))->v));
        *(float *)((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)((((int)stk + 0) + 0x10)))->v));
        *(float *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((int)stk + 0) + 0x10)))->v));
        *(float *)((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o10_float *)(((int)stk + 0)))->v));
        *(unsigned int *)(((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        *(float *)(((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = ((((struct o24_float *)(((((int)stk + 0) + 0x10) + 0x28)))->v));
        *(float *)((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = ((((struct o20_float *)(((((int)stk + 0) + 0x10) + 0x28)))->v));
        *(float *)(((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x10) + 0x28)))->v));
        *(float *)((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x10) + 0x28)))->v));
        *(float *)(((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0x10) + 0x28)))->v));
        *(float *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x10) + 0x28)))->v));
        *(float *)(((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((((int)stk + 0) + 0x10)))->v));
        *(unsigned int *)((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        t170 = (((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        if (t94 != 3) {
            *(float *)(((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) + 0x0)) = ((((struct o24_float *)(((((int)stk + 0) + 0x10) + 0x78)))->v));
            *(float *)((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) + 0x0)) = ((((struct o20_float *)(((((int)stk + 0) + 0x10) + 0x78)))->v));
            *(float *)(((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x10) + 0x78)))->v));
            *(float *)((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x10) + 0x78)))->v));
            *(float *)(((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0x10) + 0x78)))->v));
            *(float *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x10) + 0x78)))->v));
            *(float *)(((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o78_float *)((((int)stk + 0) + 0x10)))->v));
            *(unsigned int *)((((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
            _builtin_prefetch((void *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
            t170 = (((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        }
        *(float *)((((t170 + 0x20) - 0x4) + 0x0)) = ((((struct o24_float *)(((((int)stk + 0) + 0x10) + 0x50)))->v));
        *(float *)(((((t170 + 0x20) - 0x4) - 0x4) + 0x0)) = ((((struct o20_float *)(((((int)stk + 0) + 0x10) + 0x50)))->v));
        *(float *)((((((t170 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x10) + 0x50)))->v));
        *(float *)(((((((t170 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x10) + 0x50)))->v));
        *(float *)((((((((t170 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0x10) + 0x50)))->v));
        *(float *)(((((((((t170 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x10) + 0x50)))->v));
        *(float *)((((((((((t170 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o50_float *)((((int)stk + 0) + 0x10)))->v));
        *(unsigned int *)(((((((((((t170 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
        _builtin_prefetch((void *)(((((((((t170 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        (((struct o30_uint *)0x8C32FDE0)->v) = (((((struct o30_int *)0x8C32FDE0)->v)) + t94);
        t193 = ((((((((((t170 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    return t193;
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

int FUN_8c243ba0(int a4, int a5, int a6, int a7, float f4)
{
    int stk[61];
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u7;
    register float u8;
    register float u9;
    register float u11;
    register float u12;
    register float u14;
    register float u15;
    register float u18;
    register int t206;
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register int t23;
    register float u24;
    register float u90;
    register float u91;
    register float u92;
    register int t25;
    register float u27;
    register float u28;
    register int t30;
    register float u32;
    register float u33;
    register int t35;
    register float u37;
    register float u38;
    register int t40;
    register float u42;
    register float u43;
    register int t45;
    register float u47;
    register float u48;
    register int t50;
    register float u52;
    register float u53;
    register int t55;
    register float u57;
    register float u58;
    register int t60;
    register float u62;
    register float u63;
    register int t65;
    register float u67;
    register float u68;
    register int t70;
    register float u72;
    register float u73;
    register int t75;
    register float u77;
    register float u78;
    register int t80;
    register float u82;
    register float u83;
    register int t94;
    register int t95;
    register int t96;
    register int t97;
    register int t98;
    register int t99;
    register int t102;
    register float u103;
    register float u104;
    register float u105;
    register float u106;
    register float u107;
    register float u108;
    register float u121;
    register float u123;
    register float u124;
    register float u125;
    register float u127;
    register float u128;
    register float u137;
    register float u141;
    register float u145;
    register float u149;
    register int t180;
    register int t184;
    register int t194;
    register int t188;
    register int t198;
    register int t100;
    register int t101;

    u0 = (((struct o18_float *)(a5))->v);
    u1 = (((struct o14_float *)(a5))->v);
    u2 = (((struct o14_float *)(a4))->v);
    u3 = (((struct o18_float *)(a4))->v);
    u4 = (((struct o10_float *)(a5))->v);
    u5 = (((struct o10_float *)(a4))->v);
    u7 = (u1 * u3);
    u8 = (u4 * u3);
    u9 = (u0 * u5);
    u11 = (u1 * u5);
    u12 = (u4 * u2);
    u14 = (((u0 * u2)) - u7);
    u15 = (((((struct o14_float *)(a6))->v)) * (u8 - u9));
    u15 = u15 + u14 * ((((struct o10_float *)(a6))->v));
    u18 = u15;
    u18 = u18 + ((u11 - u12)) * ((((struct o18_float *)(a6))->v));
    t206 = a7;
    if (!(0.0f > (u18 * f4))) {
    } else {
        (((struct o68_uint *)(((int)stk + 0)))->v) = a4;
        *(unsigned int *)(((((int)stk + 0) + 0x68) + 0x4)) = a5;
        *(unsigned int *)(((((int)stk + 0) + 0x68) + 0x8)) = a6;
        u19 = (((struct o0_float *)0x8C32FD98)->v);
        u20 = (((struct o38_float *)0x8C32FD98)->v);
        u21 = (((struct o34_float *)0x8C32FD98)->v);
        u22 = (((struct oC_float *)0x8C32FD98)->v);
        t23 = *(int *)((a4 + 0x20));
        u24 = (((struct o10_float *)0x8C32FD98)->v);
        t94 = 0x10;
        t95 = t23;
        u90 = u20;
        u91 = u21;
        u92 = u3;
        if (t23 == 0) {
        } else {
            t25 = *(int *)((a4 + 0x30));
            u27 = u20;
            u28 = (float)(unsigned char)((unsigned int)((unsigned int)t25 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t25 >> 16) >> 8) < 0) {
                u27 = 4.2949673e+09f;
                u28 = ((float)(unsigned char)((unsigned int)((unsigned int)t25 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o8_float *)(((int)stk + 0)))->v) = (u28 / 255.0f);
            t30 = *(int *)((a4 + 0x30));
            u32 = u27;
            u33 = (float)(unsigned char)((unsigned int)t30 >> 16);
            if ((int)(unsigned char)((unsigned int)t30 >> 16) < 0) {
                u32 = 4.2949673e+09f;
                u33 = ((float)(unsigned char)((unsigned int)t30 >> 16) + 4.2949673e+09f);
            }
            (((struct o4_float *)((((int)stk + 0) + 0x8)))->v) = (u33 / 255.0f);
            t35 = *(int *)((a4 + 0x30));
            u37 = u32;
            u38 = (float)(unsigned char)((unsigned int)t35 >> 8);
            if ((int)(unsigned char)((unsigned int)t35 >> 8) < 0) {
                u37 = 4.2949673e+09f;
                u38 = ((float)(unsigned char)((unsigned int)t35 >> 8) + 4.2949673e+09f);
            }
            (((struct o8_float *)((((int)stk + 0) + 0x8)))->v) = (u38 / 255.0f);
            t40 = *(int *)((a4 + 0x30));
            u42 = u37;
            u43 = (float)(unsigned char)t40;
            if ((int)(unsigned char)t40 < 0) {
                u42 = 4.2949673e+09f;
                u43 = ((float)(unsigned char)t40 + 4.2949673e+09f);
            }
            (((struct oC_float *)((((int)stk + 0) + 0x8)))->v) = (u43 / 255.0f);
            t45 = *(int *)((a5 + 0x34));
            u47 = u42;
            u48 = (float)(unsigned char)((unsigned int)((unsigned int)t45 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t45 >> 16) >> 8) < 0) {
                u47 = 4.2949673e+09f;
                u48 = ((float)(unsigned char)((unsigned int)((unsigned int)t45 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o20_float *)((((int)stk + 0) + 0x8)))->v) = (u48 / 255.0f);
            t50 = *(int *)((a5 + 0x34));
            u52 = u47;
            u53 = (float)(unsigned char)((unsigned int)t50 >> 16);
            if ((int)(unsigned char)((unsigned int)t50 >> 16) < 0) {
                u52 = 4.2949673e+09f;
                u53 = ((float)(unsigned char)((unsigned int)t50 >> 16) + 4.2949673e+09f);
            }
            (((struct o4_float *)(((((int)stk + 0) + 0x8) + 0x20)))->v) = (u53 / 255.0f);
            t55 = *(int *)((a5 + 0x34));
            u57 = u52;
            u58 = (float)(unsigned char)((unsigned int)t55 >> 8);
            if ((int)(unsigned char)((unsigned int)t55 >> 8) < 0) {
                u57 = 4.2949673e+09f;
                u58 = ((float)(unsigned char)((unsigned int)t55 >> 8) + 4.2949673e+09f);
            }
            (((struct o8_float *)(((((int)stk + 0) + 0x8) + 0x20)))->v) = (u58 / 255.0f);
            t60 = *(int *)((a5 + 0x34));
            u62 = u57;
            u63 = (float)(unsigned char)t60;
            if ((int)(unsigned char)t60 < 0) {
                u62 = 4.2949673e+09f;
                u63 = ((float)(unsigned char)t60 + 4.2949673e+09f);
            }
            (((struct oC_float *)(((((int)stk + 0) + 0x8) + 0x20)))->v) = (u63 / 255.0f);
            t65 = *(int *)((a6 + 0x38));
            u67 = u62;
            u68 = (float)(unsigned char)((unsigned int)((unsigned int)t65 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t65 >> 16) >> 8) < 0) {
                u67 = 4.2949673e+09f;
                u68 = ((float)(unsigned char)((unsigned int)((unsigned int)t65 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o40_float *)((((int)stk + 0) + 0x8)))->v) = (u68 / 255.0f);
            t70 = *(int *)((a6 + 0x38));
            u72 = u67;
            u73 = (float)(unsigned char)((unsigned int)t70 >> 16);
            if ((int)(unsigned char)((unsigned int)t70 >> 16) < 0) {
                u72 = 4.2949673e+09f;
                u73 = ((float)(unsigned char)((unsigned int)t70 >> 16) + 4.2949673e+09f);
            }
            (((struct o4_float *)(((((int)stk + 0) + 0x8) + 0x40)))->v) = (u73 / 255.0f);
            t75 = *(int *)((a6 + 0x38));
            u77 = u72;
            u78 = (float)(unsigned char)((unsigned int)t75 >> 8);
            if ((int)(unsigned char)((unsigned int)t75 >> 8) < 0) {
                u77 = 4.2949673e+09f;
                u78 = ((float)(unsigned char)((unsigned int)t75 >> 8) + 4.2949673e+09f);
            }
            (((struct o8_float *)(((((int)stk + 0) + 0x8) + 0x40)))->v) = (u78 / 255.0f);
            t80 = *(int *)((a6 + 0x38));
            u82 = u77;
            u83 = (float)(unsigned char)t80;
            if ((int)(unsigned char)t80 < 0) {
                u82 = 4.2949673e+09f;
                u83 = ((float)(unsigned char)t80 + 4.2949673e+09f);
            }
            (((struct oC_float *)(((((int)stk + 0) + 0x8) + 0x40)))->v) = (u83 / 255.0f);
            t94 = 0xC;
            t95 = (unsigned char)t80;
            u90 = u82;
            u91 = (u83 / 255.0f);
            u92 = 255.0f;
        }
        t96 = 0x8C32FDD0;
        t97 = 0x8C32FDCC;
        t98 = 0x0;
        t99 = 0x2;
        t102 = 0x0;
        u103 = (u11 - u12);
        u104 = u90;
        u105 = u91;
        u106 = u92;
        u107 = u0;
        u108 = u2;
        for (;;) {
            if ((int)t98 < (int)0x3) {
                t97 = t98;
                t101 = t99;
                t97 = (t97 << 2);
                t101 = (t101 << 2);
                t97 = (t97 + (((int)stk + 0) + 0x68));
                t101 = (t101 + (((int)stk + 0) + 0x68));
                *(unsigned int *)(((int)stk + 4)) = t97;
                t96 = (*(int *)((t101 + 0x0)));
                t95 = (*(int *)((t97 + 0x0)));
                t96 = (*(int *)((t96 + 0x0)));
                t97 = (*(int *)((t95 + 0x0)));
                t96 = (t96 ^ t97);
                if (t96 != 0) {
                    t100 = (*(int *)((t101 + 0x0)));
                    t94 = 0x18;
                    t97 = (*(int *)(((int)stk + 4)));
                    t101 = t102;
                    u106 = (*(float *)((t100 + t94)));
                    t94 = 0x18;
                    t96 = (*(int *)((t97 + 0x0)));
                    t101 = (t101 << 2);
                    u105 = u106;
                    u105 = (-u105);
                    u105 = (u105 + 1.0f);
                    t97 = t96;
                    *(unsigned int *)(((int)stk + 0)) = t96;
                    u104 = (*(float *)((t96 + t94)));
                    t94 = 0x10;
                    u107 = (*(float *)((t100 + t94)));
                    u104 = (u104 - u106);
                    u106 = u105;
                    u105 = (*(float *)((t97 + t94)));
                    t94 = 0x14;
                    u108 = (*(float *)((t100 + t94)));
                    u105 = (u105 - u107);
                    u106 = (u106 / u104);
                    u104 = u107;
                    u103 = u106;
                    u121 = u104;
                    u121 = u121 + u103 * u105;
                    u104 = u121;
                    u105 = (*(float *)((t97 + t94)));
                    u105 = (u105 - u108);
                    u107 = u104;
                    u104 = u108;
                    u123 = u104;
                    u123 = u123 + u103 * u105;
                    u104 = u123;
                    u108 = u104;
                    u105 = u22;
                    t101 = (t101 << 2);
                    u103 = u107;
                    u124 = (u19 * u21);
                    u125 = u105;
                    u125 = u125 + u103 * u124;
                    u105 = u125;
                    t101 = (t101 << 1);
                    u103 = u108;
                    t94 = 0x1C;
                    t101 = (t101 + (((int)stk + 0) + 0x74));
                    *(float *)((t101 + t94)) = u105;
                    t94 = 0x18;
                    u105 = u24;
                    u127 = (u19 * u20);
                    u128 = u105;
                    u128 = u128 + u103 * u127;
                    u105 = u128;
                    *(float *)((t101 + t94)) = u105;
                    t94 = 0x14;
                    *(float *)((t101 + t94)) = 1.0f;
                    t97 = (*(int *)(((int)stk + 4)));
                    t96 = (*(int *)((t97 + 0x0)));
                    t95 = (*(int *)((t96 + 0x20)));
                    if (t95 != 0) {
                        t101 = t99;
                        t100 = t98;
                        t100 = (t100 << 2);
                        u103 = u106;
                        t101 = (t101 << 2);
                        t95 = t102;
                        t100 = (t100 << 2);
                        t101 = (t101 << 2);
                        t94 = 0x4;
                        t95 = (t95 << 2);
                        t95 = (t95 << 2);
                        t95 = (t95 << 1);
                        t100 = (t100 << 1);
                        t101 = (t101 << 1);
                        t100 = (t100 + (((int)stk + 0) + 0x8));
                        t101 = (t101 + (((int)stk + 0) + 0x8));
                        t95 = (t95 + (((int)stk + 0) + 0x74));
                        *(unsigned int *)(((int)stk + 0)) = t95;
                        u105 = (*(float *)((t100 + 0x0)));
                        u107 = (*(float *)((t101 + 0x0)));
                        u105 = (u105 - u107);
                        u104 = u107;
                        u137 = u104;
                        u137 = u137 + u103 * u105;
                        u104 = u137;
                        *(float *)((t95 + 0x0)) = u104;
                        u105 = (*(float *)((t100 + t94)));
                        u107 = (*(float *)((t101 + t94)));
                        t97 = (*(int *)(((int)stk + 0)));
                        u105 = (u105 - u107);
                        u104 = u107;
                        u141 = u104;
                        u141 = u141 + u103 * u105;
                        u104 = u141;
                        *(float *)((t97 + t94)) = u104;
                        t97 = (*(int *)(((int)stk + 0)));
                        t94 = 0x8;
                        u105 = (*(float *)((t100 + t94)));
                        u107 = (*(float *)((t101 + t94)));
                        u105 = (u105 - u107);
                        u104 = u107;
                        u145 = u104;
                        u145 = u145 + u103 * u105;
                        u104 = u145;
                        *(float *)((t97 + t94)) = u104;
                        t94 = 0xC;
                        u105 = (*(float *)((t100 + t94)));
                        u107 = (*(float *)((t101 + t94)));
                        t97 = (*(int *)(((int)stk + 0)));
                        u105 = (u105 - u107);
                        u104 = u107;
                        u149 = u104;
                        u149 = u149 + u103 * u105;
                        u104 = u149;
                        *(float *)((t97 + t94)) = u104;
                    } else {
                        t99 = t102;
                        t99 = (t99 << 2);
                        t94 = 0x10;
                        t99 = (t99 << 2);
                        u105 = (*(float *)((0x8C35CD20 + t94)));
                        t99 = (t99 << 1);
                        t99 = (t99 + (((int)stk + 0) + 0x74));
                        t94 = 0x14;
                        *(float *)((t99 + 0x0)) = u105;
                        u105 = (*(float *)((0x8C35CD20 + t94)));
                        t94 = 0x4;
                        *(float *)((t99 + t94)) = u105;
                        t94 = 0x18;
                        u105 = (*(float *)((0x8C35CD20 + t94)));
                        t94 = 0x8;
                        *(float *)((t99 + t94)) = u105;
                        t94 = 0x1C;
                        u105 = (*(float *)((0x8C35CD20 + t94)));
                        t94 = 0xC;
                        *(float *)((t99 + t94)) = u105;
                    }
                    t102 = (t102 + 0x1);
                }
                t100 = t98;
                t100 = (t100 << 2);
                t100 = (t100 + (((int)stk + 0) + 0x68));
                t97 = (*(int *)((t100 + 0x0)));
                t96 = (*(int *)((t97 + 0x0)));
                if (t96 == 0) {
                    t99 = t102;
                    t97 = (*(int *)((t100 + 0x0)));
                    t99 = (t99 << 2);
                    t101 = t102;
                    t94 = 0x4;
                    t99 = (t99 << 2);
                    u105 = (*(float *)((t97 + t94)));
                    t99 = (t99 << 1);
                    t94 = 0x1C;
                    t99 = (t99 + (((int)stk + 0) + 0x74));
                    *(float *)((t99 + t94)) = u105;
                    t94 = 0x8;
                    t97 = (*(int *)((t100 + 0x0)));
                    t101 = (t101 << 2);
                    t101 = (t101 << 2);
                    u105 = (*(float *)((t97 + t94)));
                    t94 = 0x18;
                    t101 = (t101 << 1);
                    *(float *)((t99 + t94)) = u105;
                    t94 = 0xC;
                    t97 = (*(int *)((t100 + 0x0)));
                    u105 = (*(float *)((t97 + t94)));
                    t94 = 0x14;
                    *(float *)((t99 + t94)) = u105;
                    t97 = (*(int *)((t100 + 0x0)));
                    t96 = (*(int *)((t97 + 0x20)));
                    t101 = (t101 + (((int)stk + 0) + 0x74));
                    if (t96 != 0) {
                        t99 = t98;
                        t99 = (t99 << 2);
                        t99 = (t99 << 2);
                        t99 = (t99 << 1);
                        t94 = 0x4;
                        t99 = (t99 + (((int)stk + 0) + 0x8));
                        u105 = (*(float *)((t99 + 0x0)));
                        *(float *)((t101 + 0x0)) = u105;
                        u104 = (*(float *)((t99 + t94)));
                        *(float *)((t101 + t94)) = u104;
                        t94 = 0x8;
                        u105 = (*(float *)((t99 + t94)));
                        *(float *)((t101 + t94)) = u105;
                        t94 = 0xC;
                        u105 = (*(float *)((t99 + t94)));
                    } else {
                        t94 = 0x10;
                        u105 = (*(float *)((0x8C35CD20 + t94)));
                        t94 = 0x14;
                        *(float *)((t101 + 0x0)) = u105;
                        u105 = (*(float *)((0x8C35CD20 + t94)));
                        t94 = 0x4;
                        *(float *)((t101 + t94)) = u105;
                        t94 = 0x18;
                        u105 = (*(float *)((0x8C35CD20 + t94)));
                        t94 = 0x8;
                        *(float *)((t101 + t94)) = u105;
                        t94 = 0x1C;
                        u105 = (*(float *)((0x8C35CD20 + t94)));
                        t94 = 0xC;
                    }
                    t102 = (t102 + 0x1);
                    *(float *)((t101 + t94)) = u105;
                }
                t99 = t98;
                t98 = (t98 + 0x1);
                continue;
            }
            break;
        }
        t180 = FUN_8c27b774((((int)stk + 0) + 0x74));
        *(unsigned int *)(((((int)stk + 0) + 0x74) + 0x10)) = t180;
        *(unsigned int *)((((a7 + 0x1C) - 0x4) + 0x0)) = t180;
        *(float *)((((((a7 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o14_float *)((((int)stk + 0) + 0x74)))->v));
        *(float *)(((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)((((int)stk + 0) + 0x74)))->v));
        *(float *)((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)((((int)stk + 0) + 0x74)))->v));
        *(unsigned int *)(((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)(((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
        t184 = FUN_8c27b774(((((int)stk + 0) + 0x74) + 0x20));
        *(unsigned int *)((((((int)stk + 0) + 0x74) + 0x20) + 0x10)) = t184;
        *(unsigned int *)(((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = t184;
        *(float *)(((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o14_float *)(((((int)stk + 0) + 0x74) + 0x20)))->v));
        *(float *)((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x74) + 0x20)))->v));
        *(float *)(((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x74) + 0x20)))->v));
        *(unsigned int *)((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
        t194 = (((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        if (t102 != 3) {
            t188 = FUN_8c27b774(((((int)stk + 0) + 0x74) + 0x60));
            *(unsigned int *)((((((int)stk + 0) + 0x74) + 0x60) + 0x10)) = t188;
            *(unsigned int *)(((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) + 0x0)) = t188;
            *(float *)(((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o14_float *)(((((int)stk + 0) + 0x74) + 0x60)))->v));
            *(float *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x74) + 0x60)))->v));
            *(float *)(((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x74) + 0x60)))->v));
            *(unsigned int *)((((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
            _builtin_prefetch((void *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
            t194 = (((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        }
        t198 = FUN_8c27b774(((((int)stk + 0) + 0x74) + 0x40));
        *(unsigned int *)((((((int)stk + 0) + 0x74) + 0x40) + 0x10)) = t198;
        *(unsigned int *)((((t194 + 0x1C) - 0x4) + 0x0)) = t198;
        *(float *)((((((t194 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o14_float *)(((((int)stk + 0) + 0x74) + 0x40)))->v));
        *(float *)(((((((t194 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x74) + 0x40)))->v));
        *(float *)((((((((t194 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x74) + 0x40)))->v));
        *(unsigned int *)(((((((((t194 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
        _builtin_prefetch((void *)(((((((t194 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
        *(unsigned int *)0x8C32FE10 = ((*(int *)0x8C32FE10) + t102);
        t206 = ((((((((t194 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    return t206;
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
