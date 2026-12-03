/* Straight-line functions with calls and guards (batch gen_bd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int sdSysErrTrap(int, int, int, int);
int syG2Write(int, int, int, int, int, int);
int sdMoveWrkMemToSndMem(int a4, int a5, int a6, int a7, int a8);

int sdMoveWrkMemToSndMem(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x3000001;
    if (((int)a5 >= 0) && (((int)a5 <= (int)0x200000) && (((int)a6 >= 0) && (((int)a6 <= (int)0x200000) && (((0x3 & a4) == 0) && ((0x3 & a6) == 0)))))) {
        t1 = a6;
        if ((int)a6 < 0) {
            t1 = (a6 + 0x3);
        }
        *(unsigned int *)0x8C35A220 = (syG2Write(a4, (0xA0800000 + a5), 0x4, ((t1 >> 1) >> 1), 0x1, 0x1));
        if ((a7 != 0) && (a7 != -1)) {
            t1 = ((int (*)(int, int, int, int))(a7))(a8, a5, a6, a7);
        }
        t0 = 0x0;
    } else {
        t1 = a6;
        t2 = a7;
    }
    if (t0 != 0) {
        sdSysErrTrap(0x8C2A1CC8, t0, t1, t2);
    }
    return t0;
}
