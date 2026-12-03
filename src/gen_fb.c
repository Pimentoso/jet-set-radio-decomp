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


