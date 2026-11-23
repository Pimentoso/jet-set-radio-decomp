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
int FUN_8c0530c0(int, int);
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
int NeonuLoadTexture(int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int _jtActionGet(int);
int gdFsGetDirEnt(int, int, int, int);
int gdFsSearchName(int, int, int);
int gdFsSearchPath(int, int, int, int);
int gdFsSearchPath_dds(int, ...);
int kmiWriteRegister(int, int);
int memset(int, int, int);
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
int rand(void);
int strlen(int);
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

int FUN_8c0b5560(int a4, int a5, int a6)
{
    int stk[14];
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t6;
    register int t8;
    register int t41;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t15;
    register int t17;
    register int t19;
    register int t25;
    register int t27;
    register int t38;
    register int t40;

    t0 = *(int *)((a6 + 0x18));
    t1 = *(int *)((a6 + 0x1C));
    t2 = *(short *)((t0 + 0x0));
    *(unsigned int *)(((int)stk + 12)) = (((((short)t2 << 1) + (short)t2) << 2) + a4);
    t4 = *(short *)((t0 + 0x2));
    *(unsigned int *)(((int)stk + 16)) = (((((short)t4 << 1) + (short)t4) << 2) + a4);
    t6 = *(short *)((t0 + 0x0));
    *(unsigned int *)(((int)stk + 0)) = (((((short)t6 << 1) + (short)t6) << 2) + a5);
    t8 = *(short *)((t0 + 0x2));
    *(unsigned int *)(((int)stk + 4)) = (((((short)t8 << 1) + (short)t8) << 2) + a5);
    t41 = (((((short)t8 << 1) + (short)t8) << 2) + a5);
    if ((int)(unsigned short)t1 > 0) {
        t10 = (((unsigned int)t1 >> 16) << 16);
        t11 = (unsigned short)t1;
        t12 = (t0 + 0x4);
        for (;;) {
            t13 = *(short *)((t12 + 0x0));
            *(unsigned int *)(((int)stk + 20)) = (((((short)t13 << 1) + (short)t13) << 2) + a4);
            t15 = *(short *)((t12 + 0x0));
            *(unsigned int *)(((int)stk + 8)) = (((((short)t15 << 1) + (short)t15) << 2) + a5);
            t12 = (t12 + 0x2);
            if ((t10 & 0x40000000) != 0) {
                t17 = *(int *)(((int)stk + 12));
                t19 = *(int *)((t17 + 0x4));
                *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = (*(int *)((t17 + 0x0)));
                *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x4)) = t19;
                *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x8)) = (*(int *)((t17 + 0x8)));
                FUN_8c104a68((*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), (((int)stk + 0) + 0x24));
            } else {
                t25 = *(int *)(((int)stk + 12));
                t27 = *(int *)((t25 + 0x4));
                *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = (*(int *)((t25 + 0x0)));
                *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x4)) = t27;
                *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x8)) = (*(int *)((t25 + 0x8)));
                FUN_8c104a68((*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 16))), (((int)stk + 0) + 0x24));
            }
            t10 = (t10 ^ 0x40000000);
            FUN_8c0b567c((((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), ((int)stk + 0));
            t11 = (t11 - 1);
            t38 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 12)) = (*(int *)(((int)stk + 16)));
            *(unsigned int *)(((int)stk + 0)) = t38;
            t40 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 20)));
            *(unsigned int *)(((int)stk + 4)) = t40;
            if ((int)t11 <= 0) {
                break;
            }
        }
        t41 = t40;
    }
    return t41;
}

int FUN_8c0b5e44(int a4, int a5, int a6)
{
    int stk[14];
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t6;
    register int t8;
    register int t41;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t15;
    register int t17;
    register int t19;
    register int t25;
    register int t27;
    register int t38;
    register int t40;

    t0 = *(int *)((a6 + 0x18));
    t1 = *(int *)((a6 + 0x1C));
    t2 = *(short *)((t0 + 0x0));
    *(unsigned int *)(((int)stk + 12)) = (((((short)t2 << 1) + (short)t2) << 2) + a4);
    t4 = *(short *)((t0 + 0x2));
    *(unsigned int *)(((int)stk + 16)) = (((((short)t4 << 1) + (short)t4) << 2) + a4);
    t6 = *(short *)((t0 + 0x0));
    *(unsigned int *)(((int)stk + 0)) = (((((short)t6 << 1) + (short)t6) << 2) + a5);
    t8 = *(short *)((t0 + 0x2));
    *(unsigned int *)(((int)stk + 4)) = (((((short)t8 << 1) + (short)t8) << 2) + a5);
    t41 = (((((short)t8 << 1) + (short)t8) << 2) + a5);
    if ((int)(unsigned short)t1 > 0) {
        t10 = (((unsigned int)t1 >> 16) << 16);
        t11 = (unsigned short)t1;
        t12 = (t0 + 0x4);
        for (;;) {
            t13 = *(short *)((t12 + 0x0));
            *(unsigned int *)(((int)stk + 20)) = (((((short)t13 << 1) + (short)t13) << 2) + a4);
            t15 = *(short *)((t12 + 0x0));
            *(unsigned int *)(((int)stk + 8)) = (((((short)t15 << 1) + (short)t15) << 2) + a5);
            t12 = (t12 + 0x2);
            if ((t10 & 0x40000000) != 0) {
                t17 = *(int *)(((int)stk + 12));
                t19 = *(int *)((t17 + 0x4));
                *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = (*(int *)((t17 + 0x0)));
                *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x4)) = t19;
                *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x8)) = (*(int *)((t17 + 0x8)));
                FUN_8c104a68((*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), (((int)stk + 0) + 0x24));
            } else {
                t25 = *(int *)(((int)stk + 12));
                t27 = *(int *)((t25 + 0x4));
                *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = (*(int *)((t25 + 0x0)));
                *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x4)) = t27;
                *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x8)) = (*(int *)((t25 + 0x8)));
                FUN_8c104a68((*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 16))), (((int)stk + 0) + 0x24));
            }
            t10 = (t10 ^ 0x40000000);
            FUN_8c0b5f60((((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), ((int)stk + 0));
            t11 = (t11 - 1);
            t38 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 12)) = (*(int *)(((int)stk + 16)));
            *(unsigned int *)(((int)stk + 0)) = t38;
            t40 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 20)));
            *(unsigned int *)(((int)stk + 4)) = t40;
            if ((int)t11 <= 0) {
                break;
            }
        }
        t41 = t40;
    }
    return t41;
}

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
    t0 = strlen(a5);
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

int FUN_8c05e7fc(int a4, float f4)
{
    int stk[21];
    register int t1;
    register int t3;
    register int t5;
    register int t7;
    register int t9;
    register int t11;
    register int t13;
    register int t17;
    register float u18;
    register int t22;
    register int t23;
    register int t24;
    register int t25;
    register float u26;

    t1 = (((struct o4_int *)0x8C1B5A24)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1B5A24)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1B5A24)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1B5A24)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t3;
    t5 = (((struct o14_int *)0x8C1B5A24)->v);
    *(unsigned int *)((((int)stk + 0) + 0x10)) = ((((struct o10_int *)0x8C1B5A24)->v));
    *(unsigned int *)((((int)stk + 0) + 0x14)) = t5;
    t7 = (((struct o1C_int *)0x8C1B5A24)->v);
    *(unsigned int *)((((int)stk + 0) + 0x18)) = ((((struct o18_int *)0x8C1B5A24)->v));
    *(unsigned int *)((((int)stk + 0) + 0x1C)) = t7;
    t9 = (((struct o24_int *)0x8C1B5A24)->v);
    *(unsigned int *)((((int)stk + 0) + 0x20)) = ((((struct o20_int *)0x8C1B5A24)->v));
    *(unsigned int *)((((int)stk + 0) + 0x24)) = t9;
    t11 = (((struct o2C_int *)0x8C1B5A24)->v);
    *(unsigned int *)((((int)stk + 0) + 0x28)) = ((((struct o28_int *)0x8C1B5A24)->v));
    *(unsigned int *)((((int)stk + 0) + 0x2C)) = t11;
    t13 = (((struct o34_int *)0x8C1B5A24)->v);
    *(unsigned int *)((((int)stk + 0) + 0x30)) = ((((struct o30_int *)0x8C1B5A24)->v));
    *(unsigned int *)((((int)stk + 0) + 0x34)) = t13;
    *(unsigned int *)((((int)stk + 0) + 0x38)) = ((((struct o38_int *)0x8C1B5A24)->v));
    (((struct o6C_uint *)(a4))->v) = 0x0;
    t23 = (((struct o7C_int *)(a4))->v);
    (((struct o300_float *)(a4))->v) = (*(float *)((((((t23 << 2) + t23) << 2) + (((int)stk + 0) + 0xC)) + 0x0)));
    t17 = (((struct o7C_int *)(a4))->v);
    u18 = *(float *)((((((t17 << 2) + t17) << 2) + (((int)stk + 0) + 0x10)) + 0x0));
    (((struct o304_float *)(a4))->v) = u18;
    if (((((struct o74_int *)(a4))->v)) == 0) {
        (((struct o30C_uint *)(a4))->v) = 0x3;
        t22 = 0x3;
    } else {
        (((struct o30C_uint *)(a4))->v) = 0x0;
        t22 = (a4 + 0x74);
    }
    (((struct o310_uint *)(a4))->v) = 0x0;
    t24 = 0x0;
    t25 = a4;
    u26 = u18;
    for (;;) {
        if ((unsigned int)((((struct o278_int *)(a4))->v)) <= (unsigned int)t24) {
            break;
        }
        t23 = t25;
        t23 = (t23 + 0x80);
        FUN_8c0c9288((*(int *)((t23 + 0x20))));
        t22 = t23;
        *(unsigned int *)((t23 + 0x20)) = (FUN_8c0c8df0((*(int *)((t23 + 0x1C)))));
        t22 = (t22 + 0x8);
        u26 = 0.0f;
        *(float *)((t22 + 0x0)) = u26;
        t23 = (t23 + 0x4);
        *(float *)((t23 + 0x0)) = u26;
        t25 = (t25 + 0x48);
        t24 = (t24 + 0x1);
    }
    (((struct o27C_uint *)(a4))->v) = ((((struct o280_int *)(a4))->v));
    (((struct o284_uint *)(a4))->v) = 0x0;
    FUN_8c065f24(a4);
    (((struct o2FC_uint *)(a4))->v) = 0x0;
    return 0x2FC;
}

