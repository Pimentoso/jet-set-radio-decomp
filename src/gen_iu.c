/* Straight-line functions with calls and guards (batch gen_iu): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o110_int { char p[0x110]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o158_int { char p[0x158]; int v; };
struct o158_uint { char p[0x158]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o218_float { char p[0x218]; float v; };
struct o21C_float { char p[0x21C]; float v; };
struct o220_float { char p[0x220]; float v; };
struct o224_int { char p[0x224]; int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o228_int { char p[0x228]; int v; };
struct o228_uint { char p[0x228]; unsigned int v; };
struct o22C_float { char p[0x22C]; float v; };
struct o234_int { char p[0x234]; int v; };
struct o234_uint { char p[0x234]; unsigned int v; };
struct o238_int { char p[0x238]; int v; };
struct o238_uint { char p[0x238]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o278_int { char p[0x278]; int v; };
struct o27C_int { char p[0x27C]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o29C_float { char p[0x29C]; float v; };
struct o29C_uint { char p[0x29C]; unsigned int v; };
struct o2A0_float { char p[0x2A0]; float v; };
struct o2A4_float { char p[0x2A4]; float v; };
struct o2B4_float { char p[0x2B4]; float v; };
struct o2B8_float { char p[0x2B8]; float v; };
struct o2BC_float { char p[0x2BC]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2D0_int { char p[0x2D0]; int v; };
struct o2F4_int { char p[0x2F4]; int v; };
struct o2F8_int { char p[0x2F8]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o34_int { char p[0x34]; int v; };
struct o368_int { char p[0x368]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o68_float { char p[0x68]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6C_ushort { char p[0x6C]; unsigned short v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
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
struct oA4_float { char p[0xA4]; float v; };
struct oA8_float { char p[0xA8]; float v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD8_float { char p[0xD8]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE0_float { char p[0xE0]; float v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_float { char p[0xE4]; float v; };
int EnemyLibCalcAngle(int, int, int);
int EnemyLibSubAngle(int, int);
float FUN_8c0139ec(float, float);
int FUN_8c013ca8(int, int);
int FUN_8c022724(void);
int FUN_8c026e2c(int, int);
int FUN_8c02f6f0(int, int);
int FUN_8c042334(void);
int FUN_8c042358(void);
int FUN_8c042364(void);
int FUN_8c042370(void);
int FUN_8c04237c(void);
int FUN_8c04238c(void);
int FUN_8c04239c(void);
int FUN_8c0423ac(void);
int FUN_8c0423bc(void);
int FUN_8c0423ec(void);
int FUN_8c0423fc(void);
int FUN_8c049610(void);
int FUN_8c04974c(void);
int FUN_8c059d28(int, int);
int FUN_8c05a0e4(void);
int FUN_8c05a4d8(void);
int FUN_8c05a638(int, int);
int FUN_8c05da00(void);
int FUN_8c05da34(int, int);
int FUN_8c05db4c(int, int);
int FUN_8c05dcec(int, int);
int FUN_8c060b3c(int);
int FUN_8c065b4c(int);
int FUN_8c069760(int, int);
int FUN_8c069898(int, int);
int FUN_8c0699d0(int, int);
int FUN_8c069aac(void);
int FUN_8c069abc(int);
int FUN_8c069bc0(void);
int FUN_8c069c34(void);
int FUN_8c069d7c(void);
int FUN_8c06b204(void);
int FUN_8c06be90(void);
int FUN_8c06e4b0(int);
int FUN_8c083dc0(int);
int FUN_8c0955fc(int);
int FUN_8c09b4d8(void);
int FUN_8c0aafa0(int, int);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0b12cc(int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c1778(int, int, int, int, float);
int FUN_8c0c1790(int, int, int, int, float, float);
int FUN_8c0c179c(int, int, int, int, float, float, float);
int FUN_8c0c1bd4(int);
int FUN_8c0c1bec(int, float);
int FUN_8c0c1d70(int);
int FUN_8c0c3264(void);
int FUN_8c0c39a8(int, int);
int FUN_8c0c3a18(int, int);
int FUN_8c0c78fc(int, int, float, float, float, float, float);
int FUN_8c0cab48(void);
int FUN_8c0d12a0(void);
int FUN_8c0d134c(void);
int FUN_8c0db004(void);
int FUN_8c0de0fc(int, int);
int FUN_8c101db8(int, int, int, int);
int FUN_8c101e24(void);
int FUN_8c1045f8(int);
int FUN_8c104710(int, int);
float FUN_8c104fac(float);
int FUN_8c105520(int, int);
int FUN_8c236c9a(int);
float FUN_8c272f90(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
float FUN_8c27cc70(int);
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int asmEnemyLibAngleSupple(int, int, int);
int jtArcTan(float, float);
int jtMotionSetLightVector(int, float);
int njCnkEasyDrawMotion(int, int, float);
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightColor(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njCnkSetSimpleLight(float, float, float);
int njCnkSetSimpleLightColor(float, float, float);
int njCnkSetSimpleLightIntensity(float, float);
int njCnkSetTinyLight(float, float, float);
int njCnkSetTinyLightIntensity(float, float);
int njCnkSetTinyShade(int, int);
int njControl3D(int);
int njSetTexture(int);
int njSubVector(int, int);
int njUnitMatrix(int);
int njUnitVector(int);
int game_rand(void);
int game_sprintf(int, int, int, int, int, int, int, int, int);
int thunk_FUN_8c059d28(int, int);
int FUN_8c04e580(int a4);
int FUN_8c02229c(int a4);
int FUN_8c041628(int a4, int a5, int a6, float f4);
int FUN_8c0602e8(int a4);
int FUN_8c0aa280(int a4);
int FUN_8c083bc0(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c028258(int a4);
int FUN_8c026970(int a4, int a5);
int FUN_8c0f7ae8(int a4, int a5);
int FUN_8c059758(int a4, int a5);
float FUN_8c05a6ec(int a4);
int FUN_8c05bd7c(int a4);

int FUN_8c04e580(int a4)
{
    int stk[72];
    register int t85;
    register float u96;
    register int t3;
    register int t13;
    register int t27;
    register float u109;
    register float u106;
    register float u107;
    register int t104;
    register float u110;
    register int t0;
    register int t2;
    register float u44;
    register float u45;
    register int t46;
    register float u47;
    register int t129;
    register int t87;
    register int t119;
    register float u92;
    register int t102;
    register int t139;
    register int t111;

    t0 = FUN_8c042334();
    t139 = (t0 & 0x10);
    if ((t0 & 0x10) == 0) {
        t2 = (((struct o84_int *)(a4))->v);
        if ((int)0x5 >= (int)t2) {
            t3 = 0x0;
            for (;;) {
                if ((int)((((struct o84_int *)(a4))->v)) <= (int)t3) {
                    break;
                }
                FUN_8c0b1288(((((struct o4_int *)0x8C980228)->v)), (float)(int)(((((struct o70_float *)(a4))->v)) + (((float)t3 * 18.0f))), (float)(int)(((((struct o74_float *)(a4))->v)) + -28.0f), ((((struct o78_float *)(a4))->v)));
                FUN_8c0b1234(0x8C179234, ((((struct o4_int *)0x8C980228)->v)));
                t3 = (t3 + 0x1);
            }
        } else {
            if ((int)0xA > (int)t2) {
                if ((int)0x5 > (int)0x0) {
                    t13 = 0x0;
                    for (;;) {
                        FUN_8c0b1288(((((struct o4_int *)0x8C980228)->v)), (float)(int)(((((struct o70_float *)(a4))->v)) + (((float)t13 * 18.0f))), (float)(int)(((((struct o74_float *)(a4))->v)) + -28.0f), ((((struct o78_float *)(a4))->v)));
                        FUN_8c0b1234(0x8C179234, ((((struct o4_int *)0x8C980228)->v)));
                        t13 = (t13 + 0x1);
                        if ((int)0x5 <= (int)t13) {
                            break;
                        }
                    }
                }
                t27 = 0x5;
                for (;;) {
                    if ((int)((((struct o84_int *)(a4))->v)) <= (int)t27) {
                        break;
                    }
                    FUN_8c0b1288(((((struct o4_int *)0x8C980228)->v)), (float)(int)((((float)(t27 - 5) * 18.0f)) + ((((struct o70_float *)(a4))->v))), (float)(int)(((((struct o74_float *)(a4))->v)) + -56.0f), ((((struct o78_float *)(a4))->v)));
                    FUN_8c0b1234(0x8C179234, ((((struct o4_int *)0x8C980228)->v)));
                    t27 = (t27 + 0x1);
                }
            } else {
                FUN_8c0b1288(((((struct o0_int *)0x8C980228)->v)), (float)(int)((((struct o70_float *)(a4))->v)), (float)(int)(((((struct o74_float *)(a4))->v)) + -51.0f), ((((struct o78_float *)(a4))->v)));
                FUN_8c0b1234(0x8C179234, ((((struct o0_int *)0x8C980228)->v)));
                u44 = (((struct o70_float *)(a4))->v);
                u45 = (((struct o74_float *)(a4))->v);
                t46 = (((struct o84_int *)(a4))->v);
                u47 = (((struct o78_float *)(a4))->v);
                if ((int)0x64 > (int)t46) {
                    FUN_8c02f6f0(t46, (((int)stk + 8) + 0xA));
                    if (((((struct o8C_int *)(a4))->v)) != 0) {
                        FUN_8c0c1790((int)(u44 + 34.0f), (int)(u45 + -24.0f), (((int)stk + 8) + 0xA), 0xFFFF0000, u47, 1.0f);
                    } else {
                        FUN_8c0c1778((int)(u44 + 34.0f), (int)(u45 + -24.0f), (((int)stk + 8) + 0xA), ((((struct o90_int *)(a4))->v)), u47);
                    }
                }
            }
        }
        t85 = (((struct o98_int *)(a4))->v);
        t129 = 0x1E;
        if ((int)0x1E > (int)t85) {
            t87 = (((struct oA0_int *)(a4))->v);
            t119 = t87;
            if (t87 == 0) {
            } else {
                if ((int)0xFFFFFFEC > (int)t85) {
                    u96 = (float)(((t85 + 0x14) * ((t85 + 0x14) << 1)) + 0x1C2);
                } else {
                    u92 = 450.0f;
                    if ((int)t85 > (int)0x14) {
                        u92 = (float)(((t85 - 20) * ((t85 - 20) << 1)) + 0x1C2);
                    }
                    u96 = u92;
                }
                FUN_8c02f6f0(((((struct o94_int *)(a4))->v)), ((int)stk + 8));
                *(int *)((int)stk + 4) = ((int)stk + 8);
                t102 = (*(int *)(((*(int *)0x8C9801E4) + 0x30)));
                *(int *)((int)stk + 0) = t102;
                game_sprintf((((int)stk + 0) + 0x12), 0x0, 0x0, 0x0, t102, ((int)stk + 8), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16));
                t104 = *(int *)0x8C2EB97C;
                u109 = 0.5f;
                u110 = u96;
                if (((int)t104 <= (int)0x4) && ((int)t104 >= 0)) {
                    switch ((t104 << 2)) {
                        case 0:
                        case 4:
                        {
                            u106 = 0.5f;
                            u107 = u96;
                        }
                            break;
                        case 8:
                        {
                            u106 = 1.0f;
                            u107 = (u96 - 30.0f);
                        }
                            break;
                        case 12:
                        {
                            u106 = 1.0f;
                            u107 = u96;
                        }
                            break;
                        default:
                        {
                            u106 = 1.0f;
                            u107 = (u96 - 110.0f);
                        }
                            break;
                    }
                    u109 = u106;
                    u110 = u107;
                }
                t111 = FUN_8c0c1bec((((int)stk + 8) + 0xA), u109);
                FUN_8c0c179c((int)u110, 0x190, (((int)stk + 8) + 0xA), ((((struct o9C_int *)(a4))->v)), -0.100000001f, u109, 1.0f);
                FUN_8c0c179c((int)(u110 + (float)t111), 0x190, (*(int *)(((*(int *)0x8C9801E4) + 0x34))), ((((struct o9C_int *)(a4))->v)), -0.100000001f, u109, 1.0f);
                (((struct o98_uint *)(a4))->v) = (((((struct o98_int *)(a4))->v)) + 0x1);
                t119 = 0x98;
            }
            t129 = t119;
        }
        return t129;
    }
    return t139;
}

int FUN_8c02229c(int a4)
{
    int stk[43];
    register float u76;
    register float u77;
    register int t32;
    register float u35;
    register int t74;
    register int t1;
    register int t3;
    register int t5;
    register int t8;
    register int t10;
    register int t12;
    register int t15;
    register int t17;
    register int t19;
    register int t22;
    register int t24;
    register int t26;
    register int t28;
    register int t30;
    register int t114;
    register int t115;
    int t141;

    t1 = (((struct o4_int *)0x8C10EE78)->v);
    (((struct o7C_uint *)(((int)stk + 0)))->v) = ((((struct o0_int *)0x8C10EE78)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x7C) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C10EE78)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x7C) + 0x8)) = ((((struct o8_int *)0x8C10EE78)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x7C) + 0xC)) = t3;
    t5 = (((struct o14_int *)0x8C10EE78)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x7C) + 0x10)) = ((((struct o10_int *)0x8C10EE78)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x7C) + 0x14)) = t5;
    *(unsigned int *)(((((int)stk + 0) + 0x7C) + 0x18)) = ((((struct o18_int *)0x8C10EE78)->v));
    t8 = (((struct o20_int *)0x8C10EE78)->v);
    (((struct o60_uint *)(((int)stk + 0)))->v) = ((((struct o1C_int *)0x8C10EE78)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x60) + 0x4)) = t8;
    t10 = (((struct o28_int *)0x8C10EE78)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x60) + 0x8)) = ((((struct o24_int *)0x8C10EE78)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x60) + 0xC)) = t10;
    t12 = (((struct o30_int *)0x8C10EE78)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x60) + 0x10)) = ((((struct o2C_int *)0x8C10EE78)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x60) + 0x14)) = t12;
    *(unsigned int *)(((((int)stk + 0) + 0x60) + 0x18)) = ((((struct o34_int *)0x8C10EE78)->v));
    t15 = (((struct o3C_int *)0x8C10EE78)->v);
    (((struct o44_uint *)(((int)stk + 0)))->v) = ((((struct o38_int *)0x8C10EE78)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x44) + 0x4)) = t15;
    t17 = (((struct o4_int *)0x8C10EEB8)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x44) + 0x8)) = ((((struct o0_int *)0x8C10EEB8)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x44) + 0xC)) = t17;
    t19 = (((struct oC_int *)0x8C10EEB8)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x44) + 0x10)) = ((((struct o8_int *)0x8C10EEB8)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x44) + 0x14)) = t19;
    *(unsigned int *)(((((int)stk + 0) + 0x44) + 0x18)) = ((((struct o10_int *)0x8C10EEB8)->v));
    t22 = (((struct o18_int *)0x8C10EEB8)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0x0)) = ((((struct o14_int *)0x8C10EEB8)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0x4)) = t22;
    t24 = (((struct o20_int *)0x8C10EEB8)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0x8)) = ((((struct o1C_int *)0x8C10EEB8)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0xC)) = t24;
    t26 = (((struct o28_int *)0x8C10EEB8)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0x10)) = ((((struct o24_int *)0x8C10EEB8)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0x14)) = t26;
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0x18)) = ((((struct o2C_int *)0x8C10EEB8)->v));
    t28 = _jtActionGet(0x22C);
    t30 = (((struct o8_int *)0x8C106A20)->v);
    *(float *)0x8C2C49B4 = ((*(float *)0x8C2C49B4) + 1.20000005f);
    t32 = *(int *)(((*(int *)((t30 + 0x0))) + 0x4));
    u35 = (float)(t32 - 1);
    if (0.0f > (float)(t32 - 1)) {
        u35 = ((float)(t32 - 1) + 4.2949673e+09f);
    }
    if (!(u35 > (*(float *)0x8C2C49B4))) {
        *(float *)0x8C2C49B4 = 0.0f;
    }
    njControl3D(0x0);
    *(float *)(((int)stk + 28)) = 0.0f;
    *(float *)(((int)stk + 32)) = -0.400000006f;
    (((struct o24_float *)(((int)stk + 0)))->v) = 0.340000004f;
    FUN_8c104710((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10));
    njUnitVector((((int)stk + 0) + 0x10));
    njCnkSetSimpleLightColor(1.0f, 1.0f, 1.0f);
    njCnkSetSimpleLight(((((struct o10_float *)(((int)stk + 0)))->v)), ((((struct o14_float *)(((int)stk + 0)))->v)), (*(float *)(((int)stk + 24))));
    njCnkSetSimpleLightIntensity(1.0f, 0.5f);
    njCnkSetTinyLight(((((struct o10_float *)(((int)stk + 0)))->v)), ((((struct o14_float *)(((int)stk + 0)))->v)), (*(float *)(((int)stk + 24))));
    njCnkSetTinyLightIntensity(1.0f, 0.0f);
    njCnkSetTinyShade(0xFFFFFFFF, 0xFF5F7597);
    njCnkSetEasyLightColor(1.0f, 1.0f, 1.0f);
    njCnkSetEasyLight(((((struct o10_float *)(((int)stk + 0)))->v)), ((((struct o14_float *)(((int)stk + 0)))->v)), (*(float *)(((int)stk + 24))));
    njCnkSetEasyLightIntensity(0.449999988f, 0.400000006f);
    jtMotionSetLightVector((((int)stk + 0) + 0x10), 30.0f);
    njControl3D(0x400);
    njSetTexture(((((struct o4_int *)0x8C106A20)->v)));
    njCnkEasyDrawMotion((*(int *)((((((struct o0_int *)0x8C106A20)->v)) + 0x0))), (*(int *)((((((struct o8_int *)0x8C106A20)->v)) + 0x0))), (*(float *)0x8C2C49B4));
    njControl3D(0x0);
    if (t28 == 0) {
    } else {
        FUN_8c026e2c(((int)stk + 0), 0x0);
        t74 = *(int *)(((((((struct o78_int *)(a4))->v)) << 2) + (((int)stk + 0) + 0x7C)));
        if (t74 != 0) {
            u76 = *(float *)(((int)stk + 0));
            u77 = *(float *)(((int)stk + 4));
            FUN_8c0b1288((*(int *)((t74 + 0x0))), 0.0f, (u76 - u77), -0.5f);
            FUN_8c0b1234(0x8C1791E0, (*(int *)(((*(int *)(((((((struct o78_int *)(a4))->v)) << 2) + (((int)stk + 0) + 0x7C)))) + 0x0))));
            FUN_8c0b1288((*(int *)(((*(int *)(((((((struct o78_int *)(a4))->v)) << 2) + (((int)stk + 0) + 0x44)))) + 0x0))), 0.0f, (u76 - u77), -0.5f);
            FUN_8c0b1234(0x8C1791E0, (*(int *)(((*(int *)(((((((struct o78_int *)(a4))->v)) << 2) + (((int)stk + 0) + 0x44)))) + 0x0))));
            FUN_8c0b1288((*(int *)(((*(int *)(((((((struct o78_int *)(a4))->v)) << 2) + (((int)stk + 0) + 0x28)))) + 0x0))), 0.0f, (u76 - u77), -0.5f);
            FUN_8c0b1234(0x8C1791E0, (*(int *)(((*(int *)(((((((struct o78_int *)(a4))->v)) << 2) + (((int)stk + 0) + 0x28)))) + 0x0))));
            FUN_8c0b1288((*(int *)0x8C8004BC), 0.0f, (u76 - u77), -0.5f);
            FUN_8c0b1234(0x8C1791E0, (*(int *)0x8C8004BC));
        }
        FUN_8c0c1d70(0x0);
        t114 = FUN_8c0c1bd4((*(int *)(((*(int *)0x8C80034C) + ((*(int *)(((((((struct o78_int *)(a4))->v)) << 2) + (((int)stk + 0) + 0x60)))) << 2)))));
        t115 = FUN_8c013ca8((0x280 - t114), 0x2);
        FUN_8c0c1778(t115, (int)((((((struct o4_float *)(((int)stk + 0)))->v)) + 409.0f) - (*(float *)(((0x0 + ((int)stk + 0)) + 0x0)))), (*(int *)(((*(int *)0x8C80034C) + ((*(int *)(((((((struct o78_int *)(a4))->v)) << 2) + (((int)stk + 0) + 0x60)))) << 2)))), 0xFFF0F0F0, -0.5f);
        FUN_8c0b1288((*(int *)0x8C8003A0), 0.0f, ((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))) - ((((struct o4_float *)(((int)stk + 0)))->v))), -0.75f);
        FUN_8c0b12cc(0x8C1791E0, (*(int *)0x8C8003A0), 0x0);
        FUN_8c0b1288((*(int *)0x8C8003A0), 0.0f, (((((struct o4_float *)(((int)stk + 0)))->v)) - (*(float *)(((0x0 + ((int)stk + 0)) + 0x0)))), -0.75f);
        FUN_8c0b12cc(0x8C1791E0, (*(int *)0x8C8003A0), 0x1);
    }
    if (((unsigned char)(*(signed char *)0x8C110672) == 1) && (t141 = *(signed char *)0x8C110663, (unsigned char)t141 == 1)) {
        njSetTexture(0x8C10F534);
        FUN_8c236c9a((*(int *)0x8C800264));
    }
    FUN_8c022724();
    FUN_8c049610();
    return (FUN_8c04974c());
}

int FUN_8c041628(int a4, int a5, int a6, float f4)
{

    register int v0_0;
    register int v0_6;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register float w0_0;
    register int v0_8;
    register int v0_4;
    register int v0_7;
    register int v0_5;
    register float w0_2;
    register float w0_1;
    v0_0 = a4;
    v0_1 = a5;
    v0_1 = a6;
    w0_0 = f4;
    v0_2 = _jtActionGet(0x6A);
    v0_3 = (((struct o70_int *)(v0_2))->v);
    v0_1 = (v0_3);
    v0_2 = (v0_2);
    v0_0 = (v0_0);
    if ((v0_3 == 11)) goto L_8C04164E;
    if ((v0_1 != 10)) goto L_8C041660;
    L_8C04164E:;
    v0_1 = ((FUN_8c0b408c(v0_0)));
    L_8C04196E:;
    return v0_1;
    L_8C041660:;
    if ((v0_2 != 0)) goto L_8C041668;
    v0_1 = ((FUN_8c0b408c(v0_0)));
    goto L_8C04196E;
    L_8C041668:;
    v0_3 = (((struct o6C_int *)(v0_0))->v);
    v0_1 = (v0_3);
    if ((v0_3 == 0)) goto L_8C04167E;
    if ((v0_1 != 1)) goto L_8C04167A;
    v0_4 = ((0x0 + v0_0));
    v0_5 = (0x158);
    v0_6 = (0x14C);
    v0_3 = (0x0);
    v0_2 = (0x0);
    L_8C041916:;
    if (((int)(*(int *)((v0_0 + v0_6))) > (int)v0_3)) goto L_8C0418C4;
    v0_2 = (((struct o158_int *)(v0_0))->v);
    v0_1 = (0x158);
    v0_3 = (v0_2);
    if (((int)0x6 <= (int)v0_2)) goto L_8C041958;
    *(unsigned int *)((v0_0 + v0_1)) = (v0_3 + 0x1);
    goto L_8C04196E;
    L_8C041958:;
    v0_1 = ((FUN_8c0b408c(v0_0)));
    goto L_8C04196E;
    L_8C0418C4:;
    v0_1 = FUN_8c013ca8(((*(int *)((v0_0 + v0_5))) << 14), 0x6);
    *(float *)((((v0_0 + 0x98) + v0_2) + 0x0)) = ((FUN_8c27cc70(v0_1)) * 200.0f);
    FUN_8c0be7d8((*(int *)(((v0_0 + 0xB4) + v0_2))), (v0_4 + 0xB8), 0x0, 1.20000005f);
    *(float *)((((v0_0 + 0x94) + v0_2) + 0x0)) = 0.0f;
    v0_4 = ((v0_4 + 0x48));
    v0_3 = ((v0_3 + 0x1));
    v0_2 = ((v0_2 + 0x48));
    w0_0 = (0.0f);
    goto L_8C041916;
    L_8C04167A:;
    goto L_8C04196E;
    L_8C04167E:;
    v0_4 = (0x150);
    v0_5 = ((0x0 + v0_0));
    v0_6 = (0x0);
    v0_3 = (0x0);
    v0_7 = (0x0);
    L_8C041838:;
    if (((int)((((struct o14C_int *)(v0_0))->v)) <= (int)v0_7)) goto L_8C041844;
    v0_8 = ((v0_0 + 0xA4));
    if (((*(int *)(((v0_0 + 0xA4) + v0_6))) == 0)) goto L_8C0416B2;
    *(unsigned int *)(((v0_8 + v0_6) + 0x0)) = ((*(int *)(((v0_8 + v0_6) + 0x0))) - 1);
    L_8C0416B2:;
    v0_1 = (v0_6);
    if (((*(int *)(((v0_0 + 0xA4) + v0_6))) != 0)) goto L_8C041722;
    if (((*(int *)(((v0_0 + 0x78) + v0_1))) == 0)) goto L_8C0416FC;
    w0_2 = *(float *)((((v0_0 + 0xA8) + v0_6) + 0x0));
    v0_8 = (((v0_0 + 0xA8) + v0_6));
    w0_0 = (0.0f);
    w0_1 = (w0_2);
    if ((!(w0_2 > 0.0f))) goto L_8C0416F0;
    *(float *)((v0_8 + 0x0)) = (w0_1 - 0.100000001f);
    L_8C041722:;
    if (((int)(*(int *)((v0_0 + v0_4))) < (int)v0_7)) goto L_8C041752;
    if (((*(int *)(((v0_0 + 0xA4) + v0_6))) != 0)) goto L_8C041752;
    FUN_8c0be7d8((*(int *)(((v0_0 + 0xB4) + v0_6))), (v0_5 + 0xB8), 0x1, 1.20000005f);
    L_8C041752:;
    if (((int)(*(int *)((v0_0 + v0_4))) <= (int)v0_7)) goto L_8C041764;
    *(unsigned int *)(((v0_0 + 0x78) + v0_6)) = 0x1;
    L_8C041764:;
    if (((*(int *)((v0_0 + v0_4))) != v0_7)) goto L_8C0417D8;
    if (((*(int *)(((v0_0 + 0xA4) + v0_6))) != 0)) goto L_8C0417D8;
    if (((*(float *)((((v0_0 + 0xA8) + v0_6) + 0x0))) != 1.0f)) goto L_8C0417D8;
    *(float *)((((v0_0 + 0x94) + v0_6) + 0x0)) = ((((FUN_8c27cc70(((((struct o158_int *)(v0_0))->v)))) * 5.0f)) + -10.0f);
    L_8C0417E4:;
    v0_1 = (v0_6);
    if (((*(int *)(((v0_0 + 0x7C) + v0_6))) == 0)) goto L_8C041804;
    v0_1 = (_jtActionGet((*(int *)(((v0_0 + 0xAC) + v0_1))))) != 0;
    if (v0_1) goto L_8C041804;
    v0_3 = ((v0_3 + 0x1));
    L_8C041804:;
    *(float *)((((v0_0 + 0x98) + v0_6) + 0x0)) = 0.0f;
    w0_0 = FUN_8c27cc70((int)((*(float *)((((v0_0 + 0xA8) + v0_6) + 0x0))) * 16384.0f));
    *(float *)((((v0_0 + 0x9C) + v0_6) + 0x0)) = w0_0;
    v0_5 = ((v0_5 + 0x48));
    v0_6 = ((v0_6 + 0x48));
    v0_7 = ((v0_7 + 0x1));
    w0_0 = (w0_0);
    goto L_8C041838;
    L_8C0417D8:;
    *(float *)((((v0_0 + 0x94) + v0_6) + 0x0)) = 0.0f;
    goto L_8C0417E4;
    L_8C0416F0:;
    *(float *)((v0_8 + 0x0)) = w0_0;
    *(unsigned int *)(((v0_0 + 0x7C) + v0_1)) = 0x1;
    goto L_8C041722;
    L_8C0416FC:;
    w0_2 = *(float *)((((v0_0 + 0xA8) + v0_6) + 0x0));
    v0_8 = (((v0_0 + 0xA8) + v0_6));
    w0_0 = (1.0f);
    w0_1 = (w0_2);
    if ((!(1.0f > w0_2))) goto L_8C041720;
    *(float *)((v0_8 + 0x0)) = (w0_1 + 0.100000001f);
    goto L_8C041722;
    L_8C041720:;
    *(float *)((v0_8 + 0x0)) = w0_0;
    goto L_8C041722;
    L_8C041844:;
    (((struct o150_uint *)(v0_0))->v) = ((((struct o368_int *)(v0_2))->v));
    (((struct o158_uint *)(v0_0))->v) = (((((struct o158_int *)(v0_0))->v)) + 0x38E);
    v0_2 = (((struct o14C_int *)(v0_0))->v);
    v0_1 = (v0_2);
    if ((v0_3 == v0_2)) goto L_8C041862;
    goto L_8C04196E;
    L_8C041862:;
    v0_1 = ((FUN_8c0b408c(v0_0)));
    goto L_8C04196E;
}

int FUN_8c0602e8(int a4)
{
    register int t3;
    register int t1;
    register float u0;
    register int t4;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register int t0;
    register int t2;
    register float u2;
    register float u7;
    register float u1;

    t0 = (((struct o20_int *)0x8C2E656C)->v);
    u0 = (((struct o24_float *)0x8C2E656C)->v);
    t1 = (((struct o0_int *)0x8C2E656C)->v);
    t2 = (((struct o4_int *)0x8C2E656C)->v);
    if (((((struct o278_int *)(a4))->v)) == 0) {
    } else {
        u1 = (u0 * (FUN_8c27cc70(t0)));
        t3 = (((struct o27C_int *)(a4))->v);
        u2 = (u0 * (FUN_8c272f90(t0)));
        t0 = (((struct o278_int *)(a4))->v);
        if ((unsigned int)t0 <= (unsigned int)t3) {
            if (t3 == t0) {
                u0 = (((struct o2A0_float *)(a4))->v);
                u3 = (((struct o29C_float *)(a4))->v);
                u4 = (((struct o2A4_float *)(a4))->v);
                u5 = (u1 * 0.600000024f);
                u6 = (u2 * 0.600000024f);
                u7 = ((((float)(unsigned short)t2 / 255.0f) - ((float)(unsigned short)t1 / 255.0f)) * 0.600000024f);
                if (-80.0f > (u3 + u5)) {
                    (((struct o29C_float *)(a4))->v) = -80.0f;
                } else {
                    if ((u3 + u5) > 80.0f) {
                        (((struct o29C_float *)(a4))->v) = 80.0f;
                    } else {
                        (((struct o29C_float *)(a4))->v) = (u3 + u5);
                    }
                }
                if (-20.0f > (u0 + u6)) {
                    (((struct o2A0_float *)(a4))->v) = -20.0f;
                } else {
                    if ((u0 + u6) > 20.0f) {
                        (((struct o2A0_float *)(a4))->v) = 20.0f;
                    } else {
                        (((struct o2A0_float *)(a4))->v) = (u0 + u6);
                    }
                }
                if (-50.0f > (u4 + u7)) {
                    (((struct o2A4_float *)(a4))->v) = -50.0f;
                } else {
                    if ((u4 + u7) > 50.0f) {
                        (((struct o2A4_float *)(a4))->v) = 50.0f;
                    } else {
                        (((struct o2A4_float *)(a4))->v) = (u4 + u7);
                    }
                }
            }
        } else {
            u0 = FUN_8c0139ec(2.0f, (((((struct o2B4_float *)(a4))->v)) / 25.0f));
            u3 = (((struct o28_float *)((((((((t3 << 2) << 1) + t3) << 2) << 1) + a4) + 0x80)))->v);
            u4 = (((struct o2C_float *)((((((((t3 << 2) << 1) + t3) << 2) << 1) + a4) + 0x80)))->v);
            u5 = (((struct o24_float *)((((((((t3 << 2) << 1) + t3) << 2) << 1) + a4) + 0x80)))->v);
            u6 = ((u2 * 0.600000024f) / (FUN_8c0139ec(2.0f, (((((struct o2B8_float *)(a4))->v)) / 25.0f))));
            u2 = ((u1 * 0.600000024f) / u0);
            u0 = (((((float)(unsigned short)t2 / 255.0f) - ((float)(unsigned short)t1 / 255.0f)) * 0.600000024f) / (FUN_8c0139ec(2.0f, (((((struct o2BC_float *)(a4))->v)) / 25.0f))));
            if (-80.0f > (u2 + u5)) {
                (((struct o24_float *)((((((((t3 << 2) << 1) + t3) << 2) << 1) + a4) + 0x80)))->v) = -80.0f;
            } else {
                if ((u2 + u5) > 80.0f) {
                    (((struct o24_float *)((((((((t3 << 2) << 1) + t3) << 2) << 1) + a4) + 0x80)))->v) = 80.0f;
                } else {
                    (((struct o24_float *)((((((((t3 << 2) << 1) + t3) << 2) << 1) + a4) + 0x80)))->v) = (u2 + u5);
                }
            }
            if (-20.0f > (u6 + u3)) {
                (((struct o28_float *)((((((((t3 << 2) << 1) + t3) << 2) << 1) + a4) + 0x80)))->v) = -20.0f;
            } else {
                if ((u6 + u3) > 20.0f) {
                    (((struct o28_float *)((((((((t3 << 2) << 1) + t3) << 2) << 1) + a4) + 0x80)))->v) = 20.0f;
                } else {
                    (((struct o28_float *)((((((((t3 << 2) << 1) + t3) << 2) << 1) + a4) + 0x80)))->v) = (u6 + u3);
                }
            }
            if (-50.0f > (u0 + u4)) {
                (((struct o2C_float *)((((((((t3 << 2) << 1) + t3) << 2) << 1) + a4) + 0x80)))->v) = -50.0f;
            } else {
                if ((u0 + u4) > 50.0f) {
                    (((struct o2C_float *)((((((((t3 << 2) << 1) + t3) << 2) << 1) + a4) + 0x80)))->v) = 50.0f;
                } else {
                    (((struct o2C_float *)((((((((t3 << 2) << 1) + t3) << 2) << 1) + a4) + 0x80)))->v) = (u0 + u4);
                }
            }
        }
    }
    FUN_8c060b3c(a4);
    if (((((struct o2F4_int *)(a4))->v)) != 0) {
        return (FUN_8c065b4c(a4));
    } else {
        t1 = (((struct o2F8_int *)(a4))->v);
        t2 = t1;
        if (t1 != 0) {
            t1 = (((struct o27C_int *)(a4))->v);
            t3 = (((struct o278_int *)(a4))->v);
            if ((unsigned int)t3 > (unsigned int)t1) {
                t4 = *(int *)(((a4 + 0x2D0) + 0x4));
                *(unsigned int *)((((((((((t1 << 2) << 1) + t1) << 2) << 1) + a4) + 0x80) + 0x24) + 0x0)) = ((((struct o2D0_int *)(a4))->v));
                *(unsigned int *)((((((((((t1 << 2) << 1) + t1) << 2) << 1) + a4) + 0x80) + 0x24) + 0x4)) = t4;
                t4 = *(int *)(((a4 + 0x2D0) + 0x8));
                *(unsigned int *)((((((((((t1 << 2) << 1) + t1) << 2) << 1) + a4) + 0x80) + 0x24) + 0x8)) = t4;
                t2 = t4;
            } else {
                t4 = t3;
                if (t1 == t3) {
                    t1 = *(int *)(((a4 + 0x2D0) + 0x4));
                    (((struct o29C_uint *)(a4))->v) = ((((struct o2D0_int *)(a4))->v));
                    *(unsigned int *)(((a4 + 0x29C) + 0x4)) = t1;
                    t1 = *(int *)(((a4 + 0x2D0) + 0x8));
                    *(unsigned int *)(((a4 + 0x29C) + 0x8)) = t1;
                    t4 = t1;
                }
                t2 = t4;
            }
        }
        return t2;
    }
    return t0;
}

/* manual: each product and the sum it goes into are statements of their own: fused, one rounding was lost. */
int FUN_8c0aa280(int a4)
{
    register float w;
    int w0;
    int stk[10];
    register int t7;
    register int t27;
    register int t48;
    register float t104;
    register float u105;
    register float u0;
    register int t29;
    register int t50;
    register int t87;
    register int t10;
    register int t19;
    register int t40;
    register int t85;
    register float u108;
    register float u111;
    register float u115;
    float u15;
    register float u14;
    register int t128;

    u0 = (((struct oE4_float *)(a4))->v);
    if (6.66666698f > u0) {
        (((struct oE4_float *)(a4))->v) = (u0 + 0.533333361f);
        if (((((struct oE4_float *)(a4))->v)) > 6.66666698f) {
            (((struct oE4_float *)(a4))->v) = 6.66666698f;
        }
    }
    t7 = _jtActionGet(0x6A);
    if (t7 == 0) {
        return (FUN_8c0b408c(a4));
    } else {
        w0 = *(volatile int *)((t7 + 0xB8));
        t10 = *(volatile int *)(((t7 + 0xB8) + 0x4));
        *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = w0;
        *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x4)) = t10;
        *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x8)) = (*(int *)(((t7 + 0xB8) + 0x8)));
        njSubVector((((int)stk + 0) + 0x18), (a4 + 0x88));
        if (((*(float *)(((int)stk + 24))) == 0.0f) && ((u14 = *(float *)(((int)stk + 28)), u14 == 0.0f) && (u15 = *(float *)(((int)stk + 32)), u15 == 0.0f))) {
            (((struct o6C_ushort *)(a4))->v) = 0x2;
            return 0x6C;
        } else {
            EnemyLibCalcAngle((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x18), 0x8000);
            t19 = EnemyLibSubAngle((*(int *)(((int)stk + 12))), ((((struct oAC_int *)(a4))->v)));
            if ((int)t19 < 0) {
                t27 = (-(EnemyLibSubAngle((*(int *)(((int)stk + 12))), ((((struct oAC_int *)(a4))->v)))));
            } else {
                t27 = (EnemyLibSubAngle((*(int *)(((int)stk + 12))), ((((struct oAC_int *)(a4))->v))));
            }
            t29 = (((struct o234_int *)(a4))->v);
            if ((int)t29 > (int)t27) {
                (((struct o234_uint *)(a4))->v) = t27;
            } else {
                (((struct o234_uint *)(a4))->v) = (asmEnemyLibAngleSupple(t29, t27, 0x10));
                if ((int)((((struct o234_int *)(a4))->v)) > (int)0xAAA) {
                    (((struct o234_uint *)(a4))->v) = 0xAAA;
                }
            }
            t40 = EnemyLibSubAngle((*(int *)(((int)stk + 16))), ((((struct oB0_int *)(a4))->v)));
            if ((int)t40 < 0) {
                t48 = (-(EnemyLibSubAngle((*(int *)(((int)stk + 16))), ((((struct oB0_int *)(a4))->v)))));
            } else {
                t48 = (EnemyLibSubAngle((*(int *)(((int)stk + 16))), ((((struct oB0_int *)(a4))->v))));
            }
            t50 = (((struct o238_int *)(a4))->v);
            if ((int)t50 > (int)t48) {
                (((struct o238_uint *)(a4))->v) = t48;
            } else {
                (((struct o238_uint *)(a4))->v) = (asmEnemyLibAngleSupple(t50, t48, 0x10));
                if ((int)((((struct o238_int *)(a4))->v)) > (int)0xAAA) {
                    (((struct o238_uint *)(a4))->v) = 0xAAA;
                }
            }
            (((struct oAC_uint *)(a4))->v) = (asmEnemyLibAngleSupple(((((struct oAC_int *)(a4))->v)), (*(int *)(((int)stk + 12))), ((((struct o234_int *)(a4))->v))));
            (((struct oB0_uint *)(a4))->v) = (asmEnemyLibAngleSupple(((((struct oB0_int *)(a4))->v)), (*(int *)(((int)stk + 16))), ((((struct o238_int *)(a4))->v))));
            FUN_8c105520((a4 + 0xAC), (a4 + 0xD8));
            njUnitVector((a4 + 0xD8));
            w = ((((((struct oD8_float *)(a4))->v)) * ((((struct oE4_float *)(a4))->v))));
            (((struct o94_float *)(a4))->v) = w + ((((struct o94_float *)(a4))->v));
            w = ((((((struct oDC_float *)(a4))->v)) * ((((struct oE4_float *)(a4))->v))));
            (((struct o98_float *)(a4))->v) = w + ((((struct o98_float *)(a4))->v));
            w = ((((((struct oE0_float *)(a4))->v)) * ((((struct oE4_float *)(a4))->v))));
            (((struct o9C_float *)(a4))->v) = w + ((((struct o9C_float *)(a4))->v));
            (((struct o224_uint *)(a4))->v) = (((((struct o228_int *)(a4))->v)) + ((((struct o224_int *)(a4))->v)));
            if ((int)((((struct o224_int *)(a4))->v)) >= (int)0x10000) {
                t85 = (((struct o4_int *)0x8C1CAD20)->v);
                *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1CAD20)->v));
                *(unsigned int *)((((int)stk + 0) + 0x4)) = t85;
                *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1CAD20)->v));
                t87 = game_rand();
                (((struct o224_uint *)(a4))->v) = 0x0;
                (((struct o228_uint *)(a4))->v) = (int)(((((float)t87 / 32768.0f) * 256.0f)) + 1024.0f);
                FUN_8c27a9f8();
                njUnitMatrix(0x0);
                FUN_8c1045f8((int)(((float)t87 / 32768.0f) * 32768.0f));
                FUN_8c104710(((int)stk + 0), (a4 + 0x218));
                FUN_8c27a8a0();
            }
            t104 = FUN_8c27cc70(((((struct o224_int *)(a4))->v)));
            u105 = (((struct o22C_float *)(a4))->v);
            u108 = (u105 * t104);
            w = ((((((struct o218_float *)(a4))->v)) * u108));
            (((struct o88_float *)(a4))->v) = w + ((((struct o94_float *)(a4))->v));
            u111 = (u105 * t104);
            w = ((((((struct o21C_float *)(a4))->v)) * u111));
            (((struct o8C_float *)(a4))->v) = w + ((((struct o98_float *)(a4))->v));
            u115 = (u105 * t104);
            w = ((((((struct o220_float *)(a4))->v)) * u115));
            (((struct o90_float *)(a4))->v) = w + ((((struct o9C_float *)(a4))->v));
            (((struct o22C_float *)(a4))->v) = (((((struct o22C_float *)(a4))->v)) * 0.99000001f);
            return 0x8C0AA5E4;
        }
    }
    return t128;
}

