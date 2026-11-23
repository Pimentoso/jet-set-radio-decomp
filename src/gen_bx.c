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
int FUN_8c059d28(void);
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
int memcpy(int, int, int);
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
int thunk_FUN_8c059d28(void);
int thunk_FUN_8c059d28_8c05ddb8(void);
int thunk_FUN_8c059d28_8c05dce0(void);
int thunk_FUN_8c059d28_8c05db40(void);
int thunk_FUN_8c059d28_8c06988c(void);
int thunk_FUN_8c059d28_8c0699c4(void);
int thunk_FUN_8c059d28_8c09b5ec(void);
int thunk_FUN_8c059d28_8c069aa0(void);
int thunk_FUN_8c059d28_8c0de290(void);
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

int gdFsStopRd(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    int t4;
    int t5;
    register int t6;

    t1 = 0xFFFFFFF6;
    if ((a4 != 0) && (t0 = (((struct o4C_short *)(a4))->v), t0 != 0)) {
        t0 = (((struct o50_short *)(a4))->v);
        if ((t0 != 2) && (t0 != 4)) {
            (((struct o50_ushort *)(a4))->v) = 0x0;
            t0 = 0x0;
        } else {
            t2 = 0xFFFFFFF3;
            if ((*(int *)(((*(int *)((a4 + 0x0))) + 0x1C))) != a4) {
            } else {
                t3 = syTmrGetCount();
                for (;;) {
                    if (((((struct o40_int *)(a4))->v)) == 1) {
                        t4 = syTmrGetCount();
                        for (;;) {
                            t5 = syTmrGetCount();
                            t6 = syTmrDiffCount(t4, t5);
                            if ((unsigned int)t6 >= (unsigned int)0x61B) {
                                break;
                            }
                        }
                        t4 = _builtin_get_imask();
                        _builtin_set_imask(0xF);
                        t5 = (((struct o50_short *)(a4))->v);
                        if ((t5 != 2) && (t5 != 4)) {
                            (((struct o50_ushort *)(a4))->v) = 0x0;
                            _builtin_set_imask(((unsigned int)(((t4 & 0xF) << 2) << 2) >> 4));
                            return 0x0;
                        }
                        if ((*(int *)(((*(int *)((a4 + 0x0))) + 0x1C))) != a4) {
                            _builtin_set_imask(((unsigned int)(((t4 & 0xF) << 2) << 2) >> 4));
                            return 0xFFFFFFF3;
                        }
                        t5 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)((a4 + 0x0))) + 0xC))) + 0x14)))))((*(int *)((a4 + 0x3C))), 0xFFFFFFF3, a6, a7);
                        (((struct o48_ushort *)(a4))->v) = 0x3;
                        _builtin_set_imask(((unsigned int)(((t4 & 0xF) << 2) << 2) >> 4));
                        return (gdFsWaitCompleteReq(a4));
                    }
                    t4 = (((struct o50_short *)(a4))->v);
                    if ((t4 != 2) && (t4 != 4)) {
                        break;
                    }
                    t4 = syTmrGetCount();
                    t5 = syTmrDiffCount(t3, t4);
                    if ((unsigned int)t5 > (unsigned int)0xEE6B28) {
                        return 0xFFFFFFEB;
                    }
                    t4 = ((int (*)(int, int, int, int))(((((struct o48_int *)((*(int *)(((*(int *)((a4 + 0x0))) + 0x3C)))))->v))))(t5, 0xEE6B28, a6, a7);
                }
                (((struct o50_ushort *)(a4))->v) = 0x0;
                t2 = 0x0;
            }
            t0 = t2;
        }
        t1 = t0;
    }
    return t1;
}