float FUN_8c088398(int a4, int a5)
{
    int stk[5];
    register int t2;
    register int t14;
    register int t18;
    register float u25;
    register float u28;
    register float u5;
    float u6;
    register float u32;

    *(int *)((int)stk + 0) = ((int)stk + 4);
    FUN_8c06e028(a5, a5, 0x0, 0x0, ((int)stk + 4), 0.5f);
    t2 = *(int *)((((int)stk + 4) + 0x4));
    (((struct oCC_uint *)(a4))->v) = (*(int *)((((int)stk + 4) + 0x0)));
    *(unsigned int *)(((a4 + 0xCC) + 0x4)) = t2;
    *(unsigned int *)(((a4 + 0xCC) + 0x8)) = (*(int *)((((int)stk + 4) + 0x8)));
    if ((((((struct oCC_float *)(a4))->v)) == 0.0f) && ((u5 = (((struct oD0_float *)(a4))->v), u5 == 0.0f) && (u6 = (((struct oD4_float *)(a4))->v), u6 == 0.0f))) {
    } else {
        njUnitVector((a4 + 0xCC));
    }
    t14 = (((struct o6C_int *)(a4))->v);
    (((struct o7C_uint *)(t14))->v) = (((((struct o7C_int *)(t14))->v)) + 0x8000);
    EnemyLibCalcAngle((((((struct o6C_int *)(a4))->v)) + 0x78), (a4 + 0xCC), 0x38E);
    t18 = (((struct o6C_int *)(a4))->v);
    (((struct o7C_uint *)(t18))->v) = (((((struct o7C_int *)(t18))->v)) - 0x8000);
    (((struct o98_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v));
    if (2.22222233f > (((((struct o1C_float *)(a5))->v)) - ((((struct o18_float *)(a5))->v)))) {
        (((struct o70_uint *)(a4))->v) = 0x14;
        (((struct o140_uint *)(a4))->v) = 0xE;
        (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v) = 1.11111116f;
        u25 = (((struct oD0_float *)(a4))->v);
        (((struct o88_float *)(((((struct o6C_int *)(a4))->v))))->v) = (u25 * 1.11111116f);
        u32 = (u25 * 1.11111116f);
    } else {
        (((struct o70_uint *)(a4))->v) = 0x15;
        (((struct o140_uint *)(a4))->v) = 0xF;
        (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v) = 2.22222233f;
        u28 = (((struct oD0_float *)(a4))->v);
        (((struct o88_float *)(((((struct o6C_int *)(a4))->v))))->v) = (u28 * 2.22222233f);
        u32 = (u28 * 2.22222233f);
    }
    return u32;
}

int FUN_8c089794(int a4)
{
    int stk[14];
    register int t1;
    register float u4;
    register int t5;
    register int t7;
    register float u11;
    register int t19;
    register float u22;
    register int t24;

    t1 = (((struct o4_int *)0x8C1BAAF8)->v);
    *(unsigned int *)(((((int)stk + 8) + 0x18) + 0x0)) = ((((struct o0_int *)0x8C1BAAF8)->v));
    *(unsigned int *)(((((int)stk + 8) + 0x18) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 8) + 0x18) + 0x8)) = ((((struct o8_int *)0x8C1BAAF8)->v));
    u4 = (((float)(rand()) / 32768.0f) * 10.0f);
    t5 = _jtActionGet(0x6A);
    t7 = *(int *)(((t5 + 0x74C) + 0x4));
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x0)) = ((((struct o74C_int *)(t5))->v));
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x4)) = t7;
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x8)) = (*(int *)(((t5 + 0x74C) + 0x8)));
    *(unsigned int *)(((int)stk + 36)) = (int)(((float)(rand()) / 32768.0f) * 65536.0f);
    FUN_8c105520((((int)stk + 8) + 0x18), (((int)stk + 8) + 0x24));
    u11 = (((struct o2C_float *)(((int)stk + 8)))->v);
    (((struct oC_float *)(((int)stk + 8)))->v) = ((((*(float *)(((int)stk + 44))) * (u4 + 5.0f))) + ((((struct oC_float *)(((int)stk + 8)))->v)));
    (((struct o10_float *)(((int)stk + 8)))->v) = (((((struct o10_float *)(((int)stk + 8)))->v)) - 10.0f);
    (((struct o14_float *)(((int)stk + 8)))->v) = (((u11 * (u4 + 5.0f))) + ((((struct o14_float *)(((int)stk + 8)))->v)));
    t19 = *(int *)(((((int)stk + 8) + 0xC) + 0x4));
    *(unsigned int *)((((int)stk + 8) + 0x0)) = (*(int *)(((((int)stk + 8) + 0xC) + 0x0)));
    *(unsigned int *)((((int)stk + 8) + 0x4)) = t19;
    *(unsigned int *)((((int)stk + 8) + 0x8)) = (*(int *)(((((int)stk + 8) + 0xC) + 0x8)));
    u22 = (((struct o4_float *)(((int)stk + 8)))->v);
    (((struct o10_float *)(((int)stk + 8)))->v) = (((((struct o10_float *)(((int)stk + 8)))->v)) + 5.0f);
    (((struct o4_float *)(((int)stk + 8)))->v) = (u22 - 5.0f);
    *(int *)((int)stk + 4) = 0x3;
    t24 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 0) = t24;
    return (FUN_8c0b6d34(((((struct oB8_int *)(a4))->v)), (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8), (a4 + 0xBC), t24, 0x3));
}

int FUN_8c0a4784(int a4)
{
    int stk[3];
    register int t0;
    register int t1;
    register float u7;
    register float u8;
    register float u10;
    register float t11;
    register int t20;
    register int t21;
    register int t25;
    register float u18;
    register float u34;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD4_int *)(t0))->v);
    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((*(float *)((t1 + 0x0))) - ((((struct o6C_float *)(t0))->v)));
    (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(t1))->v)) - ((((struct o74_float *)(((((struct o6C_int *)(a4))->v))))->v)));
    u7 = *(float *)(((0x0 + ((int)stk + 0)) + 0x0));
    u8 = (((struct o8_float *)(((int)stk + 0)))->v);
    u10 = (u8 * u8);
    t11 = FUN_8c104fac((((u7 * u7)) + u10));
    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x80) == 0) {
        FUN_8c0a46b8(a4, t11);
    } else {
        u18 = t11;
    }
    t20 = FUN_8c0a4754(a4, ((int)stk + 0), u18);
    t21 = 0x0;
    if (t20 != 0) {
        t21 = 0x1;
    }
    FUN_8c105520((((((struct o6C_int *)(a4))->v)) + 0x78), ((int)stk + 0));
    t25 = (((struct o6C_int *)(a4))->v);
    if ((((((struct oD0_int *)(t25))->v)) & 0x80) != 0) {
        u34 = ((((struct o84_float *)(t25))->v));
    } else {
        u34 = (((((struct o84_float *)(t25))->v)) * ((((struct o28_float *)(((((struct o7C_int *)(a4))->v))))->v)));
    }
    (((struct o84_float *)(a4))->v) = (((((struct o70_float *)(t25))->v)) + ((((struct o88_float *)(t25))->v)));
    (((struct o80_float *)(a4))->v) = ((((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))) * u34)) + ((((struct o6C_float *)(((((struct o6C_int *)(a4))->v))))->v)));
    (((struct o88_float *)(a4))->v) = (((((((struct o8_float *)(((int)stk + 0)))->v)) * u34)) + ((((struct o74_float *)(((((struct o6C_int *)(a4))->v))))->v)));
    return t21;
}

