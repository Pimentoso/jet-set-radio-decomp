/* Straight-line functions with calls and guards (batch gen_fn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_float { char p[0x100]; float v; };
struct o104_float { char p[0x104]; float v; };
struct o110_int { char p[0x110]; int v; };
struct o114_int { char p[0x114]; int v; };
struct o118_int { char p[0x118]; int v; };
struct o11C_float { char p[0x11C]; float v; };
struct o120_float { char p[0x120]; float v; };
struct o128_int { char p[0x128]; int v; };
struct o134_int { char p[0x134]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o140_int { char p[0x140]; int v; };
struct o160_int { char p[0x160]; int v; };
struct o168_int { char p[0x168]; int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o178_int { char p[0x178]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1D8_int { char p[0x1D8]; int v; };
struct o1F0_int { char p[0x1F0]; int v; };
struct o1F0_uint { char p[0x1F0]; unsigned int v; };
struct o1F4_int { char p[0x1F4]; int v; };
struct o1F4_uint { char p[0x1F4]; unsigned int v; };
struct o1F8_uint { char p[0x1F8]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o214_int { char p[0x214]; int v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o21C_int { char p[0x21C]; int v; };
struct o220_int { char p[0x220]; int v; };
struct o224_int { char p[0x224]; int v; };
struct o234_int { char p[0x234]; int v; };
struct o238_int { char p[0x238]; int v; };
struct o23C_int { char p[0x23C]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o240_uint { char p[0x240]; unsigned int v; };
struct o244_int { char p[0x244]; int v; };
struct o248_int { char p[0x248]; int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3B8_int { char p[0x3B8]; int v; };
struct o3B8_uint { char p[0x3B8]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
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
struct o454_uint { char p[0x454]; unsigned int v; };
struct o460_uint { char p[0x460]; unsigned int v; };
struct o46C_uint { char p[0x46C]; unsigned int v; };
struct o484_uint { char p[0x484]; unsigned int v; };
struct o488_uint { char p[0x488]; unsigned int v; };
struct o48C_uint { char p[0x48C]; unsigned int v; };
struct o498_uint { char p[0x498]; unsigned int v; };
struct o4A4_uint { char p[0x4A4]; unsigned int v; };
struct o4B0_uint { char p[0x4B0]; unsigned int v; };
struct o4BC_int { char p[0x4BC]; int v; };
struct o4C0_int { char p[0x4C0]; int v; };
struct o4C4_int { char p[0x4C4]; int v; };
struct o4D4_int { char p[0x4D4]; int v; };
struct o4DC_int { char p[0x4DC]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o81C_float { char p[0x81C]; float v; };
struct o820_float { char p[0x820]; float v; };
struct o824_float { char p[0x824]; float v; };
struct o834_float { char p[0x834]; float v; };
struct o838_float { char p[0x838]; float v; };
struct o83C_float { char p[0x83C]; float v; };
struct o84_float { char p[0x84]; float v; };
struct o870_int { char p[0x870]; int v; };
struct o874_int { char p[0x874]; int v; };
struct o880_uint { char p[0x880]; unsigned int v; };
struct o88C_uint { char p[0x88C]; unsigned int v; };
struct o8A8_int { char p[0x8A8]; int v; };
struct o8A8_uint { char p[0x8A8]; unsigned int v; };
struct o8AC_int { char p[0x8AC]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC4_int { char p[0xC4]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE4_float { char p[0xE4]; float v; };
struct oE8_float { char p[0xE8]; float v; };
struct oEC_float { char p[0xEC]; float v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oFC_float { char p[0xFC]; float v; };
int FUN_8c013ca8(int, int);
int FUN_8c01a4f8(int, float, float, float);
int FUN_8c01a95c(int);
int FUN_8c01b370(int);
int player_jump_shape(int, int, int, float);
float pad_analog_amount(int);
int FUN_8c043484(int, int, int);
int FUN_8c043510(int, int, int);
int FUN_8c043584(int, int, int);
int FUN_8c0435f8(int, int);
int int_list_contains(int, int);
int FUN_8c055dec(int, float, float, float);
int FUN_8c055e68(int, int, int);
int FUN_8c056084(int);
int FUN_8c05d298(int);
int FUN_8c05d2c8(int);
int FUN_8c05d2d4(int);
int FUN_8c05d2e0(int);
int FUN_8c06e4d0(int);
int FUN_8c0b2f70(int, int, int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b6ee8(int, int, int, int, int, int, int, float);
int FUN_8c0b7238(int, int, int, int, int, float);
int FUN_8c0b77cc(int, int, int, int, int, float);
int FUN_8c0b9804(int, int, int, float);
int FUN_8c0ee690(void);
int FUN_8c0ee6c0(void);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c104710(int, int);
int FUN_8c24b4cc(int, int, int, int, int);
int FUN_8c27760c(void);
int FUN_8c2776b8(void);
int FUN_8c27807c(int);
int FUN_8c2780c4(int);
int FUN_8c2784cc(int, int);
int FUN_8c27854e(int);
int FUN_8c27a8a0(void);
extern int FUN_8c27a9f8();
extern void _builtin_prefetch(void *);
int jtTranslate(float, float, float);
int kmChangeLatencyModel(int, int);
int kmiAllocSysConfig(int);
int kmiChkActiveListType(int, int, int, int, int);
int kmiCopyDummyGlobalData(int);
int kmiDiscardRenderPipeline(void);
int kmiFBinit(void);
int kmiGetDisplayData(int, int, int);
int kmiGetNativeRegOBPSize(int);
int kmiGetPackOBPParam(int, int, int, int, int, int);
int kmiGetProfileInt(int, int, int);
int kmiGetVertexBasePointer(int, int, int, int, int, int, int);
int kmiSetTAEnvironment(int, int, int, int, int, int);
int kmiTAallocEx(int, int, int);
int njTranslateEx(int);
int njUnitMatrix(int);
int kmSetSystemConfiguration(int a4, int a5, int a6, int a7);
int FUN_8c052388(int a4, int a5, int a6, int a7);
int FUN_8c2363de(int a4, int a5, int a6, int a7, float f4);
float FUN_8c01cd68(int a4);
int FUN_8c074bc4(int a4);
int FUN_8c0534c4(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);


int FUN_8c074bc4(int a4)
{
    int stk[20];
    register int t0;
    register int t7;
    register int t20;
    register float u25;
    int t35;
    register int t50;
    register int t88;
    register int t92;
    register int t95;
    register int t105;
    register int t114;
    register int t117;
    register int t120;
    register float u122;
    register int t125;
    register int t129;
    register int t132;
    register int t135;
    register float u137;
    register int t140;
    register int t144;
    register int t147;
    register int t150;
    register float u152;
    register int t155;
    register int t159;
    register int t162;
    register int t165;
    register float u167;
    register int t170;
    register int t179;
    register float u89;
    float u90;

    t0 = (((struct oA8_int *)(a4))->v);
    if ((t0 & 0x4000100) != 0) {
        (((struct o218_uint *)(a4))->v) = 0x0;
        (((struct o240_uint *)(a4))->v) = 0x0;
        t179 = 0x240;
    } else {
        if ((t0 & 0x3000000) != 0) {
            t7 = (((struct o244_int *)(a4))->v);
            if (t7 != 0) {
                *(int *)((int)stk + 4) = 0x0;
                FUN_8c0b7238(t7, ((((struct o1D8_int *)(a4))->v)), (a4 + 0x248), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
            }
            (((struct o240_uint *)(a4))->v) = 0x0;
            FUN_8c06e4d0(((((struct o234_int *)(a4))->v)));
            FUN_8c06e4d0(((((struct o238_int *)(a4))->v)));
            t20 = (((struct o23C_int *)(a4))->v);
            if (t20 == 0) {
            } else {
                FUN_8c06e4d0(t20);
            }
        } else {
            u25 = (((struct oA0_float *)(a4))->v);
            if (!(50.0f > u25)) {
                if (70.0f > u25) {
                    FUN_8c06e4d0(((((struct o234_int *)(a4))->v)));
                    FUN_8c06e4d0(((((struct o238_int *)(a4))->v)));
                    (((struct o240_uint *)(a4))->v) = 0x0;
                } else {
                    (((struct o240_uint *)(a4))->v) = 0x0;
                }
            } else {
                t35 = (((struct oCC_int *)(a4))->v);
                if ((t35 == 17) && (t35 == 18)) {
                    (((struct o240_uint *)(a4))->v) = 0x0;
                } else {
                    if ((t0 & 0x2) != 0) {
                        *(int *)((int)stk + 4) = 0x0;
                        FUN_8c0b77cc(((((struct o238_int *)(a4))->v)), ((((struct o1D8_int *)(a4))->v)), (a4 + 0x240), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
                        (((struct o104_float *)(a4))->v) = 0.0f;
                        (((struct o100_float *)(a4))->v) = 0.0f;
                        (((struct oFC_float *)(a4))->v) = 0.0f;
                        FUN_8c06e4d0(((((struct o234_int *)(a4))->v)));
                    } else {
                        *(int *)((int)stk + 4) = 0x0;
                        FUN_8c0b77cc(((((struct o234_int *)(a4))->v)), ((((struct o1D8_int *)(a4))->v)), (a4 + 0x240), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
                        FUN_8c06e4d0(((((struct o238_int *)(a4))->v)));
                    }
                    t50 = (((struct o23C_int *)(a4))->v);
                    if (t50 != 0) {
                        if ((((((struct oA8_int *)(a4))->v)) & 0x8000000) != 0) {
                            FUN_8c0b9804(((((struct o1B4_int *)(a4))->v)), ((((struct o1D8_int *)(a4))->v)), 0x8C1B87FC, 0.0f);
                            FUN_8c27a9f8();
                            njUnitMatrix(0x0);
                            njTranslateEx((*(int *)(((*(int *)0x8C1B87FC) + 0x8))));
                            *(int *)((int)stk + 4) = 0x0;
                            FUN_8c0b77cc(((((struct o23C_int *)(a4))->v)), 0x0, 0x0, (*(int *)((a4 + 0x4))), 0x0, 0.0f);
                            FUN_8c27a8a0();
                        } else {
                            FUN_8c06e4d0(t50);
                        }
                    }
                }
            }
        }
        t88 = (((struct oA8_int *)(a4))->v);
        if ((t88 & 0x2000000) == 0) {
            if (((t88 & 0x80) == 0) && ((u89 = (((struct o84_float *)(a4))->v), u89 == 0.0f) && (u90 = (((struct oF0_float *)(a4))->v), u90 == 0.0f))) {
                (((struct o218_uint *)(a4))->v) = 0x0;
                t179 = 0x218;
            } else {
                t92 = *(int *)(((a4 + 0x6C) + 0x4));
                *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x0)) = ((((struct o6C_int *)(a4))->v));
                *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x4)) = t92;
                *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x8)) = (*(int *)(((a4 + 0x6C) + 0x8)));
                t95 = *(int *)(((a4 + 0xD4) + 0x4));
                *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x0)) = ((((struct oD4_int *)(a4))->v));
                *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x4)) = t95;
                *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x8)) = (*(int *)(((a4 + 0xD4) + 0x8)));
                (((struct o40_float *)(((int)stk + 8)))->v) = ((*(float *)(((int)stk + 72))) + 3.0f);
                if ((((((struct oA8_int *)(a4))->v)) & 0x2) == 0) {
                    *(float *)(((int)stk + 60)) = ((*(float *)(((int)stk + 60))) - 1.0f);
                }
                *(int *)((int)stk + 4) = 0x63;
                t105 = (*(int *)((a4 + 0x4)));
                *(int *)((int)stk + 0) = t105;
                t179 = (FUN_8c0b6d34(((((struct o214_int *)(a4))->v)), (((int)stk + 0) + 0x44), (((int)stk + 0) + 0x38), (a4 + 0x218), t105, 0x63));
            }
        } else {
            t114 = *(int *)(((a4 + 0x6C) + 0x4));
            *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x0)) = ((((struct o6C_int *)(a4))->v));
            *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x4)) = t114;
            *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x8)) = (*(int *)(((a4 + 0x6C) + 0x8)));
            t117 = *(int *)(((((int)stk + 8) + 0x24) + 0x4));
            *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x0)) = (*(int *)(((((int)stk + 8) + 0x24) + 0x0)));
            *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x4)) = t117;
            *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x8)) = (*(int *)(((((int)stk + 8) + 0x24) + 0x8)));
            t120 = *(int *)(((((int)stk + 8) + 0x24) + 0x4));
            *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x0)) = (*(int *)(((((int)stk + 8) + 0x24) + 0x0)));
            *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x4)) = t120;
            *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x8)) = (*(int *)(((((int)stk + 8) + 0x24) + 0x8)));
            u122 = (((struct o34_float *)(((int)stk + 8)))->v);
            (((struct o40_float *)(((int)stk + 8)))->v) = (((((struct o40_float *)(((int)stk + 8)))->v)) + 2.0f);
            (((struct o34_float *)(((int)stk + 8)))->v) = (u122 - 1.0f);
            *(int *)((int)stk + 4) = 0x63;
            t125 = (*(int *)((a4 + 0x4)));
            *(int *)((int)stk + 0) = t125;
            FUN_8c0b6d34(((((struct o214_int *)(a4))->v)), (((int)stk + 0) + 0x44), (((int)stk + 0) + 0x38), (a4 + 0x218), t125, 0x63);
            t129 = *(int *)(((a4 + 0x128) + 0x4));
            *(unsigned int *)(((((int)stk + 8) + 0x18) + 0x0)) = ((((struct o128_int *)(a4))->v));
            *(unsigned int *)(((((int)stk + 8) + 0x18) + 0x4)) = t129;
            *(unsigned int *)(((((int)stk + 8) + 0x18) + 0x8)) = (*(int *)(((a4 + 0x128) + 0x8)));
            t132 = *(int *)(((((int)stk + 8) + 0x18) + 0x4));
            *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x0)) = (*(int *)(((((int)stk + 8) + 0x18) + 0x0)));
            *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x4)) = t132;
            *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x8)) = (*(int *)(((((int)stk + 8) + 0x18) + 0x8)));
            t135 = *(int *)(((((int)stk + 8) + 0x18) + 0x4));
            *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x0)) = (*(int *)(((((int)stk + 8) + 0x18) + 0x0)));
            *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x4)) = t135;
            *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x8)) = (*(int *)(((((int)stk + 8) + 0x18) + 0x8)));
            u137 = (((struct o34_float *)(((int)stk + 8)))->v);
            (((struct o40_float *)(((int)stk + 8)))->v) = (((((struct o40_float *)(((int)stk + 8)))->v)) + 2.0f);
            (((struct o34_float *)(((int)stk + 8)))->v) = (u137 - 1.0f);
            *(int *)((int)stk + 4) = 0x63;
            t140 = (*(int *)((a4 + 0x4)));
            *(int *)((int)stk + 0) = t140;
            FUN_8c0b6d34(((((struct o21C_int *)(a4))->v)), (((int)stk + 0) + 0x44), (((int)stk + 0) + 0x38), (a4 + 0x228), t140, 0x63);
            t144 = *(int *)(((a4 + 0x134) + 0x4));
            *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x0)) = ((((struct o134_int *)(a4))->v));
            *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x4)) = t144;
            *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x8)) = (*(int *)(((a4 + 0x134) + 0x8)));
            t147 = *(int *)(((((int)stk + 8) + 0xC) + 0x4));
            *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x0)) = (*(int *)(((((int)stk + 8) + 0xC) + 0x0)));
            *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x4)) = t147;
            *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x8)) = (*(int *)(((((int)stk + 8) + 0xC) + 0x8)));
            t150 = *(int *)(((((int)stk + 8) + 0xC) + 0x4));
            *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x0)) = (*(int *)(((((int)stk + 8) + 0xC) + 0x0)));
            *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x4)) = t150;
            *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x8)) = (*(int *)(((((int)stk + 8) + 0xC) + 0x8)));
            u152 = (((struct o34_float *)(((int)stk + 8)))->v);
            (((struct o40_float *)(((int)stk + 8)))->v) = (((((struct o40_float *)(((int)stk + 8)))->v)) + 2.0f);
            (((struct o34_float *)(((int)stk + 8)))->v) = (u152 - 1.0f);
            *(int *)((int)stk + 4) = 0x63;
            t155 = (*(int *)((a4 + 0x4)));
            *(int *)((int)stk + 0) = t155;
            FUN_8c0b6d34(((((struct o220_int *)(a4))->v)), (((int)stk + 0) + 0x44), (((int)stk + 0) + 0x38), (a4 + 0x22C), t155, 0x63);
            t159 = *(int *)(((a4 + 0x140) + 0x4));
            *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct o140_int *)(a4))->v));
            *(unsigned int *)((((int)stk + 8) + 0x4)) = t159;
            *(unsigned int *)((((int)stk + 8) + 0x8)) = (*(int *)(((a4 + 0x140) + 0x8)));
            t162 = *(int *)((((int)stk + 8) + 0x4));
            *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x0)) = (*(int *)((((int)stk + 8) + 0x0)));
            *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x4)) = t162;
            *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x8)) = (*(int *)((((int)stk + 8) + 0x8)));
            t165 = *(int *)((((int)stk + 8) + 0x4));
            *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x0)) = (*(int *)((((int)stk + 8) + 0x0)));
            *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x4)) = t165;
            *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x8)) = (*(int *)((((int)stk + 8) + 0x8)));
            u167 = (((struct o34_float *)(((int)stk + 8)))->v);
            (((struct o40_float *)(((int)stk + 8)))->v) = (((((struct o40_float *)(((int)stk + 8)))->v)) + 2.0f);
            (((struct o34_float *)(((int)stk + 8)))->v) = (u167 - 1.0f);
            *(int *)((int)stk + 4) = 0x63;
            t170 = (*(int *)((a4 + 0x4)));
            *(int *)((int)stk + 0) = t170;
            t179 = (FUN_8c0b6d34(((((struct o224_int *)(a4))->v)), (((int)stk + 0) + 0x44), (((int)stk + 0) + 0x38), (a4 + 0x230), t170, 0x63));
        }
    }
    return t179;
}

int FUN_8c0534c4(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[18];
    register int t0;
    register int t1;
    register int t46;
    register int t48;
    register int t52;
    register int t54;
    register int t59;
    register int t63;
    register int t66;
    register int t69;
    register int t72;
    register int t75;
    register int t78;
    register int t87;
    register int t88;
    register int t89;
    register int t90;
    register int t106;
    register int t108;
    register int t148;
    register int t150;
    register int t156;
    register int t159;
    register int t161;
    register int t167;
    register int t170;
    register int t172;
    register int t179;
    register int t182;
    register float u185;

    t0 = ((int (*)(float, float, float, float, float, float, float, float))(FUN_8c27a9f8))(f4, f5, f6, f7, f8, f9, f10, f11);
    t1 = ((int (*)(void))(FUN_8c27a9f8))();
    FUN_8c1045cc(((((struct o118_int *)(a4))->v)));
    *(float *)(((int)stk + 16)) = 0.0f;
    (((struct o8_float *)(((int)stk + 12)))->v) = 0.0f;
    (((struct oC_float *)(((int)stk + 12)))->v) = (-((((struct o11C_float *)(a4))->v)));
    FUN_8c104710((((int)stk + 12) + 0x4), (((int)stk + 12) + 0x4));
    FUN_8c27a8a0();
    jtTranslate(((((struct o4_float *)(((int)stk + 12)))->v)), ((((struct o8_float *)(((int)stk + 12)))->v)), (*(float *)(((int)stk + 24))));
    jtTranslate((((((struct oB8_float *)(a4))->v)) + ((((struct o81C_float *)(a4))->v))), (((((struct oBC_float *)(a4))->v)) + ((((struct o820_float *)(a4))->v))), (((((struct oC0_float *)(a4))->v)) + ((((struct o824_float *)(a4))->v))));
    FUN_8c1045a0(((((struct o16C_int *)(a4))->v)));
    FUN_8c1045f8(((((struct o170_int *)(a4))->v)));
    FUN_8c1045cc((((((struct o168_int *)(a4))->v)) + 0x8000));
    jtTranslate(((((struct o834_float *)(a4))->v)), ((((struct o838_float *)(a4))->v)), ((((struct o83C_float *)(a4))->v)));
    FUN_8c055dec((((int)stk + 12) + 0x10), (*(float *)((a5 + 0x0))), ((((struct o4_float *)(a5))->v)), ((((struct o8_float *)(a5))->v)));
    FUN_8c01a4f8(a4, 0.0f, 0.0f, ((((struct oDC_float *)(a4))->v)));
    jtTranslate(0.0f, 0.0f, ((((struct oDC_float *)(a4))->v)));
    FUN_8c055dec((((int)stk + 12) + 0x1C), (*(float *)((a5 + 0x0))), ((((struct o4_float *)(a5))->v)), ((((struct o8_float *)(a5))->v)));
    *(unsigned int *)(((int)stk + 12)) = (((int)stk + 12) + 0x28);
    FUN_8c055dec((((int)stk + 12) + 0x28), ((((struct oC_float *)(a5))->v)), ((((struct o10_float *)(a5))->v)), ((((struct o14_float *)(a5))->v)));
    FUN_8c055dec((a4 + 0x3E8), 0.0f, 0.0f, 0.0f);
    t46 = (*(int *)((a5 + 0x3C)));
    *(int *)((int)stk + 8) = t46;
    t48 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 4) = t48;
    FUN_8c0b6d34(((((struct o3F4_int *)(a4))->v)), (((int)stk + 4) + 0x18), (((int)stk + 12) + 0x1C), (a4 + 0x3F8), t48, t46);
    t52 = (*(int *)((a5 + 0x3C)));
    *(int *)((int)stk + 8) = t52;
    t54 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 4) = t54;
    FUN_8c0b6d34(((((struct o408_int *)(a4))->v)), (((int)stk + 12) + 0x1C), (*(int *)(((int)stk + 12))), (a4 + 0x40C), t54, t52);
    t59 = int_list_contains(((((struct o178_int *)(a4))->v)), 0x8C10ECC0);
    if (t59 == 0) {
        (((struct o484_uint *)(a4))->v) = 0x0;
        (((struct o488_uint *)(a4))->v) = 0x0;
        (((struct o48C_uint *)(a4))->v) = 0x0;
    } else {
        if (0.0f > ((((struct oDC_float *)(a4))->v))) {
            t63 = (((struct o28_int *)0x8C183F0C)->v);
            (((struct o454_uint *)(a4))->v) = ((((struct o24_int *)0x8C183F0C)->v));
            *(unsigned int *)(((a4 + 0x454) + 0x4)) = t63;
            *(unsigned int *)(((a4 + 0x454) + 0x8)) = ((((struct o2C_int *)0x8C183F0C)->v));
            t66 = (((struct o34_int *)0x8C183F0C)->v);
            (((struct o460_uint *)(a4))->v) = ((((struct o30_int *)0x8C183F0C)->v));
            *(unsigned int *)(((a4 + 0x460) + 0x4)) = t66;
            *(unsigned int *)(((a4 + 0x460) + 0x8)) = ((((struct o38_int *)0x8C183F0C)->v));
            t69 = (((struct o0_int *)0x8C183F4C)->v);
            (((struct o46C_uint *)(a4))->v) = ((((struct o3C_int *)0x8C183F0C)->v));
            *(unsigned int *)(((a4 + 0x46C) + 0x4)) = t69;
            *(unsigned int *)(((a4 + 0x46C) + 0x8)) = ((((struct o4_int *)0x8C183F4C)->v));
        } else {
            t72 = (((struct o4_int *)0x8C183F0C)->v);
            (((struct o454_uint *)(a4))->v) = ((((struct o0_int *)0x8C183F0C)->v));
            *(unsigned int *)(((a4 + 0x454) + 0x4)) = t72;
            *(unsigned int *)(((a4 + 0x454) + 0x8)) = ((((struct o8_int *)0x8C183F0C)->v));
            t75 = (((struct o10_int *)0x8C183F0C)->v);
            (((struct o460_uint *)(a4))->v) = ((((struct oC_int *)0x8C183F0C)->v));
            *(unsigned int *)(((a4 + 0x460) + 0x4)) = t75;
            *(unsigned int *)(((a4 + 0x460) + 0x8)) = ((((struct o14_int *)0x8C183F0C)->v));
            t78 = (((struct o1C_int *)0x8C183F0C)->v);
            (((struct o46C_uint *)(a4))->v) = ((((struct o18_int *)0x8C183F0C)->v));
            *(unsigned int *)(((a4 + 0x46C) + 0x4)) = t78;
            *(unsigned int *)(((a4 + 0x46C) + 0x8)) = ((((struct o20_int *)0x8C183F0C)->v));
        }
        if ((int)0x3 > (int)0x0) {
            t87 = 0x0;
            t88 = (a4 + 0x0);
            t89 = 0x0;
            t90 = 0x0;
            for (;;) {
                FUN_8c055dec((((int)stk + 12) + 0x10), ((*(float *)((((a4 + 0x454) + t89) + 0x0))) + (*(float *)((a5 + 0x0)))), ((*(float *)((((a4 + 0x458) + t89) + 0x0))) + ((((struct o4_float *)(a5))->v))), ((*(float *)((((a4 + 0x45C) + t89) + 0x0))) + ((((struct o8_float *)(a5))->v))));
                FUN_8c055dec((((int)stk + 12) + 0x1C), ((*(float *)((((a4 + 0x454) + t89) + 0x0))) + ((((struct oC_float *)(a5))->v))), ((*(float *)((((a4 + 0x458) + t89) + 0x0))) + ((((struct o10_float *)(a5))->v))), ((*(float *)((((a4 + 0x45C) + t89) + 0x0))) + ((((struct o14_float *)(a5))->v))));
                t106 = (*(int *)((a5 + 0x3C)));
                *(int *)((int)stk + 8) = t106;
                t108 = (*(int *)((a4 + 0x4)));
                *(int *)((int)stk + 4) = t108;
                FUN_8c0b6d34((*(int *)(((a4 + 0x478) + t87))), (((int)stk + 4) + 0x18), (((int)stk + 12) + 0x1C), (t88 + 0x484), t108, t106);
                t90 = (t90 + 0x1);
                t89 = (t89 + 0xC);
                t88 = (t88 + 0x4);
                t87 = (t87 + 0x4);
                if ((int)0x3 <= (int)t90) {
                    break;
                }
            }
        }
    }
    FUN_8c055dec((((int)stk + 12) + 0x10), ((((struct o18_float *)(a5))->v)), ((((struct o1C_float *)(a5))->v)), ((((struct o20_float *)(a5))->v)));
    FUN_8c055dec((((int)stk + 12) + 0x1C), ((((struct o24_float *)(a5))->v)), ((((struct o28_float *)(a5))->v)), ((((struct o2C_float *)(a5))->v)));
    FUN_8c055dec((*(int *)(((int)stk + 12))), ((((struct o30_float *)(a5))->v)), ((((struct o34_float *)(a5))->v)), ((((struct o38_float *)(a5))->v)));
    t148 = ((((struct o40_int *)(a5))->v));
    *(int *)((int)stk + 8) = t148;
    t150 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 4) = t150;
    *(int *)((int)stk + 0) = (a4 + 0x4C8);
    FUN_8c0b6ee8(((((struct o4BC_int *)(a4))->v)), (a4 + 0x498), (a4 + 0x498), (((int)stk + 0) + 0x1C), (a4 + 0x4C8), t150, t148, ((((struct o11C_float *)(((((struct o8C_int *)(a4))->v))))->v)));
    t156 = *(int *)(((((int)stk + 12) + 0x10) + 0x4));
    (((struct o498_uint *)(a4))->v) = (*(int *)(((((int)stk + 12) + 0x10) + 0x0)));
    *(unsigned int *)(((a4 + 0x498) + 0x4)) = t156;
    *(unsigned int *)(((a4 + 0x498) + 0x8)) = (*(int *)(((((int)stk + 12) + 0x10) + 0x8)));
    t159 = ((((struct o40_int *)(a5))->v));
    *(int *)((int)stk + 8) = t159;
    t161 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 4) = t161;
    *(int *)((int)stk + 0) = (a4 + 0x4C8);
    FUN_8c0b6ee8(((((struct o4C0_int *)(a4))->v)), (a4 + 0x4A4), (a4 + 0x4A4), (((int)stk + 12) + 0x1C), (a4 + 0x4C8), t161, t159, ((((struct o11C_float *)(((((struct o8C_int *)(a4))->v))))->v)));
    t167 = *(int *)(((((int)stk + 12) + 0x1C) + 0x4));
    (((struct o4A4_uint *)(a4))->v) = (*(int *)(((((int)stk + 12) + 0x1C) + 0x0)));
    *(unsigned int *)(((a4 + 0x4A4) + 0x4)) = t167;
    *(unsigned int *)(((a4 + 0x4A4) + 0x8)) = (*(int *)(((((int)stk + 12) + 0x1C) + 0x8)));
    t170 = ((((struct o40_int *)(a5))->v));
    *(int *)((int)stk + 8) = t170;
    t172 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 4) = t172;
    *(int *)((int)stk + 0) = (a4 + 0x4CC);
    FUN_8c0b6ee8(((((struct o4C4_int *)(a4))->v)), (a4 + 0x4B0), (a4 + 0x4B0), (*(int *)(((int)stk + 12))), (a4 + 0x4CC), t172, t170, ((((struct o11C_float *)(((((struct o8C_int *)(a4))->v))))->v)));
    t179 = *(int *)(((((int)stk + 12) + 0x28) + 0x4));
    (((struct o4B0_uint *)(a4))->v) = (*(int *)(((((int)stk + 12) + 0x28) + 0x0)));
    *(unsigned int *)(((a4 + 0x4B0) + 0x4)) = t179;
    *(unsigned int *)(((a4 + 0x4B0) + 0x8)) = (*(int *)(((((int)stk + 12) + 0x28) + 0x8)));
    t182 = *(int *)(((((int)stk + 12) + 0x28) + 0x4));
    (((struct o3FC_uint *)(a4))->v) = (*(int *)(((((int)stk + 12) + 0x28) + 0x0)));
    *(unsigned int *)(((a4 + 0x3FC) + 0x4)) = t182;
    *(unsigned int *)(((a4 + 0x3FC) + 0x8)) = (*(int *)(((((int)stk + 12) + 0x28) + 0x8)));
    (((struct o414_uint *)(a4))->v) = 0x0;
    FUN_8c27a8a0();
    u185 = (((struct o11C_float *)(a4))->v);
    if (u185 > 0.0f) {
        (((struct o11C_float *)(a4))->v) = (u185 - ((((struct o120_float *)(a4))->v)));
    }
    if (0.0f > ((((struct o11C_float *)(a4))->v))) {
        (((struct o11C_float *)(a4))->v) = 0.0f;
    }
    return 0x11C;
}
