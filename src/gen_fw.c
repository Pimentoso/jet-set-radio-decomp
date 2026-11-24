/* Straight-line functions with calls and guards (batch gen_fw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10C_int { char p[0x10C]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o194_uint { char p[0x194]; unsigned int v; };
struct o19C_int { char p[0x19C]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o240_int { char p[0x240]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_short { char p[0x84]; short v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_ushort { char p[0xA4]; unsigned short v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oCC_float { char p[0xCC]; float v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
float FUN_8c013668(float);
float FUN_8c013708(float);
int FUN_8c06dbb0(void);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b70b4(int, int, int, int);
int FUN_8c0b71b8(int, int);
int FUN_8c0b736c(int, int, int);
int FUN_8c0b7b80(int, int);
int FUN_8c0c02d8(int, int, int, float);
float FUN_8c0c35b8(int);
int FUN_8c0c3df8(int);
int FUN_8c0c3ed4(float, float);
int FUN_8c0ca8a4(int, float);
int FUN_8c104670(float, float, float);
int FUN_8c2228a2(int, int);
int FUN_8c236c86(int);
int FUN_8c236c9a(int);
float FUN_8c274194(int, int);
float FUN_8c276548(float);
int FUN_8c2766d4(int);
int FUN_8c27a468(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27bdb0(int, int);
int FUN_8c27f45c(int, int);
int FUN_8c29444e(int, int, int);
int FUN_8c29496c(int, int);
extern void _builtin_set_imask(int);
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int gdFsInit(int, int, int, int);
int get_fat(int, int);
int jtInitPeripheral(void);
float jtStageGetCameraDistance(int);
int jtStageGetPlayerDistance(int, int, int);
int jtTranslate(float, float, float);
int kmiMIPallocSub(int, int, int);
int kmytex_ABSalloc(int, int, int, int, int, int);
int memset(int, int, int);
int mwRnaDestroy(int, int);
int mwRnaFinishCs(void);
int mwRnaStop(int, int, int, int);
int njInitSystem(int, int, int);
int njRotateXYZ(int, int, int, int);
int njSetTexture(int);
int njSubVector(int, int);
int njTranslateEx(int);
float njUnitVector(int);
int nuTexFseek(int, int);
int sbExitSystem(void);
int sdMidiGetCurAdr(int, int);
int sdMidiGetDrctLev(int, int);
int sdMidiGetErr(int, int);
int sdMidiGetFlg(int, int);
int sdMidiGetFxLev(int, int);
int sdMidiGetPan(int, int);
int sdMidiGetPitch(int, int);
int sdMidiGetSpeed(int, int);
int sdMidiGetTotalBeatTime(int, int);
int sdMidiGetVol(int, int);
int sdSysErrTrap(int, int);
int syBtExit(void);
int syHwInit(void);
int syHwInit2(void);
int syMalloc(int);
int syMallocInit(int, int);
int syRtcInit(void);
int vmsfs_c_progress(int, int, int, int);
int vmsio_get_media_info(int, int, int, int);
int _njLoadPvrHeader(int a4, int a5, int a6, int a7);
int FUN_8c03980c(int a4);
int FUN_8c0bd7e4(int a4, int a5, int a6);
int FUN_8c031374(int a4);
int FUN_8c0a94d0(int a4);
int FUN_8c0f1b40(int a4);
void mwRnaFinish(int a4, int a5, int a6, int a7);
int kmiMIPalloc(int a4, int a5);
int FUN_8c28eb40(int a4, int a5);
int FUN_8c072738(int a4);
float FUN_8c0759cc(int a4);
int vmsfs_mediainfo_retry(int a4, int a5, int a6, int a7);
int sdMidiGetStat(int a4, int a5);
int FUN_8c035e1c(int a4);
int FUN_8c089468(int a4, int a5, int a6, int a7, int a8);
float FUN_8c0a8940(int a4);
int sbInitSystem(int a4, int a5, int a6);
int jtColiMoveGroundMalloc(int a4);
int FUN_8c0ba044(int a4, int a5, int a6, int a7, float f4, float f5);
int check_file_correct(int a4, int a5);
int FUN_8c02f670(int a4, float f4, float f5, float f6);

int _njLoadPvrHeader(int a4, int a5, int a6, int a7)
{
    int stk[11];
    register int t0;
    register int t3;
    register int t4;
    int t14;
    int t18;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 16)) = a6;
    *(unsigned int *)(((int)stk + 20)) = a7;
    for (;;) {
        t0 = FUN_8c27f45c(((int)stk + 0), 0x4);
        if ((int)t0 >= 0) {
            if ((*(int *)(((int)stk + 0))) == 0x54525650) {
                t3 = FUN_8c27f45c((((int)stk + 0) + 0x18), 0xC);
                if ((int)t3 < 0) {
                    break;
                }
            } else {
                t4 = FUN_8c27f45c((((int)stk + 0) + 0x4), 0x4);
                if ((int)t4 < 0) {
                    return 0xFFFFFFFF;
                }
                nuTexFseek((*(int *)(((int)stk + 4))), 0x1);
            }
            if ((*(int *)(((int)stk + 0))) == 0x54525650) {
                *(unsigned int *)(((*(int *)(((int)stk + 20))) + 0x0)) = (*(int *)(((int)stk + 24)));
                *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x0)) = (unsigned short)(*(short *)(((int)stk + 32)));
                t14 = *(int *)(((*(int *)(((int)stk + 8))) + 0x0));
                if ((t14 != 8) && ((t14 != 16) && ((t14 != 32) && ((t14 != 64) && ((t14 != 0x80) && ((t14 != 0x100) && ((t14 != 0x200) && (t14 != 0x400)))))))) {
                    *(unsigned int *)0x8C32FFA4 = 0x4;
                    return 0xFFFFFFFC;
                }
                *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = (unsigned short)(*(short *)(((int)stk + 34)));
                t18 = *(int *)(((*(int *)(((int)stk + 12))) + 0x0));
                if ((t18 != 8) && ((t18 != 16) && ((t18 != 32) && ((t18 != 64) && ((t18 != 0x80) && ((t18 != 0x100) && ((t18 != 0x200) && (t18 != 0x400)))))))) {
                    *(unsigned int *)0x8C32FFA4 = 0x4;
                    return 0xFFFFFFFC;
                }
                *(unsigned int *)(((*(int *)(((int)stk + 16))) + 0x0)) = (*(int *)(((int)stk + 28)));
                return 0x1;
            }
            continue;
        }
        return 0xFFFFFFFF;
    }
    return 0xFFFFFFFF;
}

int FUN_8c03980c(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register float u0;

    t0 = *(int *)(((a4 << 2) + 0x8C10933C));
    t1 = 0x8C10933C;
    if (t0 != 0) {
        t2 = t0;
        for (;;) {
            t0 = *(int *)((t2 + 0x0));
            if ((int)t0 <= (int)0xFFFFFFFE) {
                break;
            }
            t3 = FUN_8c0c3ed4(((((struct o4_float *)(t2))->v)), ((((struct oC_float *)(t2))->v)));
            if (t3 == 0) {
                t2 = (t2 + 0x34);
            } else {
                u0 = FUN_8c0c35b8((t2 + 0x4));
                t3 = (*(int *)((t2 + 0x0)));
                if ((int)t3 >= 0) {
                    if (((*(float *)0x8C2E4ABC) * 90000.0f) > u0) {
                        t3 = (t3 << 2);
                        t4 = (*(int *)((t3 + 0x8C10A9A8)));
                        t5 = (*(int *)((t3 + 0x8C10AADC)));
                    } else {
                        t3 = (t3 << 2);
                        t4 = (*(int *)((t3 + 0x8C10AC10)));
                        t5 = (*(int *)((t3 + 0x8C10AD44)));
                    }
                    njSetTexture(t5);
                    FUN_8c27a9f8();
                    njTranslateEx((t2 + 0x4));
                    njRotateXYZ(0x0, (*(int *)((t2 + 0x10))), (*(int *)((t2 + 0x14))), (*(int *)((t2 + 0x18))));
                    t3 = t2;
                    t3 = (t3 + 0x20);
                    FUN_8c104670(((((struct o1C_float *)(t2))->v)), (*(float *)((t3 + 0x0))), ((((struct o24_float *)(t2))->v)));
                    FUN_8c236c9a(t4);
                    FUN_8c27a8a0();
                } else {
                    t4 = t3;
                }
                t2 = (t2 + 0x34);
                t3 = t4;
            }
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0bd7e4(int a4, int a5, int a6)
{
    int stk[6];
    register int t0;
    register int t3;
    register int t4;
    register int t7;
    register int t24;
    register int t26;
    register int t27;
    register int t30;
    register int t35;
    register int t37;

    t0 = *(int *)((a5 + 0x0));
    if (((*(int *)((t0 + 0x0))) & 0x2) != 0) {
        t3 = *(int *)((a5 + 0x8));
        t4 = *(int *)((a5 + 0x4));
        t7 = *(int *)((t0 + 0x8));
        FUN_8c0c02d8((((int)stk + 0) + 0xC), ((((t4 << 1) + t4) << 2) + t7), ((((t3 << 1) + t3) << 2) + t7), ((((struct oC_float *)(a5))->v)));
    } else {
        if (((*(int *)((a4 + 0x0))) & 0x2) == 0) {
            FUN_8c27a468((((int)stk + 0) + 0xC), (a4 + 0x14), 0x3);
        } else {
            *(unsigned int *)(((int)stk + 20)) = 0x0;
            *(unsigned int *)(((int)stk + 16)) = 0x0;
            *(unsigned int *)(((int)stk + 12)) = 0x0;
        }
    }
    t24 = *(int *)((a6 + 0x0));
    if (((*(int *)((t24 + 0x0))) & 0x2) != 0) {
        t26 = *(int *)((a6 + 0x8));
        t27 = *(int *)((a6 + 0x4));
        t30 = *(int *)((t24 + 0x8));
        FUN_8c0c02d8(((int)stk + 0), ((((t27 << 1) + t27) << 2) + t30), ((((t26 << 1) + t26) << 2) + t30), ((((struct oC_float *)(a6))->v)));
        t35 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + (*(int *)(((int)stk + 0))));
        t37 = *(int *)(((int)stk + 8));
        *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + t35);
        *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + t37);
    }
    return (FUN_8c27bdb0((((int)stk + 0) + 0xC), 0x0));
}

int FUN_8c031374(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register float u0;

    t0 = *(int *)(((a4 << 2) + 0x8C107118));
    t1 = 0x8C107118;
    if (t0 != 0) {
        t2 = 0x8C107118;
        t3 = t0;
        for (;;) {
            t0 = *(int *)((t3 + 0x0));
            if (t0 == 0) {
                break;
            }
            t2 = t0;
            t2 = (t2 + 0xC);
            u0 = *(float *)((t2 + 0x0));
            t2 = 0x8C0C3ED4;
            t2 = (FUN_8c0c3ed4(((((struct o4_float *)(t0))->v)), u0));
            if (t2 == 0) {
                t3 = (t3 + 0x4);
            } else {
                t2 = 0x8C0C3DF8;
                t2 = (FUN_8c0c3df8((t0 + 0x4)));
                if (t2 == 0) {
                    t3 = (t3 + 0x4);
                } else {
                    t2 = 0x8C0C35B8;
                    u0 = FUN_8c0c35b8((t0 + 0x4));
                    t4 = (*(int *)((t0 + 0x0)));
                    if ((int)t4 >= 0) {
                        t2 = 0x8C03143C;
                        if (((*(float *)0x8C2E4ABC) * (*(float *)((t2 + 0x0)))) > u0) {
                            t2 = 0x8C107634;
                            t4 = (t4 << 2);
                            t5 = (*(int *)((t4 + t2)));
                            t2 = 0x8C1078C8;
                            t6 = (*(int *)((t4 + t2)));
                        } else {
                            t2 = 0x8C107B5C;
                            t4 = (t4 << 2);
                            t5 = (*(int *)((t4 + t2)));
                            t2 = 0x8C107DF0;
                            t6 = (*(int *)((t4 + t2)));
                        }
                        t2 = 0x8C280C18;
                        t2 = (njSetTexture(t6));
                        t2 = 0x8C27A9F8;
                        t2 = (FUN_8c27a9f8());
                        t2 = 0x8C280E80;
                        t2 = (njTranslateEx((t0 + 0x4)));
                        t2 = 0x8C27BEDC;
                        t2 = (njRotateXYZ(0x0, (*(int *)((t0 + 0x10))), (*(int *)((t0 + 0x14))), (*(int *)((t0 + 0x18)))));
                        t2 = 0x8C2E4A1C;
                        u0 = *(float *)((t2 + 0x0));
                        t2 = 0x8C0CA8A4;
                        t2 = (FUN_8c0ca8a4(t5, u0));
                        t2 = 0x8C27A8A0;
                        t2 = (FUN_8c27a8a0());
                        t0 = t2;
                    } else {
                        t5 = t4;
                    }
                    t2 = t0;
                    t3 = (t3 + 0x4);
                    t4 = t5;
                }
            }
        }
        t1 = t2;
    }
    return t1;
}

int FUN_8c0a94d0(int a4)
{
    int stk[8];
    register int t0;
    register int t2;
    register int t5;
    register float u7;
    register int t16;

    t0 = (((struct o6C_int *)(a4))->v);
    t2 = *(int *)(((t0 + 0x6C) + 0x4));
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x0)) = ((((struct o6C_int *)(t0))->v));
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x4)) = t2;
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x8)) = (*(int *)(((t0 + 0x6C) + 0x8)));
    t5 = *(int *)(((a4 + 0xA4) + 0x4));
    *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct oA4_int *)(a4))->v));
    *(unsigned int *)((((int)stk + 8) + 0x4)) = t5;
    *(unsigned int *)((((int)stk + 8) + 0x8)) = (*(int *)(((a4 + 0xA4) + 0x8)));
    u7 = (((struct o4_float *)(((int)stk + 8)))->v);
    (((struct o10_float *)(((int)stk + 8)))->v) = ((*(float *)(((int)stk + 24))) + 5.0f);
    (((struct o4_float *)(((int)stk + 8)))->v) = (u7 - 1.0f);
    *(float *)(((0x0 + ((int)stk + 8)) + 0x0)) = ((*(float *)(((0x0 + ((int)stk + 8)) + 0x0))) + ((((((struct oCC_float *)(a4))->v)) * 45.0f)));
    (((struct o8_float *)(((int)stk + 8)))->v) = (((((struct o8_float *)(((int)stk + 8)))->v)) + ((((((struct oD4_float *)(a4))->v)) * 45.0f)));
    *(int *)((int)stk + 4) = 0x3;
    t16 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 0) = t16;
    return (FUN_8c0b6d34(((((struct o19C_int *)(a4))->v)), (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8), (a4 + 0x1A0), t16, 0x3));
}

int FUN_8c0f1b40(int a4)
{
    register int t0;
    register float u0;

    u0 = jtStageGetCameraDistance((a4 + 0x74));
    FUN_8c27a9f8();
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
    t0 = (((struct oA4_int *)(a4))->v);
    if (t0 != 0) {
        if ((((((struct o70_int *)(a4))->v)) == 0) && (900.0f > u0)) {
            jtStageGetPlayerDistance(t0, (a4 + 0xA8), (*(int *)((a4 + 0x4))));
        } else {
            (((struct oA8_uint *)(a4))->v) = 0x0;
        }
    }
    FUN_8c104670(1.0f, 1.0f, ((((struct o8C_float *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    FUN_8c27a8a0();
    t0 = 0x8C0F1C30;
    if (2500.0f > u0) {
        t0 = (FUN_8c0b3e84(a4, 0x8C0F1C80, 0x8C0F1C44, 0x8C0F1C7C, 0x5C));
    }
    return t0;
}

void mwRnaFinish(int a4, int a5, int a6, int a7)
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

    t0 = (((struct o0_int *)0x8C2A9124)->v);
    (((struct o0_uint *)0x8C2A9124)->v) = (t0 - 1);
    if ((t0 - 1) == 0) {
        t1 = (t0 - 1);
        t2 = (t0 - 1);
        t0 = 0x8C3016E0;
        t3 = 0x8C3016E0;
        t4 = 0x8C3016E0;
        for (;;) {
            if ((unsigned char)(*(signed char *)((t4 + 0x0))) == 1) {
                t0 = t3;
                mwRnaStop(t0, a5, a6, a7);
            } else {
                t5 = t1;
                t6 = t2;
                t7 = t0;
            }
            t4 = (t4 + 0x90);
            t1 = t5;
            t2 = t6;
            t0 = t7;
            t3 = (t3 + 0x90);
            if ((unsigned int)t4 >= (unsigned int)0x8C301B60) {
                break;
            }
        }
        t0 = t1;
        t1 = t2;
        t2 = 0x8C3016E0;
        t3 = 0x8C3016E0;
        t4 = 0x8C3016E0;
        t5 = 0x8C3016E0;
        for (;;) {
            if ((unsigned char)(*(signed char *)((t5 + 0x0))) == 1) {
                t2 = t4;
                mwRnaDestroy(t2, t3);
            } else {
                t6 = t0;
                t7 = t1;
                t8 = t2;
                t9 = t3;
            }
            t5 = (t5 + 0x90);
            t0 = t6;
            t1 = t7;
            t2 = t8;
            t3 = t9;
            t4 = (t4 + 0x90);
            if ((unsigned int)t5 >= (unsigned int)0x8C301B60) {
                break;
            }
        }
        memset(0x8C3016E0, 0x0, 0x480);
        memset(0x8C301B60, 0x0, 0x820);
        t0 = 0x0;
        t1 = 0x8C302380;
        for (;;) {
            t0 = (t0 + 0x1);
            *(unsigned int *)((t1 + 0x0)) = 0x80808080;
            t1 = (t1 + 0x4);
            if ((int)t0 >= (int)0x200) {
                break;
            }
        }
        t2 = ((int (*)(int, int, int, int))((*(int *)((((((struct o4_int *)0x8C2A9124)->v)) + 0x10)))))(t0, 0x80808080, t1, 0x200);
        mwRnaFinishCs();
    return;
    }
}

int kmiMIPalloc(int a4, int a5)
{
    int stk[12];
    register int t0;
    register int t2;
    register int t5;
    register int t8;
    register int t12;
    register int t13;
    register int t23;

    t0 = ((~(((~a4) + 0x1) & 0x1F)) + 0x1);
    if ((int)a4 >= 0) {
        t0 = (a4 & 0x1F);
    }
    t2 = a4;
    if (t0 != 0) {
        t2 = (a4 + (0x20 - t0));
    }
    t5 = kmiMIPallocSub(0x0, t2, a5);
    t8 = t5;
    if (t5 == 0) {
        t8 = (kmiMIPallocSub(0x1, t2, a5));
    }
    if (t8 != 0) {
        *(unsigned int *)((a5 + 0x1C)) = (*(int *)((t8 + 0xC)));
        *(unsigned int *)((t8 + 0x14)) = a5;
        *(unsigned short *)((t8 + 0x0)) = ((*(short *)((t8 + 0x0))) | 0x4);
        t23 = 0x0;
    } else {
        t12 = FUN_8c2228a2(t2, a5);
        t23 = 0x3;
        if (t12 == -1) {
        } else {
            *(int *)((int)stk + 4) = 0x1;
            *(int *)((int)stk + 0) = 0x1;
            t13 = kmytex_ABSalloc(0x0, t12, t2, a5, 0x1, 0x1);
            t23 = t13;
            if (t13 == 0) {
                *(int *)((int)stk + 4) = 0x0;
                *(int *)((int)stk + 0) = 0x1;
                t23 = (kmytex_ABSalloc(0x1, ((*(int *)0x8C2AAA34) + t12), t2, (((int)stk + 0) + 0x8), 0x1, 0x0));
            }
        }
    }
    return t23;
}

int FUN_8c28eb40(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = (((struct o8_int *)0x8C33E2E8)->v);
    if (t0 != 0) {
        t1 = t0;
        if (t0 == 1) {
            for (;;) {
                if (((unsigned char)(*(signed char *)(((((((struct o0_int *)0x8C33E2E8)->v)) + 0x10) + 0x0))) & 0x80) == 0x80) {
                    break;
                }
            }
            *(unsigned char *)(((((((struct o0_int *)0x8C33E2E8)->v)) + 0xC) + 0x0)) = a4;
            t0 = (((struct o0_int *)0x8C33E2E8)->v);
            (((struct o10_uchar *)(t0))->v) = ((*(signed char *)(((t0 + 0x10) + 0x0))) & 0x7F);
            for (;;) {
                t0 = *(signed char *)(((((((struct o0_int *)0x8C33E2E8)->v)) + 0x10) + 0x0));
                if (((unsigned char)t0 & 0x4) == 4) {
                    break;
                }
            }
            t1 = ((unsigned char)t0 & 0x4);
        }
        t0 = t1;
    } else {
        for (;;) {
            if (((unsigned short)(*(short *)((((((struct o4_int *)0x8C33E2E8)->v)) + 0x10))) & 0x20) == 32) {
                break;
            }
        }
        *(unsigned char *)(((((((struct o4_int *)0x8C33E2E8)->v)) + 0xC) + 0x0)) = a4;
        t1 = (((struct o4_int *)0x8C33E2E8)->v);
        *(unsigned short *)(((t1 + 0x10) + 0x0)) = ((*(short *)(((t1 + 0x10) + 0x0))) & 0xFFDF);
        t1 = (((struct o4_int *)0x8C33E2E8)->v);
        *(unsigned short *)(((t1 + 0x10) + 0x0)) = ((*(short *)(((t1 + 0x10) + 0x0))) & 0xFFBF);
        for (;;) {
            t1 = *(short *)((((((struct o4_int *)0x8C33E2E8)->v)) + 0x10));
            if (((unsigned short)t1 & 0x40) == 64) {
                break;
            }
        }
        t0 = ((unsigned short)t1 & 0x40);
    }
    return t0;
}

int FUN_8c072738(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register float u0;
    register float u1;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = *(int *)(((((((struct oC0_int *)(t0))->v)) << 2) + 0x8C2C754C));
    t2 = 0x8C2C754C;
    if (t1 != 0) {
        t3 = 0x8C2C754C;
        t4 = t1;
        for (;;) {
            t1 = *(int *)((t4 + 0x0));
            if (t1 != t0) {
                t3 = 0xD0;
                t3 = (*(int *)((t1 + t3)));
                t3 = (t3 & 0x3001B);
                if (t3 != 0) {
                    t4 = (*(int *)((t4 + 0x4)));
                    if (t4 == 0) {
                        return t3;
                    }
                    continue;
                }
                t3 = 0xEC;
                t3 = (*(int *)((t1 + t3)));
                if (t3 == 0) {
                    t3 = 0x8C;
                    t5 = *(int *)((t1 + t3));
                    t3 = (*(int *)((t0 + t3)));
                    if (t5 == t3) {
                        break;
                    }
                    t4 = (*(int *)((t4 + 0x4)));
                    if (t4 == 0) {
                        return t3;
                    }
                    continue;
                }
                t4 = (*(int *)((t4 + 0x4)));
                if (t4 == 0) {
                    return t3;
                }
                continue;
            }
            t4 = (*(int *)((t4 + 0x4)));
            if (t4 == 0) {
                return t3;
            }
        }
        u0 = FUN_8c274194((t0 + 0x6C), (((((struct oF4_int *)(t0))->v)) + 0xB8));
        u1 = FUN_8c274194(((*(int *)((t4 + 0x0))) + 0x6C), (((((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0xB8));
        if (!(u0 > u1)) {
            t0 = *(int *)((t4 + 0x0));
            t1 = ((((struct o6C_int *)(a4))->v));
            for (;;) {
                t3 = (((struct oF0_int *)(t1))->v);
                if (t3 == 0) {
                    break;
                }
                t1 = t3;
            }
            t3 = t1;
            t1 = t0;
        } else {
            t0 = (((struct o6C_int *)(a4))->v);
            t5 = (*(int *)((t4 + 0x0)));
            for (;;) {
                t4 = (((struct oF0_int *)(t5))->v);
                if (t4 == 0) {
                    break;
                }
                t5 = t4;
            }
            t3 = t5;
            t1 = t0;
        }
        (((struct oF0_uint *)(t3))->v) = t1;
        (((struct oEC_uint *)(t1))->v) = t3;
        (((struct oD4_uint *)(t1))->v) = (t3 + 0xD8);
        t2 = 0xD4;
    }
    return t2;
}

float FUN_8c0759cc(int a4)
{
    int stk[3];
    register int t1;
    register int t4;
    register int t5;
    register int t7;
    register float t15;
    register float u32;
    register float u18;
    register float u22;
    register float u25;
    register float u26;
    register float u44;
    register float u2;
    register float u3;
    float u11;
    register int t12;

    t1 = (((struct o240_int *)(a4))->v);
    if (t1 != 0) {
        for (;;) {
            t4 = *(int *)((t1 + 0x4));
            if (((int)t4 >= (int)0x29D) && ((int)0x49C >= (int)t4)) {
                t5 = *(int *)((t1 + 0xC));
                t7 = *(int *)(((t5 + 0x20) + 0x4));
                *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)(((t5 + 0x20) + 0x0)));
                *(unsigned int *)((((int)stk + 0) + 0x4)) = t7;
                *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t5 + 0x20) + 0x8)));
                njSubVector(((int)stk + 0), (t5 + 0x2C));
                u2 = (*(float *)(((int)stk + 0)));
                u3 = 0.0f;
                if ((u2 == u3) && (u11 = *(float *)(((int)stk + 8)), t12 = (u2 == u3), u2 = u11, u2 == u3)) {
                    t1 = (*(int *)((t1 + 0x10)));
                    if (t1 == 0) {
                        return u2;
                    }
                    continue;
                }
                break;
            }
            t1 = (*(int *)((t1 + 0x10)));
            if (t1 == 0) {
                return u2;
            }
        }
        t15 = njUnitVector(((int)stk + 0));
        u32 = t15;
        if ((4.0f - t15) > 0.0f) {
            u18 = ((4.0f - t15) * 0.5f);
            (((struct o6C_float *)(a4))->v) = ((((*(float *)(((int)stk + 0))) * u18)) + ((((struct o6C_float *)(a4))->v)));
            u22 = ((4.0f - t15) * 0.5f);
            (((struct o70_float *)(a4))->v) = (((((((struct o4_float *)(((int)stk + 0)))->v)) * u22)) + ((((struct o70_float *)(a4))->v)));
            u25 = (((struct o74_float *)(a4))->v);
            u26 = ((4.0f - t15) * 0.5f);
            (((struct o74_float *)(a4))->v) = (((((((struct o8_float *)(((int)stk + 0)))->v)) * u26)) + u25);
            u32 = u25;
        }
        u44 = u32;
    }
    return u44;
}

int vmsfs_mediainfo_retry(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    int t2;
    register int t3;

    t1 = (*(int *)0x8C33E398);
    for (;;) {
        t2 = vmsio_get_media_info(a4, a5, a6, a7);
        if (t2 != 0) {
            if (((*(int *)0x8C2A7C90) != 0) && (t2 == 0xFFFFFF30)) {
                return 0xFFFFFF01;
            }
            *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x34)) = ((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x34))) + 0x1);
            t3 = t1 == 0;
            t1 = (t1 - 1);
            if (t3 && (t0 = *(int *)0x8C33E398, t0 != -1)) {
                break;
            }
            continue;
        }
        break;
    }
    t0 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x30));
    t1 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x34));
    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x30)) = (t0 + 0x1);
    vmsfs_c_progress(a4, (*(int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8) + 0x8))), ((t0 + 0x1) - 1), t1);
    t0 = 0x0;
    if (t2 != 0) {
        t1 = 0xFFFFFF01;
        if (t2 != 0xFFFFFF01) {
            t1 = 0xFFFF0000;
        }
        t0 = t1;
    }
    return t0;
}

int sdMidiGetStat(int a4, int a5)
{
    register int t26;

    t26 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t26 = 0x7000103;
        if (a4 == 0) {
        } else {
            t26 = 0x7000203;
            if (a5 == 0) {
            } else {
                *(unsigned short *)((a5 + 0x0)) = 0x0;
                sdMidiGetErr(a4, (a5 + 0x14));
                sdMidiGetFlg(a4, (a5 + 0x18));
                sdMidiGetVol(a4, (a5 + 0x2));
                sdMidiGetPan(a4, (a5 + 0x3));
                sdMidiGetPitch(a4, (a5 + 0x6));
                sdMidiGetSpeed(a4, (a5 + 0x8));
                sdMidiGetFxLev(a4, (a5 + 0x4));
                sdMidiGetDrctLev(a4, (a5 + 0x5));
                sdMidiGetCurAdr(a4, (a5 + 0x10));
                sdMidiGetTotalBeatTime(a4, (a5 + 0xC));
                t26 = 0x0;
            }
        }
    }
    if (t26 != 0) {
        sdSysErrTrap(0x8C2A0F90, t26);
    }
    return t26;
}

int FUN_8c035e1c(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o74_float *)(a4))->v) = 192.0f;
    (((struct o78_float *)(a4))->v) = 415.0f;
    (((struct o84_uint *)(a4))->v) = 0x0;
    (((struct o88_uint *)(a4))->v) = 0x0;
    (((struct o7C_float *)(a4))->v) = (((((struct o74_float *)(a4))->v)) + 4.0f);
    (((struct o80_float *)(a4))->v) = (((((struct o78_float *)(a4))->v)) + 4.0f);
    (((struct o194_uint *)(a4))->v) = 0x1;
    FUN_8c0b1288(((((struct o0_int *)0x8C980230)->v)), 0.0f, 0.0f, -0.150000006f);
    FUN_8c0b1288(((((struct o4_int *)0x8C980230)->v)), 0.0f, 0.0f, -0.200000003f);
    FUN_8c0b1288(((((struct o8_int *)0x8C980230)->v)), 0.0f, 0.0f, -0.180000007f);
    FUN_8c0b1288(((((struct oC_int *)0x8C980230)->v)), 0.0f, 0.0f, -0.189999998f);
    FUN_8c0b1288(((((struct o10_int *)0x8C980230)->v)), 0.0f, 0.0f, -0.180000007f);
    return (FUN_8c0b1288(((((struct o14_int *)0x8C980230)->v)), 0.0f, 0.0f, -0.189999998f));
}

int FUN_8c089468(int a4, int a5, int a6, int a7, int a8)
{
    int stk[12];
    register int t0;
    register int t18;
    register int t2;
    register int t3;
    register int t5;
    register int t8;
    register int t11;
    register int t14;

    t0 = _jtActionGet(0x1A);
    t18 = t0;
    if (t0 != 0) {
        t2 = FUN_8c06dbb0();
        *(int *)((int)stk + 16) = 0x0;
        *(int *)((int)stk + 12) = a6;
        *(int *)((int)stk + 8) = t2;
        *(int *)((int)stk + 4) = 0xCC;
        *(int *)((int)stk + 0) = 0x8C08960C;
        t3 = _jtActionSetInit(t0, 0x8C08964C, 0x8C089748, 0x8C089544, 0x8C08960C, 0xCC, t2, a6, 0x0);
        t5 = *(int *)((a4 + 0x4));
        *(unsigned int *)((((int)stk + 20) + 0x0)) = (*(int *)((a4 + 0x0)));
        *(unsigned int *)((((int)stk + 20) + 0x4)) = t5;
        *(unsigned int *)((((int)stk + 20) + 0x8)) = (*(int *)((a4 + 0x8)));
        t8 = *(int *)((((int)stk + 20) + 0x4));
        (((struct o7C_uint *)(t3))->v) = (*(int *)((((int)stk + 20) + 0x0)));
        *(unsigned int *)(((t3 + 0x7C) + 0x4)) = t8;
        *(unsigned int *)(((t3 + 0x7C) + 0x8)) = (*(int *)((((int)stk + 20) + 0x8)));
        t11 = *(int *)((((int)stk + 20) + 0x4));
        (((struct o70_uint *)(t3))->v) = (*(int *)((((int)stk + 20) + 0x0)));
        *(unsigned int *)(((t3 + 0x70) + 0x4)) = t11;
        *(unsigned int *)(((t3 + 0x70) + 0x8)) = (*(int *)((((int)stk + 20) + 0x8)));
        t14 = *(int *)((a5 + 0x4));
        (((struct o88_uint *)(t3))->v) = (*(int *)((a5 + 0x0)));
        *(unsigned int *)(((t3 + 0x88) + 0x4)) = t14;
        *(unsigned int *)(((t3 + 0x88) + 0x8)) = (*(int *)((a5 + 0x8)));
        (((struct oA4_ushort *)(t3))->v) = a7;
        (((struct oA8_uint *)(t3))->v) = a8;
        t18 = 0xA8;
        if (a8 != 0) {
            *(unsigned int *)((a8 + 0x0)) = 0x0;
            t18 = 0x0;
        }
    }
    return t18;
}

float FUN_8c0a8940(int a4)
{
    register int t0;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;

    t0 = (((struct o84_short *)(a4))->v);
    u0 = FUN_8c013668(((((((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v)) - (*(float *)((((((((short)t0 << 1) + (short)t0) << 2) << 1) + (((((struct o10C_int *)(a4))->v)) + 0xC)) + 0x0)))) / ((((struct o4_float *)(((((struct o7C_int *)(a4))->v))))->v))));
    u1 = u0;
    if (u0 > 2.14748365e+09f) {
        u1 = (u0 + -4.2949673e+09f);
    }
    u0 = (((struct o4_float *)(((((struct o7C_int *)(a4))->v))))->v);
    u2 = (float)((int)u1 + 0x1);
    if (0.0f > (float)((int)u1 + 0x1)) {
        u2 = ((float)((int)u1 + 0x1) + 4.2949673e+09f);
    }
    u3 = (u0 * 0.5f);
    u0 = (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v);
    u4 = (u3 * u2);
    u2 = 0.0f;
    u3 = (float)((int)u1 + 0x1);
    if (0.0f > (float)((int)u1 + 0x1)) {
        u2 = 4.2949673e+09f;
        u3 = ((float)((int)u1 + 0x1) + 4.2949673e+09f);
    }
    (((struct o88_float *)(a4))->v) = ((u0 - u4) * u3);
    (((struct o8C_uint *)(a4))->v) = ((int)u1 + 0x1);
    return u2;
}

int sbInitSystem(int a4, int a5, int a6)
{
    int stk[4];
    register int t1;
    register int t7;
    register int t10;

    _builtin_set_imask(0xF);
    syHwInit();
    t1 = *(int *)0x8C2A6034;
    if (((0x8C800000 - (((t1 | 0x80000000) & 0xFFFFFFE0) + 0x20)) & 0x80000000) != 0) {
        for (;;) {
        }
    }
    syMallocInit((((t1 | 0x80000000) & 0xFFFFFFE0) + 0x20), (0x8C800000 - (((t1 | 0x80000000) & 0xFFFFFFE0) + 0x20)));
    njInitSystem(a4, a5, a6);
    syHwInit2();
    jtInitPeripheral();
    syRtcInit();
    _builtin_set_imask(0x0);
    for (;;) {
        t7 = gdFsInit(0x8, 0x8C2BAF00, 0x400, 0x8C2AFEC0);
        t10 = t7;
        if ((t7 == -23) || (t7 == -33)) {
            sbExitSystem();
            t10 = (syBtExit());
        }
        if (t7 == 0) {
            break;
        }
    }
    return t10;
}

int jtColiMoveGroundMalloc(int a4)
{
    int stk[4];
    register int t2;
    register int t9;
    register int t12;

    *(unsigned int *)(((int)stk + 4)) = 0x0;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x28);
    FUN_8c0b7b80(a4, (((int)stk + 0) + 0x8));
    t2 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 4)) = (((((t2 << 1) + t2) << 2) << 1) + (*(int *)(((int)stk + 4))));
    FUN_8c0b71b8(a4, (((int)stk + 0) + 0x4));
    *(unsigned int *)(((int)stk + 0)) = (syMalloc((*(int *)(((int)stk + 4)))));
    t9 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (t9 + 0x28);
    *(unsigned short *)((t9 + 0x0)) = (*(short *)((a4 + 0x2)));
    *(unsigned int *)((t9 + 0x4)) = a4;
    *(unsigned int *)((t9 + 0x8)) = (*(int *)(((int)stk + 0)));
    t12 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 0)) = (((((t12 << 1) + t12) << 2) << 1) + (*(int *)(((int)stk + 0))));
    *(unsigned int *)((t9 + 0xC)) = t12;
    *(unsigned int *)(((int)stk + 12)) = (*(int *)((t9 + 0x8)));
    FUN_8c0b70b4(a4, (((int)stk + 0) + 0xC), ((int)stk + 0), t12);
    *(unsigned int *)0x8C2F8498 = 0x0;
    FUN_8c0b736c((*(int *)((t9 + 0x4))), (*(int *)((t9 + 0x8))), (t9 + 0x10));
    FUN_8c0b736c((*(int *)((t9 + 0x4))), (*(int *)((t9 + 0x8))), (t9 + 0x10));
    return t9;
}

int FUN_8c0ba044(int a4, int a5, int a6, int a7, float f4, float f5)
{
    int stk[11];
    register int t1;
    register float t2;
    register float u4;
    register float t7;
    register float u9;
    register int t13;
    register int t18;

    t1 = *(int *)((((unsigned short)(*(short *)((a5 + 0x0))) << 2) + 0x8C1CE624));
    t2 = FUN_8c013708(f4);
    u4 = t2;
    if (t2 > 2.14748365e+09f) {
        u4 = (t2 + -4.2949673e+09f);
    }
    t7 = FUN_8c013668(f4);
    u9 = t7;
    if (t7 > 2.14748365e+09f) {
        u9 = (t7 + -4.2949673e+09f);
    }
    t13 = (int)u9;
    if ((unsigned int)(int)u9 >= (unsigned int)(unsigned short)(*(short *)((a5 + 0x2)))) {
        t13 = 0x0;
    }
    *(unsigned int *)(((int)stk + 0)) = (*(int *)((a5 + 0x4)));
    *(unsigned int *)(((int)stk + 4)) = (int)u4;
    *(unsigned int *)(((int)stk + 8)) = t13;
    *(float *)(((int)stk + 12)) = (FUN_8c276548(f4));
    *(unsigned int *)(((int)stk + 16)) = a6;
    t18 = ((int (*)(int, int, int, int, float))((*(int *)(((t1 << 2) + 0x8C1CE6D8)))))(a4, ((int)stk + 0), a6, a7, f5);
    return 0x1;
}

int check_file_correct(int a4, int a5)
{
    int stk[11];
    register int t0;
    register int t20;
    register int t5;
    register int t6;
    register int t8;
    int t12;
    register int t13;

    t0 = FUN_8c29444e(a4, a5, ((int)stk + 0));
    t20 = 0xFFFFFF05;
    if ((int)t0 >= 0) {
        FUN_8c29496c(a4, t0);
        t5 = *(int *)(((int)stk + 12));
        if ((int)t5 < (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x30)))) {
            t6 = 0x0;
            for (;;) {
                if ((int)t6 >= (int)(*(int *)(((int)stk + 40)))) {
                    return 0x0;
                }
                t8 = get_fat(a4, t5);
                if (t6 == ((*(int *)(((int)stk + 40))) - 1)) {
                    if ((unsigned short)t8 != 0xFFFA) {
                        break;
                    }
                    t6 = (t6 + 0x1);
                    t5 = (unsigned short)t8;
                    continue;
                }
                if (((unsigned short)t8 != t5) && (((unsigned short)t8 != 0xFFFA) && (((unsigned short)t8 != 0xFFFC) && (((unsigned short)t8 != 0xFFFF) && (t12 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C)), t13 = *(int *)((t12 + 0x30)), (int)(unsigned short)t8 < (int)t13))))) {
                    t6 = (t6 + 0x1);
                    t5 = (unsigned short)t8;
                    continue;
                }
                return 0xFFFFFF41;
            }
        }
        t20 = 0xFFFFFF41;
    }
    return t20;
}

int FUN_8c02f670(int a4, float f4, float f5, float f6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;

    t0 = *(int *)((a4 + 0x4));
    t1 = *(int *)(((*(int *)((a4 + 0x0))) + 0x4));
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    FUN_8c236c86(a4);
    t2 = ((int)t1 >> 16);
    t1 = 0x8CE00000;
    for (;;) {
        *(float *)((t1 + 0x0)) = ((*(float *)((t1 + 0x0))) + f4);
        (((struct o4_float *)(t1))->v) = (((((struct o4_float *)(t1))->v)) + f5);
        t3 = (t1 + 0x8);
        t1 = (t1 + 0x10);
        u0 = *(float *)((t3 + 0x0));
        t2 = (t2 - 0x1);
        *(float *)((t3 + 0x0)) = (u0 / (1.0f - ((f6 * u0))));
        if (t2 == 0) {
            break;
        }
    }
    *(unsigned int *)((a4 + 0x4)) = t0;
    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    t1 = FUN_8c236c86(a4);
    *(unsigned int *)((a4 + 0x0)) = t0;
    return t1;
}
