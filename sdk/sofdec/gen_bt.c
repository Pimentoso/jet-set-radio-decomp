/* Straight-line functions with calls and guards (batch gen_bt): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int sdSysErrTrap(int, int, int, int);
int syTmrGetCount(void);
int sdHostCmdSet(int a4, int a5, int a6, int a7);

int sdHostCmdSet(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t10;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = *(int *)0x8C2AFD50;
    t2 = 0xD000001;
    t3 = 0x0;
    t4 = a7;
    if (t1 == 0) {
    } else {
        t5 = *(int *)(((t1 + 0x8) + 0x10));
        t6 = *(int *)(((t1 + 0x8) + 0xC));
        t2 = 0xA000001;
        if (t5 == 0x100) {
            t3 = 0x0;
            t4 = t5;
        } else {
            t5 = *(int *)(((t1 + 0x8) + 0x14));
            *(unsigned int *)(((t1 + 0x8) + 0x14)) = (t5 + 0x1);
            t10 = *(int *)(((t1 + 0x8) + 0x8));
            if ((*(int *)(((t1 + 0x8) + 0x14))) == t6) {
                *(unsigned int *)(((t1 + 0x8) + 0x14)) = 0x0;
            }
            *(unsigned int *)((((((((t5 + 0x1) - 1) << 2) << 2) << 1) + t10) + 0x0)) = 0x1;
            { struct mv5 { int w[5]; }; *(struct mv5 *)((((((((t5 + 0x1) - 1) << 2) << 2) << 1) + t10) + 0x8)) = *(struct mv5 *)(a4); }
            *(unsigned int *)((((((((t5 + 0x1) - 1) << 2) << 2) << 1) + t10) + 0x4)) = (syTmrGetCount());
            *(unsigned int *)(((t1 + 0x8) + 0x10)) = ((*(int *)(((t1 + 0x8) + 0x10))) + 0x1);
            t2 = 0x0;
        }
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    if (t2 != 0) {
        sdSysErrTrap(0x8C29F95C, t2, t3, t4);
    }
    return t2;
}
