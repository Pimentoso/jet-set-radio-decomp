/* Straight-line functions with calls and guards (batch gen_dj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c0b3cf4(int, int, int, int, int, int);
int _jtActionGet(int);
int FUN_8c0d0068(int a4);

int FUN_8c0d0068(int a4)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x2);
    t2 = t0;
    if (t0 == 0) {
        t2 = (FUN_8c0b3cf4(a4, 0x8C0D0438, 0x8C0D07EC, 0x8C0D03B4, 0x8C0D0918, 0x148));
    }
    return t2;
}