int FUN_8c0b7bb0(int a4, int a5, int a6, int a7, float f4)
{
    int stk[15];
    register int t36;
    register float t12;
    register float u10;
    float u11;
    register int t26;

    *(float *)(((int)stk + 24)) = (*(float *)((a4 + 0x0)));
    (((struct o1C_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o20_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)(a4))->v));
    (((struct o24_float *)(((int)stk + 0)))->v) = ((*(float *)((a5 + 0x0))) - (*(float *)((a4 + 0x0))));
    (((struct o28_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(a5))->v)) - ((((struct o4_float *)(a4))->v)));
    (((struct o2C_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(a5))->v)) - ((((struct o8_float *)(a4))->v)));
    t36 = 0x0;
    if ((((((struct o24_float *)(((int)stk + 0)))->v)) == 0.0f) && ((u10 = *(float *)(((int)stk + 40)), u10 == 0.0f) && (u11 = *(float *)(((int)stk + 44)), u11 == 0.0f))) {
    } else {
        t12 = njDistanceL2PL((((int)stk + 0) + 0x18), a6, a7, f4);
        t36 = 0x0;
        if (t12 != 0.0f) {
        } else {
            *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((*(float *)((a7 + 0x0))) - (*(float *)((a4 + 0x0))));
            (((struct o4_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(a7))->v)) - ((((struct o4_float *)(a4))->v)));
            (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(a7))->v)) - ((((struct o8_float *)(a4))->v)));
            (((struct oC_float *)(((int)stk + 0)))->v) = ((*(float *)((a7 + 0x0))) - (*(float *)((a5 + 0x0))));
            (((struct o10_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(a7))->v)) - ((((struct o4_float *)(a5))->v)));
            (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(a7))->v)) - ((((struct o8_float *)(a5))->v)));
            t36 = (((int)((unsigned int)((int)((unsigned int)t26 - (unsigned int)t26)) - ((((FUN_8c104fbc(((int)stk + 0), (((int)stk + 0) + 0xC))) > 0.0f)) ? 1u : 0u))) + 0x1);
        }
    }
    return t36;
}

int ADXB_DecodeHeaderAdx(int a4, int a5, int a6)
{
    int stk[7];
    register int t0;
    register int t20;
    register int t1;

    *(unsigned short *)((a4 + 0x2)) = 0x1;
    *(int *)((int)stk + 20) = (a4 + 0x10);
    *(int *)((int)stk + 16) = (a4 + 0x18);
    *(int *)((int)stk + 12) = (a4 + 0x14);
    *(int *)((int)stk + 8) = (a4 + 0xE);
    *(int *)((int)stk + 4) = (a4 + 0xF);
    *(int *)((int)stk + 0) = (a4 + 0xD);
    t0 = FUN_8c2995fe(a5, a6, (((int)stk + 0) + 0x18), (a4 + 0xC));
    t20 = 0x0;
    if ((int)t0 >= 0) {
        t1 = ADX_DecodeInfoExADPCM2(a5, a6, (a4 + 0x1C));
        t20 = 0x0;
        if ((int)t1 < 0) {
        } else {
            FUN_8c29da22((*(int *)((a4 + 0x8))), (*(int *)((a4 + 0x14))), (*(short *)((a4 + 0x1C))));
            *(int *)((int)stk + 20) = (a4 + 0x34);
            *(int *)((int)stk + 16) = (a4 + 0x30);
            *(int *)((int)stk + 12) = (a4 + 0x2C);
            *(int *)((int)stk + 8) = (a4 + 0x28);
            *(int *)((int)stk + 4) = (a4 + 0x26);
            FUN_8c299794(a5, a6, (a4 + 0x20), (a4 + 0x24), (a4 + 0x26), (a4 + 0x28), (a4 + 0x2C), (a4 + 0x30), (a4 + 0x34));
            (((struct o58_uint *)(a4))->v) = (*(signed char *)((a4 + 0xE)));
            (((struct o5C_uint *)(a4))->v) = (*(signed char *)((a4 + 0xF)));
            (((struct o60_uint *)(a4))->v) = (*(int *)((a4 + 0x10)));
            (((struct o64_uint *)(a4))->v) = (*(int *)((a4 + 0x3C)));
            (((struct o68_uint *)(a4))->v) = ((((struct o40_int *)(a4))->v));
            (((struct o6C_uint *)(a4))->v) = ((((struct o44_int *)(a4))->v));
            (((struct o7C_ushort *)(a4))->v) = ((((struct o48_short *)(a4))->v));
            (((struct o7E_ushort *)(a4))->v) = ((((struct o4A_short *)(a4))->v));
            (((struct o80_uint *)(a4))->v) = (a4 + 0x4C);
            (((struct o9C_uint *)(a4))->v) = 0x0;
            (((struct oA8_ushort *)(a4))->v) = 0x0;
            memset((a4 + 0x4C), 0x0, 0x4);
            t20 = (*(short *)(((int)stk + 24)));
        }
    }
    return t20;
}

int FUN_8c0302cc(void)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x89F);
    if (t0 != 0) {
        FUN_8c0b408c(t0);
    }
    t0 = _jtActionGet(0x8A0);
    if (t0 != 0) {
        FUN_8c0b408c(t0);
    }
    t0 = _jtActionGet(0x8A1);
    if (t0 != 0) {
        FUN_8c0b408c(t0);
    }
    t0 = _jtActionGet(0x8A3);
    if (t0 != 0) {
        FUN_8c0b408c(t0);
    }
    t0 = _jtActionGet(0x8A4);
    if (t0 != 0) {
        FUN_8c0b408c(t0);
    }
    t0 = _jtActionGet(0x8A7);
    if (t0 != 0) {
        FUN_8c0b408c(t0);
    }
    t0 = _jtActionGet(0x8A5);
    if (t0 != 0) {
        FUN_8c0b408c(t0);
    }
    t0 = _jtActionGet(0x8A8);
    if (t0 != 0) {
        FUN_8c0b408c(t0);
    }
    t0 = _jtActionGet(0x8A9);
    if (t0 != 0) {
        FUN_8c0b408c(t0);
    }
    t0 = _jtActionGet(0x8A6);
    if (t0 != 0) {
        FUN_8c0b408c(t0);
    }
    t0 = _jtActionGet(0x8A2);
    if (t0 != 0) {
        FUN_8c0b408c(t0);
    }
    t0 = _jtActionGet(0x8AA);
    if (t0 != 0) {
        FUN_8c0b408c(t0);
    }
    t0 = _jtActionGet(0x8AC);
    t1 = t0;
    if (t0 != 0) {
        t1 = (FUN_8c0b408c(t0));
    }
    return t1;
}

