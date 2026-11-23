/* Straight-line functions with calls and guards (batch gen_ch): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o39_uchar { char p[0x39]; unsigned char v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o42_short { char p[0x42]; short v; };
struct o44_short { char p[0x44]; short v; };
struct o60_int { char p[0x60]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_int { char p[0x8]; int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
int ADXCRS_Lock(int, int);
int ADXCRS_Unlock(void);
int ADXSTM_Close(int);
int ADXSTM_Seek(int, int);
int ADXSTM_Start(int);
int ADXSTM_Stop(int);
int FUN_8c03e3dc(int, int);
int FUN_8c0ab17c(int);
int FUN_8c21e32c(void);
int FUN_8c220baa(void);
int FUN_8c27f45c(int, int);
int FUN_8c2807ec(int, int, int);
int FUN_8c28dd1e(int, int);
int FUN_8c29b3fe(int);
int FUN_8c29b8ee(int);
int FUN_8c29c314(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int memset(int, int, int);
int mwRnaErrEntryFunc(int, int);
int mwRnaInitCs(void);
int njCacheTextureMalloc(int);
int nuTexFseek(int, int);
int sdModuleClosePort(int, int);
int sdPstmResetPrm(int, int);
int sdPstmStop(int);
int sdSysErrTrap(int, int);
int syFree(void);
int syG2DmaEndIntrruptHandler(int);
int syG2DmaIsBusy(int, int);
int thunk_FUN_8c059d28_8c05db40(void);
int thunk_mwRnaSetOutPan(int, int, int);
int thunk_mwRnaSetPlaySw(int, int);
int thunk_mwRnaSetTransSw(int, int);
int sdPstmClosePort(int a4);
int FUN_8c28004c(int a4, int a5);
int adxt_RcvrReplay(int a4, int a5, int a6, int a7);
int FUN_8c05daac(int a4);
int ADXT_StopWithoutLsc(int a4, int a5, int a6, int a7);
int FUN_8c0dac54(int a4);
int mwRnaInit(void);
int adxt_set_outpan(int a4);
int sdMemBlkServer(void);

int sdPstmClosePort(int a4)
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

    t0 = *(int *)0x8C2AFD50;
    t1 = 0xD000001;
    if (t0 != 0) {
        t2 = 0x7000103;
        if (a4 == 0) {
        } else {
            t3 = *(signed char *)((a4 + 0x0));
            t4 = *(int *)((t0 + 0x4));
            t0 = sdPstmStop(a4);
            t5 = t0;
            if (t0 == 0) {
                sdPstmResetPrm(a4, 0xFFFFFFFF);
                t6 = t0;
                if (t0 == 0) {
                    t0 = 0x0;
                    for (;;) {
                        if ((int)t0 >= (int)(*(signed char *)((((t3 * 0x2A0) + t4) + 0x8)))) {
                            break;
                        }
                        t7 = 0x21C;
                        t7 = (t7 + ((t3 * 0x2A0) + t4));
                        t7 = (t7 + t0);
                        t8 = (*(signed char *)((t7 + 0x0)));
                        t7 = (*(int *)0x8C2AFD50);
                        t7 = (t7 + 0x3A);
                        t8 = (t8 + t7);
                        t7 = 0x218;
                        *(unsigned char *)((t8 + 0x0)) = 0xFFFFFFFF;
                        t8 = 0x21C;
                        t7 = (t7 + ((t3 * 0x2A0) + t4));
                        t7 = (t7 + t0);
                        t8 = (t8 + ((t3 * 0x2A0) + t4));
                        t8 = (t8 + t0);
                        t0 = (t0 + 0x1);
                        *(unsigned char *)((t8 + 0x0)) = 0xFFFFFFFF;
                        *(unsigned char *)((t7 + 0x0)) = 0xFFFFFFFF;
                    }
                    t7 = *(int *)0x8C2AFD50;
                    (((struct o39_uchar *)(t7))->v) = ((*(signed char *)(((t7 + 0x39) + 0x0))) - (*(signed char *)((((t3 * 0x2A0) + t4) + 0x8))));
                    t6 = (sdModuleClosePort(a4, t0));
                }
                t5 = t6;
            }
            t2 = t5;
        }
        t1 = t2;
    }
    if (t1 != 0) {
        sdSysErrTrap(0x8C2A1E88, t1);
    }
    return t1;
}

int FUN_8c28004c(int a4, int a5)
{
    int stk[6];
    register int t1;
    register int t24;
    register int t2;
    register int t8;
    register int t9;
    register int t5;

    *(unsigned int *)(((int)stk + 4)) = a4;
    t1 = FUN_8c2807ec(a5, (*(int *)((a4 + 0x4))), ((int)stk + 0));
    t24 = t1;
    if ((int)t1 < 0) {
    } else {
        t2 = *(int *)(((int)stk + 0));
        t5 = *(int *)((a5 + 0x18));
        *(unsigned int *)(((int)stk + 0)) = (t2 - 8);
        if ((int)(t2 - 8) > (int)t5) {
            *(unsigned int *)(((int)stk + 0)) = ((t2 - 8) - t5);
        } else {
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            t5 = (t2 - 8);
        }
        t8 = njCacheTextureMalloc(t5);
        if (t8 == 0) {
            *(unsigned int *)0x8C32FFA4 = 0x7;
            t24 = 0xFFFFFFF9;
        } else {
            t9 = FUN_8c27f45c(t8, t5);
            t24 = 0xFFFFFFFB;
            if ((int)t9 < 0) {
            } else {
                FUN_8c28dd1e(t8, t5);
                if ((int)(*(int *)(((int)stk + 0))) > 0) {
                    nuTexFseek((*(int *)(((int)stk + 0))), 0x1);
                }
                *(unsigned int *)((a5 + 0x0)) = t8;
                t24 = 0x1;
            }
        }
    }
    return t24;
}

int adxt_RcvrReplay(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    ADXCRS_Lock(a4, a5);
    thunk_mwRnaSetTransSw((*(int *)((a4 + 0xC))), 0x0);
    thunk_mwRnaSetPlaySw((*(int *)((a4 + 0xC))), 0x0);
    FUN_8c29b3fe((*(int *)((a4 + 0x4))));
    if ((*(int *)((a4 + 0x8))) != 0) {
        ADXSTM_Stop((*(int *)((a4 + 0x8))));
        t0 = *(int *)((a4 + 0x14));
        t1 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x14)))))(t0, a5, a6, a7);
    }
    t0 = 0x0;
    for (;;) {
        if ((int)t0 >= (int)(*(signed char *)((a4 + 0x3)))) {
            break;
        }
        t1 = t0;
        t1 = (t1 << 2);
        t1 = (t1 + (a4 + 0x18));
        t1 = (*(int *)((t1 + 0x0)));
        t2 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0x14)))))(t1, a5, a6, a7);
        t0 = (t0 + 0x1);
    }
    if ((*(int *)((a4 + 0x8))) != 0) {
        ADXSTM_Seek((*(int *)((a4 + 0x8))), 0x0);
        ADXSTM_Start((*(int *)((a4 + 0x8))));
    }
    FUN_8c29c314(a4, (*(int *)((a4 + 0x14))));
    return ADXCRS_Unlock();
}

int FUN_8c05daac(int a4)
{

    register int R2;
    register int R5;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    v0_1 = a4;
    v0_2 = *(int *)0x8C2C6F60;
    v0_0 = (0x8C2C6F60);
    v0_1 = (v0_1);
    v0_1 = (v0_2);
    if ((v0_2 == 0)) goto L_8C05DB26;
    L_8C05DB20:;
    v0_2 = *(int *)((v0_1 + 0x0));
    v0_0 = (v0_2);
    if (!((v0_2 != 0))) goto L_8C05DB26;
    if (((*(int *)((v0_1 + 0x14))) == 0)) goto L_8C05DB1E;
    if ((v0_0 == 1)) goto L_8C05DAD2;
    if ((v0_0 == 2)) goto L_8C05DAFA;
    goto L_8C05DB1E;
    L_8C05DB26:;
    return v0_0;
    L_8C05DB1E:;
    v0_1 = ((v0_1 + 0x18));
    goto L_8C05DB20;
    L_8C05DAFA:;
    v0_0 = (FUN_8c0ab17c((*(int *)((v0_1 + 0xC))))) == 0;
    if (v0_0) goto L_8C05DB1A;
    if (((*(int *)((v0_1 + 0x10))) != 0)) goto L_8C05DB1E;
    *(unsigned int *)((v0_1 + 0x10)) = 0x1;
    *(volatile int *)((v0_1 + 0x14));
    thunk_FUN_8c059d28_8c05db40();
    goto L_8C05DB1E;
    L_8C05DB1A:;
    *(unsigned int *)((v0_1 + 0x10)) = 0x0;
    goto L_8C05DB1E;
    L_8C05DAD2:;
    v0_0 = (FUN_8c03e3dc((*(int *)((v0_1 + 0x8))), (*(int *)((v0_1 + 0x4))))) == 0;
    if (v0_0) goto L_8C05DAF4;
    if (((*(int *)((v0_1 + 0x10))) != 0)) goto L_8C05DB1E;
    *(unsigned int *)((v0_1 + 0x10)) = 0x1;
    *(volatile int *)((v0_1 + 0x14));
    thunk_FUN_8c059d28_8c05db40();
    goto L_8C05DB1E;
    L_8C05DAF4:;
    *(unsigned int *)((v0_1 + 0x10)) = 0x0;
    goto L_8C05DB1E;
}

int ADXT_StopWithoutLsc(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;

    ADXCRS_Lock(a4, a5);
    thunk_mwRnaSetTransSw((*(int *)((a4 + 0xC))), 0x0);
    thunk_mwRnaSetPlaySw((*(int *)((a4 + 0xC))), 0x0);
    FUN_8c29b3fe((*(int *)((a4 + 0x4))));
    if ((*(int *)((a4 + 0x8))) != 0) {
        ADXSTM_Stop((*(int *)((a4 + 0x8))));
        ADXSTM_Close((*(int *)((a4 + 0x8))));
        if ((*(int *)((a4 + 0x14))) != 0) {
            t1 = *(int *)((a4 + 0x14));
            t2 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0x14)))))(t1, a5, a6, a7);
        }
        *(unsigned int *)((a4 + 0x8)) = 0x0;
    }
    if (((*(signed char *)((a4 + 0x2))) == 2) && (t0 = *(int *)((a4 + 0x14)), t0 != 0)) {
        t0 = *(int *)((a4 + 0x14));
        t1 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0xC)))))(t0, a5, a6, a7);
    }
    *(unsigned int *)((a4 + 0x14)) = 0x0;
    *(unsigned char *)((a4 + 0x1)) = 0x0;
    return ADXCRS_Unlock();
}

int FUN_8c0dac54(int a4)
{
    register int t0;

    t0 = (((struct oB8_int *)(a4))->v);
    if (t0 != 0) {
        (((struct oBC_uint *)(t0))->v) = ((((struct oBC_int *)(a4))->v));
        t0 = (((struct oBC_int *)(a4))->v);
        if (t0 != 0) {
            (((struct oB8_uint *)(t0))->v) = ((((struct oB8_int *)(a4))->v));
        }
    } else {
        *(unsigned int *)0x8C2CBB1C = ((((struct oBC_int *)(a4))->v));
        t0 = (((struct oBC_int *)(a4))->v);
        if (t0 != 0) {
            (((struct oB8_uint *)(t0))->v) = 0x0;
        }
    }
    t0 = (((struct o74_int *)(a4))->v);
    if (t0 != 0) {
        syFree();
    }
    t0 = (((struct o78_int *)(a4))->v);
    if (t0 != 0) {
        syFree();
    }
    t0 = (((struct o7C_int *)(a4))->v);
    if (t0 != 0) {
        syFree();
    }
    return (syFree());
}

int mwRnaInit(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o0_int *)0x8C2A9124)->v);
    *(volatile int *)0x8C2A9120;
    if (t0 == 0) {
        mwRnaInitCs();
        memset(0x8C3016E0, 0x0, 0x480);
        memset(0x8C301B60, 0x0, 0x820);
        t0 = 0x0;
        t1 = 0x8C302380;
        for (;;) {
            t0 = (t0 + 0x1);
            *(unsigned int *)((t1 + 0x0)) = 0x80808080;
            t1 = (t1 + 0x4);
            if ((int)t0 >= (int)0x200) {
                break;
            }
        }
        if (((((struct o4_int *)0x8C2A9124)->v)) == 0) {
            (((struct o4_uint *)0x8C2A9124)->v) = (FUN_8c220baa());
        } else {
            t0 = 0x80808080;
            t2 = t1;
            t1 = 0x200;
        }
        t3 = ((int (*)(int, int, int, int))((*(int *)((((((struct o4_int *)0x8C2A9124)->v)) + 0xC)))))(((((struct o8_int *)0x8C2A9124)->v)), t0, t2, t1);
        FUN_8c21e32c();
        t0 = (mwRnaErrEntryFunc(0x0, 0x0));
    }
    (((struct o0_uint *)0x8C2A9124)->v) = (((((struct o0_int *)0x8C2A9124)->v)) + 0x1);
    return t0;
}

int adxt_set_outpan(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = FUN_8c29b8ee((*(int *)((a4 + 0x4))));
    if (t0 == 1) {
        t0 = *(int *)((a4 + 0xC));
        t1 = 0x0;
        if (((((struct o42_short *)(a4))->v)) == -128) {
        } else {
            t1 = ((((struct o42_short *)(a4))->v));
        }
        t2 = (thunk_mwRnaSetOutPan(t0, 0x0, t1));
    } else {
        t0 = 0xFFFFFFF1;
        if (((((struct o42_short *)(a4))->v)) == -128) {
        } else {
            t0 = ((((struct o42_short *)(a4))->v));
        }
        thunk_mwRnaSetOutPan((*(int *)((a4 + 0xC))), 0x0, t0);
        t0 = 0xF;
        if (((((struct o44_short *)(a4))->v)) == -128) {
        } else {
            t0 = ((((struct o44_short *)(a4))->v));
        }
        t2 = (thunk_mwRnaSetOutPan((*(int *)((a4 + 0xC))), 0x1, t0));
    }
    return t2;
}

int sdMemBlkServer(void)
{
    int stk[1];
    register int t0;
    int t5;
    register int t6;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    if (t0 == 15) {
        syG2DmaIsBusy(((((struct o60_int *)((*(int *)0x8C2AFD50)))->v)), ((int)stk + 0));
        if (((*(int *)(((int)stk + 0))) == 0) && (t5 = *(int *)0x8C2AFD50, t6 = (((struct o64_int *)(t5))->v), t6 != 0)) {
            syG2DmaEndIntrruptHandler(((((struct o60_int *)((*(int *)0x8C2AFD50)))->v)));
        }
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    return 0x0;
}
