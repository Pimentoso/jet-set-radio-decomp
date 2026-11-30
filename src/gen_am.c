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
#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}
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

int njCacheTextureMalloc(int a4)
{
    register int t1;
    int t7;

    t1 = (*(int *)0x8C330B08);
    for (;;) {
        if (t1 == 0x8C330B00) {
            return 0x0;
        }
        if (((*(short *)((t1 + 0x2))) == 0) && (t7 = *(int *)((t1 + 0x4)), (int)t7 >= (int)((a4 + 0x3F) & 0xFFFFFFE0))) {
            break;
        }
        t1 = (*(int *)((t1 + 0x8)));
    }
    if ((int)((*(int *)((t1 + 0x4))) - ((a4 + 0x3F) & 0xFFFFFFE0)) > (int)0x40) {
        *(unsigned int *)(((((a4 + 0x3F) & 0xFFFFFFE0) + t1) + 0x4)) = ((*(int *)((t1 + 0x4))) - ((a4 + 0x3F) & 0xFFFFFFE0));
        *(unsigned short *)(((((a4 + 0x3F) & 0xFFFFFFE0) + t1) + 0x0)) = 0xA5;
        *(unsigned short *)(((((a4 + 0x3F) & 0xFFFFFFE0) + t1) + 0x2)) = 0x0;
        *(unsigned int *)(((*(int *)((t1 + 0x8))) + 0xC)) = (((a4 + 0x3F) & 0xFFFFFFE0) + t1);
        *(unsigned int *)(((((a4 + 0x3F) & 0xFFFFFFE0) + t1) + 0x8)) = (*(int *)((t1 + 0x8)));
        *(unsigned int *)((t1 + 0x8)) = (((a4 + 0x3F) & 0xFFFFFFE0) + t1);
        *(unsigned int *)(((((a4 + 0x3F) & 0xFFFFFFE0) + t1) + 0xC)) = t1;
        *(unsigned int *)((t1 + 0x4)) = ((a4 + 0x3F) & 0xFFFFFFE0);
    }
    *(unsigned short *)((t1 + 0x2)) = 0x1;
    return (t1 + 0x20);
}

int vmsfs_fseek(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a4 + 0x28));
    (((struct o40_uint *)(a4))->v) = (*(int *)((a4 + 0x38)));
    if ((unsigned int)0x0 < (unsigned int)a5) {
        t1 = 0x0;
        for (;;) {
            if (((((struct o40_int *)(a4))->v)) == 0xFFFA) {
                break;
            }
            if ((*(int *)((a4 + 0x34))) == 0) {
                return 0xFFFF0000;
            }
            t2 = 0x40;
            t1 = (t1 + 0x1);
            t2 = (t2 + a4);
            *(unsigned int *)((t2 + 0x0)) = (unsigned short)(get_fat(t0, ((((struct o40_int *)(a4))->v)), a6, a7));
            *(unsigned int *)((a4 + 0x34)) = ((*(int *)((a4 + 0x34))) - 1);
            if ((unsigned int)t1 >= (unsigned int)a5) {
                return (*(int *)((a4 + 0x34)));
            }
        }
        t0 = 0xFFFF0000;
        if ((*(int *)((a4 + 0x34))) == 0) {
            t0 = 0x0;
        }
        t1 = t0;
    } else {
        t1 = (*(int *)((a4 + 0x34)));
    }
    return t1;
}

