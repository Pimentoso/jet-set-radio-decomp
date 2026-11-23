/* Straight-line functions with calls and guards (batch gen_ab): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o100_uint { char p[0x100]; unsigned int v; };
struct o104_uint { char p[0x104]; unsigned int v; };
struct o108_uint { char p[0x108]; unsigned int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o114_int { char p[0x114]; int v; };
struct o114_uint { char p[0x114]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o178_int { char p[0x178]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o30_ushort { char p[0x30]; unsigned short v; };
struct o32_ushort { char p[0x32]; unsigned short v; };
struct o34_ushort { char p[0x34]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_int { char p[0xC4]; int v; };
int FUN_8c01abe0(int);
int FUN_8c02ece4(void);
int FUN_8c0422d4(void);
int FUN_8c0530c0(int, int);
int FUN_8c0534c4(int, int);
int FUN_8c05e350(int);
int FUN_8c06fba4(int, int);
int FUN_8c09dbb8(int, float);
int FUN_8c09df84(int);
int FUN_8c09e578(int);
int FUN_8c0b408c(int);
int FUN_8c0b7920(int, int, int);
int FUN_8c0c2c60(void);
int FUN_8c0c37b4(int);
int FUN_8c0c474c(int);
int FUN_8c2732d2(int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c28dfac(void);
int FUN_8c29ad50(int, int, int, int);
extern int FUN_8c29e4d4();
int FUN_8c2a4f34(int, int);
int FUN_8c2a5088(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int _jtActionGet(int);
int _jtActionGetFreeID(int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int buIsReady(int);
int gdFsStopRd(int);
int jtCalcPoint(int, int);
int jtStageGetStageObjectID(int, int);
int njCnkSetTinyLight(float, float, float);
int njCnkSetTinyLightIntensity(float, float);
int njCnkSetTinyShade(int, int);
int sdHostCmdSet(int);
int sdShotSetVol(int, int, int);
int sdSysErrTrap(int, int);
int syG2Read(int, int, int, int, int, int);
int syG2Write(int, int, int, int, int, int);
int syTmrDiffCount(int, int);
int syTmrGetCount(void);
int vsprintf(int, int, int);
int adxf_SetAfsFileInfo(int a4, int a5, int a6);
int ADXSTM_Stop(int a4);
int sdMidiContinue(int a4);
int FUN_8c03c99c(int a4, int a5, int a6);
int FUN_8c03dd5c(void);
int FUN_8c049420(int a4, int a5);
float FUN_8c0500e0(int a4, int a5, int a6, int a7, float f4);
int FUN_8c052a68(int a4);
int FUN_8c05d71c(int a4, int a5);
int FUN_8c05e080(int a4);
int FUN_8c06fd38(void);
int FUN_8c09d934(int a4);
int FUN_8c0a0154(int a4);
int FUN_8c0b78d0(int a4, int a5, int a6);
int FUN_8c0c376c(int a4, int a5);
int FUN_8c0c7e04(int a4, int a5);
int FUN_8c0c7e4c(int a4, int a5, int a6);
int FUN_8c0d8e6c(int a4);
int FUN_8c0e4b78(int a4, int a5);
int FUN_8c0e6828(int a4, int a5);
int FUN_8c0e7c60(int a4);
int FUN_8c0ea160(int a4, int a5);
int FUN_8c0f0544(int a4, int a5);
int FUN_8c0e9e20(void);
int FUN_8c0fd6d4(int a4, int a5);
int FUN_8c1005d4(int a4, int a5);
int FUN_8c0f9164(int a4, int a5);
int FUN_8c276764(int a4, int a5, int a6);
int FUN_8c277582(void);
int nwEditWinPrintf(int a4, int a5, int a6, int a7, int a8);
int FUN_8c27da24(int a4);
int copy_device(void);
void syCacheFinish_P2_(int a4, int a5, int a6, int a7);
int ADXAMP_Start(int a4);
int sdSndMemWriteUint8(int a4, int a5);
void FUN_8c29e0a8(int a4, int a5, int a6, int a7);

int adxf_SetAfsFileInfo(int a4, int a5, int a6)
{
    int stk[4];
    register int t2;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    t2 = FUN_8c29ad50((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))), (((int)stk + 0) + 0x4), ((int)stk + 0));
    if ((int)t2 < 0) {
        return 0xFFFFFFFD;
    }
    *(unsigned int *)((a4 + 0xC)) = (*(int *)(((int)stk + 4)));
    *(unsigned int *)((a4 + 0x10)) = (*(int *)(((int)stk + 0)));
    *(unsigned int *)((a4 + 0x14)) = ((((*(int *)(((int)stk + 0))) << 8) << 2) << 1);
    return 0x0;
}

int ADXSTM_Stop(int a4)
{
    int t0;
    register int t1;

    if (((*(signed char *)((a4 + 0x2))) == 1) && (t0 = *(int *)((a4 + 0x8)), t0 != 0)) {
        t0 = syTmrGetCount();
        gdFsStopRd((*(int *)((a4 + 0x8))));
        t1 = syTmrGetCount();
        *(unsigned int *)0x8C2AFCE8 = (syTmrDiffCount(t0, t1));
        *(unsigned char *)((a4 + 0x2)) = 0x0;
    }
    *(unsigned char *)((a4 + 0x1)) = 0x1;
    return 0x1;
}

int sdMidiContinue(int a4)
{
    register int t10;

    t10 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t10 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C35C258)->v) = 0x4;
            (((struct o4_uchar *)0x8C35C258)->v) = (*(signed char *)((a4 + 0x0)));
            t10 = (sdHostCmdSet(0x8C35C258));
        }
    }
    if (t10 != 0) {
        sdSysErrTrap(0x8C2A0A7C, t10);
    }
    return t10;
}

int FUN_8c03c99c(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;

    t0 = *(int *)0x8C2C5544;
    t1 = 0x8C2C5544;
    if (t0 != 0) {
        t2 = *(int *)((t0 + (a5 << 2)));
        t0 = (a5 << 2);
        if (t2 != 0) {
            t3 = *(int *)((t2 + (a6 << 2)));
            t4 = (a6 << 2);
            if (t3 != 0) {
                t5 = (a6 << 2);
                t6 = t2;
                t2 = a4;
                t7 = (a6 << 2);
                t8 = t3;
                for (;;) {
                    t3 = *(int *)((t8 + 0x0));
                    if (t3 == 0) {
                        break;
                    }
                    if (t3 != 0) {
                        t5 = 0x8C06FBA4;
                        t2 = a4;
                        t5 = (FUN_8c06fba4(t2, t3));
                    } else {
                        t3 = t6;
                        t9 = t2;
                        t10 = t7;
                    }
                    t8 = (t8 + 0x4);
                    t6 = t3;
                    t2 = t9;
                    t7 = t10;
                }
                t4 = t5;
            }
            t0 = t4;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c03dd5c(void)
{
    register int t0;

    t0 = _jtActionGet(0x8A2);
    if (t0 != 0) {
        (((struct o6C_uint *)(t0))->v) = 0x0;
        (((struct o70_uint *)(t0))->v) = 0x0;
        (((struct o74_uint *)(t0))->v) = 0x0;
        (((struct o78_uint *)(t0))->v) = 0x0;
        (((struct o7C_uint *)(t0))->v) = 0x0;
        (((struct o80_uint *)(t0))->v) = 0x0;
    }
    (((struct o0_uint *)0x8C2C5550)->v) = 0x0;
    (((struct o4_uint *)0x8C2C5550)->v) = 0x0;
    (((struct o8_uint *)0x8C2C5550)->v) = 0x0;
    (((struct oC_uint *)0x8C2C5550)->v) = 0x0;
    return 0x8C2C555C;
}

int FUN_8c049420(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t1 = _jtActionGet(0x8A7);
    t2 = t1;
    if (t1 != 0) {
        t1 = *(int *)(((a5 << 2) + 0x8C1BC178));
        t3 = 0x8C1BC178;
        if (t1 != 0) {
            t4 = 0x8C1BC178;
            t5 = t0;
            t0 = t1;
            for (;;) {
                t1 = *(int *)((t0 + 0x0));
                if (t1 == 0) {
                    break;
                }
                t5 = (*(int *)((t1 + 0x30)));
                if (t5 != 0) {
                    t4 = 0x8C0B408C;
                    t4 = (FUN_8c0b408c(t5));
                    t4 = 0x0;
                    *(unsigned int *)((t1 + 0x30)) = t4;
                } else {
                    t1 = t5;
                }
                t0 = (t0 + 0x4);
                t5 = t1;
            }
            t3 = t4;
        }
        t2 = t3;
    }
    return t2;
}

float FUN_8c0500e0(int a4, int a5, int a6, int a7, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;

    t0 = 0xA;
    t1 = 0x1;
    for (;;) {
        if ((int)t0 <= (int)a4) {
            t2 = t0;
            t2 = (t2 << 2);
            t2 = (t2 + t0);
            t2 = (t2 << 1);
            t0 = t2;
            t1 = (t1 + 0x1);
            continue;
        }
        break;
    }
    t0 = *(int *)(((*(int *)(((*(int *)(((*(int *)(((a5 << 2) + 0x8C183CE0))) + 0x0))) + 0x0))) + 0x0));
    u0 = (((struct oC_float *)(t0))->v);
    u1 = (((struct o10_float *)(t0))->v);
    *(unsigned int *)((a6 + 0x0)) = ((int)(u0 * f4) * t1);
    *(unsigned int *)((a7 + 0x0)) = (int)(u1 * f4);
    return (u0 * f4);
}

int FUN_8c052a68(int a4)
{
    register int t1;

    t1 = FUN_8c0530c0(((((struct o178_int *)(a4))->v)), 0x8C10E898);
    if (t1 != 0) {
        FUN_8c0534c4(a4, (((((struct o8C_int *)(a4))->v)) + 0x16C));
    } else {
        FUN_8c0534c4(a4, (((((struct o8C_int *)(a4))->v)) + 0x128));
    }
    return (FUN_8c01abe0(a4));
}

int FUN_8c05d71c(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AFEA0;
    t1 = t0;
    if (t0 == 0) {
        t0 = _jtActionGetFreeID(0x1BA, 0x1D8);
        t1 = t0;
        if ((int)t0 >= 0) {
            t1 = (_jtActionSetInit(a4, 0x8C05D9B0, 0x0, 0x8C05D85C, 0x0, 0x70, (t0), a5, 0x0));
        }
    }
    return t1;
}

int FUN_8c05e080(int a4)
{
    register int t0;
    register int t2;

    t0 = 0x2;
    if ((a4 != 5) && (a4 != 1)) {
        if ((a4 != 0) && (a4 != 3)) {
            t0 = (FUN_8c05e350(a4));
        } else {
            t2 = FUN_8c05e350(0x0);
            t0 = t2;
            if (t2 != 2) {
                t2 = FUN_8c05e350(0x3);
                t0 = t2;
                if (t2 != 2) {
                    t0 = (FUN_8c05e350(0x1));
                }
            }
        }
    }
    return t0;
}

int FUN_8c06fd38(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        t3 = *(int *)((((unsigned char)(*(signed char *)((0x8C1B6452 + t0))) << 2) + 0x8C2C74F0));
        t2 = t3;
        if ((int)t3 <= 0) {
            t3 = *(signed char *)((0x8C1B6451 + t0));
            t2 = (unsigned char)t3;
            if ((unsigned char)t3 == 1) {
                *(unsigned char *)((0x8C1B6451 + t0)) = 0x2;
                t2 = t0;
            }
        }
        t1 = (t1 + 0x1);
        t0 = (t0 + 0x8);
        if ((unsigned int)0x4 <= (unsigned int)t1) {
            break;
        }
    }
    return t2;
}

int FUN_8c09d934(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t1 = *(int *)((((((struct o78_int *)(a4))->v)) + 0x0));
    *(volatile float *)(((a4 + 0x70) + 0x0));
    t2 = FUN_8c09df84(t1);
    t1 = 0x0;
    if (t2 == 0) {
    } else {
        t1 = (((int)((unsigned int)((int)((unsigned int)t0 - (unsigned int)t0)) - ((((FUN_8c09dbb8((*(int *)((((((struct o78_int *)(a4))->v)) + 0x8))), ((((struct o70_float *)(a4))->v)))) == 0)) ? 1u : 0u))) + 0x1);
    }
    return t1;
}

int FUN_8c0a0154(int a4)
{
    register int t0;
    register int t1;
    register int t4;

    t0 = buIsReady(0x0);
    t1 = (((struct o114_int *)(a4))->v);
    t4 = t1;
    if (t1 != t0) {
        (((struct o100_uint *)(a4))->v) = 0x0;
        (((struct o104_uint *)(a4))->v) = 0x0;
        (((struct o108_uint *)(a4))->v) = 0x0;
        (((struct o10C_uint *)(a4))->v) = 0x0;
        FUN_8c09e578(a4);
        (((struct o114_uint *)(a4))->v) = t0;
        t4 = (FUN_8c02ece4());
    }
    return t4;
}

int FUN_8c0b78d0(int a4, int a5, int a6)
{
    int stk[5];
    register int t1;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = (((struct o4_int *)0x8C1CE5EC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = ((((struct o0_int *)0x8C1CE5EC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x8)) = ((((struct o8_int *)0x8C1CE5EC)->v));
    jtCalcPoint((((int)stk + 0) + 0x4), a6);
    (((struct oC_float *)(a6))->v) = 0.0f;
    return (FUN_8c0b7920(a4, ((int)stk + 0), a6));
}

int FUN_8c0c376c(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x0;
    if (a4 != 0) {
        t0 = a4;
    }
    (((struct o0_uint *)0x8C2E4AC0)->v) = t0;
    (((struct o4_uint *)0x8C2E4AC0)->v) = a5;
    t0 = 0x8C0C3790;
    t1 = a5;
    for (;;) {
        t2 = *(int *)((t1 + 0x0));
        if (t2 == 0) {
            break;
        }
        t0 = 0x8C0C37B4;
        t0 = (FUN_8c0c37b4(t2));
        t1 = (t1 + 0x4);
    }
    return t0;
}

int FUN_8c0c7e04(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    if (a4 != 0) {
        t0 = a4;
        t1 = a5;
        t2 = a4;
        for (;;) {
            t4 = *(int *)((t2 + 0x0));
            if (t4 != 0) {
                *(unsigned int *)((t2 + 0x0)) = (t4 + a5);
            }
            t4 = *(int *)((t2 + 0x4));
            if (t4 != 0) {
                *(unsigned int *)((t2 + 0x4)) = (t4 + a5);
                t1 = a5;
                t0 = (*(int *)((t2 + 0x4)));
                t4 = ((int (*)(int, int))(FUN_8c0c7e04))(t0, t1);
            } else {
                t4 = t0;
                t5 = t1;
            }
            t6 = *(int *)((t2 + 0x8));
            t0 = t4;
            t1 = t5;
            t3 = t6;
            if (t6 != 0) {
                *(unsigned int *)((t2 + 0x8)) = (t6 + a5);
                t3 = (t6 + a5);
            }
            t2 = (*(int *)((t2 + 0x8)));
            if (t2 == 0) {
                break;
            }
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c0c7e4c(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if (a4 != 0) {
        t0 = a5;
        t1 = a6;
        t2 = a4;
        for (;;) {
            t4 = *(int *)((a5 + 0x0));
            t5 = *(int *)((t4 + 0x0));
            if (t5 != 0) {
                *(unsigned int *)((t4 + 0x0)) = (t5 + a6);
            }
            t4 = *(int *)((a5 + 0x0));
            *(unsigned int *)((a5 + 0x0)) = (t4 + 0x8);
            t5 = *(int *)((t2 + 0x2C));
            t3 = (t4 + 0x8);
            if (t5 != 0) {
                t1 = a6;
                t0 = a5;
                t3 = (((int (*)(int, int, int))(FUN_8c0c7e4c))(t5, t0, t1));
            } else {
                t4 = t0;
                t5 = t1;
            }
            t2 = (*(int *)((t2 + 0x30)));
            t0 = t4;
            t1 = t5;
            if (t2 == 0) {
                break;
            }
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c0d8e6c(int a4)
{
    int stk[2];

    *(unsigned int *)((a4 + 0x38)) = 0x8C1028F8;
    *(unsigned int *)(((int)stk + 4)) = 0x10;
    *(unsigned int *)((a4 + 0x28)) = (*(int *)(((int)stk + 4)));
    *(unsigned int *)((a4 + 0x24)) = (*(int *)(((int)stk + 4)));
    *(unsigned int *)((a4 + 0x2C)) = 0x0;
    *(unsigned short *)(((int)stk + 2)) = 0x0;
    (((struct o34_ushort *)(a4))->v) = (*(short *)(((int)stk + 2)));
    *(unsigned short *)(((int)stk + 0)) = (*(short *)(((int)stk + 2)));
    (((struct o32_ushort *)(a4))->v) = (*(short *)(((int)stk + 0)));
    (((struct o30_ushort *)(a4))->v) = (*(short *)(((int)stk + 0)));
    return a4;
}

int FUN_8c0e4b78(int a4, int a5)
{
    register int t0;
    register int t3;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t3 = 0x0;
    if ((int)t0 < 0) {
    } else {
        t3 = (_jtActionSetInit(a4, 0x8C0E4CEC, 0x8C0E4E58, 0x8C0E4BE0, 0x8C0E4EC0, 0xBC, (t0), a5, 0x0));
    }
    return t3;
}

int FUN_8c0e6828(int a4, int a5)
{
    register int t0;
    register int t3;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t3 = 0x0;
    if ((int)t0 < 0) {
    } else {
        t3 = (_jtActionSetInit(a4, 0x8C0E6948, 0x8C0E6A08, 0x8C0E6890, 0x8C0E6AA8, 0xA4, (t0), a5, 0x20));
    }
    return t3;
}

int FUN_8c0e7c60(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0422d4();
    t1 = t0;
    if (t0 != 5) {
    } else {
        t0 = (((struct o80_int *)(a4))->v);
        t1 = t0;
        if (t0 != 16) {
        } else {
            t0 = (((struct oC0_int *)(a4))->v);
            t1 = t0;
            if (t0 != 47) {
            } else {
                t1 = (sdShotSetVol((*(int *)((((((struct o14C_int *)(a4))->v)) + 0x0))), ((((struct oC4_int *)(a4))->v)), 0x0));
            }
        }
    }
    return t1;
}

int FUN_8c0ea160(int a4, int a5)
{
    register int t4;
    register int t0;
    register int t1;

    t4 = 0x0;
    if (((int)a4 >= 0) && ((int)a4 <= (int)0x22)) {
        t0 = 0x0;
        t1 = 0x0;
        for (;;) {
            if (a4 == (*(int *)((t1 + 0x8C1DD298)))) {
                break;
            }
            t0 = (t0 + 0x1);
            t1 = (t1 + 0x4C);
            if ((int)0x23 <= (int)t0) {
                return 0x0;
            }
        }
        FUN_8c27a488(a5, ((t0 * 0x4C) + 0x8C1DD298), 0x4C);
        t4 = 0x1;
    }
    return t4;
}

int FUN_8c0f0544(int a4, int a5)
{
    register int t0;
    register int t3;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t3 = 0x0;
    if ((int)t0 < 0) {
    } else {
        t3 = (_jtActionSetInit(a4, 0x8C0F06A0, 0x8C0F07E0, 0x8C0F05AC, 0x8C0F0848, 0xBC, (t0), a5, 0x0));
    }
    return t3;
}

int FUN_8c0e9e20(void)
{
    register int t0;

    t0 = FUN_8c0c2c60();
    FUN_8c0c474c(t0);
    njCnkSetTinyLight(((((struct o0_float *)0x8C1DD280)->v)), ((((struct o4_float *)0x8C1DD280)->v)), ((((struct o8_float *)0x8C1DD280)->v)));
    njCnkSetTinyLightIntensity(((((struct o0_float *)0x8C10BA50)->v)), (*(float *)0x8C2C49A8));
    return (njCnkSetTinyShade(((((struct o4_int *)0x8C10BA50)->v)), ((((struct o8_int *)0x8C10BA50)->v))));
}

int FUN_8c0fd6d4(int a4, int a5)
{
    register int t0;
    register int t3;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t3 = 0x0;
    if ((int)t0 < 0) {
    } else {
        t3 = (_jtActionSetInit(a4, 0x8C0FD850, 0x8C0FD964, 0x8C0FD73C, 0x8C0FDA58, 0xB4, (t0), a5, 0x20));
    }
    return t3;
}

int FUN_8c1005d4(int a4, int a5)
{
    register int t0;
    register int t3;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t3 = 0x0;
    if ((int)t0 < 0) {
    } else {
        t3 = (_jtActionSetInit(a4, 0x8C100740, 0x8C100804, 0x8C10063C, 0x8C1008A4, 0xB4, (t0), a5, 0x20));
    }
    return t3;
}

int FUN_8c0f9164(int a4, int a5)
{
    register int t0;
    register int t3;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t3 = 0x0;
    if ((int)t0 < 0) {
    } else {
        t3 = (_jtActionSetInit(a4, 0x8C0F9358, 0x8C0F98B4, 0x8C0F91CC, 0x8C0F9960, 0xD8, (t0), a5, 0x0));
    }
    return t3;
}

int FUN_8c276764(int a4, int a5, int a6)
{
    *(float *)((a5 + 0x0)) = ((*(float *)((a4 + 0x0))) - ((((struct oC_float *)(a4))->v)));
    (((struct o4_float *)(a5))->v) = (((((struct o4_float *)(a4))->v)) - ((((struct oC_float *)(a4))->v)));
    (((struct o8_float *)(a5))->v) = (((((struct o8_float *)(a4))->v)) - ((((struct oC_float *)(a4))->v)));
    *(float *)((a6 + 0x0)) = ((*(float *)((a4 + 0x0))) + ((((struct oC_float *)(a4))->v)));
    (((struct o4_float *)(a6))->v) = (((((struct o4_float *)(a4))->v)) + ((((struct oC_float *)(a4))->v)));
    (((struct o8_float *)(a6))->v) = (((((struct o8_float *)(a4))->v)) + ((((struct oC_float *)(a4))->v)));
    return 0x8;
}

int FUN_8c277582(void)
{
    int t0;

    t0 = (((struct o14_int *)0x8C330B28)->v);
    (((struct o24_uint *)0x8C330B28)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0xC) - 0x4) + 0x0)) = ((((struct o8_int *)0x8C330B28)->v));
    *(unsigned int *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0xC) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C330B28)->v));
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0xC) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o0_int *)0x8C330B28)->v));
    _builtin_prefetch((void *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0xC) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C330B28)->v) = 0x8C330B3C;
    return (((((((0x3FFFFFF & t0) | 0xE0000000) + 0xC) - 0x4) - 0x4) - 0x4) + 0x20);
}

int nwEditWinPrintf(int a4, int a5, int a6, int a7, int a8)
{
    int stk[44];
    register int t0;

    stk[35] = a8;
    *(unsigned int *)(((int)stk + 4)) = a4;
    t0 = ((0x88 + ((int)stk + 4)) + 0x4);
    if ((0x3 & ((0x88 + ((int)stk + 4)) + 0x4)) != 0) {
        t0 = ((0x88 + ((int)stk + 4)) + 0x8);
    }
    vsprintf((((int)stk + 4) + 0x4), a8, t0);
    return (FUN_8c2732d2((*(int *)(((int)stk + 4))), (((int)stk + 4) + 0x4)));
}

int FUN_8c27da24(int a4)
{
    int stk[6];

    *(unsigned int *)(((int)stk + 20)) = a4;
    *(int *)((int)stk + 12) = 0x0;
    *(int *)((int)stk + 8) = 0x0;
    syG2Read(0xA0702C00, (((int)stk + 8) + 0x8), 0x4, 0x1, 0x0, 0x0);
    *(unsigned int *)(((int)stk + 16)) = (((*(int *)(((int)stk + 16))) & 0xFFFFFCFF) | (*(int *)(((int)stk + 20))));
    *(int *)((int)stk + 4) = 0x0;
    *(int *)((int)stk + 0) = 0x0;
    return (syG2Write((((int)stk + 0) + 0x10), 0xA0702C00, 0x4, 0x1, 0x0, 0x0));
}

int copy_device(void)
{
    register int t1;
    register int t2;
    register int t3;
    register int t12;

    t1 = ((*(int *)0x8C33AB34) + 0x28);
    t2 = 0x8C338DF8;
    t3 = 0x0;
    for (;;) {
        t3 = (t3 + 0x1);
        *(unsigned char *)((t2 + 0x0)) = (*(signed char *)((t1 + 0x0)));
        *(unsigned char *)((t2 + 0x1)) = (*(signed char *)((t1 + 0x1)));
        *(unsigned char *)((t2 + 0x2)) = (*(signed char *)((t1 + 0x2)));
        *(unsigned char *)((t2 + 0x3)) = (*(signed char *)((t1 + 0x3)));
        *(unsigned int *)((t2 + 0x8)) = (*(int *)((t1 + 0x10)));
        *(unsigned char *)((t2 + 0x4)) = (*(signed char *)((t1 + 0x8)));
        *(unsigned char *)((t2 + 0x5)) = (*(signed char *)((t1 + 0x9)));
        *(unsigned char *)((t2 + 0x6)) = (*(signed char *)((t1 + 0xA)));
        t12 = *(signed char *)((t1 + 0xB));
        *(unsigned char *)((t2 + 0x7)) = t12;
        *(unsigned int *)((t2 + 0xC)) = (*(int *)((t1 + 0x14)));
        t2 = (t2 + 0x18);
        t1 = (t1 + 0x2C);
        if ((int)t3 >= (int)0x18) {
            break;
        }
    }
    return t12;
}

void syCacheFinish_P2_(int a4, int a5, int a6, int a7)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 4)) = 0x0;
    *(unsigned short *)(((int)stk + 0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    FUN_8c28dfac();
    *(volatile unsigned int *)0xFF00001C = (*(int *)(((int)stk + 4)));
    _builtin_set_imask(((unsigned int)((((*(short *)(((int)stk + 0))) & 0xF) << 2) << 2) >> 4));
}

int ADXAMP_Start(int a4)
{
    register int t2;
    register int t0;
    register int t1;

    t2 = 0x0;
    for (;;) {
        if ((int)t2 >= (int)(*(signed char *)((a4 + 0x2)))) {
            break;
        }
        t1 = a4;
        t0 = t2;
        t1 = (t1 + 0x14);
        t0 = (t0 << 2);
        t0 = (t0 + t1);
        t2 = (t2 + 0x1);
        *(unsigned int *)((t0 + 0x0)) = 0x0;
    }
    *(unsigned int *)((a4 + 0x2C)) = 0x0;
    *(unsigned char *)((a4 + 0x1)) = 0x2;
    return 0x2;
}

int sdSndMemWriteUint8(int a4, int a5)
{
    int stk[3];

    *(unsigned char *)(((int)stk + 0)) = a5;
    if ((int)a4 < (int)0x200000) {
        *(unsigned int *)(((int)stk + 4)) = (0x3 & a4);
        FUN_8c2a4f34((a4 & 0xFFFFFFFC), (((int)stk + 0) + 0x8));
        *(unsigned char *)(((((int)stk + 0) + 0x8) + (*(int *)(((int)stk + 4))))) = (*(signed char *)(((int)stk + 0)));
        FUN_8c2a5088((a4 & 0xFFFFFFFC), (*(int *)(((((int)stk + 0) + 0x8) + 0x0))));
    }
    return 0x0;
}

void FUN_8c29e0a8(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;

    if (a4 == 0) {
        t1 = ((int (*)(int, int, int, int, int))(FUN_8c29e4d4))(a4, a5, a6, a7, 0x8C2A8F14);
        return;
    }
    if (((int)a5 >= 0) && (t0 = *(int *)((a4 + 0x18)), (int)a5 <= (int)t0)) {
        *(unsigned int *)((a4 + 0x14)) = a5;
        return;
    }
    t0 = ((int (*)(int, int, int, int, int, int))(FUN_8c29e4d4))(a4, a5, a6, a7, 0x8C2A8FA0, a5);
}