int FUN_8c056874(int a4)
{

    register int R2;
    register int R5;
    register int R6;
    register float F4;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register float w0_0;
    v0_4 = a4;
    v0_2 = FUN_8c056140(((((struct o4C8_int *)(v0_4))->v)), 0x8C10ED2C);
    v0_0 = (v0_4);
    v0_1 = (v0_2);
    if ((v0_2 != 0)) goto L_8C0568A6;
    v0_2 = FUN_8c056140(((((struct o4CC_int *)(v0_0))->v)), 0x8C10ED2C);
    v0_1 = (v0_2);
    if ((v0_2 != 0)) goto L_8C0568A6;
    v0_0 = (0x0);
    L_8C056976:;
    return v0_0;
    L_8C0568A6:;
    v0_2 = (FUN_8c0530c0((unsigned short)(*(short *)((v0_1 + 0x0))), 0x8C10ED54)) == 0;
    if (v0_2) goto L_8C056968;
    v0_1 = *(int *)((v0_1 + 0xC));
    v0_4 = FUN_8c056e84(v0_0, v0_1);
    v0_3 = (((struct o128_int *)(v0_0))->v);
    v0_1 = (v0_1);
    v0_2 = (v0_4);
    v0_5 = ((FUN_8c0b304c(((((struct o168_int *)(v0_0))->v)), v0_4)));
    v0_4 = (v0_3);
    if ((v0_3 != 0)) goto L_8C0568E8;
    if (((int)v0_5 < (int)0xFFFFFC72)) goto L_8C0568E8;
    if (((int)((((struct oE0_int *)(((((struct o88_int *)(v0_0))->v))))->v)) > (int)v0_5)) goto L_8C056900;
    L_8C0568E8:;
    if ((v0_4 == 0)) goto L_8C056968;
    if (((int)0x38E < (int)v0_5)) goto L_8C056968;
    if (((int)v0_5 <= (int)(-((((struct oE0_int *)(((((struct o88_int *)(v0_0))->v))))->v))))) goto L_8C056968;
    L_8C056900:;
    v0_3 = (((struct o8C_int *)(v0_0))->v);
    FUN_8c055484(v0_0, 0x8C10ED54, 0x8C10ED54, (((((struct o124_float *)(v0_3))->v)) - ((((struct o120_float *)(v0_3))->v))));
    v0_3 = (FUN_8c055484(v0_0, 0x8C10ED5C, 0x8C10ED5C, 0.0f)) == 0;
    if (v0_3) goto L_8C056932;
    v0_0 = (0x0);
    goto L_8C056976;
    L_8C056932:;
    (((struct o168_uint *)(v0_0))->v) = v0_2;
    w0_0 = (((struct oBC_float *)(v0_0))->v);
    (((struct oFC_float *)(v0_0))->v) = w0_0;
    v0_2 = *(int *)(((v0_1 + 0x1C) + 0x4));
    (((struct o130_uint *)(v0_0))->v) = (*(int *)(((v0_1 + 0x1C) + 0x0)));
    *(unsigned int *)(((v0_0 + 0x130) + 0x4)) = v0_2;
    v0_2 = *(int *)(((v0_1 + 0x1C) + 0xC));
    *(unsigned int *)(((v0_0 + 0x130) + 0x8)) = (*(int *)(((v0_1 + 0x1C) + 0x8)));
    *(unsigned int *)(((v0_0 + 0x130) + 0xC)) = v0_2;
    v0_2 = *(int *)(((v0_1 + 0x1C) + 0x14));
    *(unsigned int *)(((v0_0 + 0x130) + 0x10)) = (*(int *)(((v0_1 + 0x1C) + 0x10)));
    *(unsigned int *)(((v0_0 + 0x130) + 0x14)) = v0_2;
    v0_0 = (0x12);
    w0_0 = (w0_0);
    goto L_8C056976;
    L_8C056968:;
    FUN_8c055484(v0_0, 0x8C10ED2C, 0x8C10ED2C, 0.0f);
    v0_0 = (0x0);
    goto L_8C056976;
}

int FUN_8c064a44(int a4)
{
    int stk[27];
    register int t21;

    if (((((struct o288_int *)(a4))->v)) != 0) {
        njControl3D(0x0);
        njSetTexture(((((struct o288_int *)(a4))->v)));
    } else {
        njControl3D(0x10);
        *(float *)(((int)stk + 0)) = 1.0f;
        *(float *)(((int)stk + 4)) = 1.0f;
        (((struct o8_float *)(((int)stk + 0)))->v) = 1.0f;
        (((struct oC_float *)(((int)stk + 0)))->v) = 1.0f;
        FUN_8c272f2c(((int)stk + 0));
    }
    FUN_8c27a9f8();
    njUnitMatrix(0x0);
    njInitCamera((((int)stk + 0) + 0x28));
    FUN_8c27c50c((((int)stk + 0) + 0x28));
    FUN_8c27a9f8();
    njTranslate(0x0, 0.0f, 0.0f, -50.0f);
    *(float *)(((int)stk + 28)) = 0.0f;
    (((struct o20_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o24_float *)(((int)stk + 0)))->v) = -1.0f;
    njCalcVector(0x0, (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10));
    njCnkSetTinyLight(((((struct o10_float *)(((int)stk + 0)))->v)), ((((struct o14_float *)(((int)stk + 0)))->v)), (*(float *)(((int)stk + 24))));
    njCnkSetTinyLightIntensity(1.0f, 0.5f);
    njCnkSetTinyShade(0xFFFFFFFF, 0xFF808080);
    t21 = (((struct o27C_int *)(a4))->v);
    if ((unsigned int)((((struct o278_int *)(a4))->v)) > (unsigned int)t21) {
        FUN_8c27a9f8();
        FUN_8c296076((*(int *)(((((((((t21 << 2) << 1) + t21) << 2) << 1) + a4) + 0x80) + 0x20))));
        FUN_8c27a8a0();
    }
    FUN_8c27a8a0();
    FUN_8c27a8a0();
    return (njControl3D(0x0));
}

float FUN_8c06ddbc(int a4, float f4)
{
    int stk[3];
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u64;
    register float u51;
    register float t12;
    register float u18;
    register float u13;
    register float t22;
    register float u41;
    register float u23;
    register float u24;
    register float u25;
    register float u27;
    register float u28;
    register float t29;
    register int t31;
    register float u37;

    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((*(float *)((a4 + 0x0))) - ((((struct o0_float *)0x8C2EB630)->v)));
    (((struct o4_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(a4))->v)) - ((((struct o4_float *)0x8C2EB630)->v)));
    (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(a4))->v)) - ((((struct o8_float *)0x8C2EB630)->v)));
    u6 = *(float *)(((0x0 + ((int)stk + 0)) + 0x0));
    u7 = (((struct o4_float *)(((int)stk + 0)))->v);
    u8 = (((struct o8_float *)(((int)stk + 0)))->v);
    u9 = (u6 * u6);
    u10 = (u7 * u7);
    u11 = (u8 * u8);
    u64 = -1.0f;
    if (((u9 + u10) + u11) > (f4 * f4)) {
    } else {
        u51 = 0.0f;
        if (((u9 + u10) + u11) == 0.0f) {
        } else {
            t12 = FUN_8c104fac(((u9 + u10) + u11));
            u18 = 1.10000002f;
            if (100.0f > t12) {
                u13 = (t12 * 0.00999999978f);
                u18 = (1.10000002f + (((1.0f - u13) * 0.5f)));
            }
            t22 = FUN_8c104fbc(0x8C2EB63C, ((int)stk + 0));
            u41 = -1.0f;
            if (0.0f > t22) {
            } else {
                u23 = (((struct oC_float *)0x8C2EB630)->v);
                u24 = (((struct o10_float *)0x8C2EB630)->v);
                u25 = (((struct o14_float *)0x8C2EB630)->v);
                u27 = (u24 * u24);
                u28 = (u25 * u25);
                t29 = FUN_8c104fac(((((u23 * u23)) + u27) + u28));
                t31 = 0x0;
                if (t29 == 0.0f) {
                } else {
                    t31 = (FUN_8c105004((t22 / (t29 * t12))));
                }
                u37 = t12;
                if (((float)t31 * 2.0f) > ((float)((((struct o1C_int *)0x8C2EB630)->v)) * u18)) {
                    u37 = -1.0f;
                }
                u41 = u37;
            }
            u51 = u41;
        }
        u64 = u51;
    }
    return u64;
}

