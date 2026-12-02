/* A function proven on cases written by hand (tools/6-agentic/handcase.py). */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
int FUN_8c279f68(int, int, int, int);
int FUN_8c27b774(int);
int FUN_8c27b7f6(int, int);
extern void _builtin_prefetch(void *);
int FUN_8c23e268(int a4, int a5, int a6, int a7);

int FUN_8c23e268(int a4, int a5, int a6, int a7)
{
    int stk[14];
    register int t6;
    register int t5;
    register int t7;
    register int t8;
    register int t9;
    register int t28;
    register int t33;
    register int t34;
    register int t30;
    register int t4;
    register int t27;
    register float u12;
    register float u13;
    register float u14;
    register int t10;
    register int t11;
    register int t17;
    register int t20;
    register int t29;
    register float u31;
    register int t1;
    register int t2;
    register int t15;
    register int t16;
    register int t18;
    register int t19;
    register float u21;
    register int t24;
    register int t25;
    register int t26;
    register int t32;
    register float u35;
    register float u38;
    register int t87;
    register int t88;
    register int t89;
    register int t142;
    register int t143;
    register int t144;
    register int t191;
    register int t192;
    register int t193;
    register int t204;
    register float u41;
    register float u42;
    register int t73;
    register int t76;
    register int t77;
    register int t78;
    register int t128;
    register int t131;
    register int t132;
    register int t133;
    register int t177;
    register int t180;
    register int t181;
    register int t182;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    *(unsigned int *)(((int)stk + 0)) = a7;
    _builtin_prefetch((void *)((*(int *)(((int)stk + 4))) + 0x6));
    t1 = *(int *)(((int)stk + 12));
    t2 = *(int *)(((int)stk + 12));
    *(unsigned int *)(((int)stk + 12)) = (t2 & 0x3FFF);
    *(unsigned int *)(((int)stk + 20)) = ((0x3 & ((unsigned int)t1 >> 14)) << 1);
    t5 = (t2 & 0x3FFF);
    t6 = ((0x3 & ((unsigned int)t1 >> 14)) << 1);
    t7 = a5;
    t8 = a6;
    t9 = a7;
    t10 = 0x0;
    t11 = 0x0;
    for (;;) {
        t15 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t15 + 0x2);
        t16 = *(int *)(((int)stk + 4));
        t17 = *(short *)((((t15 + 0x2) - 2) + 0x0));
        *(unsigned int *)(((int)stk + 4)) = (t16 + 0x2);
        t18 = *(short *)((((t16 + 0x2) - 2) + 0x0));
        t19 = *(int *)(((int)stk + 16));
        _builtin_prefetch((void *)((((t18 << 2) << 2) << 2) + t19));
        t20 = t17;
        u21 = 1.0f;
        if ((int)t17 < 0) {
            t20 = (-t17);
            u21 = -1.0f;
        }
        t24 = *(int *)(((int)stk + 4));
        t11 = (t11 + t20);
        *(unsigned int *)(((int)stk + 4)) = (t24 + 0x2);
        t25 = *(short *)((((t24 + 0x2) - 2) + 0x0));
        t26 = *(int *)(((int)stk + 16));
        _builtin_prefetch((void *)((((t25 << 2) << 2) << 2) + t26));
        t27 = 0x0;
        t28 = ((((t25 << 2) << 2) << 2) + t26);
        t29 = (t20 - 2);
        t30 = ((((t18 << 2) << 2) << 2) + t19);
        u31 = u21;
        for (;;) {
            t32 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t32 + 0x2);
            t33 = *(short *)((((t32 + 0x2) - 2) + 0x0));
            t34 = *(int *)(((int)stk + 16));
            _builtin_prefetch((void *)((((t33 << 2) << 2) << 2) + t34));
            u35 = (((struct o4_float *)(t28))->v);
            u38 = (((struct o8_float *)(t28))->v);
            u41 = ((u35 - ((((struct o4_float *)(t30))->v))) * (((((struct o8_float *)(((((t33 << 2) << 2) << 2) + t34)))->v)) - u38));
            u42 = ((u38 - ((((struct o8_float *)(t30))->v))) * (((((struct o4_float *)(((((t33 << 2) << 2) << 2) + t34)))->v)) - u35));
            if (0.0f > ((u41 - u42) * u31)) {
                t5 = 0x0;
                *(unsigned int *)(((int)stk + 8)) = t5;
            } else {
                t6 = 0x1;
                *(unsigned int *)(((int)stk + 8)) = t6;
            }
            if (t27 == 0) {
                t5 = t30;
                t5 = (t5 + 0x20);
                t6 = t30;
                _builtin_prefetch((void *)t5);
                t6 = (t6 + 0x4);
                u12 = (*(float *)((t6 + 0x0)));
                t6 = (t6 + 0x4);
                u13 = (*(float *)((t6 + 0x0)));
                t6 = (t6 + 0x4);
                u14 = (*(float *)((t6 + 0x0)));
                if ((*(int *)((t30 + 0x20))) == 0) {
                    t7 = t30;
                    t8 = t30;
                    t9 = (*(int *)(((int)stk + 8)));
                    t6 = ((int)stk + 0);
                    t8 = (t8 + 0x24);
                    t7 = (t7 + 0x10);
                    t6 = (t6 + 0x18);
                    FUN_8c279f68(t6, t7, t8, t9);
                    t6 = ((int)stk + 0);
                    t6 = (t6 + 0x18);
                    t6 = (FUN_8c27b774(t6));
                } else {
                    if ((*(int *)((t30 + 0x20))) == 1) {
                        t6 = (*(int *)((t30 + 0x30)));
                        t73 = t4;
                        t76 = t7;
                        t77 = t8;
                        t78 = t9;
                    } else {
                        t7 = t30;
                        t8 = t30;
                        t9 = (*(int *)(((int)stk + 8)));
                        t6 = ((int)stk + 0);
                        t8 = (t8 + 0x24);
                        t7 = (t7 + 0x10);
                        t6 = (t6 + 0x18);
                        FUN_8c279f68(t6, t7, t8, t9);
                        t5 = 0x8C27B7F6;
                        t7 = ((int)stk + 0);
                        t7 = (t7 + 0x18);
                        t6 = (*(int *)((t30 + 0x30)));
                        FUN_8c27b7f6(t6, t7);
                        t6 = ((int)stk + 0);
                        t6 = (t6 + 0x18);
                        t6 = (FUN_8c27b774(t6));
                    }
                }
                t4 = t73;
                t5 = (*(int *)(((int)stk + 0)));
                t7 = t76;
                t8 = t77;
                t9 = t78;
                t5 = (t5 + 0x1C);
                *(unsigned int *)(((int)stk + 0)) = (t5 - 4);
                *(unsigned int *)(((t5 - 4) + 0x0)) = t6;
                t5 = ((*(int *)(((int)stk + 0))) - 8);
                t5 = (t5 - 4);
                *(unsigned int *)(((int)stk + 0)) = t5;
                *(float *)((t5 + 0x0)) = u14;
                t87 = *(int *)(((int)stk + 0));
                t5 = 0xE0000000;
                *(unsigned int *)(((int)stk + 0)) = (t87 - 4);
                *(float *)(((t87 - 4) + 0x0)) = u13;
                t88 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t88 - 4);
                *(float *)(((t88 - 4) + 0x0)) = u12;
                t89 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t89 - 4);
                *(unsigned int *)(((t89 - 4) + 0x0)) = t5;
                t5 = *(int *)(((int)stk + 0));
                _builtin_prefetch((void *)t5);
                t5 = (t5 + 0x20);
                t27 = (t27 + 0x1);
                *(unsigned int *)(((int)stk + 0)) = t5;
            }
            t6 = t28;
            _builtin_prefetch((void *)(t28 + 0x20));
            t6 = (t6 + 0x4);
            u12 = (*(float *)((t6 + 0x0)));
            t6 = (t6 + 0x4);
            u13 = (*(float *)((t6 + 0x0)));
            t6 = (t6 + 0x4);
            u14 = (*(float *)((t6 + 0x0)));
            if ((*(int *)((t28 + 0x20))) == 0) {
                t7 = t28;
                t8 = t28;
                t9 = (*(int *)(((int)stk + 8)));
                t6 = ((int)stk + 0);
                t8 = (t8 + 0x24);
                t7 = (t7 + 0x10);
                t6 = (t6 + 0x18);
                FUN_8c279f68(t6, t7, t8, t9);
                t6 = ((int)stk + 0);
                t6 = (t6 + 0x18);
                t6 = (FUN_8c27b774(t6));
            } else {
                if ((*(int *)((t28 + 0x20))) == 1) {
                    t6 = (*(int *)((t28 + 0x30)));
                    t128 = t4;
                    t131 = t7;
                    t132 = t8;
                    t133 = t9;
                } else {
                    t7 = t28;
                    t8 = t28;
                    t9 = (*(int *)(((int)stk + 8)));
                    t6 = ((int)stk + 0);
                    t8 = (t8 + 0x24);
                    t7 = (t7 + 0x10);
                    t6 = (t6 + 0x18);
                    FUN_8c279f68(t6, t7, t8, t9);
                    t7 = ((int)stk + 0);
                    t7 = (t7 + 0x18);
                    t6 = (*(int *)((t28 + 0x30)));
                    FUN_8c27b7f6(t6, t7);
                    t6 = ((int)stk + 0);
                    t6 = (t6 + 0x18);
                    t6 = (FUN_8c27b774(t6));
                }
            }
            t4 = t128;
            t5 = (*(int *)(((int)stk + 0)));
            t7 = t131;
            t8 = t132;
            t9 = t133;
            t5 = (t5 + 0x1C);
            *(unsigned int *)(((int)stk + 0)) = (t5 - 4);
            *(unsigned int *)(((t5 - 4) + 0x0)) = t6;
            t5 = ((*(int *)(((int)stk + 0))) - 8);
            t5 = (t5 - 4);
            *(unsigned int *)(((int)stk + 0)) = t5;
            *(float *)((t5 + 0x0)) = u14;
            t142 = *(int *)(((int)stk + 0));
            t5 = 0xE0000000;
            *(unsigned int *)(((int)stk + 0)) = (t142 - 4);
            *(float *)(((t142 - 4) + 0x0)) = u13;
            t143 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t143 - 4);
            *(float *)(((t143 - 4) + 0x0)) = u12;
            t144 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t144 - 4);
            *(unsigned int *)(((t144 - 4) + 0x0)) = t5;
            t5 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)t5);
            t5 = (t5 + 0x20);
            t27 = (t27 + 0x1);
            *(unsigned int *)(((int)stk + 0)) = t5;
            t4 = (*(int *)(((int)stk + 4)));
            t4 = (t4 + (*(int *)(((int)stk + 20))));
            *(unsigned int *)(((int)stk + 4)) = t4;
            t4 = (t4 + 0x6);
            _builtin_prefetch((void *)t4);
            t29 = (t29 - 0x1);
            t30 = t28;
            u31 = (-u31);
            t28 = ((((t33 << 2) << 2) << 2) + t34);
            if (t29 != 0) continue;
            break;
        }
        if (t27 != 0) {
            t6 = ((((t33 << 2) << 2) << 2) + t34);
            _builtin_prefetch((void *)(((((t33 << 2) << 2) << 2) + t34) + 0x20));
            t6 = (t6 + 0x4);
            u12 = (*(float *)((t6 + 0x0)));
            t6 = (t6 + 0x4);
            u13 = (*(float *)((t6 + 0x0)));
            t6 = (t6 + 0x4);
            u14 = (*(float *)((t6 + 0x0)));
            if ((*(int *)((((((t33 << 2) << 2) << 2) + t34) + 0x20))) == 0) {
                t7 = ((((t33 << 2) << 2) << 2) + t34);
                t8 = ((((t33 << 2) << 2) << 2) + t34);
                t9 = (*(int *)(((int)stk + 8)));
                t6 = ((int)stk + 0);
                t8 = (t8 + 0x24);
                t7 = (t7 + 0x10);
                t6 = (t6 + 0x18);
                FUN_8c279f68(t6, t7, t8, t9);
                t6 = ((int)stk + 0);
                t6 = (t6 + 0x18);
                t6 = (FUN_8c27b774(t6));
            } else {
                if ((*(int *)((((((t33 << 2) << 2) << 2) + t34) + 0x20))) == 1) {
                    t6 = (*(int *)((((((t33 << 2) << 2) << 2) + t34) + 0x30)));
                    t177 = t4;
                    t180 = t7;
                    t181 = t8;
                    t182 = t9;
                } else {
                    t7 = ((((t33 << 2) << 2) << 2) + t34);
                    t8 = ((((t33 << 2) << 2) << 2) + t34);
                    t9 = (*(int *)(((int)stk + 8)));
                    t6 = ((int)stk + 0);
                    t8 = (t8 + 0x24);
                    t7 = (t7 + 0x10);
                    t6 = (t6 + 0x18);
                    FUN_8c279f68(t6, t7, t8, t9);
                    t7 = ((int)stk + 0);
                    t7 = (t7 + 0x18);
                    t6 = (*(int *)((((((t33 << 2) << 2) << 2) + t34) + 0x30)));
                    FUN_8c27b7f6(t6, t7);
                    t6 = ((int)stk + 0);
                    t6 = (t6 + 0x18);
                    t6 = (FUN_8c27b774(t6));
                }
            }
            t4 = t177;
            t5 = (*(int *)(((int)stk + 0)));
            t7 = t180;
            t8 = t181;
            t9 = t182;
            t5 = (t5 + 0x1C);
            *(unsigned int *)(((int)stk + 0)) = (t5 - 4);
            *(unsigned int *)(((t5 - 4) + 0x0)) = t6;
            t6 = 0xF0000000;
            t5 = ((*(int *)(((int)stk + 0))) - 8);
            t5 = (t5 - 4);
            *(unsigned int *)(((int)stk + 0)) = t5;
            *(float *)((t5 + 0x0)) = u14;
            t191 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t191 - 4);
            *(float *)(((t191 - 4) + 0x0)) = u13;
            t192 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t192 - 4);
            *(float *)(((t192 - 4) + 0x0)) = u12;
            t193 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t193 - 4);
            *(unsigned int *)(((t193 - 4) + 0x0)) = t6;
            t5 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)t5);
            t5 = (t5 + 0x20);
            t10 = (t10 + (t27 + 0x1));
            *(unsigned int *)(((int)stk + 0)) = t5;
        }
        t204 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t204 - 1);
        if ((t204 - 1) != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + t10);
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t11);
    return (*(int *)(((int)stk + 0)));
}
