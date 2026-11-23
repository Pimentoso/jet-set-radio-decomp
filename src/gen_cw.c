/* Straight-line functions with calls and guards (batch gen_cw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int kmiWriteRegister(int, int);
int kmSetPaletteData(int a4);

int kmSetPaletteData(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = 0x0;
    t1 = a4;
    t2 = 0x1000;
    for (;;) {
        t3 = *(int *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        kmiWriteRegister(t2, t3);
        t0 = (t0 + 0x1);
        t2 = (t2 + 0x4);
        if ((int)t0 >= (int)0x400) {
            break;
        }
    }
    return 0x0;
}