int FUN_8c0c58e0(int a4, int a5)
{
    int stk[3];
    register int t10;

    *(unsigned int *)(((int)stk + 4)) = 0x0;
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x15C);
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + (((((((struct oF0_int *)(a4))->v)) << 2) << 2) << 1));
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + (((((struct oF8_int *)(a4))->v)) * 0xB0));
    FUN_8c0c5af0(((((struct oFC_int *)(a4))->v)), (((int)stk + 0) + 0x4));
    *(unsigned int *)(((int)stk + 0)) = (syMalloc((*(int *)(((int)stk + 4)))));
    t10 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (t10 + 0x15C);
    (((struct oB8_uint *)(t10))->v) = a4;
    (((struct o144_uint *)(t10))->v) = 0x0;
    (((struct o148_uint *)(t10))->v) = 0x0;
    (((struct o14C_uint *)(t10))->v) = 0x0;
    (((struct o150_uint *)(t10))->v) = 0x0;
    (((struct o154_uint *)(t10))->v) = 0x0;
    if (((((struct oF0_int *)(a4))->v)) != 0) {
        (((struct oA8_uint *)(t10))->v) = (*(int *)(((int)stk + 0)));
        *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + (((((((struct oF0_int *)(a4))->v)) << 2) << 2) << 1));
        (((struct oAC_uint *)(t10))->v) = ((((struct oF0_int *)(a4))->v));
    } else {
        (((struct oA8_uint *)(t10))->v) = 0x0;
        (((struct oAC_uint *)(t10))->v) = 0x0;
    }
    if (((((struct oF8_int *)(a4))->v)) != 0) {
        (((struct oB0_uint *)(t10))->v) = (*(int *)(((int)stk + 0)));
        *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + (((((struct oF8_int *)(a4))->v)) * 0xB0));
        (((struct oB4_uint *)(t10))->v) = ((((struct oF8_int *)(a4))->v));
    } else {
        (((struct oB0_uint *)(t10))->v) = 0x0;
        (((struct oB4_uint *)(t10))->v) = 0x0;
    }
    (((struct oBC_uint *)(t10))->v) = 0x0;
    (((struct oBC_uint *)(t10))->v) = (FUN_8c0c5a40(((((struct oFC_int *)(a4))->v)), ((int)stk + 0)));
    FUN_8c0c54f0(t10);
    (((struct o158_uint *)(t10))->v) = a5;
    FUN_8c0c5728(t10);
    return t10;
}

int FUN_8c0ee030(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    njControl3D(0x400);
    njSetTexture(((((struct o0_int *)0x8C1D25D4)->v)));
    FUN_8c237732(((((struct o8_int *)0x8C1D25D4)->v)));
    njSetTexture(((((struct o4_int *)0x8C1D25D4)->v)));
    FUN_8c237732(((((struct oC_int *)0x8C1D25D4)->v)));
    t0 = *(int *)0x8C2EB698;
    t1 = t0;
    if (t0 == 0) {
        njTranslateEx(0x8C1E0560);
        njSetTexture(((((struct o0_int *)0x8C1D2584)->v)));
        FUN_8c0bafc8(((((struct o4_int *)0x8C1D2584)->v)), ((((struct o84_int *)(a4))->v)), 0x0, 0x0);
        njSetTexture((*(int *)(((*(int *)((((*(int *)((((((struct oB8_int *)(((((struct oA8_int *)(a4))->v))))->v)) + 0x0))) << 2) + 0x8C1BBC40))) + 0x0))));
        FUN_8c0bafc8(((((struct oBC_int *)(((((struct oA8_int *)(a4))->v))))->v)), ((((struct o84_int *)(a4))->v)), 0x0, 0x2);
        t0 = (((struct oA8_int *)(a4))->v);
        t2 = (((struct o14C_int *)(t0))->v);
        t1 = t2;
        if (t2 == 0) {
            t2 = (((struct o154_int *)(t0))->v);
            t0 = t2;
            if (t2 == 0) {
                FUN_8c27a9f8();
                t2 = (((struct oB8_int *)(((((struct oA8_int *)(a4))->v))))->v);
                njTranslate(0x0, ((((struct o40_float *)(t2))->v)), ((((struct o44_float *)(t2))->v)), ((((struct o48_float *)(t2))->v)));
                FUN_8c282690(0x0);
                t2 = (((struct oB8_int *)(((((struct oA8_int *)(a4))->v))))->v);
                njScale(0x0, ((((struct o4C_float *)(t2))->v)), (-((((struct o50_float *)(t2))->v))), (-((((struct o54_float *)(t2))->v))));
                FUN_8c0b93c4(((((struct oAC_int *)(a4))->v)), ((((struct oB0_int *)(a4))->v)), 0x2, ((((struct oB4_float *)(a4))->v)));
                t0 = (FUN_8c27a8a0());
            }
            t1 = t0;
        }
    }
    return t1;
}

int FUN_8c0c5df0(int a4, int a5)
{
    int stk[8];
    register int t1;
    register int t2;
    register int t4;
    register int t8;
    register int t9;
    register int t10;
    register int t12;
    register int t14;
    register int t15;
    register int t16;
    register int t22;
    register int t17;
    register int t24;
    register int t25;
    register int t31;
    register int t45;
    register int t7;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t1 = *(int *)(((int)stk + 4));
    t2 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((((int)stk + 4) + 0x10) + 0x0)) = (((int (*)(int, int))(syMalloc))(0x8, a5));
    t4 = ((int (*)(int))(syMalloc))((((t1 << 1) + t2) << 2));
    *(unsigned int *)(((int)stk + 16)) = t4;
    if ((unsigned int)(*(int *)(((int)stk + 4))) > (unsigned int)0x0) {
        t8 = (0x0 + t4);
        t9 = 0x0;
        t10 = 0x0;
        for (;;) {
            *(unsigned int *)(((int)stk + 12)) = (*(int *)((a4 + t9)));
            t12 = *(int *)(((a4 + 0x4) + t9));
            *(unsigned int *)(((int)stk + 8)) = (*(int *)(((a4 + 0x8) + t9)));
            t14 = ((int (*)(int, int))(syMalloc))(0x2C, (a4 + 0x8));
            t15 = *(int *)(((int)stk + 12));
            t16 = *(int *)(((a4 + 0xC) + t9));
            if ((int)(t15 * t12) > 0) {
                t22 = 0x0;
                if ((int)(((t15 * t12) + 0x1) - 1) > (int)0x2) {
                    t7 = 0x0;
                    t17 = 0x0;
                    for (;;) {
                        *(unsigned short *)((t16 + t7)) = 0x0;
                        t17 = (t17 + 0x2);
                        *(unsigned short *)(((t16 + t7) + 0x2)) = 0x0;
                        t7 = (t7 + 0x4);
                        if ((int)((t15 * t12) - 2) <= (int)t17) {
                            break;
                        }
                    }
                    t22 = t17;
                }
                t24 = (t22 << 1);
                t25 = t22;
                for (;;) {
                    if ((int)(t15 * t12) <= (int)t25) {
                        break;
                    }
                    *(unsigned short *)((t16 + t24)) = 0x0;
                    t25 = (t25 + 0x1);
                    t24 = (t24 + 0x2);
                }
            }
            t31 = t12;
            *(int *)((int)stk + 0) = t31;
            FUN_8c27c8ac(t14, t16, 0x902, (*(int *)(((int)stk + 12))), t31);
            FUN_8c27c8ba(t8, t14, (*(int *)(((int)stk + 8))), 0x40800000);
            t10 = (t10 + 0x1);
            t9 = (t9 + 0x10);
            t8 = (t8 + 0xC);
            if ((unsigned int)(*(int *)(((int)stk + 4))) <= (unsigned int)t10) {
                break;
            }
        }
    }
    t45 = *(int *)(((int)stk + 20));
    *(unsigned int *)((t45 + 0x0)) = (*(int *)(((int)stk + 16)));
    *(unsigned int *)((t45 + 0x4)) = (*(int *)(((int)stk + 4)));
    NeonuLoadTexture(t45);
    return (*(int *)(((((int)stk + 4) + 0x10) + 0x0)));
}

