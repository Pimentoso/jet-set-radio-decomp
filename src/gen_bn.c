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
static float iaFscaC(int a)
{
    float s;
    float c;

    _builtin_fsca(a, &s, &c);
    return c;
}
static float iaFscaS(int a)
{
    float s;
    float c;

    _builtin_fsca(a, &s, &c);
    return s;
}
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

int FUN_8c0d8004(int a4)
{
    int stk[8];
    register int t19;
    register int t12;

    FUN_8c0d78a4(a4, ((int)stk + 0), 0xFFDA);
    FUN_8c0d78a4(a4, (((int)stk + 0) + 0x2), 0xC);
    *(unsigned int *)(((int)stk + 28)) = (FUN_8c0d7748(a4, ((int)stk + 0), 0x4));
    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 28)));
    t19 = (*(int *)(((int)stk + 16)));
    if ((int)(*(int *)(((int)stk + 16))) < 0) {
    } else {
        *(unsigned char *)(((int)stk + 0)) = 0x3;
        *(unsigned char *)(((int)stk + 1)) = 0x1;
        *(unsigned char *)(((int)stk + 2)) = 0x0;
        *(unsigned char *)(((int)stk + 3)) = 0x2;
        *(unsigned char *)(((int)stk + 4)) = 0x11;
        *(unsigned char *)(((int)stk + 5)) = 0x3;
        *(unsigned char *)(((int)stk + 6)) = 0x11;
        *(unsigned int *)(((int)stk + 24)) = (FUN_8c0d7748(a4, ((int)stk + 0), 0x7));
        *(unsigned int *)(((int)stk + 12)) = (*(int *)(((int)stk + 24)));
        t19 = (*(int *)(((int)stk + 12)));
        if ((int)(*(int *)(((int)stk + 12))) < 0) {
        } else {
            *(unsigned char *)(((int)stk + 0)) = 0x0;
            *(unsigned char *)(((int)stk + 1)) = 0x3F;
            *(unsigned char *)(((int)stk + 2)) = 0x0;
            *(unsigned int *)(((int)stk + 20)) = (FUN_8c0d7748(a4, ((int)stk + 0), 0x3));
            *(unsigned int *)(((int)stk + 8)) = (*(int *)(((int)stk + 20)));
            t12 = *(int *)(((int)stk + 8));
            t19 = 0x0;
            if ((int)(*(int *)(((int)stk + 8))) < 0) {
                t19 = t12;
            }
        }
    }
    return t19;
}


int _mult(int a4, int a5, int a6)
{
    int stk[6];
    register int t1;
    register int t15;
    register int t6;
    register int t7;
    register int t2;

    *(unsigned int *)(((int)stk + 4)) = a4;
    game_memset(a6, 0x0, 0x10);
    t1 = 0x7;
    for (;;) {
        t15 = (short)t1;
        if ((unsigned char)(*(signed char *)((a5 + (short)t1))) != 0) {
            game_memset((((int)stk + 0) + 0x8), 0x0, 0x10);
            t2 = 0x7;
            for (;;) {
                t6 = *(signed char *)(((short)t2 + (*(int *)(((int)stk + 4)))));
                t7 = *(signed char *)(((short)t1 + a5));
                *(unsigned short *)(((int)stk + 0)) = (unsigned char)(*(signed char *)(((((short)t1 + (short)t2) + (((int)stk + 0) + 0x8)) + 0x1)));
                *(unsigned short *)(((int)stk + 0)) = ((*(short *)(((int)stk + 0))) + ((unsigned short)(unsigned char)t6 * (unsigned short)(unsigned char)t7));
                _mvsto2b((((short)t1 + (short)t2) + (((int)stk + 0) + 0x8)), ((int)stk + 0));
                t2 = (t2 - 1);
                if ((int)(short)t2 < 0) {
                    break;
                }
            }
            if ((short)t1 == 7) {
                t15 = (game_memcpy(((short)t1 + a6), ((short)t1 + (((int)stk + 0) + 0x8)), 0x9));
            } else {
                t15 = (_add(((short)t1 + a6), ((short)t1 + (((int)stk + 0) + 0x8)), 0x9));
            }
        }
        t1 = (t1 - 1);
        if ((int)(short)t1 < 0) {
            break;
        }
    }
    return t15;
}

int FUN_8c02f3c0(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;
    register float u2;

    njPushMatrix(0x0, f4, f5, f6, f7, f8, f9, f10, f11);
    u0 = (((struct o20_float *)(a4))->v);
    u1 = (((struct o24_float *)(a4))->v);
    u2 = (((struct o28_float *)(a4))->v);
    t0 = *(int *)((a4 + 0x14));
    t1 = *(int *)((a4 + 0x18));
    t2 = *(int *)((a4 + 0x1C));
    njTranslate(0x0, ((((struct o8_float *)(a4))->v)), ((((struct oC_float *)(a4))->v)), ((((struct o10_float *)(a4))->v)));
    njRotateZXY(0x0, t0, t1, t2);
    njScale(0x0, u0, u1, u2);
    t0 = *(int *)((a4 + 0x4));
    if (t0 != 0) {
        t1 = *(int *)(((*(int *)((t0 + 0x0))) + 0x4));
        *(unsigned int *)0x8C2C4DB0 = ((int)t1 >> 16);
        FUN_8c02f35c((*(int *)((a4 + 0x4))), 0x8CE00000, ((int)t1 >> 16), (-f4));
    }
    t0 = *(int *)((a4 + 0x2C));
    if (t0 != 0) {
        t1 = ((int (*)(int, float))(FUN_8c02f3c0))(t0, f4);
    }
    t0 = *(int *)((a4 + 0x30));
    t1 = (njPopMatrix(0x1));
    if (t0 != 0) {
        t1 = (((int (*)(int, float))(FUN_8c02f3c0))(t0, f4));
    }
    return t1;
}

