/* Straight-line functions with calls and guards (batch gen_nq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
extern void _builtin_prefetch(void *);
int FUN_8c254f80(int a4, int a5, int a6, int a7, float f4, float f5);

int FUN_8c254f80(int a4, int a5, int a6, int a7, float f4, float f5)
{
    register int t5;
    register int t7;
    register int t8;
    register int t4;
    register float u6;
    register int t6;
    register float u9;
    register int t12;
    register float u0;
    register int t10;
    register float u5;
    register float u7;
    register float u8;
    register int t2;
    register float u10;
    register int t14;
    register float u3;
    register float u1;
    register float u4;
    register float u2;
    register int t9;
    register int t11;
    register int t0;
    register int t1;
    register int t3;
    register int t13;
    register int t15;
    register float u11;
    register float u12;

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
        t3 = (t3 + t8);
        t6 = *(short *)((t4 + 0x0));
        t4 = (t4 + 0x2);
        t9 = *(short *)((t4 + 0x0));
        t4 = (t4 + 0x2);
        t10 = *(short *)((t4 + 0x0));
        t4 = (t4 + 0x2);
        _builtin_prefetch((void *)((t10 << 5) + a5));
        t11 = *(short *)((t4 + 0x0));
        t4 = (t4 + 0x2);
        t12 = *(short *)((t4 + 0x0));
        t4 = (t4 + 0x2);
        t13 = (t8 - 2);
        t8 = ((t7 << 5) + a5);
        t7 = ((t10 << 5) + a5);
        t10 = 0x0;
        t14 = 0x0;
        u0 = u1;
        u1 = ((float)t6 * f5);
        u2 = ((float)t9 * f5);
        u3 = ((float)t11 * f5);
        u4 = ((float)t12 * f5);
        for (;;) {
            t6 = *(short *)((t4 + 0x0));
            t4 = (t4 + 0x2);
            t9 = *(short *)((t4 + 0x0));
            t4 = (t4 + 0x2);
            t8 = (t8 + 0x4);
            t7 = (t7 + 0x4);
            t11 = *(short *)((t4 + 0x0));
            t4 = (t4 + 0x2);
            u6 = *(float *)((t8 + 0x0));
            t8 = (t8 + 0x4);
            u7 = *(float *)((t8 + 0x0));
            t8 = (t8 + 0x4);
            u8 = *(float *)((t7 + 0x0));
            t7 = (t7 + 0x4);
            u9 = *(float *)((t7 + 0x0));
            t7 = (t7 + 0x4);
            _builtin_prefetch((void *)((t6 << 5) + a5));
            t8 = (t8 - 12);
            t7 = (t7 - 12);
            u10 = (((struct o4_float *)(((t6 << 5) + a5)))->v);
            t4 = (t4 + 0x14);
            u11 = (((struct o4_float *)((((t6 << 5) + a5) + 0x4)))->v);
            _builtin_prefetch((void *)t4);
            u12 = ((u7 - u9) * (u10 - u8));
            u7 = ((u11 - u9) * (u6 - u8));
            t4 = (t4 - 20);
            t15 = (0.0f > ((u12 - u7) * u0));
            u0 = (-u0);
            if (t15) {
                if (t14 != 0) {
                    u6 = *(float *)((t7 + 0x0));
                    u7 = *(float *)(((t7 + 0x0) + 4));
                    t7 = (t7 + 0x8);
                    t14 = (t14 + 0x1);
                    u8 = *(float *)((t7 + 0x0));
                    u5 = (*(float *)(((t7 + 0x0) + 4)));
                    t7 = (t7 + 0x8);
                    t5 = (t5 + 0x18);
                    u9 = *(float *)((t7 + 0x0));
                    u10 = *(float *)(((t7 + 0x0) + 4));
                    t7 = (t7 + 0x8);
                    t7 = (t7 - 24);
                    *(float *)(((t5 - 0x8) + 0x0)) = u3;
                    *(float *)((((t5 - 0x8) + 0x0) + 4)) = u4;
                    t5 = (t5 - 0x8);
                    *(float *)(((t5 - 0x8) + 0x0)) = u8;
                    *(float *)((((t5 - 0x8) + 0x0) + 4)) = u5;
                    t5 = (t5 - 0x8);
                    *(float *)(((t5 - 0x8) + 0x0)) = u6;
                    *(float *)((((t5 - 0x8) + 0x0) + 4)) = u7;
                    t5 = (t5 - 0x8);
                    u6 = ((-u9) + f4);
                    if (f4 > ((-u9) + f4)) {
                        u6 = f4;
                    }
                    t12 = 0xF0000000;
                    t2 = (t2 + t14);
                    *(unsigned int *)((t5 + 0x0)) = t12;
                    t5 = (t5 + 0x18);
                    t14 = 0x0;
                    *(float *)((t5 + 0x0)) = u6;
                    *(float *)(((t5 + 0x0) + 4)) = (-u10);
                    _builtin_prefetch((void *)t5);
                    t5 = (t5 + 0x8);
                }
                if (t10 == 0) {
                    u6 = *(float *)((t8 + 0x0));
                    u7 = *(float *)(((t8 + 0x0) + 4));
                    t8 = (t8 + 0x8);
                    t10 = (t10 + 0x1);
                    u8 = *(float *)((t8 + 0x0));
                    u5 = (*(float *)(((t8 + 0x0) + 4)));
                    t8 = (t8 + 0x8);
                    t5 = (t5 + 0x18);
                    u9 = *(float *)((t8 + 0x0));
                    u10 = *(float *)(((t8 + 0x0) + 4));
                    t8 = (t8 + 0x8);
                    t8 = (t8 - 24);
                    *(float *)(((t5 - 0x8) + 0x0)) = u1;
                    *(float *)((((t5 - 0x8) + 0x0) + 4)) = u2;
                    t5 = (t5 - 0x8);
                    *(float *)(((t5 - 0x8) + 0x0)) = u8;
                    *(float *)((((t5 - 0x8) + 0x0) + 4)) = u5;
                    t5 = (t5 - 0x8);
                    *(float *)(((t5 - 0x8) + 0x0)) = u6;
                    *(float *)((((t5 - 0x8) + 0x0) + 4)) = u7;
                    t5 = (t5 - 0x8);
                    u6 = (u9 + f4);
                    if (f4 > (u9 + f4)) {
                        u6 = f4;
                    }
                    t12 = 0xE0000000;
                    *(unsigned int *)((t5 + 0x0)) = t12;
                    t5 = (t5 + 0x18);
                    *(float *)((t5 + 0x0)) = u6;
                    *(float *)(((t5 + 0x0) + 4)) = u10;
                    _builtin_prefetch((void *)t5);
                    t5 = (t5 + 0x8);
                }
                u6 = *(float *)((t7 + 0x0));
                u7 = *(float *)(((t7 + 0x0) + 4));
                t7 = (t7 + 0x8);
                t10 = (t10 + 0x1);
                u8 = *(float *)((t7 + 0x0));
                u5 = (*(float *)(((t7 + 0x0) + 4)));
                t7 = (t7 + 0x8);
                t5 = (t5 + 0x18);
                u9 = *(float *)((t7 + 0x0));
                u10 = *(float *)(((t7 + 0x0) + 4));
                t7 = (t7 + 0x8);
                t7 = (t7 - 24);
                *(float *)(((t5 - 0x8) + 0x0)) = u3;
                *(float *)((((t5 - 0x8) + 0x0) + 4)) = u4;
                t5 = (t5 - 0x8);
                *(float *)(((t5 - 0x8) + 0x0)) = u8;
                *(float *)((((t5 - 0x8) + 0x0) + 4)) = u5;
                t5 = (t5 - 0x8);
                *(float *)(((t5 - 0x8) + 0x0)) = u6;
                *(float *)((((t5 - 0x8) + 0x0) + 4)) = u7;
                t5 = (t5 - 0x8);
                u6 = (u9 + f4);
                if (f4 > (u9 + f4)) {
                    u6 = f4;
                }
                t12 = 0xE0000000;
                *(unsigned int *)((t5 + 0x0)) = t12;
                t5 = (t5 + 0x18);
                *(float *)((t5 + 0x0)) = u6;
                *(float *)(((t5 + 0x0) + 4)) = u10;
                _builtin_prefetch((void *)t5);
                t5 = (t5 + 0x8);
            } else {
                if (t10 != 0) {
                    u6 = *(float *)((t7 + 0x0));
                    u7 = *(float *)(((t7 + 0x0) + 4));
                    t7 = (t7 + 0x8);
                    t10 = (t10 + 0x1);
                    u8 = *(float *)((t7 + 0x0));
                    u5 = (*(float *)(((t7 + 0x0) + 4)));
                    t7 = (t7 + 0x8);
                    t5 = (t5 + 0x18);
                    u9 = *(float *)((t7 + 0x0));
                    u10 = *(float *)(((t7 + 0x0) + 4));
                    t7 = (t7 + 0x8);
                    t7 = (t7 - 24);
                    *(float *)(((t5 - 0x8) + 0x0)) = u3;
                    *(float *)((((t5 - 0x8) + 0x0) + 4)) = u4;
                    t5 = (t5 - 0x8);
                    *(float *)(((t5 - 0x8) + 0x0)) = u8;
                    *(float *)((((t5 - 0x8) + 0x0) + 4)) = u5;
                    t5 = (t5 - 0x8);
                    *(float *)(((t5 - 0x8) + 0x0)) = u6;
                    *(float *)((((t5 - 0x8) + 0x0) + 4)) = u7;
                    t5 = (t5 - 0x8);
                    u6 = (u9 + f4);
                    if (f4 > (u9 + f4)) {
                        u6 = f4;
                    }
                    t12 = 0xF0000000;
                    t2 = (t2 + t10);
                    *(unsigned int *)((t5 + 0x0)) = t12;
                    t5 = (t5 + 0x18);
                    t10 = 0x0;
                    *(float *)((t5 + 0x0)) = u6;
                    *(float *)(((t5 + 0x0) + 4)) = u10;
                    _builtin_prefetch((void *)t5);
                    t5 = (t5 + 0x8);
                }
                if (t14 == 0) {
                    u6 = *(float *)((t8 + 0x0));
                    u7 = *(float *)(((t8 + 0x0) + 4));
                    t8 = (t8 + 0x8);
                    t14 = (t14 + 0x1);
                    u8 = *(float *)((t8 + 0x0));
                    u5 = (*(float *)(((t8 + 0x0) + 4)));
                    t8 = (t8 + 0x8);
                    t5 = (t5 + 0x18);
                    u9 = *(float *)((t8 + 0x0));
                    u10 = *(float *)(((t8 + 0x0) + 4));
                    t8 = (t8 + 0x8);
                    t8 = (t8 - 24);
                    *(float *)(((t5 - 0x8) + 0x0)) = u1;
                    *(float *)((((t5 - 0x8) + 0x0) + 4)) = u2;
                    t5 = (t5 - 0x8);
                    *(float *)(((t5 - 0x8) + 0x0)) = u8;
                    *(float *)((((t5 - 0x8) + 0x0) + 4)) = u5;
                    t5 = (t5 - 0x8);
                    *(float *)(((t5 - 0x8) + 0x0)) = u6;
                    *(float *)((((t5 - 0x8) + 0x0) + 4)) = u7;
                    t5 = (t5 - 0x8);
                    u6 = ((-u9) + f4);
                    if (f4 > ((-u9) + f4)) {
                        u6 = f4;
                    }
                    t12 = 0xE0000000;
                    *(unsigned int *)((t5 + 0x0)) = t12;
                    t5 = (t5 + 0x18);
                    *(float *)((t5 + 0x0)) = u6;
                    *(float *)(((t5 + 0x0) + 4)) = (-u10);
                    _builtin_prefetch((void *)t5);
                    t5 = (t5 + 0x8);
                }
                u6 = *(float *)((t7 + 0x0));
                u7 = *(float *)(((t7 + 0x0) + 4));
                t7 = (t7 + 0x8);
                t14 = (t14 + 0x1);
                u8 = *(float *)((t7 + 0x0));
                u5 = (*(float *)(((t7 + 0x0) + 4)));
                t7 = (t7 + 0x8);
                t5 = (t5 + 0x18);
                u9 = *(float *)((t7 + 0x0));
                u10 = *(float *)(((t7 + 0x0) + 4));
                t7 = (t7 + 0x8);
                t7 = (t7 - 24);
                *(float *)(((t5 - 0x8) + 0x0)) = u3;
                *(float *)((((t5 - 0x8) + 0x0) + 4)) = u4;
                t5 = (t5 - 0x8);
                *(float *)(((t5 - 0x8) + 0x0)) = u8;
                *(float *)((((t5 - 0x8) + 0x0) + 4)) = u5;
                t5 = (t5 - 0x8);
                *(float *)(((t5 - 0x8) + 0x0)) = u6;
                *(float *)((((t5 - 0x8) + 0x0) + 4)) = u7;
                t5 = (t5 - 0x8);
                u6 = ((-u9) + f4);
                if (f4 > ((-u9) + f4)) {
                    u6 = f4;
                }
                t12 = 0xE0000000;
                *(unsigned int *)((t5 + 0x0)) = t12;
                t5 = (t5 + 0x18);
                *(float *)((t5 + 0x0)) = u6;
                *(float *)(((t5 + 0x0) + 4)) = (-u10);
                _builtin_prefetch((void *)t5);
                t5 = (t5 + 0x8);
            }
            t4 = (t4 + ((((unsigned int)a6 >> 14) & 0x3) << 1));
            t8 = t7;
            t13 = (t13 - 0x1);
            u1 = u3;
            u2 = u4;
            u3 = ((float)t9 * f5);
            u4 = ((float)t11 * f5);
            if (t13 != 0) {
                t7 = ((((((t6 << 5) + a5) + 0x4) + 0x4) + 0x4) - 12);
                continue;
            }
            break;
        }
        if (t10 != 0) {
            u0 = *(float *)((((((((t6 << 5) + a5) + 0x4) + 0x4) + 0x4) - 12) + 0x0));
            u1 = *(float *)(((((((((t6 << 5) + a5) + 0x4) + 0x4) + 0x4) - 12) + 0x0) + 4));
            t2 = (t2 + t10);
            u2 = (((struct o8_float *)(((((((t6 << 5) + a5) + 0x4) + 0x4) + 0x4) - 12)))->v);
            u5 = (*(float *)((((((((((t6 << 5) + a5) + 0x4) + 0x4) + 0x4) - 12) + 0x8) + 0x0) + 4)));
            t5 = (t5 + 0x18);
            u3 = (((struct o8_float *)((((((((t6 << 5) + a5) + 0x4) + 0x4) + 0x4) - 12) + 0x8)))->v);
            u4 = *(float *)(((((((((((t6 << 5) + a5) + 0x4) + 0x4) + 0x4) - 12) + 0x8) + 0x8) + 0x0) + 4));
            *(float *)(((t5 - 0x8) + 0x0)) = ((float)t9 * f5);
            *(float *)((((t5 - 0x8) + 0x0) + 4)) = ((float)t11 * f5);
            t5 = (t5 - 0x8);
            *(float *)(((t5 - 0x8) + 0x0)) = u2;
            *(float *)((((t5 - 0x8) + 0x0) + 4)) = u5;
            t5 = (t5 - 0x8);
            *(float *)(((t5 - 0x8) + 0x0)) = u0;
            *(float *)((((t5 - 0x8) + 0x0) + 4)) = u1;
            t5 = (t5 - 0x8);
            u0 = (u3 + f4);
            if (f4 > (u3 + f4)) {
                u0 = f4;
            }
            t12 = 0xF0000000;
            t2 = (t2 + 0x1);
            *(unsigned int *)((t5 + 0x0)) = t12;
            t5 = (t5 + 0x18);
            *(float *)((t5 + 0x0)) = u0;
            *(float *)(((t5 + 0x0) + 4)) = u4;
            _builtin_prefetch((void *)t5);
            t5 = (t5 + 0x8);
        } else {
            if (t14 != 0) {
                u0 = *(float *)((((((((t6 << 5) + a5) + 0x4) + 0x4) + 0x4) - 12) + 0x0));
                u1 = *(float *)(((((((((t6 << 5) + a5) + 0x4) + 0x4) + 0x4) - 12) + 0x0) + 4));
                t2 = (t2 + t14);
                u2 = (((struct o8_float *)(((((((t6 << 5) + a5) + 0x4) + 0x4) + 0x4) - 12)))->v);
                u5 = (*(float *)((((((((((t6 << 5) + a5) + 0x4) + 0x4) + 0x4) - 12) + 0x8) + 0x0) + 4)));
                t5 = (t5 + 0x18);
                u3 = (((struct o8_float *)((((((((t6 << 5) + a5) + 0x4) + 0x4) + 0x4) - 12) + 0x8)))->v);
                u4 = *(float *)(((((((((((t6 << 5) + a5) + 0x4) + 0x4) + 0x4) - 12) + 0x8) + 0x8) + 0x0) + 4));
                *(float *)(((t5 - 0x8) + 0x0)) = ((float)t9 * f5);
                *(float *)((((t5 - 0x8) + 0x0) + 4)) = ((float)t11 * f5);
                t5 = (t5 - 0x8);
                *(float *)(((t5 - 0x8) + 0x0)) = u2;
                *(float *)((((t5 - 0x8) + 0x0) + 4)) = u5;
                t5 = (t5 - 0x8);
                *(float *)(((t5 - 0x8) + 0x0)) = u0;
                *(float *)((((t5 - 0x8) + 0x0) + 4)) = u1;
                t5 = (t5 - 0x8);
                u0 = ((-u3) + f4);
                if (f4 > ((-u3) + f4)) {
                    u0 = f4;
                }
                t12 = 0xF0000000;
                t2 = (t2 + 0x1);
                *(unsigned int *)((t5 + 0x0)) = t12;
                t5 = (t5 + 0x18);
                *(float *)((t5 + 0x0)) = u0;
                *(float *)(((t5 + 0x0) + 4)) = (-u4);
                _builtin_prefetch((void *)t5);
                t5 = (t5 + 0x8);
            }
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
