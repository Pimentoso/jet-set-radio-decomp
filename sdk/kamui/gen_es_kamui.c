/* Straight-line functions with calls and guards (batch gen_es): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c0b1b78(int, int);
int game_error_exit(void);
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
