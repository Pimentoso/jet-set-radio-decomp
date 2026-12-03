/* Straight-line functions with calls and guards (batch gen_js): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o94_int { char p[0x94]; int v; };
int FUN_8c299c96(int, int);
int FUN_8c29dca0(int, int, int, int);
int mwRnaErrCallFunc(int, int, int, int, int);
int mwRnaLockCs(int);
int mwRnaSetPlaySw(int, int);
int mwRnaSetTransSw(int, int);
int mwRnaUnlockCs(int);
int mwlRnaClearBuf(void);
int mwRnaStop(int a4, int a5, int a6, int a7);
int FUN_8c29aff8(int a4, int a5, int a6, int a7);

int mwRnaStop(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t2;
    register int t8;

    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C2A5948;
        return (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    }
    t2 = *(signed char *)((a4 + 0x1));
    t8 = t2;
    if (t2 != 0) {
        mwRnaLockCs(((int)stk + 4));
        mwRnaSetPlaySw(a4, 0x0);
        mwRnaSetTransSw(a4, 0x0);
        mwlRnaClearBuf();
        *(unsigned char *)((a4 + 0x7)) = 0x0;
        *(unsigned char *)((a4 + 0x1)) = 0x0;
        return (mwRnaUnlockCs(((int)stk + 4)));
    }
    return t8;
}

int FUN_8c29aff8(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = FUN_8c29dca0(((((struct o94_int *)(a4))->v)), a5, a6, a7);
    if ((int)t1 < 0) {
        return FUN_8c299c96(0x8C2A8400, a5);
    }
    return t1;
}