int FUN_8c02f504(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;
    register float u2;

    njPushMatrix(0x0, f4, f5, f6, f7, f8, f9, f10, f11);
    u0 = (((struct o20_float *)(a4))->v);
    u1 = (((struct o24_float *)(a4))->v);
    u2 = (((struct o28_float *)(a4))->v);
    t0 = *(int *)((a4 + 0x14));
    t1 = *(int *)((a4 + 0x18));
    t2 = *(int *)((a4 + 0x1C));
    njTranslate(0x0, ((((struct o8_float *)(a4))->v)), ((((struct oC_float *)(a4))->v)), ((((struct o10_float *)(a4))->v)));
    njRotateZXY(0x0, t0, t1, t2);
    njScale(0x0, u0, u1, u2);
    t0 = *(int *)((a4 + 0x4));
    if (t0 != 0) {
        t1 = *(int *)(((*(int *)((t0 + 0x0))) + 0x4));
        *(unsigned int *)0x8C2C4DBC = ((int)t1 >> 16);
        FUN_8c02f4a0((*(int *)((a4 + 0x4))), 0x8CE00000, ((int)t1 >> 16), (-f4));
    }
    t0 = *(int *)((a4 + 0x2C));
    if (t0 != 0) {
        t1 = ((int (*)(int, float))(FUN_8c02f504))(t0, f4);
    }
    t0 = *(int *)((a4 + 0x30));
    t1 = (njPopMatrix(0x1));
    if (t0 != 0) {
        t1 = (((int (*)(int, float))(FUN_8c02f504))(t0, f4));
    }
    return t1;
}

