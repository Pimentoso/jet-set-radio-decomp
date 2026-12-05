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
int game_memcpy(int, int, int);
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
int game_strlen(int);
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


int ADX_DecodeInfoExADPCM2(int a4, int a5, int a6)
{
    register int t0;

    if ((int)a5 >= (int)0x12) {
        t0 = *(short *)((a4 + 0x0));
        if ((unsigned short)((unsigned char)((int)(unsigned short)t0 >> 8) | (((unsigned short)t0 << 8) & 0xFF00)) != 0x8000) {
            return 0xFFFFFFFE;
        }
        t0 = *(short *)((a4 + 0x2));
        if ((int)((unsigned char)((int)t0 >> 8) | ((t0 << 8) & 0xFF00)) < (int)0xE) {
            return 0xFFFFFFFF;
        }
        t0 = *(short *)((a4 + 0x10));
        *(unsigned short *)((a6 + 0x0)) = ((unsigned char)((int)(unsigned short)t0 >> 8) | (((unsigned short)t0 << 8) & 0xFFFFFF00));
        return 0x0;
    }
    return 0xFFFFFFFF;
}

int adxt_stat_playing(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = FUN_8c29b3d0((*(int *)((a4 + 0x4))));
    t1 = t0;
    if (t0 == 3) {
        t0 = FUN_8c29b8ee((*(int *)((a4 + 0x4))));
        t2 = t0;
        if ((int)t0 > 0) {
            t3 = 0x0;
            for (;;) {
                t5 = *(int *)((((t3 << 2) + (a4 + 0x18)) + 0x0));
                t4 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t5 + 0x0))) + 0x24)))))(t5, 0x1, a6, a7);
                if ((int)t4 < (int)0x20) {
                    t3 = (t3 + 0x1);
                    if ((int)t3 >= (int)t0) {
                        break;
                    }
                    continue;
                }
                break;
            }
            t2 = t4;
            t4 = t3;
        } else {
            t4 = 0x0;
        }
        t3 = t2;
        if (t4 == t0) {
            thunk_mwRnaSetTransSw((*(int *)((a4 + 0xC))), 0x0);
            *(unsigned char *)((a4 + 0x1)) = 0x4;
            t3 = 0x4;
        }
        t1 = t3;
    }
    return t1;
}

int sdHostCmdPrimBufSet(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)0x8C2AFD50;
    t1 = 0xA000001;
    if ((int)(*(int *)((t0 + 0xC))) >= (int)0x20) {
    } else {
        t2 = *(int *)((t0 + 0xC));
        *(unsigned int *)((t0 + 0xC)) = (t2 + 0x1);
        t3 = *(int *)((t0 + 0x8));
        *(unsigned char *)(((((((t2 + 0x1) - 1) << 2) << 2) + t3) + 0x0)) = (*(int *)((a4 + 0x8)));
        game_memcpy(((((((t2 + 0x1) - 1) << 2) << 2) + t3) + 0x2), (a4 + 0xC), 0xE);
        *(unsigned int *)((a4 + 0x0)) = 0x0;
        t0 = *(int *)0x8C2AFD50;
        *(unsigned int *)((t0 + 0x18)) = ((*(int *)((t0 + 0x18))) - 1);
        t1 = 0x0;
    }
    if (t1 != 0) {
        sdSysErrTrap(0x8C29F884, t1);
    }
    return t1;
}

int sdMemBlkGetStat(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t8;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = sdMemBlkCheck(a4, a5, a6, a7);
    t8 = t1;
    if (t1 == 0) {
        t8 = 0x7000203;
        if (a5 == 0) {
        } else {
            *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x4)));
            t8 = t1;
        }
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    if (t8 != 0) {
        sdSysErrTrap(0x8C2A0044, t8);
    }
    return t8;
}

int sdMidiGetPitch(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t27;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C2AFD50;
    t27 = 0xD000001;
    if (t0 == 0) {
    } else {
        t27 = 0x7000103;
        if (a4 == 0) {
        } else {
            t27 = 0x7000203;
            if ((*(int *)(((int)stk + 4))) == 0) {
            } else {
                FUN_8c2a4e60(((((((*(signed char *)((a4 + 0x0))) << 2) << 2) << 2) + ((((struct o88_int *)(t0))->v))) + 0x10), ((int)stk + 0));
                *(unsigned short *)(((*(int *)(((int)stk + 4))) + 0x0)) = ((*(int *)(((int)stk + 0))) - 32768);
                t27 = 0x0;
            }
        }
    }
    if (t27 != 0) {
        sdSysErrTrap(0x8C2A0E80, t27);
    }
    return 0x0;
}

