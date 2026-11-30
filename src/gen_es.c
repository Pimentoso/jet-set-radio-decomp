/* Straight-line functions with calls and guards (batch gen_es): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c0b1b78(int, int);
int FUN_8c0b2098(void);
int FUN_8c22b378(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int halve(int, int, int);
int kdSetHandler(int, int);
int kmutex_ConvertToTwiddled(int, int, int, int);
int kmutex_DitherMap(int, int, int, int, int, int, int, int, int, int, int);
int sdDrvInit(int);
int sdMemBlkCreate(int);
int sdMemBlkDestroy(int);
int sdMemBlkSetPrm(int, int, int, int, int);
int syFree(int);
int vmsfs_c_init(int);
int vmsfs_init(int, int, int);
int FUN_8c0b1c2c(int a4);
int buInit(int a4, int a5, int a6, int a7);
int kmutex_AutoMipmap2(int a4, int a5, int a6, int a7, int a8);

int FUN_8c0b1c2c(int a4)
{
    int stk[3];
    register int t0;
    register int t4;
    register int t11;
    register int t17;
    register int t23;
    register int t29;

    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t0 = FUN_8c0b1b78(a4, (((int)stk + 4) + 0x4));
    if (t0 == 0) {
        FUN_8c0b2098();
    }
    t4 = sdMemBlkCreate(((int)stk + 4));
    *(unsigned int *)0x8C2CBA78 = t4;
    if (t4 != 0) {
        FUN_8c0b2098();
    }
    *(int *)((int)stk + 0) = 0x0;
    t11 = sdMemBlkSetPrm((*(int *)(((int)stk + 4))), t0, (*(int *)(((int)stk + 8))), 0xFFFFFFFF, 0x0);
    *(unsigned int *)0x8C2CBA78 = t11;
    if (t11 != 0) {
        FUN_8c0b2098();
    }
    t17 = sdDrvInit((*(int *)(((int)stk + 4))));
    *(unsigned int *)0x8C2CBA78 = t17;
    if (t17 != 0) {
        FUN_8c0b2098();
    }
    t23 = sdMemBlkDestroy((*(int *)(((int)stk + 4))));
    *(unsigned int *)0x8C2CBA78 = t23;
    t29 = t23;
    if (t23 != 0) {
        t29 = (FUN_8c0b2098());
    }
    if (t0 != 0) {
        t29 = (syFree(t0));
    }
    return t29;
}

int buInit(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;
    register int t5;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    (((struct o14_uint *)0x8C33E3A0)->v) = a5;
    (((struct o10_uint *)0x8C33E3A0)->v) = a6;
    (((struct o0_uint *)0x8C33E3A0)->v) = 0x0;
    (((struct o4_uint *)0x8C33E3A0)->v) = 0x0;
    (((struct o8_uint *)0x8C33E3A0)->v) = 0x0;
    (((struct oC_uint *)0x8C33E3A0)->v) = 0x0;
    vmsfs_c_init(a5);
    t2 = vmsfs_init(a4, a5, a6);
    kdSetHandler((*(int *)0x8C2A7CF8), 0x8C28FD6C);
    if ((t2 == 0) && (a7 != 0)) {
        t5 = ((int (*)(void))(a7))();
    }
    *(unsigned int *)0x8C2AF424 = 0x1;
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    return t2;
}

int kmutex_AutoMipmap2(int a4, int a5, int a6, int a7, int a8)
{
    int stk[7];
    register int t0;
    register int t6;
    register int t7;
    register int t14;

    t0 = FUN_8c22b378(a7, a7);
    if (a6 != 0) {
        kmutex_DitherMap(a5, a7, a7, a8, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    }
    kmutex_ConvertToTwiddled(((*(int *)(((t0 << 2) + 0x8C2A6514))) + a4), a5, a7, a8);
    t6 = (((t0 - 1) << 2) + 0x8C2A6514);
    t7 = a7;
    for (;;) {
        halve(a5, t7, t7);
        t7 = (t7 >> 1);
        if (a6 != 0) {
            kmutex_DitherMap(a5, t7, t7, a8, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        }
        t14 = kmutex_ConvertToTwiddled(((*(int *)((t6 + 0x0))) + a4), a5, t7, a8);
        t6 = (t6 - 4);
        if ((unsigned int)t6 < (unsigned int)0x8C2A6514) {
            break;
        }
    }
    return t14;
}
