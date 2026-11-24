/* Straight-line functions with calls and guards (batch gen_fx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int _sub(int a4, int a5, int a6, int a7);

int _sub(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t16;
    register int t17;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t24;

    *(unsigned int *)(((int)stk + 4)) = ((a7 - 1) + a5);
    t2 = *(int *)(((int)stk + 4));
    t16 = 0x1;
    t17 = 0x0;
    if ((unsigned int)t2 >= (unsigned int)a5) {
        t1 = (((a7 - 1) + a5) + 0x1);
        t3 = ((a7 - 1) + a6);
        t4 = 0x1;
        t5 = 0x0;
        for (;;) {
            t6 = *(signed char *)((t3 + 0x0));
            t7 = *(signed char *)((t2 + 0x0));
            *(unsigned int *)(((int)stk + 0)) = (((unsigned char)t7 - (unsigned char)t6) - t5);
            if ((int)(((unsigned char)t7 - (unsigned char)t6) - t5) < 0) {
                t8 = (((unsigned char)t7 - (unsigned char)t6) - t5);
                t5 = 0x100;
                t5 = (t5 + t8);
                *(unsigned int *)(((int)stk + 0)) = t5;
                t5 = 0x1;
            } else {
                t5 = 0x0;
            }
            if ((*(int *)(((int)stk + 0))) != 0) {
                t4 = 0x0;
            }
            t2 = (t2 - 1);
            *(unsigned char *)(((t1 - 0x1) + 0x0)) = (*(int *)(((int)stk + 0)));
            t1 = (t1 - 0x1);
            t3 = (t3 - 1);
            if ((unsigned int)t2 < (unsigned int)a5) {
                break;
            }
        }
        t16 = t4;
        t17 = t5;
    }
    t24 = 0xFFFFFFFF;
    if ((t17 != 1) || (a4 != 0)) {
        t24 = 0x1;
        if (t16 == 1) {
            t24 = 0x0;
        }
    }
    return t24;
}
