/* Straight-line functions with calls and guards (batch gen_go): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c22141c(void);
int FUN_8c221424(void);
int _INITSCT(void);
int mainInit(void);
int FUN_8c2213ec(void);

int FUN_8c2213ec(void)
{
    register int t0;

    t0 = 0x8C00C000;
    for (;;) {
        *(unsigned int *)((t0 + 0x0)) = 0x41474553;
        t0 = (t0 + 0x4);
        if ((unsigned int)t0 >= (unsigned int)0x8C00F400) {
            break;
        }
    }
    _INITSCT();
    FUN_8c22141c();
    mainInit();
    return (FUN_8c221424());
}
