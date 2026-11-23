/* Straight-line functions with calls and guards (batch gen_az): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c0bac28(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27c48c(int);
int FUN_8c296062(int);
int FUN_8c0c051c(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0c0848(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c0c051c(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            t2 = *(int *)((a5 + 0x0));
            t3 = *(int *)((t2 + 0x0));
            t4 = *(int *)((t2 + 0x4));
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            t5 = ((int (*)(int, int, int, int))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE7DC)))))(t0, t3, a5, (*(int *)((t2 + 0x8))));
            t3 = ((int (*)(int, int, int, int))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE7E4)))))(t0, t4, a5, (*(int *)((t2 + 0xC))));
            if (((*(int *)((t0 + 0x0))) & 0x4) == 0) {
                FUN_8c27c48c((t0 + 0x20));
            }
            t2 = *(int *)((t0 + 0x4));
            if (t2 != 0) {
                FUN_8c296062(t2);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            t2 = *(int *)((t0 + 0x2C));
            if (t2 != 0) {
                t3 = ((int (*)(int, int))(FUN_8c0c051c))(t2, a5);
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

int FUN_8c0c0848(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            t2 = *(int *)((a5 + 0x0));
            t3 = *(int *)((t2 + 0x0));
            t4 = *(int *)((t2 + 0x4));
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            t5 = ((int (*)(int, int, int, int))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE7DC)))))(t0, t3, a5, (*(int *)((t2 + 0x8))));
            t3 = ((int (*)(int, int, int, int))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE7E4)))))(t0, t4, a5, (*(int *)((t2 + 0xC))));
            if (((*(int *)((t0 + 0x0))) & 0x4) == 0) {
                FUN_8c27c48c((t0 + 0x20));
            }
            t2 = *(int *)((t0 + 0x4));
            if (t2 != 0) {
                FUN_8c0bac28(t2);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            t2 = *(int *)((t0 + 0x2C));
            if (t2 != 0) {
                t3 = ((int (*)(int, int))(FUN_8c0c0848))(t2, a5);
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
