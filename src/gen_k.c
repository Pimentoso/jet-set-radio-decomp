/* Straight-line functions with calls and guards (batch gen_k): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o70_float { char p[0x70]; float v; };
struct o78_int { char p[0x78]; int v; };
int FUN_8c09de18(int, float);
int FUN_8c09df84(int, float);
int _jtActionGet(int);
int FUN_8c09d820(void);
int FUN_8c09dbb8(int a4, float f4);

int FUN_8c09d820(void)
{
    register int t1;
    register int t2;
    register int t13;
    register int t6;
    int t10;

    t1 = _jtActionGet((*(int *)0x8C2C7990));
    t13 = 0x0;
    if (t1 != 0) {
        t2 = 0x0;
        for (;;) {
            t6 = FUN_8c09df84((*(int *)((((((struct o78_int *)(t1))->v)) + 0x0))), (((((struct o70_float *)(t1))->v)) + (float)t2));
            t10 = FUN_8c09dbb8((*(int *)((((((struct o78_int *)(t1))->v)) + 0x8))), (((((struct o70_float *)(t1))->v)) + (float)t2));
            if ((t6 != 0) && (t10 != 0)) {
                break;
            }
            t2 = (t2 + 0x1);
        }
        return t2;
    }
    return t13;
}

int FUN_8c09dbb8(int a4, float f4)
{
    register int t0;
    register int t2;
    register int t1;
    register int t3;

    t0 = *(int *)((a4 + 0x0));
    if (t0 != 0) {
        t1 = 0x1;
        if (t0 != 0) {
            t2 = t0;
            t0 = a4;
            for (;;) {
                t3 = FUN_8c09de18(t2, f4);
                if (t3 == 0) {
                    break;
                }
                t0 = (t0 + 0x4);
                t2 = (*(int *)((t0 + 0x0)));
                if (t2 == 0) {
                    return 0x1;
                }
            }
            t1 = 0x0;
        }
        return t1;
    }
    return t0;
}
