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
int memset(int, int, int);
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

int ADXB_DecodeHeaderAdx(int a4, int a5, int a6)
{
    int stk[7];
    register int t20;
    register int t0;
    register int t1;

    *(unsigned short *)((a4 + 0x2)) = 0x1;
    t0 = FUN_8c2995fe(a5, a6, (((int)stk + 0) + 0x18), (a4 + 0xC), (a4 + 0xD), (a4 + 0xF), (a4 + 0xE), (a4 + 0x14), (a4 + 0x18), (a4 + 0x10));
    t20 = 0x0;
    if ((int)t0 >= 0) {
        t1 = ADX_DecodeInfoExADPCM2(a5, a6, (a4 + 0x1C));
        t20 = 0x0;
        if ((int)t1 < 0) {
        } else {
            FUN_8c29da22((*(int *)((a4 + 0x8))), (*(int *)((a4 + 0x14))), (*(short *)((a4 + 0x1C))));
            FUN_8c299794(a5, a6, (a4 + 0x20), (a4 + 0x24), (a4 + 0x26), (a4 + 0x28), (a4 + 0x2C), (a4 + 0x30), (a4 + 0x34));
            (((struct o58_uint *)(a4))->v) = (*(signed char *)((a4 + 0xE)));
            (((struct o5C_uint *)(a4))->v) = (*(signed char *)((a4 + 0xF)));
            (((struct o60_uint *)(a4))->v) = (*(int *)((a4 + 0x10)));
            (((struct o64_uint *)(a4))->v) = (*(int *)((a4 + 0x3C)));
            (((struct o68_uint *)(a4))->v) = ((((struct o40_int *)(a4))->v));
            (((struct o6C_uint *)(a4))->v) = ((((struct o44_int *)(a4))->v));
            (((struct o7C_ushort *)(a4))->v) = ((((struct o48_short *)(a4))->v));
            (((struct o7E_ushort *)(a4))->v) = ((((struct o4A_short *)(a4))->v));
            (((struct o80_uint *)(a4))->v) = (a4 + 0x4C);
            (((struct o9C_uint *)(a4))->v) = 0x0;
            (((struct oA8_ushort *)(a4))->v) = 0x0;
            memset((a4 + 0x4C), 0x0, 0x4);
            return (*(short *)(((int)stk + 24)));
        }
    }
    return t20;
}

int mwSbClosePort(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;
    register int t1;
    register int t3;

    if (a4 != 0) {
        t0 = a4;
        t1 = 0x0;
        for (;;) {
            if ((int)t1 >= (int)(*(int *)((a4 + 0x8)))) {
                break;
            }
            t0 = a4;
            t3 = t1;
            t0 = (t0 + 0x18);
            t3 = (t3 << 2);
            t0 = (t0 + t3);
            t0 = (*(int *)((t0 + 0x0)));
            t2 = (mwSndBufDestroy(t0));
            t0 = a4;
            t0 = (t0 + 0x20);
            t0 = (t0 + t3);
            t0 = (*(int *)((t0 + 0x0)));
            t2 = (((int (*)(int))(sdMemBlkDestroy))(t0));
            t0 = t2;
            if (t0 != 0) {
                t2 = (mwRnaErrCallFunc(t0, 0x0, 0x0, 0x0, 0x8C2A5C44));
            } else {
                t3 = t0;
            }
            t1 = (t1 + 0x1);
            t0 = t3;
        }
        t1 = t2;
        t2 = t0;
        t0 = 0x0;
        for (;;) {
            if ((int)t0 >= (int)(*(int *)((a4 + 0x8)))) {
                break;
            }
            t2 = t0;
            t2 = (t2 << 2);
            t2 = (t2 + (a4 + 0x28));
            t2 = (*(int *)((t2 + 0x0)));
            t1 = (((int (*)(int, int, int, int))(sdMemBlkDestroy))(t2, a5, a6, a7));
            t2 = t1;
            if (t2 != 0) {
                t1 = (mwRnaErrCallFunc(t2, 0x0, 0x0, 0x0, 0x8C2A5C44));
            } else {
                t3 = t2;
            }
            t0 = (t0 + 0x1);
            t2 = t3;
        }
        t0 = t1;
        t1 = t2;
        t2 = 0x0;
        for (;;) {
            if ((int)t2 >= (int)(*(int *)((a4 + 0x8)))) {
                break;
            }
            t1 = (*(int *)((a4 + 0x30)));
            t0 = (sdPstmResetPrmMw(t1, t2));
            t1 = t0;
            if (t1 != 0) {
                t0 = (mwRnaErrCallFunc(t1, 0x0, 0x0, 0x0, 0x8C2A5C7C));
            } else {
                t3 = t1;
            }
            t2 = (t2 + 0x1);
            t1 = t3;
        }
        t0 = thunk_sdPstmClosePort((*(int *)((a4 + 0x30))), a5, a6, a7);
        if (t0 != 0) {
            mwRnaErrCallFunc(t0, 0x0, 0x0, 0x0, 0x8C2A5CB0);
        }
        *(unsigned int *)((a4 + 0x8)) = 0x0;
        *(unsigned int *)((a4 + 0xC)) = 0x0;
        t0 = memset(a4, 0x0, 0x68);
        *(unsigned int *)((a4 + 0x4)) = 0x0;
        return t0;
    }
    return t1;
}