int syG2DmaOpen(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t27;
    register int t3;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = *(int *)0x8C2AF408;
    t27 = 0x90101;
    if ((*(int *)((((a5 * 0x34) + (t1 + 0x4)) + 0x28))) == 1) {
    } else {
        t3 = *(int *)((((a5 * 0x34) + (t1 + 0x4)) + 0x0));
        *(unsigned int *)((((t3 * 0x34) + (t1 + 0x4)) + 0x0)) = t3;
        *(unsigned int *)(((((*(int *)((((a5 * 0x34) + (t1 + 0x4)) + 0x0))) * 0x34) + ((*(int *)0x8C2AF408) + 0x4)) + 0x28)) = 0x0;
        *(unsigned int *)(((((*(int *)((((a5 * 0x34) + (t1 + 0x4)) + 0x0))) * 0x34) + ((*(int *)0x8C2AF408) + 0x4)) + 0x2C)) = 0x0;
        *(unsigned int *)(((((*(int *)((((a5 * 0x34) + (t1 + 0x4)) + 0x0))) * 0x34) + ((*(int *)0x8C2AF408) + 0x4)) + 0x30)) = 0x0;
        *(unsigned int *)(((((*(int *)((((a5 * 0x34) + (t1 + 0x4)) + 0x0))) * 0x34) + ((*(int *)0x8C2AF408) + 0x4)) + 0x4)) = 0x0;
        *(unsigned int *)(((((*(int *)((((a5 * 0x34) + (t1 + 0x4)) + 0x0))) * 0x34) + ((*(int *)0x8C2AF408) + 0x4)) + 0x8)) = 0x0;
        *(unsigned int *)(((((*(int *)((((a5 * 0x34) + (t1 + 0x4)) + 0x0))) * 0x34) + ((*(int *)0x8C2AF408) + 0x4)) + 0xC)) = 0x0;
        *(unsigned int *)(((((*(int *)((((a5 * 0x34) + (t1 + 0x4)) + 0x0))) * 0x34) + ((*(int *)0x8C2AF408) + 0x4)) + 0x10)) = 0x0;
        *(unsigned int *)(((((*(int *)((((a5 * 0x34) + (t1 + 0x4)) + 0x0))) * 0x34) + ((*(int *)0x8C2AF408) + 0x4)) + 0x14)) = 0x0;
        *(unsigned int *)(((((*(int *)((((a5 * 0x34) + (t1 + 0x4)) + 0x0))) * 0x34) + ((*(int *)0x8C2AF408) + 0x4)) + 0x18)) = 0x3;
        *(unsigned int *)(((((*(int *)((((a5 * 0x34) + (t1 + 0x4)) + 0x0))) * 0x34) + ((*(int *)0x8C2AF408) + 0x4)) + 0x1C)) = 0x0;
        *(unsigned int *)(((((*(int *)((((a5 * 0x34) + (t1 + 0x4)) + 0x0))) * 0x34) + ((*(int *)0x8C2AF408) + 0x4)) + 0x20)) = 0x0;
        *(unsigned int *)((((a5 * 0x34) + (t1 + 0x4)) + 0x28)) = 0x1;
        *(unsigned int *)((a4 + 0x0)) = ((a5 * 0x34) + (t1 + 0x4));
        t27 = 0x0;
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    return t27;
}

int gdFsLoadDirG(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t11;

    t4 = *(int *)0x8C2AF3C8;
    t5 = a5;
    if (a5 == 0) {
        t5 = (*(int *)((t4 + 0x10)));
    }
    t6 = *(signed char *)((a4 + 0x0));
    t7 = *(int *)0x8C338D40;
    if ((t6 != 47) && (t6 != 92)) {
        t6 = gdFsSearchName(a4, (*(int *)((t4 + 0x10))), 0x0);
        t8 = 0xFFFFFFF8;
        if (t6 != 0) {
            t9 = *(int *)(((*(int *)0x8C2AF3C8) + 0x10));
            t8 = 0xFFFFFFF5;
            if (((unsigned char)(*(signed char *)((((t9 + 0x10) + ((t6 - 1) * 0x2C)) + 0x8))) & 2) == 0) {
            } else {
                t11 = *(int *)((((t9 + 0x10) + ((t6 - 1) * 0x2C)) + 0x0));
                t8 = gdFsGetDirEnt(((*(int *)0x8C2AF3C8) + 0x40), (t11 + 0x96), t5, (*(int *)((((t9 + 0x10) + ((t6 - 1) * 0x2C)) + 0x4))));
                if (((*(short *)(((*(int *)0x8C338D40) + 0x0))) == 1) && ((t0 = *(int *)0x8C338D40, t1 = *(int *)((t0 + 0x4)), t1 == (t11 + 0x96)) && ((t8 == 0) || (t8 == -12)))) {
                    FUN_8c28565e(t5);
                }
            }
        }
        t0 = t8;
    } else {
        if ((*(short *)((t7 + 0x0))) == 1) {
            *(volatile int *)((t4 + 0x4));
            *(volatile int *)((t4 + 0x8));
            t1 = (gdFsSearchPath_dds((0x8 + t7)));
        } else {
            t1 = (gdFsSearchPath(((t4 + 0x40) + 0x40), (*(int *)((t4 + 0x4))), (*(int *)((t4 + 0x8))), a4));
        }
        t4 = 0xFFFFFFF8;
        if (t1 != 0) {
            t6 = gdFsGetDirEnt(((*(int *)0x8C2AF3C8) + 0x40), (0x96 + t1), t5, 0x800);
            if (((*(short *)(((*(int *)0x8C338D40) + 0x0))) == 1) && ((t2 = *(int *)0x8C338D40, t3 = *(int *)((t2 + 0x4)), t3 == (0x96 + t1)) && ((t6 == 0) || (t6 == -12)))) {
                FUN_8c28565e(t5);
            }
            t4 = t6;
        }
        t0 = t4;
    }
    return t0;
}

void FUN_8c06e9f4(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t4;
    register int t12;
    register int t22;
    register int t32;
    register float t42;
    int t6;

    if ((int)((((struct o8C_int *)(a4))->v)) >= 0) {
        t4 = (((struct o90_int *)(a4))->v);
        if (((*(int *)((t4 + 0x8))) == 0) && (t6 = *(int *)((t4 + 0x0)), (int)t6 >= 0)) {
            (((struct o90_uint *)(a4))->v) = (*(int *)((t4 + 0xC)));
        }
        (((struct o0_uint *)0x8C2C7230)->v) = ((((struct o90_int *)(a4))->v));
        *(int *)((int)stk + 0) = a5;
        t12 = FUN_8c06e720(a4, ((((struct o90_int *)(a4))->v)), ((((struct o8C_int *)(a4))->v)), 0xFFFFFFFF, a5);
        if (t12 == 0) {
            *(unsigned int *)((((((struct o90_int *)(a4))->v)) + 0x0)) = ((((struct o8C_int *)(a4))->v));
            *(unsigned int *)((((((struct o90_int *)(a4))->v)) + 0x4)) = (((*(int *)((((((struct o4_int *)0x8C2C7230)->v)) + 0x4))) + (((((struct o8C_int *)(a4))->v)) * 0x2C)) + 0x18);
            *(unsigned int *)((((((struct o90_int *)(a4))->v)) + 0x8)) = 0x0;
            *(unsigned int *)(((*(int *)((((((struct o90_int *)(a4))->v)) + 0xC))) + 0x0)) = 0xFFFFFFFF;
        } else {
            t22 = (((struct o90_int *)(a4))->v);
            *(float *)(((int)stk + 16)) = ((*(float *)(((*(int *)((t22 + 0x4))) + 0x0))) - ((((struct o6C_float *)(a4))->v)));
            (((struct o10_float *)(((int)stk + 4)))->v) = (((((struct o4_float *)((*(int *)((t22 + 0x4)))))->v)) - ((((struct o70_float *)(a4))->v)));
            (((struct o14_float *)(((int)stk + 4)))->v) = (((((struct o8_float *)((*(int *)((t22 + 0x4)))))->v)) - ((((struct o74_float *)(a4))->v)));
            t32 = *(int *)((t22 + 0xC));
            *(float *)(((0x0 + ((int)stk + 4)) + 0x0)) = ((*(float *)(((*(int *)((t32 + 0x4))) + 0x0))) - ((((struct o6C_float *)(a4))->v)));
            (((struct o4_float *)(((int)stk + 4)))->v) = (((((struct o4_float *)((*(int *)((t32 + 0x4)))))->v)) - ((((struct o70_float *)(a4))->v)));
            (((struct o8_float *)(((int)stk + 4)))->v) = (((((struct o8_float *)((*(int *)((t32 + 0x4)))))->v)) - ((((struct o74_float *)(a4))->v)));
            t42 = FUN_8c104fbc((((int)stk + 4) + 0xC), ((int)stk + 4));
            if (0.0f > t42) {
                (((struct o90_uint *)(a4))->v) = (*(int *)((((((struct o90_int *)(a4))->v)) + 0xC)));
            }
        }
    }
}

int FUN_8c0c37b4(int a4)
{
    int stk[6];
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u9;
    register float u10;
    register float u11;
    register float u13;
    register int t14;
    register int t15;
    register int t16;
    register float u17;
    register float u18;
    register float u19;
    register float u21;
    register float u22;
    register int t27;
    register int t28;
    register float u29;
    register float u30;

    *(unsigned int *)(((int)stk + 0)) = (a4 + 0x24);
    *(unsigned int *)(((int)stk + 4)) = (a4 + 0x30);
    u0 = (((struct o4_float *)(a4))->v);
    u1 = (((struct o10_float *)(a4))->v);
    u2 = (((struct o1C_float *)(a4))->v);
    u3 = (((struct o8_float *)(a4))->v);
    u4 = (((struct o14_float *)(a4))->v);
    u5 = (((struct o20_float *)(a4))->v);
    u6 = (((struct o2C_float *)(a4))->v);
    u7 = (((struct o28_float *)(a4))->v);
    u9 = (((struct oC_float *)(a4))->v);
    u10 = *(float *)(((*(int *)(((int)stk + 0))) + 0x0));
    u11 = (((struct o18_float *)(a4))->v);
    u13 = *(float *)(((*(int *)(((int)stk + 4))) + 0x0));
    t14 = 0x0;
    t15 = 0x0;
    t16 = 0x0;
    for (;;) {
        u17 = *(float *)((((a4 + 0x4) + t14) + 0x0));
        u18 = *(float *)((((a4 + 0x8) + t14) + 0x0));
        u19 = *(float *)((((a4 + 0xC) + t14) + 0x0));
        t15 = (t15 + 0x1);
        u21 = ((u18 - ((((u3 + u4) + u5) + u6) / 4.0f)) * (u18 - ((((u3 + u4) + u5) + u6) / 4.0f)));
        u22 = ((u19 - ((((u9 + u11) + u10) + u13) / 4.0f)) * (u19 - ((((u9 + u11) + u10) + u13) / 4.0f)));
        *(float *)(((t16 + (((int)stk + 0) + 0x8)) + 0x0)) = (((((u17 - ((((u0 + u1) + u2) + u7) / 4.0f)) * (u17 - ((((u0 + u1) + u2) + u7) / 4.0f)))) + u21) + u22);
        t14 = (t14 + 0xC);
        t16 = (t16 + 0x4);
        if ((unsigned int)0x4 <= (unsigned int)t15) {
            break;
        }
    }
    t27 = 0x4;
    t28 = 0x1;
    u29 = ((((struct o8_float *)(((int)stk + 0)))->v));
    for (;;) {
        u30 = *(float *)(((t27 + (((int)stk + 0) + 0x8)) + 0x0));
        if (u30 > u29) {
            u29 = u30;
        }
        t28 = (t28 + 0x1);
        t27 = (t27 + 0x4);
        if ((unsigned int)0x4 <= (unsigned int)t28) {
            break;
        }
    }
    (((struct o40_float *)(a4))->v) = ((((u0 + u1) + u2) + u7) / 4.0f);
    (((struct o44_float *)(a4))->v) = ((((u3 + u4) + u5) + u6) / 4.0f);
    (((struct o48_float *)(a4))->v) = ((((u9 + u11) + u10) + u13) / 4.0f);
    (((struct o4C_float *)(a4))->v) = (u29 * 1.20000005f);
    return 0x8C0C38C4;
}

int FUN_8c0d5eb4(int a4)
{
    int stk[7];
    register int t3;
    register int t9;
    register int t26;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    if (((((struct o54_int *)(a4))->v)) == 0) {
        *(unsigned short *)(((int)stk + 4)) = (FUN_8c0d5e10(a4));
        t3 = ((unsigned short)(unsigned short)(*(short *)(((int)stk + 4))) - 2);
        for (;;) {
            if (t3 == 0) {
                return 0x0;
            }
            *(unsigned char *)(((int)stk + 2)) = (FUN_8c0d5df0(a4));
            t9 = *(signed char *)(((int)stk + 2));
            if (((unsigned char)(unsigned char)t9 & 0xF0) != 0) {
                break;
            }
            if (((unsigned char)(unsigned char)t9 & 0xF) != 0) {
                if (((unsigned char)(unsigned char)t9 & 0xF) != 1) {
                    return 0xFFFFFFFF;
                }
                t5 = 0x8C1D0090;
                t4 = 0x40;
                for (;;) {
                    *(unsigned char *)(((int)stk + 0)) = (FUN_8c0d5df0(a4));
                    *(unsigned int *)(((int)stk + 12)) = t5;
                    t5 = (*(int *)(((int)stk + 12)));
                    t5 = (t5 + 0x1);
                    *(unsigned char *)(((unsigned char)(unsigned char)(*(signed char *)(((*(int *)(((int)stk + 12))) + 0x0))) + 0x8C2FDBD0)) = (unsigned char)(*(signed char *)(((int)stk + 0)));
                    t4 = (t4 - 1);
                    *(unsigned int *)(((int)stk + 8)) = t4;
                    t4 = (*(int *)(((int)stk + 8)));
                    if ((*(int *)(((int)stk + 8))) == 0) {
                        break;
                    }
                }
                t3 = (t3 - 65);
                continue;
            }
            t7 = 0x8C1D0090;
            t6 = 0x40;
            for (;;) {
                *(unsigned char *)(((int)stk + 1)) = (FUN_8c0d5df0(a4));
                *(unsigned int *)(((int)stk + 20)) = t7;
                t7 = (*(int *)(((int)stk + 20)));
                t7 = (t7 + 0x1);
                *(unsigned char *)(((unsigned char)(unsigned char)(*(signed char *)(((*(int *)(((int)stk + 20))) + 0x0))) + 0x8C2FDB90)) = (unsigned char)(*(signed char *)(((int)stk + 1)));
                t6 = (t6 - 1);
                *(unsigned int *)(((int)stk + 16)) = t6;
                t6 = (*(int *)(((int)stk + 16)));
                if ((*(int *)(((int)stk + 16))) == 0) {
                    break;
                }
            }
            t3 = (t3 - 65);
        }
        t26 = 0x80004001;
    } else {
        *(unsigned int *)(((int)stk + 24)) = (FUN_8c0d5d80(a4));
        t26 = (*(int *)(((int)stk + 24)));
    }
    return t26;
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

int mwlSbReplaceDat(int a4, int a5, int a6, int a7)
{
    int stk[13];
    register int t1;
    register int t6;
    register int t7;
    register int t8;
    register int t32;
    register int t35;

    *(unsigned int *)(((int)stk + 24)) = a6;
    *(unsigned int *)(((int)stk + 32)) = a7;
    t1 = (int)((int)0x100 / (int)(*(int *)((a4 + 0x10))));
    *(unsigned int *)(((((int)stk + 8) + 0x1C) + 0x0)) = 0x8C303028;
    *(unsigned int *)((((((int)stk + 8) + 0x1C) + 0x4) + 0x0)) = 0x8C303128;
    *(unsigned int *)(((int)stk + 20)) = 0x0;
    *(unsigned int *)(((int)stk + 28)) = (*(int *)(((int)stk + 24)));
    t6 = (int)((int)0x40 / (int)(*(int *)(((int)stk + 32))));
    *(unsigned int *)(((int)stk + 8)) = t6;
    t7 = 0x8C010080;
    t8 = (((int)stk + 8) + 0x24);
    for (;;) {
        if ((int)(*(int *)(((int)stk + 20))) >= (int)(*(int *)(((int)stk + 32)))) {
            break;
        }
        t6 = (*(int *)(((int)stk + 28)));
        t6 = (t6 % 0x40);
        *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x0)) = t6;
        *(int *)((int)stk + 4) = ((t1 << 2) << 1);
        t8 = a4;
        t6 = (mwlSbCopySndToWrk(t8, a5, (*(int *)(((((int)stk + 8) + 0x1C) + 0x0))), (t6 * ((t1 << 2) << 1)), ((t1 << 2) << 1)));
        *(unsigned int *)(((int)stk + 12)) = 0x0;
        t7 = (*(int *)(((int)stk + 8)));
        if ((int)t7 > 0) {
            for (;;) {
                t6 = (*(int *)(((((int)stk + 8) + 0x24) + 0x0)));
                t7 = (*(int *)(((int)stk + 24)));
                t6 = (t6 - t7);
                t6 = (t6 + 0x40);
                t6 = (t6 % 0x40);
                t7 = t6;
                *(unsigned int *)((((((int)stk + 8) + 0x24) + 0x4) + 0x0)) = t6;
                t7 = (t7 * ((t1 << 2) << 1));
                *(unsigned int *)(((int)stk + 16)) = t7;
                *(int *)((int)stk + 4) = ((t1 << 2) << 1);
                t8 = a4;
                t6 = (mwlSbCopySndToWrk(t8, a5, (*(int *)((((((int)stk + 8) + 0x1C) + 0x4) + 0x0))), t7, ((t1 << 2) << 1)));
                *(int *)((int)stk + 0) = ((t1 << 2) << 1);
                t8 = a4;
                t6 = (mwlSbTrnsDat(t8, a5, (*(int *)(((int)stk + 16))), (*(int *)(((((int)stk + 8) + 0x1C) + 0x0))), ((t1 << 2) << 1)));
                *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x0)) = (*(int *)((((((int)stk + 8) + 0x24) + 0x4) + 0x0)));
                t7 = (*(int *)((((((int)stk + 8) + 0x1C) + 0x4) + 0x0)));
                t8 = (*(int *)(((((int)stk + 8) + 0x1C) + 0x0)));
                *(unsigned int *)(((((int)stk + 8) + 0x1C) + 0x0)) = t7;
                *(unsigned int *)((((((int)stk + 8) + 0x1C) + 0x4) + 0x0)) = t8;
                t32 = *(int *)(((int)stk + 12));
                *(unsigned int *)(((int)stk + 12)) = (t32 + 0x1);
                t7 = (*(int *)(((int)stk + 8)));
                if ((int)(t32 + 0x1) >= (int)t7) {
                    break;
                }
            }
            t35 = t8;
        }
        t8 = t35;
        *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + 0x1);
        t7 = (*(int *)(((int)stk + 28)));
        t7 = (t7 + 0x1);
        *(unsigned int *)(((int)stk + 28)) = t7;
    }
    return t6;
}

