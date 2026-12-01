/* Straight-line functions with calls and guards (batch gen_kj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o100_float { char p[0x100]; float v; };
struct o100_int { char p[0x100]; int v; };
struct o100_uint { char p[0x100]; unsigned int v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o110_float { char p[0x110]; float v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o114_int { char p[0x114]; int v; };
struct o114_uint { char p[0x114]; unsigned int v; };
struct o118_float { char p[0x118]; float v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o124_float { char p[0x124]; float v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o130_int { char p[0x130]; int v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o134_uint { char p[0x134]; unsigned int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_float { char p[0x13C]; float v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o140_float { char p[0x140]; float v; };
struct o140_int { char p[0x140]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o150_float { char p[0x150]; float v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o154_float { char p[0x154]; float v; };
struct o158_int { char p[0x158]; int v; };
struct o15C_float { char p[0x15C]; float v; };
struct o160_int { char p[0x160]; int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o164_float { char p[0x164]; float v; };
struct o164_uint { char p[0x164]; unsigned int v; };
struct o168_float { char p[0x168]; float v; };
struct o168_int { char p[0x168]; int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o170_int { char p[0x170]; int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o1AC_int { char p[0x1AC]; int v; };
struct o1AC_uint { char p[0x1AC]; unsigned int v; };
struct o1B0_int { char p[0x1B0]; int v; };
struct o1B0_uint { char p[0x1B0]; unsigned int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1B8_int { char p[0x1B8]; int v; };
struct o1C0_int { char p[0x1C0]; int v; };
struct o1C4_int { char p[0x1C4]; int v; };
struct o1C8_float { char p[0x1C8]; float v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_float { char p[0x1CC]; float v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1D0_uint { char p[0x1D0]; unsigned int v; };
struct o1D4_int { char p[0x1D4]; int v; };
struct o1D4_uint { char p[0x1D4]; unsigned int v; };
struct o1D8_int { char p[0x1D8]; int v; };
struct o1DC_int { char p[0x1DC]; int v; };
struct o1E0_int { char p[0x1E0]; int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1E8_float { char p[0x1E8]; float v; };
struct o1EC_float { char p[0x1EC]; float v; };
struct o1F0_float { char p[0x1F0]; float v; };
struct o1F8_float { char p[0x1F8]; float v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o20_ushort { char p[0x20]; unsigned short v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_int { char p[0x204]; int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o20C_float { char p[0x20C]; float v; };
struct o224_int { char p[0x224]; int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o24C_int { char p[0x24C]; int v; };
struct o24C_uint { char p[0x24C]; unsigned int v; };
struct o254_int { char p[0x254]; int v; };
struct o26C_uint { char p[0x26C]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o4E0_uint { char p[0x4E0]; unsigned int v; };
struct o4E4_uint { char p[0x4E4]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o5C4_int { char p[0x5C4]; int v; };
struct o5C4_uint { char p[0x5C4]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6F4_int { char p[0x6F4]; int v; };
struct o6F4_uint { char p[0x6F4]; unsigned int v; };
struct o70_uchar { char p[0x70]; unsigned char v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o73_uchar { char p[0x73]; unsigned char v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o78_ushort { char p[0x78]; unsigned short v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uchar { char p[0x98]; unsigned char v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_float { char p[0xC8]; float v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oDC_ushort { char p[0xDC]; unsigned short v; };
struct oDE_short { char p[0xDE]; short v; };
struct oDE_ushort { char p[0xDE]; unsigned short v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE2_ushort { char p[0xE2]; unsigned short v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_float { char p[0xE8]; float v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_float { char p[0xF4]; float v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_float { char p[0xFC]; float v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int ADXCRS_Lock(void);
int ADXCRS_Unlock(void);
int ADXT_Stop(int, int, int, int);
int EnemyLibCalcAngle(int, int, int);
int FUN_8c01bb54(int, int);
float FUN_8c0208f8(int, int);
int FUN_8c027888(int, int);
int FUN_8c02ec44(void);
int FUN_8c03027c(int);
int FUN_8c030c1c(int);
int FUN_8c0319b8(void);
int FUN_8c031cb4(void);
int FUN_8c03dd5c(void);
int FUN_8c03fde0(int, int, int);
int FUN_8c0422e0(void);
int FUN_8c048564(int);
int FUN_8c052a68(int);
int FUN_8c052acc(int, int);
int FUN_8c052dbc(int);
int FUN_8c059910(int);
int FUN_8c059a04(int);
int FUN_8c05b4f4(int);
int FUN_8c05d14c(int);
int FUN_8c05d350(int);
int FUN_8c05ddd8(void);
int FUN_8c06c248(int, int);
int FUN_8c06dbb0(void);
float FUN_8c06ddbc(int, float);
int FUN_8c06df7c(int, float, float, float);
int FUN_8c06e37c(int, int, int, float);
int FUN_8c06e60c(int, int, int);
int FUN_8c070190(int, int);
int FUN_8c074bc4(int);
int FUN_8c075130(int);
int FUN_8c077640(int);
int FUN_8c07d66c(int);
int FUN_8c07d730(int);
int FUN_8c082e20(int);
int FUN_8c084a80(int, int);
int FUN_8c08dffc(int, int);
int FUN_8c09643c(int, int, int);
int FUN_8c09659c(void);
int FUN_8c0965a0(int, int, int);
int FUN_8c0a3b14(int);
int FUN_8c0a8bdc(int);
int FUN_8c0a96a8(int);
int FUN_8c0a97b8(int);
int FUN_8c0b408c(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0b9804(int, int, int, float);
int FUN_8c0b9c24(int, int, int, int, float);
int FUN_8c0badc4(int);
int FUN_8c0bafc8(int, int, int, int);
extern int FUN_8c0be07c();
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0be858(int, int, int, float, float, float);
int FUN_8c0c32b8(int, float, float, float, float, float, float, float, float);
int FUN_8c0c3720(void);
int FUN_8c0c42f8(void);
int FUN_8c0c45cc(void);
int FUN_8c0c4838(void);
int FUN_8c0c4a40(void);
int FUN_8c0c54f0(int);
int FUN_8c0c5844(int, int);
int FUN_8c0c7b00(int, int, int);
int FUN_8c0c7b20(int, int, int, int);
int FUN_8c0c7b54(int, int, int);
int FUN_8c0db948(int);
int FUN_8c0dfa88(void);
int FUN_8c0e1688(int);
int FUN_8c0e16ec(int, int, int);
int FUN_8c0e6570(int, int, int, int);
int FUN_8c0e6e64(int);
int FUN_8c0f0940(int, int);
int FUN_8c0fb758(int);
int FUN_8c1045cc(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c29b3d4(int, int);
int FUN_8c29b3e8(int);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_prefetch(void *);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int asmEnemyLibAngleSupple(int, int, int);
int check_valid(int);
#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}
int jtCalcPoint(int, int);
int jtZeroMemory(int, int);
int kmfGetInternalSystemMetrics(int);
int memcpy(int, int, int);
int njControl3D(int);
int njGetMatrix(int, int);
int njSetBackColor(int, int, int);
int njSetTexture(int);
int njTranslateEx(int);
int njUnitMatrix(int);
int rand(void);
int strncpy(int, int, int);
int syFree(int);
int syMalloc(int);
int thunk_FUN_8c03de18(int);
int vStopPuru2Pack(void);
int FUN_8c07c440(int a4);
int FUN_8c08d254(int a4);
int FUN_8c0a5fdc(int a4, int a5);
int FUN_8c077ab4(int a4, int a5, int a6, int a7);
int FUN_8c032474(int a4, int a5);
int FUN_8c27f284(int a4);
float FUN_8c0ae910(int a4);
int FUN_8c08554c(int a4);
int FUN_8c081c2c(int a4);
int FUN_8c0785ec(int a4);
float FUN_8c081b10(int a4);
int FUN_8c07a3cc(int a4);
int FUN_8c0be194(int a4, int a5);
float FUN_8c0a5920(int a4);
int FUN_8c0afbc8(int a4);
int FUN_8c0fe2cc(int a4, int a5);
int FUN_8c07e084(int a4);
float FUN_8c07740c(int a4);
float FUN_8c0a1610(int a4);
float FUN_8c0fac14(int a4, int a5, int a6);
int FUN_8c2704ec(int a4);
int FUN_8c2701c4(int a4);
int FUN_8c01d444(int a4);
int FUN_8c07b8c0(int a4, int a5);
int FUN_8c08338c(int a4, int a5);
int FUN_8c06d444(int a4);
int FUN_8c0fb3c0(int a4, int a5);
int FUN_8c07a010(int a4);
int FUN_8c0a7580(int a4);
int FUN_8c0fa154(int a4);
int FUN_8c29c3de(int a4, int a5, int a6, int a7);
int FUN_8c076ed4(int a4);
int FUN_8c031d64(int a4, int a5, int a6, int a7);
int FUN_8c0cb7a2(int a4, int a5);
int FUN_8c02fcc0(int a4);
int FUN_8c06d3c4(int a4);
int FUN_8c0e64a0(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int syIntAdrChk_finish(int a4, int a5);
int FUN_8c029088(int a4, int a5);
int FUN_8c0cb750(int a4, int a5);
int FUN_8c0a2f08(int a4);
float FUN_8c087798(int a4);
int FUN_8c07d0a8(int a4);

int FUN_8c07c440(int a4)
{
    register int t6;
    register int t0;
    register int t2;
    register int t4;
    register int t1;
    register int t3;
    register int t5;

    t0 = (FUN_8c06dbb0());
    t1 = _jtActionSet(a4, 0x8C071460, 0x0, 0x8C071408, 0x8C071438, 0xC8, t0, 0x0);
    t0 = (FUN_8c06dbb0());
    t2 = _jtActionSet(a4, 0x8C0743C8, 0x0, 0x8C0743A0, 0x8C0743BC, 0x8C, t0, 0x0);
    (((struct o6C_uint *)(t1))->v) = a4;
    (((struct o7C_uint *)(t1))->v) = 0x8C1B992C;
    (((struct o6C_uint *)(t2))->v) = a4;
    (((struct o80_uint *)(t2))->v) = 0x8C1B998C;
    (((struct o94_uint *)(a4))->v) = (*(int *)((0x8C1B984C + (((((struct oBC_int *)(a4))->v)) << 2))));
    (((struct oE8_uint *)(a4))->v) = 0x0;
    t0 = *(int *)((0x8C1B9914 + (((((struct oBC_int *)(a4))->v)) << 2)));
    FUN_8c27a9f8();
    njUnitMatrix(0x0);
    njTranslateEx((a4 + 0x6C));
    FUN_8c1045cc((((((struct o7C_int *)(a4))->v)) + 0x8000));
    t2 = 0x0;
    t3 = t0;
    t0 = 0x0;
    t4 = 0x0;
    for (;;) {
        if ((unsigned int)((((struct oBC_int *)(a4))->v)) <= (unsigned int)t4) {
            break;
        }
        t5 = (FUN_8c06dbb0());
        t6 = (_jtActionSet(a4, 0x8C077838, 0x8C077AB4, 0x8C07C7C8, 0x8C077738, 0x270, t5, 0x0));
        (((struct o24C_uint *)(t6))->v) = t1;
        (((struct o26C_uint *)(t6))->v) = 0x8C1B998C;
        (((struct oC8_uint *)(t6))->v) = 0x0;
        if (t4 == 0) {
            (((struct oE8_uint *)(a4))->v) = (t6 + 0x6C);
        }
        if (t0 != 0) {
            (((struct o5C_uint *)(t0))->v) = (t6 + 0x6C);
        }
        t6 = (t6 + 0x6C);
        (((struct o40_uint *)(t6))->v) = t4;
        t0 = t6;
        jtCalcPoint((((((struct o94_int *)(a4))->v)) + t2), (t6 + 0x44));
        FUN_8c27a488((t6 + 0xC), (a4 + 0x78), 0xC);
        t5 = t3;
        t3 = (t3 + 0xC);
        jtCalcPoint(t5, t6);
        t2 = (t2 + 0xC);
        t4 = (t4 + 0x1);
    }
    return (FUN_8c27a8a0());
}

int FUN_8c08d254(int a4)
{
    register int t2;
    register int t5;
    register float u0;
    register int t0;
    register int t3;
    register int t1;
    register int t4;

    t0 = (FUN_8c06dbb0());
    t1 = _jtActionSet(a4, 0x8C08BC8C, 0x0, 0x8C08BC34, 0x8C08BC64, 0xC8, t0, 0x0);
    (((struct o6C_uint *)(t1))->v) = a4;
    (((struct o7C_uint *)(t1))->v) = 0x8C1BB21C;
    (((struct oBC_uint *)(a4))->v) = 0x1;
    (((struct o94_uint *)(a4))->v) = (*(int *)((0x8C1BB214 + (((((struct oBC_int *)(a4))->v)) << 2))));
    (((struct oE8_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8();
    njUnitMatrix(0x0);
    njTranslateEx((a4 + 0x6C));
    FUN_8c1045cc((((((struct o7C_int *)(a4))->v)) + 0x8000));
    t0 = 0x0;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        if ((unsigned int)((((struct oBC_int *)(a4))->v)) <= (unsigned int)t3) {
            break;
        }
        t4 = (FUN_8c06dbb0());
        t5 = (_jtActionSet(a4, 0x8C077838, 0x8C077AB4, 0x8C08D560, 0x8C08D750, 0x280, t4, 0x0));
        (((struct o24C_uint *)(t5))->v) = t1;
        (((struct oC8_uint *)(t5))->v) = 0x0;
        if (t3 == 0) {
            (((struct oE8_uint *)(a4))->v) = (t5 + 0x6C);
        }
        if (t2 != 0) {
            (((struct o5C_uint *)(t2))->v) = (t5 + 0x6C);
        }
        t2 = t5;
        t2 = (t2 + 0x6C);
        (((struct o40_uint *)(t2))->v) = t3;
        jtCalcPoint((((((struct o94_int *)(a4))->v)) + t0), t2);
        u0 = *(float *)((t2 + 0x0));
        (((struct oD4_float *)(t5))->v) = u0;
        (((struct o44_float *)(t2))->v) = u0;
        u0 = (((struct o4_float *)(t2))->v);
        (((struct oD8_float *)(t5))->v) = u0;
        (((struct o48_float *)(t2))->v) = u0;
        t5 = (t5 + 0xDC);
        u0 = (((struct o8_float *)(t2))->v);
        *(float *)((t5 + 0x0)) = u0;
        (((struct o4C_float *)(t2))->v) = u0;
        FUN_8c27a488((t2 + 0xC), (a4 + 0x78), 0xC);
        t0 = (t0 + 0xC);
        t3 = (t3 + 0x1);
    }
    return (FUN_8c27a8a0());
}

int FUN_8c0a5fdc(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t0;
    register int t3;
    register int t4;

    FUN_8c0c7b00(0x8C1B7A1C, a4, a5);
    FUN_8c0c7b00(0x8C1B7A20, a4, a5);
    FUN_8c0c7b00(0x8C1B7A34, a4, a5);
    t0 = 0x0;
    t1 = 0x8C1B7A38;
    t2 = 0x0;
    for (;;) {
        if ((*(int *)((t0 + 0x8C1B7A38))) == 0) {
            break;
        }
        FUN_8c0c7b20(((((struct o0_int *)0x8C1B7A1C)->v)), t1, a4, a5);
        t1 = (t1 + 0x4);
        t0 = (t0 + 0x4);
        t2 = (t2 + 0x1);
    }
    FUN_8c0c7b00(0x8C1B7A24, a4, a5);
    FUN_8c0c7b00(0x8C1B7A28, a4, a5);
    t0 = 0x0;
    t1 = 0x8C1B7A58;
    t2 = 0x0;
    for (;;) {
        if ((*(int *)((t2 + 0x8C1B7A58))) == 0) {
            break;
        }
        FUN_8c0c7b20(((((struct o8_int *)0x8C1B7A1C)->v)), t1, a4, a5);
        t1 = (t1 + 0x4);
        t2 = (t2 + 0x4);
        t0 = (t0 + 0x1);
    }
    FUN_8c0c7b54(0x8C1B7A64, a4, a5);
    FUN_8c0c7b54(0x8C1B7A68, a4, a5);
    FUN_8c0c7b00(0x8C1B7A70, a4, a5);
    FUN_8c0c7b20(((((struct o0_int *)0x8C1B7A70)->v)), 0x8C1B7A74, a4, a5);
    FUN_8c0c7b00(0x8C1B7A80, a4, a5);
    FUN_8c0c7b20(((((struct o10_int *)0x8C1B7A70)->v)), 0x8C1B7A88, a4, a5);
    FUN_8c0c7b00(0x8C1B7A84, a4, a5);
    FUN_8c0c7b20(((((struct o14_int *)0x8C1B7A70)->v)), 0x8C1B7A8C, a4, a5);
    t0 = 0x0;
    t1 = 0x8C1B7A94;
    t2 = 0x8C1B7AB8;
    t3 = 0x0;
    for (;;) {
        t4 = *(int *)((t3 + 0x8C1B7A94));
        if (t4 == 0) {
            break;
        }
        FUN_8c0c7b00(t1, a4, a5);
        FUN_8c0c7b20((*(int *)((t3 + 0x8C1B7A94))), t2, a4, a5);
        t1 = (t1 + 0x4);
        t2 = (t2 + 0x4);
        t3 = (t3 + 0x4);
        t0 = (t0 + 0x1);
    }
    return t4;
}

int FUN_8c077ab4(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t0;
    register int t3;
    register int t4;
    register int t5;

    t0 = 0x120;
    if ((((((struct oA8_int *)(a4))->v)) & 0x120) != 0) {
    } else {
        t0 = (((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v);
        t2 = FUN_8c06df7c(((((struct oBC_int *)(a4))->v)), ((((struct o38_float *)(t0))->v)), ((((struct o3C_float *)(t0))->v)), ((((struct o40_float *)(t0))->v)));
        if (t2 == 0) {
            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x40000);
            return 0xA8;
        } else {
            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFBFFFF);
            if (t2 == 1) {
                t3 = (((struct o1B4_int *)(a4))->v);
                FUN_8c0badc4(((*(int *)0x8C2C72EC) - ((((struct o7C_int *)(a4))->v))));
                FUN_8c0b93c4(((((struct o1C4_int *)(a4))->v)), ((((struct o1D8_int *)(a4))->v)), 0x6, 0.0f);
                t4 = t3;
                t3 = 0x0;
            } else {
                if (t2 == 2) {
                    t2 = (((struct o1B8_int *)(a4))->v);
                    FUN_8c0badc4(((*(int *)0x8C2C72EC) - ((((struct o7C_int *)(a4))->v))));
                    FUN_8c0b93c4(((((struct o1C4_int *)(a4))->v)), ((((struct o1D8_int *)(a4))->v)), 0x6, 0.0f);
                    t5 = t2;
                    t2 = 0x0;
                } else {
                    t5 = ((((struct o1B8_int *)(a4))->v));
                    t2 = 0x1;
                }
                t4 = t5;
                t3 = t2;
            }
            t2 = (((struct o254_int *)(a4))->v);
            if (t2 != 0) {
                t5 = ((int (*)(int, int, int, int))(t2))(a4, a5, a6, a7);
            }
            njSetTexture(((((struct o1B0_int *)(a4))->v)));
            if (((((struct o1E0_int *)(a4))->v)) != 0) {
                FUN_8c0b9c24(t4, ((((struct o1D8_int *)(a4))->v)), t3, ((((struct o158_int *)(a4))->v)), 0.0f);
                njSetTexture((*(int *)0x8C1B7D98));
                t2 = (FUN_8c06e37c(((((struct o1C0_int *)(a4))->v)), ((((struct o1E0_int *)(a4))->v)), (*(int *)(((*(int *)((((((struct o158_int *)(a4))->v)) + 0x0))) + 0x8))), ((((struct o1F0_float *)(a4))->v))));
            } else {
                t2 = (FUN_8c0bafc8(t4, ((((struct o1D8_int *)(a4))->v)), 0x0, t3));
            }
            return t2;
        }
    }
    return t0;
}

int FUN_8c032474(int a4, int a5)
{
    register int t2;
    register int t4;
    register int t3;
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x62);
    FUN_8c0965a0(t0, a4, a5);
    FUN_8c08dffc(a4, a5);
    FUN_8c0e16ec(t0, a4, a5);
    t0 = 0x20;
    if ((unsigned int)a4 <= (unsigned int)0x20) {
        t1 = 0xE;
        if ((unsigned int)a4 >= (unsigned int)0xE) {
            switch (((a4 - 0xE) << 2)) {
                case 0:
                case 4:
                case 8:
                case 12:
                case 16:
                case 20:
                case 24:
                case 28:
                {
                    t2 = 0x10000;
                    if ((a5 & 0x10000) == 0) {
                        t2 = (FUN_8c03027c(0xB));
                    }
                    t3 = t2;
                }
                    break;
                case 32:
                case 52:
                case 56:
                {
                    t2 = FUN_8c0422e0();
                    t4 = t2;
                    if (t2 == 10) {
                        t2 = 0x10000;
                        if ((a5 & 0x10000) != 0) {
                            t2 = (FUN_8c03027c(0xB));
                        }
                        t4 = t2;
                    }
                    t3 = t4;
                }
                    break;
                case 36:
                case 40:
                case 44:
                case 48:
                case 60:
                case 64:
                {
                    t2 = FUN_8c0422e0();
                    t4 = t2;
                    if (t2 == 10) {
                        t2 = 0x10000;
                        if ((a5 & 0x10000) == 0) {
                            t2 = (FUN_8c03027c(0xB));
                        }
                        t4 = t2;
                    }
                    t3 = t4;
                }
                    break;
                case 68:
                {
                    t2 = FUN_8c0422e0();
                    t4 = t2;
                    if (t2 == 11) {
                        t2 = 0x10000;
                        if ((a5 & 0x10000) != 0) {
                            t2 = (FUN_8c03027c(0xB));
                        }
                        t4 = t2;
                    }
                    t3 = t4;
                }
                    break;
                default:
                {
                    t2 = FUN_8c0422e0();
                    t4 = t2;
                    if (t2 == 11) {
                        t2 = 0x10000;
                        if ((a5 & 0x10000) == 0) {
                            t2 = (FUN_8c03027c(0xB));
                        }
                        t4 = t2;
                    }
                    t3 = t4;
                }
                    break;
            }
            t1 = t3;
        }
        return t1;
    }
    return t0;
}

int FUN_8c27f284(int a4)
{
    int stk[50];
    register float u12;
    register float u23;
    register int t9;
    register int t20;
    register int t2;
    register float u18;
    register float u29;
    register int t46;
    register int t47;

    kmfGetInternalSystemMetrics(((int)stk + 0));
    *(unsigned int *)((a4 + 0x0)) = (*(int *)(((int)stk + 12)));
    t2 = *(int *)(((int)stk + 20));
    *(unsigned int *)((a4 + 0x4)) = t2;
    if ((unsigned int)(*(int *)((a4 + 0x8))) < (unsigned int)t2) {
        *(unsigned int *)((a4 + 0x8)) = (*(int *)(((int)stk + 20)));
    }
    FUN_8c27a488((a4 + 0xC), (0x80 + ((int)stk + 0)), 0x14);
    FUN_8c27a488((a4 + 0x20), (0x94 + ((int)stk + 0)), 0x14);
    t9 = *(int *)(((int)stk + 168));
    u12 = (float)t9;
    if ((int)t9 < 0) {
        u12 = ((float)t9 + 4.2949673e+09f);
    }
    u18 = (u12 * 1.27999997f);
    if ((u12 * 1.27999997f) > 2.14748365e+09f) {
        u18 = (((u12 * 1.27999997f)) + -4.2949673e+09f);
    }
    *(unsigned int *)((a4 + 0x34)) = (int)u18;
    t20 = *(int *)(((int)stk + 172));
    u23 = (float)t20;
    if ((int)t20 < 0) {
        u23 = ((float)t20 + 4.2949673e+09f);
    }
    u29 = (u23 * 1.27999997f);
    if ((u23 * 1.27999997f) > 2.14748365e+09f) {
        u29 = (((u23 * 1.27999997f)) + -4.2949673e+09f);
    }
    *(unsigned int *)((a4 + 0x38)) = (int)u29;
    (((struct o0_uint *)0x8C330024)->v) = ((*(int *)(((int)stk + 48))) | 0xA5000000);
    (((struct o4_uint *)0x8C330024)->v) = (0xA5000000 | (*(int *)(((int)stk + 52))));
    *(unsigned int *)((a4 + 0x3C)) = ((*(int *)(((*(int *)0x8C3304CC) + 0x0))) - ((((struct o0_int *)0x8C32FDE4)->v)));
    (((struct o40_uint *)(a4))->v) = ((*(int *)(((*(int *)0x8C3304CC) + 0x4))) - ((((struct o4_int *)0x8C32FDE4)->v)));
    (((struct o44_uint *)(a4))->v) = ((*(int *)(((*(int *)0x8C3304CC) + 0x8))) - ((((struct o8_int *)0x8C32FDE4)->v)));
    (((struct o48_uint *)(a4))->v) = ((*(int *)(((*(int *)0x8C3304CC) + 0xC))) - ((((struct oC_int *)0x8C32FDE4)->v)));
    t46 = (((struct o10_int *)0x8C32FDE4)->v);
    t47 = *(int *)(((*(int *)0x8C3304CC) + 0x10));
    (((struct o4C_uint *)(a4))->v) = (t47 - t46);
    return (t47 - t46);
}

float FUN_8c0ae910(int a4)
{
    register int t0;
    register float u1;
    register float u0;
    register int t1;
    register float u2;

    t0 = (((struct o98_int *)(a4))->v);
    if (((unsigned int)t0 <= (unsigned int)0xA) && ((unsigned int)t0 >= (unsigned int)0x2)) {
        switch (((t0 - 0x2) << 2)) {
            case 0:
            case 12:
            case 16:
            case 20:
            case 24:
            case 28:
            case 32:
            {
                t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
                u0 = (((struct o84_float *)(t0))->v);
                if (u0 != 0.0f) {
                    (((struct o84_float *)(t0))->v) = (u0 - (*(float *)0x8C1CB1A4));
                    t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
                    u0 = (((struct o84_float *)(t0))->v);
                    if (0.0f > u0) {
                        (((struct o84_float *)(t0))->v) = 0.0f;
                    }
                    u1 = u0;
                }
                t0 = (((struct o6C_int *)(a4))->v);
                t1 = (((struct o6C_int *)(t0))->v);
                u0 = u1;
                if ((((((struct oD0_int *)(t1))->v)) & 0x80) == 0) {
                    u1 = (((struct o84_float *)(t1))->v);
                    u2 = u1;
                    if (u1 == 0.0f) {
                        u1 = (((struct o88_float *)(t1))->v);
                        if (u1 == 0.0f) {
                            (((struct oCC_uint *)(t0))->v) = 0x0;
                        }
                        u2 = u1;
                    }
                    u0 = u2;
                }
                u1 = u0;
            }
                break;
            default:
            {
                if ((((((struct oD0_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v)) & 0x100000) == 0) {
                    (((struct o98_uint *)(a4))->v) = 0x2;
                }
                t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
                (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x110000);
                (((struct oCC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x8C0AD1EC;
            }
                break;
        }
        u0 = u1;
    } else {
        if ((((((struct oD0_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v)) & 0x100000) == 0) {
            (((struct o98_uint *)(a4))->v) = 0x2;
        }
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x110000);
        (((struct oCC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x8C0AD1EC;
    }
    t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    u1 = u0;
    if ((((((struct oD0_int *)(t0))->v)) & 0x200) != 0) {
        (((struct o84_float *)(t0))->v) = 3.0f;
        u1 = 3.0f;
    }
    return u1;
}

int FUN_8c08554c(int a4)
{
    register int t22;
    register int t30;
    int t23;

    FUN_8c0f0940((((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0x5);
    if (((((struct o90_int *)(a4))->v)) == 0) {
        (((struct oD4_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B79D0)->v));
        (((struct oE8_float *)(a4))->v) = 0.0f;
        (((struct oDC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B79D0)->v));
        (((struct oA4_uint *)(a4))->v) = (FUN_8c084a80(a4, (a4 + 0xF4)));
        (((struct oAC_uint *)(a4))->v) = ((((struct oA0_int *)(((((struct o6C_int *)(a4))->v))))->v));
        (((struct oD0_uint *)(a4))->v) = ((((struct o2C_int *)0x8C1B79D0)->v));
        (((struct oE4_uint *)(a4))->v) = ((((struct o3C_int *)0x8C1B79D0)->v));
        (((struct oFC_float *)(a4))->v) = 0.0f;
        (((struct o90_uint *)(a4))->v) = (((((struct o90_int *)(a4))->v)) + 0x1);
        return 0x90;
    } else {
        if (((((struct o128_int *)(a4))->v)) == 0) {
            (((struct o128_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xC0002));
        }
        t22 = FUN_8c0be858(((((struct oD4_int *)(a4))->v)), (a4 + 0xE8), 0x1, 1.0f, 0.0f, ((((struct oF4_float *)(a4))->v)));
        if ((t22 != 0) && (t23 = (((struct oAC_int *)(a4))->v), t23 == 9)) {
            (((struct o84_uint *)(a4))->v) = 0x7;
        }
        FUN_8c0be7d8(((((struct oDC_int *)(a4))->v)), (a4 + 0xF0), 0x0, 1.0f);
        return (FUN_8c0be7d8(((((struct oE4_int *)(a4))->v)), (a4 + 0xFC), 0x0, 1.0f));
    }
    return t30;
}

int FUN_8c081c2c(int a4)
{
    register int t1;
    register int t0;
    register float u0;

    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE8_uint *)(a4))->v) = ((((struct o14_int *)0x8C1B78E8)->v));
        (((struct o100_float *)(a4))->v) = 0.0f;
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x100000);
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        return 0xA4;
    } else {
        t1 = FUN_8c0be7d8(((((struct oE8_int *)(a4))->v)), (a4 + 0x100), 0x1, 1.0f);
        if (t1 != 0) {
            t1 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
            (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x80000);
        }
        u0 = (((struct o100_float *)(a4))->v);
        if ((u0 == 0.0f) || (u0 == 9.0f)) {
            t1 = (((struct o148_int *)(a4))->v);
            if (t1 != 0) {
                FUN_8c0b408c(t1);
            }
            (((struct o148_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xB0004));
            if (((((struct o100_float *)(a4))->v)) == 9.0f) {
                (((struct oD0_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B78E8)->v));
                (((struct oD4_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B78E8)->v));
                (((struct oCC_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B78E8)->v));
                (((struct oFC_uint *)(a4))->v) = (*(int *)0x8C1B798C);
                (((struct o118_float *)(a4))->v) = -1.0f;
            }
        }
        return (FUN_8c082e20(a4));
    }
    return t0;
}

int FUN_8c0785ec(int a4)
{
    register int t0;
    register float u0;
    register int t1;

    u0 = (((struct o84_float *)(a4))->v);
    if (u0 != 0.0f) {
        (((struct oD4_float *)(a4))->v) = (((((((struct o15C_float *)(a4))->v)) * u0)) + ((((struct oD4_float *)(a4))->v)));
        (((struct oD8_float *)(a4))->v) = (((((struct oD8_float *)(a4))->v)) + ((((struct oF0_float *)(a4))->v)));
        (((struct oDC_float *)(a4))->v) = (((((((struct o164_float *)(a4))->v)) * ((((struct o84_float *)(a4))->v)))) + ((((struct oDC_float *)(a4))->v)));
        (((struct o7C_uint *)(a4))->v) = (((((struct oEC_int *)(a4))->v)) + 0x8000);
        EnemyLibCalcAngle((a4 + 0x78), (a4 + 0x15C), 0x38E);
        (((struct o7C_uint *)(a4))->v) = (((((struct o7C_int *)(a4))->v)) - 0x8000);
        (((struct oEC_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
        (((struct o84_float *)(a4))->v) = (((((struct o84_float *)(a4))->v)) - 0.13333334f);
        if (0.0f > ((((struct o84_float *)(a4))->v))) {
            (((struct o84_float *)(a4))->v) = 0.0f;
        }
    }
    t0 = (((struct o204_int *)(a4))->v);
    t1 = t0;
    if (t0 != 14) {
        (((struct oCC_uint *)(a4))->v) = 0xF;
        (((struct o204_uint *)(a4))->v) = 0xF;
        (((struct o84_float *)(a4))->v) = 0.0f;
        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFBFFFFFF);
        t0 = *(int *)(((a4 + 0x6C) + 0x4));
        (((struct oD4_uint *)(a4))->v) = ((((struct o6C_int *)(a4))->v));
        *(unsigned int *)(((a4 + 0xD4) + 0x4)) = t0;
        t0 = *(int *)(((a4 + 0x6C) + 0x8));
        *(unsigned int *)(((a4 + 0xD4) + 0x8)) = t0;
        return t0;
    }
    return t1;
}

float FUN_8c081b10(int a4)
{
    register float u0;
    register float u1;

    FUN_8c0f0940((((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0x3);
    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE8_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7928)->v));
        (((struct oF0_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7928)->v));
        u0 = (((struct o110_float *)(a4))->v);
        (((struct o100_float *)(a4))->v) = u0;
        (((struct oDC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7970)->v));
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        u1 = u0;
    } else {
        if ((((((struct oD0_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v)) & 0x40000) != 0) {
            (((struct oF8_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B7970)->v));
            FUN_8c0be7d8(((((struct oF8_int *)(a4))->v)), (a4 + 0x114), 0x0, 1.0f);
        } else {
            (((struct oF8_uint *)(a4))->v) = 0x0;
        }
        FUN_8c0be7d8(((((struct oE8_int *)(a4))->v)), (a4 + 0x110), 0x0, 1.0f);
        FUN_8c0be7d8(((((struct oF0_int *)(a4))->v)), (a4 + 0x108), 0x0, 1.0f);
        u0 = (((struct o110_float *)(a4))->v);
        (((struct o100_float *)(a4))->v) = u0;
        (((struct oAC_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v));
        u1 = u0;
    }
    return u1;
}

int FUN_8c07a3cc(int a4)
{
    register float u14;
    register int t26;
    register int t31;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        (((struct o1EC_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
    }
    if (((((struct o84_float *)(a4))->v)) == 0.0f) {
        (((struct o1CC_uint *)(a4))->v) = ((((struct o78_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        (((struct o1E4_float *)(a4))->v) = ((((struct o1EC_float *)(a4))->v));
        (((struct o1D4_uint *)(a4))->v) = 0x0;
    } else {
        (((struct o1CC_uint *)(a4))->v) = ((((struct o5C_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        (((struct o1D0_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x1C)));
        u14 = (((struct o20C_float *)(a4))->v);
        (((struct o1E8_float *)(a4))->v) = u14;
        (((struct o1E4_float *)(a4))->v) = u14;
        (((struct o1D4_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        FUN_8c077640(a4);
    }
    t26 = FUN_8c0be7d8(((((struct o7C_int *)(((((struct o1C8_int *)(a4))->v))))->v)), (a4 + 0x1EC), 0x1, 1.0f);
    t31 = t26;
    if (t26 != 0) {
        if (((((struct o84_float *)(a4))->v)) == 0.0f) {
            (((struct o204_uint *)(a4))->v) = 0x0;
        } else {
            (((struct o204_uint *)(a4))->v) = 0x1;
        }
        return 0x204;
    }
    return t31;
}

int FUN_8c0be194(int a4, int a5)
{
    register int t4;
    register int t3;
    register int t0;
    register int t1;
    register int t2;

    t0 = (((a5 << 2) << 2) + 0x8);
    if ((unsigned int)a5 > (unsigned int)0x0) {
        t1 = (((a5 << 2) << 2) + 0x8);
        t2 = 0x0;
        if ((unsigned int)a5 > (unsigned int)0x2) {
            t3 = 0x0;
            t4 = (((a5 << 2) << 2) + 0x8);
            for (;;) {
                t4 = (t4 + (((a4 << 1) + a4) << 2));
                t4 = (t4 + ((a4 << 2) << 2));
                t4 = (t4 + (((a4 << 1) + a4) << 2));
                t4 = (t4 + (((a4 << 1) + a4) << 2));
                t4 = (t4 + ((a4 << 2) << 2));
                t3 = (t3 + 0x2);
                t4 = (t4 + (((a4 << 1) + a4) << 2));
                if ((unsigned int)(a5 - 2) <= (unsigned int)t3) {
                    break;
                }
            }
            t1 = t4;
            t2 = t3;
        }
        t3 = t2;
        t2 = t1;
        for (;;) {
            if ((unsigned int)a5 <= (unsigned int)t3) {
                break;
            }
            t2 = (t2 + (((a4 << 1) + a4) << 2));
            t2 = (t2 + ((a4 << 2) << 2));
            t2 = (t2 + (((a4 << 1) + a4) << 2));
            t3 = (t3 + 0x1);
        }
        t0 = t2;
    }
    t1 = syMalloc(t0);
    t2 = 0x0;
    if (t1 != 0) {
        jtZeroMemory(t1, t0);
        *(unsigned short *)((t1 + 0x0)) = 0xD;
        *(unsigned short *)((t1 + 0x2)) = a4;
        *(unsigned int *)((t1 + 0x4)) = (t1 + 0x8);
        if ((unsigned int)a5 > (unsigned int)0x0) {
            t0 = ((t1 + 0x8) + ((a5 << 2) << 2));
            t3 = (t1 + 0x8);
            t4 = 0x0;
            for (;;) {
                *(unsigned int *)((t3 + 0x4)) = t0;
                t4 = (t4 + 0x1);
                t0 = (t0 + (((a4 << 1) + a4) << 2));
                *(unsigned int *)((t3 + 0x8)) = t0;
                t0 = (t0 + ((a4 << 2) << 2));
                *(unsigned int *)((t3 + 0xC)) = t0;
                t0 = (t0 + (((a4 << 1) + a4) << 2));
                t3 = (t3 + 0x10);
                if ((unsigned int)a5 <= (unsigned int)t4) {
                    break;
                }
            }
        }
        return t1;
    }
    return t2;
}

float FUN_8c0a5920(int a4)
{
    register float u11;
    register float u41;

    if ((unsigned char)(unsigned char)(*(signed char *)(((a4 + 0x74) + 0x0))) == 0) {
        (((struct o164_float *)(a4))->v) = 0.0f;
        (((struct o74_uchar *)(a4))->v) = ((unsigned char)(*(signed char *)(((a4 + 0x74) + 0x0))) + 0x1);
    }
    (((struct o150_float *)(a4))->v) = ((((struct o164_float *)(a4))->v));
    FUN_8c0be7d8((*(int *)((((((struct o130_int *)(a4))->v)) + 0x0))), (a4 + 0x164), 0x0, 1.0f);
    u11 = (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v);
    if (u11 == 0.0f) {
        (((struct o138_uint *)(a4))->v) = (*(int *)((((((struct o130_int *)(a4))->v)) + 0x18)));
        (((struct o13C_uint *)(a4))->v) = 0x0;
        u41 = 0.0f;
    } else {
        if (!(2.77777767f > u11)) {
            (((struct o138_uint *)(a4))->v) = (*(int *)((((((struct o130_int *)(a4))->v)) + 0x0)));
            (((struct o13C_uint *)(a4))->v) = 0x0;
        } else {
            (((struct o138_uint *)(a4))->v) = (*(int *)((((((struct o130_int *)(a4))->v)) + 0x18)));
            (((struct o13C_uint *)(a4))->v) = (*(int *)((((((struct o130_int *)(a4))->v)) + 0x0)));
            (((struct o154_float *)(a4))->v) = ((((struct o150_float *)(a4))->v));
            (((struct o168_float *)(a4))->v) = (((((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v)) / 2.77777767f);
        }
        u41 = 2.77777767f;
    }
    return u41;
}

int FUN_8c0afbc8(int a4)
{
    (((struct o10C_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7570)->v));
    (((struct o110_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7570)->v));
    (((struct o114_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B7570)->v));
    (((struct o124_uint *)(a4))->v) = 0x8C1B757C;
    (((struct o16C_uint *)(a4))->v) = 0x8C1CB378;
    (((struct o170_uint *)(a4))->v) = 0x8C1CB250;
    (((struct o150_uint *)(a4))->v) = 0x0;
    (((struct o14C_uint *)(a4))->v) = 0x0;
    (((struct o148_uint *)(a4))->v) = 0x0;
    (((struct o13C_float *)(a4))->v) = 0.0f;
    (((struct o140_float *)(a4))->v) = 0.0f;
    (((struct oCC_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x140;
    (((struct o120_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7D8C)->v));
    (((struct o164_uint *)(a4))->v) = 0x0;
    (((struct o168_uint *)(a4))->v) = 0x0;
    (((struct oBC_uint *)(a4))->v) = 0x8C1CB300;
    (((struct o118_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7D8C)->v));
    (((struct o11C_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B7D8C)->v));
    (((struct o138_uint *)(a4))->v) = 0x0;
    (((struct o100_uint *)(a4))->v) = 0x8C1CB374;
    (((struct o130_uint *)(a4))->v) = (((int (*)(int, int, int, int))(FUN_8c0be07c))(((((struct o110_int *)(a4))->v)), ((((struct oC_int *)0x8C1B7570)->v)), 0x1, 0x8C0BE07C));
    (((struct o134_uint *)(a4))->v) = (((int (*)(int, int, int))(FUN_8c0be07c))(((((struct o110_int *)(a4))->v)), ((((struct oC_int *)0x8C1B7570)->v)), 0x1));
    return 0x134;
}

int FUN_8c0fe2cc(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    FUN_8c0c7b00(0x8C1B7D40, a4, a5);
    FUN_8c0c7b00(0x8C1B7D44, a4, a5);
    t0 = 0x0;
    t1 = 0x8C1B7D4C;
    t2 = 0x0;
    for (;;) {
        if ((*(int *)((t0 + 0x8C1B7D4C))) == 0) {
            break;
        }
        FUN_8c0c7b20(((((struct o0_int *)0x8C1B7D40)->v)), t1, a4, a5);
        t1 = (t1 + 0x4);
        t0 = (t0 + 0x4);
        t2 = (t2 + 0x1);
    }
    FUN_8c0c7b00(0x8C1B7D64, a4, a5);
    FUN_8c0c7b20(((((struct o24_int *)0x8C1B7D40)->v)), 0x8C1B7D6C, a4, a5);
    FUN_8c0c7b20(((((struct o24_int *)0x8C1B7D40)->v)), 0x8C1B7D70, a4, a5);
    t0 = 0x8C1B7D74;
    t1 = 0x0;
    for (;;) {
        FUN_8c0c7b00(t0, a4, a5);
        t1 = (t1 + 0x1);
        t0 = (t0 + 0x4);
        if ((unsigned int)0x3 <= (unsigned int)t1) {
            break;
        }
    }
    FUN_8c0c7b00(0x8C1B7D80, a4, a5);
    return (FUN_8c0c7b20((*(int *)0x8C1B7D80), 0x8C1B7D88, a4, a5));
}

int FUN_8c07e084(int a4)
{
    int t0;
    register int t1;

    t1 = (((struct oCC_int *)(a4))->v);
    switch (t1) {
    case 5:
        FUN_8c07d66c(a4);
        break;
    case 21:
        FUN_8c07d66c(a4);
        FUN_8c07d730(a4);
        break;
    case 22:
        FUN_8c07d730(a4);
        break;
    }
    *(unsigned int *)(((*(int *)0x8C1BA06C) + 0x8)) = (a4 + 0x288);
    FUN_8c0b9804(((((struct o1B4_int *)(a4))->v)), ((((struct o1D8_int *)(a4))->v)), 0x8C1BA06C, 0.0f);
    FUN_8c074bc4(a4);
    t1 = (((struct o108_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v);
    if ((t1 != 0) && (t0 = (((struct o14C_int *)(t1))->v), t0 == 0)) {
        FUN_8c0c54f0(t1);
        FUN_8c0c5844(((((struct o108_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)), 0x0);
    }
    t0 = (((struct oC0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v);
    t1 = t0;
    if (t0 == 25) {
        t1 = 0x100;
        if ((((((struct oA8_int *)(a4))->v)) & 0x100) == 0) {
            return (FUN_8c070190((a4 + 0x6C), t0));
        }
    }
    return t1;
}

float FUN_8c07740c(int a4)
{
    register float u25;
    int t5;
    register int t6;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        if ((((((struct o170_int *)(a4))->v)) == 0) && (t5 = (((struct o1C8_int *)(a4))->v), t6 = (((struct o58_int *)(t5))->v), t6 != -1)) {
            (((struct o1CC_uint *)(a4))->v) = t6;
        } else {
            (((struct o1CC_uint *)(a4))->v) = ((((struct o54_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        }
        (((struct o1E4_float *)(a4))->v) = 0.0f;
        FUN_8c0be358(((((struct o1B4_int *)(a4))->v)), ((((struct o1DC_int *)(a4))->v)), 0x0, ((((struct o1D8_int *)(a4))->v)), 0x0);
        (((struct o1D0_uint *)(a4))->v) = ((((struct o1DC_int *)(a4))->v));
        (((struct o1E8_float *)(a4))->v) = 0.0f;
        (((struct o1F8_float *)(a4))->v) = 0.800000012f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        u25 = 0.800000012f;
    } else {
        (((struct o1F8_float *)(a4))->v) = (((((struct o1F8_float *)(a4))->v)) - 0.200000003f);
        if (!(((((struct o1F8_float *)(a4))->v)) > 0.0f)) {
            (((struct o204_uint *)(a4))->v) = 0x11;
        }
        u25 = 0.0f;
    }
    return u25;
}

float FUN_8c0a1610(int a4)
{
    register float u2;
    register float u1;
    register int t0;
    register float u0;
    register float u3;

    FUN_8c0f0940((a4 + 0x6C), 0x6);
    if ((unsigned short)((((struct oDE_short *)(a4))->v)) == 0) {
        (((struct o1AC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7864)->v));
        (((struct o1C8_float *)(a4))->v) = 0.0f;
        (((struct o1B0_uint *)(a4))->v) = ((((struct o38_int *)0x8C1B7864)->v));
        (((struct oDE_ushort *)(a4))->v) = (((((struct oDE_short *)(a4))->v)) + 0x1);
        u0 = 0.0f;
    } else {
        FUN_8c0be7d8(((((struct o1AC_int *)(a4))->v)), (a4 + 0x1C8), 0x0, 1.0f);
        t0 = (((struct o1D4_int *)(a4))->v);
        u1 = (float)t0;
        if (0.0f > (float)t0) {
            u1 = ((float)t0 + 4.2949673e+09f);
        }
        (((struct o1CC_float *)(a4))->v) = u1;
        u1 = (((struct o84_float *)(a4))->v);
        if (u1 != 0.0f) {
            u2 = (((struct o94_float *)(a4))->v);
            u3 = u2;
            if (u2 == 0.0f) {
                u2 = (((struct o9C_float *)(a4))->v);
                if (u2 == 0.0f) {
                    (((struct oE2_ushort *)(a4))->v) = 0x0;
                }
                u3 = u2;
            }
            u2 = u3;
        } else {
            (((struct oE2_ushort *)(a4))->v) = 0x0;
            u2 = u1;
        }
        u0 = u2;
    }
    return u0;
}

float FUN_8c0fac14(int a4, int a5, int a6)
{

    register int v0_0;
    register int v0_1;
    register int v0_3;
    register int v0_2;
    register int v0_4;
    register float w0_0;
    register float F0;
    register float w0_1;
    v0_3 = a4;
    v0_1 = a5;
    v0_2 = a6;
    v0_4 = (((struct o6C_int *)(v0_3))->v);
    v0_0 = (v0_3);
    v0_3 = (v0_4);
    if (((((((struct oD0_int *)(v0_4))->v)) & 0x100) == 0)) goto L_8C0FAC58;
    w0_0 = FUN_8c06ddbc((v0_3 + 0x6C), ((((struct o40_float *)(((((struct o7C_int *)(v0_0))->v))))->v)));
    F0 = (w0_0);
    w0_1 = (0.0f);
    if ((!(0.0f > w0_0))) goto L_8C0FACA8;
    v0_3 = (((struct o6C_int *)(v0_0))->v);
    (((struct oD0_uint *)(v0_3))->v) = (((((struct oD0_int *)(v0_3))->v)) & 0xFFFFFEFF);
    L_8C0FAC58:;
    v0_1 = FUN_8c06e60c(((((struct o6C_int *)(v0_0))->v)), v0_1, v0_2);
    v0_2 = (v0_1);
    if ((v0_1 == 0)) goto L_8C0FACA8;
    v0_1 = (((struct o6C_int *)(v0_0))->v);
    (((struct oD0_uint *)(v0_1))->v) = (((unsigned int)((((struct oD0_int *)(v0_1))->v)) >> 1) << 1);
    (((struct o70_uint *)(v0_0))->v) = 0x2;
    (((struct o140_uint *)(v0_0))->v) = 0x4;
    v0_1 = (((struct o160_int *)(v0_0))->v);
    v0_3 = (v0_1);
    if ((v0_1 == 0)) goto L_8C0FAC92;
    FUN_8c0b408c(v0_3);
    L_8C0FAC92:;
    (((struct o160_uint *)(v0_0))->v) = (FUN_8c09643c(v0_0, (((((struct o6C_int *)(v0_0))->v)) + 0x6C), 0x150000));
    v0_2 = (0x160);
    L_8C0FACA8:;
    return F0;
}

int FUN_8c2704ec(int a4)
{
    register int t0;
    register int t3;
    register int t1;
    register float u4;
    register float u5;
    register float u6;
    register int t2;
    register int t4;
    register int t5;
    register int t6;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    float u17[4];

    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)(((a4 + 0x4) + 0x0));
    t2 = *(int *)((((a4 + 0x4) + 0x4) + 0x0));
    _builtin_prefetch((void *)t1);
    t3 = *(int *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x0));
    u0 = (((struct o4_float *)((((a4 + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_prefetch((void *)(t1 + 0x10));
    t4 = 0x0;
    t5 = t0;
    t0 = t3;
    t3 = t1;
    t6 = (t1 + 0x10);
    t1 = t2;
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
        t6 = (t6 + 0x10);
        _builtin_prefetch((void *)t6);
        t0 = (t0 + 0x40);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        t2 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = t2;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u6;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u5;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u4;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        _builtin_prefetch((void *)t0);
        t0 = (t0 - 4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[2];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[1];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[0];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = (1.0f / u17[2]);
        t0 = (t0 - 0x4);
        u4 = (u17[1] * u1);
        u5 = u3;
        u5 = u5 + ((1.0f / u17[2])) * u4;
        u4 = (u17[0] * u0);
        u6 = u2;
        u6 = u6 + ((1.0f / u17[2])) * u4;
        *(float *)(((t0 - 0x4) + 0x0)) = u5;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u6;
        t0 = (t0 - 0x4);
        t4 = (t4 + (((1.0f > u17[2])) ? 1 : 0));
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = (((1.0f > u17[2])) ? 1 : 0);
        t0 = (t0 - 0x4);
        iaOcbi((void *)t1);
        t1 = (t1 + 0x20);
        iaOcbi((void *)t1);
        t1 = (t1 + 0x20);
        t5 = (t5 - 0x1);
        _builtin_prefetch((void *)t0);
        t0 = (t0 + 0x40);
        if (t5 == 0) {
            break;
        }
    }
    return t4;
}

int FUN_8c2701c4(int a4)
{
    register int t0;
    register int t1;
    register int t3;
    register float u4;
    register float u5;
    register float u6;
    register int t4;
    register int t5;
    register int t6;
    register int t2;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    float u17[4];

    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)(((a4 + 0x4) + 0x0));
    t2 = *(int *)((((a4 + 0x4) + 0x4) + 0x0));
    _builtin_prefetch((void *)t1);
    t3 = *(int *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x0));
    u0 = (((struct o4_float *)((((a4 + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_prefetch((void *)(t1 + 0xC));
    t4 = 0x0;
    t5 = t0;
    t0 = t3;
    t3 = t1;
    t6 = (t1 + 0xC);
    t1 = t2;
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
        t6 = (t6 + 0xC);
        _builtin_prefetch((void *)t6);
        t0 = (t0 + 0x40);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u6;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u5;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u4;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        _builtin_prefetch((void *)t0);
        t0 = (t0 - 4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[2];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[1];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[0];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = (1.0f / u17[2]);
        t0 = (t0 - 0x4);
        u4 = (u17[1] * u1);
        u5 = u3;
        u5 = u5 + ((1.0f / u17[2])) * u4;
        u4 = (u17[0] * u0);
        u6 = u2;
        u6 = u6 + ((1.0f / u17[2])) * u4;
        *(float *)(((t0 - 0x4) + 0x0)) = u5;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u6;
        t0 = (t0 - 0x4);
        t4 = (t4 + (((1.0f > u17[2])) ? 1 : 0));
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = (((1.0f > u17[2])) ? 1 : 0);
        t0 = (t0 - 0x4);
        iaOcbi((void *)t1);
        t1 = (t1 + 0x20);
        iaOcbi((void *)t1);
        t1 = (t1 + 0x20);
        t5 = (t5 - 0x1);
        _builtin_prefetch((void *)t0);
        t0 = (t0 + 0x40);
        if (t5 == 0) {
            break;
        }
    }
    return t4;
}

int FUN_8c01d444(int a4)
{
    register int t13;

    if (((((struct o224_int *)(a4))->v)) != 0) {
        (((struct o16C_uint *)(a4))->v) = 0x0;
        (((struct o170_uint *)(a4))->v) = 0x0;
        (((struct o224_uint *)(a4))->v) = 0x0;
        (((struct oDC_float *)(a4))->v) = 0.0f;
    }
    (((struct oDC_float *)(a4))->v) = (((((struct oDC_float *)(a4))->v)) * ((((struct oC8_float *)(((((struct o88_int *)(a4))->v))))->v)));
    FUN_8c05d14c(a4);
    FUN_8c05d350(a4);
    FUN_8c05b4f4(a4);
    t13 = njGetMatrix(a4, 0x5E);
    (((struct o5C4_uint *)(a4))->v) = (int)(FUN_8c0208f8(a4, (*(int *)((t13 + 0x8)))));
    FUN_8c03fde0(a4, (*(int *)((t13 + 0x8))), ((((struct o5C4_int *)(a4))->v)));
    FUN_8c052acc(a4, 0x0);
    return (FUN_8c0e6e64(a4));
}

int FUN_8c07b8c0(int a4, int a5)
{
    register int t4;
    register int t5;
    register int t6;

    FUN_8c0c7b00(0x8C1B7440, a4, a5);
    FUN_8c0c7b00(0x8C1B7444, a4, a5);
    FUN_8c0c7b00(0x8C1B7448, a4, a5);
    FUN_8c0c7b00(0x8C1B744C, a4, a5);
    t4 = 0x0;
    t5 = 0x8C1B7454;
    t6 = 0x0;
    for (;;) {
        if ((*(int *)((t4 + 0x8C1B7454))) == 0) {
            break;
        }
        FUN_8c0c7b20((*(int *)0x8C1B7448), t5, a4, a5);
        t5 = (t5 + 0x4);
        t4 = (t4 + 0x4);
        t6 = (t6 + 0x1);
    }
    FUN_8c0c7b00(0x8C1B74C0, a4, a5);
    return (FUN_8c0c7b20((*(int *)0x8C1B74C0), 0x8C1B74C4, a4, a5));
}

int FUN_8c08338c(int a4, int a5)
{
    register int t1;
    register int t0;
    register int t2;

    t0 = (FUN_8c06dbb0());
    t1 = _jtActionSet(a4, 0x8C072CDC, 0x0, 0x8C072C9C, 0x8C072CD0, 0xD4, t0, 0x0);
    (((struct o6C_uint *)(t1))->v) = a4;
    (((struct o78_uint *)(t1))->v) = 0x8C1BA4D8;
    (((struct oBC_uint *)(t1))->v) = (*(int *)((a5 + 0xC)));
    (((struct oC0_uint *)(t1))->v) = (*(int *)((a5 + 0x10)));
    (((struct oC4_uint *)(t1))->v) = 0x8C082F10;
    (((struct oC8_uint *)(t1))->v) = 0x8C083114;
    t0 = (FUN_8c06dbb0());
    t2 = _jtActionSet(a4, 0x8C083754, 0x8C0838F4, 0x8C083570, 0x8C0836D4, 0x148, t0, 0x0);
    (((struct o6C_uint *)(t2))->v) = t1;
    (((struct oD0_uint *)(t1))->v) = t2;
    return 0xD0;
}

int FUN_8c06d444(int a4)
{
    register int t0;
    register float u0;

    (((struct oDC_float *)(a4))->v) = (((((struct oDC_float *)(a4))->v)) * ((((struct oB0_float *)(((((struct o88_int *)(a4))->v))))->v)));
    FUN_8c05d14c(a4);
    FUN_8c05d350(a4);
    t0 = njGetMatrix(a4, 0x60);
    u0 = FUN_8c0208f8(a4, (*(int *)((t0 + 0x8))));
    FUN_8c03fde0(a4, (*(int *)((t0 + 0x8))), (int)u0);
    FUN_8c052a68(a4);
    (((struct o4E0_uint *)(a4))->v) = ((((struct o168_int *)(a4))->v));
    t0 = *(int *)(((a4 + 0xB8) + 0x4));
    (((struct o4E4_uint *)(a4))->v) = ((((struct oB8_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0x4E4) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x4E4) + 0x8)) = (*(int *)(((a4 + 0xB8) + 0x8)));
    FUN_8c052dbc(a4);
    return (FUN_8c0e6e64(a4));
}

int FUN_8c0fb3c0(int a4, int a5)
{
    register int t0;
    register int t1;
    register float u0;
    register int t2;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    t2 = (t1 & 0x20);
    if ((t1 & 0x20) == 0) {
        t1 = (((struct o7C_int *)(a4))->v);
        u0 = (((struct o84_float *)(t0))->v);
        if ((((((struct oC_float *)(t1))->v)) * 2.0f) > u0) {
            (((struct o84_float *)(t0))->v) = (u0 + ((((((struct o18_float *)(t1))->v)) * 2.0f)));
            t0 = (((struct o6C_int *)(a4))->v);
            u0 = (((struct oC_float *)(((((struct o7C_int *)(a4))->v))))->v);
            if (((((struct o84_float *)(t0))->v)) > (u0 * 2.0f)) {
                (((struct o84_float *)(t0))->v) = (u0 * 2.0f);
            }
        }
        t0 = FUN_8c0fb758(a4);
        t1 = t0;
        if (t0 == 0) {
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x20);
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct o84_float *)(t0))->v) = 0.0f;
            t1 = (t0 + 0x84);
        }
        return t1;
    }
    return t2;
}

int FUN_8c07a010(int a4)
{
    register int t15;
    register int t17;

    FUN_8c075130(a4);
    *(unsigned int *)0x8C2C7238 = 0x1;
    if ((((((struct oA8_int *)(a4))->v)) & 0x80000000) != 0) {
        (((struct o204_uint *)(a4))->v) = 0x14;
        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0x7FFFFFFF);
        (((struct o114_uint *)(a4))->v) = (((((struct o114_int *)(a4))->v)) + 0x1);
        if ((unsigned int)((((struct o114_int *)(a4))->v)) >= (unsigned int)0x3) {
            (((struct o114_uint *)(a4))->v) = 0x0;
        }
    }
    t15 = (((struct oD0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v);
    t17 = (t15 & 0x2);
    if ((t15 & 0x2) == 0) {
        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFFFFFD);
        (((struct oCC_uint *)(a4))->v) = 0x3;
        (((struct oF8_uint *)(a4))->v) = 0x0;
        return 0xF8;
    }
    return t17;
}

int FUN_8c0a7580(int a4)
{
    register int t13;

    (((struct o73_uchar *)(a4))->v) = 0x0;
    (((struct o78_ushort *)(a4))->v) = 0x0;
    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x2000) != 0) {
        FUN_8c0a96a8(a4);
        FUN_8c0a97b8(a4);
        (((struct o70_uchar *)(a4))->v) = 0xE;
        return 0x70;
    } else {
        FUN_8c0a8bdc(a4);
        if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x2000000) != 0) {
            (((struct o70_uchar *)(a4))->v) = 0xC;
            return 0x70;
        } else {
            (((struct o70_uchar *)(a4))->v) = 0x3;
            (((struct oDC_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v));
            (((struct oE0_uint *)(a4))->v) = 0x0;
            return 0xE0;
        }
    }
    return t13;
}

int FUN_8c0fa154(int a4)
{
    register int t1;
    register int t0;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        (((struct o10C_uint *)(a4))->v) = (*(int *)0x8C1B7CF8);
        (((struct o124_float *)(a4))->v) = 0.0f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        return 0x13C;
    } else {
        t1 = FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x124), 0x1, 1.0f);
        t0 = t1;
        if (t1 != 0) {
            t1 = rand();
            if (0.100000001f > ((float)t1 / 32768.0f)) {
                (((struct o140_uint *)(a4))->v) = 0x6;
                t1 = 0x140;
            } else {
                (((struct o124_float *)(a4))->v) = 0.0f;
                t1 = 0x124;
            }
            return t1;
        }
    }
    return t0;
}

int FUN_8c29c3de(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t3;
    register int t8;

    ADXT_Stop(a4, a5, a6, a7);
    ADXCRS_Lock();
    t3 = 0x0;
    for (;;) {
        if ((int)t3 >= (int)(*(signed char *)((a4 + 0x3)))) {
            break;
        }
        t2 = t3;
        t2 = (t2 << 2);
        t2 = (t2 + (a4 + 0x18));
        t2 = (*(int *)((t2 + 0x0)));
        t8 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0x14)))))(t2, a5, a6, a7);
        t3 = (t3 + 0x1);
    }
    FUN_8c29b3d4((*(int *)((a4 + 0x4))), a5);
    *(unsigned int *)((a4 + 0x14)) = a5;
    FUN_8c29b3e8((*(int *)((a4 + 0x4))));
    *(unsigned char *)((a4 + 0x1)) = 0x1;
    *(unsigned char *)((a4 + 0x2)) = 0x3;
    (((struct o4C_uint *)(a4))->v) = 0x0;
    (((struct o98_uchar *)(a4))->v) = 0x1;
    return ADXCRS_Unlock();
}

int FUN_8c076ed4(int a4)
{
    register int t2;
    register int t0;
    register float u0;
    register int t1;

    t0 = (((struct o1CC_int *)(a4))->v);
    t1 = *(short *)((t0 + 0x2));
    t2 = (((struct o50_int *)(((((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v);
    u0 = (float)t2;
    if (0.0f > (float)t2) {
        u0 = ((float)t2 + 4.2949673e+09f);
    }
    if (((((struct o200_int *)(a4))->v)) == 0) {
        (((struct o1CC_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x30)));
        (((struct o1E4_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        return 0x200;
    } else {
        return (FUN_8c0be7d8(t0, (a4 + 0x1E4), 0x1, ((float)(unsigned short)t1 / u0)));
    }
    return t2;
}

int FUN_8c031d64(int a4, int a5, int a6, int a7)
{
    register int t11;

    FUN_8c0e6570(a4, a5, a6, a7);
    FUN_8c0c42f8();
    FUN_8c0c45cc();
    FUN_8c059a04(a4);
    FUN_8c03dd5c();
    FUN_8c0e1688(a4);
    FUN_8c09659c();
    FUN_8c031cb4();
    FUN_8c048564(a4);
    njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
    FUN_8c0c3720();
    t11 = (((struct o6F4_int *)(a4))->v);
    if (t11 != 0) {
        syFree(t11);
        (((struct o6F4_uint *)(a4))->v) = 0x0;
    }
    return 0x6F4;
}

int FUN_8c0cb7a2(int a4, int a5)
{
    register int t3;
    register int t1;
    register int t0;
    register int t2;

    t0 = check_valid(a4);
    if (t0 == 0) {
        t1 = *(int *)0x8C1CFB5C;
        t2 = a4;
        if (a4 == 0) {
            t3 = 0x1;
            if (((*(int *)((t1 + 0x0))) & 1) != 0) {
                t3 = 0x2;
            }
            t2 = t3;
        }
        t3 = (0x198 + t1);
        if (t2 == 1) {
            t3 = (t1 + 0x34);
        }
        memcpy(a5, t3, 0x78);
    }
    return t0;
}

int FUN_8c02fcc0(int a4)
{
    register int t10;

    FUN_8c0c42f8();
    FUN_8c0c45cc();
    FUN_8c059910(a4);
    thunk_FUN_8c03de18(a4);
    FUN_8c0db948(a4);
    FUN_8c05ddd8();
    FUN_8c030c1c(a4);
    FUN_8c0319b8();
    FUN_8c0c3720();
    FUN_8c0dfa88();
    t10 = (((struct o6F4_int *)(a4))->v);
    if (t10 != 0) {
        syFree(t10);
        (((struct o6F4_uint *)(a4))->v) = 0x0;
    }
    return 0x6F4;
}

int FUN_8c06d3c4(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c027888((*(int *)((a4 + 0x18))), 0x1);
    if (t0 != 0) {
        return (FUN_8c01bb54(a4, 0x0));
    } else {
        FUN_8c06c248(a4, 0x0);
        FUN_8c052a68(a4);
        (((struct o4E0_uint *)(a4))->v) = ((((struct o168_int *)(a4))->v));
        t1 = *(int *)(((a4 + 0xB8) + 0x4));
        (((struct o4E4_uint *)(a4))->v) = ((((struct oB8_int *)(a4))->v));
        *(unsigned int *)(((a4 + 0x4E4) + 0x4)) = t1;
        *(unsigned int *)(((a4 + 0x4E4) + 0x8)) = (*(int *)(((a4 + 0xB8) + 0x8)));
        return (FUN_8c052dbc(a4));
    }
    return t0;
}

int FUN_8c0e64a0(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t11;
    register int t13;
    register int t14;

    t0 = (((struct o6F4_int *)(a4))->v);
    FUN_8c0c32b8(0x8C2EB630, f4, f5, f6, f7, f8, f9, f10, f11);
    FUN_8c0c4838();
    FUN_8c0c4a40();
    njControl3D(0x0);
    njSetTexture(((((struct o0_int *)0x8C1D2558)->v)));
    FUN_8c0bafc8(((((struct o4_int *)0x8C1D2558)->v)), ((((struct o8_int *)0x8C1D2558)->v)), (*(int *)((t0 + 0x0))), 0x1);
    t11 = *(int *)((t0 + 0x0));
    *(unsigned int *)((t0 + 0x0)) = (t11 + 0x1);
    t13 = *(short *)((((((struct o8_int *)0x8C1D2558)->v)) + 0x2));
    t14 = (unsigned short)t13;
    if ((int)(t11 + 0x1) >= (int)(unsigned short)t13) {
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        return 0x0;
    }
    return t14;
}

int syIntAdrChk_finish(int a4, int a5)
{
    register int t16;

    if (((((struct o4_int *)0x8C33E2EC)->v)) != 0) {
        
    } else {
        *(unsigned short *)(((((((struct o0_int *)0x8C33E2EC)->v)) + 0x8) + 0x0)) = 0x0;
        *(unsigned short *)(((((((struct o0_int *)0x8C33E2EC)->v)) + 0x18) + 0x0)) = 0x6;
        *(unsigned short *)((((((struct o0_int *)0x8C33E2EC)->v)) + 0x0)) = 0x0;
        *(unsigned char *)(((((((struct o0_int *)0x8C33E2EC)->v)) + 0x4) + 0x0)) = 0xFF;
        *(unsigned short *)(((((((struct o0_int *)0x8C33E2EC)->v)) + 0x8) + 0x0)) = 0x0;
        *(unsigned short *)(((((((struct o0_int *)0x8C33E2EC)->v)) + 0x10) + 0x0)) = 0x0;
        *(unsigned short *)(((((((struct o0_int *)0x8C33E2EC)->v)) + 0x18) + 0x0)) = 0x0;
        (((struct o20_ushort *)(((((struct o0_int *)0x8C33E2EC)->v))))->v) = 0x0;
        (((struct o24_ushort *)(((((struct o0_int *)0x8C33E2EC)->v))))->v) = 0x0;
    }
    t16 = *(volatile signed char *)0xFFC00004;
    *(volatile unsigned char *)0xFFC00004 = (t16 | 0x1);
    return (t16 | 0x1);
}

int FUN_8c029088(int a4, int a5)
{
    register int t0;
    register int t6;

    t0 = ((a5 == 0)) ? -1 : 0;
    t6 = _jtActionSet(a4, (*(int *)(((((t0 + 0x1) << 2) << 2) + 0x8C10FA70))), (*(int *)((0x8C10FA74 + (((t0 + 0x1) << 2) << 2)))), (*(int *)((0x8C10FA78 + (((t0 + 0x1) << 2) << 2)))), ((*(int *)((0x8C10FA7C + (((t0 + 0x1) << 2) << 2))))), 0x164, 0x21F, 0x0);
    FUN_8c02ec44();
    vStopPuru2Pack();
    return t6;
}

int FUN_8c0cb750(int a4, int a5)
{
    register int t3;
    register int t1;
    register int t0;
    register int t2;

    t0 = check_valid(a4);
    if (t0 == 0) {
        t1 = *(int *)0x8C1CFB5C;
        t2 = a4;
        if (a4 == 0) {
            t3 = 0x1;
            if (((*(int *)((t1 + 0x0))) & 1) != 0) {
                t3 = 0x2;
            }
            t2 = t3;
        }
        t3 = (0x188 + t1);
        if (t2 == 1) {
            t3 = (t1 + 0x24);
        }
        strncpy(a5, t3, 0x10);
    }
    return t0;
}

int FUN_8c0a2f08(int a4)
{
    register int t12;

    FUN_8c0a3b14(a4);
    if ((((((struct oA8_int *)(a4))->v)) & 0x20002) != 0) {
        (((struct oDC_ushort *)(a4))->v) = 0x5;
        if (((((struct o84_float *)(a4))->v)) != 0.0f) {
            (((struct oE2_ushort *)(a4))->v) = 0x3;
        }
    }
    t12 = (((struct o100_int *)(a4))->v);
    if (t12 != 0) {
        (((struct o100_uint *)(a4))->v) = (asmEnemyLibAngleSupple(t12, 0x0, (*(int *)0x8C1CA6D8)));
    }
    return 0x100;
}

float FUN_8c087798(int a4)
{
    register float u1;

    u1 = (((struct o88_float *)(((((struct o6C_int *)(a4))->v))))->v);
    (((struct o84_float *)(a4))->v) = (((((struct o84_float *)(a4))->v)) + u1);
    if (((((struct o140_int *)(a4))->v)) != 16) {
        if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x10000) != 0) {
            (((struct o70_uint *)(a4))->v) = 0xA;
            (((struct o140_uint *)(a4))->v) = 0x2;
            return u1;
        }
        (((struct o70_uint *)(a4))->v) = 0x2;
        (((struct o140_uint *)(a4))->v) = 0x0;
        return u1;
    }
    return u1;
}

int FUN_8c07d0a8(int a4)
{
    register int t6;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        (((struct o1CC_uint *)(a4))->v) = ((((struct o6C_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        (((struct o1E4_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        (((struct o1FC_float *)(a4))->v) = 0.0f;
        return 0x200;
    } else {
        return (FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x1, 1.0f));
    }
    return t6;
}
