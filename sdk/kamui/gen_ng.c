/* Straight-line functions with calls and guards (batch gen_ng): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
int FUN_8c24e5ec(int, int, int, int, float);
extern void _builtin_prefetch(void *);
int FUN_8c24d42c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7);

int FUN_8c24d42c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7)
{
    int stk[4];
    register int t10;
    register int t8;
    register int t7;
    register float u15;
    register float u16;
    register int t5;
    register int t32;
    register int t37;
    register int t38;
    register float u17;
    register int t31;
    register int t34;
    register float u14;
    register float u13;
    register int t11;
    register int t9;
    register float u35;
    register float u2;
    register int t12;
    register int t20;
    register int t24;
    register int t33;
    register int t6;
    register int t18;
    register int t19;
    register int t21;
    register int t22;
    register float u25;
    register int t27;
    register int t28;
    register int t29;
    register int t36;
    register int t49;
    register float u51;
    register float u44;
    register float u47;
    register float u41;
    float u42;
    register float u74;
    register float u75;
    register float u76;
    register int t78;
    register int t81;
    register int t82;
    register int t84;
    register float u85;
    register float u86;
    register float u89;
    register float u90;
    register float u91;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    _builtin_prefetch((void *)((*(int *)(((int)stk + 0))) + 0x6));
    *(unsigned int *)(((int)stk + 8)) = (a6 & 0x3FFF);
    t5 = (((struct o0_int *)0x8C32FDE0)->v);
    u2 = 1.0f;
    if ((t5 & 0x80000000) != 0) {
        u2 = -1.0f;
    }
    *(unsigned int *)(((int)stk + 12)) = ((0x3 & ((unsigned int)a6 >> 14)) << 1);
    t6 = 0x80000000;
    t7 = (a6 & 0x3FFF);
    t8 = a5;
    t9 = a7;
    t10 = a7;
    t11 = 0x0;
    t12 = 0x0;
    u15 = f5;
    u16 = f6;
    u17 = f7;
    for (;;) {
        t18 = *(int *)(((int)stk + 0));
        *(unsigned int *)(((int)stk + 0)) = (t18 + 0x2);
        t19 = *(int *)(((int)stk + 0));
        t20 = *(short *)((((t18 + 0x2) - 2) + 0x0));
        *(unsigned int *)(((int)stk + 0)) = (t19 + 0x2);
        t21 = *(short *)((((t19 + 0x2) - 2) + 0x0));
        t22 = *(int *)(((int)stk + 4));
        _builtin_prefetch((void *)((((t21 << 2) << 2) << 1) + t22));
        t24 = t20;
        u25 = u2;
        if ((int)t20 < 0) {
            t24 = (-t20);
            u25 = (-u2);
        }
        t27 = *(int *)(((int)stk + 0));
        t12 = (t12 + t24);
        *(unsigned int *)(((int)stk + 0)) = (t27 + 0x2);
        t28 = *(short *)((((t27 + 0x2) - 2) + 0x0));
        t29 = *(int *)(((int)stk + 4));
        _builtin_prefetch((void *)((((t28 << 2) << 2) << 1) + t29));
        t31 = ((((t21 << 2) << 2) << 1) + t22);
        t32 = 0x0;
        t33 = (t24 - 2);
        t34 = ((((t28 << 2) << 2) << 1) + t29);
        u35 = u25;
        for (;;) {
            t36 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t36 + 0x2);
            t37 = *(short *)((((t36 + 0x2) - 2) + 0x0));
            t38 = *(int *)(((int)stk + 4));
            _builtin_prefetch((void *)((((t37 << 2) << 2) << 1) + t38));
            t49 = 0x1;
            u51 = 1.0f;
            if (((*(float *)((t31 + 0x0))) > 1.0f) && ((u41 = *(float *)((t34 + 0x0)), u41 > 1.0f) && (u42 = *(float *)((((((t37 << 2) << 2) << 1) + t38) + 0x0)), u42 > 1.0f))) {
                t5 = 0x4;
                u15 = (*(float *)((t34 + t5)));
                u44 = *(float *)((t31 + t5));
                t5 = 0x8;
                u14 = u15;
                u14 = (u14 - u44);
                u16 = (*(float *)((t34 + t5)));
                u13 = u16;
                u14 = (u14 * ((*(float *)((((((t37 << 2) << 2) << 1) + t38) + t5))) - u16));
                u47 = *(float *)((t31 + t5));
                t5 = 0x4;
                u13 = (u13 - u47);
                u13 = (u13 * ((*(float *)((((((t37 << 2) << 2) << 1) + t38) + t5))) - u15));
                u14 = (u14 - u13);
                t49 = 0x0;
                u51 = (u14 * u35);
            }
            if (0.0f > u51) {
                if (t32 == 0) {
                    t8 = t31;
                    t8 = (t8 + 0x4);
                    u17 = (*(float *)((t8 + 0x0)));
                    t8 = (t8 + 0x4);
                    t10 = (t10 + 0x1C);
                    u16 = (*(float *)((t8 + 0x0)));
                    t8 = (t8 + 0x4);
                    u15 = (*(float *)((t8 + 0x0)));
                    t8 = (t8 + 0x4);
                    *(float *)(((t10 - 0x4) + 0x0)) = (*(float *)((t8 + 0x0)));
                    t10 = (t10 - 0x4);
                    t10 = (t10 - 8);
                    *(float *)(((t10 - 0x4) + 0x0)) = u15;
                    t10 = (t10 - 0x4);
                    *(float *)(((t10 - 0x4) + 0x0)) = u16;
                    t10 = (t10 - 0x4);
                    *(float *)(((t10 - 0x4) + 0x0)) = u17;
                    t10 = (t10 - 0x4);
                    *(unsigned int *)(((t10 - 0x4) + 0x0)) = 0xE0000000;
                    t10 = (t10 - 0x4);
                    _builtin_prefetch((void *)t10);
                    t32 = (t32 + 0x1);
                    t10 = (t10 + 0x20);
                }
                t8 = t34;
                t8 = (t8 + 0x4);
                u17 = (*(float *)((t8 + 0x0)));
                t8 = (t8 + 0x4);
                t10 = (t10 + 0x1C);
                u15 = (*(float *)((t8 + 0x0)));
                t8 = (t8 + 0x4);
                u16 = (*(float *)((t8 + 0x0)));
                t8 = (t8 + 0x4);
                *(float *)(((t10 - 0x4) + 0x0)) = (*(float *)((t8 + 0x0)));
                t10 = (t10 - 0x4);
                t10 = (t10 - 8);
                *(float *)(((t10 - 0x4) + 0x0)) = u16;
                t10 = (t10 - 0x4);
                *(float *)(((t10 - 0x4) + 0x0)) = u15;
                t10 = (t10 - 0x4);
                *(float *)(((t10 - 0x4) + 0x0)) = u17;
                t10 = (t10 - 0x4);
                *(unsigned int *)(((t10 - 0x4) + 0x0)) = 0xE0000000;
                t10 = (t10 - 0x4);
                _builtin_prefetch((void *)t10);
                t10 = (t10 + 0x20);
                t32 = (t32 + 0x1);
            } else {
                if (t32 != 0) {
                    t8 = t34;
                    t8 = (t8 + 0x4);
                    u16 = (*(float *)((t8 + 0x0)));
                    t8 = (t8 + 0x4);
                    t10 = (t10 + 0x1C);
                    u17 = (*(float *)((t8 + 0x0)));
                    t8 = (t8 + 0x4);
                    u15 = (*(float *)((t8 + 0x0)));
                    t8 = (t8 + 0x4);
                    *(float *)(((t10 - 0x4) + 0x0)) = (*(float *)((t8 + 0x0)));
                    t10 = (t10 - 0x4);
                    t10 = (t10 - 8);
                    *(float *)(((t10 - 0x4) + 0x0)) = u15;
                    t10 = (t10 - 0x4);
                    *(float *)(((t10 - 0x4) + 0x0)) = u17;
                    t10 = (t10 - 0x4);
                    *(float *)(((t10 - 0x4) + 0x0)) = u16;
                    t10 = (t10 - 0x4);
                    *(unsigned int *)(((t10 - 0x4) + 0x0)) = 0xF0000000;
                    t10 = (t10 - 0x4);
                    _builtin_prefetch((void *)t10);
                    t32 = (t32 + 0x1);
                    t11 = (t11 + t32);
                    t32 = 0x0;
                    t10 = (t10 + 0x20);
                }
            }
            if ((t49 != 0) && ((u74 = *(float *)((t31 + 0x0)), u74 > 1.0f) || ((u75 = *(float *)((t34 + 0x0)), u75 > 1.0f) || (u76 = *(float *)((((((t37 << 2) << 2) << 1) + t38) + 0x0)), u76 > 1.0f)))) {
                t7 = 0x8C24E5EC;
                t9 = t10;
                t8 = t34;
                t5 = (FUN_8c24e5ec(t31, t8, ((((t37 << 2) << 2) << 1) + t38), t9, u35));
                t10 = t5;
            } else {
                t78 = t6;
                t81 = t31;
                t82 = t8;
                t84 = t9;
                u85 = u13;
                u86 = u14;
                u89 = u15;
                u90 = u16;
                u91 = u17;
            }
            u13 = u85;
            u14 = u86;
            u15 = u89;
            u16 = u90;
            u17 = u91;
            t6 = t78;
            t7 = (*(int *)(((int)stk + 0)));
            t31 = t81;
            t8 = t82;
            t9 = t84;
            t7 = (t7 + (*(int *)(((int)stk + 12))));
            *(unsigned int *)(((int)stk + 0)) = t7;
            t7 = (t7 + 0x6);
            _builtin_prefetch((void *)t7);
            t33 = (t33 - 0x1);
            t31 = t34;
            u35 = (-u35);
            t34 = ((((t37 << 2) << 2) << 1) + t38);
            if (t33 != 0) continue;
            break;
        }
        if (t32 != 0) {
            u15 = ((((struct o4_float *)(((((t37 << 2) << 2) << 1) + t38)))->v));
            t10 = (t10 + 0x1C);
            u17 = ((((struct o4_float *)((((((t37 << 2) << 2) << 1) + t38) + 0x4)))->v));
            u16 = ((((struct o4_float *)(((((((t37 << 2) << 2) << 1) + t38) + 0x4) + 0x4)))->v));
            *(float *)(((t10 - 0x4) + 0x0)) = ((((struct o4_float *)((((((((t37 << 2) << 2) << 1) + t38) + 0x4) + 0x4) + 0x4)))->v));
            t10 = (t10 - 0x4);
            t10 = (t10 - 8);
            *(float *)(((t10 - 0x4) + 0x0)) = u16;
            t10 = (t10 - 0x4);
            *(float *)(((t10 - 0x4) + 0x0)) = u17;
            t10 = (t10 - 0x4);
            *(float *)(((t10 - 0x4) + 0x0)) = u15;
            t10 = (t10 - 0x4);
            *(unsigned int *)(((t10 - 0x4) + 0x0)) = 0xF0000000;
            t10 = (t10 - 0x4);
            _builtin_prefetch((void *)t10);
            t11 = (t11 + (t32 + 0x1));
            t10 = (t10 + 0x20);
        }
        t7 = (*(int *)(((int)stk + 8)));
        t7 = (t7 - 1);
        *(unsigned int *)(((int)stk + 8)) = t7;
        if (t7 != 0) continue;
        break;
    }
    (((struct o30_uint *)0x8C32FDE0)->v) = (((((struct o30_int *)0x8C32FDE0)->v)) + t11);
    (((struct o2C_uint *)0x8C32FDE0)->v) = (((((struct o2C_int *)0x8C32FDE0)->v)) + t12);
    return t10;
}