int vmsfs_setwork(int a4, int a5, int a6)
{

    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_1 = a4;
    v0_2 = a5;
    v0_3 = a6;
    if (((*(int *)(((*(int *)0x8C3407F4) + 0x8))) == 0)) goto L_8C29184C;
    if ((v0_2 == 0)) goto L_8C29184C;
    v0_5 = *(int *)((((v0_1 * 0x148) + 0x8C3407F8) + 0x4));
    v0_6 = (v0_5);
    v0_7 = (0x8C2AF444);
    v0_0 = (((v0_1 * 0x148) + 0x8C3407F8));
    v0_4 = (0x8C2AF434);
    if ((v0_5 == 0)) goto L_8C291824;
    if ((v0_6 == 1)) goto L_8C29182A;
    if ((v0_6 == 2)) goto L_8C291830;
    if ((v0_6 == 3)) goto L_8C291836;
    L_8C29184C:;
    v0_6 = (0xFFFFFF00);
    L_8C2918E0:;
    return v0_6;
    L_8C291836:;
    v0_5 = ((*(int *)((v0_7 + 0xC))));
    v0_4 = ((*(int *)((v0_4 + 0xC))));
    L_8C29183A:;
    if (((int)(((((v0_4 + v0_5) + 0x1) << 8) << 1) + 0x20) <= (int)v0_3)) goto L_8C291852;
    goto L_8C29184C;
    L_8C291852:;
    *(unsigned char *)((v0_0 + 0x2)) = 0x1;
    *(unsigned short *)((v0_0 + 0x0)) = v0_1;
    *(unsigned int *)((v0_0 + 0x1C)) = ((v0_1 * 0x4C) + 0x8C345258);
    *(unsigned char *)((v0_0 + 0xA)) = 0x0;
    *(unsigned char *)((v0_0 + 0xB)) = 0x0;
    *(unsigned char *)((v0_0 + 0xC)) = 0x0;
    *(unsigned int *)((v0_0 + 0x2C)) = v0_2;
    *(unsigned int *)((v0_0 + 0x20)) = (v0_2 + 0x20);
    *(unsigned int *)((v0_0 + 0x24)) = (0x220 + v0_2);
    *(unsigned int *)((v0_0 + 0x28)) = (((((v0_4 + 0x1) << 8) << 1) + v0_2) + 0x20);
    *(unsigned short *)((v0_0 + 0xE)) = 0x1;
    *(unsigned short *)((v0_0 + 0x10)) = v0_4;
    *(unsigned short *)((v0_0 + 0x12)) = v0_5;
    *(unsigned short *)((v0_0 + 0x14)) = 0x20;
    memset((v0_0 + 0x38), 0x0, 0x10);
    memset((v0_0 + 0x48), 0x0, 0x100);
    memset((*(int *)((v0_0 + 0x2C))), 0x47, 0x20);
    memset((*(int *)((v0_0 + 0x20))), 0x53, 0x20);
    memset((*(int *)((v0_0 + 0x24))), 0x46, 0x20);
    memset((*(int *)((v0_0 + 0x28))), 0x44, 0x20);
    v0_1 = *(int *)((v0_0 + 0x1C));
    *(unsigned int *)((v0_1 + 0x30)) = (*(int *)((v0_1 + 0x1C)));
    *(unsigned char *)((v0_0 + 0x8)) = 0x1;
    *(unsigned char *)((v0_0 + 0x9)) = 0x1;
    v0_6 = (0x0);
    goto L_8C2918E0;
    L_8C291830:;
    v0_5 = ((*(int *)((v0_7 + 0x8))));
    v0_4 = ((*(int *)((v0_4 + 0x8))));
    goto L_8C29183A;
    L_8C29182A:;
    v0_5 = ((*(int *)((v0_7 + 0x4))));
    v0_4 = ((*(int *)((v0_4 + 0x4))));
    goto L_8C29183A;
    L_8C291824:;
    v0_5 = ((*(int *)((v0_7 + 0x0))));
    v0_4 = ((*(int *)((v0_4 + 0x0))));
    goto L_8C29183A;
}

