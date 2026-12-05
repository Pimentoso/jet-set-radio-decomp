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
int game_memcpy(int, int, int);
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

