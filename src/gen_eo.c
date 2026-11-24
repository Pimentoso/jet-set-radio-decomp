/* Straight-line functions with calls and guards (batch gen_eo): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o10_float { char p[0x10]; float v; };
struct o110_int { char p[0x110]; int v; };
struct o118_int { char p[0x118]; int v; };
struct o12_uchar { char p[0x12]; unsigned char v; };
struct o14_float { char p[0x14]; float v; };
struct o150_int { char p[0x150]; int v; };
struct o154_uint { char p[0x154]; unsigned int v; };
struct o158_int { char p[0x158]; int v; };
struct o15C_int { char p[0x15C]; int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o168_int { char p[0x168]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o190_int { char p[0x190]; int v; };
struct o1AC_float { char p[0x1AC]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o220_int { char p[0x220]; int v; };
struct o22C_uint { char p[0x22C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA8_float { char p[0xA8]; float v; };
struct oB0_int { char p[0xB0]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oD0_int { char p[0xD0]; int v; };
struct oF8_int { char p[0xF8]; int v; };
int ADXF_Close(int);
int ADXF_Open(int, int);
int EnemyLibSubAngle(int, int);
int FUN_8c05036c(int, int, float);
int FUN_8c06e4b0(int);
int FUN_8c06e4d0(int);
int FUN_8c083dc0(int);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0b129c(int, float, float);
int FUN_8c0b304c(int, int);
int FUN_8c0b4e94(int, int, int, int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b77cc(int, int, int, int, int, float);
int FUN_8c0b9804(int, int, int, float);
int FUN_8c0c1e20(int, int, int, int, int, float, float, float);
int FUN_8c0c1f88(int, int, int, int, int, float, float, float);
int FUN_8c0c24e8(int);
int FUN_8c0c2598(float, float);
int FUN_8c0d1c54(int, int);
int FUN_8c104a68(int, int, int, int);
float FUN_8c104fac(float);
float FUN_8c104fbc(int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27f1d4(int);
int FUN_8c299c96(int, int, int, int, int, int);
int FUN_8c29a0f6(int, int);
int FUN_8c29bf72(int, int);
int FUN_8c2a4f34(int, int);
int FUN_8c2a5088(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int asmEnemyLibAngleSupple(int, int, int);
int jtArcTan(float, float);
int kmSetHSyncCallback(int, int);
int kmSetVSyncCallback(int, int);
int loopStep(int, int, int, int, int, int, int, int, int, int, int);
int memset(int, int, int);
int njSubVector(int, int);
int njTranslateEx(int);
int njUnitMatrix(int);
int sdMemBlkSetRealUseCallback(int, int, int, int);
int sdMemBlkTransfer(int, int);
int sdSndMemGetBankStat(int, int, int, int);
int sdSysErrTrap(int, int, int);
int sdPstmTransferWaveData(int a4, int a5, int a6, int a7);
int FUN_8c0c19ec(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c0d1a74(int a4);
int ADXF_LoadPartition(int a4, int a5, int a6, int a7);
int FUN_8c027688(int a4);
int syChainAddHandler(int a4, int a5, int a6, int a7);
int FUN_8c083bc0(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c087e50(int a4);
int FUN_8c01a6d0(int a4);
int FUN_8c050128(int a4, int a5, float f4, float f5, float f6, float f7);
float FUN_8c274934(int a4, int a5);
int FUN_8c0b4cd8(int a4, int a5, int a6);

int sdPstmTransferWaveData(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t0;
    register int t86;
    register int t92;
    register int t1;
    register int t2;
    register int t9;
    register int t14;

    t0 = *(int *)0x8C2AFD50;
    t86 = 0xD000001;
    t92 = a6;
    if (t0 == 0) {
    } else {
        t86 = 0x7000103;
        if ((a4 != 0) && (a6 != 0)) {
            t1 = *(signed char *)((a4 + 0x0));
            t2 = *(int *)((t0 + 0x4));
            *(unsigned int *)(((int)stk + 12)) = (((signed char)a5 << 2) << 2);
            *(unsigned int *)((((((((signed char)t1 << 2) << 2) << 2) + 0x8C35C348) + (((signed char)a5 << 2) << 2)) + 0x0)) = 0x1;
            *(unsigned int *)((((((((signed char)t1 << 2) << 2) << 2) + 0x8C35C348) + (((signed char)a5 << 2) << 2)) + 0x8)) = a6;
            sdMemBlkSetRealUseCallback(a6, 0x8C2A3D22, ((((((signed char)t1 << 2) << 2) << 2) + 0x8C35C348) + (((signed char)a5 << 2) << 2)), a7);
            *(unsigned int *)(((int)stk + 8)) = (*(int *)((a6 + 0x20)));
            *(unsigned int *)(((int)stk + 20)) = (*(int *)((((0x238 + (((short)(signed char)t1 * (short)0x2A0) + t2)) + ((signed char)a5 << 2)) + 0x0)));
            t86 = 0x3000001;
            if ((int)(*(signed char *)(((((short)(signed char)t1 * (short)0x2A0) + t2) + 0x9))) > (int)(signed char)a5) {
                sdSndMemGetBankStat(0x52535053, (*(signed char *)((((signed char)a5 + (0x218 + (((short)(signed char)t1 * (short)0x2A0) + t2))) + 0x0))), (((int)stk + 0) + 0x4), ((int)stk + 0));
                t9 = (((struct o220_int *)((((short)(signed char)t1 * (short)0x2A0) + t2)))->v);
                t14 = 0x7000;
                if (t9 != 2) {
                    t14 = 0xF000;
                    if (t9 != 0) {
                        if (t9 != 1) {
                        } else {
                            t14 = 0x1F000;
                        }
                    }
                }
                if ((int)t14 < (int)(*(int *)(((int)stk + 0)))) {
                    *(unsigned int *)(((int)stk + 0)) = t14;
                }
                t86 = 0x3000001;
                if ((int)(*(int *)(((int)stk + 0))) < (int)((*(int *)((((0x238 + (((short)(signed char)t1 * (short)0x2A0) + t2)) + ((signed char)a5 << 2)) + 0x0))) + (*(int *)(((int)stk + 8))))) {
                } else {
                    if ((*(int *)((((((((signed char)t1 << 2) << 2) << 2) + 0x8C35C348) + (*(int *)(((int)stk + 12)))) + 0xC))) == 1) {
                        FUN_8c2a4f34((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x10));
                        FUN_8c2a5088(((*(int *)(((int)stk + 4))) + (*(int *)(((int)stk + 0)))), (*(int *)(((int)stk + 16))));
                        *(unsigned int *)((((((((signed char)t1 << 2) << 2) << 2) + 0x8C35C348) + (*(int *)(((int)stk + 12)))) + 0xC)) = 0x0;
                    }
                    if ((*(int *)((((0x238 + (((short)(signed char)t1 * (short)0x2A0) + t2)) + ((signed char)a5 << 2)) + 0x0))) == 0) {
                        *(unsigned int *)((((((((signed char)t1 << 2) << 2) << 2) + 0x8C35C348) + (*(int *)(((int)stk + 12)))) + 0xC)) = 0x1;
                    }
                    sdMemBlkTransfer(a6, ((*(int *)(((int)stk + 4))) + (*(int *)(((int)stk + 20)))));
                    *(unsigned int *)((((0x238 + (((short)(signed char)t1 * (short)0x2A0) + t2)) + ((signed char)a5 << 2)) + 0x0)) = ((*(int *)((((0x238 + (((short)(signed char)t1 * (short)0x2A0) + t2)) + ((signed char)a5 << 2)) + 0x0))) + (*(int *)(((int)stk + 8))));
                    if ((*(int *)((((0x238 + (((short)(signed char)t1 * (short)0x2A0) + t2)) + ((signed char)a5 << 2)) + 0x0))) == (*(int *)(((int)stk + 0)))) {
                        *(unsigned int *)((((0x238 + (((short)(signed char)t1 * (short)0x2A0) + t2)) + ((signed char)a5 << 2)) + 0x0)) = 0x0;
                        *(unsigned int *)((((0x248 + (((short)(signed char)t1 * (short)0x2A0) + t2)) + ((signed char)a5 << 2)) + 0x0)) = ((*(int *)((((0x248 + (((short)(signed char)t1 * (short)0x2A0) + t2)) + ((signed char)a5 << 2)) + 0x0))) + 0x1);
                    }
                    t86 = 0x0;
                }
            }
        } else {
            t92 = a6;
        }
    }
    if (t86 != 0) {
        sdSysErrTrap(0x8C2A3B68, t86, t92);
    }
    return t86;
}

int FUN_8c0c19ec(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[26];
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t10;
    register float u13;
    register float u14;
    register float u15;
    register int t21;
    register int t22;
    register int t30;
    register int t57;
    register int t58;
    register int t0;
    register int t8;
    register float u11;
    register float u12;

    t1 = a4;
    t2 = a5;
    t3 = a6;
    t4 = a7;
    t5 = a6;
    t6 = a5;
    t7 = a4;
    t58 = a7;
    t10 = 0x0;
    u13 = f4;
    u14 = f5;
    u15 = f6;
    for (;;) {
        if ((signed char)(*(signed char *)((t5 + 0x0))) != 0) {
            t8 = (unsigned char)(signed char)(*(signed char *)((t5 + 0x0)));
            t0 = (unsigned short)t8;
            t5 = (t5 + 0x1);
            if (((unsigned int)t0 >= (unsigned int)0x80) && ((unsigned int)0xA0 > (unsigned int)t0)) {
                t8 = (t8 << 8);
                t0 = (unsigned char)(signed char)(*(signed char *)((t5 + 0x0)));
                u14 = (float)t6;
                t8 = (t8 | t0);
                t5 = (t5 + 0x1);
                u13 = (float)t7;
                t21 = FUN_8c0c2598(u13, u14);
                if (t21 != 0) {
                    t22 = t58;
                    *(int *)((int)stk + 0) = t22;
                    t1 = t10;
                    t1 = (t1 << 2);
                    t1 = (t1 << 2);
                    t1 = (t1 << 2);
                    u15 = f6;
                    t1 = (t1 + 0x8C2F84D8);
                    u14 = f5;
                    t4 = t8;
                    u13 = f4;
                    t3 = t6;
                    t2 = t7;
                    FUN_8c0c1f88(t1, t2, t3, t4, t22, u13, u14, u15);
                    t10 = (t10 + 0x1);
                }
                u11 = ((((struct o8_float *)((*(int *)0x8C1CF408)))->v));
                u11 = (u11 * f5);
                u11 = (u11 + (float)t7);
                t7 = (int)u11;
            } else {
                if ((unsigned short)t8 == 36) {
                    t30 = *(signed char *)((t5 + 0x0));
                    t5 = (t5 + 0x1);
                    if ((unsigned char)t30 != 99) {
                        if ((unsigned char)t30 != 109) {
                            if ((unsigned char)t30 != 110) {
                            } else {
                                t7 = a4;
                                u11 = ((((struct oC_float *)((*(int *)0x8C1CF408)))->v));
                                u11 = (u11 * f6);
                                u11 = (u11 + (float)t6);
                                t6 = (int)u11;
                            }
                        } else {
                            t0 = (*(int *)0x8C1CF408);
                            t0 = (t0 + 0xC);
                            u12 = (*(float *)((t0 + 0x0)));
                            u11 = 3.0f;
                            u12 = (u12 * 4.0f);
                            u12 = (u12 / u11);
                            u12 = (u12 * f6);
                            t7 = a4;
                            u12 = (u12 + (float)t6);
                            t6 = (int)u12;
                        }
                    } else {
                        t5 = (t5 + 0x1);
                        t1 = (*(signed char *)((t5 + 0x0)));
                        t1 = (t1 - 48);
                        t5 = (t5 + 0x1);
                        t5 = (t5 + 0x1);
                        t58 = (FUN_8c0c24e8(t1));
                    }
                } else {
                    u14 = (float)t6;
                    u13 = (float)t7;
                    t57 = FUN_8c0c2598(u13, u14);
                    if (t57 != 0) {
                        *(int *)((int)stk + 0) = t58;
                        t1 = t10;
                        t1 = (t1 << 2);
                        t1 = (t1 << 2);
                        t1 = (t1 << 2);
                        u15 = f6;
                        t1 = (t1 + 0x8C2F84D8);
                        u14 = f5;
                        t4 = t8;
                        u13 = f4;
                        t3 = t6;
                        t2 = t7;
                        FUN_8c0c1e20(t1, t2, t3, t4, t58, u13, u14, u15);
                        t10 = (t10 + 0x1);
                    }
                    t0 = (*(int *)0x8C1CF408);
                    t0 = (t0 + 0x8);
                    u11 = 2.0f;
                    u12 = (*(float *)((t0 + 0x0)));
                    u12 = (u12 * f5);
                    u12 = (u12 / u11);
                    u12 = (u12 + (float)t7);
                    t7 = (int)u12;
                }
            }
            continue;
        }
        break;
    }
    *(unsigned int *)(((int)stk + 4)) = 0x8C2F84D8;
    *(unsigned int *)(((int)stk + 8)) = t10;
    *(float *)(((int)stk + 16)) = 0.0f;
    *(float *)(((int)stk + 12)) = 0.0f;
    (((struct o10_float *)(((int)stk + 4)))->v) = f4;
    *(unsigned int *)(((int)stk + 24)) = 0x0;
    (((struct o1C_float *)(((int)stk + 4)))->v) = 1.0f;
    (((struct o18_float *)(((int)stk + 4)))->v) = 1.0f;
    FUN_8c27f1d4(0x0);
    FUN_8c0b1234((*(int *)(((*(int *)0x8C1CF408) + 0x18))), ((int)stk + 4));
    return (FUN_8c27f1d4(0x1));
}

int FUN_8c0d1a74(int a4)
{
    int stk[3];
    register int t0;
    register int t15;
    register int t21;
    register int t36;
    register int t42;
    register int t57;
    register int t60;

    t0 = *(int *)((a4 + 0x24));
    if (t0 != 0) {
        switch (t0) {
        case 1:
            FUN_8c0d1c54(0x8C2FD590, 0x8C2FDB90);
            FUN_8c0d1c54(0x8C2FD610, 0x8C2FDB90);
            break;
        case 2:
            FUN_8c0d1c54(0x8C2FD590, 0x8C2FDB90);
            FUN_8c0d1c54(0x8C2FD690, 0x8C2FDB90);
            break;
        case 3:
            FUN_8c0d1c54(0x8C2FD590, 0x8C2FDB90);
            break;
        }
    } else {
        t15 = 0x0;
        for (;;) {
            if ((int)0x3 < (int)t15) {
                break;
            }
            *(unsigned int *)(((int)stk + 8)) = t15;
            FUN_8c0d1c54((((*(int *)(((int)stk + 8))) << 7) + 0x8C2FD590), 0x8C2FDB90);
            t15 = (t15 + 0x1);
        }
    }
    t21 = *(int *)((a4 + 0x28));
    if (t21 != 0) {
        switch (t21) {
        case 1:
            FUN_8c0d1c54(0x8C2FD790, 0x8C2FDBD0);
            FUN_8c0d1c54(0x8C2FD810, 0x8C2FDBD0);
            break;
        case 2:
            FUN_8c0d1c54(0x8C2FD790, 0x8C2FDBD0);
            FUN_8c0d1c54(0x8C2FD890, 0x8C2FDBD0);
            break;
        case 3:
            FUN_8c0d1c54(0x8C2FD790, 0x8C2FDBD0);
            break;
        }
    } else {
        t36 = 0x4;
        for (;;) {
            if ((int)0x7 < (int)t36) {
                break;
            }
            *(unsigned int *)(((int)stk + 4)) = t36;
            FUN_8c0d1c54((((*(int *)(((int)stk + 4))) << 7) + 0x8C2FD590), 0x8C2FDBD0);
            t36 = (t36 + 0x1);
        }
    }
    t42 = *(int *)((a4 + 0x2C));
    if (t42 != 0) {
        if (t42 != 1) {
            if (t42 != 2) {
                t60 = t42;
                if (t42 != 3) {
                } else {
                    t60 = (FUN_8c0d1c54(0x8C2FD990, 0x8C2FDBD0));
                }
            } else {
                FUN_8c0d1c54(0x8C2FD990, 0x8C2FDBD0);
                t60 = (FUN_8c0d1c54(0x8C2FDA90, 0x8C2FDBD0));
            }
        } else {
            FUN_8c0d1c54(0x8C2FD990, 0x8C2FDBD0);
            t60 = (FUN_8c0d1c54(0x8C2FDA10, 0x8C2FDBD0));
        }
    } else {
        t57 = 0x8;
        for (;;) {
            if ((int)0xB < (int)t57) {
                break;
            }
            *(unsigned int *)(((int)stk + 0)) = t57;
            FUN_8c0d1c54((((*(int *)(((int)stk + 0))) << 7) + 0x8C2FD590), 0x8C2FDBD0);
            t57 = (t57 + 0x1);
        }
        t60 = 0xB;
    }
    return t60;
}

int ADXF_LoadPartition(int a4, int a5, int a6, int a7)
{
    int stk[11];

    register int R1;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_11;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_1 = a4;
    v0_2 = a5;
    v0_0 = a6;
    v0_3 = a7;
    *(unsigned int *)(((int)stk + 12)) = v0_1;
    *(unsigned int *)(((int)stk + 28)) = v0_3;
    v0_7 = FUN_8c29a0f6((*(int *)(((int)stk + 12))), v0_0);
    v0_5 = (v0_7);
    v0_6 = (v0_0);
    v0_4 = (v0_2);
    if (((int)v0_7 >= 0)) goto L_8C29A204;
    L_8C29A374:;
    v0_1 = (v0_5);
    L_8C29A376:;
    return v0_1;
    L_8C29A204:;
    v0_5 = (int)(FUN_8c29bf72(v0_4, (((int)stk + 8) + 0x8))) >= 0;
    if (v0_5) goto L_8C29A218;
    v0_4 = v0_4;
    *(int *)((int)stk + 4) = v0_4;
    *(unsigned int *)(((int)stk + 4)) = v0_4;
    v0_4 = (0x8C2A7DEC);
    L_8C29A22A:;
    v0_4 = v0_4;
    *(int *)((int)stk + 0) = v0_4;
    FUN_8c299c96(v0_1, v0_2, v0_0, v0_3, v0_4, *(int *)((int)stk + 4));
    v0_1 = (0xFFFFFFFF);
    goto L_8C29A376;
    L_8C29A218:;
    v0_5 = ADXF_Open(v0_4, (((int)stk + 8) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = v0_5;
    if ((v0_5 != 0)) goto L_8C29A236;
    v0_4 = v0_4;
    *(int *)((int)stk + 4) = v0_4;
    *(unsigned int *)(((int)stk + 4)) = v0_4;
    v0_4 = (0x8C2A7E24);
    goto L_8C29A22A;
    L_8C29A236:;
    memset(v0_6, 0x0, 0x18);
    *(unsigned int *)((((*(int *)(((int)stk + 12))) << 2) + 0x8C3474D0)) = v0_6;
    *(unsigned int *)((v0_6 + 0x0)) = 0x0;
    *(unsigned int *)((v0_6 + 0x8)) = (*(int *)(((int)stk + 16)));
    (((struct o12_uchar *)(v0_6))->v) = 0x0;
    *(unsigned int *)(((int)stk + 20)) = (v0_6 + 0x14);
    *(unsigned int *)(((int)stk + 40)) = ((v0_6 + 0x14) + 0x2);
    *(unsigned int *)(((int)stk + 12)) = 0x0;
    *(unsigned int *)((v0_6 + 0xC)) = 0x0;
    *(unsigned int *)(((int)stk + 8)) = 0x8C348904;
    *(unsigned int *)(((int)stk + 36)) = 0x8C348908;
    v0_10 = (0x0);
    v0_5 = (0xFFFFFFFF);
    v0_7 = (0x0);
    v0_8 = (0x8C348900);
    L_8C29A346:;
    v0_9 = (0x3);
    if (((int)v0_10 < (int)0x3)) goto L_8C29A27C;
    if ((v0_10 != 3)) goto L_8C29A35E;
    v0_6 = v0_4;
    *(int *)((int)stk + 4) = v0_6;
    *(int *)((int)stk + 0) = 0x8C2A7E54;
    FUN_8c299c96(v0_1, v0_2, v0_0, v0_3, 0x8C2A7E54, v0_6);
    L_8C29A35E:;
    if ((v0_5 != -4)) goto L_8C29A370;
    v0_4 = v0_4;
    *(int *)((int)stk + 4) = v0_4;
    *(int *)((int)stk + 0) = 0x8C2A7E84;
    FUN_8c299c96(v0_1, v0_2, v0_0, v0_3, 0x8C2A7E84, v0_4);
    L_8C29A370:;
    ADXF_Close((*(int *)(((int)stk + 24))));
    goto L_8C29A374;
    L_8C29A27C:;
    v0_11 = (int)(loopStep((*(int *)(((int)stk + 24))), 0x1, v0_8, v0_3, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24))) <= 0;
    if (v0_11) goto L_8C29A344;
    v0_0 = (0x800);
    if (((*(int *)((v0_6 + 0xC))) != 0)) goto L_8C29A300;
    v0_1 = (0x10000);
    if (((int)(*(int *)(((*(int *)(((int)stk + 8))) + 0x0))) <= (int)0x10000)) goto L_8C29A2C8;
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x0)) = v0_1;
    v0_5 = (0xFFFFFFFC);
    v0_1 = (0xFFFFFFFC);
    goto L_8C29A35E;
    L_8C29A2C8:;
    v0_2 = *(int *)(((*(int *)(((int)stk + 8))) + 0x0));
    v0_1 = (v0_2);
    if (((int)(*(int *)(((int)stk + 28))) >= (int)v0_2)) goto L_8C29A2D6;
    v0_1 = ((*(int *)(((int)stk + 28))));
    L_8C29A2D8:;
    *(unsigned short *)((v0_6 + 0x10)) = v0_1;
    *(unsigned int *)((v0_6 + 0xC)) = (unsigned short)v0_1;
    *(unsigned int *)((v0_6 + 0x4)) = (((unsigned int)((((unsigned short)v0_1 + 0x1) << 1) + 0x16) >> 2) << 2);
    *(unsigned short *)(((*(int *)(((int)stk + 20))) + 0x0)) = ((int)((int)(*(int *)(((*(int *)(((int)stk + 36))) + 0x0))) / (int)v0_0));
    v0_1 = (v0_9);
    L_8C29A304:;
    v0_2 = (((v0_1 << 2) + v0_8));
    v0_3 = (0x200);
    if (((int)v0_1 >= (int)0x200)) goto L_8C29A340;
    L_8C29A310:;
    v0_9 = *(int *)(((int)stk + 12));
    *(unsigned int *)(((int)stk + 12)) = (v0_9 + 0x1);
    *(unsigned short *)((((((v0_9 + 0x1) - 1) << 1) + (*(int *)(((int)stk + 40)))) + 0x0)) = ((int)((int)((*(int *)((v0_2 + 0x0))) + 0x7FF) / (int)v0_0));
    if (((int)(*(int *)(((int)stk + 12))) < (int)(*(int *)((v0_6 + 0xC))))) goto L_8C29A338;
    v0_5 = (v0_7);
    goto L_8C29A35E;
    L_8C29A338:;
    v0_9 = (int)(v0_1 + 0x2) < (int)v0_3;
    v0_1 = ((v0_1 + 0x2));
    v0_2 = ((v0_2 + 0x8));
    if (v0_9) goto L_8C29A310;
    L_8C29A340:;
    v0_10 = (v0_7);
    goto L_8C29A346;
    L_8C29A2D6:;
    v0_1 = (v0_1);
    goto L_8C29A2D8;
    L_8C29A300:;
    v0_1 = (0x1);
    goto L_8C29A304;
    L_8C29A344:;
    v0_10 = ((v0_10 + 0x1));
    goto L_8C29A346;
}

int FUN_8c027688(int a4)
{
    int stk[20];
    register int t1;
    register int t5;
    register int t6;
    register int t12;
    register int t15;
    register int t16;
    register int t22;
    register int t27;
    register int t28;
    register int t34;
    register int t39;
    register int t48;
    register int t40;
    register int t46;

    if ((*(int *)0x8C2AFEA0) == 0) {
        for (;;) {
        }
    }
    *(unsigned int *)0x8C2C4AE8 = 0x0;
    t1 = _jtActionGet(0x1B);
    if (t1 == 0) {
        for (;;) {
        }
    }
    t5 = *(int *)((((((struct o6C_int *)(t1))->v)) + 0x0));
    if (t5 == 0) {
        for (;;) {
        }
    }
    t6 = *(int *)0x8C2C4AE8;
    *(unsigned int *)(((int)stk + 20)) = t5;
    *(unsigned int *)(((int)stk + 24)) = 0xF60;
    *(unsigned int *)(((int)stk + 28)) = 0x2;
    *(unsigned int *)(((int)stk + 36)) = (*(int *)(((t6 << 2) + 0x8C10F960)));
    *(unsigned int *)(((int)stk + 40)) = (*(int *)(((t6 << 2) + 0x8C10F970)));
    *(unsigned int *)(((int)stk + 44)) = (*(int *)(((t6 << 2) + 0x8C10F980)));
    *(unsigned int *)(((int)stk + 48)) = (*(int *)(((t6 << 2) + 0x8C10F990)));
    *(unsigned int *)0x8C2C4AE8 = (t6 + 0x1);
    *(unsigned int *)(((int)stk + 56)) = 0x0;
    *(int *)((int)stk + 16) = 0x0;
    *(int *)((int)stk + 12) = (((int)stk + 16) + 0x4);
    t12 = (*(int *)(((int)stk + 36)));
    *(int *)((int)stk + 8) = t12;
    *(int *)((int)stk + 4) = 0xD0;
    *(int *)((int)stk + 0) = 0x0;
    _jtActionSetInit(a4, 0x8C0279EC, 0x0, 0x8C027904, 0x0, 0xD0, t12, (((int)stk + 16) + 0x4), 0x0);
    t15 = *(int *)((((((struct o6C_int *)(t1))->v)) + 0x4));
    if (t15 != 0) {
        t16 = *(int *)0x8C2C4AE8;
        *(unsigned int *)(((int)stk + 20)) = t15;
        *(unsigned int *)(((int)stk + 24)) = 0xF00;
        *(unsigned int *)(((int)stk + 28)) = 0x2;
        *(unsigned int *)(((int)stk + 36)) = (*(int *)(((t16 << 2) + 0x8C10F960)));
        *(unsigned int *)(((int)stk + 40)) = (*(int *)(((t16 << 2) + 0x8C10F970)));
        *(unsigned int *)(((int)stk + 44)) = (*(int *)(((t16 << 2) + 0x8C10F980)));
        *(unsigned int *)(((int)stk + 48)) = (*(int *)(((t16 << 2) + 0x8C10F990)));
        *(unsigned int *)0x8C2C4AE8 = (t16 + 0x1);
        *(unsigned int *)(((int)stk + 56)) = 0x0;
        *(int *)((int)stk + 16) = 0x0;
        *(int *)((int)stk + 12) = (((int)stk + 16) + 0x4);
        t22 = (*(int *)(((int)stk + 36)));
        *(int *)((int)stk + 8) = t22;
        *(int *)((int)stk + 4) = 0xD0;
        *(int *)((int)stk + 0) = 0x0;
        _jtActionSetInit(a4, 0x8C0279EC, 0x0, 0x8C027904, 0x0, 0xD0, t22, (((int)stk + 16) + 0x4), 0x0);
    }
    t27 = *(int *)((((((struct o6C_int *)(t1))->v)) + 0x8));
    if (t27 != 0) {
        t28 = *(int *)0x8C2C4AE8;
        *(unsigned int *)(((int)stk + 20)) = t27;
        *(unsigned int *)(((int)stk + 24)) = 0xF00;
        *(unsigned int *)(((int)stk + 28)) = 0x2;
        *(unsigned int *)(((int)stk + 36)) = (*(int *)(((t28 << 2) + 0x8C10F960)));
        *(unsigned int *)(((int)stk + 40)) = (*(int *)(((t28 << 2) + 0x8C10F970)));
        *(unsigned int *)(((int)stk + 44)) = (*(int *)(((t28 << 2) + 0x8C10F980)));
        *(unsigned int *)(((int)stk + 48)) = (*(int *)(((t28 << 2) + 0x8C10F990)));
        *(unsigned int *)0x8C2C4AE8 = (t28 + 0x1);
        *(unsigned int *)(((int)stk + 56)) = 0x0;
        *(int *)((int)stk + 16) = 0x0;
        *(int *)((int)stk + 12) = (((int)stk + 16) + 0x4);
        t34 = (*(int *)(((int)stk + 36)));
        *(int *)((int)stk + 8) = t34;
        *(int *)((int)stk + 4) = 0xD0;
        *(int *)((int)stk + 0) = 0x0;
        _jtActionSetInit(a4, 0x8C0279EC, 0x0, 0x8C027904, 0x0, 0xD0, t34, (((int)stk + 16) + 0x4), 0x0);
    }
    t39 = *(int *)((((((struct o6C_int *)(t1))->v)) + 0xC));
    t48 = t39;
    if (t39 != 0) {
        t40 = *(int *)0x8C2C4AE8;
        *(unsigned int *)(((int)stk + 20)) = t39;
        *(unsigned int *)(((int)stk + 24)) = 0xF00;
        *(unsigned int *)(((int)stk + 28)) = 0x2;
        *(unsigned int *)(((int)stk + 36)) = (*(int *)(((t40 << 2) + 0x8C10F960)));
        *(unsigned int *)(((int)stk + 40)) = (*(int *)(((t40 << 2) + 0x8C10F970)));
        *(unsigned int *)(((int)stk + 44)) = (*(int *)(((t40 << 2) + 0x8C10F980)));
        *(unsigned int *)(((int)stk + 48)) = (*(int *)(((t40 << 2) + 0x8C10F990)));
        *(unsigned int *)0x8C2C4AE8 = (t40 + 0x1);
        *(unsigned int *)(((int)stk + 56)) = 0x0;
        *(int *)((int)stk + 16) = 0x0;
        *(int *)((int)stk + 12) = (((int)stk + 16) + 0x4);
        t46 = (*(int *)(((int)stk + 36)));
        *(int *)((int)stk + 8) = t46;
        *(int *)((int)stk + 4) = 0xD0;
        *(int *)((int)stk + 0) = 0x0;
        t48 = (_jtActionSetInit(a4, 0x8C0279EC, 0x0, 0x8C027904, 0x0, 0xD0, t46, (((int)stk + 16) + 0x4), 0x0));
    }
    return t48;
}

int syChainAddHandler(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t1;
    register int t4;
    int t5;
    register int t8;
    register int t48;
    register int t50;
    register int t51;
    register int t3;
    int t6;
    register int t79;

    *(unsigned short *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned short *)(((int)stk + 8)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t1 = *(short *)(((int)stk + 4));
    t5 = *(int *)((0x8C33DFE0 + (((int)t1 >> 4) << 2)));
    t4 = t5;
    for (;;) {
        if ((t4 != 0) && (t6 = *(int *)((t4 + 0xC)), t3 = t6, (unsigned int)t3 < (unsigned int)(a6 | 0x80000000))) {
            t5 = t4;
            t4 = (*(int *)((t4 + 0x4)));
            continue;
        }
        break;
    }
    t8 = 0x1;
    for (;;) {
        if (((*(int *)(((((t8 << 2) << 2) + 0x8C33CFE0) + 0xC))) & 0x80000000) != 0) {
            t8 = (t8 + 0x1);
            if ((unsigned int)t8 >= (unsigned int)0x100) {
                break;
            }
            continue;
        }
        break;
    }
    if ((unsigned int)t8 >= (unsigned int)0x100) {
        t79 = 0x0;
    } else {
        if ((t4 == 0) && (t5 == 0)) {
            if ((int)t1 < (int)0x900) {
                (((struct o200_uint *)((((int)_builtin_get_vbr()) + ((((0xFFFFFE00 + t1) >> 1) >> 1) >> 1))))->v) = 0x8C28E2DA;
            } else {
                if (t1 == 0x900) {
                    kmSetVSyncCallback(0x8C28E2FE, 0x0);
                } else {
                    if (t1 == 0x920) {
                        kmSetHSyncCallback(0x8C28E348, 0x0);
                    } else {
                        (((struct o22C_uint *)(((int)_builtin_get_vbr())))->v) = 0x8C28E36E;
                    }
                }
            }
            *(unsigned int *)((0x8C33DFE0 + (((int)t1 >> 4) << 2))) = (((t8 << 2) << 2) + 0x8C33CFE0);
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C33CFE0) + 0x4)) = 0x0;
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C33CFE0) + 0x0)) = (*(int *)(((int)stk + 0)));
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C33CFE0) + 0x8)) = a7;
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C33CFE0) + 0xC)) = (a6 | 0x80000000);
            t48 = *(short *)(((int)stk + 4));
            if (((int)t1 >> 8) == 10) {
                t50 = *(volatile int *)0xA05F6920;
                *(volatile unsigned int *)0xA05F6920 = (t50 | ((int)0x1 << (int)(((unsigned int)((unsigned int)((unsigned int)(unsigned char)t48 >> 2) >> 2) >> 1) + 0xC)));
            } else {
                if (((int)t1 >> 8) == 11) {
                    t51 = *(volatile int *)0xA05F6924;
                    *(volatile unsigned int *)0xA05F6924 = (t51 | ((int)0x1 << (int)((unsigned int)((unsigned int)((unsigned int)(unsigned char)t48 >> 2) >> 2) >> 1)));
                }
            }
        } else {
            if (t4 == (*(int *)((0x8C33DFE0 + (((int)t1 >> 4) << 2))))) {
                *(unsigned int *)(((((t8 << 2) << 2) + 0x8C33CFE0) + 0x4)) = t4;
                *(unsigned int *)((0x8C33DFE0 + (((int)t1 >> 4) << 2))) = (((t8 << 2) << 2) + 0x8C33CFE0);
            } else {
                *(unsigned int *)((t5 + 0x4)) = (((t8 << 2) << 2) + 0x8C33CFE0);
                *(unsigned int *)(((((t8 << 2) << 2) + 0x8C33CFE0) + 0x4)) = t4;
            }
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C33CFE0) + 0x0)) = (*(int *)(((int)stk + 0)));
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C33CFE0) + 0x8)) = a7;
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C33CFE0) + 0xC)) = (a6 | 0x80000000);
        }
        t79 = t8;
    }
    _builtin_set_imask(((unsigned int)((((unsigned short)(*(short *)(((int)stk + 8))) & 0xF) << 2) << 2) >> 4));
    return t79;
}

int FUN_8c083bc0(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[3];
    register int t1;
    register int t2;
    register int t3;
    register int t104;
    register int t95;
    register int t12;
    register int t14;
    register int t16;
    register int t24;
    register int t28;
    register int t49;
    register int t54;
    register float u58;
    register int t69;
    register float u72;
    register float u73;
    register float u75;
    register float t76;
    register float u9;
    register int t86;
    register int t20;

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
        t104 = t95;
    }
    return t104;
}

int FUN_8c087e50(int a4)
{
    int stk[8];
    register int t0;
    register int t5;
    register int t8;
    register float u10;
    register int t28;
    register float u37;
    register float u2;
    float u3;
    register int t68;

    t0 = (((struct o6C_int *)(a4))->v);
    if (((((((struct oD0_int *)(t0))->v)) & 0x80) == 0) && ((u2 = (((struct o84_float *)(t0))->v), u2 == 0.0f) && (u3 = (((struct o88_float *)(t0))->v), u3 == 0.0f))) {
        (((struct o154_uint *)(a4))->v) = 0x0;
    } else {
        t5 = *(int *)(((t0 + 0x6C) + 0x4));
        *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x0)) = ((((struct o6C_int *)(t0))->v));
        *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x4)) = t5;
        *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x8)) = (*(int *)(((t0 + 0x6C) + 0x8)));
        t8 = *(int *)(((a4 + 0x80) + 0x4));
        *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct o80_int *)(a4))->v));
        *(unsigned int *)((((int)stk + 8) + 0x4)) = t8;
        *(unsigned int *)((((int)stk + 8) + 0x8)) = (*(int *)(((a4 + 0x80) + 0x8)));
        u10 = (((struct o4_float *)(((int)stk + 8)))->v);
        (((struct o10_float *)(((int)stk + 8)))->v) = ((*(float *)(((int)stk + 24))) + 3.0f);
        (((struct o4_float *)(((int)stk + 8)))->v) = (u10 - 1.0f);
        if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x200) != 0) {
            (((struct oC_float *)(((int)stk + 8)))->v) = (((((struct oC_float *)(((int)stk + 8)))->v)) + ((((((struct o9C_float *)(a4))->v)) * 5.0f)));
            (((struct o14_float *)(((int)stk + 8)))->v) = (((((struct o14_float *)(((int)stk + 8)))->v)) + ((((((struct oA4_float *)(a4))->v)) * 5.0f)));
        }
        *(int *)((int)stk + 4) = 0x63;
        t28 = (*(int *)((a4 + 0x4)));
        *(int *)((int)stk + 0) = t28;
        FUN_8c0b6d34(((((struct o150_int *)(a4))->v)), (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8), (a4 + 0x154), t28, 0x63);
    }
    u37 = (((struct oA0_float *)(((((struct o6C_int *)(a4))->v))))->v);
    if (50.0f > u37) {
        *(int *)((int)stk + 4) = 0x0;
        FUN_8c0b77cc(((((struct o158_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), (a4 + 0x160), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
        if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x2) != 0) {
            FUN_8c0b9804(((((struct oF8_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), 0x8C1BA958, 0.0f);
            FUN_8c27a9f8();
            njUnitMatrix(0x0);
            njTranslateEx((*(int *)(((*(int *)0x8C1BA958) + 0x8))));
            *(int *)((int)stk + 4) = 0x0;
            FUN_8c0b77cc(((((struct o15C_int *)(a4))->v)), 0x0, 0x0, (*(int *)((a4 + 0x4))), 0x0, 0.0f);
            t68 = (FUN_8c27a8a0());
        } else {
            t68 = (FUN_8c06e4d0(((((struct o15C_int *)(a4))->v))));
        }
    } else {
        if (70.0f > u37) {
            FUN_8c06e4d0(((((struct o158_int *)(a4))->v)));
            FUN_8c06e4d0(((((struct o15C_int *)(a4))->v)));
            (((struct o160_uint *)(a4))->v) = 0x0;
        } else {
            (((struct o160_uint *)(a4))->v) = 0x0;
        }
        t68 = 0x160;
    }
    return t68;
}

int FUN_8c01a6d0(int a4)
{

    register int R2;
    register int R5;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register float w0_0;
    register float w0_1;
    v0_0 = a4;
    w0_1 = (((struct o1AC_float *)(v0_0))->v);
    v0_0 = (v0_0);
    w0_0 = (0.5f);
    w0_0 = (w0_1);
    if ((w0_1 > 0.5f)) goto L_8C01A6F6;
    L_8C01A866:;
    v0_7 = (0x0);
    L_8C01A868:;
    return v0_7;
    L_8C01A6F6:;
    v0_1 = (int)(FUN_8c0b304c(((((struct o168_int *)(v0_0))->v)), ((((struct o190_int *)(v0_0))->v)))) >= 0;
    if (v0_1) goto L_8C01A716;
    v0_7 = ((-(FUN_8c0b304c(((((struct o168_int *)(v0_0))->v)), ((((struct o190_int *)(v0_0))->v))))));
    L_8C01A722:;
    v0_5 = (0x2AAA);
    if (((int)0x2AAA > (int)v0_7)) goto L_8C01A72C;
    goto L_8C01A866;
    L_8C01A72C:;
    v0_1 = (0x4);
    v0_2 = (0x190);
    v0_3 = (0x168);
    v0_6 = (0x1AC);
    v0_4 = (0x1);
    L_8C01A736:;
    w0_1 = *(float *)((((v0_0 + v0_6) + v0_1) + 0x0));
    w0_0 = (0.5f);
    w0_0 = (w0_1);
    if ((!(w0_1 > 0.5f))) goto L_8C01A78C;
    v0_7 = (int)(FUN_8c0b304c((*(int *)((v0_0 + v0_3))), (*(int *)(((v0_0 + v0_2) + v0_1))))) >= 0;
    if (v0_7) goto L_8C01A76E;
    v0_7 = ((-(FUN_8c0b304c((*(int *)((v0_0 + v0_3))), (*(int *)(((v0_0 + v0_2) + v0_1)))))));
    L_8C01A77E:;
    if (((int)v0_5 <= (int)v0_7)) goto L_8C01A78C;
    v0_7 = (unsigned int)0x7 > (unsigned int)(v0_4 + 0x1);
    v0_1 = ((v0_1 + 0x4));
    v0_4 = ((v0_4 + 0x1));
    if (v0_7) goto L_8C01A736;
    L_8C01A78C:;
    if (((unsigned int)0x3 <= (unsigned int)v0_4)) goto L_8C01A866;
    v0_1 = (0x1);
    v0_2 = (0x168);
    v0_3 = (0x190);
    v0_4 = (0x4);
    L_8C01A79A:;
    w0_1 = *(float *)((((v0_0 + 0x1AC) + v0_4) + 0x0));
    w0_0 = (0.5f);
    w0_0 = (w0_1);
    if ((!(w0_1 > 0.5f))) goto L_8C01A85C;
    v0_5 = (int)(FUN_8c0b304c((*(int *)((v0_0 + v0_2))), (*(int *)(((v0_0 + v0_3) + v0_4))))) >= 0;
    if (v0_5) goto L_8C01A7D4;
    v0_5 = ((-(FUN_8c0b304c((*(int *)((v0_0 + v0_2))), (*(int *)(((v0_0 + v0_3) + v0_4)))))));
    L_8C01A7E6:;
    if (((int)v0_5 <= (int)((((struct o9C_int *)(((((struct o8C_int *)(v0_0))->v))))->v)))) goto L_8C01A85C;
    v0_6 = (v0_1);
    if (((unsigned int)0x7 <= (unsigned int)v0_1)) goto L_8C01A85C;
    v0_5 = ((v0_1 << 2));
    L_8C01A7FE:;
    w0_1 = *(float *)((((v0_0 + 0x1AC) + v0_5) + 0x0));
    w0_0 = (0.5f);
    w0_0 = (w0_1);
    if ((!(w0_1 > 0.5f))) goto L_8C01A852;
    v0_7 = (int)(FUN_8c0b304c((*(int *)((v0_0 + v0_2))), (*(int *)(((v0_0 + v0_3) + v0_5))))) >= 0;
    if (v0_7) goto L_8C01A838;
    v0_7 = ((-(FUN_8c0b304c((*(int *)((v0_0 + v0_2))), (*(int *)(((v0_0 + v0_3) + v0_5)))))));
    L_8C01A848:;
    if (((int)0x2AAA <= (int)v0_7)) goto L_8C01A852;
    v0_7 = (0x1);
    goto L_8C01A868;
    L_8C01A852:;
    v0_7 = (unsigned int)0x7 > (unsigned int)(v0_6 + 0x1);
    v0_5 = ((v0_5 + 0x4));
    v0_6 = ((v0_6 + 0x1));
    if (v0_7) goto L_8C01A7FE;
    L_8C01A85C:;
    v0_5 = (unsigned int)0x7 > (unsigned int)(v0_1 + 0x1);
    v0_1 = ((v0_1 + 0x1));
    v0_4 = ((v0_4 + 0x4));
    if (v0_5) goto L_8C01A79A;
    goto L_8C01A866;
    L_8C01A838:;
    v0_7 = ((FUN_8c0b304c((*(int *)((v0_0 + v0_2))), (*(int *)(((v0_0 + v0_3) + v0_5))))));
    goto L_8C01A848;
    L_8C01A7D4:;
    v0_5 = ((FUN_8c0b304c((*(int *)((v0_0 + v0_2))), (*(int *)(((v0_0 + v0_3) + v0_4))))));
    goto L_8C01A7E6;
    L_8C01A76E:;
    v0_7 = ((FUN_8c0b304c((*(int *)((v0_0 + v0_3))), (*(int *)(((v0_0 + v0_2) + v0_1))))));
    goto L_8C01A77E;
    L_8C01A716:;
    v0_7 = ((FUN_8c0b304c(((((struct o168_int *)(v0_0))->v)), ((((struct o190_int *)(v0_0))->v)))));
    goto L_8C01A722;
}

int FUN_8c050128(int a4, int a5, float f4, float f5, float f6, float f7)
{
    int stk[19];
    register int t0;
    register int t1;
    register int t2;
    register int t5;
    register int t94;
    register int t7;
    register float u9;
    register float u10;
    register float u16;
    register int t31;
    register int t32;
    register float u35;
    register int t58;
    register int t6;
    register float u8;
    register int t89;
    register float u91;
    register float u92;
    register float u84;
    register float u85;
    register float u52;
    register float u53;
    register float u77;
    register float u78;

    *(float *)(((int)stk + 0)) = f6;
    t0 = 0x8C0502D0;
    t1 = 0xA;
    t2 = 0x1;
    for (;;) {
        if ((int)t1 <= (int)(int)((float)a4 / 25.0f)) {
            t0 = t1;
            t0 = (t0 << 2);
            t0 = (t0 + t1);
            t0 = (t0 << 1);
            t1 = t0;
            t2 = (t2 + 0x1);
            continue;
        }
        break;
    }
    FUN_8c05036c((((int)stk + 0) + 0x4), (t2 + 0x3), ((float)a4 / 25.0f));
    t5 = *(int *)(((a5 << 2) + 0x8C183CE0));
    t94 = 0x8C183CE0;
    if ((int)(t2 + 0x2) >= 0) {
        t7 = 0x0;
        u9 = f5;
        u10 = f4;
        for (;;) {
            if (t7 == 2) {
                u8 = -16.0f;
                u9 = f5;
                u16 = ((((((struct oC_float *)((*(int *)(((*(int *)(((*(int *)((t5 + 0x0))) + 0x0))) + 0x0)))))->v)) + u8) * f7);
                u10 = (u10 - ((u16 * 0.600000024f)));
                u9 = (u9 + 44.0f);
                FUN_8c0b1288((*(int *)(((*(int *)((t5 + 0x28))) + 0x0))), (u10 + 10.0f), u9, (*(float *)(((int)stk + 0))));
                u9 = f7;
                FUN_8c0b129c((*(int *)(((*(int *)((t5 + 0x28))) + 0x0))), f7, u9);
                FUN_8c0b1234(0x8C179234, (*(int *)(((*(int *)((t5 + 0x28))) + 0x0))));
            } else {
                if ((int)0x2 > (int)t7) {
                    u9 = f7;
                    t6 = (*(int *)(((*(int *)(((*(int *)((t5 + 0x0))) + 0x0))) + 0x0)));
                    u9 = (u9 - ((f7 * 0.75f)));
                    t31 = *(signed char *)((t7 + (((int)stk + 0) + 0x4)));
                    t32 = (t6 + 0xC);
                    t6 = (t6 + 0x10);
                    u8 = (*(float *)((t32 + 0x0)));
                    u8 = (u8 + -16.0f);
                    u35 = (f7 * 0.75f);
                    u8 = (u8 * u35);
                    u9 = (u9 * (*(float *)((t6 + 0x0))));
                    u10 = (u10 - u8);
                    u9 = (u9 + f5);
                    if ((int)(signed char)t31 >= 0) {
                        FUN_8c0b1288((*(int *)(((*(int *)((t5 + ((signed char)t31 << 2)))) + 0x0))), u10, u9, (*(float *)(((int)stk + 0))));
                        u9 = (f7 * 0.75f);
                        FUN_8c0b129c((*(int *)(((*(int *)((t5 + ((signed char)(*(signed char *)((t7 + (((int)stk + 0) + 0x4)))) << 2)))) + 0x0))), (f7 * 0.75f), u9);
                        FUN_8c0b1234(0x8C179234, (*(int *)(((*(int *)((t5 + ((signed char)(*(signed char *)((t7 + (((int)stk + 0) + 0x4)))) << 2)))) + 0x0))));
                    } else {
                        t89 = t6;
                        u52 = u8;
                        u53 = u9;
                    }
                    u84 = u52;
                    u85 = u53;
                } else {
                    t58 = *(signed char *)((t7 + (((int)stk + 0) + 0x4)));
                    u10 = (u10 - (((((((struct oC_float *)((*(int *)(((*(int *)(((*(int *)((t5 + 0x0))) + 0x0))) + 0x0)))))->v)) + -16.0f) * f7)));
                    if ((int)(signed char)t58 >= 0) {
                        u9 = f5;
                        FUN_8c0b1288((*(int *)(((*(int *)((t5 + ((signed char)t58 << 2)))) + 0x0))), u10, u9, (*(float *)(((int)stk + 0))));
                        u9 = f7;
                        FUN_8c0b129c((*(int *)(((*(int *)((t5 + ((signed char)(*(signed char *)((t7 + (((int)stk + 0) + 0x4)))) << 2)))) + 0x0))), f7, u9);
                        FUN_8c0b1234(0x8C179234, (*(int *)(((*(int *)((t5 + ((signed char)(*(signed char *)((t7 + (((int)stk + 0) + 0x4)))) << 2)))) + 0x0))));
                    } else {
                        t89 = t6;
                        u77 = u8;
                        u78 = u9;
                    }
                    u84 = u77;
                    u85 = u78;
                }
                u91 = u84;
                u92 = u85;
            }
            u8 = u91;
            u9 = u92;
            t6 = t89;
            t7 = (t7 + 0x1);
            if ((int)(t2 + 0x2) >= (int)t7) continue;
            break;
        }
        t94 = (t2 + 0x2);
    }
    return t94;
}

float FUN_8c274934(int a4, int a5)
{
    register int t0;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    float s1;

    u0 = (((struct o4_float *)(a5))->v);
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o8_float *)(a5))->v);
    u3 = (((struct o8_float *)(a4))->v);
    u4 = *(float *)0x8C274C04;
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = ((t0 + 0x1C) - 4);
    u5 = ((u2 - u3) * (u2 - u3));
    u5 = u5 + ((u0 - u1)) * ((u0 - u1));
    *(unsigned int *)((((t0 + 0x1C) - 4) + 0x0)) = (*(int *)((a4 + 0x18)));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    s1 = _builtin_sqrtf(u5);
    u6 = ((u0 - u1) * (1.0f / s1));
    u7 = ((u2 - u3) * (1.0f / s1));
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o14_float *)(a4))->v));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o10_float *)(a4))->v));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o0_float *)0x8C32FCC8)->v));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o8_float *)(a4))->v)) + ((-(u6 * u4))));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o4_float *)(a4))->v)) + ((u7 * u4)));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xE0000000;
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C32FCC8)->v) = (((t0 + 0x20) + 0x1C) - 4);
    *(unsigned int *)(((((t0 + 0x20) + 0x1C) - 4) + 0x0)) = (*(int *)((a4 + 0x18)));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o14_float *)(a4))->v));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o10_float *)(a4))->v));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o0_float *)0x8C32FCC8)->v));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o8_float *)(a4))->v)) - ((-(u6 * u4))));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o4_float *)(a4))->v)) - ((u7 * u4)));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xE0000000;
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C32FCC8)->v) = (((t0 + 0x20) + 0x1C) - 4);
    *(unsigned int *)(((((t0 + 0x20) + 0x1C) - 4) + 0x0)) = (*(int *)((a5 + 0x18)));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o14_float *)(a5))->v));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o10_float *)(a5))->v));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o0_float *)0x8C32FCC8)->v));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o8_float *)(a5))->v)) + ((-(u6 * u4))));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o4_float *)(a5))->v)) + ((u7 * u4)));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xE0000000;
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C32FCC8)->v) = (((t0 + 0x20) + 0x1C) - 4);
    *(unsigned int *)(((((t0 + 0x20) + 0x1C) - 4) + 0x0)) = (*(int *)((a5 + 0x18)));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o14_float *)(a5))->v));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o10_float *)(a5))->v));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o0_float *)0x8C32FCC8)->v));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o8_float *)(a5))->v)) - ((-(u6 * u4))));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o4_float *)(a5))->v)) - ((u7 * u4)));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xF0000000;
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 + 0x20);
    return (u0 - u1);
}

int FUN_8c0b4cd8(int a4, int a5, int a6)
{
    int stk[14];
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t6;
    register int t8;
    register int t29;
    register int t10;
    register int t11;
    register int t12;
    register int t14;
    register int t16;
    register int t18;
    register int t26;
    register int t28;
    register int t72;
    register int t38;
    register int t39;
    register int t40;
    register int t41;
    register int t43;
    register int t45;
    register int t47;
    register float t54;
    register float t60;
    register int t69;
    register int t71;
    register int t84;

    t0 = *(int *)((a6 + 0x18));
    t1 = *(int *)((a6 + 0x1C));
    t2 = *(short *)((t0 + 0x0));
    *(unsigned int *)(((int)stk + 12)) = (((((short)t2 << 1) + (short)t2) << 2) + a4);
    t4 = *(short *)((t0 + 0x2));
    *(unsigned int *)(((int)stk + 16)) = (((((short)t4 << 1) + (short)t4) << 2) + a4);
    t6 = *(short *)((t0 + 0x0));
    *(unsigned int *)(((int)stk + 0)) = (((((short)t6 << 1) + (short)t6) << 2) + a5);
    t8 = *(short *)((t0 + 0x2));
    *(unsigned int *)(((int)stk + 4)) = (((((short)t8 << 1) + (short)t8) << 2) + a5);
    if ((t1 & 0x80000000) != 0) {
        t29 = (((((short)t8 << 1) + (short)t8) << 2) + a5);
        if ((int)(unsigned short)t1 <= 0) {
        } else {
            t10 = (unsigned short)t1;
            t11 = (t0 + 0x4);
            for (;;) {
                t12 = *(short *)((t11 + 0x0));
                *(unsigned int *)(((int)stk + 20)) = (((((short)t12 << 1) + (short)t12) << 2) + a4);
                t14 = *(short *)((t11 + 0x0));
                t16 = *(int *)(((int)stk + 12));
                *(unsigned int *)(((int)stk + 8)) = (((((short)t14 << 1) + (short)t14) << 2) + a5);
                t11 = (t11 + 0x2);
                t18 = *(int *)((t16 + 0x4));
                *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = (*(int *)((t16 + 0x0)));
                *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x4)) = t18;
                *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x8)) = (*(int *)((t16 + 0x8)));
                FUN_8c104a68((*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), (((int)stk + 0) + 0x24));
                FUN_8c0b4e94((((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), ((int)stk + 0), (((unsigned int)t1 >> 16) << 16));
                t10 = (t10 - 1);
                t26 = *(int *)(((int)stk + 4));
                *(unsigned int *)(((int)stk + 12)) = (*(int *)(((int)stk + 16)));
                *(unsigned int *)(((int)stk + 0)) = t26;
                t28 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 20)));
                *(unsigned int *)(((int)stk + 4)) = t28;
                if ((int)t10 <= 0) {
                    break;
                }
            }
            t29 = t28;
        }
        t84 = t29;
    } else {
        t72 = (((((short)t8 << 1) + (short)t8) << 2) + a5);
        if ((int)(unsigned short)t1 > 0) {
            t38 = (((unsigned int)t1 >> 16) << 16);
            t39 = (unsigned short)t1;
            t40 = (t0 + 0x4);
            for (;;) {
                t41 = *(short *)((t40 + 0x0));
                *(unsigned int *)(((int)stk + 20)) = (((((short)t41 << 1) + (short)t41) << 2) + a4);
                t43 = *(short *)((t40 + 0x0));
                t45 = *(int *)(((int)stk + 12));
                *(unsigned int *)(((int)stk + 8)) = (((((short)t43 << 1) + (short)t43) << 2) + a5);
                t40 = (t40 + 0x2);
                t47 = *(int *)((t45 + 0x4));
                *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = (*(int *)((t45 + 0x0)));
                *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x4)) = t47;
                *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x8)) = (*(int *)((t45 + 0x8)));
                FUN_8c104a68((*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), (((int)stk + 0) + 0x24));
                if ((t38 & 0x40000000) != 0) {
                    t54 = FUN_8c104fbc((*(int *)0x8C2F8464), (((int)stk + 0) + 0x24));
                    if (!(t54 > 0.0f)) {
                        FUN_8c0b4e94((((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), ((int)stk + 0), t38);
                    }
                } else {
                    t60 = FUN_8c104fbc((*(int *)0x8C2F8464), (((int)stk + 0) + 0x24));
                    if (!(0.0f > t60)) {
                        FUN_8c0b4e94((((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), ((int)stk + 0), t38);
                    }
                }
                t39 = (t39 - 1);
                t69 = *(int *)(((int)stk + 4));
                *(unsigned int *)(((int)stk + 12)) = (*(int *)(((int)stk + 16)));
                *(unsigned int *)(((int)stk + 0)) = t69;
                t38 = (t38 ^ 0x40000000);
                t71 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 20)));
                *(unsigned int *)(((int)stk + 4)) = t71;
                if ((int)t39 <= 0) {
                    break;
                }
            }
            t72 = t71;
        }
        t84 = t72;
    }
    return t84;
}
