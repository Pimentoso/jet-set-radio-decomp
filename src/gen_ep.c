/* Straight-line functions with calls and guards (batch gen_ep): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o168_int { char p[0x168]; int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o1E4_int { char p[0x1E4]; int v; };
struct o220_int { char p[0x220]; int v; };
struct o220_uint { char p[0x220]; unsigned int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct o90_float { char p[0x90]; float v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA8_float { char p[0xA8]; float v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oD_uchar { char p[0xD]; unsigned char v; };
struct oF_uchar { char p[0xF]; unsigned char v; };
float FUN_8c0b2f50(int, int);
int FUN_8c0b2f70(int, int, int);
float FUN_8c0b2fec(float, float, float);
int FUN_8c0b401c(int, int);
int FUN_8c0b40ac(int);
int FUN_8c0b40ec(int);
int FUN_8c0b4228(int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
float FUN_8c272f90(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
float FUN_8c27cc70(int);
int _jtActionGet(int);
int jtArcTan(float, float);
int jtCalcPoint(int, int);
int njTranslateEx(int);
int sdHostCmdSet(int, int, int);
int sdPstmCalcHzToBaseNote(int, int, float);
int sdSysErrTrap(int, int, int, int);
int sdPstmPlay(int a4, int a5, int a6, int a7);
int FUN_8c0b35d4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c020068(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c01fc18(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int sdPstmPlay(int a4, int a5, int a6, int a7)
{
    int stk[5];

    register int R1;
    register int R2;
    register int R3;
    register float F4;
    register int T_;
    register int FPUL_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_9 = a4;
    v0_0 = a5;
    v0_1 = a6;
    *(unsigned int *)(((int)stk + 12)) = v0_9;
    *(unsigned int *)(((int)stk + 16)) = v0_0;
    *(unsigned short *)(((int)stk + 8)) = v0_1;
    v0_2 = (0x0);
    v0_3 = (0x0);
    if (((*(int *)0x8C2AFD50) != 0)) goto L_8C2A2A94;
    v0_2 = (0xD000001);
    L_8C2A2BF8:;
    if ((v0_2 == 0)) goto L_8C2A2C04;
    sdSysErrTrap(0x8C2A2A68, v0_2, v0_1, a7);
    L_8C2A2C04:;
    return v0_2;
    L_8C2A2A94:;
    if (((*(int *)(((int)stk + 12))) != 0)) goto L_8C2A2AA0;
    v0_2 = (0x7000103);
    goto L_8C2A2BF8;
    L_8C2A2AA0:;
    sdPstmCalcHzToBaseNote(((int)stk + 0), (((int)stk + 0) + 0x4), (float)(unsigned short)(*(short *)(((int)stk + 8))));
    v0_5 = *(signed char *)(((*(int *)(((int)stk + 12))) + 0x0));
    v0_6 = *(int *)(((*(int *)0x8C2AFD50) + 0x4));
    (((struct o220_uint *)((v0_6 + (v0_5 * 0x2A0))))->v) = (*(int *)(((int)stk + 16)));
    (((struct o224_uint *)((v0_6 + (v0_5 * 0x2A0))))->v) = (unsigned short)(*(short *)(((int)stk + 8)));
    v0_4 = ((v0_6 + (v0_5 * 0x2A0)));
    if (((int)(*(signed char *)(((v0_6 + (v0_5 * 0x2A0)) + 0x9))) > (int)0x4)) goto L_8C2A2B02;
    v0_5 = (((struct o220_int *)(v0_4))->v);
    v0_6 = (v0_5);
    if ((v0_5 == 1)) goto L_8C2A2AF0;
    if ((v0_6 == 0)) goto L_8C2A2AFA;
    if (!((v0_6 == 2))) goto L_8C2A2B02;
    v0_5 = (0x30);
    goto L_8C2A2AF2;
    L_8C2A2B02:;
    v0_2 = (0x3000001);
    goto L_8C2A2BF8;
    L_8C2A2AF2:;
    v0_6 = (v0_3);
    v0_7 = (0x80);
    v0_8 = (0x21);
    L_8C2A2BF2:;
    if (((int)v0_6 < (int)(*(signed char *)((v0_4 + 0x9))))) goto L_8C2A2B20;
    goto L_8C2A2BF8;
    L_8C2A2B20:;
    (((struct o0_uint *)0x8C35C2D0)->v) = v0_8;
    (((struct o4_uchar *)0x8C35C2D0)->v) = ((*(signed char *)((((0x21C + v0_4) + v0_6) + 0x0))) | v0_5);
    (((struct o5_uchar *)0x8C35C2D0)->v) = (*(signed char *)((((0x218 + v0_4) + v0_6) + 0x0)));
    (((struct o6_uchar *)0x8C35C2D0)->v) = ((*(int *)((((v0_4 + 0xC) + (((v0_6 << 2) << 2) << 1)) + 0x0))) << 1);
    (((struct o7_uchar *)0x8C35C2D0)->v) = (*(int *)((((v0_4 + 0xC) + (((v0_6 << 2) << 2) << 1)) + 0x4)));
    (((struct o8_uchar *)0x8C35C2D0)->v) = (*(signed char *)(((int)stk + 0)));
    (((struct o9_uchar *)0x8C35C2D0)->v) = (*(signed char *)(((int)stk + 4)));
    (((struct oA_uchar *)0x8C35C2D0)->v) = (*(int *)((((v0_4 + 0xC) + (((v0_6 << 2) << 2) << 1)) + 0x8)));
    (((struct oB_uchar *)0x8C35C2D0)->v) = (*(int *)((((v0_4 + 0xC) + (((v0_6 << 2) << 2) << 1)) + 0x10)));
    (((struct oC_uchar *)0x8C35C2D0)->v) = (*(int *)((((((v0_6 << 2) << 2) << 1) + (v0_4 + 0xC)) + 0x14)));
    (((struct oD_uchar *)0x8C35C2D0)->v) = v0_3;
    v0_2 = ((v0_6 << 1));
    v0_9 = (0x8C35C2DE);
    if (((*(short *)(((v0_6 << 1) + (0x20C + v0_4)))) != -1)) goto L_8C2A2BB0;
    *(unsigned char *)((v0_9 + 0x0)) = v0_3;
    (((struct oF_uchar *)0x8C35C2D0)->v) = v0_3;
    (((struct o10_uchar *)0x8C35C2D0)->v) = v0_7;
    L_8C2A2BD6:;
    v0_9 = sdHostCmdSet(0x8C35C2D0, v0_0, v0_1);
    v0_2 = (v0_9);
    if ((v0_9 != 0)) goto L_8C2A2BF8;
    *(unsigned int *)((((v0_6 << 2) + (0x228 + v0_4)) + 0x0)) = v0_3;
    v0_6 = ((v0_6 + 0x1));
    goto L_8C2A2BF2;
    L_8C2A2BB0:;
    *(unsigned char *)((v0_9 + 0x0)) = (*(signed char *)((((0x20C + v0_4) + v0_2) + 0x0)));
    (((struct oF_uchar *)0x8C35C2D0)->v) = ((int)(*(short *)((((0x20C + v0_4) + v0_2) + 0x0))) >> 8);
    (((struct o10_uchar *)0x8C35C2D0)->v) = (*(signed char *)((((0x214 + v0_4) + v0_6) + 0x0)));
    goto L_8C2A2BD6;
    L_8C2A2AFA:;
    v0_5 = (0x10);
    goto L_8C2A2AF2;
    L_8C2A2AF0:;
    v0_5 = (v0_3);
    goto L_8C2A2AF2;
}

int FUN_8c0b35d4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int t0;
    int t1;
    int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    if (a4 == 0) {
    } else {
        t3 = a4;
        for (;;) {
            t5 = *(int *)((t3 + 0x24));
            if (a5 != 0) {
                t6 = ((int (*)(int, int))(FUN_8c0b35d4))((*(int *)((t3 + 0x1C))), 0x1);
                FUN_8c0b40ac(t3);
                FUN_8c0b40ec(t3);
                t4 = (FUN_8c0b4228(t3));
                t6 = t5;
            } else {
                FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
                t7 = (*(int *)((t3 + 0x8)));
                *(unsigned int *)((t3 + 0x0)) = ((*(int *)((t3 + 0x0))) & 0xFFFFFF3B);
                t8 = *(int *)((t3 + 0x28));
                if ((t8 != 0) && (t0 = *(int *)((t8 + 0x0)), (t0 & 0x1200) != 0)) {
                    t6 = _jtActionGet((*(int *)((t8 + 0x1C))));
                    if ((t6 != 0) && (t1 = *(int *)((t6 + 0x28)), t1 != 0)) {
                        t8 = *(int *)((t3 + 0x28));
                        (((struct o4_float *)(t8))->v) = (((((struct o4_float *)(t8))->v)) + ((((struct o4_float *)(t1))->v)));
                        t8 = *(int *)((t3 + 0x28));
                        (((struct o8_float *)(t8))->v) = (((((struct o8_float *)(t8))->v)) + ((((struct o8_float *)((*(int *)((t6 + 0x28)))))->v)));
                        t8 = *(int *)((t3 + 0x28));
                        (((struct oC_float *)(t8))->v) = (((((struct oC_float *)(t8))->v)) + ((((struct oC_float *)((*(int *)((t6 + 0x28)))))->v)));
                    }
                }
                if (t7 != 0) {
                    t8 = *(int *)((t3 + 0x0));
                    if ((t8 & 0x1) == 0) {
                        if (((((struct o8_int *)0x8C2EB694)->v)) != 0) {
                            if ((t8 & 0x8) != 0) {
                                t6 = ((int (*)(int, int, int, int))(t7))(t3, a5, a6, a7);
                            }
                        } else {
                            if (((((struct o0_int *)0x8C2EB694)->v)) != 0) {
                                if ((t8 & 0x10) != 0) {
                                    t6 = ((int (*)(int, int, int, int))(t7))(t3, a5, a6, a7);
                                }
                            } else {
                                if (((((struct o4_int *)0x8C2EB694)->v)) != 0) {
                                    if ((t8 & 0x20) != 0) {
                                        t8 = ((int (*)(int, int, int, int))(t7))(t3, a5, a6, a7);
                                    }
                                } else {
                                    t8 = ((int (*)(int, int, int, int))(t7))(t3, a5, a6, a7);
                                }
                            }
                        }
                    }
                } else {
                    *(unsigned int *)((t3 + 0x0)) = ((*(int *)((t3 + 0x0))) | 0x3);
                }
                t7 = *(int *)((t3 + 0x0));
                if ((t7 & 0x1) != 0) {
                    if ((t7 & 0x2) != 0) {
                        t8 = *(int *)((t3 + 0x1C));
                        t6 = t5;
                        if ((t8 != 0) && (t2 = *(int *)((t3 + 0x24)), t2 == 0)) {
                            t6 = t8;
                        }
                        FUN_8c0b401c(t8, (*(int *)((t3 + 0x18))));
                        FUN_8c0b40ac(t3);
                        FUN_8c0b40ec(t3);
                        FUN_8c0b4228(t3);
                        t8 = t6;
                    } else {
                        t6 = ((int (*)(int, int))(FUN_8c0b35d4))((*(int *)((t3 + 0x1C))), 0x1);
                        FUN_8c0b40ac(t3);
                        FUN_8c0b40ec(t3);
                        FUN_8c0b4228(t3);
                        t8 = t5;
                    }
                    t6 = t8;
                } else {
                    if ((t7 & 0x80) != 0) {
                        t7 = ((int (*)(int, int))(FUN_8c0b35d4))((*(int *)((t3 + 0x1C))), 0x1);
                    } else {
                        t7 = ((int (*)(int, int))(FUN_8c0b35d4))((*(int *)((t3 + 0x1C))), 0x0);
                    }
                    if ((*(int *)((t3 + 0x4))) == 1) {
                        (((struct o4_uint *)0x8C2EB900)->v) = t3;
                    }
                    if ((*(int *)((t3 + 0x4))) == 2) {
                        (((struct o0_uint *)0x8C2EB900)->v) = t3;
                    }
                    t6 = t5;
                }
                t4 = (FUN_8c27a8a0());
            }
            t3 = t6;
            if (t6 != 0) continue;
            break;
        }
        t0 = t4;
    }
    return t0;
}

int FUN_8c020068(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[8];
    register int t1;
    register int t3;
    register int t20;
    register int t25;
    register int t26;
    register float t28;
    register float t30;

    t1 = (((struct o4_int *)0x8C10BA1C)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C10BA1C)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C10BA1C)->v));
    t3 = (((struct oC_int *)0x8C10BA1C)->v);
    FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
    njTranslateEx((a5 + 0xB8));
    FUN_8c1045a0(((((struct o16C_int *)(a5))->v)));
    FUN_8c1045f8(((((struct o170_int *)(a5))->v)));
    FUN_8c1045cc((((((struct o168_int *)(a5))->v)) + ((((struct o1E4_int *)(a5))->v))));
    jtCalcPoint((((int)stk + 0) + 0xC), ((int)stk + 0));
    jtCalcPoint(0x8C10BA2C, (a4 + 0xA0));
    FUN_8c27a8a0();
    t20 = jtArcTan((((((struct o88_float *)(a4))->v)) - ((((struct oA0_float *)(a4))->v))), (((((struct o90_float *)(a4))->v)) - ((((struct oA8_float *)(a4))->v))));
    t25 = jtArcTan(((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))) - ((((struct oA0_float *)(a4))->v))), (((((struct o8_float *)(((int)stk + 0)))->v)) - ((((struct oA8_float *)(a4))->v))));
    t26 = FUN_8c0b2f70(t20, t25, 0x48);
    FUN_8c0b2f50((a4 + 0x88), (a4 + 0xA0));
    t28 = FUN_8c0b2f50(((int)stk + 0), (a4 + 0xA0));
    t30 = FUN_8c0b2fec(((((struct oBC_float *)(a4))->v)), t28, 0.555555582f);
    (((struct o88_float *)(a4))->v) = (((t30 * (FUN_8c27cc70(t26)))) + ((((struct oA0_float *)(a4))->v)));
    (((struct o8C_float *)(a4))->v) = (FUN_8c0b2fec(((((struct o8C_float *)(a4))->v)), ((((struct o4_float *)(((int)stk + 0)))->v)), 2.22222233f));
    (((struct o90_float *)(a4))->v) = (((t30 * (FUN_8c272f90(t26)))) + ((((struct oA8_float *)(a4))->v)));
    (((struct oC4_uint *)(a4))->v) = (jtArcTan((((((struct o88_float *)(a4))->v)) - ((((struct oA0_float *)(a4))->v))), (((((struct o90_float *)(a4))->v)) - ((((struct oA8_float *)(a4))->v)))));
    (((struct oC0_uint *)(a4))->v) = (FUN_8c0b2f70(((((struct oC0_int *)(a4))->v)), t3, 0x222));
    (((struct oC8_uint *)(a4))->v) = (FUN_8c0b2f70(((((struct oC8_int *)(a4))->v)), 0x0, 0xB6));
    return 0xC8;
}

int FUN_8c01fc18(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[8];
    register int t1;
    register int t3;
    register int t20;
    register int t25;
    register int t26;
    register float t28;
    register float t30;

    t1 = (((struct o4_int *)0x8C10B9FC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C10B9FC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C10B9FC)->v));
    t3 = (((struct oC_int *)0x8C10B9FC)->v);
    FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
    njTranslateEx((a5 + 0xB8));
    FUN_8c1045a0(((((struct o16C_int *)(a5))->v)));
    FUN_8c1045f8(((((struct o170_int *)(a5))->v)));
    FUN_8c1045cc((((((struct o168_int *)(a5))->v)) + ((((struct o1E4_int *)(a5))->v))));
    jtCalcPoint((((int)stk + 0) + 0xC), ((int)stk + 0));
    jtCalcPoint(0x8C10BA2C, (a4 + 0xA0));
    FUN_8c27a8a0();
    t20 = jtArcTan((((((struct o88_float *)(a4))->v)) - ((((struct oA0_float *)(a4))->v))), (((((struct o90_float *)(a4))->v)) - ((((struct oA8_float *)(a4))->v))));
    t25 = jtArcTan(((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))) - ((((struct oA0_float *)(a4))->v))), (((((struct o8_float *)(((int)stk + 0)))->v)) - ((((struct oA8_float *)(a4))->v))));
    t26 = FUN_8c0b2f70(t20, t25, 0x48);
    FUN_8c0b2f50((a4 + 0x88), (a4 + 0xA0));
    t28 = FUN_8c0b2f50(((int)stk + 0), (a4 + 0xA0));
    t30 = FUN_8c0b2fec(((((struct oBC_float *)(a4))->v)), t28, 0.555555582f);
    (((struct o88_float *)(a4))->v) = (((t30 * (FUN_8c27cc70(t26)))) + ((((struct oA0_float *)(a4))->v)));
    (((struct o8C_float *)(a4))->v) = (FUN_8c0b2fec(((((struct o8C_float *)(a4))->v)), ((((struct o4_float *)(((int)stk + 0)))->v)), 2.22222233f));
    (((struct o90_float *)(a4))->v) = (((t30 * (FUN_8c272f90(t26)))) + ((((struct oA8_float *)(a4))->v)));
    (((struct oC4_uint *)(a4))->v) = (jtArcTan((((((struct o88_float *)(a4))->v)) - ((((struct oA0_float *)(a4))->v))), (((((struct o90_float *)(a4))->v)) - ((((struct oA8_float *)(a4))->v)))));
    (((struct oC0_uint *)(a4))->v) = (FUN_8c0b2f70(((((struct oC0_int *)(a4))->v)), t3, 0x222));
    (((struct oC8_uint *)(a4))->v) = (FUN_8c0b2f70(((((struct oC8_int *)(a4))->v)), 0x0, 0xB6));
    return 0xC8;
}
