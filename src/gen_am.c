/* Straight-line functions with calls and guards (batch gen_am): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_short { char p[0x20]; short v; };
struct o22_short { char p[0x22]; short v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_short { char p[0x28]; short v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oAC_float { char p[0xAC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oCC_float { char p[0xCC]; float v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD8_int { char p[0xD8]; int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE4_float { char p[0xE4]; float v; };
struct oEC_float { char p[0xEC]; float v; };
int BupSave(int, int, int, int, int);
float FUN_8c013758(float);
int FUN_8c02be74(int, int, int, int);
int FUN_8c02bf24(int, int);
int FUN_8c02cf54(int, float, float, float);
int FUN_8c02cf78(int, int);
int FUN_8c0422f8(void);
int FUN_8c042598(int);
int FUN_8c0425d0(int);
int FUN_8c04fb90(void);
int FUN_8c06dbb0(void);
int FUN_8c06fd94(int, int, int, int);
int FUN_8c078c84(int);
int FUN_8c078eec(int, int);
int FUN_8c079034(int, int);
int FUN_8c079198(int, int);
int FUN_8c09dbb8(int, float);
int FUN_8c09df84(int);
int FUN_8c0b408c(int);
int FUN_8c0b5484(int, int);
int FUN_8c0b5d68(int, int);
int FUN_8c0c1bd4(int);
int FUN_8c0c2c54(void);
int FUN_8c0c85a8(int);
int FUN_8c0c85bc(int);
int FUN_8c0c85d0(int);
int FUN_8c0c87d4(int);
int FUN_8c0c87e8(int);
int FUN_8c0c8b1c(int, int);
int FUN_8c0ca8a4(int, float);
int FUN_8c0d9040(int, int, int);
int FUN_8c0de2c4(int);
float FUN_8c104968(int, int);
int FUN_8c2259c0(int, int, int);
int FUN_8c272f22(int, int);
int FUN_8c272f2c(int);
int FUN_8c27807c(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c29496c(int, int);
int FUN_8c294aac(int);
int FUN_8c29b01e(int, int);
int FUN_8c29b3d0(int);
int FUN_8c29b8ee(int);
int FUN_8c29cc6c(int, int, int, int);
int FUN_8c29ccd6(int, int);
int FUN_8c2a4e60(int, int);
int FUN_8c2a4f34(int, int);
int SJMEM_Reset(int);
int SJRBF_Reset(int);
int _SetMessageAction(int);
extern float _builtin_fipr(float *, float *);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
extern void _builtin_st_ext(float (*)[4]);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int get_fat(int, int, int, int);
int jtClippingVisibleBall(int, int, float, float);
extern int jtZeroMemory();
int kmiCopyToFrameBuffer(int, int, int);
int kmtex_ConvertSmallVQToMem(int, int, int, int);
int kmtex_CopyTextureToMem(int, int, int);
int memcpy(int, int, int);
int mwRnaSetTransSw(int, int);
int thunk_mwRnaSetTransSw(int, int);
int njControl3D(int);
int njGetkmPointer(void);
int njRotateXYZ(int, int, int, int);
int njSetTexture(int);
int njSetkmPointer(void);
int njTranslateEx(int);
int sdMemBlkCheck(int, int, int, int);
int sdSndMemReadSint8(int, int);
int sdSysErrTrap(int, int);
int strlen(int);
int syFree(int);
int thunk_syFree_8c0b75f8(int);
int syG2Read(int, int, int, int, int, int);
int syG2Write(int, int, int, int, int, int);
int syMalloc(int);
int FUN_8c0c7f48(int a4, int a5, int a6);
int njCacheTextureMalloc(int a4);
int vmsfs_fseek(int a4, int a5, int a6, int a7);
int FUN_8c2974e4(int a4);
int ADX_DecodeInfoExADPCM2(int a4, int a5, int a6);
int adxt_stat_playing(int a4, int a5, int a6, int a7);
int sdHostCmdPrimBufSet(int a4);
int sdMemBlkGetStat(int a4, int a5, int a6, int a7);
int sdMidiGetPitch(int a4, int a5);
int sdMidiGetSpeed(int a4, int a5);
int FUN_8c03146c(void);
int FUN_8c039418(int a4, int a5);
int FUN_8c02bdfc(int a4, int a5, int a6, int a7);
int FUN_8c042490(void);
float FUN_8c057288(int a4);
int FUN_8c070f28(int a4, int a5);
int FUN_8c078e74(int a4, int a5);
int FUN_8c095a14(int a4, int a5);
int FUN_8c08b958(int a4, int a5, int a6, int a7, int a8);
int FUN_8c09d7ac(int a4);
int FUN_8c0a9894(int a4, float f4, float f5);
int FUN_8c0b5a60(int a4);
float FUN_8c0c8cec(int a4, int a5);
int FUN_8c0d0140(int a4);
int FUN_8c0d6194(int a4, int a5, int a6);
int FUN_8c0de524(float f4, float f5, float f6);
int FUN_8c0de374(int a4, int a5);
int FUN_8c0e6728(void);
int FUN_8c0ff16c(int a4, int a5);
int FUN_8c100a8c(void);
int kmStartVertexStrip(int a4);
float njInitView(int a4);
int FUN_8c2778e0(int a4);
int njDrawPolygon2D(int a4, int a5, int a6, int a7, float f4);
int check_fat_xross(int a4, int a5, int a6, int a7);
int sdMidiGetFxLev(int a4, int a5);
int sdMidiGetDrctLev(int a4, int a5);
int sdMidiGetVol(int a4, int a5);
int sdMidiGetPan(int a4, int a5);
int FUN_8c09d820(void);
int FUN_8c0b517c(int a4);
int FUN_8c0b2b50(int a4, int a5, int a6, int a7);
int FUN_8c0e56ac(int a4);
int SJRBF_Create(int a4, int a5, int a6);
int SJMEM_Create(int a4, int a5);
int kmiInitializeDMA(void);
float kmiExCallBackFunc(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int kmfSetCommonModifier(int a4, int a5);
int kmLoadTexture(int a4, int a5, int a6, int a7);
int FUN_8c275cf4(int a4, int a5, int a6, float f4, float f5, float f6, float f7);
int FUN_8c276700(int a4, int a5, int a6, int a7);
void njTranslate(int a4, float f4, float f5, float f6);
int get_vmstime(int a4, int a5);
int sdDrvCheckExecute(int a4, int a5);
int sdMidiGetCurAdr(int a4, int a5);
int sdPstmCalcHzToBaseNote(int a4, int a5, float f4);
int sdArm7ResetKeep(void);
int FUN_8c01bcfc(int a4, int a5, int a6, int a7);
int FUN_8c0be358(int a4, int a5, int a6, int a7, int a8);

int FUN_8c0c7f48(int a4, int a5, int a6)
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
            t5 = *(int *)((t4 + 0x4));
            if (t5 != 0) {
                *(unsigned int *)((t4 + 0x4)) = (t5 + a6);
            }
            t4 = *(int *)((a5 + 0x0));
            t5 = *(int *)((t4 + 0x8));
            if (t5 != 0) {
                *(unsigned int *)((t4 + 0x8)) = (t5 + a6);
            }
            t4 = *(int *)((a5 + 0x0));
            t5 = *(int *)((t4 + 0xC));
            if (t5 != 0) {
                *(unsigned int *)((t4 + 0xC)) = (t5 + a6);
            }
            t4 = *(int *)((a5 + 0x0));
            *(unsigned int *)((a5 + 0x0)) = (t4 + 0x20);
            t5 = *(int *)((t2 + 0x2C));
            t3 = (t4 + 0x20);
            if (t5 != 0) {
                t1 = a6;
                t0 = a5;
                t3 = (((int (*)(int, int, int))(FUN_8c0c7f48))(t5, t0, t1));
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


int FUN_8c03146c(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register float u0;

    t0 = *(int *)0x8C1070D8;
    t1 = 0x8C1070D8;
    if (t0 != 0) {
        t2 = 0x8C1070D8;
        t3 = t0;
        for (;;) {
            t0 = *(int *)((t3 + 0x0));
            if (t0 == 0) {
                break;
            }
            t4 = (*(int *)((t0 + 0x0)));
            if ((int)t4 >= 0) {
                t2 = 0x8C108084;
                t4 = (t4 << 2);
                t5 = (*(int *)((t4 + t2)));
                t2 = 0x8C108088;
                t2 = (njSetTexture((*(int *)((t4 + t2)))));
                t2 = 0x8C27A9F8;
                t2 = (FUN_8c27a9f8());
                t2 = 0x8C280E80;
                t2 = (njTranslateEx((t0 + 0x4)));
                t2 = 0x8C27BEDC;
                t2 = (njRotateXYZ(0x0, (*(int *)((t0 + 0x10))), (*(int *)((t0 + 0x14))), (*(int *)((t0 + 0x18)))));
                t2 = 0x8C0314EC;
                u0 = *(float *)((t2 + 0x0));
                t2 = 0x8C0CA8A4;
                t2 = (FUN_8c0ca8a4(t5, u0));
                t2 = 0x8C27A8A0;
                t2 = (FUN_8c27a8a0());
            } else {
                t0 = t4;
            }
            t3 = (t3 + 0x4);
            t4 = t0;
        }
        t1 = t2;
    }
    return t1;
}

int FUN_8c039418(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t1 = _jtActionGet(0x8A7);
    t2 = t1;
    if (t1 != 0) {
        t1 = *(int *)(((a5 << 2) + 0x8C109504));
        t3 = 0x8C109504;
        if (t1 != 0) {
            t4 = t0;
            t0 = t1;
            for (;;) {
                t1 = *(int *)((t0 + 0x0));
                if ((int)t1 <= (int)0xFFFFFFFE) {
                    break;
                }
                t4 = (*(int *)((t0 + 0x24)));
                if (t4 != 0) {
                    FUN_8c0b408c(t4);
                    t5 = 0x0;
                    *(unsigned int *)((t0 + 0x24)) = t5;
                    t6 = (*(int *)((t0 + 0x1C)));
                    if ((t6 & 0x8) != 0) {
                        t6 = (t6 & 0xFFFFFFF7);
                        *(unsigned int *)((t0 + 0x1C)) = t6;
                        *(unsigned int *)((t0 + 0x1C)) = ((*(int *)((t0 + 0x1C))) & 0xFFFFFFEF);
                        *(unsigned int *)((t0 + 0x20)) = t5;
                    }
                } else {
                    t5 = t4;
                }
                t0 = (t0 + 0x28);
                t4 = t5;
            }
            t3 = t1;
        }
        t2 = t3;
    }
    return t2;
}

int FUN_8c02bdfc(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t8;
    register int t4;

    t0 = FUN_8c02be74(a5, a5, a6, a7);
    t8 = 0x0;
    if (t0 == 0) {
    } else {
        t8 = syMalloc(t0);
        FUN_8c02bf24(t8, a5);
        t4 = ((unsigned int)((unsigned int)t0 >> 8) >> 1);
        if ((t0 & 0x1FF) != 0) {
            t4 = (((unsigned int)((unsigned int)t0 >> 8) >> 1) + 0x1);
        }
        *(unsigned int *)((a6 + 0x0)) = (BupSave(a4, (*(int *)((a5 + 0x8))), t8, t4, 0x1));
    }
    return t8;
}

int FUN_8c042490(void)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x62);
    if (t0 != 0) {
        t0 = FUN_8c0c2c54();
        t1 = FUN_8c0422f8();
        if (t1 == 2) {
            t1 = (FUN_8c0425d0(t0));
        } else {
            t1 = (FUN_8c042598(t0));
        }
        (((struct oA4_float *)((*(int *)0x8C17FD40)))->v) = (*(float *)((t1 + 0x0)));
        (((struct oA8_float *)((*(int *)0x8C17FD40)))->v) = ((((struct o4_float *)(t1))->v));
        (((struct oAC_float *)((*(int *)0x8C17FD40)))->v) = ((((struct o8_float *)(t1))->v));
    }
    return ((*(int *)0x8C17FD40) + 0xA4);
}

float FUN_8c057288(int a4)
{
    register int t0;
    register float u0;
    register float u1;
    register float u2;

    t0 = (((struct o8C_int *)(a4))->v);
    u0 = (((struct oDC_float *)(a4))->v);
    if (u0 > ((((struct oD4_float *)(t0))->v))) {
        (((struct oDC_float *)(a4))->v) = (u0 * ((((struct oCC_float *)(t0))->v)));
        u0 = (((struct oD4_float *)(((((struct o8C_int *)(a4))->v))))->v);
        if (u0 > ((((struct oDC_float *)(a4))->v))) {
            (((struct oDC_float *)(a4))->v) = u0;
        }
    }
    t0 = (((struct o8C_int *)(a4))->v);
    u0 = (((struct oDC_float *)(a4))->v);
    u1 = (((struct oD4_float *)(t0))->v);
    u2 = (-u1);
    if ((-u1) > u0) {
        (((struct oDC_float *)(a4))->v) = (u0 * ((((struct oCC_float *)(t0))->v)));
        t0 = (((struct o8C_int *)(a4))->v);
        *(volatile float *)(((a4 + 0xDC) + 0x0));
        u2 = (-((((struct oD4_float *)(t0))->v)));
    }
    return u2;
}

int FUN_8c070f28(int a4, int a5)
{
    int stk[4];
    register int t0;
    register int t2;
    register int t5;
    register int t7;
    register int t8;
    register int t10;
    register int t11;

    t0 = *(int *)((a5 + 0x10));
    t2 = *(int *)((t0 + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)((t0 + 0x0)));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)((t0 + 0x8)));
    t5 = *(int *)((((int)stk + 0) + 0x4));
    (((struct oA4_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0xA4) + 0x4)) = t5;
    *(unsigned int *)(((a4 + 0xA4) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t7 = *(int *)((((int)stk + 0) + 0x0));
    t8 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o6C_uint *)(a4))->v) = t7;
    *(unsigned int *)(((a4 + 0x6C) + 0x4)) = t8;
    *(unsigned int *)(((a4 + 0x6C) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t10 = ((int (*)(int, int, int))(jtZeroMemory))((a4 + 0x78), 0xC, t7);
    t11 = ((int (*)(int, int))(jtZeroMemory))((a4 + 0xB0), 0xC);
    (((struct o90_uint *)(a4))->v) = 0x0;
    (((struct oCC_uint *)(a4))->v) = 0x0;
    return 0xCC;
}

int FUN_8c078e74(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    if (((((struct o84_float *)(a4))->v)) != 0.0f) {
        t0 = FUN_8c079198(a4, a5);
        t1 = t0;
        if (t0 != 3) {
            t1 = (FUN_8c078c84(a4));
        }
        t0 = t1;
    } else {
        t1 = FUN_8c079198(a4, a5);
        if (t1 != 0) {
            t2 = t1;
            if (t1 == 1) {
                t2 = (FUN_8c078eec(a4, a5));
            }
            t1 = t2;
        } else {
            t1 = (FUN_8c079034(a4, a5));
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c095a14(int a4, int a5)
{
    register int t0;

    t0 = _jtActionGet(0x6);
    if (t0 != 0) {
        _jtActionSetInit(t0, 0x8C095B2C, 0x0, 0x8C095B0C, 0x0, 0x78, 0xD, ((a4 << 16) | (unsigned short)a5), 0x0);
    }
    if (a4 == 0) {
        (((struct o0_uchar *)0x8C2C7934)->v) = 0x0;
    }
    if (a4 == 1) {
        (((struct o1_uchar *)0x8C2C7934)->v) = 0x0;
    }
    if (a4 == 2) {
        (((struct o2_uchar *)0x8C2C7934)->v) = 0x0;
    }
    return 0xD;
}

int FUN_8c08b958(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;

    if (a5 != 0) {
        if (a5 != 1) {
            for (;;) {
            }
        }
        *(unsigned int *)((a6 + 0x0)) = (FUN_8c0c85bc(a4));
        *(unsigned int *)((a8 + 0x0)) = (FUN_8c0c87e8(a4));
        t0 = FUN_8c0c85d0(a4);
        *(unsigned int *)((a7 + 0x0)) = t0;
        t1 = t0;
    } else {
        *(unsigned int *)((a6 + 0x0)) = (FUN_8c0c85a8(a4));
        *(unsigned int *)((a8 + 0x0)) = (FUN_8c0c87d4(a4));
        t0 = FUN_8c0c85d0(a4);
        *(unsigned int *)((a7 + 0x0)) = t0;
        t1 = t0;
    }
    return t1;
}

int FUN_8c09d7ac(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;

    t1 = _jtActionGet((*(int *)0x8C2C7990));
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (((struct o78_int *)(t1))->v);
        *(volatile float *)(((t1 + 0x70) + 0x0));
        t4 = FUN_8c09df84((*(int *)((t2 + 0x0))));
        t2 = 0x0;
        if (t4 == 0) {
        } else {
            t2 = (((int)((unsigned int)((int)((unsigned int)t0 - (unsigned int)t0)) - ((((FUN_8c09dbb8((*(int *)((((((struct o78_int *)(t1))->v)) + 0x8))), (((((struct o70_float *)(t1))->v)) + (float)a4))) == 0)) ? 1u : 0u))) + 0x1);
        }
    }
    return t2;
}

int FUN_8c0a9894(int a4, float f4, float f5)
{
    int stk[2];
    register int t1;
    register int t13;

    t1 = jtClippingVisibleBall(a4, ((int)stk + 0), ((((struct oC_float *)(a4))->v)), f5);
    t13 = 0x0;
    if (t1 == 0) {
    } else {
        if (f4 > (*(float *)(((int)stk + 0)))) {
            njControl3D(0x802);
            t13 = 0x1;
        } else {
            njControl3D(0x822);
            *(float *)0x8C1CAC90 = ((f4 - (*(float *)(((int)stk + 0)))) / (f5 - f4));
            FUN_8c272f2c(0x8C1CAC90);
            FUN_8c272f22(0xFFFFFFFF, 0x800);
            t13 = 0x3;
        }
    }
    return t13;
}

int FUN_8c0b5a60(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = *(short *)((a4 + 0xA));
    t1 = *(int *)((a4 + 0x0));
    t2 = *(int *)((a4 + 0x4));
    t3 = t0;
    if ((unsigned int)(unsigned short)t0 > (unsigned int)0x0) {
        t4 = a4;
        t5 = t2;
        t2 = 0x0;
        for (;;) {
            t7 = (((struct o20_short *)(t5))->v);
            t6 = (unsigned short)t7;
            if (((unsigned short)((((struct o28_short *)(((((struct o28_int *)0x8C2F8454)->v))))->v)) & (unsigned short)t7) != 0) {
                t4 = ((((struct o38_int *)0x8C2F8454)->v));
                t7 = FUN_8c0c8b1c(t4, t5);
                t6 = t7;
                if (t7 != 0) {
                    (((struct o0_ushort *)0x8C2F8454)->v) = ((((struct o22_short *)(t5))->v));
                    t4 = t1;
                    t6 = (FUN_8c0b5d68(t4, t5));
                }
            } else {
                t7 = t4;
            }
            t2 = (t2 + 0x1);
            t4 = t7;
            t5 = (t5 + 0x24);
            if ((unsigned int)(unsigned short)t0 <= (unsigned int)t2) {
                break;
            }
        }
        t3 = t6;
    }
    return t3;
}

float FUN_8c0c8cec(int a4, int a5)
{
    register float t6;

    *(float *)((a5 + 0x0)) = (((*(float *)((a4 + 0x0))) + ((((struct oC_float *)(a4))->v))) * 0.5f);
    (((struct o4_float *)(a5))->v) = ((((((struct o4_float *)(a4))->v)) + ((((struct o10_float *)(a4))->v))) * 0.5f);
    (((struct o8_float *)(a5))->v) = ((((((struct o8_float *)(a4))->v)) + ((((struct o14_float *)(a4))->v))) * 0.5f);
    t6 = FUN_8c104968(a4, (a4 + 0xC));
    (((struct oC_float *)(a5))->v) = (((((struct o18_float *)(a4))->v)) + ((t6 * 0.5f)));
    return (t6 * 0.5f);
}

int FUN_8c0d0140(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x2);
    t1 = t0;
    if (t0 != 0) {
        (((struct oD8_uint *)(t0))->v) = (((((struct oD8_int *)(t0))->v)) | 0x8);
        t1 = *(int *)((a4 + 0x4));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x0)) = (*(int *)((a4 + 0x0)));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x4)) = t1;
        t1 = *(int *)((a4 + 0xC));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x8)) = (*(int *)((a4 + 0x8)));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0xC)) = t1;
        t1 = *(int *)((a4 + 0x14));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x10)) = (*(int *)((a4 + 0x10)));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x14)) = t1;
        t1 = *(int *)((a4 + 0x1C));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x18)) = (*(int *)((a4 + 0x18)));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x1C)) = t1;
        t1 = *(int *)((a4 + 0x24));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x20)) = (*(int *)((a4 + 0x20)));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x24)) = t1;
        t1 = *(int *)((a4 + 0x2C));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x28)) = (*(int *)((a4 + 0x28)));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x2C)) = t1;
        t1 = *(int *)((a4 + 0x34));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x30)) = (*(int *)((a4 + 0x30)));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x34)) = t1;
        t1 = *(int *)((a4 + 0x3C));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x38)) = (*(int *)((a4 + 0x38)));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x3C)) = t1;
    }
    return t1;
}

int FUN_8c0d6194(int a4, int a5, int a6)
{
    if ((unsigned char)a4 != 17) {
        if ((unsigned char)a4 != 18) {
            if ((unsigned char)a4 != 33) {
                if ((unsigned char)a4 != 34) {
                    return 0xFFFFFFFF;
                }
                if (a5 != 0) {
                    *(unsigned int *)((a5 + 0x0)) = 0x10;
                    *(unsigned int *)((a6 + 0x0)) = 0x10;
                }
                return 0x0;
            }
            if (a5 != 0) {
                *(unsigned int *)((a5 + 0x0)) = 0x10;
                *(unsigned int *)((a6 + 0x0)) = 0x8;
            }
            return 0x1;
        }
        if (a5 != 0) {
            *(unsigned int *)((a5 + 0x0)) = 0x8;
            *(unsigned int *)((a6 + 0x0)) = 0x10;
        }
        return 0x2;
    }
    if (a5 != 0) {
        *(unsigned int *)((a5 + 0x0)) = 0x8;
        *(unsigned int *)((a6 + 0x0)) = 0x8;
    }
    return 0x3;
}

int FUN_8c0de524(float f4, float f5, float f6)
{
    int stk[11];
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x956);
    t2 = FUN_8c04fb90();
    *(float *)(((0x0 + ((int)stk + 20)) + 0x0)) = f4;
    (((struct o4_float *)(((int)stk + 20)))->v) = f5;
    (((struct o8_float *)(((int)stk + 20)))->v) = f6;
    *(int *)((int)stk + 16) = 0x20;
    *(int *)((int)stk + 12) = (((int)stk + 16) + 0x4);
    *(int *)((int)stk + 8) = t2;
    *(int *)((int)stk + 4) = 0xB8;
    *(int *)((int)stk + 0) = 0x8C0DE958;
    return (_jtActionSetInit(t0, 0x8C0DE6AC, 0x8C0DE7F4, 0x8C0DE5AC, 0x8C0DE958, 0xB8, t2, (((int)stk + 16) + 0x4), 0x20));
}

int FUN_8c0de374(int a4, int a5)
{
    int stk[3];
    register int t0;
    register int t21;
    register int t2;
    register int t9;
    register int t4;
    register int t5;
    register int t11;

    t0 = _jtActionGet(0x8A6);
    t21 = t0;
    if (t0 != 0) {
        t2 = FUN_8c0de2c4((*(int *)(((a5 + 0x4) + 0x0))));
        FUN_8c0d9040((((int)stk + 0) + 0x8), (((int)stk + 0) + 0x4), ((int)stk + 0));
        t9 = 0x0;
        if (t2 != 0) {
            t4 = 0x0;
            t5 = 0x0;
            for (;;) {
                if ((*(int *)((t2 + t4))) == 0xFFFFFFFF) {
                    break;
                }
                t4 = (t4 + 0x4);
                t5 = (t5 + 0x1);
            }
            t9 = t5;
        }
        t11 = *(int *)(((int)stk + 0));
        t21 = t11;
        if ((unsigned int)t9 > (unsigned int)t11) {
            t21 = (FUN_8c06fd94(t0, (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 4))), (*(int *)((t2 + (t11 << 2))))));
        }
    }
    return t21;
}

int FUN_8c0e6728(void)
{
    register int t0;
    register int t2;
    register int t6;
    register int t1;
    int t4;
    register int t5;
    int t11;
    register int t14;

    t0 = 0x0;
    t2 = 0x0;
    for (;;) {
        if (((*(int *)((t0 + 0x8C1D2668))) != 0) && (t4 = *(int *)((0x8C1D266C + t0)), t5 = *(int *)(((t4 << 2) + 0x8C1BBF50)), t1 = t5, t1 != 0)) {
            t6 = (t4 << 2);
            for (;;) {
                if ((int)(*(int *)((t1 + 0x0))) <= (int)0xFFFFFFFE) {
                    break;
                }
                if ((((*(int *)((t1 + 0x28))) & 0x1) != 0) && (t11 = *(int *)((t1 + 0x2C)), t11 != 0)) {
                    thunk_syFree_8c0b75f8(t11);
                    *(unsigned int *)((t1 + 0x2C)) = 0x0;
                } else {
                    t14 = t6;
                }
                t1 = (t1 + 0x34);
                t6 = t14;
            }
        }
        t2 = (t2 + 0x1);
        t0 = (t0 + 0x10);
        if ((int)0x6 <= (int)t2) {
            break;
        }
    }
    return 0x6;
}

int FUN_8c0ff16c(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = _jtActionGet(0x1A);
    t1 = t0;
    if (t0 != 0) {
        t2 = (FUN_8c06dbb0());
        t3 = _jtActionSet(t0, 0x8C0FF2CC, 0x8C0FF484, 0x8C0FF1F8, 0x8C0FF290, 0x134, t2, 0x0);
        t0 = *(int *)((a4 + 0x4));
        (((struct o70_uint *)(t3))->v) = (*(int *)((a4 + 0x0)));
        *(unsigned int *)(((t3 + 0x70) + 0x4)) = t0;
        *(unsigned int *)(((t3 + 0x70) + 0x8)) = (*(int *)((a4 + 0x8)));
        (((struct o84_uint *)(t3))->v) = 0x0;
        (((struct o7C_uint *)(t3))->v) = 0x0;
        (((struct o80_uint *)(t3))->v) = a5;
        t1 = 0x80;
    }
    return t1;
}

int FUN_8c100a8c(void)
{
    register int t0;
    register int t2;
    register int t6;
    register int t1;
    int t4;
    register int t5;
    int t11;
    register int t14;

    t0 = 0x0;
    t2 = 0x0;
    for (;;) {
        if (((*(int *)((t0 + 0x8C21DA50))) != 0) && (t4 = *(int *)((0x8C21DA54 + t0)), t5 = *(int *)(((t4 << 2) + 0x8C204CC8)), t1 = t5, t1 != 0)) {
            t6 = (t4 << 2);
            for (;;) {
                if ((int)(*(int *)((t1 + 0x0))) <= (int)0xFFFFFFFE) {
                    break;
                }
                if ((((*(int *)((t1 + 0x28))) & 0x1) != 0) && (t11 = *(int *)((t1 + 0x2C)), t11 != 0)) {
                    thunk_syFree_8c0b75f8(t11);
                    *(unsigned int *)((t1 + 0x2C)) = 0x0;
                } else {
                    t14 = t6;
                }
                t1 = (t1 + 0x34);
                t6 = t14;
            }
        }
        t2 = (t2 + 0x1);
        t0 = (t0 + 0x10);
        if ((int)0x4 <= (int)t2) {
            break;
        }
    }
    return 0x4;
}


int FUN_8c09d820(void)
{
    register int t0;
    register int t1;
    register int t2;
    int t3;
    register int t4;

    t0 = _jtActionGet((*(int *)0x8C2C7990));
    t1 = 0x0;
    if (t0 != 0) {
        t2 = 0x0;
        for (;;) {
            t3 = (((struct o78_int *)(t0))->v);
            *(volatile float *)(((t0 + 0x70) + 0x0));
            t4 = FUN_8c09df84((*(int *)((t3 + 0x0))));
            t3 = FUN_8c09dbb8((*(int *)((((((struct o78_int *)(t0))->v)) + 0x8))), (((((struct o70_float *)(t0))->v)) + (float)t2));
            if ((t4 != 0) && (t3 != 0)) {
                break;
            }
            t2 = (t2 + 0x1);
        }
        t1 = t2;
    }
    return t1;
}

int FUN_8c0b517c(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = *(short *)((a4 + 0xA));
    t1 = *(int *)((a4 + 0x0));
    t2 = *(int *)((a4 + 0x4));
    t3 = t0;
    if ((unsigned int)(unsigned short)t0 > (unsigned int)0x0) {
        t4 = a4;
        t5 = t2;
        t2 = 0x0;
        for (;;) {
            t7 = (((struct o20_short *)(t5))->v);
            t6 = (unsigned short)t7;
            if (((unsigned short)(*(short *)((((((struct o1C_int *)0x8C2F8454)->v)) + 0x10))) & (unsigned short)t7) != 0) {
                t4 = ((((struct o20_int *)0x8C2F8454)->v));
                t7 = FUN_8c0c8b1c(t4, t5);
                t6 = t7;
                if (t7 != 0) {
                    (((struct o0_ushort *)0x8C2F8454)->v) = ((((struct o22_short *)(t5))->v));
                    t4 = t1;
                    t6 = (FUN_8c0b5484(t4, t5));
                }
            } else {
                t7 = t4;
            }
            t2 = (t2 + 0x1);
            t4 = t7;
            t5 = (t5 + 0x24);
            if ((unsigned int)(unsigned short)t0 <= (unsigned int)t2) {
                break;
            }
        }
        t3 = t6;
    }
    return t3;
}

int FUN_8c0b2b50(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;

    t0 = 0x0;
    if ((a4 != 0) && (a5 != 0)) {
        if (a6 != 0) {
            if (a6 != 1) {
                t0 = 0x0;
                if (a6 != 2) {
                } else {
                    FUN_8c29b01e((*(int *)((a4 + 0x0))), a5);
                    t0 = 0x1;
                }
                t2 = t0;
            } else {
                FUN_8c29cc6c((*(int *)((a4 + 0x0))), (*(int *)((a5 + 0x0))), (*(int *)((a5 + 0x4))), a7);
                t2 = 0x1;
            }
            t0 = t2;
        } else {
            t2 = strlen((a5 + 0x8));
            t0 = t2;
            if ((unsigned int)t2 <= (unsigned int)0xC) {
                FUN_8c29ccd6((*(int *)((a4 + 0x0))), (a5 + 0x8));
                t0 = 0x1;
            }
        }
    }
    return t0;
}

int FUN_8c0e56ac(int a4)
{
    register int t0;

    if ((*(int *)0x8C2FE7F0) == 0) {
        t0 = _jtActionGet(0x8BE);
        *(unsigned int *)0x8C2FE7F0 = (_SetMessageAction(t0));
    }
    t0 = FUN_8c0c1bd4(a4);
    FUN_8c02cf54((*(int *)0x8C2FE7F0), (float)(int)((640.0f - (float)t0) / 2.0f), (float)0x190, -0.189999998f);
    return (FUN_8c02cf78((*(int *)0x8C2FE7F0), a4));
}


int FUN_8c01bcfc(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;

    t0 = 0x0;
    if ((unsigned int)a5 > (unsigned int)0x0) {
        if ((unsigned int)a5 > (unsigned int)0x2) {
            t1 = 0x0;
            t2 = 0x0;
            for (;;) {
                t3 = (t1 + 0x1);
                t1 = (t1 + 0x2);
                t2 = (t2 + t3);
                t2 = (t2 + t1);
                if ((unsigned int)(a5 - 2) <= (unsigned int)t1) {
                    break;
                }
            }
            t3 = t1;
            t1 = t2;
            for (;;) {
                if ((unsigned int)a5 <= (unsigned int)t3) {
                    break;
                }
                t3 = (t3 + 0x1);
                t1 = (t1 + t3);
            }
            t2 = t1;
        } else {
            t1 = 0x0;
            t3 = 0x0;
            for (;;) {
                if ((unsigned int)a5 <= (unsigned int)t1) {
                    break;
                }
                t1 = (t1 + 0x1);
                t3 = (t3 + t1);
            }
            t2 = t3;
        }
        t0 = t2;
    }
    u0 = (((struct oC0_float *)(((((struct o8C_int *)(a4))->v))))->v);
    u1 = (float)t0;
    if (0.0f > (float)t0) {
        u1 = ((float)t0 + 4.2949673e+09f);
    }
    (((struct oEC_float *)(a4))->v) = (u0 / u1);
    (((struct oE4_float *)(a4))->v) = 0.0f;
    return 0xE4;
}

int FUN_8c0be358(int a4, int a5, int a6, int a7, int a8)
{
    int stk[3];
    register int t0;
    register int t26;
    register int t4;
    register int t5;
    register int t10;
    register int t11;

    t0 = *(short *)((a5 + 0x0));
    t26 = 0x0;
    if ((unsigned int)(unsigned short)t0 >= (unsigned int)0x80) {
    } else {
        t4 = *(short *)((a7 + 0x0));
        t5 = *(int *)((((unsigned short)t0 << 2) + 0x8C1CE624));
        t26 = 0x0;
        if ((unsigned int)(unsigned short)t4 >= (unsigned int)0x80) {
        } else {
            t26 = 0x0;
            if (t5 != (*(int *)((((unsigned short)t4 << 2) + 0x8C1CE624)))) {
            } else {
                *(unsigned int *)(((int)stk + 8)) = (*(int *)((a5 + 0x4)));
                *(unsigned int *)(((int)stk + 4)) = (*(int *)((a7 + 0x4)));
                t10 = *(int *)(((t5 << 2) + 0x8C1CE77C));
                *(int *)((int)stk + 0) = a8;
                t11 = ((int (*)(int, int, int, int, int))(t10))(a4, (((int)stk + 0) + 0x8), a6, (((int)stk + 0) + 0x4), a8);
                t26 = 0x1;
            }
        }
    }
    return t26;
}
