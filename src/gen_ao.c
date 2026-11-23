/* Straight-line functions with calls and guards (batch gen_ao): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c04fae8(int a4, int a5, int a6, int a7);

int FUN_8c04fae8(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;
    register int t3;
    register int t5;
    register int t0;
    register int t4;

    t1 = a4;
    t2 = a6;
    t3 = a7;
    for (;;) {
        t5 = *(int *)((t1 + 0x0));
        if (t5 == 82) {
            break;
        }
        if ((*(int *)((t1 + 0x14))) == 0) {
            *(unsigned int *)((t1 + 0x8)) = a5;
            t3 = a5;
            t0 = (*(int *)((t1 + 0xC)));
            t3 = (t3 - (*(int *)(((*(int *)((t0 + 0x4))) + 0x0))));
            for (;;) {
                if ((*(int *)((t0 + 0x0))) == 0) {
                    break;
                }
                t2 = (*(int *)((t0 + 0x4)));
                t4 = 0x0;
                for (;;) {
                    if ((unsigned int)(*(int *)(((*(int *)((t0 + 0x0))) + 0x4))) <= (unsigned int)t4) {
                        break;
                    }
                    t4 = (t4 + 0x1);
                    *(unsigned int *)((t2 + 0x0)) = ((*(int *)((t2 + 0x0))) + t3);
                    t2 = (t2 + 0x4);
                }
                t0 = (t0 + 0x8);
            }
        }
        t1 = (t1 + 0x20);
    }
    return t5;
}