int mwlRnaAddWrPos(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t15;
    register int t3;
    register int t17;
    register int t16;
    register int t2;
    register int t4;
    register int t1;
    register int t10;
    register int t11;
    register int t12;
    register int t29;
    register int t33;

    mwRnaLockCs(((int)stk + 4));
    t4 = 0x0;
    for (;;) {
        if ((int)t4 >= (int)(unsigned char)(*(signed char *)((a4 + 0x3)))) {
            break;
        }
        t2 = a4;
        t3 = t4;
        t2 = (t2 + 0x10);
        t3 = (t3 << 2);
        t3 = (t3 + t2);
        t1 = (*(int *)((t3 + 0x0)));
        if (t1 == 0) {
            *(int *)((int)stk + 0) = 0x8C2A5970;
            mwRnaErrCallFunc(0x0, 0x0, 0x0, 0x0, 0x8C2A5970);
        } else {
            t10 = t1;
            t11 = t2;
            t12 = t3;
        }
        t1 = t10;
        t4 = (t4 + 0x1);
        t2 = t11;
        t3 = t12;
    }
    t16 = 0x8C21FAF6;
    t17 = 0x0;
    for (;;) {
        if ((int)t17 >= (int)(unsigned char)(*(signed char *)((a4 + 0x3)))) {
            break;
        }
        *(unsigned int *)(((int)stk + 24)) = (*(int *)((((a4 + 0x18) + ((t17 << 2) << 1)) + 0x0)));
        *(unsigned int *)(((int)stk + 28)) = (*(int *)(((((t17 << 2) << 1) + (a4 + 0x18)) + 0x4)));
        SJ_SplitChunk((((int)stk + 4) + 0x14), ((int)((int)((*(int *)((a4 + 0x3C))) * (*(int *)((a4 + 0x8)))) / (int)0x8)), (((int)stk + 4) + 0xC), (((int)stk + 4) + 0x4));
        t15 = a4;
        t16 = t17;
        t15 = (t15 + 0x10);
        t16 = (t16 << 2);
        t15 = (t15 + t16);
        t15 = (*(int *)((t15 + 0x0)));
        t29 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t15 + 0x0))) + 0x20)))))(t15, 0x0, (((int)stk + 4) + 0xC), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        t15 = a4;
        t15 = (t15 + 0x10);
        t15 = (t15 + t16);
        t15 = (*(int *)((t15 + 0x0)));
        t33 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t15 + 0x0))) + 0x1C)))))(t15, 0x1, (((int)stk + 4) + 0x4), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        t17 = (t17 + 0x1);
    }
    *(unsigned int *)((a4 + 0x2C)) = ((int)((int)((*(int *)((a4 + 0x2C))) + (*(int *)((a4 + 0x3C)))) % (int)(*(int *)((a4 + 0x28)))));
    *(unsigned int *)((a4 + 0x34)) = ((*(int *)((a4 + 0x34))) + (*(int *)((a4 + 0x3C))));
    (((struct o4C_uint *)(a4))->v) = (((((struct o4C_int *)(a4))->v)) + (*(int *)((a4 + 0x3C))));
    *(unsigned int *)((a4 + 0x3C)) = 0x0;
    return (mwRnaUnlockCs(((int)stk + 4)));
}

int mwRnaCreate(int a4, int a5, int a6, int a7)
{
    int stk[9];

    register int v0_0;
    register int v0_4;
    register int v0_1;
    register int v0_5;
    register int v0_2;
    register int v0_3;
    register int v0_6;
    v0_0 = a4;
    v0_1 = a5;
    v0_2 = (v0_0);
    v0_3 = (0x8C21FAF6);
    v0_5 = (v0_1);
    if (((int)v0_1 < (int)0x1)) goto L_8C21E55C;
    if (((int)v0_5 <= (int)0x2)) goto L_8C21E566;
    L_8C21E55C:;
    *(int *)((int)stk + 0) = 0x8C2A5898;
    mwRnaErrCallFunc(v0_0, v0_1, a6, a7, 0x8C2A5898);
    L_8C21E582:;
    v0_0 = (0x0);
    L_8C21E61A:;
    return v0_0;
    L_8C21E566:;
    if ((v0_2 == 0)) goto L_8C21E57A;
    v0_3 = (0x0);
    v0_0 = (v0_2);
    v0_1 = (0x0);
    if (((int)v0_5 <= 0)) goto L_8C21E58E;
    L_8C21E574:;
    if (!(((*(int *)((v0_0 + 0x0))) != 0))) goto L_8C21E57A;
    v0_4 = (int)(v0_1 + 0x1) < (int)v0_5;
    v0_0 = ((v0_0 + 0x4));
    v0_1 = ((v0_1 + 0x1));
    if (v0_4) goto L_8C21E574;
    goto L_8C21E58E;
    L_8C21E57A:;
    *(int *)((int)stk + 0) = 0x8C2A58C8;
    mwRnaErrCallFunc(v0_0, v0_1, 0x0, 0x0, 0x8C2A58C8);
    v0_4 = (0x8C2A58C8);
    goto L_8C21E582;
    L_8C21E58E:;
    mwRnaLockCs(((int)stk + 4));
    v0_6 = mwlRnaAlloc();
    v0_4 = (v0_6);
    if ((v0_6 != 0)) goto L_8C21E5A8;
    *(int *)((int)stk + 0) = 0x8C2A58F4;
    mwRnaErrCallFunc(v0_0, v0_1, 0x0, 0x0, 0x8C2A58F4);
    L_8C21E612:;
    mwRnaUnlockCs(((int)stk + 4));
    v0_0 = (v0_4);
    goto L_8C21E61A;
    L_8C21E5A8:;
    *(unsigned char *)((v0_4 + 0x3)) = v0_5;
    *(unsigned char *)((v0_4 + 0x2)) = v0_5;
    v0_0 = (v0_3);
    v0_1 = (v0_3);
    if (((int)v0_5 <= 0)) goto L_8C21E5CA;
    L_8C21E5B6:;
    *(unsigned int *)((((v0_4 + 0x10) + v0_0) + 0x0)) = (*(int *)((v0_2 + v0_0)));
    v0_6 = (int)(v0_1 + 0x1) < (int)v0_5;
    v0_0 = ((v0_0 + 0x4));
    v0_1 = ((v0_1 + 0x1));
    if (v0_6) goto L_8C21E5B6;
    L_8C21E5CA:;
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C2A9128) + 0x14)))))(v0_5, v0_1, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    *(unsigned int *)((v0_4 + 0x38)) = v0_2;
    if ((v0_2 != 0)) goto L_8C21E5E8;
    *(int *)((int)stk + 0) = 0x8C2A5924;
    mwRnaErrCallFunc(v0_0, v0_1, 0x0, 0x0, 0x8C2A5924);
    v0_4 = (v0_3);
    goto L_8C21E612;
    L_8C21E5E8:;
    mwlRnaSetInitMember(v0_4);
    mwRnaSetBitPerSmpl(v0_4, 0x10);
    mwRnaSetSfreq(v0_4, 0xAC44);
    mwRnaSetNumChan(v0_4, (unsigned char)(*(signed char *)((v0_4 + 0x3))));
    v0_0 = *(int *)((v0_4 + 0x38));
    *(unsigned int *)(((int)stk + 8)) = v0_0;
    *(unsigned int *)((v0_4 + 0x28)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((v0_0 + 0x0))) + 0x18)))))(v0_0, a5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24)));
    *(unsigned char *)((v0_4 + 0x0)) = 0x1;
    goto L_8C21E612;
}

