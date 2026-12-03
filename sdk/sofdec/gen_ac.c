/* Straight-line functions with calls and guards (batch gen_ac): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int sdSysErrTrap(int, int, int, int);
int sdUtilCalculationFade(int a4, int a5, int a6, int a7);

int sdUtilCalculationFade(int a4, int a5, int a6, int a7)
{
    register int t5;
    register int t9;
    register int t1;

    t5 = 0xD000001;
    t9 = a6;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t1 = a6;
        if ((int)a6 < 0) {
            t1 = (a6 + 0xF);
        }
        *(unsigned int *)((a7 + 0x0)) = ((int)((int)(a5 - a4) / (int)((int)t1 >> 4)));
        t5 = 0x0;
        t9 = ((int)t1 >> 4);
    }
    if (t5 != 0) {
        sdSysErrTrap(0x8C2A5764, t5, t9, a7);
    }
    return t5;
}
