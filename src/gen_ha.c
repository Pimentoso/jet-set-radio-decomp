/* Straight-line functions with calls and guards (batch gen_ha): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o11C_int { char p[0x11C]; int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o158_int { char p[0x158]; int v; };
struct o158_uint { char p[0x158]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o258_int { char p[0x258]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o34_int { char p[0x34]; int v; };
struct o368_int { char p[0x368]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o6_short { char p[0x6]; short v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uchar { char p[0x6C]; unsigned char v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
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
struct oA4_float { char p[0xA4]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC8_int { char p[0xC8]; int v; };
int FUN_8c013ca8(int, int);
int FUN_8c01af24(int, int);
int FUN_8c022724(void);
int FUN_8c026e2c(int, int);
int FUN_8c027d88(int);
int FUN_8c027da0(int);
int FUN_8c02d310(int, int);
int FUN_8c02f6f0(int, int);
int FUN_8c037d34(int, int, int, int, float);
int FUN_8c037f30(int, int, int, int, float);
int FUN_8c038194(int);
extern int FUN_8c0387cc();
int FUN_8c0422d4(void);
int FUN_8c042334(void);
int FUN_8c049610(void);
int FUN_8c04974c(void);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0b12cc(int, int, int);
float FUN_8c0b2f50(int, int);
int FUN_8c0b408c(int);
int FUN_8c0b7238(int, int, int, int, int, float);
int FUN_8c0ba6d8(int, int, int, float);
int FUN_8c0bb80c(int, int, int, int, int, float, float);
extern int FUN_8c0be07c();
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c1778(int, int, int, int, float);
int FUN_8c0c1790(int, int, int, int, float, float);
int FUN_8c0c179c(int, int, int, int, float, float, float);
int FUN_8c0c1bd4(int);
int FUN_8c0c1bec(int, float);
int FUN_8c0c1d70(int);
int FUN_8c0c54f0(int);
int FUN_8c0c5844(int, int);
int FUN_8c0d1448(void);
int FUN_8c104710(int, int);
int FUN_8c236c9a(int);
int FUN_8c2766d4(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
float FUN_8c27cc70(int);
int _jtActionGet(int);
int _jtSndActSeSet(int, int, int, int, int, int);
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
int njSetMatrix(int, int);
int njSetTexture(int);
int njUnitVector(int);
int sprintf(int, int, int, int, int);
int FUN_8c0ea3b0(int a4);
int FUN_8c04e580(int a4);
int FUN_8c02229c(int a4);
int FUN_8c0279ec(int a4, int a5, int a6, int a7);
int FUN_8c0fde74(int a4);
int FUN_8c0ca3d4(int a4, int a5);
int FUN_8c041628(int a4, int a5, int a6, float f4);
int FUN_8c036de8(int a4, int a5, int a6, int a7, float f4);

int FUN_8c0ea3b0(int a4)
{
    register int t0;
    register int t2;
    register int t1;
    register float u0;

    t0 = (((struct o6C_int *)(a4))->v);
    if ((t0 & 0x1) != 0) {
        if (259.0f > (float)((((struct o9C_int *)(a4))->v))) {
            t1 = (((struct oC0_int *)(a4))->v);
            if (t1 != 0) {
                if (((((struct oA8_int *)(t1))->v)) != 0) {
                    FUN_8c0b408c(t1);
                    (((struct oC0_uint *)(a4))->v) = 0x0;
                } else {
                    FUN_8c02d310(t1, ((((t0 << 1) + t0) << 2) + 0x8C1DDD10));
                }
            } else {
                (((struct oC0_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, ((((t0 << 1) + t0) << 2) + 0x8C1DDD10), 0x11, 0xD, 0xFFFFFFFF));
            }
        }
    }
    t0 = (((struct o94_int *)(a4))->v);
    (((struct o94_uint *)(a4))->v) = (t0 + 0x1);
    if ((int)(t0 + 0x1) >= (int)(unsigned short)(*(short *)((((((struct o7C_int *)(a4))->v)) + 0x2)))) {
        (((struct o94_uint *)(a4))->v) = 0x0;
    }
    t0 = *(int *)0x8C2EB698;
    t1 = t0;
    if (t0 != 0) {
    } else {
        FUN_8c0b7238(((((struct oA0_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)), (a4 + 0xA4), (*(int *)((a4 + 0x4))), 0x0, (float)((((struct o94_int *)(a4))->v)));
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
        FUN_8c2766d4((a4 + 0x2C));
        if (((((struct o14C_int *)(((((struct oAC_int *)(a4))->v))))->v)) == 0) {
            (((struct oB8_float *)(a4))->v) = (((((struct oB8_float *)(a4))->v)) + 1.20000005f);
            u0 = (((struct oB8_float *)(a4))->v);
            t0 = *(short *)((((((struct oB4_int *)(a4))->v)) + 0x2));
            if ((float)(unsigned short)t0 > u0) {
            } else {
                (((struct oB8_float *)(a4))->v) = (u0 - (float)(unsigned short)t0);
            }
        } else {
            t0 = (((struct o70_int *)(a4))->v);
            (((struct o70_uint *)(a4))->v) = (t0 + 0x1);
            if ((int)(t0 + 0x1) <= (int)0x4B) {
            } else {
                t0 = (((struct o80_int *)(a4))->v);
                if (t0 == 0) {
                    (((struct o80_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
                    (((struct o7C_uint *)(a4))->v) = (((int (*)(int, int, int))(FUN_8c0be07c))(((((struct o74_int *)(a4))->v)), ((((struct o80_int *)(a4))->v)), 0x1));
                    (((struct o84_uint *)(a4))->v) = (*(int *)(((((((struct o6C_int *)(a4))->v)) << 2) + 0x8C1D251C)));
                    (((struct o98_uint *)(a4))->v) = ((((struct o94_int *)(a4))->v));
                    (((struct o9C_uint *)(a4))->v) = 0x0;
                    (((struct o8C_uint *)(a4))->v) = ((((struct o88_int *)(a4))->v));
                    (((struct o88_uint *)(a4))->v) = (((int (*)(int, int, int, int))(FUN_8c0be07c))(((((struct oA8_int *)(a4))->v)), ((((struct o8C_int *)(a4))->v)), 0x1, 0x98));
                    (((struct o90_uint *)(a4))->v) = (*(int *)(((((((struct o6C_int *)(a4))->v)) << 2) + 0x8C1D252C)));
                    t2 = *(int *)0x8C2AFEA0;
                    *(unsigned int *)0x8C2FE7F8 = ((*(int *)0x8C2FE7F8) + 0x1);
                    if (t2 == 0) {
                        (((struct oBC_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, ((((struct oAC_int *)(a4))->v)), 0x11, 0xE, 0xFFFFFFFF));
                    }
                } else {
                    if ((int)(*(int *)0x8C2FE7F8) >= (int)0x5) {
                        FUN_8c0b408c(a4);
                    } else {
                        t2 = (((struct o98_int *)(a4))->v);
                        (((struct o98_uint *)(a4))->v) = (t2 + 0x1);
                        if ((int)(t2 + 0x1) >= (int)(unsigned short)(*(short *)((t0 + 0x2)))) {
                            (((struct o98_uint *)(a4))->v) = 0x0;
                        }
                        t0 = (((struct o9C_int *)(a4))->v);
                        (((struct o9C_uint *)(a4))->v) = (t0 + 0x1);
                        t2 = *(short *)((((((struct o84_int *)(a4))->v)) + 0x2));
                        if ((int)(t0 + 0x1) >= (int)(unsigned short)t2) {
                            (((struct o9C_uint *)(a4))->v) = ((unsigned short)t2 - 1);
                            FUN_8c0b408c(a4);
                        }
                    }
                }
                FUN_8c0bb80c(((((struct o74_int *)(a4))->v)), ((((struct o7C_int *)(a4))->v)), 0x0, ((((struct o80_int *)(a4))->v)), (((((struct o84_int *)(a4))->v))), (float)((((struct o98_int *)(a4))->v)), (float)((((struct o9C_int *)(a4))->v)));
                FUN_8c0bb80c(((((struct oA8_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)), 0x0, ((((struct o8C_int *)(a4))->v)), (((((struct o90_int *)(a4))->v))), (float)((((struct o98_int *)(a4))->v)), (float)((((struct o9C_int *)(a4))->v)));
                (((struct o94_uint *)(a4))->v) = 0x0;
                t0 = (((struct oBC_int *)(a4))->v);
                if (t0 != 0) {
                    if (((((struct oA8_int *)(t0))->v)) != 0) {
                        FUN_8c0b408c(t0);
                        (((struct oBC_uint *)(a4))->v) = 0x0;
                    } else {
                        FUN_8c02d310(t0, ((((struct oAC_int *)(a4))->v)));
                    }
                }
            }
        }
        FUN_8c0ba6d8(((((struct o74_int *)(a4))->v)), ((((struct o7C_int *)(a4))->v)), 0x8C1DDD00, (float)((((struct o94_int *)(a4))->v)));
        FUN_8c27a9f8();
        njSetMatrix(0x0, (*(int *)0x8C1DDD04));
        FUN_8c0c54f0(((((struct oAC_int *)(a4))->v)));
        t0 = (((struct oAC_int *)(a4))->v);
        if (((((struct o14C_int *)(t0))->v)) == 0) {
            FUN_8c0c5844(t0, 0x0);
        }
        return (FUN_8c27a8a0());
    }
    return t1;
}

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
    register int t139;
    register int t102;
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
                sprintf((((int)stk + 0) + 0x12), 0x0, 0x0, 0x0, t102);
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

int FUN_8c0279ec(int a4, int a5, int a6, int a7)
{

    register int v0_0;
    register int v0_2;
    register int v0_1;
    register int v0_3;
    register int v0_4;
    v0_1 = a4;
    v0_0 = a5;
    v0_0 = a6;
    v0_0 = a7;
    (((struct o74_uchar *)(v0_1))->v) = (unsigned char)(*(signed char *)(((v0_1 + 0x6D) + 0x0)));
    v0_3 = (((struct o84_int *)(v0_1))->v);
    v0_2 = (v0_3);
    v0_0 = (v0_1);
    if ((v0_3 == 0)) goto L_8C027A24;
    if ((v0_2 == 2)) goto L_8C027A34;
    if ((v0_2 == 3)) goto L_8C027AB0;
    if ((v0_2 != 4)) goto L_8C027A1A;
    v0_3 = (((struct o78_int *)(v0_0))->v);
    v0_2 = (v0_3);
    if ((v0_3 != 0)) goto L_8C027D40;
    (((struct o70_uint *)(v0_0))->v) = (((((struct o70_int *)(v0_0))->v)) + 0x4);
    v0_2 = (((struct o70_int *)(v0_0))->v);
    (((struct o6C_uchar *)(v0_1))->v) = (*(signed char *)((v0_2 + 0x0)));
    *(unsigned char *)(((v0_1 + 0x6C) + 0x1)) = (*(signed char *)((v0_2 + 0x1)));
    *(unsigned char *)(((v0_1 + 0x6C) + 0x2)) = (*(signed char *)((v0_2 + 0x2)));
    *(unsigned char *)(((v0_1 + 0x6C) + 0x3)) = (*(signed char *)((v0_2 + 0x3)));
    (((struct o78_uint *)(v0_0))->v) = ((unsigned char)(unsigned char)(*(signed char *)(((v0_1 + 0x6C) + 0x0))) & 0xFFFFFF7F);
    L_8C027D46:;
    v0_2 = (0x80);
    if ((((unsigned char)(unsigned char)(*(signed char *)((((((struct o70_int *)(v0_0))->v)) + 0x0))) & 0x80) == 0)) goto L_8C027D6C;
    v0_1 = (((struct oC8_int *)(v0_0))->v);
    v0_2 = (v0_1);
    if ((v0_1 == 0)) goto L_8C027D66;
    *(unsigned int *)((v0_2 + 0x0)) = 0x1;
    L_8C027D66:;
    v0_2 = ((FUN_8c0b408c(v0_0)));
    L_8C027D6C:;
    return v0_2;
    L_8C027D40:;
    (((struct o78_uint *)(v0_0))->v) = (v0_2 - 1);
    goto L_8C027D46;
    L_8C027A1A:;
    goto L_8C027D6C;
    L_8C027AB0:;
    v0_3 = _jtActionGet(0x6A);
    v0_4 = (((struct oC4_int *)(v0_0))->v);
    v0_2 = (v0_4);
    v0_1 = ((_jtActionGet(((((struct o90_int *)(v0_0))->v)))));
    v0_3 = (v0_3);
    if ((v0_4 == 0)) goto L_8C027AD6;
    v0_4 = *(int *)((v0_2 + 0x0));
    v0_2 = (v0_4);
    if ((v0_4 != 1)) goto L_8C027AD6;
    goto L_8C027D6C;
    L_8C027AD6:;
    v0_2 = (((struct oC0_int *)(v0_0))->v);
    if ((((*(int *)(((((v0_2 << 1) + v0_2) << 2) + (((((struct oBC_int *)(v0_0))->v)) + 0x8)))) & 0x1) == 0)) goto L_8C027B5E;
    v0_2 = (0xB8);
    if ((((((struct oB8_int *)(v0_0))->v)) != 0)) goto L_8C027B5E;
    if ((v0_3 == 0)) goto L_8C027B5E;
    v0_4 = ((((struct o4_float *)(((((struct oBC_int *)(v0_0))->v))))->v)) > (FUN_8c0b2f50((v0_3 + v0_2), (((((struct o7C_int *)(v0_0))->v)) + 0x8)));
    v0_3 = ((v0_3 + v0_2));
    if (v0_4) goto L_8C027B22;
    v0_2 = (FUN_8c0d1448()) == 0;
    if (v0_2) goto L_8C027B5E;
    L_8C027B22:;
    v0_2 = (((struct o70_int *)(v0_0))->v);
    (((struct o6C_uchar *)(v0_0))->v) = (*(signed char *)((v0_2 + 0x0)));
    *(unsigned char *)(((v0_0 + 0x6C) + 0x1)) = (*(signed char *)((v0_2 + 0x1)));
    *(unsigned char *)(((v0_0 + 0x6C) + 0x2)) = (*(signed char *)((v0_2 + 0x2)));
    *(unsigned char *)(((v0_0 + 0x6C) + 0x3)) = (*(signed char *)((v0_2 + 0x3)));
    (((struct o78_uint *)(v0_0))->v) = ((unsigned char)(unsigned char)(*(signed char *)(((v0_0 + 0x6C) + 0x0))) & 0xFFFFFF7F);
    FUN_8c01af24((v0_0 + 0x7C), 0x0);
    (((struct oB8_uint *)(v0_0))->v) = 0x1;
    (((struct o90_uint *)(v0_1))->v) = 0x1;
    L_8C027B5E:;
    if (((((((struct o74_int *)(v0_1))->v)) & 0x2) == 0)) goto L_8C027BB8;
    v0_1 = (((struct o258_int *)(v0_1))->v);
    v0_2 = (v0_1);
    if ((v0_1 == 0)) goto L_8C027BB8;
    if ((((((struct o14C_int *)(v0_2))->v)) == 0)) goto L_8C027BB8;
    v0_1 = (((struct oC4_int *)(v0_0))->v);
    v0_2 = (v0_1);
    if ((v0_1 == 0)) goto L_8C027BB8;
    *(unsigned int *)((v0_2 + 0x0)) = 0x1;
    v0_2 = (0x1);
    goto L_8C027D6C;
    L_8C027BB8:;
    v0_1 = (((struct oB8_int *)(v0_0))->v);
    v0_2 = (v0_1);
    if ((v0_1 != 0)) goto L_8C027BC4;
    goto L_8C027D6C;
    L_8C027BC4:;
    v0_1 = (((struct o78_int *)(v0_0))->v);
    v0_2 = (v0_1);
    if ((v0_1 != 0)) goto L_8C027C08;
    (((struct o70_uint *)(v0_0))->v) = (((((struct o70_int *)(v0_0))->v)) + 0x4);
    v0_1 = (((struct o70_int *)(v0_0))->v);
    (((struct o6C_uchar *)(v0_0))->v) = (*(signed char *)((v0_1 + 0x0)));
    *(unsigned char *)(((v0_0 + 0x6C) + 0x1)) = (*(signed char *)((v0_1 + 0x1)));
    *(unsigned char *)(((v0_0 + 0x6C) + 0x2)) = (*(signed char *)((v0_1 + 0x2)));
    *(unsigned char *)(((v0_0 + 0x6C) + 0x3)) = (*(signed char *)((v0_1 + 0x3)));
    (((struct o78_uint *)(v0_0))->v) = ((unsigned char)(unsigned char)(*(signed char *)(((v0_0 + 0x6C) + 0x0))) & 0xFFFFFF7F);
    L_8C027C0E:;
    v0_2 = (0x80);
    if ((((unsigned char)(unsigned char)(*(signed char *)((((((struct o70_int *)(v0_0))->v)) + 0x0))) & 0x80) != 0)) goto L_8C027C26;
    goto L_8C027D6C;
    L_8C027C26:;
    v0_1 = (((struct oC0_int *)(v0_0))->v);
    v0_3 = *(int *)(((((v0_1 << 1) + v0_1) << 2) + (((((struct oBC_int *)(v0_0))->v)) + 0x8)));
    v0_2 = (v0_3);
    v0_4 = (v0_1);
    v0_1 = (0xC0);
    if (((v0_3 & 0x4) == 0)) goto L_8C027C70;
    v0_1 = (((struct oC4_int *)(v0_0))->v);
    v0_2 = (v0_1);
    if ((v0_1 == 0)) goto L_8C027C50;
    *(unsigned int *)((v0_2 + 0x0)) = 0x2;
    L_8C027C50:;
    v0_2 = ((FUN_8c0b408c(v0_0)));
    goto L_8C027D6C;
    L_8C027C70:;
    if (((v0_2 & 0x2) == 0)) goto L_8C027C80;
    *(unsigned int *)((v0_0 + v0_1)) = 0x0;
    L_8C027C86:;
    v0_1 = (((struct oC0_int *)(v0_0))->v);
    (((struct o7C_uint *)(v0_0))->v) = (*(int *)(((((v0_1 << 1) + v0_1) << 2) + ((((struct oBC_int *)(v0_0))->v)))));
    (((struct o70_uint *)(v0_0))->v) = (((((struct o7C_int *)(v0_0))->v)) + 0x20);
    FUN_8c027d88(v0_0);
    v0_1 = (((struct oC0_int *)(v0_0))->v);
    if ((((*(int *)(((((v0_1 << 1) + v0_1) << 2) + (((((struct oBC_int *)(v0_0))->v)) + 0x8)))) & 0x1) == 0)) goto L_8C027CE4;
    (((struct oB8_uint *)(v0_0))->v) = 0x0;
    L_8C027CEA:;
    v0_2 = ((FUN_8c01af24((v0_0 + 0x7C), 0x0)));
    goto L_8C027D6C;
    L_8C027CE4:;
    (((struct oB8_uint *)(v0_0))->v) = 0x1;
    goto L_8C027CEA;
    L_8C027C80:;
    *(unsigned int *)((v0_0 + v0_1)) = (v0_4 + 0x1);
    goto L_8C027C86;
    L_8C027C08:;
    (((struct o78_uint *)(v0_0))->v) = (v0_2 - 1);
    goto L_8C027C0E;
    L_8C027A34:;
    v0_3 = (((struct o78_int *)(v0_0))->v);
    v0_2 = (v0_3);
    if ((v0_3 != 0)) goto L_8C027A74;
    (((struct o70_uint *)(v0_0))->v) = (((((struct o70_int *)(v0_0))->v)) + 0x4);
    v0_2 = (((struct o70_int *)(v0_0))->v);
    (((struct o6C_uchar *)(v0_1))->v) = (*(signed char *)((v0_2 + 0x0)));
    *(unsigned char *)(((v0_1 + 0x6C) + 0x1)) = (*(signed char *)((v0_2 + 0x1)));
    *(unsigned char *)(((v0_1 + 0x6C) + 0x2)) = (*(signed char *)((v0_2 + 0x2)));
    *(unsigned char *)(((v0_1 + 0x6C) + 0x3)) = (*(signed char *)((v0_2 + 0x3)));
    (((struct o78_uint *)(v0_0))->v) = ((unsigned char)(unsigned char)(*(signed char *)(((v0_1 + 0x6C) + 0x0))) & 0xFFFFFF7F);
    L_8C027A7A:;
    v0_2 = (0x80);
    if ((((unsigned char)(unsigned char)(*(signed char *)((((((struct o70_int *)(v0_0))->v)) + 0x0))) & 0x80) != 0)) goto L_8C027A92;
    goto L_8C027D6C;
    L_8C027A92:;
    *(unsigned int *)0x8C2EB98C = 0x0;
    v0_2 = ((FUN_8c0b408c(v0_0)));
    goto L_8C027D6C;
    L_8C027A74:;
    (((struct o78_uint *)(v0_0))->v) = (v0_2 - 1);
    goto L_8C027A7A;
    L_8C027A24:;
    v0_2 = ((FUN_8c027da0(v0_1)));
    goto L_8C027D6C;
}

int FUN_8c0fde74(int a4)
{

    register int v0_0;
    register float w0_2;
    register float w0_0;
    register int v0_3;
    register int v0_1;
    register float w0_1;
    register int v0_2;
    register int FPUL_;
    register float w0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_0 = a4;
    v0_2 = (((struct o6C_int *)(v0_0))->v);
    v0_1 = (0x4);
    v0_3 = (v0_2);
    if (((unsigned int)v0_2 <= (unsigned int)0x4)) goto L_8C0FDE90;
    L_8C0FE1D0:;
    return v0_1;
    L_8C0FDE90:;
    if (((int)v0_3 >= 0)) goto L_8C0FDE98;
    goto L_8C0FE1D0;
    L_8C0FDE98:;
    switch (((v0_3 << 2))) { case 0: goto L_8C0FDEB8; case 4: goto L_8C0FDEC0; case 8: goto L_8C0FDECC; case 12: goto L_8C0FDF88; case 16: goto L_8C0FE1C4; }
    L_8C0FE1C4:;
    (((struct o0_uint *)0x8C2FEAC0)->v) = 0x0;
    v0_1 = ((FUN_8c0b408c(v0_0)));
    goto L_8C0FE1D0;
    L_8C0FDF88:;
    (((struct o0_uint *)0x8C2FEAC0)->v) = 0x1;
    (((struct o74_float *)(v0_0))->v) = (((((struct o74_float *)(v0_0))->v)) + ((((struct o84_float *)(v0_0))->v)));
    v0_3 = ((v0_0 + 0x74));
    v0_1 = (0x1);
    w0_0 = (1.0f);
    if ((!(((((struct o74_float *)(v0_0))->v)) > 1.0f))) goto L_8C0FDFAA;
    *(float *)((v0_3 + 0x0)) = w0_0;
    L_8C0FDFAA:;
    (((struct o78_float *)(v0_0))->v) = (((((struct o78_float *)(v0_0))->v)) + ((((struct o88_float *)(v0_0))->v)));
    v0_3 = ((v0_0 + 0x78));
    w0_0 = (1.0f);
    if ((!(((((struct o78_float *)(v0_0))->v)) > 1.0f))) goto L_8C0FDFC6;
    *(float *)((v0_3 + 0x0)) = w0_0;
    L_8C0FDFC6:;
    (((struct o7C_float *)(v0_0))->v) = (((((struct o7C_float *)(v0_0))->v)) + ((((struct o8C_float *)(v0_0))->v)));
    v0_3 = ((v0_0 + 0x7C));
    w0_0 = (1.0f);
    if ((!(((((struct o7C_float *)(v0_0))->v)) > 1.0f))) goto L_8C0FDFE2;
    *(float *)((v0_3 + 0x0)) = w0_0;
    L_8C0FDFE2:;
    (((struct o80_float *)(v0_0))->v) = (((((struct o80_float *)(v0_0))->v)) + ((((struct o90_float *)(v0_0))->v)));
    v0_3 = ((v0_0 + 0x80));
    w0_0 = (1.0f);
    if ((!(((((struct o80_float *)(v0_0))->v)) > 1.0f))) goto L_8C0FE000;
    *(float *)((v0_3 + 0x0)) = w0_0;
    L_8C0FE000:;
    (((struct o94_float *)(v0_0))->v) = (((((struct o94_float *)(v0_0))->v)) - ((((struct oA4_float *)(v0_0))->v)));
    v0_3 = ((v0_0 + 0x94));
    w0_0 = (0.0f);
    if ((!(0.0f > ((((struct o94_float *)(v0_0))->v))))) goto L_8C0FE01E;
    *(float *)((v0_3 + 0x0)) = w0_0;
    L_8C0FE01E:;
    (((struct o98_float *)(v0_0))->v) = (((((struct o98_float *)(v0_0))->v)) - ((((struct oA8_float *)(v0_0))->v)));
    v0_3 = ((v0_0 + 0x98));
    w0_0 = (0.0f);
    if ((!(0.0f > ((((struct o98_float *)(v0_0))->v))))) goto L_8C0FE03C;
    *(float *)((v0_3 + 0x0)) = w0_0;
    L_8C0FE03C:;
    (((struct o9C_float *)(v0_0))->v) = (((((struct o9C_float *)(v0_0))->v)) - ((((struct oAC_float *)(v0_0))->v)));
    v0_3 = ((v0_0 + 0x9C));
    w0_0 = (0.0f);
    if ((!(0.0f > ((((struct o9C_float *)(v0_0))->v))))) goto L_8C0FE05A;
    *(float *)((v0_3 + 0x0)) = w0_0;
    L_8C0FE05A:;
    (((struct oA0_float *)(v0_0))->v) = (((((struct oA0_float *)(v0_0))->v)) - ((((struct oB0_float *)(v0_0))->v)));
    v0_3 = ((v0_0 + 0xA0));
    w0_0 = (0.0f);
    if ((!(0.0f > ((((struct oA0_float *)(v0_0))->v))))) goto L_8C0FE078;
    *(float *)((v0_3 + 0x0)) = w0_0;
    L_8C0FE078:;
    *(unsigned int *)0x8C21D528 = ((((((int)(((((struct o74_float *)(v0_0))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o78_float *)(v0_0))->v)) * 255.0f) << 16)) | ((int)(((((struct o7C_float *)(v0_0))->v)) * 255.0f) << 8)) | (int)(((((struct o80_float *)(v0_0))->v)) * 255.0f));
    *(volatile float *)(((v0_0 + 0x94) + 0x0));
    w0_2 = (((struct oA0_float *)(v0_0))->v);
    (((struct o4_uint *)0x8C2FEAC0)->v) = (((((v0_1 << 16) << 8) | ((int)((((struct o98_float *)(v0_0))->v)) << 16)) | ((int)(((((struct o9C_float *)(v0_0))->v)) * 255.0f) << 8)) | (int)(w0_2 * 255.0f));
    w0_3 = (((struct o74_float *)(v0_0))->v);
    v0_1 = ((v0_0 + 0x9C));
    v0_2 = ((v0_0 + 0xA0));
    v0_7 = ((v0_0 + 0x78));
    v0_6 = ((v0_0 + 0x7C));
    v0_3 = ((v0_0 + 0x98));
    v0_4 = ((v0_0 + 0x94));
    v0_5 = ((v0_0 + 0x80));
    w0_0 = (w0_3);
    w0_1 = (1.0f);
    FPUL_ = ((int)(w0_2 * 255.0f));
    if ((w0_3 != 1.0f)) goto L_8C0FE144;
    w0_2 = *(float *)((v0_7 + 0x0));
    w0_0 = (w0_2);
    if ((w0_2 != w0_1)) goto L_8C0FE144;
    w0_2 = *(float *)((v0_6 + 0x0));
    w0_0 = (w0_2);
    if ((w0_2 != w0_1)) goto L_8C0FE144;
    w0_2 = *(float *)((v0_5 + 0x0));
    w0_0 = (w0_2);
    if ((w0_2 != w0_1)) goto L_8C0FE144;
    w0_2 = *(float *)((v0_4 + 0x0));
    w0_0 = (w0_2);
    w0_1 = (0.0f);
    if ((w0_2 != 0.0f)) goto L_8C0FE144;
    w0_2 = *(float *)((v0_3 + 0x0));
    w0_0 = (w0_2);
    if ((w0_2 != w0_1)) goto L_8C0FE144;
    w0_2 = *(float *)((v0_1 + 0x0));
    w0_0 = (w0_2);
    if ((w0_2 != w0_1)) goto L_8C0FE144;
    w0_2 = *(float *)((v0_2 + 0x0));
    w0_0 = (w0_2);
    if ((w0_2 != w0_1)) goto L_8C0FE144;
    (((struct o6C_uint *)(v0_0))->v) = 0x4;
    L_8C0FE144:;
    v0_2 = (((struct o70_int *)(v0_0))->v);
    v0_1 = ((v0_2 & 0x1));
    if (((v0_2 & 0x1) == 0)) goto L_8C0FE1D0;
    v0_2 = *(signed char *)((v0_0 + 0xB7));
    w0_2 = (((struct oB8_float *)(v0_0))->v);
    v0_1 = (0xB7);
    w0_0 = (0.0f);
    w0_1 = (w0_2);
    w0_0 = (((float)(unsigned char)v0_2 - w0_2));
    FPUL_ = ((unsigned char)v0_2);
    if ((!(0.0f > ((float)(unsigned char)v0_2 - w0_2)))) goto L_8C0FE1BC;
    *(unsigned char *)((v0_0 + v0_1)) = 0x0;
    goto L_8C0FE1D0;
    L_8C0FE1BC:;
    *(unsigned char *)((v0_0 + v0_1)) = (int)w0_0;
    FPUL_ = ((int)w0_0);
    goto L_8C0FE1D0;
    L_8C0FDECC:;
    (((struct o0_uint *)0x8C2FEAC0)->v) = 0x1;
    *(unsigned int *)0x8C21D528 = ((((((int)(((((struct o74_float *)(v0_0))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o78_float *)(v0_0))->v)) * 255.0f) << 16)) | ((int)(((((struct o7C_float *)(v0_0))->v)) * 255.0f) << 8)) | (int)(((((struct o80_float *)(v0_0))->v)) * 255.0f));
    w0_1 = (((struct o9C_float *)(v0_0))->v);
    w0_2 = (((struct oA0_float *)(v0_0))->v);
    (((struct o4_uint *)0x8C2FEAC0)->v) = ((((((int)(((((struct o94_float *)(v0_0))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o98_float *)(v0_0))->v)) * 255.0f) << 16)) | ((int)(w0_1 * 255.0f) << 8)) | (int)(w0_2 * 255.0f));
    v0_1 = (0x8C2FEAC4);
    w0_0 = ((w0_2 * 255.0f));
    w0_1 = ((w0_1 * 255.0f));
    FPUL_ = ((int)(w0_2 * 255.0f));
    goto L_8C0FE1D0;
    L_8C0FDEC0:;
    (((struct o0_uint *)0x8C2FEAC0)->v) = 0x0;
    v0_1 = (0x0);
    goto L_8C0FE1D0;
    L_8C0FDEB8:;
    (((struct o6C_uint *)(v0_0))->v) = 0x1;
    v0_1 = (0x6C);
    goto L_8C0FE1D0;
}

int FUN_8c0ca3d4(int a4, int a5)
{
    int stk[9];
    register int t70;
    register int t94;
    register int t71;
    register int t72;
    register int t1;
    register int t74;
    register int t76;
    register float u86;
    register float u88;
    register int t0;
    register int t73;
    register int t6;
    register float u14;
    register float u32;
    register int t90;
    register int t91;
    register float u4;
    register float u10;
    register int t29;
    register int t51;
    register int t77;
    register int t78;
    register int t83;
    register int t95;
    register int t100;
    register int t111;
    register int t112;
    register int t121;
    register float u25;
    register float u19;
    register float u43;
    register float u37;
    register int t47;
    register int t50;
    register int t53;
    register int t56;
    register int t75;
    register float u81;
    register float u98;
    register float u103;
    register int t113;
    register int t130;
    register int t133;
    register int t137;
    register int t165;
    register int t57;
    register int t166;
    register int t167;
    register int t127;
    register int t128;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = (((struct o4_short *)0x8C2FCA18)->v);
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t1 = *(int *)((a4 + 0x0));
    *(unsigned int *)(((int)stk + 12)) = 0x0;
    u4 = (float)t1;
    if (0.0f > (float)t1) {
        u4 = ((float)t1 + 4.2949673e+09f);
    }
    t6 = *(int *)((a4 + 0x4));
    t72 = (((struct o6_short *)0x8C2FCA18)->v);
    *(unsigned int *)(((int)stk + 4)) = t6;
    u10 = (float)t6;
    if (0.0f > (float)t6) {
        u10 = ((float)t6 + 4.2949673e+09f);
    }
    u25 = ((float)(unsigned short)t0 / u4);
    if (((float)(unsigned short)t0 / u4) > 1.0f) {
        u14 = (float)((unsigned short)t0 - t1);
        if (0.0f > (float)((unsigned short)t0 - t1)) {
            u14 = ((float)((unsigned short)t0 - t1) + 4.2949673e+09f);
        }
        u19 = (u14 * 0.5f);
        if ((u14 * 0.5f) > 2.14748365e+09f) {
            u19 = (((u14 * 0.5f)) + -4.2949673e+09f);
        }
        *(unsigned int *)(((int)stk + 12)) = (int)u19;
        u25 = 1.0f;
    }
    u43 = ((float)(unsigned short)t72 / u10);
    if (((float)(unsigned short)t72 / u10) > 1.0f) {
        t29 = *(int *)(((int)stk + 4));
        u32 = (float)((unsigned short)t72 - t29);
        if (0.0f > (float)((unsigned short)t72 - t29)) {
            u32 = ((float)((unsigned short)t72 - t29) + 4.2949673e+09f);
        }
        u37 = (u32 * 0.5f);
        if ((u32 * 0.5f) > 2.14748365e+09f) {
            u37 = (((u32 * 0.5f)) + -4.2949673e+09f);
        }
        *(unsigned int *)(((int)stk + 8)) = (int)u37;
        u43 = 1.0f;
    }
    t47 = *(int *)((a4 + 0x10));
    t50 = *(int *)((a4 + 0x8));
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) - (*(int *)((a4 + 0x14))));
    t51 = (t1 - t47);
    if ((unsigned int)(t1 - t47) >= (unsigned int)t50) {
        t51 = t50;
    }
    t53 = *(int *)((a4 + 0xC));
    if ((unsigned int)(*(int *)(((int)stk + 4))) >= (unsigned int)t53) {
        *(unsigned int *)(((int)stk + 4)) = t53;
    }
    t56 = *(int *)((a4 + 0x18));
    t57 = *(signed char *)0x8C2FCA23;
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = t56;
    if ((unsigned char)t57 == 0) {
        FUN_8c27a488(0x8C2FCA20, t56, 0x4);
        (((struct oB_uchar *)0x8C2FCA18)->v) = 0xFF;
    } else {
        t71 = 0x8C2FCA1C;
    }
    *(unsigned int *)(((int)stk + 16)) = 0xFFFFFFFF;
    *(unsigned int *)(((int)stk + 20)) = 0x0;
    t75 = *(int *)(((int)stk + 16));
    if ((unsigned int)(*(int *)(((int)stk + 4))) > (unsigned int)0x0) {
        t70 = 0x0;
        for (;;) {
            t77 = *(int *)((a4 + 0x14));
            t78 = *(int *)(((((int)stk + 0) + 0x14) + 0x0));
            u81 = (float)(t77 + t78);
            if (0.0f > (float)(t77 + t78)) {
                u81 = ((float)(t77 + t78) + 4.2949673e+09f);
            }
            t83 = *(int *)(((int)stk + 8));
            u86 = (float)t83;
            if (0.0f > (float)t83) {
                u86 = ((float)t83 + 4.2949673e+09f);
            }
            u88 = (u81 * u43);
            if ((*(int *)(((int)stk + 16))) != (int)(u88 + u86)) {
                t90 = (((struct o4_short *)0x8C2FCA18)->v);
                t76 = 0x0;
                *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x0)) = (int)(u88 + u86);
                t91 = *(int *)(((int)stk + 0));
                if ((unsigned int)t51 > (unsigned int)t76) {
                    t73 = (*(int *)(((((int)stk + 0) + 0x18) + 0x0)));
                    t73 = (t73 + (t76 << 2));
                    t94 = (((int)stk + 0) + 0x18);
                    for (;;) {
                        t95 = *(int *)((a4 + 0x10));
                        u98 = (float)(t95 + t76);
                        if (0.0f > (float)(t95 + t76)) {
                            u98 = ((float)(t95 + t76) + 4.2949673e+09f);
                        }
                        t100 = *(int *)(((int)stk + 12));
                        u103 = (float)t100;
                        if (0.0f > (float)t100) {
                            u103 = ((float)t100 + 4.2949673e+09f);
                        }
                        t74 = (int)(((u98 * u25)) + u103);
                        if (t75 == t74) {
                        } else {
                            t71 = ((int)stk + 0);
                            t72 = t73;
                            t71 = (t71 + 0x1C);
                            t75 = t74;
                            FUN_8c27a488(t71, t72, 0x4);
                            t70 = 0x8C2FCA1C;
                            if ((unsigned char)(*(signed char *)((t70 + 0x7))) == 0x80) {
                                *(unsigned short *)((((((int)(u88 + u86) * (unsigned short)t90) << 1) + t91) + (t74 << 1))) = 0x8000;
                            } else {
                                t111 = *(signed char *)(((int)stk + 30));
                                t112 = *(signed char *)((t70 + 0x6));
                                t113 = ((unsigned char)(unsigned char)t111 - (unsigned char)t112);
                                if ((int)((unsigned char)(unsigned char)t111 - (unsigned char)t112) < 0) {
                                    t113 = (-((unsigned char)(unsigned char)t111 - (unsigned char)t112));
                                }
                                t71 = 0x8C2FCA1C;
                                t70 = (unsigned char)(unsigned char)(*(signed char *)(((int)stk + 29)));
                                t70 = (t70 - (unsigned char)(*(signed char *)((t71 + 0x5))));
                                if ((int)t70 < 0) {
                                    t70 = (-t70);
                                }
                                t72 = 0x8C2FCA1C;
                                t71 = (unsigned char)(unsigned char)(*(signed char *)(((int)stk + 28)));
                                t71 = (t71 - (unsigned char)(*(signed char *)((t72 + 0x4))));
                                if ((int)t71 < 0) {
                                    t71 = (-t71);
                                }
                                t121 = (((struct o0_int *)0x8C2FCA18)->v);
                                if (((unsigned int)t121 >= (unsigned int)t113) && (((unsigned int)t121 >= (unsigned int)t70) && ((unsigned int)t121 >= (unsigned int)t71))) {
                                    *(unsigned short *)((((((int)(u88 + u86) * (unsigned short)t90) << 1) + t91) + (t74 << 1))) = 0x0;
                                } else {
                                    *(unsigned short *)((((((int)(u88 + u86) * (unsigned short)t90) << 1) + t91) + (t74 << 1))) = 0x8000;
                                }
                                t127 = t71;
                                t128 = t72;
                            }
                            t94 = 0x1E;
                            t71 = t127;
                            t72 = t128;
                            t94 = (t94 + ((int)stk + 0));
                            t130 = *(signed char *)((t94 + 0x0));
                            t70 = t130;
                            t70 = (unsigned char)t70;
                            t70 = (unsigned char)t70;
                            if ((unsigned int)0xFC > (unsigned int)t70) {
                                t94 = 0x1E;
                                t94 = (t94 + ((int)stk + 0));
                                *(unsigned char *)((t94 + 0x0)) = ((unsigned char)t130 + 0x4);
                            }
                            t94 = 0x1D;
                            t94 = (t94 + ((int)stk + 0));
                            t133 = *(signed char *)((t94 + 0x0));
                            t70 = t133;
                            t70 = (unsigned char)t70;
                            t70 = (unsigned char)t70;
                            if ((unsigned int)0xFC > (unsigned int)t70) {
                                t94 = 0x1D;
                                t94 = (t94 + ((int)stk + 0));
                                *(unsigned char *)((t94 + 0x0)) = ((unsigned char)t133 + 0x4);
                            }
                            t94 = 0x1C;
                            t94 = (t94 + ((int)stk + 0));
                            t137 = *(signed char *)((t94 + 0x0));
                            t70 = t137;
                            t70 = (unsigned char)t70;
                            t70 = (unsigned char)t70;
                            if ((unsigned int)0xFC > (unsigned int)t70) {
                                t94 = 0x1C;
                                t94 = (t94 + ((int)stk + 0));
                                *(unsigned char *)((t94 + 0x0)) = ((unsigned char)t137 + 0x4);
                            }
                            t70 = ((((int)(u88 + u86) * (unsigned short)t90) << 1) + t91);
                            t74 = (t74 << 1);
                            t70 = (t70 + t74);
                            t71 = (unsigned char)(unsigned char)(*(signed char *)(((int)stk + 30)));
                            t72 = (*(short *)((t70 + 0x0)));
                            t71 = (t71 & 0xF8);
                            t71 = (t71 << 7);
                            t72 = (t72 | t71);
                            *(unsigned short *)((t70 + 0x0)) = t72;
                            t71 = 0xFFFFFFFD;
                            t72 = (*(short *)((t70 + 0x0)));
                            t72 = (t72 | (((unsigned char)(unsigned char)(*(signed char *)(((int)stk + 29))) & 0xF8) << 2));
                            *(unsigned short *)((t70 + 0x0)) = t72;
                            t72 = (*(short *)((t70 + 0x0)));
                            t72 = (t72 | ((int)((unsigned char)(unsigned char)(*(signed char *)(((int)stk + 28))) & 0xF8) << (int)t71));
                            *(unsigned short *)((t70 + 0x0)) = t72;
                        }
                        t76 = (t76 + 0x1);
                        t73 = (t73 + 0x4);
                        if ((unsigned int)t51 > (unsigned int)t76) continue;
                        break;
                    }
                }
            }
            t165 = *(int *)(((((int)stk + 0) + 0x14) + 0x0));
            t166 = *(int *)((a4 + 0x8));
            *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = (t165 + 0x1);
            t70 = (t165 + 0x1);
            t167 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = ((*(int *)(((((int)stk + 0) + 0x18) + 0x0))) + (t166 << 2));
            if ((unsigned int)t167 > (unsigned int)t70) continue;
            break;
        }
    }
    return 0x0;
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

int FUN_8c036de8(int a4, int a5, int a6, int a7, float f4)
{
    int stk[77];

    register int v0_2;
    register int v0_3;
    register int v0_1;
    register int v0_4;
    register int v0_0;
    register int v0_5;
    register int R5;
    register int R6;
    register float w0_0;
    v0_2 = a4;
    v0_0 = a7;
    w0_0 = f4;
    v0_1 = (((struct o4_int *)0x8C17A878)->v);
    (((struct o11C_uint *)(((int)stk + 12)))->v) = ((((struct o0_int *)0x8C17A878)->v));
    *(unsigned int *)(((0x11C + ((int)stk + 12)) + 0x4)) = v0_1;
    *(unsigned int *)(((0x11C + ((int)stk + 12)) + 0x8)) = ((((struct o8_int *)0x8C17A878)->v));
    v0_1 = (((struct o10_int *)0x8C17A878)->v);
    (((struct o110_uint *)(((int)stk + 12)))->v) = ((((struct oC_int *)0x8C17A878)->v));
    *(unsigned int *)(((0x110 + ((int)stk + 12)) + 0x4)) = v0_1;
    *(unsigned int *)(((0x110 + ((int)stk + 12)) + 0x8)) = ((((struct o14_int *)0x8C17A878)->v));
    v0_3 = FUN_8c0422d4();
    v0_4 = (v0_3);
    v0_1 = (v0_2);
    if ((v0_3 != 3)) goto L_8C036E26;
    L_8C0370E6:;
    return v0_4;
    L_8C036E26:;
    njControl3D(0x0);
    v0_2 = (((struct o6C_int *)(v0_1))->v);
    v0_4 = (0x1F);
    v0_3 = (v0_2);
    if (((int)v0_2 <= (int)0x1F)) goto L_8C036E3C;
    goto L_8C0370E6;
    L_8C036E3C:;
    v0_4 = (0xC);
    if (((int)v0_3 >= (int)0xC)) goto L_8C036E46;
    goto L_8C0370E6;
    L_8C036E46:;
    switch ((((v0_3 - v0_4) << 2))) { case 0: goto L_8C036EB2; case 4: goto L_8C036EB2; case 8: goto L_8C036EA4; case 12: goto L_8C036EA4; case 16: goto L_8C036EB2; case 20: goto L_8C036EB2; case 24: goto L_8C0370E6; case 28: goto L_8C0370E6; case 32: goto L_8C036EB2; case 36: goto L_8C0370E6; case 40: goto L_8C0370E6; case 44: goto L_8C0370E6; case 48: goto L_8C0370E6; case 52: goto L_8C0370E6; case 56: goto L_8C0370E6; case 60: goto L_8C0370E6; case 64: goto L_8C0370E6; case 68: goto L_8C0370E6; case 72: goto L_8C0370E6; case 76: goto L_8C036EA4; }
    L_8C036EB2:;
    (((struct o7C_uint *)(v0_1))->v) = (((((struct o7C_int *)(v0_1))->v)) + 0x1);
    v0_2 = (((struct oA8_int *)(v0_1))->v);
    v0_3 = (0xC8);
    if (((signed char)(*(signed char *)(((((v0_2 << 2) << 1) + v0_2) + 0x8C17A6A6))) == 0)) goto L_8C036F4E;
    v0_4 = (((struct oAC_int *)(v0_1))->v);
    v0_2 = (v0_4);
    if (((int)v0_4 <= 0)) goto L_8C036F4E;
    FUN_8c02f6f0(v0_2, ((int)stk + 12));
    *(int *)((int)stk + 8) = ((int)stk + 12);
    v0_2 = (*(int *)(((*(int *)0x8C9801E4) + 0x4)));
    sprintf((((int)stk + 4) + 0x18), 0x0, 0x0, 0x0, v0_2);
    v0_2 = FUN_8c0c1bd4((((int)stk + 12) + 0x10));
    FUN_8c0c1778((int)((640.0f - (float)v0_2) / 2.0f), v0_3, (((int)stk + 12) + 0x10), 0xFFE6E600, -0.200000003f);
    v0_4 = (((struct oA8_int *)(v0_1))->v);
    v0_2 = (0xA8);
    if (((signed char)(*(signed char *)(((((v0_4 << 2) << 1) + v0_4) + 0x8C17A6A1))) == 0)) goto L_8C036F4E;
    *(float *)(((int)stk + 288)) = 0.0799999982f;
    v0_3 = (v0_2);
    w0_0 = (0.0799999982f);
    L_8C036F4E:;
    v0_2 = (((struct oA8_int *)(v0_1))->v);
    if (((signed char)(*(signed char *)(((((v0_2 << 2) << 1) + v0_2) + 0x8C17A6A1))) == 0)) goto L_8C036FB4;
    FUN_8c02f6f0(((((struct oB8_int *)(v0_1))->v)), ((int)stk + 12));
    *(int *)((int)stk + 8) = ((int)stk + 12);
    v0_2 = (*(int *)(((*(int *)0x8C9801E4) + 0x0)));
    sprintf((((int)stk + 4) + 0x18), 0x0, 0x0, 0x0, v0_2);
    v0_2 = FUN_8c0c1bd4((((int)stk + 12) + 0x10));
    FUN_8c0c1778((int)((640.0f - (float)v0_2) / 2.0f), v0_3, (((int)stk + 12) + 0x10), 0xFFE6E600, -0.200000003f);
    L_8C036FB4:;
    v0_3 = (((struct oA8_int *)(v0_1))->v);
    v0_2 = (v0_3);
    if (((signed char)(*(signed char *)(((((v0_3 << 2) << 1) + v0_3) + 0x8C17A6A0))) == 0)) goto L_8C037000;
    v0_4 = (((struct o7C_int *)(v0_1))->v);
    v0_5 = *(int *)(((*(int *)(((*(int *)0x8C17A6FC) + 0x0))) + 0x4));
    v0_3 = (((v0_5 << 1) + v0_5));
    R5 = (v0_4);
    if (((unsigned int)v0_4 < (unsigned int)((v0_5 << 1) + v0_5))) goto L_8C037000;
    v0_4 = (((struct o110_int *)(((int)stk + 12)))->v);
    v0_5 = *(int *)(((0x110 + ((int)stk + 12)) + 0x4));
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    *(unsigned int *)(((int)stk + 4)) = v0_5;
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((0x110 + ((int)stk + 12)) + 0x8)));
    FUN_8c037d34(v0_2, (R5 - v0_3), v0_4, (0x110 + ((int)stk + 12)), 0.0250000004f);
    L_8C037000:;
    v0_3 = (((struct oA8_int *)(v0_1))->v);
    if (((signed char)(*(signed char *)(((((v0_3 << 2) << 1) + v0_3) + 0x8C17A6A5))) == 0)) goto L_8C03703E;
    v0_3 = *(int *)(((0x11C + ((int)stk + 12)) + 0x4));
    *(unsigned int *)(((int)stk + 0)) = ((((struct o11C_int *)(((int)stk + 12)))->v));
    *(unsigned int *)(((int)stk + 4)) = v0_3;
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((0x11C + ((int)stk + 12)) + 0x8)));
    FUN_8c037f30(((((struct oA4_int *)(v0_1))->v)), ((((struct o7C_int *)(v0_1))->v)), R6, v0_0, 0.0250000004f);
    L_8C03703E:;
    v0_3 = (((struct oA8_int *)(v0_1))->v);
    if (((signed char)(*(signed char *)(((((v0_3 << 2) << 1) + v0_3) + 0x8C17A6A7))) == 0)) goto L_8C0370BA;
    v0_3 = (int)(((int (*)(int, int, int, int))(FUN_8c0387cc))(v0_2, R5, R6, v0_0)) <= 0;
    if (v0_3) goto L_8C0370BA;
    *(int *)((int)stk + 8) = ((*(int *)(((*(int *)((((*(int *)0x8C2EB97C) << 2) + 0x8C17A7AC))) + ((((int (*)(int, int, int, int))(FUN_8c0387cc))(v0_2, R5, R6, v0_0)) << 2)))));
    v0_0 = (*(int *)(((*(int *)0x8C9801E4) + 0x8)));
    sprintf((((int)stk + 4) + 0x18), 0x0, 0x0, 0x0, v0_0);
    v0_0 = FUN_8c0c1bd4((((int)stk + 12) + 0x10));
    FUN_8c0c1778((int)((640.0f - (float)v0_0) / 2.0f), 0xC8, (((int)stk + 12) + 0x10), 0xFFE6E600, -0.200000003f);
    L_8C0370BA:;
    v0_0 = (((struct oA8_int *)(v0_1))->v);
    v0_0 = *(signed char *)(((((v0_0 << 2) << 1) + v0_0) + 0x8C17A6A8));
    v0_4 = ((signed char)v0_0);
    if (((signed char)v0_0 == 0)) goto L_8C0370E6;
    v0_4 = ((FUN_8c0c1778(0xC8, 0xC8, (*(int *)(((*(int *)0x8C9801E4) + 0xC))), 0xFFE6E600, -0.200000003f)));
    goto L_8C0370E6;
    L_8C036EA4:;
    if ((((((struct oA0_int *)(v0_1))->v)) == 0)) goto L_8C036EB2;
    FUN_8c038194(v0_1);
    goto L_8C036EB2;
}
