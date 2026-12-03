/* Straight-line functions with calls and guards (batch gen_aw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int sdSysErrTrap(int, int, int, int);
int sdPstmResetPrmWrk(int a4, int a5, int a6, int a7);

int sdPstmResetPrmWrk(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t11;
    register int t12;
    register int t13;
    register int t14;

    t0 = *(int *)0x8C2AFD50;
    t1 = 0xD000001;
    t2 = t0;
    t3 = a7;
    if (t0 == 0) {
    } else {
        t4 = 0x7000103;
        t5 = t0;
        t6 = a7;
        if (a4 != 0) {
            t7 = *(signed char *)((a4 + 0x0));
            t8 = *(int *)((t0 + 0x4));
            t0 = t8;
            t9 = 0x0;
            for (;;) {
                if ((int)t9 >= (int)0x4) {
                    break;
                }
                if (a5 != t9) {
                    t14 = t0;
                    if (a5 == -1) {
                        t11 = t9;
                        t12 = 0x8C;
                        t11 = (t11 << 2);
                        t0 = 0x8C0103AC;
                        t11 = (t11 << 2);
                        t13 = 0x8C2AFDA8;
                        t12 = (t12 + ((t7 * 0x2A0) + t8));
                        t11 = (t11 << 1);
                        t12 = (t12 + t11);
                        { struct mv8 { int w[8]; }; *(struct mv8 *)(t12) = *(struct mv8 *)(t13); }
                        t12 = 0x10C;
                        t13 = 0x8C2AFDA8;
                        t12 = (t12 + ((t7 * 0x2A0) + t8));
                        t12 = (t12 + t11);
                        { struct mv8 { int w[8]; }; *(struct mv8 *)(t12) = *(struct mv8 *)(t13); }
                        t12 = 0x18C;
                        t13 = 0x8C2AFDA8;
                        t12 = (t12 + ((t7 * 0x2A0) + t8));
                        t12 = (t12 + t11);
                        { struct mv8 { int w[8]; }; *(struct mv8 *)(t12) = *(struct mv8 *)(t13); }
                        t14 = 0x8C0103AC;
                    }
                } else {
                    t11 = t9;
                    t12 = 0x8C;
                    t11 = (t11 << 2);
                    t11 = (t11 << 2);
                    t13 = 0x8C2AFDA8;
                    t12 = (t12 + ((t7 * 0x2A0) + t8));
                    t11 = (t11 << 1);
                    t12 = (t12 + t11);
                    { struct mv8 { int w[8]; }; *(struct mv8 *)(t12) = *(struct mv8 *)(t13); }
                    t12 = 0x10C;
                    t13 = 0x8C2AFDA8;
                    t12 = (t12 + ((t7 * 0x2A0) + t8));
                    t12 = (t12 + t11);
                    { struct mv8 { int w[8]; }; *(struct mv8 *)(t12) = *(struct mv8 *)(t13); }
                    t12 = 0x18C;
                    t13 = 0x8C2AFDA8;
                    t12 = (t12 + ((t7 * 0x2A0) + t8));
                    t12 = (t12 + t11);
                    { struct mv8 { int w[8]; }; *(struct mv8 *)(t12) = *(struct mv8 *)(t13); }
                    t14 = 0x8C0103AC;
                }
                t0 = t14;
                t9 = (t9 + 0x1);
            }
            t4 = 0x0;
            t5 = 0x8C2AFDA8;
            t6 = ((t7 * 0x2A0) + t8);
        }
        t1 = t4;
        t2 = t5;
        t3 = t6;
    }
    if (t1 != 0) {
        sdSysErrTrap(0x8C2A2DE0, t1, t2, t3);
    }
    return t1;
}
