/* Straight-line functions with calls and guards (batch gen_bs): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int sdShotGetCurAdr(int, int);
int sdShotGetDrctLev(int, int);
int sdShotGetErr(int, int);
int sdShotGetFlg(int, int);
int sdShotGetFxLev(int, int);
int sdShotGetPan(int, int);
int sdShotGetPitch(int, int);
int sdShotGetTotalSmpFrame(int, int);
int sdShotGetVol(int, int);
int sdSysErrTrap(int, int);
int sdShotGetStat(int a4, int a5);

int sdShotGetStat(int a4, int a5)
{
    register int t25;

    t25 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t25 = 0x7000103;
        if (a4 == 0) {
        } else {
            t25 = 0x7000203;
            if (a5 == 0) {
            } else {
                *(unsigned short *)((a5 + 0x0)) = 0x0;
                *(unsigned short *)((a5 + 0x8)) = 0x0;
                sdShotGetErr(a4, (a5 + 0x14));
                sdShotGetFlg(a4, (a5 + 0x18));
                sdShotGetVol(a4, (a5 + 0x2));
                sdShotGetPan(a4, (a5 + 0x3));
                sdShotGetPitch(a4, (a5 + 0x6));
                sdShotGetFxLev(a4, (a5 + 0x4));
                sdShotGetDrctLev(a4, (a5 + 0x5));
                sdShotGetCurAdr(a4, (a5 + 0x10));
                sdShotGetTotalSmpFrame(a4, (a5 + 0xC));
                t25 = 0x0;
            }
        }
    }
    if (t25 != 0) {
        sdSysErrTrap(0x8C2A41F8, t25);
    }
    return t25;
}
