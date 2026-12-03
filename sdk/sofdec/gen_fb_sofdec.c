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