int FUN_8c29ceb0(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t25;
    register int t13;
    register int t23;
    register int t32;
    register int t35;
    register int t38;
    int t7;
    register int t42;

    t0 = *(int *)((a4 + 0x14));
    t1 = *(int *)((a4 + 0x4));
    t2 = FUN_8c29b94e(t1);
    t3 = FUN_8c29b95a(t1);
    *(unsigned int *)(((int)stk + 4)) = (FUN_8c29b966(t1));
    FUN_8c29b972(t1);
    if (((*(int *)((a4 + 0x8))) == 0) && (t7 = *(signed char *)((a4 + 0x6C)), t7 == 0)) {
        return (FUN_8c29b8b6((*(int *)((a4 + 0x4))), 0xFFFFFFFF));
    } else {
        t13 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x18)))))(t0, 0x1, ((((struct o50_int *)(a4))->v)), (((int)stk + 4) + 0x4), *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        if ((int)(*(int *)(((int)stk + 12))) < (int)((((struct o50_int *)(a4))->v))) {
            *(int *)((int)stk + 0) = 0x8C2A8E50;
            FUN_8c299c96(0x0, 0x0, 0x0, 0x0, 0x8C2A8E50);
        }
        t23 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x20)))))(t0, 0x0, (((int)stk + 4) + 0x4), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        FUN_8c29b8be(t1, 0x0);
        t25 = *(int *)(((int)stk + 4));
        (((struct o90_uint *)(a4))->v) = (t25 - t2);
        FUN_8c29b8b6(t1, (t25 - t2));
        FUN_8c29b8ca(t1, t3);
        FUN_8c29b89a(t1, t2);
        if ((*(signed char *)((a4 + 0x2))) == 2) {
            t32 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x14)))))(t0, a5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
            t35 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x18)))))(t0, 0x1, t3, (((int)stk + 4) + 0x4), *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
            t38 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x20)))))(t0, 0x0, (((int)stk + 4) + 0x4), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        }
        (((struct o4C_uint *)(a4))->v) = (((((struct o4C_int *)(a4))->v)) + 0x1);
        return 0x4C;
    }
    return t42;
}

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

int ADXB_DecodeHeaderWav(int a4, int a5, int a6)
{
    int stk[10];
    register int t2;
    register int t13;

    *(unsigned int *)(((int)stk + 32)) = a5;
    *(unsigned int *)(((int)stk + 36)) = a6;
    *(unsigned short *)((a4 + 0x2)) = 0x1;
    t2 = ADX_DecodeInfoWav((*(int *)(((int)stk + 32))), (*(int *)(((int)stk + 36))), (((int)stk + 0) + 0x1C), (a4 + 0xC), (a4 + 0xD), (a4 + 0xF), (a4 + 0xE), (a4 + 0x14), (a4 + 0x18), (a4 + 0x10), (0xAA + a4));
    t13 = 0x0;
    if ((int)t2 < 0) {
    } else {
        *(unsigned short *)((a4 + 0x1C)) = 0x0;
        (((struct o4A_ushort *)(a4))->v) = 0x0;
        (((struct o48_ushort *)(a4))->v) = 0x0;
        (((struct o26_ushort *)(a4))->v) = 0x0;
        (((struct o24_ushort *)(a4))->v) = 0x0;
        *(unsigned int *)((a4 + 0x34)) = 0x0;
        *(unsigned int *)((a4 + 0x30)) = 0x0;
        *(unsigned int *)((a4 + 0x2C)) = 0x0;
        *(unsigned int *)((a4 + 0x28)) = 0x0;
        *(unsigned int *)((a4 + 0x20)) = 0x0;
        (((struct o58_uint *)(a4))->v) = (*(signed char *)((a4 + 0xE)));
        (((struct o5C_uint *)(a4))->v) = (*(signed char *)((a4 + 0xF)));
        (((struct o60_uint *)(a4))->v) = (*(int *)((a4 + 0x10)));
        (((struct o64_uint *)(a4))->v) = (*(int *)((a4 + 0x3C)));
        (((struct o68_uint *)(a4))->v) = ((((struct o40_int *)(a4))->v));
        (((struct o6C_uint *)(a4))->v) = ((((struct o44_int *)(a4))->v));
        (((struct o7C_ushort *)(a4))->v) = ((((struct o48_short *)(a4))->v));
        (((struct o7E_ushort *)(a4))->v) = ((((struct o4A_short *)(a4))->v));
        (((struct o80_uint *)(a4))->v) = (a4 + 0x4C);
        (((struct o9C_uint *)(a4))->v) = 0x0;
        (((struct o98_uint *)(a4))->v) = 0x0;
        (((struct oA8_ushort *)(a4))->v) = 0x1;
        memset((a4 + 0x4C), 0x0, 0x4);
        return (*(short *)(((int)stk + 28)));
    }
    return t13;
}