int mwRnaSetTransSw(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t3;
    register int t16;
    register int t23;
    register int t36;

    *(unsigned int *)(((int)stk + 8)) = a5;
    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C2A5948;
        t36 = (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    } else {
        (((struct o8C_uint *)(a4))->v) = 0x1;
        if ((unsigned char)(*(signed char *)((a4 + 0x5))) == 1) {
            mwlRnaWaitTransEnd(a4, a5, a6, a7);
            t3 = mwRnaGetTransSw(a4);
            if (t3 == 1) {
                mwlRnaAddWrPos(a4);
            } else {
                mwlRnaAddFlshPos(a4);
            }
            *(unsigned char *)((a4 + 0x5)) = 0x0;
        }
        mwRnaLockCs(((int)stk + 4));
        (((struct o8C_uint *)(a4))->v) = 0x0;
        if ((*(int *)(((int)stk + 8))) == 0) {
            t16 = mwRnaGetTransSw(a4);
            if (t16 != 0) {
                (((struct o50_uint *)(a4))->v) = (*(int *)((a4 + 0x2C)));
                (((struct o54_uint *)(a4))->v) = 0x0;
                (((struct o58_uint *)(a4))->v) = 0x0;
                *(unsigned char *)((a4 + 0x1)) = ((*(signed char *)((a4 + 0x1))) & 0x6);
            }
        } else {
            if ((*(int *)(((int)stk + 8))) == 1) {
                t23 = mwRnaGetTransSw(a4);
                if (t23 != 1) {
                    *(unsigned int *)((a4 + 0x2C)) = 0x0;
                    *(unsigned int *)((a4 + 0x30)) = 0x0;
                    *(unsigned int *)((a4 + 0x34)) = 0x0;
                    *(unsigned char *)((a4 + 0x6)) = 0x0;
                    (((struct o5C_uint *)(a4))->v) = 0x0;
                    (((struct o48_uint *)(a4))->v) = 0x0;
                    (((struct o4C_uint *)(a4))->v) = 0x0;
                    *(unsigned int *)((a4 + 0x3C)) = 0x0;
                    *(unsigned char *)((a4 + 0x4)) = 0x0;
                    (((struct o50_uint *)(a4))->v) = (*(int *)((a4 + 0x2C)));
                    (((struct o54_uint *)(a4))->v) = 0x0;
                    *(unsigned char *)((a4 + 0x1)) = ((*(signed char *)((a4 + 0x1))) | 0x1);
                }
            }
        }
        t36 = (mwRnaUnlockCs(((int)stk + 4)));
    }
    return t36;
}

int FUN_8c0d9ff8(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = (((struct oC_int *)0x8C2CBB18)->v);
    t1 = t0;
    if (t0 != 0) {
        t2 = t0;
        for (;;) {
            *(unsigned int *)((t2 + 0x0)) = 0x0;
            t2 = ((((struct oBC_int *)(t2))->v));
            if (t2 == 0) {
                break;
            }
        }
        t1 = t2;
    }
    t0 = (((struct o8_int *)0x8C2CBB18)->v);
    if (t0 != 0) {
        t2 = t1;
        t1 = t0;
        for (;;) {
            t0 = (((struct oBC_int *)(t1))->v);
            t3 = (((struct oB4_int *)(t1))->v);
            if ((int)t3 > 0) {
                (((struct oB4_uint *)(t1))->v) = (t3 - 1);
                t3 = t2;
            } else {
                t4 = (((struct oAC_int *)(t1))->v);
                if (t4 != 0) {
                    FUN_8c0dac54(t4);
                } else {
                    t4 = t2;
                }
                t2 = t4;
                t2 = ((((struct oB8_int *)(t1))->v));
                if (t2 != 0) {
                    (((struct oBC_uint *)(t2))->v) = ((((struct oBC_int *)(t1))->v));
                    t2 = ((((struct oBC_int *)(t1))->v));
                    if (t2 != 0) {
                        (((struct oB8_uint *)(t2))->v) = ((((struct oB8_int *)(t1))->v));
                    }
                } else {
                    t2 = 0x8C2CBB20;
                    *(unsigned int *)((t2 + 0x0)) = ((((struct oBC_int *)(t1))->v));
                    t2 = ((((struct oBC_int *)(t1))->v));
                    if (t2 != 0) {
                        (((struct oB8_uint *)(t2))->v) = 0x0;
                    }
                }
                syFree(t1);
            }
            t2 = t3;
            t1 = t0;
            if (t0 == 0) {
                break;
            }
        }
    }
    (((struct o0_uint *)0x8C2CBB18)->v) = 0x0;
    return 0x0;
}

