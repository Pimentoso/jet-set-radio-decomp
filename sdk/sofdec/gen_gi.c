/* Straight-line functions with calls and guards (batch gen_gi): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
int ADXB_Reset(int);
int FUN_8c29870e(int);
int FUN_8c29875a(int);
int FUN_8c298834(int);
int FUN_8c29883a(int);
int SJ_SplitChunk(int, int, int, int);
int FUN_8c29b69a(int a4, int a5, int a6, int a7);

int FUN_8c29b69a(int a4, int a5, int a6, int a7)
{
    int stk[14];
    register int t0;
    register int t1;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t12;
    register int t15;
    register int t18;
    register int t20;
    register int t29;
    register int t36;
    register int t41;
    register int t53;
    register int t17;
    register int t48;
    register int t49;
    int t50;

    t0 = *(int *)((a4 + 0x8));
    t1 = *(int *)((a4 + 0x4));
    *(unsigned int *)(((int)stk + 0)) = (FUN_8c29875a(t1));
    t3 = FUN_8c298834(t1);
    t4 = FUN_8c29883a(t1);
    t5 = *(int *)(((int)stk + 0));
    t6 = *(int *)((a4 + 0x34));
    t7 = (t5 - t6);
    if ((int)t4 < (int)(t5 - t6)) {
        t7 = t4;
    }
    SJ_SplitChunk((a4 + 0x14), t3, (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x8));
    t12 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x20)))))(t0, 0x0, (((int)stk + 0) + 0x10), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t15 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x1C)))))(t0, 0x1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 4)) = (t7 << 1);
    t18 = 0x0;
    for (;;) {
        t20 = FUN_8c29870e((*(int *)((a4 + 0x4))));
        if ((int)t18 >= (int)t20) {
            break;
        }
        SJ_SplitChunk((((t18 << 2) << 1) + (a4 + 0x1C)), (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x8));
        if (((((struct o50_int *)(a4))->v)) != 0) {
            t29 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o50_int *)(a4))->v))))(((((struct o54_int *)(a4))->v)), t18, (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        }
        t17 = t18;
        t17 = (t17 << 2);
        *(unsigned int *)(((int)stk + 0)) = t17;
        t17 = (t17 + (a4 + 0xC));
        t17 = (*(int *)((t17 + 0x0)));
        t36 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t17 + 0x0))) + 0x20)))))(t17, 0x1, (((int)stk + 0) + 0x10), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t17 = a4;
        t17 = (t17 + 0xC);
        t17 = (t17 + (*(int *)(((int)stk + 0))));
        t17 = (*(int *)((t17 + 0x0)));
        t41 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t17 + 0x0))) + 0x1C)))))(t17, 0x0, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t18 = (t18 + 0x1);
    }
    *(unsigned int *)((a4 + 0x2C)) = ((*(int *)((a4 + 0x2C))) + t7);
    *(unsigned int *)((a4 + 0x30)) = ((*(int *)((a4 + 0x30))) + t3);
    *(unsigned int *)((a4 + 0x34)) = ((*(int *)((a4 + 0x34))) + t7);
    (((struct o40_uint *)(a4))->v) = (((((struct o40_int *)(a4))->v)) + t7);
    (((struct o44_uint *)(a4))->v) = (((((struct o44_int *)(a4))->v)) + t3);
    if (((int)(*(int *)((a4 + 0x3C))) >= 0) && ((t48 = *(int *)((a4 + 0x3C)), t49 = (((struct o40_int *)(a4))->v), (int)t49 >= (int)t48) && (t50 = (((struct o48_int *)(a4))->v), t50 != 0))) {
        t53 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o48_int *)(a4))->v))))(((((struct o4C_int *)(a4))->v)), a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    }
    return (ADXB_Reset(t1));
}