int lsc_StatRead(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t8;
    register int t4;
    register int t10;
    register int t14;
    register int t18;
    register int t6;
    register int t21;
    register int t44;
    register int t52;
    register int t13;
    register int t17;

    if ((*(int *)((a4 + 0x28))) == 0) {
        return (FUN_8c29e4d4(0x8C2A905C, a5, a6, a7, *(int *)((int)stk + 0)));
    } else {
        if ((*(signed char *)((a4 + 0x2))) == 1) {
            t4 = *(int *)((a4 + 0x20));
            t6 = thunk_FUN_8c287258((*(int *)((a4 + 0x28))));
            if (t6 == 1) {
                t8 = thunk_FUN_8c287270((*(int *)((a4 + 0x28))));
                { struct mv2 { int w[2]; }; *(struct mv2 *)((((int)stk + 0) + 0xC)) = *(struct mv2 *)((a4 + 0xC)); }
                SJ_SplitChunk((((int)stk + 0) + 0xC), t8, (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x4));
                t10 = *(int *)((a4 + 0x8));
                *(unsigned int *)(((int)stk + 0)) = t10;
                t13 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t10 + 0x0))) + 0x20)))))(t10, 0x1, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                t14 = *(int *)((a4 + 0x8));
                *(unsigned int *)(((int)stk + 0)) = t14;
                t17 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t14 + 0x0))) + 0x1C)))))(t14, 0x0, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                t18 = t8;
                if ((int)t8 < 0) {
                    t18 = (t8 + 0x7FF);
                }
                t21 = *(int *)((((t4 * 0x2C) + (a4 + 0x34)) + 0x28));
                *(unsigned int *)((((t4 * 0x2C) + (a4 + 0x34)) + 0x28)) = (t21 + ((int)t18 >> 11));
                if ((int)(t21 + ((int)t18 >> 11)) >= (int)(*(int *)((a4 + 0x2C)))) {
                    *(unsigned int *)((((t4 * 0x2C) + (a4 + 0x34)) + 0x24)) = 0x2;
                }
                *(unsigned char *)((a4 + 0x2)) = 0x0;
            } else {
                if (t6 == 5) {
                    FUN_8c29e4d4(0x8C2A9070, 0x0, 0x0, 0x0, *(int *)((int)stk + 0));
                    *(unsigned char *)((a4 + 0x1)) = 0x3;
                    *(unsigned char *)((a4 + 0x2)) = 0x0;
                }
            }
        }
        t44 = *(signed char *)((a4 + 0x2));
        t52 = t44;
        if (t44 == 0) {
            return (lsc_ReqRead(a4));
        }
    }
    return t52;
}

int mwlSbTrnsDat(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;
    register int t3;
    register int t2;

    t0 = *(int *)((a4 + 0x10));
    t1 = (a8 * t0);
    if ((int)(a8 * t0) < 0) {
        t1 = ((a8 * t0) + 0x7);
    }
    (((struct o0_uint *)0x8C303228)->v) = 0x0;
    t0 = sdMemBlkSetPrm((*(int *)((((a5 << 2) + (a4 + 0x20)) + 0x0))), a7, (((t1 >> 1) >> 1) >> 1), 0x0, 0x0);
    if (t0 != 0) {
        return (mwRnaErrCallFunc(t0, 0x0, 0x0, 0x0, 0x8C2A5EEC));
    } else {
        t0 = *(int *)((a4 + 0x10));
        t2 = (a6 * t0);
        if ((int)(a6 * t0) < 0) {
            t2 = ((a6 * t0) + 0x7);
        }
        t0 = *(int *)((((a4 + 0x38) + (a5 << 2)) + 0x0));
        (((struct o4_uint *)0x8C303228)->v) = 0x0;
        t3 = sdMemBlkTransfer((*(int *)((((a4 + 0x20) + (a5 << 2)) + 0x0))), (t0 + (((t2 >> 1) >> 1) >> 1)));
        t0 = t3;
        if (t3 != 0) {
            t0 = (mwRnaErrCallFunc(t3, 0x0, 0x0, 0x0, 0x8C2A5F1C));
        }
        (((struct o8_uint *)0x8C303228)->v) = 0x0;
        return t0;
    }
    return t1;
}