int mwRnaSetPlaySw(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t4;
    register int t5;
    register int t8;
    register int t13;
    register int t14;
    register int t17;

    *(unsigned int *)(((int)stk + 4)) = a5;
    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C2A5948;
        return (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    }
    mwRnaLockCs((((int)stk + 4) + 0x4));
    if ((*(int *)(((int)stk + 4))) == 0) {
        t4 = mwRnaGetPlaySw(a4);
        if (t4 != 0) {
            t5 = *(int *)((a4 + 0x38));
            *(unsigned int *)(((int)stk + 4)) = t5;
            t8 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t5 + 0x0))) + 0x14)))))(t5, a5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
            *(unsigned char *)((a4 + 0x1)) = ((*(signed char *)((a4 + 0x1))) & 0x5);
        }
    } else {
        if ((*(int *)(((int)stk + 4))) == 1) {
            t13 = mwRnaGetPlaySw(a4);
            if (t13 != 1) {
                t14 = *(int *)((a4 + 0x38));
                *(unsigned int *)(((int)stk + 4)) = t14;
                t17 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t14 + 0x0))) + 0x10)))))(t14, a5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
                *(unsigned char *)((a4 + 0x1)) = ((*(signed char *)((a4 + 0x1))) | 0x2);
            }
        }
    }
    return (mwRnaUnlockCs((((int)stk + 4) + 0x4)));
}

void lsc_StatEnd(int a4, int a5, int a6, int a7)
{
    register int t10;
    register int t11;

    if ((*(int *)((a4 + 0x28))) != 0) {
        thunk_gdFsClose((*(int *)((a4 + 0x28))), a5, a6, a7);
        *(unsigned int *)((a4 + 0x28)) = 0x0;
        if ((*(signed char *)((a4 + 0x3))) == 1) {
            memcpy(0x8C34F718, ((((*(int *)((a4 + 0x20))) * 0x2C) + (a4 + 0x34)) + 0x4), 0x1F);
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

int FUN_8c03efcc(int a4)
{
    syFree(((((struct o584_int *)(a4))->v)));
    syFree(((((struct o57C_int *)(a4))->v)));
    syFree(((((struct o580_int *)(a4))->v)));
    syFree(((((struct o588_int *)(a4))->v)));
    syFree(((((struct o58C_int *)(a4))->v)));
    syFree(((((struct o590_int *)(a4))->v)));
    syFree(((((struct o594_int *)(a4))->v)));
    return (syFree(((((struct o598_int *)(a4))->v))));
}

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

int mwSbGetPlayPos(int a4, int a5)
{
    int stk[4];
    register int t16;
    register int t5;

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 4)) = 0x1;
    sdPstmGetFlg((*(int *)((a4 + 0x30))), 0x0, ((int)stk + 4));
    t16 = 0x0;
    if (((*(int *)(((int)stk + 4))) & 1) != 0) {
        t5 = thunk_sdPstmGetCurAdr((*(int *)((a4 + 0x30))), (*(int *)(((int)stk + 12))), (((int)stk + 4) + 0x4));
        if (t5 != 0) {
            *(int *)((int)stk + 0) = 0x8C2A5DB4;
            mwRnaErrCallFunc(t5, 0x0, 0x0, 0x0, 0x8C2A5DB4);
        }
        t16 = ((((int)((int)(*(int *)(((int)stk + 8))) / (int)(*(int *)((a4 + 0x10))))) << 2) << 1);
    }
    return t16;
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

int FUN_8c0b843c(int a4)
{
    register int t1;
    register int t2;
    register int t3;
    register int t9;

    t1 = a4;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        if ((unsigned int)((((struct o0_int *)0x8C2F7CE4)->v)) < (unsigned int)t3) {
            break;
        }
        t1 = (*(int *)((t2 + 0x8C2F7C1C)));
        if (t1 != 0) {
            syFree(t1);
            *(unsigned int *)((t2 + 0x8C2F7C1C)) = (0x0);
        } else {
            t9 = t1;
        }
        t2 = (t2 + 0x4);
        t1 = t9;
        t3 = (t3 + 0x1);
    }
    (((struct o0_uint *)0x8C2F7CE4)->v) = 0x0;
    (((struct o4_uint *)0x8C2F7CE4)->v) = 0x0;
    return 0x8C2F7CE8;
}

int FUN_8c0b8878(int a4)
{
    register int t1;
    register int t2;
    register int t3;
    register int t9;

    t1 = a4;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        if ((unsigned int)((((struct o0_int *)0x8C2F7E84)->v)) < (unsigned int)t3) {
            break;
        }
        t1 = (*(int *)((t2 + 0x8C2F7DBC)));
        if (t1 != 0) {
            syFree(t1);
            *(unsigned int *)((t2 + 0x8C2F7DBC)) = (0x0);
        } else {
            t9 = t1;
        }
        t2 = (t2 + 0x4);
        t1 = t9;
        t3 = (t3 + 0x1);
    }
    (((struct o0_uint *)0x8C2F7E84)->v) = 0x0;
    (((struct o4_uint *)0x8C2F7E84)->v) = 0x0;
    return 0x8C2F7E88;
}