int FUN_8c039658(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register float u0;

    t0 = *(int *)(((a4 << 2) + 0x8C108FAC));
    t1 = 0x8C108FAC;
    if (t0 != 0) {
        t2 = t0;
        for (;;) {
            t0 = *(int *)((t2 + 0x0));
            if ((int)t0 <= (int)0xFFFFFFFE) {
                break;
            }
            t3 = FUN_8c0c3ed4(((((struct o4_float *)(t2))->v)), ((((struct oC_float *)(t2))->v)));
            if (t3 == 0) {
                t2 = (t2 + 0x34);
            } else {
                u0 = FUN_8c0c35b8((t2 + 0x4));
                t3 = (*(int *)((t2 + 0x0)));
                if ((int)t3 >= 0) {
                    if (((*(float *)0x8C2E4ABC) * 160000.0f) > u0) {
                        t3 = (t3 << 2);
                        t4 = (*(int *)((t3 + 0x8C109920)));
                        t5 = (*(int *)((t3 + 0x8C109AB4)));
                    } else {
                        t3 = (t3 << 2);
                        t4 = (*(int *)((t3 + 0x8C109C48)));
                        t5 = (*(int *)((t3 + 0x8C109DDC)));
                    }
                    njSetTexture(t5);
                    FUN_8c27a9f8();
                    njTranslateEx((t2 + 0x4));
                    njRotateXYZ(0x0, (*(int *)((t2 + 0x10))), (*(int *)((t2 + 0x14))), (*(int *)((t2 + 0x18))));
                    t3 = t2;
                    t3 = (t3 + 0x20);
                    FUN_8c104670(((((struct o1C_float *)(t2))->v)), (*(float *)((t3 + 0x0))), ((((struct o24_float *)(t2))->v)));
                    FUN_8c0caa14(t4, (*(float *)0x8C2E4A1C));
                    FUN_8c27a8a0();
                } else {
                    t4 = t3;
                }
                t2 = (t2 + 0x34);
                t3 = t4;
            }
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c03c818(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t6;

    t0 = _jtActionGet(0x8A3);
    t1 = t0;
    if (t0 != 0) {
        if ((*(int *)(((t0 + 0x6C) + (a6 << 2)))) == 0) {
            t2 = jtStageGetStageObjectID(0x69D, 0x79C);
            if ((int)t2 >= 0) {
                *(unsigned int *)(((t0 + 0x6C) + (a6 << 2))) = (_jtActionSet(t0, 0x8C03CA20, 0x0, 0x8C03CA10, 0x8C03CA14, 0x6C, (t2), 0x0));
            }
        }
        t2 = *(int *)((a5 + 0xC));
        t1 = t2;
        if (t2 == 0) {
            t2 = *(int *)(((t0 + 0x6C) + (a6 << 2)));
            t1 = t2;
            if (t2 != 0) {
                t2 = jtStageGetStageObjectID(0x69D, 0x79C);
                t1 = t2;
                if ((int)t2 >= 0) {
                    t6 = _jtActionSet((*(int *)(((t0 + 0x6C) + (a6 << 2)))), 0x8C03CA20, 0x0, 0x8C03CA10, 0x8C03CA14, 0x6C, (t2), 0x0);
                    *(unsigned int *)((a5 + 0xC)) = t6;
                    t0 = *(int *)((a5 + 0xC));
                    t2 = t6;
                    if (t0 != 0) {
                        t2 = (FUN_8c03c99c(t0, a6, (*(int *)((a5 + 0x8)))));
                    }
                    t1 = t2;
                }
            }
        }
    }
    return t1;
}

int FUN_8c052ca0(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register float t1;
    register float u2;

    FUN_8c054844(a4, f4, f5, f6, f7, f8, f9, f10, f11);
    t1 = FUN_8c104968((a4 + 0xB8), (a4 + 0x74C));
    u2 = t1;
    if (t1 > 5.0f) {
        u2 = 5.0f;
    }
    FUN_8c27a9f8();
    jtTranslate((((((struct oB8_float *)(a4))->v)) + ((((struct o81C_float *)(a4))->v))), (((((struct oBC_float *)(a4))->v)) + ((((struct o820_float *)(a4))->v))), (((((struct oC0_float *)(a4))->v)) + ((((struct o824_float *)(a4))->v))));
    FUN_8c1045a0(((((struct o16C_int *)(a4))->v)));
    FUN_8c1045f8(((((struct o170_int *)(a4))->v)));
    FUN_8c1045cc(((((struct o168_int *)(a4))->v)));
    FUN_8c1046b4(u2);
    FUN_8c0b7238(((((struct o490_int *)(a4))->v)), 0x0, (a4 + 0x494), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
    FUN_8c27a8a0();
    return (FUN_8c01abe0(a4));
}

int FUN_8c06d918(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    (((struct o70_uint *)(a4))->v) = 0xA;
    t0 = FUN_8c042490();
    t1 = FUN_8c042518();
    (((struct oB8_float *)(a4))->v) = (*(float *)((t0 + 0x0)));
    (((struct oBC_float *)(a4))->v) = ((((struct o4_float *)(t0))->v));
    (((struct oC0_float *)(a4))->v) = ((((struct o8_float *)(t0))->v));
    (((struct o16C_uint *)(a4))->v) = (*(int *)((t1 + 0x0)));
    (((struct o168_uint *)(a4))->v) = (*(int *)((t1 + 0x4)));
    (((struct o170_uint *)(a4))->v) = (*(int *)((t1 + 0x8)));
    (((struct o668_uint *)(a4))->v) = (*(int *)((t1 + 0x0)));
    (((struct o66C_uint *)(a4))->v) = (*(int *)((t1 + 0x4)));
    (((struct o670_uint *)(a4))->v) = (*(int *)((t1 + 0x8)));
    (((struct o78_uint *)(a4))->v) = 0x15;
    (((struct o6C_uint *)(a4))->v) = 0x8C06DAE4;
    (((struct o5C0_uint *)(a4))->v) = 0x1;
    (((struct o284_uint *)(a4))->v) = 0x0;
    (((struct o870_uint *)(a4))->v) = 0x0;
    t0 = _jtActionGet(0x1A);
    if (t0 != 0) {
        FUN_8c0b408c(t0);
    }
    t0 = FUN_8c0186c0();
    if (t0 != 0) {
        t0 = (FUN_8c018f94(0x7));
    } else {
        t0 = (FUN_8c018f94(0x5));
    }
    return t0;
}

int FUN_8c0a97b8(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o10C_int *)(a4))->v);
    t1 = (((struct o84_short *)(a4))->v);
    t2 = ((short)t1 + 0x1);
    if ((unsigned int)((short)t1 + 0x1) >= (unsigned int)((((struct o108_int *)(a4))->v))) {
        t2 = 0x0;
    }
    if (((unsigned short)(*(short *)((((((t2 << 1) + t2) << 2) << 1) + (t0 + 0x14)))) & 0x8) != 0) {
        t3 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t3))->v) = (((((struct oD0_int *)(t3))->v)) | 0x800000);
        (((struct o84_ushort *)(a4))->v) = t2;
    } else {
        t2 = (((struct oA0_short *)(a4))->v);
        t3 = (short)t1;
        for (;;) {
            t3 = (t3 + (short)t2);
            if ((int)t3 < 0) {
                t3 = ((((struct o108_int *)(a4))->v));
                t3 = (t3 - 1);
            } else {
                if ((unsigned int)t3 >= (unsigned int)((((struct o108_int *)(a4))->v))) {
                    t3 = 0x0;
                }
            }
            if (((unsigned short)(*(short *)((((((t3 << 1) + t3) << 2) << 1) + (t0 + 0x14)))) & 0x18) == 0) {
                break;
            }
        }
        (((struct o84_ushort *)(a4))->v) = t3;
    }
    t1 = (((struct o84_short *)(a4))->v);
    (((struct oD4_uint *)(((((struct o6C_int *)(a4))->v))))->v) = ((((((short)t1 << 1) + (short)t1) << 2) << 1) + t0);
    return (FUN_8c0a8940(a4));
}

int FUN_8c0c78fc(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8)
{
    int stk[20];
    register float u0;

    *(float *)(((int)stk + 32)) = f4;
    *(unsigned int *)(((int)stk + 16)) = a4;
    *(float *)(((int)stk + 36)) = f5;
    *(unsigned int *)(((int)stk + 20)) = a4;
    *(float *)(((int)stk + 40)) = f6;
    u0 = (((struct o24_float *)(((int)stk + 0)))->v);
    *(unsigned int *)(((int)stk + 24)) = a4;
    (((struct o40_uint *)(((int)stk + 0)))->v) = (((int)stk + 0) + 0x20);
    (((struct o2C_float *)(((int)stk + 0)))->v) = u0;
    (((struct o30_float *)(((int)stk + 0)))->v) = ((((struct o28_float *)(((int)stk + 0)))->v));
    (((struct o34_float *)(((int)stk + 0)))->v) = f7;
    (((struct o44_uint *)(((int)stk + 0)))->v) = (((int)stk + 0) + 0x10);
    *(unsigned int *)(((int)stk + 28)) = a4;
    (((struct o38_float *)(((int)stk + 0)))->v) = ((((struct o20_float *)(((int)stk + 0)))->v));
    (((struct o3C_float *)(((int)stk + 0)))->v) = ((((struct o34_float *)(((int)stk + 0)))->v));
    if ((a5 & 0x80000000) != 0) {
        *(unsigned short *)(((int)stk + 0)) = 0x0;
        *(unsigned short *)(((int)stk + 2)) = 0x0;
        *(unsigned short *)(((int)stk + 4)) = 0x100;
        *(unsigned int *)(((int)stk + 72)) = ((int)stk + 0);
        *(unsigned short *)(((int)stk + 6)) = 0x0;
        *(unsigned short *)(((int)stk + 8)) = 0x100;
        *(unsigned short *)(((int)stk + 10)) = 0x100;
        *(unsigned short *)(((int)stk + 12)) = 0x0;
        *(unsigned short *)(((int)stk + 14)) = 0x100;
    } else {
        (((struct o48_uint *)(((int)stk + 0)))->v) = 0x0;
    }
    (((struct o4C_uint *)(((int)stk + 0)))->v) = 0x4;
    return (njDrawPolygon2D((((int)stk + 0) + 0x40), 0x4, a5, a7, f8));
}