int FUN_8c083bc0(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[3];
    register int t1;
    register int t14;
    register int t24;
    register int t2;
    register int t49;
    register int t20;
    register int t3;
    register int t95;
    register int t12;
    register float u72;
    register float u73;
    register int t86;
    register int t104;
    register int t16;
    register int t28;
    register int t54;
    register float u58;
    register int t69;
    register float u75;
    register float t76;
    register float u9;

    t1 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t2 = (((struct o110_int *)(a4))->v);
    t3 = (((struct oD0_int *)(t1))->v);
    t104 = (t3 & 0x1);
    if ((t3 & 0x1) == 0) {
        t95 = (t1 + 0x88);
        if ((((((struct o84_float *)(t1))->v)) != 0.0f) || (u9 = (((struct o88_float *)(t1))->v), u9 != 0.0f)) {
            t12 = (((struct o84_int *)(a4))->v);
            if (((unsigned int)t12 >= (unsigned int)0x2) && ((unsigned int)0x7 >= (unsigned int)t12)) {
                t86 = (FUN_8c083dc0(a4));
            } else {
                if (t2 != 0) {
                    t14 = t2;
                    for (;;) {
                        t16 = FUN_8c06e4b0((unsigned short)(*(short *)((t14 + 0x0))));
                        if (t16 != 0) {
                            t14 = (*(int *)((t14 + 0x10)));
                            if (t14 == 0) {
                                break;
                            }
                            continue;
                        }
                        break;
                    }
                    t20 = t14;
                } else {
                    t20 = t2;
                }
                if (t20 != 0) {
                    t24 = *(int *)((t20 + 0xC));
                    (((struct oA8_float *)(a4))->v) = (((((struct o4_float *)(t24))->v)) - ((((struct o7C_float *)(a4))->v)));
                    t28 = *(int *)((t24 + 0x4));
                    (((struct o70_uint *)(a4))->v) = (*(int *)((t24 + 0x0)));
                    *(unsigned int *)(((a4 + 0x70) + 0x4)) = t28;
                    *(unsigned int *)(((a4 + 0x70) + 0x8)) = (*(int *)((t24 + 0x8)));
                    (((struct o7C_float *)(a4))->v) = ((((struct o4_float *)(t24))->v));
                } else {
                    (((struct oA8_float *)(a4))->v) = (((((struct o74_float *)(a4))->v)) - ((((struct o80_float *)(a4))->v)));
                    (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) + ((((struct oA8_float *)(a4))->v)));
                    (((struct oA8_float *)(a4))->v) = (((((struct oA8_float *)(a4))->v)) - (*(float *)0x8C1BA4E0));
                    if (((((struct oA8_float *)(a4))->v)) > 3.33333349f) {
                        (((struct oA8_float *)(a4))->v) = 3.33333349f;
                    }
                }
                (((struct o80_float *)(a4))->v) = ((((struct o74_float *)(a4))->v));
                t49 = (((struct o84_int *)(a4))->v);
                if (t49 == 13) {
                    (((struct o9C_uint *)(a4))->v) = 0x0;
                    (((struct o94_uint *)(a4))->v) = 0x0;
                } else {
                    if ((t49 != 10) && ((unsigned int)t49 < (unsigned int)0xE)) {
                    } else {
                        t54 = EnemyLibSubAngle(((((struct oB0_int *)(a4))->v)), ((((struct o7C_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v)));
                        u58 = (((10.0f - ((((struct o84_float *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v))) / 10.0f) * 7.0f);
                        (((struct o9C_uint *)(a4))->v) = (asmEnemyLibAngleSupple(((((struct o9C_int *)(a4))->v)), (int)((float)t54 * u58), 0x222));
                    }
                    t69 = *(int *)(((a4 + 0x70) + 0x4));
                    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o70_int *)(a4))->v));
                    *(unsigned int *)((((int)stk + 0) + 0x4)) = t69;
                    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((a4 + 0x70) + 0x8)));
                    njSubVector(((int)stk + 0), (t1 + 0x6C));
                    u72 = *(float *)(((int)stk + 0));
                    u73 = (((struct o8_float *)(((int)stk + 0)))->v);
                    u75 = (u73 * u73);
                    t76 = FUN_8c104fac((((u72 * u72)) + u75));
                    (((struct o94_uint *)(a4))->v) = (-(jtArcTan(((((struct o4_float *)(((int)stk + 0)))->v)), t76)));
                }
                t86 = 0x94;
            }
            t95 = t86;
        }
        return t95;
    }
    return t104;
}