int FUN_8c0b8618(int a4)
{
    register int t1;
    register int t2;
    register int t3;
    register int t9;

    t1 = a4;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        if ((unsigned int)((((struct o0_int *)0x8C2F7DB4)->v)) < (unsigned int)t3) {
            break;
        }
        t1 = (*(int *)((t2 + 0x8C2F7CEC)));
        if (t1 != 0) {
            syFree(t1);
            *(unsigned int *)((t2 + 0x8C2F7CEC)) = (0x0);
        } else {
            t9 = t1;
        }
        t2 = (t2 + 0x4);
        t1 = t9;
        t3 = (t3 + 0x1);
    }
    (((struct o0_uint *)0x8C2F7DB4)->v) = 0x0;
    (((struct o4_uint *)0x8C2F7DB4)->v) = 0x0;
    return 0x8C2F7DB8;
}

int FUN_8c0b8a50(int a4)
{
    register int t1;
    register int t2;
    register int t3;
    register int t9;

    t1 = a4;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        if ((unsigned int)((((struct o0_int *)0x8C2F7F54)->v)) < (unsigned int)t3) {
            break;
        }
        t1 = (*(int *)((t2 + 0x8C2F7E8C)));
        if (t1 != 0) {
            syFree(t1);
            *(unsigned int *)((t2 + 0x8C2F7E8C)) = (0x0);
        } else {
            t9 = t1;
        }
        t2 = (t2 + 0x4);
        t1 = t9;
        t3 = (t3 + 0x1);
    }
    (((struct o0_uint *)0x8C2F7F54)->v) = 0x0;
    (((struct o4_uint *)0x8C2F7F54)->v) = 0x0;
    return 0x8C2F7F58;
}

int FUN_8c0b81fc(int a4)
{
    register int t1;
    register int t2;
    register int t3;
    register int t9;

    t1 = a4;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        if ((unsigned int)((((struct o0_int *)0x8C2F7C14)->v)) < (unsigned int)t3) {
            break;
        }
        t1 = (*(int *)((t2 + 0x8C2F7B4C)));
        if (t1 != 0) {
            syFree(t1);
            *(unsigned int *)((t2 + 0x8C2F7B4C)) = (0x0);
        } else {
            t9 = t1;
        }
        t2 = (t2 + 0x4);
        t1 = t9;
        t3 = (t3 + 0x1);
    }
    (((struct o0_uint *)0x8C2F7C14)->v) = 0x0;
    (((struct o4_uint *)0x8C2F7C14)->v) = 0x0;
    return 0x8C2F7C18;
}

int FUN_8c0b9184(int a4)
{
    register int t1;
    register int t2;
    register int t3;
    register int t9;

    t1 = a4;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        if ((unsigned int)((((struct o0_int *)0x8C2F829C)->v)) < (unsigned int)t3) {
            break;
        }
        t1 = (*(int *)((t2 + 0x8C2F81D4)));
        if (t1 != 0) {
            syFree(t1);
            *(unsigned int *)((t2 + 0x8C2F81D4)) = (0x0);
        } else {
            t9 = t1;
        }
        t2 = (t2 + 0x4);
        t1 = t9;
        t3 = (t3 + 0x1);
    }
    (((struct o0_uint *)0x8C2F829C)->v) = 0x0;
    (((struct o4_uint *)0x8C2F829C)->v) = 0x0;
    return 0x8C2F82A0;
}

