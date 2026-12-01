/* Straight-line functions with calls and guards (batch gen_kz): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_float { char p[0x100]; float v; };
struct o104_int { char p[0x104]; int v; };
struct o108_float { char p[0x108]; float v; };
struct o108_uint { char p[0x108]; unsigned int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o114_float { char p[0x114]; float v; };
struct o118_float { char p[0x118]; float v; };
struct o118_int { char p[0x118]; int v; };
struct o11C_int { char p[0x11C]; int v; };
struct o120_int { char p[0x120]; int v; };
struct o124_float { char p[0x124]; float v; };
struct o124_int { char p[0x124]; int v; };
struct o128_float { char p[0x128]; float v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o12C_int { char p[0x12C]; int v; };
struct o134_float { char p[0x134]; float v; };
struct o138_float { char p[0x138]; float v; };
struct o138_int { char p[0x138]; int v; };
struct o13C_float { char p[0x13C]; float v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o140_int { char p[0x140]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_int { char p[0x144]; int v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o150_float { char p[0x150]; float v; };
struct o150_int { char p[0x150]; int v; };
struct o158_uint { char p[0x158]; unsigned int v; };
struct o15C_float { char p[0x15C]; float v; };
struct o16C_int { char p[0x16C]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o174_int { char p[0x174]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o180_int { char p[0x180]; int v; };
struct o1AC_int { char p[0x1AC]; int v; };
struct o1AC_uint { char p[0x1AC]; unsigned int v; };
struct o1B0_uint { char p[0x1B0]; unsigned int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1B4_uint { char p[0x1B4]; unsigned int v; };
struct o1B8_int { char p[0x1B8]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1C8_float { char p[0x1C8]; float v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1D0_uint { char p[0x1D0]; unsigned int v; };
struct o1D4_uint { char p[0x1D4]; unsigned int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1E8_float { char p[0x1E8]; float v; };
struct o1EC_float { char p[0x1EC]; float v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_int { char p[0x204]; int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o20C_float { char p[0x20C]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o24C_uint { char p[0x24C]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_float { char p[0x64]; float v; };
struct o68_float { char p[0x68]; float v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o76_short { char p[0x76]; short v; };
struct o76_ushort { char p[0x76]; unsigned short v; };
struct o77_uchar { char p[0x77]; unsigned char v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oBC_ushort { char p[0xBC]; unsigned short v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC2_ushort { char p[0xC2]; unsigned short v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_float { char p[0xCC]; float v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDE_short { char p[0xDE]; short v; };
struct oDE_ushort { char p[0xDE]; unsigned short v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE2_ushort { char p[0xE2]; unsigned short v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oFC_float { char p[0xFC]; float v; };
struct oFC_int { char p[0xFC]; int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int EnemyLibCalcAngle(int, int, int);
int FUN_8c013d48(int, int);
int FUN_8c02d310(int, int);
int FUN_8c038fd8(int, int, int);
int FUN_8c03a618(int);
int FUN_8c03a63c(int);
int FUN_8c03a884(int);
int FUN_8c03a9dc(int);
int FUN_8c03e0b8(int);
int FUN_8c050de8(int, int);
int FUN_8c059c18(int);
int FUN_8c05df80(int, int, int);
int FUN_8c06dbb0(void);
int FUN_8c06def0(int, float, float);
int FUN_8c06e60c(int, int, int, int);
int FUN_8c06fe18(int);
int FUN_8c073364(int);
int FUN_8c073438(int);
int FUN_8c077640(int);
int FUN_8c082e20(int);
int FUN_8c0963fc(int, int, int, int, int);
int FUN_8c09643c(int, int, int);
int FUN_8c098ba8(int, int);
int FUN_8c098c18(int);
int FUN_8c098db0(int, float);
int FUN_8c098e2c(int);
int FUN_8c098e90(int);
int FUN_8c0a5204(int);
int FUN_8c0a7040(int, int, int, int);
int FUN_8c0a70e0(int, int, int, int, float);
int FUN_8c0a9894(int, float, float);
int FUN_8c0acd34(int, int, float);
int FUN_8c0b2ed0(int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b6fec(int, int);
int FUN_8c0b7334(int, int, int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0badc4(int);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c2ee4(void);
int FUN_8c0c321c(int);
int FUN_8c0c323c(int, float);
int FUN_8c0da5f0(int, int, int);
int FUN_8c0dbccc(int, int, int);
int FUN_8c0f0940(int, int);
int FUN_8c0f54f8(int);
int FUN_8c100b00(int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c22f0aa(int);
int FUN_8c22f0c8(int, int, int);
int FUN_8c22f110(int, int, int, int);
float FUN_8c274194(int, int);
int FUN_8c2766d4(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27b0d8(int, int, int, int);
int FUN_8c27e664(void);
int FUN_8c27fd4a(int, int, int);
int FUN_8c280de0(void);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int check_valid(int);
int gdFsGetLE4(int);
int gdFsGetTokenSize(int, int, int);
int gdFsMemcpy(int, int, int);
int gdFsReadWG(int, int, int);
int gdFsReopenHn(int, int, int, int);
int gdFsStrncmpi(int, int, int);
int jtCalcPoint(int, int);
int jtColiMoveGroundMalloc(int);
int kmFlipFrameBuffer(int);
int kmRender(void);
int kmiBGPlaneSetPCW(int, int, int);
int njControl3D(int);
int njSetTexture(int);
int njTranslateEx(int);
int njUnitMatrix(int);
int pdExecPeripheralServer(void);
int rand(void);
int strncpy(int, int, int);
int syTmrDiffCount(int, int);
int syTmrGetCount(void);
int syTmrMicroToCount(int);
int FUN_8c07b684(int a4, int a5);
int FUN_8c22f684(int a4);
int FUN_8c097b50(int a4);
int FUN_8c083114(int a4);
int FUN_8c08231c(int a4);
int FUN_8c072d8c(int a4);
int gdFsDaPlayG(int a4, int a5, int a6, int a7);
int gdFsSearchPath(int a4, int a5, int a6, int a7);
float FUN_8c0887c0(int a4);
int FUN_8c0838f4(int a4);
int FUN_8c0801b4(int a4, int a5);
int FUN_8c0934dc(int a4);
float FUN_8c081270(int a4);
float FUN_8c0ac7ec(int a4);
int FUN_8c08742c(int a4);
int FUN_8c07a0b4(int a4);
int FUN_8c088bdc(int a4);
int FUN_8c27e67a(void);
int FUN_8c0a6f5c(int a4, int a5);
int mpdrv_exit(void);
int FUN_8c27b2d6(int a4, int a5, int a6, int a7);
int FUN_8c073d40(int a4);
int FUN_8c0a6958(int a4, int a5, int a6);
int FUN_8c0a5138(int a4);
int FUN_8c089978(int a4);
int FUN_8c0a8150(int a4);
int FUN_8c277a26(int a4, int a5);
float FUN_8c0a14ac(int a4);
int FUN_8c0f48ac(int a4);
int FUN_8c073be4(int a4, int a5, int a6, int a7);
int FUN_8c092480(int a4, int a5, int a6, int a7);
int FUN_8c0739b4(int a4, int a5, int a6, int a7);
int FUN_8c0af434(int a4);
int FUN_8c094124(int a4);
float FUN_8c095414(int a4);
int FUN_8c03a594(int a4, int a5);
int FUN_8c0e01dc(int a4, int a5);
int FUN_8c0975e0(int a4, int a5, int a6, int a7);
float FUN_8c078b04(int a4);
int FUN_8c077338(int a4);
int FUN_8c073c6c(int a4);
int FUN_8c0cb9e4(int a4, int a5);
int FUN_8c09c7bc(int a4);

int FUN_8c07b684(int a4, int a5)
{
    register int t2;
    register int t6;
    register float u0;
    register int t0;
    register int t1;
    register int t3;
    register int t4;
    register int t5;

    t0 = (FUN_8c06dbb0());
    t1 = _jtActionSet(a4, 0x8C071460, 0x0, 0x8C071408, 0x8C071438, 0xC8, t0, 0x0);
    t0 = (FUN_8c06dbb0());
    t2 = _jtActionSet(a4, 0x8C073568, 0x0, 0x8C07354C, 0x8C07355C, 0x9C, t0, 0x0);
    (((struct o6C_uint *)(t1))->v) = a4;
    (((struct o6C_uint *)(t2))->v) = a4;
    if ((*(int *)((a5 + 0x0))) == 23) {
        (((struct o7C_uint *)(t1))->v) = 0x8C1B9570;
        (((struct o7C_uint *)(t2))->v) = 0x8C1B95D0;
    } else {
        (((struct o7C_uint *)(t1))->v) = 0x8C1B94FC;
        (((struct o7C_uint *)(t2))->v) = 0x8C1B955C;
    }
    *(unsigned int *)((((((struct o7C_int *)(t2))->v)) + 0x10)) = (((((struct o7C_int *)(t1))->v)) + 0x50);
    (((struct o94_uint *)(a4))->v) = (*(int *)((0x8C1B94E4 + (((((struct oBC_int *)(a4))->v)) << 2))));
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
        t4 = (*(int *)((a5 + 0x0)));
        t5 = (FUN_8c06dbb0());
        t6 = (_jtActionSetInit(a4, 0x8C07BC60, 0x8C07BEE8, 0x8C07BA20, 0x8C077738, 0x278, t5, t4, 0x0));
        (((struct o24C_uint *)(t6))->v) = t1;
        (((struct oC4_uint *)(t6))->v) = 0x0;
        (((struct oC8_uint *)(t6))->v) = 0x0;
        (((struct oC0_uint *)(t6))->v) = t6;
        if (t3 == 0) {
            (((struct oE8_uint *)(a4))->v) = (t6 + 0x6C);
        }
        if (t2 != 0) {
            (((struct o5C_uint *)(t2))->v) = (t6 + 0x6C);
            (((struct oC4_uint *)(t6))->v) = t2;
        }
        t2 = t6;
        t2 = (t2 + 0x6C);
        (((struct o40_uint *)(t2))->v) = t3;
        jtCalcPoint((((((struct o94_int *)(a4))->v)) + t0), t2);
        u0 = *(float *)((t2 + 0x0));
        (((struct oD4_float *)(t6))->v) = u0;
        (((struct o44_float *)(t2))->v) = u0;
        u0 = (((struct o4_float *)(t2))->v);
        (((struct oD8_float *)(t6))->v) = u0;
        (((struct o48_float *)(t2))->v) = u0;
        t6 = (t6 + 0xDC);
        u0 = (((struct o8_float *)(t2))->v);
        *(float *)((t6 + 0x0)) = u0;
        (((struct o4C_float *)(t2))->v) = u0;
        FUN_8c27a488((t2 + 0xC), (a4 + 0x78), 0xC);
        t0 = (t0 + 0xC);
        t3 = (t3 + 0x1);
    }
    return (FUN_8c27a8a0());
}

int FUN_8c22f684(int a4)
{
    int stk[4];
    register int t3;
    register int t21;
    register int t37;
    register int t12;
    register int t16;
    register int t28;
    register int t32;
    register int t44;
    register int t48;
    register int t4;
    register int t5;
    register int t54;

    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)) = (*(int *)((a4 + 0x8)));
    t3 = (((struct o4_int *)0x8C32F678)->v);
    t4 = (((struct o8_int *)0x8C32F678)->v);
    t5 = (((struct oC_int *)0x8C32F678)->v);
    (((struct o0_uint *)0x8C32F580)->v) = t3;
    (((struct o4_uint *)0x8C32F580)->v) = t4;
    (((struct o8_uint *)0x8C32F580)->v) = t5;
    (((struct oC_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x4)));
    (((struct o10_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x8)));
    (((struct o14_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    t12 = *(int *)(((((int)stk + 0) + 0x4) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t12;
    t16 = FUN_8c22f110(t3, 0x6, (*(int *)(((*(int *)(((int)stk + 0))) + 0x10))), (*(int *)((t12 + 0x14))));
    *(unsigned int *)(((t16 << 2) + 0x8C32F580)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x18)));
    t21 = FUN_8c22f0c8(t3, (t16 + 0x1), (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x1C))));
    *(unsigned int *)(((t21 << 2) + 0x8C32F580)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x4)));
    *(unsigned int *)((((t21 + 0x1) << 2) + 0x8C32F580)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x8)));
    *(unsigned int *)(((((t21 + 0x1) + 0x1) << 2) + 0x8C32F580)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0xC)));
    t28 = *(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t28;
    t32 = FUN_8c22f110(t3, (((t21 + 0x1) + 0x1) + 0x1), (*(int *)(((*(int *)(((int)stk + 0))) + 0x10))), (*(int *)((t28 + 0x14))));
    *(unsigned int *)(((t32 << 2) + 0x8C32F580)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x18)));
    t37 = FUN_8c22f0c8(t3, (t32 + 0x1), (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x1C))));
    *(unsigned int *)(((t37 << 2) + 0x8C32F580)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x4)));
    *(unsigned int *)((((t37 + 0x1) << 2) + 0x8C32F580)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x8)));
    *(unsigned int *)(((((t37 + 0x1) + 0x1) << 2) + 0x8C32F580)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0xC)));
    t44 = *(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t44;
    t48 = FUN_8c22f110(t3, (((t37 + 0x1) + 0x1) + 0x1), (*(int *)(((*(int *)(((int)stk + 0))) + 0x10))), (*(int *)((t44 + 0x14))));
    *(unsigned int *)(((t48 << 2) + 0x8C32F580)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x18)));
    (((struct o0_uint *)0x8C32F678)->v) = ((FUN_8c22f0c8(t3, (t48 + 0x1), (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x1C))))) << 2);
    t54 = FUN_8c22f0aa(t3);
    kmiBGPlaneSetPCW(t54, 0x0, 0x0);
    (((struct o14_uint *)0x8C32F678)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    return 0x0;
}

int FUN_8c097b50(int a4)
{
    register int t0;
    register int t2;
    register int t1;
    register int t3;

    t0 = (((struct o76_short *)(a4))->v);
    t1 = 0;
    if ((unsigned short)t0 != 0) {
        if ((unsigned short)t0 != 1) {
            if ((unsigned short)t0 != 2) {
                t2 = (unsigned short)t0;
                if ((unsigned short)t0 != 3) {
                } else {
                    t0 = (((struct o80_int *)(a4))->v);
                    t3 = FUN_8c098db0(a4, (*(float *)(((((((t0 << 1) + t0) << 2) << 1) + (((((struct oCC_int *)(a4))->v)) + 0x4)) + 0x0))));
                    t0 = t3;
                    if (t3 != 0) {
                        (((struct o70_ushort *)(a4))->v) = 0x3;
                        t0 = 0x70;
                    }
                    t2 = t0;
                }
                t0 = t2;
            } else {
                FUN_8c098e2c(a4);
                FUN_8c098db0(a4, (((((struct oB8_float *)(a4))->v)) + 15.0f));
                (((struct oB8_float *)(a4))->v) = ((((struct oBC_float *)(((((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v));
                FUN_8c098e90(a4);
                t2 = FUN_8c098c18(a4);
                t3 = t2;
                if (t2 == 0) {
                    t2 = (((struct o6C_int *)(a4))->v);
                    (((struct oD0_uint *)(t2))->v) = (((((struct oD0_int *)(t2))->v)) & 0xFFFFFFFD);
                    (((struct o76_ushort *)(a4))->v) = (((((struct o76_short *)(a4))->v)) + 0x1);
                    t3 = 0x76;
                }
                t0 = t3;
            }
        } else {
            t1 = 1;
        }
        t2 = t0;
    } else {
        t0 = FUN_8c098ba8(a4, 0x20000);
        if (t0 == 0) {
            (((struct o76_ushort *)(a4))->v) = (((((struct o76_short *)(a4))->v)) + 0x1);
            t1 = 1;
        }
        t2 = t0;
    }
    if (t1) {
        t0 = (((struct o6C_int *)(a4))->v);
        t1 = (((struct oD0_int *)(t0))->v);
        if ((t1 & 0x400000) != 0) {
            (((struct oD0_uint *)(t0))->v) = (t1 | 0x2);
        }
        (((struct o76_ushort *)(a4))->v) = (((((struct o76_short *)(a4))->v)) + 0x1);
        t0 = (((struct o6C_int *)(a4))->v);
        t1 = *(int *)(((t0 + 0x6C) + 0x4));
        (((struct oB4_uint *)(a4))->v) = ((((struct o6C_int *)(t0))->v));
        *(unsigned int *)(((a4 + 0xB4) + 0x4)) = t1;
        *(unsigned int *)(((a4 + 0xB4) + 0x8)) = (*(int *)(((t0 + 0x6C) + 0x8)));
        (((struct oB8_float *)(a4))->v) = ((((struct oBC_float *)(((((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v));
        (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v) = ((((struct o2C_float *)(((((struct o7C_int *)(a4))->v))))->v));
        return (FUN_8c098e90(a4));
    } else {
        return t2;
    }
    return t0;
}

int FUN_8c083114(int a4)
{
    int stk[8];
    register int t0;
    register int t1;
    register int t41;
    register int t6;
    register int t9;
    register float u21;
    register float u29;
    register float u3;
    float u4;
    register int t44;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD0_int *)(a4))->v);
    if (((((((struct oD0_int *)(t0))->v)) & 0x80) == 0) && ((u3 = (((struct o84_float *)(t0))->v), u3 == 0.0f) && (u4 = (((struct o88_float *)(t0))->v), u4 == 0.0f))) {
        (((struct o108_uint *)(t1))->v) = 0x0;
        return 0x108;
    } else {
        t6 = *(int *)(((t0 + 0x6C) + 0x4));
        *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x0)) = ((((struct o6C_int *)(t0))->v));
        *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x4)) = t6;
        *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x8)) = (*(int *)(((t0 + 0x6C) + 0x8)));
        t9 = *(int *)(((a4 + 0x7C) + 0x4));
        *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct o7C_int *)(a4))->v));
        *(unsigned int *)((((int)stk + 8) + 0x4)) = t9;
        *(unsigned int *)((((int)stk + 8) + 0x8)) = (*(int *)(((a4 + 0x7C) + 0x8)));
        if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x200) != 0) {
            (((struct oC_float *)(((int)stk + 8)))->v) = (((((struct oC_float *)(((int)stk + 8)))->v)) + ((((((struct oAC_float *)(a4))->v)) * 3.0f)));
            (((struct o10_float *)(((int)stk + 8)))->v) = (((((struct o10_float *)(((int)stk + 8)))->v)) + ((((((struct oB0_float *)(a4))->v)) * 3.0f)));
            u21 = *(float *)(((0x0 + ((int)stk + 8)) + 0x0));
            (((struct o14_float *)(((int)stk + 8)))->v) = (((((struct o14_float *)(((int)stk + 8)))->v)) + ((((((struct oB4_float *)(a4))->v)) * 3.0f)));
            *(float *)(((0x0 + ((int)stk + 8)) + 0x0)) = (u21 - ((((struct oAC_float *)(a4))->v)));
            (((struct o4_float *)(((int)stk + 8)))->v) = (((((struct o4_float *)(((int)stk + 8)))->v)) - ((((struct oB0_float *)(a4))->v)));
            (((struct o8_float *)(((int)stk + 8)))->v) = (((((struct o8_float *)(((int)stk + 8)))->v)) - ((((struct oB4_float *)(a4))->v)));
        } else {
            u29 = (((struct o4_float *)(((int)stk + 8)))->v);
            (((struct o10_float *)(((int)stk + 8)))->v) = (((((struct o10_float *)(((int)stk + 8)))->v)) + 3.0f);
            (((struct o4_float *)(((int)stk + 8)))->v) = (u29 - 1.0f);
        }
        *(int *)((int)stk + 4) = 0x3;
        t41 = (*(int *)((a4 + 0x4)));
        *(int *)((int)stk + 0) = t41;
        return (FUN_8c0b6d34(((((struct o104_int *)(t1))->v)), (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8), (t1 + 0x108), t41, 0x3));
    }
    return t44;
}

int FUN_8c08231c(int a4)
{
    register int t1;
    register int t0;
    register float u0;

    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE8_uint *)(a4))->v) = ((((struct o28_int *)0x8C1B78E8)->v));
        (((struct o100_float *)(a4))->v) = 0.0f;
        (((struct oF0_uint *)(a4))->v) = (*(int *)0x8C1B7934);
        (((struct oAC_uint *)(a4))->v) = (((((struct oAC_int *)(a4))->v)) + ((((struct oB8_int *)(a4))->v)));
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x100000);
        (((struct oEC_uint *)(a4))->v) = 0x0;
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        return 0xA4;
    } else {
        t1 = FUN_8c0be7d8(((((struct oE8_int *)(a4))->v)), (a4 + 0x100), 0x1, 1.0f);
        if (t1 != 0) {
            t1 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
            (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x80000);
        }
        FUN_8c0be7d8(((((struct oF0_int *)(a4))->v)), (a4 + 0x108), 0x0, -0.100000001f);
        u0 = (((struct o100_float *)(a4))->v);
        if ((u0 == 16.0f) || (u0 == 23.0f)) {
            t1 = (((struct o148_int *)(a4))->v);
            if (t1 != 0) {
                FUN_8c0b408c(t1);
            }
            (((struct o148_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xB0004));
            if (((((struct o100_float *)(a4))->v)) == 23.0f) {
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

int FUN_8c072d8c(int a4)
{
    int stk[15];
    register int t10;
    register int t17;
    register int t21;
    register int t0;
    register int t5;
    register int t7;
    register int t12;
    register int t15;
    register int t19;
    register int t23;
    register float u27;
    register float u29;

    (((struct o8C_uint *)(a4))->v) = 0x0;
    t0 = (((struct o8C_int *)(a4))->v);
    (((struct oA0_uint *)(a4))->v) = (*(int *)(((((t0 << 2) + t0) << 2) + (((((struct oC0_int *)(a4))->v)) + 0x10))));
    (((struct o88_float *)(((((struct o6C_int *)(a4))->v))))->v) = 0.0f;
    (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v) = 0.0f;
    t5 = (((struct o6C_int *)(a4))->v);
    (((struct oD0_uint *)(t5))->v) = (((((struct oD0_int *)(t5))->v)) | 0x420000);
    (((struct o8C_uint *)(a4))->v) = 0x1;
    t7 = (((struct o8C_int *)(a4))->v);
    (((struct oA4_uint *)(a4))->v) = (*(int *)(((((t7 << 2) + t7) << 2) + (((((struct oC0_int *)(a4))->v)) + 0x10))));
    t10 = (((struct oC0_int *)(a4))->v);
    t12 = *(int *)((t10 + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)((t10 + 0x0)));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t12;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)((t10 + 0x8)));
    t15 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o7C_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x7C) + 0x4)) = t15;
    *(unsigned int *)(((a4 + 0x7C) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t17 = (((struct o6C_int *)(a4))->v);
    t19 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o6C_uint *)(t17))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((t17 + 0x6C) + 0x4)) = t19;
    *(unsigned int *)(((t17 + 0x6C) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t21 = (((struct oC0_int *)(a4))->v);
    t23 = *(int *)(((t21 + 0x14) + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = (*(int *)(((t21 + 0x14) + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x4)) = t23;
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x8)) = (*(int *)(((t21 + 0x14) + 0x8)));
    u27 = *(float *)(((int)stk + 28));
    *(float *)(((int)stk + 12)) = ((*(float *)(((int)stk + 24))) - ((((struct o7C_float *)(a4))->v)));
    u29 = *(float *)(((int)stk + 32));
    *(float *)(((int)stk + 16)) = (u27 - ((((struct o80_float *)(a4))->v)));
    *(float *)(((int)stk + 20)) = (u29 - ((((struct o84_float *)(a4))->v)));
    EnemyLibCalcAngle((((((struct o6C_int *)(a4))->v)) + 0x78), (((int)stk + 0) + 0xC), 0x8000);
    FUN_8c073364(a4);
    FUN_8c073438(a4);
    (((struct o70_uint *)(a4))->v) = 0x1;
    return 0x70;
}

int gdFsDaPlayG(int a4, int a5, int a6, int a7)
{
    register int t3;
    register int t1;
    register int t0;
    register int t2;
    register int t6;
    register int t5;

    t0 = (((struct o0_int *)0x8C338D40)->v);
    t1 = a5;
    t2 = a4;
    if ((*(short *)((t0 + 0x0))) == 1) {
        t3 = *(short *)((t0 + 0x2));
        t1 = (a5 + (t3 - 4));
        t2 = (a4 + (t3 - 4));
    }
    t0 = 0xFFFFFFF3;
    if ((int)t2 >= (int)0x3) {
        t3 = gdFsReopenHn((*(int *)(((*(int *)0x8C2AF3C8) + 0x14))), 0x0, 0x0, 0x0);
        t0 = 0xFFFFFFF3;
        if (t3 != 0) {
            t5 = _builtin_get_imask();
            _builtin_set_imask(0xF);
            t6 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)0x8C2AF3C8) + 0xC))) + 0x28)))))(t2, t1, a6, a7);
            if (t6 != 0) {
                *(unsigned int *)((t3 + 0x3C)) = t6;
                (((struct o50_ushort *)(t3))->v) = 0x4;
                if ((int)(*(int *)(((*(int *)0x8C2AF3C8) + 0x2C))) >= (int)0x10001) {
                    (((struct o3A_ushort *)((*(int *)0x8C2AF3C8)))->v) = 0x1;
                    (((struct o10_uint *)0x8C338D40)->v) = 0x1;
                    (((struct o14_uint *)0x8C338D40)->v) = t2;
                    (((struct o18_uint *)0x8C338D40)->v) = t1;
                    (((struct o1C_uint *)0x8C338D40)->v) = a6;
                    *(unsigned int *)((t3 + 0x4)) = 0x8C338D60;
                    (((struct o48_ushort *)(t3))->v) = 0x8;
                    t1 = 0x1;
                } else {
                    (((struct o48_ushort *)(t3))->v) = 0x6;
                }
                *(unsigned int *)(((*(int *)((t3 + 0x0))) + 0x1C)) = t3;
                t2 = ((int (*)(int, int, int, int))(((((struct o40_int *)((*(int *)(((*(int *)0x8C2AF3C8) + 0xC)))))->v))))(t1, a5, a6, a7);
            }
            _builtin_set_imask(t5);
            t1 = 0x0;
            if (t6 == 0) {
                t1 = 0xFFFFFFF3;
            }
            return t1;
        }
    }
    return t0;
}

int gdFsSearchPath(int a4, int a5, int a6, int a7)
{
    int stk[6];

    int R8;
    register int v0_6;
    register int v0_4;
    register int v0_5;
    register int v0_3;
    register int v0_7;
    register int v0_1;
    register int v0_0;
    register int v0_2;
    v0_5 = a4;
    v0_1 = a5;
    v0_0 = a6;
    v0_3 = a7;
    *(unsigned int *)(((int)stk + 8)) = v0_1;
    *(unsigned int *)(((int)stk + 16)) = v0_0;
    *(unsigned int *)(((int)stk + 20)) = 0x1;
    *(unsigned int *)(((int)stk + 12)) = 0x0;
    *(unsigned int *)(((int)stk + 0)) = (0x800 + v0_5);
    v0_1 = (0x0);
    v0_2 = (0x1);
    v0_3 = ((v0_3 + 0x1));
    v0_4 = ((0x800 + v0_5));
    R8 = (0x1);
    v0_5 = (v0_5);
    L_8C286978:;
    v0_6 = (v0_4);
    if (((unsigned int)v0_4 >= (unsigned int)(*(int *)(((int)stk + 0))))) goto L_8C286996;
    if (((unsigned int)((((unsigned char)(*(signed char *)((v0_6 + 0x0))) + ((unsigned char)(*(signed char *)((v0_6 + 0x0))) & 0x1)) + 0x8) + v0_4) < (unsigned int)(*(int *)(((int)stk + 0))))) goto L_8C2869C0;
    L_8C286996:;
    gdFsMemcpy(v0_4, (v0_5 - ((v0_5 - v0_4) + 0x800)), ((v0_5 - v0_4) + 0x800));
    v0_7 = (gdFsReadWG((*(int *)(((int)stk + 8))), 0x1, v0_5)) != 0;
    v0_6 = ((v0_5 - ((v0_5 - v0_4) + 0x800)));
    if (v0_7) goto L_8C286A34;
    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
    v0_4 = (v0_6);
    L_8C2869C0:;
    gdFsMemcpy((v0_6 + 0x6), (((int)stk + 0) + 0x4), 0x2);
    if (((unsigned short)(*(short *)(((int)stk + 4))) != (*(int *)(((int)stk + 20))))) goto L_8C286A18;
    if ((v0_2 == 1)) goto L_8C2869F2;
    if (((unsigned char)(*(signed char *)((v0_6 + 0x0))) != v0_1)) goto L_8C286A18;
    v0_7 = (gdFsStrncmpi((v0_6 + 0x8), v0_3, v0_1)) == 0;
    if (v0_7) goto L_8C286A18;
    L_8C2869F2:;
    *(unsigned int *)(((int)stk + 20)) = v0_2;
    v0_7 = (*(signed char *)(((v0_3 + v0_1) + 0x0))) != 0;
    v0_3 = ((v0_3 + v0_1));
    if (v0_7) goto L_8C286A08;
    v0_0 = ((gdFsGetLE4((v0_6 + 0x2))));
    L_8C286A36:;
    return v0_0;
    L_8C286A08:;
    if ((v0_2 == 1)) goto L_8C286A10;
    v0_3 = ((v0_3 + 0x1));
    L_8C286A10:;
    v0_1 = ((gdFsGetTokenSize(v0_3, 0x8C2A7188, v0_0)));
    L_8C286A18:;
    v0_6 = *(signed char *)((v0_6 + 0x0));
    v0_7 = *(int *)(((int)stk + 12));
    *(unsigned int *)(((int)stk + 12)) = (v0_7 + ((((unsigned char)v0_6 & R8) + (unsigned char)v0_6) + 0x8));
    v0_2 = ((v0_2 + 0x1));
    v0_4 = ((v0_4 + ((((unsigned char)v0_6 & R8) + (unsigned char)v0_6) + 0x8)));
    if (((int)(v0_7 + ((((unsigned char)v0_6 & R8) + (unsigned char)v0_6) + 0x8)) < (int)(*(int *)(((int)stk + 16))))) goto L_8C286978;
    L_8C286A34:;
    v0_0 = (0x0);
    goto L_8C286A36;
}

float FUN_8c0887c0(int a4)
{
    register int t21;
    register float u9;
    register float u37;
    int t26;
    register int t27;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        FUN_8c0be358(((((struct oF8_int *)(a4))->v)), ((((struct o11C_int *)(a4))->v)), 0x0, ((((struct o118_int *)(a4))->v)), 0x0);
        (((struct o10C_uint *)(a4))->v) = (*(int *)0x8C1B781C);
        (((struct o124_float *)(a4))->v) = 0.0f;
        (((struct o110_uint *)(a4))->v) = ((((struct o11C_int *)(a4))->v));
        (((struct o128_float *)(a4))->v) = 0.0f;
        (((struct o138_float *)(a4))->v) = 0.800000012f;
        (((struct o134_float *)(a4))->v) = 0.800000012f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        u37 = 0.800000012f;
    } else {
        u9 = (((struct o138_float *)(a4))->v);
        if (!(u9 > 0.0f)) {
            (((struct o110_uint *)(a4))->v) = 0x0;
            FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x124), 0x0, 1.0f);
        } else {
            (((struct o138_float *)(a4))->v) = (u9 - 0.200000003f);
            if (0.0f > ((((struct o138_float *)(a4))->v))) {
                (((struct o138_float *)(a4))->v) = 0.0f;
            }
            (((struct o134_float *)(a4))->v) = ((((struct o138_float *)(a4))->v));
        }
        t21 = (((struct o6C_int *)(a4))->v);
        if ((((((((struct o6C_float *)(t21))->v)) - ((((struct o8C_float *)(a4))->v))) * (((((struct o74_float *)(t21))->v)) - ((((struct o94_float *)(a4))->v)))) == 0.0f) && (t26 = (((struct o98_int *)(a4))->v), t27 = (((struct o7C_int *)(t21))->v), t26 == t27)) {
        } else {
            (((struct o140_uint *)(a4))->v) = 0x1;
        }
        u37 = 0.0f;
    }
    return u37;
}

int FUN_8c0838f4(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;

    t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    t2 = (t1 & 0x120);
    if ((t1 & 0x120) == 0) {
        t1 = FUN_8c06def0(0x8C1BA4C8, ((((struct o0_float *)0x8C1BA4E4)->v)), ((((struct o4_float *)0x8C1BA4E4)->v)));
        if (t1 == 0) {
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x400000);
            t2 = (((struct oD0_int *)(t0))->v);
            t4 = (t2 & 0x10);
            if ((t2 & 0x10) != 0) {
                (((struct oD0_uint *)(t0))->v) = (t2 | 0x20);
                t4 = 0xD0;
            }
            return t4;
        } else {
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFBFFFFF);
            if (t1 == 1) {
                t0 = (((struct oC0_int *)(a4))->v);
                FUN_8c0badc4(0x0);
                FUN_8c0b93c4(((((struct oC8_int *)(a4))->v)), ((((struct oE0_int *)(a4))->v)), 0x6, 0.0f);
                t1 = t0;
                t0 = 0x0;
            } else {
                t1 = ((((struct oC4_int *)(a4))->v));
                t0 = 0x1;
            }
            njSetTexture(((((struct oBC_int *)(a4))->v)));
            FUN_8c0b93c4(t1, ((((struct oE0_int *)(a4))->v)), t0, 0.0f);
            FUN_8c0da5f0(((((struct o12C_int *)(a4))->v)), (a4 + 0x130), 0x0);
            t0 = (((struct oE4_int *)(a4))->v);
            t1 = t0;
            if (t0 != 0) {
                njSetTexture(((((struct oCC_int *)(a4))->v)));
                t1 = (FUN_8c0b93c4(((((struct oD0_int *)(a4))->v)), ((((struct oE4_int *)(a4))->v)), 0x1, ((((struct oFC_float *)(a4))->v))));
            }
            return t1;
        }
    }
    return t2;
}

int FUN_8c0801b4(int a4, int a5)
{
    register int t1;
    register int t0;
    register int t2;

    (((struct o4C_uint *)(a5))->v) = ((((struct oCC_int *)(a4))->v));
    (((struct o50_uint *)(a5))->v) = ((((struct oD0_int *)(a4))->v));
    (((struct o58_uint *)(a5))->v) = ((((struct oE8_int *)(a4))->v));
    (((struct o5C_uint *)(a5))->v) = ((((struct oF0_int *)(a4))->v));
    (((struct o64_float *)(a5))->v) = ((((struct o100_float *)(a4))->v));
    (((struct o68_float *)(a5))->v) = ((((struct o108_float *)(a4))->v));
    t0 = (((struct oDC_int *)(a4))->v);
    (((struct o54_uint *)(a5))->v) = t0;
    (((struct o60_uint *)(a5))->v) = ((((struct oF8_int *)(a4))->v));
    (((struct o6C_float *)(a5))->v) = ((((struct o114_float *)(a4))->v));
    if (((((struct oFC_int *)(a4))->v)) != 0) {
        (((struct o70_uint *)(a5))->v) = (FUN_8c0b2ed0(0x18));
        *(float *)((((((struct o70_int *)(a5))->v)) + 0x0)) = ((((struct o118_float *)(a4))->v));
        *(unsigned int *)((((((struct o70_int *)(a5))->v)) + 0x4)) = ((((struct oA8_int *)(a4))->v));
        *(unsigned int *)((((((struct o70_int *)(a5))->v)) + 0x8)) = ((((struct oB0_int *)(a4))->v));
        t1 = (((struct o70_int *)(a5))->v);
        t2 = *(int *)(((a4 + 0x150) + 0x4));
        *(unsigned int *)(((t1 + 0xC) + 0x0)) = ((((struct o150_int *)(a4))->v));
        *(unsigned int *)(((t1 + 0xC) + 0x4)) = t2;
        *(unsigned int *)(((t1 + 0xC) + 0x8)) = (*(int *)(((a4 + 0x150) + 0x8)));
        t1 = (a5 + 0x70);
    } else {
        (((struct o70_uint *)(a5))->v) = 0x0;
        t1 = 0x60;
        t2 = t0;
        t0 = 0x54;
    }
    (((struct o74_uint *)(a5))->v) = ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v));
    return (FUN_8c06fe18(((((struct o74_int *)(a5))->v))));
}

int FUN_8c0934dc(int a4)
{
    register int t0;
    register int t1;
    register float u0;

    t0 = (((struct o84_int *)(a4))->v);
    t1 = (t0 & 0x20);
    if ((t0 & 0x20) == 0) {
        t0 = (((struct oA4_int *)(a4))->v);
        if (t0 != 0) {
            FUN_8c0be7d8(t0, (a4 + 0xA8), 0x0, 1.0f);
        }
        if (((((struct o8C_int *)(a4))->v)) == 0) {
            (((struct o8C_uint *)(a4))->v) = 0x1;
            FUN_8c27a9f8();
            njTranslateEx((a4 + 0x6C));
            FUN_8c1045f8(((((struct o80_int *)(a4))->v)));
            FUN_8c1045cc(((((struct o7C_int *)(a4))->v)));
            FUN_8c1045a0(((((struct o78_int *)(a4))->v)));
            *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
            FUN_8c2766d4((a4 + 0x2C));
            t0 = (((struct oAC_int *)(a4))->v);
            if (t0 != 0) {
                (((struct oB0_uint *)(a4))->v) = (jtColiMoveGroundMalloc(t0));
            }
            FUN_8c27a8a0();
        }
        t0 = 0x100;
        if ((((((struct o84_int *)(a4))->v)) & 0x100) == 0) {
            t0 = (((struct oB0_int *)(a4))->v);
            if (t0 != 0) {
                FUN_8c0b7334(t0, 0x0, (*(int *)((a4 + 0x4))));
            }
            u0 = FUN_8c274194((a4 + 0x6C), (((((struct oF4_int *)(((((struct o6C_int *)(((((struct o90_int *)(a4))->v))))->v))))->v)) + 0xB8));
            t0 = 0x8C093614;
            if (500.0f > u0) {
                t0 = (FUN_8c0b3e84(a4, 0x8C093928, 0x8C0938A0, 0x8C09391C, 0x64));
            }
        }
        return t0;
    }
    return t1;
}

float FUN_8c081270(int a4)
{
    register int t0;
    register float u0;
    register float u1;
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
                    (((struct o84_float *)(t0))->v) = (u0 - (*(float *)0x8C1BA1C4));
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
                t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
                (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x110000);
                (((struct oCC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x8C07F874;
                (((struct o98_uint *)(a4))->v) = ((((struct oA0_int *)(a4))->v));
            }
                break;
        }
        u0 = u1;
    } else {
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x110000);
        (((struct oCC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x8C07F874;
        (((struct o98_uint *)(a4))->v) = ((((struct oA0_int *)(a4))->v));
    }
    return u0;
}

float FUN_8c0ac7ec(int a4)
{
    register int t0;
    register float u0;

    FUN_8c0f0940((((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0x4);
    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE4_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7B1C)->v));
        (((struct oFC_float *)(a4))->v) = 0.0f;
        (((struct oEC_uint *)(a4))->v) = ((((struct o14_int *)0x8C1B7B1C)->v));
        (((struct oAC_uint *)(a4))->v) = (((((struct oAC_int *)(a4))->v)) + ((((struct oB8_int *)(a4))->v)));
        (((struct oB4_float *)(a4))->v) = 0.0f;
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        u0 = 0.0f;
    } else {
        t0 = FUN_8c0be7d8(((((struct oE4_int *)(a4))->v)), (a4 + 0xFC), 0x1, 1.0f);
        if (t0 != 0) {
            (((struct o98_uint *)(a4))->v) = 0xD;
            (((struct oA4_uint *)(a4))->v) = 0x0;
        }
        FUN_8c0be7d8(((((struct oEC_int *)(a4))->v)), (a4 + 0x104), 0x0, 1.0f);
        FUN_8c0acd34((a4 + 0xAC), ((((struct o7C_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v)), ((((struct oB4_float *)(a4))->v)));
        t0 = *(short *)((((((struct oE4_int *)(a4))->v)) + 0x2));
        (((struct oB4_float *)(a4))->v) = (((((struct oB4_float *)(a4))->v)) + (1.0f / (float)(unsigned short)t0));
        u0 = (1.0f / (float)(unsigned short)t0);
    }
    return u0;
}

int FUN_8c08742c(int a4)
{
    register int t0;
    register float u0;
    register int t1;

    u0 = (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v);
    if (u0 != 0.0f) {
        (((struct o80_float *)(a4))->v) = (((((((struct oCC_float *)(a4))->v)) * u0)) + ((((struct o80_float *)(a4))->v)));
        (((struct o84_float *)(a4))->v) = (((((struct o84_float *)(a4))->v)) + ((((struct o88_float *)(((((struct o6C_int *)(a4))->v))))->v)));
        (((struct o88_float *)(a4))->v) = (((((((struct oD4_float *)(a4))->v)) * ((((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v)))) + ((((struct o88_float *)(a4))->v)));
        (((struct o7C_uint *)(((((struct o6C_int *)(a4))->v))))->v) = ((((struct o98_int *)(a4))->v));
        EnemyLibCalcAngle((((((struct o6C_int *)(a4))->v)) + 0x78), (a4 + 0xCC), 0x38E);
        (((struct o98_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v));
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct o84_float *)(t0))->v) = (((((struct o84_float *)(t0))->v)) - 0.13333334f);
        t0 = (((struct o6C_int *)(a4))->v);
        if (0.0f > ((((struct o84_float *)(t0))->v))) {
            (((struct o84_float *)(t0))->v) = 0.0f;
        }
    }
    t0 = (((struct o140_int *)(a4))->v);
    t1 = t0;
    if (t0 != 12) {
        (((struct o70_uint *)(a4))->v) = 0x13;
        (((struct o140_uint *)(a4))->v) = 0xD;
        (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v) = 0.0f;
        return 0x84;
    }
    return t1;
}

int FUN_8c07a0b4(int a4)
{
    register float u15;
    register int t27;
    register int t28;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        (((struct o1EC_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        (((struct o1FC_float *)(a4))->v) = 0.0f;
    }
    if (((((struct o84_float *)(a4))->v)) == 0.0f) {
        (((struct o1CC_uint *)(a4))->v) = ((((struct o68_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        (((struct o1E4_float *)(a4))->v) = ((((struct o1EC_float *)(a4))->v));
        (((struct o1D4_uint *)(a4))->v) = 0x0;
    } else {
        (((struct o1CC_uint *)(a4))->v) = ((((struct o5C_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        (((struct o1D0_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x1C)));
        u15 = (((struct o20C_float *)(a4))->v);
        (((struct o1E8_float *)(a4))->v) = u15;
        (((struct o1E4_float *)(a4))->v) = u15;
        (((struct o1D4_uint *)(a4))->v) = ((((struct o6C_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        FUN_8c077640(a4);
    }
    t27 = FUN_8c0be7d8(((((struct o68_int *)(((((struct o1C8_int *)(a4))->v))))->v)), (a4 + 0x1EC), 0x1, 1.0f);
    t28 = t27;
    if (t27 != 0) {
        (((struct o204_uint *)(a4))->v) = 0x15;
        return 0x204;
    }
    return t28;
}

int FUN_8c088bdc(int a4)
{
    register float u10;
    register int t23;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        FUN_8c0be358(((((struct oF8_int *)(a4))->v)), ((((struct o11C_int *)(a4))->v)), 0x0, ((((struct o118_int *)(a4))->v)), 0x0);
        (((struct o10C_uint *)(a4))->v) = (*(int *)0x8C1B7834);
        (((struct o124_float *)(a4))->v) = 0.0f;
        (((struct o110_uint *)(a4))->v) = ((((struct o11C_int *)(a4))->v));
        (((struct o128_float *)(a4))->v) = 0.0f;
        (((struct o138_float *)(a4))->v) = 0.800000012f;
        (((struct o134_float *)(a4))->v) = 0.800000012f;
        (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v) = 0.0f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        return 0x13C;
    } else {
        u10 = (((struct o138_float *)(a4))->v);
        if (!(u10 > 0.0f)) {
            return (FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x124), 0x0, 1.0f));
        } else {
            (((struct o138_float *)(a4))->v) = (u10 - 0.200000003f);
            if (0.0f > ((((struct o138_float *)(a4))->v))) {
                (((struct o138_float *)(a4))->v) = 0.0f;
            }
            (((struct o134_float *)(a4))->v) = ((((struct o138_float *)(a4))->v));
            return 0x134;
        }
    }
    return t23;
}

int FUN_8c27e67a(void)
{
    register int t0;
    register int t1;

    t0 = syTmrGetCount();
    (((struct o0_uint *)0x8C330614)->v) = t0;
    if (((((struct o8_int *)0x8C32FFC4)->v)) != 0) {
        t1 = t0;
        t0 = 0x0;
        for (;;) {
            if ((((((struct o0_int *)0x8C32FFC4)->v)) != 0) && ((unsigned int)t0 < (unsigned int)0x28870)) {
                t1 = (syTmrGetCount());
                t1 = (syTmrDiffCount(((((struct o0_int *)0x8C330614)->v)), t1));
                t1 = (syTmrMicroToCount(t1));
                t0 = t1;
                continue;
            }
            break;
        }
        if ((unsigned int)t0 < (unsigned int)0x28870) {
            FUN_8c27e664();
        }
    }
    (((struct o0_uint *)0x8C32FFC4)->v) = 0x1;
    kmRender();
    (((struct o24_uint *)0x8C32FDE4)->v) = 0x0;
    (((struct o28_uint *)0x8C32FDE4)->v) = 0x0;
    (((struct o2C_uint *)0x8C32FDE4)->v) = 0x0;
    *(unsigned int *)0x8C32FE30 = ((*(int *)0x8C32FE30) + 0x1);
    kmFlipFrameBuffer(0x8C32FE30);
    pdExecPeripheralServer();
    (((struct o4_uint *)0x8C330614)->v) = (syTmrGetCount());
    t0 = *(int *)0x8C3304CC;
    (((struct o0_uint *)0x8C32FDE4)->v) = (*(int *)((t0 + 0x0)));
    (((struct o4_uint *)0x8C32FDE4)->v) = (*(int *)((t0 + 0x4)));
    (((struct o8_uint *)0x8C32FDE4)->v) = (*(int *)((t0 + 0x8)));
    (((struct oC_uint *)0x8C32FDE4)->v) = (*(int *)((t0 + 0xC)));
    (((struct o10_uint *)0x8C32FDE4)->v) = (*(int *)((t0 + 0x10)));
    return 0x8C32FDEC;
}

int FUN_8c0a6f5c(int a4, int a5)
{
    register int t14;
    register int t24;

    njSetTexture(((((struct o124_int *)(a4))->v)));
    if (a5 == 1) {
        FUN_8c0b93c4(((((struct o11C_int *)(a4))->v)), ((((struct o138_int *)(a4))->v)), 0x0, ((((struct o150_float *)(a4))->v)));
    } else {
        FUN_8c0b93c4(((((struct o120_int *)(a4))->v)), ((((struct o138_int *)(a4))->v)), 0x1, ((((struct o150_float *)(a4))->v)));
    }
    njSetTexture(((((struct o174_int *)(a4))->v)));
    t14 = *(signed char *)(((a4 + 0x70) + 0x0));
    if ((unsigned char)(unsigned char)t14 == 16) {
        return (FUN_8c0a7040(((((struct o16C_int *)(a4))->v)), ((((struct o170_int *)(a4))->v)), (a4 + 0x178), (a4 + 0x184)));
    } else {
        t24 = (unsigned char)(unsigned char)t14;
        if ((unsigned char)(unsigned char)t14 == 17) {
            return (FUN_8c0a70e0(((((struct o16C_int *)(a4))->v)), ((((struct o170_int *)(a4))->v)), (a4 + 0x178), (a4 + 0x184), ((((struct o150_float *)(a4))->v))));
        }
    }
    return t24;
}

int mpdrv_exit(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = syTmrGetCount();
    for (;;) {
        if (((*(int *)((((((struct o10F4_int *)((*(int *)0x8C33AB34)))->v)) + 0x18))) & 0x1) == 0) {
            break;
        }
        t1 = syTmrGetCount();
        t2 = syTmrDiffCount(t0, t1);
        if ((int)t2 <= (int)0x186A0) continue;
        break;
    }
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C33AB34)))->v)) + 0x18)) = 0x0;
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C33AB34)))->v)) + 0x14)) = 0x0;
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C33AB34)))->v)) + 0x10)) = 0x0;
    (((struct o8C_uint *)(((((struct o10F4_int *)((*(int *)0x8C33AB34)))->v))))->v) = 0x6155404F;
    (((struct o80_uint *)(((((struct o10F4_int *)((*(int *)0x8C33AB34)))->v))))->v) = 0xC3500000;
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C33AB34)))->v)) + 0x4)) = 0xCFF0000;
    t0 = syTmrGetCount();
    for (;;) {
        if (((*(int *)((((((struct o10F4_int *)((*(int *)0x8C33AB34)))->v)) + 0x18))) & 0x1) == 0) {
            break;
        }
        t1 = syTmrGetCount();
        t2 = syTmrDiffCount(t0, t1);
        if ((int)t2 <= (int)0x4268) continue;
        break;
    }
    return 0x0;
}

int FUN_8c27b2d6(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t7;

    t2 = FUN_8c27fd4a(((((struct o0_int *)0x8C2AF1B0)->v)), ((((struct o4_int *)0x8C2AF1B0)->v)), a4);
    FUN_8c280de0();
    if ((int)t2 < 0) {
        (((struct o0_uint *)0x8C32FFA0)->v) = a4;
        (((struct o4_uint *)0x8C32FFA0)->v) = 0x1;
        return 0xFFFFFFFF;
    } else {
        t7 = FUN_8c27b0d8((((((t2 << 2) << 2) + t2) << 2) + ((((struct o0_int *)0x8C2AF1B0)->v))), a5, a6, a7);
        if ((int)t7 < 0) {
            (((struct o0_uint *)0x8C32FFA0)->v) = a4;
        }
    }
    return t7;
}

int FUN_8c073d40(int a4)
{
    register int t0;
    register int t2;
    register int t1;
    register int t3;

    t0 = (((struct o6C_int *)(a4))->v);
    if (((((struct oEC_int *)(t0))->v)) == 0) {
        t1 = (((struct oF0_int *)(t0))->v);
        t2 = (((struct oBC_int *)(t0))->v);
        (((struct o9C_uint *)(t0))->v) = 0x5;
        t0 = t2;
        if (t1 != 0) {
            t3 = t2;
            t2 = t1;
            for (;;) {
                t1 = (((struct oBC_int *)(t2))->v);
                t2 = ((((struct oF0_int *)(t2))->v));
                t3 = (t3 + t1);
                if (t2 == 0) {
                    break;
                }
            }
            t0 = t3;
        }
        (((struct o7C_uint *)(a4))->v) = ((FUN_8c013d48(t0, 0x5)) + 0x3);
        (((struct o78_uint *)(a4))->v) = (*(int *)((((((struct o84_int *)(a4))->v)) + 0x4)));
        if (((((struct o88_int *)(a4))->v)) == 0) {
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct o88_uint *)(a4))->v) = (FUN_8c0963fc(a4, (t0 + 0x6C), ((((struct oC0_int *)(t0))->v)), 0x2, 0x1));
        }
    } else {
        (((struct o74_uint *)(a4))->v) = (*(int *)((((((struct o84_int *)(a4))->v)) + 0x0)));
        (((struct o78_uint *)(a4))->v) = 0x0;
    }
    (((struct o70_uint *)(a4))->v) = 0x3;
    return 0x70;
}

int FUN_8c0a6958(int a4, int a5, int a6)
{
    register int t0;
    register int t3;
    register int t4;
    register int t2;
    register float u0;
    register int t1;

    t0 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = (t0 & 0x120);
    if ((t0 & 0x120) == 0) {
        t0 = (((struct o7C_int *)(a4))->v);
        u0 = *(float *)0x8C2C7420;
        t2 = FUN_8c0a9894(((((struct o104_int *)(a4))->v)), (((((struct oC_float *)(t0))->v)) * u0), (((((struct o10_float *)(t0))->v)) * u0));
        if (t2 == 0) {
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x20000);
            t0 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
            t3 = (t0 & 0x1000000);
            if ((t0 & 0x1000000) == 0) {
                njControl3D(0x2000);
                t3 = (FUN_8c0b93c4(((((struct o12C_int *)(a4))->v)), ((((struct o144_int *)(a4))->v)), 0x5, 0.0f));
            }
            t0 = t3;
        } else {
            t3 = (((struct o1B8_int *)(a4))->v);
            t4 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t4))->v) = (((((struct oD0_int *)(t4))->v)) & 0xFFFDFFFF);
            t0 = (((int (*)(int, int, int, int))(t3))(a4, t2, t4, t3));
        }
        return t0;
    }
    return t1;
}

int FUN_8c0a5138(int a4)
{
    int stk[5];
    register int t5;
    register int t3;
    register int t15;
    register int t1;
    register int t7;
    register int t12;
    register int t29;

    t1 = *(int *)(((a4 + 0x70) + 0x4));
    *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct o70_int *)(a4))->v));
    *(unsigned int *)((((int)stk + 8) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 8) + 0x8)) = (*(int *)(((a4 + 0x70) + 0x8)));
    t3 = (((struct oA4_int *)(a4))->v);
    if (t3 != 0) {
        t5 = *(int *)((t3 + 0xC));
        t7 = *(int *)((t5 + 0x4));
        (((struct o70_uint *)(a4))->v) = (*(int *)((t5 + 0x0)));
        *(unsigned int *)(((a4 + 0x70) + 0x4)) = t7;
        *(unsigned int *)(((a4 + 0x70) + 0x8)) = (*(int *)((t5 + 0x8)));
        (((struct o6C_uint *)(a4))->v) = 0x2;
        return 0x6C;
    } else {
        if (((((struct oAC_int *)(a4))->v)) != 0) {
            (((struct o6C_uint *)(a4))->v) = 0x2;
            return 0x6C;
        } else {
            FUN_8c0a5204(a4);
            t12 = (*(int *)((a4 + 0x4)));
            FUN_8c0b6d34(((((struct oA0_int *)(a4))->v)), (((int)stk + 0) + 0x8), (a4 + 0x70), (a4 + 0xA4), t12, 0x3);
            t15 = (((struct o90_int *)(a4))->v);
            (((struct o90_uint *)(a4))->v) = (t15 + 0x1);
            t29 = 0x90;
            if ((int)t15 > (int)0x32) {
                return (FUN_8c0b408c(a4));
            }
        }
    }
    return t29;
}

int FUN_8c089978(int a4)
{
    int stk[6];
    register int t8;

    (((struct oC_float *)(((int)stk + 0)))->v) = (((((struct o88_float *)(a4))->v)) - ((((struct o70_float *)(a4))->v)));
    (((struct o10_float *)(((int)stk + 0)))->v) = (((((struct o8C_float *)(a4))->v)) - ((((struct o74_float *)(a4))->v)));
    (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o90_float *)(a4))->v)) - ((((struct o78_float *)(a4))->v)));
    EnemyLibCalcAngle(((int)stk + 0), (((int)stk + 0) + 0xC), 0x8000);
    t8 = (*(int *)((a4 + 0x4)));
    FUN_8c0b6d34(((((struct oB8_int *)(a4))->v)), (a4 + 0x70), (a4 + 0x88), (a4 + 0xBC), t8, 0x3);
    (((struct o6C_uint *)(a4))->v) = 0x1;
    return 0x6C;
}

int FUN_8c0a8150(int a4)
{
    register int t0;
    register int t1;

    (((struct oBC_ushort *)(a4))->v) = (*(int *)((((((struct o80_int *)(a4))->v)) + 0xC)));
    (((struct oC2_ushort *)(a4))->v) = (*(int *)((((((struct o80_int *)(a4))->v)) + 0x0)));
    (((struct o77_uchar *)(a4))->v) = 0x1;
    (((struct o148_uint *)(a4))->v) = (*(int *)0x8C1B7DB8);
    (((struct o15C_float *)(a4))->v) = 0.0f;
    t0 = (((struct o6C_int *)(a4))->v);
    (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0x9FFFFFFF);
    t0 = (((struct o1B4_int *)(a4))->v);
    t1 = t0;
    if (t0 == 0) {
        if ((signed char)(*(signed char *)((a4 + 0x86))) == 0) {
            (((struct o1B4_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(a4))->v)) + 0x6C), 0xD0000));
        } else {
            (((struct o1B4_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(a4))->v)) + 0x6C), 0xF0000));
        }
        return 0x1B4;
    }
    return t1;
}

int FUN_8c277a26(int a4, int a5)
{
    int t0;

    t0 = (((struct o14_int *)0x8C330B28)->v);
    (((struct o24_uint *)0x8C330B28)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) + 0x0)) = ((((struct o8_int *)0x8C330B28)->v));
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) + 0x0)) = ((((struct o8_int *)0x8C330B28)->v));
    *(unsigned int *)(((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C330B28)->v));
    *(unsigned int *)((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o0_int *)0x8C330B28)->v));
    _builtin_prefetch((void *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = (*(int *)(((a5 + 0xC) + 0x0)));
    *(unsigned int *)(((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a5 + 0xC) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a5 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a5 + 0xC) - 4) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((a4 + 0xC) + 0x0)));
    *(unsigned int *)(((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a4 + 0xC) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a4 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a4 + 0xC) - 4) - 4) - 4) + 0x0)));
    _builtin_prefetch((void *)(((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C330B28)->v) = 0x8C330B3C;
    return ((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

float FUN_8c0a14ac(int a4)
{
    register float u1;
    register float u0;
    register float u2;
    register float u3;
    register float u4;

    if ((unsigned short)((((struct oDE_short *)(a4))->v)) == 0) {
        (((struct o1AC_uint *)(a4))->v) = (*(int *)0x8C1B7898);
        (((struct o1C8_float *)(a4))->v) = 0.0f;
        (((struct o1B0_uint *)(a4))->v) = 0x0;
        (((struct oDE_ushort *)(a4))->v) = (((((struct oDE_short *)(a4))->v)) + 0x1);
        u0 = 0.0f;
    } else {
        FUN_8c0be7d8(((((struct o1AC_int *)(a4))->v)), (a4 + 0x1C8), 0x0, 1.0f);
        u1 = (((struct o84_float *)(a4))->v);
        u2 = u1;
        if (u1 != 0.0f) {
            u1 = (((struct o94_float *)(a4))->v);
            if (u1 == 0.0f) {
                u3 = (((struct o9C_float *)(a4))->v);
                if (u3 != 0.0f) {
                    (((struct oE2_ushort *)(a4))->v) = 0x1;
                }
                u4 = u3;
            } else {
                (((struct oE2_ushort *)(a4))->v) = 0x1;
                u4 = u1;
            }
            u2 = u4;
        }
        u0 = u2;
    }
    return u0;
}

int FUN_8c0f48ac(int a4)
{
    register int t0;

    t0 = _jtActionGet(0x6A);
    if (t0 != 0) {
        FUN_8c0c321c((t0 + 0xB8));
        FUN_8c0c323c((t0 + 0xD0), ((((struct oDC_float *)(t0))->v)));
    }
    FUN_8c0c2ee4();
    t0 = *(int *)0x8C205DAC;
    if (t0 != 0) {
        FUN_8c0b6fec(t0, 0x62);
    }
    FUN_8c100b00(a4);
    FUN_8c059c18(a4);
    FUN_8c03e0b8(a4);
    FUN_8c0f54f8(a4);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    return 0xFFFFFFFF;
}

int FUN_8c073be4(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = (((struct o88_int *)(a4))->v);
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct o88_uint *)(a4))->v) = 0x0;
        } else {
            FUN_8c02d310(t0, (((((struct o6C_int *)(a4))->v)) + 0x6C));
        }
    }
    t0 = (((struct o8C_int *)(a4))->v);
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct o8C_uint *)(a4))->v) = 0x0;
        } else {
            FUN_8c02d310(t0, (((((struct o6C_int *)(a4))->v)) + 0x6C));
        }
    }
    return (((int (*)(int, int, int, int))((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + 0x8C1B85E0)))))(a4, a5, a6, a7));
}

int FUN_8c092480(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
    if ((t0 & 0x10) != 0) {
        (((struct o70_uint *)(a4))->v) = 0x5;
    } else {
        if ((t0 & 0x2) != 0) {
            (((struct o70_uint *)(a4))->v) = 0x3;
        }
    }
    t0 = (((struct o90_int *)(a4))->v);
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct o90_uint *)(a4))->v) = 0x0;
        } else {
            FUN_8c02d310(t0, (((((struct o6C_int *)(a4))->v)) + 0x6C));
        }
    }
    return (((int (*)(int, int, int, int))((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + 0x8C1BB788)))))(a4, a5, a6, a7));
}

int FUN_8c0739b4(int a4, int a5, int a6, int a7)
{
    register int t6;
    register int t0;
    register int t19;
    register int t21;
    register int t4;
    register int t15;
    int t5;
    register int t17;
    register int t9;
    register int t11;
    register int t13;
    register int t23;
    register int t25;
    register int t27;
    register int t29;

    t0 = (((struct o74_int *)(a4))->v);
    (((struct o74_uint *)(a4))->v) = (t0 + 0x1);
    t19 = 0x74;
    t21 = 0x1;
    if ((int)0xFA > (int)t0) {
        t4 = (((struct oE8_int *)(((((struct o6C_int *)(a4))->v))))->v);
        t15 = 0xE8;
        t17 = 0x1;
        if (t4 != 0) {
            t5 = t4;
            for (;;) {
                t6 = *(int *)((t5 + 0x3C));
                if ((t6 & 0x80000000) != 0) {
                    break;
                }
                t5 = (t5 + 0x5C);
                t5 = (*(int *)((t5 + 0x0)));
                if (t5 == 0) {
                    if (0x1 != 0) {
                        t5 = 0x0;
                        (((struct o70_uint *)(a4))->v) = t5;
                        t9 = (((struct o6C_int *)(a4))->v);
                        t5 = 0xFFFFFFFB;
                        (((struct oD0_uint *)(t9))->v) = (((((struct oD0_int *)(t9))->v)) & 0xFFFFFFFD);
                        t11 = (((struct o6C_int *)(a4))->v);
                        (((struct oD0_uint *)(t11))->v) = (((((struct oD0_int *)(t11))->v)) & 0xFFFFFFF7);
                        t13 = (((struct o6C_int *)(a4))->v);
                        (((struct oD0_uint *)(t13))->v) = (((((struct oD0_int *)(t13))->v)) & t5);
                        return 0xD0;
                    }
                    return (t6 & 0x80000000);
                }
            }
            t15 = (t6 & 0x80000000);
            t17 = 0x0;
        }
        t19 = t15;
        t21 = t17;
    }
    t29 = t19;
    if (t21 != 0) {
        (((struct o70_uint *)(a4))->v) = 0x0;
        t23 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t23))->v) = (((((struct oD0_int *)(t23))->v)) & 0xFFFFFFFD);
        t25 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t25))->v) = (((((struct oD0_int *)(t25))->v)) & 0xFFFFFFF7);
        t27 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t27))->v) = (((((struct oD0_int *)(t27))->v)) & 0xFFFFFFFB);
        return 0xD0;
    }
    return t29;
}

int FUN_8c0af434(int a4)
{
    register int t1;
    register int t2;
    register int t0;

    t0 = 0xFFFFFFFF;
    if (((int)a4 <= (int)0x5) && ((int)a4 >= 0)) {
        switch ((a4 << 2)) {
            case 0:
            {
                t1 = rand();
                t2 = 0x30001;
                if (0.5f > ((float)t1 / 32768.0f)) {
                    t2 = 0x30000;
                }
                t1 = t2;
            }
                break;
            case 4:
            case 12:
            case 20:
            {
                t1 = 0xFFFFFFFF;
            }
                break;
            case 8:
            {
                t1 = 0x30002;
            }
                break;
            default:
            {
                t1 = 0x30008;
            }
                break;
        }
        return t1;
    }
    return t0;
}

int FUN_8c094124(int a4)
{
    register int t11;
    register int t15;

    if (((((struct o148_int *)(a4))->v)) == 0) {
        if (((((struct oFC_int *)(a4))->v)) == 0) {
            (((struct o128_uint *)(a4))->v) = ((((struct o70_int *)(((((struct o124_int *)(a4))->v))))->v));
        } else {
            (((struct o128_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o124_int *)(a4))->v))))->v));
        }
        (((struct o13C_float *)(a4))->v) = 0.0f;
        (((struct o148_uint *)(a4))->v) = (((((struct o148_int *)(a4))->v)) + 0x1);
        return 0x148;
    } else {
        t11 = FUN_8c0be7d8(((((struct o128_int *)(a4))->v)), (a4 + 0x13C), 0x1, 1.0f);
        t15 = t11;
        if (t11 != 0) {
            (((struct o14C_uint *)(a4))->v) = 0x0;
            return 0x14C;
        }
    }
    return t15;
}

float FUN_8c095414(int a4)
{
    register float u1;
    register int t2;
    register float u10;

    u1 = (((struct oF0_float *)(a4))->v);
    (((struct oD8_float *)(a4))->v) = (((((struct oD8_float *)(a4))->v)) + u1);
    t2 = (((struct o204_int *)(a4))->v);
    if ((t2 == 16) || (t2 == 17)) {
        (((struct o204_uint *)(a4))->v) = 0x13;
    }
    u10 = u1;
    if ((((((struct oA8_int *)(a4))->v)) & 0x80) == 0) {
        (((struct oCC_uint *)(a4))->v) = 0x13;
        (((struct o78_uint *)(a4))->v) = 0x0;
        (((struct o204_uint *)(a4))->v) = 0x5;
        (((struct o84_float *)(a4))->v) = 0.0f;
        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFFFFFB);
        u10 = 0.0f;
    }
    (((struct o7C_uint *)(a4))->v) = ((((struct oEC_int *)(a4))->v));
    return u10;
}

int FUN_8c03a594(int a4, int a5)
{
    register int t0;

    t0 = _jtActionGet(0x62);
    FUN_8c038fd8(t0, a4, a5);
    FUN_8c0dbccc(t0, a4, a5);
    FUN_8c050de8(t0, a4);
    FUN_8c05df80(t0, a4, a5);
    FUN_8c03a618(a4);
    FUN_8c03a63c(a4);
    FUN_8c03a9dc(a4);
    return (FUN_8c03a884(a4));
}

int FUN_8c0e01dc(int a4, int a5)
{
    register int t3;
    register int t0;
    register int t2;

    t0 = *(int *)((a5 + 0x10));
    t2 = (FUN_8c06dbb0());
    t3 = _jtActionSetInit(a4, 0x8C0E06C4, 0x8C0E08BC, 0x8C0E03EC, 0x8C0E0678, 0x16C, t2, a5, 0x0);
    (((struct o6C_uint *)(t3))->v) = a4;
    (((struct o158_uint *)(t3))->v) = ((*(int *)((a5 + 0xC))) - 1);
    (((struct oBC_uint *)(a4))->v) = 0x1;
    return (FUN_8c27a488((a4 + 0x78), (t0 + 0xC), 0xC));
}

int FUN_8c0975e0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t3;
    register int t2;
    register int t1;

    t0 = FUN_8c06e60c(((((struct o6C_int *)(a4))->v)), a5, a6, a7);
    t1 = t0;
    if (t0 != 0) {
        t0 = (((struct o6C_int *)(a4))->v);
        t2 = (((struct oE8_int *)(t0))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFFEFF);
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFFFFE);
        (((struct o70_ushort *)(a4))->v) = 0x2;
        t0 = 0x70;
        if (t2 != 0) {
            t3 = t2;
            for (;;) {
                t2 = *(int *)((t3 + 0x3C));
                *(unsigned int *)((t3 + 0x3C)) = (t2 & 0xFFFFFFFE);
                t3 = (t3 + 0x5C);
                t3 = (*(int *)((t3 + 0x0)));
                if (t3 == 0) {
                    break;
                }
            }
            t0 = (t2 & 0xFFFFFFFE);
        }
        return t0;
    }
    return t1;
}

float FUN_8c078b04(int a4)
{
    register float u1;
    int t2;

    u1 = (((struct oF0_float *)(a4))->v);
    (((struct oD8_float *)(a4))->v) = (((((struct oD8_float *)(a4))->v)) + u1);
    t2 = (((struct o204_int *)(a4))->v);
    if ((t2 != 16) && (t2 != 17)) {
        if (t2 != 19) {
            (((struct oCC_uint *)(a4))->v) = 0xF;
            (((struct o204_uint *)(a4))->v) = 0xF;
        }
    } else {
        (((struct o204_uint *)(a4))->v) = 0x13;
        (((struct o7C_uint *)(a4))->v) = (((((struct o7C_int *)(a4))->v)) + ((((struct o180_int *)(a4))->v)));
    }
    (((struct o7C_uint *)(a4))->v) = ((((struct oEC_int *)(a4))->v));
    return u1;
}

int FUN_8c077338(int a4)
{
    register int t5;
    register int t9;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        (((struct o1CC_uint *)(a4))->v) = ((((struct o44_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        (((struct o1E4_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        return 0x200;
    } else {
        t5 = FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x1, 1.0f);
        t9 = t5;
        if (t5 != 0) {
            (((struct o204_uint *)(a4))->v) = 0xF;
            return 0x204;
        }
    }
    return t9;
}

int FUN_8c073c6c(int a4)
{
    register int t0;

    (((struct o70_uint *)(a4))->v) = 0x1;
    (((struct o74_uint *)(a4))->v) = 0x0;
    (((struct o80_uint *)(a4))->v) = ((((struct oE8_int *)(((((struct o6C_int *)(a4))->v))))->v));
    t0 = (((struct o88_int *)(a4))->v);
    if (t0 != 0) {
        FUN_8c0b408c(t0);
        (((struct o88_uint *)(a4))->v) = 0x0;
    }
    t0 = (((struct o8C_int *)(a4))->v);
    if (t0 != 0) {
        FUN_8c0b408c(t0);
        (((struct o8C_uint *)(a4))->v) = 0x0;
    }
    return 0x8C;
}

int FUN_8c0cb9e4(int a4, int a5)
{
    register int t3;
    register int t0;
    register int t1;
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
        t3 = 0x298;
        if (t2 == 1) {
            t3 = 0x134;
        }
        strncpy(a5, (t3 + t1), 0x10);
    }
    return t0;
}

int FUN_8c09c7bc(int a4)
{
    register int t1;
    register int t0;
    register int t12;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    if ((t1 & 0x10000) != 0) {
        (((struct oD0_uint *)(t0))->v) = (t1 & 0xFFFFFEFF);
        (((struct o70_uint *)(a4))->v) = 0x2;
        (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        return 0x98;
    } else {
        t12 = (t1 & 0x10);
        if ((t1 & 0x10) != 0) {
            (((struct oD0_uint *)(t0))->v) = (t1 | 0x20);
            return (FUN_8c0b408c(a4));
        }
    }
    return t12;
}
