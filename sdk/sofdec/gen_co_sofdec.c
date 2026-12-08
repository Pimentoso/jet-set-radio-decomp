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

