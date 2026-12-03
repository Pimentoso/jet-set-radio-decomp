/* A function proven on cases written by hand (tools/6-agentic/handcase.py). */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
int FUN_8c27b774(int);
extern void _builtin_prefetch(void *);
int FUN_8c242544(int a4, int a5, int a6, int a7, float f4, float f5, float f6);

int FUN_8c242544(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[11];
    register int t7;
    register int t5;
    register int t4;
    register int t6;
    register int t23;
    register float u10;
    register float u11;
    register float u12;
    register int t21;
    register int t24;
    register int t25;
    register int t20;
    register int t0;
    register int t8;
    register int t9;
    register int t13;
    register int t16;
    register int t22;
    register int t1;
    register int t2;
    register int t14;
    register int t15;
    register int t18;
    register int t19;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = FUN_8c27b774(0x8C35CD30);
    _builtin_prefetch((void *)(a4 + 0x6));
    t1 = *(int *)(((int)stk + 4));
    t2 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 4)) = (t2 & 0x3FFF);
    *(unsigned int *)(((int)stk + 8)) = ((0x3 & ((unsigned int)t1 >> 14)) << 1);
    t4 = (t2 & 0x3FFF);
    t5 = ((0x3 & ((unsigned int)t1 >> 14)) << 1);
    t6 = a4;
    t7 = a7;
    t8 = 0x0;
    t9 = 0x0;
    u10 = f4;
    u11 = f5;
    u12 = f6;
    for (;;) {
        t13 = *(short *)((t6 + 0x0));
        t6 = (t6 + 0x2);
        t14 = *(int *)(((int)stk + 0));
        t15 = *(short *)((t6 + 0x0));
        t6 = (t6 + 0x2);
        _builtin_prefetch((void *)((((t15 << 2) << 2) << 2) + t14));
        t16 = t13;
        if ((int)t13 < 0) {
            t16 = (-t13);
        }
        t18 = *(short *)((t6 + 0x0));
        t6 = (t6 + 0x2);
        t9 = (t9 + t16);
        t19 = *(int *)(((int)stk + 0));
        _builtin_prefetch((void *)((((t18 << 2) << 2) << 2) + t19));
        t20 = ((((t15 << 2) << 2) << 2) + t14);
        t21 = ((((t18 << 2) << 2) << 2) + t19);
        t22 = (t16 - 2);
        t23 = 0x0;
        for (;;) {
            t24 = *(short *)((t6 + 0x0));
            t6 = (t6 + 0x2);
            t25 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)((((t24 << 2) << 2) << 2) + t25));
            if (t23 == 0) {
                t4 = t20;
                t4 = (t4 + 0x20);
                t5 = t20;
                _builtin_prefetch((void *)t4);
                t5 = (t5 + 0x4);
                u12 = (*(float *)((t5 + 0x0)));
                t5 = (t5 + 0x4);
                u11 = (*(float *)((t5 + 0x0)));
                t5 = (t5 + 0x4);
                u10 = (*(float *)((t5 + 0x0)));
                if ((*(int *)((t20 + 0x20))) != 0) {
                    t5 = (*(int *)((t20 + 0x30)));
                } else {
                    t5 = t0;
                }
                t7 = (t7 + 0x1C);
                *(unsigned int *)(((t7 - 0x4) + 0x0)) = t5;
                t7 = (t7 - 0x4);
                t7 = (t7 - 8);
                *(float *)(((t7 - 0x4) + 0x0)) = u10;
                t7 = (t7 - 0x4);
                *(float *)(((t7 - 0x4) + 0x0)) = u11;
                t7 = (t7 - 0x4);
                *(float *)(((t7 - 0x4) + 0x0)) = u12;
                t7 = (t7 - 0x4);
                *(unsigned int *)(((t7 - 0x4) + 0x0)) = 0xE0000000;
                t7 = (t7 - 0x4);
                _builtin_prefetch((void *)t7);
                t23 = (t23 + 0x1);
                t7 = (t7 + 0x20);
            }
            t4 = t21;
            t4 = (t4 + 0x20);
            t5 = t21;
            _builtin_prefetch((void *)t4);
            t5 = (t5 + 0x4);
            u12 = (*(float *)((t5 + 0x0)));
            t5 = (t5 + 0x4);
            u11 = (*(float *)((t5 + 0x0)));
            t5 = (t5 + 0x4);
            u10 = (*(float *)((t5 + 0x0)));
            if ((*(int *)((t21 + 0x20))) != 0) {
                t5 = (*(int *)((t21 + 0x30)));
            } else {
                t5 = t0;
            }
            t7 = (t7 + 0x1C);
            *(unsigned int *)(((t7 - 0x4) + 0x0)) = t5;
            t7 = (t7 - 0x4);
            t7 = (t7 - 8);
            *(float *)(((t7 - 0x4) + 0x0)) = u10;
            t7 = (t7 - 0x4);
            *(float *)(((t7 - 0x4) + 0x0)) = u11;
            t7 = (t7 - 0x4);
            *(float *)(((t7 - 0x4) + 0x0)) = u12;
            t7 = (t7 - 0x4);
            *(unsigned int *)(((t7 - 0x4) + 0x0)) = 0xE0000000;
            t7 = (t7 - 0x4);
            _builtin_prefetch((void *)t7);
            t4 = (*(int *)(((int)stk + 8)));
            t7 = (t7 + 0x20);
            t23 = (t23 + 0x1);
            t6 = (t6 + t4);
            _builtin_prefetch((void *)(t6 + 0x6));
            t22 = (t22 - 0x1);
            t20 = t21;
            t21 = ((((t24 << 2) << 2) << 2) + t25);
            if (t22 == 0) {
                break;
            }
        }
        if (t23 != 0) {
            t4 = ((((t24 << 2) << 2) << 2) + t25);
            t4 = (t4 + 0x20);
            t5 = ((((t24 << 2) << 2) << 2) + t25);
            _builtin_prefetch((void *)t4);
            t5 = (t5 + 0x4);
            u11 = (*(float *)((t5 + 0x0)));
            t5 = (t5 + 0x4);
            u12 = (*(float *)((t5 + 0x0)));
            t5 = (t5 + 0x4);
            u10 = (*(float *)((t5 + 0x0)));
            if ((*(int *)((((((t24 << 2) << 2) << 2) + t25) + 0x20))) != 0) {
                t5 = (*(int *)((((((t24 << 2) << 2) << 2) + t25) + 0x30)));
            } else {
                t5 = t0;
            }
            t7 = (t7 + 0x1C);
            *(unsigned int *)(((t7 - 0x4) + 0x0)) = t5;
            t7 = (t7 - 0x4);
            t7 = (t7 - 8);
            *(float *)(((t7 - 0x4) + 0x0)) = u10;
            t7 = (t7 - 0x4);
            *(float *)(((t7 - 0x4) + 0x0)) = u12;
            t7 = (t7 - 0x4);
            *(float *)(((t7 - 0x4) + 0x0)) = u11;
            t7 = (t7 - 0x4);
            *(unsigned int *)(((t7 - 0x4) + 0x0)) = 0xF0000000;
            t7 = (t7 - 0x4);
            _builtin_prefetch((void *)t7);
            t8 = (t8 + (t23 + 0x1));
            t7 = (t7 + 0x20);
        }
        t4 = (*(int *)(((int)stk + 4)));
        t4 = (t4 - 1);
        *(unsigned int *)(((int)stk + 4)) = t4;
        if (t4 != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + t8);
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t9);
    return t7;
}
