/* Straight-line functions with calls and guards (batch gen_md): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
extern int _builtin_tas(char *);
int mpdrv_dpf(int, ...);
int mpdrv_set_bwrite_ns(int, ...);
int mpdrv_set_ft4ctrl_ns(int, int);
int mpdrv_set_bwrite(Stk4 s);
int mpdrv_set_ft4ctrl(int a4, int a5);

int mpdrv_set_bwrite(Stk4 s)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C28AA1C)) == 0) {
        mpdrv_dpf(0x8C2A729C);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_bwrite_ns(s.w[0], s.w[1], s.w[2]);
    *(unsigned char *)(((*(int *)0x8C28AA1C) + 0x0)) = 0x0;
    return t2;
}

int mpdrv_set_ft4ctrl(int a4, int a5)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C28AA1C)) == 0) {
        mpdrv_dpf(0x8C2A729C);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_ft4ctrl_ns(a4, a5);
    *(unsigned char *)(((*(int *)0x8C28AA1C) + 0x0)) = 0x0;
    return t2;
}
