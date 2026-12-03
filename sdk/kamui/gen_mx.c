/* Straight-line functions with calls and guards (batch gen_mx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int polygon_strip_textured(int, int);
int FUN_8c274db8(int a4, int a5);

int FUN_8c274db8(int a4, int a5)
{
    int stk[132];
    register int t1;
    register int t2;
    register int t3;
    register int t11;
    register int t12;
    register int t13;
    register int t24;
    register int t25;

    if ((int)0x0 < (int)((a5 + 0x1) >> 1)) {
        t1 = 0x0;
        t2 = 0x0;
        t3 = (a5 - 1);
        for (;;) {
            { struct mv2 { int w[2]; }; *(struct mv2 *)((((t1 << 2) << 1) + (0x100 + ((int)stk + 0)))) = *(struct mv2 *)((((t2 << 2) << 1) + (*(int *)((a4 + 0x0))))); }
            *(unsigned short *)((((t1 << 2) + ((int)stk + 0)) + 0x0)) = (*(short *)((((*(int *)((a4 + 0x8))) + (t2 << 2)) + 0x0)));
            t11 = (t1 << 2);
            t12 = ((t1 << 2) + ((int)stk + 0));
            t1 = (t1 + 0x1);
            *(unsigned short *)((t12 + 0x2)) = (*(short *)((((*(int *)((a4 + 0x8))) + (t2 << 2)) + 0x2)));
            t13 = (t2 << 2);
            t2 = (t2 + 0x1);
            *(unsigned int *)(((t11 + (0x80 + ((int)stk + 0))) + 0x0)) = (*(int *)(((t13 + (*(int *)((a4 + 0x4)))) + 0x0)));
            { struct mv2 { int w[2]; }; *(struct mv2 *)((((t1 << 2) << 1) + (0x100 + ((int)stk + 0)))) = *(struct mv2 *)((((t3 << 2) << 1) + (*(int *)((a4 + 0x0))))); }
            *(unsigned short *)((((t1 << 2) + ((int)stk + 0)) + 0x0)) = (*(short *)((((*(int *)((a4 + 0x8))) + (t3 << 2)) + 0x0)));
            t24 = ((t1 << 2) + (0x80 + ((int)stk + 0)));
            t25 = ((t1 << 2) + ((int)stk + 0));
            t1 = (t1 + 0x1);
            *(unsigned short *)((t25 + 0x2)) = (*(short *)((((*(int *)((a4 + 0x8))) + (t3 << 2)) + 0x2)));
            *(unsigned int *)((t24 + 0x0)) = (*(int *)((((t3 << 2) + (*(int *)((a4 + 0x4)))) + 0x0)));
            t3 = (t3 - 1);
            if ((int)t2 >= (int)((a5 + 0x1) >> 1)) {
                break;
            }
        }
    }
    *(unsigned int *)(((int)stk + 512)) = (0x100 + ((int)stk + 0));
    *(unsigned int *)(((int)stk + 516)) = (0x80 + ((int)stk + 0));
    *(unsigned int *)(((int)stk + 520)) = ((int)stk + 0);
    return (polygon_strip_textured((0x200 + ((int)stk + 0)), (a5 - 2)));
}