int sdMidiGetSpeed(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t27;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C2AFD50;
    t27 = 0xD000001;
    if (t0 == 0) {
    } else {
        t27 = 0x7000103;
        if (a4 == 0) {
        } else {
            t27 = 0x7000203;
            if ((*(int *)(((int)stk + 4))) == 0) {
            } else {
                FUN_8c2a4e60(((((((*(signed char *)((a4 + 0x0))) << 2) << 2) << 2) + ((((struct o88_int *)(t0))->v))) + 0x14), ((int)stk + 0));
                *(unsigned short *)(((*(int *)(((int)stk + 4))) + 0x0)) = ((*(int *)(((int)stk + 0))) - 32768);
                t27 = 0x0;
            }
        }
    }
    if (t27 != 0) {
        sdSysErrTrap(0x8C2A0F08, t27);
    }
    return t27;
}


int sdMidiGetFxLev(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t24;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C2AFD50;
    t24 = 0xD000001;
    if (t0 == 0) {
    } else {
        t24 = 0x7000103;
        if (a4 == 0) {
        } else {
            t24 = 0x7000203;
            if ((*(int *)(((int)stk + 4))) == 0) {
            } else {
                sdSndMemReadSint8(((((((*(signed char *)((a4 + 0x0))) << 2) << 2) << 2) + ((((struct o88_int *)(t0))->v))) + 0x9), ((int)stk + 0));
                *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x0)) = ((*(signed char *)(((int)stk + 0))) - 128);
                t24 = 0x0;
            }
        }
    }
    if (t24 != 0) {
        sdSysErrTrap(0x8C2A0D78, t24);
    }
    return t24;
}

int sdMidiGetDrctLev(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t24;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C2AFD50;
    t24 = 0xD000001;
    if (t0 == 0) {
    } else {
        t24 = 0x7000103;
        if (a4 == 0) {
        } else {
            t24 = 0x7000203;
            if ((*(int *)(((int)stk + 4))) == 0) {
            } else {
                sdSndMemReadSint8(((((((*(signed char *)((a4 + 0x0))) << 2) << 2) << 2) + ((((struct o88_int *)(t0))->v))) + 0xB), ((int)stk + 0));
                *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x0)) = ((*(signed char *)(((int)stk + 0))) - 128);
                t24 = 0x0;
            }
        }
    }
    if (t24 != 0) {
        sdSysErrTrap(0x8C2A0F90, t24);
    }
    return t24;
}

int sdMidiGetVol(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t24;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C2AFD50;
    t24 = 0xD000001;
    if (t0 == 0) {
    } else {
        t24 = 0x7000103;
        if (a4 == 0) {
        } else {
            t24 = 0x7000203;
            if ((*(int *)(((int)stk + 4))) == 0) {
            } else {
                sdSndMemReadSint8(((((((*(signed char *)((a4 + 0x0))) << 2) << 2) << 2) + ((((struct o88_int *)(t0))->v))) + 0x4), ((int)stk + 0));
                *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x0)) = ((*(signed char *)(((int)stk + 0))) - 128);
                t24 = 0x0;
            }
        }
    }
    if (t24 != 0) {
        sdSysErrTrap(0x8C2A10F0, t24);
    }
    return t24;
}

int sdMidiGetPan(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t24;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C2AFD50;
    t24 = 0xD000001;
    if (t0 == 0) {
    } else {
        t24 = 0x7000103;
        if (a4 == 0) {
        } else {
            t24 = 0x7000203;
            if ((*(int *)(((int)stk + 4))) == 0) {
            } else {
                sdSndMemReadSint8(((((((*(signed char *)((a4 + 0x0))) << 2) << 2) << 2) + ((((struct o88_int *)(t0))->v))) + 0x6), ((int)stk + 0));
                *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x0)) = ((*(signed char *)(((int)stk + 0))) - 128);
                t24 = 0x0;
            }
        }
    }
    if (t24 != 0) {
        sdSysErrTrap(0x8C2A0DFC, t24);
    }
    return t24;
}


int SJRBF_Create(int a4, int a5, int a6)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        if ((*(int *)(((((((t0 << 1) + t0) << 2) << 2) + 0x8C300AE0) + 0x4))) != 0) {
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x40) {
                break;
            }
            continue;
        }
        break;
    }
    if (t0 == 64) {
        return 0x0;
    }
    *(unsigned int *)(((0x8C300AE0 + ((((t0 << 1) + t0) << 2) << 2)) + 0x4)) = 0x1;
    *(unsigned int *)(((0x8C300AE0 + ((((t0 << 1) + t0) << 2) << 2)) + 0x0)) = 0x8C2A90EC;
    *(unsigned int *)(((0x8C300AE0 + ((((t0 << 1) + t0) << 2) << 2)) + 0x1C)) = a4;
    *(unsigned int *)(((0x8C300AE0 + ((((t0 << 1) + t0) << 2) << 2)) + 0x20)) = a5;
    *(unsigned int *)(((0x8C300AE0 + ((((t0 << 1) + t0) << 2) << 2)) + 0x24)) = a6;
    *(unsigned int *)(((0x8C300AE0 + ((((t0 << 1) + t0) << 2) << 2)) + 0x8)) = 0x8C2A5858;
    *(unsigned int *)(((0x8C300AE0 + ((((t0 << 1) + t0) << 2) << 2)) + 0x28)) = 0x8C21DEEE;
    *(unsigned int *)(((0x8C300AE0 + ((((t0 << 1) + t0) << 2) << 2)) + 0x2C)) = (0x8C300AE0 + ((((t0 << 1) + t0) << 2) << 2));
    SJRBF_Reset((0x8C300AE0 + ((((t0 << 1) + t0) << 2) << 2)));
    return (0x8C300AE0 + ((((t0 << 1) + t0) << 2) << 2));
}