int FUN_8c0b9304(int a4)
{
    register int t1;
    register int t2;
    register int t3;
    register int t9;

    t1 = a4;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        if ((unsigned int)((((struct o0_int *)0x8C2F843C)->v)) < (unsigned int)t3) {
            break;
        }
        t1 = (*(int *)((t2 + 0x8C2F8374)));
        if (t1 != 0) {
            syFree(t1);
            *(unsigned int *)((t2 + 0x8C2F8374)) = (0x0);
        } else {
            t9 = t1;
        }
        t2 = (t2 + 0x4);
        t1 = t9;
        t3 = (t3 + 0x1);
    }
    (((struct o0_uint *)0x8C2F843C)->v) = 0x0;
    (((struct o4_uint *)0x8C2F843C)->v) = 0x0;
    return 0x8C2F8440;
}

int FUN_8c0b8c9c(int a4)
{
    register int t1;
    register int t2;
    register int t3;
    register int t9;

    t1 = a4;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        if ((unsigned int)((((struct o0_int *)0x8C2F802C)->v)) < (unsigned int)t3) {
            break;
        }
        t1 = (*(int *)((t2 + 0x8C2F7F64)));
        if (t1 != 0) {
            syFree(t1);
            *(unsigned int *)((t2 + 0x8C2F7F64)) = (0x0);
        } else {
            t9 = t1;
        }
        t2 = (t2 + 0x4);
        t1 = t9;
        t3 = (t3 + 0x1);
    }
    (((struct o0_uint *)0x8C2F802C)->v) = 0x0;
    (((struct o4_uint *)0x8C2F802C)->v) = 0x0;
    return 0x8C2F8030;
}

int FUN_8c0b9004(int a4)
{
    register int t1;
    register int t2;
    register int t3;
    register int t9;

    t1 = a4;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        if ((unsigned int)((((struct o0_int *)0x8C2F80FC)->v)) < (unsigned int)t3) {
            break;
        }
        t1 = (*(int *)((t2 + 0x8C2F8034)));
        if (t1 != 0) {
            syFree(t1);
            *(unsigned int *)((t2 + 0x8C2F8034)) = (0x0);
        } else {
            t9 = t1;
        }
        t2 = (t2 + 0x4);
        t1 = t9;
        t3 = (t3 + 0x1);
    }
    (((struct o0_uint *)0x8C2F80FC)->v) = 0x0;
    (((struct o4_uint *)0x8C2F80FC)->v) = 0x0;
    return 0x8C2F8100;
}

int FUN_8c0b90c4(int a4)
{
    register int t1;
    register int t2;
    register int t3;
    register int t9;

    t1 = a4;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        if ((unsigned int)((((struct o0_int *)0x8C2F81CC)->v)) < (unsigned int)t3) {
            break;
        }
        t1 = (*(int *)((t2 + 0x8C2F8104)));
        if (t1 != 0) {
            syFree(t1);
            *(unsigned int *)((t2 + 0x8C2F8104)) = (0x0);
        } else {
            t9 = t1;
        }
        t2 = (t2 + 0x4);
        t1 = t9;
        t3 = (t3 + 0x1);
    }
    (((struct o0_uint *)0x8C2F81CC)->v) = 0x0;
    (((struct o4_uint *)0x8C2F81CC)->v) = 0x0;
    return 0x8C2F81D0;
}

int FUN_8c0b9244(int a4)
{
    register int t1;
    register int t2;
    register int t3;
    register int t9;

    t1 = a4;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        if ((unsigned int)((((struct o0_int *)0x8C2F836C)->v)) < (unsigned int)t3) {
            break;
        }
        t1 = (*(int *)((t2 + 0x8C2F82A4)));
        if (t1 != 0) {
            syFree(t1);
            *(unsigned int *)((t2 + 0x8C2F82A4)) = (0x0);
        } else {
            t9 = t1;
        }
        t2 = (t2 + 0x4);
        t1 = t9;
        t3 = (t3 + 0x1);
    }
    (((struct o0_uint *)0x8C2F836C)->v) = 0x0;
    (((struct o4_uint *)0x8C2F836C)->v) = 0x0;
    return 0x8C2F8370;
}

int FUN_8c0c1704(void)
{
    register int t3;

    FUN_8c27a488((*(int *)0x8C2F84C4), 0x8C110334, 0x3F0);
    t3 = FUN_8c27b6f0(0xF0000000, (*(int *)0x8C2F84C4), 0x40000000, 0x0);
    if ((int)t3 < 0) {
        *(unsigned int *)0x8C2EB984 = 0x1;
    }
    return (syFree((*(int *)0x8C2F84C4)));
}

