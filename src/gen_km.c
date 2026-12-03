/* Straight-line functions with calls and guards (batch gen_km): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o108_int { char p[0x108]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o144_int { char p[0x144]; int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o1A4_int { char p[0x1A4]; int v; };
struct o1A8_int { char p[0x1A8]; int v; };
struct o1AC_int { char p[0x1AC]; int v; };
struct o1B0_int { char p[0x1B0]; int v; };
struct o1B0_uint { char p[0x1B0]; unsigned int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1B4_uint { char p[0x1B4]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6F4_int { char p[0x6F4]; int v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o77_uchar { char p[0x77]; unsigned char v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o80_int { char p[0x80]; int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC6_short { char p[0xC6]; short v; };
struct oC6_ushort { char p[0xC6]; unsigned short v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oF4_int { char p[0xF4]; int v; };
int FUN_8c018758(int);
int FUN_8c01b398(int, int, int);
int FUN_8c020ecc(int);
int FUN_8c020f84(int, int, float);
int FUN_8c020fb0(int);
int FUN_8c02d310(int, int);
int FUN_8c04ef14(int);
int FUN_8c04f140(int);
int FUN_8c059c18(int);
int FUN_8c06e4d0(int);
int FUN_8c070190(int, int);
int FUN_8c0a5700(int);
int FUN_8c0a84b8(int);
int FUN_8c0a9160(int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b7238(int, int, int, int, int, float);
int FUN_8c0b77cc(int, int, int, int, int, float);
int FUN_8c0c2ee4(void);
int FUN_8c0c321c(int);
int FUN_8c0c323c(int, float);
int FUN_8c0c54f0(int);
int FUN_8c0c5844(int, int);
int FUN_8c0e6e40(void);
int FUN_8c0f0940(int, int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c261658(int, int, int, int);
int FUN_8c2619d8(int, int, int, int, float);
float FUN_8c274194(int, int);
int FUN_8c2766d4(int);
int FUN_8c276700(int, int, int, int);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27b774(int);
extern void _builtin_prefetch(void *);
int _jtActionGet(int);
int jtZeroMemory(int, int);
int njCalcVector(int, int, int);
int njTranslateEx(int);
int njUnitVector(int);
int syMalloc(int);
int FUN_8c247248(int a4, int a5, int a6, int a7);
int FUN_8c240a30(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);
int FUN_8c0a65f0(int a4, int a5, int a6, int a7);
int FUN_8c0e61d4(int a4);
int FUN_8c0bdc1c(int a4, int a5);


int FUN_8c0a65f0(int a4, int a5, int a6, int a7)
{
    int t1;
    register int t4;
    register int t2;
    register int t3;

    t2 = (((struct o6C_int *)(a4))->v);
    t3 = (((struct oD0_int *)(t2))->v);
    t4 = (t3 & 0x20);
    if ((t3 & 0x20) != 0) {
    } else {
        t3 = (((struct o1B0_int *)(a4))->v);
        if (t3 != 0) {
            if (((((struct oA8_int *)(t3))->v)) != 0) {
                FUN_8c0b408c(t3);
                (((struct o1B0_uint *)(a4))->v) = 0x0;
            } else {
                FUN_8c02d310(t3, (t2 + 0x6C));
            }
        }
        t2 = (((struct o1B4_int *)(a4))->v);
        if (t2 != 0) {
            if (((((struct oA8_int *)(t2))->v)) != 0) {
                FUN_8c0b408c(t2);
                (((struct o1B4_uint *)(a4))->v) = 0x0;
            } else {
                FUN_8c02d310(t2, (((((struct o6C_int *)(a4))->v)) + 0x6C));
            }
        }
        t2 = (((struct o6C_int *)(a4))->v);
        (((struct oA0_float *)(((((struct o6C_int *)(a4))->v))))->v) = (FUN_8c274194((t2 + 0x6C), (((((struct oF4_int *)(t2))->v)) + 0xB8)));
        t2 = ((int (*)(int, int, int, int))((*(int *)((((unsigned char)(unsigned char)(*(signed char *)(((a4 + 0x70) + 0x0))) << 2) + 0x8C1CAC38)))))(a4, a5, a6, a7);
        FUN_8c0a5700(a4);
        t2 = (((struct o6C_int *)(a4))->v);
        t3 = (((struct oD0_int *)(t2))->v);
        t4 = (t3 & 0x100);
        if ((t3 & 0x100) != 0) {
        } else {
            t3 = *(signed char *)(((a4 + 0x70) + 0x0));
            if (((unsigned int)(unsigned char)(unsigned char)t3 >= (unsigned int)0x2) && ((unsigned int)0xF >= (unsigned int)(unsigned char)(unsigned char)t3)) {
                FUN_8c0f0940((t2 + 0x6C), 0x1);
                t2 = (((struct o6C_int *)(a4))->v);
                t3 = (((struct o108_int *)(t2))->v);
                if ((t3 != 0) && (t4 = (((struct o14C_int *)(t3))->v), t4 != 0)) {
                    (((struct oD0_uint *)(t2))->v) = (((((struct oD0_int *)(t2))->v)) | 0x2000);
                }
            }
            FUN_8c27a9f8();
            njTranslateEx((((((struct o6C_int *)(a4))->v)) + 0x6C));
            FUN_8c1045cc(((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)));
            FUN_8c1045a0((-((((struct o78_int *)(((((struct o6C_int *)(a4))->v))))->v))));
            FUN_8c1045f8((-((((struct o80_int *)(((((struct o6C_int *)(a4))->v))))->v))));
            *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
            FUN_8c2766d4((a4 + 0x2C));
            t4 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
            if ((t4 & 0x1000000) == 0) {
                if ((unsigned char)(unsigned char)(*(signed char *)(((a4 + 0x70) + 0x0))) == 9) {
                    FUN_8c0b77cc(((((struct o1A4_int *)(a4))->v)), 0x0, 0x0, (*(int *)((a4 + 0x4))), 0x0, 0.0f);
                    FUN_8c06e4d0(((((struct o1A8_int *)(a4))->v)));
                } else {
                    if ((t4 & 0x400000) != 0) {
                        FUN_8c0a84b8(a4);
                        t4 = ((int (*)(int, int, int, int))((*(int *)((((unsigned char)(unsigned char)(*(signed char *)(((a4 + 0x77) + 0x0))) << 2) + 0x8C1CAC84)))))(a4, a5, a6, a7);
                    } else {
                        t4 = FUN_8c0a9160(a4);
                        if (t4 != 0) {
                            t4 = (((struct o6C_int *)(a4))->v);
                            (((struct oD0_uint *)(t4))->v) = (((((struct oD0_int *)(t4))->v)) | 0x400000);
                            (((struct o77_uchar *)(a4))->v) = 0x0;
                        }
                    }
                    FUN_8c0b77cc(((((struct o1A8_int *)(a4))->v)), ((((struct o144_int *)(a4))->v)), 0x0, (*(int *)((a4 + 0x4))), 0x0, 0.0f);
                    FUN_8c06e4d0(((((struct o1A4_int *)(a4))->v)));
                }
                t4 = (((struct o108_int *)(((((struct o6C_int *)(a4))->v))))->v);
                if ((t4 != 0) && (t1 = (((struct o14C_int *)(t4))->v), t1 == 0)) {
                    FUN_8c0c54f0(t4);
                    FUN_8c0c5844(((((struct o108_int *)(((((struct o6C_int *)(a4))->v))))->v)), 0x0);
                }
                t4 = (((struct o6C_int *)(a4))->v);
                FUN_8c070190((t4 + 0x6C), ((((struct oC0_int *)(t4))->v)));
            } else {
                FUN_8c0b77cc(((((struct o1A4_int *)(a4))->v)), 0x0, 0x0, (*(int *)((a4 + 0x4))), 0x0, 0.0f);
                FUN_8c0b77cc(((((struct o1A8_int *)(a4))->v)), 0x0, 0x0, (*(int *)((a4 + 0x4))), 0x0, 0.0f);
                FUN_8c0b7238(((((struct o1AC_int *)(a4))->v)), 0x0, 0x0, (*(int *)((a4 + 0x4))), 0x0, 0.0f);
            }
            FUN_8c27a8a0();
            t4 = (((struct oC6_short *)(a4))->v);
            if ((int)(short)t4 > 0) {
                (((struct oC6_ushort *)(a4))->v) = (t4 - 1);
            }
            t4 = 0x8C0A6944;
            if (500.0f > ((((struct oA0_float *)(((((struct o6C_int *)(a4))->v))))->v))) {
                return (FUN_8c0b3e84(a4, 0x8C0A6C08, 0x8C0A6A24, 0x8C0A6BC8, 0x7C));
            }
        }
    }
    return t4;
}

int FUN_8c0e61d4(int a4)
{
    int t0;
    int t1;
    register int t2;
    register int t4;
    register int t3;
    float u0;

    t2 = (((struct o6F4_int *)(a4))->v);
    t3 = _jtActionGet(0x6A);
    if (t3 != 0) {
        FUN_8c0c321c((t3 + 0xB8));
        FUN_8c0c323c((t3 + 0xD0), ((((struct oDC_float *)(t3))->v)));
    }
    FUN_8c0c2ee4();
    FUN_8c059c18(a4);
    if (((((struct o4_int *)0x8C2FE7F8)->v)) != 0) {
        if (((*(int *)((t2 + 0x8))) & 0x1) != 0) {
            t4 = FUN_8c0e6e40();
            if ((int)t4 < 0) {
                FUN_8c01b398(0x8C1D261C, 0x8C1D2628, 0x1);
                (((struct o0_uint *)0x8C2FE7F8)->v) = (((((struct o0_int *)0x8C2FE7F8)->v)) + 0x1);
                *(unsigned int *)((t2 + 0x8)) = (((unsigned int)(*(int *)((t2 + 0x8))) >> 2) << 2);
                (((struct o4_uint *)0x8C2FE7F8)->v) = 0x0;
            } else {
                FUN_8c04ef14(0x5A);
                FUN_8c0b408c((*(int *)((t2 + 0x4))));
                *(unsigned int *)((t2 + 0x4)) = 0x0;
                *(unsigned int *)((t2 + 0x8)) = ((*(int *)((t2 + 0x8))) | 0x1);
            }
        } else {
            FUN_8c04ef14(0x5A);
            FUN_8c0b408c((*(int *)((t2 + 0x4))));
            *(unsigned int *)((t2 + 0x4)) = 0x0;
            *(unsigned int *)((t2 + 0x8)) = ((*(int *)((t2 + 0x8))) | 0x1);
        }
    } else {
        t4 = (((struct o0_int *)0x8C2FE7F8)->v);
        if ((t4 == 3) && (t0 = *(int *)((t2 + 0x8)), (t0 & 0x2) == 0)) {
            FUN_8c04f140(0x5A);
            *(unsigned int *)((t2 + 0x8)) = ((*(int *)((t2 + 0x8))) | 0x2);
        } else {
            if ((t4 == 5) && (t1 = *(int *)((t2 + 0x8)), (t1 & 0x2) == 0)) {
                t0 = _jtActionGet(0x956);
                if (t0 == 0) {
                    FUN_8c04f140(0x67);
                    *(unsigned int *)((t2 + 0x8)) = ((*(int *)((t2 + 0x8))) | 0x2);
                }
            } else {
                if (t4 == 6) {
                    FUN_8c04ef14(0x67);
                    (((struct o0_uint *)0x8C2FE7F8)->v) = (((((struct o0_int *)0x8C2FE7F8)->v)) + 0x1);
                } else {
                    if (t4 == 7) {
                        t0 = FUN_8c0e6e40();
                        if ((int)t0 < 0) {
                            (((struct o6C_uint *)((_jtActionGet(0x19))))->v) = 0x5;
                            FUN_8c018758(0x1);
                            (((struct o0_uint *)0x8C2FE7F8)->v) = (((((struct o0_int *)0x8C2FE7F8)->v)) + 0x1);
                        }
                    }
                }
            }
        }
    }
    t0 = *(int *)((t2 + 0xC));
    if (((unsigned int)t0 <= (unsigned int)0x4) && ((int)t0 >= 0)) {
        t1 = 0;
        switch ((t0 << 2)) {
            case 0:
            {
                if (((*(int *)0x8C2EB698) == 0) && (u0 = (((struct oBC_float *)(t3))->v), -100.0f > u0)) {
                    *(unsigned int *)((t2 + 0xC)) = 0x1;
                }
            }
                break;
            case 4:
            {
                *(unsigned int *)((t2 + 0x10)) = (FUN_8c020ecc(a4));
                FUN_8c020f84((*(int *)((t2 + 0x10))), 0xFF000000, 0.0480000004f);
                *(unsigned int *)((t2 + 0xC)) = 0x2;
                t1 = 1;
            }
                break;
            case 8:
            {
                t1 = 1;
            }
                break;
            case 12:
            {
                FUN_8c01b398(0x8C1D2610, 0x0, 0x1);
                FUN_8c020f84((*(int *)((t2 + 0x10))), 0xFF000000, -0.0480000004f);
                *(unsigned int *)((t2 + 0xC)) = 0x4;
                t1 = 2;
            }
                break;
            default:
            {
                t1 = 2;
            }
                break;
        }
        if (t1 == 1) {
            t0 = FUN_8c020fb0((*(int *)((t2 + 0x10))));
            if (t0 == 0) {
                *(unsigned int *)((t2 + 0xC)) = 0x3;
                FUN_8c01b398(0x8C1D2610, 0x0, 0x1);
                FUN_8c020f84((*(int *)((t2 + 0x10))), 0xFF000000, -0.0480000004f);
                *(unsigned int *)((t2 + 0xC)) = 0x4;
                t1 = 2;
            }
        }
        if (t1 == 2) {
            t0 = FUN_8c020fb0((*(int *)((t2 + 0x10))));
            if (t0 == 0) {
                *(unsigned int *)((t2 + 0xC)) = 0x0;
                FUN_8c0b408c((*(int *)((t2 + 0x10))));
                *(unsigned int *)((t2 + 0x10)) = 0x0;
            }
        }
    }
    t0 = *(int *)((t2 + 0x4));
    if (t0 != 0) {
        (((struct o75_uchar *)(t0))->v) = 0x4;
        if ((t3 != 0) && ((int)0x4 > (int)0x0)) {
            t0 = 0x8C1D2634;
            t1 = 0x0;
            t4 = 0x0;
            for (;;) {
                *(float *)(((0x8C1D2638 + t1) + 0x0)) = ((((struct oBC_float *)(t3))->v));
                u0 = FUN_8c274194((t3 + 0xB8), t0);
                if (350.0f > u0) {
                    break;
                }
                t4 = (t4 + 0x1);
                t1 = (t1 + 0xC);
                t0 = (t0 + 0xC);
                if ((int)0x4 <= (int)t4) {
                    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
                    FUN_8c2766d4((a4 + 0x2C));
                    return 0xFFFFFFFF;
                }
            }
            (((struct o75_uchar *)((*(int *)((t2 + 0x4)))))->v) = t4;
        }
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    return 0xFFFFFFFF;
}

int FUN_8c0bdc1c(int a4, int a5)
{
    int stk[9];
    register int t34;
    register int t36;
    register int t37;
    register int t35;
    register int t3;
    register int t4;
    register int t2;
    register int t28;
    register int t38;
    register int t43;
    register int t44;
    register int t52;
    register int t53;
    register int t61;
    register int t25;
    register int t1;
    register int t26;
    register int t39;
    register int t50;
    register int t62;
    register int t29;
    register int t40;
    register int t41;
    register int t49;
    register int t59;
    register int t69;
    register int t0;
    register int t82;
    register int t31;
    register int t32;
    register int t70;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = *(int *)((a4 + 0x0));
    t25 = (((a5 << 2) << 2) + 0x8);
    if ((unsigned int)a5 > (unsigned int)0x0) {
        t1 = 0x0;
        t2 = t0;
        t3 = a4;
        t4 = (((a5 << 2) << 2) + 0x8);
        for (;;) {
            if ((*(int *)((t2 + 0xC))) != 0) {
                t3 = (*(int *)((a4 + 0x4)));
                t4 = (t4 + (((t3 << 1) + t3) << 2));
            }
            if ((*(int *)((t2 + 0x10))) != 0) {
                t3 = (*(int *)((a4 + 0x4)));
                t4 = (t4 + (((t3 << 1) + t3) << 2));
            }
            if ((*(int *)((t2 + 0x14))) != 0) {
                t3 = (*(int *)((a4 + 0x4)));
                t4 = (t4 + (((t3 << 1) + t3) << 2));
            }
            t1 = (t1 + 0x1);
            t2 = (t2 + 0x18);
            if ((unsigned int)(*(int *)(((int)stk + 0))) <= (unsigned int)t1) {
                break;
            }
        }
        t25 = t4;
    }
    t26 = syMalloc(t25);
    *(unsigned int *)(((int)stk + 12)) = t26;
    t82 = 0x0;
    if (t26 != 0) {
        jtZeroMemory(t26, t25);
        t28 = *(int *)(((int)stk + 12));
        *(unsigned short *)((t28 + 0x0)) = 0x7;
        t29 = *(int *)((a4 + 0x4));
        *(unsigned short *)((t28 + 0x2)) = t29;
        *(unsigned int *)(((int)stk + 4)) = 0x0;
        *(unsigned int *)(((int)stk + 8)) = (*(int *)((a4 + 0x0)));
        t31 = *(int *)(((int)stk + 4));
        t32 = *(int *)(((int)stk + 0));
        *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x4)) = (t28 + 0x8);
        if ((unsigned int)t32 > (unsigned int)t31) {
            t34 = t29;
            t35 = (t28 + 0x8);
            t36 = ((a5 << 2) << 2);
            t37 = ((t28 + 0x8) + ((a5 << 2) << 2));
            for (;;) {
                t38 = *(int *)(((int)stk + 8));
                t39 = *(int *)((t38 + 0x0));
                t40 = *(int *)((t38 + 0x4));
                t41 = *(int *)((t38 + 0x8));
                t49 = t39;
                t50 = t38;
                if (t39 != 0) {
                    t34 = (*(int *)((t35 + 0x0)));
                    t36 = 0x0;
                    t34 = (t34 | 0x1);
                    *(unsigned int *)((t35 + 0x0)) = t34;
                    *(unsigned int *)((t35 + 0x4)) = t37;
                    t43 = t38;
                    t44 = t39;
                    for (;;) {
                        t34 = (*(int *)((a4 + 0x4)));
                        if ((unsigned int)t34 <= (unsigned int)t36) {
                            break;
                        }
                        t34 = 0x8C27A488;
                        t34 = (FUN_8c27a488(t37, (t44 + 0x4), 0xC));
                        t34 = (*(int *)((t44 + 0x10)));
                        t43 = t36;
                        t43 = (t43 + 0x1);
                        if (t43 == t34) {
                            t44 = (t44 + 0x10);
                        }
                        t36 = (t36 + 0x1);
                        t37 = (t37 + 0xC);
                    }
                    t49 = t44;
                    t50 = t43;
                }
                t59 = t50;
                if (t40 != 0) {
                    t34 = (*(int *)((t35 + 0x0)));
                    t36 = 0x0;
                    t34 = (t34 | 0x2);
                    *(unsigned int *)((t35 + 0x0)) = t34;
                    *(unsigned int *)((t35 + 0x8)) = t37;
                    t52 = t50;
                    t53 = t40;
                    for (;;) {
                        t34 = (*(int *)((a4 + 0x4)));
                        if ((unsigned int)t34 <= (unsigned int)t36) {
                            break;
                        }
                        t34 = (FUN_8c27a488(t37, (t53 + 0x4), 0xC));
                        t34 = (*(int *)((t53 + 0x10)));
                        t52 = t36;
                        t52 = (t52 + 0x1);
                        if (t52 == t34) {
                            t53 = (t53 + 0x10);
                        }
                        t36 = (t36 + 0x1);
                        t37 = (t37 + 0xC);
                    }
                    t59 = t52;
                }
                if (t41 != 0) {
                    t34 = (*(int *)((t35 + 0x0)));
                    t36 = 0x0;
                    t34 = (t34 | 0x4);
                    *(unsigned int *)((t35 + 0x0)) = t34;
                    *(unsigned int *)((t35 + 0xC)) = t37;
                    t61 = t59;
                    t62 = t41;
                    for (;;) {
                        t34 = (*(int *)((a4 + 0x4)));
                        if ((unsigned int)t34 <= (unsigned int)t36) {
                            break;
                        }
                        t34 = (FUN_8c27a488(t37, (t49 + 0x4), 0xC));
                        t34 = (*(int *)((t62 + 0x10)));
                        t61 = t36;
                        t61 = (t61 + 0x1);
                        if (t61 == t34) {
                            t62 = (t62 + 0x10);
                        }
                        t36 = (t36 + 0x1);
                        t37 = (t37 + 0xC);
                    }
                }
                t69 = *(int *)(((int)stk + 4));
                t35 = (t35 + 0x10);
                *(unsigned int *)(((int)stk + 4)) = (t69 + 0x1);
                t70 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x18);
                if ((unsigned int)t70 <= (unsigned int)(t69 + 0x1)) {
                    break;
                }
            }
        }
        return (*(int *)(((int)stk + 12)));
    }
    return t82;
}
