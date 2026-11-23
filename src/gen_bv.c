/* Straight-line functions with calls and guards (batch gen_bv): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c013de0(void);
int FUN_8c04cb88(int, int, int, int, int, int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0bac28(int);
int FUN_8c236c9a(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int FUN_8c04caf0(int a4, int a5, int a6, float f4);
int FUN_8c0c07a8(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c028da0(int a4, int a5, int a6, float f4);
int FUN_8c028d30(int a4, int a5, float f4);

int FUN_8c04caf0(int a4, int a5, int a6, float f4)
{
    int stk[11];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u5;
    register int t7;
    register int t17;
    register int t4;
    register int t11;
    register int t12;
    register int t13;
    register float u14;

    *(unsigned int *)(((int)stk + 12)) = 0x0;
    if ((int)0x13 > (int)0x0) {
        *(unsigned int *)(((int)stk + 8)) = 0x0;
        t0 = 0x0;
        t1 = a4;
        t2 = a5;
        t3 = a6;
        u5 = f4;
        for (;;) {
            if ((int)0x13 > (int)0x0) {
                t4 = (*(int *)(((int)stk + 8)));
                t7 = 0x0;
                for (;;) {
                    t1 = a4;
                    t1 = (t1 + ((t4 << 2) << 2));
                    *(int *)((int)stk + 4) = a6;
                    *(int *)((int)stk + 0) = a5;
                    t3 = t1;
                    t2 = t1;
                    u5 = f4;
                    t3 = (t3 + 0x150);
                    t2 = (t2 + 0x10);
                    FUN_8c04cb88(t1, t2, t3, (t1 + 0x140), a5, a6);
                    t7 = (t7 + 0x1);
                    t4 = (t4 + 0x1);
                    if ((int)0x13 <= (int)t7) {
                        break;
                    }
                }
            } else {
                t11 = t1;
                t12 = t2;
                t13 = t3;
                u14 = u5;
            }
            u5 = u14;
            t0 = (*(int *)(((int)stk + 12)));
            t1 = t11;
            t2 = t12;
            t3 = t13;
            t0 = (t0 + 0x1);
            *(unsigned int *)(((int)stk + 12)) = t0;
            t17 = ((int)0x13 > (int)t0);
            t0 = (*(int *)(((int)stk + 8)));
            t0 = (t0 + 0x14);
            *(unsigned int *)(((int)stk + 8)) = t0;
            if (!t17) {
                break;
            }
        }
    }
    return 0x13;
}

int FUN_8c0c07a8(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            t2 = *(int *)((a5 + 0x0));
            t3 = *(int *)((t2 + 0x0));
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            t4 = ((int (*)(int, int, int, int))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE7DC)))))(t0, t3, a5, (*(int *)((t2 + 0x4))));
            if (((*(int *)((t0 + 0x0))) & 0x2) == 0) {
                FUN_8c27bdb0((t0 + 0x14), 0x0);
            }
            if (((*(int *)((t0 + 0x0))) & 0x4) == 0) {
                FUN_8c27c48c((t0 + 0x20));
            }
            t2 = *(int *)((t0 + 0x4));
            if (t2 != 0) {
                FUN_8c0bac28(t2);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x8);
            t2 = *(int *)((t0 + 0x2C));
            if (t2 != 0) {
                t3 = ((int (*)(int, int))(FUN_8c0c07a8))(t2, a5);
            }
            t1 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c028da0(int a4, int a5, int a6, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    int t4;
    register int t5;
    register int t3;
    register int t12;

    t0 = 0x0;
    t1 = a4;
    t2 = a5;
    t4 = 0x0;
    for (;;) {
        t5 = *(int *)((t1 + 0x0));
        if (t5 == 0) {
            break;
        }
        t0 = (*(int *)((t2 + 0x0)));
        if ((t0 != 0) && (t4 == a6)) {
            t3 = (*(int *)((t0 + 0x0)));
            t0 = (*(short *)((t3 + 0x2)));
            if ((int)(int)f4 >= (int)(unsigned short)t0) {
                t0 = 0x8C013DE0;
                t0 = (FUN_8c013de0());
                t12 = t0;
            } else {
                t12 = (int)f4;
            }
            t0 = 0x8C0B93C4;
            t0 = (FUN_8c0b93c4((*(int *)((t5 + 0x0))), t3, 0x1, (float)t12));
            t0 = 0x0;
        } else {
            t0 = 0x8C236C9A;
            t0 = (FUN_8c236c9a((*(int *)((t5 + 0x0)))));
            t0 = 0x1;
        }
        t2 = (t2 + 0x4);
        t1 = (t1 + 0x4);
        t4 = (t4 + 0x1);
    }
    return t0;
}

int FUN_8c028d30(int a4, int a5, float f4)
{
    register int t0;
    register int t2;
    register int t3;
    register int t4;
    register int t1;
    register int t11;

    t0 = 0x0;
    t2 = a4;
    t3 = a5;
    for (;;) {
        t4 = *(int *)((t2 + 0x0));
        if (t4 == 0) {
            break;
        }
        t0 = (*(int *)((t3 + 0x0)));
        if (t0 != 0) {
            t1 = (*(int *)((t0 + 0x0)));
            t0 = (*(short *)((t1 + 0x2)));
            if ((int)(int)f4 >= (int)(unsigned short)t0) {
                t0 = 0x8C013DE0;
                t0 = (FUN_8c013de0());
                t11 = t0;
            } else {
                t11 = (int)f4;
            }
            t0 = 0x8C0B93C4;
            t0 = (FUN_8c0b93c4((*(int *)((t4 + 0x0))), t1, 0x1, (float)t11));
            t0 = 0x0;
        } else {
            t0 = 0x8C236C9A;
            t0 = (FUN_8c236c9a((*(int *)((t4 + 0x0)))));
            t0 = 0x1;
        }
        t3 = (t3 + 0x4);
        t2 = (t2 + 0x4);
    }
    return t0;
}
