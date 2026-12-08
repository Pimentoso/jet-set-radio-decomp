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
int int_list_contains(int, int);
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


