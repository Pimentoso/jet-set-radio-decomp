/* Straight-line functions with calls and guards (batch gen_ka): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o114_int { char p[0x114]; int v; };
struct o114_uint { char p[0x114]; unsigned int v; };
struct o118_int { char p[0x118]; int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o15C_int { char p[0x15C]; int v; };
struct o160_int { char p[0x160]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o174_int { char p[0x174]; int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o194_int { char p[0x194]; int v; };
struct o1E0_uint { char p[0x1E0]; unsigned int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1F0_float { char p[0x1F0]; float v; };
struct o204_int { char p[0x204]; int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o250_int { char p[0x250]; int v; };
struct o258_int { char p[0x258]; int v; };
struct o260_int { char p[0x260]; int v; };
struct o260_uint { char p[0x260]; unsigned int v; };
struct o264_int { char p[0x264]; int v; };
struct o264_uint { char p[0x264]; unsigned int v; };
struct o26C_int { char p[0x26C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int FUN_8c02d310(int, int);
int FUN_8c06e438(void);
int FUN_8c0748f4(int);
int FUN_8c074bc4(int);
int FUN_8c07563c(int, float);
int FUN_8c0759cc(int);
int FUN_8c076730(int);
int FUN_8c07689c(int);
int FUN_8c0793b0(int);
int FUN_8c089468(int, int, int, int, int);
int FUN_8c093e3c(int, float);
int FUN_8c0963fc(int, int, int, int, int);
int FUN_8c09643c(int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0c5808(int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c1046f0(int, int, int);
int FUN_8c23145c(void);
int FUN_8c23151e(void);
int FUN_8c2315d6(void);
int FUN_8c231660(int, int, int, int);
int FUN_8c2316e6(void);
int FUN_8c23ddbc(int, int, int, int, int, int, float);
int FUN_8c25d218(int, int, int, int, int, int, float);
float FUN_8c274194(int, int);
int FUN_8c2766d4(int);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27b774(int);
int FUN_8c27b7f6(int, int);
int FUN_8c27c50c(int);
extern void _builtin_prefetch(void *);
int _jtActionGet(int);
int njTranslateEx(int);
int FUN_8c25bcdc(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c23b914(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c07ccb4(int a4, float f4);
int FUN_8c093b50(int a4, float f4);
int FUN_8c077838(int a4, int a5, int a6, int a7);
int FUN_8c23178e(int a4, float f4);


int FUN_8c07ccb4(int a4, float f4)
{
    int stk[8];
    register int t119;
    register int t1;
    register int t9;
    register int t11;
    register int t16;
    register int t23;
    register int t51;
    register int t54;
    register int t66;
    register int t72;
    register int t95;
    register int t13;
    register int t25;
    register int t61;
    register int t26;
    register int t27;
    int t65;

    (((struct o0_uint *)0x8C2C7238)->v) = 0x1;
    FUN_8c07563c(a4, f4);
    t1 = (((struct oF8_int *)(a4))->v);
    (((struct oF8_uint *)(a4))->v) = (t1 - 1);
    if ((int)(t1 - 1) > 0) {
        t9 = *(int *)((((((struct o26C_int *)(a4))->v)) + 0x20));
        t119 = t9;
        if ((unsigned int)t9 >= (unsigned int)((((struct oF8_int *)(a4))->v))) {
            t11 = (((struct oA8_int *)(a4))->v);
            if ((t11 & 0x40000000) == 0) {
                t13 = *(int *)(((a4 + 0x6C) + 0x4));
                *(unsigned int *)(((((int)stk + 4) + 0xC) + 0x0)) = ((((struct o6C_int *)(a4))->v));
                *(unsigned int *)(((((int)stk + 4) + 0xC) + 0x4)) = t13;
                *(unsigned int *)(((((int)stk + 4) + 0xC) + 0x8)) = (*(int *)(((a4 + 0x6C) + 0x8)));
                t16 = *(int *)0x8C2C72F0;
                (((struct o10_float *)(((int)stk + 4)))->v) = (((((struct o10_float *)(((int)stk + 4)))->v)) + 10.0f);
                FUN_8c089468((((int)stk + 0) + 0x10), ((((t16 << 1) + t16) << 2) + 0x8C2C72F4), 0x2, ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)), (a4 + 0x194));
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x60000000);
                return 0xA8;
            } else {
                t119 = 0x20000000;
                if ((t11 & 0x20000000) == 0) {
                } else {
                    t23 = _jtActionGet(0x6A);
                    if (((((struct o194_int *)(a4))->v)) == 0) {
                        t25 = FUN_8c06e438();
                        if ((t25 != 0) && ((t26 = (((struct o70_int *)(t23))->v), t26 != 1) || (t27 = (((struct o10C_int *)(t23))->v), t27 == 0))) {
                            (((struct o4_uint *)0x8C2C7238)->v) = 0x1;
                            return 0x1;
                        } else {
                            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xDFFFFFFF);
                            return 0xA8;
                        }
                    } else {
                        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xDFFFFFFF);
                        return 0xA8;
                    }
                }
            }
        }
    } else {
        t51 = (((struct oA8_int *)(a4))->v);
        if ((t51 & 0x80000000) == 0) {
            t54 = (((struct oD0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v);
            t119 = (t54 & 0x2);
            if ((t54 & 0x2) == 0) {
                (((struct oA8_uint *)(a4))->v) = (t51 & 0xFFFFFFFD);
                (((struct oCC_uint *)(a4))->v) = 0x15;
                (((struct oF8_uint *)(a4))->v) = 0x0;
                return 0xF8;
            }
        } else {
            t61 = *(int *)(((a4 + 0x6C) + 0x4));
            *(unsigned int *)((((int)stk + 4) + 0x0)) = ((((struct o6C_int *)(a4))->v));
            *(unsigned int *)((((int)stk + 4) + 0x4)) = t61;
            *(unsigned int *)((((int)stk + 4) + 0x8)) = (*(int *)(((a4 + 0x6C) + 0x8)));
            (((struct o4_float *)(((int)stk + 4)))->v) = ((*(float *)(((int)stk + 8))) + 10.0f);
            if ((((((struct o114_int *)(a4))->v)) != 1) && (t65 = (((struct oA8_int *)(a4))->v), (t65 & 0x20000000) != 0)) {
                t66 = *(int *)0x8C2C72F0;
                FUN_8c089468((((int)stk + 0) + 0x4), ((((t66 << 1) + t66) << 2) + 0x8C2C72F4), 0x1, ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)), 0x0);
            } else {
                t72 = *(int *)0x8C2C72F0;
                FUN_8c089468((((int)stk + 0) + 0x4), ((((t72 << 1) + t72) << 2) + 0x8C2C72F4), 0x0, ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)), 0x0);
                (((struct o114_uint *)(a4))->v) = 0x0;
            }
            if (((((struct o118_int *)(a4))->v)) == (*(int *)((((((struct o26C_int *)(a4))->v)) + 0xC)))) {
                (((struct o204_uint *)(a4))->v) = 0x17;
                (((struct o1E0_uint *)(a4))->v) = (*(int *)0x8C1B7DA8);
                (((struct o1F0_float *)(a4))->v) = 0.0f;
                (((struct o1E4_float *)(a4))->v) = 0.0f;
                if (((((struct o264_int *)(a4))->v)) == 0) {
                    (((struct o264_uint *)(a4))->v) = (FUN_8c09643c(a4, (a4 + 0x6C), 0x7000D));
                }
            }
            t95 = (((struct o118_int *)(a4))->v);
            (((struct o118_uint *)(a4))->v) = (t95 - 1);
            if ((int)(t95 - 1) <= 0) {
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0x7FFFFFFF);
                (((struct o118_uint *)(a4))->v) = (*(int *)((((((struct o26C_int *)(a4))->v)) + 0xC)));
                (((struct oF8_uint *)(a4))->v) = (*(int *)((((((struct o26C_int *)(a4))->v)) + 0x1C)));
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0x9FFFFFFF);
                return 0xA8;
            } else {
                (((struct oF8_uint *)(a4))->v) = (*(int *)((((((struct o26C_int *)(a4))->v)) + 0x14)));
                return 0xF8;
            }
        }
    }
    return t119;
}

int FUN_8c093b50(int a4, float f4)
{
    int stk[5];
    register int t101;
    register int t4;
    register int t14;
    register int t16;
    register int t18;
    register int t25;
    register int t54;
    register int t60;
    register int t77;
    register int t1;
    register int t27;
    register int t28;
    register int t29;
    int t53;

    t1 = *(int *)(((a4 + 0x6C) + 0x4));
    *(unsigned int *)((((int)stk + 4) + 0x0)) = ((((struct o6C_int *)(a4))->v));
    *(unsigned int *)((((int)stk + 4) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 4) + 0x8)) = (*(int *)(((a4 + 0x6C) + 0x8)));
    (((struct o0_uint *)0x8C2C7238)->v) = 0x1;
    FUN_8c093e3c(a4, f4);
    t4 = (((struct oDC_int *)(a4))->v);
    (((struct oDC_uint *)(a4))->v) = (t4 - 1);
    if ((int)(t4 - 1) > 0) {
        t14 = *(int *)((((((struct o80_int *)(((((struct o160_int *)(a4))->v))))->v)) + 0x20));
        t101 = t14;
        if ((unsigned int)t14 >= (unsigned int)((((struct oDC_int *)(a4))->v))) {
            t16 = (((struct oA8_int *)(a4))->v);
            if ((t16 & 0x40000000) == 0) {
                t18 = *(int *)0x8C2C72F0;
                (((struct o4_float *)(((int)stk + 4)))->v) = (((((struct o4_float *)(((int)stk + 4)))->v)) + 10.0f);
                FUN_8c089468((((int)stk + 0) + 0x4), ((((t18 << 1) + t18) << 2) + 0x8C2C72F4), 0x2, ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o15C_int *)(a4))->v))))->v))))->v)), (a4 + 0x108));
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x60000000);
                return 0xA8;
            } else {
                t101 = 0x20000000;
                if ((t16 & 0x20000000) != 0) {
                    t25 = _jtActionGet(0x6A);
                    if (((((struct o108_int *)(a4))->v)) == 0) {
                        t27 = FUN_8c06e438();
                        if ((t27 != 0) && ((t28 = (((struct o70_int *)(t25))->v), t28 != 1) || (t29 = (((struct o10C_int *)(t25))->v), t29 == 0))) {
                            (((struct o4_uint *)0x8C2C7238)->v) = 0x1;
                            return 0x1;
                        } else {
                            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xDFFFFFFF);
                            return 0xA8;
                        }
                    } else {
                        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xDFFFFFFF);
                        return 0xA8;
                    }
                }
            }
        }
    } else {
        t101 = 0x40000;
        if ((((((struct oA8_int *)(a4))->v)) & 0x40000) == 0) {
        } else {
            (((struct o14C_uint *)(a4))->v) = 0x2;
            (((struct o4_float *)(((int)stk + 4)))->v) = ((*(float *)(((int)stk + 8))) + 10.0f);
            if ((((((struct oE0_int *)(a4))->v)) != 1) && (t53 = (((struct oA8_int *)(a4))->v), (t53 & 0x20000000) != 0)) {
                (((struct o148_uint *)(a4))->v) = 0x0;
                t54 = *(int *)0x8C2C72F0;
                FUN_8c089468((((int)stk + 0) + 0x4), ((((t54 << 1) + t54) << 2) + 0x8C2C72F4), 0x1, ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o15C_int *)(a4))->v))))->v))))->v)), 0x0);
            } else {
                (((struct o148_uint *)(a4))->v) = 0x0;
                t60 = *(int *)0x8C2C72F0;
                FUN_8c089468((((int)stk + 0) + 0x4), ((((t60 << 1) + t60) << 2) + 0x8C2C72F4), 0x0, ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o15C_int *)(a4))->v))))->v))))->v)), 0x0);
                (((struct oE0_uint *)(a4))->v) = 0x0;
            }
            if (((((struct o174_int *)(a4))->v)) == 0) {
                *(int *)((int)stk + 0) = 0x1;
                (((struct o174_uint *)(a4))->v) = (FUN_8c0963fc(a4, (a4 + 0x6C), ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o15C_int *)(a4))->v))))->v))))->v)), 0x4, 0x1));
            }
            t77 = (((struct oE4_int *)(a4))->v);
            (((struct oE4_uint *)(a4))->v) = (t77 - 1);
            if ((int)(t77 - 1) <= 0) {
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0x7FFFFFFF);
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFFFFFD);
                (((struct oCC_uint *)(a4))->v) = 0x5;
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFBFFFF);
                (((struct oDC_uint *)(a4))->v) = 0x0;
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0x9FFFFFFF);
                return 0xA8;
            } else {
                (((struct oDC_uint *)(a4))->v) = (*(int *)((((((struct o80_int *)(((((struct o160_int *)(a4))->v))))->v)) + 0x14)));
                return 0xDC;
            }
        }
    }
    return t101;
}

int FUN_8c077838(int a4, int a5, int a6, int a7)
{
    int t0;
    int t2;
    register int t3;
    register int t4;

    t3 = (((struct oA8_int *)(a4))->v);
    t4 = (t3 & 0x20);
    if ((t3 & 0x20) != 0) {
    } else {
        t3 = (((struct o260_int *)(a4))->v);
        if (t3 != 0) {
            if (((((struct oA8_int *)(t3))->v)) != 0) {
                FUN_8c0b408c(t3);
                (((struct o260_uint *)(a4))->v) = 0x0;
            } else {
                FUN_8c02d310(t3, (a4 + 0x6C));
            }
        }
        t3 = (((struct o264_int *)(a4))->v);
        if (t3 != 0) {
            if (((((struct oA8_int *)(t3))->v)) != 0) {
                FUN_8c0b408c(t3);
                (((struct o264_uint *)(a4))->v) = 0x0;
            } else {
                FUN_8c02d310(t3, (a4 + 0x6C));
            }
        }
        (((struct oA0_float *)(a4))->v) = (FUN_8c274194((a4 + 0x6C), (((((struct oF4_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)) + 0xB8)));
        t3 = (((struct oA8_int *)(a4))->v);
        if ((t3 & 0x10000) != 0) {
            (((struct oA8_uint *)(a4))->v) = (t3 & 0xFFFEFFFF);
            if (((((((struct oA8_int *)(a4))->v)) & 0x80000000) == 0) && (t0 = (((struct oCC_int *)(a4))->v), t0 != 16)) {
                (((struct oCC_uint *)(a4))->v) = 0x9;
                if (((((struct o84_float *)(a4))->v)) != 0.0f) {
                    (((struct o204_uint *)(a4))->v) = 0x2;
                } else {
                    (((struct o204_uint *)(a4))->v) = 0x3;
                }
            }
        }
        FUN_8c0748f4(a4);
        FUN_8c0759cc(a4);
        t0 = ((int (*)(int, int, int, int))((*(int *)((((((struct o258_int *)(a4))->v)) + (((((struct oCC_int *)(a4))->v)) << 2))))))(a4, a5, a6, a7);
        FUN_8c076730(a4);
        if (((((struct o204_int *)(a4))->v)) != 6) {
            FUN_8c07689c(a4);
        }
        if (((((struct oCC_int *)(a4))->v)) != 6) {
            (((struct oA4_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
        }
        t0 = (((struct o170_int *)(a4))->v);
        if (((int)t0 >= 0) && (t4 = (((struct oCC_int *)(a4))->v), t4 != 16)) {
            *(unsigned int *)(((((((struct oF4_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)) + 0x800) + (t0 << 2))) = 0x0;
            (((struct o170_uint *)(a4))->v) = 0xFFFFFFFF;
        }
        FUN_8c27a9f8();
        njTranslateEx((a4 + 0x6C));
        FUN_8c1045cc(((((struct oA4_int *)(a4))->v)));
        if ((((((struct o204_int *)(a4))->v)) != 6) && (t2 = (((struct oCC_int *)(a4))->v), t2 != 16)) {
        } else {
            FUN_8c1045a0((-((((struct o78_int *)(a4))->v))));
            FUN_8c1045f8((-((((struct o80_int *)(a4))->v))));
            if (((((struct o204_int *)(a4))->v)) == 6) {
                FUN_8c1046f0(0x8C1B8AF0, (a4 + 0x128), 0x3);
            } else {
                FUN_8c0793b0(a4);
            }
        }
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
        FUN_8c2766d4((a4 + 0x2C));
        t0 = (((struct o250_int *)(a4))->v);
        if (t0 != 0) {
            t4 = ((int (*)(int, int, int, int))(t0))(a4, a5, a6, a7);
        } else {
            FUN_8c074bc4(a4);
        }
        FUN_8c27a8a0();
        t0 = (((struct oA8_int *)(a4))->v);
        t4 = (t0 & 0x1);
        if ((t0 & 0x1) == 0) {
            return (FUN_8c0c5808((a4 + 0x6C)));
        }
    }
    return t4;
}

