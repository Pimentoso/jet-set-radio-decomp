/* Straight-line functions with calls and guards (batch gen_o): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o4_int { char p[0x4]; int v; };
int sdSysErrTrap(int, int, int, int);
int vsprintf(int, int, int);
int mwRnaErrCallFunc(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_8c29e4d4(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int sdShotGetCurAdr(int a4, int a5, int a6, int a7);

int mwRnaErrCallFunc(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    int stk[14];
    register int t0;
    register int t3;
    register int t6;

    stk[3] = a8;
    stk[4] = a9;
    stk[5] = a10;
    t0 = ((((int)stk + 4) + 0x8) + 0x4);
    if ((0x3 & ((((int)stk + 4) + 0x8) + 0x4)) != 0) {
        t0 = ((((int)stk + 4) + 0x8) + 0x8);
    }
    t3 = (((struct o0_int *)0x8C2A9138)->v);
    t6 = (vsprintf(0x8C302BA8, a8, t0));
    if (t3 != 0) {
        t6 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t3))(((((struct o4_int *)0x8C2A9138)->v)), 0x8C302BA8, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24)));
    }
    return t6;
}

int FUN_8c29e4d4(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    int stk[14];
    register int t0;
    register int t3;
    register int t6;

    stk[3] = a8;
    stk[4] = a9;
    stk[5] = a10;
    t0 = ((((int)stk + 4) + 0x8) + 0x4);
    if ((0x3 & ((((int)stk + 4) + 0x8) + 0x4)) != 0) {
        t0 = ((((int)stk + 4) + 0x8) + 0x8);
    }
    t3 = (((struct o0_int *)0x8C2AFD30)->v);
    t6 = (vsprintf(0x8C34DE78, a8, t0));
    if (t3 != 0) {
        t6 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t3))(((((struct o4_int *)0x8C2AFD30)->v)), 0x8C34DE78, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24)));
    }
    return t6;
}

int sdShotGetCurAdr(int a4, int a5, int a6, int a7)
{
    register int t4;

    t4 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t4 = 0x7000103;
        if (a4 == 0) {
        } else {
            if (a5 == 0) {
            } else {
                *(unsigned int *)((a5 + 0x0)) = 0x0;
            }
            t4 = 0x0;
        }
    }
    if (t4 != 0) {
        sdSysErrTrap(0x8C2A3DE8, t4, 0x0, a7);
    }
    return t4;
}
