/* Straight-line functions with calls and guards (batch gen_i): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o438_uint { char p[0x438]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
int sdSysErrTrap(int, int, int, int);
int sdMemBlkQueueGetPushNum(int a4, int a5, int a6, int a7);
int sdSysSetErrCallback(int a4, int a5, int a6, int a7);

int sdMemBlkQueueGetPushNum(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t3;

    t0 = *(int *)0x8C2AFD50;
    t3 = 0xD000001;
    if (t0 == 0) {
    } else {
        *(unsigned int *)((a4 + 0x0)) = ((((struct o78_int *)(t0))->v));
        t3 = 0x0;
    }
    if (t3 != 0) {
        sdSysErrTrap(0x8C2A01D8, t3, a6, a7);
    }
    return t3;
}

int sdSysSetErrCallback(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;

    t0 = *(int *)0x8C2AFD50;
    t2 = 0xD000001;
    if (t0 == 0) {
    } else {
        (((struct o438_uint *)(t0))->v) = a4;
        t2 = 0x0;
    }
    if (t2 != 0) {
        sdSysErrTrap(0x8C2A54D0, t2, a6, a7);
    }
    return t2;
}
