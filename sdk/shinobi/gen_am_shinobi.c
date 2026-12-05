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


