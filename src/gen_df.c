/* Straight-line functions with calls and guards (batch gen_df): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct oC_float { char p[0xC]; float v; };
int FUN_8c0c02d8(int, int, int, float);
int FUN_8c27bdb0(int, int);
int FUN_8c0b969c(int a4, int a5, int a6);

int FUN_8c0b969c(int a4, int a5, int a6)
{
    int stk[3];
    register int t3;
    register int t4;
    register int t10;
    register int t16;

    if (((*(int *)(((*(int *)((a6 + 0x0))) + 0x0))) & 0x2) != 0) {
        t3 = *(int *)((a6 + 0x4));
        t4 = *(int *)((a6 + 0x8));
        FUN_8c0c02d8(((int)stk + 0), (a5 + (((t3 << 1) + t3) << 2)), ((((t4 << 1) + t4) << 2) + a5), ((((struct oC_float *)(a6))->v)));
        t16 = (FUN_8c27bdb0(((int)stk + 0), 0x0));
    } else {
        t10 = *(int *)((a4 + 0x0));
        t16 = (t10 & 0x2);
        if ((t10 & 0x2) == 0) {
            t16 = (FUN_8c27bdb0((a4 + 0x14), 0x0));
        }
    }
    return t16;
}
