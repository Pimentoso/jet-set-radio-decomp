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
int njCalcVector(int, int, int);
int FUN_8c244dcc(int a4, int a5, int a6, int a7);

int FUN_8c244dcc(int a4, int a5, int a6, int a7)
{
    int stk[17];
    register int t41;
    register int t42;
    register int t36;
    register int t37;
    register int t34;
    register float u6;
    register float u7;
    register float u8;
    register int t4;
    register int t5;
    register int t11;
    register int t13;
    register int t14;
    register int t21;
    register int t26;
    register int t27;
    register int t35;
    register float u38;
    register int t9;
    register int t10;
    register int t12;
    register int t16;
    register int t18;
    register float u22;
    register int t24;
    register int t25;
    register int t29;
    register int t31;
    register int t39;
    register int t40;
    register int t44;
    register int t46;
    register float u49;
    register float u52;
    register int t72;
    register int t73;
    register int t74;
    register int t75;
    register int t76;
    register int t77;
    register int t101;
    register int t102;
    register int t103;
    register int t104;
    register int t105;
    register int t106;
    register int t107;
    register int t108;
    register int t121;
    register int t122;
    register int t123;
    register int t124;
    register int t125;
    register int t126;
    register int t134;
    register int t1;
    register float u55;
    register float u56;
    register int t71;
    register int t100;
    register int t120;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 16)) = a6;
    *(unsigned int *)(((int)stk + 0)) = a7;
    _builtin_prefetch((void *)((*(int *)(((int)stk + 4))) + 0x6));
    t1 = *(int *)(((int)stk + 16));
    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) & 0x3FFF);
    *(unsigned int *)(((int)stk + 20)) = ((0x3 & ((unsigned int)t1 >> 14)) << 1);
    t4 = 0x0;
    t5 = 0x0;
    for (;;) {
        t9 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t9 + 0x2);
        t10 = *(int *)(((int)stk + 4));
        t11 = *(short *)((((t9 + 0x2) - 2) + 0x0));
        *(unsigned int *)(((int)stk + 4)) = (t10 + 0x2);
        t12 = *(int *)(((int)stk + 4));
        t13 = *(short *)((((t10 + 0x2) - 2) + 0x0));
        t14 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 4)) = (t12 + 0x2);
        *(float *)(((int)stk + 24)) = ((float)(*(short *)((((t12 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t16 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t16 + 0x2);
        *(float *)(((int)stk + 28)) = ((float)(*(short *)((((t16 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t18 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t18 + 0x2);
        *(float *)(((int)stk + 32)) = ((float)(*(short *)((((t18 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        njCalcVector(0x0, (((int)stk + 0) + 0x18), (((((t13 << 2) << 2) << 2) + t14) + 0x24));
        _builtin_prefetch((void *)((((t13 << 2) << 2) << 2) + t14));
        t21 = t11;
        u22 = 1.0f;
        if ((int)t11 < 0) {
            t21 = (-t11);
            u22 = -1.0f;
        }
        t24 = *(int *)(((int)stk + 4));
        t5 = (t5 + t21);
        *(unsigned int *)(((int)stk + 4)) = (t24 + 0x2);
        t25 = *(int *)(((int)stk + 4));
        t26 = *(short *)((((t24 + 0x2) - 2) + 0x0));
        t27 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 4)) = (t25 + 0x2);
        *(float *)(((int)stk + 24)) = ((float)(*(short *)((((t25 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t29 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t29 + 0x2);
        *(float *)(((int)stk + 28)) = ((float)(*(short *)((((t29 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t31 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t31 + 0x2);
        *(float *)(((int)stk + 32)) = ((float)(*(short *)((((t31 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        njCalcVector(0x0, (((int)stk + 0) + 0x18), (((((t26 << 2) << 2) << 2) + t27) + 0x24));
        _builtin_prefetch((void *)((((t26 << 2) << 2) << 2) + t27));
        t34 = 0x0;
        t35 = (t21 - 2);
        t36 = ((((t26 << 2) << 2) << 2) + t27);
        t37 = ((((t13 << 2) << 2) << 2) + t14);
        u38 = u22;
        for (;;) {
            t39 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t39 + 0x2);
            t40 = *(int *)(((int)stk + 4));
            t41 = *(short *)((((t39 + 0x2) - 2) + 0x0));
            t42 = *(int *)(((int)stk + 12));
            *(unsigned int *)(((int)stk + 4)) = (t40 + 0x2);
            *(float *)(((int)stk + 24)) = ((float)(*(short *)((((t40 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            t44 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t44 + 0x2);
            *(float *)(((int)stk + 28)) = ((float)(*(short *)((((t44 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            t46 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t46 + 0x2);
            *(float *)(((int)stk + 32)) = ((float)(*(short *)((((t46 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            njCalcVector(0x0, (((int)stk + 0) + 0x18), (((((t41 << 2) << 2) << 2) + t42) + 0x24));
            _builtin_prefetch((void *)((((t41 << 2) << 2) << 2) + t42));
            u49 = (((struct o4_float *)(t36))->v);
            u52 = (((struct o8_float *)(t36))->v);
            u55 = ((u49 - ((((struct o4_float *)(t37))->v))) * (((((struct o8_float *)(((((t41 << 2) << 2) << 2) + t42)))->v)) - u52));
            u56 = ((u52 - ((((struct o8_float *)(t37))->v))) * (((((struct o4_float *)(((((t41 << 2) << 2) << 2) + t42)))->v)) - u49));
            if (0.0f > ((u55 - u56) * u38)) {
                *(unsigned int *)(((int)stk + 8)) = 0x0;
            } else {
                *(unsigned int *)(((int)stk + 8)) = 0x1;
            }
            if (t34 == 0) {
                _builtin_prefetch((void *)(t37 + 0x20));
                u6 = ((((struct o4_float *)(t37))->v));
                u7 = ((((struct o4_float *)((t37 + 0x4)))->v));
                u8 = ((((struct o4_float *)(((t37 + 0x4) + 0x4)))->v));
                FUN_8c279f68((((int)stk + 0) + 0x24), (t37 + 0x10), (t37 + 0x24), (*(int *)(((int)stk + 8))));
                if ((*(int *)((t37 + 0x20))) != 0) {
                    FUN_8c27b7f6((*(int *)((t37 + 0x30))), (((int)stk + 0) + 0x24));
                }
                t71 = FUN_8c27b774((((int)stk + 0) + 0x24));
                t72 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = ((t72 + 0x1C) - 4);
                *(unsigned int *)((((t72 + 0x1C) - 4) + 0x0)) = t71;
                t73 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = ((t73 - 8) - 4);
                *(float *)((((t73 - 8) - 4) + 0x0)) = u8;
                t74 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t74 - 4);
                *(float *)(((t74 - 4) + 0x0)) = u7;
                t75 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t75 - 4);
                *(float *)(((t75 - 4) + 0x0)) = u6;
                t76 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t76 - 4);
                *(unsigned int *)(((t76 - 4) + 0x0)) = 0xE0000000;
                t77 = *(int *)(((int)stk + 0));
                _builtin_prefetch((void *)t77);
                t34 = (t34 + 0x1);
                *(unsigned int *)(((int)stk + 0)) = (t77 + 0x20);
            }
            _builtin_prefetch((void *)(t36 + 0x20));
            u6 = ((((struct o4_float *)(t36))->v));
            u7 = ((((struct o4_float *)((t36 + 0x4)))->v));
            u8 = ((((struct o4_float *)(((t36 + 0x4) + 0x4)))->v));
            FUN_8c279f68((((int)stk + 0) + 0x24), (t36 + 0x10), (t36 + 0x24), (*(int *)(((int)stk + 8))));
            if ((*(int *)((t36 + 0x20))) != 0) {
                FUN_8c27b7f6((*(int *)((t36 + 0x30))), (((int)stk + 0) + 0x24));
            }
            t100 = FUN_8c27b774((((int)stk + 0) + 0x24));
            t101 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = ((t101 + 0x1C) - 4);
            *(unsigned int *)((((t101 + 0x1C) - 4) + 0x0)) = t100;
            t102 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = ((t102 - 8) - 4);
            *(float *)((((t102 - 8) - 4) + 0x0)) = u8;
            t103 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t103 - 4);
            *(float *)(((t103 - 4) + 0x0)) = u7;
            t104 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t104 - 4);
            *(float *)(((t104 - 4) + 0x0)) = u6;
            t105 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t105 - 4);
            *(unsigned int *)(((t105 - 4) + 0x0)) = 0xE0000000;
            t106 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)t106);
            t34 = (t34 + 0x1);
            *(unsigned int *)(((int)stk + 0)) = (t106 + 0x20);
            t107 = *(int *)(((int)stk + 20));
            t108 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t108 + t107);
            _builtin_prefetch((void *)((t108 + t107) + 0x6));
            t35 = (t35 - 0x1);
            t37 = t36;
            u38 = (-u38);
            t36 = ((((t41 << 2) << 2) << 2) + t42);
            if (t35 != 0) continue;
            break;
        }
        if (t34 != 0) {
            _builtin_prefetch((void *)(((((t41 << 2) << 2) << 2) + t42) + 0x20));
            u7 = ((((struct o4_float *)(((((t41 << 2) << 2) << 2) + t42)))->v));
            u6 = ((((struct o4_float *)((((((t41 << 2) << 2) << 2) + t42) + 0x4)))->v));
            u8 = ((((struct o4_float *)(((((((t41 << 2) << 2) << 2) + t42) + 0x4) + 0x4)))->v));
            FUN_8c279f68((((int)stk + 0) + 0x24), (((((t41 << 2) << 2) << 2) + t42) + 0x10), (((((t41 << 2) << 2) << 2) + t42) + 0x24), (*(int *)(((int)stk + 8))));
            if ((*(int *)((((((t41 << 2) << 2) << 2) + t42) + 0x20))) != 0) {
                FUN_8c27b7f6((*(int *)((((((t41 << 2) << 2) << 2) + t42) + 0x30))), (((int)stk + 0) + 0x24));
            }
            t120 = FUN_8c27b774((((int)stk + 0) + 0x24));
            t121 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = ((t121 + 0x1C) - 4);
            *(unsigned int *)((((t121 + 0x1C) - 4) + 0x0)) = t120;
            t122 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = ((t122 - 8) - 4);
            *(float *)((((t122 - 8) - 4) + 0x0)) = u8;
            t123 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t123 - 4);
            *(float *)(((t123 - 4) + 0x0)) = u6;
            t124 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t124 - 4);
            *(float *)(((t124 - 4) + 0x0)) = u7;
            t125 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t125 - 4);
            *(unsigned int *)(((t125 - 4) + 0x0)) = 0xF0000000;
            t126 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)t126);
            t4 = (t4 + (t34 + 0x1));
            *(unsigned int *)(((int)stk + 0)) = (t126 + 0x20);
        }
        t134 = *(int *)(((int)stk + 16));
        *(unsigned int *)(((int)stk + 16)) = (t134 - 1);
        if ((t134 - 1) != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + t4);
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t5);
    return (*(int *)(((int)stk + 0)));
}
