/* Straight-line functions with calls and guards (batch gen_ie): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o80_float { char p[0x80]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
int FUN_8c02ed10(void);
int FUN_8c0b0910(int);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0b408c(int);
int FUN_8c0c78fc(int, int, float, float, float, float, float);
int FUN_8c0ea160(int, int);
int FUN_8c0ea1b8(void);
int FUN_8c1045cc(int);
int FUN_8c2766d4(int);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int jtTranslate(float, float, float);
int FUN_8c017518(int a4, int a5, int a6, int a7);
int FUN_8c024314(int a4);
int FUN_8c0176f0(int a4);
int FUN_8c015210(int a4);
int FUN_8c030958(int a4, int a5, int a6, int a7);
int FUN_8c014934(int a4);
int FUN_8c014fc4(int a4);
int FUN_8c016194(int a4);
int FUN_8c014b10(int a4);
int FUN_8c030980(int a4, int a5, int a6, int a7);
int FUN_8c0309a0(int a4, int a5, int a6, int a7);
void FUN_8c024310(void);

int FUN_8c017518(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = (((struct o6C_int *)(a4))->v);
    if ((int)t0 > (int)0x5) {
    } else {
        if ((int)t0 >= 0) {
            switch ((t0 << 2)) {
                case 0:
                {
                    (((struct o70_uint *)(a4))->v) = 0x0;
                    (((struct o7C_float *)(a4))->v) = 1.0f;
                    (((struct o80_float *)(a4))->v) = -0.0199999996f;
                    (((struct o84_uint *)(a4))->v) = 0x0;
                    (((struct o88_uint *)(a4))->v) = 0x1;
                    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    FUN_8c02ed10();
                }
                    break;
                case 4:
                {
                    (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) + ((((struct o80_float *)(a4))->v)));
                    if (0.0f > ((((struct o7C_float *)(a4))->v))) {
                        (((struct o7C_float *)(a4))->v) = 0.0f;
                        (((struct o74_uint *)(a4))->v) = 0x32;
                        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    }
                }
                    break;
                case 8:
                {
                    (((struct o88_uint *)(a4))->v) = 0x0;
                    (((struct o74_uint *)(a4))->v) = (((((struct o74_int *)(a4))->v)) - 1);
                    if ((int)((((struct o74_int *)(a4))->v)) < 0) {
                        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    }
                }
                    break;
                case 12:
                {
                    (((struct o7C_float *)(a4))->v) = 0.0f;
                    (((struct o80_float *)(a4))->v) = 0.0199999996f;
                    (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) + ((((struct o80_float *)(a4))->v)));
                    (((struct o84_uint *)(a4))->v) = 0x0;
                    (((struct o88_uint *)(a4))->v) = 0x1;
                    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                }
                    break;
                case 16:
                {
                    (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) + ((((struct o80_float *)(a4))->v)));
                    if (((((struct o7C_float *)(a4))->v)) > 1.0f) {
                        (((struct o7C_float *)(a4))->v) = 1.0f;
                        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    }
                }
                    break;
                default:
                {
                    FUN_8c0b408c(a4);
                }
                    break;
            }
        }
    }
    (((struct o78_uint *)(a4))->v) = (((((struct o78_int *)(a4))->v)) + 0x12C);
    t0 = _jtActionGet(0x1);
    if (t0 != 0) {
        (((struct oB0_uint *)(t0))->v) = ((((struct o84_int *)(a4))->v));
        (((struct oB4_uint *)(t0))->v) = ((((struct o88_int *)(a4))->v));
        (((struct oB8_float *)(t0))->v) = ((((struct o7C_float *)(a4))->v));
    }
    jtTranslate(0.0f, 0.0f, -7.5f);
    FUN_8c1045cc(((((struct o78_int *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    return (FUN_8c2766d4((a4 + 0x2C)));
}

int FUN_8c024314(int a4)
{
    register int t0;
    register int t3;
    register int t4;
    register int t2;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = 0xA;
    if ((int)t0 > (int)0xA) {
    } else {
        t2 = 0xA;
        if ((int)t0 >= 0) {
            switch ((t0 << 2)) {
                case 0:
                {
                    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    t0 = 0x6C;
                }
                    break;
                case 4:
                {
                    _jtActionSet(a4, 0x8C0244D4, 0x8C024614, 0x8C0244CC, 0x8C0244D0, 0x70, 0x11, 0x0);
                    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    t0 = 0x6C;
                }
                    break;
                case 8:
                {
                    t3 = _jtActionGet(0x11);
                    t4 = t3;
                    if (t3 == 0) {
                        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                        t4 = 0x6C;
                    }
                    t0 = t4;
                }
                    break;
                case 12:
                {
                    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    t0 = 0x6C;
                }
                    break;
                case 16:
                {
                    _jtActionSet(a4, 0x8C0246F0, 0x8C024878, 0x8C0246E4, 0x8C0246EC, 0x74, 0x12, 0x0);
                    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    t0 = 0x6C;
                }
                    break;
                case 20:
                {
                    t3 = _jtActionGet(0x12);
                    t4 = t3;
                    if (t3 == 0) {
                        if ((*(int *)0x8C10F0A8) != 0) {
                            (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                        } else {
                            (((struct o6C_uint *)(a4))->v) = 0x9;
                        }
                        t4 = 0x6C;
                    }
                    t0 = t4;
                }
                    break;
                case 24:
                {
                    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    t0 = 0x6C;
                }
                    break;
                case 28:
                {
                    _jtActionSet(a4, 0x8C02493C, 0x8C024AF8, 0x8C024930, 0x8C024938, 0x74, 0x13, 0x0);
                    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    t0 = 0x6C;
                }
                    break;
                case 32:
                {
                    t3 = _jtActionGet(0x13);
                    t4 = t3;
                    if (t3 == 0) {
                        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                        t4 = 0x6C;
                    }
                    t0 = t4;
                }
                    break;
                case 36:
                {
                    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    t0 = 0x6C;
                }
                    break;
                default:
                {
                    t0 = (FUN_8c0b408c(a4));
                }
                    break;
            }
            t2 = t0;
        }
        return t2;
    }
    return t1;
}

int FUN_8c0176f0(int a4)
{
    register float u3;
    register int t2;
    register float u7;
    register int t10;

    FUN_8c0b1288(0x8C1068E8, 0.0f, 0.0f, -3.0f);
    FUN_8c0b1234(0x8C183F78, 0x8C1068E8);
    t2 = (((struct o88_int *)(a4))->v);
    t10 = t2;
    if (t2 != 0) {
        u3 = (((struct o7C_float *)(a4))->v);
        u7 = (u3 * 255.0f);
        if ((u3 * 255.0f) > 2.14748365e+09f) {
            u7 = (((u3 * 255.0f)) + -4.2949673e+09f);
        }
        return (FUN_8c0c78fc((((int)u7 << 16) << 8), 0x60, 0.0f, 0.0f, 640.0f, 480.0f, -2.0f));
    }
    return t10;
}

int FUN_8c015210(int a4)
{
    int stk[19];
    register int t0;
    register int t15;
    register int t2;
    register int t1;
    int t10;

    t0 = _jtActionGet(0x8BD);
    t15 = t0;
    if (t0 == 0) {
        t1 = FUN_8c0ea1b8();
        t2 = FUN_8c0ea160(t1, ((int)stk + 0));
        t15 = t2;
        if (t2 != 0) {
            if (((*(int *)(((int)stk + 72))) & 0x2) != 0) {
                (((struct oA8_uint *)(a4))->v) = 0x8C015290;
            } else {
                if (((*(int *)0x8C2C6F30) != 0) && (t10 = *(int *)(((int)stk + 68)), t10 != -1)) {
                    (((struct oA8_uint *)(a4))->v) = 0x8C015290;
                } else {
                    (((struct oA8_uint *)(a4))->v) = 0x8C015450;
                }
            }
            return 0xA8;
        }
    }
    return t15;
}

int FUN_8c030958(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = (((struct o70_int *)(a4))->v);
    (((struct o4C_uint *)(a5))->v) = a4;
    (((struct o54_uint *)(a5))->v) = t0;
    t1 = *(int *)(((t0 << 2) + 0x8C176E74));
    t0 = t1;
    if (t1 != 0) {
        return (((int (*)(int, int, int, int))(t1))(a5, a5, a6, a7));
    }
    return t0;
}

int FUN_8c014934(int a4)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x10);
    t2 = t0;
    if (t0 == 0) {
        (((struct oA8_uint *)(a4))->v) = 0x8C014968;
        return (FUN_8c0b0910(0x0));
    }
    return t2;
}

int FUN_8c014fc4(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x222);
    t1 = t0;
    if (t0 == 0) {
        (((struct oA8_uint *)(a4))->v) = 0x8C014FF4;
        return 0xA8;
    }
    return t1;
}

int FUN_8c016194(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x21F);
    t1 = t0;
    if (t0 == 0) {
        (((struct oA8_uint *)(a4))->v) = 0x8C0161C4;
        return 0xA8;
    }
    return t1;
}

int FUN_8c014b10(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0xE);
    t1 = t0;
    if (t0 == 0) {
        (((struct oA8_uint *)(a4))->v) = 0x8C014B38;
        return 0xA8;
    }
    return t1;
}

int FUN_8c030980(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t3;

    t1 = *(int *)(((((((struct o54_int *)(a4))->v)) << 2) + 0x8C176E90));
    t3 = t1;
    if (t1 != 0) {
        return (((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7));
    }
    return t3;
}

int FUN_8c0309a0(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t3;

    t1 = *(int *)(((((((struct o54_int *)(a4))->v)) << 2) + 0x8C176EAC));
    t3 = t1;
    if (t1 != 0) {
        return (((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7));
    }
    return t3;
}

void FUN_8c024310(void)
{
    
}
