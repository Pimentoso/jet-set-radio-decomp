/* Straight-line functions with calls and guards (batch gen_mz): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int polygon_strip_plain(int, int);
int FUN_8c274cf0(int a4, int a5);

int FUN_8c274cf0(int a4, int a5)
{
    int stk[100];
    register int t1;
    register int t2;
    register int t3;
    register int t14;
    register int t15;

    if ((int)0x0 < (int)((a5 + 0x1) >> 1)) {
        t1 = 0x0;
        t2 = 0x0;
        t3 = (a5 - 1);
        for (;;) {
            { struct mv2 { int w[2]; }; *(struct mv2 *)((((t1 << 2) << 1) + (0x80 + ((int)stk + 0)))) = *(struct mv2 *)((((t2 << 2) << 1) + (*(int *)((a4 + 0x0))))); }
            *(unsigned int *)((((t1 << 2) + ((int)stk + 0)) + 0x0)) = (*(int *)((((t2 << 2) + (*(int *)((a4 + 0x4)))) + 0x0)));
            t1 = (t1 + 0x1);
            t2 = (t2 + 0x1);
            { struct mv2 { int w[2]; }; *(struct mv2 *)((((t1 << 2) << 1) + (0x80 + ((int)stk + 0)))) = *(struct mv2 *)((((t3 << 2) << 1) + (*(int *)((a4 + 0x0))))); }
            t14 = *(int *)((((t3 << 2) + (*(int *)((a4 + 0x4)))) + 0x0));
            t15 = (t1 << 2);
            t1 = (t1 + 0x1);
            t3 = (t3 - 1);
            *(unsigned int *)(((t15 + ((int)stk + 0)) + 0x0)) = t14;
            if ((int)t2 >= (int)((a5 + 0x1) >> 1)) {
                break;
            }
        }
    }
    *(unsigned int *)(((int)stk + 384)) = (0x80 + ((int)stk + 0));
    *(unsigned int *)(((int)stk + 388)) = ((int)stk + 0);
    return (polygon_strip_plain((0x180 + ((int)stk + 0)), (a5 - 2)));
}
