/* Straight-line functions with calls and guards (batch gen_jr): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o98_uchar { char p[0x98]; unsigned char v; };
int ADXCRS_Lock(void);
int ADXCRS_Unlock(void);
int ADXSTM_GetFsizeSct(int, int);
int ADXSTM_OpenFname(int, int);
int ADXT_Stop(int, int, int, int);
int FUN_8c297550(int);
int FUN_8c297568(int);
int FUN_8c299c96(int, int, int, int, int, int);
int FUN_8c29bf72(int, int);
int FUN_8c29bfbe(int, int);
int FUN_8c29dde0(int);
int FUN_8c29e4d4(int, int, int, int, int);
int adxt_start_stm(int);
int mwRnaErrCallFunc(int, int, int, int, int);
int mwRnaGetPlaySw(int);
int mwRnaGetTransSw(int);
int mwRnaLockCs(int);
int mwRnaUnlockCs(int);
int mwlRnaAddFlshPos(int);
int mwlRnaAddWrPos(int);
int mwlRnaWaitTransEnd(int, int, int, int);
int mwRnaSetTransSw(int a4, int a5, int a6, int a7);
int mwRnaAdjustBuf(int a4, int a5, int a6, int a7);
int FUN_8c29a5be(int a4, int a5);
int mwRnaSetPlaySw(int a4, int a5, int a6, int a7);
int mwRnaSetBitPerSmpl(int a4, int a5, int a6, int a7);
int FUN_8c29ccd6(int a4, int a5, int a6, int a7);
int FUN_8c29dd96(int a4, int a5, int a6, int a7);
int FUN_8c29ae3a(int a4, int a5, int a6, int a7);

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
        return (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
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
        return (mwRnaUnlockCs(((int)stk + 4)));
    }
    return t36;
}

int mwRnaAdjustBuf(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t12;
    register int t16;
    register int t18;
    register int t29;
    register int t3;
    register int t13;
    int t11;

    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C2A5948;
        return (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    }
    mwRnaLockCs((((int)stk + 4) + 0x4));
    if ((unsigned char)(*(signed char *)((a4 + 0x5))) == 1) {
        t3 = mwRnaGetTransSw(a4);
        if (t3 == 1) {
            mwlRnaAddWrPos(a4);
        } else {
            mwlRnaAddFlshPos(a4);
        }
        *(unsigned char *)((a4 + 0x5)) = 0x0;
    }
    if (((*(int *)((a4 + 0x30))) != 0) && (t11 = *(int *)((a4 + 0x34)), (int)t11 > 0)) {
        t12 = *(int *)((a4 + 0x38));
        t13 = *(int *)((a4 + 0x30));
        *(unsigned int *)(((int)stk + 12)) = t12;
        t16 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o54_int *)((*(int *)((t12 + 0x0)))))->v))))(t12, t13, ((int)stk + 4), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        if (((((struct o88_int *)(a4))->v)) == 2) {
            t18 = *(int *)((a4 + 0x28));
            (((struct o50_uint *)(a4))->v) = ((int)((int)((((((struct o50_int *)(a4))->v)) + t18) - (*(int *)(((int)stk + 4)))) % (int)t18));
        }
        t29 = *(int *)((a4 + 0x28));
        *(unsigned int *)((a4 + 0x2C)) = ((int)((int)(((*(int *)((a4 + 0x2C))) + t29) - (*(int *)(((int)stk + 4)))) % (int)t29));
        *(unsigned int *)((a4 + 0x30)) = (((*(int *)((a4 + 0x30))) + t16) - (*(int *)(((int)stk + 4))));
        *(unsigned int *)((a4 + 0x34)) = ((*(int *)((a4 + 0x34))) - t16);
    }
    return (mwRnaUnlockCs((((int)stk + 4) + 0x4)));
}

int FUN_8c29a5be(int a4, int a5)
{
    int stk[3];
    register int t18;

    t18 = FUN_8c29bf72(a5, (((int)stk + 0) + 0x8));
    if ((int)t18 < 0) {
        FUN_8c299c96(0x0, 0x0, 0x0, 0x0, 0x8C2A7F74, a5);
    } else {
        t18 = ADXSTM_GetFsizeSct(a5, (((int)stk + 0) + 0x4));
        if ((int)t18 < 0) {
            FUN_8c299c96(0x0, 0x0, 0x0, 0x0, 0x8C2A7F9C, a5);
        } else {
            t18 = FUN_8c29bfbe(a5, ((int)stk + 0));
            if ((int)t18 < 0) {
                FUN_8c299c96(0x0, 0x0, 0x0, 0x0, 0x8C2A7FD0, a5);
            } else {
                *(unsigned int *)((a4 + 0xC)) = (*(int *)(((int)stk + 8)));
                *(unsigned int *)((a4 + 0x10)) = (*(int *)(((int)stk + 4)));
                *(unsigned int *)((a4 + 0x14)) = (*(int *)(((int)stk + 0)));
                return 0x0;
            }
        }
    }
    return t18;
}

int mwRnaSetPlaySw(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t5;
    register int t14;
    register int t4;
    register int t13;
    register int t8;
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

int mwRnaSetBitPerSmpl(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t0;
    register int t3;

    if (a4 == 0) {
        return (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    } else {
        t1 = *(int *)((a4 + 0x28));
        t0 = *(int *)((a4 + 0x8));
        t3 = (t1 * t0);
        if ((int)(t1 * t0) < 0) {
            t3 = ((t1 * t0) + 0x7);
        }
        *(unsigned int *)((a4 + 0x28)) = ((((int)((int)(((t3 >> 1) >> 1) >> 1) / (int)a5)) << 2) << 1);
        t1 = *(int *)((a4 + 0x38));
        t0 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0x2C)))))(t1, a5, a6, a7);
        *(unsigned int *)((a4 + 0x8)) = a5;
    }
    return t0;
}

int FUN_8c29ccd6(int a4, int a5, int a6, int a7)
{
    register int t3;

    ADXT_Stop(a4, a5, a6, a7);
    ADXCRS_Lock();
    t3 = ADXSTM_OpenFname(a5, (*(int *)((a4 + 0x10))));
    *(unsigned int *)((a4 + 0x8)) = t3;
    if (t3 == 0) {
        ADXCRS_Unlock();
        FUN_8c299c96(0x0, 0x0, 0x0, 0x0, 0x8C2A8D98, a5);
    } else {
        adxt_start_stm(a4);
        (((struct o98_uchar *)(a4))->v) = 0x0;
    }
    return ADXCRS_Unlock();
}

int FUN_8c29dd96(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t7;

    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C2A8F14;
        return (FUN_8c29e4d4(a4, a5, a6, a7, 0x8C2A8F14));
    }
    FUN_8c297550(((int)stk + 4));
    if ((*(signed char *)((a4 + 0x1))) != 0) {
        FUN_8c29dde0(a4);
    }
    t7 = 0x1;
    if ((int)(*(int *)((a4 + 0x24))) > 0) {
        t7 = 0x2;
    }
    *(unsigned char *)((a4 + 0x1)) = t7;
    return (FUN_8c297568(((int)stk + 4)));
}

int FUN_8c29ae3a(int a4, int a5, int a6, int a7)
{
    return (FUN_8c299c96(a4, a5, a6, a7, 0x8C2A83F8, a5));
}
