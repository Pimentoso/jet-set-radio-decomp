/* Straight-line functions with calls and guards (batch gen_aa): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o104_uchar { char p[0x104]; unsigned char v; };
struct o118_float { char p[0x118]; float v; };
struct o11C_int { char p[0x11C]; int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o12C_uint { char p[0x12C]; unsigned int v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o134_uint { char p[0x134]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1E0_int { char p[0x1E0]; int v; };
struct o1E0_uint { char p[0x1E0]; unsigned int v; };
struct o2_short { char p[0x2]; short v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o208_int { char p[0x208]; int v; };
struct o224_int { char p[0x224]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o278_int { char p[0x278]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o2A8_uint { char p[0x2A8]; unsigned int v; };
struct o2AC_int { char p[0x2AC]; int v; };
struct o2AC_uint { char p[0x2AC]; unsigned int v; };
struct o2B0_int { char p[0x2B0]; int v; };
struct o2B0_uint { char p[0x2B0]; unsigned int v; };
struct o2DC_uint { char p[0x2DC]; unsigned int v; };
struct o2E0_uint { char p[0x2E0]; unsigned int v; };
struct o2E4_uint { char p[0x2E4]; unsigned int v; };
struct o30C_uint { char p[0x30C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o6_short { char p[0x6]; short v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_short { char p[0x8]; short v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_float { char p[0x98]; float v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
int ADXSTM_GetCurOfst(int, int);
int ADXT_Stop(int, int, int, int);
int FUN_8c01abe0(int);
int FUN_8c01aee4(int, int);
int FUN_8c02d5bc(int);
int FUN_8c02f7d8(int);
int FUN_8c031374(int);
int FUN_8c0314f8(int);
int FUN_8c0315b8(int);
int FUN_8c031710(int);
int FUN_8c039658(int);
int FUN_8c03975c(int);
int FUN_8c03980c(int);
int FUN_8c039908(int);
int FUN_8c039c48(int);
int FUN_8c03de40(int, int, int, int, int);
int FUN_8c0422d4(void);
int FUN_8c0422f8(void);
int FUN_8c042328(void);
int FUN_8c053a5c(int, int, int, float, float, float, float, float, float, float, float);
int FUN_8c0544b4(int, int, float, float, float, float, float, float, float, float);
int FUN_8c05a0ec(int);
int FUN_8c05a164(int, int);
int FUN_8c05d5c8(int, int);
int FUN_8c05df58(int);
int FUN_8c05e080(int);
int FUN_8c06fba4(int, int);
int FUN_8c06fbf4(int);
int FUN_8c084104(int);
int FUN_8c0a92b4(int);
int FUN_8c0a93e8(int);
int FUN_8c0b1324(int, int, int);
extern int FUN_8c0b3fb4();
int FUN_8c0b408c(int);
int FUN_8c0b6fec(int, int);
int FUN_8c0b7334(int, int, int);
int FUN_8c0b73c4(int, int, int);
int FUN_8c0b8488(int, int, int, int);
int FUN_8c0c2c60(void);
int FUN_8c0c5114(int, int, int, int, int, int, int, int, int);
int FUN_8c0c54c0(int);
int FUN_8c0c85e8(void);
int FUN_8c0c86f0(void);
int FUN_8c0c883c(void);
int FUN_8c0ca0d8(int, int);
int FUN_8c0cd3c4(int, int);
int FUN_8c0d8efc(int);
int FUN_8c0da0ac(void);
int FUN_8c0de40c(void);
int FUN_8c0ea1ac(void);
int FUN_8c0f1d14(int);
float FUN_8c104fbc(int, int);
int FUN_8c229c68(int, int, int, int);
int FUN_8c233068(int, int);
int FUN_8c278644(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c27b0d8(int, int, int, int);
int FUN_8c27b378(int, int, int, int);
int FUN_8c280de0(void);
int FUN_8c287728(int, int, int);
int FUN_8c287750(void);
int FUN_8c29435a(int);
int FUN_8c297550(int);
int FUN_8c297568(int);
int FUN_8c29bf0c(int);
int FUN_8c29c1be(int, int, int, int, int, int, int, int, int);
int FUN_8c29dde0(int);
int FUN_8c29e4d4(int, int, int, int, int);
extern float _builtin_fipr(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
extern void _builtin_st_ext(float (*)[4]);
float _in_modfs(int, float);
int _jtActionGet(int);
int _jtActionGetFreeID(int, int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int _jtSndActSeSet(int, int, int, int, int, int);
int adxf_CloseSjStm(int);
int buFbrKillFiber(int, int);
int check_fat_xross(int, int);
int jtCalcPoint(int, int);
int jtStageGetStageObjectID(int, int);
int kmFlipFrameBuffer(void);
int kmProcessVertexRenderState(int);
int kmRenderTexture(int);
int kmSetPixelClipping(int, int, int, int);
int kmSetVertexRenderState(int);
int kmiDefaultInterruptHandler(int);
int kmiInitializeDMA(void);
int kmiTXalloc(int, int);
int kmiVQalloc(int);
int kmiWriteRegister(int, int);
int memcpy(int, int, int);
int memset(int, int, int);
int mwRnaErrCallFunc(int, int, int, int, int);
int mwRnaLockCs(int);
int mwRnaUnlockCs(int);
int mwlRnaIsCopyEnd(int, int, int, int);
int mwlSbGetDrctLvl(int);
int mwlSbGetFx(int, int, int);
int mwlSbGetPitch(int, int, int);
int njColorBlendingMode(void);
int njControl3D(int);
int njSubVector(int, int);
int njUnitVector(int);
int sdHostCmdSet(int);
int sdMemBlkGetStat(int, int);
int sdMemBlkServer(void);
int sdShotResetPrmWrk(int);
int sdShotSetVol(int, int, int);
int sdSysErrTrap(int, int);
int search_fat(int, int, int, int);
int set_fat(int, int, int);
int syG2Write(int, int, int, int, int, int);
int syMmuDeleteEntry(int);
int syTmrGetCount(void);
int vmsfs_c_getstate(int);
int vmsfs_c_setfunc(int, int);
int vmsfs_c_setparam(int, int, int, int, int, int, int);
int _rsft(int a4, int a5);
int FUN_8c065eb8(int a4);
int FUN_8c09b05c(int a4, int a5);
int FUN_8c0b1f1c(int a4, int a5, int a6, int a7);
int FUN_8c0b736c(int a4, int a5, int a6);
int FUN_8c0c50c0(int a4, int a5, int a6, int a7);
int FUN_8c0d5e10(int a4);
int FUN_8c0cee98(int a4, int a5);
int FUN_8c0cfd50(int a4, int a5);
int FUN_8c0ee2f8(int a4, int a5);
int FUN_8c0f2354(int a4);
int mwSbGetBitPerSmpl(int a4);
int mwSbGetTrnsStat(int a4, int a5);
int FUN_8c2774b0(void);
int NeonuLoadTexture(int a4);
int syG2DmaIsBusy(int a4, int a5);
void syChainMasterHandlerPVR_V(int a4, int a5, int a6, int a7);
int buWriteFile(int a4, int a5, int a6);
int vmsfs_resetwork(int a4);
int cmp_fname(int a4, int a5);
int FUN_8c29dd96(int a4, int a5, int a6, int a7);
int FUN_8c03c944(int a4);
int FUN_8c03e258(int a4, int a5);
int FUN_8c043774(int a4);
int FUN_8c03ddbc(int a4);
int FUN_8c04dd74(int a4, int a5);
int FUN_8c05a1c4(int a4, int a5);
int FUN_8c052acc(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0880a0(int a4);
float FUN_8c0a5204(int a4);
int FUN_8c0b1234(int a4, int a5);
int FUN_8c0c4304(float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0db784(int a4, int a5);
int FUN_8c0db39c(int a4, int a5);
int FUN_8c0e9b68(void);
int FUN_8c0e7c04(int a4);
int FUN_8c0fc0f4(int a4);
int mwSbGetExPrm(int a4, int a5, int a6, int a7);
int FUN_8c2333ee(int a4);
float njOuterProduct(int a4, int a5, int a6);
int njSearchTexList3(int a4, int a5, int a6, int a7);
int get_data(int a4);
int FUN_8c2a5088(int a4, int a5);
int FUN_8c2a5030(int a4, int a5);
float modff(int a4, float f4);
int FUN_8c02d564(int a4, int a5, int a6);
int FUN_8c02f26c(int a4);
int FUN_8c0326c4(int a4, int a5);
int FUN_8c031cf4(void);
int FUN_8c03e1f0(int a4, int a5);
int FUN_8c043b70(int a4);
int FUN_8c031270(int a4);
int FUN_8c039540(int a4);
int FUN_8c0503dc(int a4, int a5);
int FUN_8c059bd0(int a4);
int FUN_8c05e60c(void);
int FUN_8c0a9104(int a4);
int FUN_8c0a95a4(int a4);
int FUN_8c0b3f58(int a4, int a5, int a6, int a7);
int FUN_8c0b6e70(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0c249c(int a4);
int FUN_8c0c7a84(int a4, int a5, int a6);
float FUN_8c0ccc50(int a4, int a5);
int FUN_8c0de0fc(int a4, int a5);
int FUN_8c0e6608(int a4, int a5, int a6, int a7);
int FUN_8c0e6acc(int a4, int a5);
int FUN_8c0eebd8(int a4, int a5);
int FUN_8c0fdd20(void);
int FUN_8c10096c(int a4, int a5, int a6, int a7);
int mwlRnaWaitTransEnd(int a4, int a5, int a6, int a7);
int SJUNI_GetNumData(int a4, int a5, int a6, int a7);
int FUN_8c2776b8(void);
int FUN_8c277ffe(void);
int FUN_8c277fb8(void);
int FUN_8c2782ca(int a4);
int njTextureFilterMode(int a4);
int FUN_8c280870(int a4);
int kmiInitializeTA(void);
int FUN_8c27e74e(void);
int syCfgGetIndividualID(int a4, int a5, int a6);
int FUN_8c28f8ba(void);
int buCloseFile(int a4);
int buDeleteFileEx(int a4, int a5, int a6);
int search_fat_free_xross(int a4, int a5, int a6, int a7);
int sdShotResetPrm(int a4);
float FUN_8c0228c8(int a4, int a5);
int FUN_8c0212c4(int a4, int a5);
int FUN_8c02e528(void);
int FUN_8c03b06c(int a4, int a5);
int FUN_8c03b0cc(int a4, int a5);
int FUN_8c03b12c(int a4, int a5);
int FUN_8c0435f8(int a4, int a5);
int FUN_8c05d180(int a4);
int FUN_8c0840ac(int a4, int a5, int a6, int a7);
int FUN_8c0964cc(int a4, int a5, int a6);
int FUN_8c0db0d4(int a4, int a5, int a6, int a7);
int FUN_8c0f5f40(int a4, int a5);
int FUN_8c0f6e3c(int a4, int a5);
void FUN_8c1003d0(int a4);
float FUN_8c105454(int a4, int a5, int a6, float f4);
int FUN_8c27b694(int a4, int a5, int a6, int a7);
int kmCreateTextureSurface(int a4, int a5, int a6, int a7);
int FUN_8c27fb50(int a4, int a5);
void FUN_8c282690(int a4);
int FUN_8c27b292(int a4, int a5, int a6, int a7);
int buFbrKillFiberLevel(int a4, int a5);
int syCfgIIDCheckSum(int a4);
int buDefragDisk(int a4, int a5);
int buReadDiskImage(int a4, int a5);
int buWriteDiskImage(int a4, int a5);
int adxf_ExecOne(int a4);

int _rsft(int a4, int a5)
{
    register int t17;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t6;
    register int t0;

    t17 = 0x0;
    if ((int)a5 > 0) {
        t1 = (0x0 + a4);
        t2 = (0x0 + a4);
        t3 = 0x0;
        t4 = 0x0;
        for (;;) {
            t6 = *(signed char *)((t1 + 0x0));
            *(unsigned char *)((t1 + 0x0)) = ((unsigned int)(unsigned char)(*(signed char *)((t1 + 0x0))) >> 1);
            if (t3 != 0) {
                t0 = (*(signed char *)((t2 + 0x0)));
                t0 = (t0 | 0x80);
                *(unsigned char *)((t2 + 0x0)) = t0;
            }
            t4 = (t4 + 0x1);
            t3 = ((unsigned char)t6 & 0x1);
            t2 = (t2 + 0x1);
            t1 = (t1 + 0x1);
            if ((int)t4 >= (int)a5) {
                break;
            }
        }
        t17 = t3;
    }
    return t17;
}

int FUN_8c065eb8(int a4)
{
    register int t0;
    register int t1;
    register int t3;

    (((struct o2A8_uint *)(a4))->v) = 0x0;
    (((struct o2AC_uint *)(a4))->v) = 0x0;
    (((struct o2B0_uint *)(a4))->v) = 0x0;
    t0 = 0x0;
    t1 = a4;
    for (;;) {
        if ((unsigned int)((((struct o278_int *)(a4))->v)) <= (unsigned int)t0) {
            break;
        }
        *(unsigned int *)(((t1 + 0x80) + 0x30)) = 0x0;
        t3 = (t1 + 0x80);
        t1 = (t1 + 0x48);
        *(unsigned int *)((t3 + 0x34)) = 0x0;
        t0 = (t0 + 0x1);
        *(unsigned int *)((t3 + 0x38)) = 0x0;
    }
    (((struct o2DC_uint *)(a4))->v) = ((((struct o2A8_int *)(a4))->v));
    (((struct o2E0_uint *)(a4))->v) = ((((struct o2AC_int *)(a4))->v));
    (((struct o2E4_uint *)(a4))->v) = ((((struct o2B0_int *)(a4))->v));
    return 0x2E4;
}

int FUN_8c09b05c(int a4, int a5)
{
    register int t3;

    t3 = _jtActionGet(0x228);
    if (t3 != 0) {
        (((struct o6C_uint *)(t3))->v) = a5;
    } else {
        t3 = (_jtActionSetInit(a4, 0x8C09B140, 0x8C09B184, 0x8C09B0C4, 0x8C09B188, 0x74, 0x228, a5, 0x0));
    }
    return t3;
}

int FUN_8c0b1f1c(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t0;
    register int t10;
    register int t2;
    register int t3;

    t0 = *(int *)0x8C2CBA58;
    t10 = t0;
    if (t0 != 0) {
        if ((int)0x3 > (int)0x0) {
            t2 = 0x0;
            t3 = 0x0;
            for (;;) {
                ADXT_Stop((*(int *)((t2 + 0x8C2CE968))), a5, a6, a7);
                FUN_8c29c1be((*(int *)((t2 + 0x8C2CE968))), 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16));
                t3 = (t3 + 0x1);
                t2 = (t2 + 0xC);
                if ((int)0x3 <= (int)t3) {
                    break;
                }
            }
        }
        *(unsigned int *)0x8C2CBA58 = 0x0;
        t10 = 0x0;
    }
    return t10;
}

int FUN_8c0b736c(int a4, int a5, int a6)
{
    int stk[5];
    register int t1;
    register int t5;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = (((struct o4_int *)0x8C1CE5E0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = ((((struct o0_int *)0x8C1CE5E0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x8)) = ((((struct o8_int *)0x8C1CE5E0)->v));
    jtCalcPoint((((int)stk + 0) + 0x4), a6);
    t5 = *(int *)((a6 + 0x4));
    *(unsigned int *)(((a6 + 0xC) + 0x0)) = (*(int *)((a6 + 0x0)));
    *(unsigned int *)(((a6 + 0xC) + 0x4)) = t5;
    *(unsigned int *)(((a6 + 0xC) + 0x8)) = (*(int *)((a6 + 0x8)));
    return (FUN_8c0b73c4(a4, ((int)stk + 0), a6));
}

int FUN_8c0c50c0(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t9;
    register int t0;
    register int t3;
    register int t4;

    t9 = 0x0;
    if (a4 == 0) {
    } else {
        t0 = a4;
        for (;;) {
            FUN_8c0c5114((*(int *)((t0 + 0x4))), a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16));
            t3 = *(int *)((t0 + 0x2C));
            if (t3 != 0) {
                t4 = ((int (*)(int, int, int, int))(FUN_8c0c50c0))(t3, a5, a6, a7);
            }
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 == 0) {
                break;
            }
        }
        t9 = 0x1;
    }
    return t9;
}

int FUN_8c0d5e10(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o48_int *)(a4))->v);
    (((struct o48_uint *)(a4))->v) = (t0 + 0x1);
    t1 = *(signed char *)((t0 + 0x0));
    t0 = (((struct o48_int *)(a4))->v);
    (((struct o48_uint *)(a4))->v) = (t0 + 0x1);
    return (((unsigned char)(unsigned char)t1 << 8) | (unsigned char)(unsigned char)(*(signed char *)((t0 + 0x0))));
}

int FUN_8c0cee98(int a4, int a5)
{
    *(volatile int *)(((a4 + 0x78) + 0x0));
    (((struct o134_uint *)(a4))->v) = (FUN_8c0c883c());
    *(volatile int *)(((a4 + 0x78) + 0x0));
    (((struct o12C_uint *)(a4))->v) = (FUN_8c0c85e8());
    *(volatile int *)(((a4 + 0x78) + 0x0));
    (((struct o130_uint *)(a4))->v) = (*(int *)(((FUN_8c0c86f0()) + (a5 << 2))));
    return 0x130;
}

int FUN_8c0cfd50(int a4, int a5)
{
    *(volatile int *)(((a4 + 0x78) + 0x0));
    (((struct o124_uint *)(a4))->v) = (FUN_8c0c883c());
    *(volatile int *)(((a4 + 0x78) + 0x0));
    (((struct o11C_uint *)(a4))->v) = (FUN_8c0c85e8());
    *(volatile int *)(((a4 + 0x78) + 0x0));
    (((struct o120_uint *)(a4))->v) = (*(int *)(((FUN_8c0c86f0()) + (a5 << 2))));
    return 0x120;
}

int FUN_8c0ee2f8(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = (jtStageGetStageObjectID(0x69D, 0x79C));
    t1 = _jtActionSet(a4, 0x8C0EE484, 0x8C0EE5F0, 0x8C0EE370, 0x8C0EE440, 0xA8, t0, 0x20);
    t0 = t1;
    if (a5 != 0) {
        (((struct o94_uint *)(t1))->v) = (FUN_8c0c54c0(a5));
        t0 = 0x94;
    }
    return t0;
}

int FUN_8c0f2354(int a4)
{
    register int t14;
    register int t20;

    if (((((struct o88_int *)(a4))->v)) != 0) {
        (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) + 0x1);
        if ((int)((((struct o84_int *)(a4))->v)) > (int)0xE1) {
            FUN_8c0f1d14(a4);
        }
    }
    t14 = (((struct o8C_int *)(a4))->v);
    t20 = t14;
    if (t14 != 0) {
        if (((((struct o90_int *)(a4))->v)) == 0) {
            (((struct o94_uint *)(a4))->v) = 0x0;
        } else {
            (((struct o94_uint *)(a4))->v) = (((((struct o94_int *)(a4))->v)) + 0x1);
        }
        t20 = 0x94;
    }
    return t20;
}

int mwSbGetBitPerSmpl(int a4)
{
    return (*(int *)((a4 + 0x10)));
}

int mwSbGetTrnsStat(int a4, int a5)
{
    int stk[5];
    register int t6;

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 16)) = a4;
    mwRnaLockCs((((int)stk + 4) + 0x4));
    sdMemBlkServer();
    mwRnaUnlockCs((((int)stk + 4) + 0x4));
    t6 = sdMemBlkGetStat((*(int *)(((((*(int *)(((int)stk + 12))) << 2) + ((*(int *)(((int)stk + 16))) + 0x20)) + 0x0))), ((int)stk + 4));
    if (t6 != 0) {
        *(int *)((int)stk + 0) = 0x8C2A5F50;
        mwRnaErrCallFunc(t6, 0x0, 0x0, 0x0, 0x8C2A5F50);
    }
    return (*(int *)(((int)stk + 4)));
}

int FUN_8c2774b0(void)
{
    int t0;

    t0 = (((struct o10_int *)0x8C330B28)->v);
    (((struct o24_uint *)0x8C330B28)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0xC) - 0x4) + 0x0)) = ((((((struct o8_int *)0x8C330B28)->v)) & 0x3EFFFFF) | 0x20080000);
    *(unsigned int *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0xC) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C330B28)->v));
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0xC) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o0_int *)0x8C330B28)->v));
    _builtin_prefetch((void *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0xC) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C330B28)->v) = 0x8C330B38;
    return (((((((0x3FFFFFF & t0) | 0xE0000000) + 0xC) - 0x4) - 0x4) - 0x4) + 0x20);
}

int NeonuLoadTexture(int a4)
{
    int stk[5];
    register int t2;
    register int t4;

    FUN_8c280de0();
    if ((unsigned int)(*(int *)((a4 + 0x4))) <= (unsigned int)0x0) {
        (((struct o8_uint *)0x8C32FF9C)->v) = 0x1;
    } else {
        t2 = 0x0;
        for (;;) {
            if ((unsigned int)t2 >= (unsigned int)(*(int *)((a4 + 0x4)))) {
                return 0x1;
            }
            t4 = FUN_8c278644(a4, t2, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
            if ((int)t4 < 0) {
                break;
            }
            t2 = (t2 + 0x1);
        }
        (((struct o0_uint *)0x8C32FF9C)->v) = t2;
    }
    return 0xFFFFFFFF;
}

int syG2DmaIsBusy(int a4, int a5)
{
    register int t0;
    register int t6;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t6 = 0x0;
    if (((*(int *)(((((((*(int *)((a4 + 0x0))) << 2) << 2) << 1) + (*(int *)(((*(int *)0x8C2AF408) + 0x0)))) + 0x18))) & 1) != 0) {
        t6 = 0x1;
    }
    *(unsigned int *)((a5 + 0x0)) = t6;
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    return 0x0;
}

void syChainMasterHandlerPVR_V(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t5;

    _builtin_set_imask(0x6);
    t2 = (*(int *)0x8C33E220);
    for (;;) {
        if (t2 == 0) {
            break;
        }
        t5 = ((int (*)(int, int, int, int))((*(int *)((t2 + 0x0)))))((*(int *)((t2 + 0x8))), a5, a6, a7);
        t2 = (*(int *)((t2 + 0x4)));
    }
}

int buWriteFile(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t4;

    t0 = *(int *)((a4 + 0x28));
    t1 = vmsfs_c_getstate(t0);
    t4 = 0xFFFFFFFF;
    if (t1 != 0) {
    } else {
        vmsfs_c_setfunc(t0, 0x6);
        vmsfs_c_setparam(t0, a4, a5, a6, 0x0, 0x0, 0x0);
        t4 = 0x0;
    }
    return t4;
}

int vmsfs_resetwork(int a4)
{
    memset(((a4 * 0x148) + 0x8C3407F8), 0x0, 0x148);
    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C)) = ((a4 * 0x4C) + 0x8C345258);
    return 0x0;
}

int cmp_fname(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = FUN_8c29435a(a4);
    t1 = FUN_8c29435a(a5);
    if (t0 == t1) {
        if ((int)t0 > 0) {
            t1 = a5;
            t2 = a4;
            t3 = 0x0;
            for (;;) {
                if ((*(signed char *)((t2 + 0x0))) != (*(signed char *)((t1 + 0x0)))) {
                    break;
                }
                t3 = (t3 + 0x1);
                t1 = (t1 + 0x1);
                t2 = (t2 + 0x1);
                if ((int)t3 >= (int)t0) {
                    return 0x1;
                }
            }
            return 0x0;
        }
        return 0x1;
    }
    return 0x0;
}

int FUN_8c29dd96(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t7;

    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C2A8F14;
        return (FUN_8c29e4d4(a4, a5, a6, a7, 0x8C2A8F14));
    }
    FUN_8c297550(((int)stk + 4));
    if ((*(signed char *)((a4 + 0x1))) != 0) {
        FUN_8c29dde0(a4);
    }
    t7 = 0x1;
    if ((int)(*(int *)((a4 + 0x24))) > 0) {
        t7 = 0x2;
    }
    *(unsigned char *)((a4 + 0x1)) = t7;
    return (FUN_8c297568(((int)stk + 4)));
}

int FUN_8c03c944(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = _jtActionGet(0x8A3);
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0de40c();
        t2 = *(int *)((a4 + 0x8));
        t3 = *(int *)(((t0 + ((t2 << 2) << 2)) + 0xC));
        t4 = (t0 + ((t2 << 2) << 2));
        if (t3 != 0) {
            t5 = *(int *)((t3 + 0x1C));
            if (t5 != 0) {
                t3 = t5;
                for (;;) {
                    FUN_8c06fbf4(t3);
                    t3 = (*(int *)((t3 + 0x24)));
                    if (t3 == 0) {
                        break;
                    }
                }
            }
            *(unsigned int *)(((t0 + ((t2 << 2) << 2)) + 0xC)) = 0x0;
            t4 = 0x0;
        }
        t1 = t4;
    }
    return t1;
}

int FUN_8c03e258(int a4, int a5)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;

    t2 = _jtActionGet(0x8A2);
    t3 = 0x0;
    if ((t2 != 0) && ((t0 = *(int *)(((t2 + 0x6C) + (a5 << 2))), t0 != 0) && (t1 = *(int *)((t0 + 0x1C)), t1 != 0))) {
        t0 = t1;
        t1 = 0x0;
        for (;;) {
            if (((((struct o14C_int *)(((((struct o6C_int *)(t0))->v))))->v)) != 0) {
                t1 = (t1 + 0x1);
            }
            t0 = (*(int *)((t0 + 0x24)));
            if (t0 == 0) {
                break;
            }
        }
        t3 = t1;
    }
    return t3;
}

int FUN_8c043774(int a4)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AFEA0;
    t1 = t0;
    if (t0 == 0) {
        t0 = (((struct o74_int *)(a4))->v);
        t1 = (t0 & 0x10);
        if ((t0 & 0x10) == 0) {
            t0 = _jtActionGetFreeID(0x127, 0x1B9);
            t1 = t0;
            if ((int)t0 >= 0) {
                t1 = (_jtActionSet(a4, 0x8C044B38, 0x8C044CD0, 0x8C044A60, 0x0, 0xAC, (t0), 0x0));
            }
        }
    }
    return t1;
}

int FUN_8c03ddbc(int a4)
{
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    FUN_8c0422f8();
    t1 = (((struct o0_int *)0x8C2C5550)->v);
    t2 = (((struct o4_int *)0x8C2C5550)->v);
    t3 = (((struct o8_int *)0x8C2C5550)->v);
    t4 = 0x0;
    for (;;) {
        FUN_8c03de40(a4, t1, t2, t3, (t4));
        t4 = (t4 + 0x1);
        if ((unsigned int)0x6 <= (unsigned int)t4) {
            break;
        }
    }
    return 0x6;
}

int FUN_8c04dd74(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;

    t0 = *(int *)0x8C2C6F1C;
    t1 = t0;
    if (t0 == 0) {
        t0 = 0x5;
        if ((unsigned int)0x5 > (unsigned int)a5) {
            t2 = _jtActionGet(0x89F);
            t0 = t2;
            if (t2 != 0) {
                t4 = *(int *)(((t2 + 0x6C) + (a5 << 2)));
                if (t4 != 0) {
                    FUN_8c0b408c(t4);
                    *(unsigned int *)(((t2 + 0x6C) + (a5 << 2))) = 0x0;
                }
                t0 = (a5 << 2);
            }
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c05a1c4(int a4, int a5)
{
    register int t0;
    register int t8;
    int t3;

    t0 = _jtActionGet(0x8A3);
    t8 = t0;
    if (t0 != 0) {
        FUN_8c05a164(a4, a5);
        t3 = FUN_8c05a0ec((*(int *)(((a5 + 0x4) + 0x0))));
        t8 = t3;
        if (((*(int *)(((a5 + 0x4) + 0x4))) == 0) && (t3 != 0)) {
            t8 = FUN_8c06fba4(t0, t3);
            *(unsigned int *)(((a5 + 0x4) + 0x4)) = t8;
        }
    }
    return t8;
}

int FUN_8c052acc(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    if (((((struct o224_int *)(a4))->v)) != 0) {
        FUN_8c0544b4(a4, (((((struct o8C_int *)(a4))->v)) + 0x1B0), f4, f5, f6, f7, f8, f9, f10, f11);
    } else {
        FUN_8c053a5c(a4, (((((struct o8C_int *)(a4))->v)) + 0x1B0), a5, f4, f5, f6, f7, f8, f9, f10, f11);
    }
    FUN_8c01abe0(a4);
    return (FUN_8c0ca0d8((a4 + 0xB8), (a4 + 0x504)));
}

int FUN_8c0880a0(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct o98_int *)(t0))->v);
    (((struct o98_uint *)(t0))->v) = (t1 + 0x1);
    t0 = *(int *)((((((struct o7C_int *)(a4))->v)) + 0x0));
    t2 = t0;
    if ((unsigned int)t0 <= (unsigned int)t1) {
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x10000);
        (((struct o74_uint *)(a4))->v) = ((((struct o70_int *)(a4))->v));
        (((struct o70_uint *)(a4))->v) = 0xA;
        (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        t2 = 0x98;
    }
    return t2;
}

float FUN_8c0a5204(int a4)
{
    register float u10;

    (((struct o70_float *)(a4))->v) = (((((((struct o94_float *)(a4))->v)) * ((((struct o88_float *)(a4))->v)))) + ((((struct o70_float *)(a4))->v)));
    (((struct o74_float *)(a4))->v) = (((((((struct o98_float *)(a4))->v)) * ((((struct o88_float *)(a4))->v)))) + ((((struct o74_float *)(a4))->v)));
    u10 = (((struct o78_float *)(a4))->v);
    (((struct o78_float *)(a4))->v) = (((((((struct o9C_float *)(a4))->v)) * ((((struct o88_float *)(a4))->v)))) + u10);
    return u10;
}

int FUN_8c0b1234(int a4, int a5)
{
    register int t3;
    register int t6;
    register int t4;
    register int t5;

    njControl3D(0x0);
    njColorBlendingMode();
    t3 = *(int *)((a5 + 0x4));
    t6 = (njColorBlendingMode());
    if ((int)t3 > 0) {
        t4 = 0x0;
        for (;;) {
            t5 = FUN_8c0b1324(a4, a5, t4);
            t4 = (t4 + 0x1);
            if ((int)t3 <= (int)t4) {
                break;
            }
        }
        t6 = t5;
    }
    return t6;
}

int FUN_8c0c4304(float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    (((struct o14_float *)0x8C2FC958)->v) = f7;
    (((struct o0_float *)0x8C2FC958)->v) = f4;
    (((struct o4_float *)0x8C2FC958)->v) = f5;
    (((struct o8_float *)0x8C2FC958)->v) = f6;
    (((struct oC_float *)0x8C2FC958)->v) = f10;
    (((struct o10_float *)0x8C2FC958)->v) = f11;
    (((struct o18_float *)0x8C2FC958)->v) = f8;
    (((struct o1C_float *)0x8C2FC958)->v) = f9;
    (((struct o0_float *)0x8C2FC9F4)->v) = f7;
    (((struct o4_float *)0x8C2FC9F4)->v) = f8;
    (((struct o8_float *)0x8C2FC9F4)->v) = f9;
    return (njUnitVector(0x8C2FC9F4));
}

int FUN_8c0db784(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;

    t0 = *(int *)0x8C2FE5C8;
    t1 = t0;
    if (t0 == 0) {
        t0 = 0x5;
        if ((unsigned int)0x5 > (unsigned int)a5) {
            t2 = _jtActionGet(0x8A1);
            t0 = t2;
            if (t2 != 0) {
                t4 = *(int *)(((t2 + 0x6C) + (a5 << 2)));
                if (t4 != 0) {
                    FUN_8c0b408c(t4);
                    *(unsigned int *)(((t2 + 0x6C) + (a5 << 2))) = 0x0;
                }
                t0 = (a5 << 2);
            }
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0db39c(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;

    t0 = *(int *)0x8C2FE5BC;
    t1 = t0;
    if (t0 == 0) {
        t0 = 0x5;
        if ((unsigned int)0x5 > (unsigned int)a5) {
            t2 = _jtActionGet(0x8A0);
            t0 = t2;
            if (t2 != 0) {
                t4 = *(int *)(((t2 + 0x6C) + (a5 << 2)));
                if (t4 != 0) {
                    FUN_8c0b408c(t4);
                    *(unsigned int *)(((t2 + 0x6C) + (a5 << 2))) = 0x0;
                }
                t0 = (a5 << 2);
            }
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0e9b68(void)
{
    register int t0;
    register int t1;
    register int t2;
    int t3;
    register int t4;
    register int t5;

    t1 = _jtActionGet(0x6);
    t2 = 0x0;
    if (t1 != 0) {
        t3 = (((struct oA8_int *)(t1))->v);
        t4 = 0x8C1DD218;
        for (;;) {
            t5 = *(int *)((t4 + 0x0));
            if (t5 == 0) {
                t4 = 0x0;
                return t4;
            }
            if (t5 == t3) {
                break;
            }
            t4 = (t4 + 0x4);
        }
        t4 = 0x0;
        if (((t3 != 0x8C015F0C) && (t3 != 0x8C015FA0)) || (t0 = (((struct o74_int *)(t1))->v), t0 == 22)) {
            t4 = 0x1;
        }
        t2 = t4;
    }
    return t2;
}

int FUN_8c0e7c04(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0422d4();
    t1 = 0x0;
    if (t0 != 5) {
    } else {
        t0 = 0x0;
        if (((((struct o80_int *)(a4))->v)) != 16) {
        } else {
            t0 = 0x0;
            if (((((struct oC0_int *)(a4))->v)) != 47) {
            } else {
                sdShotSetVol((*(int *)((((((struct o14C_int *)(a4))->v)) + 0x0))), 0xFFFFFFC4, 0x0);
                t0 = 0x1;
            }
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0fc0f4(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct o98_int *)(t0))->v);
    (((struct o98_uint *)(t0))->v) = (t1 + 0x1);
    t0 = *(int *)((((((struct o7C_int *)(a4))->v)) + 0x0));
    t2 = t0;
    if ((unsigned int)t0 <= (unsigned int)t1) {
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x10000);
        (((struct o74_uint *)(a4))->v) = ((((struct o70_int *)(a4))->v));
        (((struct o70_uint *)(a4))->v) = 0xA;
        (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        t2 = 0x98;
    }
    return t2;
}

int mwSbGetExPrm(int a4, int a5, int a6, int a7)
{
    register int t1;

    if (a5 == 0) {
        return mwlSbGetFx(a4, a6, a7);
    }
    if (a5 == 1) {
        return mwlSbGetPitch(a4, a6, a7);
    }
    if (a5 == 2) {
        t1 = mwlSbGetDrctLvl(a4);
        *(unsigned int *)((a6 + 0x0)) = t1;
    } else {
        *(unsigned int *)((a6 + 0x0)) = 0x0;
        t1 = a5;
    }
    *(unsigned int *)((a7 + 0x0)) = 0x0;
    return t1;
}

int FUN_8c2333ee(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)((a4 + 0xC));
    t1 = *(int *)((a4 + 0x10));
    t2 = (t0 * t1);
    if (((*(int *)((a4 + 0x18))) & 1) != 0) {
        t3 = *(int *)((((FUN_8c233068(t0, t1)) << 2) + 0x8C2AF378));
        t0 = (((unsigned int)(t3 + 0x4) >> 1) + 0x8);
        if ((*(int *)((a4 + 0x8))) == 0x28000000) {
            t0 = (((unsigned int)(t3 + 0x4) >> 1) + 0x28);
        }
        t2 = t0;
    }
    t0 = t2;
    if ((*(int *)((a4 + 0x8))) == 0x28000000) {
        t0 = ((unsigned int)t2 >> 1);
    }
    return t0;
}

float njOuterProduct(int a4, int a5, int a6)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    float u9[4];
    float u10[4];

    u0 = *(float *)((a4 + 0x0));
    u1 = *(float *)((a5 + 0x0));
    u2 = (((struct o4_float *)(a4))->v);
    u3 = (((struct o4_float *)(a5))->v);
    u4 = (((struct o8_float *)(a4))->v);
    u5 = (((struct o8_float *)(a5))->v);
    u6 = (u2 * u5);
    u6 = u6 + (-u4) * u3;
    *(float *)((a6 + 0x0)) = u6;
    u7 = (u4 * u1);
    u7 = u7 + u0 * (-u5);
    (((struct o4_float *)(a6))->v) = u7;
    u4 = (u0 * u3);
    u4 = u4 + u2 * (-u1);
    (((struct o8_float *)(a6))->v) = u4;
    u9[0] = u6;
    u9[1] = u7;
    u9[2] = u4;
    u9[3] = 0.0f;
    u10[0] = u6;
    u10[1] = u7;
    u10[2] = u4;
    u10[3] = 0.0f;
    return _builtin_sqrtf((_builtin_fipr(u9, u10)));
}

int njSearchTexList3(int a4, int a5, int a6, int a7)
{
    register int t0;
    int t2;

    if (a4 != 0) {
        if ((unsigned int)0x0 < (unsigned int)a5) {
            t0 = 0x0;
            for (;;) {
                if (((*(int *)(((((((t0 << 2) << 2) + t0) << 2) + a4) + 0x0))) == a6) && (t2 = *(int *)(((((((t0 << 2) << 2) + t0) << 2) + a4) + 0x4)), t2 == a7)) {
                    break;
                }
                t0 = (t0 + 0x1);
                if ((unsigned int)t0 >= (unsigned int)a5) {
                    return 0xFFFFFFFF;
                }
            }
            return t0;
        }
        return 0xFFFFFFFF;
    }
    return 0xFFFFFFFF;
}

int get_data(int a4)
{
    register int t5;

    if ((unsigned char)(*(signed char *)((a4 + 0x7))) == 1) {
        if ((unsigned char)(*(signed char *)((a4 + 0x8))) == 5) {
            *(unsigned char *)((a4 + 0x0)) = 0x1;
        } else {
            *(unsigned char *)((a4 + 0x0)) = 0x0;
        }
    } else {
        t5 = *(signed char *)((a4 + 0x8));
        if (((unsigned char)t5 != 0xFF) && ((unsigned char)t5 != 0)) {
            *(unsigned char *)((a4 + 0x0)) = 0x1;
        } else {
            *(unsigned char *)((a4 + 0x0)) = 0x0;
        }
    }
    return 0x0;
}

int FUN_8c2a5088(int a4, int a5)
{
    int stk[3];
    register int t8;

    *(unsigned int *)(((int)stk + 8)) = a5;
    t8 = 0xF010101;
    if ((0x3 & a4) != 0) {
    } else {
        if ((int)a4 < (int)0x200000) {
            *(int *)((int)stk + 4) = 0x0;
            *(int *)((int)stk + 0) = 0x0;
            syG2Write((((int)stk + 0) + 0x8), (0xA0800000 + a4), 0x4, 0x1, 0x0, 0x0);
        }
        t8 = 0x0;
    }
    return t8;
}

int FUN_8c2a5030(int a4, int a5)
{
    int stk[3];
    register int t8;

    *(unsigned int *)(((int)stk + 8)) = a5;
    t8 = 0xF010101;
    if ((0x3 & a4) != 0) {
    } else {
        if ((int)a4 < (int)0x200000) {
            *(int *)((int)stk + 4) = 0x0;
            *(int *)((int)stk + 0) = 0x0;
            syG2Write((((int)stk + 0) + 0x8), (0xA0800000 + a4), 0x4, 0x1, 0x0, 0x0);
        }
        t8 = 0x0;
    }
    return t8;
}

float modff(int a4, float f4)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(float *)(((int)stk + 0)) = (_in_modfs((((int)stk + 0) + 0x4), f4));
    *(float *)(((*(int *)(((int)stk + 8))) + 0x0)) = (*(float *)(((int)stk + 4)));
    if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7F800000) == 0x7F800000) {
        if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7FFFFF) != 0) {
            *(unsigned int *)0x8C2AFE80 = 0x44D;
        } else {
            *(unsigned int *)0x8C2AFE80 = 0x44C;
        }
    }
    return (*(float *)(((int)stk + 0)));
}

int FUN_8c02d564(int a4, int a5, int a6)
{
    register int t0;
    register int t11;

    t0 = _jtActionGet(0x232);
    t11 = t0;
    if (t0 != 0) {
        if (a4 == 0) {
            *(unsigned int *)(((t0 + 0xFC) + (a5 << 2))) = a6;
            t11 = (a5 << 2);
        } else {
            t11 = a4;
            if (a4 == 1) {
                *(unsigned int *)(((t0 + 0x11C) + (a5 << 2))) = a6;
                t11 = (a5 << 2);
            }
        }
    }
    return t11;
}

int FUN_8c02f26c(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((0x8C2E6594 + ((a4 << 2) << 2)));
    t1 = 0x8;
    if ((int)t0 > 0) {
    } else {
        t2 = 0x0;
        if ((int)t0 < 0) {
            t2 = 0x4;
        }
        t1 = t2;
    }
    t0 = *(int *)((0x8C2E6598 + ((a4 << 2) << 2)));
    t2 = (t1 | 0x1);
    if ((int)t0 > 0) {
    } else {
        t2 = t1;
        if ((int)t0 < 0) {
            t2 = (t1 | 0x1);
        }
    }
    return t2;
}

int FUN_8c0326c4(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x20);
    t1 = t0;
    if (t0 != 0) {
    } else {
        t0 = _jtActionSet(a4, 0x8C0327AC, 0x8C0329B0, 0x8C03272C, 0x8C032A2C, 0x98, 0x20, 0x0);
        (((struct o94_uint *)(t0))->v) = a5;
        t1 = t0;
    }
    return t1;
}

int FUN_8c031cf4(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    FUN_8c0c2c60();
    FUN_8c0b6fec((*(int *)0x8C1BDDB4), 0x62);
    *(unsigned int *)0x8C2C4FA0 = 0x0;
    if ((int)0xA > (int)0x0) {
        t0 = 0x8C2C4FA0;
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            t3 = *(int *)((t1 + 0x8C2C4FA4));
            if (t3 != 0) {
                FUN_8c0b7334(t3, 0x8C2C4FA0, 0x62);
            } else {
                t3 = t0;
            }
            t2 = (t2 + 0x1);
            t0 = t3;
            t1 = (t1 + 0x4);
            if ((int)0xA <= (int)t2) {
                break;
            }
        }
    }
    return 0xA;
}

int FUN_8c03e1f0(int a4, int a5)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;

    t2 = FUN_8c042328();
    t3 = 0x0;
    if ((t2 != 0) && ((t0 = *(int *)0x8C2C555C, t0 != 0) && (t1 = *(int *)((t0 + (a4 << 2))), t1 != 0))) {
        t0 = t1;
        for (;;) {
            if ((int)(*(int *)((t0 + 0x0))) < 0) {
                return 0x0;
            }
            if (a5 == (*(int *)((t0 + 0x0)))) {
                break;
            }
            t0 = (t0 + 0x4);
        }
        t3 = 0x1;
    }
    return t3;
}

int FUN_8c043b70(int a4)
{
    register int t0;
    register int t6;
    register int t1;

    t0 = _jtActionGet(0x1A);
    t6 = t0;
    if (t0 != 0) {
        t1 = _jtActionGetFreeID(0x127, 0x1B9);
        t6 = t1;
        if ((int)t1 >= 0) {
            t6 = (_jtActionSetInit(t0, 0x8C0471C0, 0x8C0472C4, 0x8C0470C4, 0x0, 0x94, (t1), a4, 0x0));
        }
    }
    return t6;
}

int FUN_8c031270(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c02f7d8(a4);
    t1 = FUN_8c05df58(t0);
    t0 = t1;
    if (t1 == 2) {
        njControl3D(0x400);
        FUN_8c031374(a4);
        FUN_8c0314f8(a4);
        FUN_8c0315b8(a4);
        njControl3D(0x2000);
        t0 = (FUN_8c031710(a4));
    }
    return t0;
}

int FUN_8c039540(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c039c48(a4);
    t1 = FUN_8c05e080(t0);
    t0 = t1;
    if (t1 == 2) {
        njControl3D(0x400);
        FUN_8c039658(a4);
        FUN_8c03975c(a4);
        FUN_8c03980c(a4);
        njControl3D(0x2000);
        t0 = (FUN_8c039908(a4));
    }
    return t0;
}

int FUN_8c0503dc(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x21);
    t1 = t0;
    if (t0 != 0) {
    } else {
        t0 = _jtActionSet(a4, 0x8C050484, 0x8C050534, 0x8C050440, 0x8C0506A0, 0x98, 0x21, 0x0);
        (((struct o78_uint *)(t0))->v) = a5;
        t1 = t0;
    }
    return t1;
}

int FUN_8c059bd0(int a4)
{
    register int t0;
    register int t1;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            t1 = *(int *)((t0 + 0x0));
            if (t1 == 0) {
                break;
            }
            switch (t1) {
            case 2:
                *(unsigned int *)(((t0 + 0x4) + 0x4)) = 0x0;
                break;
            case 3:
                *(unsigned int *)(((t0 + 0x4) + 0x18)) = 0x0;
                break;
            case 9:
                *(unsigned int *)(((t0 + 0x4) + 0x18)) = 0x0;
                break;
            case 12:
                *(unsigned int *)(((t0 + 0x4) + 0xC)) = 0x0;
                break;
            }
            t0 = (t0 + 0x20);
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c05e60c(void)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = _jtActionGet(0x224);
    t1 = t0;
    if (t0 != 0) {
        t1 = (((struct o6C_int *)(t0))->v);
        if (t1 != 0) {
            t3 = t1;
            if (t1 != 1) {
            } else {
                (((struct o30C_uint *)(t0))->v) = 0x0;
                t3 = 0x30C;
            }
            t1 = t3;
        } else {
            if (((((struct o74_int *)(t0))->v)) == 0) {
                (((struct o30C_uint *)(t0))->v) = 0x3;
            } else {
                (((struct o30C_uint *)(t0))->v) = 0x0;
            }
            t1 = 0x30C;
        }
    }
    return t1;
}

int FUN_8c0a9104(int a4)
{
    register int t7;

    FUN_8c0a92b4(a4);
    t7 = 0x1;
    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x80) == 0) {
    } else {
        (((struct oA8_float *)(a4))->v) = (((((struct oA8_float *)(a4))->v)) - ((((struct o8_float *)(((((struct o7C_int *)(a4))->v))))->v)));
        FUN_8c0a93e8(a4);
        t7 = 0x0;
    }
    return t7;
}

int FUN_8c0a95a4(int a4)
{
    int stk[3];
    register int t1;
    register int t3;
    register float t7;

    t1 = (((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t3 = *(int *)(((t1 + 0xB8) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct oB8_int *)(t1))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t3;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t1 + 0xB8) + 0x8)));
    njSubVector(((int)stk + 0), (((((struct o6C_int *)(a4))->v)) + 0x6C));
    t7 = FUN_8c104fbc(((int)stk + 0), (a4 + 0xCC));
    return (((t7 > 0.0f)) ? 1 : 0);
}

int FUN_8c0b3f58(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        t2 = ((int (*)(int, int, int, int))(FUN_8c0b3fb4))((*(int *)((t0 + 0x8C2EB6A8))), a5, a6, a7);
        t2 = ((int (*)(int))(FUN_8c0b3fb4))((*(int *)((t0 + 0x8C2EB7D4))));
        t1 = (t1 + 0x1);
        *(unsigned int *)((t0 + 0x8C2EB6A8)) = 0x0;
        *(unsigned int *)((t0 + 0x8C2EB7D4)) = 0x0;
        t0 = (t0 + 0x4);
        if ((unsigned int)0x4B <= (unsigned int)t1) {
            break;
        }
    }
    *(unsigned int *)0x8C2EB6A4 = 0x0;
    return (FUN_8c0da0ac());
}

int FUN_8c0b6e70(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;

    if (a4 == 0) {
        for (;;) {
        }
    }
    if (a6 != 0) {
        *(unsigned int *)((a6 + 0x0)) = 0x0;
    }
    t0 = *(int *)((a5 + 0x4));
    *(unsigned int *)((a4 + 0x0)) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)((a4 + 0x4)) = t0;
    t0 = *(int *)((a5 + 0xC));
    *(unsigned int *)((a4 + 0x8)) = (*(int *)((a5 + 0x8)));
    *(unsigned int *)((a4 + 0xC)) = t0;
    *(unsigned short *)((a4 + 0x10)) = a8;
    t0 = FUN_8c0b8488(a4, a5, a6, a7);
    *(unsigned int *)((t0 + 0x0)) = a4;
    *(unsigned int *)((t0 + 0x4)) = a6;
    *(unsigned int *)((t0 + 0x8)) = a7;
    return t0;
}

int FUN_8c0c249c(int a4)
{
    if ((unsigned int)(unsigned short)((((struct o0_short *)0x8C1CEA40)->v)) > (unsigned int)(unsigned short)a4) {
        return 0xFFFFFFFF;
    }
    if ((unsigned int)(unsigned short)((((struct o2_short *)0x8C1CEA40)->v)) > (unsigned int)(unsigned short)a4) {
        return 0x0;
    }
    if ((unsigned int)(unsigned short)((((struct o4_short *)0x8C1CEA40)->v)) > (unsigned int)(unsigned short)a4) {
        return 0x1;
    }
    if ((unsigned int)(unsigned short)((((struct o6_short *)0x8C1CEA40)->v)) > (unsigned int)(unsigned short)a4) {
        return 0x2;
    }
    if ((unsigned int)(unsigned short)((((struct o8_short *)0x8C1CEA40)->v)) > (unsigned int)(unsigned short)a4) {
        return 0x3;
    }
    return 0x4;
}

int FUN_8c0c7a84(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C2CC880;
    if ((unsigned int)0xA <= (unsigned int)t0) {
        for (;;) {
        }
    }
    t1 = 0xA;
    if ((a4 != 0) && (a5 != 0)) {
        t2 = *(int *)((a4 + 0x4));
        *(unsigned int *)((((((t0 << 1) + t0) << 2) + 0x8C2CC7E0) + 0x0)) = (*(int *)((a4 + 0x0)));
        *(unsigned int *)((((((t0 << 1) + t0) << 2) + 0x8C2CC7E0) + 0x4)) = t2;
        *(unsigned int *)((((((t0 << 1) + t0) << 2) + 0x8C2CC7E0) + 0x8)) = (*(int *)((a4 + 0x8)));
        *(unsigned int *)(((t0 << 2) + 0x8C2CC858)) = a5;
        t0 = *(int *)0x8C2CC880;
        *(unsigned int *)0x8C2CC880 = (t0 + 0x1);
        *(unsigned int *)((a5 + 0x0)) = 0x0;
        t1 = (t0 + 0x1);
    }
    return t1;
}

float FUN_8c0ccc50(int a4, int a5)
{
    register int t0;
    register float u0;
    register float u1;

    t0 = *(int *)(((a4 << 2) + 0x8C2FCA48));
    if (t0 != 0) {
        if ((int)((((struct o11C_int *)(t0))->v)) >= 0) {
            (((struct o104_uchar *)(t0))->v) = a5;
            FUN_8c0cd3c4(t0, a5);
            if (a5 == 1) {
                (((struct o118_float *)(t0))->v) = 130.0f;
                u0 = 130.0f;
            } else {
                (((struct o118_float *)(t0))->v) = 0.0f;
                u0 = 0.0f;
            }
            u1 = u0;
        }
        u0 = u1;
    }
    return u0;
}

int FUN_8c0de0fc(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;

    (((struct o0_uint *)0x8C2FE7A0)->v) = a5;
    *(unsigned int *)0x8C1D0D58 = 0x1;
    t1 = _jtActionGet(0x8A6);
    if ((t1 != 0) && (t0 = (((struct o0_int *)0x8C2FE7A0)->v), t0 != 0)) {
        (((struct o4_uint *)0x8C2FE7A0)->v) = (FUN_8c0d8efc(t1));
    }
    t0 = (((struct o0_int *)0x8C2FE7A0)->v);
    t1 = 0x8C2FE7A0;
    if (t0 != 0) {
        t2 = t0;
        for (;;) {
            t0 = *(int *)((t2 + 0x0));
            if (t0 == 0) {
                break;
            }
            *(unsigned int *)((t2 + 0x4)) = 0x0;
            t2 = (t2 + 0xC);
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0e6608(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t7;

    t0 = a4;
    t1 = a7;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        t4 = *(int *)((t2 + 0x8C1D2668));
        t7 = t4;
        if (t4 != 0) {
            t1 = (*(int *)((0x8C1D266C + t2)));
            t0 = (*(int *)((0x8C1D2674 + t2)));
            t1 = (t1 << 2);
            *(unsigned int *)((t1 + 0x8C1BBF50)) = t0;
            *(unsigned int *)((t2 + 0x8C1D2668)) = 0x0;
            t7 = 0x8C1D2668;
        }
        t3 = (t3 + 0x1);
        t2 = (t2 + 0x10);
        if ((int)0x6 <= (int)t3) {
            break;
        }
    }
    return t7;
}

int FUN_8c0e6acc(int a4, int a5)
{
    register int t0;
    register int t3;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t3 = 0x0;
    if ((int)t0 < 0) {
    } else {
        t3 = _jtActionSetInit(a4, 0x8C0E6C30, 0x8C0E6D3C, 0x8C0E6B5C, 0x8C0E6D9C, 0xAC, (t0), a5, 0x0);
        *(unsigned int *)0x8C2FE800 = t3;
    }
    return t3;
}

int FUN_8c0eebd8(int a4, int a5)
{
    register int t0;
    register int t4;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t4 = 0x0;
    if ((int)t0 >= 0) {
        t4 = (_jtActionSetInit(a4, 0x8C0EED34, 0x8C0EEDBC, 0x8C0EEC44, 0x8C0EED28, 0x88, (t0), a5, 0x0));
    }
    return t4;
}

int FUN_8c0fdd20(void)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0xA02);
    t1 = t0;
    if (t0 != 0) {
    } else {
        t0 = _jtActionGet(0x6);
        t1 = 0x0;
        if (t0 == 0) {
        } else {
            t1 = (_jtActionSet(t0, 0x8C0FDE74, 0x8C0FE1E8, 0x8C0FDD88, 0x8C0FDE60, 0xBC, 0xA02, 0x20));
        }
    }
    return t1;
}

int FUN_8c10096c(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t7;

    t0 = a4;
    t1 = a7;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        t4 = *(int *)((t2 + 0x8C21DA50));
        t7 = t4;
        if (t4 != 0) {
            t1 = (*(int *)((0x8C21DA54 + t2)));
            t0 = (*(int *)((0x8C21DA5C + t2)));
            t1 = (t1 << 2);
            *(unsigned int *)((t1 + 0x8C204CC8)) = t0;
            *(unsigned int *)((t2 + 0x8C21DA50)) = 0x0;
            t7 = 0x8C21DA50;
        }
        t3 = (t3 + 0x1);
        t2 = (t2 + 0x10);
        if ((int)0x4 <= (int)t3) {
            break;
        }
    }
    return t7;
}

int mwlRnaWaitTransEnd(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t3;
    register int t0;
    register int t1;

    *(unsigned int *)0x8C2A9130 = 0x0;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        if ((int)t3 >= (int)0xC8) {
            break;
        }
        t2 = a4;
        t0 = (mwlRnaIsCopyEnd(t2, a5, a6, a7));
        if (t0 != 1) {
            t2 = 0x1388;
            for (;;) {
                t2 = (t2 - 0x1);
                if (t2 == 0) {
                    break;
                }
            }
            t1 = (*(int *)0x8C2A9130);
            t3 = (t3 + 0x1);
            t1 = (t1 + 0x1);
            *(unsigned int *)0x8C2A9130 = t1;
            continue;
        }
        break;
    }
    return t0;
}

int SJUNI_GetNumData(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    if (((int)a5 >= 0) && ((int)a5 < (int)0x4)) {
        t0 = (a4 + 0x18);
        t1 = ((a5 << 2) + (a4 + 0x18));
        t2 = 0x0;
        for (;;) {
            t1 = (*(int *)((t1 + 0x0)));
            if (t1 == 0) {
                break;
            }
            t0 = (*(int *)((t1 + 0xC)));
            t2 = (t2 + t0);
        }
        return t2;
    }
    if ((*(int *)((a4 + 0x28))) != 0) {
        t0 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x28)))))((*(int *)((a4 + 0x2C))), 0xFFFFFFFD, a6, a7);
    }
    return 0x0;
}

int FUN_8c2776b8(void)
{
    int t0;

    t0 = (((struct o14_int *)0x8C330B28)->v);
    (((struct o24_uint *)0x8C330B28)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) + 0x0)) = ((((struct oC_int *)0x8C330B28)->v));
    *(unsigned int *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) + 0x0)) = ((((struct o8_int *)0x8C330B28)->v));
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C330B28)->v));
    *(unsigned int *)(((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o0_int *)0x8C330B28)->v));
    _builtin_prefetch((void *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C330B28)->v) = 0x8C330B3C;
    return ((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int FUN_8c277ffe(void)
{
    int t0;

    t0 = (((struct o20_int *)0x8C330B28)->v);
    (((struct o24_uint *)0x8C330B28)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0x8) - 0x4) + 0x0)) = 0x0;
    *(unsigned int *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x8) - 0x4) - 0x4) + 0x0)) = ((((((struct o0_int *)0x8C330B28)->v)) & 0x30000) | 0x81000000);
    _builtin_prefetch((void *)(((((0x3FFFFFF & t0) | 0xE0000000) + 0x8) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C330B28)->v) = 0x8C330B48;
    return ((((((0x3FFFFFF & t0) | 0xE0000000) + 0x8) - 0x4) - 0x4) + 0x20);
}

int FUN_8c277fb8(void)
{
    int t0;

    t0 = (((struct o1C_int *)0x8C330B28)->v);
    (((struct o24_uint *)0x8C330B28)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0x8) - 0x4) + 0x0)) = 0x0;
    *(unsigned int *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x8) - 0x4) - 0x4) + 0x0)) = ((((((struct o0_int *)0x8C330B28)->v)) & 0x30000) | 0x81000000);
    _builtin_prefetch((void *)(((((0x3FFFFFF & t0) | 0xE0000000) + 0x8) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C330B28)->v) = 0x8C330B44;
    return ((((((0x3FFFFFF & t0) | 0xE0000000) + 0x8) - 0x4) - 0x4) + 0x20);
}

int FUN_8c2782ca(int a4)
{
    register int t0;

    t0 = (((struct o0_int *)0x8C2AF1B0)->v);
    (((struct o8_uint *)0x8C2AF1B0)->v) = (*(int *)(((t0 + ((((a4 << 2) << 2) + a4) << 2)) + 0x0)));
    (((struct oC_uint *)0x8C2AF1B0)->v) = (*(int *)(((t0 + ((((a4 << 2) << 2) + a4) << 2)) + 0x4)));
    (((struct o0_uint *)0x8C330B30)->v) = ((((((struct o0_int *)0x8C330B30)->v)) & 0xFFFFFFC0) | ((*(int *)(((t0 + ((((a4 << 2) << 2) + a4) << 2)) + 0x8))) & 0x3F));
    (((struct o4_uint *)0x8C330B30)->v) = (*(int *)(((((((struct o0_int *)0x8C2AF1B0)->v)) + ((((a4 << 2) << 2) + a4) << 2)) + 0xC)));
    t0 = *(int *)(((((((a4 << 2) << 2) + a4) << 2) + ((((struct o0_int *)0x8C2AF1B0)->v))) + 0x18));
    (((struct o14_uint *)0x8C2AF1B0)->v) = ((unsigned int)t0 >> 16);
    return ((unsigned int)t0 >> 16);
}

int njTextureFilterMode(int a4)
{
    register int t1;

    *(unsigned int *)(((*(int *)0x8C3304AC) + 0x0)) = 0x4000;
    t1 = *(int *)0x8C3304AC;
    switch (a4) {
    case 0:
        (((struct o54_uint *)(t1))->v) = 0x0;
        break;
    case 1:
        (((struct o54_uint *)(t1))->v) = 0x2;
        break;
    case 2:
        (((struct o54_uint *)(t1))->v) = 0x1;
        break;
    }
    kmProcessVertexRenderState((*(int *)0x8C3304AC));
    return kmSetVertexRenderState((*(int *)0x8C3304AC));
}

int FUN_8c280870(int a4)
{
    register int t3;

    t3 = *(int *)((((*(int *)(((*(int *)0x8C2AF1AC) + 0x0))) + (((a4 << 1) + a4) << 2)) + 0x8));
    kmSetPixelClipping(0x0, 0x0, ((*(int *)((t3 + 0x24))) - 1), ((*(int *)((t3 + 0x28))) - 1));
    kmRenderTexture((t3 + 0x18));
    return kmSetPixelClipping(0x0, 0x0, (((((struct o0_int *)0x8C32FDF8)->v)) - 1), (((((struct o4_int *)0x8C32FDF8)->v)) - 1));
}

int kmiInitializeTA(void)
{
    kmiWriteRegister(0x8, 0x1);
    kmiWriteRegister(0x8, 0x0);
    kmiInitializeDMA();
    (((struct o0_uint *)0x8C32F924)->v) = 0x800000;
    (((struct o8_uint *)0x8C32F924)->v) = 0x600000;
    (((struct oC_uint *)0x8C32F924)->v) = ((((struct o8_int *)0x8C32F924)->v));
    (((struct o24_uint *)0x8C32F924)->v) = ((unsigned int)((((struct o0_int *)0x8C32F924)->v)) >> 1);
    (((struct o0_uint *)0x8C32F968)->v) = 0x0;
    (((struct o20_uint *)0x8C32F968)->v) = 0x1;
    return 0x8C32F948;
}

int FUN_8c27e74e(void)
{
    register int t4;

    (((struct o0_uint *)0x8C330614)->v) = (syTmrGetCount());
    kmFlipFrameBuffer();
    *(unsigned int *)0x8C32FE30 = ((*(int *)0x8C32FE30) + 0x1);
    (((struct o4_uint *)0x8C330614)->v) = (syTmrGetCount());
    t4 = *(int *)0x8C3304CC;
    (((struct o0_uint *)0x8C32FDE4)->v) = (*(int *)((t4 + 0x0)));
    (((struct o4_uint *)0x8C32FDE4)->v) = (*(int *)((t4 + 0x4)));
    (((struct o8_uint *)0x8C32FDE4)->v) = (*(int *)((t4 + 0x8)));
    (((struct oC_uint *)0x8C32FDE4)->v) = (*(int *)((t4 + 0xC)));
    (((struct o10_uint *)0x8C32FDE4)->v) = (*(int *)((t4 + 0x10)));
    return 0x8C32FDEC;
}

int syCfgGetIndividualID(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    if (a4 == 0) {
        return 0x0;
    }
    FUN_8c287728(0x0, a5, a6);
    t0 = FUN_8c287750();
    memcpy(a4, (t0 + 0x2), 0x6);
    t1 = syCfgIIDCheckSum(t0);
    t0 = 0x2;
    if (t1 != 0) {
        t0 = 0x1;
    }
    return t0;
}

int FUN_8c28f8ba(void)
{
    register int t0;
    register int t1;

    t0 = 0x8C33E330;
    for (;;) {
        if ((unsigned int)t0 >= (unsigned int)0x8C33E370) {
            break;
        }
        t1 = *(int *)((t0 + 0x0));
        t0 = (t0 + 0x4);
        syMmuDeleteEntry(t1);
    }
    t0 = 0x8C33E370;
    for (;;) {
        if ((unsigned int)t0 >= (unsigned int)0x8C33E390) {
            break;
        }
        t1 = *(int *)((t0 + 0x0));
        t0 = (t0 + 0x4);
        syMmuDeleteEntry(t1);
    }
    return (syMmuDeleteEntry((*(int *)0x8C33E390)));
}

int buCloseFile(int a4)
{
    register int t0;
    register int t1;
    register int t4;

    t0 = *(int *)((a4 + 0x28));
    t1 = vmsfs_c_getstate(t0);
    t4 = 0xFFFFFFFF;
    if (t1 != 0) {
    } else {
        vmsfs_c_setfunc(t0, 0x4);
        vmsfs_c_setparam(t0, a4, 0x1, 0x0, 0x0, 0x0, 0x0);
        t4 = 0x0;
    }
    return t4;
}

int buDeleteFileEx(int a4, int a5, int a6)
{
    register int t0;
    register int t3;

    t0 = vmsfs_c_getstate(a4);
    t3 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0x11);
        vmsfs_c_setparam(a4, a4, a5, a6, 0x0, 0x0, 0x0);
        t3 = 0x0;
    }
    return t3;
}

int search_fat_free_xross(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    for (;;) {
        t0 = search_fat(a4, 0xFFFC, a6, a7);
        if ((int)t0 < 0) {
            break;
        }
        t1 = check_fat_xross(a4, t0);
        if ((int)t1 < 0) {
            set_fat(a4, t0, 0xFFFA);
            continue;
        }
        return t0;
    }
    return 0xFFFFFFFF;
}

int sdShotResetPrm(int a4)
{
    register int t6;

    t6 = 0x7000103;
    if (a4 == 0) {
    } else {
        (((struct o0_uint *)0x8C35C760)->v) = 0x1E;
        (((struct o4_uchar *)0x8C35C760)->v) = (*(signed char *)((a4 + 0x0)));
        t6 = sdHostCmdSet(0x8C35C760);
        if (t6 == 0) {
            sdShotResetPrmWrk(a4);
        }
    }
    if (t6 != 0) {
        sdSysErrTrap(0x8C2A4534, t6);
    }
    return t6;
}

float FUN_8c0228c8(int a4, int a5)
{
    register int t5;
    register float u7;
    register int t1;
    register int t2;
    int t3;

    t5 = 0x8C10EEF0;
    if (((unsigned char)(*(signed char *)0x8C110672) == 1) && ((t1 = *(signed char *)0x8C110663, (unsigned char)t1 == 1) && ((t2 = *(signed char *)0x8C11068A, (unsigned char)t2 != 1) && (t3 = *(int *)0x8C11033C, t3 == 0)))) {
        t5 = 0x8C10EF10;
    }
    (((struct o70_uint *)(a4))->v) = a5;
    u7 = *(float *)(((t5 + (((((struct o70_int *)(a4))->v)) << 2)) + 0x0));
    (((struct o74_float *)(a4))->v) = u7;
    return u7;
}

int FUN_8c0212c4(int a4, int a5)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x222);
    t2 = 0x0;
    if (t0 != 0) {
        (((struct o80_uint *)(t0))->v) = (_jtSndActSeSet(0x9, 0x0, 0x0, a4, a5, 0xFFFFFFFF));
        t2 = 0x1;
    }
    return t2;
}

int FUN_8c02e528(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = _jtActionGet(0x297);
    t1 = FUN_8c0ea1ac();
    t2 = (((struct o78_int *)(t0))->v);
    t0 = t2;
    if (t2 != 26) {
        if (t1 != 0) {
            t2 = t1;
            if (t1 != 31) {
            } else {
                t2 = (FUN_8c02d5bc(0xC5));
            }
            t1 = t2;
        } else {
            t1 = (FUN_8c02d5bc(0x2));
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c03b06c(int a4, int a5)
{
    register int t0;
    register int t6;
    register int t1;

    t0 = _jtActionGet(0x1A);
    t6 = t0;
    if (t0 != 0) {
        t1 = _jtActionGetFreeID(0x1D9, 0x20B);
        t6 = t1;
        if ((int)t1 >= 0) {
            t6 = (_jtActionSetInit(t0, 0x8C03BA6C, 0x0, 0x8C03BA64, 0x0, 0x70, (t1), a5, 0x0));
        }
    }
    return t6;
}

int FUN_8c03b0cc(int a4, int a5)
{
    register int t0;
    register int t6;
    register int t1;

    t0 = _jtActionGet(0x1A);
    t6 = t0;
    if (t0 != 0) {
        t1 = _jtActionGetFreeID(0x1D9, 0x20B);
        t6 = t1;
        if ((int)t1 >= 0) {
            t6 = (_jtActionSetInit(t0, 0x8C03BAD8, 0x0, 0x8C03BAC4, 0x0, 0x70, (t1), a5, 0x0));
        }
    }
    return t6;
}

int FUN_8c03b12c(int a4, int a5)
{
    register int t0;
    register int t6;
    register int t1;

    t0 = _jtActionGet(0x1A);
    t6 = t0;
    if (t0 != 0) {
        t1 = _jtActionGetFreeID(0x1D9, 0x20B);
        t6 = t1;
        if ((int)t1 >= 0) {
            t6 = (_jtActionSetInit(t0, 0x8C03BB58, 0x0, 0x8C03BAC4, 0x0, 0x70, (t1), a5, 0x0));
        }
    }
    return t6;
}

int FUN_8c0435f8(int a4, int a5)
{
    int t0;
    register int t1;
    register int t4;

    t0 = _jtActionGet(0x1A);
    t1 = _jtActionGetFreeID(0x127, 0x1B9);
    t4 = t1;
    if (((int)t1 >= 0) && (t0 != 0)) {
        t4 = (_jtActionSetInit(t0, 0x8C044330, 0x0, 0x8C0442FC, 0x0, 0x78, (t1), a5, 0x0));
    }
    return t4;
}

int FUN_8c05d180(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    (((struct o1E0_uint *)(a4))->v) = (((((struct o1E0_int *)(a4))->v)) + 0x1);
    t0 = (((struct o1E0_int *)(a4))->v);
    t1 = t0;
    if (t0 == 25) {
        t0 = FUN_8c01aee4(a4, 0x3);
        if (t0 != 0) {
            t2 = t0;
            if (t0 != 1) {
            } else {
                t2 = (FUN_8c05d5c8(a4, 0x1));
            }
            t0 = t2;
        } else {
            t0 = (FUN_8c05d5c8(a4, 0x0));
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0840ac(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = (((struct o6C_int *)(a4))->v);
    if ((((((struct oD0_int *)(((((struct o6C_int *)(t0))->v))))->v)) & 0x200) != 0) {
        (((struct oA0_uint *)(t0))->v) = 0xD;
    }
    t0 = ((int (*)(int, int, int, int))((*(int *)(((((((struct oA0_int *)(((((struct o6C_int *)(a4))->v))))->v)) << 2) + 0x8C1BA5B0)))))(a4, a5, a6, a7);
    return (FUN_8c084104(a4));
}

int FUN_8c0964cc(int a4, int a5, int a6)
{
    register int t5;

    t5 = 0x0;
    if ((*(int *)0x8C2AFEA0) != 0) {
    } else {
        if ((int)a6 < 0) {
            t5 = (_jtSndActSeSet(0x0, a4, a5, 0x11, (-a6), 0xFFFFFFFF));
        } else {
            t5 = (_jtSndActSeSet(0x0, a4, a5, 0x10, a6, 0xFFFFFFFF));
        }
    }
    return t5;
}

int FUN_8c0db0d4(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t5;

    (((struct o0_uint *)0x8C2FE5A0)->v) = a5;
    if (a5 != 0) {
        t0 = 0x0;
        t1 = 0x0;
        t2 = a7;
        for (;;) {
            t5 = *(int *)((((((struct o0_int *)0x8C2FE5A0)->v)) + t0));
            if (t5 != 0) {
                for (;;) {
                    t2 = (*(int *)((t5 + 0x0)));
                    if (t2 == 0) {
                        break;
                    }
                    *(unsigned int *)((t2 + 0x10)) = 0x0;
                    t5 = (t5 + 0x4);
                }
            }
            t1 = (t1 + 0x1);
            t0 = (t0 + 0x4);
            if ((unsigned int)0x6 <= (unsigned int)t1) {
                break;
            }
        }
    }
    (((struct o4_uint *)0x8C2FE5A0)->v) = 0x0;
    (((struct o8_uint *)0x8C2FE5A0)->v) = 0x0;
    (((struct oC_uint *)0x8C2FE5A0)->v) = 0x0;
    (((struct o10_uint *)0x8C2FE5A0)->v) = 0x0;
    (((struct o14_uint *)0x8C2FE5A0)->v) = 0x0;
    (((struct o18_uint *)0x8C2FE5A0)->v) = 0x0;
    (((struct o1C_uint *)0x8C2FE5A0)->v) = 0x0;
    return 0x8C2FE5BC;
}

int FUN_8c0f5f40(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t1 = _jtActionGet(0x8A7);
    t2 = t1;
    if (t1 != 0) {
        t1 = *(int *)(((a5 << 2) + 0x8C204F00));
        t3 = 0x8C204F00;
        if (t1 != 0) {
            t4 = t0;
            t0 = t1;
            for (;;) {
                t1 = *(int *)((t0 + 0x0));
                if ((int)t1 <= (int)0xFFFFFFFE) {
                    break;
                }
                t4 = (*(int *)((t0 + 0x30)));
                if (t4 != 0) {
                    FUN_8c0b408c(t4);
                    *(unsigned int *)((t0 + 0x30)) = 0x0;
                } else {
                    t5 = t4;
                }
                t0 = (t0 + 0x34);
                t4 = t5;
            }
            t3 = t1;
        }
        t2 = t3;
    }
    return t2;
}

int FUN_8c0f6e3c(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t1 = _jtActionGet(0x8A7);
    t2 = t1;
    if (t1 != 0) {
        t1 = *(int *)(((a5 << 2) + 0x8C20CA70));
        t3 = 0x8C20CA70;
        if (t1 != 0) {
            t4 = t0;
            t0 = t1;
            for (;;) {
                t1 = *(int *)((t0 + 0x0));
                if ((int)t1 <= (int)0xFFFFFFFE) {
                    break;
                }
                t4 = (*(int *)((t0 + 0x30)));
                if (t4 != 0) {
                    FUN_8c0b408c(t4);
                    *(unsigned int *)((t0 + 0x30)) = 0x0;
                } else {
                    t5 = t4;
                }
                t0 = (t0 + 0x34);
                t4 = t5;
            }
            t3 = t1;
        }
        t2 = t3;
    }
    return t2;
}

void FUN_8c1003d0(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    if (a4 != 0) {
        t0 = 0x0;
        t1 = 0x0;
        for (;;) {
            *(unsigned int *)((a4 + t0)) = 0x1;
            t1 = (t1 + 0x2);
            *(unsigned int *)(((a4 + t0) + 0x8)) = 0x1;
            t0 = (t0 + 0x10);
            if ((unsigned int)0x14 < (unsigned int)t1) {
                break;
            }
        }
        t0 = ((t1 << 2) << 1);
        t2 = t1;
        for (;;) {
            if ((unsigned int)0x16 < (unsigned int)t2) {
                break;
            }
            *(unsigned int *)((a4 + t0)) = 0x1;
            t2 = (t2 + 0x1);
            t0 = (t0 + 0x8);
        }
        (((struct oB8_uint *)(a4))->v) = 0xFFFFFFFF;
        return;
    }
}

float FUN_8c105454(int a4, int a5, int a6, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(short *)((a5 + 0x0));
    t1 = *(short *)(((a5 + 0x2) + 0x0));
    t2 = *(short *)((((a5 + 0x2) + 0x2) + 0x0));
    t3 = *(short *)((a6 + 0x0));
    t4 = *(short *)(((a6 + 0x2) + 0x0));
    t5 = *(short *)((((a6 + 0x2) + 0x2) + 0x0));
    *(unsigned int *)((a4 + 0x0)) = (t0 + (int)((float)(short)(t3 - t0) * f4));
    *(unsigned int *)((a4 + 0x4)) = (t1 + (int)((float)(short)(t4 - t1) * f4));
    *(unsigned int *)((a4 + 0x8)) = (t2 + (int)((float)(short)(t5 - t2) * f4));
    return ((float)(short)(t3 - t0) * f4);
}

int FUN_8c27b694(int a4, int a5, int a6, int a7)
{
    register int t3;
    register int t5;

    t3 = *(int *)((((((a4 << 1) + a4) << 2) + (*(int *)(((*(int *)0x8C2AF1AC) + 0x0)))) + 0x8));
    FUN_8c280de0();
    t5 = FUN_8c27b378(t3, a5, a6, a7);
    if ((int)t5 < 0) {
        *(unsigned int *)0x8C32FF9C = a4;
    }
    return t5;
}

int kmCreateTextureSurface(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = FUN_8c229c68(a4, a5, a6, a7);
    t1 = t0;
    if (t0 != 0) {
    } else {
        if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
            t0 = (kmiVQalloc(a4));
        } else {
            t0 = (kmiTXalloc((*(int *)((a4 + 0x14))), a4));
        }
        if (t0 == 3) {
            kmiDefaultInterruptHandler(0x3);
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c27fb50(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    (((struct o0_uint *)0x8C2AF1B0)->v) = a4;
    (((struct o4_uint *)0x8C2AF1B0)->v) = a5;
    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        if ((unsigned int)t0 >= (unsigned int)((((struct o4_int *)0x8C2AF1B0)->v))) {
            break;
        }
        t3 = ((((struct o0_int *)0x8C2AF1B0)->v));
        t2 = 0x40;
        t0 = (t0 + 0x1);
        t3 = (t3 + t1);
        *(unsigned int *)((t3 + 0x0)) = 0xFFFFFFFF;
        *(unsigned int *)(((((((struct o0_int *)0x8C2AF1B0)->v)) + t1) + 0x4)) = 0xFFFFFFFF;
        t3 = ((((struct o0_int *)0x8C2AF1B0)->v));
        t3 = (t3 + t1);
        *(unsigned int *)((t3 + 0x10)) = 0x0;
        t3 = (((((struct o0_int *)0x8C2AF1B0)->v)) + t1);
        t1 = (t1 + 0x44);
        *(unsigned short *)((t3 + t2)) = 0x0;
    }
    *(unsigned int *)0x8C2AF2D8 = 0x0;
    *(unsigned int *)0x8C32FE94 = 0x0;
    return t2;
}

void FUN_8c282690(int a4)
{
    float u0[16];
    float u3[16];
    float u4[16];

    if (a4 != 0) {
        *(float *)((((a4 + 0x2C) - 0x4) + 0x0)) = 1.0f;
        *(float *)(((((a4 + 0x2C) - 0x4) - 0x4) + 0x0)) = 0.0f;
        *(float *)((((((a4 + 0x2C) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
        *(float *)((((((((a4 + 0x2C) - 0x4) - 0x4) - 0x4) - 4) - 0x4) + 0x0)) = 0.0f;
        *(float *)(((((((((a4 + 0x2C) - 0x4) - 0x4) - 0x4) - 4) - 0x4) - 0x4) + 0x0)) = 1.0f;
        *(float *)((((((((((a4 + 0x2C) - 0x4) - 0x4) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
        *(float *)((((((((((((a4 + 0x2C) - 0x4) - 0x4) - 0x4) - 4) - 0x4) - 0x4) - 0x4) - 4) - 0x4) + 0x0)) = 0.0f;
        *(float *)(((((((((((((a4 + 0x2C) - 0x4) - 0x4) - 0x4) - 4) - 0x4) - 0x4) - 0x4) - 4) - 0x4) - 0x4) + 0x0)) = 0.0f;
        *(float *)((((((((((((((a4 + 0x2C) - 0x4) - 0x4) - 0x4) - 4) - 0x4) - 0x4) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x0)) = 1.0f;
        return;
    }
    _builtin_st_ext((float (*)[4])u0);
    u0[4] = 0.0f;
    u0[5] = 1.0f;
    u0[8] = 0.0f;
    u0[9] = 0.0f;
    u0[0] = 1.0f;
    u0[1] = 0.0f;
    _builtin_ld_ext((float (*)[4])u0);
    _builtin_st_ext((float (*)[4])u3);
    _builtin_st_ext((float (*)[4])u4);
    u4[2] = 0.0f;
    u4[3] = u3[3];
    u4[6] = 0.0f;
    u4[7] = u3[7];
    u4[10] = 1.0f;
    u4[11] = u3[11];
    _builtin_ld_ext((float (*)[4])u4);
}

int FUN_8c27b292(int a4, int a5, int a6, int a7)
{
    register int t3;
    register int t5;

    t3 = *(int *)((((((a4 << 1) + a4) << 2) + (*(int *)(((*(int *)0x8C2AF1AC) + 0x0)))) + 0x8));
    FUN_8c280de0();
    t5 = FUN_8c27b0d8(t3, a5, a6, a7);
    if ((int)t5 < 0) {
        *(unsigned int *)0x8C32FF9C = a4;
    }
    return t5;
}

int buFbrKillFiberLevel(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t0;
    int t9;
    register int t10;
    register int t15;
    register int t16;

    t1 = a4;
    t2 = a5;
    t3 = 0x0;
    t4 = (0x210 + a4);
    for (;;) {
        if ((int)t3 >= (int)((((struct o208_int *)(a4))->v))) {
            break;
        }
        t0 = (*(int *)((t4 + 0xC)));
        if ((t0 != 0) && (t9 = *(int *)((t4 + 0x10)), t10 = (t0 == 0), t0 = a5, (int)t9 <= (int)t0)) {
            t2 = t3;
            t1 = a4;
            buFbrKillFiber(t1, t2);
        } else {
            t15 = t1;
            t16 = t2;
        }
        t0 = 0x124;
        t1 = t15;
        t2 = t16;
        t3 = (t3 + 0x1);
        t4 = (t4 + t0);
    }
    return 0x208;
}

int syCfgIIDCheckSum(int a4)
{
    int stk[2];
    register int t2;
    register int t3;
    register int t4;
    int t10;

    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)((a4 + 0x0)));
    *(unsigned char *)(((int)stk + 4)) = (*(signed char *)((a4 + 0x1)));
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        t4 = *(signed char *)(((t2 + a4) + 0x2));
        t2 = (t2 + 0x1);
        t3 = (t3 + (unsigned char)t4);
        if ((int)t2 >= (int)0x6) {
            break;
        }
    }
    if (((unsigned char)(unsigned char)t3 == (unsigned char)(*(signed char *)(((int)stk + 4)))) && (t10 = *(signed char *)(((int)stk + 0)), (unsigned char)(~(unsigned char)(unsigned char)t3) == (unsigned char)t10)) {
        return 0x1;
    }
    return 0x0;
}

int buDefragDisk(int a4, int a5)
{
    register int t0;
    register int t3;

    t0 = vmsfs_c_getstate(a4);
    t3 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0x9);
        vmsfs_c_setparam(a4, a4, a5, 0x0, 0x0, 0x0, 0x0);
        t3 = 0x0;
    }
    return t3;
}

int buReadDiskImage(int a4, int a5)
{
    register int t0;
    register int t3;

    t0 = vmsfs_c_getstate(a4);
    t3 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0xF);
        vmsfs_c_setparam(a4, a4, a5, 0x0, 0x0, 0x0, 0x0);
        t3 = 0x0;
    }
    return t3;
}

int buWriteDiskImage(int a4, int a5)
{
    register int t0;
    register int t3;

    t0 = vmsfs_c_getstate(a4);
    t3 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0x10);
        vmsfs_c_setparam(a4, a4, a5, 0x0, 0x0, 0x0, 0x0);
        t3 = 0x0;
    }
    return t3;
}

int adxf_ExecOne(int a4)
{
    int stk[1];
    register int t0;
    register int t13;
    int t6;

    t0 = *(signed char *)((a4 + 0x1));
    t13 = t0;
    if (t0 == 2) {
        *(unsigned char *)((a4 + 0x1)) = (FUN_8c29bf0c((*(int *)((a4 + 0x4)))));
        ADXSTM_GetCurOfst((*(int *)((a4 + 0x4))), ((int)stk + 0));
        *(unsigned int *)((a4 + 0x24)) = (*(int *)(((int)stk + 0)));
        t6 = *(signed char *)((a4 + 0x1));
        t13 = t6;
        if ((t6 != 3) && (t6 != 4)) {
        } else {
            *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) + (*(int *)((a4 + 0x24))));
            t13 = (adxf_CloseSjStm(a4));
        }
    }
    return t13;
}
