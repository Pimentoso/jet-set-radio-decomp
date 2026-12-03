/* Straight-line functions with calls and guards (batch gen_my): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
extern void _builtin_prefetch(void *);
int FUN_8c24d29c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7);

int FUN_8c24d29c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7)
{
    register int t3;
    register int t8;
    register int t6;
    register int t1;
    register float u3;
    register int t0;
    register int t7;
    register float u1;
    register float u2;
    register int t9;
    register int t4;
    register int t2;
    register int t5;
    register int t10;
    register float u0;
    register float u4;
    register float u5;
    register float u6;
    register float u7;

    _builtin_prefetch((void *)(a4 + 0x6));
    u0 = 1.0f;
    if ((((((struct o0_int *)0x8C32FDE0)->v)) & 0x80000000) != 0) {
        u0 = -1.0f;
    }
    t0 = 0x80000000;
    t1 = a4;
    t2 = (a6 & 0x3FFF);
    t3 = a7;
    t4 = 0x0;
    t5 = 0x0;
    u1 = f6;
    u2 = f7;
    for (;;) {
        t6 = *(short *)((t1 + 0x0));
        t1 = (t1 + 0x2);
        t7 = *(short *)((t1 + 0x0));
        t1 = (t1 + 0x2);
        _builtin_prefetch((void *)((((t7 << 2) << 2) << 1) + a5));
        t8 = t6;
        u3 = u0;
        if ((int)t6 < 0) {
            t8 = (-t6);
            u3 = (-u0);
        }
        t6 = *(short *)((t1 + 0x0));
        t1 = (t1 + 0x2);
        t5 = (t5 + t8);
        _builtin_prefetch((void *)((((t6 << 2) << 2) << 1) + a5));
        t9 = ((((t6 << 2) << 2) << 1) + a5);
        t6 = 0x0;
        t10 = (t8 - 2);
        t8 = ((((t7 << 2) << 2) << 1) + a5);
        u4 = u3;
        for (;;) {
            t7 = *(short *)((t1 + 0x0));
            t1 = (t1 + 0x2);
            _builtin_prefetch((void *)((((t7 << 2) << 2) << 1) + a5));
            u3 = (((struct o4_float *)(t9))->v);
            u5 = (((struct o8_float *)(t9))->v);
            u6 = ((u3 - ((((struct o4_float *)(t8))->v))) * (((((struct o8_float *)(((((t7 << 2) << 2) << 1) + a5)))->v)) - u5));
            u7 = ((u5 - ((((struct o8_float *)(t8))->v))) * (((((struct o4_float *)(((((t7 << 2) << 2) << 1) + a5)))->v)) - u3));
            if (0.0f > ((u6 - u7) * u4)) {
                if (t6 == 0) {
                    t8 = (t8 + 0x4);
                    t0 = 0xE0000000;
                    u2 = (*(float *)((t8 + 0x0)));
                    t8 = (t8 + 0x4);
                    t3 = (t3 + 0x1C);
                    u1 = (*(float *)((t8 + 0x0)));
                    t8 = (t8 + 0x4);
                    u3 = *(float *)((t8 + 0x0));
                    t8 = (t8 + 0x4);
                    *(float *)(((t3 - 0x4) + 0x0)) = (*(float *)((t8 + 0x0)));
                    t3 = (t3 - 0x4);
                    t3 = (t3 - 8);
                    *(float *)(((t3 - 0x4) + 0x0)) = u3;
                    t3 = (t3 - 0x4);
                    *(float *)(((t3 - 0x4) + 0x0)) = u1;
                    t3 = (t3 - 0x4);
                    *(float *)(((t3 - 0x4) + 0x0)) = u2;
                    t3 = (t3 - 0x4);
                    *(unsigned int *)(((t3 - 0x4) + 0x0)) = t0;
                    t3 = (t3 - 0x4);
                    _builtin_prefetch((void *)t3);
                    t6 = (t6 + 0x1);
                    t3 = (t3 + 0x20);
                }
                t8 = t9;
                t8 = (t8 + 0x4);
                u2 = (*(float *)((t8 + 0x0)));
                t8 = (t8 + 0x4);
                t3 = (t3 + 0x1C);
                t0 = 0xE0000000;
                u3 = *(float *)((t8 + 0x0));
                t8 = (t8 + 0x4);
                u1 = (*(float *)((t8 + 0x0)));
                t8 = (t8 + 0x4);
                *(float *)(((t3 - 0x4) + 0x0)) = (*(float *)((t8 + 0x0)));
                t3 = (t3 - 0x4);
                t3 = (t3 - 8);
                *(float *)(((t3 - 0x4) + 0x0)) = u1;
                t3 = (t3 - 0x4);
                *(float *)(((t3 - 0x4) + 0x0)) = u3;
                t3 = (t3 - 0x4);
                *(float *)(((t3 - 0x4) + 0x0)) = u2;
                t3 = (t3 - 0x4);
                *(unsigned int *)(((t3 - 0x4) + 0x0)) = t0;
                t3 = (t3 - 0x4);
                _builtin_prefetch((void *)t3);
                t3 = (t3 + 0x20);
                t6 = (t6 + 0x1);
            } else {
                if (t6 != 0) {
                    t8 = t9;
                    t8 = (t8 + 0x4);
                    u3 = *(float *)((t8 + 0x0));
                    t8 = (t8 + 0x4);
                    t3 = (t3 + 0x1C);
                    t0 = 0xF0000000;
                    u1 = (*(float *)((t8 + 0x0)));
                    t8 = (t8 + 0x4);
                    u2 = (*(float *)((t8 + 0x0)));
                    t8 = (t8 + 0x4);
                    *(float *)(((t3 - 0x4) + 0x0)) = (*(float *)((t8 + 0x0)));
                    t3 = (t3 - 0x4);
                    t3 = (t3 - 8);
                    *(float *)(((t3 - 0x4) + 0x0)) = u2;
                    t3 = (t3 - 0x4);
                    *(float *)(((t3 - 0x4) + 0x0)) = u1;
                    t3 = (t3 - 0x4);
                    *(float *)(((t3 - 0x4) + 0x0)) = u3;
                    t3 = (t3 - 0x4);
                    *(unsigned int *)(((t3 - 0x4) + 0x0)) = t0;
                    t3 = (t3 - 0x4);
                    _builtin_prefetch((void *)t3);
                    t6 = (t6 + 0x1);
                    t4 = (t4 + t6);
                    t6 = 0x0;
                    t3 = (t3 + 0x20);
                }
            }
            t1 = (t1 + ((0x3 & ((unsigned int)a6 >> 14)) << 1));
            t0 = t1;
            t0 = (t0 + 0x6);
            _builtin_prefetch((void *)t0);
            t10 = (t10 - 0x1);
            t8 = t9;
            u4 = (-u4);
            t9 = ((((t7 << 2) << 2) << 1) + a5);
            if (t10 == 0) {
                break;
            }
        }
        if (t6 != 0) {
            u2 = ((((struct o4_float *)(((((t7 << 2) << 2) << 1) + a5)))->v));
            t3 = (t3 + 0x1C);
            t0 = 0xF0000000;
            u3 = (((struct o4_float *)((((((t7 << 2) << 2) << 1) + a5) + 0x4)))->v);
            u1 = ((((struct o4_float *)(((((((t7 << 2) << 2) << 1) + a5) + 0x4) + 0x4)))->v));
            *(float *)(((t3 - 0x4) + 0x0)) = ((((struct o4_float *)((((((((t7 << 2) << 2) << 1) + a5) + 0x4) + 0x4) + 0x4)))->v));
            t3 = (t3 - 0x4);
            t3 = (t3 - 8);
            *(float *)(((t3 - 0x4) + 0x0)) = u1;
            t3 = (t3 - 0x4);
            *(float *)(((t3 - 0x4) + 0x0)) = u3;
            t3 = (t3 - 0x4);
            *(float *)(((t3 - 0x4) + 0x0)) = u2;
            t3 = (t3 - 0x4);
            *(unsigned int *)(((t3 - 0x4) + 0x0)) = t0;
            t3 = (t3 - 0x4);
            _builtin_prefetch((void *)t3);
            t4 = (t4 + (t6 + 0x1));
            t3 = (t3 + 0x20);
        }
        t2 = (t2 - 0x1);
        if (t2 != 0) continue;
        break;
    }
    (((struct o30_uint *)0x8C32FDE0)->v) = (((((struct o30_int *)0x8C32FDE0)->v)) + t4);
    (((struct o2C_uint *)0x8C32FDE0)->v) = (((((struct o2C_int *)0x8C32FDE0)->v)) + t5);
    return t3;
}
