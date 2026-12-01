/* Straight-line functions with calls and guards (batch gen_mo): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o4_float { char p[0x4]; float v; };
struct o44_int { char p[0x44]; int v; };
extern float _builtin_fipr(float *, float *);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_prefetch(void *);
#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}
int mwlSbCalcNumTrans(int, int, int);
int mwlSbReplaceDat(int, int, int, int);
int sdMemBlkGetTransferMode(int);
int sdMemBlkSetTransferMode(int);
int FUN_8c258aa0(int a4);
int FUN_8c258e2c(int a4);
int FUN_8c220a84(int a4, int a5, int a6);
int FUN_8c2583e4(int a4);

int FUN_8c258aa0(int a4)
{
    register int t0;
    register int t3;
    register float u9;
    register float u10;
    register float u8;
    register int t1;
    register float u11;
    register int t2;
    register int t4;
    register int t5;
    register int t6;
    register float u3;
    register float u12;
    register float u0;
    register float u1;
    register float u2;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    float u21[4];
    float u25[4];
    float u31[4];
    float u32[4];

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o4_float *)((a4 + 0x4)))->v);
    u3 = (((struct o4_float *)(((a4 + 0x4) + 0x4)))->v);
    t0 = *(int *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
    t1 = *(int *)((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
    t2 = *(int *)(((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
    _builtin_prefetch((void *)t1);
    t3 = *(int *)((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
    u4 = (((struct o4_float *)(((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u5 = (((struct o4_float *)((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u6 = (((struct o4_float *)(((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u7 = (((struct o4_float *)((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_prefetch((void *)(t1 + 0x1C));
    t4 = t0;
    t0 = t3;
    t3 = t1;
    t5 = (t1 + 0x1C);
    t1 = 0x0;
    t6 = t2;
    for (;;) {
        u8 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u9 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u10 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u21[0] = u8;
        u21[1] = u9;
        u21[2] = u10;
        u21[3] = 1.0f;
        _builtin_ftrv(u21, u21);
        u8 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u9 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u10 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u25[0] = u8;
        u25[1] = u9;
        u25[2] = u10;
        u25[3] = 0.0f;
        _builtin_ftrv(u25, u25);
        t2 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        t5 = (t5 + 0x1C);
        _builtin_prefetch((void *)t5);
        *(float *)((t0 + 0x0)) = u21[2];
        u31[0] = (u0 * u3);
        u31[1] = (u1 * u3);
        u31[2] = (u2 * u3);
        u31[3] = 0.0f;
        u32[0] = u25[0];
        u32[1] = u25[1];
        u32[2] = u25[2];
        u32[3] = u25[3];
        u8 = _builtin_fipr(u31, u32);
        t0 = (t0 + 0x20);
        *(float *)(((t0 - 0x4) + 0x0)) = u25[1];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u25[0];
        t0 = (t0 - 0x4);
        u9 = (u21[1] * u5);
        u10 = (u21[0] * u4);
        t0 = (t0 - 4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = (((((0xFF00 + (((((unsigned int)((unsigned int)((unsigned int)((unsigned int)t2 >> 16) >> 8) >> 2) >> 1) & 0x1F) << 2) << 1)) << 8) + ((((unsigned int)((unsigned int)((unsigned int)((unsigned int)t2 >> 16) >> 2) >> 2) >> 1) & 0x3F) << 2)) << 8) + (((((unsigned int)t2 >> 16) & 0x1F) << 2) << 1));
        t0 = (t0 - 0x4);
        if (!(u21[2] > 1.0f)) {
            t1 = (t1 + 0x1);
        }
        *(float *)(((t0 - 0x4) + 0x0)) = (1.0f / u21[2]);
        t0 = (t0 - 0x4);
        u11 = (u9 * (1.0f / u21[2]));
        u9 = (u10 * (1.0f / u21[2]));
        *(float *)(((t0 - 0x4) + 0x0)) = (u11 + u7);
        t0 = (t0 - 0x4);
        u10 = (u8 * u8);
        u11 = (u8 * u8);
        *(float *)(((t0 - 0x4) + 0x0)) = (u9 + u6);
        t0 = (t0 - 0x4);
        u9 = (u10 * u11);
        u12 = (u10 * u11);
        iaOcbi((void *)t6);
        u10 = (u9 * u12);
        u11 = (u9 * u12);
        t6 = (t6 + 0x20);
        u9 = (u10 * u11);
        t0 = (t0 + 0x10);
        t4 = (t4 - 0x1);
        *(float *)((t0 + 0x0)) = (u9 * u8);
        _builtin_prefetch((void *)t0);
        t0 = (t0 + 0xC);
        if (t4 == 0) {
            break;
        }
    }
    return t1;
}

int FUN_8c258e2c(int a4)
{
    register int t0;
    register int t3;
    register int t2;
    register int t1;
    register float u4;
    register int t4;
    register int t5;
    register int t6;
    register float u5;
    register float u6;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    float u17[4];

    t0 = *(int *)(((a4 + 0x14) + 0x0));
    t1 = *(int *)((((a4 + 0x14) + 0x4) + 0x0));
    t2 = *(int *)(((((a4 + 0x14) + 0x4) + 0x4) + 0x0));
    _builtin_prefetch((void *)t1);
    t3 = *(int *)((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x0));
    u0 = (((struct o4_float *)(((((a4 + 0x14) + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)(((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)((((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_prefetch((void *)(t1 + 0x10));
    t4 = t0;
    t0 = t3;
    t3 = t1;
    t5 = (t1 + 0x10);
    t1 = 0x0;
    t6 = t2;
    for (;;) {
        u4 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u5 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u6 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u17[0] = u4;
        u17[1] = u5;
        u17[2] = u6;
        u17[3] = 1.0f;
        _builtin_ftrv(u17, u17);
        t5 = (t5 + 0x10);
        _builtin_prefetch((void *)t5);
        *(float *)((t0 + 0x0)) = u17[2];
        t0 = (t0 + 0x20);
        t2 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[1];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[0];
        t0 = (t0 - 0x4);
        t0 = (t0 - 4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = (((((((0x0 + ((((((unsigned int)((unsigned int)((unsigned int)((unsigned int)t2 >> 16) >> 8) >> 2) >> 2) & 0xF) << 2) << 2) + (((unsigned int)((unsigned int)((unsigned int)((unsigned int)t2 >> 16) >> 8) >> 2) >> 2) & 0xF))) << 8) + ((((((unsigned int)((unsigned int)t2 >> 16) >> 8) & 0xF) << 2) << 2) + (((unsigned int)((unsigned int)t2 >> 16) >> 8) & 0xF))) << 8) + ((((((unsigned int)((unsigned int)((unsigned int)t2 >> 16) >> 2) >> 2) & 0xF) << 2) << 2) + (((unsigned int)((unsigned int)((unsigned int)t2 >> 16) >> 2) >> 2) & 0xF))) << 8) + ((((((unsigned int)t2 >> 16) & 0xF) << 2) << 2) + (((unsigned int)t2 >> 16) & 0xF)));
        t0 = (t0 - 0x4);
        if (!(u17[2] > 1.0f)) {
            t1 = (t1 + 0x1);
        }
        *(float *)(((t0 - 0x4) + 0x0)) = (1.0f / u17[2]);
        t0 = (t0 - 0x4);
        u4 = (u17[1] * u1);
        u5 = (u17[0] * u0);
        iaOcbi((void *)t6);
        u6 = (u4 * (1.0f / u17[2]));
        *(float *)(((t0 - 0x4) + 0x0)) = (u6 + u3);
        t0 = (t0 - 0x4);
        u4 = (u5 * (1.0f / u17[2]));
        *(float *)(((t0 - 0x4) + 0x0)) = (u4 + u2);
        t0 = (t0 - 0x4);
        t0 = (t0 + 0x10);
        t6 = (t6 + 0x20);
        *(float *)((t0 + 0x0)) = 0.0f;
        t4 = (t4 - 0x1);
        _builtin_prefetch((void *)t0);
        t0 = (t0 + 0xC);
        if (t4 == 0) {
            break;
        }
    }
    return t1;
}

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

int FUN_8c2583e4(int a4)
{
    register int t0;
    register int t3;
    register int t1;
    register float u4;
    register int t4;
    register int t5;
    register int t6;
    register float u5;
    register float u6;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    float u17[4];

    t0 = *(int *)(((a4 + 0x14) + 0x0));
    t1 = *(int *)((((a4 + 0x14) + 0x4) + 0x0));
    t6 = *(int *)(((((a4 + 0x14) + 0x4) + 0x4) + 0x0));
    _builtin_prefetch((void *)t1);
    t3 = *(int *)((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x0));
    u0 = (((struct o4_float *)(((((a4 + 0x14) + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)(((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)((((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_prefetch((void *)(t1 + 0xC));
    t4 = t0;
    t0 = t3;
    t3 = t1;
    t5 = (t1 + 0xC);
    t1 = 0x0;
    for (;;) {
        u4 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u5 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u6 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u17[0] = u4;
        u17[1] = u5;
        u17[2] = u6;
        u17[3] = 1.0f;
        _builtin_ftrv(u17, u17);
        t0 = (t0 + 0x20);
        t5 = (t5 + 0xC);
        _builtin_prefetch((void *)t5);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[1];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[0];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = 0.0f;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = 1.0f;
        t0 = (t0 - 0x4);
        if (!(u17[2] > 1.0f)) {
            t1 = (t1 + 0x1);
        }
        u4 = (u17[1] * u1);
        *(float *)(((t0 - 0x4) + 0x0)) = (1.0f / u17[2]);
        t0 = (t0 - 0x4);
        u5 = (u17[0] * u0);
        iaOcbi((void *)t6);
        u6 = (u4 * (1.0f / u17[2]));
        *(float *)(((t0 - 0x4) + 0x0)) = (u6 + u3);
        t0 = (t0 - 0x4);
        u4 = (u5 * (1.0f / u17[2]));
        *(float *)(((t0 - 0x4) + 0x0)) = (u4 + u2);
        t0 = (t0 - 0x4);
        t6 = (t6 + 0x20);
        t4 = (t4 - 0x1);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[2];
        t0 = (t0 - 0x4);
        _builtin_prefetch((void *)t0);
        t0 = (t0 + 0x20);
        if (t4 == 0) {
            break;
        }
    }
    return t1;
}
