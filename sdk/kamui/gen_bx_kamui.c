/* Straight-line functions with calls and guards (batch gen_bx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_ushort { char p[0x40]; unsigned short v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o4C_ushort { char p[0x4C]; unsigned short v; };
struct o50_short { char p[0x50]; short v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o57C_int { char p[0x57C]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o580_int { char p[0x580]; int v; };
struct o584_int { char p[0x584]; int v; };
struct o588_int { char p[0x588]; int v; };
struct o58C_int { char p[0x58C]; int v; };
struct o590_int { char p[0x590]; int v; };
struct o594_int { char p[0x594]; int v; };
struct o598_int { char p[0x598]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
int FUN_8c02d310(int, int);
int FUN_8c059d28(int, int);
int FUN_8c0dac54(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27b6f0(int, int, int, int);
int FUN_8c299c96(int, int, int, int, int);
int FUN_8c29c82c(void);
int FUN_8c29dca0(int, int);
int FUN_8c29e126(void);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int buExit(void);
int gdFsWaitCompleteReq(int);
int kmSetCheapShadowMode(int, int, int, int);
int kmiDiscardRenderPipeline(void);
int kmiResetBoard(void);
int kmiWriteRegister(int, int);
int game_memcpy(int, int, int);
int mwRnaCreate(int, int, int, int);
int mwRnaDiscardData(int, int, int, int);
int mwRnaErrCallFunc(int, int, int, int, int);
int mwRnaFinish(void);
int mwRnaGetPlaySw(int);
int mwRnaGetTime(int, int, int, int);
int mwRnaGetTransSw(int);
int mwRnaInit(void);
int mwRnaLockCs(int);
int mwRnaSetBitPerSmpl(int, int, int, int);
int mwRnaSetNumChan(int, int, int, int);
int mwRnaSetOutPan(int, int, int, int);
int mwRnaSetOutVol(int, int, int, int);
int mwRnaSetSfreq(int, int);
int mwRnaUnlockCs(int);
int mwlRnaAddFlshPos(int);
int mwlRnaAddWrPos(int);
int mwlRnaExecSvrHndl(int, int, int, int, int, int, int, int);
int mwlRnaWaitTransEnd(int, int, int, int);
int mwlSbFlushCmd(int, int);
int sdMemBlkServer(void);
int sdPstmClosePort(int, int, int, int);
int sdPstmGetCurAdr(int, int, int);
int sdPstmGetFlg(int, int, int);
int sdPstmSetFxCh(int, int, int, int);
int sdPstmSetVol(int, int, int, int);
int sdPstmStop(int, int, int, int);
int syFree(int);
int syTmrDiffCount(int, int);
int syTmrGetCount(void);
int thunk_FUN_8c21f444(int);
int thunk_mwRnaSetPlaySw(int, int);
int thunk_syFree_8c0b75f8(int);
int gdFsStopRd(int a4, int a5, int a6, int a7);
int mwRnaSetTransSw(int a4, int a5, int a6, int a7);
int FUN_8c0d9ff8(void);
int mwRnaSetPlaySw(int a4, int a5, int a6, int a7);
void lsc_StatEnd(int a4, int a5, int a6, int a7);
int FUN_8c03efcc(int a4);
int kmStopDisplayFrameBuffer(void);
int mwSbGetPlayPos(int a4, int a5);
int mwRnaExecServer(void);
int FUN_8c0b843c(int a4);
int FUN_8c0b8878(int a4);
int FUN_8c0b8618(int a4);
int FUN_8c0b8a50(int a4);
int FUN_8c0b81fc(int a4);
int FUN_8c0b9184(int a4);
int FUN_8c0b9304(int a4);
int FUN_8c0b8c9c(int a4);
int FUN_8c0b9004(int a4);
int FUN_8c0b90c4(int a4);
int FUN_8c0b9244(int a4);
int FUN_8c0c1704(void);
int gdFsClose(int a4, int a5, int a6, int a7);
int FUN_8c031cb4(int a4);
int ADXT_SetOutPan(int a4, int a5, int a6, int a7);
int ADXT_DiscardSmpl(int a4, int a5, int a6, int a7);
int FUN_8c02beb4(int a4);
int mwSbStop(int a4, int a5, int a6, int a7);
int BupExit(int a4);
int adxt_stat_decend(int a4);
int FUN_8c0b4228(int a4);
int FUN_8c0c54d8(int a4);
int FUN_8c29c6ba(int a4, int a5, int a6, int a7);
int FUN_8c0b2ebc(void);
int thunk_FUN_8c059d28(int, int);
int thunk_FUN_8c059d28_8c05ddb8(int, int);
int thunk_FUN_8c059d28_8c05dce0(int, int);
int thunk_FUN_8c059d28_8c05db40(int, int);
int thunk_FUN_8c059d28_8c06988c(int, int);
int thunk_FUN_8c059d28_8c0699c4(int, int);
int thunk_FUN_8c059d28_8c09b5ec(int, int);
int thunk_FUN_8c059d28_8c069aa0(int, int);
int thunk_FUN_8c059d28_8c0de290(int, int);
int thunk_FUN_8c02d310_8c0f60e4(int a4, int a5);
int thunk_FUN_8c02d310(int a4, int a5);
int thunk_FUN_8c02d310_8c0f6f1c(int a4, int a5);
int thunk_kmSetCheapShadowMode(int a4, int a5, int a6, int a7);
int thunk_mwRnaFinish(void);
int thunk_mwRnaSetNumChan(int a4, int a5, int a6, int a7);
int thunk_mwRnaSetSfreq(int a4, int a5);
int thunk_mwRnaSetOutVol(int a4, int a5, int a6, int a7);
int thunk_mwRnaSetOutPan(int a4, int a5, int a6, int a7);
int thunk_mwRnaDiscardData(int a4, int a5, int a6, int a7);
int thunk_mwRnaSetBitPerSmpl(int a4, int a5, int a6, int a7);
int thunk_mwRnaGetTime(int a4, int a5, int a6, int a7);
int thunk_gdFsClose(int a4, int a5, int a6, int a7);
int thunk_gdFsStopRd(int a4, int a5, int a6, int a7);
int thunk_mwRnaCreate(int a4, int a5, int a6, int a7);
int thunk_mwRnaInit(void);
int thunk_sdMemBlkServer(void);
int thunk_sdPstmGetCurAdr(int a4, int a5, int a6);
int thunk_sdPstmSetFxCh(int a4, int a5, int a6, int a7);
int thunk_sdPstmStop(int a4, int a5, int a6, int a7);
int thunk_sdPstmSetVol(int a4, int a5, int a6, int a7);
int thunk_sdPstmClosePort(int a4, int a5, int a6, int a7);


int kmStopDisplayFrameBuffer(void)
{
    register int t10;

    kmiWriteRegister(0x44, (((((struct o20_int *)0x8C32F784)->v)) & 0xFFFFFFFE));
    kmiWriteRegister(0xE8, ((*(int *)0x8C32F7E0) | 0x8));
    kmiDiscardRenderPipeline();
    kmiResetBoard();
    kmiWriteRegister(0x44, (((((struct o20_int *)0x8C32F784)->v)) & 0xFFFFFFFE));
    kmiWriteRegister(0xE8, ((*(int *)0x8C32F7E0) | 0x8));
    t10 = *(int *)0x8C32F84C;
    for (;;) {
        if (t10 != (*(int *)0x8C32F84C)) {
            break;
        }
    }
    (((struct o0_uint *)0x8C32F784)->v) = 0x1;
    return 0x0;
}


int thunk_kmSetCheapShadowMode(int a4, int a5, int a6, int a7)
{
    return kmSetCheapShadowMode(a4, a5, a6, a7);
}


