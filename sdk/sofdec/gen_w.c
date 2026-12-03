/* Straight-line functions with calls and guards (batch gen_w): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int sdSysErrTrap(int, int, int);
int syG2Read(int, int, int, int, int, int);
int sdMoveSndMemToWrkMem(int a4, int a5, int a6);

int sdMoveSndMemToWrkMem(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = 0x7FFFFFFF;
    if (((0x3 & a5) == 0) && ((a6 & 3) == 0)) {
        t1 = (a6 + 0x3);
        if ((int)(a6 + 0x3) < 0) {
            t1 = ((a6 + 0x3) + 0x3);
        }
        *(unsigned int *)0x8C35A220 = (syG2Read((a4 + 0xA0800000), a5, 0x4, ((t1 >> 1) >> 1), 0x1, 0x1));
        t0 = 0x0;
    } else {
        t1 = a6;
    }
    if (t0 != 0) {
        sdSysErrTrap(0x8C2A1C54, t0, t1);
    }
    return t0;
}
