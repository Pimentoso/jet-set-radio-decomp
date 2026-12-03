/* Straight-line functions with calls and guards (batch gen_mi): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

extern int _builtin_tas(char *);
int mpdrv_dpf(int, ...);
int mpdrv_set_setcond_ns(int, int, int, int);
int mpdrv_set_setcond(int a4, int a5, int a6, int a7);

int mpdrv_set_setcond(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C28AA1C)) == 0) {
        mpdrv_dpf(0x8C2A729C);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_setcond_ns(a4, a5, a6, a7);
    *(unsigned char *)(((*(int *)0x8C28AA1C) + 0x0)) = 0x0;
    return t2;
}