int FUN_8c049f28(int a4, float f4, float f5, float f6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;

    t0 = 0x0;
    if ((int)a4 > (int)0x5) {
    } else {
        t1 = _jtActionGet(0x5A);
        if (t1 == 0) {
            t2 = _jtActionGet(0x1C);
            t0 = FUN_8c04980c(t2);
            t2 = 0x0;
            if (t0 == 0) {
            } else {
                (((struct o70_float *)(t0))->v) = f4;
                (((struct o74_float *)(t0))->v) = f5;
                (((struct o78_float *)(t0))->v) = f6;
                (((struct oA8_float *)(t0))->v) = 0.0f;
                (((struct oC0_uint *)(t0))->v) = a4;
                if (a4 == 0) {
                    (((struct oB0_uint *)(t0))->v) = ((((struct o0_int *)0x8C980054)->v));
                    (((struct oB8_uint *)(t0))->v) = ((((struct o4_int *)0x8C980054)->v));
                } else {
                    t4 = *(int *)(((a4 << 2) + 0x8C180E38));
                    if (t4 != 0) {
                        (((struct oB0_uint *)(t0))->v) = (*(int *)((t4 + 0x0)));
                    } else {
                        (((struct oB0_uint *)(t0))->v) = 0x0;
                    }
                    t4 = *(int *)(((a4 << 2) + 0x8C180E50));
                    if (t4 != 0) {
                        (((struct oB8_uint *)(t0))->v) = (*(int *)((t4 + 0x0)));
                    } else {
                        (((struct oB8_uint *)(t0))->v) = 0x0;
                    }
                }
                (((struct o6C_uint *)(t0))->v) = 0x1;
                t2 = 0x1;
            }
            t0 = t2;
        } else {
            (((struct o70_float *)(t1))->v) = f4;
            (((struct o74_float *)(t1))->v) = f5;
            (((struct o78_float *)(t1))->v) = f6;
            (((struct oA8_float *)(t1))->v) = 0.0f;
            (((struct oC0_uint *)(t1))->v) = a4;
            if (a4 == 0) {
                (((struct oB0_uint *)(t1))->v) = ((((struct o0_int *)0x8C980054)->v));
                (((struct oB8_uint *)(t1))->v) = ((((struct o4_int *)0x8C980054)->v));
            } else {
                t2 = *(int *)(((a4 << 2) + 0x8C180E38));
                if (t2 != 0) {
                    (((struct oB0_uint *)(t1))->v) = (*(int *)((t2 + 0x0)));
                } else {
                    (((struct oB0_uint *)(t1))->v) = 0x0;
                }
                t2 = *(int *)(((a4 << 2) + 0x8C180E50));
                if (t2 != 0) {
                    (((struct oB8_uint *)(t1))->v) = (*(int *)((t2 + 0x0)));
                } else {
                    (((struct oB8_uint *)(t1))->v) = 0x0;
                }
            }
            (((struct o6C_uint *)(t1))->v) = 0x1;
            t0 = 0x1;
        }
    }
    return t0;
}

int FUN_8c05dddc(int a4, int a5, int a6)
{
    register int t20;

    FUN_8c02f7d8(a6);
    t20 = a5;
    if ((a5 != 1) && ((a5 != 2) && (a5 != 3))) {
        if ((a6 == 58) && (a5 == 57)) {
            FUN_8c05e2d4(0x1);
            FUN_8c05e2d4(0x2);
            t20 = (FUN_8c05e20c(a4, 0x3));
        } else {
            if ((a6 == 57) && (a5 == 58)) {
                FUN_8c05e2d4(0x2);
                FUN_8c05e2d4(0x3);
                t20 = (FUN_8c05e20c(a4, 0x1));
            } else {
                if ((a6 == 53) && (a5 == 52)) {
                    FUN_8c05e2d4(0x1);
                    FUN_8c05e2d4(0x3);
                    t20 = (FUN_8c05e20c(a4, 0x2));
                } else {
                    t20 = a6;
                    if (a6 == 52) {
                        t20 = a5;
                        if (a5 == 53) {
                            FUN_8c05e2d4(0x1);
                            FUN_8c05e2d4(0x2);
                            t20 = (FUN_8c05e20c(a4, 0x3));
                        }
                    }
                }
            }
        }
    }
    return t20;
}

