/* A function proven on cases written by hand (tools/6-agentic/handcase.py). */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
int FUN_8c27b774(int);
extern void _builtin_prefetch(void *);
int FUN_8c242050(int a4, int a5, int a6, int a7, float f4, float f5, float f6);

int FUN_8c242050(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[11];
    register int t7;
    register int t5;
    register int t4;
    register int t6;
    register int t20;
    register int t22;
    register float u10;
    register int t24;
    register int t25;
    register int t19;
    register int t8;
    register int t0;
    register int t9;
    register int t11;
    register int t14;
    register int t21;
    register float u23;
    register int t1;
    register int t2;
    register int t12;
    register int t13;
    register float u15;
    register int t17;
    register int t18;
    register float u26;
    register float u29;
    register float u32;
    register float u33;
    register float u36;
    register float u37;
    register float u46;
    register float u47;
    register float u52;
    register float u53;
    register float u67;
    register float u68;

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
    u10 = f6;
    for (;;) {
        t11 = *(short *)((t6 + 0x0));
        t6 = (t6 + 0x2);
        t12 = *(int *)(((int)stk + 0));
        t13 = *(short *)((t6 + 0x0));
        t6 = (t6 + 0x2);
        _builtin_prefetch((void *)((((t13 << 2) << 2) << 2) + t12));
        t14 = t11;
        u15 = 1.0f;
        if ((int)t11 < 0) {
            t14 = (-t11);
            u15 = -1.0f;
        }
        t17 = *(short *)((t6 + 0x0));
        t6 = (t6 + 0x2);
        t9 = (t9 + t14);
        t18 = *(int *)(((int)stk + 0));
        _builtin_prefetch((void *)((((t17 << 2) << 2) << 2) + t18));
        t19 = ((((t13 << 2) << 2) << 2) + t12);
        t20 = ((((t17 << 2) << 2) << 2) + t18);
        t21 = (t14 - 2);
        t22 = 0x0;
        u23 = u15;
        for (;;) {
            t24 = *(short *)((t6 + 0x0));
            t6 = (t6 + 0x2);
            t25 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)((((t24 << 2) << 2) << 2) + t25));
            u26 = (((struct o4_float *)(t20))->v);
            u29 = (((struct o8_float *)(t20))->v);
            u32 = ((u26 - ((((struct o4_float *)(t19))->v))) * (((((struct o8_float *)(((((t24 << 2) << 2) << 2) + t25)))->v)) - u29));
            u33 = ((u29 - ((((struct o8_float *)(t19))->v))) * (((((struct o4_float *)(((((t24 << 2) << 2) << 2) + t25)))->v)) - u26));
            if (0.0f > ((u32 - u33) * u23)) {
                if (t22 == 0) {
                    t5 = t19;
                    _builtin_prefetch((void *)(t19 + 0x20));
                    t5 = (t5 + 0x4);
                    u10 = (*(float *)((t5 + 0x0)));
                    t5 = (t5 + 0x4);
                    u36 = *(float *)((t5 + 0x0));
                    t5 = (t5 + 0x4);
                    u37 = *(float *)((t5 + 0x0));
                    if ((*(int *)((t19 + 0x20))) != 0) {
                        t5 = (*(int *)((t19 + 0x30)));
                    } else {
                        t5 = t0;
                    }
                    t7 = (t7 + 0x1C);
                    *(unsigned int *)(((t7 - 0x4) + 0x0)) = t5;
                    t7 = (t7 - 0x4);
                    t7 = (t7 - 8);
                    *(float *)(((t7 - 0x4) + 0x0)) = u37;
                    t7 = (t7 - 0x4);
                    *(float *)(((t7 - 0x4) + 0x0)) = u36;
                    t7 = (t7 - 0x4);
                    *(float *)(((t7 - 0x4) + 0x0)) = u10;
                    t7 = (t7 - 0x4);
                    *(unsigned int *)(((t7 - 0x4) + 0x0)) = 0xE0000000;
                    t7 = (t7 - 0x4);
                    _builtin_prefetch((void *)t7);
                    t22 = (t22 + 0x1);
                    t7 = (t7 + 0x20);
                }
                t4 = t20;
                t4 = (t4 + 0x20);
                t5 = t20;
                _builtin_prefetch((void *)t4);
                t5 = (t5 + 0x4);
                u10 = (*(float *)((t5 + 0x0)));
                t5 = (t5 + 0x4);
                u46 = *(float *)((t5 + 0x0));
                t5 = (t5 + 0x4);
                u47 = *(float *)((t5 + 0x0));
                if ((*(int *)((t20 + 0x20))) != 0) {
                    t5 = (*(int *)((t20 + 0x30)));
                } else {
                    t5 = t0;
                }
                t7 = (t7 + 0x1C);
                *(unsigned int *)(((t7 - 0x4) + 0x0)) = t5;
                t7 = (t7 - 0x4);
                t7 = (t7 - 8);
                *(float *)(((t7 - 0x4) + 0x0)) = u47;
                t7 = (t7 - 0x4);
                *(float *)(((t7 - 0x4) + 0x0)) = u46;
                t7 = (t7 - 0x4);
                *(float *)(((t7 - 0x4) + 0x0)) = u10;
                t7 = (t7 - 0x4);
                *(unsigned int *)(((t7 - 0x4) + 0x0)) = 0xE0000000;
                t7 = (t7 - 0x4);
                _builtin_prefetch((void *)t7);
                t7 = (t7 + 0x20);
                t22 = (t22 + 0x1);
            } else {
                if (t22 != 0) {
                    t4 = t20;
                    t4 = (t4 + 0x20);
                    t5 = t20;
                    _builtin_prefetch((void *)t4);
                    t5 = (t5 + 0x4);
                    u10 = (*(float *)((t5 + 0x0)));
                    t5 = (t5 + 0x4);
                    u52 = *(float *)((t5 + 0x0));
                    t5 = (t5 + 0x4);
                    u53 = *(float *)((t5 + 0x0));
                    if ((*(int *)((t20 + 0x20))) != 0) {
                        t5 = (*(int *)((t20 + 0x30)));
                    } else {
                        t5 = t0;
                    }
                    t7 = (t7 + 0x1C);
                    *(unsigned int *)(((t7 - 0x4) + 0x0)) = t5;
                    t7 = (t7 - 0x4);
                    t7 = (t7 - 8);
                    *(float *)(((t7 - 0x4) + 0x0)) = u53;
                    t7 = (t7 - 0x4);
                    *(float *)(((t7 - 0x4) + 0x0)) = u52;
                    t7 = (t7 - 0x4);
                    *(float *)(((t7 - 0x4) + 0x0)) = u10;
                    t7 = (t7 - 0x4);
                    *(unsigned int *)(((t7 - 0x4) + 0x0)) = 0xF0000000;
                    t7 = (t7 - 0x4);
                    _builtin_prefetch((void *)t7);
                    t22 = (t22 + 0x1);
                    t8 = (t8 + t22);
                    t22 = 0x0;
                    t7 = (t7 + 0x20);
                }
            }
            t4 = (*(int *)(((int)stk + 8)));
            t6 = (t6 + t4);
            _builtin_prefetch((void *)(t6 + 0x6));
            t21 = (t21 - 0x1);
            t19 = t20;
            u23 = (-u23);
            t20 = ((((t24 << 2) << 2) << 2) + t25);
            if (t21 != 0) continue;
            break;
        }
        if (t22 != 0) {
            t4 = ((((t24 << 2) << 2) << 2) + t25);
            t4 = (t4 + 0x20);
            t5 = ((((t24 << 2) << 2) << 2) + t25);
            _builtin_prefetch((void *)t4);
            t5 = (t5 + 0x4);
            u10 = (*(float *)((t5 + 0x0)));
            t5 = (t5 + 0x4);
            u67 = *(float *)((t5 + 0x0));
            t5 = (t5 + 0x4);
            u68 = *(float *)((t5 + 0x0));
            if ((*(int *)((((((t24 << 2) << 2) << 2) + t25) + 0x20))) != 0) {
                t5 = (*(int *)((((((t24 << 2) << 2) << 2) + t25) + 0x30)));
            } else {
                t5 = t0;
            }
            t7 = (t7 + 0x1C);
            *(unsigned int *)(((t7 - 0x4) + 0x0)) = t5;
            t7 = (t7 - 0x4);
            t7 = (t7 - 8);
            *(float *)(((t7 - 0x4) + 0x0)) = u68;
            t7 = (t7 - 0x4);
            *(float *)(((t7 - 0x4) + 0x0)) = u67;
            t7 = (t7 - 0x4);
            *(float *)(((t7 - 0x4) + 0x0)) = u10;
            t7 = (t7 - 0x4);
            *(unsigned int *)(((t7 - 0x4) + 0x0)) = 0xF0000000;
            t7 = (t7 - 0x4);
            _builtin_prefetch((void *)t7);
            t8 = (t8 + (t22 + 0x1));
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