int FUN_8c028258(int a4)
{
    register int t2;
    register int t1;
    register int t3;
    register int t0;
    register int t4;
    register int t6;

    t0 = (((struct o98_int *)(a4))->v);
    if (t0 != 0) {
        if (t0 != 1) {
            t1 = t0;
            if (t0 != 2) {
            } else {
                t2 = _jtActionGet(0x63);
                t3 = t2;
                if (t2 == 0) {
                    FUN_8c0955fc(((*(int *)(((((((struct o84_int *)(a4))->v)) << 2) + 0x8C10F9A0))) | 0x8));
                    *(unsigned int *)(((a4 + 0x88) + (((((struct o84_int *)(a4))->v)) << 2))) = 0x0;
                    t2 = (((struct o84_int *)(a4))->v);
                    (((struct o84_uint *)(a4))->v) = (t2 + 0x1);
                    if ((int)(t2 + 0x1) > (int)0x1) {
                        (((struct o84_uint *)(a4))->v) = 0x0;
                    }
                    (((struct o98_uint *)(a4))->v) = 0x0;
                    t3 = 0x98;
                }
                t1 = t3;
            }
            t2 = t1;
        } else {
            t1 = FUN_8c101e24();
            t3 = t1;
            if (t1 == -1) {
                t1 = (((struct o84_int *)(a4))->v);
                t4 = *(int *)((((a4 + 0x88) + (t1 << 2)) + 0x0));
                *(unsigned int *)((((a4 + 0x88) + (t1 << 2)) + 0x0)) = (t4 + 0x1);
                if ((int)(t4 + 0x1) >= (int)0x2) {
                    t1 = (((struct o94_int *)(a4))->v);
                    (((struct o94_uint *)(a4))->v) = (t1 + 0x1);
                    _jtActionSetInit(a4, 0x8C0281E8, 0x0, 0x8C0281D0, 0x0, 0x7C, 0x63, ((((((struct o84_int *)(a4))->v)) << 16) | t1), 0x0);
                    (((struct o98_uint *)(a4))->v) = (((((struct o98_int *)(a4))->v)) + 0x1);
                } else {
                    (((struct o98_uint *)(a4))->v) = 0x0;
                }
                t3 = 0x98;
            }
            t2 = t3;
        }
        return t2;
    } else {
        t2 = (((struct o9C_int *)(a4))->v);
        t3 = *(int *)((t2 + 0x0));
        t4 = t3;
        if (t3 == -1) {
        } else {
            if (t3 == 4) {
                (((struct o98_uint *)(a4))->v) = (t0 + 0x1);
                (((struct o9C_uint *)(a4))->v) = (((((struct o9C_int *)(a4))->v)) + 0xC);
                t0 = 0x9C;
            } else {
                if (t3 == 5) {
                    (((struct o84_uint *)(a4))->v) = (*(int *)((t2 + 0x4)));
                    (((struct o9C_uint *)(a4))->v) = (((((struct o9C_int *)(a4))->v)) + 0xC);
                    t0 = 0x9C;
                } else {
                    t6 = (((struct o80_int *)(a4))->v);
                    t0 = t6;
                    if (!(((float)(*(int *)((t2 + 0x4))) * 0.833333313f) > (float)t6)) {
                        t6 = (((struct o84_int *)(a4))->v);
                        FUN_8c101db8(t3, (int)((float)(*(int *)((t2 + 0x8))) * 0.833333313f), t6, (*(int *)(((a4 + 0x88) + (t6 << 2)))));
                        (((struct o98_uint *)(a4))->v) = (((((struct o98_int *)(a4))->v)) + 0x1);
                        (((struct o9C_uint *)(a4))->v) = (((((struct o9C_int *)(a4))->v)) + 0xC);
                        t0 = 0x9C;
                    }
                }
            }
            t4 = t0;
        }
        return t4;
    }
    return t1;
}

