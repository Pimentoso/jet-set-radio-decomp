/* Straight-line functions with calls and guards (batch gen_jx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o100_float { char p[0x100]; float v; };
struct o104_int { char p[0x104]; int v; };
struct o104_uint { char p[0x104]; unsigned int v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o110_float { char p[0x110]; float v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o114_float { char p[0x114]; float v; };
struct o114_uint { char p[0x114]; unsigned int v; };
struct o118_int { char p[0x118]; int v; };
struct o11C_int { char p[0x11C]; int v; };
struct o120_float { char p[0x120]; float v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o124_float { char p[0x124]; float v; };
struct o124_int { char p[0x124]; int v; };
struct o128_float { char p[0x128]; float v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o12C_float { char p[0x12C]; float v; };
struct o12C_int { char p[0x12C]; int v; };
struct o12C_uint { char p[0x12C]; unsigned int v; };
struct o130_float { char p[0x130]; float v; };
struct o134_float { char p[0x134]; float v; };
struct o138_float { char p[0x138]; float v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_float { char p[0x13C]; float v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o140_float { char p[0x140]; float v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_int { char p[0x144]; int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o148_float { char p[0x148]; float v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_float { char p[0x14C]; float v; };
struct o160_int { char p[0x160]; int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o164_int { char p[0x164]; int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o210_int { char p[0x210]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o38_short { char p[0x38]; short v; };
struct o3A_short { char p[0x3A]; short v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C4_float { char p[0x3C4]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_short { char p[0x70]; short v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o72_short { char p[0x72]; short v; };
struct o72_ushort { char p[0x72]; unsigned short v; };
struct o74_int { char p[0x74]; int v; };
struct o74_short { char p[0x74]; short v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o74_ushort { char p[0x74]; unsigned short v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o874_uint { char p[0x874]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o884_uint { char p[0x884]; unsigned int v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_ushort { char p[0xDC]; unsigned short v; };
struct oE2_ushort { char p[0xE2]; unsigned short v; };
struct oE4_float { char p[0xE4]; float v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_float { char p[0xFC]; float v; };
struct oFC_int { char p[0xFC]; int v; };
int ADXCRS_Lock(void);
int ADXCRS_Unlock(void);
int EnemyLibSubAngle(int, int);
int FUN_8c02d310(int, int);
int FUN_8c03fe0c(int, int);
int FUN_8c052b68(int);
int FUN_8c05b53c(int);
int FUN_8c05d338(int);
int FUN_8c05d468(int);
int FUN_8c06dbb0(void);
int FUN_8c088904(int);
int FUN_8c09643c(int, int, int);
int FUN_8c0a4bec(int);
int FUN_8c0a4c2c(int);
int FUN_8c0a4de0(int);
int FUN_8c0a4eac(int, float, float, float, float, float, float, float, float);
int FUN_8c0acd50(int);
int FUN_8c0b408c(int);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c7b00(int, int, int);
int motion_relocate(int, int, int, int);
int FUN_8c0c7b54(int, int, int);
int FUN_8c0d8eb4(int, int, float);
int FUN_8c0e6e94(int);
int FUN_8c0f9d18(int);
int FUN_8c1045cc(int);
float FUN_8c274194(int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c287750(int, int, int);
int SJ_SplitChunk(int, int, int, int);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_prefetch(void *);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _pd_peripheral_set_null(int);
int asmEnemyLibAngleSupple(int, int, int);
int fmMngExecServer(void);
int fmMngFormat(int);
int fmMngInit(int, int, int);
int fmMngRead(int, int);
int fmMngWrite(int, int);
int gdFsReqRd32(int, int, int);
int gdFsReqRdPio(int, int, int);
int gdFsWaitCompleteReq(int);
int jtCalcPoint(int, int);
int kdGetDeviceInfo(int);
int kdInitSystem(int, int);
int game_memset(int, int, int);
int mwlSbCopySndToWrk(int, int, int, int, int);
int mwlSbTrnsDat(int, int, int, int, int);
float njDistanceP2P(float);
int njTranslateEx(int);
int njUnitMatrix(int);
int game_rand(void);
int FUN_8c0a1ba4(int a4, int a5);
int FUN_8c0abdac(int a4);
int FUN_8c0a408c(int a4, int a5, int a6, int a7);
int FUN_8c270c44(int a4);
int FUN_8c088ee8(int a4);
int FUN_8c270818(int a4);
int FUN_8c29cb54(int a4, int a5, int a6, int a7);
int FUN_8c0f9e0c(int a4);
int FUN_8c0a1f3c(int a4, int a5);
int syBtCfgSet(int a4, int a5, int a6);
int FUN_8c0a4594(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c2384e0(int a4, int a5);
int FUN_8c220864(int a4, int a5, int a6);
float FUN_8c0744a0(int a4);
int FUN_8c29e1be(int a4, int a5, int a6);
float FUN_8c0843a0(int a4, int a5, int a6, int a7);
float FUN_8c0a31f4(int a4);
int FUN_8c28ad62(int a4, int a5, int a6);
int FUN_8c092fb0(int a4);
int gdFsRead(int a4, int a5, int a6);
int FUN_8c277c36(int a4, int a5);
int FUN_8c042b4c(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0743c8(int a4, int a5, int a6, int a7);
int player_wallride_start(int a4);
int FUN_8c082d64(int a4);
int FUN_8c0dfcfc(int a4);


int FUN_8c29cb54(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t0;
    register int t9;
    register int t1;
    register int t23;
    register int t35;
    register int t7;
    register int t15;
    register int t18;
    register int t21;
    register int t29;
    register int t32;

    t0 = *(int *)((a4 + 0x14));
    t35 = 0x0;
    if (t0 == 0) {
    } else {
        t1 = a6;
        if ((int)a6 < 0) {
            t1 = (a6 + 0x1F);
        }
        t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x18)))))(t0, 0x0, (((int)t1 >> 5) * ((((a5 << 2) << 1) + a5) << 1)), (((int)stk + 0) + 0x8), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t9 = (int)((int)(*(int *)(((int)stk + 12))) / (int)((((a5 << 2) << 1) + a5) << 1));
        game_memset((*(int *)(((int)stk + 8))), 0x0, (t9 * ((((a5 << 2) << 1) + a5) << 1)));
        SJ_SplitChunk((((int)stk + 0) + 0x8), (t9 * ((((a5 << 2) << 1) + a5) << 1)), (((int)stk + 0) + 0x8), ((int)stk + 0));
        t15 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x20)))))(t0, 0x1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t18 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x1C)))))(t0, 0x0, ((int)stk + 0), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t21 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x18)))))(t0, 0x0, ((((int)t1 >> 5) * ((((a5 << 2) << 1) + a5) << 1)) - (t9 * ((((a5 << 2) << 1) + a5) << 1))), (((int)stk + 0) + 0x8), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t23 = (int)((int)(*(int *)(((int)stk + 12))) / (int)((((a5 << 2) << 1) + a5) << 1));
        game_memset((*(int *)(((int)stk + 8))), 0x0, (t23 * ((((a5 << 2) << 1) + a5) << 1)));
        SJ_SplitChunk((((int)stk + 0) + 0x8), (t23 * ((((a5 << 2) << 1) + a5) << 1)), (((int)stk + 0) + 0x8), ((int)stk + 0));
        t29 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x20)))))(t0, 0x1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t32 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x1C)))))(t0, 0x0, ((int)stk + 0), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        return (((((int)((int)((0x0 + (t9 * ((((a5 << 2) << 1) + a5) << 1))) + (t23 * ((((a5 << 2) << 1) + a5) << 1))) / (int)((((a5 << 2) << 1) + a5) << 1))) << 2) << 2) << 1);
    }
    return t35;
}


int FUN_8c220864(int a4, int a5, int a6)
{
    int stk[6];
    register int t3;
    register int t13;
    register int t1;
    register int t9;
    register int t10;
    register int t23;
    register int t24;
    register int t27;
    register int t4;
    register int t15;
    register int t19;

    t1 = (int)((int)0x100 / (int)(*(int *)((a4 + 0x10))));
    t3 = (int)((int)a6 % (int)((t1 << 2) << 1));
    t27 = t3;
    if ((int)t3 > 0) {
        *(unsigned int *)(((int)stk + 8)) = (((int)stk + 4) + 0xC);
        *(unsigned int *)(((int)stk + 4)) = 0x8C303028;
        *(unsigned int *)(((((int)stk + 4) + 0xC) + 0x0)) = 0x8C303028;
        t4 = t3;
        mwlSbCopySndToWrk(a4, a5, (*(int *)(((*(int *)(((int)stk + 8))) + 0x0))), 0x0, t4);
        *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 4))) + ((t1 << 2) << 1));
        *(unsigned int *)(((int)stk + 4)) = 0x0;
        *(unsigned int *)(((int)stk + 12)) = (((t1 << 2) << 1) - t3);
        *(unsigned int *)(((int)stk + 8)) = (((int)stk + 4) + 0x10);
        t9 = 0x0;
        t10 = (0x0 + t3);
        for (;;) {
            t13 = ((t1 << 2) << 1);
            if ((*(int *)(((int)stk + 4))) == 63) {
                t13 = (*(int *)(((int)stk + 12)));
            }
            t15 = t13;
            mwlSbCopySndToWrk(a4, a5, (*(int *)(((*(int *)(((int)stk + 8))) + 0x0))), t10, t15);
            t19 = t13;
            mwlSbTrnsDat(a4, a5, t9, (*(int *)(((*(int *)(((int)stk + 8))) + 0x0))), t19);
            t23 = *(int *)(((int)stk + 4));
            t9 = (t9 + t13);
            t10 = (t10 + t13);
            *(unsigned int *)(((int)stk + 4)) = (t23 + 0x1);
            if ((int)(t23 + 0x1) >= (int)0x40) {
                break;
            }
        }
        t24 = t3;
        *(int *)((int)stk + 0) = t24;
        return (mwlSbTrnsDat(a4, a5, t9, (*(int *)(((int)stk + 16))), t24));
    }
    return t27;
}


int FUN_8c29e1be(int a4, int a5, int a6)
{
    register int t0;
    register int t11;
    register int t12;
    register float u21;
    register int t23;

    t0 = 0x0;
    for (;;) {
        if ((*(signed char *)(((((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8) + 0x0))) != 0) {
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x8) {
                break;
            }
            continue;
        }
        break;
    }
    if (t0 == 8) {
        return 0x0;
    } else {
        ADXCRS_Lock();
        *(unsigned char *)(((((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8) + 0x2)) = a4;
        if ((int)a4 > 0) {
            t11 = 0x0;
            t12 = 0x0;
            for (;;) {
                t12 = (t12 + 0x1);
                *(unsigned int *)(((((((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8) + 0x4) + t11) + 0x0)) = (*(int *)((t11 + a5)));
                *(unsigned int *)(((((((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8) + 0xC) + t11) + 0x0)) = (*(int *)((t11 + a6)));
                *(unsigned int *)(((((((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8) + 0x14) + t11) + 0x0)) = 0x0;
                t11 = (t11 + 0x4);
                if ((int)t12 >= (int)a4) {
                    break;
                }
            }
        }
        *(unsigned char *)(((((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8) + 0x1)) = 0x0;
        *(unsigned int *)(((((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8) + 0x2C)) = 0x0;
        *(unsigned int *)(((((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8) + 0x1C)) = a4;
        *(unsigned int *)(((((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8) + 0x20)) = 0xAC44;
        u21 = *(float *)0x8C29E2C0;
        (((struct o24_float *)((((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8)))->v) = u21;
        (((struct o28_float *)((((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8)))->v) = u21;
        *(unsigned char *)(((((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8) + 0x0)) = 0x1;
        ADXCRS_Unlock();
        return (((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8);
    }
    return t23;
}


