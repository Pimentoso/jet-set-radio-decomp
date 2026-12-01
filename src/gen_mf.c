/* Straight-line functions with calls and guards (batch gen_mf): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o100_float { char p[0x100]; float v; };
struct o104_float { char p[0x104]; float v; };
struct o108_float { char p[0x108]; float v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o110_float { char p[0x110]; float v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o114_float { char p[0x114]; float v; };
struct o114_uint { char p[0x114]; unsigned int v; };
struct o118_float { char p[0x118]; float v; };
struct o124_float { char p[0x124]; float v; };
struct o124_int { char p[0x124]; int v; };
struct o128_float { char p[0x128]; float v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o12C_float { char p[0x12C]; float v; };
struct o138_int { char p[0x138]; int v; };
struct o13C_float { char p[0x13C]; float v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_int { char p[0x144]; int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o148_float { char p[0x148]; float v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o160_int { char p[0x160]; int v; };
struct o168_float { char p[0x168]; float v; };
struct o16C_float { char p[0x16C]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o18C_uint { char p[0x18C]; unsigned int v; };
struct o190_int { char p[0x190]; int v; };
struct o190_uint { char p[0x190]; unsigned int v; };
struct o194_uint { char p[0x194]; unsigned int v; };
struct o198_uint { char p[0x198]; unsigned int v; };
struct o19C_uint { char p[0x19C]; unsigned int v; };
struct o1A0_uint { char p[0x1A0]; unsigned int v; };
struct o1A4_uint { char p[0x1A4]; unsigned int v; };
struct o1A8_uint { char p[0x1A8]; unsigned int v; };
struct o1AC_int { char p[0x1AC]; int v; };
struct o1AC_uint { char p[0x1AC]; unsigned int v; };
struct o1B0_uint { char p[0x1B0]; unsigned int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1B8_uint { char p[0x1B8]; unsigned int v; };
struct o1BC_uint { char p[0x1BC]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C0_uint { char p[0x1C0]; unsigned int v; };
struct o1C8_float { char p[0x1C8]; float v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_float { char p[0x1CC]; float v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1D0_uint { char p[0x1D0]; unsigned int v; };
struct o1D4_int { char p[0x1D4]; int v; };
struct o1D8_int { char p[0x1D8]; int v; };
struct o1DC_int { char p[0x1DC]; int v; };
struct o1DC_uint { char p[0x1DC]; unsigned int v; };
struct o1E8_float { char p[0x1E8]; float v; };
struct o1F8_float { char p[0x1F8]; float v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o20C_uint { char p[0x20C]; unsigned int v; };
struct o210_float { char p[0x210]; float v; };
struct o214_uint { char p[0x214]; unsigned int v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o244_uint { char p[0x244]; unsigned int v; };
struct o24C_uint { char p[0x24C]; unsigned int v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o274_int { char p[0x274]; int v; };
struct o274_uint { char p[0x274]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o34_int { char p[0x34]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_int { char p[0x60]; int v; };
struct o64_float { char p[0x64]; float v; };
struct o68_float { char p[0x68]; float v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6C_ushort { char p[0x6C]; unsigned short v; };
struct o6E_short { char p[0x6E]; short v; };
struct o6E_ushort { char p[0x6E]; unsigned short v; };
struct o6E8_uint { char p[0x6E8]; unsigned int v; };
struct o6EC_uint { char p[0x6EC]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uchar { char p[0x70]; unsigned char v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oD8_int { char p[0xD8]; int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oDC_ushort { char p[0xDC]; unsigned short v; };
struct oDE_short { char p[0xDE]; short v; };
struct oDE_ushort { char p[0xDE]; unsigned short v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE2_ushort { char p[0xE2]; unsigned short v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE6_ushort { char p[0xE6]; unsigned short v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_float { char p[0xFC]; float v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int EnemyLibCalcAngle(int, int, int);
int EnemyLibSubAngle(int, int);
int FUN_8c03dcec(int, int, int);
int FUN_8c03ddbc(int);
int FUN_8c0422f8(void);
int FUN_8c042608(void);
int FUN_8c042630(void);
int FUN_8c042644(void);
int FUN_8c052a68(int);
int FUN_8c059758(int, int);
int FUN_8c06dbb0(void);
int FUN_8c06e438(void);
int FUN_8c06e60c(int, int);
int FUN_8c06e680(int, int, int, float);
int FUN_8c07a4d0(int, int, int);
int FUN_8c082e20(int);
int FUN_8c088904(int);
int FUN_8c08c4d4(int);
int FUN_8c08cbc0(int, float);
int FUN_8c08cc44(int);
int FUN_8c093e3c(int, float);
int FUN_8c09643c(int, int, int);
int FUN_8c0a0794(void);
int FUN_8c0a07ac(void);
int FUN_8c0a8820(int);
int FUN_8c0a97b8(int);
int FUN_8c0ab7a0(int, int);
int FUN_8c0acd50(int);
int FUN_8c0b408c(int);
int FUN_8c0b6d14(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0bb374(int, int, int, int, float, float);
int FUN_8c0be07c(int, int, int, int);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0be858(int, int, int, float, float, float);
int FUN_8c0c2c90(int);
int FUN_8c0c2cc0(void);
int FUN_8c0c3658(int, int, int, int, int, int, int);
int FUN_8c0c3ccc(int, float);
int FUN_8c0c3ce0(int, float);
int FUN_8c0c3cf4(int, float);
int FUN_8c0c3e70(float, float);
int FUN_8c0c3e84(float, float);
int FUN_8c0c3e98(float, float);
int FUN_8c0c3f24(int, int, int, int, int, int, int, int, int);
int FUN_8c0c41dc(int);
int FUN_8c0c4264(int, float, float, float, float, float, float, float, float);
int FUN_8c0c441c(int);
int FUN_8c0c4500(int, int, int, int, int, int, int, int, int, int, float, float, float);
int FUN_8c0c474c(int);
int FUN_8c0da574(int, int);
int FUN_8c0f0940(int, int);
int FUN_8c0f49e8(void);
int FUN_8c0f53f4(int, int);
int FUN_8c0f5528(void);
int FUN_8c0f5a60(int, int, int);
int FUN_8c0f5fe0(void);
int FUN_8c0fb8d4(int);
int FUN_8c1008c8(void);
int FUN_8c100908(int);
int FUN_8c1045cc(int);
int FUN_8c21dec0(void);
int FUN_8c21ded8(int, int);
float FUN_8c274194(int, int);
int FUN_8c274934(int, int);
int FUN_8c27760c(void);
int FUN_8c2776b8(void);
int FUN_8c2780c4(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c296076(int);
int SJUNI_Reset(int);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
extern int _builtin_tas(char *);
int _jtActionSet(int, int, int, int, int, int, int, int);
int check_valid(int);
int copy_device(void);
int gdFsMemcpy(int, int, int);
#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}
int init_sub(void);
int jtCalcPoint(int, int);
int jtClippingVisibleBall(int, int, float, float);
int jtColiMoveGroundMalloc(int);
int jtColiObjectMalloc(int, int, int, int);
int kdDevGetFD(int, int);
int kdRecvFrame(void);
int kdSetBlockWrite(int, int, int, int, int, int, int);
int kdSetCallback(int, int, int);
int memcpy(int, int, int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_init_ex(int, int, int, int);
int mpdrv_set_getminfo_ns(int, int, int);
int njControl3D(int);
float njDistanceP2P(float);
int njSetTexture(int);
int njSubVector(int, int);
int njTranslateEx(int);
int njUnitMatrix(int);
int ovGetLibTbl(int);
int ovLockCs(int);
int ovSearchLib(int);
int ovUnlockCs(int);
int pdVibIsReady(int);
int FUN_8c0f45d4(int a4);
int FUN_8c079af4(int a4);
int FUN_8c081e78(int a4);
int FUN_8c094398(int a4);
int FUN_8c0824bc(int a4);
int FUN_8c0abf58(int a4);
int FUN_8c274f7e(int a4, int a5);
int FUN_8c0a2064(int a4);
int FUN_8c0acb44(int a4);
int FUN_8c082788(int a4);
int FUN_8c0b0134(int a4, int a5);
void FUN_8c21e0ec(int a4, int a5, int a6, int a7);
float FUN_8c08c138(int a4);
int FUN_8c0b032c(int a4, float f4);
int FUN_8c089048(int a4);
int FUN_8c0fe3b4(int a4);
int pdVibSetStopTime(int a4, int a5, int a6, int a7);
int FUN_8c080f2c(int a4, int a5, int a6);
int FUN_8c083af8(int a4);
int FUN_8c0fb288(int a4);
int FUN_8c270e74(int a4);
int FUN_8c07d95c(int a4);
float FUN_8c0a18fc(int a4);
float FUN_8c24c96e(int a4, int a5, int a6, int a7);
int ovLibDeleteTbl(int a4);
float FUN_8c0a7c44(int a4);
int FUN_8c28c758(int a4, int a5, int a6, int a7);
int FUN_8c0cb802(int a4, int a5, int a6);
int FUN_8c087140(int a4, int a5, int a6);
int FUN_8c0a0c7c(int a4);
int FUN_8c220f4c(int a4, int a5, int a6);
int gdFsSetDirG(int a4);
int FUN_8c2582d8(int a4);
int FUN_8c093928(int a4);
int kdInitSystemEx(int a4, int a5, int a6, int a7);
int kdSetGetMediaInfoEx(int a4, int a5, int a6, int a7);
int FUN_8c0af698(int a4);
int FUN_8c09cbe0(int a4);
int FUN_8c088d74(int a4);
int FUN_8c03d2c4(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0fa3e0(int a4);
int FUN_8c274760(int a4, float f4);
int kdDevGetGunInfo(int a4, int a5);

int FUN_8c0f45d4(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    FUN_8c0f49e8();
    FUN_8c0422f8();
    t0 = FUN_8c042608();
    (((struct o6E8_uint *)(a4))->v) = (FUN_8c0a0794());
    (((struct o6EC_uint *)(a4))->v) = (FUN_8c0a07ac());
    t1 = FUN_8c042644();
    t2 = FUN_8c042630();
    t3 = *(int *)(((t0 << 2) + 0x8C1FB6E0));
    FUN_8c0c2cc0();
    FUN_8c1008c8();
    FUN_8c100908(t2);
    FUN_8c0c3658(0x8C0F4AF4, 0x8C0F4AB0, 0x8C1FD744, ((((struct o0_int *)0x8C205DA8)->v)), 0x47, 0x8C1FD984, (t0));
    if (t1 != 0) {
        FUN_8c0c2c90((t1 * 0x19));
    }
    FUN_8c0c3ccc(0x0, 30.0f);
    FUN_8c0c3ce0(0x0, 240.0f);
    FUN_8c0c3cf4(0x0, 350.0f);
    FUN_8c0c3e70(200.0f, 150.0f);
    FUN_8c0c3e84(1000.0f, 650.0f);
    FUN_8c0c3e98(2000.0f, 1500.0f);
    FUN_8c0c41dc(0x0);
    FUN_8c0f5528();
    FUN_8c03dcec(a4, 0x0, ((((struct o8_int *)0x8C205DA8)->v)));
    FUN_8c03ddbc(a4);
    t1 = (((struct o4_int *)0x8C2FEA38)->v);
    FUN_8c0c3f24(((((struct o0_int *)0x8C2FEA38)->v)), 0x0, ((((struct oC_int *)0x8C205DA8)->v)), t1, 0x0, (t1), 0x0, 0xA, 0x0);
    FUN_8c059758(a4, 0x8C0F4B18);
    FUN_8c0f5a60(a4, t0, 0xFFFFFFFF);
    FUN_8c0f53f4(a4, t3);
    FUN_8c0c4264(0x8C1FD99C, 1.0f, 1.0f, 1.0f, 0.5f, -1.0f, -1.0f, 0.899999976f, 0.400000006f);
    FUN_8c0c4500(0x8C10BA54, 0x8C10BA58, 0x8C10BA44, 0xFF, 0xFF, 0xFF, 0x8A, 0x8A, 0x8A, 0x8C1FE27C, 0.5f, -1.0f, -1.0f);
    FUN_8c0c441c(t0);
    FUN_8c0c474c(t0);
    return (FUN_8c0f5fe0());
}

int FUN_8c079af4(int a4)
{
    register int t2;
    register int t5;
    register float u0;
    register int t0;
    register int t3;
    register int t1;
    register int t4;

    t0 = (FUN_8c06dbb0());
    t1 = _jtActionSet(a4, 0x8C071460, 0x0, 0x8C071408, 0x8C071438, 0xC8, t0, 0x0);
    t0 = (FUN_8c06dbb0());
    t2 = _jtActionSet(a4, 0x8C073BE4, 0x0, 0x8C073BC0, 0x8C073BD8, 0x90, t0, 0x0);
    (((struct o6C_uint *)(t1))->v) = a4;
    (((struct o7C_uint *)(t1))->v) = 0x8C1B8DE4;
    (((struct o6C_uint *)(t2))->v) = a4;
    (((struct o84_uint *)(t2))->v) = 0x8C1B8E44;
    (((struct o94_uint *)(a4))->v) = (*(int *)((0x8C1B8DCC + (((((struct oBC_int *)(a4))->v)) << 2))));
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
        t5 = (_jtActionSet(a4, 0x8C077838, 0x8C077AB4, 0x8C079DD0, 0x8C077738, 0x268, t4, 0x0));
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

int FUN_8c081e78(int a4)
{
    register int t1;
    register float u0;
    register int t0;

    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE8_uint *)(a4))->v) = ((((struct o1C_int *)0x8C1B78E8)->v));
        (((struct o100_float *)(a4))->v) = 0.0f;
        (((struct oF0_uint *)(a4))->v) = (*(int *)0x8C1B7934);
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x100000);
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        return 0xA4;
    } else {
        if ((((((struct oD0_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v)) & 0x80000) == 0) {
            t1 = FUN_8c0be7d8(((((struct oE8_int *)(a4))->v)), (a4 + 0x100), 0x1, 1.0f);
            if (t1 != 0) {
                t1 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
                (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x80000);
            }
        } else {
            u0 = (((struct o100_float *)(a4))->v);
            if ((u0 == 1.0f) || (u0 == 18.0f)) {
                (((struct o100_float *)(a4))->v) = (((((struct o100_float *)(a4))->v)) + 1.0f);
            }
        }
        FUN_8c0be7d8(((((struct oF0_int *)(a4))->v)), (a4 + 0x108), 0x0, -0.100000001f);
        u0 = (((struct o100_float *)(a4))->v);
        if ((u0 == 1.0f) || (u0 == 18.0f)) {
            t1 = (((struct o148_int *)(a4))->v);
            if (t1 != 0) {
                FUN_8c0b408c(t1);
            }
            (((struct o148_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xB0004));
            if (((((struct o100_float *)(a4))->v)) == 1.0f) {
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

int FUN_8c094398(int a4)
{
    register int t1;
    register int t2;
    register float u0;
    register float u1;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        FUN_8c0be358(((((struct o1B4_int *)(a4))->v)), ((((struct o1DC_int *)(a4))->v)), 0x0, ((((struct o1D8_int *)(a4))->v)), 0x0);
        (((struct o1CC_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x34)));
        FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x20C), 0x0, 1.0f);
        (((struct o1D0_uint *)(a4))->v) = ((((struct o1DC_int *)(a4))->v));
        (((struct o1E8_float *)(a4))->v) = 0.0f;
        (((struct o1FC_float *)(a4))->v) = 0.800000012f;
        (((struct o1F8_float *)(a4))->v) = 0.800000012f;
        (((struct o210_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        return 0x200;
    } else {
        u0 = (((struct o84_float *)(a4))->v);
        if ((u0 == 0.0f) && (t2 = (((struct oEC_int *)(a4))->v), t1 = (((struct o7C_int *)(a4))->v), t2 == t1)) {
            (((struct o204_uint *)(a4))->v) = 0x0;
            return 0x204;
        } else {
            u1 = (((struct o1FC_float *)(a4))->v);
            if (u1 > 0.0f) {
                (((struct o1FC_float *)(a4))->v) = (u1 - 0.200000003f);
                if (0.0f > ((((struct o1FC_float *)(a4))->v))) {
                    (((struct o1FC_float *)(a4))->v) = 0.0f;
                }
                (((struct o1F8_float *)(a4))->v) = ((((struct o1FC_float *)(a4))->v));
                (((struct o210_float *)(a4))->v) = 0.0f;
                t1 = (FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x0, 1.0f));
            } else {
                if (!(u0 > 1.66666675f)) {
                    (((struct o1CC_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x34)));
                    t1 = (FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x0, 1.0f));
                } else {
                    (((struct o1CC_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x10)));
                    t1 = (FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x0, 1.0f));
                }
            }
            return t1;
        }
    }
    return t2;
}

int FUN_8c0824bc(int a4)
{
    register int t1;
    register int t0;
    register float u0;

    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE8_uint *)(a4))->v) = ((((struct o2C_int *)0x8C1B78E8)->v));
        (((struct o100_float *)(a4))->v) = 0.0f;
        (((struct oF0_uint *)(a4))->v) = (*(int *)0x8C1B7934);
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x100000);
        (((struct oAC_uint *)(a4))->v) = (((((struct oAC_int *)(a4))->v)) + ((((struct oB8_int *)(a4))->v)));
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

int FUN_8c0abf58(int a4)
{
    register int t1;
    register int t0;
    register float u0;

    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE4_uint *)(a4))->v) = ((((struct o20_int *)0x8C1B7AE4)->v));
        (((struct oFC_float *)(a4))->v) = 0.0f;
        (((struct oEC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7B30)->v));
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x100000);
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        return 0xA4;
    } else {
        t1 = FUN_8c0be7d8(((((struct oE4_int *)(a4))->v)), (a4 + 0xFC), 0x1, 1.0f);
        if (t1 != 0) {
            t1 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
            (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x80000);
        }
        FUN_8c0be7d8(((((struct oEC_int *)(a4))->v)), (a4 + 0x104), 0x0, -0.100000001f);
        u0 = (((struct oFC_float *)(a4))->v);
        if ((u0 == 0.0f) || ((u0 == 19.0f) || (u0 == 30.0f))) {
            t1 = (((struct o144_int *)(a4))->v);
            if (t1 != 0) {
                FUN_8c0b408c(t1);
            }
            (((struct o144_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xE0000));
            if (((((struct oFC_float *)(a4))->v)) == 30.0f) {
                (((struct oCC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7AE4)->v));
                (((struct oD0_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7AE4)->v));
                (((struct oC8_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7AE4)->v));
                (((struct oF8_uint *)(a4))->v) = ((((struct o38_int *)0x8C1B7B30)->v));
                (((struct o114_float *)(a4))->v) = -1.0f;
            }
        }
        return (FUN_8c0acd50(a4));
    }
    return t0;
}

int FUN_8c274f7e(int a4, int a5)
{
    register int t11;
    register int t12;
    register float u5;
    register int t28;

    (((struct o4_float *)0x8C32FD30)->v) = (*(float *)(((*(int *)((a4 + 0x0))) + 0x0)));
    (((struct o8_float *)0x8C32FD30)->v) = ((((struct o4_float *)((*(int *)((a4 + 0x0)))))->v));
    u5 = *(float *)0x8C2750EC;
    (((struct o10_float *)0x8C32FD30)->v) = ((float)(*(short *)(((*(int *)((a4 + 0x8))) + 0x0))) * u5);
    (((struct o14_float *)0x8C32FD30)->v) = ((float)(*(short *)(((*(int *)((a4 + 0x8))) + 0x2))) * u5);
    (((struct o18_uint *)0x8C32FD30)->v) = (*(int *)(((*(int *)((a4 + 0x4))) + 0x0)));
    (((struct o0_uint *)0x8C32FD30)->v) = 0xE0000000;
    { struct mv8 { int w[8]; }; *(struct mv8 *)(0x8C32FD70) = *(struct mv8 *)(0x8C32FD30); }
    t28 = 0x0;
    if ((int)0x1 < (int)a5) {
        t11 = 0x1;
        for (;;) {
            t12 = (t11 % 0x2);
            (((struct o4_float *)(((((t12 << 2) << 2) << 1) + 0x8C32FD30)))->v) = (*(float *)((((*(int *)((a4 + 0x0))) + ((t11 << 2) << 1)) + 0x0)));
            (((struct o8_float *)(((((t12 << 2) << 2) << 1) + 0x8C32FD30)))->v) = ((((struct o4_float *)((((t11 << 2) << 1) + (*(int *)((a4 + 0x0))))))->v));
            (((struct o10_float *)(((((t12 << 2) << 2) << 1) + 0x8C32FD30)))->v) = ((float)(*(short *)((((*(int *)((a4 + 0x8))) + (t11 << 2)) + 0x0))) * u5);
            (((struct o14_float *)(((((t12 << 2) << 2) << 1) + 0x8C32FD30)))->v) = ((float)(*(short *)((((*(int *)((a4 + 0x8))) + (t11 << 2)) + 0x2))) * u5);
            *(unsigned int *)((((((t12 << 2) << 2) << 1) + 0x8C32FD30) + 0x18)) = (*(int *)((((t11 << 2) + (*(int *)((a4 + 0x4)))) + 0x0)));
            *(unsigned int *)((((((t12 << 2) << 2) << 1) + 0x8C32FD30) + 0x0)) = 0xE0000000;
            FUN_8c274934(0x8C32FD30, 0x8C32FD50);
            t11 = (t11 + 0x1);
            if ((int)t11 >= (int)a5) {
                break;
            }
        }
        t28 = t12;
    }
    return FUN_8c274934(((((t28 << 2) << 2) << 1) + 0x8C32FD30), 0x8C32FD70);
}

int FUN_8c0a2064(int a4)
{
    register int t11;
    register int t12;

    (((struct o18C_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B7840)->v));
    (((struct o190_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7840)->v));
    (((struct o194_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7840)->v));
    (((struct oE6_ushort *)(a4))->v) = 0x0;
    (((struct oE2_ushort *)(a4))->v) = 0x0;
    (((struct oDE_ushort *)(a4))->v) = 0x0;
    (((struct o1C8_float *)(a4))->v) = 0.0f;
    (((struct o1CC_float *)(a4))->v) = 0.0f;
    (((struct oDC_ushort *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x101;
    (((struct oBC_uint *)(a4))->v) = 0x8C1CA590;
    (((struct o198_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7840)->v));
    (((struct o1A0_uint *)(a4))->v) = ((((struct o2C_int *)0x8C1B78A4)->v));
    (((struct o1A8_uint *)(a4))->v) = ((((struct o34_int *)0x8C1B78A4)->v));
    (((struct o19C_uint *)(a4))->v) = ((((struct o24_int *)0x8C1B78A4)->v));
    (((struct o1A4_uint *)(a4))->v) = ((((struct o28_int *)0x8C1B78A4)->v));
    (((struct o1BC_uint *)(a4))->v) = 0x0;
    (((struct o1C0_uint *)(a4))->v) = 0x0;
    (((struct o1B8_uint *)(a4))->v) = (FUN_8c0be07c(((((struct o190_int *)(a4))->v)), ((((struct o10_int *)0x8C1B7840)->v)), 0x1, 0x8C0BE07C));
    t11 = 0x0;
    t12 = 0x0;
    for (;;) {
        *(unsigned int *)(((a4 + 0x1E4) + t11)) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
        t12 = (t12 + 0x1);
        (((struct o26_ushort *)((*(int *)(((a4 + 0x1E4) + t11)))))->v) = 0x41;
        t11 = (t11 + 0x4);
        if ((unsigned int)0x4 <= (unsigned int)t12) {
            break;
        }
    }
    (((struct o204_uint *)(a4))->v) = (jtColiObjectMalloc(0x4, 0x5, 0x0, ((((struct o0_int *)0x8C1B78A4)->v))));
    (((struct o20C_uint *)(a4))->v) = (jtColiMoveGroundMalloc(((((struct o4_int *)0x8C1B78A4)->v))));
    (((struct o218_uint *)(a4))->v) = 0x0;
    (((struct o214_uint *)(a4))->v) = 0x0;
    return 0x214;
}

int FUN_8c0acb44(int a4)
{
    register int t25;
    register int t33;
    int t26;

    FUN_8c0f0940((((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0x4);
    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE4_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7B2C)->v));
        (((struct oFC_float *)(a4))->v) = 0.0f;
        (((struct oEC_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7B2C)->v));
        (((struct oB8_uint *)(a4))->v) = (FUN_8c0ab7a0(a4, (a4 + 0x108)));
        (((struct oC4_uint *)(a4))->v) = ((((struct oA0_int *)(((((struct o6C_int *)(a4))->v))))->v));
        (((struct oD8_uint *)(a4))->v) = ((((struct o1C_int *)0x8C1B7B2C)->v));
        (((struct oF4_uint *)(a4))->v) = ((((struct o2C_int *)0x8C1B7B2C)->v));
        (((struct o110_float *)(a4))->v) = 0.0f;
        if (((((struct o148_int *)(a4))->v)) == 0) {
            (((struct o148_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xE0002));
        }
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        return 0xA4;
    } else {
        t25 = FUN_8c0be858(((((struct oE4_int *)(a4))->v)), (a4 + 0xFC), 0x1, 1.0f, 0.0f, ((((struct o108_float *)(a4))->v)));
        if ((t25 != 0) && (t26 = (((struct oC4_int *)(a4))->v), t26 == 10)) {
            (((struct o98_uint *)(a4))->v) = 0x7;
        }
        FUN_8c0be7d8(((((struct oEC_int *)(a4))->v)), (a4 + 0x104), 0x0, 1.0f);
        return (FUN_8c0be7d8(((((struct oF4_int *)(a4))->v)), (a4 + 0x110), 0x1, 1.0f));
    }
    return t33;
}

int FUN_8c082788(int a4)
{
    register int t0;
    register int t2;
    float u0;

    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE8_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B791C)->v));
        (((struct o100_float *)(a4))->v) = 0.0f;
        (((struct oF0_uint *)(a4))->v) = ((((struct o18_int *)0x8C1B791C)->v));
        (((struct oAC_uint *)(a4))->v) = (((((struct oAC_int *)(a4))->v)) + ((((struct oB8_int *)(a4))->v)));
        (((struct oB8_uint *)(a4))->v) = 0x0;
        (((struct o104_float *)(a4))->v) = 0.0f;
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x100000);
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        return 0xA4;
    } else {
        t0 = FUN_8c0be7d8(((((struct oE8_int *)(a4))->v)), (a4 + 0x100), 0x1, 1.0f);
        if (t0 != 0) {
            (((struct o98_uint *)(a4))->v) = 0x8;
            (((struct oA4_uint *)(a4))->v) = 0x0;
        }
        FUN_8c0be7d8(((((struct oF0_int *)(a4))->v)), (a4 + 0x108), 0x0, 1.0f);
        u0 = (((struct o100_float *)(a4))->v);
        t0 = 0x8C0828A4;
        if ((u0 != 0.0f) && (u0 != 8.0f)) {
        } else {
            t2 = (((struct o148_int *)(a4))->v);
            if (t2 != 0) {
                FUN_8c0b408c(t2);
            }
            (((struct o148_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xB0004));
            return 0x148;
        }
    }
    return t0;
}

int FUN_8c0b0134(int a4, int a5)
{
    if (a5 == 1) {
        (((struct o94_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B78E0)->v));
        (((struct o98_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B78E0)->v));
        (((struct o9C_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B78E0)->v));
        (((struct oA4_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7938)->v));
        (((struct oA0_uint *)(a4))->v) = ((((struct o18_int *)0x8C1B78E0)->v));
        (((struct o88_uint *)(a4))->v) = 0x8C1BA1B0;
        (((struct oAC_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B7938)->v));
        (((struct oB0_uint *)(a4))->v) = 0x0;
        *(unsigned int *)0x8C1BA1FC = ((((struct o10_int *)0x8C1B78E0)->v));
        (((struct oB4_uint *)(a4))->v) = (FUN_8c0da574(0xA, 0x8C1BA1FC));
        (((struct oBC_uint *)(a4))->v) = 0x8C1CB3A0;
    } else {
        (((struct o94_uint *)(a4))->v) = ((((struct o14_int *)0x8C1B7938)->v));
        (((struct o98_uint *)(a4))->v) = ((((struct o18_int *)0x8C1B7938)->v));
        (((struct o9C_uint *)(a4))->v) = ((((struct o1C_int *)0x8C1B7938)->v));
        (((struct oA4_uint *)(a4))->v) = ((((struct o24_int *)0x8C1B7938)->v));
        (((struct oA0_uint *)(a4))->v) = ((((struct o20_int *)0x8C1B7938)->v));
        (((struct o88_uint *)(a4))->v) = 0x8C1CB390;
        (((struct oAC_uint *)(a4))->v) = ((((struct o28_int *)0x8C1B7938)->v));
        (((struct oB0_uint *)(a4))->v) = 0x0;
        *(unsigned int *)0x8C1BA1FC = ((((struct o10_int *)0x8C1B78E0)->v));
        (((struct oB4_uint *)(a4))->v) = (FUN_8c0da574(0xA, 0x8C1BA1FC));
        (((struct oBC_uint *)(a4))->v) = 0x8C1CB3B8;
        (((struct oB8_uint *)(a4))->v) = (FUN_8c0da574(0xA, 0x8C1BA1FC));
        (((struct oC0_uint *)(a4))->v) = 0x8C1CB3D0;
    }
    (((struct o84_uint *)(a4))->v) = 0x100;
    (((struct o8C_uint *)(a4))->v) = 0x0;
    return 0x8C;
}

void FUN_8c21e0ec(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t3;
    register int t5;
    register int t6;

    if (((int)(*(int *)((a6 + 0x4))) > 0) && (t0 = *(int *)((a6 + 0x0)), t0 != 0)) {
        t0 = FUN_8c21dec0();
        if (a5 == 1) {
            *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) + (*(int *)((a6 + 0x4))));
            t1 = *(int *)((a6 + 0x0));
            t2 = *(int *)((a4 + 0x1C));
            if ((int)(t1 - t2) < (int)(*(int *)((a4 + 0x24)))) {
                t3 = *(int *)((a4 + 0x24));
                t4 = *(int *)((a6 + 0x4));
                t5 = (t3 - (t1 - t2));
                if ((int)t4 < (int)(t3 - (t1 - t2))) {
                    t5 = t4;
                }
                memcpy((((*(int *)((a4 + 0x20))) + (t1 - t2)) + (*(int *)((a4 + 0x1C)))), (*(int *)((a6 + 0x0))), t5);
            }
            t1 = *(int *)((a6 + 0x0));
            t2 = *(int *)((a4 + 0x1C));
            t3 = *(int *)((a6 + 0x4));
            if ((int)((t1 - t2) + t3) > (int)(*(int *)((a4 + 0x20)))) {
                t4 = *(int *)((a4 + 0x20));
                t5 = *(int *)((a6 + 0x4));
                t6 = (((t1 - t2) + t3) - t4);
                if ((int)t5 < (int)(((t1 - t2) + t3) - t4)) {
                    t6 = t5;
                }
                t4 = *(int *)((a4 + 0x1C));
                memcpy(t4, (t4 + (((t1 - t2) + t3) - t6)), t6);
            }
        } else {
            if (a5 == 0) {
                *(unsigned int *)((a4 + 0x10)) = ((*(int *)((a4 + 0x10))) + (*(int *)((a6 + 0x4))));
            } else {
                *(unsigned int *)((a6 + 0x4)) = 0x0;
                *(unsigned int *)((a6 + 0x0)) = 0x0;
                if ((*(int *)((a4 + 0x28))) != 0) {
                    t1 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x28)))))((*(int *)((a4 + 0x2C))), 0xFFFFFFFD, a6, a7);
                }
            }
        }
        FUN_8c21ded8(a4, t0);
    return;
    }
}

float FUN_8c08c138(int a4)
{

    register int v0_1;
    register int v0_0;
    register int v0_2;
    register float w0_1;
    register float w0_0;
    register float F0;
    register int v0_3;
    register float w0_2;
    register int R5;
    v0_2 = a4;
    v0_0 = (v0_2);
    if (((int)(*(int *)0x8C1B648C) < 0)) goto L_8C08C17A;
    v0_1 = (FUN_8c06e438()) == 0;
    if (v0_1) goto L_8C08C17A;
    v0_1 = (FUN_8c06e60c(((((struct o6C_int *)(v0_0))->v)), R5)) == 0;
    if (v0_1) goto L_8C08C17A;
    (((struct o70_uint *)(v0_0))->v) = 0x5;
    v0_1 = (((struct o6C_int *)(v0_0))->v);
    (((struct oD0_uint *)(v0_1))->v) = (((((struct oD0_int *)(v0_1))->v)) | 0x2);
    v0_1 = (0xD0);
    v0_0 = ((v0_0 + 0x6C));
    L_8C08C200:;
    return F0;
    L_8C08C17A:;
    v0_1 = (((struct o78_int *)(v0_0))->v);
    (((struct o78_uint *)(v0_0))->v) = (v0_1 + 0x1);
    if (((unsigned int)v0_1 <= (unsigned int)(*(int *)((((((struct o7C_int *)(v0_0))->v)) + 0x8))))) goto L_8C08C19A;
    (((struct o70_uint *)(v0_0))->v) = 0x2;
    L_8C08C19A:;
    v0_1 = (FUN_8c08c4d4(v0_0)) == 0;
    if (v0_1) goto L_8C08C1B8;
    FUN_8c08cbc0(v0_0, ((((struct oC_float *)(((((struct o7C_int *)(v0_0))->v))))->v)));
    v0_1 = (((struct o6C_int *)(v0_0))->v);
    (((struct o98_uint *)(v0_1))->v) = (((((struct o98_int *)(v0_1))->v)) + 0x1);
    v0_1 = ((FUN_8c08cc44(v0_0)));
    goto L_8C08C200;
    L_8C08C1B8:;
    v0_2 = (((struct o6C_int *)(v0_0))->v);
    w0_1 = (((struct o84_float *)(v0_2))->v);
    v0_1 = (0x84);
    v0_3 = ((v0_2 + 0x84));
    v0_2 = ((v0_0 + 0x6C));
    w0_0 = (0.0f);
    w0_2 = (w0_1);
    if ((!(w0_1 > 0.0f))) goto L_8C08C1E4;
    *(float *)((v0_3 + 0x0)) = (w0_2 - ((((struct o1C_float *)(((((struct o7C_int *)(v0_0))->v))))->v)));
    v0_2 = *(int *)((v0_2 + 0x0));
    w0_1 = *(float *)(((v0_2 + v0_1) + 0x0));
    v0_1 = ((v0_2 + v0_1));
    F0 = (w0_1);
    if ((!(w0_0 > w0_1))) goto L_8C08C1E4;
    *(float *)((v0_1 + 0x0)) = w0_0;
    L_8C08C1E4:;
    (((struct o70_uint *)(v0_0))->v) = 0x2;
    v0_1 = (0x70);
    goto L_8C08C200;
}

int FUN_8c0b032c(int a4, float f4)
{
    int stk[3];
    register int t4;
    register int t36;
    register int t10;
    register int t1;

    t1 = *(int *)(((a4 + 0x6C) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o6C_int *)(a4))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((a4 + 0x6C) + 0x8)));
    FUN_8c093e3c(a4, f4);
    *(unsigned int *)0x8C2C7238 = 0x1;
    t4 = (((struct oDC_int *)(a4))->v);
    (((struct oDC_uint *)(a4))->v) = (t4 - 1);
    t36 = 0xDC;
    if ((int)(t4 - 1) <= 0) {
        t36 = 0x40000;
        if ((((((struct oA8_int *)(a4))->v)) & 0x40000) != 0) {
            (((struct o4_float *)(((int)stk + 0)))->v) = ((*(float *)(((int)stk + 4))) + 10.0f);
            FUN_8c07a4d0(a4, ((int)stk + 0), ((((struct oE0_int *)(a4))->v)));
            (((struct o14C_uint *)(a4))->v) = 0x2;
            t10 = (((struct oE4_int *)(a4))->v);
            (((struct oE4_uint *)(a4))->v) = (t10 - 1);
            if ((int)(t10 - 1) <= 0) {
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0x7FFFFFFF);
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFFFFFD);
                (((struct oCC_uint *)(a4))->v) = 0x5;
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFBFFFF);
                (((struct oDC_uint *)(a4))->v) = 0x0;
                return 0xDC;
            } else {
                (((struct o148_uint *)(a4))->v) = 0x0;
                (((struct oDC_uint *)(a4))->v) = (*(int *)((((((struct o80_int *)(((((struct o160_int *)(a4))->v))))->v)) + 0x14)));
                (((struct oE0_uint *)(a4))->v) = (((((struct oE0_int *)(a4))->v)) + 0x1);
                if ((unsigned int)((((struct oE0_int *)(a4))->v)) >= (unsigned int)0x3) {
                    (((struct oE0_uint *)(a4))->v) = 0x0;
                }
                return 0xE0;
            }
        }
    }
    return t36;
}

int FUN_8c089048(int a4)
{
    register float u15;
    register int t23;
    register int t24;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        (((struct o12C_float *)(a4))->v) = -1.0f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        if (((((struct oAC_int *)(a4))->v)) != 0) {
            (((struct o114_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B77FC)->v));
        } else {
            (((struct o114_uint *)(a4))->v) = ((((struct o1C_int *)0x8C1B77FC)->v));
        }
    }
    if (((((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v)) != 0.0f) {
        (((struct o10C_uint *)(a4))->v) = ((((struct o3C_int *)0x8C1B77FC)->v));
        (((struct o110_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B77FC)->v));
        u15 = (((struct o148_float *)(a4))->v);
        (((struct o128_float *)(a4))->v) = u15;
        (((struct o124_float *)(a4))->v) = u15;
        FUN_8c088904(a4);
    } else {
        (((struct o10C_uint *)(a4))->v) = ((((struct o20_int *)0x8C1B77FC)->v));
        FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x124), 0x0, 1.0f);
    }
    t23 = FUN_8c0be7d8(((((struct o10_int *)0x8C1B77FC)->v)), (a4 + 0x12C), 0x1, 1.0f);
    t24 = t23;
    if (t23 != 0) {
        (((struct o140_uint *)(a4))->v) = 0x1;
        return 0x140;
    }
    return t24;
}

int FUN_8c0fe3b4(int a4)
{
    (((struct o7C_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B7D40)->v));
    (((struct o80_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7D40)->v));
    (((struct o84_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7D40)->v));
    (((struct o8C_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7D40)->v));
    (((struct o9C_uint *)(a4))->v) = 0x0;
    (((struct o98_uint *)(a4))->v) = 0x0;
    (((struct o94_uint *)(a4))->v) = 0x0;
    (((struct o90_float *)(a4))->v) = 0.0f;
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o88_uint *)(a4))->v) = (*(int *)0x8C1B7D8C);
    (((struct oA0_uint *)(a4))->v) = (jtColiObjectMalloc(0x4, 0x1, 0x0, 0x8C21D954));
    (((struct oA4_uint *)(a4))->v) = (jtColiObjectMalloc(0x4, 0x1, 0x0, 0x8C21D8F4));
    (((struct oD0_uint *)(a4))->v) = (a4 + 0xD8);
    (((struct oD4_uint *)(a4))->v) = 0xA;
    FUN_8c27a488((a4 + 0xD8), (*(int *)((((((struct o28_int *)0x8C1B7D40)->v)) + 0x0))), 0x78);
    (((struct oA8_uint *)(a4))->v) = 0x32;
    (((struct oAC_uint *)(a4))->v) = 0xFFFFFFF0;
    (((struct oB0_uint *)(a4))->v) = 0xFFFFFFDF;
    (((struct oB4_uint *)(a4))->v) = 0xFFFFFFCE;
    (((struct o16C_float *)(a4))->v) = 0.0f;
    (((struct o168_float *)(a4))->v) = 0.100000001f;
    return 0x8C0FE4E4;
}

int pdVibSetStopTime(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t9;
    register int t2;
    register int t3;
    register int t11;
    register int t12;
    register int t23;
    register int t4;
    register int t13;
    register int t1;
    register int t20;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    t1 = pdVibIsReady((*(int *)(((int)stk + 8))));
    t23 = 0xFFFFFFFE;
    if (t1 == 0) {
    } else {
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x10)) = 0x0;
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0xC)) = 0x0;
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = 0x0;
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = 0x0;
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = 0x0;
        t9 = 0x0;
        if ((unsigned int)0x0 < (unsigned int)a7) {
            t2 = 0x0;
            t3 = 0x0;
            for (;;) {
                t4 = *(int *)(((int)stk + 4));
                t3 = (t3 + 0x1);
                *(unsigned int *)(((int)stk + 4)) = (t4 + 0x1);
                t2 = (t2 | ((int)0x1 << (int)(unsigned char)(*(signed char *)((((t4 + 0x1) - 1) + 0x0)))));
                if ((unsigned int)t3 >= (unsigned int)a7) {
                    break;
                }
            }
            t9 = t2;
        }
        *(unsigned char *)(((((int)stk + 0) + 0xC) + 0x0)) = ((unsigned int)(unsigned short)t9 >> 8);
        *(unsigned char *)((((((int)stk + 0) + 0xC) + 0x1) + 0x0)) = t9;
        if ((unsigned int)0x0 < (unsigned int)a7) {
            t11 = 0x0;
            t12 = (((((int)stk + 0) + 0xC) + 0x1) + 0x1);
            for (;;) {
                t13 = *(int *)(((int)stk + 0));
                t11 = (t11 + 0x1);
                *(unsigned int *)(((int)stk + 0)) = (t13 + 0x1);
                *(unsigned char *)((t12 + 0x0)) = (*(signed char *)((((t13 + 0x1) - 1) + 0x0)));
                t12 = (t12 + 0x1);
                if ((unsigned int)t11 >= (unsigned int)a7) {
                    break;
                }
            }
        }
        *(unsigned int *)(((int)stk + 0)) = ((unsigned int)(a7 + 0x5) >> 2);
        t20 = kdSetBlockWrite((*(int *)(((int)stk + 8))), 0x100, 0x0, 0x0, 0x0, (((int)stk + 0) + 0xC), ((unsigned int)(a7 + 0x5) >> 2));
        t23 = 0x0;
        if ((int)t20 < 0) {
            return 0xFFFFFFFF;
        }
    }
    return t23;
}

int FUN_8c080f2c(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register float u0;

    t0 = (((struct o98_int *)(a4))->v);
    if ((t0 != 7) && (t0 != 8)) {
        t1 = t0;
        if ((t0 != 14) && (t0 != 15)) {
            if ((((((struct oA0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x1) != 0) {
                (((struct o98_uint *)(a4))->v) = 0xE;
            } else {
                (((struct o98_uint *)(a4))->v) = 0xF;
            }
            t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x810000);
            (((struct oCC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x8C07F874;
            t1 = 0xCC;
        }
        return t1;
    }
    t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFF7FFFFF);
    t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x100000);
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct o6C_int *)(t0))->v);
    u0 = (((struct o84_float *)(t1))->v);
    if (u0 != 0.0f) {
        (((struct o84_float *)(t1))->v) = (u0 - (*(float *)0x8C1BA1C4));
        t1 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        if (0.0f > ((((struct o84_float *)(t1))->v))) {
            (((struct o84_float *)(t1))->v) = 0.0f;
            (((struct oCC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
            return 0xCC;
        }
        return (t1 + 0x84);
    }
    return (t0 + 0x6C);
}

int FUN_8c083af8(int a4)
{
    int stk[1];
    register int t1;
    register int t27;
    register int t5;
    register int t17;

    t1 = jtClippingVisibleBall(0x8C1BA4C8, ((int)stk + 0), (*(float *)0x8C1BA4D4), 500.0f);
    t27 = t1;
    if (t1 != 0) {
        njControl3D(0x0);
        njSetTexture(((((struct o4C_int *)(a4))->v)));
        t5 = (((struct o5C_int *)(a4))->v);
        if (t5 != 0) {
            FUN_8c0bb374(((((struct o50_int *)(a4))->v)), ((((struct o58_int *)(a4))->v)), t5, 0x0, ((((struct o64_float *)(a4))->v)), ((((struct o68_float *)(a4))->v)));
        } else {
            FUN_8c0b93c4(((((struct o50_int *)(a4))->v)), ((((struct o58_int *)(a4))->v)), 0x0, ((((struct o64_float *)(a4))->v)));
        }
        t17 = (((struct o60_int *)(a4))->v);
        t27 = t17;
        if (t17 != 0) {
            njSetTexture((*(int *)0x8C1B79F8));
            return (FUN_8c0b93c4(((((struct o54_int *)(a4))->v)), ((((struct o60_int *)(a4))->v)), 0x1, ((((struct o6C_float *)(a4))->v))));
        }
    }
    return t27;
}

int FUN_8c0fb288(int a4)
{
    register int t0;
    register int t1;
    register float u0;
    register int t2;

    (((struct o140_uint *)(a4))->v) = 0x2;
    t0 = (((struct o6C_int *)(a4))->v);
    u0 = (((struct o84_float *)(t0))->v);
    if (u0 > 0.0f) {
        (((struct o84_float *)(t0))->v) = (u0 - ((((struct o1C_float *)(((((struct o7C_int *)(a4))->v))))->v)));
        t0 = (((struct o6C_int *)(a4))->v);
        if (0.0f > ((((struct o84_float *)(t0))->v))) {
            (((struct o84_float *)(t0))->v) = 0.0f;
        } else {
            FUN_8c0fb8d4(a4);
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct o84_float *)(t0))->v) = (((((struct o84_float *)(t0))->v)) - ((((struct o18_float *)(((((struct o7C_int *)(a4))->v))))->v)));
        }
    }
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct o98_int *)(t0))->v);
    (((struct o98_uint *)(t0))->v) = (t1 + 0x1);
    t0 = *(int *)((((((struct o7C_int *)(a4))->v)) + 0x4));
    t2 = t0;
    if ((unsigned int)t0 <= (unsigned int)t1) {
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFEFFFF);
        (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        (((struct o70_uint *)(a4))->v) = ((((struct o74_int *)(a4))->v));
        return 0x70;
    }
    return t2;
}

int FUN_8c270e74(int a4)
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
        t2 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        t6 = (t6 + 0x10);
        _builtin_prefetch((void *)t6);
        t0 = (t0 + 0x40);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = t2;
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

int FUN_8c07d95c(int a4)
{
    register int t1;
    register int t3;
    register int t4;
    register int t0;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        (((struct o1CC_uint *)(a4))->v) = ((((struct o6C_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        return 0x200;
    } else {
        t1 = FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x1, 1.0f);
        t0 = t1;
        if (t1 != 0) {
            t1 = (((struct o274_int *)(a4))->v);
            if (t1 != 0) {
                t3 = (((struct o7C_int *)(t1))->v);
                t4 = (t3 & 0x2);
                if ((t3 & 0x2) != 0) {
                    FUN_8c0b408c(t1);
                    (((struct o274_uint *)(a4))->v) = 0x0;
                    if ((((((struct oA8_int *)(a4))->v)) & 0x1) != 0) {
                        (((struct o204_uint *)(a4))->v) = 0x8;
                    } else {
                        (((struct o204_uint *)(a4))->v) = 0x0;
                    }
                    t4 = 0x204;
                }
                t1 = t4;
            } else {
                if ((((((struct oA8_int *)(a4))->v)) & 0x1) != 0) {
                    (((struct o204_uint *)(a4))->v) = 0x8;
                } else {
                    (((struct o204_uint *)(a4))->v) = 0x0;
                }
                t1 = 0x204;
            }
            return t1;
        }
    }
    return t0;
}

float FUN_8c0a18fc(int a4)
{
    register int t0;
    register float u0;
    register float u1;
    register float u2;

    FUN_8c0f0940((a4 + 0x6C), 0x6);
    if ((unsigned short)((((struct oDE_short *)(a4))->v)) == 0) {
        if (((((struct o138_int *)(a4))->v)) != 0) {
            (((struct o1AC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7888)->v));
        } else {
            (((struct o1AC_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7888)->v));
        }
        (((struct o1C8_float *)(a4))->v) = 0.0f;
        (((struct o1B0_uint *)(a4))->v) = ((((struct o14_int *)0x8C1B7888)->v));
        (((struct oDE_ushort *)(a4))->v) = (((((struct oDE_short *)(a4))->v)) + 0x1);
        u0 = 0.0f;
    } else {
        t0 = FUN_8c0be7d8(((((struct o1AC_int *)(a4))->v)), (a4 + 0x1C8), 0x1, 1.0f);
        if (t0 != 0) {
            (((struct oE2_ushort *)(a4))->v) = 0x0;
        }
        t0 = (((struct o1D4_int *)(a4))->v);
        u1 = 0.0f;
        u2 = (float)t0;
        if (0.0f > (float)t0) {
            u1 = 4.2949673e+09f;
            u2 = ((float)t0 + 4.2949673e+09f);
        }
        (((struct o1CC_float *)(a4))->v) = u2;
        u0 = u1;
    }
    return u0;
}

float FUN_8c24c96e(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t10;
    register int t1;
    register int t2;
    register int t4;
    register float u8;
    register float u13;
    register float u17;
    register float u19;

    { struct mv2 { int w[2]; }; *(struct mv2 *)(((int)stk + 0)) = *(struct mv2 *)(0x8C2A6678); }
    t1 = (int)((unsigned int)(a5 + 0x1) % (unsigned int)a6);
    t2 = *(int *)(((((a5 << 2) << 1) + a4) + 0x0));
    t4 = *(int *)(((a4 + ((t1 << 2) << 1)) + 0x0));
    u8 = (float)(t4 - t2);
    if (0.0f > (float)(t4 - t2)) {
        u8 = ((float)(t4 - t2) + (*(float *)0x8C24CAA4));
    }
    (((struct o4_float *)(((int)stk + 0)))->v) = u8;
    t10 = *(int *)(((((a5 << 2) << 1) + a4) + 0x0));
    u13 = (float)t10;
    if ((int)t10 < 0) {
        u13 = ((float)t10 + 4.2949673e+09f);
    }
    u17 = *(float *)0x8C330660;
    u19 = *(float *)((((int)stk + 0) + (((((int)((*(int *)(((a4 + ((t1 << 2) << 1)) + 0x0))) - t10) > 0)) ? 1 : 0) << 2)));
    *(unsigned int *)((a7 + 0x0)) = (*(int *)(((((a5 << 2) << 1) + a4) + 0x4)));
    *(unsigned int *)((a7 + 0x4)) = (*(int *)(((a4 + ((t1 << 2) << 1)) + 0x4)));
    return ((u17 - u13) / u19);
}

int ovLibDeleteTbl(int a4)
{
    int stk[3];
    register int t10;
    register int t12;
    register int t8;
    register int t1;
    register int t7;
    register int t6;
    register int t3;
    register int t22;
    register int t4;
    register int t14;
    register int t5;
    register int t9;
    register int t11;

    *(unsigned int *)(((int)stk + 8)) = a4;
    ovLockCs(((int)stk + 0));
    t1 = ovGetLibTbl((((int)stk + 0) + 0x4));
    t3 = ovSearchLib((*(int *)(((int)stk + 8))));
    t22 = 0xFFFFFFFE;
    if ((int)t3 >= 0) {
        t4 = *(int *)((t1 + 0x0));
        *(unsigned int *)((t1 + 0x0)) = (t4 - 1);
        t6 = (t4 - 1);
        t7 = t3;
        t8 = t3;
        t10 = t9;
        t12 = t11;
        for (;;) {
            if ((int)t7 >= (int)(*(int *)((t1 + 0x0)))) {
                break;
            }
            t10 = t7;
            t10 = (t10 + 0x1);
            t12 = t1;
            t10 = (t10 << 2);
            t12 = (t12 + 0x8);
            t8 = t7;
            t8 = (t8 << 2);
            t6 = t12;
            t14 = t12;
            t12 = t1;
            t8 = (t8 << 1);
            t10 = (t10 << 1);
            t5 = (*(int *)(((t14 + t10) + 0x0)));
            t12 = (t12 + 0x8);
            t6 = (t6 + t8);
            t10 = (t10 + t12);
            *(unsigned int *)((t6 + 0x0)) = t5;
            t6 = (*(int *)((t10 + 0x4)));
            t8 = (t8 + t12);
            t7 = (t7 + 0x1);
            *(unsigned int *)((t8 + 0x4)) = t6;
        }
        *(unsigned int *)((((t1 + 0x8) + ((t7 << 2) << 1)) + 0x0)) = 0x0;
        *(unsigned int *)(((((t7 << 2) << 1) + (t1 + 0x8)) + 0x4)) = 0x0;
        t22 = 0x0;
    }
    ovUnlockCs(((int)stk + 0));
    return t22;
}

float FUN_8c0a7c44(int a4)
{
    register int t0;
    register float u0;

    t0 = FUN_8c0a8820(a4);
    if (t0 != 0) {
        FUN_8c0a97b8(a4);
    }
    t0 = (((struct o6C_int *)(a4))->v);
    (((struct oA0_float *)(((((struct o6C_int *)(a4))->v))))->v) = (FUN_8c274194((t0 + 0x6C), (((((struct oF4_int *)(t0))->v)) + 0xB8)));
    t0 = EnemyLibSubAngle(((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)), ((((struct oD8_int *)(a4))->v)));
    u0 = njDistanceP2P((float)t0);
    if (u0 > (float)(*(int *)((((((struct o7C_int *)(a4))->v)) + 0x30)))) {
        (((struct o70_uchar *)(a4))->v) = 0x4;
    } else {
        if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x800000) != 0) {
            (((struct o70_uchar *)(a4))->v) = 0xF;
        }
    }
    return u0;
}

int FUN_8c28c758(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(volatile signed char *)0xFFD80004;
    t1 = 0xFFFFFFFF;
    if ((t0 & 2) == 0) {
        *(volatile unsigned char *)0xFFD80000 = 0x0;
        t0 = *(volatile signed char *)0xFFD80004;
        *(volatile unsigned char *)0xFFD80004 = (t0 & 0xFD);
        *(volatile unsigned short *)0xFFD8001C = a7;
        if (a5 != 0) {
            (((struct o244_uint *)(((int)_builtin_get_vbr())))->v) = 0x8C28C82C;
            (((struct o0_uint *)0x8C33CE80)->v) = a5;
            (((struct o4_uint *)0x8C33CE80)->v) = a6;
            t0 = *(volatile short *)0xFFD8001C;
            *(volatile unsigned short *)0xFFD8001C = (t0 | 0x20);
            t0 = *(volatile short *)0xFFD00004;
            *(volatile unsigned short *)0xFFD00004 = ((t0 & 0xFFFFF0FF) | 0xF00);
            t0 = *(volatile short *)0xFFD8001C;
            *(volatile unsigned short *)0xFFD8001C = (t0 & 0xFFFFFEFF);
        }
        *(volatile unsigned int *)0xFFD80014 = a4;
        *(volatile unsigned int *)0xFFD80018 = a4;
        t0 = *(volatile signed char *)0xFFD80004;
        *(volatile unsigned char *)0xFFD80004 = (t0 | 0x2);
        if (a5 == 0) {
            for (;;) {
                t0 = *(volatile short *)0xFFD8001C;
                if ((t0 & 0x100) != 0) {
                    break;
                }
            }
            t0 = *(volatile signed char *)0xFFD80004;
            *(volatile unsigned char *)0xFFD80004 = (t0 & 0xFD);
            t0 = *(volatile short *)0xFFD8001C;
            *(volatile unsigned short *)0xFFD8001C = (t0 & 0xFFFFFEFF);
        }
        return 0x0;
    }
    return t1;
}

int FUN_8c0cb802(int a4, int a5, int a6)
{
    register int t2;
    register int t1;
    register int t0;

    t0 = check_valid(a4);
    if (t0 == 0) {
        t1 = *(int *)0x8C1CFB5C;
        t2 = a4;
        if (a4 == 0) {
            t2 = 0x1;
            if (((*(int *)((t1 + 0x0))) & 1) != 0) {
                t2 = 0x2;
            }
        }
        if (t2 == 1) {
            memcpy(a5, (0xAC + t1), 0x4);
            t2 = ((*(int *)0x8C1CFB5C) + 0xB0);
        } else {
            memcpy(a5, (0x210 + t1), 0x4);
            t2 = ((*(int *)0x8C1CFB5C) + 0x214);
        }
        memcpy(a6, t2, 0x4);
    }
    return t0;
}

int FUN_8c087140(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    if ((t1 & 0x100) != 0) {
        (((struct oD0_uint *)(t0))->v) = (t1 | 0x20);
    } else {
        t1 = FUN_8c06e680(t0, 0xD0, a6, ((((struct o40_float *)(((((struct o7C_int *)(a4))->v))))->v)));
        if (t1 == 0) {
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x20);
        } else {
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFFFEF);
        }
    }
    (((struct o70_uint *)(a4))->v) = 0xE;
    (((struct o140_uint *)(a4))->v) = 0x1;
    return 0x140;
}

int FUN_8c0a0c7c(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0;
    if ((unsigned short)((((struct o6E_short *)(a4))->v)) == 0) {
        t1 = (((struct o70_int *)(a4))->v);
        if ((t1 & 0x20000) == 0) {
            (((struct o70_uint *)(a4))->v) = (t1 & 0xFFFFFEFF);
            (((struct oBC_uint *)(a4))->v) = (*(int *)0x8C1B78B8);
            (((struct oC4_float *)(a4))->v) = 0.0f;
            (((struct o6E_ushort *)(a4))->v) = (((((struct o6E_short *)(a4))->v)) + 0x1);
            t0 = 1;
        }
    } else {
        t0 = 1;
    }
    if (t0) {
        t0 = FUN_8c0be7d8(((((struct oBC_int *)(a4))->v)), (a4 + 0xC4), 0x1, 1.0f);
        t2 = t0;
        if (t0 != 0) {
            (((struct o6C_ushort *)(a4))->v) = 0x2;
            (((struct o6E_ushort *)(a4))->v) = 0x0;
            t2 = 0x6E;
        }
        return t2;
    } else {
        return (t1 & 0x20000);
    }
    return t0;
}

int FUN_8c220f4c(int a4, int a5, int a6)
{
    int stk[1];
    register int t0;

    t0 = 0x0;
    for (;;) {
        if ((*(signed char *)(((((((t0 << 1) + t0) << 2) << 2) + 0x8C3036B8) + 0x4))) != 0) {
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x40) {
                break;
            }
            continue;
        }
        break;
    }
    if (t0 == 64) {
        return 0x0;
    }
    *(unsigned char *)(((0x8C3036B8 + ((((t0 << 1) + t0) << 2) << 2)) + 0x4)) = 0x1;
    *(unsigned char *)(((0x8C3036B8 + ((((t0 << 1) + t0) << 2) << 2)) + 0x5)) = a4;
    *(unsigned int *)(((0x8C3036B8 + ((((t0 << 1) + t0) << 2) << 2)) + 0x0)) = 0x8C2A91F0;
    *(unsigned char *)(((0x8C3036B8 + ((((t0 << 1) + t0) << 2) << 2)) + 0x5)) = a4;
    *(unsigned int *)(((0x8C3036B8 + ((((t0 << 1) + t0) << 2) << 2)) + 0x8)) = 0x8C2A5FF0;
    *(unsigned int *)(((0x8C3036B8 + ((((t0 << 1) + t0) << 2) << 2)) + 0xC)) = a5;
    *(unsigned int *)(((0x8C3036B8 + ((((t0 << 1) + t0) << 2) << 2)) + 0x10)) = ((unsigned int)((unsigned int)a6 >> 2) >> 2);
    *(unsigned int *)(((0x8C3036B8 + ((((t0 << 1) + t0) << 2) << 2)) + 0x28)) = 0x8C220F0A;
    *(unsigned int *)(((0x8C3036B8 + ((((t0 << 1) + t0) << 2) << 2)) + 0x2C)) = (0x8C3036B8 + ((((t0 << 1) + t0) << 2) << 2));
    SJUNI_Reset((0x8C3036B8 + ((((t0 << 1) + t0) << 2) << 2)));
    return (0x8C3036B8 + ((((t0 << 1) + t0) << 2) << 2));
}

int gdFsSetDirG(int a4)
{
    register int t1;
    register int t3;
    register int t7;
    register int t0;
    register int t2;
    register int t4;
    register int t5;
    register int t6;
    register int t8;
    register int t9;

    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)(((*(int *)0x8C2AF3C8) + 0x10));
    t2 = *(int *)((t1 + 0x4));
    t3 = *(int *)((a4 + 0x8));
    t4 = t2;
    if ((int)t2 > (int)t0) {
        t4 = t0;
    }
    *(unsigned int *)((t1 + 0x8)) = t3;
    t3 = 0x0;
    if ((int)t4 > 0) {
        t5 = (a4 + 0x10);
        t6 = (t1 + 0x10);
        t7 = 0x0;
        for (;;) {
            t8 = t6;
            t6 = (t6 + 0x2C);
            t9 = t5;
            t5 = (t5 + 0x2C);
            gdFsMemcpy(t9, t8, 0x2C);
            t7 = (t7 + 0x1);
            if ((int)t7 >= (int)t4) {
                break;
            }
        }
        t3 = t7;
    }
    *(unsigned int *)((t1 + 0x0)) = t3;
    t1 = 0x0;
    if ((int)t2 < (int)t0) {
        return 0xFFFFFFF4;
    }
    return t1;
}

int FUN_8c2582d8(int a4)
{
    register int t0;
    register int t3;
    register int t1;
    register int t4;
    register int t5;
    register int t6;
    register float u4;
    register float u5;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u6;
    register float u7;
    float u18[4];

    t0 = *(int *)(((a4 + 0x14) + 0x0));
    t1 = *(int *)((((a4 + 0x14) + 0x4) + 0x0));
    t6 = *(int *)(((((a4 + 0x14) + 0x4) + 0x4) + 0x0));
    _builtin_prefetch((void *)t1);
    t3 = *(int *)((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x0));
    u0 = (((struct o4_float *)(((((a4 + 0x14) + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)(((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)((((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_prefetch((void *)(t1 + 0x10));
    t4 = t0;
    t0 = t3;
    t3 = t1;
    t5 = (t1 + 0x10);
    t1 = 0x0;
    for (;;) {
        u4 = *(float *)((t3 + 0x0));
        u5 = *(float *)(((t3 + 0x0) + 4));
        t3 = (t3 + 0x8);
        u6 = *(float *)((t3 + 0x0));
        u7 = *(float *)(((t3 + 0x0) + 4));
        t3 = (t3 + 0x8);
        u18[0] = u4;
        u18[1] = u5;
        u18[2] = u6;
        u18[3] = u7;
        _builtin_ftrv(u18, u18);
        t0 = (t0 + 0x20);
        t5 = (t5 + 0x10);
        _builtin_prefetch((void *)t5);
        *(float *)(((t0 - 0x4) + 0x0)) = u18[1];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u18[0];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = 0.0f;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = 1.0f;
        t0 = (t0 - 0x4);
        if (!(u18[2] > 1.0f)) {
            t1 = (t1 + 0x1);
        }
        u4 = (u18[1] * u1);
        *(float *)(((t0 - 0x4) + 0x0)) = (1.0f / u18[2]);
        t0 = (t0 - 0x4);
        u5 = (u18[0] * u0);
        iaOcbi((void *)t6);
        *(float *)(((t0 - 0x4) + 0x0)) = (((u4 * (1.0f / u18[2]))) + u3);
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = (((u5 * (1.0f / u18[2]))) + u2);
        t0 = (t0 - 0x4);
        t6 = (t6 + 0x20);
        t4 = (t4 - 0x1);
        *(float *)(((t0 - 0x4) + 0x0)) = u18[2];
        t0 = (t0 - 0x4);
        _builtin_prefetch((void *)t0);
        t0 = (t0 + 0x20);
        if (t4 == 0) {
            break;
        }
    }
    return t1;
}

int FUN_8c093928(int a4)
{
    int stk[1];
    register int t0;
    register int t2;
    register int t6;
    register int t14;

    t0 = (((struct o4C_int *)(a4))->v);
    t2 = jtClippingVisibleBall(t0, ((int)stk + 0), ((((struct oC_float *)(t0))->v)), 500.0f);
    t14 = t2;
    if (t2 != 0) {
        njControl3D(0x0);
        njSetTexture(((((struct o50_int *)(a4))->v)));
        t6 = (((struct o58_int *)(a4))->v);
        if (t6 != 0) {
            return (FUN_8c0b93c4(((((struct o54_int *)(a4))->v)), t6, 0x0, ((((struct o5C_float *)(a4))->v))));
        } else {
            return (FUN_8c296076(((((struct o54_int *)(a4))->v))));
        }
    }
    return t14;
}

int kdInitSystemEx(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t3;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    *(unsigned int *)0x8C28AA1C = ((*(int *)0x8C28AA1C) | 0xA0000000);
    init_sub();
    t3 = mpdrv_init_ex(a4, a5, a6, a7);
    copy_device();
    *(unsigned int *)0x8C3392B8 = 0x1;
    _builtin_set_imask(t0);
    return t3;
}

int kdSetGetMediaInfoEx(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C28AA1C)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C2A71A8);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_getminfo_ns(a4, a5, a6);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a7, t2);
    }
    *(unsigned char *)(((*(int *)0x8C28AA1C) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int FUN_8c0af698(int a4)
{
    register int t5;
    register int t11;

    if (((((struct o148_int *)(a4))->v)) == 0) {
        (((struct o128_uint *)(a4))->v) = ((((struct o68_int *)(((((struct o124_int *)(a4))->v))))->v));
        (((struct o13C_float *)(a4))->v) = 0.0f;
        (((struct o148_uint *)(a4))->v) = (((((struct o148_int *)(a4))->v)) + 0x1);
        return 0x148;
    } else {
        t5 = FUN_8c0be7d8(((((struct o128_int *)(a4))->v)), (a4 + 0x13C), 0x1, 1.0f);
        t11 = t5;
        if (t5 != 0) {
            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x40000);
            return 0xA8;
        }
    }
    return t11;
}

int FUN_8c09cbe0(int a4)
{
    int stk[7];
    register int t0;
    register int t2;

    t0 = (((struct o6C_int *)(a4))->v);
    t2 = *(int *)(((t0 + 0x6C) + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o6C_int *)(t0))->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t2;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)(((t0 + 0x6C) + 0x8)));
    njSubVector((((int)stk + 0) + 0xC), (((((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0xB8));
    EnemyLibCalcAngle(((int)stk + 0), (((int)stk + 0) + 0xC), 0x8000);
    (((struct oB4_uint *)(a4))->v) = (*(int *)(((int)stk + 4)));
    (((struct o70_uint *)(a4))->v) = 0x7;
    return 0x70;
}

int FUN_8c088d74(int a4)
{
    register int t4;
    register int t8;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        (((struct o10C_uint *)(a4))->v) = (*(int *)0x8C1B7820);
        (((struct o124_float *)(a4))->v) = 0.0f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        return 0x13C;
    } else {
        t4 = FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x124), 0x1, 1.0f);
        t8 = t4;
        if (t4 != 0) {
            (((struct o140_uint *)(a4))->v) = 0x9;
            return 0x140;
        }
    }
    return t8;
}

int FUN_8c03d2c4(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    (((struct o70_uint *)(a4))->v) = 0x7;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o1FC_float *)(a4))->v) = ((-((((struct oDC_float *)(a4))->v))) / ((((struct oD4_float *)(((((struct o88_int *)(a4))->v))))->v)));
    (((struct o1DC_uint *)(a4))->v) = 0x1;
    FUN_8c052a68(a4);
    (((struct o6C_uint *)(a4))->v) = 0x8C03D724;
    (((struct o78_uint *)(a4))->v) = 0x50;
    return 0x78;
}

int FUN_8c0fa3e0(int a4)
{
    register int t4;
    register int t8;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        (((struct o10C_uint *)(a4))->v) = (*(int *)0x8C1B7CC4);
        (((struct o124_float *)(a4))->v) = 0.0f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        return 0x13C;
    } else {
        t4 = FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x124), 0x1, 1.0f);
        t8 = t4;
        if (t4 != 0) {
            (((struct o140_uint *)(a4))->v) = 0x1;
            return 0x140;
        }
    }
    return t8;
}

int FUN_8c274760(int a4, float f4)
{
    register int t0;
    register int t1;
    register float u0;

    FUN_8c2780c4((*(int *)(((a4 << 2) + 0x8C2AF168))));
    if (a4 != 0) {
        t0 = FUN_8c2776b8();
        (((struct o4_uint *)0x8C32FCC8)->v) = t0;
        t1 = t0;
    } else {
        t0 = FUN_8c27760c();
        (((struct o4_uint *)0x8C32FCC8)->v) = t0;
        t1 = t0;
    }
    u0 = 1.0f;
    if (-1.0f > f4) {
        u0 = (-1.0f / f4);
    }
    (((struct o0_float *)0x8C32FCC8)->v) = u0;
    return t1;
}

int kdDevGetGunInfo(int a4, int a5)
{
    register int t0;

    t0 = kdDevGetFD(a5, 0x20);
    if (t0 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned int *)((a4 + 0x0)) = (((((unsigned char)(*(signed char *)((t0 + 0x1))) << 16) | ((unsigned char)(*(signed char *)((t0 + 0x2))) << 8)) | (((unsigned char)(*(signed char *)((t0 + 0x0))) << 16) << 8)) | (unsigned char)(*(signed char *)((t0 + 0x3))));
    return 0x0;
}
