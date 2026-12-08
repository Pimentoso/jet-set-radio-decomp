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
        game_memset(((t0 * 0xAC) + 0x8C346B70), 0x0, 0xAC);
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
        game_memset(a4, 0x0, (((a5 << 2) << 2) << 1));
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
        game_memset(0x8C2AF7F8, 0x0, 0x4E0);
        FUN_8c29e57c();
        if (((((struct o4_int *)0x8C2AFCD8)->v)) == 1) {
            (((struct o0_uint *)0x8C2AFCD8)->v) = (syChainAddHandler(0x900, 0x8C29C82C, 0x70, 0x0));
        }
        t21 = (ADXCRS_Unlock());
    }
    (((struct o8_uint *)0x8C2AFCD8)->v) = (((((struct o8_int *)0x8C2AFCD8)->v)) + 0x1);
    return t21;
}


