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