int FUN_8c29aa4a(int a4)
{
    int stk[1];

    adxf_SetCmdHstry(0x5, 0x0, a4, 0xFFFFFFFF, 0xFFFFFFFF);
    if (a4 == 0) {
        FUN_8c299c96(0x0, 0x0, 0x0, 0x0, 0x8C2A81A8);
        return 0xFFFFFFFD;
    }
    if ((*(signed char *)((a4 + 0x1))) != 1) {
        if ((*(signed char *)((a4 + 0x1))) == 3) {
            *(unsigned char *)((a4 + 0x1)) = 0x1;
            return (*(int *)((a4 + 0x18)));
        }
        if ((*(int *)((a4 + 0x4))) == 0) {
            FUN_8c299c96(0x0, 0x0, 0x0, 0x0, 0x8C2A81D0);
            return 0xFFFFFFFF;
        }
        ADXCRS_Lock();
        ADXSTM_Stop((*(int *)((a4 + 0x4))));
        ADXSTM_GetCurOfst((*(int *)((a4 + 0x4))), ((int)stk + 0));
        *(unsigned int *)((a4 + 0x24)) = (*(int *)(((int)stk + 0)));
        adxf_CloseSjStm(a4);
        *(unsigned char *)((a4 + 0x1)) = 0x1;
        ADXCRS_Unlock();
        adxf_SetCmdHstry(0x5, 0x1, a4, 0xFFFFFFFF, 0xFFFFFFFF);
        return (*(int *)((a4 + 0x18)));
    }
    return (*(int *)((a4 + 0x18)));
}

int ADXPD_ExecHndl(int a4)
{
    register int t0;
    register int t1;
    register int t3;

    if ((*(int *)((a4 + 0xC))) == 1) {
        *(unsigned int *)((a4 + 0xC)) = 0x2;
    }
    t0 = *(int *)((a4 + 0xC));
    t1 = t0;
    if (t0 == 2) {
        if ((*(int *)((a4 + 0x14))) == 1) {
            t0 = ADX_DecodeMonoFloat((*(int *)((a4 + 0x18))), (*(int *)((a4 + 0x1C))), (*(int *)((a4 + 0x20))), (a4 + 0x28), (((((struct o30_short *)(a4))->v))), ((*(short *)(((a4 + 0x30) + 0x2)))));
            *(unsigned int *)((a4 + 0x10)) = t0;
            t1 = t0;
        } else {
            t0 = ADX_DecodeSteFloat((*(int *)((a4 + 0x18))), (*(int *)((a4 + 0x1C))), (*(int *)((a4 + 0x20))), (a4 + 0x28), ((*(int *)((a4 + 0x24)))), ((a4 + 0x28) + 0x4), (((((struct o30_short *)(a4))->v))), ((*(short *)(((a4 + 0x30) + 0x2)))));
            *(unsigned int *)((a4 + 0x10)) = t0;
            t3 = (t0 % 0x2);
            t0 = t3;
            if (t3 == 1) {
                t0 = (FUN_8c29dacc());
            }
            t1 = t0;
        }
        *(unsigned int *)((a4 + 0xC)) = 0x3;
    }
    return t1;
}

int mwRnaDestroy(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t6;
    register int t8;
    register int t10;
    register int t7;
    register int t13;

    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C2A5948;
        return (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    }
    mwRnaLockCs(((int)stk + 4));
    if ((*(signed char *)((a4 + 0x1))) != 0) {
        mwRnaStop(a4);
    }
    *(unsigned char *)((a4 + 0x0)) = 0x0;
    t8 = 0x0;
    for (;;) {
        if ((int)t8 >= (int)(unsigned char)(*(signed char *)((a4 + 0x2)))) {
            break;
        }
        t7 = a4;
        t6 = t8;
        t7 = (t7 + 0x10);
        t6 = (t6 << 2);
        t6 = (t6 + t7);
        t8 = (t8 + 0x1);
        *(unsigned int *)((t6 + 0x0)) = 0x0;
    }
    t10 = *(int *)((a4 + 0x38));
    *(unsigned int *)(((int)stk + 8)) = t10;
    t13 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t10 + 0x0))) + 0xC)))))(t10, 0x0, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    memset(a4, 0x0, 0x90);
    return (mwRnaUnlockCs(((int)stk + 4)));
}

int mwSbSetVol(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t0;

    t0 = 0xFFFFFF81;
    if ((int)a5 <= (int)0xFFFFFC41) {
    } else {
        t1 = 0x7F;
        if ((int)a5 < 0) {
            t2 = (int)((int)(0x80 - ((a5 << 8) - a5)) / (int)0xFFFFFC41);
            t1 = (int)((int)((t2 << 8) - t2) / (int)0xA8);
            t2 = 0x7F;
            if ((int)t1 < (int)0x7F) {
                t2 = t1;
            }
            t1 = 0xFFFFFF81;
            if ((int)t2 > (int)0xFFFFFF81) {
                t1 = t2;
            }
        }
        t0 = t1;
    }
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)(*(int *)((a4 + 0xC)))) {
            (((struct o48_uint *)(a4))->v) = a5;
            return 0x48;
        }
        t2 = thunk_sdPstmSetVol((*(int *)((a4 + 0x30))), t1, t0, 0x0);
        if (t2 != 0) {
            break;
        }
        t1 = (t1 + 0x1);
    }
    return (mwRnaErrCallFunc(t2, 0x0, 0x0, 0x0, 0x8C2A5DEC));
}

int mwlSbSetFx(int a4, int a5, int a6)
{
    register int t2;
    register int t1;
    register int t3;
    register int t0;
    register int t4;

    t0 = 0xFFFFFF81;
    if ((int)a6 < (int)0xFFFFFFD6) {
    } else {
        t1 = 0x7F;
        if ((int)a6 >= 0) {
        } else {
            t2 = (int)((int)(a6 << 8) / (int)0x2D);
            t3 = t2;
            t1 = (t2 + 0x7F);
        }
        t2 = t3;
        t0 = t1;
    }
    t1 = t2;
    t2 = a4;
    t3 = 0x0;
    for (;;) {
        if ((int)t3 >= (int)(*(int *)((a4 + 0xC)))) {
            break;
        }
        t2 = (*(int *)((a4 + 0x30)));
        t1 = (thunk_sdPstmSetFxCh(t2, t3, a5, t0));
        t2 = t1;
        if (t2 != 0) {
            t1 = (mwRnaErrCallFunc(t2, 0x0, 0x0, 0x0, 0x8C2A5E4C));
        } else {
            t4 = t2;
        }
        t3 = (t3 + 0x1);
        t2 = t4;
    }
    (((struct o54_uint *)(a4))->v) = a5;
    (((struct o58_uint *)(a4))->v) = a6;
    return 0x58;
}

