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