int SJMEM_Create(int a4, int a5)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        if ((*(int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C303238) + 0x4))) != 0) {
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x20) {
                break;
            }
            continue;
        }
        break;
    }
    if (t0 == 32) {
        return 0x0;
    }
    *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C303238) + 0x4)) = 0x1;
    *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C303238) + 0x0)) = 0x8C2A91B8;
    *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C303238) + 0x14)) = a4;
    *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C303238) + 0x18)) = a5;
    *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C303238) + 0x8)) = 0x8C2A5FE0;
    *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C303238) + 0x1C)) = 0x8C220BF6;
    *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C303238) + 0x20)) = (((((t0 << 2) << 1) + t0) << 2) + 0x8C303238);
    SJMEM_Reset((((((t0 << 2) << 1) + t0) << 2) + 0x8C303238));
    return (((((t0 << 2) << 1) + t0) << 2) + 0x8C303238);
}


int sdDrvCheckExecute(int a4, int a5)
{
    int stk[1];
    register int t8;
    register int t2;
    int t1;

    t8 = 0xD000001;
    if ((((((struct o0_int *)0x8C2AFD50)->v)) != 0) && (t1 = (((struct o4_int *)0x8C2AFD50)->v), t1 == 1)) {
        t2 = 0x0;
        for (;;) {
            FUN_8c2a4f34(t2, ((int)stk + 0));
            if (((*(int *)(((int)stk + 0))) & 0xFF000000) != 0xEA000000) {
                break;
            }
            t2 = (t2 + 0x4);
            if ((int)t2 >= (int)0x20) {
                if (0x0 != 0) {
                    sdSysErrTrap(0x8C29EA6C, 0x0);
                    return 0x0;
                }
                return 0x0;
            }
        }
        t8 = 0xB000001;
    }
    if (t8 != 0) {
        sdSysErrTrap(0x8C29EA6C, t8);
    }
    return t8;
}

int sdMidiGetCurAdr(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t24;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C2AFD50;
    t24 = 0xD000001;
    if (t0 == 0) {
    } else {
        t24 = 0x7000103;
        if (a4 == 0) {
        } else {
            t24 = 0x7000203;
            if ((*(int *)(((int)stk + 4))) == 0) {
            } else {
                FUN_8c2a4e60(((((((*(signed char *)((a4 + 0x0))) << 2) << 2) << 2) + ((((struct o88_int *)(t0))->v))) + 0x1C), ((int)stk + 0));
                *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((int)stk + 0)));
                t24 = 0x0;
            }
        }
    }
    if (t24 != 0) {
        sdSysErrTrap(0x8C2A0AE0, t24);
    }
    return t24;
}

int sdPstmCalcHzToBaseNote(int a4, int a5, float f4)
{
    register float t0;
    register float t1;
    register int t3;

    *(unsigned char *)((a5 + 0x0)) = 0x0;
    *(unsigned char *)((a4 + 0x0)) = 0x0;
    t0 = FUN_8c013758((1411200.0f / f4));
    t1 = FUN_8c013758((1.0f + 1.0f));
    t3 = ((int)((t0 / t1) * 3072.0f) + 0x7F);
    if ((int)((int)((t0 / t1) * 3072.0f) + 0x7F) < 0) {
        t3 = (((int)((t0 / t1) * 3072.0f) + 0x7F) + 0xFF);
    }
    *(unsigned char *)((a4 + 0x0)) = ((int)t3 >> 8);
    *(unsigned char *)((a5 + 0x0)) = (-(int)((t0 / t1) * 3072.0f));
    return 0x0;
}

int sdArm7ResetKeep(void)
{
    int stk[6];

    *(unsigned int *)(((int)stk + 20)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    *(int *)((int)stk + 12) = 0x1;
    *(int *)((int)stk + 8) = 0x1;
    syG2Read(0xA0702C00, (((int)stk + 8) + 0x8), 0x4, 0x1, 0x1, 0x1);
    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) | 0x1);
    *(int *)((int)stk + 4) = 0x1;
    *(int *)((int)stk + 0) = 0x1;
    syG2Write((((int)stk + 0) + 0x10), 0xA0702C00, 0x4, 0x1, 0x1, 0x1);
    _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 20))) & 0xF) << 2) << 2) >> 4));
    return 0x0;
}


