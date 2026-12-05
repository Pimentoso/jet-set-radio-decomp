/* Straight-line functions with calls and guards (batch gen_bn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_float { char p[0x100]; float v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o114_float { char p[0x114]; float v; };
struct o118_float { char p[0x118]; float v; };
struct o12C_int { char p[0x12C]; int v; };
struct o130_int { char p[0x130]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_int { char p[0x144]; int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o150_float { char p[0x150]; float v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o154_float { char p[0x154]; float v; };
struct o15C_int { char p[0x15C]; int v; };
struct o168_int { char p[0x168]; int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o170_int { char p[0x170]; int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1DC_uint { char p[0x1DC]; unsigned int v; };
struct o1F8_uint { char p[0x1F8]; unsigned int v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o264_int { char p[0x264]; int v; };
struct o270_int { char p[0x270]; int v; };
struct o270_uint { char p[0x270]; unsigned int v; };
struct o274_int { char p[0x274]; int v; };
struct o278_uint { char p[0x278]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o284_uint { char p[0x284]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o364_int { char p[0x364]; int v; };
struct o364_uint { char p[0x364]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o3A_short { char p[0x3A]; short v; };
struct o3B8_int { char p[0x3B8]; int v; };
struct o3B8_uint { char p[0x3B8]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o490_int { char p[0x490]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o54_int { char p[0x54]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C0_uint { char p[0x5C0]; unsigned int v; };
struct o668_uint { char p[0x668]; unsigned int v; };
struct o66C_uint { char p[0x66C]; unsigned int v; };
struct o670_uint { char p[0x670]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o81C_float { char p[0x81C]; float v; };
struct o820_float { char p[0x820]; float v; };
struct o824_float { char p[0x824]; float v; };
struct o84_short { char p[0x84]; short v; };
struct o84_ushort { char p[0x84]; unsigned short v; };
struct o870_uint { char p[0x870]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o894_uint { char p[0x894]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct oA0_short { char p[0xA0]; short v; };
struct oA8_float { char p[0xA8]; float v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_float { char p[0xFC]; float v; };
struct oFC_int { char p[0xFC]; int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int ADXB_CheckAu(int);
int ADXB_DecodeHeaderAdx(int, int, int);
int ADXB_DecodeHeaderAiff(int, int, int);
int ADXB_DecodeHeaderAu(int, int, int);
int ADXB_DecodeHeaderSpsd(int, int, int);
int ADXB_DecodeHeaderWav(int, int, int);
int ADXB_EvokeExpandMono(int, int);
int ADXB_EvokeExpandSte(int, int);
float FUN_8c0139ec(float, float);
int FUN_8c0186c0(void);
int FUN_8c018f94(int);
int FUN_8c01abe0(int);
int FUN_8c01bcfc(int, int, int, int);
int FUN_8c01bf30(int);
int FUN_8c02f35c(int, int, int, float);
int FUN_8c02f4a0(int, int, int, float);
int FUN_8c02f7d8(int);
int FUN_8c03c99c(int, int, int);
int FUN_8c04104c(int);
int FUN_8c042490(void);
int FUN_8c042518(void);
int FUN_8c042ed4(int, int, int);
int FUN_8c043484(int, int, int);
int FUN_8c04980c(int);
int FUN_8c052acc(int, int);
int FUN_8c054844(int, float, float, float, float, float, float, float, float);
int FUN_8c05b4f4(int);
int FUN_8c05d3dc(int);
int FUN_8c05d3e8(int, int);
int FUN_8c05e20c(int, int);
int FUN_8c05e2d4(int);
int FUN_8c0a8940(int);
int FUN_8c0b29dc(int);
int FUN_8c0b2b50(int, int, int);
int FUN_8c0b2bc4(int);
int FUN_8c0b2c24(int, int);
int FUN_8c0b408c(int);
int FUN_8c0b7238(int, int, int, int, int, float);
int FUN_8c0c23ec(int, int, int, int, int);
int FUN_8c0c2560(int);
float FUN_8c0c35b8(int);
int FUN_8c0c3ed4(float, float);
int FUN_8c0caa14(int, float);
int FUN_8c0d7748(int, int, int);
int FUN_8c0d78a4(int, int, int);
int FUN_8c0e6ec4(int);
int FUN_8c0e9eac(int, int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c104670(float, float, float);
int FUN_8c1046b4(float);
float FUN_8c104968(int, int);
float FUN_8c104fbc(int, int);
int FUN_8c272ebc(int, int);
int FUN_8c27a748(int, float, float, float);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c28dd1e(int, int);
int FUN_8c29422e(int);
int FUN_8c2949d4(void);
int FUN_8c297862(int);
int FUN_8c298e7a(int);
int FUN_8c299470(int);
int _add(int, int, int);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_set_imask(int);
extern void _builtin_st_ext(float (*)[4]);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int _mvsto2b(int, int);
int buIsFormat(int);
int clear_file(int, int);
int gdFsReopenHn(int, int, int, int);
int jtStageGetStageObjectID(int, int);
int jtTranslate(float, float, float);
int game_memcpy(int, int, int);
int game_memset(int, int, int);
int mwRnaErrCallFunc(int, int, int, int, int);
int mwRnaGetTransSw(int);
int mwRnaLockCs(int);
int mwRnaUnlockCs(int);
int mwlRnaAddFlshPos(int);
int mwlRnaAddWrPos(int);
int mwlRnaStartCopy(int, int, int, int, int);
float njDistanceP2PL(int, int, int);
int njDrawPolygon2D(int, int, int, int, float);
int njPopMatrix(int);
int njPushMatrix(int, float, float, float, float, float, float, float, float);
int njRotateXYZ(int, int, int, int);
int njRotateZXY(int, int, int, int);
int njScale(int, float, float, float);
int njSetTexture(int);
int njTranslate(int, float, float, float);
int njTranslateEx(int);
int sdMemBlkCheck(int, int, int, int);
int sdSysErrTrap(int, int);
int search_exec_file(int, int);
int syG2DmaIsBusy(int, int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int write_fat(int);
int FUN_8c0d8004(int a4);
int mwlRnaInsrtSlntDat(int a4);
float FUN_8c22efa0(int a4, int a5, int a6, float f4);
int gdFsDaPauseG(void);
int syG2DmaTrigger(int a4, int a5);
int ADXB_EvokeDecode(int a4);
int _mult(int a4, int a5, int a6);
int FUN_8c02f3c0(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c02f504(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c039658(int a4);
int FUN_8c03c818(int a4, int a5, int a6);
int FUN_8c052ca0(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c06d918(int a4, int a5, int a6, int a7);
int FUN_8c0a97b8(int a4);
int FUN_8c0c78fc(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);
int ADXB_DecodeHeader(int a4, int a5, int a6);
int sdMemBlkQueuePush(int a4, int a5, int a6, int a7);
int FUN_8c049f28(int a4, float f4, float f5, float f6);
int FUN_8c05dddc(int a4, int a5, int a6);
int FUN_8c082e20(int a4, int a5, int a6, int a7);
int FUN_8c0acd50(int a4, int a5, int a6, int a7);
int FUN_8c0c2018(int a4, int a5, int a6, int a7, int a8, float f4, float f5, float f6);
float FUN_8c105520(int a4, int a5);
int FUN_8c0e94a0(int a4);
int mwRnaAdjustBuf(int a4, int a5, int a6, int a7);
int FUN_8c23151e(void);
int FUN_8c237b34(int a4, float f4);
int vmsfs_xfind(int a4, int a5, int a6);
int vmsfs_fdelete(int a4, int a5);
int FUN_8c027350(int a4, int a5, int a6, int a7);
int FUN_8c02743c(int a4, int a5, int a6, int a7);
int FUN_8c03c160(int a4);
int FUN_8c03cf24(int a4, int a5, int a6, int a7);
float FUN_8c0b813c(int a4, int a5, int a6);


int mwlRnaInsrtSlntDat(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = *(int *)((a4 + 0x28));
    t1 = *(int *)((a4 + 0x8));
    t2 = (int)((int)0x20 / (int)t1);
    t3 = (int)((int)((t0 - (*(int *)((a4 + 0x34)))) - ((((struct o54_int *)(a4))->v))) / (int)((t2 << 2) << 1));
    t4 = (((struct o50_int *)(a4))->v);
    t5 = (t0 - t4);
    if ((int)(t3 * ((t2 << 2) << 1)) < (int)(t0 - t4)) {
        t5 = (t3 * ((t2 << 2) << 1));
    }
    t0 = (int)((int)0x800 / (int)t1);
    t1 = t5;
    if ((int)t5 >= (int)((t0 << 2) << 1)) {
        t1 = ((t0 << 2) << 1);
    }
    t0 = (int)((int)t1 / (int)((t2 << 2) << 1));
    t1 = 0x0;
    if ((int)(t0 * ((t2 << 2) << 1)) > 0) {
        t3 = 0x8C301B60;
        if ((*(int *)((a4 + 0x8))) == 4) {
            t3 = 0x8C302380;
        }
        t4 = t3;
        t5 = 0x0;
        for (;;) {
            if ((int)t5 >= (int)(unsigned char)(*(signed char *)((a4 + 0x3)))) {
                break;
            }
            t4 = a4;
            t6 = mwlRnaStartCopy(t4, t5, ((((struct o50_int *)(a4))->v)), ((t3 + 0x20) & 0xFFFFFFE0), (t0 * ((t2 << 2) << 1)));
            t5 = (t5 + 0x1);
            t4 = t6;
        }
        (((struct o58_uint *)(a4))->v) = t4;
        t1 = t4;
    }
    return t1;
}


int ADXB_EvokeDecode(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;

    t1 = (int)((int)(*(int *)(((a4 + 0x50) + 0x4))) / (int)(*(int *)(((a4 + 0x50) + 0x8))));
    t2 = *(int *)(((a4 + 0x50) + 0x28));
    t3 = *(int *)(((a4 + 0x50) + 0x10));
    t4 = *(int *)(((a4 + 0x50) + 0x20));
    t5 = *(int *)(((a4 + 0x50) + 0x24));
    t6 = (int)((int)((t2 + t3) - 1) / (int)t3);
    t7 = (int)((int)((t2 + t3) - 1) % (int)t3);
    t8 = (int)((int)((((*(int *)(((a4 + 0x50) + 0x18))) - t4) + t3) - 1) / (int)t3);
    t9 = t8;
    if (((int)t6 < (int)t8) && (t0 = *(int *)(((a4 + 0x50) + 0x18)), (int)(((t8 * t3) - ((t3 - t7) - 1)) + t4) < (int)t0)) {
        t9 = (t8 + 0x1);
    }
    t0 = t5;
    if ((int)t2 < (int)t5) {
        t0 = (t5 + ((t3 - t7) - 1));
    }
    t2 = (int)((int)t0 / (int)t3);
    t0 = t1;
    if ((int)t1 > (int)t2) {
        t0 = t2;
    }
    t1 = t0;
    if ((int)t0 > (int)t6) {
        t1 = t6;
    }
    t0 = *(int *)(((a4 + 0x50) + 0x8));
    t2 = t1;
    if ((int)t1 > (int)t9) {
        t2 = t9;
    }
    if (t0 == 2) {
        return ADXB_EvokeExpandSte(a4, t2);
    }
    return ADXB_EvokeExpandMono(a4, t2);
}


int ADXB_DecodeHeader(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(short *)((a5 + 0x0));
    if ((unsigned short)((unsigned char)((int)(unsigned short)t0 >> 8) | (((unsigned short)t0 << 8) & 0xFF00)) == 0x8000) {
        return ADXB_DecodeHeaderAdx(a4, a5, a6);
    }
    t0 = FUN_8c298e7a(a5);
    if (t0 != 0) {
        return ADXB_DecodeHeaderSpsd(a4, a5, a6);
    }
    t0 = FUN_8c299470(a5);
    if (t0 != 0) {
        return ADXB_DecodeHeaderWav(a4, a5, a6);
    }
    t0 = FUN_8c297862(a5);
    if (t0 != 0) {
        return ADXB_DecodeHeaderAiff(a4, a5, a6);
    }
    t0 = ADXB_CheckAu(a5);
    if (t0 != 0) {
        return ADXB_DecodeHeaderAu(a4, a5, a6);
    }
    return 0x0;
}

int sdMemBlkQueuePush(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = sdMemBlkCheck(a4, a5, a6, a7);
    t2 = t1;
    if (t1 == 0) {
        t3 = *(int *)0x8C2AFD50;
        t2 = 0x6000101;
        if ((int)((((struct o6C_int *)(t3))->v)) <= (int)((((struct o78_int *)(t3))->v))) {
        } else {
            *(unsigned int *)(((((((((struct o70_int *)(t3))->v)) << 2) << 1) + ((((struct o68_int *)(t3))->v))) + 0x0)) = a4;
            t3 = *(int *)0x8C2AFD50;
            *(unsigned int *)(((((((((struct o70_int *)(t3))->v)) << 2) << 1) + ((((struct o68_int *)(t3))->v))) + 0x4)) = a5;
            t3 = *(int *)0x8C2AFD50;
            (((struct o70_uint *)(t3))->v) = (((((struct o70_int *)(t3))->v)) + 0x1);
            t3 = *(int *)0x8C2AFD50;
            if (((((struct o70_int *)(t3))->v)) == ((((struct o6C_int *)(t3))->v))) {
                (((struct o70_uint *)((*(int *)0x8C2AFD50)))->v) = 0x0;
            }
            t3 = *(int *)0x8C2AFD50;
            (((struct o78_uint *)(t3))->v) = (((((struct o78_int *)(t3))->v)) + 0x1);
            t2 = t1;
        }
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    if (t2 != 0) {
        sdSysErrTrap(0x8C2A03EC, t2);
    }
    return t2;
}


