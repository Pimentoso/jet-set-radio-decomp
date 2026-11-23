/* Straight-line functions with calls and guards (batch gen_bc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o118_int { char p[0x118]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1D8_int { char p[0x1D8]; int v; };
struct o268_int { char p[0x268]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oFC_int { char p[0xFC]; int v; };
int ADXT_Pause(int, int, int, int, int, int, int);
int ADXT_Stop(int, int, int, int);
int EnemyLibSubAngle(int, int);
float FUN_8c0136b8(float);
int FUN_8c06db1c(int, int);
int FUN_8c06e9f4(int, int);
int FUN_8c0b408c(int);
int FUN_8c0bcf90(int, int, int, int, int, float, float);
int FUN_8c0c3264(void);
float FUN_8c0c327c(void);
int FUN_8c233068(int, int);
int FUN_8c271fa4(int, int);
int FUN_8c272f22(int, int);
int FUN_8c272f2c(int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
int _jtActionGet(int);
int _jtSndActSeSet(int, int, int, int, int, int);
int asmEnemyLibAngleSupple(int, int, int);
int jtClippingVisibleBall(int, int, float, float);
int kmiCopyToFrameBuffer(int, int, int);
int kmiWriteRegister(int, int);
int kmtex_GetTextureLevel(int, int);
int njCollisionCheckSS(int, int);
int njControl3D(int);
int sdHostCmd2ndBufSend(int, int, int, int);
int sdMemBlkServer(void);
int sdMidiContinue(int);
int sdMidiServer(int);
int sdMidiStop(int);
int sdPstmServer(void);
int sdShotServer(void);
int sdShotStop(int);
int sdSndMemReadUint16(int, int);
int sdSysErrTrap(int, int, int);
int FUN_8c0ec87c(int a4, int a5, int a6, int a7);
int kmtex_TextureSize_smallVQ(int a4);
float ADX_GetCoefficient(int a4, int a5, int a6, int a7);
int ADXSTMF_Create(int a4, int a5, int a6, int a7);
int sdMidiGetErr(int a4, int a5);
void sdSysVsyncServer(int a4, int a5, int a6, int a7);
int FUN_8c031a48(void);
int FUN_8c06df7c(int a4, float f4, float f5, float f6);
int FUN_8c06e56c(int a4);
int FUN_8c088704(int a4);
int FUN_8c0941a8(int a4);
int FUN_8c0a021c(int a4, int a5, float f4);
int FUN_8c0a9600(int a4);
int FUN_8c0f9b1c(int a4);
int kmSetPaletteBankData(int a4, int a5, int a6);
int FUN_8c2784cc(int a4, int a5);
int FUN_8c27b774(int a4);
int FUN_8c280294(int a4, int a5);

int FUN_8c0ec87c(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;
    register int t2;
    register int t22;
    int t3;
    register int t44;
    int t12;

    t0 = (((struct o4C_int *)(a4))->v);
    t2 = *(int *)((((((struct o70_int *)(t0))->v)) + 0x0));
    if ((t2 == 0) && (t3 = (((struct o64_int *)(t0))->v), t3 != 0)) {
        t44 = sdShotStop((*(int *)((t3 + 0x0))));
        *(unsigned int *)0x8C2CBA78 = t44;
    } else {
        if ((t2 == 1) && (t12 = (((struct o68_int *)(t0))->v), t12 != 0)) {
            *(unsigned int *)0x8C2CBA78 = (sdMidiStop((*(int *)((t12 + 0x0)))));
            t44 = sdMidiContinue((*(int *)((((((struct o68_int *)(((((struct o4C_int *)(a4))->v))))->v)) + 0x0))));
            *(unsigned int *)0x8C2CBA78 = t44;
        } else {
            t44 = t2;
            if (t2 == 2) {
                t22 = (((struct o6C_int *)(t0))->v);
                t44 = t22;
                if (t22 != 0) {
                    ADXT_Stop((*(int *)((t22 + 0x0))), a5, a6, a7);
                    t44 = (ADXT_Pause((*(int *)((((((struct o6C_int *)(((((struct o4C_int *)(a4))->v))))->v)) + 0x0))), 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8)));
                }
            }
        }
    }
    return t44;
}

int kmtex_TextureSize_smallVQ(int a4)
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

    t0 = *(int *)((a4 + 0xC));
    t1 = *(int *)((a4 + 0x10));
    t2 = kmtex_GetTextureLevel(t0, t1);
    if (((*(int *)((a4 + 0x18))) & 0x1) != 0) {
        t3 = ((unsigned int)((unsigned int)t1 >> 1) >> 1);
        if ((unsigned int)((unsigned int)((unsigned int)t0 >> 1) >> 1) < (unsigned int)((unsigned int)((unsigned int)t1 >> 1) >> 1)) {
            t3 = ((unsigned int)((unsigned int)t0 >> 1) >> 1);
        }
        t4 = (((unsigned int)t0 >> 1) * ((unsigned int)t1 >> 1));
        t5 = ((unsigned int)((unsigned int)t0 >> 1) >> 1);
        t6 = ((unsigned int)((unsigned int)t1 >> 1) >> 1);
        if ((unsigned int)t3 > (unsigned int)0x1) {
            t7 = t3;
            t3 = (((unsigned int)t0 >> 1) * ((unsigned int)t1 >> 1));
            t8 = ((unsigned int)((unsigned int)t0 >> 1) >> 1);
            t9 = ((unsigned int)((unsigned int)t1 >> 1) >> 1);
            for (;;) {
                t10 = (t8 * t9);
                t8 = ((unsigned int)t8 >> 1);
                t9 = ((unsigned int)t9 >> 1);
                t7 = ((unsigned int)t7 >> 1);
                t3 = (t3 + t10);
                if ((unsigned int)t7 <= (unsigned int)0x1) {
                    break;
                }
            }
            t4 = t3;
            t5 = t8;
            t6 = t9;
        }
        t3 = (t4 + (t5 * t6));
        if (t5 == t6) {
            t3 = (t4 + 0x2);
        }
        t4 = ((t3 + 0xA) + (*(int *)(((t2 << 2) + 0x8C2A633C))));
    } else {
        t4 = ((((unsigned int)t0 >> 1) * ((unsigned int)t1 >> 1)) + (*(int *)(((t2 << 2) + 0x8C2A6320))));
    }
    return t4;
}

float ADX_GetCoefficient(int a4, int a5, int a6, int a7)
{
    register float t1;
    register float u2;
    register float u4;
    register float u5;

    t1 = FUN_8c0136b8((((float)a4 * ((((struct o0_float *)0x8C299640)->v))) / (float)a5));
    u2 = _builtin_sqrtf((((_builtin_sqrtf((1.0f + 1.0f)) - t1) + (_builtin_sqrtf((1.0f + 1.0f)) + -1.0f)) * ((_builtin_sqrtf((1.0f + 1.0f)) - t1) - (_builtin_sqrtf((1.0f + 1.0f)) + -1.0f))));
    *(unsigned short *)((a6 + 0x0)) = (int)((((_builtin_sqrtf((1.0f + 1.0f)) - t1) - u2) / (_builtin_sqrtf((1.0f + 1.0f)) + -1.0f)) * ((((struct o8_float *)0x8C299640)->v)));
    u4 = (((struct oC_float *)0x8C299640)->v);
    u5 = ((((_builtin_sqrtf((1.0f + 1.0f)) - t1) - u2) / (_builtin_sqrtf((1.0f + 1.0f)) + -1.0f)) * (((_builtin_sqrtf((1.0f + 1.0f)) - t1) - u2) / (_builtin_sqrtf((1.0f + 1.0f)) + -1.0f)));
    *(unsigned short *)((a7 + 0x0)) = (int)(-(u5 * u4));
    return u4;
}

int ADXSTMF_Create(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = 0x0;
    for (;;) {
        if ((*(signed char *)((((t0 * 0x64) + 0x8C34CED8) + 0x0))) != 0) {
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x20) {
                break;
            }
            continue;
        }
        break;
    }
    if (t0 == 32) {
        t1 = 0x0;
    } else {
        *(unsigned char *)((((t0 * 0x64) + 0x8C34CED8) + 0x1)) = 0x1;
        *(unsigned char *)((((t0 * 0x64) + 0x8C34CED8) + 0x2)) = 0x0;
        *(unsigned int *)((((t0 * 0x64) + 0x8C34CED8) + 0x4)) = a7;
        *(unsigned int *)((((t0 * 0x64) + 0x8C34CED8) + 0x8)) = a4;
        *(unsigned int *)((((t0 * 0x64) + 0x8C34CED8) + 0xC)) = 0x0;
        *(unsigned int *)((((t0 * 0x64) + 0x8C34CED8) + 0x10)) = a5;
        *(unsigned int *)((((t0 * 0x64) + 0x8C34CED8) + 0x14)) = a6;
        *(unsigned int *)((((t0 * 0x64) + 0x8C34CED8) + 0x2C)) = 0x7FFFFFFF;
        t2 = *(int *)((((t0 * 0x64) + 0x8C34CED8) + 0x14));
        t3 = (t2 + 0x7FF);
        if ((int)(t2 + 0x7FF) < 0) {
            t3 = ((t2 + 0x7FF) + 0x7FF);
        }
        *(unsigned int *)((((t0 * 0x64) + 0x8C34CED8) + 0x30)) = ((int)t3 >> 11);
        *(unsigned char *)((((t0 * 0x64) + 0x8C34CED8) + 0x0)) = 0x1;
        t2 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((a7 + 0x0))) + 0x24)))))(a7, 0x0, a6, 0x1);
        *(unsigned int *)((((t0 * 0x64) + 0x8C34CED8) + 0x18)) = t2;
        *(unsigned int *)((((t0 * 0x64) + 0x8C34CED8) + 0x1C)) = t2;
        t1 = ((t0 * 0x64) + 0x8C34CED8);
    }
    return t1;
}

int sdMidiGetErr(int a4, int a5)
{
    int stk[2];
    register int t39;
    register int t44;
    register int t1;
    register int t3;

    t39 = 0xD000001;
    t44 = 0x0;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t39 = 0x7000103;
        t44 = 0x0;
        if (a4 == 0) {
        } else {
            t39 = 0x7000102;
            t44 = 0x0;
            if (a4 == -1) {
            } else {
                t39 = 0x7000203;
                t44 = 0x0;
                if (a5 == 0) {
                } else {
                    t39 = 0x7000202;
                    if (a5 == -1) {
                        t44 = 0x0;
                    } else {
                        *(unsigned int *)((a5 + 0x0)) = 0x0;
                        t1 = *(signed char *)((a4 + 0x0));
                        t3 = (((struct o88_int *)((*(int *)0x8C2AFD50)))->v);
                        *(unsigned int *)(((int)stk + 4)) = ((((t1 << 2) << 2) << 2) + t3);
                        sdSndMemReadUint16((((((t1 << 2) << 2) << 2) + t3) + 0x2), ((int)stk + 0));
                        *(unsigned int *)((a5 + 0x0)) = (unsigned short)(*(short *)(((int)stk + 0)));
                        t39 = 0x0;
                    }
                }
            }
        }
    }
    if (t39 != 0) {
        sdSysErrTrap(0x8C2A0BE4, t39, t44);
    }
    return t39;
}

void sdSysVsyncServer(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;

    t1 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t2 = (((struct o0_int *)0x8C2AFD50)->v);
    if ((t2 != 0) && (t0 = (((struct o4_int *)0x8C2AFD50)->v), t0 == 1)) {
        if ((int)(*(int *)((t2 + 0x18))) > 0) {
            sdHostCmd2ndBufSend(t2, a5, a6, a7);
        } else {
            t0 = t2;
        }
        sdMidiServer(t0);
        sdShotServer();
        sdPstmServer();
        sdMemBlkServer();
    }
    _builtin_set_imask(((unsigned int)(((t1 & 0xF) << 2) << 2) >> 4));
}

int FUN_8c031a48(void)
{
    int t0;
    register int t2;
    register int t3;
    register float u0;

    t2 = _jtActionGet(0x1A);
    t3 = t2;
    if (t2 != 0) {
        if ((((((struct o0_int *)0x8C2C4EE0)->v)) != 0) && (t0 = *(int *)0x8C2C4F98, t0 == 0)) {
            u0 = FUN_8c0c327c();
            if ((u0 > 1.0f) && (t3 = *(int *)0x8C2AFEA0, t3 == 0)) {
                t0 = FUN_8c0c3264();
                t3 = *(int *)((t0 + 0x4));
                (((struct o8_uint *)0x8C2C4EE0)->v) = (*(int *)((t0 + 0x0)));
                (((struct oC_uint *)0x8C2C4EE0)->v) = t3;
                (((struct o10_uint *)0x8C2C4EE0)->v) = (*(int *)((t0 + 0x8)));
                *(unsigned int *)0x8C2C4F98 = (_jtSndActSeSet(0x0, t2, 0x8C2C4EE8, 0x11, 0x9, 0xFFFFFFFF));
            }
        }
        t0 = *(int *)0x8C2C4F98;
        t3 = 0x8C2C4F98;
        if (t0 != 0) {
            t2 = (((struct oA8_int *)(t0))->v);
            t3 = t2;
            if (t2 != 0) {
                FUN_8c0b408c(t0);
                *(unsigned int *)0x8C2C4F98 = 0x0;
                t3 = 0x0;
            }
        }
    }
    return t3;
}

int FUN_8c06df7c(int a4, float f4, float f5, float f6)
{
    int stk[3];
    register int t1;
    register int t17;

    t1 = jtClippingVisibleBall(a4, ((int)stk + 0), ((((struct oC_float *)(a4))->v)), f6);
    t17 = 0x0;
    if (t1 == 0) {
    } else {
        if (f5 > (*(float *)(((int)stk + 0)))) {
            njControl3D(0xC02);
            FUN_8c272f22(0xFFFFFFFF, 0x800);
            t17 = 0x2;
            if (f4 > (*(float *)(((int)stk + 0)))) {
                t17 = 0x1;
            }
        } else {
            njControl3D(0xC22);
            *(float *)0x8C1B6358 = ((f5 - (*(float *)(((int)stk + 0)))) / (f6 - f5));
            FUN_8c272f2c(0x8C1B6358);
            FUN_8c272f22(0xFFFFFFFF, 0x800);
            t17 = 0x3;
        }
    }
    return t17;
}

int FUN_8c06e56c(int a4)
{
    register int t2;
    register int t26;

    t2 = FUN_8c06db1c((*(int *)0x8C2C7234), ((((struct oD4_int *)(a4))->v)));
    if ((int)t2 < 0) {
        *(unsigned int *)((((((struct o90_int *)(a4))->v)) + 0x0)) = 0xFFFFFFFF;
        (((struct oE4_uint *)(a4))->v) = t2;
        t26 = 0x2;
    } else {
        if (t2 == ((((struct o8C_int *)(a4))->v))) {
            *(unsigned int *)((((((struct o90_int *)(a4))->v)) + 0x0)) = t2;
            *(unsigned int *)((((((struct o90_int *)(a4))->v)) + 0x8)) = 0x0;
            *(unsigned int *)((((((struct o90_int *)(a4))->v)) + 0x4)) = (((*(int *)(((*(int *)0x8C2C7234) + 0x4))) + (t2 * 0x2C)) + 0x18);
            *(unsigned int *)(((*(int *)((((((struct o90_int *)(a4))->v)) + 0xC))) + 0x0)) = 0xFFFFFFFF;
            (((struct oE4_uint *)(a4))->v) = t2;
            t26 = 0x0;
        } else {
            if (((((struct oE4_int *)(a4))->v)) != t2) {
                FUN_8c06e9f4(a4, t2);
            }
            (((struct oE4_uint *)(a4))->v) = t2;
            t26 = 0x1;
        }
    }
    return t26;
}

int FUN_8c088704(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;

    t0 = (((struct o78_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = *(int *)0x8C1B77E4;
    t2 = t0;
    if (t0 != 0) {
        if ((int)0x8000 >= (int)(unsigned short)t0) {
            u0 = (6.0f * ((float)(0x2000 - (unsigned short)t0) / 8192.0f));
            if ((int)(unsigned short)t0 >= (int)0x2000) {
                u0 = 0.0f;
            }
            u1 = u0;
        } else {
            u0 = 10.0f;
            if ((int)0xFFFFEE39 >= (int)((unsigned short)t0 - 65536)) {
            } else {
                u0 = (10.0f - ((((float)((unsigned short)t0 - 60985) * 4.0f) / 4551.0f)));
            }
            u1 = u0;
        }
        t0 = (((struct o118_int *)(a4))->v);
        t2 = (FUN_8c0bcf90(((((struct oF8_int *)(a4))->v)), t0, 0x0, t0, (t1), 0.0f, u1));
    }
    return t2;
}

int FUN_8c0941a8(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;

    t0 = *(int *)((((((struct o1C8_int *)(a4))->v)) + 0x4));
    t1 = (((struct o268_int *)(a4))->v);
    t2 = 0x268;
    if (t0 != 0) {
        t2 = t0;
        if (t0 == -1) {
        } else {
            t2 = t0;
            if (t1 != 0) {
                if ((int)t1 > 0) {
                    u0 = (9.0f * ((float)(0x4000 - t1) / 16384.0f));
                    if ((int)t1 >= (int)0x4000) {
                        u0 = 0.0f;
                    }
                    u1 = u0;
                } else {
                    u0 = 19.0f;
                    if ((int)0xFFFFC000 >= (int)t1) {
                    } else {
                        u0 = (19.0f - ((((float)(t1 + 0x4000) * 10.0f) / 16384.0f)));
                    }
                    u1 = u0;
                }
                t1 = (((struct o1D8_int *)(a4))->v);
                t2 = (FUN_8c0bcf90(((((struct o1B4_int *)(a4))->v)), t1, 0x0, t1, (t0), 0.0f, u1));
            }
        }
    }
    return t2;
}

int FUN_8c0a021c(int a4, int a5, float f4)
{
    int stk[4];
    register int t0;
    register int t30;
    register int t9;
    register int t10;
    register int t13;
    register int t4;
    int t5;

    t0 = *(int *)((a4 + 0x30));
    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((((struct o4_float *)(a5))->v));
    (((struct o4_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)(a5))->v));
    (((struct o8_float *)(((int)stk + 0)))->v) = ((((struct oC_float *)(a5))->v));
    (((struct oC_float *)(((int)stk + 0)))->v) = 1.0f;
    t30 = 0x0;
    if ((t0 != 0) && ((t4 = (((struct o78_int *)(t0))->v), t4 != 0) && (t5 = (((struct o7C_int *)(t0))->v), t5 != 0))) {
        t9 = *(short *)((t5 + 0x0));
        if ((unsigned short)t9 == 4) {
            t10 = FUN_8c271fa4((t0 + 0x84), ((int)stk + 0));
            t30 = 0x0;
            if (t10 != 0) {
                t30 = 0x1;
            }
        } else {
            t30 = 0x0;
            if ((unsigned short)t9 == 2) {
                t13 = njCollisionCheckSS((t0 + 0xE4), ((int)stk + 0));
                t30 = 0x0;
                if (t13 != 0) {
                    t30 = 0x1;
                }
            }
        }
    }
    return t30;
}

int FUN_8c0a9600(int a4)
{
    register int t3;
    register int t4;
    register float u8;
    register int t9;

    t3 = EnemyLibSubAngle(((((struct oDC_int *)(a4))->v)), ((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)));
    t4 = (((struct o7C_int *)(a4))->v);
    u8 = ((8192.0f / (float)(*(int *)((t4 + 0x24)))) * ((5.55555534f - ((((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v))) / 5.55555534f));
    t9 = (int)(u8 * (float)t3);
    if ((int)(int)(u8 * (float)t3) >= (int)0x2000) {
        t9 = 0x2000;
    }
    (((struct oE0_uint *)(a4))->v) = (asmEnemyLibAngleSupple(((((struct oE0_int *)(a4))->v)), t9, (*(int *)((t4 + 0x2C)))));
    (((struct o80_uint *)(((((struct o6C_int *)(a4))->v))))->v) = ((((struct oE0_int *)(a4))->v));
    (((struct oDC_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v));
    return 0xDC;
}

int FUN_8c0f9b1c(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;

    t0 = (((struct o78_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = *(int *)0x8C1B7CCC;
    t2 = t0;
    if (t0 != 0) {
        if ((int)0x8000 >= (int)(unsigned short)t0) {
            u0 = (6.0f * ((float)(0x2000 - (unsigned short)t0) / 8192.0f));
            if ((int)(unsigned short)t0 >= (int)0x2000) {
                u0 = 0.0f;
            }
            u1 = u0;
        } else {
            u0 = 10.0f;
            if ((int)0xFFFFEE39 >= (int)((unsigned short)t0 - 65536)) {
            } else {
                u0 = (10.0f - ((((float)((unsigned short)t0 - 60985) * 4.0f) / 4551.0f)));
            }
            u1 = u0;
        }
        t0 = (((struct o118_int *)(a4))->v);
        t2 = (FUN_8c0bcf90(((((struct oFC_int *)(a4))->v)), t0, 0x0, t0, (t1), 0.0f, u1));
    }
    return t2;
}

int kmSetPaletteBankData(int a4, int a5, int a6)
{
    register int t0;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = (a5 + a4);
    if ((int)(a5 + a4) > (int)0x400) {
        t0 = 0x3FF;
    }
    if ((int)a4 < (int)t0) {
        t2 = ((a4 << 2) + a6);
        t3 = ((a4 << 2) + 0x1000);
        t4 = a4;
        for (;;) {
            t5 = *(int *)((t2 + 0x0));
            t2 = (t2 + 0x4);
            kmiWriteRegister(t3, t5);
            t4 = (t4 + 0x1);
            t3 = (t3 + 0x4);
            if ((int)t4 >= (int)t0) {
                break;
            }
        }
    }
    return 0x0;
}

int FUN_8c2784cc(int a4, int a5)
{
    register int t4;
    int t6;
    register int t7;

    t4 = *(int *)((((*(int *)((((((struct o0_int *)0x8C2AF1AC)->v)) + 0x0))) + ((((0x1FFF & a5) << 1) + (0x1FFF & a5)) << 2)) + 0x8));
    if (((*(int *)((t4 + 0x0))) == ((((struct oC_int *)0x8C2AF1AC)->v))) && (t6 = *(int *)((t4 + 0x4)), t7 = (((struct o10_int *)0x8C2AF1AC)->v), t7 == t6)) {
    } else {
        (((struct oC_uint *)0x8C2AF1AC)->v) = (*(int *)((t4 + 0x0)));
        (((struct o10_uint *)0x8C2AF1AC)->v) = (*(int *)((t4 + 0x4)));
        (((struct o0_uint *)0x8C330B30)->v) = ((((((struct o0_int *)0x8C330B30)->v)) & 0xFFFFFFC0) | ((*(int *)((t4 + 0x8))) & 0x3F));
        (((struct o4_uint *)0x8C330B30)->v) = (*(int *)((t4 + 0xC)));
        (((struct o18_uint *)0x8C2AF1AC)->v) = ((unsigned int)(*(int *)((t4 + 0x18))) >> 16);
    }
    (((struct o0_uint *)0x8C330B30)->v) = (((((((((struct o0_int *)0x8C330B30)->v)) & 0xFFF800FF) | (((0xF000 & a4) << 2) << 1)) | (a4 & 0xF00)) | ((unsigned int)(0x2000 & a5) >> 1)) | ((unsigned int)(a5 & 0x4000) >> 1));
    return ((((struct o18_int *)0x8C2AF1AC)->v));
}

int FUN_8c27b774(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o4_float *)((a4 + 0x4)))->v);
    u3 = (((struct o4_float *)(((a4 + 0x4) + 0x4)))->v);
    u4 = 0.0f;
    if (0.0f > u0) {
    } else {
        u5 = u0;
        if (u0 > 1.0f) {
            u5 = 1.0f;
        }
        u4 = u5;
    }
    u0 = 0.0f;
    if (0.0f > u1) {
    } else {
        u5 = u1;
        if (u1 > 1.0f) {
            u5 = 1.0f;
        }
        u0 = u5;
    }
    u1 = 0.0f;
    if (0.0f > u2) {
    } else {
        u5 = u2;
        if (u2 > 1.0f) {
            u5 = 1.0f;
        }
        u1 = u5;
    }
    u2 = 0.0f;
    if (0.0f > u3) {
    } else {
        u5 = u3;
        if (u3 > 1.0f) {
            u5 = 1.0f;
        }
        u2 = u5;
    }
    u3 = *(float *)0x8C27B974;
    return ((((((int)(u4 * u3) << 16) << 8) | ((int)(u0 * u3) << 16)) | ((int)(u1 * u3) << 8)) | (int)(u2 * u3));
}

int FUN_8c280294(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = FUN_8c233068((*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x10))));
    if (((*(int *)((a4 + 0x18))) & 1) != 0) {
        t1 = ((*(int *)(((t0 << 2) + 0x8C2AF35C))) + 0xA);
        t2 = (*(int *)(((t0 << 2) + 0x8C2AF324)));
    } else {
        t1 = (*(int *)(((t0 << 2) + 0x8C2AF340)));
        t2 = (*(int *)(((t0 << 2) + 0x8C2AF308)));
    }
    t0 = *(int *)((a4 + 0x1C));
    kmiCopyToFrameBuffer(t0, a5, t2);
    kmiCopyToFrameBuffer((t0 + 0x800), (a5 + t2), t1);
    return 0x0;
}