int FUN_8c026970(int a4, int a5)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;

    t0 = *(int *)((((*(int *)0x8C2EB97C) << 2) + 0x8C10F358));
    FUN_8c0c1d70(0x0);
    FUN_8c0c1778((int)(*(float *)((t0 + 0x0))), (int)((((struct o4_float *)(t0))->v)), ((((struct o7C_int *)((*(int *)0x8C80034C)))->v)), 0xFFAA0000, -2.0f);
    FUN_8c0c1778((int)((((struct o8_float *)(t0))->v)), (int)((((struct oC_float *)(t0))->v)), ((((struct o80_int *)((*(int *)0x8C80034C)))->v)), 0xFFE6E600, -2.0f);
    FUN_8c0c1778((int)((((struct o10_float *)(t0))->v)), (int)((((struct o14_float *)(t0))->v)), ((((struct o84_int *)((*(int *)0x8C80034C)))->v)), 0xFF0096FF, -2.0f);
    t0 = *(int *)((((*(int *)(((a5 << 2) + 0x8C2C49E8))) << 2) + 0x8C183B2C));
    FUN_8c0c78fc(0xFF00DC00, 0x20, 524.0f, 301.0f, (((((float)(*(int *)((t0 + 0x0))) / 150.0f) * 86.0f)) + 524.0f), 319.0f, -1.5f);
    u0 = ((1.0f - (((((struct o4C_float *)(t0))->v)) / ((((struct o68_float *)(t0))->v)))) * ((((struct oA4_float *)(t0))->v)));
    u1 = ((u0 + ((((struct oA0_float *)(t0))->v))) * 2.29999995f);
    FUN_8c0c78fc(0xFF00DC00, 0x20, 524.0f, 333.0f, (((u1 * 86.0f)) + 524.0f), 351.0f, -1.5f);
    t1 = *(int *)((t0 + 0x8));
    return (FUN_8c0c78fc(0xFF00DC00, 0x20, 524.0f, 365.0f, (((((float)((((((0x3 - t1) << 2) << 2) - (0x3 - t1)) << 1) + ((*(int *)((t0 + 0xC))) - 10)) / 100.0f) * 86.0f)) + 524.0f), 383.0f, -1.5f));
}

