/* Straight-line functions with calls and guards (batch gen_mo): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o4_float { char p[0x4]; float v; };
struct o44_int { char p[0x44]; int v; };
extern float _builtin_fipr(float *, float *);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_prefetch(void *);
int mwlSbCalcNumTrans(int, int, int);
int mwlSbReplaceDat(int, int, int, int);
int sdMemBlkGetTransferMode(int);
int sdMemBlkSetTransferMode(int);
int FUN_8c258aa0(int a4);
int FUN_8c258e2c(int a4);
int FUN_8c220a84(int a4, int a5, int a6);
int FUN_8c2583e4(int a4);


int FUN_8c220a84(int a4, int a5, int a6)
{
    int stk[3];
    register int t3;
    register int t8;
    register int t9;
    register int t10;
    register int t7;
    register int t5;

    *(unsigned int *)(((int)stk + 8)) = a6;
    sdMemBlkGetTransferMode((((int)stk + 0) + 0x4));
    sdMemBlkSetTransferMode(0x0);
    t3 = (int)((int)0x100 / (int)(*(int *)((a4 + 0x10))));
    t5 = (int)((int)a5 / (int)((t3 << 2) << 1));
    t7 = (int)((int)(((t3 << 2) << 1) - ((int)((int)a5 % (int)((t3 << 2) << 1)))) % (int)((t3 << 2) << 1));
    t8 = t7;
    t9 = 0x0;
    for (;;) {
        if ((int)t9 >= (int)(*(int *)((a4 + 0xC)))) {
            break;
        }
        t10 = t5;
        t8 = 0x44;
        *(unsigned int *)((a4 + t8)) = t7;
        if ((int)t7 > 0) {
            t10 = (t10 + 0x1);
        }
        t8 = (mwlSbCalcNumTrans(a5, t10, ((int)stk + 0)));
        t8 = (mwlSbReplaceDat(a4, t9, t10, (*(int *)(((int)stk + 0)))));
        t9 = (t9 + 0x1);
    }
    sdMemBlkSetTransferMode((*(int *)(((int)stk + 4))));
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x0)) = (a5 + ((((struct o44_int *)(a4))->v)));
    return ((((struct o44_int *)(a4))->v));
}

