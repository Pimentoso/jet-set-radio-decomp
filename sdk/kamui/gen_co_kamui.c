/* Straight-line functions with calls and guards (batch gen_co): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o120_float { char p[0x120]; float v; };
struct o124_float { char p[0x124]; float v; };
struct o128_int { char p[0x128]; int v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o154_int { char p[0x154]; int v; };
struct o154_uint { char p[0x154]; unsigned int v; };
struct o158_uint { char p[0x158]; unsigned int v; };
struct o168_int { char p[0x168]; int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o234_uint { char p[0x234]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o278_int { char p[0x278]; int v; };
struct o27C_int { char p[0x27C]; int v; };
struct o27C_uint { char p[0x27C]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o280_int { char p[0x280]; int v; };
struct o284_uint { char p[0x284]; unsigned int v; };
struct o288_int { char p[0x288]; int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2FC_uint { char p[0x2FC]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o300_float { char p[0x300]; float v; };
struct o304_float { char p[0x304]; float v; };
struct o30C_uint { char p[0x30C]; unsigned int v; };
struct o310_uint { char p[0x310]; unsigned int v; };
struct o34_int { char p[0x34]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_int { char p[0x40]; int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_short { char p[0x48]; short v; };
struct o4A_short { char p[0x4A]; short v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C8_int { char p[0x4C8]; int v; };
struct o4CC_int { char p[0x4CC]; int v; };
struct o50_float { char p[0x50]; float v; };
struct o50_int { char p[0x50]; int v; };
struct o54_float { char p[0x54]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74C_int { char p[0x74C]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o7C_ushort { char p[0x7C]; unsigned short v; };
struct o7E_ushort { char p[0x7E]; unsigned short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_int { char p[0x94]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oA8_ushort { char p[0xA8]; unsigned short v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oCC_float { char p[0xCC]; float v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_float { char p[0xD0]; float v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_int { char p[0xD4]; int v; };
struct oE0_int { char p[0xE0]; int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oFC_float { char p[0xFC]; float v; };
struct oFC_int { char p[0xFC]; int v; };
int ADX_DecodeInfoExADPCM2(int, int, int);
int EnemyLibCalcAngle(int, int, int);
int int_list_contains(int, int);
int FUN_8c055484(int, int, int, float);
int FUN_8c056140(int, int);
int FUN_8c056e84(int, int);
int FUN_8c065f24(int);
int FUN_8c06e028(int, int, int, int, int, float);
int FUN_8c06e720(int, int, int, int, int);
int FUN_8c0a46b8(int, float);
int FUN_8c0a4754(int, int, float);
int FUN_8c0b304c(int, int);
int FUN_8c0b408c(int);
int FUN_8c0b567c(int, int, int);
int FUN_8c0b5f60(int, int, int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0bafc8(int, int, int, int);
int FUN_8c0c54f0(int);
int FUN_8c0c5728(int);
int FUN_8c0c5a40(int, int);
int FUN_8c0c5af0(int, int);
int FUN_8c0c8df0(int);
int FUN_8c0c9288(int);
int FUN_8c0d5d80(int);
int FUN_8c0d5df0(int);
int FUN_8c0d5e10(int);
int FUN_8c104a68(int, int, int, int);
float FUN_8c104fac(float);
float FUN_8c104fbc(int, int);
int FUN_8c105004(float);
int FUN_8c105520(int, int);
int FUN_8c231faa(int, int);
int FUN_8c237732(int);
int FUN_8c272f2c(int);
int FUN_8c27319c(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27c50c(int);
int FUN_8c27c8ac(int, int, int, int, int);
int FUN_8c27c8ba(int, int, int, int);
int FUN_8c282690(int);
int FUN_8c28565e(int);
int FUN_8c296076(int);
int FUN_8c2995fe(int, int, int, int);
int FUN_8c299794(int, int, int, int, int, int, int, int, int);
int FUN_8c29da22(int, int, int);
int FUN_8c29da52(int);
int tex_load_list(int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int _jtActionGet(int);
int gdFsGetDirEnt(int, int, int, int);
int gdFsSearchName(int, int, int);
int gdFsSearchPath(int, int, int, int);
int gdFsSearchPath_dds(int, ...);
int kmiWriteRegister(int, int);
int game_memset(int, int, int);
int mwlSbCopySndToWrk(int, int, int, int, int);
int mwlSbTrnsDat(int, int, int, int, int);
int njCalcVector(int, int, int);
int njCnkSetTinyLight(float, float, float);
int njCnkSetTinyLightIntensity(float, float);
int njCnkSetTinyShade(int, int);
int njControl3D(int);
float njDistanceL2PL(int, int, int, float);
int njInitCamera(int);
int njScale(int, float, float, float);
int njSetTexture(int);
int njTranslate(int, float, float, float);
int njTranslateEx(int);
int njUnitMatrix(int);
int njUnitVector(int);
int game_rand(void);
int game_strlen(int);
extern int syMalloc();
int FUN_8c0b5560(int a4, int a5, int a6);
int FUN_8c0b5e44(int a4, int a5, int a6);
int FUN_8c232d14(int a4, int a5);
int FUN_8c2732d2(int a4, int a5);
int FUN_8c05e7fc(int a4, float f4);
float FUN_8c088398(int a4, int a5);
int FUN_8c089794(int a4);
int FUN_8c0a4784(int a4);
int FUN_8c0b7bb0(int a4, int a5, int a6, int a7, float f4);
int ADXB_DecodeHeaderAdx(int a4, int a5, int a6);
int FUN_8c0302cc(void);
int FUN_8c056874(int a4);
int FUN_8c064a44(int a4);
float FUN_8c06ddbc(int a4, float f4);
int FUN_8c0c58e0(int a4, int a5);
int FUN_8c0ee030(int a4);
int FUN_8c0c5df0(int a4, int a5);
int syG2DmaOpen(int a4, int a5);
int gdFsLoadDirG(int a4, int a5);
void FUN_8c06e9f4(int a4, int a5, int a6, int a7);
int FUN_8c0c37b4(int a4);
int FUN_8c0d5eb4(int a4);
float FUN_8c225ab8(int a4, int a5);
int mwlSbReplaceDat(int a4, int a5, int a6, int a7);
int vmsfs_setwork(int a4, int a5, int a6);
int ADXB_ExecOneAiff8(int a4, int a5, int a6, int a7);
int FUN_8c28275c(int a4, int a5, int a6);


int FUN_8c232d14(int a4, int a5)
{
    int stk[16];
    register int t0;
    register int t1;
    register int t6;
    register int t8;
    register int t9;
    register int t11;
    register int t12;
    register int t17;
    register int t20;
    register int t22;
    register int t24;
    register int t25;
    register int t30;
    register int t32;
    register int t34;

    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        *(float *)(((t1 + (((int)stk + 0) + 0x20)) + 0x0)) = (*(float *)(((a4 + t0) + 0x0)));
        (((struct o4_float *)((t1 + (((int)stk + 0) + 0x20))))->v) = ((((struct o4_float *)((a4 + t0)))->v));
        *(float *)(((t1 + ((int)stk + 0)) + 0x0)) = (*(float *)(((a5 + t0) + 0x0)));
        t6 = (t1 + ((int)stk + 0));
        t1 = (t1 + 0x8);
        (((struct o4_float *)(t6))->v) = ((((struct o4_float *)((a5 + t0)))->v));
        t0 = (t0 + 0xC);
        if ((unsigned int)t1 >= (unsigned int)0x20) {
            break;
        }
    }
    t8 = FUN_8c231faa((((int)stk + 0) + 0x20), ((int)stk + 0));
    t9 = 0x0;
    if (t8 != 0) {
        t9 = 0x4;
    }
    t11 = 0x0;
    t12 = 0x0;
    for (;;) {
        *(float *)(((t12 + (((int)stk + 0) + 0x20)) + 0x0)) = (*(float *)(((a4 + t11) + 0x0)));
        (((struct o4_float *)((t12 + (((int)stk + 0) + 0x20))))->v) = ((((struct o8_float *)((a4 + t11)))->v));
        *(float *)(((t12 + ((int)stk + 0)) + 0x0)) = (*(float *)(((a5 + t11) + 0x0)));
        t17 = (t12 + ((int)stk + 0));
        t12 = (t12 + 0x8);
        (((struct o4_float *)(t17))->v) = ((((struct o8_float *)((a5 + t11)))->v));
        t11 = (t11 + 0xC);
        if ((unsigned int)t12 >= (unsigned int)0x20) {
            break;
        }
    }
    t20 = FUN_8c231faa((((int)stk + 0) + 0x20), ((int)stk + 0));
    t22 = t9;
    if (t20 != 0) {
        t22 = (t9 | 0x2);
    }
    t24 = 0x0;
    t25 = 0x0;
    for (;;) {
        *(float *)(((t25 + (((int)stk + 0) + 0x20)) + 0x0)) = ((((struct o4_float *)((a4 + t24)))->v));
        (((struct o4_float *)((t25 + (((int)stk + 0) + 0x20))))->v) = ((((struct o8_float *)((a4 + t24)))->v));
        *(float *)(((t25 + ((int)stk + 0)) + 0x0)) = ((((struct o4_float *)((a5 + t24)))->v));
        t30 = (t25 + ((int)stk + 0));
        t25 = (t25 + 0x8);
        (((struct o4_float *)(t30))->v) = ((((struct o8_float *)((a5 + t24)))->v));
        t24 = (t24 + 0xC);
        if ((unsigned int)t25 >= (unsigned int)0x20) {
            break;
        }
    }
    t32 = FUN_8c231faa((((int)stk + 0) + 0x20), ((int)stk + 0));
    t34 = t22;
    if (t32 != 0) {
        t34 = (t22 | 0x1);
    }
    return t34;
}

int FUN_8c2732d2(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register float u0;

    *(unsigned int *)0x8C2AF1B8 = 0xFFFFFFFE;
    t0 = *(int *)(((*(int *)0x8C3304CC) + 0x8));
    (((struct o4_uint *)0x8C32FCB8)->v) = t0;
    (((struct oC_uint *)0x8C32FCB8)->v) = (t0 & 0xFC000000);
    t0 = (((struct o4_int *)0x8C32FCB8)->v);
    (((struct o8_uint *)0x8C32FCB8)->v) = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF00003C = ((((struct o8_int *)0x8C32FCB8)->v));
    t0 = (((struct o4_int *)0x8C32FCB8)->v);
    (((struct o0_uint *)0x8C32FCB8)->v) = ((((t0 & 0x3FFFFFF) | 0xE0000000) + 0x14) - 4);
    *(unsigned int *)((((((t0 & 0x3FFFFFF) | 0xE0000000) + 0x14) - 4) + 0x0)) = ((((struct o0_int *)0x8C32FC78)->v));
    t0 = (((struct o0_int *)0x8C32FCB8)->v);
    (((struct o0_uint *)0x8C32FCB8)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = ((((struct o30_int *)0x8C32FC78)->v));
    t0 = (((struct o0_int *)0x8C32FCB8)->v);
    (((struct o0_uint *)0x8C32FCB8)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = ((((struct o34_int *)0x8C32FC78)->v));
    t0 = (((struct o0_int *)0x8C32FCB8)->v);
    (((struct o0_uint *)0x8C32FCB8)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = ((((struct o3C_int *)0x8C32FC78)->v));
    t0 = (((struct o0_int *)0x8C32FCB8)->v);
    (((struct o0_uint *)0x8C32FCB8)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = ((((struct o38_int *)0x8C32FC78)->v));
    t0 = (((struct o0_int *)0x8C32FCB8)->v);
    _builtin_prefetch((void *)t0);
    (((struct o0_uint *)0x8C32FCB8)->v) = (t0 + 0x20);
    u0 = (((struct o4_float *)0x8C32FC78)->v);
    t0 = game_strlen(a5);
    if ((int)(short)t0 > 0) {
        t1 = (int)((float)(short)((unsigned int)a4 >> 16) * u0);
        t2 = 0x0;
        t3 = a5;
        for (;;) {
            t4 = *(signed char *)((t3 + 0x0));
            t3 = (t3 + 0x1);
            FUN_8c27319c(t1, (int)((float)(short)a4 * u0), t4);
            t1 = (short)t1;
            t2 = (t2 + 0x1);
            t1 = (int)((float)t1 + ((((struct o4_float *)0x8C32FC78)->v)));
            if ((int)(short)t2 >= (int)(short)t0) {
                break;
            }
        }
    }
    t0 = (((struct o0_int *)0x8C32FCB8)->v);
    t1 = (((struct oC_int *)0x8C32FCB8)->v);
    *(unsigned int *)(((*(int *)0x8C3304CC) + 0x8)) = ((t0 & 0x3FFFFFF) | t1);
    return ((t0 & 0x3FFFFFF) | t1);
}


float FUN_8c225ab8(int a4, int a5)
{

    register int R3;
    register int R8;
    register int R11;
    register int R14;
    register float F0;
    register float F7;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    v0_0 = a4;
    v0_2 = a5;
    v0_1 = (v0_2);
    if ((v0_2 == 0)) goto L_8C225B40;
    if ((v0_1 == 1)) goto L_8C225B48;
    if ((v0_1 == 2)) goto L_8C225B50;
    if ((v0_1 == 3)) goto L_8C225B58;
    if ((v0_1 == 4)) goto L_8C225B60;
    if ((v0_1 != 5)) goto L_8C225AD6;
    v0_1 = (0x25C);
    v0_2 = (0x8C225FE8);
    L_8C225BB4:;
    *(unsigned int *)((v0_0 + v0_1)) = v0_2;
    L_8C225BBE:;
    return F0;
    L_8C225AD6:;
    if ((v0_1 != 6)) goto L_8C225ADE;
    v0_1 = (0x264);
    v0_2 = (0x8C225FEC);
    L_8C225BBC:;
    *(unsigned int *)((v0_0 + v0_1)) = v0_2;
    goto L_8C225BBE;
    L_8C225ADE:;
    if ((v0_1 != 7)) goto L_8C225AE6;
    v0_1 = (0x26C);
    v0_2 = (0x8C225FF0);
    goto L_8C225BB4;
    L_8C225AE6:;
    if ((v0_1 != 8)) goto L_8C225AEE;
    v0_1 = (0x274);
    v0_2 = (0x8C225FF4);
    goto L_8C225BBC;
    L_8C225AEE:;
    goto L_8C225BBE;
    L_8C225B60:;
    v0_1 = (0x254);
    v0_2 = (0x8C225FE4);
    goto L_8C225BBC;
    L_8C225B58:;
    v0_1 = (0x24C);
    v0_2 = (0x8C225FE0);
    goto L_8C225BB4;
    L_8C225B50:;
    v0_1 = (0x244);
    v0_2 = (0x8C225FBA);
    goto L_8C225BBC;
    L_8C225B48:;
    v0_1 = (0x23C);
    v0_2 = (0x8C225FB6);
    goto L_8C225BB4;
    L_8C225B40:;
    (((struct o234_uint *)(v0_0))->v) = 0x8C225FB2;
    v0_1 = (0x234);
    goto L_8C225BBE;
}


int FUN_8c28275c(int a4, int a5, int a6)
{
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t22;

    kmiWriteRegister(0x124, (*(int *)(((((a6 << 2) << 2) << 1) + 0x8C32F954))));
    kmiWriteRegister(0x12C, (*(int *)(((((a6 << 2) << 2) << 1) + 0x8C32F958))));
    kmiWriteRegister(0x128, (*(int *)(((((a6 << 2) << 2) << 1) + 0x8C32F960))));
    kmiWriteRegister(0x130, (*(int *)(((((a6 << 2) << 2) << 1) + 0x8C32F964))));
    kmiWriteRegister(0x13C, ((((a5 - 1) << 16) + a4) - 1));
    t10 = (((struct o4_int *)0x8C32F988)->v);
    t11 = (((struct o8_int *)0x8C32F988)->v);
    t12 = (((struct oC_int *)0x8C32F988)->v);
    t13 = (((struct o10_int *)0x8C32F988)->v);
    if ((*(int *)0x8C32F4DC) == 6) {
        t22 = ((((((t10 & 0x3) | (((t11 & 0x3) << 2) << 2)) | ((t12 & 0x3) << 8)) | ((((t13 & 0x3) << 8) << 2) << 2)) | ((((0x1 & ((((struct o0_int *)0x8C32F988)->v))) << 16) << 2) << 2)) | ((0x3 & ((((struct o14_int *)0x8C32F988)->v))) << 16));
    } else {
        t22 = (((((t10 & 0x3) | (((t11 & 0x3) << 2) << 2)) | ((t12 & 0x3) << 8)) | ((((t13 & 0x3) << 8) << 2) << 2)) | ((0x1 & ((((struct o0_int *)0x8C32F988)->v))) << 16));
    }
    kmiWriteRegister(0x140, t22);
    return (kmiWriteRegister(0x144, 0x80000000));
}
