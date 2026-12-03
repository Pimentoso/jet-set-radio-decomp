/* Straight-line functions with calls and guards (batch gen_jy): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c2849ec(int);
int FUN_8c284a44(int, int, int);
int fmMngExecServer(int a4, int a5, int a6);

int fmMngExecServer(int a4, int a5, int a6)
{
    register int t2;
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3C0;
    t1 = 0x0;
    if (t0 == 0) {
    } else {
        t2 = *(int *)((t0 + 0x1C));
        switch (t2) {
        case 0:
            break;
        case 1:
            t2 = FUN_8c2849ec(t0);
            *(unsigned int *)(((*(int *)0x8C2AF3C0) + 0x1C)) = 0x0;
            if (t2 != 0) {
                *(unsigned int *)(((*(int *)0x8C2AF3C0) + 0x20)) = 0x3;
            } else {
                *(unsigned int *)(((*(int *)0x8C2AF3C0) + 0x20)) = 0x1;
            }
            *(unsigned int *)(((*(int *)0x8C2AF3C0) + 0x2C)) = t2;
            break;
        case 2:
            t2 = FUN_8c284a44(t0, a5, a6);
            if (t2 != 1) {
                *(unsigned int *)(((*(int *)0x8C2AF3C0) + 0x1C)) = 0x0;
                if (t2 != 0) {
                    *(unsigned int *)(((*(int *)0x8C2AF3C0) + 0x20)) = 0x3;
                } else {
                    *(unsigned int *)(((*(int *)0x8C2AF3C0) + 0x20)) = 0x1;
                }
                *(unsigned int *)(((*(int *)0x8C2AF3C0) + 0x2C)) = t2;
            }
            break;
        default:
            *(unsigned int *)((t0 + 0x1C)) = 0x0;
            *(unsigned int *)(((*(int *)0x8C2AF3C0) + 0x20)) = 0x0;
            break;
        }
        return (*(int *)(((*(int *)0x8C2AF3C0) + 0x20)));
    }
    return t1;
}
