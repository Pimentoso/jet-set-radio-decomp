/* Straight-line functions with calls and guards (batch gen_jt): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
int FUN_8c0146f8(void);
int FUN_8c028cd8(int, int, float);
int FUN_8c028d30(int, int, float);
int FUN_8c028da0(int, int, int, float);
int FUN_8c02bf88(int, int, float);
int FUN_8c02c284(int);
int FUN_8c02c70c(int);
int FUN_8c104670(float, float, float);
int FUN_8c235b70(int);
int FUN_8c269438(int, int, int, int, float, float, float, float, float, float, float);
int FUN_8c2766d4(int);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27b774(int);
int FUN_8c27b876(int, int, int);
int FUN_8c27c894(int);
extern void _builtin_prefetch(void *);
int _jtActionGet(int);
int jtTranslate(float, float, float);
int njCalcVector(int, int, int);
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightColor(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njControl3D(int);
int njInitView(int);
int njPopMatrix(int);
int njPushMatrix(int);
int njSetMatrix(int, int);
int njSetView(int);
int FUN_8c02b508(int a4);
int FUN_8c02a150(int a4);
int FUN_8c268dcc(int a4, int a5, int a6, int a7, float f4);

int FUN_8c02b508(int a4)
{
    int stk[51];
    register float u13;
    register int t20;
    register int t170;
    register int t15;
    register int t22;
    register int t26;
    register int t35;
    register int t53;
    register int t71;
    register int t80;
    register int t97;
    register int t114;
    register int t124;
    register int t141;
    register int t172;

    *(float *)(((int)stk + 184)) = 450.0f;
    *(float *)(((int)stk + 188)) = 640.0f;
    *(float *)(((int)stk + 192)) = 480.0f;
    *(float *)(((int)stk + 196)) = 320.0f;
    *(float *)(((int)stk + 200)) = 240.0f;
    FUN_8c27c894((0xB8 + ((int)stk + 0)));
    FUN_8c2766d4(((int)stk + 0));
    njInitView((((int)stk + 0) + 0x40));
    njSetView((((int)stk + 0) + 0x40));
    njControl3D(0x0);
    njCnkSetEasyLight(1.0f, 1.0f, 1.0f);
    njCnkSetEasyLightIntensity(1.0f, 0.5f);
    njCnkSetEasyLightColor(1.0f, 1.0f, 1.0f);
    njPushMatrix(0x0);
    jtTranslate(((((struct o84_float *)(a4))->v)), ((((struct o88_float *)(a4))->v)), ((((struct o8C_float *)(a4))->v)));
    u13 = (((struct o90_float *)(a4))->v);
    FUN_8c104670(u13, u13, u13);
    t15 = _jtActionGet(0x21D);
    if (t15 == 0) {
        FUN_8c235b70((*(int *)0x8CF00000));
    }
    t20 = (((struct o6C_int *)(a4))->v);
    if ((unsigned int)t20 > (unsigned int)0xB) {
    } else {
        if ((int)t20 < 0) {
        } else {
            switch ((t20 << 2)) {
                case 0:
                {
                    t22 = FUN_8c028cd8(0x8C174C0C, 0x8C174C30, ((((struct o94_float *)(a4))->v)));
                    if (t22 != 1) {
                    } else {
                        (((struct o6C_uint *)(a4))->v) = 0x1;
                    }
                }
                    break;
                case 4:
                {
                    t26 = _jtActionGet(0x21D);
                    if (t26 != 0) {
                        FUN_8c028d30(0x8C174BA4, 0x8C174BB0, ((((struct o94_float *)(a4))->v)));
                    }
                    FUN_8c028d30(0x8C174C54, 0x8C174C60, ((((struct o94_float *)(a4))->v)));
                    FUN_8c028da0(0x8C174C6C, 0x8C174C78, 0x2, ((((struct o94_float *)(a4))->v)));
                    t35 = (((struct o74_int *)(a4))->v);
                    switch (t35) {
                    case 0:
                        FUN_8c028da0(0x8C174C84, 0x8C174C8C, 0x0, ((((struct o94_float *)(a4))->v)));
                        break;
                    case 1:
                        FUN_8c028da0(0x8C174C84, 0x8C174C8C, 0x1, ((((struct o94_float *)(a4))->v)));
                        break;
                    case 3:
                        FUN_8c028da0(0x8C174C84, 0x8C174C8C, 0x1, ((((struct o94_float *)(a4))->v)));
                        break;
                    default:
                        FUN_8c028da0(0x8C174C84, 0x8C174C8C, 0x1, ((((struct o94_float *)(a4))->v)));
                        break;
                    }
                    FUN_8c02bf88(((((struct o74_int *)(a4))->v)), 0x0, ((((struct o94_float *)(a4))->v)));
                    t53 = (((struct o78_int *)(a4))->v);
                    switch (t53) {
                    case 0:
                        FUN_8c028da0(0x8C174C9C, 0x8C174CA4, 0x0, ((((struct o94_float *)(a4))->v)));
                        break;
                    case 1:
                        FUN_8c028da0(0x8C174C9C, 0x8C174CA4, 0x1, ((((struct o94_float *)(a4))->v)));
                        break;
                    case 3:
                        FUN_8c028da0(0x8C174C9C, 0x8C174CA4, 0x1, ((((struct o94_float *)(a4))->v)));
                        break;
                    default:
                        FUN_8c028da0(0x8C174C9C, 0x8C174CA4, 0x1, ((((struct o94_float *)(a4))->v)));
                        break;
                    }
                    FUN_8c02bf88(((((struct o78_int *)(a4))->v)), 0x1, ((((struct o94_float *)(a4))->v)));
                }
                    break;
                case 8:
                case 16:
                case 20:
                case 24:
                case 28:
                case 32:
                case 36:
                case 40:
                case 44:
                {
                    t71 = _jtActionGet(0x21D);
                    if (t71 != 0) {
                        FUN_8c028d30(0x8C174BA4, 0x8C174BB0, ((((struct o94_float *)(a4))->v)));
                    }
                    FUN_8c028d30(0x8C174C54, 0x8C174C60, ((((struct o94_float *)(a4))->v)));
                    FUN_8c028da0(0x8C174C6C, 0x8C174C78, 0x8, ((((struct o94_float *)(a4))->v)));
                    t80 = (((struct o74_int *)(a4))->v);
                    switch (t80) {
                    case 0:
                        FUN_8c028d30(0x8C174C84, 0x8C174C94, ((((struct o94_float *)(a4))->v)));
                        break;
                    case 1:
                        FUN_8c028da0(0x8C174C84, 0x8C174C8C, 0x1, ((((struct o94_float *)(a4))->v)));
                        break;
                    case 3:
                        FUN_8c028da0(0x8C174C84, 0x8C174C8C, 0x1, ((((struct o94_float *)(a4))->v)));
                        break;
                    default:
                        FUN_8c028da0(0x8C174C84, 0x8C174C8C, 0x1, ((((struct o94_float *)(a4))->v)));
                        break;
                    }
                    FUN_8c02bf88(((((struct o74_int *)(a4))->v)), 0x0, 0.0f);
                    t97 = (((struct o78_int *)(a4))->v);
                    switch (t97) {
                    case 0:
                        FUN_8c028d30(0x8C174C9C, 0x8C174CAC, ((((struct o94_float *)(a4))->v)));
                        break;
                    case 1:
                        FUN_8c028da0(0x8C174C9C, 0x8C174CA4, 0x1, ((((struct o94_float *)(a4))->v)));
                        break;
                    case 3:
                        FUN_8c028da0(0x8C174C9C, 0x8C174CA4, 0x1, ((((struct o94_float *)(a4))->v)));
                        break;
                    default:
                        FUN_8c028da0(0x8C174C9C, 0x8C174CA4, 0x1, ((((struct o94_float *)(a4))->v)));
                        break;
                    }
                    FUN_8c02bf88(((((struct o78_int *)(a4))->v)), 0x1, 0.0f);
                }
                    break;
                default:
                {
                    t114 = _jtActionGet(0x21D);
                    if (t114 != 0) {
                        FUN_8c028d30(0x8C174BA4, 0x8C174BB0, ((((struct o94_float *)(a4))->v)));
                    }
                    FUN_8c028d30(0x8C174C54, 0x8C174C60, ((((struct o94_float *)(a4))->v)));
                    FUN_8c028da0(0x8C174C6C, 0x8C174C78, ((((struct o80_int *)(a4))->v)), ((((struct o94_float *)(a4))->v)));
                    t124 = (((struct o74_int *)(a4))->v);
                    switch (t124) {
                    case 0:
                        FUN_8c028d30(0x8C174C84, 0x8C174C94, ((((struct o94_float *)(a4))->v)));
                        break;
                    case 1:
                        FUN_8c028da0(0x8C174C84, 0x8C174C8C, 0x1, ((((struct o94_float *)(a4))->v)));
                        break;
                    case 3:
                        FUN_8c028da0(0x8C174C84, 0x8C174C8C, 0x1, ((((struct o94_float *)(a4))->v)));
                        break;
                    default:
                        FUN_8c028da0(0x8C174C84, 0x8C174C8C, 0x1, ((((struct o94_float *)(a4))->v)));
                        break;
                    }
                    FUN_8c02bf88(((((struct o74_int *)(a4))->v)), 0x0, 0.0f);
                    t141 = (((struct o78_int *)(a4))->v);
                    switch (t141) {
                    case 0:
                        FUN_8c028d30(0x8C174C9C, 0x8C174CAC, ((((struct o94_float *)(a4))->v)));
                        break;
                    case 1:
                        FUN_8c028da0(0x8C174C9C, 0x8C174CA4, 0x1, ((((struct o94_float *)(a4))->v)));
                        break;
                    case 3:
                        FUN_8c028da0(0x8C174C9C, 0x8C174CA4, 0x1, ((((struct o94_float *)(a4))->v)));
                        break;
                    default:
                        FUN_8c028da0(0x8C174C9C, 0x8C174CA4, 0x1, ((((struct o94_float *)(a4))->v)));
                        break;
                    }
                    FUN_8c02bf88(((((struct o78_int *)(a4))->v)), 0x1, 0.0f);
                }
                    break;
            }
        }
    }
    (((struct o94_float *)(a4))->v) = (((((struct o94_float *)(a4))->v)) + 1.20000005f);
    njPopMatrix(0x1);
    njSetMatrix(0x0, ((int)stk + 0));
    *(float *)(((int)stk + 184)) = 450.0f;
    *(float *)(((int)stk + 188)) = 640.0f;
    *(float *)(((int)stk + 192)) = 480.0f;
    *(float *)(((int)stk + 196)) = 320.0f;
    *(float *)(((int)stk + 200)) = 240.0f;
    FUN_8c27c894((0xB8 + ((int)stk + 0)));
    t170 = (((struct o6C_int *)(a4))->v);
    t172 = t170;
    if (t170 != 0) {
        return (FUN_8c02c70c(a4));
    }
    return t172;
}

int FUN_8c02a150(int a4)
{
    int stk[51];
    int t9;
    register float u14;
    register int t21;
    register int t75;
    register int t88;
    register int t114;
    int t39;
    int t51;
    register int t127;
    register int t152;
    register int t16;
    register int t23;
    register int t27;
    register int t63;
    register int t101;
    register int t154;

    *(float *)(((int)stk + 184)) = 450.0f;
    *(float *)(((int)stk + 188)) = 640.0f;
    *(float *)(((int)stk + 192)) = 480.0f;
    *(float *)(((int)stk + 196)) = 320.0f;
    *(float *)(((int)stk + 200)) = 240.0f;
    FUN_8c27c894((0xB8 + ((int)stk + 0)));
    FUN_8c2766d4(((int)stk + 0));
    njInitView((((int)stk + 0) + 0x40));
    njSetView((((int)stk + 0) + 0x40));
    njControl3D(0x0);
    njCnkSetEasyLight(1.0f, 1.0f, 1.0f);
    njCnkSetEasyLightIntensity(1.0f, 0.5f);
    njCnkSetEasyLightColor(1.0f, 1.0f, 1.0f);
    njPushMatrix(0x0);
    t9 = FUN_8c0146f8();
    jtTranslate(((((struct o84_float *)(a4))->v)), ((((struct o88_float *)(a4))->v)), ((((struct o8C_float *)(a4))->v)));
    u14 = (((struct o90_float *)(a4))->v);
    FUN_8c104670(u14, u14, u14);
    t16 = _jtActionGet(0x21D);
    if (t16 == 0) {
        FUN_8c235b70((*(int *)0x8CF00000));
    }
    t21 = (((struct o6C_int *)(a4))->v);
    if ((unsigned int)t21 > (unsigned int)0xD) {
    } else {
        if ((int)t21 < 0) {
        } else {
            switch ((t21 << 2)) {
                case 0:
                {
                    t23 = FUN_8c028cd8(0x8C174BBC, 0x8C174BD8, ((((struct o94_float *)(a4))->v)));
                    if (t23 != 1) {
                    } else {
                        (((struct o6C_uint *)(a4))->v) = 0x1;
                    }
                }
                    break;
                case 4:
                {
                    if ((t9 != 5) && (t9 != 7)) {
                        t27 = _jtActionGet(0x21D);
                        if (t27 != 0) {
                            FUN_8c028d30(0x8C174BA4, 0x8C174BB0, ((((struct o94_float *)(a4))->v)));
                        }
                    } else {
                        FUN_8c028d30(0x8C174BA4, 0x8C174BB0, ((((struct o94_float *)(a4))->v)));
                    }
                    FUN_8c028d30(0x8C174BF4, 0x8C174C00, ((((struct o94_float *)(a4))->v)));
                    FUN_8c028da0(0x8C174C6C, 0x8C174C78, 0x2, ((((struct o94_float *)(a4))->v)));
                    t39 = (((struct o74_int *)(a4))->v);
                    if (t39 == 0) {
                        FUN_8c028da0(0x8C174C84, 0x8C174C8C, 0x0, ((((struct o94_float *)(a4))->v)));
                    } else {
                        if ((t39 != 1) && (t39 != 3)) {
                            FUN_8c028da0(0x8C174C84, 0x8C174C8C, 0x1, ((((struct o94_float *)(a4))->v)));
                        } else {
                            FUN_8c028da0(0x8C174C84, 0x8C174C8C, 0x1, ((((struct o94_float *)(a4))->v)));
                        }
                    }
                    FUN_8c02bf88(((((struct o74_int *)(a4))->v)), 0x0, ((((struct o94_float *)(a4))->v)));
                    t51 = (((struct o78_int *)(a4))->v);
                    if (t51 == 0) {
                        FUN_8c028da0(0x8C174C9C, 0x8C174CA4, 0x0, ((((struct o94_float *)(a4))->v)));
                    } else {
                        if ((t51 != 1) && (t51 != 3)) {
                            FUN_8c028da0(0x8C174C9C, 0x8C174CA4, 0x1, ((((struct o94_float *)(a4))->v)));
                        } else {
                            FUN_8c028da0(0x8C174C9C, 0x8C174CA4, 0x1, ((((struct o94_float *)(a4))->v)));
                        }
                    }
                    FUN_8c02bf88(((((struct o78_int *)(a4))->v)), 0x1, ((((struct o94_float *)(a4))->v)));
                }
                    break;
                case 8:
                case 16:
                case 20:
                case 24:
                case 28:
                case 32:
                case 36:
                case 40:
                case 44:
                case 48:
                case 52:
                {
                    if ((t9 != 5) && (t9 != 7)) {
                        t63 = _jtActionGet(0x21D);
                        if (t63 != 0) {
                            FUN_8c028d30(0x8C174BA4, 0x8C174BB0, ((((struct o94_float *)(a4))->v)));
                        }
                    } else {
                        FUN_8c028d30(0x8C174BA4, 0x8C174BB0, ((((struct o94_float *)(a4))->v)));
                    }
                    FUN_8c028d30(0x8C174BF4, 0x8C174C00, ((((struct o94_float *)(a4))->v)));
                    FUN_8c028da0(0x8C174C6C, 0x8C174C78, 0x8, ((((struct o94_float *)(a4))->v)));
                    t75 = (((struct o74_int *)(a4))->v);
                    if (t75 == 0) {
                        FUN_8c028d30(0x8C174C84, 0x8C174C94, ((((struct o94_float *)(a4))->v)));
                    } else {
                        if (t75 == 1) {
                            FUN_8c028da0(0x8C174C84, 0x8C174C8C, 0x1, ((((struct o94_float *)(a4))->v)));
                        } else {
                            FUN_8c028da0(0x8C174C84, 0x8C174C8C, 0x1, ((((struct o94_float *)(a4))->v)));
                        }
                    }
                    FUN_8c02bf88(((((struct o74_int *)(a4))->v)), 0x0, 0.0f);
                    t88 = (((struct o78_int *)(a4))->v);
                    if (t88 == 0) {
                        FUN_8c028d30(0x8C174C9C, 0x8C174CAC, ((((struct o94_float *)(a4))->v)));
                    } else {
                        if (t88 == 1) {
                            FUN_8c028da0(0x8C174C9C, 0x8C174CA4, 0x1, ((((struct o94_float *)(a4))->v)));
                        } else {
                            FUN_8c028da0(0x8C174C9C, 0x8C174CA4, 0x1, ((((struct o94_float *)(a4))->v)));
                        }
                    }
                    FUN_8c02bf88(((((struct o78_int *)(a4))->v)), 0x1, 0.0f);
                }
                    break;
                default:
                {
                    if ((t9 != 5) && (t9 != 7)) {
                        t101 = _jtActionGet(0x21D);
                        if (t101 != 0) {
                            FUN_8c028d30(0x8C174BA4, 0x8C174BB0, ((((struct o94_float *)(a4))->v)));
                        }
                    } else {
                        FUN_8c028d30(0x8C174BA4, 0x8C174BB0, ((((struct o94_float *)(a4))->v)));
                    }
                    FUN_8c028d30(0x8C174BF4, 0x8C174C00, ((((struct o94_float *)(a4))->v)));
                    FUN_8c028da0(0x8C174C6C, 0x8C174C78, ((((struct o80_int *)(a4))->v)), ((((struct o94_float *)(a4))->v)));
                    t114 = (((struct o74_int *)(a4))->v);
                    if (t114 == 0) {
                        FUN_8c028d30(0x8C174C84, 0x8C174C94, ((((struct o94_float *)(a4))->v)));
                    } else {
                        if (t114 == 1) {
                            FUN_8c028da0(0x8C174C84, 0x8C174C8C, 0x1, ((((struct o94_float *)(a4))->v)));
                        } else {
                            FUN_8c028da0(0x8C174C84, 0x8C174C8C, 0x1, ((((struct o94_float *)(a4))->v)));
                        }
                    }
                    FUN_8c02bf88(((((struct o74_int *)(a4))->v)), 0x0, 0.0f);
                    t127 = (((struct o78_int *)(a4))->v);
                    if (t127 == 0) {
                        FUN_8c028d30(0x8C174C9C, 0x8C174CAC, ((((struct o94_float *)(a4))->v)));
                    } else {
                        if (t127 == 1) {
                            FUN_8c028da0(0x8C174C9C, 0x8C174CA4, 0x1, ((((struct o94_float *)(a4))->v)));
                        } else {
                            FUN_8c028da0(0x8C174C9C, 0x8C174CA4, 0x1, ((((struct o94_float *)(a4))->v)));
                        }
                    }
                    FUN_8c02bf88(((((struct o78_int *)(a4))->v)), 0x1, 0.0f);
                }
                    break;
            }
        }
    }
    (((struct o94_float *)(a4))->v) = (((((struct o94_float *)(a4))->v)) + 1.20000005f);
    njPopMatrix(0x1);
    njSetMatrix(0x0, ((int)stk + 0));
    *(float *)(((int)stk + 184)) = 450.0f;
    *(float *)(((int)stk + 188)) = 640.0f;
    *(float *)(((int)stk + 192)) = 480.0f;
    *(float *)(((int)stk + 196)) = 320.0f;
    *(float *)(((int)stk + 200)) = 240.0f;
    FUN_8c27c894((0xB8 + ((int)stk + 0)));
    t152 = (((struct o6C_int *)(a4))->v);
    t154 = t152;
    if (t152 != 0) {
        return (FUN_8c02c284(a4));
    }
    return t154;
}