int FUN_8c0f7ae8(int a4, int a5)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;

    t0 = *(int *)((((*(int *)0x8C2EB97C) << 2) + 0x8C21C430));
    FUN_8c0c1d70(0x0);
    FUN_8c0c1778((int)(*(float *)((t0 + 0x0))), (int)((((struct o4_float *)(t0))->v)), ((((struct o7C_int *)((*(int *)0x8C80034C)))->v)), 0xFFAA0000, -2.0f);
    FUN_8c0c1778((int)((((struct o8_float *)(t0))->v)), (int)((((struct oC_float *)(t0))->v)), ((((struct o80_int *)((*(int *)0x8C80034C)))->v)), 0xFFE6E600, -2.0f);
    FUN_8c0c1778((int)((((struct o10_float *)(t0))->v)), (int)((((struct o14_float *)(t0))->v)), ((((struct o84_int *)((*(int *)0x8C80034C)))->v)), 0xFF0096FF, -2.0f);
    t0 = *(int *)((((*(int *)(((a5 << 2) + 0x8C21C3F8))) << 2) + 0x8C183B2C));
    FUN_8c0c78fc(0xFF00DC00, 0x20, 524.0f, 301.0f, (((((float)(*(int *)((t0 + 0x0))) / 150.0f) * 86.0f)) + 524.0f), 319.0f, -1.5f);
    u0 = ((1.0f - (((((struct o4C_float *)(t0))->v)) / ((((struct o68_float *)(t0))->v)))) * ((((struct oA4_float *)(t0))->v)));
    u1 = ((u0 + ((((struct oA0_float *)(t0))->v))) * 2.29999995f);
    FUN_8c0c78fc(0xFF00DC00, 0x20, 524.0f, 333.0f, (((u1 * 86.0f)) + 524.0f), 351.0f, -1.5f);
    t1 = *(int *)((t0 + 0x8));
    return (FUN_8c0c78fc(0xFF00DC00, 0x20, 524.0f, 365.0f, (((((float)((((((0x3 - t1) << 2) << 2) - (0x3 - t1)) << 1) + ((*(int *)((t0 + 0xC))) - 10)) / 100.0f) * 86.0f)) + 524.0f), 383.0f, -1.5f));
}

