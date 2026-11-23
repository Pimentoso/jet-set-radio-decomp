/* Straight-line functions with calls and guards (batch gen_z): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
int mwRnaErrCallFunc(int, int, int, int, int);
int mwRnaLockCs(int);
int mwRnaSetTransSw(int, int);
int mwRnaStop(int);
int mwRnaUnlockCs(int);
int sdSysErrTrap(int, int, int, int);
int sdMemBlkCheck(int a4, int a5, int a6, int a7);
int mwRnaStart(int a4, int a5, int a6, int a7);

int sdMemBlkCheck(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t17;
    int t7;

    t0 = *(int *)0x8C2AFD50;
    t17 = 0xD000001;
    if ((t0 != 0) && (t0 != -1)) {
        t17 = 0x7000103;
        if ((a4 != 0) && (a4 != -1)) {
            t7 = *(int *)((a4 + 0x0));
            t17 = 0x0;
            if ((t7 != 0x4B4C424D) && (t7 != 0x6B6C626D)) {
                t17 = 0x7000102;
            }
        }
    }
    if (t17 != 0) {
        sdSysErrTrap(0x8C29FAD0, t17, t0, a7);
    }
    return t17;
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
