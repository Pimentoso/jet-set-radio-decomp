/* Straight-line functions with calls and guards (batch gen_nc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
extern void _builtin_prefetch(void *);
int FUN_8c24ced8(int a4, int a5, int a6, int a7, float f4);

int FUN_8c24ced8(int a4, int a5, int a6, int a7, float f4)
{
    register int t5;
    register int t7;
    register int t8;
    register float u1;
    register int t6;
    register int t4;
    register float u0;
    register int t10;
    register float u3;
    register float u4;
    register float u5;
    register float u2;
    register int t2;
    register float u6;
    register int t0;
    register int t1;
    register int t3;
    register int t9;
    register int t11;
    register float u7;

    t0 = (((struct o0_int *)0x8C32FDE0)->v);
    _builtin_prefetch((void *)(a4 + 0x6));
    t1 = (a6 & 0x3FFF);
    t2 = 0x0;
    t3 = 0x0;
    t4 = a4;
    t5 = a7;
    for (;;) {
        t6 = *(short *)((t4 + 0x0));
        t4 = (t4 + 0x2);
        t7 = *(short *)((t4 + 0x0));
        t4 = (t4 + 0x2);
        u0 = 1.0f;
        if (((int)(((unsigned int)t0) >> 31)) != 0) {
            u0 = -1.0f;
        }
        _builtin_prefetch((void *)((t7 << 5) + a5));
        t8 = t6;
        u1 = u0;
        if ((int)t6 < 0) {
            t8 = (-t6);
            u1 = (-u0);
        }
        t6 = *(short *)((t4 + 0x0));
        t4 = (t4 + 0x2);
        t3 = (t3 + t8);
        _builtin_prefetch((void *)((t6 << 5) + a5));
        t9 = (t8 - 2);
        t8 = ((t7 << 5) + a5);
        t7 = ((t6 << 5) + a5);
        t6 = 0x0;
        u0 = u1;
        for (;;) {
            *(volatile float *)((t8 + 0x0));
            u1 = *(float *)(((t8 + 0x0) + 4));
            t8 = (t8 + 0x8);
            u2 = *(float *)((t8 + 0x0));
            *(volatile float *)(((t8 + 0x0) + 4));
            t8 = (t8 + 0x8);
            t8 = (t8 - 16);
            t10 = *(short *)((t4 + 0x0));
            t4 = (t4 + 0x2);
            *(volatile float *)((t7 + 0x0));
            u3 = *(float *)(((t7 + 0x0) + 4));
            t7 = (t7 + 0x8);
            u4 = *(float *)((t7 + 0x0));
            *(volatile float *)(((t7 + 0x0) + 4));
            t7 = (t7 + 0x8);
            *(volatile float *)((((t10 << 5) + a5) + 0x0));
            u5 = *(float *)(((((t10 << 5) + a5) + 0x0) + 4));
            u6 = (((struct o8_float *)(((t10 << 5) + a5)))->v);
            *(volatile float *)((((((t10 << 5) + a5) + 0x8) + 0x0) + 4));
            t7 = (t7 - 16);
            u7 = ((u3 - u1) * (u6 - u4));
            u1 = ((u4 - u2) * (u5 - u3));
            t11 = (0.0f > ((u7 - u1) * u0));
            u0 = (-u0);
            if ((t11)) {
                if (t6 == 0) {
                    u1 = *(float *)((t8 + 0x0));
                    u2 = *(float *)(((t8 + 0x0) + 4));
                    t8 = (t8 + 0x8);
                    t6 = (t6 + 0x1);
                    u3 = *(float *)((t8 + 0x0));
                    u4 = *(float *)(((t8 + 0x0) + 4));
                    t8 = (t8 + 0x8);
                    t5 = (t5 + 0x18);
                    u5 = *(float *)((t8 + 0x0));
                    u6 = *(float *)(((t8 + 0x0) + 4));
                    t8 = (t8 + 0x8);
                    t8 = (t8 - 24);
                    t5 = (t5 - 8);
                    *(float *)(((t5 - 0x8) + 0x0)) = u3;
                    *(float *)((((t5 - 0x8) + 0x0) + 4)) = u4;
                    t5 = (t5 - 0x8);
                    *(float *)(((t5 - 0x8) + 0x0)) = u1;
                    *(float *)((((t5 - 0x8) + 0x0) + 4)) = u2;
                    t5 = (t5 - 0x8);
                    u1 = (u5 + f4);
                    if (f4 > (u5 + f4)) {
                        u1 = f4;
                    }
                    *(unsigned int *)((t5 + 0x0)) = 0xE0000000;
                    t5 = (t5 + 0x18);
                    *(float *)((t5 + 0x0)) = u1;
                    *(float *)(((t5 + 0x0) + 4)) = u6;
                    _builtin_prefetch((void *)t5);
                    t5 = (t5 + 0x8);
                }
                u1 = *(float *)((t7 + 0x0));
                u2 = *(float *)(((t7 + 0x0) + 4));
                t7 = (t7 + 0x8);
                t6 = (t6 + 0x1);
                u3 = *(float *)((t7 + 0x0));
                u4 = *(float *)(((t7 + 0x0) + 4));
                t7 = (t7 + 0x8);
                t5 = (t5 + 0x18);
                u5 = *(float *)((t7 + 0x0));
                u6 = *(float *)(((t7 + 0x0) + 4));
                t7 = (t7 + 0x8);
                t7 = (t7 - 24);
                t5 = (t5 - 8);
                *(float *)(((t5 - 0x8) + 0x0)) = u3;
                *(float *)((((t5 - 0x8) + 0x0) + 4)) = u4;
                t5 = (t5 - 0x8);
                *(float *)(((t5 - 0x8) + 0x0)) = u1;
                *(float *)((((t5 - 0x8) + 0x0) + 4)) = u2;
                t5 = (t5 - 0x8);
                u1 = (u5 + f4);
                if (f4 > (u5 + f4)) {
                    u1 = f4;
                }
                *(unsigned int *)((t5 + 0x0)) = 0xE0000000;
                t5 = (t5 + 0x18);
                *(float *)((t5 + 0x0)) = u1;
                *(float *)(((t5 + 0x0) + 4)) = u6;
                _builtin_prefetch((void *)t5);
                t5 = (t5 + 0x8);
            } else {
                if (t6 != 0) {
                    u1 = *(float *)((t7 + 0x0));
                    u2 = *(float *)(((t7 + 0x0) + 4));
                    t7 = (t7 + 0x8);
                    t6 = (t6 + 0x1);
                    u3 = *(float *)((t7 + 0x0));
                    u4 = *(float *)(((t7 + 0x0) + 4));
                    t7 = (t7 + 0x8);
                    t5 = (t5 + 0x18);
                    u5 = *(float *)((t7 + 0x0));
                    u6 = *(float *)(((t7 + 0x0) + 4));
                    t7 = (t7 + 0x8);
                    t7 = (t7 - 24);
                    t5 = (t5 - 8);
                    *(float *)(((t5 - 0x8) + 0x0)) = u3;
                    *(float *)((((t5 - 0x8) + 0x0) + 4)) = u4;
                    t5 = (t5 - 0x8);
                    *(float *)(((t5 - 0x8) + 0x0)) = u1;
                    *(float *)((((t5 - 0x8) + 0x0) + 4)) = u2;
                    t5 = (t5 - 0x8);
                    u1 = (u5 + f4);
                    if (f4 > (u5 + f4)) {
                        u1 = f4;
                    }
                    t2 = (t2 + t6);
                    *(unsigned int *)((t5 + 0x0)) = 0xF0000000;
                    t5 = (t5 + 0x18);
                    t6 = 0x0;
                    *(float *)((t5 + 0x0)) = u1;
                    *(float *)(((t5 + 0x0) + 4)) = u6;
                    _builtin_prefetch((void *)t5);
                    t5 = (t5 + 0x8);
                }
            }
            t9 = (t9 - 0x1);
            t8 = t7;
            t4 = (t4 + ((((unsigned int)a6 >> 14) & 0x3) << 1));
            t7 = (((((t10 << 5) + a5) + 0x8) + 0x8) - 16);
            if (t9 == 0) {
                break;
            }
        }
        if (t6 != 0) {
            u0 = *(float *)(((((((t10 << 5) + a5) + 0x8) + 0x8) - 16) + 0x0));
            u1 = *(float *)((((((((t10 << 5) + a5) + 0x8) + 0x8) - 16) + 0x0) + 4));
            t2 = (t2 + t6);
            u2 = *(float *)(((((((((t10 << 5) + a5) + 0x8) + 0x8) - 16) + 0x8) + 0x0) + 4));
            t5 = (t5 + 0x18);
            u3 = (((struct o8_float *)(((((((t10 << 5) + a5) + 0x8) + 0x8) - 16) + 0x8)))->v);
            u4 = *(float *)((((((((((t10 << 5) + a5) + 0x8) + 0x8) - 16) + 0x8) + 0x8) + 0x0) + 4));
            t5 = (t5 - 8);
            *(float *)(((t5 - 0x8) + 0x0)) = ((((struct o8_float *)((((((t10 << 5) + a5) + 0x8) + 0x8) - 16)))->v));
            *(float *)((((t5 - 0x8) + 0x0) + 4)) = u2;
            t5 = (t5 - 0x8);
            *(float *)(((t5 - 0x8) + 0x0)) = u0;
            *(float *)((((t5 - 0x8) + 0x0) + 4)) = u1;
            t5 = (t5 - 0x8);
            u0 = (u3 + f4);
            if (f4 > (u3 + f4)) {
                u0 = f4;
            }
            t2 = (t2 + 0x1);
            *(unsigned int *)((t5 + 0x0)) = 0xF0000000;
            t5 = (t5 + 0x18);
            *(float *)((t5 + 0x0)) = u0;
            *(float *)(((t5 + 0x0) + 4)) = u4;
            _builtin_prefetch((void *)t5);
            t5 = (t5 + 0x8);
        }
        t1 = (t1 - 0x1);
        if (t1 != 0) continue;
        break;
    }
    t0 = (((struct o2C_int *)0x8C32FDE0)->v);
    (((struct o30_uint *)0x8C32FDE0)->v) = (((((struct o30_int *)0x8C32FDE0)->v)) + t2);
    (((struct o2C_uint *)0x8C32FDE0)->v) = (t0 + t3);
    return t5;
}