int FUN_8c059758(int a4, int a5)
{
    int stk[7];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = FUN_8c042358();
    t1 = FUN_8c04238c();
    t2 = FUN_8c042370();
    t3 = FUN_8c042364();
    t4 = FUN_8c04237c();
    *(unsigned int *)(((int)stk + 0)) = (FUN_8c04239c());
    *(unsigned int *)(((int)stk + 4)) = (FUN_8c0423ac());
    *(unsigned int *)(((int)stk + 8)) = (FUN_8c0423bc());
    *(unsigned int *)(((int)stk + 12)) = (FUN_8c0423ec());
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x0)) = (FUN_8c0423fc());
    FUN_8c05a638(a4, t0);
    FUN_8c05dcec(a4, t1);
    FUN_8c05db4c(a4, t2);
    FUN_8c05da34(a4, t3);
    FUN_8c0699d0(a4, t4);
    FUN_8c069760(a4, (*(int *)(((int)stk + 0))));
    FUN_8c069898(a4, (*(int *)(((int)stk + 4))));
    FUN_8c0de0fc(a4, (*(int *)(((int)stk + 8))));
    FUN_8c09b4d8();
    FUN_8c0aafa0(a4, (*(int *)(((int)stk + 16))));
    FUN_8c05a0e4();
    FUN_8c05a4d8();
    FUN_8c069aac();
    FUN_8c069c34();
    FUN_8c069d7c();
    FUN_8c06b204();
    FUN_8c05da00();
    FUN_8c069bc0();
    FUN_8c06be90();
    FUN_8c0cab48();
    FUN_8c0d12a0();
    FUN_8c0d134c();
    FUN_8c0db004();
    FUN_8c069abc(a5);
    return (FUN_8c059d28(a4, (*(int *)(((int)stk + 12)))));
}

