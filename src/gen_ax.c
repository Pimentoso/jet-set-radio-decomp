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
float pad_analog_amount(int);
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
int player_clip_motion(int, int);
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
int game_memset(int, int, int);
int mwRnaEntryErrFunc(int, int);
int mwRnaErrCallFunc(int, int, int, int, int);
int mwRnaGetTransSw(int);
int mwRnaInit(void);
int thunk_mwRnaInit(void);
int mwRnaLockCs(int);
int mwRnaUnlockCs(int);
float njDistanceL2PL(int, int, int);
int player_action_record(int, int);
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
int player_anim_single(int a4);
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

    u0 = pad_analog_amount((*(int *)((a4 + 0x18))));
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

int player_anim_single(int a4)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;

    t0 = *(int *)(((player_action_record(a4, ((((struct o78_int *)(a4))->v)))) + 0x8));
    t1 = player_clip_motion(a4, t0);
    u0 = (((struct o4_float *)((player_action_record(a4, ((((struct o78_int *)(a4))->v))))))->v);
    FUN_8c0be7d8(t1, (a4 + 0x59C), 0x0, u0);
    t1 = player_clip_motion(a4, t0);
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
    t0 = player_clip_motion(a4, 0x5C);
    u0 = (((struct o59C_float *)(a4))->v);
    u2 = u0;
    if (u0 > 2.14748365e+09f) {
        u2 = (u0 + -4.2949673e+09f);
    }
    FUN_8c0be358(((((struct o550_int *)(a4))->v)), ((((struct o57C_int *)(a4))->v)), 0x0, t0, (int)u2);
    t0 = player_clip_motion(a4, 0x5C);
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