int mwlSbSetPitch(int a4, int a5, int a6)
{
    register int t0;
    register int t4;
    register int t5;
    register int t1;
    register int t2;
    register int t3;
    register int t6;

    t0 = a5;
    if ((int)a5 >= (int)0x60) {
        t0 = 0x60;
    }
    t1 = 0xFFFFFFA0;
    if ((int)t0 > (int)0xFFFFFFA0) {
        t1 = t0;
    }
    t0 = a6;
    if ((int)a6 >= (int)0x63) {
        t0 = 0x63;
    }
    t2 = 0xFFFFFF9D;
    if ((int)t0 > (int)0xFFFFFF9D) {
        t2 = t0;
    }
    t0 = (int)((int)(t2 << 8) / (int)0x64);
    t3 = t0;
    t4 = t0;
    t5 = 0x0;
    for (;;) {
        if ((int)t5 >= (int)(*(int *)((a4 + 0xC)))) {
            break;
        }
        t4 = (*(int *)((a4 + 0x30)));
        t3 = (sdPstmSetPitchMw(t4, t5, ((t1 << 8) + t0), 0x0));
        t4 = t3;
        if (t4 != 0) {
            t3 = (mwRnaErrCallFunc(t4, 0x0, 0x0, 0x0, 0x8C2A5E80));
        } else {
            t6 = t4;
        }
        t5 = (t5 + 0x1);
        t4 = t6;
    }
    (((struct o5C_uint *)(a4))->v) = t1;
    (((struct o60_uint *)(a4))->v) = t2;
    return 0x60;
}

int mwlSbTrnsEx(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = sdMemBlkSetPrm((*(int *)((((a5 << 2) + (a4 + 0x28)) + 0x0))), a7, 0x20, 0x0, 0x0);
    if (t0 != 0) {
        return (mwRnaErrCallFunc(t0, 0x0, 0x0, 0x0, 0x8C2A5EEC));
    }
    t0 = *(int *)((a4 + 0x10));
    t1 = (a6 * t0);
    if ((int)(a6 * t0) < 0) {
        t1 = ((a6 * t0) + 0x7);
    }
    t0 = sdMemBlkTransfer((*(int *)((((a4 + 0x28) + (a5 << 2)) + 0x0))), ((*(int *)((((a4 + 0x38) + (a5 << 2)) + 0x0))) + (((t1 >> 1) >> 1) >> 1)));
    t1 = t0;
    if (t0 != 0) {
        return (mwRnaErrCallFunc(t0, 0x0, 0x0, 0x0, 0x8C2A5F1C));
    }
    return t1;
}

int FUN_8c29dbe4(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t2;
    register int t9;
    register int t6;
    register int t16;

    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C2A8EC0;
        FUN_8c29e4d4(a4, a5, a6, a7, 0x8C2A8EC0);
        return 0x0;
    } else {
        FUN_8c297550(((int)stk + 4));
        t2 = FUN_8c29dbbc();
        if (t2 == 0) {
            *(int *)((int)stk + 0) = 0x8C2A8EEC;
            FUN_8c29e4d4(0x0, 0x0, 0x0, 0x0, 0x8C2A8EEC);
        } else {
            *(unsigned int *)((t2 + 0x8)) = a4;
            *(unsigned char *)((t2 + 0x1)) = 0x0;
            t6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((a4 + 0x0))) + 0x24)))))(a4, 0x0, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
            *(unsigned int *)((t2 + 0x18)) = t6;
            *(unsigned int *)((t2 + 0x14)) = ((int)((int)((t6 << 2) << 1) / (int)0xA));
            t9 = (t2 + 0x34);
            for (;;) {
                if ((unsigned int)t9 >= (unsigned int)((t2 + 0x34) + 0x2C0)) {
                    break;
                }
                *(unsigned int *)((t9 + 0x24)) = 0x0;
                t9 = (t9 + 0x2C);
            }
            *(unsigned char *)((t2 + 0x0)) = 0x1;
        }
        FUN_8c297568(((int)stk + 4));
        return t2;
    }
    return t16;
}

int mwRnaPause(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t3;
    register int t21;

    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C2A5948;
        return (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    } else {
        mwRnaLockCs(((int)stk + 4));
        if ((*(signed char *)((a4 + 0x7))) == 0) {
            t3 = mwRnaGetPlaySw(a4);
            (((struct o88_uint *)(a4))->v) = ((t3 << 1) | (mwRnaGetTransSw(a4)));
            mwlRnaAddRdPos(a4);
            mwRnaSetPlaySw(a4, 0x0);
            *(unsigned char *)((a4 + 0x7)) = 0x1;
            if ((unsigned char)(*(signed char *)((a4 + 0x5))) == 1) {
                (((struct o8C_uint *)(a4))->v) = 0x1;
                mwRnaUnlockCs(((int)stk + 4));
                mwlRnaWaitTransEnd(a4);
                mwRnaLockCs(((int)stk + 4));
                (((struct o8C_uint *)(a4))->v) = 0x0;
            }
            mwRnaAdjustBuf(a4);
        }
        return (mwRnaUnlockCs(((int)stk + 4)));
    }
    return t21;
}