int FUN_8c2974e4(int a4)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    float u17[4];

    t0 = *(int *)(((a4 + 0x14) + 0x0));
    t1 = *(int *)((((a4 + 0x14) + 0x4) + 0x0));
    t6 = *(int *)(((((a4 + 0x14) + 0x4) + 0x4) + 0x0));
    _builtin_prefetch((void *)t1);
    t3 = *(int *)((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x0));
    u0 = (((struct o4_float *)(((((a4 + 0x14) + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)(((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)((((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_prefetch((void *)(t1 + 0xC));
    t4 = t0;
    t0 = t3;
    t3 = t1;
    t5 = (t1 + 0xC);
    t1 = 0x0;
    for (;;) {
        u4 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u5 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u6 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u17[0] = u4;
        u17[1] = u5;
        u17[2] = u6;
        u17[3] = 1.0f;
        _builtin_ftrv(u17, u17);
        t5 = (t5 + 0xC);
        _builtin_prefetch((void *)t5);
        t0 = (t0 + 0x20);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[2];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[1];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[0];
        t0 = (t0 - 0x4);
        u4 = (u17[1] * u1);
        u5 = u3;
        u5 = u5 + ((1.0f / u17[2])) * u4;
        *(float *)(((t0 - 0x4) + 0x0)) = 1.0f;
        t0 = (t0 - 0x4);
        t1 = (t1 + (((1.0f > u17[2])) ? 1 : 0));
        *(float *)(((t0 - 0x4) + 0x0)) = (1.0f / u17[2]);
        t0 = (t0 - 0x4);
        u4 = (u17[0] * u0);
        u6 = u2;
        u6 = u6 + ((1.0f / u17[2])) * u4;
        *(float *)(((t0 - 0x4) + 0x0)) = u5;
        t0 = (t0 - 0x4);
        t4 = (t4 - 0x1);
        *(float *)(((t0 - 0x4) + 0x0)) = u6;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x1;
        t0 = (t0 - 0x4);
        iaOcbi((void *)t6);
        t6 = (t6 + 0x20);
        _builtin_prefetch((void *)t0);
        t0 = (t0 + 0x20);
        if (t4 == 0) {
            break;
        }
    }
    return t1;
}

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
        memcpy(((((((t2 + 0x1) - 1) << 2) << 2) + t3) + 0x2), (a4 + 0xC), 0xE);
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

int kmStartVertexStrip(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    int t5;
    register int t9;

    t0 = *(int *)((a4 + 0x8));
    t1 = *(int *)((t0 + 0x0));
    t2 = *(int *)((t0 + 0x4));
    t4 = *(int *)((a4 + 0x4));
    t5 = *(int *)(((t1 << 2) + (*(int *)((a4 + 0x0)))));
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t5 >> 16) >> 8);
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t5 >> 16) >> 8);
    FUN_8c2259c0(((0x3FFFFFF & t5) | 0xE0000000), t4, t2);
    _builtin_prefetch((void *)((0x3FFFFFF & t5) | 0xE0000000));
    if (t2 == 64) {
        _builtin_prefetch((void *)(((0x3FFFFFF & t5) | 0xE0000000) + 0x20));
    }
    t9 = *(int *)((a4 + 0x0));
    *(unsigned int *)(((t1 << 2) + t9)) = ((*(int *)(((t1 << 2) + t9))) + (((unsigned int)t2 >> 2) << 2));
    return 0x0;
}

float njInitView(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;

    *(float *)((((a4 + 0x78) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((a4 + 0x78) - 0x4) - 0x4) + 0x0)) = -1.0f;
    *(float *)((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = -1.0f;
    *(float *)(((((((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((((((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((((((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((((((((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    u0 = (((struct o20_float *)0x8C2AFE40)->v);
    u1 = (((struct o24_float *)0x8C2AFE40)->v);
    u2 = (((struct o28_float *)0x8C2AFE40)->v);
    u3 = (((struct o2C_float *)0x8C2AFE40)->v);
    u4 = (((struct o30_float *)0x8C2AFE40)->v);
    u5 = (((struct o34_float *)0x8C2AFE40)->v);
    u6 = (((struct o38_float *)0x8C2AFE40)->v);
    u7 = (((struct o0_float *)0x8C2AFE40)->v);
    u8 = (((struct o4_float *)0x8C2AFE40)->v);
    u9 = (((struct o8_float *)0x8C2AFE40)->v);
    u10 = (((struct oC_float *)0x8C2AFE40)->v);
    *(float *)((((((((((((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o3C_float *)0x8C2AFE40)->v));
    *(float *)(((((((((((((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u6;
    *(float *)((((((((((((((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u5;
    *(float *)(((((((((((((((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u4;
    *(float *)((((((((((((((((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u3;
    *(float *)(((((((((((((((((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u2;
    *(float *)((((((((((((((((((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u1;
    *(float *)(((((((((((((((((((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0;
    u1 = (((struct o10_float *)0x8C2AFE40)->v);
    u2 = (((struct o14_float *)0x8C2AFE40)->v);
    u3 = (((struct o18_float *)0x8C2AFE40)->v);
    *(float *)((((((((((((((((((((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)0x8C2AFE40)->v));
    *(float *)(((((((((((((((((((((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u3;
    *(float *)((((((((((((((((((((((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u2;
    *(float *)(((((((((((((((((((((((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u1;
    *(float *)((((((((((((((((((((((((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u10;
    *(float *)(((((((((((((((((((((((((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u9;
    *(float *)((((((((((((((((((((((((((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u8;
    *(float *)(((((((((((((((((((((((((((((((((a4 + 0x78) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u7;
    return u0;
}

int FUN_8c2778e0(int a4)
{
    int t0;

    t0 = (((struct o10_int *)0x8C330B28)->v);
    (((struct o24_uint *)0x8C330B28)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) + 0x0)) = (*(int *)(((a4 + 0xC) + 0x0)));
    *(unsigned int *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a4 + 0xC) - 4) + 0x0)));
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a4 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a4 + 0xC) - 4) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 4) - 0x4) + 0x0)) = ((((((struct o8_int *)0x8C330B28)->v)) & 0x3EFFFFF) | 0x20080000);
    *(unsigned int *)((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C330B28)->v));
    *(unsigned int *)(((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o0_int *)0x8C330B28)->v));
    _builtin_prefetch((void *)(((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 4) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C330B28)->v) = 0x8C330B38;
    return ((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int njDrawPolygon2D(int a4, int a5, int a6, int a7, float f4)
{
    register int t0;

    njGetkmPointer();
    t0 = ((int (*)(int, int, int, int, float))((*(int *)(((((((unsigned int)(0x80000000 & a6) > (unsigned int)0x0)) ? 1 : 0) << 2) + 0x8C2AF148)))))(((((unsigned int)(0x40 & a6) > (unsigned int)0x0)) ? 1 : 0), a5, a6, a7, f4);
    t0 = ((int (*)(int, int, int, int))((*(int *)((((((((unsigned int)(0x80000000 & a6) > (unsigned int)0x0)) ? 1 : 0) + (((((unsigned int)(a6 & 0x20) > (unsigned int)0x0)) ? 1 : 0) << 1)) << 2) + 0x8C2AF150)))))(a4, a5, a6, a7);
    FUN_8c27807c((*(int *)0x8C32FCCC));
    return njSetkmPointer();
}

int check_fat_xross(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x0;
    for (;;) {
        if ((int)t0 >= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x30)))) {
            return (unsigned short)a5;
        }
        t1 = FUN_8c29496c(a4, t0);
        t2 = *(signed char *)((t1 + 0x0));
        if (((unsigned char)t2 != 51) && ((unsigned char)t2 != 0xCC)) {
            t0 = (t0 + 0x1);
            continue;
        }
        t2 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))(t1, 0x2, a6, a7);
        if ((unsigned short)a5 == (unsigned short)t2) {
            break;
        }
        t0 = (t0 + 0x1);
    }
    return 0xFFFFFFFF;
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

int kmiInitializeDMA(void)
{
    register int t0;
    register int t1;

    t0 = *(volatile int *)0xFFA0002C;
    *(volatile unsigned int *)0xFFA00020 = 0x0;
    *(volatile unsigned int *)0xFFA00024 = 0x0;
    *(volatile unsigned int *)0xFFA00028 = 0x0;
    *(volatile unsigned int *)0xFFA0002C = 0x12C0;
    *(volatile unsigned int *)0xFFA00040 = 0x8201;
    *(volatile unsigned int *)0xA05F6884 = 0x0;
    *(volatile unsigned int *)0xFF000038 = 0x10;
    *(volatile unsigned int *)0xFF00003C = 0x10;
    (((struct o0_uint *)0x8C3044B8)->v) = 0x0;
    (((struct o4_uint *)0x8C3044B8)->v) = 0x0;
    (((struct oC_uint *)0x8C3044B8)->v) = 0x0;
    (((struct o10_uint *)0x8C3044B8)->v) = 0x0;
    (((struct o8_uint *)0x8C3044B8)->v) = 0x0;
    (((struct o14_uint *)0x8C3044B8)->v) = 0x7;
    (((struct o18_uint *)0x8C3044B8)->v) = 0x1;
    t0 = 0x0;
    for (;;) {
        t1 = (0x8C3042B8 + t0);
        t0 = (t0 + 0x20);
        *(unsigned int *)((t1 + 0x18)) = 0x0;
        *(unsigned int *)(((t1 + 0x100) + 0x18)) = 0x8;
        if ((unsigned int)t0 >= (unsigned int)0x100) {
            break;
        }
    }
    return 0x8;
}

float kmiExCallBackFunc(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t6;
    register float u2;

    t0 = _builtin_get_fpscr();
    _builtin_set_fpscr((~((~t0) | 0x100000)));
    t6 = ((int (*)(int, int, float, float, float, float, float, float, float, float))(a4))(a5, a5, f4, f5, f6, f7, f8, f9, f10, f11);
    _builtin_set_fpscr((t0));
    return u2;
}

int kmfSetCommonModifier(int a4, int a5)
{
    if (a5 == 0) {
        (((struct o0_uint *)0x8C32F910)->v) = 0x0;
        return 0x0;
    }
    (((struct o0_uint *)0x8C32F910)->v) = 0x1;
    if (((a4 & 0x1F) == 0) && ((a5 & 0x1F) == 0)) {
        (((struct o4_uint *)0x8C32F910)->v) = a4;
        (((struct o8_uint *)0x8C32F910)->v) = a5;
        return 0x0;
    }
    (((struct o0_uint *)0x8C32F910)->v) = 0x0;
    return 0x7;
}

int kmLoadTexture(int a4, int a5, int a6, int a7)
{
    int t10;

    if ((a6 != 1) && (a7 != 1)) {
        if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
            kmtex_ConvertSmallVQToMem((*(int *)((a4 + 0x1C))), a5, (*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x18))));
        } else {
            t10 = *(int *)((a4 + 0x18));
            if (((0x4 & t10) != 0) && (((0x1 & t10) != 0) && (((0x8 & t10) == 0) && ((0x20 & t10) == 0)))) {
                kmtex_CopyTextureToMem((*(int *)((a4 + 0x1C))), a5, (*(int *)((a4 + 0xC))));
            } else {
                kmiCopyToFrameBuffer((*(int *)((a4 + 0x1C))), a5, (*(int *)((a4 + 0x14))));
            }
        }
        return 0x0;
    }
    return 0x4;
}

int FUN_8c275cf4(int a4, int a5, int a6, float f4, float f5, float f6, float f7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    float u9[4];

    u0 = (((struct o0_float *)0x8C32FDC4)->v);
    u1 = (((struct o4_float *)0x8C32FDC4)->v);
    t0 = 0x0;
    t1 = a4;
    t2 = a5;
    t3 = (a6 + 0x18);
    for (;;) {
        u2 = *(float *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        u3 = *(float *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        u4 = *(float *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        u9[0] = u2;
        u9[1] = u3;
        u9[2] = u4;
        u9[3] = 1.0f;
        _builtin_ftrv(u9, u9);
        u2 = *(float *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        u3 = *(float *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        if (!(u9[2] > u1)) {
            u4 = *(float *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            u5 = (u9[1] * f5);
            u6 = (u9[0] * f4);
            *(float *)(((t3 - 0x8) + 0x0)) = (((u5 * (u9[3] / u9[2]))) + f7);
            *(float *)((((t3 - 0x8) + 0x0) + 4)) = (((u6 * (u9[3] / u9[2]))) + f6);
            t3 = (t3 - 0x8);
            *(float *)(((t3 - 0x8) + 0x0)) = u2;
            *(float *)((((t3 - 0x8) + 0x0) + 4)) = (u9[3] / u9[2]);
            t3 = (t3 - 0x8);
            *(float *)(((t3 - 0x8) + 0x0)) = u4;
            *(float *)((((t3 - 0x8) + 0x0) + 4)) = u3;
            t3 = (t3 - 0x8);
            t3 = (t3 + 0x30);
            if (!(u9[2] > u0)) {
                t0 = 0x1;
            }
            t2 = (t2 - 0x1);
            if (t2 == 0) {
                break;
            }
            continue;
        }
        t0 = 0xFFFFFFFF;
        return t0;
    }
    return t0;
}

int FUN_8c276700(int a4, int a5, int a6, int a7)
{
    register float u0;
    register float u1;
    register float u2;

    u0 = (((struct o4_float *)(a4))->v);
    u1 = (((struct o8_float *)(a4))->v);
    u2 = ((((((struct o8_float *)(a5))->v)) - u1) * (((((struct o4_float *)(a6))->v)) - u0));
    *(float *)((a7 + 0x0)) = ((((((((struct o4_float *)(a5))->v)) - u0) * (((((struct o8_float *)(a6))->v)) - u1))) - u2);
    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o8_float *)(a4))->v);
    u2 = (((*(float *)((a5 + 0x0))) - u0) * (((((struct o8_float *)(a6))->v)) - u1));
    (((struct o4_float *)(a7))->v) = ((((((((struct o8_float *)(a5))->v)) - u1) * ((*(float *)((a6 + 0x0))) - u0))) - u2);
    u0 = (((struct o4_float *)(a4))->v);
    u1 = *(float *)((a4 + 0x0));
    u2 = ((((((struct o4_float *)(a5))->v)) - u0) * ((*(float *)((a6 + 0x0))) - u1));
    (((struct o8_float *)(a7))->v) = (((((*(float *)((a5 + 0x0))) - u1) * (((((struct o4_float *)(a6))->v)) - u0))) - u2);
    return 0x8;
}

void njTranslate(int a4, float f4, float f5, float f6)
{
    float u0[4];
    float u1[16];
    float u7[4];
    float u8[4];
    float u14[4];
    float u15[4];
    float u21[4];
    float u22[4];
    float u28[4];
    float u29[4];

    if (a4 == 0) {
        u0[0] = f4;
        u0[1] = f5;
        u0[2] = f6;
        u0[3] = 1.0f;
        _builtin_ftrv(u0, u0);
        _builtin_st_ext((float (*)[4])u1);
        u1[12] = u0[0];
        u1[13] = u0[1];
        u1[14] = u0[2];
        u1[15] = u0[3];
        _builtin_ld_ext((float (*)[4])u1);
        return;
    }
    u7[0] = f4;
    u7[1] = f5;
    u7[2] = f6;
    u7[3] = 1.0f;
    u8[0] = (*(float *)((a4 + 0x0)));
    u8[1] = ((((struct o10_float *)(a4))->v));
    u8[2] = ((((struct o20_float *)(a4))->v));
    u8[3] = ((((struct o30_float *)(a4))->v));
    (((struct o30_float *)(a4))->v) = (_builtin_fipr(u7, u8));
    u14[0] = f4;
    u14[1] = f5;
    u14[2] = f6;
    u14[3] = 1.0f;
    u15[0] = ((((struct o4_float *)(a4))->v));
    u15[1] = ((((struct o14_float *)(a4))->v));
    u15[2] = ((((struct o24_float *)(a4))->v));
    u15[3] = ((((struct o34_float *)(a4))->v));
    (((struct o34_float *)(a4))->v) = (_builtin_fipr(u14, u15));
    u21[0] = f4;
    u21[1] = f5;
    u21[2] = f6;
    u21[3] = 1.0f;
    u22[0] = ((((struct o8_float *)(a4))->v));
    u22[1] = ((((struct o18_float *)(a4))->v));
    u22[2] = ((((struct o28_float *)(a4))->v));
    u22[3] = ((((struct o38_float *)(a4))->v));
    (((struct o38_float *)(a4))->v) = (_builtin_fipr(u21, u22));
    u28[0] = f4;
    u28[1] = f5;
    u28[2] = f6;
    u28[3] = 1.0f;
    u29[0] = ((((struct oC_float *)(a4))->v));
    u29[1] = ((((struct o1C_float *)(a4))->v));
    u29[2] = ((((struct o2C_float *)(a4))->v));
    u29[3] = ((((struct o3C_float *)(a4))->v));
    (((struct o3C_float *)(a4))->v) = (_builtin_fipr(u28, u29));
}

int get_vmstime(int a4, int a5)
{
    register int t0;

    t0 = FUN_8c294aac((unsigned char)(*(signed char *)((a5 + 0x0))));
    *(unsigned short *)((a4 + 0x0)) = (((unsigned short)t0 * (unsigned short)0x64) + (FUN_8c294aac((unsigned char)(*(signed char *)((a5 + 0x1))))));
    *(unsigned char *)((a4 + 0x2)) = (FUN_8c294aac((unsigned char)(*(signed char *)((a5 + 0x2)))));
    *(unsigned char *)((a4 + 0x3)) = (FUN_8c294aac((unsigned char)(*(signed char *)((a5 + 0x3)))));
    *(unsigned char *)((a4 + 0x4)) = (FUN_8c294aac((unsigned char)(*(signed char *)((a5 + 0x4)))));
    *(unsigned char *)((a4 + 0x5)) = (FUN_8c294aac((unsigned char)(*(signed char *)((a5 + 0x5)))));
    *(unsigned char *)((a4 + 0x6)) = (FUN_8c294aac((unsigned char)(*(signed char *)((a5 + 0x6)))));
    t0 = *(signed char *)((0x8C2A7D30 + ((unsigned char)(*(signed char *)((a5 + 0x7))) & 0x7)));
    *(unsigned char *)((a4 + 0x7)) = t0;
    return t0;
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
