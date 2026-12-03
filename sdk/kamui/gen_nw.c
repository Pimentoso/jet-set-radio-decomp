/* A function proven on cases written by hand (tools/6-agentic/handcase.py). */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
int FUN_8c24d924(int, int, int, int, float, float, float, float, float, float, float, float);
extern void _builtin_prefetch(void *);
int FUN_8c24d754(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c24d754(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[4];
    register int t6;
    register int t4;
    register int t3;
    register int t26;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register int t30;
    register int t31;
    register int t25;
    register int t28;
    register int t7;
    register int t5;
    register int t8;
    register int t15;
    register int t19;
    register int t27;
    register int t36;
    register int t2;
    register int t13;
    register int t14;
    register int t16;
    register int t17;
    register int t21;
    register int t22;
    register int t23;
    register int t29;
    register float u34;
    float u35;
    register float u57;
    register float u58;
    register float u59;
    register int t63;
    register int t64;
    register int t66;
    register float u68;
    register float u69;
    register float u70;
    register float u71;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    _builtin_prefetch((void *)((*(int *)(((int)stk + 0))) + 0x6));
    *(unsigned int *)(((int)stk + 8)) = (a6 & 0x3FFF);
    *(unsigned int *)(((int)stk + 12)) = ((0x3 & ((unsigned int)a6 >> 14)) << 1);
    t2 = ((unsigned int)a6 >> 14);
    t3 = (a6 & 0x3FFF);
    t4 = a5;
    t5 = a7;
    t6 = a7;
    t7 = 0x0;
    t8 = 0x0;
    u9 = f4;
    u10 = f5;
    u11 = f6;
    u12 = f7;
    for (;;) {
        t13 = *(int *)(((int)stk + 0));
        *(unsigned int *)(((int)stk + 0)) = (t13 + 0x2);
        t14 = *(int *)(((int)stk + 0));
        t15 = *(short *)((((t13 + 0x2) - 2) + 0x0));
        *(unsigned int *)(((int)stk + 0)) = (t14 + 0x2);
        t16 = *(short *)((((t14 + 0x2) - 2) + 0x0));
        t17 = *(int *)(((int)stk + 4));
        _builtin_prefetch((void *)((((t16 << 2) << 2) << 1) + t17));
        t19 = t15;
        if ((int)t15 < 0) {
            t19 = (-t15);
        }
        t21 = *(int *)(((int)stk + 0));
        t8 = (t8 + t19);
        *(unsigned int *)(((int)stk + 0)) = (t21 + 0x2);
        t22 = *(short *)((((t21 + 0x2) - 2) + 0x0));
        t23 = *(int *)(((int)stk + 4));
        _builtin_prefetch((void *)((((t22 << 2) << 2) << 1) + t23));
        t25 = ((((t16 << 2) << 2) << 1) + t17);
        t26 = 0x0;
        t27 = (t19 - 2);
        t28 = ((((t22 << 2) << 2) << 1) + t23);
        for (;;) {
            t29 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t29 + 0x2);
            t30 = *(short *)((((t29 + 0x2) - 2) + 0x0));
            t31 = *(int *)(((int)stk + 4));
            _builtin_prefetch((void *)((((t30 << 2) << 2) << 1) + t31));
            t36 = 0x1;
            if (((*(float *)((t25 + 0x0))) > 1.0f) && ((u34 = *(float *)((t28 + 0x0)), u34 > 1.0f) && (u35 = *(float *)((((((t30 << 2) << 2) << 1) + t31) + 0x0)), u35 > 1.0f))) {
                t36 = 0x0;
            }
            if (t36 == 0) {
                if (t26 == 0) {
                    t4 = t25;
                    t4 = (t4 + 0x4);
                    u12 = (*(float *)((t4 + 0x0)));
                    t4 = (t4 + 0x4);
                    t6 = (t6 + 0x1C);
                    u11 = (*(float *)((t4 + 0x0)));
                    t4 = (t4 + 0x4);
                    u10 = (*(float *)((t4 + 0x0)));
                    t4 = (t4 + 0x4);
                    u9 = (*(float *)((t4 + 0x0)));
                    *(float *)(((t6 - 0x4) + 0x0)) = u9;
                    t6 = (t6 - 0x4);
                    t6 = (t6 - 8);
                    *(float *)(((t6 - 0x4) + 0x0)) = u10;
                    t6 = (t6 - 0x4);
                    *(float *)(((t6 - 0x4) + 0x0)) = u11;
                    t6 = (t6 - 0x4);
                    *(float *)(((t6 - 0x4) + 0x0)) = u12;
                    t6 = (t6 - 0x4);
                    *(unsigned int *)(((t6 - 0x4) + 0x0)) = 0xE0000000;
                    t6 = (t6 - 0x4);
                    _builtin_prefetch((void *)t6);
                    t26 = (t26 + 0x1);
                    t6 = (t6 + 0x20);
                }
                t4 = t28;
                t4 = (t4 + 0x4);
                u10 = (*(float *)((t4 + 0x0)));
                t4 = (t4 + 0x4);
                t6 = (t6 + 0x1C);
                u12 = (*(float *)((t4 + 0x0)));
                t4 = (t4 + 0x4);
                u11 = (*(float *)((t4 + 0x0)));
                t4 = (t4 + 0x4);
                u9 = (*(float *)((t4 + 0x0)));
                *(float *)(((t6 - 0x4) + 0x0)) = u9;
                t6 = (t6 - 0x4);
                t6 = (t6 - 8);
                *(float *)(((t6 - 0x4) + 0x0)) = u11;
                t6 = (t6 - 0x4);
                *(float *)(((t6 - 0x4) + 0x0)) = u12;
                t6 = (t6 - 0x4);
                *(float *)(((t6 - 0x4) + 0x0)) = u10;
                t6 = (t6 - 0x4);
                *(unsigned int *)(((t6 - 0x4) + 0x0)) = 0xE0000000;
                t6 = (t6 - 0x4);
                _builtin_prefetch((void *)t6);
                t6 = (t6 + 0x20);
                t26 = (t26 + 0x1);
            } else {
                if (t26 != 0) {
                    t4 = t28;
                    t4 = (t4 + 0x4);
                    u12 = (*(float *)((t4 + 0x0)));
                    t4 = (t4 + 0x4);
                    t6 = (t6 + 0x1C);
                    u10 = (*(float *)((t4 + 0x0)));
                    t4 = (t4 + 0x4);
                    u11 = (*(float *)((t4 + 0x0)));
                    t4 = (t4 + 0x4);
                    u9 = (*(float *)((t4 + 0x0)));
                    *(float *)(((t6 - 0x4) + 0x0)) = u9;
                    t6 = (t6 - 0x4);
                    t6 = (t6 - 8);
                    *(float *)(((t6 - 0x4) + 0x0)) = u11;
                    t6 = (t6 - 0x4);
                    *(float *)(((t6 - 0x4) + 0x0)) = u10;
                    t6 = (t6 - 0x4);
                    *(float *)(((t6 - 0x4) + 0x0)) = u12;
                    t6 = (t6 - 0x4);
                    *(unsigned int *)(((t6 - 0x4) + 0x0)) = 0xF0000000;
                    t6 = (t6 - 0x4);
                    _builtin_prefetch((void *)t6);
                    t26 = (t26 + 0x1);
                    t7 = (t7 + t26);
                    t26 = 0x0;
                    t6 = (t6 + 0x20);
                }
            }
            if ((t36 != 0) && ((u57 = *(float *)((t25 + 0x0)), u57 > 1.0f) || ((u58 = *(float *)((t28 + 0x0)), u58 > 1.0f) || (u59 = *(float *)((((((t30 << 2) << 2) << 1) + t31) + 0x0)), u59 > 1.0f)))) {
                t3 = 0x8C24D924;
                t5 = t6;
                t4 = t28;
                t2 = (FUN_8c24d924(t25, t4, ((((t30 << 2) << 2) << 1) + t31), t5, u9, u10, u11, u12, f8, f9, f10, f11));
                t6 = t2;
            } else {
                t63 = t25;
                t64 = t4;
                t66 = t5;
                u68 = u9;
                u69 = u10;
                u70 = u11;
                u71 = u12;
            }
            u9 = u68;
            u10 = u69;
            u11 = u70;
            u12 = u71;
            t3 = (*(int *)(((int)stk + 0)));
            t25 = t63;
            t4 = t64;
            t5 = t66;
            t3 = (t3 + (*(int *)(((int)stk + 12))));
            *(unsigned int *)(((int)stk + 0)) = t3;
            t3 = (t3 + 0x6);
            _builtin_prefetch((void *)t3);
            t27 = (t27 - 0x1);
            t25 = t28;
            t28 = ((((t30 << 2) << 2) << 1) + t31);
            if (t27 == 0) {
                break;
            }
        }
        if (t26 != 0) {
            u10 = ((((struct o4_float *)(((((t30 << 2) << 2) << 1) + t31)))->v));
            t6 = (t6 + 0x1C);
            u12 = ((((struct o4_float *)((((((t30 << 2) << 2) << 1) + t31) + 0x4)))->v));
            u11 = ((((struct o4_float *)(((((((t30 << 2) << 2) << 1) + t31) + 0x4) + 0x4)))->v));
            u9 = ((((struct o4_float *)((((((((t30 << 2) << 2) << 1) + t31) + 0x4) + 0x4) + 0x4)))->v));
            *(float *)(((t6 - 0x4) + 0x0)) = u9;
            t6 = (t6 - 0x4);
            t6 = (t6 - 8);
            *(float *)(((t6 - 0x4) + 0x0)) = u11;
            t6 = (t6 - 0x4);
            *(float *)(((t6 - 0x4) + 0x0)) = u12;
            t6 = (t6 - 0x4);
            *(float *)(((t6 - 0x4) + 0x0)) = u10;
            t6 = (t6 - 0x4);
            *(unsigned int *)(((t6 - 0x4) + 0x0)) = 0xF0000000;
            t6 = (t6 - 0x4);
            _builtin_prefetch((void *)t6);
            t7 = (t7 + (t26 + 0x1));
            t6 = (t6 + 0x20);
        }
        t3 = (*(int *)(((int)stk + 8)));
        t3 = (t3 - 1);
        *(unsigned int *)(((int)stk + 8)) = t3;
        if (t3 != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + t7);
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t8);
    return t6;
}
