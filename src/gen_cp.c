/* Straight-line functions with calls and guards (batch gen_cp): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int njRotateXYZ(int, int, int, int);
int njTranslateEx(int);
int motion_draw_nodes(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

/* manual: the four words are read in the original's order (volatile): the compiler had swapped two. */
int motion_draw_nodes(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            t2 = *(int *)((a5 + 0x0));
            t3 = *(volatile int *)((t2 + 0x0));
            t4 = *(volatile int *)((t2 + 0x4));
            t5 = *(volatile int *)((t2 + 0x8));
            t6 = *(volatile int *)((t2 + 0xC));
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            if ((t3 & 0x1) != 0) {
                njTranslateEx((t4 + (((a6 << 1) + a6) << 2)));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x1) == 0) {
                    njTranslateEx((t0 + 0x8));
                }
            }
            if ((t3 & 0x10) != 0) {
                njRotateXYZ(0x0, (short)(*(short *)(((t5 + (((a6 << 1) + a6) << 1)) + 0x0))), (short)(*(short *)(((t5 + (((a6 << 1) + a6) << 1)) + 0x2))), (short)(*(short *)(((t5 + (((a6 << 1) + a6) << 1)) + 0x4))));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x2) == 0) {
                    FUN_8c27bdb0((t0 + 0x14), 0x0);
                }
            }
            if ((t3 & 0x4) != 0) {
                FUN_8c27c48c((t6 + (((a6 << 1) + a6) << 2)));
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
                t3 = ((int (*)(int, int, int, int))(motion_draw_nodes))(t2, a5, a6, a7);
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
