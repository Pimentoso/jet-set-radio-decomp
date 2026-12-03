/* Straight-line functions with calls and guards (batch gen_nb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
extern void _builtin_prefetch(void *);
int FUN_8c2537a0(int a4, int a5, int a6, int a7);

int FUN_8c2537a0(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t0;
    register int t5;
    register int t6;
    register float u2;
    register float u3;
    register float u4;
    register float u7;
    register float u8;
    register float u9;
    register float u5;
    register float u6;
    register int t7;
    register float u0;
    register float u1;
    register int t1;
    register int t3;
    register int t4;

    _builtin_prefetch((void *)(a4 + 0x6));
    u0 = 0.5f;
    u1 = 0.5f;
    if ((((((struct o0_int *)0x8C32FDE0)->v)) & 0x20000) != 0) {
        u0 = (((((struct o4_float *)0x8C2AF1A0)->v)) + 0.5f);
        u1 = (((((struct o0_float *)0x8C2AF1A0)->v)) + 0.5f);
    }
    t0 = a4;
    t1 = (a6 & 0x3FFF);
    t2 = a7;
    t3 = 0x0;
    t4 = 0x0;
    for (;;) {
        t5 = *(short *)((t0 + 0x0));
        t0 = (t0 + 0x2);
        t6 = *(short *)((t0 + 0x0));
        t0 = (t0 + 0x2);
        _builtin_prefetch((void *)((((t6 << 2) << 2) << 1) + a5));
        t0 = (t0 + 0x4);
        t7 = t5;
        if ((int)t5 < 0) {
            t7 = (-t5);
        }
        _builtin_prefetch((void *)(t0 + 0x6));
        u2 = (((struct o4_float *)(((((t6 << 2) << 2) << 1) + a5)))->v);
        t3 = (t3 + t7);
        t4 = (t4 + t7);
        u3 = (((struct o4_float *)((((((t6 << 2) << 2) << 1) + a5) + 0x4)))->v);
        u4 = (((struct o4_float *)(((((((t6 << 2) << 2) << 1) + a5) + 0x4) + 0x4)))->v);
        u5 = (((struct o4_float *)((((((((t6 << 2) << 2) << 1) + a5) + 0x4) + 0x4) + 0x4)))->v);
        u6 = (((struct o4_float *)(((((((((t6 << 2) << 2) << 1) + a5) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u7 = u1;
        u7 = u7 + 0.5f * ((((struct o4_float *)((((((((((t6 << 2) << 2) << 1) + a5) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        t5 = *(short *)((t0 + 0x0));
        t0 = (t0 + 0x2);
        u8 = u0;
        u8 = u8 + 0.5f * ((((struct o4_float *)(((((((((((t6 << 2) << 2) << 1) + a5) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        _builtin_prefetch((void *)((((t5 << 2) << 2) << 1) + a5));
        t2 = (t2 + 0x20);
        *(float *)(((t2 - 0x4) + 0x0)) = u6;
        t2 = (t2 - 0x4);
        *(float *)(((t2 - 0x4) + 0x0)) = u5;
        t2 = (t2 - 0x4);
        *(float *)(((t2 - 0x4) + 0x0)) = u8;
        t2 = (t2 - 0x4);
        *(float *)(((t2 - 0x4) + 0x0)) = u7;
        t2 = (t2 - 0x4);
        *(float *)(((t2 - 0x4) + 0x0)) = u4;
        t2 = (t2 - 0x4);
        *(float *)(((t2 - 0x4) + 0x0)) = u3;
        t2 = (t2 - 0x4);
        *(float *)(((t2 - 0x4) + 0x0)) = u2;
        t2 = (t2 - 0x4);
        *(unsigned int *)(((t2 - 0x4) + 0x0)) = 0xE0000000;
        t2 = (t2 - 0x4);
        _builtin_prefetch((void *)t2);
        t0 = (t0 + 0x4);
        t2 = (t2 + 0x20);
        _builtin_prefetch((void *)(t0 + 0x6));
        u2 = u1;
        u2 = u2 + 0.5f * ((((struct o4_float *)((((((((((t5 << 2) << 2) << 1) + a5) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u3 = u0;
        u3 = u3 + 0.5f * ((((struct o4_float *)(((((((((((t5 << 2) << 2) << 1) + a5) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        t6 = (t7 - 2);
        u4 = u2;
        u2 = u3;
        u3 = ((((struct o4_float *)(((((((t5 << 2) << 2) << 1) + a5) + 0x4) + 0x4)))->v));
        u5 = ((((struct o4_float *)((((((((t5 << 2) << 2) << 1) + a5) + 0x4) + 0x4) + 0x4)))->v));
        u6 = ((((struct o4_float *)(((((((((t5 << 2) << 2) << 1) + a5) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u7 = ((((struct o4_float *)(((((t5 << 2) << 2) << 1) + a5)))->v));
        u8 = ((((struct o4_float *)((((((t5 << 2) << 2) << 1) + a5) + 0x4)))->v));
        for (;;) {
            t5 = *(short *)((t0 + 0x0));
            t0 = (t0 + 0x2);
            _builtin_prefetch((void *)((((t5 << 2) << 2) << 1) + a5));
            t2 = (t2 + 0x20);
            *(float *)(((t2 - 0x4) + 0x0)) = u6;
            t2 = (t2 - 0x4);
            *(float *)(((t2 - 0x4) + 0x0)) = u5;
            t2 = (t2 - 0x4);
            *(float *)(((t2 - 0x4) + 0x0)) = u2;
            t2 = (t2 - 0x4);
            *(float *)(((t2 - 0x4) + 0x0)) = u4;
            t2 = (t2 - 0x4);
            *(float *)(((t2 - 0x4) + 0x0)) = u3;
            t2 = (t2 - 0x4);
            *(float *)(((t2 - 0x4) + 0x0)) = u8;
            t2 = (t2 - 0x4);
            *(float *)(((t2 - 0x4) + 0x0)) = u7;
            t2 = (t2 - 0x4);
            *(unsigned int *)(((t2 - 0x4) + 0x0)) = 0xE0000000;
            t2 = (t2 - 0x4);
            _builtin_prefetch((void *)t2);
            t0 = (t0 + 0x4);
            t0 = (t0 + ((0x3 & ((unsigned int)a6 >> 14)) << 1));
            t2 = (t2 + 0x20);
            _builtin_prefetch((void *)(t0 + 0x6));
            u7 = ((((struct o4_float *)(((((t5 << 2) << 2) << 1) + a5)))->v));
            t6 = (t6 - 0x1);
            u4 = u1;
            u8 = ((((struct o4_float *)((((((t5 << 2) << 2) << 1) + a5) + 0x4)))->v));
            u2 = u0;
            u3 = ((((struct o4_float *)(((((((t5 << 2) << 2) << 1) + a5) + 0x4) + 0x4)))->v));
            u5 = ((((struct o4_float *)((((((((t5 << 2) << 2) << 1) + a5) + 0x4) + 0x4) + 0x4)))->v));
            u6 = ((((struct o4_float *)(((((((((t5 << 2) << 2) << 1) + a5) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
            u9 = u4;
            u9 = u9 + 0.5f * ((((struct o4_float *)((((((((((t5 << 2) << 2) << 1) + a5) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
            u4 = u9;
            u9 = u2;
            u9 = u9 + 0.5f * ((((struct o4_float *)(((((((((((t5 << 2) << 2) << 1) + a5) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
            u2 = u9;
            if (t6 == 0) {
                break;
            }
        }
        t2 = (t2 + 0x20);
        *(float *)(((t2 - 0x4) + 0x0)) = u6;
        t2 = (t2 - 0x4);
        *(float *)(((t2 - 0x4) + 0x0)) = u5;
        t2 = (t2 - 0x4);
        *(float *)(((t2 - 0x4) + 0x0)) = u2;
        t2 = (t2 - 0x4);
        *(float *)(((t2 - 0x4) + 0x0)) = u4;
        t2 = (t2 - 0x4);
        *(float *)(((t2 - 0x4) + 0x0)) = u3;
        t2 = (t2 - 0x4);
        *(float *)(((t2 - 0x4) + 0x0)) = u8;
        t2 = (t2 - 0x4);
        *(float *)(((t2 - 0x4) + 0x0)) = u7;
        t2 = (t2 - 0x4);
        *(unsigned int *)(((t2 - 0x4) + 0x0)) = 0xF0000000;
        t2 = (t2 - 0x4);
        _builtin_prefetch((void *)t2);
        t1 = (t1 - 0x1);
        t2 = (t2 + 0x20);
        if (t1 == 0) {
            break;
        }
    }
    (((struct o30_uint *)0x8C32FDE0)->v) = (((((struct o30_int *)0x8C32FDE0)->v)) + t3);
    (((struct o2C_uint *)0x8C32FDE0)->v) = (((((struct o2C_int *)0x8C32FDE0)->v)) + t4);
    return t2;
}