int mwRnaContinue(int a4, int a5, int a6, int a7)
{
    int stk[2];
    int t4;

    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C2A5948;
        return (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    }
    mwRnaLockCs(((int)stk + 4));
    if ((unsigned char)(*(signed char *)((a4 + 0x7))) == 1) {
        t4 = (((struct o88_int *)(a4))->v);
        if ((t4 != 0) && (t4 != 1)) {
            mwRnaSetPlaySw(a4, 0x1);
        }
        *(unsigned char *)((a4 + 0x7)) = 0x0;
    }
    return (mwRnaUnlockCs(((int)stk + 4)));
}

int mwRnaSetFx(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t0;
    register int t3;

    if (a4 == 0) {
        return (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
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
            return 0x70;
        } else {
            return (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5A18));
        }
    }
    return t0;
}

int mwlSbSetDrctLvl(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t3;
    register int t0;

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

int mwRnaSetOutPan(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t1;
    register int t0;

    if (a4 == 0) {
        return (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    } else {
        t1 = 0xFFFFFFF1;
        if ((int)a6 >= (int)0xFFFFFFF1) {
            t2 = a6;
            if ((int)a6 > (int)0xF) {
                t2 = 0xF;
            }
            t1 = t2;
        }
        t2 = *(int *)((a4 + 0x38));
        t0 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0x3C)))))(t2, a5, t1, a7);
        *(unsigned int *)((((a5 << 2) + (a4 + 0x64)) + 0x0)) = t1;
    }
    return t0;
}

int mwRnaSetPitch(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t1;
    register int t7;
    register int t6;
    register int t10;

    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 20)) = a6;
    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C2A5948;
        return (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    }
    t1 = *(int *)((a4 + 0x38));
    *(unsigned int *)(((int)stk + 12)) = t1;
    t6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o44_int *)((*(int *)((t1 + 0x0)))))->v))))(t1, 0x1, (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    t7 = *(int *)((a4 + 0x38));
    *(unsigned int *)(((int)stk + 12)) = t7;
    t10 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o48_int *)((*(int *)((t7 + 0x0)))))->v))))(t7, 0x1, ((int)stk + 4), (((int)stk + 4) + 0x4), *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((int)stk + 4)));
    (((struct o78_uint *)(a4))->v) = (*(int *)(((int)stk + 8)));
    return 0x78;
}

int FUN_8c29dde0(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t21;

    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C2A8F14;
        return (FUN_8c29e4d4(a4, a5, a6, a7, 0x8C2A8F14));
    } else {
        t21 = (FUN_8c297550(((int)stk + 4)));
        if (a4 != 0) {
            if ((*(int *)((a4 + 0x28))) != 0) {
                if ((*(signed char *)((a4 + 0x2))) == 1) {
                    thunk_gdFsStopRd((*(int *)((a4 + 0x28))));
                    *(unsigned char *)((a4 + 0x2)) = 0x0;
                }
                thunk_gdFsClose((*(int *)((a4 + 0x28))));
                *(unsigned int *)((a4 + 0x28)) = 0x0;
            }
            *(unsigned int *)((a4 + 0x2C)) = 0x0;
            *(unsigned int *)((a4 + 0x1C)) = 0x0;
            *(unsigned int *)((a4 + 0x20)) = 0x0;
            *(unsigned int *)((a4 + 0x24)) = 0x0;
            *(unsigned char *)((a4 + 0x1)) = 0x0;
            return (FUN_8c297568(((int)stk + 4)));
        }
    }
    return t21;
}

int mwRnaSetDrctLvl(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t1;
    register int t0;
    register int t3;

    if (a4 == 0) {
        return (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    } else {
        t1 = 0xFFFFFFD3;
        if ((int)a5 < (int)0xFFFFFFD3) {
        } else {
            t2 = a5;
            if ((int)a5 > 0) {
                t2 = 0x0;
            }
            t1 = t2;
        }
        t2 = *(int *)((a4 + 0x38));
        t3 = ((int (*)(int, int, int, int))(((((struct o44_int *)((*(int *)((t2 + 0x0)))))->v))))(t2, 0x2, t1, 0x0);
        (((struct o84_uint *)(a4))->v) = t1;
        return 0x84;
    }
    return t0;
}

int vmsfs_c_fiber6(int a4, int a5, int a6, int a7)
{
    return vmsfs_c_dispatch(0x6, a5, a6, a7);
}

int mwSbGetPlayPos(int a4, int a5)
{
    int stk[3];
    register int t5;
    register int t16;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 0)) = 0x1;
    sdPstmGetFlg((*(int *)((a4 + 0x30))), 0x0, ((int)stk + 0));
    t16 = 0x0;
    if (((*(int *)(((int)stk + 0))) & 1) != 0) {
        t5 = thunk_sdPstmGetCurAdr((*(int *)((a4 + 0x30))), (*(int *)(((int)stk + 8))), (((int)stk + 0) + 0x4));
        if (t5 != 0) {
            mwRnaErrCallFunc(t5, 0x0, 0x0, 0x0, 0x8C2A5DB4);
        }
        return ((((int)((int)(*(int *)(((int)stk + 4))) / (int)(*(int *)((a4 + 0x10))))) << 2) << 1);
    }
    return t16;
}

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

int mwSbSetPan(int a4, int a5, int a6)
{
    register int t3;
    register int t5;

    t3 = sdPstmSetPanMw((*(int *)((a4 + 0x30))), a5, ((int)((int)(((((a6 << 2) << 2) << 2) << 1) - a6) / (int)0xF)), 0x0);
    t5 = t3;
    if (t3 != 0) {
        t5 = (mwRnaErrCallFunc(t3, 0x0, 0x0, 0x0, 0x8C2A5E1C));
    }
    *(unsigned int *)((((a5 << 2) + (a4 + 0x4C)) + 0x0)) = a6;
    return t5;
}

