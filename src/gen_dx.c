/* Straight-line functions with calls and guards (batch gen_dx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct oC_float { char p[0xC]; float v; };
int FUN_8c0c02d8(int, int, float);
int FUN_8c1053f0(int, int, int, float);
int FUN_8c105454(int, int, int, float);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int njTranslateEx(int);
int FUN_8c0ba268(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0ba55c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c0ba268(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[14];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t9;
    register int t10;
    register int t25;
    register int t41;
    register int t42;
    register int t54;
    register int t57;
    register int t62;
    register int t63;
    register int t67;
    register int t69;

    if (a4 == 0) {
    } else {
        t0 = a4;
        for (;;) {
            t1 = *(int *)((a5 + 0x0));
            t2 = *(int *)((t1 + 0x4));
            t3 = *(int *)((t1 + 0x8));
            t4 = *(int *)((t1 + 0xC));
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x1) != 0) {
                t9 = *(int *)((a5 + 0x4));
                t10 = *(int *)((a5 + 0x8));
                FUN_8c1053f0((((int)stk + 0) + 0x18), ((((t9 << 1) + t9) << 2) + t2), ((((t10 << 1) + t10) << 2) + t2), ((((struct oC_float *)(a5))->v)));
                njTranslateEx((((int)stk + 0) + 0x18));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x1) == 0) {
                    njTranslateEx((t0 + 0x8));
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x2) != 0) {
                t25 = *(int *)((a5 + 0x4));
                *(volatile int *)((a5 + 0x8));
                FUN_8c0c02d8((((int)stk + 0) + 0xC), ((((t25 << 1) + t25) << 2) + t3), ((((struct oC_float *)(a5))->v)));
                FUN_8c27bdb0((((int)stk + 0) + 0xC), 0x0);
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x2) == 0) {
                    FUN_8c27bdb0((t0 + 0x14), 0x0);
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x4) != 0) {
                t41 = *(int *)((a5 + 0x4));
                t42 = *(int *)((a5 + 0x8));
                FUN_8c1053f0(((int)stk + 0), ((((t41 << 1) + t41) << 2) + t4), ((((t42 << 1) + t42) << 2) + t4), ((((struct oC_float *)(a5))->v)));
                FUN_8c27c48c(((int)stk + 0));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x4) == 0) {
                    FUN_8c27c48c((t0 + 0x20));
                }
            }
            t54 = *(int *)((t0 + 0x4));
            if (t54 != 0) {
                t57 = ((int (*)(int, int, int, int, float))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE6C8)))))(t54, a5, a6, a7, f4);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            t62 = *(int *)((t0 + 0x2C));
            if (t62 != 0) {
                t63 = ((int (*)(int, int, float))(FUN_8c0ba268))(t62, a5, f4);
            }
            t67 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 != 0) continue;
            break;
        }
        t69 = t67;
    }
    return t69;
}

int FUN_8c0ba55c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[14];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t9;
    register int t10;
    register int t25;
    register int t26;
    register int t43;
    register int t44;
    register int t56;
    register int t59;
    register int t64;
    register int t65;
    register int t69;
    register int t71;

    if (a4 == 0) {
    } else {
        t0 = a4;
        for (;;) {
            t1 = *(int *)((a5 + 0x0));
            t2 = *(int *)((t1 + 0x4));
            t3 = *(int *)((t1 + 0x8));
            t4 = *(int *)((t1 + 0xC));
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x1) != 0) {
                t9 = *(int *)((a5 + 0x4));
                t10 = *(int *)((a5 + 0x8));
                FUN_8c1053f0((((int)stk + 0) + 0x18), ((((t9 << 1) + t9) << 2) + t2), ((((t10 << 1) + t10) << 2) + t2), ((((struct oC_float *)(a5))->v)));
                njTranslateEx((((int)stk + 0) + 0x18));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x1) == 0) {
                    njTranslateEx((t0 + 0x8));
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x10) != 0) {
                t25 = *(int *)((a5 + 0x4));
                t26 = *(int *)((a5 + 0x8));
                FUN_8c105454((((int)stk + 0) + 0xC), ((((t25 << 1) + t25) << 1) + t3), ((((t26 << 1) + t26) << 1) + t3), ((((struct oC_float *)(a5))->v)));
                FUN_8c27bdb0((((int)stk + 0) + 0xC), 0x0);
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x2) == 0) {
                    FUN_8c27bdb0((t0 + 0x14), 0x0);
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x4) != 0) {
                t43 = *(int *)((a5 + 0x4));
                t44 = *(int *)((a5 + 0x8));
                FUN_8c1053f0(((int)stk + 0), ((((t43 << 1) + t43) << 2) + t4), ((((t44 << 1) + t44) << 2) + t4), ((((struct oC_float *)(a5))->v)));
                FUN_8c27c48c(((int)stk + 0));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x4) == 0) {
                    FUN_8c27c48c((t0 + 0x20));
                }
            }
            t56 = *(int *)((t0 + 0x4));
            if (t56 != 0) {
                t59 = ((int (*)(int, int, int, int, float))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE6C8)))))(t56, a5, a6, a7, f4);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            t64 = *(int *)((t0 + 0x2C));
            if (t64 != 0) {
                t65 = ((int (*)(int, int, float))(FUN_8c0ba55c))(t64, a5, f4);
            }
            t69 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 != 0) continue;
            break;
        }
        t71 = t69;
    }
    return t71;
}