int gdFsClose(int a4, int a5, int a6, int a7)
{
    int t0;

    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) != 0) {
            t0 = (((struct o50_short *)(a4))->v);
            if ((t0 != 2) && ((t0 != 3) && (t0 != 4))) {
            } else {
                gdFsStopRd(a4, a5, a6, a7);
            }
            (((struct o4C_ushort *)(a4))->v) = 0x0;
        }
        t0 = 0x4C;
    }
    return t0;
}

int FUN_8c031cb4(int a4)
{
    register int t1;
    register int t2;
    register int t3;

    if ((int)0xA > (int)0x0) {
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            t3 = *(int *)((t1 + 0x8C2C4FA4));
            if (t3 != 0) {
                thunk_syFree_8c0b75f8(t3);
                *(unsigned int *)((t1 + 0x8C2C4FA4)) = (0x0);
            }
            t2 = (t2 + 0x1);
            t1 = (t1 + 0x4);
            if ((int)0xA <= (int)t2) {
                break;
            }
        }
    }
    return 0xA;
}

int ADXT_SetOutPan(int a4, int a5, int a6, int a7)
{
    *(unsigned short *)((((a5 << 1) + (a4 + 0x42)) + 0x0)) = a6;
    if ((int)a5 < (int)(*(signed char *)((a4 + 0x3)))) {
        return thunk_mwRnaSetOutPan((*(int *)((a4 + 0xC))), a5, a6, a7);
    }
    return (FUN_8c299c96(a4, a5, a6, a7, 0x8C2A8D38));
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

int FUN_8c02beb4(int a4)
{
    register int t0;

    t0 = *(int *)((0x8C110728 + (a4 << 2)));
    if (t0 != 0) {
        syFree(t0);
        *(unsigned int *)((0x8C110728 + (a4 << 2))) = 0x0;
    }
    return (a4 << 2);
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

int BupExit(int a4)
{
    register int t0;

    for (;;) {
        t0 = buExit();
        if (t0 == 0) {
            break;
        }
    }
    syFree((*(int *)0x8C2C4B38));
    *(unsigned int *)0x8C2C4B38 = 0x0;
    return 0x0;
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

int FUN_8c0b4228(int a4)
{
    register int t0;

    t0 = *(int *)((a4 + 0x28));
    if (t0 != 0) {
        syFree(t0);
    }
    return (syFree(a4));
}

int FUN_8c0c54d8(int a4)
{
    register int t1;

    if (a4 != 0) {
        t1 = (syFree(a4));
    }
    return t1;
}

int FUN_8c29c6ba(int a4, int a5, int a6, int a7)
{
    (((struct o40_ushort *)(a4))->v) = a5;
    return thunk_mwRnaSetOutVol((*(int *)((a4 + 0xC))), a5, a6, a7);
}

int FUN_8c0b2ebc(void)
{
    return syFree((*(int *)0x8C2EB990));
}

int thunk_FUN_8c059d28(void)
{
    return FUN_8c059d28();
}

int thunk_FUN_8c059d28_8c05ddb8(void)
{
    return FUN_8c059d28();
}

int thunk_FUN_8c059d28_8c05dce0(void)
{
    return FUN_8c059d28();
}

int thunk_FUN_8c059d28_8c05db40(void)
{
    return FUN_8c059d28();
}

int thunk_FUN_8c059d28_8c06988c(void)
{
    return FUN_8c059d28();
}

int thunk_FUN_8c059d28_8c0699c4(void)
{
    return FUN_8c059d28();
}

int thunk_FUN_8c059d28_8c09b5ec(void)
{
    return FUN_8c059d28();
}

int thunk_FUN_8c059d28_8c069aa0(void)
{
    return FUN_8c059d28();
}

int thunk_FUN_8c059d28_8c0de290(void)
{
    return FUN_8c059d28();
}

int thunk_FUN_8c02d310_8c0f60e4(int a4, int a5)
{
    return FUN_8c02d310(a4, a5);
}

int thunk_FUN_8c02d310(int a4, int a5)
{
    return FUN_8c02d310(a4, a5);
}

int thunk_FUN_8c02d310_8c0f6f1c(int a4, int a5)
{
    return FUN_8c02d310(a4, a5);
}

int thunk_kmSetCheapShadowMode(int a4, int a5, int a6, int a7)
{
    return kmSetCheapShadowMode(a4, a5, a6, a7);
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
