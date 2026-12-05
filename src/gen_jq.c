/* Straight-line functions with calls and guards (batch gen_jq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;
typedef struct { int w[63]; } Stk63;
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o30_short { char p[0x30]; short v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_short { char p[0x48]; short v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_short { char p[0x4A]; short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o7C_ushort { char p[0x7C]; unsigned short v; };
struct o7E_ushort { char p[0x7E]; unsigned short v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA8_ushort { char p[0xA8]; unsigned short v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int ADXCRS_Lock(void);
int ADXCRS_Unlock(void);
int ADXSTM_GetCurOfst(int, int);
int ADXSTM_Stop(int);
int ADX_DecodeInfoExADPCM2(int, int, int);
int ADX_DecodeInfoWav(int, int, int, int, int, int, int, int, int, int, int);
int ADX_DecodeMonoFloat(int, int, int, int, int, int);
int ADX_DecodeSteFloat(int, int, int, int, int, int, int, int);
int FUN_8c04fba8(void);
int FUN_8c0b3ccc(int, int, int, int, int, int, int);
int FUN_8c0b3cf4(int, int, int, int, int, int);
int FUN_8c22a36e(int, int, int);
int FUN_8c22a6c0(int, int, int);
int FUN_8c283b00(Stk63);
int FUN_8c297550(int);
int FUN_8c297568(int);
int FUN_8c2995fe(int, int, int, int, int, int, int, int, int, int);
int FUN_8c299794(int, int, int, int, int, int, int, int, int);
int FUN_8c299c96(int, int, int, int, int);
int FUN_8c29b89a(int, int);
int FUN_8c29b8b6(int, int);
int FUN_8c29b8be(int, int);
int FUN_8c29b8ca(int, int);
int FUN_8c29b94e(int);
int FUN_8c29b95a(int);
int FUN_8c29b966(int);
int FUN_8c29b972(int);
int FUN_8c29da22(int, int, int);
int FUN_8c29dacc(void);
int FUN_8c29dbbc(void);
int FUN_8c29e4d4(int, int, int, int, int);
int SJ_SplitChunk(int, int, int, int);
int _jtActionGet(int);
int _jtActionGetFreeID(int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int adxf_CloseSjStm(int);
int adxf_SetCmdHstry(int, int, int, int, int);
int kmSetBorderColor(int, ...);
int kmiFBinit(void);
int kmiInitInterrupt(void);
int kmiInitializeDevice(void);
int kmiInitializeFog(void);
int kmiInitializeTA(void);
int kmiModuleInitialize(void);
int kmiSetTAEnvironment(int, int, int, int, int, int);
int kmtex_ReloadPalettized8MM(int, int, int, Stk2);
int kmtex_ReloadTwiddledMM(int, int, int);
int lsc_ReqRead(int);
int game_memset(int, int, int);
int mwRnaAdjustBuf(int);
int mwRnaErrCallFunc(int, int, int, int, int);
int mwRnaGetPlaySw(int);
int mwRnaGetTransSw(int);
int mwRnaLockCs(int);
int mwRnaSetBitPerSmpl(int, int);
int mwRnaSetNumChan(int, int);
int mwRnaSetPlaySw(int, int);
int mwRnaSetSfreq(int, int);
int mwRnaSetTransSw(int, int);
int mwRnaStop(int);
int mwRnaUnlockCs(int);
int mwSndBufDestroy(int);
int mwlRnaAddRdPos(int);
int mwlRnaAlloc(void);
int mwlRnaSetInitMember(int);
int mwlRnaWaitTransEnd(int);
int mwlSbFlushCmd(int, int);
extern int sdMemBlkDestroy();
int sdMemBlkGetStat(int, int);
int sdMemBlkServer(void);
int sdMemBlkSetPrm(int, int, int, int, int);
int sdMemBlkTransfer(int, int);
int sdMoveSndMemToWrkMem(int, int, int);
int sdPstmGetFlg(int, int, int);
int sdPstmPlayMw(int, int, int, int, float);
int sdPstmResetPrmMw(int, int);
int sdPstmSetDrctLevMw(int, int, int);
int sdPstmSetPanMw(int, int, int, int);
int sdPstmSetPitchMw(int, int, int, int);
int thunk_FUN_8c287258(int);
int thunk_FUN_8c287270(int);
int thunk_gdFsClose(int);
int thunk_gdFsStopRd(int);
int thunk_mwRnaSetOutPan(int, int, int, int);
int thunk_sdPstmClosePort(int, int, int, int);
int thunk_sdPstmGetCurAdr(int, int, int);
int thunk_sdPstmSetFxCh(int, int, int, int);
int thunk_sdPstmSetVol(int, int, int, int);
int thunk_sdPstmStop(int, int, int, int);
int vmsfs_c_dispatch(int, int, int, int);
int ADXB_DecodeHeaderAdx(int a4, int a5, int a6);
int mwSbClosePort(int a4, int a5, int a6, int a7);
int mwlRnaAddWrPos(int a4, int a5, int a6, int a7);
int mwRnaCreate(int a4, int a5, int a6, int a7);
int FUN_8c29ceb0(int a4, int a5, int a6, int a7);
int kmiInitVGA(void);
int ADXB_DecodeHeaderWav(int a4, int a5, int a6);
int lsc_StatRead(int a4, int a5, int a6, int a7);
int mwlSbTrnsDat(int a4, int a5, int a6, int a7, int a8);
int FUN_8c29aa4a(int a4);
int ADXPD_ExecHndl(int a4);
int mwRnaDestroy(int a4, int a5, int a6, int a7);
int mwSbSetVol(int a4, int a5);
int mwlSbSetFx(int a4, int a5, int a6);
int mwlSbSetPitch(int a4, int a5, int a6);
int mwlSbTrnsEx(int a4, int a5, int a6, int a7);
int FUN_8c29dbe4(int a4, int a5, int a6, int a7);
int mwRnaPause(int a4, int a5, int a6, int a7);
int mwRnaContinue(int a4, int a5, int a6, int a7);
int mwRnaSetFx(int a4, int a5, int a6, int a7);
int mwlSbSetDrctLvl(int a4, int a5);
int kmiInitializeHardware(void);
int kmReLoadMipmap(int a4, int a5, int a6);
int mwRnaSetOutPan(int a4, int a5, int a6, int a7);
int mwRnaSetPitch(int a4, int a5, int a6, int a7);
int FUN_8c29dde0(int a4, int a5, int a6, int a7);
int mwRnaSetDrctLvl(int a4, int a5, int a6, int a7);
int vmsfs_c_fiber6(int a4, int a5, int a6, int a7);
int mwSbGetPlayPos(int a4, int a5);
int FUN_8c01da10(int a4, int a5);
int mwSbSetPan(int a4, int a5, int a6);
int mwRnaSetFilter(int a4, int a5, int a6, int a7);
int mwSbPlay(int a4, int a5, float f4);
int mwlSbCopySndToWrk(int a4, int a5, int a6, int a7, int a8);
int mwRnaStart(int a4, int a5, int a6, int a7);
int mwRnaSetOutVol(int a4, int a5, int a6, int a7);
int mwSbGetTrnsStat(int a4, int a5);
int FUN_8c0d0010(void);
int ADXT_SetOutPan(int a4, int a5, int a6, int a7);
int FUN_8c0d0068(int a4);
int mwSbStop(int a4, int a5, int a6, int a7);
int njSetBorderColor(int a4);
int vmsfs_c_fiber0(int a4, int a5, int a6, int a7);
int vmsfs_c_fiber1(int a4, int a5, int a6, int a7);
int vmsfs_c_fiber2(int a4, int a5, int a6, int a7);
int vmsfs_c_fiber3(int a4, int a5, int a6, int a7);
int vmsfs_c_fiber4(int a4, int a5, int a6, int a7);
int vmsfs_c_fiber5(int a4, int a5, int a6, int a7);
int vmsfs_c_fiber7(int a4, int a5, int a6, int a7);


int FUN_8c01da10(int a4, int a5)
{
    register int t2;
    register int t4;

    if (a5 != 0) {
        return (FUN_8c0b3ccc(a4, 0x8C01DD1C, 0x8C01E140, 0x8C01DB98, 0x8C01DCC8, 0x27C, a5));
    } else {
        t2 = (_jtActionGetFreeID(0x6E, 0x72));
        return (_jtActionSetInit(a4, 0x8C01DD1C, 0x0, 0x8C01DB98, 0x0, 0x27C, t2, a5, 0x0));
    }
    return t4;
}


int FUN_8c0d0010(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = _jtActionGet(0x2);
    t1 = t0;
    if (t0 == 0) {
        t0 = FUN_8c04fba8();
        t2 = _jtActionGet(t0);
        return (FUN_8c0b3cf4(t2, 0x8C0D0438, 0x8C0D07EC, 0x8C0D03B4, 0x8C0D0918, 0x148));
    }
    return t1;
}


int FUN_8c0d0068(int a4)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x2);
    t2 = t0;
    if (t0 == 0) {
        return (FUN_8c0b3cf4(a4, 0x8C0D0438, 0x8C0D07EC, 0x8C0D03B4, 0x8C0D0918, 0x148));
    }
    return t2;
}


