/* Straight-line functions with calls and guards (batch gen_ak): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_short { char p[0x10]; short v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10_ushort { char p[0x10]; unsigned short v; };
struct o12_ushort { char p[0x12]; unsigned short v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o150_int { char p[0x150]; int v; };
struct o154_uint { char p[0x154]; unsigned int v; };
struct o158_int { char p[0x158]; int v; };
struct o15C_int { char p[0x15C]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o240_int { char p[0x240]; int v; };
struct o244_uint { char p[0x244]; unsigned int v; };
struct o248_int { char p[0x248]; int v; };
struct o24C_uint { char p[0x24C]; unsigned int v; };
struct o264_int { char p[0x264]; int v; };
struct o264_uint { char p[0x264]; unsigned int v; };
struct o270_int { char p[0x270]; int v; };
struct o274_int { char p[0x274]; int v; };
struct o27C_uint { char p[0x27C]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o280_uint { char p[0x280]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o35C_int { char p[0x35C]; int v; };
struct o360_int { char p[0x360]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o3B8_int { char p[0x3B8]; int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o71_uchar { char p[0x71]; unsigned char v; };
struct o74_ushort { char p[0x74]; unsigned short v; };
struct o78_float { char p[0x78]; float v; };
struct o78_uchar { char p[0x78]; unsigned char v; };
struct o7A_ushort { char p[0x7A]; unsigned short v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uchar { char p[0x98]; unsigned char v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_float { char p[0xD0]; float v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
int ADXCRS_Lock(void);
int ADXCRS_Unlock(void);
int ADXSTM_OpenRange(int, int, int);
int ADXT_Stop(int, int, int, int);
int EnemyLibCalcAngle(int, int, int);
int FUN_8c04137c(int);
int FUN_8c0422f8(void);
int FUN_8c04980c(int);
int FUN_8c049f28(int, float, float, float);
int FUN_8c05a0ec(int);
int FUN_8c05a114(int);
int FUN_8c05a164(int, int);
int FUN_8c06dbb0(void);
int FUN_8c06fba4(int, int);
int FUN_8c06fd0c(int, int, int);
int FUN_8c08e164(int, int);
int FUN_8c08e6e8(int);
int FUN_8c08e9c4(int);
int FUN_8c0b2a0c(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b4898(int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0bade4(int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c2c60(void);
int FUN_8c0c57a8(int, int, int, int);
int FUN_8c0c8a30(int, int);
int FUN_8c0c8ac0(int, int);
int FUN_8c0c8b1c(int, int);
int FUN_8c0c8b88(int, int, int);
int FUN_8c1053f0(int, int, int, float);
int FUN_8c105454(int, int, int, float);
int FUN_8c105520(int, int);
int FUN_8c2228a2(int, int);
int FUN_8c222d92(int, int, int, int);
int FUN_8c2259c0(int, int, int);
int FUN_8c22a36e(int, int, int);
int FUN_8c22a6c0(int, int, int);
int FUN_8c272f22(int, int);
int FUN_8c272f2c(int);
float FUN_8c274194(int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27b378(int, int, int, int);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int FUN_8c27c9f2(int);
int FUN_8c27fd4a(int, int, int);
int FUN_8c280de0(void);
int FUN_8c299c96(int, int, int, int, int, int, int);
int FUN_8c29ad50(int, int, int, int);
int FUN_8c29b0f0(int);
int FUN_8c29b3d4(int, int);
int FUN_8c29b3e8(int);
int FUN_8c29c6ae(int, int);
int FUN_8c29c6cc(int);
int FUN_8c2a4e60(int, int);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
extern void _builtin_st_ext(float (*)[4]);
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int _jtSndActSeSet(int, int, int, int, int, int);
int adxt_start_stm(int);
int buSaveExecFile(int, int, int, int, int, int);
int get_fat(int, int, int, int);
#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}
int jtArcTan(float, float);
int jtClippingVisibleBall(int, int, float, float);
int kdGetDevice(int);
int kdGetDeviceInfo(int);
int kdIsChanged(int);
int kmSetVertexRenderState(int);
int kmiFBfree(int);
int kmiFBinit(void);
int kmiInitInterrupt(void);
int kmiInitializeDevice(void);
int kmiInitializeFog(void);
int kmiInitializeTA(void);
int kmiModuleInitialize(void);
int kmiSetTAEnvironment(int, int, int, int, int);
int kmiWriteRegister(int, int);
int kmtex_ReloadPalettized8MM(int, int, int);
int kmtex_ReloadTwiddledMM(int, int, int);
int kmyConvertAddress64to32(int);
int kmytex_ABSalloc(int, int, int, int, int, int);
int lsc_StatEnd(int);
int lsc_StatRead(int);
int lsc_StatWait(int);
int mwRnaErrCallFunc(int, int, int, int, int);
int njControl3D(int);
int njDistanceP2PL(int, int, int);
int njReleaseTexture(int);
int njSubVector(int, int);
int njTranslateEx(int);
int njUnitVector(int);
int sdHostCmdSet(int);
int sdMemBlkCheck(int, int, int, int);
int sdMemBlkGetStat(int, int);
int sdMemBlkSetRealUseAdr(int, int);
int sdMemBlkSetRealUseCallback(int, int, int);
int sdMemBlkSetRealUseSz(int, int);
int sdMemBlkSetStat(int, int);
int sdMemBlkSetUserSetAdr(int, int);
int sdMemBlkSetUserSetCallback(int, int, int);
int sdMemBlkSetUserSetSz(int, int);
int sdPstmSetDrctLevMw(int, int, int);
int sdSndMemReadSint8(int, int);
int sdSysErrTrap(int, int);
int syG2Read(int, int, int, int, int, int);
int syG2Write(int, int, int, int, int, int);
int syRtcGetDate(int, int);
int thunk_FUN_8c059d28(void);
int thunk_FUN_8c059d28_8c0de290(void);
int vmsfs_write_retry(int, int, int);
int FUN_8c235294(int a4);
int check_fat_all(int a4, int a5, int a6, int a7);
int FUN_8c071048(int a4, int a5);
int FUN_8c06def0(int a4, float f4, float f5);
int FUN_8c0b4778(int a4);
int FUN_8c0baf40(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0de214(int a4);
int FUN_8c0dd598(int a4, int a5, int a6, int a7);
int FUN_8c0f41e4(void);
int FUN_8c0fc328(int a4);
int FUN_8c0e9834(int a4, int a5);
int mwRnaSetFx(int a4, int a5, int a6, int a7);
int kmiTAallocEx(int a4, int a5, int a6);
int kmiCBalloc(int a4, int a5, int a6);
int FUN_8c27fe1c(int a4, int a5, int a6);
int FUN_8c293e46(int a4, int a5, int a6, int a7);
int vmsfs_write_disk_image(int a4, int a5);
int lsc_ExecHndl(int a4);
int sdMidiSetFxLev(int a4, int a5);
int FUN_8c027528(int a4, int a5, int a6);
int FUN_8c04fa74(int a4, int a5);
int FUN_8c056e84(int a4, int a5);
int FUN_8c0df9f4(void);
float FUN_8c0f08b8(int a4, int a5);
int mwlSbSetDrctLvl(int a4, int a5);
int kmChangeContextUserClipMode(int a4);
int kmReLoadMipmap(int a4, int a5, int a6);
float FUN_8c279b70(int a4, int a5, float f4);
int FUN_8c27b6f0(int a4, int a5, int a6, int a7);
int FUN_8c280c60(int a4);
int vmsio_ismount(int a4);
int kmiInitializeHardware(void);
int FUN_8c29c314(int a4, int a5, int a6, int a7);
int FUN_8c29cc6c(int a4, int a5, int a6, int a7);
int sdMemBlkSetUserSetPrm(int a4, int a5, int a6, int a7, int a8);
int sdShotGetPitch(int a4, int a5);
int sdMemBlkSetRealUsePrm(int a4, int a5, int a6, int a7, int a8);
int BupSaveExec(int a4, int a5, int a6, int a7);
int FUN_8c03c30c(int a4);
int FUN_8c05a220(int a4, int a5);
int FUN_8c0bbbc8(int a4, int a5, int a6, int a7);
int FUN_8c0bbca0(int a4, int a5, int a6, int a7);
int FUN_8c0bbd0c(int a4, int a5, int a6, int a7);
int FUN_8c0ce360(int a4, int a5);
int FUN_8c0cf3fc(int a4, int a5);
int FUN_8c0d12a8(int a4, int a5);
int FUN_8c0e9144(int a4, int a5, int a6, int a7);
int kmiFBSearchFree(int a4, int a5, int a6);
int kmSetFogTable(int a4);
int sdArm7ResetRel(void);
int sdShotGetDrctLev(int a4, int a5);
int sdShotGetPan(int a4, int a5);
int sdShotGetFxLev(int a4, int a5);
int sdSndSetFxPrg(int a4, int a5);
int FUN_8c01abe0(int a4, int a5, int a6, int a7);
int FUN_8c01714c(int a4);
int FUN_8c01e378(int a4, int a5);
int FUN_8c08e0e4(int a4);
int FUN_8c0c4264(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0feefc(int a4, int a5, int a6, int a7);
int kmSetVertex(int a4, int a5, int a6, int a7);
int FUN_8c277adc(int a4);
int FUN_8c27e2d4(void);
int FUN_8c280404(int a4, int a5, int a6);
void njUnitMatrix(int a4);
int kmiCreateDummyTranslucentObject(int a4, int a5);

int FUN_8c235294(int a4)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    float u18[4];

    t0 = *(int *)(((a4 + 0x14) + 0x0));
    t1 = *(int *)((((a4 + 0x14) + 0x4) + 0x0));
    t7 = *(int *)(((((a4 + 0x14) + 0x4) + 0x4) + 0x0));
    _builtin_prefetch((void *)t1);
    t3 = *(int *)((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x0));
    u0 = (((struct o4_float *)(((((a4 + 0x14) + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)(((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)((((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_prefetch((void *)(t1 + 0xC));
    t4 = 0x0;
    t5 = t0;
    t0 = t3;
    t3 = t1;
    t6 = (t1 + 0xC);
    t1 = 0x0;
    for (;;) {
        u4 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u5 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u6 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u18[0] = u4;
        u18[1] = u5;
        u18[2] = u6;
        u18[3] = 1.0f;
        _builtin_ftrv(u18, u18);
        t6 = (t6 + 0xC);
        t0 = (t0 + 0x10);
        _builtin_prefetch((void *)t6);
        *(float *)(((t0 - 0x4) + 0x0)) = 1.0f;
        t0 = (t0 - 0x4);
        if (!(u18[2] > 1.0f)) {
            t1 = (t1 + 0x1);
        }
        u4 = (u18[1] * u1);
        *(float *)(((t0 - 0x4) + 0x0)) = (1.0f / u18[2]);
        t0 = (t0 - 0x4);
        u5 = (u18[0] * u0);
        t4 = (t4 + 0x1);
        *(float *)(((t0 - 0x4) + 0x0)) = (((u4 * (1.0f / u18[2]))) + u3);
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = (((u5 * (1.0f / u18[2]))) + u2);
        t0 = (t0 - 0x4);
        if ((t4 & 1) == 0) {
            iaOcbi((void *)t7);
            t7 = (t7 + 0x20);
            _builtin_prefetch((void *)t0);
        }
        t5 = (t5 - 0x1);
        t0 = (t0 + 0x10);
        if (t5 == 0) {
            break;
        }
    }
    if ((t4 & 1) != 0) {
        iaOcbi((void *)t7);
        _builtin_prefetch((void *)t0);
    }
    return t1;
}

int check_fat_all(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t3;

    t0 = 0x0;
    for (;;) {
        if ((int)t0 >= (int)((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x0))) + 0x1)) {
            return 0x0;
        }
        t3 = get_fat(a4, t0, a6, a7);
        if (((unsigned short)t3 != 0xFFFC) && (((unsigned short)t3 != 0xFFFF) && ((unsigned short)t3 != 0xFFFA))) {
            if ((int)t0 < (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x30)))) {
                if ((int)(unsigned short)t3 < (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x30)))) {
                    t0 = (t0 + 0x1);
                    continue;
                }
                break;
            }
            if ((int)(unsigned short)t3 >= (int)((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x0))) + 0x1)) {
                break;
            }
            t0 = (t0 + 0x1);
            continue;
        }
        t0 = (t0 + 0x1);
    }
    return 0xFFFFFFFF;
}

int FUN_8c071048(int a4, int a5)
{
    int stk[5];
    register int t0;
    register int t2;
    register int t5;
    register int t8;

    t0 = *(int *)((a5 + 0x10));
    t2 = *(int *)((t0 + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)((t0 + 0x0)));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)((t0 + 0x8)));
    t5 = *(int *)((((int)stk + 0) + 0x4));
    (((struct oA4_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0xA4) + 0x4)) = t5;
    *(unsigned int *)(((a4 + 0xA4) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t8 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o6C_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x6C) + 0x4)) = t8;
    *(unsigned int *)(((a4 + 0x6C) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    FUN_8c27a488((a4 + 0xB0), (t0 + 0xC), 0xC);
    (((struct oB4_uint *)(a4))->v) = (((((struct oB4_int *)(a4))->v)) + 0x8000);
    (((struct o90_uint *)(a4))->v) = 0x0;
    (((struct oCC_uint *)(a4))->v) = 0x0;
    return 0xCC;
}

int FUN_8c06def0(int a4, float f4, float f5)
{
    int stk[2];
    register int t1;
    register int t14;

    t1 = jtClippingVisibleBall(a4, ((int)stk + 0), ((((struct oC_float *)(a4))->v)), f5);
    t14 = 0x0;
    if (t1 == 0) {
    } else {
        if (f4 > (*(float *)(((int)stk + 0)))) {
            njControl3D(0xC02);
            FUN_8c272f22(0xFFFFFFFF, 0x800);
            t14 = 0x1;
        } else {
            njControl3D(0xC22);
            *(float *)0x8C1B6338 = ((f4 - (*(float *)(((int)stk + 0)))) / (f5 - f4));
            FUN_8c272f2c(0x8C1B6338);
            FUN_8c272f22(0xFFFFFFFF, 0x800);
            t14 = 0x3;
        }
    }
    return t14;
}

int FUN_8c0b4778(int a4)
{
    register int t0;
    int t1;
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

    t2 = FUN_8c0c8b1c(((((struct o8_int *)0x8C2F8458)->v)), (a4 + 0x10));
    t3 = t2;
    if (t2 != 0) {
        t2 = FUN_8c0c8b88(((((struct o10_int *)0x8C2F8458)->v)), ((((struct o14_int *)0x8C2F8458)->v)), (a4 + 0x10));
        t4 = t2;
        if (t2 != 0) {
            t2 = t0;
            t0 = 0x0;
            t5 = 0x0;
            for (;;) {
                t6 = *(int *)((a4 + 0xC));
                if ((unsigned int)t6 <= (unsigned int)t5) {
                    break;
                }
                t2 = (*(int *)((a4 + 0x8)));
                t7 = ((((struct o0_int *)0x8C2F8458)->v));
                t2 = (t2 + t0);
                t7 = (t7 + 0x24);
                t7 = (*(short *)((t7 + 0x0)));
                t8 = (unsigned short)(*(short *)((t2 + 0x2)));
                t8 = (t8 & (unsigned short)t7);
                if ((t8 != 0) && (t1 = *(int *)((t2 + 0x4)), t2 = t1, t2 != 0)) {
                    FUN_8c0b4898(t2);
                } else {
                    t9 = t7;
                    t10 = t8;
                    t11 = t2;
                }
                t0 = (t0 + 0x18);
                t7 = t9;
                t8 = t10;
                t2 = t11;
                t5 = (t5 + 0x1);
            }
            t4 = t6;
        }
        t3 = t4;
    }
    return t3;
}

int FUN_8c0baf40(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            if (((*(int *)((t0 + 0x0))) & 0x1) == 0) {
                njTranslateEx((t0 + 0x8));
            }
            if (((*(int *)((t0 + 0x0))) & 0x2) == 0) {
                FUN_8c27bdb0((t0 + 0x14), 0x0);
            }
            if (((*(int *)((t0 + 0x0))) & 0x4) == 0) {
                FUN_8c27c48c((t0 + 0x20));
            }
            t2 = *(int *)((t0 + 0x4));
            if (t2 != 0) {
                FUN_8c0bade4(t2);
            }
            t2 = *(int *)((t0 + 0x2C));
            if (t2 != 0) {
                t3 = ((int (*)(int))(FUN_8c0baf40))(t2);
            }
            t1 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0de214(int a4)
{

    register int R5;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    v0_1 = a4;
    v0_2 = (((struct o4_int *)0x8C2FE7A0)->v);
    v0_0 = (v0_2);
    v0_1 = (v0_1);
    v0_1 = (((((struct o0_int *)0x8C2FE7A0)->v)));
    if ((v0_2 == 0)) goto L_8C0DE278;
    v0_2 = (((struct o6C_int *)(v0_0))->v);
    v0_0 = ((v0_2 & 0x1));
    if (((v0_2 & 0x1) == 0)) goto L_8C0DE272;
    if ((v0_1 == 0)) goto L_8C0DE278;
    L_8C0DE268:;
    v0_3 = *(int *)((v0_1 + 0x0));
    v0_2 = (v0_3);
    if (!((v0_3 != 0))) goto L_8C0DE278;
    v0_3 = *(int *)0x8C1D0D58;
    v0_0 = (v0_3);
    if ((v0_3 == 0)) goto L_8C0DE266;
    if ((v0_2 == 0)) goto L_8C0DE266;
    v0_3 = *(int *)((v0_2 + 0x0));
    v0_0 = (v0_3);
    if ((v0_3 != 31)) goto L_8C0DE266;
    v0_2 = *(int *)(((v0_2 + 0x4) + 0x4));
    v0_0 = (v0_2);
    if ((v0_2 == 0)) goto L_8C0DE266;
    v0_2 = *(int *)((v0_1 + 0x4));
    v0_0 = (v0_2);
    if ((v0_2 != 0)) goto L_8C0DE266;
    *(unsigned int *)((v0_1 + 0x4)) = 0x1;
    *(volatile int *)((v0_1 + 0x8));
    v0_0 = ((thunk_FUN_8c059d28_8c0de290()));
    goto L_8C0DE266;
    L_8C0DE278:;
    return v0_0;
    L_8C0DE266:;
    v0_1 = ((v0_1 + 0xC));
    goto L_8C0DE268;
    L_8C0DE272:;
    *(unsigned int *)0x8C1D0D58 = 0x1;
    v0_0 = (0x1);
    goto L_8C0DE278;
}

int FUN_8c0dd598(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t4;
    register int t2;

    t0 = FUN_8c06dbb0();
    t4 = t0;
    if (a6 != 0) {
        t2 = _jtActionSetInit(a4, 0x8C0DD7D0, 0x8C0DD868, 0x8C0DD620, 0x8C0DD7A0, 0xCC, (t0), a5, 0x20);
        (((struct o6C_uint *)(t2))->v) = a7;
        (((struct o70_uint *)(t2))->v) = (a7 + 0x3C);
        (((struct o74_ushort *)(t2))->v) = ((((struct o50_int *)(a7))->v));
        (((struct o78_uchar *)(t2))->v) = a6;
        (((struct o7A_ushort *)(t2))->v) = a5;
        (((struct o7C_uint *)(t2))->v) = (a7 + 0x54);
        t4 = 0x7C;
    }
    return t4;
}

int FUN_8c0f41e4(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = _jtActionGet(0x6);
    if (t0 != 0) {
        t1 = (((struct oA8_int *)(t0))->v);
        t0 = 0x8C1FB628;
        for (;;) {
            t2 = *(int *)((t0 + 0x0));
            if (t2 == 0) {
                if ((*(int *)0x8C2EB698) != 0) {
                    return 0x0;
                }
                t3 = _jtActionGet(0x1E);
                if (t3 == 0) {
                    t3 = _jtActionGet(0x59);
                    if (t3 != 0) {
                        return 0x0;
                    }
                    t3 = _jtActionGet(0x19);
                    if (t3 != 0) {
                        t3 = FUN_8c0422f8();
                        if (t3 == 6) {
                            return 0x0;
                        }
                        return 0x1;
                    }
                    return 0x1;
                }
                return 0x0;
            }
            if (t2 == t1) {
                break;
            }
            t0 = (t0 + 0x4);
        }
        t0 = 0x0;
    } else {
        t1 = 0x0;
        if ((*(int *)0x8C2EB698) != 0) {
        } else {
            t2 = _jtActionGet(0x1E);
            t3 = 0x0;
            if (t2 == 0) {
                t2 = _jtActionGet(0x59);
                t3 = 0x0;
                if (t2 != 0) {
                } else {
                    t2 = _jtActionGet(0x19);
                    t3 = 0x1;
                    if (t2 != 0) {
                        t2 = FUN_8c0422f8();
                        t3 = 0x1;
                        if (t2 == 6) {
                            t3 = 0x0;
                        }
                    }
                }
            }
            t1 = t3;
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0fc328(int a4)
{
    int stk[3];
    register int t1;
    register int t3;
    register int t14;
    register int t15;

    t1 = (((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t3 = *(int *)(((t1 + 0xB8) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct oB8_int *)(t1))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t3;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t1 + 0xB8) + 0x8)));
    njSubVector(((int)stk + 0), (((((struct o6C_int *)(a4))->v)) + 0x6C));
    EnemyLibCalcAngle((((((struct o6C_int *)(a4))->v)) + 0x78), ((int)stk + 0), ((((struct o54_int *)(((((struct o7C_int *)(a4))->v))))->v)));
    FUN_8c105520((((((struct o6C_int *)(a4))->v)) + 0x78), ((int)stk + 0));
    t14 = *(int *)((((int)stk + 0) + 0x4));
    (((struct oF0_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0xF0) + 0x4)) = t14;
    t15 = *(int *)((((int)stk + 0) + 0x8));
    *(unsigned int *)(((a4 + 0xF0) + 0x8)) = t15;
    return t15;
}

int FUN_8c0e9834(int a4, int a5)
{
    int stk[6];
    register int t0;
    register int t11;

    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x4);
    t0 = FUN_8c0b2a0c(a4, (((int)stk + 0) + 0x4), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0xC), (((int)stk + 4) + 0x4));
    if (t0 != 0) {
        *(unsigned int *)((a5 + 0x8)) = 0x1;
        *(unsigned int *)((a5 + 0x4)) = (*(int *)(((int)stk + 4)));
        *(unsigned int *)((a5 + 0xC)) = (*(int *)(((int)stk + 12)));
        *(unsigned int *)((a5 + 0x10)) = (*(int *)(((int)stk + 8)));
        *(unsigned int *)((a5 + 0x14)) = (FUN_8c29c6cc((*(int *)((a4 + 0x0)))));
        *(unsigned int *)((a5 + 0x18)) = (FUN_8c29c6ae((*(int *)((a4 + 0x0))), 0x0));
        t11 = FUN_8c29c6ae((*(int *)((a4 + 0x0))), 0x1);
        *(unsigned int *)((a5 + 0x1C)) = t11;
    } else {
        *(unsigned int *)((a5 + 0x8)) = 0x0;
        t11 = *(int *)(((int)stk + 4));
        *(unsigned int *)((a5 + 0x4)) = t11;
        *(unsigned int *)((a5 + 0xC)) = 0x0;
        *(unsigned int *)((a5 + 0x10)) = 0x0;
    }
    return t11;
}

int mwRnaSetFx(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;
    register int t3;

    if (a4 == 0) {
        t0 = (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    } else {
        if (((int)a5 >= 0) && ((int)a5 <= (int)0x10)) {
            t0 = 0xFFFFFFD3;
            if ((int)a6 < (int)0xFFFFFFD3) {
            } else {
                t2 = a6;
                if ((int)a6 > 0) {
                    t2 = 0x0;
                }
                t0 = t2;
            }
            t2 = *(int *)((a4 + 0x38));
            t3 = ((int (*)(int, int, int, int))(((((struct o44_int *)((*(int *)((t2 + 0x0)))))->v))))(t2, 0x0, a5, t0);
            (((struct o6C_uint *)(a4))->v) = a5;
            (((struct o70_uint *)(a4))->v) = t0;
            t0 = 0x70;
        } else {
            t0 = (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5A18));
        }
    }
    return t0;
}

int kmiTAallocEx(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = ((~(((~a4) + 0x1) & 0x1F)) + 0x1);
    if ((int)a4 >= 0) {
        t0 = (a4 & 0x1F);
    }
    t1 = a4;
    if (t0 != 0) {
        t1 = (a4 + (0x20 - t0));
    }
    t0 = FUN_8c222d92(0x0, (t1 << 1), a5, 0x2000);
    if (t0 == 0) {
        t1 = *(int *)((a5 + 0x0));
        *(unsigned int *)((a5 + 0x0)) = (kmyConvertAddress64to32(t1));
        *(unsigned int *)((a6 + 0x0)) = (kmyConvertAddress64to32((t1 + 0x4)));
    }
    return t0;
}

int kmiCBalloc(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = FUN_8c2228a2(a4, a5);
    t1 = 0x3;
    if (t0 == -1) {
    } else {
        t2 = kmytex_ABSalloc(0x0, t0, a4, a5, 0x1, 0x1);
        t1 = t2;
        if (t2 != 0) {
        } else {
            t2 = kmytex_ABSalloc(0x1, ((*(int *)0x8C2AAA34) + t0), a4, a6, 0x1, 0x1);
            if (t2 != 0) {
                kmiFBfree((*(int *)((a5 + 0x1C))));
            }
            t1 = t2;
        }
    }
    return t1;
}

int FUN_8c27fe1c(int a4, int a5, int a6)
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
    register int t13;

    t0 = 0x0;
    t1 = a5;
    t2 = a6;
    t3 = 0x0;
    t4 = 0x0;
    for (;;) {
        if ((unsigned int)t3 >= (unsigned int)((((struct o4_int *)0x8C2AF1B0)->v))) {
            break;
        }
        t0 = ((((struct o0_int *)0x8C2AF1B0)->v));
        t0 = (t0 + t4);
        t6 = (*(int *)((t0 + 0x0)));
        t7 = t1;
        t8 = t2;
        if (t6 == a4) {
            t6 = (*(int *)((t0 + 0x10)));
            t6 = (t6 | a5);
            *(unsigned int *)((t0 + 0x10)) = t6;
            t6 = a5;
            *(unsigned int *)((t0 + 0x14)) = a6;
            if ((t6 & 0x2) != 0) {
                t5 = 0x40;
                t6 = (*(short *)((t0 + t5)));
                t6 = (t6 + 0x1);
                *(unsigned short *)((t0 + t5)) = t6;
                t5 = (FUN_8c27c9f2(t0));
            } else {
                t9 = t6;
                t10 = t0;
                t7 = t1;
                t8 = t2;
            }
            t13 = t9;
            t9 = t10;
        } else {
            t13 = t6;
            t9 = t0;
        }
        t4 = (t4 + 0x44);
        t6 = t13;
        t0 = t9;
        t1 = t7;
        t2 = t8;
        t3 = (t3 + 0x1);
    }
    return t5;
}

int FUN_8c293e46(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t3;
    register int t1;

    t2 = 0x0;
    t3 = (*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x28)));
    for (;;) {
        if ((int)t2 >= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x30)))) {
            t1 = 0x0;
            return t1;
        }
        if ((unsigned char)(*(signed char *)((t3 + 0x0))) != 0) {
            t1 = (((int (*)(int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))(t3, 0x2, a6, a7));
            t1 = (unsigned short)t1;
            if (t1 == a5) {
                break;
            }
            t3 = (t3 + 0x20);
            t2 = (t2 + 0x1);
            continue;
        }
        t3 = (t3 + 0x20);
        t2 = (t2 + 0x1);
    }
    return t3;
}

int vmsfs_write_disk_image(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x30)) = 0x1;
    t0 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x4));
    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x34)) = (*(int *)((((((t0 << 2) + t0) << 2) << 2) + 0x8C2AF494)));
    t0 = a5;
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x0))) + 0x1)) {
            return 0x0;
        }
        t2 = vmsfs_write_retry(a4, t1, t0);
        if ((int)t2 < 0) {
            break;
        }
        t1 = (t1 + 0x1);
        t0 = (t0 + 0x200);
    }
    return t2;
}

int lsc_ExecHndl(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    t1 = *(signed char *)((a4 + 0x4));
    if (t1 != 1) {
        t2 = *(signed char *)((a4 + 0x1));
        if ((t2 == 2) && (t0 = *(int *)((a4 + 0x24)), (int)t0 > 0)) {
            if ((*(int *)(((((*(int *)((a4 + 0x20))) * 0x2C) + (a4 + 0x34)) + 0x24))) == 1) {
                lsc_StatRead(a4);
            }
            t0 = *(int *)(((((*(int *)((a4 + 0x20))) * 0x2C) + (a4 + 0x34)) + 0x24));
            t3 = t0;
            if (t0 == 2) {
                t3 = (lsc_StatEnd(a4));
            }
            if ((*(int *)(((((*(int *)((a4 + 0x20))) * 0x2C) + (a4 + 0x34)) + 0x24))) == 0) {
                return lsc_StatWait(a4);
            }
            return t3;
        }
        return t2;
    }
    return t1;
}

int sdMidiSetFxLev(int a4, int a5)
{
    register int t14;

    t14 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t14 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C35C2A0)->v) = 0xA;
            (((struct o4_uchar *)0x8C35C2A0)->v) = (*(signed char *)((a4 + 0x0)));
            (((struct o5_uchar *)0x8C35C2A0)->v) = ((signed char)a5 + 0x80);
            t14 = sdHostCmdSet(0x8C35C2A0);
            if (t14 == 0) {
                *(unsigned int *)((a4 + 0x14)) = (signed char)a5;
                *(unsigned int *)((a4 + 0x34)) = (signed char)a5;
                (((struct o54_uint *)(a4))->v) = 0x0;
            }
        }
    }
    if (t14 != 0) {
        sdSysErrTrap(0x8C2A15B4, t14);
    }
    return t14;
}

int FUN_8c027528(int a4, int a5, int a6)
{
    int stk[20];
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    *(unsigned int *)(((int)stk + 20)) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((int)stk + 24)) = 0x2F60;
    *(unsigned int *)(((int)stk + 28)) = 0x4;
    *(unsigned int *)(((int)stk + 36)) = 0x66;
    *(unsigned int *)(((int)stk + 40)) = 0x6A;
    *(unsigned int *)(((int)stk + 44)) = 0x73;
    *(unsigned int *)(((int)stk + 48)) = 0x9B;
    *(unsigned int *)(((int)stk + 56)) = 0x0;
    *(unsigned int *)(((int)stk + 60)) = 0x0;
    *(unsigned int *)(((int)stk + 68)) = 0x7;
    *(unsigned int *)(((int)stk + 72)) = 0x4;
    *(unsigned int *)(((int)stk + 76)) = 0x0;
    *(int *)((int)stk + 16) = 0x0;
    *(int *)((int)stk + 12) = (((int)stk + 16) + 0x4);
    t2 = (*(int *)(((int)stk + 36)));
    *(int *)((int)stk + 8) = t2;
    *(int *)((int)stk + 4) = 0xD0;
    *(int *)((int)stk + 0) = 0x8C0279E0;
    t3 = _jtActionSetInit(a4, 0x8C0279EC, 0x0, 0x8C027904, 0x8C0279E0, 0xD0, t2, (((int)stk + 16) + 0x4), 0x0);
    (((struct oC8_uint *)(t3))->v) = a6;
    t4 = (((struct oC8_int *)(t3))->v);
    t5 = 0xC8;
    if (t4 != 0) {
        *(unsigned int *)((t4 + 0x0)) = 0x0;
        t5 = 0x0;
    }
    return t5;
}

int FUN_8c04fa74(int a4, int a5)
{
    if ((*(int *)((a5 + 0x0))) == 1) {
        (((struct o70_uint *)(a4))->v) = ((((struct o6C_int *)(a4))->v));
        (((struct o90_float *)(a4))->v) = ((float)(*(int *)((a5 + 0x4))) + -3.60000014f);
    } else {
        (((struct o70_uint *)(a4))->v) = ((((struct o6C_int *)(a4))->v));
        (((struct o90_float *)(a4))->v) = (((float)(*(int *)((a5 + 0x4))) - ((((struct o7C_float *)(a4))->v))) + -3.60000014f);
    }
    (((struct o78_float *)(a4))->v) = 0.0f;
    (((struct o6C_uint *)(a4))->v) = 0x11;
    return 0x6C;
}

int FUN_8c056e84(int a4, int a5)
{
    int stk[6];

    (((struct oC_float *)(((int)stk + 0)))->v) = ((*(float *)((a5 + 0x0))) + ((((struct oD0_float *)(a4))->v)));
    (((struct o10_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a5))->v));
    (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(a5))->v)) + ((((struct oD8_float *)(a4))->v)));
    njDistanceP2PL((((int)stk + 0) + 0xC), (a5 + 0x1C), ((int)stk + 0));
    return (jtArcTan(((*(float *)((a5 + 0x0))) - (*(float *)(((0x0 + ((int)stk + 0)) + 0x0)))), (((((struct o8_float *)(a5))->v)) - ((((struct o8_float *)(((int)stk + 0)))->v)))));
}

int FUN_8c0df9f4(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = (((struct o4_int *)0x8C2CBB00)->v);
    (((struct o0_uint *)0x8C2CBB00)->v) = 0x0;
    t1 = t0;
    if (t0 != 0) {
        t0 = (((struct o14_int *)0x8C2CBB00)->v);
        t2 = t0;
        if (t0 != 0) {
            t0 = 0x0;
            t3 = 0x0;
            for (;;) {
                t5 = (((struct o14_int *)0x8C2CBB00)->v);
                t6 = *(int *)((t5 + 0x4));
                if ((unsigned int)t6 <= (unsigned int)t3) {
                    return t6;
                }
                t4 = *(int *)((t5 + 0x0));
                t5 = FUN_8c0c8ac0(0x8C2CBB08, (t4 + t0));
                if (t5 != 0) {
                    t5 = FUN_8c0c8a30(0x8C2CBB08, ((t4 + t0) + 0x18));
                    if (t5 != 0) {
                        break;
                    }
                    t3 = (t3 + 0x1);
                    t0 = (t0 + 0xAC);
                    continue;
                }
                t3 = (t3 + 0x1);
                t0 = (t0 + 0xAC);
            }
            t3 = (((struct oA8_int *)((t4 + t0)))->v);
            (((struct o0_uint *)0x8C2CBB00)->v) = t3;
            t2 = t3;
        }
        t1 = t2;
    }
    return t1;
}

float FUN_8c0f08b8(int a4, int a5)
{
    register int t0;
    register float u0;

    u0 = FUN_8c274194(0x8C2EB630, a4);
    if (200.0f > u0) {
        if (((((struct o0_float *)0x8C2FE938)->v)) > u0) {
            (((struct o0_float *)0x8C2FE938)->v) = u0;
            t0 = *(int *)((a4 + 0x4));
            (((struct o4_uint *)0x8C2FE938)->v) = (*(int *)((a4 + 0x0)));
            (((struct o8_uint *)0x8C2FE938)->v) = t0;
            (((struct oC_uint *)0x8C2FE938)->v) = (*(int *)((a4 + 0x8)));
        }
        (((struct o10_ushort *)0x8C2FE938)->v) = (((((struct o10_short *)0x8C2FE938)->v)) + a5);
    } else {
        if ((short)((((struct o10_short *)0x8C2FE938)->v)) == 0) {
            if (((((struct o0_float *)0x8C2FE938)->v)) > u0) {
                (((struct o0_float *)0x8C2FE938)->v) = u0;
                t0 = *(int *)((a4 + 0x4));
                (((struct o4_uint *)0x8C2FE938)->v) = (*(int *)((a4 + 0x0)));
                (((struct o8_uint *)0x8C2FE938)->v) = t0;
                (((struct oC_uint *)0x8C2FE938)->v) = (*(int *)((a4 + 0x8)));
                (((struct o12_ushort *)0x8C2FE938)->v) = a5;
            }
        }
    }
    return u0;
}

int mwlSbSetDrctLvl(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = 0xFFFFFF81;
    if ((int)a5 < (int)0xFFFFFFD6) {
    } else {
        t1 = 0x7F;
        if ((int)a5 >= 0) {
        } else {
            t1 = ((a5 << 1) + a5);
        }
        t0 = t1;
    }
    t1 = a4;
    t2 = 0x0;
    for (;;) {
        if ((int)t2 >= (int)(*(int *)((a4 + 0xC)))) {
            break;
        }
        t1 = (*(int *)((a4 + 0x30)));
        t3 = (sdPstmSetDrctLevMw(t1, t2, t0));
        t1 = t3;
        if (t1 != 0) {
            t3 = (mwRnaErrCallFunc(t1, 0x0, 0x0, 0x0, 0x8C2A5EB4));
        } else {
            t3 = t1;
        }
        t2 = (t2 + 0x1);
        t1 = t3;
    }
    (((struct o64_uint *)(a4))->v) = a5;
    return 0x64;
}

int kmChangeContextUserClipMode(int a4)
{
    register int t0;

    t0 = *(int *)0x8C32FA58;
    *(unsigned int *)0x8C32FA58 = (((t0 & 0xFFFCFFFF) | (a4 << 16)) | 0x800000);
    *(unsigned int *)0x8C2AADA8 = (((t0 & 0xFFFCFFFF) | (a4 << 16)) | 0x800000);
    return 0x0;
}

int kmReLoadMipmap(int a4, int a5, int a6)
{
    int t35;
    int t1;
    register int t61;
    int t20;

    if (((*(int *)((a4 + 0x8))) == 0x28000000) && (t1 = *(int *)((a4 + 0x18)), (t1 & 1) != 0)) {
        t61 = (FUN_8c22a36e(a4, a5, a6));
    } else {
        if (((*(int *)((a4 + 0x8))) == 0x30000000) && (t20 = *(int *)((a4 + 0x18)), (t20 & 1) != 0)) {
            t61 = (kmtex_ReloadPalettized8MM(a4, a5, a6));
        } else {
            if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
                t61 = (FUN_8c22a6c0(a4, a5, a6));
            } else {
                if (((*(int *)((a4 + 0x18))) & 8) != 0) {
                    t61 = (FUN_8c22a6c0(a4, a5, a6));
                } else {
                    t35 = *(int *)((a4 + 0x18));
                    t61 = 0x4;
                    if (((0x4 & t35) != 0) && ((0x1 & t35) != 0)) {
                        t61 = (kmtex_ReloadTwiddledMM(a4, a5, a6));
                    }
                }
            }
        }
    }
    return t61;
}

float FUN_8c279b70(int a4, int a5, float f4)
{

    register int R0;
    register int R2;
    register int R3;
    register float F0;
    register int T_;
    register int v0_0;
    register int v0_1;
    register float w0_0;
    register float w0_1;
    v0_0 = a4;
    v0_1 = a5;
    w0_0 = f4;
    v0_1 = (0x11);
    if (((unsigned int)v0_0 >= (unsigned int)0x11)) goto L_8C279BC6;
    switch (((v0_0 << 1))) { case 0: goto L_8C279BA2; case 2: goto L_8C279BA6; case 4: goto L_8C279BD4; case 6: goto L_8C279BAC; case 8: goto L_8C279BD2; case 10: goto L_8C279BBE; case 12: goto L_8C279BD0; case 14: goto L_8C279BBC; case 16: goto L_8C279BCE; case 18: goto L_8C279BBA; case 20: goto L_8C279BCC; case 22: goto L_8C279BB8; case 24: goto L_8C279BCA; case 26: goto L_8C279BB6; case 28: goto L_8C279BC8; case 30: goto L_8C279BB4; case 32: goto L_8C279BC6; }
    L_8C279BD4:;
    return w0_0;
    L_8C279BD2:;
    w0_0 = ((w0_0 * w0_0));
    goto L_8C279BD4;
    L_8C279BD0:;
    w0_0 = ((w0_0 * w0_0));
    goto L_8C279BD2;
    L_8C279BCE:;
    w0_0 = ((w0_0 * w0_0));
    goto L_8C279BD0;
    L_8C279BCC:;
    w0_0 = ((w0_0 * w0_0));
    goto L_8C279BCE;
    L_8C279BCA:;
    w0_0 = ((w0_0 * w0_0));
    goto L_8C279BCC;
    L_8C279BC8:;
    w0_0 = ((w0_0 * w0_0));
    goto L_8C279BCA;
    L_8C279BC6:;
    w0_0 = ((w0_0 * w0_0));
    goto L_8C279BC8;
    L_8C279BBE:;
    w0_1 = (w0_0 * w0_0);
    return (w0_1 * w0_0);
    L_8C279BBC:;
    w0_0 = ((w0_0 * w0_0));
    goto L_8C279BBE;
    L_8C279BBA:;
    w0_0 = ((w0_0 * w0_0));
    goto L_8C279BBC;
    L_8C279BB8:;
    w0_0 = ((w0_0 * w0_0));
    goto L_8C279BBA;
    L_8C279BB6:;
    w0_0 = ((w0_0 * w0_0));
    goto L_8C279BB8;
    L_8C279BB4:;
    w0_0 = ((w0_0 * w0_0));
    goto L_8C279BB6;
    L_8C279BAC:;
    return (w0_0 * _builtin_sqrtf(w0_0));
    L_8C279BA6:;
    return _builtin_sqrtf(w0_0);
    L_8C279BA2:;
    return 1.0f;
}

int FUN_8c27b6f0(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t7;

    t2 = FUN_8c27fd4a(((((struct o0_int *)0x8C2AF1B0)->v)), ((((struct o4_int *)0x8C2AF1B0)->v)), a4);
    if ((int)t2 < 0) {
        (((struct o0_uint *)0x8C32FFA0)->v) = a4;
        (((struct o4_uint *)0x8C32FFA0)->v) = 0x1;
        t7 = 0xFFFFFFFF;
    } else {
        FUN_8c280de0();
        t7 = FUN_8c27b378((((((t2 << 2) << 2) + t2) << 2) + ((((struct o0_int *)0x8C2AF1B0)->v))), a5, a6, a7);
        if ((int)t7 < 0) {
            (((struct o0_uint *)0x8C32FFA0)->v) = a4;
        }
    }
    return t7;
}

int FUN_8c280c60(int a4)
{
    int t0;
    register int t1;
    register int t2;

    t2 = *(int *)((((*(int *)((((((struct o0_int *)0x8C2AF1AC)->v)) + 0x0))) + (((a4 << 1) + a4) << 2)) + 0x8));
    if (((*(int *)((t2 + 0x0))) == ((((struct oC_int *)0x8C2AF1AC)->v))) && (t0 = *(int *)((t2 + 0x4)), t1 = (((struct o10_int *)0x8C2AF1AC)->v), t1 == t0)) {
    } else {
        (((struct oC_uint *)0x8C2AF1AC)->v) = (*(int *)((t2 + 0x0)));
        (((struct o10_uint *)0x8C2AF1AC)->v) = (*(int *)((t2 + 0x4)));
        (((struct o98_uint *)((*(int *)0x8C3304AC)))->v) = ((((((struct o98_int *)((*(int *)0x8C3304AC)))->v)) & 0xFFFFFFC0) | ((*(int *)((t2 + 0x8))) & 0x3F));
        t0 = *(int *)((t2 + 0xC));
        (((struct o18_uint *)0x8C2AF1AC)->v) = ((unsigned int)(*(int *)((t2 + 0x18))) >> 16);
        (((struct o9C_uint *)((*(int *)0x8C3304AC)))->v) = t0;
        kmSetVertexRenderState((*(int *)0x8C3304AC));
    }
    return 0x1;
}

int vmsio_ismount(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    t1 = *(int *)(((a4 << 2) + 0x8C2A7D00));
    t2 = kdGetDevice(t1);
    t3 = kdGetDeviceInfo(t1);
    if ((*(signed char *)((t2 + 0x0))) != 0) {
        t2 = kdIsChanged(t1);
        if ((t2 == 0) && (t0 = *(int *)((t3 + 0x0)), (t0 & 2) != 0)) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

int kmiInitializeHardware(void)
{
    kmiModuleInitialize();
    kmiInitializeDevice();
    kmiInitializeTA();
    kmiFBinit();
    kmiInitInterrupt();
    kmiInitializeFog();
    (((struct o0_uint *)0x8C32F934)->v) = 0x100000;
    (((struct o4_uint *)0x8C32F934)->v) = 0x0;
    (((struct o8_uint *)0x8C32F934)->v) = 0x0;
    (((struct oC_uint *)0x8C32F934)->v) = 0x0;
    return (kmiSetTAEnvironment(((unsigned int)((((struct o4_int *)0x8C32F544)->v)) >> 7), ((unsigned int)((((struct o8_int *)0x8C32F544)->v)) >> 7), ((unsigned int)((((struct oC_int *)0x8C32F544)->v)) >> 7), ((unsigned int)((((struct o10_int *)0x8C32F544)->v)) >> 7), (((((struct o0_int *)0x8C32F544)->v)))));
}

int FUN_8c29c314(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t6;
    register int t0;

    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)(*(signed char *)((a4 + 0x3)))) {
            break;
        }
        t0 = t1;
        t0 = (t0 << 2);
        t0 = (t0 + (a4 + 0x18));
        t0 = (*(int *)((t0 + 0x0)));
        t6 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x14)))))(t0, a5, a6, a7);
        t1 = (t1 + 0x1);
    }
    FUN_8c29b3d4((*(int *)((a4 + 0x4))), a5);
    *(unsigned int *)((a4 + 0x14)) = a5;
    FUN_8c29b3e8((*(int *)((a4 + 0x4))));
    *(unsigned char *)((a4 + 0x1)) = 0x1;
    (((struct o4C_uint *)(a4))->v) = 0x0;
    (((struct o71_uchar *)(a4))->v) = 0x0;
    (((struct o8C_uint *)(a4))->v) = 0x7FFFFFFF;
    (((struct o90_uint *)(a4))->v) = 0xFFFFFFFF;
    return 0x90;
}

int FUN_8c29cc6c(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t8;
    register int t11;
    register int t13;

    *(unsigned int *)(((int)stk + 20)) = a5;
    *(unsigned int *)(((int)stk + 24)) = a6;
    ADXT_Stop(a4, a5, a6, a7);
    ADXCRS_Lock();
    FUN_8c29ad50((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))), ((int)stk + 12), (((int)stk + 12) + 0x4));
    t8 = ADXSTM_OpenRange((*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 16))), (*(int *)((a4 + 0x10))));
    *(unsigned int *)((a4 + 0x8)) = t8;
    if (t8 == 0) {
        ADXCRS_Unlock();
        t11 = (*(int *)(((int)stk + 24)));
        *(int *)((int)stk + 8) = t11;
        t13 = (*(int *)(((int)stk + 20)));
        *(int *)((int)stk + 4) = t13;
        *(int *)((int)stk + 0) = 0x8C2A8D68;
        FUN_8c299c96(0x0, 0x0, 0x0, 0x0, 0x8C2A8D68, t13, t11);
    } else {
        adxt_start_stm(a4);
        (((struct o98_uchar *)(a4))->v) = 0x0;
    }
    return (ADXCRS_Unlock());
}

int sdMemBlkSetUserSetPrm(int a4, int a5, int a6, int a7, int a8)
{
    int stk[4];
    register int t0;
    register int t14;

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    *(unsigned int *)(((int)stk + 4)) = a7;
    t0 = sdMemBlkCheck(a4, a5, a6, a7);
    t14 = t0;
    if (t0 == 0) {
        sdMemBlkGetStat(a4, ((int)stk + 0));
        t14 = 0x6000001;
        if ((*(int *)(((int)stk + 0))) == 2) {
        } else {
            sdMemBlkSetUserSetAdr(a4, (*(int *)(((int)stk + 12))));
            sdMemBlkSetUserSetSz(a4, (*(int *)(((int)stk + 8))));
            sdMemBlkSetUserSetCallback(a4, (*(int *)(((int)stk + 4))), a8);
            sdMemBlkSetStat(a4, 0x0);
            t14 = t0;
        }
    }
    if (t14 != 0) {
        sdSysErrTrap(0x8C2A07D0, t14);
    }
    return t14;
}

int sdShotGetPitch(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t27;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C2AFD50;
    t27 = 0xD000001;
    if (t0 == 0) {
    } else {
        t27 = 0x7000103;
        if (a4 == 0) {
        } else {
            t27 = 0x7000203;
            if ((*(int *)(((int)stk + 4))) == 0) {
            } else {
                FUN_8c2a4e60(((((((*(signed char *)((a4 + 0x0))) << 2) << 2) << 2) + (((((struct o88_int *)(t0))->v)) + 0x200)) + 0x10), ((int)stk + 0));
                *(unsigned short *)(((*(int *)(((int)stk + 4))) + 0x0)) = ((*(int *)(((int)stk + 0))) - 32768);
                t27 = 0x0;
            }
        }
    }
    if (t27 != 0) {
        sdSysErrTrap(0x8C2A416C, t27);
    }
    return t27;
}

int sdMemBlkSetRealUsePrm(int a4, int a5, int a6, int a7, int a8)
{
    int stk[4];
    register int t0;
    register int t14;

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    *(unsigned int *)(((int)stk + 4)) = a7;
    t0 = sdMemBlkCheck(a4, a5, a6, a7);
    t14 = t0;
    if (t0 == 0) {
        sdMemBlkGetStat(a4, ((int)stk + 0));
        t14 = 0x6000001;
        if ((*(int *)(((int)stk + 0))) == 2) {
        } else {
            sdMemBlkSetRealUseAdr(a4, (*(int *)(((int)stk + 12))));
            sdMemBlkSetRealUseSz(a4, (*(int *)(((int)stk + 8))));
            sdMemBlkSetRealUseCallback(a4, (*(int *)(((int)stk + 4))), a8);
            sdMemBlkSetStat(a4, 0x0);
            t14 = t0;
        }
    }
    if (t14 != 0) {
        sdSysErrTrap(0x8C2A062C, t14);
    }
    return t14;
}

int BupSaveExec(int a4, int a5, int a6, int a7)
{
    int stk[8];

    syRtcGetDate(((int)stk + 8), a5);
    (((struct o0_ushort *)0x8C174E10)->v) = (unsigned short)(*(short *)(((int)stk + 8)));
    (((struct o2_uchar *)0x8C174E10)->v) = (unsigned char)(*(signed char *)(((int)stk + 10)));
    (((struct o3_uchar *)0x8C174E10)->v) = (unsigned char)(*(signed char *)(((int)stk + 11)));
    (((struct o4_uchar *)0x8C174E10)->v) = (unsigned char)(*(signed char *)(((int)stk + 12)));
    (((struct o5_uchar *)0x8C174E10)->v) = (unsigned char)(*(signed char *)(((int)stk + 13)));
    (((struct o6_uchar *)0x8C174E10)->v) = (unsigned char)(*(signed char *)(((int)stk + 14)));
    (((struct o7_uchar *)0x8C174E10)->v) = (unsigned char)(*(signed char *)(((int)stk + 15)));
    *(int *)((int)stk + 4) = 0x80000000;
    *(int *)((int)stk + 0) = 0x8C174E10;
    return (buSaveExecFile(a4, a5, a6, a7, 0x8C174E10, 0x80000000));
}

int FUN_8c03c30c(int a4)
{
    register int t10;
    register int t12;

    if ((unsigned int)((((struct o270_int *)(a4))->v)) >= (unsigned int)((((struct o274_int *)(a4))->v))) {
        (((struct o14C_uint *)(((((struct o264_int *)(a4))->v))))->v) = 0x1;
        FUN_8c08e9c4(a4);
    }
    (((struct o154_uint *)(((((struct o264_int *)(a4))->v))))->v) = 0x0;
    t10 = ((((struct o35C_int *)(a4))->v));
    for (;;) {
        if ((int)((((struct o360_int *)(a4))->v)) < (int)t10) {
            break;
        }
        t12 = _jtActionGet(t10);
        if (t12 != 0) {
            FUN_8c0b408c(t12);
        }
        t10 = (t10 + 0x1);
    }
    FUN_8c04137c(a4);
    (((struct o264_uint *)(a4))->v) = 0x0;
    return 0x264;
}

int FUN_8c05a220(int a4, int a5)
{
    register int t0;
    register int t1;
    int t2;

    t0 = _jtActionGet(0x8A3);
    t1 = t0;
    if (t0 != 0) {
        FUN_8c05a164(a4, a5);
        t2 = FUN_8c05a0ec((*(int *)(((a5 + 0x4) + 0x0))));
        t1 = t2;
        if (((*(int *)(((a5 + 0x4) + 0x18))) == 0) && (t2 != 0)) {
            *(unsigned int *)(((a5 + 0x4) + 0x18)) = (FUN_8c06fba4(t0, t2));
            t0 = *(int *)(((a5 + 0x4) + 0x18));
            t2 = t0;
            if (t0 != 0) {
                t0 = FUN_8c05a114((*(int *)(((a5 + 0x4) + 0x4))));
                t2 = FUN_8c06fd0c((*(int *)(((a5 + 0x4) + 0x18))), t0, (*(int *)(((*(int *)((((*(int *)((t0 + 0x0))) << 2) + 0x8C1BBC40))) + 0x0))));
                *(unsigned int *)(((a5 + 0x4) + 0x8)) = t2;
            }
            t1 = t2;
        }
    }
    return t1;
}

int FUN_8c0bbbc8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(int *)((a7 + 0x0));
    if (((*(int *)((t0 + 0x0))) & 0x1) != 0) {
        t1 = *(int *)((a7 + 0x8));
        t2 = *(int *)((a7 + 0x4));
        t3 = *(int *)((t0 + 0x4));
        t0 = (FUN_8c1053f0(a5, ((((t2 << 1) + t2) << 2) + t3), ((((t1 << 1) + t1) << 2) + t3), ((((struct oC_float *)(a7))->v))));
    } else {
        t1 = *(int *)((a6 + 0x0));
        t2 = *(int *)((t1 + 0x0));
        t3 = (t2 & 0x1);
        if ((t2 & 0x1) != 0) {
            t2 = *(int *)((a6 + 0x4));
            t4 = *(int *)((a6 + 0x8));
            t5 = *(int *)((t1 + 0x4));
            t3 = (FUN_8c1053f0(a5, ((((t2 << 1) + t2) << 2) + t5), ((((t4 << 1) + t4) << 2) + t5), ((((struct oC_float *)(a6))->v))));
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c0bbca0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(int *)((a7 + 0x0));
    if (((*(int *)((t0 + 0x0))) & 0x4) != 0) {
        t1 = *(int *)((a7 + 0x8));
        t2 = *(int *)((a7 + 0x4));
        t3 = *(int *)((t0 + 0xC));
        t0 = (FUN_8c1053f0(a5, ((((t2 << 1) + t2) << 2) + t3), ((((t1 << 1) + t1) << 2) + t3), ((((struct oC_float *)(a7))->v))));
    } else {
        t1 = *(int *)((a6 + 0x0));
        t2 = *(int *)((t1 + 0x0));
        t3 = (t2 & 0x4);
        if ((t2 & 0x4) != 0) {
            t2 = *(int *)((a6 + 0x4));
            t4 = *(int *)((a6 + 0x8));
            t5 = *(int *)((t1 + 0xC));
            t3 = (FUN_8c1053f0(a5, ((((t2 << 1) + t2) << 2) + t5), ((((t4 << 1) + t4) << 2) + t5), ((((struct oC_float *)(a6))->v))));
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c0bbd0c(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(int *)((a7 + 0x0));
    if (((*(int *)((t0 + 0x0))) & 0x10) != 0) {
        t1 = *(int *)((a7 + 0x8));
        t2 = *(int *)((a7 + 0x4));
        t3 = *(int *)((t0 + 0x8));
        t0 = (FUN_8c105454(a5, ((((t2 << 1) + t2) << 1) + t3), ((((t1 << 1) + t1) << 1) + t3), ((((struct oC_float *)(a7))->v))));
    } else {
        t1 = *(int *)((a6 + 0x0));
        t2 = *(int *)((t1 + 0x0));
        t3 = (t2 & 0x10);
        if ((t2 & 0x10) != 0) {
            t2 = *(int *)((a6 + 0x4));
            t4 = *(int *)((a6 + 0x8));
            t5 = *(int *)((t1 + 0x8));
            t3 = (FUN_8c105454(a5, ((((t2 << 1) + t2) << 1) + t5), ((((t4 << 1) + t4) << 1) + t5), ((((struct oC_float *)(a6))->v))));
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c0ce360(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;

    t0 = *(int *)0x8C2FCB70;
    t1 = 0x8C2FCB70;
    if (t0 != 0) {
        t1 = *(int *)(((a4 << 2) + 0x8C1CFBA8));
        t3 = a4;
        if (t1 == 6) {
            t3 = (a4 - 15);
        }
        t4 = _jtSndActSeSet(0x7, t0, (t0 + 0x7C), t1, (t3), 0xFFFFFFFF);
        t1 = t4;
        if (t4 != 0) {
            t3 = (((struct oDC_int *)(t0))->v);
            if (t3 != 0) {
                FUN_8c0b408c(t3);
            }
            (((struct oDC_uint *)(t0))->v) = t4;
            if ((int)a5 <= 0) {
                (((struct oE0_uint *)(t0))->v) = 0x7FFFFFFF;
            } else {
                (((struct oE0_uint *)(t0))->v) = a5;
            }
            t1 = 0xE0;
        }
    }
    return t1;
}

int FUN_8c0cf3fc(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;

    t0 = *(int *)0x8C2FCB78;
    t1 = 0x8C2FCB78;
    if (t0 != 0) {
        t1 = *(int *)(((a4 << 2) + 0x8C1CFDC0));
        t3 = a4;
        if (t1 == 7) {
            t3 = (a4 - 15);
        }
        t4 = _jtSndActSeSet(0x7, t0, (t0 + 0x7C), t1, (t3), 0xFFFFFFFF);
        t1 = t4;
        if (t4 != 0) {
            t3 = (((struct oCC_int *)(t0))->v);
            if (t3 != 0) {
                FUN_8c0b408c(t3);
            }
            (((struct oCC_uint *)(t0))->v) = t4;
            if ((int)a5 <= 0) {
                (((struct oD0_uint *)(t0))->v) = 0x7FFFFFFF;
            } else {
                (((struct oD0_uint *)(t0))->v) = a5;
            }
            t1 = 0xD0;
        }
    }
    return t1;
}

int FUN_8c0d12a8(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = _jtActionGet(0x1A);
    t1 = _jtActionGet(0x5A);
    t2 = t1;
    if (t0 != 0) {
        t3 = *(int *)(((a5 + 0x4) + 0x0));
        t4 = *(int *)(((a5 + 0x4) + 0x4));
        t5 = *(int *)(((a5 + 0x4) + 0x8));
        if (t1 == 0) {
            t1 = FUN_8c04980c(t0);
            t0 = t1;
            if (t1 != 0) {
                t0 = (FUN_8c049f28(0x0, (float)t3, (float)t4, (float)t5));
            }
            t1 = t0;
        } else {
            t1 = (FUN_8c049f28(0x0, (float)t3, (float)t4, (float)t5));
        }
        t2 = t1;
    }
    return t2;
}

int FUN_8c0e9144(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = (((struct o158_int *)(a4))->v);
    if (t0 != 0) {
        (((struct oD4_uint *)(a4))->v) = (FUN_8c29b0f0((*(int *)((t0 + 0x0)))));
    }
    FUN_8c0e9834(((((struct o158_int *)(a4))->v)), (a4 + 0xF8));
    FUN_8c0e9834(((((struct o15C_int *)(a4))->v)), (a4 + 0x128));
    (((struct oE8_uint *)(a4))->v) = ((((struct oEC_int *)(a4))->v));
    (((struct oEC_uint *)(a4))->v) = ((((struct o8_int *)0x8C2EB694)->v));
    (((struct oF0_uint *)(a4))->v) = ((((struct oF4_int *)(a4))->v));
    (((struct oF4_uint *)(a4))->v) = ((((struct o0_int *)0x8C2EB694)->v));
    return 0xF4;
}

int kmiFBSearchFree(int a4, int a5, int a6)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t3 = *(int *)((((((short)a4 << 2) + (short)a4) << 2) + 0x8C2AAA48));
    t4 = 0x0;
    if (t3 != 0) {
        t5 = 0x0;
        t6 = (short)a4;
        t7 = t3;
        for (;;) {
            t3 = *(int *)((t7 + 0xC));
            if (((int)t3 <= (int)a5) && ((t0 = *(int *)((t7 + 0x10)), t6 = t0, t6 = (t6 + t3), (int)t6 > (int)a5) && (((int)t3 <= (int)(a5 + a6)) && (t1 = *(int *)((t7 + 0x10)), t2 = t1, t2 = (t2 + t3), (int)t2 >= (int)(a5 + a6))))) {
                t5 = t7;
                t7 = 0x0;
            } else {
                t7 = (*(int *)((t7 + 0x8)));
            }
            if (t7 == 0) {
                break;
            }
        }
        t4 = t5;
    }
    if (t4 == 0) {
        return 0x3;
    }
    return 0x0;
}

int kmSetFogTable(int a4)
{
    register float u0;
    register int t2;
    register int t3;
    register int t5;

    u0 = *(float *)0x8C226DB0;
    t2 = ((int)(((((struct o1FC_float *)(a4))->v)) * u0) & 0xFF);
    t3 = 0x80;
    for (;;) {
        t3 = (t3 - 1);
        t5 = t2;
        t2 = (int)((*(float *)((a4 + (t3 << 2)))) * u0);
        t2 = (t2 & 0xFF);
        kmiWriteRegister(((t3 << 2) + 0x200), (unsigned short)((t2 << 8) | t5));
        if (t3 == 0) {
            break;
        }
    }
    return 0x0;
}

int sdArm7ResetRel(void)
{
    int stk[6];

    *(unsigned int *)(((int)stk + 16)) = 0x0;
    *(unsigned int *)(((int)stk + 20)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    *(int *)((int)stk + 12) = 0x1;
    *(int *)((int)stk + 8) = 0x1;
    syG2Read(0xA0702C00, (((int)stk + 8) + 0x8), 0x4, 0x1, 0x1, 0x1);
    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) & 0xFFFFFFFE);
    *(int *)((int)stk + 4) = 0x1;
    *(int *)((int)stk + 0) = 0x1;
    syG2Write((((int)stk + 0) + 0x10), 0xA0702C00, 0x4, 0x1, 0x1, 0x1);
    _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 20))) & 0xF) << 2) << 2) >> 4));
    return 0x0;
}

int sdShotGetDrctLev(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t24;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C2AFD50;
    t24 = 0xD000001;
    if (t0 == 0) {
    } else {
        t24 = 0x7000103;
        if (a4 == 0) {
        } else {
            t24 = 0x7000203;
            if ((*(int *)(((int)stk + 4))) == 0) {
            } else {
                sdSndMemReadSint8(((((((*(signed char *)((a4 + 0x0))) << 2) << 2) << 2) + (((((struct o88_int *)(t0))->v)) + 0x200)) + 0xC), ((int)stk + 0));
                *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x0)) = ((*(signed char *)(((int)stk + 0))) - 128);
                t24 = 0x0;
            }
        }
    }
    if (t24 != 0) {
        sdSysErrTrap(0x8C2A3E3C, t24);
    }
    return t24;
}

int sdShotGetPan(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t24;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C2AFD50;
    t24 = 0xD000001;
    if (t0 == 0) {
    } else {
        t24 = 0x7000103;
        if (a4 == 0) {
        } else {
            t24 = 0x7000203;
            if ((*(int *)(((int)stk + 4))) == 0) {
            } else {
                sdSndMemReadSint8(((((((*(signed char *)((a4 + 0x0))) << 2) << 2) << 2) + (((((struct o88_int *)(t0))->v)) + 0x200)) + 0x7), ((int)stk + 0));
                *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x0)) = ((*(signed char *)(((int)stk + 0))) - 128);
                t24 = 0x0;
            }
        }
    }
    if (t24 != 0) {
        sdSysErrTrap(0x8C2A40E4, t24);
    }
    return t24;
}

int sdShotGetFxLev(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t24;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C2AFD50;
    t24 = 0xD000001;
    if (t0 == 0) {
    } else {
        t24 = 0x7000103;
        if (a4 == 0) {
        } else {
            t24 = 0x7000203;
            if ((*(int *)(((int)stk + 4))) == 0) {
            } else {
                sdSndMemReadSint8(((((((*(signed char *)((a4 + 0x0))) << 2) << 2) << 2) + (((((struct o88_int *)(t0))->v)) + 0x200)) + 0xA), ((int)stk + 0));
                *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x0)) = ((*(signed char *)(((int)stk + 0))) - 128);
                t24 = 0x0;
            }
        }
    }
    if (t24 != 0) {
        sdSysErrTrap(0x8C2A405C, t24);
    }
    return t24;
}

int sdSndSetFxPrg(int a4, int a5)
{
    int stk[1];
    register int t16;
    register int t3;
    int t2;

    *(unsigned char *)(((int)stk + 0)) = a5;
    t16 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t16 = 0x3000001;
        if (((int)(signed char)a4 >= 0) && (t2 = *(signed char *)(((int)stk + 0)), (int)t2 >= 0)) {
            (((struct o0_uint *)0x8C35C7C0)->v) = 0x84;
            (((struct o4_uchar *)0x8C35C7C0)->v) = a4;
            t3 = sdHostCmdSet(0x8C35C7C0);
            t16 = t3;
            if (t3 == 0) {
                (((struct o0_uint *)0x8C35C7C0)->v) = 0x82;
                (((struct o4_uchar *)0x8C35C7C0)->v) = (*(signed char *)(((int)stk + 0)));
                t16 = (sdHostCmdSet(0x8C35C7C0));
            }
        }
    }
    if (t16 != 0) {
        sdSysErrTrap(0x8C2A5130, t16);
    }
    return t16;
}

int FUN_8c01abe0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    int t12;

    t0 = (((struct o264_int *)(a4))->v);
    if (t0 != 0) {
        if ((((((struct o14C_int *)(t0))->v)) == 0) && (((t8 = (((struct oB8_int *)(t0))->v), t9 = *(int *)((t8 + 0x0)), t9 == 0) || ((t10 = (((struct oAC_int *)(t0))->v), t10 != 0) || (t11 = (((struct o150_int *)(t0))->v), t11 == 0))) && (t12 = (((struct o3B8_int *)(a4))->v), (int)t12 > 0))) {
            (((struct o27C_uint *)(a4))->v) = 0x1;
            (((struct o280_uint *)(a4))->v) = (*(int *)((((((struct oB8_int *)(((((struct o264_int *)(a4))->v))))->v)) + 0x0)));
        } else {
            (((struct o27C_uint *)(a4))->v) = 0x0;
        }
    } else {
        (((struct o27C_uint *)(a4))->v) = 0x0;
    }
    return FUN_8c0c57a8((a4 + 0xB8), (a4 + 0x264), a6, a7);
}

int FUN_8c01714c(int a4)
{
    register int t0;
    register int t2;
    register int t3;
    register int t4;
    register int t1;
    register int t6;

    t0 = a4;
    t2 = 0x0;
    t3 = 0x8C2C4874;
    t4 = 0x0;
    for (;;) {
        if (((*(int *)(((t2 + 0x8C2C4874) + 0x8))) != 0) && ((t6 = *(int *)((t3 + 0x0)), t6 == a4) || ((a4 == 4) || ((a4 == 12) && ((unsigned int)t6 >= (unsigned int)0x7))))) {
            t1 = (*(int *)((t3 + 0x4)));
            for (;;) {
                t0 = (*(int *)((t1 + 0x0)));
                if (t0 == 0) {
                    break;
                }
                njReleaseTexture(t0);
                t1 = (t1 + 0x8);
            }
            *(unsigned int *)((t3 + 0x8)) = 0x0;
        }
        t4 = (t4 + 0x1);
        t3 = (t3 + 0xC);
        t2 = (t2 + 0xC);
        if ((unsigned int)0x14 <= (unsigned int)t4) {
            break;
        }
    }
    return 0x14;
}

int FUN_8c01e378(int a4, int a5)
{
    register int t9;

    if (((((struct o6C_int *)(a4))->v)) != 0) {
        FUN_8c0b6d34(((((struct o240_int *)(a4))->v)), (a5 + 0x844), (a4 + 0x88), (a4 + 0x244), ((*(int *)((a4 + 0x4)))), 0x3);
        t9 = (FUN_8c0b6d34(((((struct o248_int *)(a4))->v)), (a4 + 0x7C), (a4 + 0x88), (a4 + 0x24C), ((*(int *)((a4 + 0x4)))), 0x3));
    } else {
        (((struct o244_uint *)(a4))->v) = 0x0;
        (((struct o24C_uint *)(a4))->v) = 0x0;
        t9 = 0x24C;
    }
    return t9;
}

int FUN_8c08e0e4(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)0x8C2AFEA0;
    t1 = t0;
    if (t0 == 0) {
        t0 = FUN_8c0c2c60();
        t2 = FUN_8c08e6e8(t0);
        if (t2 == 0) {
            if ((int)0x3 >= (int)0x2) {
                t0 = 0x8;
                t2 = 0x2;
                for (;;) {
                    t3 = *(int *)((t0 + 0x8C1BB394));
                    if (t3 != 0) {
                        FUN_8c0b408c(t3);
                        *(unsigned int *)((t0 + 0x8C1BB394)) = (0x0);
                    }
                    t2 = (t2 + 0x1);
                    t0 = (t0 + 0x4);
                    if ((int)0x3 < (int)t2) {
                        break;
                    }
                }
            }
            t0 = 0x3;
        } else {
            FUN_8c08e164(a4, 0x6);
            t0 = (FUN_8c08e164(a4, 0x7));
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0c4264(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    (((struct o14_float *)0x8C2FC958)->v) = f7;
    (((struct o14_uint *)0x8C2FC9EC)->v) = 0x1;
    (((struct o0_float *)0x8C2FC958)->v) = f4;
    (((struct o4_float *)0x8C2FC958)->v) = f5;
    (((struct o8_float *)0x8C2FC958)->v) = f6;
    (((struct oC_float *)0x8C2FC958)->v) = f10;
    (((struct o10_float *)0x8C2FC958)->v) = f11;
    (((struct o18_float *)0x8C2FC958)->v) = f8;
    (((struct o1C_float *)0x8C2FC958)->v) = f9;
    (((struct o8_float *)0x8C2FC9EC)->v) = f7;
    (((struct oC_float *)0x8C2FC9EC)->v) = f8;
    (((struct o10_float *)0x8C2FC9EC)->v) = f9;
    njUnitVector(0x8C2FC9F4);
    (((struct o20_uint *)0x8C2FC9EC)->v) = a4;
    (((struct o0_float *)0x8C2FC9EC)->v) = 0.0f;
    return 0x8C2FC9EC;
}

int FUN_8c0feefc(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = (t0 & 0x120);
    if ((t0 & 0x120) == 0) {
        if (((((struct o98_int *)(a4))->v)) != ((((struct o9C_int *)(a4))->v))) {
            (((struct o94_uint *)(a4))->v) = 0x0;
            (((struct o9C_uint *)(a4))->v) = ((((struct o98_int *)(a4))->v));
            (((struct o90_float *)(a4))->v) = 0.0f;
        }
        t0 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o98_int *)(a4))->v)) << 2) + 0x8C21D9B0)))))(a4, a5, a6, a7);
        t1 = (FUN_8c0be7d8((*(int *)0x8C1B7D88), (a4 + 0x16C), 0x0, 1.0f));
    }
    return t1;
}

int kmSetVertex(int a4, int a5, int a6, int a7)
{
    register int t1;
    int t3;
    register int t7;

    *(unsigned int *)0x8C32FB40 = a6;
    t1 = *(int *)(((*(int *)((a4 + 0x8))) + 0x0));
    t3 = *(int *)(((t1 << 2) + (*(int *)((a4 + 0x0)))));
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t3 >> 16) >> 8);
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t3 >> 16) >> 8);
    FUN_8c2259c0(((0x3FFFFFF & t3) | 0xE0000000), a5, a7);
    _builtin_prefetch((void *)((0x3FFFFFF & t3) | 0xE0000000));
    if (a7 == 64) {
        _builtin_prefetch((void *)(((0x3FFFFFF & t3) | 0xE0000000) + 0x20));
    }
    t7 = *(int *)((a4 + 0x0));
    *(unsigned int *)(((t1 << 2) + t7)) = ((*(int *)(((t1 << 2) + t7))) + (((a7 >> 1) >> 1) << 2));
    return 0x0;
}

int FUN_8c277adc(int a4)
{
    int t0;

    t0 = (((struct o10_int *)0x8C330B28)->v);
    (((struct o24_uint *)0x8C330B28)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) + 0x0)) = (*(int *)(((a4 + 0xC) + 0x0)));
    *(unsigned int *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a4 + 0xC) - 4) + 0x0)));
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a4 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a4 + 0xC) - 4) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_int *)0x8C330B28)->v));
    *(unsigned int *)(((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((((struct o8_int *)0x8C330B28)->v)) & 0x3EFFFFF) | 0x20080000);
    *(unsigned int *)((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C330B28)->v));
    *(unsigned int *)(((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o0_int *)0x8C330B28)->v));
    _builtin_prefetch((void *)(((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C330B28)->v) = 0x8C330B38;
    return ((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int FUN_8c27e2d4(void)
{
    int stk[4];

    (((struct o0_uint *)0x8C32FE08)->v) = 0x0;
    (((struct o4_uint *)0x8C32FE08)->v) = 0x0;
    (((struct o8_uint *)0x8C32FE08)->v) = 0x0;
    (((struct o8_float *)0x8C32FD9C)->v) = (((((struct o0_float *)0x8C32FD9C)->v)) / (1.0f + 1.0f));
    (((struct oC_float *)0x8C32FD9C)->v) = (((((struct o4_float *)0x8C32FD9C)->v)) / (1.0f + 1.0f));
    *(float *)((((int)stk + 0) + 0x0)) = 0.0f;
    (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct o0_float *)0x8C32FD9C)->v)) + -1.0f);
    (((struct o4_float *)((((int)stk + 0) + 0x8)))->v) = (((((struct o4_float *)0x8C32FD9C)->v)) + -1.0f);
    (((struct o18_float *)0x8C32FD9C)->v) = (*(float *)((((int)stk + 0) + 0x0)));
    (((struct o1C_float *)0x8C32FD9C)->v) = ((((struct o4_float *)(((int)stk + 0)))->v));
    (((struct o20_float *)0x8C32FD9C)->v) = ((((struct o8_float *)(((int)stk + 0)))->v));
    (((struct o24_float *)0x8C32FD9C)->v) = ((((struct o4_float *)((((int)stk + 0) + 0x8)))->v));
    return 0x4;
}

int FUN_8c280404(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    *(unsigned int *)((a5 + 0x0)) = 0xFFFFFFFF;
    t0 = 0xFFFFFFFF;
    t1 = a4;
    t2 = a6;
    for (;;) {
        t3 = *(int *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        if (t3 != 0x54525650) {
            if (t3 != 0x58494247) {
                break;
            }
            t1 = *(int *)((t2 + 0x0));
            t2 = (t2 + 0x4);
            t0 = (*(int *)((t2 + 0x0)));
            t1 = ((unsigned int)t1 >> 2);
            t1 = (t1 << 2);
            *(unsigned int *)((a5 + 0x0)) = t0;
            t2 = (t2 + t1);
            if (t3 == 0x54525650) {
                return t2;
            }
            continue;
        }
        t2 = (t2 + 0x4);
        t1 = a4;
        FUN_8c27a488(t1, t2, 0x8);
        t2 = (t2 + 0x8);
        if (t3 == 0x54525650) {
            return t2;
        }
    }
    return 0x0;
}

void njUnitMatrix(int a4)
{
    register float u0;
    register float u1;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    float u2[16];

    if (a4 == 0) {
        u2[0] = ((((struct o0_float *)0x8C2AFE40)->v));
        u2[1] = ((((struct o4_float *)0x8C2AFE40)->v));
        u2[2] = ((((struct o8_float *)0x8C2AFE40)->v));
        u2[3] = ((((struct oC_float *)0x8C2AFE40)->v));
        u2[4] = ((((struct o10_float *)0x8C2AFE40)->v));
        u2[5] = ((((struct o14_float *)0x8C2AFE40)->v));
        u2[6] = ((((struct o18_float *)0x8C2AFE40)->v));
        u2[7] = ((((struct o1C_float *)0x8C2AFE40)->v));
        u2[8] = ((((struct o20_float *)0x8C2AFE40)->v));
        u2[9] = ((((struct o24_float *)0x8C2AFE40)->v));
        u2[10] = ((((struct o28_float *)0x8C2AFE40)->v));
        u2[11] = ((((struct o2C_float *)0x8C2AFE40)->v));
        u2[12] = ((((struct o30_float *)0x8C2AFE40)->v));
        u2[13] = ((((struct o34_float *)0x8C2AFE40)->v));
        u2[14] = ((((struct o38_float *)0x8C2AFE40)->v));
        u2[15] = ((((struct o3C_float *)0x8C2AFE40)->v));
        _builtin_ld_ext((float (*)[4])u2);
        return;
    }
    u0 = (((struct o0_float *)0x8C2AFE40)->v);
    u1 = (((struct o4_float *)0x8C2AFE40)->v);
    u3 = (((struct o8_float *)0x8C2AFE40)->v);
    u4 = (((struct oC_float *)0x8C2AFE40)->v);
    u5 = (((struct o10_float *)0x8C2AFE40)->v);
    u6 = (((struct o14_float *)0x8C2AFE40)->v);
    u7 = (((struct o18_float *)0x8C2AFE40)->v);
    *(float *)((((a4 + 0x20) - 0x4) + 0x0)) = ((((struct o1C_float *)0x8C2AFE40)->v));
    *(float *)(((((a4 + 0x20) - 0x4) - 0x4) + 0x0)) = u7;
    *(float *)((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = u6;
    *(float *)(((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u5;
    *(float *)((((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u4;
    *(float *)(((((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u3;
    *(float *)((((((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u1;
    *(float *)(((((((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0;
    u0 = (((struct o20_float *)0x8C2AFE40)->v);
    u1 = (((struct o24_float *)0x8C2AFE40)->v);
    u3 = (((struct o28_float *)0x8C2AFE40)->v);
    u4 = (((struct o2C_float *)0x8C2AFE40)->v);
    u5 = (((struct o30_float *)0x8C2AFE40)->v);
    u6 = (((struct o34_float *)0x8C2AFE40)->v);
    u7 = (((struct o38_float *)0x8C2AFE40)->v);
    *(float *)(((((((((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = ((((struct o3C_float *)0x8C2AFE40)->v));
    *(float *)((((((((((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = u7;
    *(float *)(((((((((((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = u6;
    *(float *)((((((((((((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u5;
    *(float *)(((((((((((((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u4;
    *(float *)((((((((((((((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u3;
    *(float *)(((((((((((((((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u1;
    *(float *)((((((((((((((((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0;
}

int kmiCreateDummyTranslucentObject(int a4, int a5)
{
    register float u0;

    *(unsigned int *)(((0xA5000000 | a4) + 0x0)) = ((((unsigned int)(a4 - a5) >> 2) + 0x2) | 0x80200000);
    *(unsigned int *)(((0xA5000000 | a4) + 0x4)) = 0xF0000000;
    *(unsigned int *)((((0xA5000000 | a4) + 0x8) + 0x0)) = 0x800000;
    *(unsigned int *)((((0xA5000000 | a4) + 0x8) + 0x4)) = 0x24900000;
    *(unsigned int *)((((0xA5000000 | a4) + 0x8) + 0x8)) = 0x0;
    (((struct oC_float *)(((0xA5000000 | a4) + 0x8)))->v) = 0.0f;
    (((struct o10_float *)(((0xA5000000 | a4) + 0x8)))->v) = 0.0f;
    u0 = (((struct o0_float *)0x8C282920)->v);
    (((struct o14_float *)(((0xA5000000 | a4) + 0x8)))->v) = u0;
    *(unsigned int *)((((0xA5000000 | a4) + 0x8) + 0x18)) = 0x80FF0000;
    (((struct o1C_float *)(((0xA5000000 | a4) + 0x8)))->v) = 0.0f;
    (((struct o20_float *)(((0xA5000000 | a4) + 0x8)))->v) = ((((struct o8_float *)0x8C282920)->v));
    (((struct o24_float *)(((0xA5000000 | a4) + 0x8)))->v) = u0;
    *(unsigned int *)((((0xA5000000 | a4) + 0x8) + 0x28)) = 0x8000FF00;
    (((struct o2C_float *)(((0xA5000000 | a4) + 0x8)))->v) = ((((struct o10_float *)0x8C282920)->v));
    (((struct o30_float *)(((0xA5000000 | a4) + 0x8)))->v) = 0.0f;
    (((struct o34_float *)(((0xA5000000 | a4) + 0x8)))->v) = u0;
    *(unsigned int *)((((0xA5000000 | a4) + 0x8) + 0x38)) = 0x800000FF;
    return a4;
}