float FUN_8c05a6ec(int a4)
{
    int stk[9];
    register int t17;
    register int t20;
    register int t4;
    register float u15;
    register int t19;
    register float u21;
    register int t44;
    int t18;
    register float u16;
    register int t22;
    register int t45;
    register float u47;
    register int t2;
    register float u9;
    register float u10;
    register float u54;
    register float u42;

    t20 = (((struct o0_int *)0x8C2C6F40)->v);
    if (t20 != 0) {
        t2 = (((struct o8_int *)0x8C2C6F40)->v);
        *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o4_int *)0x8C2C6F40)->v));
        *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
        *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct oC_int *)0x8C2C6F40)->v));
        t4 = FUN_8c0c3264();
        (((struct o4_float *)0x8C2C6F40)->v) = (*(float *)((t4 + 0x0)));
        (((struct o8_float *)0x8C2C6F40)->v) = ((((struct o4_float *)(t4))->v));
        (((struct oC_float *)0x8C2C6F40)->v) = ((((struct o8_float *)(t4))->v));
        u9 = *(float *)(((int)stk + 4));
        *(float *)(((int)stk + 12)) = (*(float *)(((int)stk + 0)));
        u10 = *(float *)(((int)stk + 8));
        *(float *)(((int)stk + 16)) = u9;
        *(float *)(((int)stk + 20)) = u10;
        *(float *)(((int)stk + 24)) = (((((struct o4_float *)0x8C2C6F40)->v)) - (*(float *)(((int)stk + 12))));
        *(float *)(((int)stk + 28)) = (((((struct o8_float *)0x8C2C6F40)->v)) - (*(float *)(((int)stk + 16))));
        u15 = *(float *)(((int)stk + 20));
        u16 = (((struct oC_float *)0x8C2C6F40)->v);
        *(float *)(((int)stk + 32)) = (u16 - u15);
        t17 = 0x20;
        t18 = 0x8C2C6F4C;
        t19 = 0x8C2C6F48;
        u21 = (u16 - u15);
        for (;;) {
            t22 = *(int *)((t20 + 0x0));
            if (t22 == 0) {
                break;
            }
            t17 = (*(int *)((t20 + 0x8)));
            t44 = t18;
            t45 = t19;
            u47 = u21;
            if (t17 != 0) {
                t17 = (*(int *)((t20 + 0xC)));
                t44 = t18;
                if (t17 != 0) {
                    t45 = t19;
                    u42 = u21;
                } else {
                    t17 = 0x8C0C39A8;
                    t17 = (FUN_8c0c39a8(t22, (((int)stk + 0) + 0xC)));
                    if (t17 != 0) {
                        t17 = 0x8C0C3A18;
                        t17 = (FUN_8c0c3a18((*(int *)((t20 + 0x0))), (((int)stk + 0) + 0xC)));
                        t18 = (*(int *)((t20 + 0x8)));
                        t17 = (t17 & t18);
                        if (t17 != 0) {
                            t17 = 0x8C05A7CC;
                            t17 = (thunk_FUN_8c059d28(a4, (*(int *)((t20 + 0x10)))));
                        } else {
                            t44 = t18;
                        }
                    }
                }
                u47 = u42;
            }
            u21 = u47;
            t20 = (t20 + 0x14);
            t18 = t44;
            t19 = t45;
        }
        u54 = u15;
    }
    return u54;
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
        return t1;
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
        return t1;
    }
    return t0;
}
