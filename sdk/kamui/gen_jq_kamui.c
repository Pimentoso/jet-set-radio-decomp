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


int kmiInitVGA(void)
{
    int stk[126];
    register int t7;
    register int t9;
    register int t8;
    register int t10;

    *(unsigned int *)((((int)stk + 252) + 0x8)) = 0x359;
    *(unsigned int *)((((int)stk + 252) + 0x14)) = 0x20C;
    *(unsigned int *)((((int)stk + 252) + 0x0)) = 0x7E;
    *(unsigned int *)((((int)stk + 252) + 0x4)) = 0x345;
    *(unsigned int *)((((int)stk + 252) + 0xC)) = 0x28;
    *(unsigned int *)((((int)stk + 252) + 0x10)) = 0x208;
    *(unsigned int *)((((int)stk + 252) + 0x18)) = 0x3F;
    *(unsigned int *)((((int)stk + 252) + 0x1C)) = 0x3;
    *(unsigned int *)((((int)stk + 252) + 0x20)) = 0x319;
    *(unsigned int *)((((int)stk + 252) + 0x24)) = 0xF;
    (((struct o74_uint *)(((int)stk + 252)))->v) = 0x208;
    (((struct o78_uint *)(((int)stk + 252)))->v) = 0x15;
    *(unsigned int *)((((int)stk + 252) + 0x34)) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x38)) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x3C)) = 0x0;
    (((struct o40_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o44_uint *)(((int)stk + 252)))->v) = 0x0;
    if ((*(int *)0x8C32F4DC) == 6) {
        (((struct o70_uint *)(((int)stk + 252)))->v) = 0x16;
    } else {
        (((struct o70_uint *)(((int)stk + 252)))->v) = 0x1F;
    }
    (((struct o6C_uint *)(((int)stk + 252)))->v) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x28)) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x2C)) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x0;
    (((struct o48_uint *)(((int)stk + 252)))->v) = 0x1;
    (((struct o4C_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o50_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o54_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o58_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o5C_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o68_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o60_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o64_uint *)(((int)stk + 252)))->v) = 0x1E0;
    (((struct oF8_uint *)(((int)stk + 252)))->v) = 0x90;
    (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x23;
    (((struct oF4_uint *)(((int)stk + 252)))->v) = 0x23;
    (((struct oF8_uint *)(((int)stk + 252)))->v) = 0xA8;
    (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x28;
    (((struct oF4_uint *)(((int)stk + 252)))->v) = 0x28;
    (((struct o8_uint *)0x8C32F7F4)->v) = 0x1E0;
    (((struct o0_uint *)0x8C32F7F4)->v) = ((*(int *)((((int)stk + 252) + 0xC))) + ((((struct o8_int *)0x8C32F7F4)->v)));
    (((struct o4_uint *)0x8C32F7F4)->v) = (*(int *)((((int)stk + 252) + 0xC)));
    t7 = ((int)stk + 252);
    t8 = (((int)stk + 252) + 252);
    t9 = ((int)stk + 0);
    for (;;) { t10 = *(int *)t7; t7 = (t7 + 4); if ((unsigned int)t8 < (unsigned int)t7) break; *(unsigned int *)t9 = t10; t9 = (t9 + 4); }
    return (FUN_8c283b00(*(Stk63 *)((int)stk + 0)));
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
    return (kmiSetTAEnvironment(((unsigned int)((((struct o4_int *)0x8C32F544)->v)) >> 7), ((unsigned int)((((struct o8_int *)0x8C32F544)->v)) >> 7), ((unsigned int)((((struct oC_int *)0x8C32F544)->v)) >> 7), ((unsigned int)((((struct o10_int *)0x8C32F544)->v)) >> 7), (((((struct o0_int *)0x8C32F544)->v))), 0x0));
}

int kmReLoadMipmap(int a4, int a5, int a6)
{
    int stk[1];
    int t35;
    int t1;
    register int t61;
    int t20;

    if (((*(int *)((a4 + 0x8))) == 0x28000000) && (t1 = *(int *)((a4 + 0x18)), (t1 & 1) != 0)) {
        return (FUN_8c22a36e(a4, a5, a6));
    } else {
        if (((*(int *)((a4 + 0x8))) == 0x30000000) && (t20 = *(int *)((a4 + 0x18)), (t20 & 1) != 0)) {
            return (kmtex_ReloadPalettized8MM(a4, a5, a6, *(Stk2 *)((int)stk + 0)));
        } else {
            if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
                return (FUN_8c22a6c0(a4, a5, a6));
            } else {
                if (((*(int *)((a4 + 0x18))) & 8) != 0) {
                    return (FUN_8c22a6c0(a4, a5, a6));
                } else {
                    t35 = *(int *)((a4 + 0x18));
                    t61 = 0x4;
                    if (((0x4 & t35) != 0) && ((0x1 & t35) != 0)) {
                        return (kmtex_ReloadTwiddledMM(a4, a5, a6));
                    }
                }
            }
        }
    }
    return t61;
}


int njSetBorderColor(int a4)
{
    int stk[2];
    register int t1;

    *(unsigned int *)(((int)stk + 4)) = a4;
    t1 = (*(int *)((((int)stk + 4) + 0x0)));
    *(int *)((int)stk + 0) = t1;
    return (kmSetBorderColor(t1));
}


