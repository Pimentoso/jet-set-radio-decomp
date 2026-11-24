/* Straight-line functions with calls and guards (batch gen_gh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c0c3734(int, int);
int FUN_8c0f5b00(int, int);
int FUN_8c0f5b34(int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int mwRnaErrCallFunc(int, int, int, int, int);
int njTranslateEx(int);
int FUN_8c0c11dc(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0f5a60(int a4, int a5, int a6);
int mwRnaSetOutPan(int a4, int a5, int a6, int a7);

int FUN_8c0c11dc(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            t2 = *(int *)((a6 + 0x0));
            *(unsigned int *)((a6 + 0x0)) = (t2 + 0xC);
            t3 = *(int *)((a6 + 0x0));
            *(unsigned int *)((a6 + 0x0)) = (t3 + 0xC);
            t4 = *(int *)((a6 + 0x0));
            *(unsigned int *)((a6 + 0x0)) = (t4 + 0xC);
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x1) != 0) {
                njTranslateEx(t2);
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x1) == 0) {
                    njTranslateEx((t0 + 0x8));
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x2) != 0) {
                FUN_8c27bdb0(t3, 0x0);
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x2) == 0) {
                    FUN_8c27bdb0((t0 + 0x14), 0x0);
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x4) != 0) {
                FUN_8c27c48c(t4);
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x4) == 0) {
                    FUN_8c27c48c((t0 + 0x20));
                }
            }
            t2 = *(int *)((t0 + 0x4));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int, int))((*(int *)(((a7 << 2) + 0x8C1CE5F8)))))(t2, a5, a6, a7);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            t2 = *(int *)((t0 + 0x2C));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int, int))(FUN_8c0c11dc))(t2, a5, a6, a7);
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

int FUN_8c0f5a60(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((int)a5 >= 0) {
        t0 = FUN_8c0c3734(a6, a5);
        if (t0 == 0) {
            FUN_8c0f5b00(a4, a5);
        }
        t0 = (*(int *)((((*(int *)0x8C2E4AF8) + 0x4) + ((a5 << 2) << 1))));
        for (;;) {
            t1 = *(int *)((t0 + 0x0));
            if ((int)t1 < 0) {
                break;
            }
            t2 = FUN_8c0c3734(a6, (*(int *)((t0 + 0x0))));
            if (t2 == 0) {
                FUN_8c0f5b00(a4, (*(int *)((t0 + 0x0))));
            }
            t0 = (t0 + 0x4);
        }
        t0 = t1;
    }
    t1 = t0;
    if ((int)a6 >= 0) {
        t0 = (*(int *)((((*(int *)0x8C2E4AF8) + 0x4) + ((a6 << 2) << 1))));
        for (;;) {
            t2 = *(int *)((t0 + 0x0));
            if ((int)t2 < 0) {
                break;
            }
            t3 = FUN_8c0c3734(a5, (*(int *)((t0 + 0x0))));
            if (t3 == 0) {
                FUN_8c0f5b34(a4, (*(int *)((t0 + 0x0))));
            }
            t0 = (t0 + 0x4);
        }
        t1 = t2;
    }
    return t1;
}

int mwRnaSetOutPan(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    if (a4 == 0) {
        t0 = (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    } else {
        t1 = 0xFFFFFFF1;
        if ((int)a6 >= (int)0xFFFFFFF1) {
            t2 = a6;
            if ((int)a6 > (int)0xF) {
                t2 = 0xF;
            }
            t1 = t2;
        }
        t2 = *(int *)((a4 + 0x38));
        t0 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0x3C)))))(t2, a5, t1, a7);
        *(unsigned int *)((((a5 << 2) + (a4 + 0x64)) + 0x0)) = t1;
    }
    return t0;
}
