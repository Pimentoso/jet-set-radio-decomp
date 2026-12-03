/* A function proven on cases written by hand (tools/6-agentic/handcase.py). */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
int FUN_8c27b774(int);
extern void _builtin_prefetch(void *);
int njCalcVector(int, int, int);
int FUN_8c249148(int a4, int a5, int a6, int a7);

int FUN_8c249148(int a4, int a5, int a6, int a7)
{
    int stk[17];
    register int t34;
    register int t32;
    register int t39;
    register int t40;
    register int t35;
    register int t5;
    register int t6;
    register int t9;
    register int t11;
    register int t12;
    register int t19;
    register int t24;
    register int t25;
    register int t33;
    register float u36;
    register int t7;
    register int t8;
    register int t10;
    register int t14;
    register int t16;
    register float u20;
    register int t22;
    register int t23;
    register int t27;
    register int t29;
    register int t37;
    register int t38;
    register int t42;
    register int t44;
    register float u47;
    register float u50;
    register int t63;
    register int t64;
    register int t65;
    register int t66;
    register int t67;
    register int t68;
    register int t84;
    register int t85;
    register int t86;
    register int t87;
    register int t88;
    register int t89;
    register int t98;
    register int t99;
    register int t100;
    register int t101;
    register int t102;
    register int t103;
    register int t118;
    register int t119;
    register int t128;
    register int t129;
    register int t130;
    register int t131;
    register int t132;
    register int t133;
    register int t142;
    register int t61;
    register int t82;
    register int t96;
    register int t126;
    register int t2;
    register float u53;
    register float u54;
    register float u56;
    register float u57;
    register float u58;
    register float u77;
    register float u78;
    register float u79;
    register float u91;
    register float u92;
    register float u93;
    register float u121;
    register float u122;
    register float u123;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 16)) = a6;
    *(unsigned int *)(((int)stk + 0)) = a7;
    *(unsigned int *)(((int)stk + 8)) = (FUN_8c27b774(0x8C35CD30));
    _builtin_prefetch((void *)((*(int *)(((int)stk + 4))) + 0x6));
    t2 = *(int *)(((int)stk + 16));
    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) & 0x3FFF);
    *(unsigned int *)(((int)stk + 20)) = ((0x3 & ((unsigned int)t2 >> 14)) << 1);
    t5 = 0x0;
    t6 = 0x0;
    for (;;) {
        t7 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t7 + 0x2);
        t8 = *(int *)(((int)stk + 4));
        t9 = *(short *)((((t7 + 0x2) - 2) + 0x0));
        *(unsigned int *)(((int)stk + 4)) = (t8 + 0x2);
        t10 = *(int *)(((int)stk + 4));
        t11 = *(short *)((((t8 + 0x2) - 2) + 0x0));
        t12 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 4)) = (t10 + 0x2);
        *(float *)(((int)stk + 24)) = ((float)(*(short *)((((t10 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t14 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t14 + 0x2);
        *(float *)(((int)stk + 28)) = ((float)(*(short *)((((t14 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t16 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t16 + 0x2);
        *(float *)(((int)stk + 32)) = ((float)(*(short *)((((t16 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        njCalcVector(0x0, (((int)stk + 0) + 0x18), (((((t11 << 2) << 2) << 2) + t12) + 0x24));
        _builtin_prefetch((void *)((((t11 << 2) << 2) << 2) + t12));
        t19 = t9;
        u20 = 1.0f;
        if ((int)t9 < 0) {
            t19 = (-t9);
            u20 = -1.0f;
        }
        t22 = *(int *)(((int)stk + 4));
        t6 = (t6 + t19);
        *(unsigned int *)(((int)stk + 4)) = (t22 + 0x2);
        t23 = *(int *)(((int)stk + 4));
        t24 = *(short *)((((t22 + 0x2) - 2) + 0x0));
        t25 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 4)) = (t23 + 0x2);
        *(float *)(((int)stk + 24)) = ((float)(*(short *)((((t23 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t27 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t27 + 0x2);
        *(float *)(((int)stk + 28)) = ((float)(*(short *)((((t27 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t29 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t29 + 0x2);
        *(float *)(((int)stk + 32)) = ((float)(*(short *)((((t29 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        njCalcVector(0x0, (((int)stk + 0) + 0x18), (((((t24 << 2) << 2) << 2) + t25) + 0x24));
        _builtin_prefetch((void *)((((t24 << 2) << 2) << 2) + t25));
        t32 = 0x0;
        t33 = (t19 - 2);
        t34 = ((((t24 << 2) << 2) << 2) + t25);
        t35 = ((((t11 << 2) << 2) << 2) + t12);
        u36 = u20;
        for (;;) {
            t37 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t37 + 0x2);
            t38 = *(int *)(((int)stk + 4));
            t39 = *(short *)((((t37 + 0x2) - 2) + 0x0));
            t40 = *(int *)(((int)stk + 12));
            *(unsigned int *)(((int)stk + 4)) = (t38 + 0x2);
            *(float *)(((int)stk + 24)) = ((float)(*(short *)((((t38 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            t42 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t42 + 0x2);
            *(float *)(((int)stk + 28)) = ((float)(*(short *)((((t42 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            t44 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t44 + 0x2);
            *(float *)(((int)stk + 32)) = ((float)(*(short *)((((t44 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            njCalcVector(0x0, (((int)stk + 0) + 0x18), (((((t39 << 2) << 2) << 2) + t40) + 0x24));
            _builtin_prefetch((void *)((((t39 << 2) << 2) << 2) + t40));
            u47 = (((struct o4_float *)(t34))->v);
            u50 = (((struct o8_float *)(t34))->v);
            u53 = ((u47 - ((((struct o4_float *)(t35))->v))) * (((((struct o8_float *)(((((t39 << 2) << 2) << 2) + t40)))->v)) - u50));
            u54 = ((u50 - ((((struct o8_float *)(t35))->v))) * (((((struct o4_float *)(((((t39 << 2) << 2) << 2) + t40)))->v)) - u47));
            if (0.0f > ((u53 - u54) * u36)) {
                if (t32 == 0) {
                    _builtin_prefetch((void *)(t35 + 0x20));
                    u56 = (((struct o4_float *)(t35))->v);
                    u57 = (((struct o4_float *)((t35 + 0x4)))->v);
                    u58 = (((struct o4_float *)(((t35 + 0x4) + 0x4)))->v);
                    if ((*(int *)((t35 + 0x20))) != 0) {
                        t61 = (*(int *)((t35 + 0x30)));
                    } else {
                        t61 = (*(int *)(((int)stk + 8)));
                    }
                    t63 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = ((t63 + 0x1C) - 4);
                    *(unsigned int *)((((t63 + 0x1C) - 4) + 0x0)) = t61;
                    t64 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = ((t64 - 8) - 4);
                    *(float *)((((t64 - 8) - 4) + 0x0)) = u58;
                    t65 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t65 - 4);
                    *(float *)(((t65 - 4) + 0x0)) = u57;
                    t66 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t66 - 4);
                    *(float *)(((t66 - 4) + 0x0)) = u56;
                    t67 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t67 - 4);
                    *(unsigned int *)(((t67 - 4) + 0x0)) = 0xE0000000;
                    t68 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t68);
                    t32 = (t32 + 0x1);
                    *(unsigned int *)(((int)stk + 0)) = (t68 + 0x20);
                }
                _builtin_prefetch((void *)(t34 + 0x20));
                u77 = (((struct o4_float *)(t34))->v);
                u78 = (((struct o4_float *)((t34 + 0x4)))->v);
                u79 = (((struct o4_float *)(((t34 + 0x4) + 0x4)))->v);
                if ((*(int *)((t34 + 0x20))) != 0) {
                    t82 = (*(int *)((t34 + 0x30)));
                } else {
                    t82 = (*(int *)(((int)stk + 8)));
                }
                t84 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = ((t84 + 0x1C) - 4);
                *(unsigned int *)((((t84 + 0x1C) - 4) + 0x0)) = t82;
                t85 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = ((t85 - 8) - 4);
                *(float *)((((t85 - 8) - 4) + 0x0)) = u79;
                t86 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t86 - 4);
                *(float *)(((t86 - 4) + 0x0)) = u78;
                t87 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t87 - 4);
                *(float *)(((t87 - 4) + 0x0)) = u77;
                t88 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t88 - 4);
                *(unsigned int *)(((t88 - 4) + 0x0)) = 0xE0000000;
                t89 = *(int *)(((int)stk + 0));
                _builtin_prefetch((void *)t89);
                *(unsigned int *)(((int)stk + 0)) = (t89 + 0x20);
                t32 = (t32 + 0x1);
            } else {
                if (t32 != 0) {
                    _builtin_prefetch((void *)(t34 + 0x20));
                    u91 = (((struct o4_float *)(t34))->v);
                    u92 = (((struct o4_float *)((t34 + 0x4)))->v);
                    u93 = (((struct o4_float *)(((t34 + 0x4) + 0x4)))->v);
                    if ((*(int *)((t34 + 0x20))) != 0) {
                        t96 = (*(int *)((t34 + 0x30)));
                    } else {
                        t96 = (*(int *)(((int)stk + 8)));
                    }
                    t98 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = ((t98 + 0x1C) - 4);
                    *(unsigned int *)((((t98 + 0x1C) - 4) + 0x0)) = t96;
                    t99 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = ((t99 - 8) - 4);
                    *(float *)((((t99 - 8) - 4) + 0x0)) = u93;
                    t100 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t100 - 4);
                    *(float *)(((t100 - 4) + 0x0)) = u92;
                    t101 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t101 - 4);
                    *(float *)(((t101 - 4) + 0x0)) = u91;
                    t102 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t102 - 4);
                    *(unsigned int *)(((t102 - 4) + 0x0)) = 0xF0000000;
                    t103 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t103);
                    t32 = (t32 + 0x1);
                    t5 = (t5 + t32);
                    t32 = 0x0;
                    *(unsigned int *)(((int)stk + 0)) = (t103 + 0x20);
                }
            }
            t118 = *(int *)(((int)stk + 4));
            t119 = *(int *)(((int)stk + 20));
            *(unsigned int *)(((int)stk + 4)) = (t118 + t119);
            _builtin_prefetch((void *)((t118 + t119) + 0x6));
            t33 = (t33 - 0x1);
            t35 = t34;
            u36 = (-u36);
            t34 = ((((t39 << 2) << 2) << 2) + t40);
            if (t33 != 0) continue;
            break;
        }
        if (t32 != 0) {
            _builtin_prefetch((void *)(((((t39 << 2) << 2) << 2) + t40) + 0x20));
            u121 = (((struct o4_float *)(((((t39 << 2) << 2) << 2) + t40)))->v);
            u122 = (((struct o4_float *)((((((t39 << 2) << 2) << 2) + t40) + 0x4)))->v);
            u123 = (((struct o4_float *)(((((((t39 << 2) << 2) << 2) + t40) + 0x4) + 0x4)))->v);
            if ((*(int *)((((((t39 << 2) << 2) << 2) + t40) + 0x20))) != 0) {
                t126 = (*(int *)((((((t39 << 2) << 2) << 2) + t40) + 0x30)));
            } else {
                t126 = (*(int *)(((int)stk + 8)));
            }
            t128 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = ((t128 + 0x1C) - 4);
            *(unsigned int *)((((t128 + 0x1C) - 4) + 0x0)) = t126;
            t129 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = ((t129 - 8) - 4);
            *(float *)((((t129 - 8) - 4) + 0x0)) = u123;
            t130 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t130 - 4);
            *(float *)(((t130 - 4) + 0x0)) = u122;
            t131 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t131 - 4);
            *(float *)(((t131 - 4) + 0x0)) = u121;
            t132 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t132 - 4);
            *(unsigned int *)(((t132 - 4) + 0x0)) = 0xF0000000;
            t133 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)t133);
            t5 = (t5 + (t32 + 0x1));
            *(unsigned int *)(((int)stk + 0)) = (t133 + 0x20);
        }
        t142 = *(int *)(((int)stk + 16));
        *(unsigned int *)(((int)stk + 16)) = (t142 - 1);
        if ((t142 - 1) != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + t5);
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t6);
    return (*(int *)(((int)stk + 0)));
}
