/* Straight-line functions with calls and guards (batch gen_q): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o600_int { char p[0x600]; int v; };
int FUN_8c08e7dc(int);
int FUN_8c0c1518(int, int);
int sdModuleOpenPort(int, int);
int sdSysErrTrap(int, int);
int FUN_8c08e9c4(int a4);
int FUN_8c08ea7c(int a4);
int FUN_8c08eb38(int a4);
int sdMidiOpenPort(int a4);


int sdMidiOpenPort(int a4)
{
    register int t9;

    t9 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t9 = 0x0;
        if (a4 != 0) {
            t9 = (sdModuleOpenPort(a4, 0x4944494D));
        }
    }
    if (t9 != 0) {
        sdSysErrTrap(0x8C2A1174, t9);
    }
    return t9;
}
