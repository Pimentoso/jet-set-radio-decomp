/* Straight-line functions with calls and guards (batch gen_bf): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct oC_float { char p[0xC]; float v; };
int FUN_8c0c0350(int, int, int, float);
int FUN_8c27aa44(int);
int FUN_8c27bdb0(int, int);
int FUN_8c0b9750(int a4, int a5, int a6);

int FUN_8c0b9750(int a4, int a5, int a6)
{
    int stk[4];
    register int t8;
    register int t14;

    if (((*(int *)(((*(int *)((a6 + 0x0))) + 0x0))) & 0x8) != 0) {
        FUN_8c0c0350(((int)stk + 0), (a5 + (((*(int *)((a6 + 0x4))) << 2) << 2)), (a5 + (((*(int *)((a6 + 0x8))) << 2) << 2)), ((((struct oC_float *)(a6))->v)));
        t14 = (FUN_8c27aa44(((int)stk + 0)));
    } else {
        t8 = *(int *)((a4 + 0x0));
        t14 = (t8 & 0x2);
        if ((t8 & 0x2) == 0) {
            t14 = (FUN_8c27bdb0((a4 + 0x14), 0x0));
        }
    }
    return t14;
}
