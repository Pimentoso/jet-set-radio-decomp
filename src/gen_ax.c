/* Straight-line functions with calls and guards (batch gen_ax): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o104_float { char p[0x104]; float v; };
struct o104_uint { char p[0x104]; unsigned int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o128_int { char p[0x128]; int v; };
struct o12C_int { char p[0x12C]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o148_float { char p[0x148]; float v; };
struct o14C_int { char p[0x14C]; int v; };
struct o150_float { char p[0x150]; float v; };
struct o150_int { char p[0x150]; int v; };
struct o154_int { char p[0x154]; int v; };
struct o158_int { char p[0x158]; int v; };
struct o15C_int { char p[0x15C]; int v; };
struct o168_int { char p[0x168]; int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o174_int { char p[0x174]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o190_int { char p[0x190]; int v; };
struct o194_uint { char p[0x194]; unsigned int v; };
struct o198_uint { char p[0x198]; unsigned int v; };
struct o19C_int { char p[0x19C]; int v; };
struct o19C_uint { char p[0x19C]; unsigned int v; };
struct o1A0_uint { char p[0x1A0]; unsigned int v; };
struct o1A4_uint { char p[0x1A4]; unsigned int v; };
struct o1A8_uint { char p[0x1A8]; unsigned int v; };
struct o1AC_float { char p[0x1AC]; float v; };
struct o1B0_float { char p[0x1B0]; float v; };
struct o1B4_float { char p[0x1B4]; float v; };
struct o1B8_float { char p[0x1B8]; float v; };
struct o1BC_float { char p[0x1BC]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C0_float { char p[0x1C0]; float v; };
struct o1C4_float { char p[0x1C4]; float v; };
struct o1F8_uint { char p[0x1F8]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o550_int { char p[0x550]; int v; };
struct o57C_int { char p[0x57C]; int v; };
struct o59C_float { char p[0x59C]; float v; };
struct o5B8_uint { char p[0x5B8]; unsigned int v; };
struct o5BC_uint { char p[0x5BC]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_int { char p[0x60]; int v; };
struct o64_float { char p[0x64]; float v; };
struct o64_int { char p[0x64]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6EC_int { char p[0x6EC]; int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_short { char p[0x84]; short v; };
struct o85C_int { char p[0x85C]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC0_float { char p[0xC0]; float v; };
struct oD0_int { char p[0xD0]; int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oEC_int { char p[0xEC]; int v; };
struct oF4_int { char p[0xF4]; int v; };
int ADXB_Destroy(int);
int ADXCRS_Lock(void);
int ADXCRS_Unlock(void);
int ADXF_Init(void);
int ADXPD_Create(void);
int ADXT_Pause(int, int, int, int, int, int, int);
int ADXT_Stop(int);
int EnemyLibCalcAngle(int, int, int, float);
int FUN_8c01a95c(int);
float FUN_8c0278cc(int);
int FUN_8c03c9e8(void);
int FUN_8c06dbb0(void);
int FUN_8c06f82c(void);
float FUN_8c0b2f50(int, int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0be048(int, int);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c2c54(void);
int FUN_8c0c65d8(int, int, float, float, float, float, float, float);
int FUN_8c0c9a44(int, int);
int FUN_8c0c9a78(int);
int FUN_8c0de3ec(int);
int FUN_8c0de3f8(int, int);
float FUN_8c104fbc(int, int);
int FUN_8c1053f0(int, int, int, float);
int FUN_8c21def2(void);
int FUN_8c220f0e(void);
float FUN_8c272f90(int);
int FUN_8c2766d4(int);
float FUN_8c2769f8(int, int);
int FUN_8c27a468(int, int, int);
int FUN_8c27a748(int, float, float, float);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
extern int FUN_8c27c48c();
float FUN_8c27cc70(int);
int FUN_8c29444e(int, int, int);
int FUN_8c29496c(int, int);
int FUN_8c294984(int, int);
int FUN_8c297550(int);
int FUN_8c297568(int);
int FUN_8c2994dc(void);
int FUN_8c299c58(void);
int FUN_8c29b25c(void);
int FUN_8c29b9dc(void);
int FUN_8c29c522(int);
int FUN_8c29dbbc(void);
int FUN_8c29e4d4(int, int, int, int, int);
int FUN_8c29e57c(void);
int SJMEM_Init(void);
int SetObjCarStop(int, int, int, int, int, int, int, int, int, int, int, int);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_st_ext(float (*)[4]);
int _jtActionDelete(int, int);
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int buIsFormat(int);
int check_file_correct(int, int);
int get_fat(int, int);
int jtArcTan(float, float);
int jtCalcPoint(int, int);
float jtStageGetCameraDistance(int);
int jtStageGetStageObjectID(int, int);
int jtTranslate(float, float, float);
int kmProcessVertexRenderState(int);
int kmSetVertexRenderState(int);
int kmiCopyFromFrameBuffer(int, int, int);
int kmiCopyToFrameBuffer(int, int, int);
int kmtex_GetTextureLevel(int, int);
int memset(int, int, int);
int mwRnaEntryErrFunc(int, int);
int mwRnaErrCallFunc(int, int, int, int, int);
int mwRnaGetTransSw(int);
int mwRnaInit(void);
int thunk_mwRnaInit(void);
int mwRnaLockCs(int);
int mwRnaUnlockCs(int);
float njDistanceL2PL(int, int, int);
int njGetMatrix(int, int);
int njMultiMatrix(int, int);
int njRotateXYZ(int, int, int, int);
int njTranslateEx(int);
int sdMemBlkSetPrm(int, int, int, int, int);
int sdMemBlkTransfer(int, int);
int sdMidiContinue(int);
int sdMidiGetStat(int, int);
int sdMidiStop(int);
int sdShotGetStat(int, int);
int sdShotStop(int);
int sdSysErrTrap(int, int, int);
int set_fat(int, int, int);
int syChainAddHandler(int, int, int, int);
int syMalloc(int);
int vmsfs_read_retry(int, int, int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int FUN_8c09176c(int a4);
void FUN_8c0b76d8(int a4, int a5, int a6);
int FUN_8c0bd74c(int a4, int a5, int a6);
int FUN_8c0bd8a8(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int mwlRnaIsCopyEnd(int a4, int a5, int a6, int a7);
int FUN_8c22b378(int a4, int a5);
int FUN_8c22a2e0(int a4, int a5, int a6, int a7);
float njInitMatrix(int a4, int a5, int a6);
int njColorBlendingMode(int a4, int a5);
int vmsfs_getvolume(int a4, int a5);
int FUN_8c04db68(int a4, int a5);
int FUN_8c056f18(int a4);
int FUN_8c05eabc(int a4, int a5, int a6, int a7);
int FUN_8c093e3c(int a4, float f4);
int FUN_8c0be738(int a4, int a5);
int FUN_8c0c7d74(int a4, int a5);
int FUN_8c0c8a30(int a4, int a5);
int FUN_8c0c9848(int a4);
int FUN_8c0db188(int a4, int a5);
int FUN_8c0dfd90(int a4, int a5, int a6);
void FUN_8c0ec91c(int a4);
int kmuiChkListType(int a4, int a5, int a6);
int clear_file(int a4, int a5);
int ADXB_Create(int a4, int a5, int a6, int a7);
int FUN_8c01bf30(int a4);
float FUN_8c01ccc4(int a4);
int FUN_8c03c3f0(int a4, int a5, int a6, int a7, int a8);
int FUN_8c03fe54(int a4);
int FUN_8c056d20(int a4, int a5);
int FUN_8c0a9344(int a4);
int FUN_8c0c6f20(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0e7d3c(int a4);
int mwlRnaAddRdPos(int a4, int a5, int a6, int a7);
int mwlSbTrnsEx(int a4, int a5, int a6, int a7);
int FUN_8c22a0f2(int a4);
int kmLoadVQCodebook(int a4, int a5);
int FUN_8c2315d6(void);
float FUN_8c24c8e4(int a4, int a5, int a6, int a7);
int FUN_8c27a498(int a4, int a5);
int vmsfs_read_disk_image(int a4, int a5);
int FUN_8c29dbe4(int a4, int a5, int a6, int a7);
int sdHostCmd2ndBufInit(int a4, int a5, int a6);
int FUN_8c29ae54(void);
float FUN_8c01a610(int a4);
int FUN_8c03919c(int a4, int a5);
int FUN_8c040a30(int a4);
float FUN_8c0a861c(int a4, float f4);

int FUN_8c09176c(int a4)
{
    register float t0;
    register int t18;

    t0 = jtStageGetCameraDistance((a4 + 0x74));
    (((struct o8C_uint *)(a4))->v) = ((((struct oA8_int *)(((((struct o70_int *)(a4))->v))))->v));
    (((struct o90_uint *)(a4))->v) = ((((struct oB4_int *)(((((struct o70_int *)(a4))->v))))->v));
    FUN_8c27a9f8();
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    FUN_8c27a8a0();
    t18 = 0x8C091830;
    if (2500.0f > t0) {
        t18 = (FUN_8c0b3e84(a4, 0x8C091850, 0x8C091844, 0x8C09184C, 0x50));
    }
    return t18;
}

void FUN_8c0b76d8(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            t1 = *(short *)((t0 + 0x0));
            if ((unsigned short)t1 != 0) {
                if ((unsigned short)t1 != 2) {
                    if ((unsigned short)t1 != 3) {
                        if ((unsigned short)t1 != 4) {
                            break;
                        }
                        *(unsigned int *)(((*(int *)((a5 + 0x0))) + 0x4)) = (*(int *)((a6 + 0x0)));
                        *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0x60);
                    } else {
                        *(unsigned int *)(((*(int *)((a5 + 0x0))) + 0x4)) = (*(int *)((a6 + 0x0)));
                        *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0x1C);
                    }
                } else {
                    *(unsigned int *)(((*(int *)((a5 + 0x0))) + 0x4)) = (*(int *)((a6 + 0x0)));
                    *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0x10);
                }
            } else {
                *(unsigned int *)(((*(int *)((a5 + 0x0))) + 0x4)) = 0x0;
            }
            *(unsigned short *)(((*(int *)((a5 + 0x0))) + 0x0)) = (*(short *)((t0 + 0x0)));
            *(unsigned short *)(((*(int *)((a5 + 0x0))) + 0x2)) = (*(short *)((t0 + 0x2)));
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x30);
            t1 = ((int (*)(int, int, int))(FUN_8c0b76d8))((*(int *)((t0 + 0x3C))), a5, a6);
            t0 = (t0 + 0x40);
            t0 = (*(int *)((t0 + 0x0)));
            if (t0 == 0) {
                return;
            }
        }
        for (;;) {
        }
    }
}

int FUN_8c0bd74c(int a4, int a5, int a6)
{
    int stk[6];
    register int t0;
    register int t3;
    register int t4;
    register int t7;
    register int t25;
    register int t26;
    register int t35;
    register int t27;
    register int t28;
    register int t31;

    t0 = *(int *)((a5 + 0x0));
    if (((*(int *)((t0 + 0x0))) & 0x1) != 0) {
        t3 = *(int *)((a5 + 0x8));
        t4 = *(int *)((a5 + 0x4));
        t7 = *(int *)((t0 + 0x4));
        FUN_8c1053f0((((int)stk + 0) + 0xC), ((((t4 << 1) + t4) << 2) + t7), ((((t3 << 1) + t3) << 2) + t7), ((((struct oC_float *)(a5))->v)));
        njTranslateEx((((int)stk + 0) + 0xC));
    } else {
        if (((*(int *)((a4 + 0x0))) & 0x1) == 0) {
            njTranslateEx((a4 + 0x8));
        }
    }
    t25 = *(int *)((a6 + 0x0));
    t26 = *(int *)((t25 + 0x0));
    t35 = (t26 & 0x1);
    if ((t26 & 0x1) != 0) {
        t27 = *(int *)((a6 + 0x8));
        t28 = *(int *)((a6 + 0x4));
        t31 = *(int *)((t25 + 0x4));
        FUN_8c1053f0(((int)stk + 0), ((((t28 << 1) + t28) << 2) + t31), ((((t27 << 1) + t27) << 2) + t31), ((((struct oC_float *)(a6))->v)));
        t35 = (njTranslateEx(((int)stk + 0)));
    }
    return t35;
}

int FUN_8c0bd8a8(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[6];
    register int t0;
    register int t3;
    register int t4;
    register int t7;
    register int t10;
    register int t12;
    register int t25;
    register int t26;
    register int t35;
    register int t27;
    register int t28;
    register int t31;

    t0 = *(int *)((a5 + 0x0));
    if (((*(int *)((t0 + 0x0))) & 0x4) != 0) {
        t3 = *(int *)((a5 + 0x8));
        t4 = *(int *)((a5 + 0x4));
        t7 = *(int *)((t0 + 0xC));
        FUN_8c1053f0((((int)stk + 0) + 0xC), ((((t4 << 1) + t4) << 2) + t7), ((((t3 << 1) + t3) << 2) + t7), ((((struct oC_float *)(a5))->v)));
        t10 = ((int (*)(int))(FUN_8c27c48c))((((int)stk + 0) + 0xC));
    } else {
        if (((*(int *)((a4 + 0x0))) & 0x4) == 0) {
            t12 = ((int (*)(int, float, float, float, float, float, float, float, float))(FUN_8c27c48c))((a4 + 0x20), f4, f5, f6, f7, f8, f9, f10, f11);
        }
    }
    t25 = *(int *)((a6 + 0x0));
    t26 = *(int *)((t25 + 0x0));
    t35 = (t26 & 0x4);
    if ((t26 & 0x4) != 0) {
        t27 = *(int *)((a6 + 0x8));
        t28 = *(int *)((a6 + 0x4));
        t31 = *(int *)((t25 + 0xC));
        FUN_8c1053f0(((int)stk + 0), ((((t28 << 1) + t28) << 2) + t31), ((((t27 << 1) + t27) << 2) + t31), ((((struct oC_float *)(a6))->v)));
        t35 = (((int (*)(int))(FUN_8c27c48c))(((int)stk + 0)));
    }
    return t35;
}

int mwlRnaIsCopyEnd(int a4, int a5, int a6, int a7)
{
    int stk[11];
    register int t24;
    register int t1;
    register int t3;
    register int t12;
    register int t2;
    int t17;
    register int t18;

    t24 = 0x0;
    if (((((struct o5C_int *)(a4))->v)) == 0) {
    } else {
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x8);
        *(unsigned int *)(((int)stk + 4)) = ((((int)stk + 0) + 0x8) + 0x4);
        *(unsigned int *)((((((int)stk + 0) + 0x8) + 0x4) + 0x0)) = 0x1;
        *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x0)) = 0x1;
        t1 = 0x1;
        t3 = 0x0;
        for (;;) {
            if ((int)t3 >= (int)(unsigned char)(*(signed char *)((a4 + 0x3)))) {
                break;
            }
            t2 = (*(int *)((a4 + 0x38)));
            t1 = t2;
            t12 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o50_int *)((*(int *)((t2 + 0x0)))))->v))))(t1, t3, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            t1 = t12;
            if (t12 != 1) {
                *(unsigned int *)(((((int)stk + 0) + 0x8) + (t3 << 2))) = 0x0;
            }
            t3 = (t3 + 0x1);
        }
        t24 = 0x0;
        if (((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) != 0) && (t17 = *(int *)(((int)stk + 4)), t18 = *(int *)((t17 + 0x0)), t18 != 0)) {
            t24 = 0x1;
        }
        if (t24 == 1) {
            (((struct o5C_uint *)(a4))->v) = 0x0;
        }
    }
    return t24;
}

int FUN_8c22b378(int a4, int a5)
{
    register int t0;

    t0 = a4;
    if ((int)a4 >= (int)a5) {
        t0 = a5;
    }
    if (t0 != 1) {
        if (t0 != 2) {
            if (t0 != 4) {
                if (t0 != 8) {
                    if (t0 != 16) {
                        if (t0 != 32) {
                            if (t0 != 64) {
                                if (t0 != 0x80) {
                                    if (t0 != 0x100) {
                                        if (t0 != 0x200) {
                                            if (t0 != 0x400) {
                                                return 0x3;
                                            }
                                            return 0xA;
                                        }
                                        return 0x9;
                                    }
                                    return 0x8;
                                }
                                return 0x7;
                            }
                            return 0x6;
                        }
                        return 0x5;
                    }
                    return 0x4;
                }
                return 0x3;
            }
            return 0x2;
        }
        return 0x1;
    }
    return 0x0;
}

int FUN_8c22a2e0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t6;
    register int t7;

    t0 = kmtex_GetTextureLevel(a6, a6);
    if ((a7 & 1) != 0) {
        t6 = ((*(int *)(((t0 << 2) + 0x8C2A6434))) + 0xA);
        t7 = (*(int *)(((t0 << 2) + 0x8C2A633C)));
    } else {
        t6 = (*(int *)(((t0 << 2) + 0x8C2A6408)));
        t7 = (*(int *)(((t0 << 2) + 0x8C2A6320)));
    }
    kmiCopyFromFrameBuffer(a4, a5, t7);
    return kmiCopyFromFrameBuffer((a4 + t7), (a5 + 0x800), t6);
}

float njInitMatrix(int a4, int a5, int a6)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    float u32[16];

    (((struct o4_uint *)0x8C32FE8C)->v) = 0x1;
    *(unsigned int *)0x8C330A38 = a6;
    (((struct o0_uint *)0x8C32FDAC)->v) = a4;
    (((struct o0_uint *)0x8C32FE8C)->v) = a5;
    (((struct o4_uint *)0x8C32FDAC)->v) = a4;
    u0 = (((struct o20_float *)0x8C2AFE40)->v);
    u1 = (((struct o24_float *)0x8C2AFE40)->v);
    u2 = (((struct o28_float *)0x8C2AFE40)->v);
    u3 = (((struct o2C_float *)0x8C2AFE40)->v);
    u4 = (((struct o30_float *)0x8C2AFE40)->v);
    u5 = (((struct o34_float *)0x8C2AFE40)->v);
    u6 = (((struct o38_float *)0x8C2AFE40)->v);
    *(float *)((((a4 + 0x40) - 0x4) + 0x0)) = ((((struct o3C_float *)0x8C2AFE40)->v));
    *(float *)(((((a4 + 0x40) - 0x4) - 0x4) + 0x0)) = u6;
    *(float *)((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = u5;
    *(float *)(((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u4;
    *(float *)((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u3;
    *(float *)(((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u2;
    *(float *)((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u1;
    *(float *)(((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0;
    u0 = (((struct o0_float *)0x8C2AFE40)->v);
    u1 = (((struct o4_float *)0x8C2AFE40)->v);
    u2 = (((struct o8_float *)0x8C2AFE40)->v);
    u3 = (((struct oC_float *)0x8C2AFE40)->v);
    u4 = (((struct o10_float *)0x8C2AFE40)->v);
    u5 = (((struct o14_float *)0x8C2AFE40)->v);
    u6 = (((struct o18_float *)0x8C2AFE40)->v);
    *(float *)((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)0x8C2AFE40)->v));
    *(float *)(((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u6;
    *(float *)((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u5;
    *(float *)(((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u4;
    *(float *)((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u3;
    *(float *)(((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u2;
    *(float *)((((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u1;
    *(float *)(((((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0;
    *(float *)(((((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (-u0);
    (((struct o14_float *)((((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4)))->v) = (-u5);
    u1 = *(float *)(((((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0));
    u2 = (((struct o4_float *)((((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4)))->v);
    u3 = (((struct o4_float *)(((((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x4)))->v);
    u4 = (((struct o4_float *)((((((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x4) + 0x4)))->v);
    u5 = (((struct o4_float *)(((((((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u6 = (((struct o4_float *)((((((((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u7 = (((struct o4_float *)(((((((((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u8 = (((struct o4_float *)((((((((((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u9 = (((struct o4_float *)(((((((((((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u10 = (((struct o4_float *)((((((((((((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u11 = (((struct o4_float *)(((((((((((((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u12 = (((struct o4_float *)((((((((((((((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u13 = (((struct o4_float *)(((((((((((((((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u14 = (((struct o4_float *)((((((((((((((((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u15 = (((struct o4_float *)(((((((((((((((((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u16 = (((struct o4_float *)((((((((((((((((((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_st_ext((float (*)[4])u32);
    u32[0] = u1;
    u32[1] = u2;
    u32[2] = u3;
    u32[3] = u4;
    u32[4] = u5;
    u32[5] = u6;
    u32[6] = u7;
    u32[7] = u8;
    u32[8] = u9;
    u32[9] = u10;
    u32[10] = u11;
    u32[11] = u12;
    u32[12] = u13;
    u32[13] = u14;
    u32[14] = u15;
    u32[15] = u16;
    _builtin_ld_ext((float (*)[4])u32);
    return (-u0);
}

int njColorBlendingMode(int a4, int a5)
{
    register int t3;
    register int t1;

    t3 = a5;
    if ((unsigned int)a5 < (unsigned int)0xC) {
        switch ((a5 << 1)) {
            case 0:
            {
                t1 = 0x0;
            }
                break;
            case 2:
            {
                t1 = 0x1;
            }
                break;
            case 4:
            {
                t1 = 0x2;
            }
                break;
            case 6:
            {
                t1 = 0x3;
            }
                break;
            case 8:
            {
                t1 = 0x4;
            }
                break;
            case 10:
            {
                t1 = 0x5;
            }
                break;
            case 12:
            {
                t1 = 0x6;
            }
                break;
            case 14:
            {
                t1 = 0x7;
            }
                break;
            case 16:
            {
                t1 = 0x8;
            }
                break;
            case 18:
            {
                t1 = 0x9;
            }
                break;
            case 20:
            {
                t1 = 0xA;
            }
                break;
            default:
            {
                t1 = 0xB;
            }
                break;
        }
        t3 = t1;
    }
    if (a4 == 0) {
        *(unsigned int *)(((*(int *)0x8C3304AC) + 0x0)) = 0x40;
        *(unsigned int *)(((*(int *)0x8C3304AC) + 0x2C)) = t3;
    }
    if (a4 == 1) {
        *(unsigned int *)(((*(int *)0x8C3304AC) + 0x0)) = 0x80;
        *(unsigned int *)(((*(int *)0x8C3304AC) + 0x30)) = t3;
    }
    kmProcessVertexRenderState((*(int *)0x8C3304AC));
    return kmSetVertexRenderState((*(int *)0x8C3304AC));
}

int vmsfs_getvolume(int a4, int a5)
{
    int stk[3];
    register int t1;
    register int t3;
    register int t6;
    register int t11;
    register int t12;
    int t4;
    register int t5;
    register int t9;
    register int t10;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = (a4 * 0x148);
    *(unsigned int *)(((int)stk + 0)) = ((a4 * 0x148) + 0x8C3407F8);
    if ((*(signed char *)((((a4 * 0x148) + 0x8C3407F8) + 0x2))) != 0) {
        t1 = vmsio_isready(a4);
        if (t1 == 0) {
            vmsfs_unmount(a4);
            return 0xFFFFFF01;
        }
        t3 = vmsio_ismount(a4);
        if ((t3 != 0) && (t4 = *(int *)(((int)stk + 8)), t5 = *(signed char *)(((t4 + 0x8C3407F8) + 0x8)), t5 != 0)) {
            t6 = buIsFormat(a4);
            if ((int)t6 < 0) {
                return 0xFFFFFF03;
            }
            t11 = ((*(int *)(((*(int *)(((int)stk + 0))) + 0x20))) + 0x10);
            t12 = 0x0;
            for (;;) {
                if ((int)t12 >= (int)0x20) {
                    break;
                }
                t9 = (*(int *)(((int)stk + 4)));
                t12 = (t12 + 0x1);
                t9 = (t9 + 0x1);
                *(unsigned int *)(((int)stk + 4)) = t9;
                t10 = (*(signed char *)((t11 + 0x0)));
                t11 = (t11 + 0x1);
                *(unsigned char *)(((t9 - 0x1) + 0x0)) = t10;
                t9 = (t9 - 0x1);
            }
            return 0x0;
        }
        return 0xFFFFFF01;
    }
    return 0xFFFFFF01;
}

int FUN_8c04db68(int a4, int a5)
{
    int stk[10];
    register int t0;
    register int t23;
    register int t1;
    register int t3;
    register int t5;
    register int t8;

    t0 = FUN_8c0c2c54();
    t23 = 0x5;
    if ((unsigned int)0x5 > (unsigned int)t0) {
        t1 = _jtActionGet(0x89F);
        t23 = t1;
        if (t1 != 0) {
            t3 = *(int *)(((t1 + 0x6C) + (t0 << 2)));
            t23 = t3;
            if (t3 != 0) {
                t5 = *(int *)((a4 + 0x4));
                *(unsigned int *)((((int)stk + 20) + 0x0)) = (*(int *)((a4 + 0x0)));
                *(unsigned int *)((((int)stk + 20) + 0x4)) = t5;
                *(unsigned int *)((((int)stk + 20) + 0x8)) = (*(int *)((a4 + 0x8)));
                *(unsigned int *)(((int)stk + 32)) = a5;
                t8 = jtStageGetStageObjectID(0x69D, 0x79C);
                t23 = t8;
                if ((int)t8 >= 0) {
                    *(int *)((int)stk + 16) = 0x0;
                    *(int *)((int)stk + 12) = (((int)stk + 16) + 0x4);
                    *(int *)((int)stk + 8) = t8;
                    *(int *)((int)stk + 4) = 0xD0;
                    *(int *)((int)stk + 0) = 0x8C04E04C;
                    t23 = (_jtActionSetInit((*(int *)(((t1 + 0x6C) + (t0 << 2)))), 0x8C04E078, 0x8C04E194, 0x8C04DE68, 0x8C04E04C, 0xD0, t8, (((int)stk + 16) + 0x4), 0x0));
                }
            }
        }
    }
    return t23;
}

int FUN_8c056f18(int a4)
{
    int stk[3];
    register float t5;
    register int t21;

    if (((((struct o12C_int *)(a4))->v)) != 0) {
        *(float *)(((int)stk + 0)) = (((((struct o148_float *)(a4))->v)) - ((((struct oB8_float *)(a4))->v)));
        (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
        (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct o150_float *)(a4))->v)) - ((((struct oC0_float *)(a4))->v)));
        t5 = FUN_8c2769f8(((int)stk + 0), (a4 + 0x154));
        t21 = 0x0;
        if (0.0f > t5) {
            t21 = 0x0;
            if (((((struct oBC_float *)(a4))->v)) > ((((struct o104_float *)(a4))->v))) {
                t21 = 0x1;
            }
        }
    } else {
        t21 = (((((((struct oBC_float *)(a4))->v)) > ((((struct o104_float *)(a4))->v)))) ? 1 : 0);
    }
    return t21;
}

int FUN_8c05eabc(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    if (((int)t0 <= (int)0x7) && ((int)t0 >= (int)0x3)) {
        t1 = *(int *)((((t0 - 0x3) << 2) + 0x8C05EAE0));
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int FUN_8c093e3c(int a4, float f4)
{
    int stk[3];
    register int t1;
    int t3;
    register int t17;

    t1 = *(int *)((a4 + 0x18));
    (((struct o104_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
    if (((((((struct oA8_int *)(a4))->v)) & 0x2) == 0) && (t3 = (((struct oD0_int *)(t1))->v), (t3 & 0x2) == 0)) {
        t17 = (t3 & 0x2);
    } else {
        *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (((((struct oB8_float *)(((((struct oF4_int *)(t1))->v))))->v)) - ((((struct o6C_float *)(a4))->v)));
        (((struct o4_float *)(((int)stk + 0)))->v) = (((((struct oBC_float *)(((((struct oF4_int *)(t1))->v))))->v)) - ((((struct o70_float *)(a4))->v)));
        (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct oC0_float *)(((((struct oF4_int *)(t1))->v))))->v)) - ((((struct o74_float *)(a4))->v)));
        t17 = (EnemyLibCalcAngle((a4 + 0x78), ((int)stk + 0), (*(int *)((((((struct o7C_int *)(((((struct o15C_int *)(a4))->v))))->v)) + 0xC))), f4));
    }
    return t17;
}

int FUN_8c0be738(int a4, int a5)
{
    int stk[2];
    register int t1;
    register int t24;
    register int t3;
    register int t4;
    register int t7;
    register int t16;

    *(unsigned int *)(((int)stk + 0)) = 0x0;
    FUN_8c0be048(a4, ((int)stk + 0));
    t1 = *(short *)((a5 + 0x0));
    t24 = 0x0;
    if ((unsigned int)(unsigned short)t1 >= (unsigned int)0x80) {
    } else {
        t3 = *(int *)((((unsigned short)t1 << 2) + 0x8C1CE624));
        if (t3 == 2) {
            t4 = *(int *)(((int)stk + 0));
            t16 = (((((t4 << 1) + t4) << 2) << 2) + 0x8);
        } else {
            if (t3 == 0) {
                t16 = (0x8 + ((*(int *)(((int)stk + 0))) * 0x34));
            } else {
                t7 = *(int *)(((int)stk + 0));
                t16 = ((((((t7 << 2) << 1) - t7) << 2) << 1) + 0x8);
            }
        }
        t24 = syMalloc(t16);
        FUN_8c27a468(t24, a5, ((unsigned int)t16 >> 2));
        *(unsigned char *)((t24 + 0x0)) = (*(short *)((a5 + 0x0)));
        *(unsigned char *)((t24 + 0x1)) = (*(int *)(((int)stk + 0)));
    }
    return t24;
}

int FUN_8c0c7d74(int a4, int a5)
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

    if (a4 != 0) {
        t0 = a4;
        t1 = a5;
        t2 = a4;
        for (;;) {
            t4 = *(int *)((t2 + 0x4));
            if (t4 != 0) {
                *(unsigned int *)((t2 + 0x4)) = (t4 + a5);
                if ((unsigned short)(*(short *)((t2 + 0x0))) == 6) {
                    t4 = (*(int *)((t2 + 0x4)));
                    t1 = 0x0;
                    *(unsigned int *)((t4 + 0x0)) = ((*(int *)((t4 + 0x0))) + a5);
                    *(unsigned int *)((t4 + 0x4)) = ((*(int *)((t4 + 0x4))) + a5);
                    t0 = (*(int *)((t4 + 0x4)));
                    for (;;) {
                        t5 = (unsigned short)t1;
                        if ((unsigned int)(unsigned short)(*(short *)((t4 + 0xA))) <= (unsigned int)t5) {
                            break;
                        }
                        t1 = (t1 + 0x1);
                        *(unsigned int *)((t0 + 0x18)) = ((*(int *)((t0 + 0x18))) + a5);
                        t0 = (t0 + 0x24);
                    }
                }
            }
            t6 = *(int *)((t2 + 0x8));
            if (t6 != 0) {
                *(unsigned int *)((t2 + 0x8)) = (t6 + a5);
                t5 = (*(int *)((t2 + 0x8)));
                *(unsigned int *)((t5 + 0x0)) = ((*(int *)((t5 + 0x0))) + a5);
            }
            t6 = *(int *)((t2 + 0x3C));
            if (t6 != 0) {
                *(unsigned int *)((t2 + 0x3C)) = (t6 + a5);
                t1 = a5;
                t0 = (*(int *)((t2 + 0x3C)));
                t6 = ((int (*)(int, int))(FUN_8c0c7d74))(t0, t1);
            } else {
                t6 = t5;
                t7 = t4;
                t8 = t0;
                t9 = t1;
            }
            t5 = t6;
            t4 = t7;
            t0 = t8;
            t1 = t9;
            t5 = ((((struct o40_int *)(t2))->v));
            t3 = (t2 + 0x40);
            if (t5 != 0) {
                t5 = (t5 + a5);
                (((struct o40_uint *)(t2))->v) = t5;
                t3 = 0x40;
            }
            t2 = (t2 + 0x40);
            t2 = (*(int *)((t2 + 0x0)));
            if (t2 == 0) {
                break;
            }
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c0c8a30(int a4, int a5)
{
    int stk[4];
    register int t1;
    register int t2;
    register int t3;
    register float t10;

    t1 = (0x0 + a5);
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        *(float *)(((int)stk + 0)) = ((*(float *)(((a5 + t2) + 0x0))) - (*(float *)((a4 + 0x0))));
        (((struct o4_float *)(((int)stk + 0)))->v) = ((*(float *)((((a5 + 0x4) + t2) + 0x0))) - ((((struct o4_float *)(a4))->v)));
        (((struct o8_float *)(((int)stk + 0)))->v) = ((*(float *)((((a5 + 0x8) + t2) + 0x0))) - ((((struct o8_float *)(a4))->v)));
        t10 = FUN_8c104fbc(((int)stk + 0), (t1 + 0x48));
        if (0.0f > t10) {
            break;
        }
        t3 = (t3 + 0x1);
        t2 = (t2 + 0xC);
        t1 = (t1 + 0xC);
        if ((unsigned int)0x6 <= (unsigned int)t3) {
            return 0x1;
        }
    }
    return 0x0;
}

int FUN_8c0c9848(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = syMalloc(0x198);
    t1 = t0;
    t2 = 0x13;
    t3 = a4;
    for (;;) {
        t4 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        t2 = (t2 - 0x1);
        *(unsigned int *)((t1 + 0x0)) = t4;
        t4 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        *(unsigned int *)((t1 + 0x4)) = t4;
        t1 = (t1 + 0x8);
        if (t2 == 0) {
            break;
        }
    }
    *(unsigned int *)((t1 + 0x0)) = (*(int *)((t3 + 0x0)));
    FUN_8c0c9a44((t0 + 0x9C), t0);
    jtCalcPoint((t0 + 0x90), (t0 + 0x12C));
    t1 = *(int *)(((t0 + 0x12C) + 0x4));
    (((struct o138_uint *)(t0))->v) = ((((struct o12C_int *)(t0))->v));
    *(unsigned int *)(((t0 + 0x138) + 0x4)) = t1;
    *(unsigned int *)(((t0 + 0x138) + 0x8)) = (*(int *)(((t0 + 0x12C) + 0x8)));
    t1 = *(int *)(((t0 + 0x12C) + 0x4));
    (((struct o144_uint *)(t0))->v) = ((((struct o12C_int *)(t0))->v));
    *(unsigned int *)(((t0 + 0x144) + 0x4)) = t1;
    *(unsigned int *)(((t0 + 0x144) + 0x8)) = (*(int *)(((t0 + 0x12C) + 0x8)));
    FUN_8c0c9a78((t0 + 0x150));
    FUN_8c0c9a78((t0 + 0x174));
    return t0;
}

int FUN_8c0db188(int a4, int a5)
{
    int stk[11];
    register int t0;
    register int t23;
    register int t1;
    register int t3;
    register int t5;
    register int t8;

    t0 = FUN_8c0c2c54();
    t23 = 0x5;
    if ((unsigned int)0x5 > (unsigned int)t0) {
        t1 = _jtActionGet(0x8A0);
        t23 = t1;
        if (t1 != 0) {
            t3 = *(int *)(((t1 + 0x6C) + (t0 << 2)));
            t23 = t3;
            if (t3 != 0) {
                t5 = *(int *)((a4 + 0x4));
                *(unsigned int *)((((int)stk + 20) + 0x0)) = (*(int *)((a4 + 0x0)));
                *(unsigned int *)((((int)stk + 20) + 0x4)) = t5;
                *(unsigned int *)((((int)stk + 20) + 0x8)) = (*(int *)((a4 + 0x8)));
                *(unsigned int *)(((int)stk + 32)) = a5;
                t8 = jtStageGetStageObjectID(0x69D, 0x79C);
                t23 = t8;
                if ((int)t8 >= 0) {
                    *(int *)((int)stk + 16) = 0x0;
                    *(int *)((int)stk + 12) = (((int)stk + 16) + 0x4);
                    *(int *)((int)stk + 8) = t8;
                    *(int *)((int)stk + 4) = 0xD0;
                    *(int *)((int)stk + 0) = 0x8C0DC43C;
                    t23 = (_jtActionSetInit((*(int *)(((t1 + 0x6C) + (t0 << 2)))), 0x8C0DC468, 0x8C0DC51C, 0x8C0DC244, 0x8C0DC43C, 0xD0, t8, (((int)stk + 16) + 0x4), 0x0));
                }
            }
        }
    }
    return t23;
}

int FUN_8c0dfd90(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t4;
    register int t5;

    t0 = _jtActionGet(0x1A);
    t1 = t0;
    if ((int)0x3 <= (int)a6) {
        t1 = 0x6;
        if ((int)a6 <= (int)0x6) {
            t1 = 0x6;
            if (t0 == 0) {
            } else {
                t4 = (FUN_8c06dbb0());
                t5 = _jtActionSetInit(t0, 0x8C0DFEDC, 0x8C0DFF7C, 0x8C0DFE44, 0x8C0DFED0, 0xB8, t4, a6, 0x0);
                t0 = *(int *)((a4 + 0x4));
                (((struct o70_uint *)(t5))->v) = (*(int *)((a4 + 0x0)));
                *(unsigned int *)(((t5 + 0x70) + 0x4)) = t0;
                *(unsigned int *)(((t5 + 0x70) + 0x8)) = (*(int *)((a4 + 0x8)));
                t0 = *(int *)((a5 + 0x4));
                (((struct o7C_uint *)(t5))->v) = (*(int *)((a5 + 0x0)));
                *(unsigned int *)(((t5 + 0x7C) + 0x4)) = t0;
                *(unsigned int *)(((t5 + 0x7C) + 0x8)) = (*(int *)((a5 + 0x8)));
                (((struct oA8_uint *)(t5))->v) = (*(int *)((((a6 - 3) << 2) + 0x8C1D0D90)));
                t1 = 0xA8;
            }
        }
    }
    return t1;
}

void FUN_8c0ec91c(int a4)
{
    int stk[14];
    register int t0;
    register int t1;
    register int t3;

    t0 = (((struct o4C_int *)(a4))->v);
    t1 = (((struct o70_int *)(t0))->v);
    if (t1 == 0) {
    } else {
        t3 = *(int *)((t1 + 0x0));
        switch (t3) {
        case 0:
            *(unsigned int *)0x8C2CBA78 = (sdShotGetStat((*(int *)((((((struct o64_int *)(t0))->v)) + 0x0))), (((int)stk + 0) + 0x1C)));
            *(volatile int *)(((int)stk + 52));
            break;
        case 1:
            *(unsigned int *)0x8C2CBA78 = (sdMidiGetStat((*(int *)((((((struct o68_int *)(t0))->v)) + 0x0))), ((int)stk + 0)));
            *(volatile int *)(((int)stk + 24));
            break;
        case 2:
            FUN_8c29c522((*(int *)((((((struct o6C_int *)(t0))->v)) + 0x0))));
                    
            break;
        }
    }
}

int kmuiChkListType(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    t0 = *(int *)0x8C2AAD98;
    t1 = *(int *)((a4 + (a5 << 2)));
    if ((((t0 != 2) && (t0 != 3)) || (((t2 = *(int *)((t1 + 0x4)), t2 != 0) && (t2 != 2)) || (((t0 != 3) || ((t3 = *(int *)((t1 + 0x8)), t3 == 0) || ((t3 == 2) || (t3 == 4)))) && ((t0 != 2) || ((t4 = *(int *)((t1 + 0x8)), t4 == 0) || (t4 == 2)))))) && (((t0 != 1) || ((t5 = *(int *)((t1 + 0x4)), t5 != 0) || ((t6 = *(int *)((t1 + 0x8)), t6 == 0) || (t6 == 2)))) && ((t7 = *(int *)((t1 + 0x4)), t7 != 1) || ((t8 = *(int *)((t1 + 0x8)), t8 == 1) || (t8 == 3))))) {
        return 0x0;
    }
    *(unsigned int *)((a6 + 0x0)) = (a5 + 0x1);
    return 0x4;
}

int clear_file(int a4, int a5)
{
    int stk[13];
    register int t0;
    register int t21;
    register int t5;
    register int t7;
    register int t8;
    register int t6;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = FUN_8c29444e(a4, a5, (((int)stk + 0) + 0x8));
    t21 = 0xFFFFFF05;
    if ((int)t0 >= 0) {
        *(unsigned int *)(((int)stk + 4)) = (FUN_8c29496c(a4, t0));
        t5 = check_file_correct(a4, (*(int *)(((int)stk + 0))));
        if (t5 == 0) {
            t7 = 0x0;
            t8 = (*(int *)(((int)stk + 20)));
            for (;;) {
                if ((int)t7 >= (int)(*(int *)(((int)stk + 48)))) {
                    break;
                }
                t5 = (get_fat(a4, t8));
                t6 = (unsigned short)t5;
                t5 = (set_fat(a4, t8, 0xFFFC));
                t7 = (t7 + 0x1);
                t8 = t6;
            }
        }
        memset((*(int *)(((int)stk + 4))), 0x0, 0x20);
        FUN_8c294984(a4, t0);
        t21 = 0x0;
    }
    return t21;
}

int ADXB_Create(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = 0x0;
    for (;;) {
        if ((*(short *)((((t0 * 0xAC) + 0x8C346B70) + 0x0))) != 0) {
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x8) {
                break;
            }
            continue;
        }
        break;
    }
    t1 = 0x0;
    if (t0 != 8) {
        memset(((t0 * 0xAC) + 0x8C346B70), 0x0, 0xAC);
        *(unsigned short *)((((t0 * 0xAC) + 0x8C346B70) + 0x0)) = 0x1;
        t1 = ADXPD_Create();
        *(unsigned int *)((((t0 * 0xAC) + 0x8C346B70) + 0x8)) = t1;
        if (t1 == 0) {
            ADXB_Destroy(((t0 * 0xAC) + 0x8C346B70));
            t1 = 0x0;
        } else {
            *(unsigned int *)((((t0 * 0xAC) + 0x8C346B70) + 0x38)) = a4;
            *(unsigned int *)((((t0 * 0xAC) + 0x8C346B70) + 0x3C)) = a5;
            (((struct o40_uint *)(((t0 * 0xAC) + 0x8C346B70)))->v) = a6;
            (((struct o44_uint *)(((t0 * 0xAC) + 0x8C346B70)))->v) = a7;
            (((struct o88_uint *)(((t0 * 0xAC) + 0x8C346B70)))->v) = 0x8C2983E4;
            (((struct o8C_uint *)(((t0 * 0xAC) + 0x8C346B70)))->v) = ((t0 * 0xAC) + 0x8C346B70);
            (((struct o90_uint *)(((t0 * 0xAC) + 0x8C346B70)))->v) = 0x8C298402;
            (((struct o94_uint *)(((t0 * 0xAC) + 0x8C346B70)))->v) = ((t0 * 0xAC) + 0x8C346B70);
            t1 = ((t0 * 0xAC) + 0x8C346B70);
        }
    }
    return t1;
}

int FUN_8c01bf30(int a4)
{
    register int t0;

    (((struct o16C_uint *)(a4))->v) = 0x0;
    (((struct o170_uint *)(a4))->v) = 0x0;
    if (((((struct o85C_int *)(a4))->v)) != 0) {
        t0 = (((struct o174_int *)(a4))->v);
        if ((int)t0 > 0) {
            if (0.0f > ((((struct oDC_float *)(a4))->v))) {
                (((struct o1F8_uint *)(a4))->v) = t0;
                return 0x1F8;
            }
            (((struct o1F8_uint *)(a4))->v) = 0x0;
            return 0x1F8;
        }
        if (0.0f > ((((struct oDC_float *)(a4))->v))) {
            (((struct o1F8_uint *)(a4))->v) = 0x0;
            return 0x1F8;
        }
        (((struct o1F8_uint *)(a4))->v) = t0;
        return 0x1F8;
    }
    t0 = (((struct o174_int *)(a4))->v);
    if ((int)t0 > 0) {
        if (0.0f > ((((struct oDC_float *)(a4))->v))) {
            (((struct o1F8_uint *)(a4))->v) = 0x0;
            return 0x1F8;
        }
        (((struct o1F8_uint *)(a4))->v) = t0;
        return 0x1F8;
    }
    if (0.0f > ((((struct oDC_float *)(a4))->v))) {
        (((struct o1F8_uint *)(a4))->v) = t0;
        return 0x1F8;
    }
    (((struct o1F8_uint *)(a4))->v) = 0x0;
    return 0x1F8;
}

float FUN_8c01ccc4(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;

    u0 = FUN_8c0278cc((*(int *)((a4 + 0x18))));
    u1 = u0;
    if (u0 > 0.5f) {
        t0 = FUN_8c01a95c(a4);
        t1 = (((struct o88_int *)(a4))->v);
        u0 = (((struct o64_float *)(t1))->v);
        if (((((struct o128_int *)(a4))->v)) != 0) {
            t2 = (int)(u0 * (float)t0);
            if ((int)(int)(u0 * (float)t0) < 0) {
                t2 = 0x0;
            }
            t3 = t2;
        } else {
            t2 = (int)(u0 * (float)t0);
            if ((int)(int)(u0 * (float)t0) > 0) {
                t2 = 0x0;
            }
            t3 = t2;
        }
        t2 = t3;
        if ((int)t3 < 0) {
            t2 = (-t3);
        }
        if ((int)((((struct o60_int *)(t1))->v)) > (int)t2) {
            t2 = (((struct o5C_int *)(t1))->v);
            if ((int)t3 > (int)t2) {
                (((struct o168_uint *)(a4))->v) = (((((struct o168_int *)(a4))->v)) - t2);
            } else {
                if ((int)(-t2) > (int)t3) {
                    (((struct o168_uint *)(a4))->v) = (((((struct o168_int *)(a4))->v)) + t2);
                } else {
                    (((struct o168_uint *)(a4))->v) = (((((struct o168_int *)(a4))->v)) - t3);
                }
            }
        }
        u1 = (float)t0;
    }
    return u1;
}

int FUN_8c03c3f0(int a4, int a5, int a6, int a7, int a8)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;

    (((struct o8_uint *)0x8C2C5540)->v) = a5;
    (((struct o4_uint *)0x8C2C5540)->v) = a6;
    (((struct o0_uint *)0x8C2C5540)->v) = a7;
    FUN_8c06f82c();
    FUN_8c03c9e8();
    FUN_8c0de3ec(0x8C03C670);
    t2 = (((struct o8_int *)0x8C2C5540)->v);
    *(unsigned int *)0x8C2C7234 = 0x0;
    if (t2 != 0) {
        t3 = *(int *)((t2 + (a8 << 2)));
        if ((t3 != 0) && (t0 = *(int *)((t3 + 0x0)), t0 != 0)) {
            *(unsigned int *)0x8C2C7234 = t0;
        } else {
            t0 = 0x0;
            t3 = 0x0;
            for (;;) {
                t4 = *(int *)((t2 + t0));
                if ((t4 != 0) && (t1 = *(int *)((t4 + 0x0)), t1 != 0)) {
                    *(unsigned int *)0x8C2C7234 = t1;
                }
                t3 = (t3 + 0x1);
                t0 = (t0 + 0x4);
                if ((unsigned int)0x6 <= (unsigned int)t3) {
                    break;
                }
            }
        }
    }
    t0 = (((struct o0_int *)0x8C2C5540)->v);
    t1 = 0x8C2C5540;
    if (t0 != 0) {
        t1 = (FUN_8c0de3f8((*(int *)((t0 + (a8 << 2)))), a8));
    }
    return t1;
}

int FUN_8c03fe54(int a4)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;

    t0 = *(int *)(((njGetMatrix(a4, ((((struct o78_int *)(a4))->v)))) + 0x8));
    t1 = _jtActionDelete(a4, t0);
    u0 = (((struct o4_float *)((njGetMatrix(a4, ((((struct o78_int *)(a4))->v))))))->v);
    FUN_8c0be7d8(t1, (a4 + 0x59C), 0x0, u0);
    t1 = _jtActionDelete(a4, t0);
    u0 = (((struct o59C_float *)(a4))->v);
    u1 = u0;
    if (u0 > 2.14748365e+09f) {
        u1 = (u0 + -4.2949673e+09f);
    }
    FUN_8c0be358(((((struct o550_int *)(a4))->v)), ((((struct o57C_int *)(a4))->v)), 0x0, t1, (int)u1);
    (((struct o5B8_uint *)(a4))->v) = t0;
    (((struct o5BC_uint *)(a4))->v) = 0x0;
    return 0x5BC;
}

int FUN_8c056d20(int a4, int a5)
{
    int stk[10];
    register float t5;
    register int t10;
    register float t6;

    (((struct oC_float *)(((int)stk + 0)))->v) = ((*(float *)((a5 + 0x0))) - (FUN_8c27cc70(a4)));
    (((struct o10_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a5))->v));
    *(float *)(((int)stk + 20)) = (((((struct o8_float *)(a5))->v)) - (FUN_8c272f90(a4)));
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 28)) = 1.0f;
    (((struct o20_float *)(((int)stk + 0)))->v) = 0.0f;
    t5 = njDistanceL2PL((((int)stk + 0) + 0xC), (a5 + 0xC), ((int)stk + 0));
    t10 = 0x4000;
    if (t5 != 0.0f) {
    } else {
        t6 = FUN_8c0b2f50(a5, ((int)stk + 0));
        t10 = (jtArcTan((((((struct o4_float *)(((int)stk + 0)))->v)) - ((((struct o4_float *)(a5))->v))), t6));
    }
    return t10;
}

int FUN_8c0a9344(int a4)
{
    int stk[8];
    register int t0;
    register int t14;
    register int t3;
    register int t6;
    register float u8;
    register int t11;

    t0 = (((struct o6C_int *)(a4))->v);
    t14 = (t0 + 0x84);
    if (((((struct o84_float *)(t0))->v)) != 0.0f) {
        t3 = *(int *)(((t0 + 0x6C) + 0x4));
        *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x0)) = ((((struct o6C_int *)(t0))->v));
        *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x4)) = t3;
        *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x8)) = (*(int *)(((t0 + 0x6C) + 0x8)));
        t6 = *(int *)(((a4 + 0xA4) + 0x4));
        *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct oA4_int *)(a4))->v));
        *(unsigned int *)((((int)stk + 8) + 0x4)) = t6;
        *(unsigned int *)((((int)stk + 8) + 0x8)) = (*(int *)(((a4 + 0xA4) + 0x8)));
        u8 = (((struct o4_float *)(((int)stk + 8)))->v);
        (((struct o10_float *)(((int)stk + 8)))->v) = (((((struct o10_float *)(((int)stk + 8)))->v)) + 5.0f);
        (((struct o4_float *)(((int)stk + 8)))->v) = (u8 - 1.0f);
        *(int *)((int)stk + 4) = 0x3;
        t11 = (*(int *)((a4 + 0x4)));
        *(int *)((int)stk + 0) = t11;
        t14 = (FUN_8c0b6d34(((((struct o19C_int *)(a4))->v)), (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8), (a4 + 0x1A0), t11, 0x3));
    }
    return t14;
}

int FUN_8c0c6f20(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[19];
    register int t18;
    register int t11;
    register int t1;
    register int t2;
    register float u3;
    register float u4;
    register float u5;
    register int t10;
    register int t26;

    stk[9] = a8;
    stk[10] = a9;
    if (a7 != 0) {
        t18 = a7;
        if ((a7 != 1) && (a7 != 2)) {
            t11 = 0xFFFFFFFE;
            if ((unsigned int)(a7 - 2) > (unsigned int)0x0) {
                t1 = 0x0;
                t2 = 0x0;
                for (;;) {
                    u3 = (((struct o4_float *)(a6))->v);
                    u4 = *(float *)((((a6 + 0x14) + t1) + 0x0));
                    u5 = *(float *)((((a6 + 0x10) + t1) + 0x0));
                    *(volatile int *)(((((int)stk + 4) + 0x24) + 0x0));
                    t10 = FUN_8c0c65d8(a4, a5, (*(float *)((a6 + 0x0))), u3, (*(float *)((((a6 + 0x8) + t1) + 0x0))), (*(float *)((((a6 + 0xC) + t1) + 0x0))), u5, u4);
                    t2 = (t2 + 0x1);
                    t1 = (t1 + 0x8);
                    if ((unsigned int)(a7 - 2) <= (unsigned int)t2) {
                        break;
                    }
                }
                t11 = t10;
            }
            t18 = t11;
        }
        t26 = t18;
    }
    return t26;
}

int FUN_8c0e7d3c(int a4)
{
    int stk[2];
    register int t1;
    register int t47;
    register int t12;
    register int t31;
    int t13;
    int t22;

    t1 = (((struct oEC_int *)((_jtActionGet(0x232))))->v);
    t47 = t1;
    if (t1 != 0) {
        t12 = *(int *)((((((struct o158_int *)(a4))->v)) + 0x0));
        if ((t12 == 0) && (t13 = (((struct o14C_int *)(a4))->v), t13 != 0)) {
            t47 = sdShotStop((*(int *)((t13 + 0x0))));
            *(unsigned int *)0x8C2CBA78 = t47;
        } else {
            if ((t12 == 1) && (t22 = (((struct o150_int *)(a4))->v), t22 != 0)) {
                *(unsigned int *)0x8C2CBA78 = (sdMidiStop((*(int *)((t22 + 0x0)))));
                t47 = sdMidiContinue((*(int *)((((((struct o150_int *)(a4))->v)) + 0x0))));
                *(unsigned int *)0x8C2CBA78 = t47;
            } else {
                t47 = t12;
                if (t12 == 2) {
                    t31 = (((struct o154_int *)(a4))->v);
                    t47 = t31;
                    if (t31 != 0) {
                        ADXT_Stop((*(int *)((t31 + 0x0))));
                        t47 = (ADXT_Pause((*(int *)((((((struct o154_int *)(a4))->v)) + 0x0))), 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8)));
                    }
                }
            }
        }
    }
    return t47;
}

int mwlRnaAddRdPos(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t1;
    register int t2;
    register int t7;
    register int t9;
    register int t11;
    register int t14;
    register int t22;
    register int t23;
    register int t15;
    register int t16;

    mwRnaLockCs(((int)stk + 0));
    t1 = *(int *)((a4 + 0x38));
    t2 = *(int *)((a4 + 0x30));
    *(unsigned int *)(((int)stk + 4)) = t1;
    t7 = (int)((int)0x20 / (int)(*(int *)((a4 + 0x8))));
    t9 = (int)((int)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0x20)))))(t1, 0x0, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24))) / (int)((t7 << 2) << 1));
    *(unsigned int *)((a4 + 0x30)) = (t9 * ((t7 << 2) << 1));
    t11 = ((t9 * ((t7 << 2) << 1)) - t2);
    if ((int)((t9 * ((t7 << 2) << 1)) - t2) < 0) {
        t11 = (((t9 * ((t7 << 2) << 1)) - t2) + (*(int *)((a4 + 0x28))));
    }
    t14 = *(int *)((a4 + 0x34));
    t22 = (t14 - t11);
    t23 = t11;
    if ((int)(t14 - t11) < 0) {
        t15 = *(int *)((a4 + 0x2C));
        t16 = mwRnaGetTransSw(a4);
        if (t16 == 1) {
            *(unsigned int *)((a4 + 0x2C)) = (*(int *)((a4 + 0x30)));
            *(unsigned char *)((a4 + 0x4)) = 0x1;
        }
        t22 = 0x0;
        t23 = (t15 - t2);
    }
    *(unsigned int *)((a4 + 0x34)) = t22;
    (((struct o48_uint *)(a4))->v) = (((((struct o48_int *)(a4))->v)) + t23);
    return (mwRnaUnlockCs(((int)stk + 0)));
}

int mwlSbTrnsEx(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = sdMemBlkSetPrm((*(int *)((((a5 << 2) + (a4 + 0x28)) + 0x0))), a7, 0x20, 0x0, 0x0);
    if (t0 != 0) {
        return (mwRnaErrCallFunc(t0, 0x0, 0x0, 0x0, 0x8C2A5EEC));
    }
    t0 = *(int *)((a4 + 0x10));
    t1 = (a6 * t0);
    if ((int)(a6 * t0) < 0) {
        t1 = ((a6 * t0) + 0x7);
    }
    t0 = sdMemBlkTransfer((*(int *)((((a4 + 0x28) + (a5 << 2)) + 0x0))), ((*(int *)((((a4 + 0x38) + (a5 << 2)) + 0x0))) + (((t1 >> 1) >> 1) >> 1)));
    t1 = t0;
    if (t0 != 0) {
        t1 = (mwRnaErrCallFunc(t0, 0x0, 0x0, 0x0, 0x8C2A5F1C));
    }
    return t1;
}

int FUN_8c22a0f2(int a4)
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

    t0 = *(int *)((a4 + 0x10));
    t1 = *(int *)((a4 + 0xC));
    t2 = (t1 * t0);
    if (((*(int *)((a4 + 0x18))) & 0x1) != 0) {
        t3 = ((unsigned int)t0 >> 1);
        if ((unsigned int)((unsigned int)t1 >> 1) < (unsigned int)((unsigned int)t0 >> 1)) {
            t3 = ((unsigned int)t1 >> 1);
        }
        t4 = (t1 * t0);
        t5 = ((unsigned int)t1 >> 1);
        t6 = ((unsigned int)t0 >> 1);
        if ((unsigned int)t3 > (unsigned int)0x1) {
            t7 = t3;
            t3 = (t1 * t0);
            t8 = ((unsigned int)t1 >> 1);
            t1 = ((unsigned int)t0 >> 1);
            for (;;) {
                t0 = (t8 * t1);
                t8 = ((unsigned int)t8 >> 1);
                t1 = ((unsigned int)t1 >> 1);
                t7 = ((unsigned int)t7 >> 1);
                t3 = (t3 + t0);
                if ((unsigned int)t7 <= (unsigned int)0x1) {
                    break;
                }
            }
            t4 = t3;
            t5 = t8;
            t6 = t1;
        }
        t0 = (t4 + (t5 * t6));
        if (t5 == t6) {
            t0 = (t4 + 0x1);
        }
        t1 = (t0 + 0xB);
        if ((*(int *)((a4 + 0x8))) == 0x28000000) {
            t1 = (t0 + 0x2B);
        }
        t2 = t1;
    }
    t0 = t2;
    if ((*(int *)((a4 + 0x8))) == 0x28000000) {
        t1 = 0x1;
        if (t2 == 1) {
        } else {
            t1 = ((unsigned int)t2 >> 1);
        }
        t0 = t1;
    }
    return t0;
}

int kmLoadVQCodebook(int a4, int a5)
{
    register int t0;
    register int t1;

    if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
        t0 = *(int *)((a4 + 0xC));
        t1 = kmtex_GetTextureLevel(t0, t0);
        t0 = 0x8C2A6320;
        if (((*(int *)((a4 + 0x18))) & 1) != 0) {
            t0 = 0x8C2A633C;
        }
        kmiCopyToFrameBuffer((*(int *)((a4 + 0x1C))), a5, (*(int *)(((t1 << 2) + t0))));
        t0 = 0x0;
    } else {
        t1 = 0x4;
        if (((*(int *)((a4 + 0x18))) & 8) != 0) {
            kmiCopyToFrameBuffer((*(int *)((a4 + 0x1C))), a5, 0x800);
            t1 = 0x0;
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c2315d6(void)
{
    int stk[3];
    register int t0;
    register int t2;
    register int t31;
    register int t8;
    register float u9;
    register float u14;
    register int t17;
    register int t18;
    register int t26;
    register int t19;

    t0 = (((struct o10_int *)0x8C33067C)->v);
    t31 = (((struct o0_int *)0x8C33067C)->v);
    t2 = *(int *)(((t0 << 2) + t31));
    if (t2 != 0) {
        t8 = *(int *)(((t0 << 2) + ((((struct o4_int *)0x8C33067C)->v))));
        u9 = (((struct o8_float *)0x8C33067C)->v);
        u14 = u9;
        if (u9 > ((((struct o0_float *)0x8C231730)->v))) {
            u14 = (u9 + ((((struct o4_float *)0x8C231730)->v)));
        }
        t17 = 0x0;
        t18 = t8;
        for (;;) {
            if ((unsigned int)(t18 - t17) <= (unsigned int)0x1) {
                break;
            }
            t19 = t17;
            t19 = (t19 + t18);
            t19 = ((unsigned int)t19 >> 1);
            if ((unsigned int)(int)u14 >= (unsigned int)((*(int *)(((((t19 << 2) << 2) + t2) + 0x0))))) {
                t17 = t19;
            } else {
                t18 = t19;
            }
        }
        t26 = ((int (*)(int, int, int, int, float))((*(int *)0x8C3309BC)))(t2, t17, t8, ((int)stk + 0), u9);
        t31 = (FUN_8c27a748(0x8C32FE4C, (*(float *)((((int)stk + 0) + 0x0))), ((((struct o4_float *)(((int)stk + 0)))->v)), ((((struct o8_float *)(((int)stk + 0)))->v))));
    }
    (((struct o10_uint *)0x8C33067C)->v) = (((((struct o10_int *)0x8C33067C)->v)) + 0x1);
    return t31;
}

float FUN_8c24c8e4(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t1;
    register int t2;
    register int t4;
    register float u7;
    register int t9;
    register float u12;
    register float u16;
    register float u18;

    { struct mv2 { int w[2]; }; *(struct mv2 *)(((int)stk + 0)) = *(struct mv2 *)(0x8C2A6670); }
    t1 = (int)((unsigned int)(a5 + 0x1) % (unsigned int)a6);
    t2 = *(int *)(((((a5 << 2) << 1) + a4) + 0x0));
    t4 = *(int *)(((a4 + ((t1 << 2) << 1)) + 0x0));
    u7 = (float)(t4 - t2);
    if (0.0f > (float)(t4 - t2)) {
        u7 = ((float)(t4 - t2) + 4.2949673e+09f);
    }
    (((struct o4_float *)(((int)stk + 0)))->v) = u7;
    t9 = *(int *)(((((a5 << 2) << 1) + a4) + 0x0));
    u12 = (float)t9;
    if ((int)t9 < 0) {
        u12 = ((float)t9 + 4.2949673e+09f);
    }
    u16 = *(float *)0x8C330660;
    u18 = *(float *)((((int)stk + 0) + (((((int)((*(int *)(((a4 + ((t1 << 2) << 1)) + 0x0))) - t9) > 0)) ? 1 : 0) << 2)));
    *(unsigned int *)((a7 + 0x0)) = (*(int *)(((((a5 << 2) << 1) + a4) + 0x4)));
    *(unsigned int *)((a7 + 0x4)) = (*(int *)(((a4 + ((t1 << 2) << 1)) + 0x4)));
    return ((u16 - u12) / u18);
}

int FUN_8c27a498(int a4, int a5)
{
    int stk[1];
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u15;
    register float u16;
    register float u17;
    register float u19;
    register float u20;

    u3 = (((struct o4_float *)(((a5 + 0x4) + 0x4)))->v);
    u4 = (((struct o4_float *)((((a5 + 0x4) + 0x4) + 0x4)))->v);
    u5 = (((struct o4_float *)(((((a5 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u6 = (((((struct o4_float *)((a5 + 0x4)))->v)) * u5);
    u7 = ((*(float *)((a5 + 0x0))) * u3);
    u8 = (((((struct o4_float *)(a5))->v)) * u4);
    *(float *)(((((int)stk + 0) - 0x4) + 0x0)) = 1.0f;
    u9 = (((u6 + u7) + u8) * (1.0f + 1.0f));
    u10 = (1.0f + 1.0f);
    u10 = -u10;
    u11 = (((u6 + u7) + u8) * (1.0f + 1.0f));
    *(float *)((((((int)stk + 0) - 0x4) - 0x4) + 0x0)) = (u5 * u9);
    u12 = (((u6 + u7) + u8) * (1.0f + 1.0f));
    *(float *)(((((((int)stk + 0) - 0x4) - 0x4) - 0x4) + 0x0)) = (u4 * u11);
    *(float *)((((((((int)stk + 0) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u3 * u12);
    *(float *)(((((((((int)stk + 0) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    u13 = (u5 * u5);
    *(float *)((((((((((int)stk + 0) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (((u13 * u10)) + 1.0f);
    u15 = (u4 * u5);
    *(float *)(((((((((((int)stk + 0) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u15 * u10);
    u16 = (u3 * u5);
    *(float *)((((((((((((int)stk + 0) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u16 * u10);
    *(float *)(((((((((((((int)stk + 0) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((((((((((int)stk + 0) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u15 * u10);
    u17 = (u4 * u4);
    *(float *)(((((((((((((((int)stk + 0) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (((u17 * u10)) + 1.0f);
    u19 = (u4 * u3);
    *(float *)((((((((((((((((int)stk + 0) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u19 * u10);
    *(float *)(((((((((((((((((int)stk + 0) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((((((((((((((int)stk + 0) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u16 * u10);
    *(float *)(((((((((((((((((((int)stk + 0) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u19 * u10);
    u20 = (u3 * u3);
    *(float *)((((((((((((((((((((int)stk + 0) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (((u20 * u10)) + 1.0f);
    return (njMultiMatrix(a4, ((((((((((((((((((int)stk + 0) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4)));
}

int vmsfs_read_disk_image(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x30)) = 0x1;
    t0 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x4));
    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x34)) = (*(int *)((((((t0 << 2) + t0) << 2) << 2) + 0x8C2AF490)));
    t0 = a5;
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x0))) + 0x1)) {
            return 0x0;
        }
        t2 = vmsfs_read_retry(a4, t1, t0);
        if ((int)t2 < 0) {
            break;
        }
        t1 = (t1 + 0x1);
        t0 = (t0 + 0x200);
    }
    return t2;
}

int FUN_8c29dbe4(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t2;
    register int t6;
    register int t9;
    register int t16;

    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C2A8EC0;
        FUN_8c29e4d4(a4, a5, a6, a7, 0x8C2A8EC0);
        t16 = 0x0;
    } else {
        FUN_8c297550(((int)stk + 4));
        t2 = FUN_8c29dbbc();
        if (t2 == 0) {
            *(int *)((int)stk + 0) = 0x8C2A8EEC;
            FUN_8c29e4d4(0x0, 0x0, 0x0, 0x0, 0x8C2A8EEC);
        } else {
            *(unsigned int *)((t2 + 0x8)) = a4;
            *(unsigned char *)((t2 + 0x1)) = 0x0;
            t6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((a4 + 0x0))) + 0x24)))))(a4, 0x0, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
            *(unsigned int *)((t2 + 0x18)) = t6;
            *(unsigned int *)((t2 + 0x14)) = ((int)((int)((t6 << 2) << 1) / (int)0xA));
            t9 = (t2 + 0x34);
            for (;;) {
                if ((unsigned int)t9 >= (unsigned int)((t2 + 0x34) + 0x2C0)) {
                    break;
                }
                *(unsigned int *)((t9 + 0x24)) = 0x0;
                t9 = (t9 + 0x2C);
            }
            *(unsigned char *)((t2 + 0x0)) = 0x1;
        }
        FUN_8c297568(((int)stk + 4));
        t16 = t2;
    }
    return t16;
}

int sdHostCmd2ndBufInit(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)0x8C2AFD50;
    t1 = 0xD000001;
    t2 = a6;
    if (t0 != 0) {
        *(unsigned int *)((t0 + 0x10)) = a4;
        *(unsigned int *)(((*(int *)0x8C2AFD50) + 0x14)) = a5;
        *(unsigned int *)(((*(int *)0x8C2AFD50) + 0x18)) = 0x0;
        *(unsigned int *)(((*(int *)0x8C2AFD50) + 0x20)) = 0x0;
        *(unsigned int *)(((*(int *)0x8C2AFD50) + 0x1C)) = 0x0;
        *(unsigned int *)(((*(int *)0x8C2AFD50) + 0x24)) = 0x0;
        *(unsigned int *)0x8C35A228 = a4;
        memset(a4, 0x0, (((a5 << 2) << 2) << 1));
        if ((unsigned int)0x0 < (unsigned int)a5) {
            t0 = 0x0;
            t3 = 0x0;
            for (;;) {
                { struct mv8 { int w[8]; }; *(struct mv8 *)(((*(int *)(((*(int *)0x8C2AFD50) + 0x10))) + t0)) = *(struct mv8 *)(0x8C2AFD58); }
                t3 = (t3 + 0x1);
                t0 = (t0 + 0x20);
                if ((unsigned int)t3 >= (unsigned int)a5) {
                    break;
                }
            }
        }
        t1 = 0x0;
        t2 = 0x8C2AFD58;
    }
    if (t1 != 0) {
        sdSysErrTrap(0x8C29F50C, t1, t2);
    }
    return t1;
}

int FUN_8c29ae54(void)
{
    register int t21;

    if (((((struct o8_int *)0x8C2AFCD8)->v)) == 0) {
        FUN_8c2994dc();
        ADXCRS_Lock();
        FUN_8c220f0e();
        FUN_8c21def2();
        SJMEM_Init();
        FUN_8c299c58();
        FUN_8c29b9dc();
        FUN_8c29b25c();
        ADXF_Init();
        thunk_mwRnaInit();
        mwRnaEntryErrFunc(0x8C29AE3A, 0x0);
        memset(0x8C2AF7F8, 0x0, 0x4E0);
        FUN_8c29e57c();
        if (((((struct o4_int *)0x8C2AFCD8)->v)) == 1) {
            (((struct o0_uint *)0x8C2AFCD8)->v) = (syChainAddHandler(0x900, 0x8C29C82C, 0x70, 0x0));
        }
        t21 = (ADXCRS_Unlock());
    }
    (((struct o8_uint *)0x8C2AFCD8)->v) = (((((struct o8_int *)0x8C2AFCD8)->v)) + 0x1);
    return t21;
}

float FUN_8c01a610(int a4)
{
    register float u10;

    (((struct o1B0_float *)(a4))->v) = ((((struct o1AC_float *)(a4))->v));
    (((struct o194_uint *)(a4))->v) = ((((struct o190_int *)(a4))->v));
    (((struct o1B4_float *)(a4))->v) = ((((struct o1AC_float *)(a4))->v));
    (((struct o198_uint *)(a4))->v) = ((((struct o190_int *)(a4))->v));
    (((struct o1B8_float *)(a4))->v) = ((((struct o1AC_float *)(a4))->v));
    (((struct o19C_uint *)(a4))->v) = ((((struct o190_int *)(a4))->v));
    (((struct o1BC_float *)(a4))->v) = ((((struct o1AC_float *)(a4))->v));
    (((struct o1A0_uint *)(a4))->v) = ((((struct o190_int *)(a4))->v));
    (((struct o1C0_float *)(a4))->v) = ((((struct o1AC_float *)(a4))->v));
    (((struct o1A4_uint *)(a4))->v) = ((((struct o190_int *)(a4))->v));
    u10 = (((struct o1AC_float *)(a4))->v);
    (((struct o1C4_float *)(a4))->v) = u10;
    (((struct o1A8_uint *)(a4))->v) = ((((struct o190_int *)(a4))->v));
    return u10;
}

int FUN_8c03919c(int a4, int a5)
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
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;

    t0 = _jtActionGet(0x8A9);
    t1 = t0;
    if (t0 != 0) {
        t2 = (((struct o6EC_int *)(a4))->v);
        t3 = 0x6EC;
        if (t2 != 0) {
            t4 = *(int *)((t2 + (a5 << 2)));
            if (t4 != 0) {
                t5 = (a5 << 2);
                t6 = t2;
                t2 = t4;
                for (;;) {
                    t4 = *(int *)((t2 + 0x0));
                    if (t4 == 0) {
                        break;
                    }
                    t5 = (*(int *)((t4 + 0x24)));
                    t7 = t6;
                    if (t5 == 0) {
                        t5 = (*(int *)((t4 + 0x0)));
                        if ((int)t5 >= 0) {
                            t6 = 0x0;
                            t5 = 0x8C10B820;
                            t5 = (*(int *)((t5 + 0x0)));
                            t8 = t6;
                            t9 = t6;
                            t10 = t6;
                            t11 = t6;
                            t12 = t6;
                            t13 = t6;
                            t14 = t6;
                            t15 = t6;
                            t5 = 0x8C10B818;
                            t6 = 0x8C10B814;
                            t16 = *(int *)((t5 + 0x0));
                            t5 = 0x8C091268;
                            t5 = (SetObjCarStop(t0, (*(int *)((t6 + 0x0))), t16, (*(int *)0x8C10B81C), t15, t14, t13, t12, t11, t10, t9, t8));
                            *(unsigned int *)((t4 + 0x24)) = t5;
                        } else {
                            t4 = t6;
                        }
                        t7 = t4;
                    }
                    t2 = (t2 + 0x4);
                    t6 = t7;
                }
                t0 = t5;
            } else {
                t0 = (a5 << 2);
            }
            t3 = t0;
        }
        t1 = t3;
    }
    return t1;
}

int FUN_8c040a30(int a4)
{
    register int t0;
    register float u0;
    register float u1;
    register float u2;

    u0 = (((struct oDC_float *)(a4))->v);
    u1 = ((u0 * 1.20000005f) / 0.555555582f);
    if (0.555555582f > u0) {
        u1 = 1.20000005f;
    }
    t0 = _jtActionDelete(a4, 0x5C);
    u0 = (((struct o59C_float *)(a4))->v);
    u2 = u0;
    if (u0 > 2.14748365e+09f) {
        u2 = (u0 + -4.2949673e+09f);
    }
    FUN_8c0be358(((((struct o550_int *)(a4))->v)), ((((struct o57C_int *)(a4))->v)), 0x0, t0, (int)u2);
    t0 = _jtActionDelete(a4, 0x5C);
    FUN_8c0be7d8(t0, (a4 + 0x59C), 0x0, u1);
    (((struct o5B8_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o5BC_uint *)(a4))->v) = 0x0;
    return 0x5BC;
}

float FUN_8c0a861c(int a4, float f4)
{
    register int t0;
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    t0 = (((struct o84_short *)(a4))->v);
    u0 = (((struct o88_float *)(a4))->v);
    u1 = *(float *)((((((((short)t0 << 1) + (short)t0) << 2) << 1) + (((((struct o10C_int *)(a4))->v)) + 0xC)) + 0x0));
    u2 = u0;
    if (!(f4 > u0)) {
        u0 = (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v);
        u3 = u0;
        if (u0 > u1) {
            (((struct o8C_uint *)(a4))->v) = (((((struct o8C_int *)(a4))->v)) - 1);
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct o84_float *)(t0))->v) = (((((struct o84_float *)(t0))->v)) - ((((struct o4_float *)(((((struct o7C_int *)(a4))->v))))->v)));
            t0 = (((struct o6C_int *)(a4))->v);
            u0 = (((struct o84_float *)(t0))->v);
            if (u1 > u0) {
                (((struct o84_float *)(t0))->v) = u1;
            }
            u3 = u0;
        }
        u2 = u3;
    }
    t0 = (((struct o6C_int *)(a4))->v);
    u0 = (((struct o84_float *)(t0))->v);
    u3 = u2;
    if (u1 > u0) {
        (((struct o84_float *)(t0))->v) = (u0 + (*(float *)((((((struct o7C_int *)(a4))->v)) + 0x0))));
        t0 = (((struct o6C_int *)(a4))->v);
        u0 = (((struct o84_float *)(t0))->v);
        if (u0 > u1) {
            (((struct o84_float *)(t0))->v) = u1;
        }
        u3 = u0;
    }
    return u3;
}
