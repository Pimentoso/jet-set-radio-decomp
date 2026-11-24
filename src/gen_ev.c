/* Straight-line functions with calls and guards (batch gen_ev): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o11C_float { char p[0x11C]; float v; };
struct o138_float { char p[0x138]; float v; };
struct o13C_float { char p[0x13C]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o140_float { char p[0x140]; float v; };
struct o148_float { char p[0x148]; float v; };
struct o14C_float { char p[0x14C]; float v; };
struct o150_int { char p[0x150]; int v; };
struct o15C_int { char p[0x15C]; int v; };
struct o168_int { char p[0x168]; int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o174_float { char p[0x174]; float v; };
struct o178_float { char p[0x178]; float v; };
struct o17C_float { char p[0x17C]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o184_float { char p[0x184]; float v; };
struct o188_float { char p[0x188]; float v; };
struct o18C_float { char p[0x18C]; float v; };
struct o190_float { char p[0x190]; float v; };
struct o194_float { char p[0x194]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_short { char p[0x20]; short v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o22_short { char p[0x22]; short v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o268_int { char p[0x268]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o364_int { char p[0x364]; int v; };
struct o368_int { char p[0x368]; int v; };
struct o368_uint { char p[0x368]; unsigned int v; };
struct o36C_uint { char p[0x36C]; unsigned int v; };
struct o370_int { char p[0x370]; int v; };
struct o374_float { char p[0x374]; float v; };
struct o378_int { char p[0x378]; int v; };
struct o378_uint { char p[0x378]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3E8_float { char p[0x3E8]; float v; };
struct o3EC_float { char p[0x3EC]; float v; };
struct o3F0_float { char p[0x3F0]; float v; };
struct o3F4_int { char p[0x3F4]; int v; };
struct o3FC_uint { char p[0x3FC]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o4038_uint { char p[0x4038]; unsigned int v; };
struct o4048_uint { char p[0x4048]; unsigned int v; };
struct o408_int { char p[0x408]; int v; };
struct o414_uint { char p[0x414]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o498_uint { char p[0x498]; unsigned int v; };
struct o4A4_uint { char p[0x4A4]; unsigned int v; };
struct o4B0_uint { char p[0x4B0]; unsigned int v; };
struct o4BC_int { char p[0x4BC]; int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_int { char p[0x4C]; int v; };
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
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_float { char p[0x60]; float v; };
struct o60_int { char p[0x60]; int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_float { char p[0x64]; float v; };
struct o64_int { char p[0x64]; int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_float { char p[0x68]; float v; };
struct o68_int { char p[0x68]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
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
struct o820_float { char p[0x820]; float v; };
struct o824_float { char p[0x824]; float v; };
struct o834_float { char p[0x834]; float v; };
struct o838_float { char p[0x838]; float v; };
struct o83C_float { char p[0x83C]; float v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int FUN_8c01a4f8(int, float, float, float);
int FUN_8c0278b4(int);
float FUN_8c0278cc(int);
int FUN_8c03bf10(int);
int FUN_8c03c3ac(int, int);
int FUN_8c055dec(int, float, float, float);
int FUN_8c0b1888(int, int, int);
int FUN_8c0b18f0(int, int, int, int);
int FUN_8c0b2bec(int, int);
int FUN_8c0b304c(int, int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b6ee8(int, int, int, int, int, int, int, float);
int FUN_8c0ec91c(int);
int FUN_8c0ec9b8(int);
int FUN_8c0ecafc(int, int);
int FUN_8c0ecb3c(int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c224b40(void);
int FUN_8c224dea(void);
int FUN_8c2767a8(void);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c280c60(int);
int FUN_8c283b00(void);
extern void _builtin_prefetch(void *);
int jtSndLibSetAdxPan(int, int, int);
int jtTranslate(float, float, float);
int kmiAllocSysConfig(int);
int kmiChkActiveListType(int, int, int, int, int);
int kmiCopyDummyGlobalData(int);
int kmiCreateRegionArray(int, int, int, int, int, int);
int kmiDMAHazardReset(void);
int kmiGetDisplayData(int, int, int);
int kmiGetNativeRegOBPSize(int);
int kmiGetPackOBPParam(int, int, int, int, int, int);
int kmiGetVertexBasePointer(int, int, int, int, int);
int kmiSetTAEnvironment(int, int, int, int, int);
int kmiTAallocEx(int, int, int);
int kmiUpdateRenderStatus(void);
int njDrawTexture(int, int, int, int);
int sdMidiSetPan(int, int, int);
int sdMidiSetPitch(int, int, int);
int sdMidiSetVol(int, int, int);
int sdShotSetPan(int, int, int);
int sdShotSetPitch(int, int, int);
int sdShotSetVol(int, int, int);
int kmutex_DitherMap(int a4, int a5, int a6, int a7);
int FUN_8c0b14d8(int a4);
int kmCreateVertexBuffer(int a4, int a5, int a6, int a7, int a8);
int FUN_8c24f034(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0ec44c(int a4);
int FUN_8c225060(void);
int FUN_8c053db8(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
float FUN_8c0c9ac0(int a4, int a5, int a6);
int kmiInitPAL(void);
int FUN_8c03bbcc(int a4);

int kmutex_DitherMap(int a4, int a5, int a6, int a7)
{
    int stk[4120];
    register int t92;
    register int t79;
    register int t0;
    register int t1;
    register int t4;
    int t7;
    register int t8;
    register int t13;
    int t14;
    register int t17;
    register int t5;
    register int t6;
    int t9;
    register int t10;
    int t11;
    int t12;

    t92 = a5;
    if (a5 == 1) {
    } else {
        t79 = a6;
        if (a6 != 1) {
            *(unsigned int *)(((int)stk + 40)) = (((int)stk + 0) + 0x38);
            if (a5 != 0) {
                t0 = a5;
                t1 = (((int)stk + 0) + 0x38);
                for (;;) {
                    t0 = (t0 - 0x1);
                    *(unsigned int *)((t1 + 0x0)) = 0x0;
                    *(unsigned int *)((t1 + 0x4)) = 0x0;
                    *(unsigned int *)((t1 + 0x8)) = 0x0;
                    *(unsigned int *)((t1 + 0xC)) = 0x0;
                    t1 = (t1 + 0x10);
                    if (t0 == 0) {
                        break;
                    }
                }
            }
            *(unsigned int *)(((int)stk + 28)) = (0x4048 + ((int)stk + 0));
            (((struct o4048_uint *)(((int)stk + 0)))->v) = 0x0;
            *(unsigned int *)(((int)stk + 36)) = ((0x4048 + ((int)stk + 0)) + 0x4);
            *(unsigned int *)((((0x4048 + ((int)stk + 0)) + 0x4) + 0x0)) = 0x0;
            *(unsigned int *)(((int)stk + 8)) = ((0x4048 + ((int)stk + 0)) + 0x8);
            *(unsigned int *)((((0x4048 + ((int)stk + 0)) + 0x8) + 0x0)) = 0x0;
            *(unsigned int *)(((int)stk + 44)) = ((0x4048 + ((int)stk + 0)) + 0xC);
            *(unsigned int *)((((0x4048 + ((int)stk + 0)) + 0xC) + 0x0)) = 0x0;
            *(unsigned int *)(((int)stk + 16)) = (0x4038 + ((int)stk + 0));
            (((struct o4038_uint *)(((int)stk + 0)))->v) = 0x0;
            *(unsigned int *)(((int)stk + 20)) = ((0x4038 + ((int)stk + 0)) + 0x4);
            *(unsigned int *)((((0x4038 + ((int)stk + 0)) + 0x4) + 0x0)) = 0x0;
            *(unsigned int *)(((int)stk + 24)) = ((0x4038 + ((int)stk + 0)) + 0x8);
            *(unsigned int *)((((0x4038 + ((int)stk + 0)) + 0x8) + 0x0)) = 0x0;
            *(unsigned int *)(((int)stk + 32)) = ((0x4038 + ((int)stk + 0)) + 0xC);
            *(unsigned int *)((((0x4038 + ((int)stk + 0)) + 0xC) + 0x0)) = 0x0;
            *(unsigned int *)(((int)stk + 4)) = a6;
            t4 = a6;
            t7 = a4;
            t8 = a6;
            t13 = a4;
            t14 = ((0x4038 + ((int)stk + 0)) + 0xC);
            for (;;) {
                t17 = *(int *)(((int)stk + 4));
                if (t17 != 0) {
                    t10 = (*(int *)(((int)stk + 40)));
                    *(unsigned int *)(((int)stk + 12)) = a5;
                    for (;;) {
                        t6 = (*(int *)(((int)stk + 12)));
                        if (t6 != 0) {
                            t4 = (*(signed char *)((t13 + 0x3)));
                            t7 = t10;
                            t8 = (*(int *)((t10 + 0x0)));
                            t7 = (t7 + 0x4);
                            t17 = (*(int *)(((int)stk + 28)));
                            t4 = (unsigned char)t4;
                            t8 = (t8 + t4);
                            t4 = (*(signed char *)((t13 + 0x2)));
                            t6 = (*(int *)((t17 + 0x0)));
                            t12 = t10;
                            *(unsigned int *)(((int)stk + 48)) = t7;
                            t4 = (unsigned char)t4;
                            t7 = (*(int *)((t7 + 0x0)));
                            t8 = (t8 + t6);
                            t17 = (*(int *)(((int)stk + 36)));
                            t12 = (t12 + 0x8);
                            t7 = (t7 + t4);
                            t4 = (*(signed char *)((t13 + 0x1)));
                            t6 = (*(int *)((t17 + 0x0)));
                            *(unsigned int *)(((int)stk + 52)) = t12;
                            t4 = (unsigned char)t4;
                            t17 = (*(int *)(((int)stk + 8)));
                            t7 = (t7 + t6);
                            t12 = (*(int *)((t12 + 0x0)));
                            t6 = (*(int *)((t17 + 0x0)));
                            t11 = (*(signed char *)((t13 + 0x0)));
                            t12 = (t12 + t4);
                            t12 = (t12 + t6);
                            t11 = (unsigned char)t11;
                            if ((int)t8 < 0) {
                                t8 = 0x0;
                            } else {
                                t6 = 0xFF;
                                if ((int)t8 > (int)t6) {
                                    t8 = t6;
                                }
                            }
                            if ((int)t7 < 0) {
                                t14 = 0x0;
                            } else {
                                t17 = 0xFF;
                                if ((int)t7 > (int)t17) {
                                    t14 = t17;
                                } else {
                                    t14 = t7;
                                }
                            }
                            if ((int)t12 < 0) {
                                t7 = 0x0;
                            } else {
                                t17 = 0xFF;
                                if ((int)t12 > (int)t17) {
                                    t7 = t17;
                                } else {
                                    t7 = t12;
                                }
                            }
                            if ((int)t11 < 0) {
                                t9 = 0x0;
                            } else {
                                t17 = 0xFF;
                                if ((int)t11 > (int)t17) {
                                    t9 = t17;
                                } else {
                                    t9 = t11;
                                }
                            }
                            t4 = t8;
                            *(unsigned char *)((t13 + 0x3)) = t4;
                            t4 = t14;
                            t17 = 0x8000000;
                            *(unsigned char *)((t13 + 0x2)) = t4;
                            t4 = t7;
                            t11 = 0xF8;
                            *(unsigned char *)((t13 + 0x1)) = t4;
                            *(unsigned char *)((t13 + 0x0)) = t9;
                            t12 = 0x4;
                            if (a7 == t17) {
                                t5 = t8;
                                t5 = (t5 & t11);
                                t4 = 0xFC;
                                t9 = t8;
                                t5 = (t5 | t12);
                                t9 = (t9 - t5);
                                t4 = (t4 & t14);
                                t8 = t9;
                                t9 = t14;
                                t4 = (t4 | 0x2);
                                t9 = (t9 - t4);
                                t11 = (t11 & t7);
                                t14 = t9;
                                t9 = t7;
                                t11 = (t11 | t12);
                                t9 = (t9 - t11);
                                t7 = t9;
                                t9 = 0x0;
                            } else {
                                t6 = 0x10000000;
                                if (a7 == t6) {
                                    t4 = t8;
                                    t5 = 0xFFFFFFFC;
                                    t4 = ((int)t4 << (int)t5);
                                    t12 = 0xF0;
                                    t5 = t8;
                                    t11 = 0x8;
                                    t5 = (t5 & t12);
                                    t6 = t14;
                                    t4 = (t4 & t11);
                                    t4 = (t4 | t5);
                                    t5 = t8;
                                    t4 = (t4 | 0x4);
                                    t5 = (t5 - t4);
                                    t4 = t14;
                                    t17 = 0xFFFFFFFC;
                                    t8 = t5;
                                    t4 = ((int)t4 << (int)t17);
                                    t17 = t14;
                                    t6 = (t6 & t12);
                                    t4 = (t4 & t11);
                                    t4 = (t4 | t6);
                                    t6 = t7;
                                    t4 = (t4 | 0x4);
                                    t17 = (t17 - t4);
                                    t4 = t7;
                                    t14 = t17;
                                    t17 = 0xFFFFFFFC;
                                    t4 = ((int)t4 << (int)t17);
                                    t6 = (t6 & t12);
                                    t4 = (t4 & t11);
                                    t4 = (t4 | t6);
                                    t4 = (t4 | 0x4);
                                    t17 = t7;
                                    t17 = (t17 - t4);
                                    t7 = t17;
                                    t17 = 0xFFFFFFFC;
                                    t4 = t9;
                                    t4 = ((int)t4 << (int)t17);
                                    t12 = (t12 & t9);
                                    t6 = t9;
                                    t4 = (t4 & t11);
                                    t4 = (t4 | t12);
                                    t4 = (t4 | 0x4);
                                    t6 = (t6 - t4);
                                    *(unsigned int *)(((int)stk + 0)) = t6;
                                    t9 = t6;
                                } else {
                                    if (a7 == 0) {
                                        t17 = t14;
                                        t17 = (t17 & t11);
                                        t5 = t8;
                                        t6 = t14;
                                        t17 = (t17 | t12);
                                        t4 = t8;
                                        t5 = (t5 & t11);
                                        t6 = (t6 - t17);
                                        t17 = t7;
                                        t11 = (t11 & t7);
                                        t14 = t6;
                                        t11 = (t11 | t12);
                                        t5 = (t5 | t12);
                                        t4 = (t4 - t5);
                                        t17 = (t17 - t11);
                                        t8 = t4;
                                        *(unsigned int *)(((int)stk + 0)) = t17;
                                        t7 = t17;
                                    }
                                }
                            }
                            t12 = t8;
                            t12 = (t12 << 1);
                            t17 = t8;
                            t12 = (t12 + t17);
                            t12 = (t12 + 0x4);
                            t17 = (*(int *)(((int)stk + 28)));
                            t12 = (t12 >> 1);
                            t12 = (t12 >> 1);
                            t12 = (t12 >> 1);
                            *(unsigned int *)((t17 + 0x0)) = t12;
                            t17 = (*(int *)(((int)stk + 16)));
                            t6 = (*(int *)((t17 + 0x0)));
                            t6 = (t6 + t12);
                            t12 = (t12 << 1);
                            *(unsigned int *)((t10 + 0x0)) = t6;
                            t17 = (*(int *)(((int)stk + 16)));
                            t8 = (t8 - t12);
                            *(unsigned int *)((t17 + 0x0)) = t8;
                            t8 = t14;
                            t8 = (t8 << 1);
                            t17 = t14;
                            t8 = (t8 + t17);
                            t17 = (*(int *)(((int)stk + 36)));
                            t8 = (t8 + 0x4);
                            t8 = (t8 >> 1);
                            t8 = (t8 >> 1);
                            t8 = (t8 >> 1);
                            *(unsigned int *)((t17 + 0x0)) = t8;
                            t6 = (*(int *)(((int)stk + 20)));
                            t17 = (*(int *)(((int)stk + 48)));
                            t5 = (*(int *)((t6 + 0x0)));
                            t5 = (t5 + t8);
                            *(unsigned int *)((t17 + 0x0)) = t5;
                            t8 = (t8 << 1);
                            t17 = (*(int *)(((int)stk + 20)));
                            t14 = (t14 - t8);
                            *(unsigned int *)((t17 + 0x0)) = t14;
                            t14 = t7;
                            t14 = (t14 << 1);
                            t17 = t7;
                            t14 = (t14 + t17);
                            t17 = (*(int *)(((int)stk + 8)));
                            t14 = (t14 + 0x4);
                            t14 = (t14 >> 1);
                            t14 = (t14 >> 1);
                            t14 = (t14 >> 1);
                            *(unsigned int *)((t17 + 0x0)) = t14;
                            t6 = (*(int *)(((int)stk + 24)));
                            t17 = (*(int *)(((int)stk + 52)));
                            t5 = (*(int *)((t6 + 0x0)));
                            t6 = t14;
                            t6 = (t6 << 1);
                            t5 = (t5 + t14);
                            *(unsigned int *)((t17 + 0x0)) = t5;
                            t7 = (t7 - t6);
                            t17 = (*(int *)(((int)stk + 24)));
                            *(unsigned int *)((t17 + 0x0)) = t7;
                            t17 = (*(int *)(((int)stk + 44)));
                            *(unsigned int *)((t17 + 0x0)) = t14;
                            t17 = (*(int *)(((int)stk + 32)));
                            t6 = (*(int *)((t17 + 0x0)));
                            t6 = (t6 + t14);
                            *(unsigned int *)((t10 + 0xC)) = t6;
                            t17 = (*(int *)(((int)stk + 32)));
                            t6 = t14;
                            t6 = (t6 << 1);
                            t9 = (t9 - t6);
                            *(unsigned int *)((t17 + 0x0)) = t9;
                            t13 = (t13 + 0x4);
                            t17 = (*(int *)(((int)stk + 12)));
                            t10 = (t10 + 0x10);
                            t17 = (t17 - 1);
                            *(unsigned int *)(((int)stk + 12)) = t17;
                            continue;
                        }
                        break;
                    }
                    t6 = (*(int *)(((int)stk + 4)));
                    t6 = (t6 - 1);
                    *(unsigned int *)(((int)stk + 4)) = t6;
                    continue;
                }
                break;
            }
            t79 = t4;
        }
        t92 = t79;
    }
    return t92;
}

int FUN_8c0b14d8(int a4)
{
    int stk[43];
    register float u3;
    register float u7;
    register float u11;
    register float u15;
    register float u19;
    register float u23;
    register float u27;
    register float u31;
    register int t32;
    register int t41;
    register int t43;
    register int t45;
    register int t47;
    register float u65;
    register float u73;
    register float u80;
    register float u87;
    register float u94;
    register float u101;
    register float u108;
    register float u115;
    register float u119;
    register float u123;
    register float u125;
    register float u126;
    register float u128;
    register float u130;
    register float u133;
    register int t137;
    register int t146;

    u3 = ((-(*(float *)((a4 + 0x0)))) * ((((struct o8_float *)(a4))->v)));
    (((struct o20_float *)(((int)stk + 0)))->v) = (u3 * ((((struct o30_float *)(a4))->v)));
    u7 = ((-((((struct o4_float *)(a4))->v))) * ((((struct oC_float *)(a4))->v)));
    (((struct o24_float *)(((int)stk + 0)))->v) = (u7 * ((((struct o34_float *)(a4))->v)));
    u11 = ((-(*(float *)((a4 + 0x0)))) * ((((struct o8_float *)(a4))->v)));
    (((struct o28_float *)(((int)stk + 0)))->v) = (u11 * ((((struct o30_float *)(a4))->v)));
    u15 = (((((struct o4_float *)(a4))->v)) * (1.0f - ((((struct oC_float *)(a4))->v))));
    (((struct o2C_float *)(((int)stk + 0)))->v) = (u15 * ((((struct o34_float *)(a4))->v)));
    u19 = ((*(float *)((a4 + 0x0))) * (1.0f - ((((struct o8_float *)(a4))->v))));
    (((struct o30_float *)(((int)stk + 0)))->v) = (u19 * ((((struct o30_float *)(a4))->v)));
    u23 = ((-((((struct o4_float *)(a4))->v))) * ((((struct oC_float *)(a4))->v)));
    (((struct o34_float *)(((int)stk + 0)))->v) = (u23 * ((((struct o34_float *)(a4))->v)));
    u27 = ((*(float *)((a4 + 0x0))) * (1.0f - ((((struct o8_float *)(a4))->v))));
    (((struct o38_float *)(((int)stk + 0)))->v) = (u27 * ((((struct o30_float *)(a4))->v)));
    u31 = (((((struct o4_float *)(a4))->v)) * (1.0f - ((((struct oC_float *)(a4))->v))));
    (((struct o3C_float *)(((int)stk + 0)))->v) = (u31 * ((((struct o34_float *)(a4))->v)));
    t32 = *(int *)((a4 + 0x38));
    if (t32 != 0) {
        FUN_8c0b1888(((int)stk + 0), (((int)stk + 0) + 0x20), t32);
        FUN_8c0b1888((((int)stk + 0) + 0x8), (((int)stk + 0) + 0x28), (*(int *)((a4 + 0x38))));
        FUN_8c0b1888((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x30), (*(int *)((a4 + 0x38))));
        FUN_8c0b1888((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x38), (*(int *)((a4 + 0x38))));
    } else {
        t41 = *(int *)(((((int)stk + 0) + 0x20) + 0x4));
        *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)(((((int)stk + 0) + 0x20) + 0x0)));
        *(unsigned int *)((((int)stk + 0) + 0x4)) = t41;
        t43 = *(int *)(((((int)stk + 0) + 0x28) + 0x4));
        *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x0)) = (*(int *)(((((int)stk + 0) + 0x28) + 0x0)));
        *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x4)) = t43;
        t45 = *(int *)(((((int)stk + 0) + 0x30) + 0x4));
        *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x0)) = (*(int *)(((((int)stk + 0) + 0x30) + 0x0)));
        *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x4)) = t45;
        t47 = *(int *)(((((int)stk + 0) + 0x38) + 0x4));
        *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = (*(int *)(((((int)stk + 0) + 0x38) + 0x0)));
        *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x4)) = t47;
    }
    u65 = ((*(float *)((a4 + 0x0))) * ((((struct o8_float *)(a4))->v)));
    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((((u65 * ((((struct o30_float *)(a4))->v)))) + ((((struct o24_float *)(a4))->v))) + (*(float *)(((0x0 + ((int)stk + 0)) + 0x0))));
    u73 = (((((struct o4_float *)(a4))->v)) * ((((struct oC_float *)(a4))->v)));
    (((struct o4_float *)(((int)stk + 0)))->v) = ((((u73 * ((((struct o34_float *)(a4))->v)))) + ((((struct o28_float *)(a4))->v))) + ((((struct o4_float *)(((int)stk + 0)))->v)));
    u80 = ((*(float *)((a4 + 0x0))) * ((((struct o8_float *)(a4))->v)));
    (((struct o8_float *)(((int)stk + 0)))->v) = ((((u80 * ((((struct o30_float *)(a4))->v)))) + ((((struct o24_float *)(a4))->v))) + ((((struct o8_float *)(((int)stk + 0)))->v)));
    u87 = (((((struct o4_float *)(a4))->v)) * ((((struct oC_float *)(a4))->v)));
    (((struct oC_float *)(((int)stk + 0)))->v) = ((((u87 * ((((struct o34_float *)(a4))->v)))) + ((((struct o28_float *)(a4))->v))) + ((((struct oC_float *)(((int)stk + 0)))->v)));
    u94 = ((*(float *)((a4 + 0x0))) * ((((struct o8_float *)(a4))->v)));
    (((struct o10_float *)(((int)stk + 0)))->v) = ((((u94 * ((((struct o30_float *)(a4))->v)))) + ((((struct o24_float *)(a4))->v))) + ((((struct o10_float *)(((int)stk + 0)))->v)));
    u101 = (((((struct o4_float *)(a4))->v)) * ((((struct oC_float *)(a4))->v)));
    (((struct o14_float *)(((int)stk + 0)))->v) = ((((u101 * ((((struct o34_float *)(a4))->v)))) + ((((struct o28_float *)(a4))->v))) + ((((struct o14_float *)(((int)stk + 0)))->v)));
    u108 = ((*(float *)((a4 + 0x0))) * ((((struct o8_float *)(a4))->v)));
    (((struct o18_float *)(((int)stk + 0)))->v) = ((((u108 * ((((struct o30_float *)(a4))->v)))) + ((((struct o24_float *)(a4))->v))) + ((((struct o18_float *)(((int)stk + 0)))->v)));
    u115 = (((((struct o4_float *)(a4))->v)) * ((((struct oC_float *)(a4))->v)));
    (((struct o1C_float *)(((int)stk + 0)))->v) = ((((u115 * ((((struct o34_float *)(a4))->v)))) + ((((struct o28_float *)(a4))->v))) + ((((struct o1C_float *)(((int)stk + 0)))->v)));
    u119 = *(float *)(((int)stk + 4));
    *(float *)(((int)stk + 64)) = (*(float *)(((int)stk + 0)));
    *(float *)(((int)stk + 68)) = u119;
    *(float *)(((int)stk + 72)) = (-1.0f / ((((struct o2C_float *)(a4))->v)));
    (((struct o4C_float *)(((int)stk + 0)))->v) = ((((struct o10_float *)(a4))->v));
    (((struct o50_float *)(((int)stk + 0)))->v) = ((((struct o14_float *)(a4))->v));
    u123 = (((struct o8_float *)(((int)stk + 0)))->v);
    (((struct o54_uint *)(((int)stk + 0)))->v) = (*(int *)((a4 + 0x3C)));
    u125 = (((struct oC_float *)(((int)stk + 0)))->v);
    (((struct o58_float *)(((int)stk + 0)))->v) = u123;
    (((struct o5C_float *)(((int)stk + 0)))->v) = u125;
    u126 = (((struct o10_float *)(((int)stk + 0)))->v);
    (((struct o60_float *)(((int)stk + 0)))->v) = (-1.0f / ((((struct o2C_float *)(a4))->v)));
    u128 = (((struct o14_float *)(((int)stk + 0)))->v);
    (((struct o64_float *)(((int)stk + 0)))->v) = ((((struct o10_float *)(a4))->v));
    u130 = (((struct o18_float *)(((int)stk + 0)))->v);
    (((struct o68_float *)(((int)stk + 0)))->v) = ((((struct o1C_float *)(a4))->v));
    u133 = (((struct o1C_float *)(((int)stk + 0)))->v);
    (((struct o6C_uint *)(((int)stk + 0)))->v) = ((((struct o40_int *)(a4))->v));
    (((struct o70_float *)(((int)stk + 0)))->v) = u126;
    (((struct o74_float *)(((int)stk + 0)))->v) = u128;
    (((struct o78_float *)(((int)stk + 0)))->v) = (-1.0f / ((((struct o2C_float *)(a4))->v)));
    (((struct o7C_float *)(((int)stk + 0)))->v) = ((((struct o18_float *)(a4))->v));
    (((struct o80_float *)(((int)stk + 0)))->v) = ((((struct o14_float *)(a4))->v));
    t137 = (((struct o44_int *)(a4))->v);
    (((struct o84_uint *)(((int)stk + 0)))->v) = t137;
    (((struct o88_float *)(((int)stk + 0)))->v) = u130;
    (((struct o8C_float *)(((int)stk + 0)))->v) = u133;
    (((struct o90_float *)(((int)stk + 0)))->v) = (-1.0f / ((((struct o2C_float *)(a4))->v)));
    (((struct o94_float *)(((int)stk + 0)))->v) = ((((struct o18_float *)(a4))->v));
    (((struct o98_float *)(((int)stk + 0)))->v) = ((((struct o1C_float *)(a4))->v));
    (((struct o9C_uint *)(((int)stk + 0)))->v) = ((((struct o48_int *)(a4))->v));
    FUN_8c0b18f0((((int)stk + 0) + 0x40), ((((struct o20_short *)(a4))->v)), t137, (a4 + 0x18));
    FUN_8c280c60((unsigned short)((((struct o22_short *)(a4))->v)));
    t146 = FUN_8c2767a8();
    return (njDrawTexture((((int)stk + 0) + 0x40), 0x4, t146, 0x1));
}

int kmCreateVertexBuffer(int a4, int a5, int a6, int a7, int a8)
{
    int stk[33];
    register int t0;
    register int t3;
    register int t5;
    register int t10;
    register int t27;
    register int t28;
    register int t30;
    register int t32;
    register int t33;
    register int t36;
    register int t37;
    register int t40;
    register int t41;
    register int t42;
    register int t59;
    register int t65;
    register int t116;
    register int t69;
    register int t72;
    register int t76;
    register int t78;
    int t79;
    register int t89;
    register int t90;
    register int t91;
    register int t93;
    register int t94;
    register int t95;
    register int t100;
    register int t104;
    register int t125;
    register int t57;
    register int t101;
    register int t102;
    register int t103;

    stk[24] = a8;
    *(unsigned int *)(((int)stk + 16)) = a6;
    *(unsigned int *)(((int)stk + 20)) = a7;
    t0 = (((struct o4_int *)0x8C2A6590)->v);
    *(unsigned int *)(((((int)stk + 16) + 0x10) + 0x0)) = ((((struct o0_int *)0x8C2A6590)->v));
    *(unsigned int *)(((((int)stk + 16) + 0x10) + 0x4)) = t0;
    t3 = (((struct oC_int *)0x8C2A6590)->v);
    *(unsigned int *)(((((int)stk + 16) + 0x10) + 0x8)) = ((((struct o8_int *)0x8C2A6590)->v));
    *(unsigned int *)(((((int)stk + 16) + 0x10) + 0xC)) = t3;
    (((struct o0_uint *)0x8C32FB24)->v) = 0x1;
    t5 = a5;
    if (((*(int *)0x8C32F4E0) & 64) != 0) {
        t5 = (a5 + 0x20);
    }
    (((struct o0_uint *)0x8C32FAD0)->v) = a4;
    (((struct o4_uint *)0x8C32FAD0)->v) = t5;
    (((struct o8_uint *)0x8C32FAD0)->v) = (*(int *)(((int)stk + 16)));
    (((struct oC_uint *)0x8C32FAD0)->v) = (*(int *)(((int)stk + 20)));
    (((struct o10_uint *)0x8C32FAD0)->v) = a8;
    if (((((struct o0_int *)0x8C2AAEE8)->v)) != 0x80000000) {
        t10 = (((struct o0_int *)0x8C2AAEE8)->v);
        (((struct o0_uint *)0x8C2AAEE8)->v) = (t10 | 0x100);
        t125 = 0x0;
        if ((t10 | 0x100) == 0xB00) {
            (((struct o0_uint *)0x8C2AAEE8)->v) = 0x80000000;
            t125 = (kmiAllocSysConfig(((((struct o0_int *)0x8C32FB24)->v))));
        }
    } else {
        *(int *)((int)stk + 12) = 0x0;
        *(unsigned int *)(((int)stk + 24)) = (kmiChkActiveListType(t5, (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), a8, 0x0));
        *(unsigned int *)((a4 + 0x10)) = ((((struct o10_int *)0x8C32F934)->v));
        (((struct o4_uint *)0x8C2AAEE8)->v) = 0x0;
        t27 = 0x8C32FBB8;
        for (;;) {
            if ((unsigned int)t27 >= (unsigned int)0x8C32FBC8) {
                break;
            }
            *(unsigned int *)((t27 + 0x0)) = 0x0;
            t27 = (t27 + 0x4);
        }
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0x0;
        t28 = *(int *)(((int)stk + 16));
        t30 = kmiGetPackOBPParam(t5, t28, (*(int *)(((int)stk + 20))), a8, 0x0, 0x0);
        *(unsigned int *)(((int)stk + 28)) = t30;
        kmiGetNativeRegOBPSize(t30);
        t32 = *(int *)(((int)stk + 20));
        t33 = *(int *)(((int)stk + 24));
        *(unsigned int *)(((((int)stk + 16) + 0x20) + 0x0)) = t5;
        *(unsigned int *)(((((int)stk + 16) + 0x20) + 0x4)) = t28;
        *(unsigned int *)(((((int)stk + 16) + 0x20) + 0x8)) = (*(int *)(((int)stk + 20)));
        *(unsigned int *)(((((int)stk + 16) + 0x20) + 0xC)) = a8;
        t36 = *(int *)(((((int)stk + 16) + 0x20) + 0x0));
        t40 = t36;
        if (t36 != 0) {
            t37 = *(int *)(((((int)stk + 16) + 0x20) + 0x0));
            *(unsigned int *)(((((int)stk + 16) + 0x20) + 0x0)) = (t37 - 16);
            t40 = (t37 - 16);
        }
        t41 = ((((int)stk + 16) + 0x20) + 0x4);
        t42 = ((((int)stk + 16) + 0x20) + 0x4);
        for (;;) {
            if ((unsigned int)t41 >= (unsigned int)((((int)stk + 16) + 0x20) + 0x10)) {
                break;
            }
            t40 = (*(int *)((t41 + 0x0)));
            if (t40 != 0) {
                t40 = (*(int *)((t42 + 0x0)));
                t40 = (t40 - 16);
                *(unsigned int *)((t42 + 0x0)) = t40;
            }
            t41 = (t41 + 0x4);
            t42 = (t42 + 0x4);
        }
        *(unsigned int *)(((int)stk + 16)) = (((int)stk + 16) + 0x20);
        (((struct o4_uint *)0x8C32FAD0)->v) = (*(int *)(((((int)stk + 16) + 0x20) + 0x0)));
        (((struct o8_uint *)0x8C32FAD0)->v) = (*(int *)((((((int)stk + 16) + 0x20) + 0x4) + 0x0)));
        *(unsigned int *)(((int)stk + 24)) = ((((int)stk + 16) + 0x20) + 0x8);
        (((struct oC_uint *)0x8C32FAD0)->v) = (*(int *)((((((int)stk + 16) + 0x20) + 0x8) + 0x0)));
        (((struct o10_uint *)0x8C32FAD0)->v) = (*(int *)((((((int)stk + 16) + 0x20) + 0xC) + 0x0)));
        *(unsigned int *)(((int)stk + 16)) = (*(int *)(((*(int *)(((int)stk + 16))) + 0x0)));
        *(unsigned int *)(((int)stk + 20)) = (*(int *)((((((int)stk + 16) + 0x20) + 0x4) + 0x0)));
        *(unsigned int *)(((int)stk + 24)) = (*(int *)(((*(int *)(((int)stk + 24))) + 0x0)));
        t57 = (*(int *)((((((int)stk + 16) + 0x20) + 0xC) + 0x0)));
        *(unsigned int *)(((int)stk + 96)) = t57;
        t59 = 0x2;
        if ((*(int *)0x8C32F820) == 1) {
            t59 = 0x1;
        }
        *(int *)((int)stk + 12) = (t59);
        *(int *)((int)stk + 8) = ((((t33 << 2) << 1) + (((t5 + t28) + t32) + a8)) + 0xA0);
        *(int *)((int)stk + 4) = 0x0;
        t65 = kmiGetVertexBasePointer((*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))), t57, 0x0);
        t116 = t65;
        if (t65 == 0) {
            kmiGetDisplayData(0xFF, ((((struct o18_int *)0x8C32FAD0)->v)), ((((struct o24_int *)0x8C32FAD0)->v)));
            t69 = (((t5 + t28) + t32) + a8);
            if ((unsigned int)(((t5 + t28) + t32) + a8) < (unsigned int)0x10000) {
                t69 = 0x10000;
            }
            (((struct o4_uint *)0x8C32FB24)->v) = ((t69 << 2) + ((((struct o10_int *)0x8C32FB24)->v)));
            t72 = (((struct oC_int *)0x8C32FB24)->v);
            if ((unsigned int)((((struct o4_int *)0x8C32FB24)->v)) > (unsigned int)((-t72) + 0x200000)) {
                (((struct o4_uint *)0x8C32FB24)->v) = ((-t72) + 0x200000);
            }
            t76 = kmiTAallocEx(((((struct o4_int *)0x8C32FB24)->v)), 0x8C32FBB0, 0x8C32FBB4);
            if (t76 == 0) {
                (((struct o0_uint *)0x8C32F934)->v) = ((((struct o4_int *)0x8C32FB24)->v));
                *(int *)((int)stk + 12) = 0x0;
                t78 = (((struct o18_int *)0x8C32FAD0)->v);
                t79 = *(int *)(((int)stk + 28));
                *(int *)((int)stk + 8) = ((~t78) & t79);
                t89 = kmiSetTAEnvironment(((unsigned int)((((struct o0_int *)0x8C32F548)->v)) >> 7), ((unsigned int)((((struct o4_int *)0x8C32F548)->v)) >> 7), ((unsigned int)((((struct o8_int *)0x8C32F548)->v)) >> 7), ((unsigned int)((((struct oC_int *)0x8C32F548)->v)) >> 7), ((~t78) & t79));
                (((struct o20_uint *)0x8C32FB64)->v) = ((((struct o38_int *)0x8C32FB24)->v));
                (((struct o24_uint *)0x8C32FB64)->v) = ((((struct o3C_int *)0x8C32FB24)->v));
                t90 = (((struct o0_int *)0x8C32FB64)->v);
                (((struct o28_uint *)0x8C32FB64)->v) = t90;
                (((struct o2C_uint *)0x8C32FB64)->v) = ((((struct o4_int *)0x8C32FB64)->v));
                t91 = 0x0;
                for (;;) {
                    if ((unsigned int)t91 >= (unsigned int)0x10) {
                        break;
                    }
                    t89 = t91;
                    t90 = (*(int *)((0x8C32FB84 + t89)));
                    t91 = (t91 + 0x4);
                    *(unsigned int *)((0x8C32FB98 + t89)) = t90;
                }
                (((struct o14_uint *)0x8C32FB24)->v) = 0x0;
                (((struct o18_uint *)0x8C32FB24)->v) = 0x0;
                (((struct o1C_uint *)0x8C32FB24)->v) = 0x0;
                (((struct o20_uint *)0x8C32FB24)->v) = 0x0;
                (((struct o24_uint *)0x8C32FB24)->v) = 0x8C32FB5C;
                (((struct o28_uint *)0x8C32FB24)->v) = 0x8C32FB84;
                if ((unsigned int)0x0 < (unsigned int)t59) {
                    t93 = 0x8C32FB5C;
                    t94 = 0x8C32FB54;
                    t95 = 0x0;
                    for (;;) {
                        t95 = (t95 + 0x1);
                        *(unsigned int *)((t94 + 0x0)) = t93;
                        t93 = (t93 + 0x14);
                        t94 = (t94 + 0x4);
                        if ((unsigned int)t95 >= (unsigned int)t59) {
                            break;
                        }
                    }
                }
                t100 = (kmiCopyDummyGlobalData(t59));
                t104 = 0x0;
                for (;;) {
                    if ((unsigned int)t104 >= (unsigned int)0x10) {
                        break;
                    }
                    t100 = 0x8C32FBB8;
                    t102 = ((((struct o28_int *)0x8C32FB24)->v));
                    t103 = (*(int *)((t104 + t100)));
                    t102 = (t102 + t104);
                    t101 = (*(int *)((t102 + 0x0)));
                    t103 = (t103 << 2);
                    t104 = (t104 + 0x4);
                    t101 = (t101 + t103);
                    *(unsigned int *)((t102 + 0x0)) = t101;
                }
                *(unsigned int *)((a4 + 0x0)) = 0x8C32FB84;
                *(unsigned int *)((a4 + 0x4)) = 0x8C2AADA8;
                *(unsigned int *)((a4 + 0x8)) = 0x8C32FB38;
                *(unsigned int *)((a4 + 0xC)) = 0x8C32FB54;
            }
            t116 = t76;
        }
        t125 = t116;
    }
    return t125;
}

int FUN_8c24f034(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[51];
    register int t155;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u12;
    register float u13;
    register float u16;
    register float u17;
    register float u24;
    register float u25;
    register float u28;
    register float u29;
    register float u36;
    register float u37;
    register float u40;
    register float u41;
    register float u42;
    register float u43;
    register float u44;
    register float u45;
    register float u47;
    register float u48;
    register float u49;
    register float u50;
    register float u51;
    register float u54;
    register float u55;
    register float u56;
    register float u57;
    register float u60;
    register float u63;
    register float u66;
    register float u74;
    register int t76;
    register int t77;
    register int t78;
    register int t79;
    register int t80;
    register int t81;
    register int t83;
    register float u84;
    register float u85;
    register float u86;
    register float u87;
    register float u88;
    register float u89;
    register float u90;
    register int t93;
    register float u99;
    register float u101;
    register float u102;
    register float u103;
    register float u104;
    register float u105;
    register float u109;
    register int t135;
    register float u67;
    register float u68;
    register int t82;

    t155 = a7;
    if ((((((struct o0_int *)0x8C32FDE0)->v)) & 0x10000) != 0) {
    } else {
        u1 = (((struct o0_float *)0x8C32FD98)->v);
        u2 = (((struct o38_float *)0x8C32FD98)->v);
        u3 = (((struct o34_float *)0x8C32FD98)->v);
        u4 = (((struct oC_float *)0x8C32FD98)->v);
        u5 = (((struct o10_float *)0x8C32FD98)->v);
        (((struct o70_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a4))->v));
        (((struct o4_float *)((((int)stk + 0) + 0x70)))->v) = ((((struct o8_float *)(a4))->v));
        (((struct o8_float *)((((int)stk + 0) + 0x70)))->v) = ((((struct oC_float *)(a4))->v));
        (((struct o14_float *)((((int)stk + 0) + 0x70)))->v) = (*(float *)((a4 + 0x0)));
        u12 = ((((((struct o4_float *)(a4))->v)) - u4) * (*(float *)((a4 + 0x0))));
        u13 = (1.0f / (u1 * u3));
        (((struct oC_float *)((((int)stk + 0) + 0x70)))->v) = (u12 * u13);
        u16 = ((((((struct o8_float *)(a4))->v)) - u5) * (*(float *)((a4 + 0x0))));
        u17 = (1.0f / (u1 * u2));
        (((struct o10_float *)((((int)stk + 0) + 0x70)))->v) = (u16 * u17);
        (((struct o1C_float *)((((int)stk + 0) + 0x70)))->v) = ((((struct o4_float *)(a5))->v));
        (((struct o4_float *)(((((int)stk + 0) + 0x70) + 0x1C)))->v) = ((((struct o8_float *)(a5))->v));
        (((struct o8_float *)(((((int)stk + 0) + 0x70) + 0x1C)))->v) = ((((struct oC_float *)(a5))->v));
        (((struct o14_float *)(((((int)stk + 0) + 0x70) + 0x1C)))->v) = (*(float *)((a5 + 0x0)));
        u24 = ((((((struct o4_float *)(a5))->v)) - u4) * (*(float *)((a5 + 0x0))));
        u25 = (1.0f / (u1 * u3));
        (((struct oC_float *)(((((int)stk + 0) + 0x70) + 0x1C)))->v) = (u24 * u25);
        u28 = ((((((struct o8_float *)(a5))->v)) - u5) * (*(float *)((a5 + 0x0))));
        u29 = (1.0f / (u1 * u2));
        (((struct o10_float *)(((((int)stk + 0) + 0x70) + 0x1C)))->v) = (u28 * u29);
        (((struct o38_float *)((((int)stk + 0) + 0x70)))->v) = ((((struct o4_float *)(a6))->v));
        (((struct o4_float *)(((((int)stk + 0) + 0x70) + 0x38)))->v) = ((((struct o8_float *)(a6))->v));
        (((struct o8_float *)(((((int)stk + 0) + 0x70) + 0x38)))->v) = ((((struct oC_float *)(a6))->v));
        (((struct o14_float *)(((((int)stk + 0) + 0x70) + 0x38)))->v) = (*(float *)((a6 + 0x0)));
        u36 = ((((((struct o4_float *)(a6))->v)) - u4) * (*(float *)((a6 + 0x0))));
        u37 = (1.0f / (u1 * u3));
        (((struct oC_float *)(((((int)stk + 0) + 0x70) + 0x38)))->v) = (u36 * u37);
        u40 = ((((((struct o8_float *)(a6))->v)) - u5) * (*(float *)((a6 + 0x0))));
        u41 = (1.0f / (u1 * u2));
        (((struct o10_float *)(((((int)stk + 0) + 0x70) + 0x38)))->v) = (u40 * u41);
        u42 = (((struct o14_float *)(((((int)stk + 0) + 0x70) + 0x1C)))->v);
        u43 = (((struct o10_float *)(((((int)stk + 0) + 0x70) + 0x1C)))->v);
        u44 = (((struct o10_float *)((((int)stk + 0) + 0x70)))->v);
        u45 = (((struct o14_float *)((((int)stk + 0) + 0x70)))->v);
        u47 = (u43 * u45);
        u48 = (((struct oC_float *)(((((int)stk + 0) + 0x70) + 0x1C)))->v);
        u49 = (((struct oC_float *)((((int)stk + 0) + 0x70)))->v);
        u50 = (u48 * u45);
        u51 = (u42 * u49);
        u54 = (((u42 * u44)) - u47);
        u55 = (((((struct o10_float *)(((((int)stk + 0) + 0x70) + 0x38)))->v)) * (u50 - u51));
        u55 = u55 + u54 * ((((struct oC_float *)(((((int)stk + 0) + 0x70) + 0x38)))->v));
        u56 = (u43 * u49);
        u57 = (u48 * u44);
        u60 = u55;
        u60 = u60 + ((u56 - u57)) * ((((struct o14_float *)(((((int)stk + 0) + 0x70) + 0x38)))->v));
        if (!(0.0f > (u60 * f5))) {
            (((struct o18_float *)((((int)stk + 0) + 0x70)))->v) = (f4 - ((((struct o10_float *)(a4))->v)));
            (((struct o34_float *)((((int)stk + 0) + 0x70)))->v) = (f4 - ((((struct o10_float *)(a5))->v)));
            u63 = (((struct o10_float *)(a6))->v);
            u67 = (f4 - u63);
            u68 = u63;
        } else {
            (((struct o18_float *)((((int)stk + 0) + 0x70)))->v) = (f4 + ((((struct o10_float *)(a4))->v)));
            (((struct o34_float *)((((int)stk + 0) + 0x70)))->v) = (f4 + ((((struct o10_float *)(a5))->v)));
            u66 = (((struct o10_float *)(a6))->v);
            u67 = (f4 + u66);
            u68 = u66;
        }
        (((struct o50_float *)((((int)stk + 0) + 0x70)))->v) = u67;
        if (f4 > ((((struct o18_float *)((((int)stk + 0) + 0x70)))->v))) {
            (((struct o18_float *)((((int)stk + 0) + 0x70)))->v) = f4;
        }
        if (f4 > ((((struct o18_float *)(((((int)stk + 0) + 0x70) + 0x1C)))->v))) {
            (((struct o18_float *)(((((int)stk + 0) + 0x70) + 0x1C)))->v) = f4;
        }
        u74 = (((struct o18_float *)(((((int)stk + 0) + 0x70) + 0x38)))->v);
        if (f4 > u74) {
            (((struct o18_float *)(((((int)stk + 0) + 0x70) + 0x38)))->v) = f4;
        }
        t76 = 0x18;
        t77 = 0x8C32FDE0;
        t78 = 0x8C32FDD0;
        t79 = 0x0;
        t80 = 0x0;
        t81 = 0x2;
        t83 = ((((int)stk + 0) + 0x70) + 0x1C);
        u84 = (u56 - u57);
        u85 = u67;
        u86 = u68;
        u87 = u74;
        u88 = f4;
        u89 = f5;
        u90 = u49;
        for (;;) {
            if ((int)t80 >= (int)0x3) {
                break;
            }
            t76 = 0x14;
            u87 = 1.0f;
            t77 = 0x14;
            t83 = (t81 * 0x1C);
            t83 = (t83 + (((int)stk + 0) + 0x70));
            u86 = (*(float *)((t83 + t76)));
            t82 = (t80 * 0x1C);
            t82 = (t82 + (((int)stk + 0) + 0x70));
            t77 = (t77 + t82);
            t93 = (u86 > u87);
            u86 = (*(float *)((t77 + 0x0)));
            t76 = ((t93) ? 1 : 0);
            t76 = (t76 ^ 0x1);
            t78 = (((u86 > u87)) ? 1 : 0);
            t78 = (t78 - 1);
            t78 = (-t78);
            t76 = (t76 ^ t78);
            if (t76 != 0) {
                t76 = 0x14;
                u86 = 1.0f;
                u88 = (*(float *)((t83 + t76)));
                u85 = (*(float *)((t82 + t76)));
                t76 = 0xC;
                u87 = u88;
                u87 = (-u87);
                u87 = (u87 + u86);
                u85 = (u85 - u88);
                u89 = (*(float *)((t83 + t76)));
                u88 = u87;
                u88 = (u88 / u85);
                u87 = (*(float *)((t82 + t76)));
                u85 = u89;
                t76 = 0x10;
                u87 = (u87 - u89);
                u90 = (*(float *)((t83 + t76)));
                t81 = (t79 * 0x1C);
                t81 = (t81 + ((int)stk + 0));
                u84 = u88;
                u99 = u85;
                u99 = u99 + u84 * u87;
                u85 = u99;
                u87 = (*(float *)((t82 + t76)));
                u87 = (u87 - u90);
                u89 = u85;
                u85 = u90;
                u101 = u85;
                u101 = u101 + u84 * u87;
                u85 = u101;
                u84 = u89;
                u87 = u4;
                u102 = (u1 * u3);
                u103 = u87;
                u103 = u103 + u84 * u102;
                u87 = u103;
                u90 = u85;
                *(float *)((t81 + 0x0)) = u87;
                u84 = u90;
                t76 = 0x4;
                u85 = u5;
                u104 = (u1 * u2);
                u105 = u85;
                u105 = u105 + u84 * u104;
                u85 = u105;
                u84 = u88;
                t79 = (t79 + 0x1);
                *(float *)((t81 + t76)) = u85;
                t76 = 0x8;
                *(float *)((t81 + t76)) = u86;
                t76 = 0x18;
                u87 = (*(float *)((t82 + t76)));
                u89 = (*(float *)((t83 + t76)));
                u87 = (u87 - u89);
                u86 = u89;
                u109 = u86;
                u109 = u109 + u84 * u87;
                u86 = u109;
                *(float *)((t81 + t76)) = u86;
            }
            t76 = 0x14;
            u87 = 1.0f;
            t83 = (t80 * 0x1C);
            t83 = (t83 + (((int)stk + 0) + 0x70));
            u86 = (*(float *)((t83 + t76)));
            if (u86 > u87) {
                t76 = 0x4;
                u86 = (*(float *)((t83 + 0x0)));
                t81 = (t79 * 0x1C);
                t79 = (t79 + 0x1);
                t81 = (t81 + ((int)stk + 0));
                *(float *)((t81 + 0x0)) = u86;
                u85 = (*(float *)((t83 + t76)));
                *(float *)((t81 + t76)) = u85;
                t76 = 0x8;
                u86 = (*(float *)((t83 + t76)));
                *(float *)((t81 + t76)) = u86;
                t76 = 0x18;
                u86 = (*(float *)((t83 + t76)));
                *(float *)((t81 + t76)) = u86;
            }
            t81 = t80;
            t80 = (t80 + 0x1);
        }
        *(float *)((((a7 + 0x1C) - 0x4) + 0x0)) = ((((struct o18_float *)(((int)stk + 0)))->v));
        *(float *)((((((a7 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o8_float *)(((int)stk + 0)))->v));
        *(float *)(((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((int)stk + 0)))->v));
        *(float *)((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)((((int)stk + 0) + 0x0)));
        *(unsigned int *)(((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)(((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
        *(float *)(((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = ((((struct o18_float *)((((int)stk + 0) + 0x1C)))->v));
        *(float *)(((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o8_float *)((((int)stk + 0) + 0x1C)))->v));
        *(float *)((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((int)stk + 0) + 0x1C)))->v));
        *(float *)(((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((int)stk + 0)))->v));
        *(unsigned int *)((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
        t135 = (((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        if (t79 != 3) {
            *(float *)(((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) + 0x0)) = ((((struct o18_float *)((((int)stk + 0) + 0x54)))->v));
            *(float *)(((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o8_float *)((((int)stk + 0) + 0x54)))->v));
            *(float *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((int)stk + 0) + 0x54)))->v));
            *(float *)(((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o54_float *)(((int)stk + 0)))->v));
            *(unsigned int *)((((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
            _builtin_prefetch((void *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
            t135 = (((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        }
        *(float *)((((t135 + 0x1C) - 0x4) + 0x0)) = ((((struct o18_float *)((((int)stk + 0) + 0x38)))->v));
        *(float *)((((((t135 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o8_float *)((((int)stk + 0) + 0x38)))->v));
        *(float *)(((((((t135 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((int)stk + 0) + 0x38)))->v));
        *(float *)((((((((t135 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)(((int)stk + 0)))->v));
        *(unsigned int *)(((((((((t135 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
        _builtin_prefetch((void *)(((((((t135 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
        (((struct o30_uint *)0x8C32FDE0)->v) = (((((struct o30_int *)0x8C32FDE0)->v)) + t79);
        t155 = ((((((((t135 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    return t155;
}

int FUN_8c0ec44c(int a4)
{
    int stk[1];
    register int t0;
    register int t5;
    register int t9;
    register int t10;
    register float u11;
    register float u13;
    register float u14;
    register float u15;
    register float u18;
    register float u19;
    register float u20;
    register int t45;
    register int t46;
    register int t75;
    register int t163;
    register int t165;
    register int t176;
    register int t181;
    register int t192;
    register int t197;
    register int t203;
    register int t205;
    register int t209;
    register int t213;
    int t1;
    register int t235;
    int t103;
    int t112;
    int t124;
    int t137;
    int t166;
    int t186;

    t0 = FUN_8c0ec91c(a4);
    if ((t0 == 0) && (t1 = (((struct o4C_int *)(a4))->v), t235 = *(int *)((t1 + 0x4)), t235 != 0)) {
    } else {
        FUN_8c0ec9b8(a4);
        t5 = (((struct o0_int *)0x8C2CC8C4)->v);
        *(unsigned int *)(((int)stk + 0)) = ((((struct o4_int *)0x8C2CC8C4)->v));
        FUN_8c0ecafc(a4, ((int)stk + 0));
        if ((int)(t5 + 0x14) > (int)(*(int *)(((int)stk + 0)))) {
            *(unsigned int *)(((int)stk + 0)) = (t5 + 0x14);
        }
        t9 = (((struct o4C_int *)(a4))->v);
        t10 = (((struct o70_int *)(t9))->v);
        u11 = (((struct o8_float *)(t10))->v);
        if (u11 == -1.0f) {
            *(unsigned int *)((t9 + 0x1C)) = (*(int *)(((int)stk + 0)));
        } else {
            u13 = (((struct oC_float *)(t10))->v);
            u14 = (((struct o50_float *)(t9))->v);
            if (!((u11 * (1.0f - u13)) > u14)) {
                *(unsigned int *)((t9 + 0x1C)) = t5;
            } else {
                u15 = (((struct o10_float *)(t10))->v);
                if (!(u14 > (u11 * u15))) {
                    *(unsigned int *)((t9 + 0x1C)) = (*(int *)(((int)stk + 0)));
                } else {
                    u18 = (u11 * u15);
                    u19 = (u11 * u13);
                    u20 = (u11 * u13);
                    *(unsigned int *)((t9 + 0x1C)) = (int)((((((u11 - u14) - u20) / (u11 - (u18 + u19))) * (float)((*(int *)(((int)stk + 0))) - t5))) + (float)t5);
                }
            }
        }
        t45 = (((struct o4C_int *)(a4))->v);
        t46 = (((struct o70_int *)(t45))->v);
        if (((((struct o8_float *)(t46))->v)) == -1.0f) {
            *(unsigned int *)((t45 + 0x20)) = 0x0;
        } else {
            t75 = (((struct o5C_int *)(t45))->v);
            if (((int)t75 > 0) && ((int)0x4000 > (int)t75)) {
                if (((*(int *)((t46 + 0x0))) == 2) && (t103 = (((struct o6C_int *)(t45))->v), t103 != 0)) {
                    *(unsigned int *)((t45 + 0x20)) = (((((struct o60_int *)(t45))->v)) * (int)(((float)t75 * 15.0f) / 16384.0f));
                } else {
                    *(unsigned int *)((t45 + 0x20)) = (((((struct o60_int *)(t45))->v)) * (int)(((float)t75 * 127.0f) / 16384.0f));
                }
            } else {
                if (((int)t75 > (int)0x4000) && (t112 = (((struct o5C_int *)(t45))->v), (int)0x8000 > (int)t112)) {
                    if (((*(int *)((t46 + 0x0))) == 2) && (t124 = (((struct o6C_int *)(t45))->v), t124 != 0)) {
                        *(unsigned int *)((t45 + 0x20)) = (((((struct o60_int *)(t45))->v)) * (int)(((32768.0f - (float)t75) * 15.0f) / 16384.0f));
                    } else {
                        *(unsigned int *)((t45 + 0x20)) = (((((struct o60_int *)(t45))->v)) * (int)(((32768.0f - (float)t75) * 127.0f) / 16384.0f));
                    }
                } else {
                    if (((((struct o5C_int *)(t45))->v)) == 0x4000) {
                        if (((*(int *)((t46 + 0x0))) == 2) && (t137 = (((struct o6C_int *)(t45))->v), t137 != 0)) {
                            *(unsigned int *)((t45 + 0x20)) = 0xF;
                        } else {
                            *(unsigned int *)((t45 + 0x20)) = 0x7F;
                        }
                    } else {
                        *(unsigned int *)((t45 + 0x20)) = 0x0;
                    }
                }
            }
        }
        FUN_8c0ecb3c(a4);
        *(unsigned int *)((((((struct o4C_int *)(a4))->v)) + 0x24)) = 0x0;
        t163 = (((struct o4C_int *)(a4))->v);
        t165 = *(int *)((((((struct o70_int *)(t163))->v)) + 0x0));
        if ((t165 == 0) && (t166 = (((struct o64_int *)(t163))->v), t166 != 0)) {
            *(unsigned int *)0x8C2CBA78 = (sdShotSetVol((*(int *)((t166 + 0x0))), (*(int *)((t163 + 0x1C))), 0x0));
            t176 = (((struct o4C_int *)(a4))->v);
            *(unsigned int *)0x8C2CBA78 = (sdShotSetPan((*(int *)((((((struct o64_int *)(t176))->v)) + 0x0))), (*(int *)((t176 + 0x20))), 0x0));
            t181 = (((struct o4C_int *)(a4))->v);
            t235 = sdShotSetPitch((*(int *)((((((struct o64_int *)(t181))->v)) + 0x0))), (signed char)(*(int *)((t181 + 0x24))), 0x0);
            *(unsigned int *)0x8C2CBA78 = t235;
        } else {
            if ((t165 == 1) && (t186 = (((struct o68_int *)(t163))->v), t186 != 0)) {
                *(unsigned int *)0x8C2CBA78 = (sdMidiSetVol((*(int *)((t186 + 0x0))), (*(int *)((t163 + 0x1C))), 0x0));
                t192 = (((struct o4C_int *)(a4))->v);
                *(unsigned int *)0x8C2CBA78 = (sdMidiSetPan((*(int *)((((((struct o68_int *)(t192))->v)) + 0x0))), (*(int *)((t192 + 0x20))), 0x0));
                t197 = (((struct o4C_int *)(a4))->v);
                t235 = sdMidiSetPitch((*(int *)((((((struct o68_int *)(t197))->v)) + 0x0))), (signed char)(*(int *)((t197 + 0x24))), 0x0);
                *(unsigned int *)0x8C2CBA78 = t235;
            } else {
                t235 = t165;
                if (t165 == 2) {
                    t203 = (((struct o6C_int *)(t163))->v);
                    t235 = t203;
                    if (t203 != 0) {
                        *(unsigned int *)((t163 + 0x1C)) = (*(int *)(((int)stk + 0)));
                        t205 = (((struct o4C_int *)(a4))->v);
                        FUN_8c0b2bec(((((struct o6C_int *)(t205))->v)), (*(int *)((t205 + 0x1C))));
                        t209 = (((struct o4C_int *)(a4))->v);
                        jtSndLibSetAdxPan(((((struct o6C_int *)(t209))->v)), 0x0, (*(int *)((t209 + 0x20))));
                        t213 = (((struct o4C_int *)(a4))->v);
                        t235 = (jtSndLibSetAdxPan(((((struct o6C_int *)(t213))->v)), 0x1, (*(int *)((t213 + 0x20)))));
                    }
                }
            }
        }
    }
    return t235;
}

int FUN_8c225060(void)
{
    int stk[9];

    register int R1;
    register int R2;
    register int R3;
    register int R6;
    register int R7;
    int R12;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    *(volatile unsigned int *)0xA05F6900 = 0x8;
    (((struct o0_uint *)0x8C32F78C)->v) = (((((struct o0_int *)0x8C32F78C)->v)) | 0x2);
    (((struct o0_uint *)0x8C32F84C)->v) = (((((struct o0_int *)0x8C32F84C)->v)) + 0x1);
    v0_2 = (0x8C32FA3C);
    if (((((((struct o0_int *)0x8C32F4E0)->v)) & 2) == 0)) goto L_8C2250A0;
    v0_0 = *(volatile int *)0xA05F810C;
    v0_5 = (((unsigned int)((unsigned int)(v0_0 & 0x400) >> 8) >> 2));
    L_8C2250AC:;
    *(unsigned int *)((v0_2 + 0x0)) = v0_5;
    R12 = (0x1);
    v0_0 = (0x0);
    v0_1 = (0x8C32F9E0);
    if (((((((struct o1C_int *)0x8C32F4E0)->v)) & 0x4) != 4)) goto L_8C2250CA;
    if (((*(int *)((v0_2 + 0x0))) != 1)) goto L_8C2250CA;
    v0_2 = (R12);
    L_8C225150:;
    if (!((v0_2 == 0))) goto L_8C2253A8;
    *(unsigned int *)(((int)stk + 32)) = v0_0;
    if ((((((struct oC_int *)0x8C32F84C)->v)) == 0)) goto L_8C225166;
    v0_2 = (R12);
    goto L_8C22538C;
    L_8C2253A8:;
    v0_5 = (0x0);
    L_8C2253AA:;
    return v0_5;
    L_8C22538C:;
    if ((v0_2 != 0)) goto L_8C2253A8;
    kmiUpdateRenderStatus();
    v0_1 = (FUN_8c224b40()) != 0;
    if (v0_1) goto L_8C2253A0;
    v0_5 = (0x1);
    goto L_8C2253AA;
    L_8C2253A0:;
    FUN_8c224dea();
    (((struct o4_uint *)0x8C32F84C)->v) = v0_0;
    goto L_8C2253A8;
    L_8C225166:;
    v0_2 = (0x8C32F9E4);
    if ((((((struct o8_int *)0x8C32F84C)->v)) == 0)) goto L_8C2251AA;
    v0_1 = *(int *)((v0_2 + 0x18));
    *(unsigned int *)((v0_2 + 0x18)) = (v0_1 + 0x1);
    if (((unsigned int)(v0_1 + 0x1) <= (unsigned int)0x10)) goto L_8C2251A6;
    *(volatile unsigned int *)0xA05F8048 = ((((struct o1C_int *)0x8C32F78C)->v));
    *(volatile unsigned int *)0xA05F804C = ((((struct o14_int *)0x8C32F78C)->v));
    *(volatile unsigned int *)0xA05F8068 = ((((struct o4_int *)0x8C32F78C)->v));
    *(volatile unsigned int *)0xA05F806C = ((((struct o8_int *)0x8C32F78C)->v));
    (((struct o28_uint *)0x8C32F6BC)->v) = v0_0;
    *(unsigned int *)((v0_2 + 0x18)) = v0_0;
    L_8C2251A6:;
    v0_2 = (R12);
    goto L_8C22538C;
    L_8C2251AA:;
    *(unsigned int *)(((int)stk + 16)) = v0_0;
    *(unsigned int *)(((int)stk + 28)) = v0_0;
    *(unsigned int *)(((int)stk + 20)) = v0_0;
    *(unsigned int *)(((int)stk + 24)) = v0_0;
    v0_3 = (0xA05F8008);
    v0_4 = (0xA05F8044);
    L_8C225374:;
    if (((int)(*(int *)(((int)stk + 16))) >= (int)0x4)) goto L_8C225380;
    v0_6 = *(int *)(((int)stk + 16));
    v0_5 = (0x8C32F828);
    v0_7 = ((v0_6 << 2));
    if (!(((int)(*(int *)(((v0_6 << 2) + 0x8C32F828))) >= 0))) goto L_8C22535C;
    if ((((*(int *)((v0_7 + v0_5))) & R12) == 0)) goto L_8C2251D4;
    goto L_8C22535C;
    L_8C22535C:;
    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + 0x1);
    *(unsigned int *)(((int)stk + 28)) = ((*(int *)(((int)stk + 28))) + 0x4);
    *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + 0x4);
    *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) + 0x4);
    goto L_8C225374;
    L_8C2251D4:;
    if ((((((struct o0_int *)0x8C32F700)->v)) != 0)) goto L_8C2252A0;
    if (((*(int *)((v0_7 + v0_5))) != 4)) goto L_8C225202;
    *(unsigned int *)((v0_7 + 0x8C32F828)) = 0x5;
    if ((((((struct o28_int *)0x8C32F6BC)->v)) == 0)) goto L_8C2251F6;
    *(unsigned int *)((v0_2 + 0x8)) = ((*(int *)((v0_2 + 0x8))) + 0x1);
    L_8C2251F6:;
    (((struct o28_uint *)0x8C32F6BC)->v) = v0_0;
    *(unsigned int *)((v0_3 + 0x0)) = 0x2;
    *(unsigned int *)((v0_3 + 0x0)) = v0_0;
    goto L_8C22535C;
    L_8C225202:;
    *(unsigned int *)((v0_1 + 0x0)) = R12;
    *(unsigned int *)(((int)stk + 32)) = R12;
    if (((*(int *)((v0_7 + 0x8C32F828))) == 2)) goto L_8C225212;
    goto L_8C22535C;
    L_8C225212:;
    *(unsigned int *)((v0_2 + 0x4)) = ((*(int *)((v0_2 + 0x4))) + 0x1);
    if (((unsigned int)(*(int *)((v0_2 + 0x4))) > (unsigned int)((((struct o4_int *)0x8C32F700)->v)))) goto L_8C225226;
    goto L_8C22535C;
    L_8C225226:;
    *(unsigned int *)((v0_2 + 0xC)) = ((*(int *)((v0_2 + 0xC))) + 0x1);
    kmiDMAHazardReset();
    *(unsigned int *)((v0_7 + 0x8C32F828)) = 0xFFFFFFFF;
    (((struct o2C_uint *)0x8C32F6BC)->v) = v0_0;
    *(unsigned int *)((v0_2 + 0x4)) = v0_0;
    goto L_8C22535C;
    L_8C2252A0:;
    *(unsigned int *)((v0_1 + 0x0)) = R12;
    *(unsigned int *)(((int)stk + 32)) = R12;
    if (((*(int *)((v0_7 + 0x8C32F828))) != 4)) goto L_8C22532A;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_2 + 0x0))) + 0x1);
    if (((unsigned int)(*(int *)((v0_2 + 0x0))) <= (unsigned int)((((struct o0_int *)0x8C32F700)->v)))) goto L_8C22532A;
    *(unsigned int *)((v0_2 + 0x8)) = ((*(int *)((v0_2 + 0x8))) + 0x1);
    *(unsigned int *)((v0_4 + 0x0)) = (((((struct o18_int *)0x8C32F78C)->v)) & 0xFFFFFFFE);
    *(unsigned int *)((v0_3 + 0x0)) = 0x6;
    *(unsigned int *)((v0_3 + 0x0)) = v0_0;
    *(unsigned int *)((v0_4 + 0x0)) = ((((struct o18_int *)0x8C32F78C)->v));
    v0_5 = *(int *)0x8C32F544;
    *(int *)((int)stk + 12) = ((~v0_5) & R12);
    v0_6 = v0_0;
    *(int *)((int)stk + 8) = v0_6;
    kmiCreateRegionArray(((((struct o0_int *)0x8C32F938)->v)), ((((struct o4_int *)0x8C32F938)->v)), 0x0, 0x1, v0_6, ((~v0_5) & R12));
    v0_5 = *(int *)0x8C32F544;
    *(int *)((int)stk + 4) = ((~v0_5) & R12);
    *(int *)((int)stk + 0) = 0x1;
    kmiCreateRegionArray(((((struct o0_int *)0x8C32F938)->v)), ((((struct o4_int *)0x8C32F938)->v)), 0x0, 0x1, 0x1, ((~v0_5) & R12));
    *(unsigned int *)(((*(int *)(((int)stk + 24))) + 0x8C32F828)) = 0x5;
    (((struct o28_uint *)0x8C32F6BC)->v) = v0_0;
    *(unsigned int *)0x8C32FA34 = ((*(int *)0x8C32FA34) + 0x1);
    *(unsigned int *)((v0_2 + 0x0)) = v0_0;
    L_8C22532A:;
    if (((*(int *)(((*(int *)(((int)stk + 20))) + 0x8C32F828))) != 2)) goto L_8C22535C;
    v0_5 = *(int *)((v0_2 + 0x4));
    *(unsigned int *)((v0_2 + 0x4)) = (v0_5 + 0x1);
    if (((unsigned int)(v0_5 + 0x1) <= (unsigned int)((((struct o4_int *)0x8C32F700)->v)))) goto L_8C22535C;
    *(unsigned int *)((v0_2 + 0xC)) = ((*(int *)((v0_2 + 0xC))) + 0x1);
    kmiDMAHazardReset();
    *(unsigned int *)(((*(int *)(((int)stk + 28))) + 0x8C32F828)) = 0xFFFFFFFF;
    (((struct o2C_uint *)0x8C32F6BC)->v) = v0_0;
    *(unsigned int *)((v0_2 + 0x4)) = v0_0;
    goto L_8C22535C;
    L_8C225380:;
    v0_1 = (((struct o28_int *)0x8C32F6BC)->v);
    v0_2 = *(int *)(((int)stk + 32));
    *(unsigned int *)(((int)stk + 32)) = (v0_2 | v0_1);
    v0_2 = ((v0_2 | v0_1));
    goto L_8C22538C;
    L_8C2250CA:;
    (((struct o0_uint *)0x8C32F6BC)->v) = (((((struct o0_int *)0x8C32F6BC)->v)) - 1);
    if (((int)((((struct o0_int *)0x8C32F6BC)->v)) < 0)) goto L_8C225144;
    if (((*(int *)((v0_1 + 0x0))) == 0)) goto L_8C225140;
    *(unsigned int *)((v0_1 + 0x0)) = v0_0;
    v0_2 = (v0_0);
    L_8C22514E:;
    v0_2 = (v0_2);
    goto L_8C225150;
    L_8C225140:;
    v0_2 = (R12);
    goto L_8C22514E;
    L_8C225144:;
    (((struct o0_uint *)0x8C32F6BC)->v) = ((((struct o4_int *)0x8C32F6BC)->v));
    v0_2 = (v0_0);
    goto L_8C22514E;
    L_8C2250A0:;
    v0_0 = *(int *)0x8C2AACF8;
    *(unsigned int *)0x8C2AACF8 = ((v0_0 + 0x1) & 0x1);
    v0_5 = (((v0_0 + 0x1) & 0x1));
    goto L_8C2250AC;
}

int FUN_8c053db8(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[15];
    register int t57;
    register int t59;
    register int t63;
    register int t65;
    register int t81;
    register int t83;
    register int t89;
    register int t92;
    register int t94;
    register int t100;
    register int t103;
    register int t105;
    register int t111;
    register int t114;

    FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
    jtTranslate((((((struct oB8_float *)(a4))->v)) + ((((struct o81C_float *)(a4))->v))), (((((struct oBC_float *)(a4))->v)) + ((((struct o820_float *)(a4))->v))), (((((struct oC0_float *)(a4))->v)) + ((((struct o824_float *)(a4))->v))));
    FUN_8c1045a0(((((struct o16C_int *)(a4))->v)));
    FUN_8c1045f8(((((struct o170_int *)(a4))->v)));
    FUN_8c1045cc((((((struct o168_int *)(a4))->v)) + 0x8000));
    jtTranslate(((((struct o834_float *)(a4))->v)), ((((struct o838_float *)(a4))->v)), ((((struct o83C_float *)(a4))->v)));
    FUN_8c01a4f8(a4, 0.0f, 0.0f, ((((struct oDC_float *)(a4))->v)));
    if (a6 != 0) {
        FUN_8c055dec((a4 + 0x498), ((((struct o18_float *)(a5))->v)), ((((struct o1C_float *)(a5))->v)), ((((struct o20_float *)(a5))->v)));
        FUN_8c055dec((a4 + 0x4A4), ((((struct o24_float *)(a5))->v)), ((((struct o28_float *)(a5))->v)), ((((struct o2C_float *)(a5))->v)));
        FUN_8c055dec((a4 + 0x4B0), ((((struct o30_float *)(a5))->v)), ((((struct o34_float *)(a5))->v)), ((((struct o38_float *)(a5))->v)));
    }
    FUN_8c055dec(((int)stk + 12), 0.0f, 0.0f, 0.0f);
    *(float *)(((0x0 + ((int)stk + 12)) + 0x0)) = ((*(float *)(((0x0 + ((int)stk + 12)) + 0x0))) + (*(float *)((a5 + 0x0))));
    (((struct o4_float *)(((int)stk + 12)))->v) = (((((struct o4_float *)(((int)stk + 12)))->v)) + ((((struct o4_float *)(a5))->v)));
    (((struct o8_float *)(((int)stk + 12)))->v) = (((((struct o8_float *)(((int)stk + 12)))->v)) + ((((struct o8_float *)(a5))->v)));
    jtTranslate(0.0f, 0.0f, ((((struct oDC_float *)(a4))->v)));
    FUN_8c055dec((a4 + 0x3E8), 0.0f, 0.0f, 0.0f);
    (((struct oC_float *)(((int)stk + 12)))->v) = (((((struct o3E8_float *)(a4))->v)) + (*(float *)((a5 + 0x0))));
    (((struct o10_float *)(((int)stk + 12)))->v) = (((((struct o3EC_float *)(a4))->v)) + ((((struct o4_float *)(a5))->v)));
    (((struct o14_float *)(((int)stk + 12)))->v) = (((((struct o3F0_float *)(a4))->v)) + ((((struct o8_float *)(a5))->v)));
    (((struct o18_float *)(((int)stk + 12)))->v) = (((((struct o3E8_float *)(a4))->v)) + ((((struct oC_float *)(a5))->v)));
    (((struct o1C_float *)(((int)stk + 12)))->v) = (((((struct o3EC_float *)(a4))->v)) + ((((struct o10_float *)(a5))->v)));
    (((struct o20_float *)(((int)stk + 12)))->v) = (((((struct o3F0_float *)(a4))->v)) + ((((struct o14_float *)(a5))->v)));
    t57 = (*(int *)((a5 + 0x3C)));
    *(int *)((int)stk + 8) = t57;
    t59 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 4) = t59;
    FUN_8c0b6d34(((((struct o3F4_int *)(a4))->v)), (((int)stk + 4) + 0x8), (((int)stk + 12) + 0xC), (a4 + 0x3F8), t59, t57);
    t63 = (*(int *)((a5 + 0x3C)));
    *(int *)((int)stk + 8) = t63;
    t65 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 4) = t65;
    FUN_8c0b6d34(((((struct o408_int *)(a4))->v)), (((int)stk + 12) + 0xC), (((int)stk + 12) + 0x18), (a4 + 0x40C), t65, t63);
    FUN_8c055dec(((int)stk + 12), ((((struct o18_float *)(a5))->v)), ((((struct o1C_float *)(a5))->v)), ((((struct o20_float *)(a5))->v)));
    FUN_8c055dec((((int)stk + 12) + 0xC), ((((struct o24_float *)(a5))->v)), ((((struct o28_float *)(a5))->v)), ((((struct o2C_float *)(a5))->v)));
    FUN_8c055dec((((int)stk + 12) + 0x18), ((((struct o30_float *)(a5))->v)), ((((struct o34_float *)(a5))->v)), ((((struct o38_float *)(a5))->v)));
    t81 = ((((struct o40_int *)(a5))->v));
    *(int *)((int)stk + 8) = t81;
    t83 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 4) = t83;
    *(int *)((int)stk + 0) = (a4 + 0x4C8);
    FUN_8c0b6ee8(((((struct o4BC_int *)(a4))->v)), (a4 + 0x498), (a4 + 0x498), (((int)stk + 0) + 0xC), (a4 + 0x4C8), t83, t81, ((((struct o11C_float *)(((((struct o8C_int *)(a4))->v))))->v)));
    t89 = *(int *)((((int)stk + 12) + 0x4));
    (((struct o498_uint *)(a4))->v) = (*(int *)((((int)stk + 12) + 0x0)));
    *(unsigned int *)(((a4 + 0x498) + 0x4)) = t89;
    *(unsigned int *)(((a4 + 0x498) + 0x8)) = (*(int *)((((int)stk + 12) + 0x8)));
    t92 = ((((struct o40_int *)(a5))->v));
    *(int *)((int)stk + 8) = t92;
    t94 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 4) = t94;
    *(int *)((int)stk + 0) = (a4 + 0x4C8);
    FUN_8c0b6ee8(((((struct o4C0_int *)(a4))->v)), (a4 + 0x4A4), (a4 + 0x4A4), (((int)stk + 12) + 0xC), (a4 + 0x4C8), t94, t92, ((((struct o11C_float *)(((((struct o8C_int *)(a4))->v))))->v)));
    t100 = *(int *)(((((int)stk + 12) + 0xC) + 0x4));
    (((struct o4A4_uint *)(a4))->v) = (*(int *)(((((int)stk + 12) + 0xC) + 0x0)));
    *(unsigned int *)(((a4 + 0x4A4) + 0x4)) = t100;
    *(unsigned int *)(((a4 + 0x4A4) + 0x8)) = (*(int *)(((((int)stk + 12) + 0xC) + 0x8)));
    t103 = ((((struct o40_int *)(a5))->v));
    *(int *)((int)stk + 8) = t103;
    t105 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 4) = t105;
    *(int *)((int)stk + 0) = (a4 + 0x4CC);
    FUN_8c0b6ee8(((((struct o4C4_int *)(a4))->v)), (a4 + 0x4B0), (a4 + 0x4B0), (((int)stk + 12) + 0x18), (a4 + 0x4CC), t105, t103, ((((struct o11C_float *)(((((struct o8C_int *)(a4))->v))))->v)));
    t111 = *(int *)(((((int)stk + 12) + 0x18) + 0x4));
    (((struct o4B0_uint *)(a4))->v) = (*(int *)(((((int)stk + 12) + 0x18) + 0x0)));
    *(unsigned int *)(((a4 + 0x4B0) + 0x4)) = t111;
    *(unsigned int *)(((a4 + 0x4B0) + 0x8)) = (*(int *)(((((int)stk + 12) + 0x18) + 0x8)));
    t114 = *(int *)(((((int)stk + 12) + 0x18) + 0x4));
    (((struct o3FC_uint *)(a4))->v) = (*(int *)(((((int)stk + 12) + 0x18) + 0x0)));
    *(unsigned int *)(((a4 + 0x3FC) + 0x4)) = t114;
    *(unsigned int *)(((a4 + 0x3FC) + 0x8)) = (*(int *)(((((int)stk + 12) + 0x18) + 0x8)));
    (((struct o414_uint *)(a4))->v) = 0x0;
    return (FUN_8c27a8a0());
}

float FUN_8c0c9ac0(int a4, int a5, int a6)
{
    int stk[32];
    register int t1;
    register int t4;
    register int t7;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    register float u25;
    register float u26;
    register float u28;
    register float u29;
    register float u31;
    register float u33;
    register float u34;
    register float u36;
    register float u37;
    register float u38;
    register float u39;
    register float u40;
    register float u41;
    register float u44;
    register float u45;
    register float u46;
    register float u47;
    register float u48;
    register float u49;
    register float u50;
    register float u51;
    register float u53;
    register float u54;
    register float u55;
    register float u56;
    register float u57;
    register float u58;
    register float u59;
    register float u60;
    register float u61;
    register float u62;
    register float u64;
    register float u65;
    register float u67;
    register float u68;
    register float u69;
    register float u70;
    register float u71;
    register float u72;
    register float u74;
    register float u75;
    register float u76;
    register float u77;
    register float u78;
    register float u79;
    register float u80;
    register float u82;
    register float u86;
    register float u88;
    register float u92;
    register float u93;
    register float u94;
    register float u95;
    register float u96;
    register float u97;
    register float u99;
    register float u100;
    register float u101;
    register float u102;
    register float u103;
    register float u104;
    register float u105;
    register float u107;

    t1 = *(int *)(((a6 + 0x150) + 0x4));
    (((struct o74_uint *)(((int)stk + 0)))->v) = ((((struct o150_int *)(a6))->v));
    *(unsigned int *)(((((int)stk + 0) + 0x74) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 0) + 0x74) + 0x8)) = (*(int *)(((a6 + 0x150) + 0x8)));
    t4 = *(int *)(((a6 + 0x15C) + 0x4));
    (((struct o68_uint *)(((int)stk + 0)))->v) = ((((struct o15C_int *)(a6))->v));
    *(unsigned int *)(((((int)stk + 0) + 0x68) + 0x4)) = t4;
    *(unsigned int *)(((((int)stk + 0) + 0x68) + 0x8)) = (*(int *)(((a6 + 0x15C) + 0x8)));
    t7 = *(int *)(((a6 + 0x168) + 0x4));
    (((struct o5C_uint *)(((int)stk + 0)))->v) = ((((struct o168_int *)(a6))->v));
    *(unsigned int *)(((((int)stk + 0) + 0x5C) + 0x4)) = t7;
    *(unsigned int *)(((((int)stk + 0) + 0x5C) + 0x8)) = (*(int *)(((a6 + 0x168) + 0x8)));
    u9 = (((struct o74_float *)(((int)stk + 0)))->v);
    u10 = *(float *)((a5 + 0x0));
    u11 = (((struct o70_float *)(((int)stk + 0)))->v);
    u12 = (((struct o64_float *)(((int)stk + 0)))->v);
    u13 = (((struct o68_float *)(((int)stk + 0)))->v);
    u14 = (((struct o7C_float *)(((int)stk + 0)))->v);
    u15 = (((struct o5C_float *)(((int)stk + 0)))->v);
    (((struct o10_float *)(((int)stk + 0)))->v) = ((((struct o60_float *)(((int)stk + 0)))->v));
    (((struct o8_float *)(((int)stk + 0)))->v) = ((((struct o6C_float *)(((int)stk + 0)))->v));
    (((struct o18_float *)(((int)stk + 0)))->v) = (u9 * ((((struct o10_float *)(((int)stk + 0)))->v)));
    (((struct oC_float *)(((int)stk + 0)))->v) = ((((struct o78_float *)(((int)stk + 0)))->v));
    (((struct o14_float *)(((int)stk + 0)))->v) = (u9 * ((((struct o8_float *)(((int)stk + 0)))->v)));
    (((struct o1C_float *)(((int)stk + 0)))->v) = (u13 * ((((struct oC_float *)(((int)stk + 0)))->v)));
    u25 = (u12 * ((((struct o14_float *)(((int)stk + 0)))->v)));
    u26 = (u11 * ((((struct o18_float *)(((int)stk + 0)))->v)));
    (((struct o54_float *)(((int)stk + 0)))->v) = (u13 * ((((struct o10_float *)(((int)stk + 0)))->v)));
    u28 = (((struct oC_float *)(((int)stk + 0)))->v);
    u29 = (u12 * ((((struct o1C_float *)(((int)stk + 0)))->v)));
    u31 = (u15 * u28);
    u33 = (u14 * ((((struct o54_float *)(((int)stk + 0)))->v)));
    (((struct o20_float *)(((int)stk + 0)))->v) = (u15 * ((((struct o8_float *)(((int)stk + 0)))->v)));
    u34 = (u11 * u31);
    u36 = (((struct o138_float *)(a6))->v);
    u37 = (u14 * ((((struct o20_float *)(((int)stk + 0)))->v)));
    u38 = (((struct o4_float *)(a5))->v);
    u39 = (((struct o13C_float *)(a6))->v);
    u40 = (((struct o8_float *)(a5))->v);
    u41 = (((struct o140_float *)(a6))->v);
    if ((((((u25 - u26) - u29) + u33) + u34) - u37) == 0.0f) {
        for (;;) {
        }
    }
    *(float *)(((int)stk + 60)) = (u40 - u41);
    *(float *)(((int)stk + 72)) = (u40 - u41);
    *(float *)(((int)stk + 36)) = ((u10 - u36) * (*(float *)(((int)stk + 8))));
    *(float *)(((int)stk + 40)) = ((u10 - u36) * (*(float *)(((int)stk + 16))));
    u44 = *(float *)(((int)stk + 12));
    u45 = (u9 * (u38 - u39));
    u46 = *(float *)(((int)stk + 36));
    u47 = *(float *)(((int)stk + 40));
    *(float *)(((int)stk + 44)) = (u11 * u47);
    u48 = (u12 * u46);
    u49 = (u11 * u47);
    u50 = (u13 * (u38 - u39));
    *(float *)(((int)stk + 48)) = (u12 * u50);
    u51 = ((u10 - u36) * u44);
    *(float *)(((int)stk + 64)) = ((u40 - u41) * (*(float *)(((int)stk + 24))));
    u53 = *(float *)(((int)stk + 48));
    u54 = *(float *)(((int)stk + 84));
    *(float *)(((int)stk + 52)) = ((u40 - u41) * u54);
    u55 = *(float *)(((int)stk + 64));
    u56 = (u12 * u45);
    u57 = *(float *)(((int)stk + 20));
    u58 = (u12 * u51);
    u59 = (u9 * (u38 - u39));
    *(float *)(((int)stk + 88)) = (u11 * u59);
    u60 = ((u40 - u41) * u54);
    *(unsigned int *)(((int)stk + 4)) = (a6 + 0x144);
    u61 = (u15 * (u38 - u39));
    u62 = ((u10 - u36) * u44);
    *(unsigned int *)(((int)stk + 0)) = (a6 + 0x180);
    *(float *)(((int)stk + 56)) = (u11 * u61);
    *(float *)(((int)stk + 68)) = (u14 * (*(float *)(((int)stk + 40))));
    u64 = ((u40 - u41) * u57);
    u65 = (u11 * u59);
    u67 = ((u40 - u41) * (*(float *)(((int)stk + 28))));
    u68 = (((struct o38_float *)(((int)stk + 0)))->v);
    u69 = (((struct o20_float *)(((int)stk + 0)))->v);
    u70 = (((struct o3C_float *)(((int)stk + 0)))->v);
    u71 = (u70 * u69);
    (((struct o3C_float *)(((int)stk + 0)))->v) = (u70 * u69);
    u72 = (((struct o44_float *)(((int)stk + 0)))->v);
    u74 = (u15 * u28);
    (((struct o48_float *)(((int)stk + 0)))->v) = (((((struct o48_float *)(((int)stk + 0)))->v)) * u74);
    u75 = (u13 * (u38 - u39));
    (((struct o50_float *)(((int)stk + 0)))->v) = (u14 * u75);
    u76 = (((struct o48_float *)(((int)stk + 0)))->v);
    u77 = (((struct o174_float *)(a6))->v);
    u78 = (((struct o178_float *)(a6))->v);
    u79 = (u15 * (u38 - u39));
    (((struct o4C_float *)(((int)stk + 0)))->v) = (u14 * u79);
    u80 = (u14 * u79);
    u82 = (((struct o50_float *)(((int)stk + 0)))->v);
    u86 = (u11 * u62);
    u88 = (u14 * ((((struct o24_float *)(((int)stk + 0)))->v)));
    u92 = ((*(float *)(((*(int *)(((int)stk + 0))) + 0x0))) * ((((((u56 - u55) - u58) + u72) + u76) - u80) / (((((u25 - u26) - u29) + u33) + u34) - u37)));
    u93 = (((((struct o18C_float *)(a6))->v)) * ((((((u64 - u65) - u67) + u82) + u86) - u88) / (((((u25 - u26) - u29) + u33) + u34) - u37)));
    u94 = (((struct o184_float *)(a6))->v);
    u95 = (((struct o188_float *)(a6))->v);
    u96 = (((struct o148_float *)(a6))->v);
    u97 = (((struct o14C_float *)(a6))->v);
    u99 = (((struct o190_float *)(a6))->v);
    u100 = (((struct o194_float *)(a6))->v);
    u101 = (((((struct o17C_float *)(a6))->v)) * ((((((u48 - u49) - u53) + u60) + u68) - u71) / (((((u25 - u26) - u29) + u33) + u34) - u37)));
    *(float *)((a4 + 0x0)) = (u10 - (((((u77 * ((((((u48 - u49) - u53) + u60) + u68) - u71) / (((((u25 - u26) - u29) + u33) + u34) - u37)))) + (*(float *)(((*(int *)(((int)stk + 4))) + 0x0)))) + u92) + u93));
    u102 = (u94 * ((((((u56 - u55) - u58) + u72) + u76) - u80) / (((((u25 - u26) - u29) + u33) + u34) - u37)));
    u103 = (u95 * ((((((u56 - u55) - u58) + u72) + u76) - u80) / (((((u25 - u26) - u29) + u33) + u34) - u37)));
    u104 = (u99 * ((((((u64 - u65) - u67) + u82) + u86) - u88) / (((((u25 - u26) - u29) + u33) + u34) - u37)));
    u105 = (u100 * ((((((u64 - u65) - u67) + u82) + u86) - u88) / (((((u25 - u26) - u29) + u33) + u34) - u37)));
    (((struct o4_float *)(a4))->v) = (((((struct o4_float *)(a5))->v)) - (((((u78 * ((((((u48 - u49) - u53) + u60) + u68) - u71) / (((((u25 - u26) - u29) + u33) + u34) - u37)))) + u96) + u102) + u104));
    u107 = (((struct o8_float *)(a5))->v);
    (((struct o8_float *)(a4))->v) = (u107 - (((u101 + u97) + u103) + u105));
    return (u107 - (((u101 + u97) + u103) + u105));
}

int kmiInitPAL(void)
{
    int stk[131];
    register int t64;
    register int t66;
    register int t70;
    register int t75;
    register int t77;
    register int t92;
    register int t99;
    register int t100;
    register int t101;
    register int t1;
    register int t12;
    register int t21;
    register int t33;
    register int t36;
    register int t39;
    register int t72;
    register int t83;
    register int t102;

    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x8)) = 0x35F;
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x0)) = 0x8D;
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x4)) = 0x34B;
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x18)) = 0x3F;
    if (((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) != 1) && ((t1 = (((struct o20_int *)0x8C32F4DC)->v), (t1 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x14)) = 0x270;
    } else {
        *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x14)) = 0x138;
    }
    if ((((((struct o20_int *)0x8C32F4DC)->v)) & 0x42) == 66) {
        if (((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) != 1) && ((t12 = (((struct o20_int *)0x8C32F4DC)->v), (t12 & 44) != 0) && (0x1 != 0))) {
            *(unsigned int *)(((((int)stk + 252) + 0x14) + 0xC)) = 0x2C;
            *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x10)) = 0x26C;
        } else {
            *(unsigned int *)(((((int)stk + 252) + 0x14) + 0xC)) = 0x16;
            *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x10)) = 0x134;
        }
        if ((((((struct o20_int *)0x8C32F4DC)->v)) & 32) != 0) {
            (((struct o74_uint *)((((int)stk + 252) + 0x14)))->v) = 0x134;
        } else {
            (((struct o74_uint *)((((int)stk + 252) + 0x14)))->v) = 0x136;
        }
    } else {
        if (((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) != 1) && ((t21 = (((struct o20_int *)0x8C32F4DC)->v), (t21 & 44) != 0) && (0x1 != 0))) {
            *(unsigned int *)(((((int)stk + 252) + 0x14) + 0xC)) = 0x2C;
            *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x10)) = 0x26C;
        } else {
            *(unsigned int *)(((((int)stk + 252) + 0x14) + 0xC)) = 0x16;
            *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x10)) = 0x134;
        }
        if ((((((struct o20_int *)0x8C32F4DC)->v)) & 32) != 0) {
            (((struct o74_uint *)((((int)stk + 252) + 0x14)))->v) = 0x134;
        } else {
            (((struct o74_uint *)((((int)stk + 252) + 0x14)))->v) = 0x136;
        }
    }
    (((struct o78_uint *)((((int)stk + 252) + 0x14)))->v) = 0x15;
    if (((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) != 1) && ((t33 = (((struct o20_int *)0x8C32F4DC)->v), (t33 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x20)) = 0x16A;
        *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x24)) = 0x1F;
        t36 = 0x5;
    } else {
        *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x20)) = 0x31F;
        *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x24)) = 0xF;
        t36 = 0x3;
    }
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x1C)) = t36;
    if (((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) != 1) && ((t39 = (((struct o20_int *)0x8C32F4DC)->v), (t39 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x30)) = 0x1;
    } else {
        *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x30)) = 0x0;
    }
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x34)) = 0x0;
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x38)) = 0x0;
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x3C)) = 0x0;
    (((struct o40_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    if ((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) == 1) {
        if (0x0 != 0) {
            (((struct o44_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
        } else {
            (((struct o44_uint *)((((int)stk + 252) + 0x14)))->v) = 0x2;
        }
    } else {
        if ((((((struct o20_int *)0x8C32F4DC)->v)) & 44) != 0) {
            if (0x1 != 0) {
                (((struct o44_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
            } else {
                (((struct o44_uint *)((((int)stk + 252) + 0x14)))->v) = 0x2;
            }
        } else {
            if (0x0 != 0) {
                (((struct o44_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
            } else {
                (((struct o44_uint *)((((int)stk + 252) + 0x14)))->v) = 0x2;
            }
        }
    }
    if (((((struct o0_int *)0x8C32F4DC)->v)) == 6) {
        (((struct o70_uint *)((((int)stk + 252) + 0x14)))->v) = 0x16;
    } else {
        (((struct o70_uint *)((((int)stk + 252) + 0x14)))->v) = 0x3F;
    }
    if ((((((struct o20_int *)0x8C32F4DC)->v)) & 16) != 0) {
        (((struct o6C_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    } else {
        (((struct o6C_uint *)((((int)stk + 252) + 0x14)))->v) = 0x1;
    }
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x28)) = 0x0;
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x2C)) = 0x1;
    (((struct o48_uint *)((((int)stk + 252) + 0x14)))->v) = 0x1;
    (((struct o4C_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    (((struct o50_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    (((struct o54_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    (((struct o58_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    (((struct o5C_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    (((struct o68_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    (((struct o60_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    (((struct o64_uint *)((((int)stk + 252) + 0x14)))->v) = 0xF0;
    (((struct oF8_uint *)((((int)stk + 252) + 0x14)))->v) = 0xAE;
    if ((((((struct o20_int *)0x8C32F4DC)->v)) & 0x42) == 66) {
        t64 = (((struct o4_int *)0x8C2A6B38)->v);
        *(unsigned int *)((((int)stk + 252) + 0x0)) = ((((struct o0_int *)0x8C2A6B38)->v));
        *(unsigned int *)((((int)stk + 252) + 0x4)) = t64;
        t66 = (((struct oC_int *)0x8C2A6B38)->v);
        *(unsigned int *)((((int)stk + 252) + 0x8)) = ((((struct o8_int *)0x8C2A6B38)->v));
        *(unsigned int *)((((int)stk + 252) + 0xC)) = t66;
        *(unsigned int *)((((int)stk + 252) + 0x10)) = ((((struct o10_int *)0x8C2A6B38)->v));
        (((struct oF4_uint *)((((int)stk + 252) + 0x14)))->v) = (*(int *)((((int)stk + 252) + (((((struct o30_int *)0x8C32F4DC)->v)) << 2))));
        t70 = (((struct oF4_int *)((((int)stk + 252) + 0x14)))->v);
        t75 = t70;
        if (((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) != 1) && ((t72 = (((struct o20_int *)0x8C32F4DC)->v), (t72 & 44) != 0) && (0x1 != 0))) {
            t75 = (t70 - 1);
        }
        (((struct oF0_uint *)((((int)stk + 252) + 0x14)))->v) = t75;
        t77 = *(int *)(((((((struct o30_int *)0x8C32F4DC)->v)) << 2) + 0x8C32F9B4));
        (((struct o8_uint *)0x8C32F7F4)->v) = (((int)((unsigned int)((int)((unsigned int)t77 + (unsigned int)0x0)) + ((((int)0x0 > (int)t77)) ? 1u : 0u))) >> 1);
    } else {
        if (((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) != 1) && ((t83 = (((struct o20_int *)0x8C32F4DC)->v), (t83 & 44) != 0) && (0x1 != 0))) {
            (((struct oF0_uint *)((((int)stk + 252) + 0x14)))->v) = 0x2D;
        } else {
            (((struct oF0_uint *)((((int)stk + 252) + 0x14)))->v) = 0x2E;
        }
        (((struct oF4_uint *)((((int)stk + 252) + 0x14)))->v) = 0x2E;
        (((struct o8_uint *)0x8C32F7F4)->v) = 0xF0;
    }
    t92 = *(int *)(((((int)stk + 252) + 0x14) + 0xC));
    (((struct o0_uint *)0x8C32F7F4)->v) = ((((int)((unsigned int)((int)((unsigned int)t92 + (unsigned int)0x0)) + ((((int)0x0 > (int)t92)) ? 1u : 0u))) >> 1) + ((((struct o8_int *)0x8C32F7F4)->v)));
    (((struct o4_uint *)0x8C32F7F4)->v) = (*(int *)(((((int)stk + 252) + 0x14) + 0xC)));
    t99 = (((int)stk + 252) + 0x14);
    t100 = ((((int)stk + 252) + 0x14) + 252);
    t101 = ((int)stk + 0);
    for (;;) { t102 = *(int *)t99; t99 = (t99 + 4); if ((unsigned int)t100 < (unsigned int)t99) break; *(unsigned int *)t101 = t102; t101 = (t101 + 4); }
    return (FUN_8c283b00());
}

int FUN_8c03bbcc(int a4)
{

    register int R2;
    register int R3;
    register int R5;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    v0_7 = a4;
    v0_1 = (((struct o268_int *)(v0_7))->v);
    v0_3 = (((struct o364_int *)(v0_7))->v);
    v0_2 = *(int *)(((((((((v0_1 << 2) << 1) - v0_1) << 2) << 2) + 0x8C17F7CC) + ((v0_3 << 2) << 2)) + (((((struct o368_int *)(v0_7))->v)) << 2)));
    v0_6 = *(int *)(((((((v0_2 << 2) << 1) - v0_2) << 2) + 0x8C17F698) + 0x18));
    v0_5 = (v0_6);
    v0_0 = (v0_7);
    v0_1 = ((((((((v0_1 << 2) << 1) - v0_1) << 2) << 2) + 0x8C17F7CC) + ((v0_3 << 2) << 2)));
    v0_2 = ((((((v0_2 << 2) << 1) - v0_2) << 2) + 0x8C17F698));
    v0_4 = (0x0);
    v0_3 = ((FUN_8c0278b4((*(int *)((v0_7 + 0x18))))));
    w0_0 = ((FUN_8c0278cc((*(int *)((v0_7 + 0x18))))));
    if ((v0_6 == 1)) goto L_8C03BC4C;
    if ((v0_5 == 2)) goto L_8C03BC68;
    L_8C03BC78:;
    w0_1 = (0.100000001f);
    if ((w0_0 > 0.100000001f)) goto L_8C03BC82;
    v0_4 = (0x1);
    L_8C03BC82:;
    v0_6 = (((struct o378_int *)(v0_0))->v);
    v0_5 = (v0_6);
    if ((v0_6 == 0)) goto L_8C03BCA8;
    if (!((v0_5 != 1))) goto L_8C03BE40;
    goto L_8C03BEFC;
    L_8C03BE40:;
    if ((v0_4 == 0)) goto L_8C03BE48;
    v0_5 = (0x3);
    L_8C03BEFE:;
    return v0_5;
    L_8C03BE48:;
    v0_4 = *(int *)((v0_2 + 0x18));
    v0_5 = (v0_4);
    if ((v0_4 == 1)) goto L_8C03BE56;
    if (!((v0_5 == 2))) goto L_8C03BEFC;
    v0_4 = (int)(FUN_8c0b304c((*(int *)((v0_2 + 0x10))), ((((struct o370_int *)(v0_0))->v)))) < 0;
    if (v0_4) goto L_8C03BEFC;
    v0_2 = (int)(FUN_8c0b304c((*(int *)((v0_2 + 0x10))), v0_3)) > 0;
    if (v0_2) goto L_8C03BEFC;
    (((struct o368_uint *)(v0_0))->v) = (((((struct o368_int *)(v0_0))->v)) + 0x1);
    (((struct o378_uint *)(v0_0))->v) = 0x0;
    FUN_8c03c3ac(v0_0, v0_1);
    if (((int)((((struct o368_int *)(v0_0))->v)) < (int)(*(int *)((v0_1 + 0xC))))) goto L_8C03BEFC;
    v0_5 = (0x2);
    goto L_8C03BEFE;
    L_8C03BEFC:;
    v0_5 = (0x1);
    goto L_8C03BEFE;
    L_8C03BE56:;
    v0_4 = (int)(FUN_8c0b304c((*(int *)((v0_2 + 0x10))), ((((struct o370_int *)(v0_0))->v)))) > 0;
    if (v0_4) goto L_8C03BEFC;
    v0_2 = (int)(FUN_8c0b304c((*(int *)((v0_2 + 0x10))), v0_3)) < 0;
    if (v0_2) goto L_8C03BEFC;
    (((struct o368_uint *)(v0_0))->v) = (((((struct o368_int *)(v0_0))->v)) + 0x1);
    (((struct o378_uint *)(v0_0))->v) = 0x0;
    FUN_8c03c3ac(v0_0, v0_1);
    if (((int)((((struct o368_int *)(v0_0))->v)) < (int)(*(int *)((v0_1 + 0xC))))) goto L_8C03BEFC;
    v0_5 = (0x2);
    goto L_8C03BEFE;
    L_8C03BCA8:;
    v0_5 = (int)(FUN_8c0b304c((*(int *)((v0_2 + 0x0))), v0_3)) <= 0;
    if (v0_5) goto L_8C03BCE2;
    v0_5 = (int)(FUN_8c0b304c((*(int *)((v0_2 + 0x4))), v0_3)) >= 0;
    if (v0_5) goto L_8C03BCE2;
    w0_2 = (0.100000001f);
    if ((!(w0_0 > 0.100000001f))) goto L_8C03BCE2;
    w0_3 = (((struct o374_float *)(v0_0))->v);
    w0_1 = (w0_3);
    if ((w0_3 > w0_2)) goto L_8C03BCE2;
    if ((((((struct o368_int *)(v0_0))->v)) != 0)) goto L_8C03BCE2;
    (((struct o36C_uint *)(v0_0))->v) = 0x32;
    L_8C03BCE2:;
    if (((*(int *)((v0_2 + 0x18))) != 0)) goto L_8C03BD80;
    w0_2 = (0.800000012f);
    if ((w0_0 > 0.800000012f)) goto L_8C03BCF4;
    goto L_8C03BEFC;
    L_8C03BCF4:;
    w0_0 = (((struct o374_float *)(v0_0))->v);
    w0_1 = (w0_0);
    if ((!(w0_0 > w0_2))) goto L_8C03BD04;
    goto L_8C03BEFC;
    L_8C03BD04:;
    v0_3 = (int)(FUN_8c0b304c((*(int *)((v0_2 + 0x0))), ((((struct o370_int *)(v0_0))->v)))) > 0;
    if (v0_3) goto L_8C03BD16;
    goto L_8C03BEFC;
    L_8C03BD16:;
    v0_2 = (int)(FUN_8c0b304c((*(int *)((v0_2 + 0x4))), ((((struct o370_int *)(v0_0))->v)))) < 0;
    if (v0_2) goto L_8C03BD28;
    goto L_8C03BEFC;
    L_8C03BD28:;
    FUN_8c03bf10(v0_0);
    (((struct o368_uint *)(v0_0))->v) = (((((struct o368_int *)(v0_0))->v)) + 0x1);
    (((struct o378_uint *)(v0_0))->v) = 0x0;
    FUN_8c03c3ac(v0_0, v0_1);
    if (((int)((((struct o368_int *)(v0_0))->v)) >= (int)(*(int *)((v0_1 + 0xC))))) goto L_8C03BD52;
    goto L_8C03BEFC;
    L_8C03BD52:;
    v0_5 = (0x2);
    goto L_8C03BEFE;
    L_8C03BD80:;
    v0_5 = (int)(FUN_8c0b304c((*(int *)((v0_2 + 0x0))), ((((struct o370_int *)(v0_0))->v)))) <= 0;
    if (v0_5) goto L_8C03BE3C;
    v0_5 = (int)(FUN_8c0b304c((*(int *)((v0_2 + 0x4))), ((((struct o370_int *)(v0_0))->v)))) >= 0;
    if (v0_5) goto L_8C03BE3C;
    w0_1 = (0.100000001f);
    if ((!(w0_0 > 0.100000001f))) goto L_8C03BE3C;
    v0_6 = *(int *)((v0_2 + 0x18));
    v0_5 = (v0_6);
    if ((v0_6 == 1)) goto L_8C03BDC0;
    if (!((v0_5 == 2))) goto L_8C03BE38;
    v0_5 = (int)(FUN_8c0b304c((*(int *)((v0_2 + 0x8))), ((((struct o370_int *)(v0_0))->v)))) < 0;
    if (v0_5) goto L_8C03BE34;
    v0_5 = (int)(FUN_8c0b304c((*(int *)((v0_2 + 0x8))), v0_3)) > 0;
    if (v0_5) goto L_8C03BE34;
    FUN_8c03bf10(v0_0);
    (((struct o378_uint *)(v0_0))->v) = 0x1;
    goto L_8C03BE40;
    L_8C03BE38:;
    goto L_8C03BE38;
    L_8C03BE34:;
    v0_5 = (0x0);
    goto L_8C03BEFE;
    L_8C03BDC0:;
    v0_5 = (int)(FUN_8c0b304c((*(int *)((v0_2 + 0x8))), ((((struct o370_int *)(v0_0))->v)))) > 0;
    if (v0_5) goto L_8C03BDF8;
    v0_5 = (int)(FUN_8c0b304c((*(int *)((v0_2 + 0x8))), v0_3)) < 0;
    if (v0_5) goto L_8C03BDF8;
    FUN_8c03bf10(v0_0);
    (((struct o378_uint *)(v0_0))->v) = 0x1;
    goto L_8C03BE40;
    L_8C03BDF8:;
    v0_5 = (0x0);
    goto L_8C03BEFE;
    L_8C03BE3C:;
    v0_5 = (0x0);
    goto L_8C03BEFE;
    L_8C03BC68:;
    v0_5 = (int)(FUN_8c0b304c(((((struct o370_int *)(v0_0))->v)), v0_3)) <= 0;
    if (v0_5) goto L_8C03BC78;
    v0_4 = (0x1);
    goto L_8C03BC78;
    L_8C03BC4C:;
    v0_5 = (int)(FUN_8c0b304c(((((struct o370_int *)(v0_0))->v)), v0_3)) >= 0;
    if (v0_5) goto L_8C03BC78;
    v0_4 = (0x1);
    goto L_8C03BC78;
}
