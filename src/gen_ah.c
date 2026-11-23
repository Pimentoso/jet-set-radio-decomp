/* Straight-line functions with calls and guards (batch gen_ah): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct oC_float { char p[0xC]; float v; };
int FUN_8c0c3efc(float, float);
int FUN_8c2379a6(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int njRotateXYZ(int, int, int, int);
int njTranslateEx(int);
int FUN_8c031710(int a4);
int FUN_8c039908(int a4);

int FUN_8c031710(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(int *)(((a4 << 2) + 0x8C107508));
    t1 = 0x8C107508;
    if (t0 != 0) {
        t2 = t0;
        for (;;) {
            t0 = *(int *)((t2 + 0x0));
            if ((int)t0 <= (int)0xFFFFFFFE) {
                break;
            }
            t3 = t2;
            t3 = (t3 + 0x4);
            t4 = FUN_8c0c3efc((*(float *)((t3 + 0x0))), ((((struct oC_float *)(t2))->v)));
            if (t4 == 0) {
                t2 = (t2 + 0x28);
            } else {
                t3 = (*(int *)((t2 + 0x0)));
                if ((int)t3 >= 0) {
                    t3 = (t3 << 2);
                    t4 = (*(int *)((t3 + 0x8C10893C)));
                    FUN_8c27a9f8();
                    njTranslateEx((t2 + 0x4));
                    njRotateXYZ(0x0, (*(int *)((t2 + 0x10))), (*(int *)((t2 + 0x14))), (*(int *)((t2 + 0x18))));
                    FUN_8c2379a6(t4);
                    FUN_8c27a8a0();
                } else {
                    t4 = t3;
                }
                t2 = (t2 + 0x28);
                t3 = t4;
            }
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c039908(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(int *)(((a4 << 2) + 0x8C1096CC));
    t1 = 0x8C1096CC;
    if (t0 != 0) {
        t2 = t0;
        for (;;) {
            t0 = *(int *)((t2 + 0x0));
            if ((int)t0 <= (int)0xFFFFFFFE) {
                break;
            }
            t3 = t2;
            t3 = (t3 + 0x4);
            t4 = FUN_8c0c3efc((*(float *)((t3 + 0x0))), ((((struct oC_float *)(t2))->v)));
            if (t4 == 0) {
                t2 = (t2 + 0x28);
            } else {
                t3 = (*(int *)((t2 + 0x0)));
                if ((int)t3 >= 0) {
                    t3 = (t3 << 2);
                    t4 = (*(int *)((t3 + 0x8C10B6D0)));
                    FUN_8c27a9f8();
                    njTranslateEx((t2 + 0x4));
                    njRotateXYZ(0x0, (*(int *)((t2 + 0x10))), (*(int *)((t2 + 0x14))), (*(int *)((t2 + 0x18))));
                    FUN_8c2379a6(t4);
                    FUN_8c27a8a0();
                } else {
                    t4 = t3;
                }
                t2 = (t2 + 0x28);
                t3 = t4;
            }
        }
        t1 = t0;
    }
    return t1;
}