int mwRnaSetFilter(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t3;

    if (a4 == 0) {
        return (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    }
    (((struct o7C_uint *)(a4))->v) = a5;
    (((struct o80_uint *)(a4))->v) = a6;
    t1 = *(int *)((a4 + 0x38));
    t3 = (((struct o44_int *)((*(int *)((t1 + 0x0)))))->v);
    return ((int (*)(int, int, int, int))(t3))(t1, 0x3, a5, a6);
}

int mwSbPlay(int a4, int a5, float f4)
{
    register int t0;
    register int t2;
    register int t1;

    t0 = *(int *)((a4 + 0x10));
    t1 = *(int *)((a4 + 0x14));
    t2 = 0x1;
    if (t0 == 16) {
    } else {
        t2 = 0x0;
        if (t0 == 8) {
        } else {
            t2 = a5;
            if (t0 == 4) {
                t2 = 0x2;
            }
        }
    }
    *(unsigned int *)((a4 + 0x10)) = t0;
    t0 = sdPstmPlayMw((*(int *)((a4 + 0x30))), t2, t1, 0x0, f4);
    if (t0 != 0) {
        mwRnaErrCallFunc(t0, 0x0, 0x0, 0x0, 0x8C2A5D24);
    }
    return mwlSbFlushCmd(a4, 0x1);
}

int mwlSbCopySndToWrk(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a4 + 0x10));
    t1 = sdMoveSndMemToWrkMem(((*(int *)((((a5 << 2) + (a4 + 0x38)) + 0x0))) + ((int)((int)(a7 * t0) / (int)0x8))), a6, ((int)((int)(a8 * t0) / (int)0x8)));
    t0 = t1;
    if (t1 != 0) {
        return (mwRnaErrCallFunc(t1, 0x0, 0x0, 0x0, 0x8C2A5F88));
    }
    return t0;
}

int mwRnaStart(int a4, int a5, int a6, int a7)
{
    int stk[2];

    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C2A5948;
        return (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    }
    mwRnaLockCs(((int)stk + 4));
    if ((*(signed char *)((a4 + 0x1))) != 0) {
        mwRnaStop(a4);
    }
    *(unsigned char *)((a4 + 0x1)) = 0x4;
    (((struct o40_uint *)(a4))->v) = ((((struct o44_int *)(a4))->v));
    mwRnaSetTransSw(a4, 0x1);
    return (mwRnaUnlockCs(((int)stk + 4)));
}

int mwRnaSetOutVol(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t1;
    register int t0;
    register int t3;

    if (a4 == 0) {
        return (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    } else {
        t1 = 0x0;
        if ((int)a5 >= 0) {
        } else {
            t2 = a5;
            if ((int)a5 <= (int)0xFFFFFC19) {
                t2 = 0xFFFFFC19;
            }
            t1 = t2;
        }
        t2 = *(int *)((a4 + 0x38));
        t3 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0x34)))))(t2, t1, a6, a7);
        (((struct o60_uint *)(a4))->v) = t1;
        return 0x60;
    }
    return t0;
}

int mwSbGetTrnsStat(int a4, int a5)
{
    int stk[4];
    register int t6;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a4;
    mwRnaLockCs((((int)stk + 0) + 0x4));
    sdMemBlkServer();
    mwRnaUnlockCs((((int)stk + 0) + 0x4));
    t6 = sdMemBlkGetStat((*(int *)(((((*(int *)(((int)stk + 8))) << 2) + ((*(int *)(((int)stk + 12))) + 0x20)) + 0x0))), ((int)stk + 0));
    if (t6 != 0) {
        mwRnaErrCallFunc(t6, 0x0, 0x0, 0x0, 0x8C2A5F50);
    }
    return (*(int *)(((int)stk + 0)));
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

int ADXT_SetOutPan(int a4, int a5, int a6, int a7)
{
    *(unsigned short *)((((a5 << 1) + (a4 + 0x42)) + 0x0)) = a6;
    if ((int)a5 < (int)(*(signed char *)((a4 + 0x3)))) {
        return thunk_mwRnaSetOutPan((*(int *)((a4 + 0xC))), a5, a6, a7);
    }
    return (FUN_8c299c96(a4, a5, a6, a7, 0x8C2A8D38));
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

int mwSbStop(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = thunk_sdPstmStop((*(int *)((a4 + 0x30))), a5, a6, a7);
    if (t1 != 0) {
        mwRnaErrCallFunc(t1, 0x0, 0x0, 0x0, 0x8C2A5D50);
    }
    return mwlSbFlushCmd(a4, 0x0);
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

int vmsfs_c_fiber0(int a4, int a5, int a6, int a7)
{
    return vmsfs_c_dispatch(0x0, a5, a6, a7);
}

int vmsfs_c_fiber1(int a4, int a5, int a6, int a7)
{
    return vmsfs_c_dispatch(0x1, a5, a6, a7);
}

int vmsfs_c_fiber2(int a4, int a5, int a6, int a7)
{
    return vmsfs_c_dispatch(0x2, a5, a6, a7);
}

int vmsfs_c_fiber3(int a4, int a5, int a6, int a7)
{
    return vmsfs_c_dispatch(0x3, a5, a6, a7);
}

int vmsfs_c_fiber4(int a4, int a5, int a6, int a7)
{
    return vmsfs_c_dispatch(0x4, a5, a6, a7);
}

int vmsfs_c_fiber5(int a4, int a5, int a6, int a7)
{
    return vmsfs_c_dispatch(0x5, a5, a6, a7);
}

int vmsfs_c_fiber7(int a4, int a5, int a6, int a7)
{
    return vmsfs_c_dispatch(0x7, a5, a6, a7);
}
