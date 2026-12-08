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


