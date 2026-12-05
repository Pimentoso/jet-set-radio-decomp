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


void lsc_StatEnd(int a4, int a5, int a6, int a7)
{
    register int t10;
    register int t11;

    if ((*(int *)((a4 + 0x28))) != 0) {
        thunk_gdFsClose((*(int *)((a4 + 0x28))), a5, a6, a7);
        *(unsigned int *)((a4 + 0x28)) = 0x0;
        if ((*(signed char *)((a4 + 0x3))) == 1) {
            game_memcpy(0x8C34F718, ((((*(int *)((a4 + 0x20))) * 0x2C) + (a4 + 0x34)) + 0x4), 0x1F);
        }
        *(unsigned int *)((a4 + 0x24)) = ((*(int *)((a4 + 0x24))) - 1);
        t10 = *(int *)((a4 + 0x20));
        t11 = ((~(((~(t10 + 0x1)) + 0x1) & 0xF)) + 0x1);
        if ((int)(t10 + 0x1) >= 0) {
            t11 = ((t10 + 0x1) & 0xF);
        }
        *(unsigned int *)((a4 + 0x20)) = t11;
        if ((int)(*(int *)((a4 + 0x24))) <= 0) {
            FUN_8c29e126();
            *(unsigned char *)((a4 + 0x1)) = 0x1;
        }
        if ((*(signed char *)((a4 + 0x3))) == 1) {
            FUN_8c29dca0(a4, 0x8C34F718);
    return;
        }
        return;
    }
}


int mwRnaExecServer(void)
{
    int stk[6];
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t8;
    register int t9;

    mwRnaLockCs(((int)stk + 0));
    t1 = 0x8C3016E0;
    t2 = 0x8C3016E0;
    t3 = 0x8C3016E0;
    t4 = 0x8C3016E0;
    for (;;) {
        if ((unsigned char)(*(signed char *)((t4 + 0x0))) == 1) {
            t1 = t3;
            mwlRnaExecSvrHndl(t1, t2, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12));
        } else {
            t8 = t1;
            t9 = t2;
        }
        t4 = (t4 + 0x90);
        t1 = t8;
        t2 = t9;
        t3 = (t3 + 0x90);
        if ((unsigned int)t4 >= (unsigned int)0x8C301B60) {
            break;
        }
    }
    return (mwRnaUnlockCs(((int)stk + 0)));
}


int ADXT_DiscardSmpl(int a4, int a5, int a6, int a7)
{
    register int t2;

    if ((*(signed char *)((a4 + 0x72))) == 0) {
        return 0x0;
    }
    t2 = thunk_mwRnaDiscardData((*(int *)((a4 + 0xC))), a5, a6, a7);
    FUN_8c29c82c();
    return t2;
}


int adxt_stat_decend(int a4)
{
    register int t1;
    register int t4;

    t1 = thunk_FUN_8c21f444((*(int *)((a4 + 0xC))));
    t4 = t1;
    if ((int)t1 <= 0) {
        thunk_mwRnaSetPlaySw((*(int *)((a4 + 0xC))), 0x0);
        *(unsigned char *)((a4 + 0x1)) = 0x5;
        t4 = 0x5;
    }
    return t4;
}


int FUN_8c29c6ba(int a4, int a5, int a6, int a7)
{
    (((struct o40_ushort *)(a4))->v) = a5;
    return thunk_mwRnaSetOutVol((*(int *)((a4 + 0xC))), a5, a6, a7);
}


int thunk_mwRnaFinish(void)
{
    return mwRnaFinish();
}

int thunk_mwRnaSetNumChan(int a4, int a5, int a6, int a7)
{
    return mwRnaSetNumChan(a4, a5, a6, a7);
}

int thunk_mwRnaSetSfreq(int a4, int a5)
{
    return mwRnaSetSfreq(a4, a5);
}

int thunk_mwRnaSetOutVol(int a4, int a5, int a6, int a7)
{
    return mwRnaSetOutVol(a4, a5, a6, a7);
}

int thunk_mwRnaSetOutPan(int a4, int a5, int a6, int a7)
{
    return mwRnaSetOutPan(a4, a5, a6, a7);
}

int thunk_mwRnaDiscardData(int a4, int a5, int a6, int a7)
{
    return mwRnaDiscardData(a4, a5, a6, a7);
}

int thunk_mwRnaSetBitPerSmpl(int a4, int a5, int a6, int a7)
{
    return mwRnaSetBitPerSmpl(a4, a5, a6, a7);
}

int thunk_mwRnaGetTime(int a4, int a5, int a6, int a7)
{
    return mwRnaGetTime(a4, a5, a6, a7);
}

int thunk_gdFsClose(int a4, int a5, int a6, int a7)
{
    return gdFsClose(a4, a5, a6, a7);
}

int thunk_gdFsStopRd(int a4, int a5, int a6, int a7)
{
    return gdFsStopRd(a4, a5, a6, a7);
}

int thunk_mwRnaCreate(int a4, int a5, int a6, int a7)
{
    return mwRnaCreate(a4, a5, a6, a7);
}

int thunk_mwRnaInit(void)
{
    return mwRnaInit();
}

int thunk_sdMemBlkServer(void)
{
    return sdMemBlkServer();
}

int thunk_sdPstmGetCurAdr(int a4, int a5, int a6)
{
    return sdPstmGetCurAdr(a4, a5, a6);
}

int thunk_sdPstmSetFxCh(int a4, int a5, int a6, int a7)
{
    return sdPstmSetFxCh(a4, a5, a6, a7);
}

int thunk_sdPstmStop(int a4, int a5, int a6, int a7)
{
    return sdPstmStop(a4, a5, a6, a7);
}

int thunk_sdPstmSetVol(int a4, int a5, int a6, int a7)
{
    return sdPstmSetVol(a4, a5, a6, a7);
}

int thunk_sdPstmClosePort(int a4, int a5, int a6, int a7)
{
    return sdPstmClosePort(a4, a5, a6, a7);
}
