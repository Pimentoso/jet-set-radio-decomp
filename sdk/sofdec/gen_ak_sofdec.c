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
int tex_cache_find_gbix(int, int, int);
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
int tex_read_header(int a4, int a5, int a6);
void njUnitMatrix(int a4);
int kmiCreateDummyTranslucentObject(int a4, int a5);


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


