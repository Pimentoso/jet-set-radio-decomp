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


int gdFsDaPauseG(void)
{
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t2 = gdFsReopenHn((*(int *)(((*(int *)0x8C2AF3C8) + 0x14))), 0x0, 0x0, 0x0);
    t3 = 0xFFFFFFF3;
    if (t2 != 0) {
        t4 = _builtin_get_imask();
        _builtin_set_imask(0xF);
        t5 = ((int (*)(void))((*(int *)(((*(int *)(((*(int *)0x8C2AF3C8) + 0xC))) + 0x30)))))();
        if (t5 != 0) {
            *(unsigned int *)((t2 + 0x3C)) = t5;
            (((struct o50_ushort *)(t2))->v) = 0x4;
            if ((((((struct o3A_short *)((*(int *)0x8C2AF3C8)))->v)) != 0) && (t3 = *(int *)0x8C2AF3C8, t1 = *(int *)((t3 + 0x2C)), (int)t1 >= (int)0x10001)) {
                *(unsigned int *)((t2 + 0x4)) = 0x8C338D64;
                (((struct o48_ushort *)(t2))->v) = 0x8;
            } else {
                (((struct o48_ushort *)(t2))->v) = 0x6;
            }
            *(unsigned int *)(((*(int *)((t2 + 0x0))) + 0x1C)) = t2;
            t3 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)0x8C2AF3C8) + 0xC)))))->v))))();
        }
        _builtin_set_imask(((unsigned int)(((t4 & 0xF) << 2) << 2) >> 4));
        t3 = 0x0;
        if (t5 == 0) {
            t3 = 0xFFFFFFF3;
        }
    }
    return t3;
}

int syG2DmaTrigger(int a4, int a5)
{
    int stk[3];
    register int t1;
    register int t3;
    register int t23;
    register int t15;
    register int t18;
    register int t19;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t1 = *(int *)((a4 + 0x0));
    t3 = *(int *)(((*(int *)0x8C2AF408) + 0x0));
    syG2DmaIsBusy(a4, ((int)stk + 0));
    t23 = 0x90180;
    if ((*(int *)(((int)stk + 0))) == 1) {
    } else {
        FUN_8c28dd1e((((*(int *)((a4 + 0x8))) & 0x1FFFFFFF) | 0xA0000000), ((*(int *)((a4 + 0xC))) & 0x7FFFFFE0));
        *(unsigned int *)(((t3 + (((t1 << 2) << 2) << 1)) + 0x14)) = 0x0;
        *(unsigned int *)(((t3 + (((t1 << 2) << 2) << 1)) + 0x0)) = (*(int *)((a4 + 0x4)));
        *(unsigned int *)(((t3 + (((t1 << 2) << 2) << 1)) + 0x4)) = (*(int *)((a4 + 0x8)));
        *(unsigned int *)(((t3 + (((t1 << 2) << 2) << 1)) + 0x8)) = (*(int *)((a4 + 0xC)));
        *(unsigned int *)(((t3 + (((t1 << 2) << 2) << 1)) + 0xC)) = (*(int *)((a4 + 0x10)));
        t15 = 0x2;
        if ((*(int *)(((int)stk + 4))) == 0) {
            t15 = 0x0;
        }
        *(unsigned int *)(((t3 + (((t1 << 2) << 2) << 1)) + 0x10)) = (t15 | (*(int *)((a4 + 0x14))));
        *(unsigned int *)(((t3 + (((t1 << 2) << 2) << 1)) + 0x14)) = 0x1;
        *(unsigned int *)((a4 + 0x2C)) = 0x1;
        t18 = *(int *)((a4 + 0x0));
        t19 = *(int *)0x8C2AF408;
        *(unsigned int *)((((t18 << 2) + (0xDC + t19)) + 0x0)) = ((*(int *)((((t18 << 2) + (0xDC + t19)) + 0x0))) + 0x1);
        *(unsigned int *)(((t3 + (((t1 << 2) << 2) << 1)) + 0x18)) = 0x1;
        t23 = 0x0;
    }
    _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 8))) & 0xF) << 2) << 2) >> 4));
    return t23;
}


int vmsfs_xfind(int a4, int a5, int a6)
{
    int stk[11];
    register int t39;
    register int t1;
    register int t3;
    register int t27;
    register int t21;
    register int t5;
    register int t16;
    register int t11;
    register int t7;
    register int t9;
    register int t33;
    register int t8;

    t39 = 0xFFFFFF01;
    if ((*(signed char *)(((a4 * 0x148) + 0x8C3407FA))) != 0) {
        t1 = vmsio_isready(a4);
        if (t1 == 0) {
            vmsfs_unmount(a4);
            t33 = 0xFFFFFF01;
        } else {
            t3 = vmsio_ismount(a4);
            t27 = 0xFFFFFF01;
            if (t3 != 0) {
                t21 = 0xFFFFFF01;
                if ((*(signed char *)(((a4 * 0x148) + 0x8C340800))) == 0) {
                } else {
                    t5 = buIsFormat(a4);
                    t16 = 0xFFFFFF03;
                    if ((int)t5 >= 0) {
                        t7 = search_exec_file(a4, ((int)stk + 0));
                        t11 = 0xFFFFFF05;
                        if ((int)t7 >= 0) {
                            t9 = 0x0;
                            for (;;) {
                                if ((int)t9 >= (int)0xC) {
                                    break;
                                }
                                t8 = ((int)stk + 0);
                                t8 = (t8 + 0x10);
                                t7 = t9;
                                t8 = (*(signed char *)((t8 + t7)));
                                t9 = (t9 + 0x1);
                                *(unsigned char *)((a5 + t7)) = t8;
                            }
                            *(unsigned char *)((a5 + 0xC)) = 0x0;
                            t11 = 0x0;
                        }
                        t16 = t11;
                    }
                    t21 = t16;
                }
                t27 = t21;
            }
            t33 = t27;
        }
        t39 = t33;
    }
    return t39;
}

int vmsfs_fdelete(int a4, int a5)
{
    int t0;
    register int t1;

    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x30)) = 0x1;
    t1 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x4));
    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x34)) = (*(int *)((((((t1 << 2) + t1) << 2) << 2) + 0x8C2AF470)));
    if ((*(signed char *)((((a4 * 0x148) + 0x8C3407F8) + 0x2))) != 0) {
        t1 = vmsio_isready(a4);
        if (t1 == 0) {
            vmsfs_unmount(a4);
            return 0xFFFFFF01;
        }
        t1 = vmsio_ismount(a4);
        if ((t1 != 0) && (t0 = *(signed char *)((((a4 * 0x148) + 0x8C3407F8) + 0x8)), t0 != 0)) {
            t0 = buIsFormat(a4);
            if ((int)t0 < 0) {
                return 0xFFFFFF03;
            }
            t0 = FUN_8c2949d4();
            if ((int)t0 < 0) {
                return 0xFFFFFF0B;
            }
            t0 = clear_file(a4, a5);
            if ((int)t0 >= 0) {
                t1 = FUN_8c29422e(a4);
                if ((int)t1 < 0) {
                    return t1;
                }
                return write_fat(a4);
            }
            return t0;
        }
        return 0xFFFFFF01;
    }
    return 0xFFFFFF01;
}