int ADXB_ExecOneAiff8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;

    t0 = (((struct o50_int *)(a4))->v);
    t1 = a7;
    if ((*(int *)((a4 + 0x4))) == 1) {
        t2 = FUN_8c29da52((*(int *)((a4 + 0x8))));
        if (t2 == 0) {
            t2 = ((int (*)(int, int, int, int))(((((struct o88_int *)(a4))->v))))(((((struct o8C_int *)(a4))->v)), ((a4 + 0x50) + 0x20), ((a4 + 0x50) + 0x24), ((a4 + 0x50) + 0x28));
            t2 = *(int *)(((a4 + 0x50) + 0x18));
            t3 = *(int *)(((a4 + 0x50) + 0x20));
            t4 = *(int *)(((a4 + 0x50) + 0x4));
            t5 = (t2 - t3);
            if ((int)(t2 - t3) > (int)(*(int *)(((a4 + 0x50) + 0x24)))) {
                t5 = (*(int *)(((a4 + 0x50) + 0x24)));
            }
            t2 = *(int *)(((a4 + 0x50) + 0x14));
            t3 = t5;
            if ((int)t5 > (int)t4) {
                t3 = (*(int *)(((a4 + 0x50) + 0x4)));
            }
            t4 = *(int *)(((a4 + 0x50) + 0x20));
            if ((*(signed char *)((a4 + 0xE))) == 2) {
                t5 = *(int *)(((a4 + 0x50) + 0x1C));
                t6 = *(int *)(((a4 + 0x50) + 0x20));
                t7 = 0x0;
                if ((int)t3 > 0) {
                    t8 = 0x0;
                    t9 = 0x0;
                    t10 = 0x0;
                    for (;;) {
                        *(unsigned short *)(((((t4 << 1) + t2) + t9) + 0x0)) = ((unsigned char)(*(signed char *)((t8 + t0))) << 8);
                        t11 = *(signed char *)((((t8 + 0x1) + t0) + 0x0));
                        t10 = (t10 + 0x1);
                        t8 = (t8 + 0x2);
                        *(unsigned short *)(((((t5 + t6) << 1) + t2) + t9)) = ((unsigned char)t11 << 8);
                        t9 = (t9 + 0x2);
                        if ((int)t10 >= (int)t3) {
                            break;
                        }
                    }
                    t7 = t10;
                }
                t5 = t7;
            } else {
                t6 = 0x0;
                if ((int)t3 > 0) {
                    t7 = (0x0 + t0);
                    t0 = (0x0 + ((t4 << 1) + t2));
                    t2 = 0x0;
                    for (;;) {
                        t4 = *(signed char *)((t7 + 0x0));
                        t7 = (t7 + 0x1);
                        t2 = (t2 + 0x1);
                        *(unsigned short *)((t0 + 0x0)) = ((unsigned char)t4 << 8);
                        t0 = (t0 + 0x2);
                        if ((int)t2 >= (int)t3) {
                            break;
                        }
                    }
                    t6 = t2;
                }
                t5 = t6;
            }
            (((struct oA0_uint *)(a4))->v) = t3;
            (((struct oA4_uint *)(a4))->v) = (t3 * (*(signed char *)((a4 + 0xE))));
            *(unsigned int *)((a4 + 0x4)) = 0x2;
            t0 = t5;
        }
        t1 = t0;
    }
    t0 = *(int *)((a4 + 0x4));
    t2 = t0;
    if (t0 == 2) {
        t0 = ((int (*)(int, int, int, int))(((((struct o90_int *)(a4))->v))))(((((struct o94_int *)(a4))->v)), ((((struct oA4_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), t1);
        *(unsigned int *)((a4 + 0x4)) = 0x3;
        t2 = t0;
    }
    return t2;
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