int FUN_8c082e20(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;

    t0 = (((struct oFC_int *)(a4))->v);
    t1 = t0;
    if (t0 != 0) {
        if (((((struct o118_float *)(a4))->v)) == 0.0f) {
            t0 = *(int *)(((*(int *)((((((struct oE8_int *)(a4))->v)) + 0x4))) + 0x14));
            (((struct oD0_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B78E8)->v));
            (((struct oD4_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B78E8)->v));
            u0 = (((struct o100_float *)(a4))->v);
            u1 = u0;
            if (u0 > 2.14748365e+09f) {
                u1 = (u0 + -4.2949673e+09f);
            }
            t2 = *(int *)(((((((int)u1 << 1) + (int)u1) << 2) + t0) + 0x4));
            (((struct o150_uint *)(a4))->v) = (*(int *)(((((((int)u1 << 1) + (int)u1) << 2) + t0) + 0x0)));
            *(unsigned int *)(((a4 + 0x150) + 0x4)) = t2;
            *(unsigned int *)(((a4 + 0x150) + 0x8)) = (*(int *)(((((((int)u1 << 1) + (int)u1) << 2) + t0) + 0x8)));
            (((struct o154_float *)(a4))->v) = 0.0f;
        }
        (((struct o154_float *)(a4))->v) = (((((struct o154_float *)(a4))->v)) - 1.11111116f);
        u0 = (((struct o118_float *)(a4))->v);
        if ((float)((unsigned short)(*(short *)((((((struct oFC_int *)(a4))->v)) + 0x2))) - 1) > u0) {
            (((struct o118_float *)(a4))->v) = (u0 + 1.0f);
        }
        t0 = 0x8C082F0C;
        if (-30.0f > ((((struct o154_float *)(a4))->v))) {
            (((struct oFC_uint *)(a4))->v) = 0x0;
            t0 = 0xFC;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0acd50(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;

    t0 = (((struct oF8_int *)(a4))->v);
    t1 = t0;
    if (t0 != 0) {
        if (((((struct o114_float *)(a4))->v)) == 0.0f) {
            t0 = *(int *)(((*(int *)((((((struct oE4_int *)(a4))->v)) + 0x4))) + 0x14));
            (((struct oCC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7AE4)->v));
            (((struct oD0_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7AE4)->v));
            u0 = (((struct oFC_float *)(a4))->v);
            u1 = u0;
            if (u0 > 2.14748365e+09f) {
                u1 = (u0 + -4.2949673e+09f);
            }
            t2 = *(int *)(((((((int)u1 << 1) + (int)u1) << 2) + t0) + 0x4));
            (((struct o14C_uint *)(a4))->v) = (*(int *)(((((((int)u1 << 1) + (int)u1) << 2) + t0) + 0x0)));
            *(unsigned int *)(((a4 + 0x14C) + 0x4)) = t2;
            *(unsigned int *)(((a4 + 0x14C) + 0x8)) = (*(int *)(((((((int)u1 << 1) + (int)u1) << 2) + t0) + 0x8)));
            (((struct o150_float *)(a4))->v) = 0.0f;
        }
        (((struct o150_float *)(a4))->v) = (((((struct o150_float *)(a4))->v)) - 1.11111116f);
        u0 = (((struct o114_float *)(a4))->v);
        if ((float)((unsigned short)(*(short *)((((((struct oF8_int *)(a4))->v)) + 0x2))) - 1) > u0) {
            (((struct o114_float *)(a4))->v) = (u0 + 1.0f);
        }
        t0 = 0x8C0ACE3C;
        if (-30.0f > ((((struct o150_float *)(a4))->v))) {
            (((struct oF8_uint *)(a4))->v) = 0x0;
            t0 = 0xF8;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0c2018(int a4, int a5, int a6, int a7, int a8, float f4, float f5, float f6)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c2560(a7);
    t1 = *(int *)0x8C1CF408;
    if ((int)((*(int *)((t1 + 0x10))) * (*(int *)((t1 + 0x14)))) >= (int)(unsigned short)t0) {
        *(unsigned short *)((a4 + 0x0)) = 0x0;
    } else {
        *(unsigned short *)((a4 + 0x0)) = 0x1;
    }
    *(unsigned short *)((a4 + 0x2)) = 0x2580;
    (((struct o4_float *)(a4))->v) = (float)a5;
    (((struct o8_float *)(a4))->v) = (float)a6;
    (((struct oC_float *)(a4))->v) = (((((struct o8_float *)((*(int *)0x8C1CF408)))->v)) * f5);
    (((struct o10_float *)(a4))->v) = (((((struct oC_float *)((*(int *)0x8C1CF408)))->v)) * f6);
    *(unsigned short *)((a4 + 0x14)) = 0x0;
    *(unsigned short *)((a4 + 0x16)) = 0x0;
    (((struct o1C_float *)(a4))->v) = 0.5f;
    (((struct o18_float *)(a4))->v) = 0.5f;
    *(unsigned int *)((a4 + 0x20)) = a8;
    *(unsigned int *)((a4 + 0x24)) = a8;
    *(unsigned int *)((a4 + 0x28)) = a8;
    *(unsigned int *)((a4 + 0x2C)) = a8;
    return (FUN_8c0c23ec((unsigned short)t0, (a4 + 0x30), (a4 + 0x34), (a4 + 0x38), (a4 + 0x3C)));
}

float FUN_8c105520(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u2;
    float u1[16];
    float u7[16];
    float u10[4];
    float u11[4];
    float u12[16];
    float u18[4];
    float u19[4];
    float u20[16];
    float u24[4];
    float u27[16];

    t0 = *(int *)0x8C32FDAC;
    _builtin_st_ext((float (*)[4])u1);
    *(float *)((((t0 + 0x40) - 0x8) + 0x0)) = u1[14];
    *(float *)(((((t0 + 0x40) - 0x8) + 0x0) + 4)) = u1[15];
    *(float *)(((((t0 + 0x40) - 0x8) - 0x8) + 0x0)) = u1[12];
    *(float *)((((((t0 + 0x40) - 0x8) - 0x8) + 0x0) + 4)) = u1[13];
    *(float *)((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) + 0x0)) = u1[10];
    *(float *)(((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = u1[11];
    *(float *)(((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = u1[8];
    *(float *)((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = u1[9];
    *(float *)((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = u1[6];
    *(float *)(((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = u1[7];
    *(float *)(((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = u1[4];
    *(float *)((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = u1[5];
    *(float *)((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = u1[2];
    *(float *)(((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = u1[3];
    *(float *)(((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = u1[0];
    *(float *)((((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = u1[1];
    t1 = *(int *)((a4 + 0x0));
    t2 = *(int *)(((a4 + 0x4) + 0x0));
    t3 = *(int *)((((a4 + 0x4) + 0x4) + 0x0));
    u0 = iaFscaS((t2 - 32768));
    u2 = iaFscaC((t2 - 32768));
    _builtin_st_ext((float (*)[4])u7);
    u7[0] = u2;
    u7[1] = 0.0f;
    u7[2] = (-u0);
    u7[3] = u1[3];
    u7[4] = 0.0f;
    u7[5] = 1.0f;
    u7[6] = 0.0f;
    u7[7] = u1[7];
    u7[8] = u0;
    u7[9] = 0.0f;
    u7[10] = u2;
    u7[11] = u1[11];
    u7[12] = 0.0f;
    u7[13] = 0.0f;
    u7[14] = 0.0f;
    u7[15] = u1[15];
    _builtin_ld_ext((float (*)[4])u7);
    u0 = iaFscaS(t1);
    u2 = iaFscaC(t1);
    u10[0] = 0.0f;
    u10[1] = u2;
    u10[2] = u0;
    u10[3] = 0.0f;
    _builtin_ftrv(u10, u10);
    u11[0] = 0.0f;
    u11[1] = (-u0);
    u11[2] = u2;
    u11[3] = 0.0f;
    _builtin_ftrv(u11, u11);
    _builtin_st_ext((float (*)[4])u12);
    u12[4] = u10[0];
    u12[5] = u10[1];
    u12[6] = u10[2];
    u12[7] = u10[3];
    u12[8] = u11[0];
    u12[9] = u11[1];
    u12[10] = u11[2];
    u12[11] = u11[3];
    _builtin_ld_ext((float (*)[4])u12);
    iaFscaS(t3);
    u0 = iaFscaC(t3);
    u18[0] = u0;
    u18[1] = 0.0f;
    u18[2] = 0.0f;
    u18[3] = 0.0f;
    _builtin_ftrv(u18, u18);
    u19[0] = -0.0f;
    u19[1] = u0;
    u19[2] = 0.0f;
    u19[3] = 0.0f;
    _builtin_ftrv(u19, u19);
    _builtin_st_ext((float (*)[4])u20);
    u20[0] = u18[0];
    u20[1] = u18[1];
    u20[2] = u18[2];
    u20[3] = u18[3];
    u20[4] = u19[0];
    u20[5] = u19[1];
    u20[6] = u19[2];
    u20[7] = u19[3];
    _builtin_ld_ext((float (*)[4])u20);
    u24[0] = 0.0f;
    u24[1] = 0.0f;
    u24[2] = -1.0f;
    u24[3] = 0.0f;
    _builtin_ftrv(u24, u24);
    *(float *)((((a5 + 0xC) - 0x4) + 0x0)) = u24[2];
    *(float *)(((((a5 + 0xC) - 0x4) - 0x4) + 0x0)) = u24[1];
    *(float *)((((((a5 + 0xC) - 0x4) - 0x4) - 0x4) + 0x0)) = u24[0];
    u27[0] = (*(float *)(((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)));
    u27[1] = (*(float *)((((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)));
    u27[2] = ((((struct o8_float *)((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8)))->v));
    u27[3] = (*(float *)(((((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x8) + 0x0) + 4)));
    u27[4] = ((((struct o8_float *)(((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x8)))->v));
    u27[5] = (*(float *)((((((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x8) + 0x8) + 0x0) + 4)));
    u27[6] = ((((struct o8_float *)((((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x8) + 0x8)))->v));
    u27[7] = (*(float *)(((((((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
    u27[8] = ((((struct o8_float *)(((((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x8) + 0x8) + 0x8)))->v));
    u27[9] = (*(float *)((((((((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
    u27[10] = ((((struct o8_float *)((((((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x8) + 0x8) + 0x8) + 0x8)))->v));
    u27[11] = (*(float *)(((((((((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
    u27[12] = ((((struct o8_float *)(((((((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8)))->v));
    u27[13] = (*(float *)((((((((((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
    u27[14] = ((((struct o8_float *)((((((((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8)))->v));
    u27[15] = (*(float *)(((((((((((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
    _builtin_ld_ext((float (*)[4])u27);
    return u24[0];
}

int FUN_8c0e94a0(int a4)
{
    int t1;
    register int t2;
    register int t3;
    register int t4;

    t2 = (((struct o78_int *)(a4))->v);
    t3 = t2;
    if (t2 != -1) {
        if (t2 != 0) {
            if (t2 != 1) {
                t4 = t2;
                if (t2 != 2) {
                } else {
                    FUN_8c0b29dc((a4 + 0x128));
                    (((struct o6C_uint *)(a4))->v) = 0x2;
                    (((struct o78_uint *)(a4))->v) = 0xFFFFFFFF;
                    t4 = 0x78;
                }
                t2 = t4;
            } else {
                if ((((((struct o130_int *)(a4))->v)) != 0) && (t3 = (((struct o12C_int *)(a4))->v), t3 == 5)) {
                    FUN_8c0b2bc4(((((struct o15C_int *)(a4))->v)));
                    (((struct o78_uint *)(a4))->v) = 0x2;
                    t3 = 0x78;
                } else {
                    if ((((((struct oEC_int *)(a4))->v)) == 0) && (t1 = (((struct oF4_int *)(a4))->v), t1 == 0)) {
                        t1 = (FUN_8c0b2c24(((((struct o15C_int *)(a4))->v)), 0x0));
                    } else {
                        t1 = (FUN_8c0b2c24(((((struct o15C_int *)(a4))->v)), 0x1));
                    }
                    t3 = t1;
                }
                t2 = t3;
            }
            t3 = t2;
        } else {
            FUN_8c0b2bc4(((((struct o15C_int *)(a4))->v)));
            t1 = (((struct o90_int *)(a4))->v);
            FUN_8c0b2b50(((((struct o15C_int *)(a4))->v)), (((((t1 << 1) + t1) << 2) << 1) + 0x8C1D9934), 0x1);
            (((struct o78_uint *)(a4))->v) = 0x1;
            t3 = 0x78;
        }
    }
    return t3;
}


int FUN_8c027350(int a4, int a5, int a6, int a7)
{
    int stk[21];
    register int t6;
    register int t7;
    register int t9;
    register int t12;
    register int t13;

    if ((unsigned int)a6 > (unsigned int)0x2) {
        for (;;) {
        }
    }
    *(unsigned int *)(((int)stk + 20)) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((int)stk + 24)) = 0x3203B;
    *(unsigned int *)(((int)stk + 28)) = 0x3;
    *(unsigned int *)(((int)stk + 36)) = (*(int *)((0x8C10F964 + (a6 << 2))));
    *(unsigned int *)(((int)stk + 40)) = (*(int *)((0x8C10F974 + (a6 << 2))));
    *(unsigned int *)(((int)stk + 44)) = (*(int *)((0x8C10F984 + (a6 << 2))));
    *(unsigned int *)(((int)stk + 48)) = (*(int *)((0x8C10F994 + (a6 << 2))));
    *(unsigned int *)(((int)stk + 56)) = 0x0;
    *(unsigned int *)(((int)stk + 60)) = 0x0;
    *(unsigned int *)(((int)stk + 68)) = (a6 + 0x8);
    *(unsigned int *)(((int)stk + 72)) = 0x5;
    *(unsigned int *)(((int)stk + 76)) = a6;
    *(int *)((int)stk + 16) = 0x0;
    *(int *)((int)stk + 12) = (((int)stk + 16) + 0x4);
    t6 = (*(int *)(((int)stk + 36)));
    *(int *)((int)stk + 8) = t6;
    *(int *)((int)stk + 4) = 0xD0;
    *(int *)((int)stk + 0) = 0x0;
    t7 = _jtActionSetInit(a4, 0x8C0279EC, 0x0, 0x8C027904, 0x0, 0xD0, t6, (((int)stk + 16) + 0x4), 0x0);
    (((struct oBC_uint *)(t7))->v) = a5;
    (((struct oC0_uint *)(t7))->v) = 0x0;
    if (a7 != 0) {
        *(unsigned int *)((a7 + 0x0)) = 0x0;
    }
    (((struct oC4_uint *)(t7))->v) = a7;
    t9 = (((struct oC0_int *)(t7))->v);
    t12 = *(int *)(((((t9 << 1) + t9) << 2) + (((((struct oBC_int *)(t7))->v)) + 0x8)));
    t13 = (t12 & 0x1);
    if ((t12 & 0x1) != 0) {
        (((struct oB8_uint *)(t7))->v) = 0x0;
        t13 = 0xB8;
    }
    return t13;
}

int FUN_8c02743c(int a4, int a5, int a6, int a7)
{
    int stk[21];
    register int t6;
    register int t7;
    register int t9;
    register int t12;
    register int t13;

    if ((unsigned int)a6 > (unsigned int)0x2) {
        for (;;) {
        }
    }
    *(unsigned int *)(((int)stk + 20)) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((int)stk + 24)) = 0xE238;
    *(unsigned int *)(((int)stk + 28)) = 0x3;
    *(unsigned int *)(((int)stk + 36)) = (*(int *)((0x8C10F964 + (a6 << 2))));
    *(unsigned int *)(((int)stk + 40)) = (*(int *)((0x8C10F974 + (a6 << 2))));
    *(unsigned int *)(((int)stk + 44)) = (*(int *)((0x8C10F984 + (a6 << 2))));
    *(unsigned int *)(((int)stk + 48)) = (*(int *)((0x8C10F994 + (a6 << 2))));
    *(unsigned int *)(((int)stk + 56)) = 0x0;
    *(unsigned int *)(((int)stk + 60)) = 0x0;
    *(unsigned int *)(((int)stk + 68)) = (a6 + 0x8);
    *(unsigned int *)(((int)stk + 72)) = 0x5;
    *(unsigned int *)(((int)stk + 76)) = a6;
    *(int *)((int)stk + 16) = 0x0;
    *(int *)((int)stk + 12) = (((int)stk + 16) + 0x4);
    t6 = (*(int *)(((int)stk + 36)));
    *(int *)((int)stk + 8) = t6;
    *(int *)((int)stk + 4) = 0xD0;
    *(int *)((int)stk + 0) = 0x0;
    t7 = _jtActionSetInit(a4, 0x8C0279EC, 0x0, 0x8C027904, 0x0, 0xD0, t6, (((int)stk + 16) + 0x4), 0x0);
    (((struct oBC_uint *)(t7))->v) = a5;
    (((struct oC0_uint *)(t7))->v) = 0x0;
    if (a7 != 0) {
        *(unsigned int *)((a7 + 0x0)) = 0x0;
    }
    (((struct oC4_uint *)(t7))->v) = a7;
    t9 = (((struct oC0_int *)(t7))->v);
    t12 = *(int *)(((((t9 << 1) + t9) << 2) + (((((struct oBC_int *)(t7))->v)) + 0x8)));
    t13 = (t12 & 0x1);
    if ((t12 & 0x1) != 0) {
        (((struct oB8_uint *)(t7))->v) = 0x0;
        t13 = 0xB8;
    }
    return t13;
}

int FUN_8c03c160(int a4)
{
    register int t1;
    register int t5;
    register int t13;

    t1 = (((struct o144_int *)(((((struct o264_int *)(a4))->v))))->v);
    (((struct o3B8_uint *)(a4))->v) = (((((struct o3B8_int *)(a4))->v)) - 1);
    (((struct o140_uint *)(((((struct o264_int *)(a4))->v))))->v) = 0x1;
    (((struct o148_uint *)(((((struct o264_int *)(a4))->v))))->v) = 0x0;
    t5 = (((struct o264_int *)(a4))->v);
    (((struct o144_uint *)(t5))->v) = (((((struct o144_int *)(t5))->v)) + 0x1);
    (((struct o270_uint *)(a4))->v) = (((((struct o270_int *)(a4))->v)) + 0x1);
    (((struct o278_uint *)(a4))->v) = 0x3;
    if ((unsigned int)((((struct o270_int *)(a4))->v)) >= (unsigned int)((((struct o274_int *)(a4))->v))) {
        if (((*(int *)0x8C2AFEA0) == 0) && ((t13 = (((struct o74_int *)(a4))->v), (t13 & 0x10) == 0) && ((t13 & 0x2000) == 0))) {
            FUN_8c0e9eac(0x0, 0x3C);
        }
        FUN_8c05d3dc(a4);
        (((struct o894_uint *)(a4))->v) = 0x1;
    } else {
        FUN_8c05d3e8(a4, t1);
    }
    FUN_8c04104c(a4);
    (((struct o364_uint *)(a4))->v) = (((((struct o364_int *)(a4))->v)) + 0x1);
    return 0x364;
}

int FUN_8c03cf24(int a4, int a5, int a6, int a7)
{
    register float u0;
    register float u1;
    register int t9;
    register int t10;

    (((struct o70_uint *)(a4))->v) = 0x6;
    (((struct o80_uint *)(a4))->v) = 0x0;
    u0 = (((struct oDC_float *)(a4))->v);
    if (0.0f > u0) {
        u1 = u0;
        u1 *= -0.300000012f;
        (((struct oDC_float *)(a4))->v) = u1;
    } else {
        (((struct oDC_float *)(a4))->v) = (u0 * 0.300000012f);
    }
    (((struct o1FC_float *)(a4))->v) = ((-((((struct oDC_float *)(a4))->v))) / ((((struct oD8_float *)(((((struct o88_int *)(a4))->v))))->v)));
    (((struct o1DC_uint *)(a4))->v) = 0x1;
    t9 = (((struct o8C_int *)(a4))->v);
    t10 = (((struct oF8_int *)(t9))->v);
    *(volatile float *)(((t9 + 0xF4) + 0x0));
    FUN_8c01bcfc(a4, ((unsigned int)t10 >> 1), (t9 + 0xF4), a7);
    FUN_8c01bf30(a4);
    (((struct o1F8_uint *)(a4))->v) = 0x0;
    FUN_8c052acc(a4, 0x0);
    (((struct o6C_uint *)(a4))->v) = 0x8C03D7B0;
    (((struct o78_uint *)(a4))->v) = 0x57;
    FUN_8c05b4f4(a4);
    FUN_8c042ed4(a4, ((((struct o40_int *)(((((struct o8C_int *)(a4))->v))))->v)), 0x1);
    FUN_8c043484(a4, (*(int *)((a4 + 0x4))), 0xA);
    return (FUN_8c0e6ec4(a4));
}

float FUN_8c0b813c(int a4, int a5, int a6)
{
    int stk[7];
    register int t0;
    register int t1;
    register float t13;
    register float u17;
    register float u18;
    register float u19;
    register float u24;

    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        *(float *)(((t0 + ((int)stk + 0)) + 0x0)) = (njDistanceP2PL((*(int *)((a4 + t0))), a5, 0x0));
        (((struct o8_float *)(((int)stk + 0)))->v) = ((*(float *)(((*(int *)((a4 + t0))) + 0x0))) - (*(float *)((a6 + 0x0))));
        (((struct oC_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)((*(int *)((a4 + t0)))))->v)) - ((((struct o4_float *)(a6))->v)));
        (((struct o10_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)((*(int *)((a4 + t0)))))->v)) - ((((struct o8_float *)(a6))->v)));
        t13 = FUN_8c104fbc((((int)stk + 0) + 0x8), (a5 + 0xC));
        if (t13 > 0.0f) {
            t1 = (t1 + 0x1);
            t0 = (t0 + 0x4);
            if ((unsigned int)0x2 <= (unsigned int)t1) {
                break;
            }
            continue;
        }
        break;
    }
    if ((unsigned int)t1 >= (unsigned int)0x2) {
        u17 = *(float *)(((int)stk + 4));
        u18 = *(float *)(((int)stk + 0));
        u19 = u17;
        if (u18 > u17) {
            u19 = u18;
        }
        u24 = u19;
    } else {
        u24 = (*(float *)((((t1 << 2) + ((int)stk + 0)) + 0x0)));
    }
    return u24;
}
