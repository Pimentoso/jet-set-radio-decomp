/* Straight-line functions with calls and guards (batch gen_lu): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

extern int _builtin_tas(char *);
int mpdrv_dpf(int, ...);
int mpdrv_set_transagain_ns(int);
int mpdrv_set_transagain(int a4);

int mpdrv_set_transagain(int a4)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C28AA1C)) == 0) {
        mpdrv_dpf(0x8C2A729C);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_transagain_ns(a4);
    *(unsigned char *)(((*(int *)0x8C28AA1C) + 0x0)) = 0x0;
    return t2;
}
