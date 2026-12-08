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
int player_random(int, int);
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
int FUN_8c0c85e8(int);
int FUN_8c0c86f0(int);
int FUN_8c0c883c(int);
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
int tex_load_entry(int, int, int, int, int, int, int, int, int, int, int, int);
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
int game_memcpy(int, int, int);
int game_memset(int, int, int);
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
int tex_load_list(int a4);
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
float game_modff(int a4, float f4);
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

int tex_load_list(int a4)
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
            t4 = tex_load_entry(a4, t2, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
            if ((int)t4 < 0) {
                break;
            }
            t2 = (t2 + 0x1);
        }
        (((struct o0_uint *)0x8C32FF9C)->v) = t2;
    }
    return 0xFFFFFFFF;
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


