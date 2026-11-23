/* Straight-line functions with calls and guards (batch gen_av): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o16C_int { char p[0x16C]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4E0_int { char p[0x4E0]; int v; };
struct o4E4_float { char p[0x4E4]; float v; };
struct o4E8_float { char p[0x4E8]; float v; };
struct o4EC_float { char p[0x4EC]; float v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o81C_float { char p[0x81C]; float v; };
struct o820_float { char p[0x820]; float v; };
struct o824_float { char p[0x824]; float v; };
struct o88_int { char p[0x88]; int v; };
struct oC_float { char p[0xC]; float v; };
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0bac28(int);
int FUN_8c0c9a18(int, int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c236b68(int);
int FUN_8c2375ec(int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int FUN_8c296062(int);
int jtCalcPoint(int, int);
int jtMotionSetLightVector(int, float);
float jtStageGetCameraDistance(int);
int jtTranslate(float, float, float);
int njCalcVector(int, int, int, float, float, float, float, float, float, float, float);
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightColor(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njCnkSetSimpleLight(float, float, float);
int njCnkSetSimpleLightColor(float, float, float);
int njCnkSetSimpleLightIntensity(float, float);
int njPopMatrix(int);
int njPushMatrix(int);
int njScale(int, float, float, float);
int njTranslate(int, float, float, float);
int njTranslateEx(int);
int rand(void);
int sdDrvMidiSetPan(int, int);
int sdDrvMidiSetPitch(int, int);
int sdDrvMidiSetVol(int, int);
int sdDrvShotSetPan(int, int);
int sdDrvShotSetPitch(int, int);
int sdDrvShotSetVol(int, int);
int sdSysErrTrap(int, int, int);
int sdUtilCalculationFade(int, int, int, int);
int FUN_8c052dbc(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0c05c4(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0c08f0(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int sdMidiSetPitch(int a4, int a5, int a6);
int sdMidiSetVol(int a4, int a5, int a6);
int sdMidiSetPan(int a4, int a5, int a6);
int sdShotSetPitch(int a4, int a5, int a6);
int sdShotSetPan(int a4, int a5, int a6);
int sdShotSetVol(int a4, int a5, int a6);
int FUN_8c097144(int a4);
int FUN_8c09d980(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c09da2c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c23861c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c238e74(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c052dbc(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
    jtTranslate((((((struct o4E4_float *)(a4))->v)) + ((((struct o81C_float *)(a4))->v))), (((((struct o4E8_float *)(a4))->v)) + ((((struct o820_float *)(a4))->v))), (((((struct o4EC_float *)(a4))->v)) + ((((struct o824_float *)(a4))->v))));
    FUN_8c1045a0(((((struct o16C_int *)(a4))->v)));
    FUN_8c1045f8(((((struct o170_int *)(a4))->v)));
    FUN_8c1045cc(((((struct o4E0_int *)(a4))->v)));
    jtCalcPoint((((((struct o88_int *)(a4))->v)) + 0xF0), (a4 + 0x4F0));
    FUN_8c27a8a0();
    return (FUN_8c0c9a18((a4 + 0x4F0), (a4 + 0x4FC)));
}

int FUN_8c0c05c4(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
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
        for (;;) {
            t2 = *(int *)((a5 + 0x0));
            t3 = *(int *)((t2 + 0x0));
            t4 = *(int *)((t2 + 0x4));
            t5 = *(int *)((t2 + 0x8));
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            t6 = ((int (*)(int, int, int, int))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE7DC)))))(t0, t3, a5, (*(int *)((t2 + 0xC))));
            t3 = ((int (*)(int, int, int, int))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE7E4)))))(t0, t4, a5, (*(int *)((t2 + 0x10))));
            t3 = ((int (*)(int, int, int, int))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE7EC)))))(t0, t5, a5, (*(int *)((t2 + 0x14))));
            t2 = *(int *)((t0 + 0x4));
            if (t2 != 0) {
                FUN_8c296062(t2);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x18);
            t2 = *(int *)((t0 + 0x2C));
            if (t2 != 0) {
                t3 = ((int (*)(int, int))(FUN_8c0c05c4))(t2, a5);
            }
            t1 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0c08f0(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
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
        for (;;) {
            t2 = *(int *)((a5 + 0x0));
            t3 = *(int *)((t2 + 0x0));
            t4 = *(int *)((t2 + 0x4));
            t5 = *(int *)((t2 + 0x8));
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            t6 = ((int (*)(int, int, int, int))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE7DC)))))(t0, t3, a5, (*(int *)((t2 + 0xC))));
            t3 = ((int (*)(int, int, int, int))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE7E4)))))(t0, t4, a5, (*(int *)((t2 + 0x10))));
            t3 = ((int (*)(int, int, int, int))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE7EC)))))(t0, t5, a5, (*(int *)((t2 + 0x14))));
            t2 = *(int *)((t0 + 0x4));
            if (t2 != 0) {
                FUN_8c0bac28(t2);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x18);
            t2 = *(int *)((t0 + 0x2C));
            if (t2 != 0) {
                t3 = ((int (*)(int, int))(FUN_8c0c08f0))(t2, a5);
            }
            t1 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int sdMidiSetPitch(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t6;
    register int t7;
    register int t8;

    t0 = 0xD000001;
    t1 = a6;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t0 = 0x7000103;
        t1 = a6;
        if (a4 == 0) {
        } else {
            *(unsigned int *)((a4 + 0x1C)) = ((short)a5 << 8);
            if (a6 == 0) {
                *(unsigned int *)((a4 + 0x3C)) = (*(int *)((a4 + 0x1C)));
                (((struct o5C_uint *)(a4))->v) = 0x0;
                t0 = *(int *)((a4 + 0x3C));
                t1 = t0;
                if ((int)t0 < 0) {
                    t1 = (t0 + 0xFF);
                }
                t0 = (sdDrvMidiSetPitch(a4, ((int)t1 >> 8)));
            } else {
                t1 = 0x3000001;
                if ((int)a6 < 0) {
                    t6 = a6;
                } else {
                    sdUtilCalculationFade((*(int *)((a4 + 0x3C))), (*(int *)((a4 + 0x1C))), a6, (a4 + 0x5C));
                    if (((((struct o5C_int *)(a4))->v)) != 0) {
                        *(unsigned int *)((a4 + 0x3C)) = ((*(int *)((a4 + 0x3C))) + ((((struct o5C_int *)(a4))->v)));
                    } else {
                        *(unsigned int *)((a4 + 0x3C)) = (*(int *)((a4 + 0x1C)));
                    }
                    t7 = *(int *)((a4 + 0x3C));
                    t8 = t7;
                    if ((int)t7 < 0) {
                        t8 = (t7 + 0xFF);
                    }
                    t1 = (sdDrvMidiSetPitch(a4, ((int)t8 >> 8)));
                }
                t0 = t1;
                t1 = t6;
            }
        }
    }
    if (t0 != 0) {
        sdSysErrTrap(0x8C2A16FC, t0, t1);
    }
    return t0;
}

int sdMidiSetVol(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t6;
    register int t7;
    register int t8;

    t0 = 0xD000001;
    t1 = a6;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t0 = 0x7000103;
        t1 = a6;
        if (a4 == 0) {
        } else {
            *(unsigned int *)((a4 + 0x4)) = ((signed char)a5 << 8);
            if (a6 == 0) {
                *(unsigned int *)((a4 + 0x24)) = (*(int *)((a4 + 0x4)));
                (((struct o44_uint *)(a4))->v) = 0x0;
                t0 = *(int *)((a4 + 0x24));
                t1 = t0;
                if ((int)t0 < 0) {
                    t1 = (t0 + 0xFF);
                }
                t0 = (sdDrvMidiSetVol(a4, ((int)t1 >> 8)));
            } else {
                t1 = 0x3000001;
                if ((int)a6 < 0) {
                    t6 = a6;
                } else {
                    sdUtilCalculationFade((*(int *)((a4 + 0x24))), (*(int *)((a4 + 0x4))), a6, (a4 + 0x44));
                    if (((((struct o44_int *)(a4))->v)) != 0) {
                        *(unsigned int *)((a4 + 0x24)) = ((*(int *)((a4 + 0x24))) + ((((struct o44_int *)(a4))->v)));
                    } else {
                        *(unsigned int *)((a4 + 0x24)) = (*(int *)((a4 + 0x4)));
                    }
                    t7 = *(int *)((a4 + 0x24));
                    t8 = t7;
                    if ((int)t7 < 0) {
                        t8 = (t7 + 0xFF);
                    }
                    t1 = (sdDrvMidiSetVol(a4, ((int)t8 >> 8)));
                }
                t0 = t1;
                t1 = t6;
            }
        }
    }
    if (t0 != 0) {
        sdSysErrTrap(0x8C2A17B0, t0, t1);
    }
    return t0;
}

int sdMidiSetPan(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t6;
    register int t7;
    register int t8;

    t0 = 0xD000001;
    t1 = a6;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t0 = 0x7000103;
        t1 = a6;
        if (a4 == 0) {
        } else {
            *(unsigned int *)((a4 + 0x8)) = ((signed char)a5 << 8);
            if (a6 == 0) {
                *(unsigned int *)((a4 + 0x28)) = (*(int *)((a4 + 0x8)));
                (((struct o48_uint *)(a4))->v) = 0x0;
                t0 = *(int *)((a4 + 0x28));
                t1 = t0;
                if ((int)t0 < 0) {
                    t1 = (t0 + 0xFF);
                }
                t0 = (sdDrvMidiSetPan(a4, ((int)t1 >> 8)));
            } else {
                t1 = 0x3000001;
                if ((int)a6 < 0) {
                    t6 = a6;
                } else {
                    sdUtilCalculationFade((*(int *)((a4 + 0x28))), (*(int *)((a4 + 0x8))), a6, (a4 + 0x48));
                    if (((((struct o48_int *)(a4))->v)) != 0) {
                        *(unsigned int *)((a4 + 0x28)) = ((*(int *)((a4 + 0x28))) + ((((struct o48_int *)(a4))->v)));
                    } else {
                        *(unsigned int *)((a4 + 0x28)) = (*(int *)((a4 + 0x8)));
                    }
                    t7 = *(int *)((a4 + 0x28));
                    t8 = t7;
                    if ((int)t7 < 0) {
                        t8 = (t7 + 0xFF);
                    }
                    t1 = (sdDrvMidiSetPan(a4, ((int)t8 >> 8)));
                }
                t0 = t1;
                t1 = t6;
            }
        }
    }
    if (t0 != 0) {
        sdSysErrTrap(0x8C2A1648, t0, t1);
    }
    return t0;
}

int sdShotSetPitch(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t6;
    register int t7;
    register int t8;

    t0 = 0xD000001;
    t1 = a6;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t0 = 0x7000103;
        t1 = a6;
        if (a4 == 0) {
        } else {
            *(unsigned int *)((a4 + 0x1C)) = ((short)a5 << 8);
            if (a6 == 0) {
                *(unsigned int *)((a4 + 0x3C)) = (*(int *)((a4 + 0x1C)));
                (((struct o5C_uint *)(a4))->v) = 0x0;
                t0 = *(int *)((a4 + 0x3C));
                t1 = t0;
                if ((int)t0 < 0) {
                    t1 = (t0 + 0xFF);
                }
                t0 = (sdDrvShotSetPitch(a4, ((int)t1 >> 8)));
            } else {
                t1 = 0x3000001;
                if ((int)a6 < 0) {
                    t6 = a6;
                } else {
                    sdUtilCalculationFade((*(int *)((a4 + 0x3C))), (*(int *)((a4 + 0x1C))), a6, (a4 + 0x5C));
                    if (((((struct o5C_int *)(a4))->v)) != 0) {
                        *(unsigned int *)((a4 + 0x3C)) = ((*(int *)((a4 + 0x3C))) + ((((struct o5C_int *)(a4))->v)));
                    } else {
                        *(unsigned int *)((a4 + 0x3C)) = (*(int *)((a4 + 0x1C)));
                    }
                    t7 = *(int *)((a4 + 0x3C));
                    t8 = t7;
                    if ((int)t7 < 0) {
                        t8 = (t7 + 0xFF);
                    }
                    t1 = (sdDrvShotSetPitch(a4, ((int)t8 >> 8)));
                }
                t0 = t1;
                t1 = t6;
            }
        }
    }
    if (t0 != 0) {
        sdSysErrTrap(0x8C2A48E0, t0, t1);
    }
    return t0;
}

int sdShotSetPan(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t6;
    register int t7;
    register int t8;

    t0 = 0xD000001;
    t1 = a6;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t0 = 0x7000103;
        t1 = a6;
        if (a4 == 0) {
        } else {
            *(unsigned int *)((a4 + 0x8)) = ((signed char)a5 << 8);
            if (a6 == 0) {
                *(unsigned int *)((a4 + 0x28)) = (*(int *)((a4 + 0x8)));
                (((struct o48_uint *)(a4))->v) = 0x0;
                t0 = *(int *)((a4 + 0x28));
                t1 = t0;
                if ((int)t0 < 0) {
                    t1 = (t0 + 0xFF);
                }
                t0 = (sdDrvShotSetPan(a4, ((int)t1 >> 8)));
            } else {
                t1 = 0x3000001;
                if ((int)a6 < 0) {
                    t6 = a6;
                } else {
                    sdUtilCalculationFade((*(int *)((a4 + 0x28))), (*(int *)((a4 + 0x8))), a6, (a4 + 0x48));
                    if (((((struct o48_int *)(a4))->v)) != 0) {
                        *(unsigned int *)((a4 + 0x28)) = ((*(int *)((a4 + 0x28))) + ((((struct o48_int *)(a4))->v)));
                    } else {
                        *(unsigned int *)((a4 + 0x28)) = (*(int *)((a4 + 0x8)));
                    }
                    t7 = *(int *)((a4 + 0x28));
                    t8 = t7;
                    if ((int)t7 < 0) {
                        t8 = (t7 + 0xFF);
                    }
                    t1 = (sdDrvShotSetPan(a4, ((int)t8 >> 8)));
                }
                t0 = t1;
                t1 = t6;
            }
        }
    }
    if (t0 != 0) {
        sdSysErrTrap(0x8C2A482C, t0, t1);
    }
    return t0;
}

int sdShotSetVol(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t6;
    register int t7;
    register int t8;

    t0 = 0xD000001;
    t1 = a6;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t0 = 0x7000103;
        t1 = a6;
        if (a4 == 0) {
        } else {
            *(unsigned int *)((a4 + 0x4)) = ((signed char)a5 << 8);
            if (a6 == 0) {
                *(unsigned int *)((a4 + 0x24)) = (*(int *)((a4 + 0x4)));
                (((struct o44_uint *)(a4))->v) = 0x0;
                t0 = *(int *)((a4 + 0x24));
                t1 = t0;
                if ((int)t0 < 0) {
                    t1 = (t0 + 0xFF);
                }
                t0 = (sdDrvShotSetVol(a4, ((int)t1 >> 8)));
            } else {
                t1 = 0x3000001;
                if ((int)a6 < 0) {
                    t6 = a6;
                } else {
                    sdUtilCalculationFade((*(int *)((a4 + 0x24))), (*(int *)((a4 + 0x4))), a6, (a4 + 0x44));
                    if (((((struct o44_int *)(a4))->v)) != 0) {
                        *(unsigned int *)((a4 + 0x24)) = ((*(int *)((a4 + 0x24))) + ((((struct o44_int *)(a4))->v)));
                    } else {
                        *(unsigned int *)((a4 + 0x24)) = (*(int *)((a4 + 0x4)));
                    }
                    t7 = *(int *)((a4 + 0x24));
                    t8 = t7;
                    if ((int)t7 < 0) {
                        t8 = (t7 + 0xFF);
                    }
                    t1 = (sdDrvShotSetVol(a4, ((int)t8 >> 8)));
                }
                t0 = t1;
                t1 = t6;
            }
        }
    }
    if (t0 != 0) {
        sdSysErrTrap(0x8C2A4994, t0, t1);
    }
    return t0;
}

int FUN_8c097144(int a4)
{
    register int t0;
    register float u0;

    u0 = jtStageGetCameraDistance((a4 + 0x70));
    njPushMatrix(0x0);
    njTranslate(0x0, ((((struct o70_float *)(a4))->v)), (((((struct o74_float *)(a4))->v)) + -2.0f), ((((struct o78_float *)(a4))->v)));
    t0 = rand();
    if (((float)t0 / 32768.0f) > 0.5f) {
        njScale(0x0, -1.0f, 1.0f, 1.0f);
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    njPopMatrix(0x1);
    t0 = 0x8C097200;
    if (2500.0f > u0) {
        t0 = (FUN_8c0b3e84(a4, 0x8C097250, 0x8C097214, 0x8C09724C, 0x5C));
    }
    return t0;
}

int FUN_8c09d980(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[3];
    register int t19;
    register int t1;

    t19 = 0x0;
    if (a4 == 0) {
    } else {
        t1 = *(int *)((a4 + 0x0));
        t19 = 0x0;
        if (t1 == 0) {
        } else {
            njCalcVector(0x0, t1, ((int)stk + 0), f4, f5, f6, f7, f8, f9, f10, f11);
            jtMotionSetLightVector(((int)stk + 0), 250.0f);
            njCnkSetEasyLight((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))), ((((struct o4_float *)(((int)stk + 0)))->v)), (*(float *)(((int)stk + 8))));
            njCnkSetEasyLightIntensity(((((struct oC_float *)(t1))->v)), ((((struct o10_float *)(t1))->v)));
            njCnkSetEasyLightColor(((float)(unsigned char)(unsigned char)(*(signed char *)(((t1 + 0x16) + 0x0))) / 255.0f), ((float)(unsigned char)(unsigned char)(*(signed char *)(((t1 + 0x15) + 0x0))) / 255.0f), ((float)(unsigned char)(unsigned char)(*(signed char *)(((t1 + 0x14) + 0x0))) / 255.0f));
            t19 = 0x1;
        }
    }
    return t19;
}

int FUN_8c09da2c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[3];
    register int t19;
    register int t1;

    t19 = 0x0;
    if (a4 == 0) {
    } else {
        t1 = *(int *)((a4 + 0x0));
        t19 = 0x0;
        if (t1 == 0) {
        } else {
            njCalcVector(0x0, t1, ((int)stk + 0), f4, f5, f6, f7, f8, f9, f10, f11);
            jtMotionSetLightVector(((int)stk + 0), 500.0f);
            njCnkSetSimpleLight((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))), ((((struct o4_float *)(((int)stk + 0)))->v)), (*(float *)(((int)stk + 8))));
            njCnkSetSimpleLightIntensity(((((struct oC_float *)(t1))->v)), ((((struct o10_float *)(t1))->v)));
            njCnkSetSimpleLightColor(((float)(unsigned char)(unsigned char)(*(signed char *)(((t1 + 0x16) + 0x0))) / 255.0f), ((float)(unsigned char)(unsigned char)(*(signed char *)(((t1 + 0x15) + 0x0))) / 255.0f), ((float)(unsigned char)(unsigned char)(*(signed char *)(((t1 + 0x14) + 0x0))) / 255.0f));
            t19 = 0x1;
        }
    }
    return t19;
}

int FUN_8c23861c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t1 = a4;
    for (;;) {
        FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
        if (((*(int *)((t1 + 0x0))) & 0x40) == 0) {
            t3 = ((int (*)(int, int, int, int))(((((struct o0_int *)0x8C32FC30)->v))))(t1, a5, a6, a7);
        } else {
            njTranslateEx((t1 + 0x8));
            FUN_8c27bdb0((t1 + 0x14), ((*(int *)((t1 + 0x0))) & 0x20));
            FUN_8c27c48c((t1 + 0x20));
        }
        t3 = (((struct o18_int *)0x8C32FC30)->v);
        if (t3 != 0) {
            t4 = ((int (*)(int, int, int, int))(t3))(t1, a5, a6, a7);
        }
        if (((*(int *)((t1 + 0x4))) != 0) && (t0 = *(int *)((t1 + 0x0)), (t0 & 8) == 0)) {
            FUN_8c236b68((*(int *)((t1 + 0x4))));
        }
        if ((*(int *)((t1 + 0x2C))) != 0) {
            t3 = ((int (*)(int))(FUN_8c23861c))((*(int *)((t1 + 0x2C))));
        }
        t2 = FUN_8c27a8a0();
        t1 = (*(int *)((t1 + 0x30)));
        if (t1 == 0) {
            break;
        }
    }
    return t2;
}

int FUN_8c238e74(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t1 = a4;
    for (;;) {
        FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
        if (((*(int *)((t1 + 0x0))) & 0x40) == 0) {
            t3 = ((int (*)(int, int, int, int))(((((struct o0_int *)0x8C32FC30)->v))))(t1, a5, a6, a7);
        } else {
            njTranslateEx((t1 + 0x8));
            FUN_8c27bdb0((t1 + 0x14), ((*(int *)((t1 + 0x0))) & 0x20));
            FUN_8c27c48c((t1 + 0x20));
        }
        t3 = (((struct o18_int *)0x8C32FC30)->v);
        if (t3 != 0) {
            t4 = ((int (*)(int, int, int, int))(t3))(t1, a5, a6, a7);
        }
        if (((*(int *)((t1 + 0x4))) != 0) && (t0 = *(int *)((t1 + 0x0)), (t0 & 8) == 0)) {
            FUN_8c2375ec((*(int *)((t1 + 0x4))));
        }
        if ((*(int *)((t1 + 0x2C))) != 0) {
            t3 = ((int (*)(int))(FUN_8c238e74))((*(int *)((t1 + 0x2C))));
        }
        t2 = FUN_8c27a8a0();
        t1 = (*(int *)((t1 + 0x30)));
        if (t1 == 0) {
            break;
        }
    }
    return t2;
}
