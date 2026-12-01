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

int FUN_8c268dcc(int a4, int a5, int a6, int a7, float f4)
{
    int stk[27];
    register int t5;
    register int t44;
    register int t47;
    register int t48;
    register int t43;
    register float u6;
    register float u7;
    register float u18;
    register float u45;
    register int t4;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t29;
    register int t30;
    register int t42;
    register float u78;
    register float u83;
    register int t85;
    register int t8;
    register int t9;
    register float u14;
    register int t16;
    register int t19;
    register int t21;
    register int t23;
    register int t25;
    register int t28;
    register int t31;
    register int t33;
    register int t35;
    register int t37;
    register int t39;
    register int t46;
    register int t49;
    register float u51;
    register int t52;
    register float u57;
    register float u60;
    register float u65;
    register float u66;
    register float u67;
    register float u68;
    register float u69;
    register float u70;
    register int t96;
    register int t98;
    register int t100;
    register int t123;
    register int t124;
    register int t125;
    register int t127;
    register int t129;
    register int t130;
    register int t131;
    register int t132;
    register int t133;
    register int t160;
    register int t161;
    register int t162;
    register int t164;
    register int t166;
    register int t167;
    register int t168;
    register int t169;
    register int t170;
    register int t195;
    register int t196;
    register int t197;
    register int t199;
    register int t201;
    register int t202;
    register int t203;
    register int t204;
    register int t205;
    register int t232;
    register int t233;
    register int t255;
    register int t256;
    register int t257;
    register int t259;
    register int t261;
    register int t262;
    register int t263;
    register int t264;
    register int t265;
    register int t276;
    register float u88;
    register int t1;
    register float u64;
    register float u72;
    register float u73;
    register float u74;
    register float u77;
    register float u80;
    register float u82;
    register float u111;
    register int t122;
    register float u148;
    register int t159;
    register float u183;
    register int t194;
    register float u243;
    int t56;
    register int t254;
    register int t55;
    int t215;
    int t216;
    int t217;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 40)) = a5;
    *(unsigned int *)(((int)stk + 56)) = a6;
    *(unsigned int *)(((int)stk + 0)) = a7;
    *(float *)(((int)stk + 16)) = f4;
    _builtin_prefetch((void *)((*(int *)(((int)stk + 4))) + 0x6));
    t1 = *(int *)(((int)stk + 56));
    *(unsigned int *)(((int)stk + 56)) = ((*(int *)(((int)stk + 56))) & 0x3FFF);
    *(unsigned int *)(((int)stk + 44)) = 0x0;
    *(unsigned int *)(((int)stk + 12)) = (((int)stk + 0) + 0x5C);
    *(unsigned int *)(((int)stk + 60)) = ((0x3 & ((unsigned int)t1 >> 14)) << 1);
    *(unsigned int *)(((int)stk + 12)) = (((int)stk + 0) + 0x5C);
    t4 = 0x0;
    for (;;) {
        t8 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t8 + 0x2);
        t9 = *(int *)(((int)stk + 4));
        t10 = *(short *)((((t8 + 0x2) - 2) + 0x0));
        *(unsigned int *)(((int)stk + 4)) = (t9 + 0x2);
        t11 = *(short *)((((t9 + 0x2) - 2) + 0x0));
        t12 = *(int *)(((int)stk + 40));
        _builtin_prefetch((void *)((((t11 << 2) << 2) << 2) + t12));
        t13 = t10;
        u14 = 1.0f;
        if ((int)t10 < 0) {
            t13 = (-t10);
            u14 = -1.0f;
        }
        *(unsigned int *)(((int)stk + 8)) = 0x0;
        t16 = *(int *)(((int)stk + 4));
        t4 = (t4 + t13);
        *(unsigned int *)(((int)stk + 4)) = (t16 + 0x2);
        u18 = *(float *)(((int)stk + 16));
        *(float *)(((int)stk + 52)) = ((float)(*(short *)((((t16 + 0x2) - 2) + 0x0))) * u18);
        t19 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t19 + 0x2);
        *(float *)(((int)stk + 48)) = ((float)(*(short *)((((t19 + 0x2) - 2) + 0x0))) * u18);
        t21 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t21 + 0x2);
        *(float *)(((int)stk + 64)) = ((float)(*(short *)((((t21 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t23 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t23 + 0x2);
        *(float *)(((int)stk + 68)) = ((float)(*(short *)((((t23 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t25 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t25 + 0x2);
        *(float *)(((int)stk + 72)) = ((float)(*(short *)((((t25 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        njCalcVector(0x0, (((int)stk + 0) + 0x40), (((((t11 << 2) << 2) << 2) + t12) + 0x24));
        t28 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t28 + 0x2);
        t29 = *(short *)((((t28 + 0x2) - 2) + 0x0));
        t30 = *(int *)(((int)stk + 40));
        _builtin_prefetch((void *)((((t29 << 2) << 2) << 2) + t30));
        t31 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t31 + 0x2);
        *(float *)(((int)stk + 24)) = ((float)(*(short *)((((t31 + 0x2) - 2) + 0x0))) * u18);
        t33 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t33 + 0x2);
        *(float *)(((int)stk + 20)) = ((float)(*(short *)((((t33 + 0x2) - 2) + 0x0))) * u18);
        t35 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t35 + 0x2);
        *(float *)(((int)stk + 64)) = ((float)(*(short *)((((t35 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t37 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t37 + 0x2);
        *(float *)(((int)stk + 68)) = ((float)(*(short *)((((t37 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t39 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t39 + 0x2);
        *(float *)(((int)stk + 72)) = ((float)(*(short *)((((t39 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        njCalcVector(0x0, (((int)stk + 0) + 0x40), (((((t29 << 2) << 2) << 2) + t30) + 0x24));
        t42 = (t13 - 2);
        t43 = ((((t11 << 2) << 2) << 2) + t12);
        t44 = ((((t29 << 2) << 2) << 2) + t30);
        u45 = u14;
        for (;;) {
            t46 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t46 + 0x2);
            t47 = *(short *)((((t46 + 0x2) - 2) + 0x0));
            t48 = *(int *)(((int)stk + 40));
            _builtin_prefetch((void *)((((t47 << 2) << 2) << 2) + t48));
            t49 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t49 + 0x2);
            u51 = *(float *)(((int)stk + 16));
            *(float *)(((int)stk + 32)) = ((float)(*(short *)((((t49 + 0x2) - 2) + 0x0))) * u51);
            t52 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t52 + 0x2);
            *(float *)(((int)stk + 36)) = ((float)(*(short *)((((t52 + 0x2) - 2) + 0x0))) * u51);
            if (((*(int *)((t43 + 0x0))) == 0) && ((t55 = *(int *)((t44 + 0x0)), t55 == 0) && (t56 = *(int *)((((((t47 << 2) << 2) << 2) + t48) + 0x0)), t56 == 0))) {
                u57 = (((struct o4_float *)(t44))->v);
                u60 = (((struct o8_float *)(t44))->v);
                u64 = ((u60 - ((((struct o8_float *)(t43))->v))) * (((((struct o4_float *)(((((t47 << 2) << 2) << 2) + t48)))->v)) - u57));
                t85 = 0x0;
                u88 = ((((u57 - ((((struct o4_float *)(t43))->v))) * (((((struct o8_float *)(((((t47 << 2) << 2) << 2) + t48)))->v)) - u60))) - u64);
            } else {
                u65 = (((struct o18_float *)(t44))->v);
                u66 = (((struct o14_float *)(t44))->v);
                u67 = (((struct o14_float *)(t43))->v);
                u68 = (((struct o18_float *)(t43))->v);
                u69 = (((struct o10_float *)(t44))->v);
                u70 = (((struct o10_float *)(t43))->v);
                u72 = (u66 * u68);
                u73 = (u69 * u68);
                u74 = (u65 * u70);
                u77 = (((u65 * u67)) - u72);
                u78 = (((((struct o14_float *)(((((t47 << 2) << 2) << 2) + t48)))->v)) * (u73 - u74));
                u78 = u78 + u77 * ((((struct o10_float *)(((((t47 << 2) << 2) << 2) + t48)))->v));
                u80 = (u69 * u67);
                u82 = (((u66 * u70)) - u80);
                u83 = u78;
                u83 = u83 + u82 * ((((struct o18_float *)(((((t47 << 2) << 2) << 2) + t48)))->v));
                t85 = 0x1;
                u88 = u83;
            }
            t96 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t96 + 0x2);
            *(float *)(((int)stk + 64)) = ((float)(*(short *)((((t96 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            t98 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t98 + 0x2);
            *(float *)(((int)stk + 68)) = ((float)(*(short *)((((t98 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            t100 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t100 + 0x2);
            *(float *)(((int)stk + 72)) = ((float)(*(short *)((((t100 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            njCalcVector(0x0, (((int)stk + 0) + 0x40), (((((t47 << 2) << 2) << 2) + t48) + 0x24));
            if (0.0f > (u88 * u45)) {
                *(unsigned int *)(((int)stk + 28)) = 0x0;
            } else {
                *(unsigned int *)(((int)stk + 28)) = 0x1;
            }
            if (t85 != 0) {
                if ((*(int *)(((int)stk + 8))) != 0) {
                    _builtin_prefetch((void *)(t44 + 0x20));
                    u7 = ((((struct o4_float *)(t44))->v));
                    u6 = ((((struct o4_float *)((t44 + 0x4)))->v));
                    u111 = (((struct o4_float *)(((t44 + 0x4) + 0x4)))->v);
                    FUN_8c279f68((((int)stk + 0) + 0x4C), (t44 + 0x10), (t44 + 0x24), (*(int *)(((int)stk + 28))));
                    if ((*(int *)((t44 + 0x20))) != 0) {
                        t5 = t44;
                        t5 = (t5 + 0x30);
                        FUN_8c27b876((*(int *)((t5 + 0x0))), (*(int *)((t5 + 0x4))), (((int)stk + 0) + 0x4C));
                    }
                    t5 = (FUN_8c27b774((((int)stk + 0) + 0x4C)));
                    t122 = FUN_8c27b774((*(int *)(((int)stk + 12))));
                    t123 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = ((t123 + 0x20) - 4);
                    *(unsigned int *)((((t123 + 0x20) - 4) + 0x0)) = t122;
                    t124 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t124 - 4);
                    *(unsigned int *)(((t124 - 4) + 0x0)) = t5;
                    t125 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t125 - 4);
                    *(float *)(((t125 - 4) + 0x0)) = (*(float *)(((int)stk + 20)));
                    t127 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t127 - 4);
                    *(float *)(((t127 - 4) + 0x0)) = (*(float *)(((int)stk + 24)));
                    t129 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t129 - 4);
                    *(float *)(((t129 - 4) + 0x0)) = u111;
                    t130 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t130 - 4);
                    *(float *)(((t130 - 4) + 0x0)) = u6;
                    t131 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t131 - 4);
                    *(float *)(((t131 - 4) + 0x0)) = u7;
                    t132 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t132 - 4);
                    *(unsigned int *)(((t132 - 4) + 0x0)) = 0xF0000000;
                    t133 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t133);
                    *(unsigned int *)(((int)stk + 0)) = (t133 + 0x20);
                    *(unsigned int *)(((int)stk + 44)) = ((*(int *)(((int)stk + 44))) + ((*(int *)(((int)stk + 8))) + 0x1));
                    *(unsigned int *)(((int)stk + 8)) = 0x0;
                }
            } else {
                if ((*(int *)(((int)stk + 8))) == 0) {
                    _builtin_prefetch((void *)(t43 + 0x20));
                    u7 = ((((struct o4_float *)(t43))->v));
                    u6 = ((((struct o4_float *)((t43 + 0x4)))->v));
                    u148 = (((struct o4_float *)(((t43 + 0x4) + 0x4)))->v);
                    FUN_8c279f68((((int)stk + 0) + 0x4C), (t43 + 0x10), (t43 + 0x24), (*(int *)(((int)stk + 28))));
                    if ((*(int *)((t43 + 0x20))) != 0) {
                        t5 = t43;
                        t5 = (t5 + 0x30);
                        FUN_8c27b876((*(int *)((t5 + 0x0))), (*(int *)((t5 + 0x4))), (((int)stk + 0) + 0x4C));
                    }
                    t5 = (FUN_8c27b774((((int)stk + 0) + 0x4C)));
                    t159 = FUN_8c27b774((*(int *)(((int)stk + 12))));
                    t160 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = ((t160 + 0x20) - 4);
                    *(unsigned int *)((((t160 + 0x20) - 4) + 0x0)) = t159;
                    t161 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t161 - 4);
                    *(unsigned int *)(((t161 - 4) + 0x0)) = t5;
                    t162 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t162 - 4);
                    *(float *)(((t162 - 4) + 0x0)) = (*(float *)(((int)stk + 48)));
                    t164 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t164 - 4);
                    *(float *)(((t164 - 4) + 0x0)) = (*(float *)(((int)stk + 52)));
                    t166 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t166 - 4);
                    *(float *)(((t166 - 4) + 0x0)) = u148;
                    t167 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t167 - 4);
                    *(float *)(((t167 - 4) + 0x0)) = u6;
                    t168 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t168 - 4);
                    *(float *)(((t168 - 4) + 0x0)) = u7;
                    t169 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t169 - 4);
                    *(unsigned int *)(((t169 - 4) + 0x0)) = 0xE0000000;
                    t170 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t170);
                    *(unsigned int *)(((int)stk + 0)) = (t170 + 0x20);
                    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
                }
                _builtin_prefetch((void *)(t44 + 0x20));
                u7 = ((((struct o4_float *)(t44))->v));
                u6 = ((((struct o4_float *)((t44 + 0x4)))->v));
                u183 = (((struct o4_float *)(((t44 + 0x4) + 0x4)))->v);
                FUN_8c279f68((((int)stk + 0) + 0x4C), (t44 + 0x10), (t44 + 0x24), (*(int *)(((int)stk + 28))));
                if ((*(int *)((t44 + 0x20))) != 0) {
                    t5 = t44;
                    t5 = (t5 + 0x30);
                    FUN_8c27b876((*(int *)((t5 + 0x0))), (*(int *)((t5 + 0x4))), (((int)stk + 0) + 0x4C));
                }
                t5 = (FUN_8c27b774((((int)stk + 0) + 0x4C)));
                t194 = FUN_8c27b774((*(int *)(((int)stk + 12))));
                t195 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = ((t195 + 0x20) - 4);
                *(unsigned int *)((((t195 + 0x20) - 4) + 0x0)) = t194;
                t196 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t196 - 4);
                *(unsigned int *)(((t196 - 4) + 0x0)) = t5;
                t197 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t197 - 4);
                *(float *)(((t197 - 4) + 0x0)) = (*(float *)(((int)stk + 20)));
                t199 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t199 - 4);
                *(float *)(((t199 - 4) + 0x0)) = (*(float *)(((int)stk + 24)));
                t201 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t201 - 4);
                *(float *)(((t201 - 4) + 0x0)) = u183;
                t202 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t202 - 4);
                *(float *)(((t202 - 4) + 0x0)) = u6;
                t203 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t203 - 4);
                *(float *)(((t203 - 4) + 0x0)) = u7;
                t204 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t204 - 4);
                *(unsigned int *)(((t204 - 4) + 0x0)) = 0xE0000000;
                t205 = *(int *)(((int)stk + 0));
                _builtin_prefetch((void *)t205);
                *(unsigned int *)(((int)stk + 0)) = (t205 + 0x20);
                *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
            }
            if ((t85 != 0) && (t215 = *(int *)((t43 + 0x0)), t216 = *(int *)((t44 + 0x0)), t217 = *(int *)((((((t47 << 2) << 2) << 2) + t48) + 0x0)), ((t215 & t216) & t217) == 0)) {
                *(unsigned int *)(((int)stk + 0)) = (FUN_8c269438(t43, t44, ((((t47 << 2) << 2) << 2) + t48), (*(int *)(((int)stk + 0))), (*(float *)(((int)stk + 52))), (*(float *)(((int)stk + 48))), (*(float *)(((int)stk + 24))), (*(float *)(((int)stk + 20))), (*(float *)(((int)stk + 32))), (*(float *)(((int)stk + 36))), u45));
            }
            t232 = *(int *)(((int)stk + 4));
            t233 = *(int *)(((int)stk + 60));
            *(unsigned int *)(((int)stk + 4)) = (t232 + t233);
            _builtin_prefetch((void *)((t232 + t233) + 0x6));
            t43 = t44;
            t42 = (t42 - 0x1);
            u45 = (-u45);
            *(float *)(((int)stk + 52)) = (*(float *)(((int)stk + 24)));
            t44 = ((((t47 << 2) << 2) << 2) + t48);
            *(float *)(((int)stk + 48)) = (*(float *)(((int)stk + 20)));
            *(float *)(((int)stk + 24)) = (*(float *)(((int)stk + 32)));
            *(float *)(((int)stk + 20)) = (*(float *)(((int)stk + 36)));
            if (t42 != 0) continue;
            break;
        }
        if ((*(int *)(((int)stk + 8))) != 0) {
            _builtin_prefetch((void *)(((((t47 << 2) << 2) << 2) + t48) + 0x20));
            u7 = ((((struct o4_float *)(((((t47 << 2) << 2) << 2) + t48)))->v));
            u6 = ((((struct o4_float *)((((((t47 << 2) << 2) << 2) + t48) + 0x4)))->v));
            u243 = (((struct o4_float *)(((((((t47 << 2) << 2) << 2) + t48) + 0x4) + 0x4)))->v);
            FUN_8c279f68((((int)stk + 0) + 0x4C), (((((t47 << 2) << 2) << 2) + t48) + 0x10), (((((t47 << 2) << 2) << 2) + t48) + 0x24), (*(int *)(((int)stk + 28))));
            if ((*(int *)((((((t47 << 2) << 2) << 2) + t48) + 0x20))) != 0) {
                t5 = ((((t47 << 2) << 2) << 2) + t48);
                t5 = (t5 + 0x30);
                FUN_8c27b876((*(int *)((t5 + 0x0))), (*(int *)((t5 + 0x4))), (((int)stk + 0) + 0x4C));
            }
            t5 = (FUN_8c27b774((((int)stk + 0) + 0x4C)));
            t254 = FUN_8c27b774((*(int *)(((int)stk + 12))));
            t255 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = ((t255 + 0x20) - 4);
            *(unsigned int *)((((t255 + 0x20) - 4) + 0x0)) = t254;
            t256 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t256 - 4);
            *(unsigned int *)(((t256 - 4) + 0x0)) = t5;
            t257 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t257 - 4);
            *(float *)(((t257 - 4) + 0x0)) = (*(float *)(((int)stk + 36)));
            t259 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t259 - 4);
            *(float *)(((t259 - 4) + 0x0)) = (*(float *)(((int)stk + 32)));
            t261 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t261 - 4);
            *(float *)(((t261 - 4) + 0x0)) = u243;
            t262 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t262 - 4);
            *(float *)(((t262 - 4) + 0x0)) = u6;
            t263 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t263 - 4);
            *(float *)(((t263 - 4) + 0x0)) = u7;
            t264 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t264 - 4);
            *(unsigned int *)(((t264 - 4) + 0x0)) = 0xF0000000;
            t265 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)t265);
            *(unsigned int *)(((int)stk + 0)) = (t265 + 0x20);
            *(unsigned int *)(((int)stk + 44)) = ((*(int *)(((int)stk + 44))) + ((*(int *)(((int)stk + 8))) + 0x1));
        }
        t276 = *(int *)(((int)stk + 56));
        *(unsigned int *)(((int)stk + 56)) = (t276 - 1);
        if ((t276 - 1) != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + (*(int *)(((int)stk + 44))));
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t4);
    return (*(int *)(((int)stk + 0)));
}
