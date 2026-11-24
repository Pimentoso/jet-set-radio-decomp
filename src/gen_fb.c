/* Straight-line functions with calls and guards (batch gen_fb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_float { char p[0x100]; float v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_float { char p[0x11C]; float v; };
struct o120_float { char p[0x120]; float v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o12C_uint { char p[0x12C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o168_int { char p[0x168]; int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o170_int { char p[0x170]; int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o178_uint { char p[0x178]; unsigned int v; };
struct o17C_float { char p[0x17C]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o180_uint { char p[0x180]; unsigned int v; };
struct o184_uint { char p[0x184]; unsigned int v; };
struct o188_uint { char p[0x188]; unsigned int v; };
struct o190_uint { char p[0x190]; unsigned int v; };
struct o194_uint { char p[0x194]; unsigned int v; };
struct o198_uint { char p[0x198]; unsigned int v; };
struct o19C_uint { char p[0x19C]; unsigned int v; };
struct o1A0_uint { char p[0x1A0]; unsigned int v; };
struct o1A4_uint { char p[0x1A4]; unsigned int v; };
struct o1A8_uint { char p[0x1A8]; unsigned int v; };
struct o1AC_float { char p[0x1AC]; float v; };
struct o1B0_float { char p[0x1B0]; float v; };
struct o1B4_float { char p[0x1B4]; float v; };
struct o1B8_float { char p[0x1B8]; float v; };
struct o1BC_float { char p[0x1BC]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C0_float { char p[0x1C0]; float v; };
struct o1C4_float { char p[0x1C4]; float v; };
struct o1C8_float { char p[0x1C8]; float v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1D0_uint { char p[0x1D0]; unsigned int v; };
struct o1D4_uint { char p[0x1D4]; unsigned int v; };
struct o1D8_uint { char p[0x1D8]; unsigned int v; };
struct o1DC_int { char p[0x1DC]; int v; };
struct o1DC_uint { char p[0x1DC]; unsigned int v; };
struct o1E0_uint { char p[0x1E0]; unsigned int v; };
struct o1E4_uint { char p[0x1E4]; unsigned int v; };
struct o1F0_uint { char p[0x1F0]; unsigned int v; };
struct o1F4_uint { char p[0x1F4]; unsigned int v; };
struct o1F8_int { char p[0x1F8]; int v; };
struct o1F8_uint { char p[0x1F8]; unsigned int v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o208_uint { char p[0x208]; unsigned int v; };
struct o210_uint { char p[0x210]; unsigned int v; };
struct o214_float { char p[0x214]; float v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o220_float { char p[0x220]; float v; };
struct o220_uint { char p[0x220]; unsigned int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o244_uint { char p[0x244]; unsigned int v; };
struct o248_uint { char p[0x248]; unsigned int v; };
struct o24C_uint { char p[0x24C]; unsigned int v; };
struct o258_uint { char p[0x258]; unsigned int v; };
struct o260_uint { char p[0x260]; unsigned int v; };
struct o264_uint { char p[0x264]; unsigned int v; };
struct o268_uint { char p[0x268]; unsigned int v; };
struct o26C_uint { char p[0x26C]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o39_uchar { char p[0x39]; unsigned char v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3F4_int { char p[0x3F4]; int v; };
struct o3FC_uint { char p[0x3FC]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o408_int { char p[0x408]; int v; };
struct o414_uint { char p[0x414]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o498_uint { char p[0x498]; unsigned int v; };
struct o49C_float { char p[0x49C]; float v; };
struct o4A4_uint { char p[0x4A4]; unsigned int v; };
struct o4A8_float { char p[0x4A8]; float v; };
struct o4B0_uint { char p[0x4B0]; unsigned int v; };
struct o4B4_float { char p[0x4B4]; float v; };
struct o4BC_int { char p[0x4BC]; int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o4C0_int { char p[0x4C0]; int v; };
struct o4C4_int { char p[0x4C4]; int v; };
struct o50_float { char p[0x50]; float v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_float { char p[0x54]; float v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_float { char p[0x58]; float v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o5C4_uint { char p[0x5C4]; unsigned int v; };
struct o60_float { char p[0x60]; float v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_float { char p[0x64]; float v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o668_uint { char p[0x668]; unsigned int v; };
struct o66C_uint { char p[0x66C]; unsigned int v; };
struct o670_uint { char p[0x670]; unsigned int v; };
struct o68_float { char p[0x68]; float v; };
struct o68_int { char p[0x68]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o81C_float { char p[0x81C]; float v; };
struct o81C_int { char p[0x81C]; int v; };
struct o820_float { char p[0x820]; float v; };
struct o824_float { char p[0x824]; float v; };
struct o828_float { char p[0x828]; float v; };
struct o82C_float { char p[0x82C]; float v; };
struct o830_float { char p[0x830]; float v; };
struct o834_float { char p[0x834]; float v; };
struct o838_float { char p[0x838]; float v; };
struct o83C_float { char p[0x83C]; float v; };
struct o84_float { char p[0x84]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o8B0_ushort { char p[0x8B0]; unsigned short v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_float { char p[0x94]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA8_float { char p[0xA8]; float v; };
struct oAC_float { char p[0xAC]; float v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oD0_float { char p[0xD0]; float v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE4_float { char p[0xE4]; float v; };
struct oE8_float { char p[0xE8]; float v; };
struct oEC_float { char p[0xEC]; float v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_float { char p[0xFC]; float v; };
int FUN_8c01a4f8(int, float, float, float);
int FUN_8c055dec(int, float, float, float);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b6ee8(int, int, int, int, int, int, int, float);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c104710(int, int);
float FUN_8c104744(int);
float FUN_8c2769f8(int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
float FUN_8c27c4cc(int);
int FUN_8c283b00(void);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int jtArcTan(float, float);
int jtTranslate(float, float, float);
int jtZeroMemory(int, int, int);
int kmiDMAtoTARequest(int, int, int, int, int);
int kmiDiscardRenderPipeline(int, int, int, int);
int kmiFBControl(int, int, int, int, int, int);
int kmiGetProfileInt(int, int, int);
int kmiInitPAL(void);
int kmiInitVGA(void);
int kmiWriteDispModeRegisters(void);
int kmtex_TextureSize(int);
int njDistanceL2PL(int, int, int, float);
int njOuterProduct(int, int, int);
int njUnitMatrix(int);
int sdModuleOpenPort(int, int, int, int);
int sdPstmResetPrm(int, int);
int sdPstmSetBasePrm(int, int, int, int, int, int, int, int);
int sdPstmSetUseSlotNum(int, int, int);
extern int sdSysErrTrap();
int FUN_8c06e720(int a4, int a5, int a6, int a7, int a8);
int FUN_8c053a5c(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0c4c00(int a4, int a5);
int FUN_8c224b40(void);
float FUN_8c01af64(int a4, int a5, int a6);
int FUN_8c0531bc(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int kmiInitNTSC(void);
int sdPstmOpenPort(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0c3a18(int a4, int a5, float f4);
int FUN_8c229c68(int a4, int a5, int a6, int a7);
int kmSetDisplayMode(int a4, int a5, int a6, int a7);

int FUN_8c06e720(int a4, int a5, int a6, int a7, int a8)
{
    int stk[37];

    register int R1;
    register int R8;
    register int R9;
    register int R10;
    register int R11;
    register int R12;
    register float F2;
    register float F3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    register float w0_6;
    stk[28] = a8;
    v0_3 = a4;
    v0_0 = a5;
    v0_6 = a6;
    v0_1 = a7;
    v0_2 = R12;
    *(int *)((int)stk + 100) = v0_2;
    v0_4 = R11;
    *(int *)((int)stk + 96) = v0_4;
    v0_5 = R10;
    *(int *)((int)stk + 92) = v0_5;
    v0_7 = R9;
    *(int *)((int)stk + 88) = v0_7;
    v0_8 = R8;
    *(int *)((int)stk + 84) = v0_8;
    *(unsigned int *)(((int)stk + 8)) = v0_3;
    *(unsigned int *)(((int)stk + 12)) = v0_6;
    v0_3 = (((struct o4_int *)0x8C2C7230)->v);
    *(unsigned int *)(((int)stk + 16)) = (v0_6 * 0x2C);
    v0_3 = *(int *)((v0_3 + 0x4));
    *(unsigned int *)(((int)stk + 24)) = ((((struct oD4_int *)((*(int *)(((int)stk + 8)))))->v));
    v0_6 = *(int *)(((int)stk + 16));
    *(unsigned int *)(((int)stk + 20)) = (*(int *)(((v0_3 + v0_6) + 0x24)));
    v0_3 = *(int *)(((v0_3 + v0_6) + 0x28));
    v0_6 = (((struct o4_int *)0x8C1B6380)->v);
    *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x0)) = ((((struct o0_int *)0x8C1B6380)->v));
    *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x4)) = v0_6;
    *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x8)) = ((((struct o8_int *)0x8C1B6380)->v));
    v0_6 = *(int *)((v0_0 + 0xC));
    v0_9 = (((struct o0_int *)0x8C2C7230)->v);
    *(unsigned int *)(((int)stk + 24)) = v0_2;
    *(unsigned int *)(((int)stk + 20)) = v0_4;
    *(unsigned int *)(((int)stk + 16)) = v0_5;
    *(unsigned int *)(((int)stk + 12)) = v0_7;
    *(unsigned int *)(((int)stk + 8)) = v0_8;
    v0_2 = (v0_0);
    v0_4 = (v0_9);
    v0_5 = (v0_6);
    v0_0 = ((((int)stk + 8) + 0x3C));
    R8 = (v0_3);
    if ((v0_6 == v0_9)) goto L_8C06E77E;
    v0_3 = (*(int *)((v0_5 + 0xC))) != v0_4;
    if (v0_3) goto L_8C06E782;
    L_8C06E77E:;
    v0_7 = (0x1);
    L_8C06E9C8:;
    return v0_7;
    L_8C06E782:;
    *(unsigned int *)(((int)stk + 28)) = 0x0;
    v0_3 = (unsigned int)(*(int *)(((int)stk + 20))) > (unsigned int)0x0;
    if (v0_3) goto L_8C06E794;
    L_8C06E922:;
    R8 = (0x0);
    R9 = (0x0);
    L_8C06E9B0:;
    w0_2 = *(float *)(((R8 + (((int)stk + 8) + 0x3C)) + 0x0));
    w0_1 = (0.0f);
    w0_0 = (w0_2);
    if ((0.0f > w0_2)) goto L_8C06E9C6;
    if (!(((int)0x3 > (int)R9))) goto L_8C06E9C6;
    *(unsigned int *)(((*(int *)((v0_2 + 0xC))) + 0x0)) = (*(int *)((R8 + (((int)stk + 8) + 0x30))));
    *(unsigned int *)(((*(int *)((v0_2 + 0xC))) + 0x4)) = (*(int *)((R8 + (((int)stk + 8) + 0x24))));
    *(unsigned int *)(((*(int *)((v0_2 + 0xC))) + 0x8)) = 0x1;
    *(unsigned int *)((v0_2 + 0x0)) = (*(int *)(((int)stk + 12)));
    *(unsigned int *)((v0_2 + 0x4)) = (((*(int *)((((((struct o4_int *)0x8C2C7230)->v)) + 0x4))) + (*(int *)(((int)stk + 16)))) + 0x18);
    *(unsigned int *)((v0_2 + 0x8)) = 0x0;
    *(int *)((int)stk + 4) = (((((struct o68_int *)(((int)stk + 8)))->v)));
    v0_0 = (((int (*)(int, int, int, int))(FUN_8c06e720))((*(int *)((int)stk + 8)), (*(int *)(((*(int *)((v0_2 + 0xC))) + 0xC))), (*(int *)((R8 + (((int)stk + 4) + 0x34)))), (*(int *)((int)stk + 12)))) == 0;
    if (v0_0) goto L_8C06E9AC;
    *(unsigned int *)(((*(int *)((v0_2 + 0xC))) + 0x0)) = (*(int *)(((R9 << 2) + (((int)stk + 8) + 0x30))));
    *(unsigned int *)(((*(int *)((v0_2 + 0xC))) + 0x4)) = (*(int *)(((R9 << 2) + (((int)stk + 8) + 0x24))));
    *(unsigned int *)(((*(int *)((v0_2 + 0xC))) + 0x8)) = 0x1;
    *(unsigned int *)((v0_2 + 0x0)) = (*(int *)(((int)stk + 12)));
    *(unsigned int *)((v0_2 + 0x4)) = (((*(int *)((((((struct o4_int *)0x8C2C7230)->v)) + 0x4))) + (*(int *)(((int)stk + 16)))) + 0x18);
    *(unsigned int *)((v0_2 + 0x8)) = 0x0;
    v0_7 = (0x1);
    goto L_8C06E9C8;
    L_8C06E9C6:;
    v0_7 = (0x0);
    goto L_8C06E9C8;
    L_8C06E9AC:;
    R8 = ((R8 + 0x4));
    R9 = ((R9 + 0x1));
    goto L_8C06E9B0;
    L_8C06E794:;
    v0_3 = *(int *)(((int)stk + 24));
    *(unsigned int *)(((int)stk + 32)) = v0_3;
    *(unsigned int *)(((int)stk + 36)) = v0_3;
    *(unsigned int *)(((int)stk + 40)) = (*(int *)(((int)stk + 28)));
    *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 32))) + 0x4);
    *(unsigned int *)(((int)stk + 36)) = ((*(int *)(((int)stk + 36))) + 0x8);
    R10 = ((((int)stk + 8) + 0x24));
    v0_4 = ((((int)stk + 8) + 0x30));
    v0_5 = ((((int)stk + 8) + 0x34));
    v0_3 = ((((int)stk + 8) + 0x40));
    R9 = ((((int)stk + 8) + 0x28));
    w0_0 = (0.0f);
    L_8C06E7D2:;
    v0_8 = *(int *)((R8 + 0x0));
    v0_6 = (((struct o90_int *)((*(int *)(((int)stk + 8)))))->v);
    v0_7 = (v0_6);
    v0_6 = (v0_8);
    if ((v0_8 != v0_1)) goto L_8C06E7E2;
    L_8C06E90A:;
    v0_6 = *(int *)(((int)stk + 28));
    *(unsigned int *)(((int)stk + 28)) = (v0_6 + 0x1);
    v0_6 = (unsigned int)(*(int *)(((int)stk + 20))) <= (unsigned int)(v0_6 + 0x1);
    R8 = ((R8 + 0x10));
    if (v0_6) goto L_8C06E922;
    goto L_8C06E7D2;
    L_8C06E7E2:;
    v0_8 = (((struct o68_int *)(((int)stk + 8)))->v);
    R11 = (v0_8);
    if ((v0_6 != v0_8)) goto L_8C06E852;
    *(unsigned int *)(((*(int *)(((*(int *)((v0_2 + 0xC))) + 0xC))) + 0x0)) = R11;
    *(unsigned int *)(((*(int *)(((*(int *)((v0_2 + 0xC))) + 0xC))) + 0x4)) = (((*(int *)((((((struct o4_int *)0x8C2C7230)->v)) + 0x4))) + (R11 * 0x2C)) + 0x18);
    *(unsigned int *)(((*(int *)(((*(int *)((v0_2 + 0xC))) + 0xC))) + 0x8)) = 0x0;
    *(unsigned int *)(((*(int *)(((*(int *)(((*(int *)((v0_2 + 0xC))) + 0xC))) + 0xC))) + 0x0)) = 0xFFFFFFFF;
    *(unsigned int *)(((*(int *)((v0_2 + 0xC))) + 0x0)) = R11;
    *(unsigned int *)(((*(int *)((v0_2 + 0xC))) + 0x4)) = (R8 + 0x4);
    *(unsigned int *)(((*(int *)((v0_2 + 0xC))) + 0x8)) = 0x1;
    *(unsigned int *)((v0_2 + 0x0)) = (*(int *)(((int)stk + 12)));
    *(unsigned int *)((v0_2 + 0x4)) = (((*(int *)((((((struct o4_int *)0x8C2C7230)->v)) + 0x4))) + (*(int *)(((int)stk + 16)))) + 0x18);
    *(unsigned int *)((v0_2 + 0x8)) = 0x0;
    v0_7 = (0x1);
    goto L_8C06E9C8;
    L_8C06E852:;
    v0_8 = (int)(*(int *)((v0_7 + 0x0))) >= 0;
    if (!(v0_8)) goto L_8C06E858;
    if ((v0_7 == v0_2)) goto L_8C06E858;
    v0_8 = (*(int *)((v0_7 + 0x0))) == v0_6;
    if (v0_8) goto L_8C06E858;
    v0_7 = *(int *)(((*(int *)((v0_7 + 0xC))) + 0xC));
    v0_7 = (v0_7);
    goto L_8C06E852;
    L_8C06E858:;
    if ((v0_7 == v0_2)) goto L_8C06E862;
    v0_6 = (*(int *)((v0_7 + 0x0))) == v0_6;
    if (v0_6) goto L_8C06E90A;
    L_8C06E862:;
    w0_2 = *(float *)(((*(int *)(((((int)stk + 8) + 0x10) + 0x0))) + 0x0));
    v0_7 = *(int *)(((((int)stk + 8) + 0x20) + 0x0));
    w0_3 = (((struct o4_float *)(R8))->v);
    w0_4 = *(float *)(((*(int *)(((((int)stk + 8) + 0x18) + 0x0))) + 0x0));
    w0_6 = (((struct o8_float *)(R8))->v);
    w0_1 = (((struct oC_float *)(R8))->v);
    w0_5 = *(float *)(((*(int *)(((((int)stk + 8) + 0x1C) + 0x0))) + 0x0));
    w0_4 = ((w0_4 - w0_6) * (w0_4 - w0_6));
    w0_5 = ((w0_5 - w0_1) * (w0_5 - w0_1));
    v0_6 = (v0_7);
    w0_1 = (w0_1);
    w0_2 = ((((((w0_2 - w0_3) * (w0_2 - w0_3))) + w0_4) + w0_5));
    if (((int)0x3 <= (int)v0_7)) goto L_8C06E90A;
    R11 = (v0_6);
    L_8C06E8AC:;
    w0_3 = *(float *)(((R11 + v0_0) + 0x0));
    w0_1 = (w0_3);
    if ((w0_3 > w0_2)) goto L_8C06E8BA;
    if (!((!(w0_0 > w0_1)))) goto L_8C06E8BA;
    v0_7 = (int)0x3 > (int)(v0_6 + 0x1);
    R11 = ((R11 + 0x4));
    v0_6 = ((v0_6 + 0x1));
    if (v0_7) goto L_8C06E8AC;
    goto L_8C06E90A;
    L_8C06E8BA:;
    v0_7 = (0x1);
    if (((int)0x1 < (int)v0_6)) goto L_8C06E8E8;
    R12 = (0x4);
    L_8C06E8C4:;
    w0_1 = *(float *)(((R12 + v0_0) + 0x0));
    *(float *)(((R12 + v0_3) + 0x0)) = w0_1;
    *(unsigned int *)((R12 + v0_5)) = (*(int *)((R12 + v0_4)));
    *(unsigned int *)((R12 + R9)) = (*(int *)((R12 + R10)));
    v0_8 = (int)(v0_7 - 1) >= (int)v0_6;
    R12 = ((R12 - 4));
    v0_7 = ((v0_7 - 1));
    w0_1 = (w0_1);
    if (v0_8) goto L_8C06E8C4;
    L_8C06E8E8:;
    *(float *)((((v0_6 << 2) + v0_0) + 0x0)) = w0_2;
    *(unsigned int *)(((v0_6 << 2) + v0_4)) = (*(int *)((R8 + 0x0)));
    *(unsigned int *)(((v0_6 << 2) + R10)) = (R8 + 0x4);
    goto L_8C06E90A;
}

int FUN_8c053a5c(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[16];
    register int t34;
    register int t36;
    register int t39;
    register int t41;
    register int t46;
    register int t48;
    register int t52;
    register int t67;
    register int t69;
    register int t75;
    register int t78;
    register int t80;
    register int t86;
    register int t89;
    register int t91;
    register int t97;

    FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
    jtTranslate((((((struct oB8_float *)(a4))->v)) + ((((struct o828_float *)(a4))->v))), (((((struct oBC_float *)(a4))->v)) + ((((struct o82C_float *)(a4))->v))), (((((struct oC0_float *)(a4))->v)) + ((((struct o830_float *)(a4))->v))));
    FUN_8c1045cc((((((struct o168_int *)(a4))->v)) + 0x8000));
    FUN_8c1045a0((-((((struct o1F8_int *)(a4))->v))));
    jtTranslate(((((struct o834_float *)(a4))->v)), ((((struct o838_float *)(a4))->v)), ((((struct o83C_float *)(a4))->v)));
    FUN_8c01a4f8(a4, 0.0f, ((((struct oE4_float *)(a4))->v)), ((((struct oDC_float *)(a4))->v)));
    jtTranslate(0.0f, ((((struct oE4_float *)(a4))->v)), 0.0f);
    FUN_8c055dec((((int)stk + 12) + 0xC), 0.0f, 0.0f, 0.0f);
    jtTranslate(0.0f, 0.0f, ((((struct oDC_float *)(a4))->v)));
    FUN_8c055dec(((int)stk + 12), (*(float *)((a5 + 0x0))), ((((struct o4_float *)(a5))->v)), ((((struct o8_float *)(a5))->v)));
    FUN_8c055dec((a4 + 0x3E8), 0.0f, 0.0f, 0.0f);
    if (((((struct o1DC_int *)(a4))->v)) != 0) {
        t46 = (*(int *)((a5 + 0x3C)));
    } else {
        t46 = ((*(int *)((a5 + 0x3C))) | 0x4);
    }
    if (a6 != 0) {
        t34 = t46;
        *(int *)((int)stk + 8) = t34;
        t36 = (*(int *)((a4 + 0x4)));
        *(int *)((int)stk + 4) = t36;
        FUN_8c0b6d34(((((struct o3F4_int *)(a4))->v)), (a4 + 0x3FC), (((int)stk + 12) + 0xC), (a4 + 0x3F8), t36, t34);
    } else {
        t39 = t46;
        *(int *)((int)stk + 8) = t39;
        t41 = (*(int *)((a4 + 0x4)));
        *(int *)((int)stk + 4) = t41;
        FUN_8c0b6d34(((((struct o3F4_int *)(a4))->v)), (a4 + 0x3FC), (((int)stk + 4) + 0x8), (a4 + 0x3F8), t41, t39);
    }
    *(int *)((int)stk + 8) = t46;
    t48 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 4) = t48;
    FUN_8c0b6d34(((((struct o408_int *)(a4))->v)), (((int)stk + 4) + 0x8), (a4 + 0x3E8), (a4 + 0x40C), t48, t46);
    t52 = *(int *)((((int)stk + 12) + 0x4));
    (((struct o3FC_uint *)(a4))->v) = (*(int *)((((int)stk + 12) + 0x0)));
    *(unsigned int *)(((a4 + 0x3FC) + 0x4)) = t52;
    *(unsigned int *)(((a4 + 0x3FC) + 0x8)) = (*(int *)((((int)stk + 12) + 0x8)));
    FUN_8c055dec(((int)stk + 12), ((((struct o18_float *)(a5))->v)), ((((struct o1C_float *)(a5))->v)), ((((struct o20_float *)(a5))->v)));
    FUN_8c055dec((((int)stk + 12) + 0xC), ((((struct o24_float *)(a5))->v)), ((((struct o28_float *)(a5))->v)), ((((struct o2C_float *)(a5))->v)));
    FUN_8c055dec((((int)stk + 12) + 0x18), ((((struct o30_float *)(a5))->v)), ((((struct o34_float *)(a5))->v)), ((((struct o38_float *)(a5))->v)));
    t67 = ((((struct o40_int *)(a5))->v));
    *(int *)((int)stk + 8) = t67;
    t69 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 4) = t69;
    *(int *)((int)stk + 0) = (a4 + 0x4C8);
    FUN_8c0b6ee8(((((struct o4BC_int *)(a4))->v)), (a4 + 0x498), (a4 + 0x498), (((int)stk + 0) + 0xC), (a4 + 0x4C8), t69, t67, ((((struct o11C_float *)(((((struct o8C_int *)(a4))->v))))->v)));
    t75 = *(int *)((((int)stk + 12) + 0x4));
    (((struct o498_uint *)(a4))->v) = (*(int *)((((int)stk + 12) + 0x0)));
    *(unsigned int *)(((a4 + 0x498) + 0x4)) = t75;
    *(unsigned int *)(((a4 + 0x498) + 0x8)) = (*(int *)((((int)stk + 12) + 0x8)));
    t78 = ((((struct o40_int *)(a5))->v));
    *(int *)((int)stk + 8) = t78;
    t80 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 4) = t80;
    *(int *)((int)stk + 0) = (a4 + 0x4C8);
    FUN_8c0b6ee8(((((struct o4C0_int *)(a4))->v)), (a4 + 0x4A4), (a4 + 0x4A4), (((int)stk + 12) + 0xC), (a4 + 0x4C8), t80, t78, ((((struct o11C_float *)(((((struct o8C_int *)(a4))->v))))->v)));
    t86 = *(int *)(((((int)stk + 12) + 0xC) + 0x4));
    (((struct o4A4_uint *)(a4))->v) = (*(int *)(((((int)stk + 12) + 0xC) + 0x0)));
    *(unsigned int *)(((a4 + 0x4A4) + 0x4)) = t86;
    *(unsigned int *)(((a4 + 0x4A4) + 0x8)) = (*(int *)(((((int)stk + 12) + 0xC) + 0x8)));
    t89 = ((((struct o40_int *)(a5))->v));
    *(int *)((int)stk + 8) = t89;
    t91 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 4) = t91;
    *(int *)((int)stk + 0) = (a4 + 0x4CC);
    FUN_8c0b6ee8(((((struct o4C4_int *)(a4))->v)), (a4 + 0x4B0), (a4 + 0x4B0), (((int)stk + 12) + 0x18), (a4 + 0x4CC), t91, t89, ((((struct o11C_float *)(((((struct o8C_int *)(a4))->v))))->v)));
    t97 = *(int *)(((((int)stk + 12) + 0x18) + 0x4));
    (((struct o4B0_uint *)(a4))->v) = (*(int *)(((((int)stk + 12) + 0x18) + 0x0)));
    *(unsigned int *)(((a4 + 0x4B0) + 0x4)) = t97;
    *(unsigned int *)(((a4 + 0x4B0) + 0x8)) = (*(int *)(((((int)stk + 12) + 0x18) + 0x8)));
    (((struct o414_uint *)(a4))->v) = 0x0;
    return (FUN_8c27a8a0());
}

int FUN_8c0c4c00(int a4, int a5)
{
    int stk[50];
    register float t55;
    register int t81;
    register float t56;
    register float t57;
    register float t58;
    register float t59;
    register int t61;
    register int t63;

    (((struct o68_float *)(((int)stk + 0)))->v) = (((((struct oC_float *)(a4))->v)) - (*(float *)((a4 + 0x0))));
    (((struct o6C_float *)(((int)stk + 0)))->v) = (((((struct o10_float *)(a4))->v)) - ((((struct o4_float *)(a4))->v)));
    (((struct o70_float *)(((int)stk + 0)))->v) = (((((struct o14_float *)(a4))->v)) - ((((struct o8_float *)(a4))->v)));
    (((struct o74_float *)(((int)stk + 0)))->v) = (((((struct o24_float *)(a4))->v)) - (*(float *)((a4 + 0x0))));
    (((struct o78_float *)(((int)stk + 0)))->v) = (((((struct o28_float *)(a4))->v)) - ((((struct o4_float *)(a4))->v)));
    (((struct o7C_float *)(((int)stk + 0)))->v) = (((((struct o2C_float *)(a4))->v)) - ((((struct o8_float *)(a4))->v)));
    (((struct o80_float *)(((int)stk + 0)))->v) = (((((struct o30_float *)(a4))->v)) - (*(float *)((a4 + 0x0))));
    (((struct o84_float *)(((int)stk + 0)))->v) = (((((struct o34_float *)(a4))->v)) - ((((struct o4_float *)(a4))->v)));
    (((struct o88_float *)(((int)stk + 0)))->v) = (((((struct o38_float *)(a4))->v)) - ((((struct o8_float *)(a4))->v)));
    (((struct o8C_float *)(((int)stk + 0)))->v) = (((((struct o18_float *)(a4))->v)) - ((((struct o48_float *)(a4))->v)));
    (((struct o90_float *)(((int)stk + 0)))->v) = (((((struct o1C_float *)(a4))->v)) - ((((struct o4C_float *)(a4))->v)));
    (((struct o94_float *)(((int)stk + 0)))->v) = (((((struct o20_float *)(a4))->v)) - ((((struct o50_float *)(a4))->v)));
    (((struct o98_float *)(((int)stk + 0)))->v) = (((((struct o3C_float *)(a4))->v)) - ((((struct o48_float *)(a4))->v)));
    (((struct o9C_float *)(((int)stk + 0)))->v) = (((((struct o40_float *)(a4))->v)) - ((((struct o4C_float *)(a4))->v)));
    (((struct oA0_float *)(((int)stk + 0)))->v) = (((((struct o44_float *)(a4))->v)) - ((((struct o50_float *)(a4))->v)));
    (((struct oA4_float *)(((int)stk + 0)))->v) = (((((struct o54_float *)(a4))->v)) - ((((struct o48_float *)(a4))->v)));
    (((struct oA8_float *)(((int)stk + 0)))->v) = (((((struct o58_float *)(a4))->v)) - ((((struct o4C_float *)(a4))->v)));
    (((struct oAC_float *)(((int)stk + 0)))->v) = (((((struct o5C_float *)(a4))->v)) - ((((struct o50_float *)(a4))->v)));
    njOuterProduct((((int)stk + 0) + 0x74), (((int)stk + 0) + 0x68), (((int)stk + 0) + 0x8));
    njOuterProduct((((int)stk + 0) + 0x68), (0x80 + ((int)stk + 0)), (((int)stk + 0) + 0x14));
    njOuterProduct((0x80 + ((int)stk + 0)), (((int)stk + 0) + 0x74), (((int)stk + 0) + 0x20));
    njOuterProduct((0x98 + ((int)stk + 0)), (0x8C + ((int)stk + 0)), (((int)stk + 0) + 0x2C));
    *(unsigned int *)(((int)stk + 0)) = (0xA4 + ((int)stk + 0));
    njOuterProduct((0xA4 + ((int)stk + 0)), (0x98 + ((int)stk + 0)), (((int)stk + 0) + 0x38));
    njOuterProduct((0x8C + ((int)stk + 0)), (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x44));
    (((struct o5C_float *)(((int)stk + 0)))->v) = ((*(float *)((a4 + 0x0))) - (*(float *)((a5 + 0x0))));
    (((struct o60_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(a4))->v)) - ((((struct o4_float *)(a5))->v)));
    (((struct o64_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(a4))->v)) - ((((struct o8_float *)(a5))->v)));
    (((struct o50_float *)(((int)stk + 0)))->v) = (((((struct o48_float *)(a4))->v)) - (*(float *)((a5 + 0x0))));
    (((struct o54_float *)(((int)stk + 0)))->v) = (((((struct o4C_float *)(a4))->v)) - ((((struct o4_float *)(a5))->v)));
    (((struct o58_float *)(((int)stk + 0)))->v) = (((((struct o50_float *)(a4))->v)) - ((((struct o8_float *)(a5))->v)));
    t55 = FUN_8c2769f8((((int)stk + 0) + 0x5C), (((int)stk + 0) + 0x8));
    t81 = 0x0;
    if (0.0f > t55) {
    } else {
        t56 = FUN_8c2769f8((((int)stk + 0) + 0x5C), (((int)stk + 0) + 0x14));
        t81 = 0x0;
        if (0.0f > t56) {
        } else {
            t57 = FUN_8c2769f8((((int)stk + 0) + 0x5C), (((int)stk + 0) + 0x20));
            t81 = 0x0;
            if (0.0f > t57) {
            } else {
                t58 = FUN_8c2769f8((((int)stk + 0) + 0x50), (((int)stk + 0) + 0x38));
                t81 = 0x0;
                if (0.0f > t58) {
                } else {
                    t59 = FUN_8c2769f8((((int)stk + 0) + 0x50), (((int)stk + 0) + 0x44));
                    t81 = 0x0;
                    if (0.0f > t59) {
                    } else {
                        t61 = *(int *)(((int)stk + 4));
                        t63 = (int)((unsigned int)((int)((unsigned int)t61 - (unsigned int)t61)) - (((0.0f > (FUN_8c2769f8((((int)stk + 0) + 0x50), (((int)stk + 0) + 0x50))))) ? 1u : 0u));
                        *(unsigned int *)(((int)stk + 4)) = (t63 + 0x1);
                        t81 = (t63 + 0x1);
                    }
                }
            }
        }
    }
    return t81;
}

int FUN_8c224b40(void)
{
    int stk[3];

    register int R1;
    register int R2;
    register int R3;
    int R5;
    int R10;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    R10 = (0xF0FFFFFF);
    v0_0 = (0x8C221600);
    v0_0 = (0x100);
    v0_1 = (0x10000000);
    v0_3 = (0x0);
    R5 = (0x1);
    v0_5 = (0x0);
    v0_6 = (0xA05F8144);
    v0_4 = (0x2);
    v0_2 = (0x4);
    L_8C224B66:;
    if (!(((*(int *)((0x8C32F828 + (v0_5 << 2)))) == 1))) goto L_8C224DCA;
    if (((*(int *)0x8C32F6E8) == 0)) goto L_8C224B82;
    goto L_8C224DCA;
    L_8C224DCA:;
    v0_7 = (int)(v0_5 + 0x1) >= (int)v0_2;
    v0_5 = ((v0_5 + 0x1));
    if (v0_7) goto L_8C224DD4;
    goto L_8C224B66;
    L_8C224DD4:;
    v0_7 = (0x1);
    L_8C224DD6:;
    return v0_7;
    L_8C224B82:;
    *(unsigned int *)0x8C32F6E8 = R5;
    *(unsigned int *)(((v0_5 << 2) + 0x8C32F828)) = v0_4;
    (((struct o0_uint *)0x8C32F840)->v) = v0_5;
    *(unsigned int *)(((int)stk + 8)) = (v0_5 & R5);
    v0_7 = *(volatile int *)0xFFD8000C;
    *(unsigned int *)0x8C32FA2C = v0_7;
    *(volatile unsigned int *)0xA05F8008 = R5;
    *(volatile unsigned int *)0xA05F8008 = v0_3;
    v0_7 = *(int *)(((int)stk + 8));
    *(volatile unsigned int *)0xA05F8124 = (*(int *)(((((v0_7 << 2) << 2) << 1) + 0x8C32F954)));
    *(volatile unsigned int *)0xA05F812C = (*(int *)(((((v0_7 << 2) << 2) << 1) + 0x8C32F958)));
    *(volatile unsigned int *)0xA05F8128 = (*(int *)(((((v0_7 << 2) << 2) << 1) + 0x8C32F960)));
    *(volatile unsigned int *)0xA05F8130 = (*(int *)(((((v0_7 << 2) << 2) << 1) + 0x8C32F964)));
    *(volatile unsigned int *)0xA05F8164 = (*(int *)(((((v0_7 << 2) << 2) << 1) + 0x8C32F95C)));
    *(unsigned int *)((v0_6 + 0x0)) = 0x80000000;
    *(volatile int *)((v0_6 + 0x0));
    (((struct o4_uint *)0x8C32F840)->v) = v0_3;
    (((struct o8_uint *)0x8C32F840)->v) = v0_3;
    *(unsigned int *)0x8C32F9E8 = v0_3;
    v0_7 = (0x8C32F8AC);
    v0_3 = ((v0_5 << 2));
    if (((*(int *)(((v0_5 << 2) + 0x8C32F8AC))) == 0)) goto L_8C224C14;
    (((struct o4_uint *)0x8C32F840)->v) = (((((struct o4_int *)0x8C32F840)->v)) | R5);
    *(int *)((int)stk + 0) = ((int)stk + 4);
    v0_5 = (kmiDMAtoTARequest(v0_1, (*(int *)((v0_3 + 0x8C32F85C))), ((*(int *)((v0_3 + v0_7))) + 0x20), 0x10, ((int)stk + 4))) != v0_0;
    if (v0_5) goto L_8C224C14;
    L_8C224DC6:;
    v0_7 = (0x0);
    goto L_8C224DD6;
    L_8C224C14:;
    if (!(((*(int *)((v0_3 + 0x8C32F8BC))) != 0))) goto L_8C224D10;
    (((struct o4_uint *)0x8C32F840)->v) = (((((struct o4_int *)0x8C32F840)->v)) | v0_4);
    if ((((((struct o0_int *)0x8C32F910)->v)) != 1)) goto L_8C224C60;
    *(unsigned int *)((((((struct o4_int *)0x8C32F910)->v)) + 0x0)) = (((*(int *)((((((struct o4_int *)0x8C32F910)->v)) + 0x0))) & R10) | 0x1000000);
    *(int *)((int)stk + 0) = ((int)stk + 4);
    v0_4 = (kmiDMAtoTARequest(v0_1, ((((struct o4_int *)0x8C32F910)->v)), ((((struct o8_int *)0x8C32F910)->v)), 0x10, ((int)stk + 4))) != v0_0;
    if (v0_4) goto L_8C224C60;
    goto L_8C224DC6;
    L_8C224D10:;
    v0_7 = (0x8C32F8CC);
    if (((*(int *)((v0_3 + 0x8C32F8CC))) == 0)) goto L_8C224D3A;
    (((struct o4_uint *)0x8C32F840)->v) = (((((struct o4_int *)0x8C32F840)->v)) | v0_2);
    *(int *)((int)stk + 0) = ((int)stk + 4);
    v0_2 = (kmiDMAtoTARequest(v0_1, (*(int *)((v0_3 + 0x8C32F87C))), ((*(int *)((v0_3 + v0_7))) + 0x20), 0x10, ((int)stk + 4))) == v0_0;
    if (v0_2) goto L_8C224DC6;
    L_8C224D3A:;
    if (((*(int *)((v0_3 + 0x8C32F8DC))) == 0)) goto L_8C224D9A;
    (((struct o4_uint *)0x8C32F840)->v) = (((((struct o4_int *)0x8C32F840)->v)) | 0x8);
    if ((((((struct o0_int *)0x8C32F910)->v)) != 1)) goto L_8C224D7E;
    *(unsigned int *)((((((struct o4_int *)0x8C32F910)->v)) + 0x0)) = (((*(int *)((((((struct o4_int *)0x8C32F910)->v)) + 0x0))) & R10) | 0x3000000);
    *(int *)((int)stk + 0) = ((int)stk + 4);
    v0_2 = (kmiDMAtoTARequest(v0_1, ((((struct o4_int *)0x8C32F910)->v)), ((((struct o8_int *)0x8C32F910)->v)), 0x10, ((int)stk + 4))) == v0_0;
    if (v0_2) goto L_8C224DC6;
    L_8C224D7E:;
    *(int *)((int)stk + 0) = ((int)stk + 4);
    v0_2 = (kmiDMAtoTARequest(v0_1, (*(int *)((v0_3 + 0x8C32F88C))), ((*(int *)((v0_3 + 0x8C32F8DC))) + 0x20), 0x10, ((int)stk + 4))) == v0_0;
    if (v0_2) goto L_8C224DC6;
    L_8C224D9A:;
    if (((*(int *)((v0_3 + 0x8C32F8EC))) == 0)) goto L_8C224DD4;
    (((struct o4_uint *)0x8C32F840)->v) = (((((struct o4_int *)0x8C32F840)->v)) | 0x10);
    *(int *)((int)stk + 0) = ((int)stk + 4);
    v0_0 = (kmiDMAtoTARequest(v0_1, (*(int *)((v0_3 + 0x8C32F89C))), ((*(int *)((v0_3 + 0x8C32F8EC))) + 0x20), 0x10, ((int)stk + 4))) != v0_0;
    if (v0_0) goto L_8C224DD4;
    goto L_8C224DC6;
    L_8C224C60:;
    *(int *)((int)stk + 0) = ((int)stk + 4);
    v0_4 = *(int *)((v0_3 + 0x8C32F8BC));
    *(unsigned int *)(((int)stk + 0)) = ((int)stk + 4);
    v0_7 = (0x8C32F8BC);
    v0_5 = ((v0_4 + 0x20));
    v0_6 = (0x10);
    v0_4 = (kmiDMAtoTARequest(v0_1, (*(int *)((v0_3 + (v0_7 - 80)))), v0_5, v0_6, *(int *)((int)stk + 0))) == v0_0;
    if (v0_4) goto L_8C224DC6;
    goto L_8C224D10;
}

float FUN_8c01af64(int a4, int a5, int a6)
{
    register int t0;
    register float u0;

    if (a4 == 0) {
    } else {
        (((struct o9C_uint *)(a4))->v) = 0x1;
        t0 = *(int *)(((a5 + 0x8) + 0x4));
        (((struct oB8_uint *)(a4))->v) = (*(int *)(((a5 + 0x8) + 0x0)));
        *(unsigned int *)(((a4 + 0xB8) + 0x4)) = t0;
        *(unsigned int *)(((a4 + 0xB8) + 0x8)) = (*(int *)(((a5 + 0x8) + 0x8)));
        (((struct oDC_float *)(a4))->v) = ((((struct o4_float *)(a5))->v));
        (((struct oE4_float *)(a4))->v) = 0.0f;
        (((struct oE8_float *)(a4))->v) = 0.0f;
        (((struct oEC_float *)(a4))->v) = 0.0f;
        (((struct oF0_uint *)(a4))->v) = 0x0;
        (((struct o10C_uint *)(a4))->v) = 0x0;
        (((struct o98_uint *)(a4))->v) = 0x0;
        (((struct o118_uint *)(a4))->v) = 0x0;
        (((struct o11C_float *)(a4))->v) = 0.0f;
        (((struct o120_float *)(a4))->v) = 0.0f;
        (((struct o124_uint *)(a4))->v) = 0x0;
        (((struct oD0_float *)(a4))->v) = 0.0f;
        (((struct oD4_float *)(a4))->v) = 0.0f;
        (((struct oD8_float *)(a4))->v) = 0.0f;
        (((struct oF4_uint *)(a4))->v) = 0x0;
        (((struct o100_float *)(a4))->v) = 0.0f;
        (((struct o128_uint *)(a4))->v) = 0x0;
        (((struct o12C_uint *)(a4))->v) = 0x0;
        (((struct o160_uint *)(a4))->v) = 0x0;
        (((struct oFC_float *)(a4))->v) = ((((struct oC_float *)(a5))->v));
        (((struct o100_float *)(a4))->v) = ((((struct oC_float *)(a5))->v));
        t0 = *(int *)(((a5 + 0x8) + 0x4));
        (((struct o498_uint *)(a4))->v) = (*(int *)(((a5 + 0x8) + 0x0)));
        *(unsigned int *)(((a4 + 0x498) + 0x4)) = t0;
        *(unsigned int *)(((a4 + 0x498) + 0x8)) = (*(int *)(((a5 + 0x8) + 0x8)));
        (((struct o49C_float *)(a4))->v) = (((((struct o49C_float *)(a4))->v)) + 14.0f);
        t0 = *(int *)(((a5 + 0x8) + 0x4));
        (((struct o4A4_uint *)(a4))->v) = (*(int *)(((a5 + 0x8) + 0x0)));
        *(unsigned int *)(((a4 + 0x4A4) + 0x4)) = t0;
        *(unsigned int *)(((a4 + 0x4A4) + 0x8)) = (*(int *)(((a5 + 0x8) + 0x8)));
        (((struct o4A8_float *)(a4))->v) = (((((struct o4A8_float *)(a4))->v)) + 14.0f);
        t0 = *(int *)(((a5 + 0x8) + 0x4));
        (((struct o4B0_uint *)(a4))->v) = (*(int *)(((a5 + 0x8) + 0x0)));
        *(unsigned int *)(((a4 + 0x4B0) + 0x4)) = t0;
        *(unsigned int *)(((a4 + 0x4B0) + 0x8)) = (*(int *)(((a5 + 0x8) + 0x8)));
        (((struct o4B4_float *)(a4))->v) = (((((struct o4B4_float *)(a4))->v)) + 14.0f);
        (((struct o16C_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
        t0 = *(int *)((a5 + 0x18));
        (((struct o168_uint *)(a4))->v) = t0;
        (((struct o170_uint *)(a4))->v) = (*(int *)((a5 + 0x1C)));
        if (a6 != 0) {
            (((struct o668_uint *)(a4))->v) = ((((struct o16C_int *)(a4))->v));
            (((struct o66C_uint *)(a4))->v) = ((((struct o168_int *)(a4))->v));
            (((struct o670_uint *)(a4))->v) = ((((struct o170_int *)(a4))->v));
        }
        (((struct o174_uint *)(a4))->v) = 0x0;
        (((struct o178_uint *)(a4))->v) = 0x0;
        (((struct o17C_float *)(a4))->v) = 0.0f;
        (((struct o180_uint *)(a4))->v) = 0x0;
        (((struct o184_uint *)(a4))->v) = 0x0;
        (((struct o188_uint *)(a4))->v) = 0x0;
        (((struct o1AC_float *)(a4))->v) = 0.0f;
        (((struct o190_uint *)(a4))->v) = 0x0;
        (((struct o1B0_float *)(a4))->v) = 0.0f;
        (((struct o194_uint *)(a4))->v) = 0x0;
        (((struct o1B4_float *)(a4))->v) = 0.0f;
        (((struct o198_uint *)(a4))->v) = 0x0;
        (((struct o1B8_float *)(a4))->v) = 0.0f;
        (((struct o19C_uint *)(a4))->v) = 0x0;
        (((struct o1BC_float *)(a4))->v) = 0.0f;
        (((struct o1A0_uint *)(a4))->v) = 0x0;
        (((struct o1C0_float *)(a4))->v) = 0.0f;
        (((struct o1A4_uint *)(a4))->v) = 0x0;
        (((struct o1C4_float *)(a4))->v) = 0.0f;
        (((struct o1A8_uint *)(a4))->v) = 0x0;
        (((struct o1C8_float *)(a4))->v) = 0.0f;
        (((struct o1CC_uint *)(a4))->v) = 0x0;
        (((struct o1D0_uint *)(a4))->v) = 0x0;
        (((struct o1D4_uint *)(a4))->v) = 0x0;
        (((struct o1D8_uint *)(a4))->v) = 0x0;
        (((struct o1DC_uint *)(a4))->v) = 0x0;
        (((struct o1E0_uint *)(a4))->v) = 0x0;
        (((struct o1E4_uint *)(a4))->v) = 0x0;
        (((struct o1F0_uint *)(a4))->v) = 0x0;
        (((struct o1F4_uint *)(a4))->v) = 0x0;
        (((struct o1F8_uint *)(a4))->v) = 0x0;
        (((struct o1FC_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = 0x0;
        (((struct o208_uint *)(a4))->v) = 0x0;
        (((struct o204_uint *)(a4))->v) = 0x0;
        (((struct o210_uint *)(a4))->v) = 0x0;
        (((struct o214_float *)(a4))->v) = 0.0f;
        (((struct o218_uint *)(a4))->v) = 0x0;
        (((struct o220_float *)(a4))->v) = 0.0f;
        (((struct o224_uint *)(a4))->v) = 0x0;
        jtZeroMemory((a4 + 0x228), 0x18, t0);
        (((struct o244_uint *)(a4))->v) = 0x0;
        (((struct o248_uint *)(a4))->v) = 0x0;
        (((struct o24C_uint *)(a4))->v) = 0x0;
        (((struct o5C4_uint *)(a4))->v) = 0x0;
        (((struct o90_uint *)(a4))->v) = 0x1;
        (((struct o81C_float *)(a4))->v) = 0.0f;
        (((struct o820_float *)(a4))->v) = 0.0f;
        (((struct o824_float *)(a4))->v) = 0.0f;
        (((struct o828_float *)(a4))->v) = 0.0f;
        (((struct o82C_float *)(a4))->v) = 0.0f;
        (((struct o830_float *)(a4))->v) = 0.0f;
        (((struct o118_uint *)(a4))->v) = 0x0;
        (((struct o11C_float *)(a4))->v) = 0.0f;
        (((struct o120_float *)(a4))->v) = 0.0f;
        (((struct o8B0_ushort *)(a4))->v) = 0x1;
        u0 = 0.0f;
    }
    return u0;
}

int FUN_8c0531bc(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[12];
    register float t8;
    register float t15;
    register int t17;
    register float t19;
    register float t20;
    register float t40;

    (((struct o124_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
    njUnitMatrix(0x0);
    FUN_8c1045cc((((((struct o168_int *)(a4))->v)) + 0x8000));
    *(float *)(((int)stk + 0)) = 0.0f;
    (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o8_float *)(((int)stk + 0)))->v) = ((((struct oDC_float *)(a4))->v));
    FUN_8c104710(((int)stk + 0), (((int)stk + 0) + 0x24));
    *(float *)(((int)stk + 0)) = 0.0f;
    *(float *)(((int)stk + 4)) = 0.0f;
    (((struct o8_float *)(((int)stk + 0)))->v) = 1.0f;
    FUN_8c104710(((int)stk + 0), (((int)stk + 0) + 0xC));
    FUN_8c27a8a0();
    t8 = FUN_8c27c4cc((a4 + 0x828));
    (((struct o24_float *)(((int)stk + 0)))->v) = (((((struct o24_float *)(((int)stk + 0)))->v)) + ((((struct o828_float *)(a4))->v)));
    (((struct o28_float *)(((int)stk + 0)))->v) = (((((struct o82C_float *)(a4))->v)) + ((((struct o28_float *)(((int)stk + 0)))->v)));
    (((struct o2C_float *)(((int)stk + 0)))->v) = (((((struct o830_float *)(a4))->v)) + ((((struct o2C_float *)(((int)stk + 0)))->v)));
    t15 = FUN_8c104744((((int)stk + 0) + 0x24));
    t17 = *(int *)(((a4 + 0x81C) + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = ((((struct o81C_int *)(a4))->v));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x4)) = t17;
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x8)) = (*(int *)(((a4 + 0x81C) + 0x8)));
    t19 = FUN_8c104744((((int)stk + 0) + 0x18));
    if (t19 > 1.11111116f) {
        (((struct o118_uint *)(a4))->v) = 0x0;
        (((struct o11C_float *)(a4))->v) = 0.0f;
        (((struct o120_float *)(a4))->v) = 0.0f;
        if (0.555555582f > t15) {
            (((struct oDC_float *)(a4))->v) = 0.0f;
        } else {
            t20 = FUN_8c2769f8((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x24));
            if (t20 > 0.5f) {
                if (t15 > t19) {
                    (((struct oDC_float *)(a4))->v) = (t15 - t19);
                } else {
                    (((struct oDC_float *)(a4))->v) = 0.0f;
                }
            } else {
                if (-0.5f > t20) {
                    (((struct oDC_float *)(a4))->v) = 0.0f;
                } else {
                    (((struct oDC_float *)(a4))->v) = 0.0f;
                    (((struct o124_uint *)(a4))->v) = 0x8;
                }
            }
        }
    } else {
        t40 = FUN_8c2769f8((((int)stk + 0) + 0x24), (((int)stk + 0) + 0xC));
        if (t8 > 0.0f) {
            if (t40 > 0.5f) {
                (((struct o118_uint *)(a4))->v) = (jtArcTan((-((((struct o24_float *)(((int)stk + 0)))->v))), (-((((struct o2C_float *)(((int)stk + 0)))->v)))));
                (((struct o11C_float *)(a4))->v) = (t15 * (1.0f - t40));
                (((struct o120_float *)(a4))->v) = ((t15 * (1.0f - t40)) / 12.5f);
                (((struct oDC_float *)(a4))->v) = (t15 * t40);
            } else {
                if (-0.5f > t40) {
                    (((struct o118_uint *)(a4))->v) = (jtArcTan((-((((struct o24_float *)(((int)stk + 0)))->v))), (-((((struct o2C_float *)(((int)stk + 0)))->v)))));
                    (((struct o11C_float *)(a4))->v) = (t15 * (t40 + 1.0f));
                    (((struct o120_float *)(a4))->v) = ((t15 * (t40 + 1.0f)) / 12.5f);
                    (((struct oDC_float *)(a4))->v) = (t15 * t40);
                } else {
                    (((struct o118_uint *)(a4))->v) = (jtArcTan((-((((struct o24_float *)(((int)stk + 0)))->v))), (-((((struct o2C_float *)(((int)stk + 0)))->v)))));
                    (((struct o11C_float *)(a4))->v) = t15;
                    (((struct o120_float *)(a4))->v) = (t15 / 25.0f);
                    (((struct oDC_float *)(a4))->v) = 0.0f;
                    (((struct o124_uint *)(a4))->v) = 0x9;
                }
            }
        } else {
            (((struct o118_uint *)(a4))->v) = 0x0;
            (((struct o11C_float *)(a4))->v) = 0.0f;
            (((struct o120_float *)(a4))->v) = 0.0f;
        }
    }
    (((struct o828_float *)(a4))->v) = 0.0f;
    (((struct o82C_float *)(a4))->v) = 0.0f;
    (((struct o830_float *)(a4))->v) = 0.0f;
    return 0x830;
}

int kmiInitNTSC(void)
{
    int stk[126];
    register int t58;
    register int t65;
    register int t66;
    register int t67;
    register int t1;
    register int t7;
    register int t15;
    register int t21;
    register int t27;
    register int t68;

    *(unsigned int *)((((int)stk + 252) + 0x8)) = 0x359;
    if (((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) != 1) && ((t1 = (((struct o20_int *)0x8C32F4DC)->v), (t1 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)((((int)stk + 252) + 0x14)) = 0x20C;
    } else {
        *(unsigned int *)((((int)stk + 252) + 0x14)) = 0x106;
    }
    *(unsigned int *)((((int)stk + 252) + 0x0)) = 0x7E;
    *(unsigned int *)((((int)stk + 252) + 0x4)) = 0x345;
    if (((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) != 1) && ((t7 = (((struct o20_int *)0x8C32F4DC)->v), (t7 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)((((int)stk + 252) + 0xC)) = 0x24;
        *(unsigned int *)((((int)stk + 252) + 0x10)) = 0x204;
    } else {
        *(unsigned int *)((((int)stk + 252) + 0xC)) = 0x12;
        *(unsigned int *)((((int)stk + 252) + 0x10)) = 0x102;
    }
    *(unsigned int *)((((int)stk + 252) + 0x18)) = 0x3F;
    if ((((((struct o20_int *)0x8C32F4DC)->v)) & 32) != 0) {
        (((struct o74_uint *)(((int)stk + 252)))->v) = 0x104;
    } else {
        (((struct o74_uint *)(((int)stk + 252)))->v) = 0x102;
    }
    (((struct o78_uint *)(((int)stk + 252)))->v) = 0x15;
    if (((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) != 1) && ((t15 = (((struct o20_int *)0x8C32F4DC)->v), (t15 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)((((int)stk + 252) + 0x1C)) = 0x6;
    } else {
        *(unsigned int *)((((int)stk + 252) + 0x1C)) = 0x3;
    }
    if (((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) != 1) && ((t21 = (((struct o20_int *)0x8C32F4DC)->v), (t21 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)((((int)stk + 252) + 0x20)) = 0x16C;
    } else {
        *(unsigned int *)((((int)stk + 252) + 0x20)) = 0x319;
    }
    if (((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) != 1) && ((t27 = (((struct o20_int *)0x8C32F4DC)->v), (t27 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)((((int)stk + 252) + 0x24)) = 0x1F;
    } else {
        *(unsigned int *)((((int)stk + 252) + 0x24)) = 0xF;
    }
    *(unsigned int *)((((int)stk + 252) + 0x28)) = 0x1;
    *(unsigned int *)((((int)stk + 252) + 0x2C)) = 0x0;
    if ((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) == 1) {
        if (0x0 != 0) {
            *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x1;
        } else {
            *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x0;
        }
    } else {
        if ((((((struct o20_int *)0x8C32F4DC)->v)) & 44) != 0) {
            if (0x1 != 0) {
                *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x1;
            } else {
                *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x0;
            }
        } else {
            if (0x0 != 0) {
                *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x1;
            } else {
                *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x0;
            }
        }
    }
    *(unsigned int *)((((int)stk + 252) + 0x34)) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x38)) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x3C)) = 0x0;
    (((struct o40_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o44_uint *)(((int)stk + 252)))->v) = 0x0;
    if (((((struct o0_int *)0x8C32F4DC)->v)) == 6) {
        (((struct o70_uint *)(((int)stk + 252)))->v) = 0x16;
    } else {
        (((struct o70_uint *)(((int)stk + 252)))->v) = 0x1F;
    }
    if ((((((struct o20_int *)0x8C32F4DC)->v)) & 16) != 0) {
        (((struct o6C_uint *)(((int)stk + 252)))->v) = 0x0;
    } else {
        (((struct o6C_uint *)(((int)stk + 252)))->v) = 0x1;
    }
    (((struct o48_uint *)(((int)stk + 252)))->v) = 0x1;
    (((struct o4C_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o50_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o54_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o58_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o5C_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o68_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct oF8_uint *)(((int)stk + 252)))->v) = 0xA4;
    (((struct o64_uint *)(((int)stk + 252)))->v) = 0x1E0;
    (((struct o60_uint *)(((int)stk + 252)))->v) = 0x0;
    if ((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) == 1) {
        if (0x0 != 0) {
            (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x12;
        } else {
            (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x11;
        }
    } else {
        if ((((((struct o20_int *)0x8C32F4DC)->v)) & 44) != 0) {
            if (0x1 != 0) {
                (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x12;
            } else {
                (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x11;
            }
        } else {
            if (0x0 != 0) {
                (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x12;
            } else {
                (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x11;
            }
        }
    }
    (((struct oF4_uint *)(((int)stk + 252)))->v) = 0x12;
    (((struct o8_uint *)0x8C32F7F4)->v) = 0xF0;
    t58 = *(int *)((((int)stk + 252) + 0xC));
    (((struct o0_uint *)0x8C32F7F4)->v) = ((((int)((unsigned int)((int)((unsigned int)t58 + (unsigned int)0x0)) + ((((int)0x0 > (int)t58)) ? 1u : 0u))) >> 1) + ((((struct o8_int *)0x8C32F7F4)->v)));
    (((struct o4_uint *)0x8C32F7F4)->v) = (*(int *)((((int)stk + 252) + 0xC)));
    t65 = ((int)stk + 252);
    t66 = (((int)stk + 252) + 252);
    t67 = ((int)stk + 0);
    for (;;) { t68 = *(int *)t65; t65 = (t65 + 4); if ((unsigned int)t66 < (unsigned int)t65) break; *(unsigned int *)t67 = t68; t67 = (t67 + 4); }
    return (FUN_8c283b00());
}

int sdPstmOpenPort(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[27];
    register int t1;
    register int t106;
    register int t107;
    register int t108;
    register int t94;
    register int t95;
    register int t96;
    register int t81;
    register int t83;
    register int t12;
    register int t16;
    register int t17;
    register int t18;
    register int t20;
    register int t22;
    register int t27;
    register int t28;
    register int t33;
    register int t44;
    register int t51;
    register int t53;
    register int t54;
    register int t59;
    register int t67;
    register int t70;
    register int t111;
    register int t82;
    register int t42;
    register int t49;
    register int t50;

    stk[17] = a8;
    stk[18] = a9;
    *(unsigned int *)(((int)stk + 24)) = a4;
    *(unsigned int *)(((int)stk + 28)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t1 = *(int *)0x8C2AFD50;
    t106 = a6;
    t107 = a7;
    t108 = 0xD000001;
    if (t1 != 0) {
        t94 = a6;
        t95 = a7;
        t96 = 0x3000001;
        if (((int)((signed char)(a8 >> 0)) >= (int)0x1) && ((int)((signed char)(a8 >> 0)) <= (int)0x4)) {
            t81 = a6;
            t83 = 0x5000001;
            if ((int)((*(signed char *)((t1 + 0x36))) - (*(signed char *)((t1 + 0x39)))) < (int)((signed char)(a8 >> 0))) {
                t82 = a7;
            } else {
                if ((unsigned int)(((signed char)(a8 >> 0)) + (((int)stk + 24) + 0x8)) < (unsigned int)((((int)stk + 24) + 0x8) + 0x4)) {
                    t12 = (((signed char)(a8 >> 0)) + (((int)stk + 24) + 0x8));
                    for (;;) {
                        *(unsigned char *)((t12 + 0x0)) = 0xFFFFFFFF;
                        t12 = (t12 + 0x1);
                        if ((unsigned int)t12 >= (unsigned int)((((int)stk + 24) + 0x8) + 0x4)) {
                            break;
                        }
                    }
                }
                t16 = ((((int)stk + 24) + 0x2C) + 0x1);
                if ((((((int)stk + 24) + 0x2C) + 0x1) & 0x3) != 0) {
                    t16 = ((((int)stk + 24) + 0x2C) + 0x4);
                }
                t17 = 0x0;
                t18 = a7;
                for (;;) {
                    if ((int)t17 >= (int)((signed char)(a8 >> 0))) {
                        t16 = (*(int *)(((int)stk + 24)));
                        t20 = sdModuleOpenPort(t16, 0x4D545350, t17, t18);
                        if (t20 != 0) {
                            _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 28))) & 0xF) << 2) << 2) >> 4));
                            if (t20 != 0) {
                                t16 = 0x8C2A2530;
                                t22 = ((int (*)(int, int))(sdSysErrTrap))(0x8C2A2530, t20);
                                return t20;
                            }
                            return t20;
                        }
                        t17 = (*(int *)(((int)stk + 24)));
                        t16 = 0x0;
                        t17 = (*(int *)((t17 + 0x0)));
                        t17 = (*(signed char *)((t17 + 0x0)));
                        t27 = *(int *)(((*(int *)0x8C2AFD50) + 0x4));
                        t28 = 0x0;
                        for (;;) {
                            if ((int)(*(signed char *)(((((*(int *)0x8C2AFD50) + 0x3A) + t16) + 0x0))) < 0) {
                                *(unsigned char *)(((((*(int *)0x8C2AFD50) + 0x3A) + t16) + 0x0)) = t17;
                                *(unsigned char *)((((0x21C + (t27 + ((short)t17 * (short)0x2A0))) + t28) + 0x0)) = t16;
                                t28 = (t28 + 0x1);
                                t33 = *(int *)0x8C2AFD50;
                                (((struct o39_uchar *)(t33))->v) = ((*(signed char *)((t33 + 0x39))) + 0x1);
                                if (t28 != ((signed char)(a8 >> 0))) {
                                } else {
                                    break;
                                }
                            }
                            t16 = (t16 + 0x1);
                            if ((int)t16 >= (int)0x10) {
                                break;
                            }
                        }
                        *(unsigned char *)(((t27 + ((short)t17 * (short)0x2A0)) + 0x8)) = ((signed char)(a8 >> 0));
                        t16 = (*(int *)(((int)stk + 24)));
                        t16 = (*(int *)((t16 + 0x0)));
                        sdPstmSetUseSlotNum(t16, ((signed char)(a8 >> 0)), t17);
                        t16 = (*(int *)(((int)stk + 24)));
                        t16 = (*(int *)((t16 + 0x0)));
                        sdPstmResetPrm(t16, 0xFFFFFFFF);
                        (((struct o220_uint *)((t27 + ((short)t17 * (short)0x2A0))))->v) = 0x1;
                        (((struct o258_uint *)((t27 + ((short)t17 * (short)0x2A0))))->v) = 0x1;
                        (((struct o260_uint *)((t27 + ((short)t17 * (short)0x2A0))))->v) = 0x0;
                        (((struct o264_uint *)((t27 + ((short)t17 * (short)0x2A0))))->v) = 0x0;
                        (((struct o268_uint *)((t27 + ((short)t17 * (short)0x2A0))))->v) = 0xFFFFFFFF;
                        (((struct o26C_uint *)((t27 + ((short)t17 * (short)0x2A0))))->v) = 0x0;
                        t16 = 0x0;
                        for (;;) {
                            if ((unsigned int)t16 >= (unsigned int)0x10) {
                                break;
                            }
                            t42 = 0x270;
                            t42 = (t42 + (t27 + ((short)t17 * (short)0x2A0)));
                            t42 = (t42 + t16);
                            *(unsigned int *)((t42 + 0x0)) = 0xFFFFFFFF;
                            t42 = 0x290;
                            *(unsigned int *)((((0x280 + (t27 + ((short)t17 * (short)0x2A0))) + t16) + 0x0)) = 0xFFFFFFFF;
                            t42 = (t42 + (t27 + ((short)t17 * (short)0x2A0)));
                            t42 = (t42 + t16);
                            t16 = (t16 + 0x4);
                            *(unsigned int *)((t42 + 0x0)) = 0xFFFFFFFF;
                        }
                        *(int *)((int)stk + 20) = 0x0;
                        *(int *)((int)stk + 16) = 0xFFFFFFFF;
                        t18 = 0x40;
                        *(int *)((int)stk + 12) = 0x0;
                        t44 = (t27 + ((short)t17 * (short)0x2A0));
                        t17 = 0x0;
                        *(int *)((int)stk + 8) = 0x0;
                        *(int *)((int)stk + 4) = 0x0;
                        t16 = (*(int *)(((int)stk + 24)));
                        t16 = (*(int *)((t16 + 0x0)));
                        sdPstmSetBasePrm(t16, 0xFFFFFFFF, t17, t18, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                        (((struct o260_uint *)(t44))->v) = 0x0;
                        (((struct o264_uint *)(t44))->v) = 0x0;
                        (((struct o268_uint *)(t44))->v) = 0x0;
                        (((struct o26C_uint *)(t44))->v) = 0x0;
                        t16 = 0x0;
                        t51 = t50;
                        for (;;) {
                            if ((int)t16 >= (int)((signed char)(a8 >> 0))) {
                                break;
                            }
                            t49 = 0x290;
                            t51 = t16;
                            t51 = (t51 << 2);
                            t49 = (t49 + t44);
                            t49 = (t49 + t51);
                            *(unsigned int *)((t49 + 0x0)) = 0x0;
                            t49 = 0x280;
                            t16 = (t16 + 0x1);
                            *(unsigned int *)((((0x270 + t44) + t51) + 0x0)) = 0x0;
                            t49 = (t49 + t44);
                            t51 = (t51 + t49);
                            *(unsigned int *)((t51 + 0x0)) = 0x0;
                        }
                        t16 = 0x0;
                        t53 = ((signed char)(a8 >> 0));
                        t54 = t51;
                        for (;;) {
                            if ((int)t16 >= (int)((signed char)(a8 >> 0))) {
                                break;
                            }
                            t53 = 0x218;
                            t54 = t16;
                            t53 = (t53 + t44);
                            t53 = (t53 + t16);
                            *(unsigned char *)((t53 + 0x0)) = (*(signed char *)(((((int)stk + 24) + 0x8) + t16)));
                            t54 = (t54 << 2);
                            t53 = 0x228;
                            t16 = (t16 + 0x1);
                            t53 = (t53 + t44);
                            t53 = (t53 + t54);
                            *(unsigned int *)((t53 + 0x0)) = 0x1;
                            t53 = 0x248;
                            *(unsigned int *)((((0x238 + t44) + t54) + 0x0)) = 0x0;
                            t53 = (t53 + t44);
                            t54 = (t54 + t53);
                            *(unsigned int *)((t54 + 0x0)) = 0x0;
                        }
                        _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 28))) & 0xF) << 2) << 2) >> 4));
                        if (t20 != 0) {
                            t16 = 0x8C2A2530;
                            t59 = ((int (*)(int, int))(sdSysErrTrap))(0x8C2A2530, t20);
                            return t20;
                        }
                        return t20;
                    }
                    t18 = t17;
                    t18 = (t18 + (((int)stk + 24) + 0x8));
                    if (((t16 + 0x4) & 0x3) != 0) {
                        t16 = (t16 + 0x8);
                    } else {
                        t16 = (t16 + 0x4);
                    }
                    t67 = (t16 - 4);
                    if (((t16 - 4) & 0x3) != 0) {
                        t67 = (t16 - 8);
                    }
                    *(unsigned char *)((t18 + 0x0)) = (*(int *)((t67 + 0x0)));
                    t70 = *(signed char *)((t18 + 0x0));
                    if (((int)t70 >= 0) && ((int)t70 < (int)0x10)) {
                        t17 = (t17 + 0x1);
                        continue;
                    }
                    break;
                }
                t81 = t17;
                t82 = t18;
                t83 = 0x3000001;
            }
            t94 = t81;
            t95 = t82;
            t96 = t83;
        }
        t106 = t94;
        t107 = t95;
        t108 = t96;
    }
    _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 28))) & 0xF) << 2) << 2) >> 4));
    if (t108 != 0) {
        t111 = ((int (*)(int, int, int, int))(sdSysErrTrap))(0x8C2A2530, t108, t106, t107);
    }
    return t108;
}

int FUN_8c0c3a18(int a4, int a5, float f4)
{
    int stk[38];
    register int t65;
    register float u10;
    register float u14;
    register float t22;
    register float u23;
    register float u25;
    register float u27;
    register float t42;
    register float t43;
    register float t44;
    float t45;
    register float t46;
    register float u7;
    float u8;

    (((struct o60_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o64_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)(a4))->v));
    (((struct o68_float *)(((int)stk + 0)))->v) = ((((struct oC_float *)(a4))->v));
    (((struct o6C_float *)(((int)stk + 0)))->v) = ((((struct o34_float *)(a4))->v));
    (((struct o70_float *)(((int)stk + 0)))->v) = ((((struct o38_float *)(a4))->v));
    (((struct o74_float *)(((int)stk + 0)))->v) = ((((struct o3C_float *)(a4))->v));
    t65 = 0x0;
    if ((((((struct oC_float *)(a5))->v)) == 0.0f) && ((u7 = (((struct o10_float *)(a5))->v), u7 == 0.0f) && (u8 = (((struct o14_float *)(a5))->v), u8 == 0.0f))) {
    } else {
        njDistanceL2PL(a5, (((int)stk + 0) + 0x60), (((int)stk + 0) + 0x78), f4);
        u10 = (((struct o7C_float *)(((int)stk + 0)))->v);
        (((struct o30_float *)(((int)stk + 0)))->v) = ((*(float *)(((int)stk + 120))) - (*(float *)((a5 + 0x0))));
        u14 = (((struct o80_float *)(((int)stk + 0)))->v);
        (((struct o34_float *)(((int)stk + 0)))->v) = (u10 - ((((struct o4_float *)(a5))->v)));
        (((struct o38_float *)(((int)stk + 0)))->v) = (u14 - ((((struct o8_float *)(a5))->v)));
        (((struct o3C_float *)(((int)stk + 0)))->v) = (((((struct oC_float *)(a5))->v)) - ((((struct o30_float *)(((int)stk + 0)))->v)));
        (((struct o40_float *)(((int)stk + 0)))->v) = (((((struct o10_float *)(a5))->v)) - ((((struct o34_float *)(((int)stk + 0)))->v)));
        (((struct o44_float *)(((int)stk + 0)))->v) = (((((struct o14_float *)(a5))->v)) - ((((struct o38_float *)(((int)stk + 0)))->v)));
        t22 = FUN_8c2769f8((((int)stk + 0) + 0x30), (((int)stk + 0) + 0x3C));
        t65 = 0x0;
        if (0.0f > t22) {
        } else {
            u23 = (((struct o78_float *)(((int)stk + 0)))->v);
            (((struct o30_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(a4))->v)) - u23);
            u25 = (((struct o7C_float *)(((int)stk + 0)))->v);
            u27 = (((struct o80_float *)(((int)stk + 0)))->v);
            (((struct o34_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(a4))->v)) - u25);
            (((struct o38_float *)(((int)stk + 0)))->v) = (((((struct oC_float *)(a4))->v)) - u27);
            (((struct o3C_float *)(((int)stk + 0)))->v) = (((((struct o10_float *)(a4))->v)) - u23);
            (((struct o40_float *)(((int)stk + 0)))->v) = (((((struct o14_float *)(a4))->v)) - u25);
            (((struct o44_float *)(((int)stk + 0)))->v) = (((((struct o18_float *)(a4))->v)) - u27);
            (((struct o48_float *)(((int)stk + 0)))->v) = (((((struct o28_float *)(a4))->v)) - u23);
            (((struct o4C_float *)(((int)stk + 0)))->v) = (((((struct o2C_float *)(a4))->v)) - u25);
            (((struct o50_float *)(((int)stk + 0)))->v) = (((((struct o30_float *)(a4))->v)) - u27);
            (((struct o54_float *)(((int)stk + 0)))->v) = (((((struct o1C_float *)(a4))->v)) - u23);
            (((struct o58_float *)(((int)stk + 0)))->v) = (((((struct o20_float *)(a4))->v)) - u25);
            (((struct o5C_float *)(((int)stk + 0)))->v) = (((((struct o24_float *)(a4))->v)) - u27);
            njOuterProduct((((int)stk + 0) + 0x30), (((int)stk + 0) + 0x3C), ((int)stk + 0));
            njOuterProduct((((int)stk + 0) + 0x3C), (((int)stk + 0) + 0x48), (((int)stk + 0) + 0xC));
            njOuterProduct((((int)stk + 0) + 0x48), (((int)stk + 0) + 0x54), (((int)stk + 0) + 0x18));
            njOuterProduct((((int)stk + 0) + 0x54), (((int)stk + 0) + 0x30), (((int)stk + 0) + 0x24));
            t42 = FUN_8c2769f8(((int)stk + 0), (((int)stk + 0) + 0xC));
            t43 = FUN_8c2769f8((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x18));
            t44 = FUN_8c2769f8((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x24));
            t45 = FUN_8c2769f8((((int)stk + 0) + 0x24), ((int)stk + 0));
            t65 = 0x0;
            if (((0.0f > t42) && ((0.0f > t43) && ((0.0f > t44) && (0.0f > t45)))) || ((t42 > 0.0f) && ((t43 > 0.0f) && ((t44 > 0.0f) && (t45 > 0.0f))))) {
                t46 = FUN_8c2769f8((a4 + 0x34), (a5 + 0xC));
                t65 = 0x20000;
                if (t46 > 0.0f) {
                    t65 = 0x10000;
                }
            }
        }
    }
    return t65;
}

int FUN_8c229c68(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    if (((0xFF00 & a7) != 0x1000) && ((0xFF00 & a7) != 0x1100)) {
        *(unsigned int *)((a4 + 0x0)) = 0x2;
    } else {
        *(unsigned int *)((a4 + 0x0)) = 0x3;
    }
    if (((0xFF00 & a7) != 0x500) && ((0xFF00 & a7) != 0x600)) {
        if (((0xFF00 & a7) != 0x700) && ((0xFF00 & a7) != 0x800)) {
            *(unsigned int *)((a4 + 0x4)) = 0x1;
            if ((unsigned char)a7 != 0) {
                if ((unsigned char)a7 != 1) {
                    if ((unsigned char)a7 != 2) {
                        if ((unsigned char)a7 != 3) {
                            t0 = 0x4;
                            if ((unsigned char)a7 != 4) {
                            } else {
                                *(unsigned int *)((a4 + 0x8)) = 0x20000000;
                                t0 = 0x0;
                            }
                            t1 = t0;
                        } else {
                            *(unsigned int *)((a4 + 0x8)) = 0x18000000;
                            t1 = 0x0;
                        }
                        t0 = t1;
                    } else {
                        *(unsigned int *)((a4 + 0x8)) = 0x10000000;
                        t0 = 0x0;
                    }
                    t1 = t0;
                } else {
                    *(unsigned int *)((a4 + 0x8)) = 0x8000000;
                    t1 = 0x0;
                }
                t0 = t1;
            } else {
                *(unsigned int *)((a4 + 0x8)) = 0x0;
                t0 = 0x0;
            }
            t1 = t0;
        } else {
            if (((((struct oA0_int *)((*(int *)0x8C2AACF0)))->v)) == 3) {
                *(unsigned int *)((a4 + 0x4)) = 0x3;
            } else {
                *(unsigned int *)((a4 + 0x4)) = 0x1;
            }
            *(unsigned int *)((a4 + 0x8)) = 0x30000000;
            t1 = 0x0;
        }
        t0 = t1;
    } else {
        if (((((struct oA0_int *)((*(int *)0x8C2AACF0)))->v)) == 3) {
            *(unsigned int *)((a4 + 0x4)) = 0x3;
        } else {
            *(unsigned int *)((a4 + 0x4)) = 0x1;
        }
        *(unsigned int *)((a4 + 0x8)) = 0x28000000;
        t0 = 0x0;
    }
    *(unsigned int *)((a4 + 0xC)) = a5;
    *(unsigned int *)((a4 + 0x10)) = a6;
    t1 = t0;
    if ((a5 != 8) && ((a5 != 16) && ((a5 != 32) && ((a5 != 64) && ((a5 != 0x80) && ((a5 != 0x100) && ((a5 != 0x200) && (a5 != 0x400)))))))) {
        t1 = 0x4;
    }
    t0 = t1;
    if ((a6 != 8) && ((a6 != 16) && ((a6 != 32) && ((a6 != 64) && ((a6 != 0x80) && ((a6 != 0x100) && ((a6 != 0x200) && (a6 != 0x400)))))))) {
        t0 = 0x4;
    }
    t1 = t0;
    if (((0xFF00 & a7) != 0x900) && (((0xFF00 & a7) != 0xB00) && (((0xFF00 & a7) != 0xD00) && (((0xFF00 & a7) != 0x500) && (((0xFF00 & a7) != 0x700) && (a5 != a6)))))) {
        t1 = 0x4;
    }
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    if (((0xFF00 & a7) == 0xF00) || (((0xFF00 & a7) == 0x200) || (((0xFF00 & a7) == 0x400) || (((0xFF00 & a7) == 0x1100) || (((0xFF00 & a7) == 0x600) || ((0xFF00 & a7) == 0x800)))))) {
        *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) | 0x1);
    }
    if ((0xFF00 & a7) != 0xE00) {
        if (((0xFF00 & a7) == 0xF00) || (((0xFF00 & a7) == 0x100) || (((0xFF00 & a7) == 0x200) || ((0xFF00 & a7) == 0xD00)))) {
            *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) | 0x4);
        }
    } else {
        *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) | 0x4);
    }
    if (((0xFF00 & a7) == 0x300) || (((0xFF00 & a7) == 0x400) || (((0xFF00 & a7) == 0x1000) || ((0xFF00 & a7) == 0x1100)))) {
        *(unsigned int *)((a4 + 0x18)) = (((*(int *)((a4 + 0x18))) | 0x8) | 0x4);
    }
    if ((0xFF00 & a7) == 0xB00) {
        *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) | 0x10);
    }
    if (((0xFF00 & a7) == 0x500) || (((0xFF00 & a7) == 0x600) || (((0xFF00 & a7) == 0x700) || ((0xFF00 & a7) == 0x800)))) {
        *(unsigned int *)((a4 + 0x18)) = (((*(int *)((a4 + 0x18))) | 0x20) | 0x4);
    }
    kmtex_TextureSize(a4);
    return t1;
}

int kmSetDisplayMode(int a4, int a5, int a6, int a7)
{
    int stk[15];
    int t2;
    register int t8;
    register int t18;
    register int t111;
    register int t51;
    register int t73;
    register int t101;
    register int t103;
    int t11;
    register int t69;
    register int t29;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a6;
    *(unsigned int *)(((int)stk + 16)) = a7;
    kmiDiscardRenderPipeline(a4, a5, a6, a7);
    t2 = kmiGetProfileInt(0x8C2A6250, 0x8C2A6264, (*(int *)(((int)stk + 8))));
    *(unsigned int *)(((int)stk + 8)) = (kmiGetProfileInt(0x8C2A6250, 0x8C2A6270, (*(int *)(((int)stk + 16)))));
    *(unsigned int *)(((int)stk + 12)) = (kmiGetProfileInt(0x8C2A6250, 0x8C2A627C, (*(int *)(((int)stk + 12)))));
    (((struct o0_uint *)0x8C32F4F8)->v) = (0x3 & t2);
    if ((t2 & 0x42) == 66) {
        *(unsigned int *)(((int)stk + 20)) = t2;
        t8 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)0x8C32F754)))((((int)stk + 8) + 0xC), a5, a6, a7, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24));
        (((struct o14_uint *)0x8C32F4F8)->v) = (*(int *)(((int)stk + 24)));
        if (((int)((((struct o14_int *)0x8C32F4F8)->v)) >= 0) && (t11 = (((struct o14_int *)0x8C32F4F8)->v), (int)t11 <= (int)0x4)) {
        } else {
            (((struct o14_uint *)0x8C32F4F8)->v) = 0x1;
        }
    }
    t18 = 0x0;
    if ((a5 != 5) && ((a5 != 4) && ((a5 != 3) && ((a5 != 1) && (a5 != 0))))) {
        t18 = 0x1;
    }
    t101 = 0x0;
    if ((*(int *)(((int)stk + 8))) != 0) {
        t101 = 0x1;
    }
    if ((*(int *)(((int)stk + 12))) != 0) {
        *(unsigned int *)(((int)stk + 8)) = 0x1;
    } else {
        *(unsigned int *)(((int)stk + 8)) = 0x0;
    }
    t111 = t18;
    if (t18 != 0) {
    } else {
        (((struct o4_uint *)0x8C32F4F8)->v) = t2;
        (((struct o8_uint *)0x8C32F4F8)->v) = a5;
        (((struct oC_uint *)0x8C32F4F8)->v) = (*(int *)(((int)stk + 8)));
        (((struct o10_uint *)0x8C32F4F8)->v) = t101;
        if (((((struct o4_int *)0x8C32F4F8)->v)) == 1) {
            *(unsigned int *)(((int)stk + 16)) = 0x280;
            *(unsigned int *)(((int)stk + 12)) = 0x0;
            *(unsigned int *)0x8C32F7FC = 0x1E0;
            t69 = 0x1E0;
        } else {
            if (((((((struct o4_int *)0x8C32F4F8)->v)) & 0x1) != 1) && ((t29 = (((struct o4_int *)0x8C32F4F8)->v), (t29 & 44) != 0) && (0x1 != 0))) {
                *(unsigned int *)(((int)stk + 12)) = 0x1;
            } else {
                *(unsigned int *)(((int)stk + 12)) = 0x0;
            }
            if ((((((struct o4_int *)0x8C32F4F8)->v)) & 16) != 0) {
                *(unsigned int *)(((int)stk + 16)) = 0x280;
            } else {
                *(unsigned int *)(((int)stk + 16)) = 0x140;
            }
            if ((((((struct o4_int *)0x8C32F4F8)->v)) & 32) != 0) {
                t69 = 0x1E0;
                if ((((((struct o4_int *)0x8C32F4F8)->v)) & 0x42) == 66) {
                    t69 = (*(int *)(((((((struct o14_int *)0x8C32F4F8)->v)) << 2) + 0x8C32F9B4)));
                }
                *(unsigned int *)0x8C32F7FC = (((int)((unsigned int)((int)((unsigned int)t69 + (unsigned int)0x0)) + ((((int)0x0 > (int)t69)) ? 1u : 0u))) >> 1);
            } else {
                t69 = 0xF0;
                if ((((((struct o4_int *)0x8C32F4F8)->v)) & 0x42) == 66) {
                    t51 = *(int *)(((((((struct o14_int *)0x8C32F4F8)->v)) << 2) + 0x8C32F9B4));
                    t69 = (((int)((unsigned int)((int)((unsigned int)t51 + (unsigned int)0x0)) + ((((int)0x0 > (int)t51)) ? 1u : 0u))) >> 1);
                }
                *(unsigned int *)0x8C32F7FC = t69;
            }
        }
        t73 = (((struct o0_int *)0x8C32F4F8)->v);
        if (t73 != 1) {
            if (t73 != 0) {
                t111 = 0x1;
                if (t73 != 2) {
                } else {
                    kmiInitPAL();
                    t111 = 0x0;
                }
            } else {
                kmiInitNTSC();
                t111 = 0x0;
            }
        } else {
            kmiInitVGA();
            t111 = 0x0;
        }
        *(int *)((int)stk + 4) = t101;
        t103 = (*(int *)(((int)stk + 8)));
        *(int *)((int)stk + 0) = t103;
        kmiFBControl((*(int *)(((int)stk + 16))), t69, a5, (*(int *)(((int)stk + 12))), t103, t101);
        kmiWriteDispModeRegisters();
    }
    return t111;
}
