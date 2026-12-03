/* A function proven on cases written by hand (tools/6-agentic/handcase.py). */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
int FUN_8c27b774(int);
extern void _builtin_prefetch(void *);
int njCalcVector(int, int, int);
int FUN_8c2498f0(int a4, int a5, int a6, int a7);

int FUN_8c2498f0(int a4, int a5, int a6, int a7)
{
    int stk[17];
    register int t37;
    register int t38;
    register int t33;
    register int t31;
    register int t34;
    register int t5;
    register int t6;
    register int t9;
    register int t11;
    register int t12;
    register int t19;
    register int t23;
    register int t24;
    register int t32;
    register int t7;
    register int t8;
    register int t10;
    register int t14;
    register int t16;
    register int t21;
    register int t22;
    register int t26;
    register int t28;
    register int t35;
    register int t36;
    register int t40;
    register int t42;
    register int t53;
    register int t54;
    register int t55;
    register int t56;
    register int t57;
    register int t58;
    register int t74;
    register int t75;
    register int t76;
    register int t77;
    register int t78;
    register int t79;
    register int t80;
    register int t81;
    register int t90;
    register int t91;
    register int t92;
    register int t93;
    register int t94;
    register int t95;
    register int t104;
    register int t51;
    register int t72;
    register int t88;
    register int t2;
    register float u46;
    register float u47;
    register float u48;
    register float u67;
    register float u68;
    register float u69;
    register float u83;
    register float u84;
    register float u85;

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
        if ((int)t9 < 0) {
            t19 = (-t9);
        }
        t21 = *(int *)(((int)stk + 4));
        t6 = (t6 + t19);
        *(unsigned int *)(((int)stk + 4)) = (t21 + 0x2);
        t22 = *(int *)(((int)stk + 4));
        t23 = *(short *)((((t21 + 0x2) - 2) + 0x0));
        t24 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 4)) = (t22 + 0x2);
        *(float *)(((int)stk + 24)) = ((float)(*(short *)((((t22 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t26 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t26 + 0x2);
        *(float *)(((int)stk + 28)) = ((float)(*(short *)((((t26 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t28 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t28 + 0x2);
        *(float *)(((int)stk + 32)) = ((float)(*(short *)((((t28 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        njCalcVector(0x0, (((int)stk + 0) + 0x18), (((((t23 << 2) << 2) << 2) + t24) + 0x24));
        _builtin_prefetch((void *)((((t23 << 2) << 2) << 2) + t24));
        t31 = 0x0;
        t32 = (t19 - 2);
        t33 = ((((t23 << 2) << 2) << 2) + t24);
        t34 = ((((t11 << 2) << 2) << 2) + t12);
        for (;;) {
            t35 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t35 + 0x2);
            t36 = *(int *)(((int)stk + 4));
            t37 = *(short *)((((t35 + 0x2) - 2) + 0x0));
            t38 = *(int *)(((int)stk + 12));
            *(unsigned int *)(((int)stk + 4)) = (t36 + 0x2);
            *(float *)(((int)stk + 24)) = ((float)(*(short *)((((t36 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            t40 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t40 + 0x2);
            *(float *)(((int)stk + 28)) = ((float)(*(short *)((((t40 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            t42 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t42 + 0x2);
            *(float *)(((int)stk + 32)) = ((float)(*(short *)((((t42 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            njCalcVector(0x0, (((int)stk + 0) + 0x18), (((((t37 << 2) << 2) << 2) + t38) + 0x24));
            _builtin_prefetch((void *)((((t37 << 2) << 2) << 2) + t38));
            if (t31 == 0) {
                _builtin_prefetch((void *)(t34 + 0x20));
                u46 = (((struct o4_float *)(t34))->v);
                u47 = (((struct o4_float *)((t34 + 0x4)))->v);
                u48 = (((struct o4_float *)(((t34 + 0x4) + 0x4)))->v);
                if ((*(int *)((t34 + 0x20))) != 0) {
                    t51 = (*(int *)((t34 + 0x30)));
                } else {
                    t51 = (*(int *)(((int)stk + 8)));
                }
                t53 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = ((t53 + 0x1C) - 4);
                *(unsigned int *)((((t53 + 0x1C) - 4) + 0x0)) = t51;
                t54 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = ((t54 - 8) - 4);
                *(float *)((((t54 - 8) - 4) + 0x0)) = u48;
                t55 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t55 - 4);
                *(float *)(((t55 - 4) + 0x0)) = u47;
                t56 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t56 - 4);
                *(float *)(((t56 - 4) + 0x0)) = u46;
                t57 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t57 - 4);
                *(unsigned int *)(((t57 - 4) + 0x0)) = 0xE0000000;
                t58 = *(int *)(((int)stk + 0));
                _builtin_prefetch((void *)t58);
                t31 = (t31 + 0x1);
                *(unsigned int *)(((int)stk + 0)) = (t58 + 0x20);
            }
            _builtin_prefetch((void *)(t33 + 0x20));
            u67 = (((struct o4_float *)(t33))->v);
            u68 = (((struct o4_float *)((t33 + 0x4)))->v);
            u69 = (((struct o4_float *)(((t33 + 0x4) + 0x4)))->v);
            if ((*(int *)((t33 + 0x20))) != 0) {
                t72 = (*(int *)((t33 + 0x30)));
            } else {
                t72 = (*(int *)(((int)stk + 8)));
            }
            t74 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = ((t74 + 0x1C) - 4);
            *(unsigned int *)((((t74 + 0x1C) - 4) + 0x0)) = t72;
            t75 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = ((t75 - 8) - 4);
            *(float *)((((t75 - 8) - 4) + 0x0)) = u69;
            t76 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t76 - 4);
            *(float *)(((t76 - 4) + 0x0)) = u68;
            t77 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t77 - 4);
            *(float *)(((t77 - 4) + 0x0)) = u67;
            t78 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t78 - 4);
            *(unsigned int *)(((t78 - 4) + 0x0)) = 0xE0000000;
            t79 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)t79);
            t31 = (t31 + 0x1);
            *(unsigned int *)(((int)stk + 0)) = (t79 + 0x20);
            t80 = *(int *)(((int)stk + 20));
            t81 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t81 + t80);
            _builtin_prefetch((void *)((t81 + t80) + 0x6));
            t32 = (t32 - 0x1);
            t34 = t33;
            t33 = ((((t37 << 2) << 2) << 2) + t38);
            if (t32 != 0) continue;
            break;
        }
        if (t31 != 0) {
            _builtin_prefetch((void *)(((((t37 << 2) << 2) << 2) + t38) + 0x20));
            u83 = (((struct o4_float *)(((((t37 << 2) << 2) << 2) + t38)))->v);
            u84 = (((struct o4_float *)((((((t37 << 2) << 2) << 2) + t38) + 0x4)))->v);
            u85 = (((struct o4_float *)(((((((t37 << 2) << 2) << 2) + t38) + 0x4) + 0x4)))->v);
            if ((*(int *)((((((t37 << 2) << 2) << 2) + t38) + 0x20))) != 0) {
                t88 = (*(int *)((((((t37 << 2) << 2) << 2) + t38) + 0x30)));
            } else {
                t88 = (*(int *)(((int)stk + 8)));
            }
            t90 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = ((t90 + 0x1C) - 4);
            *(unsigned int *)((((t90 + 0x1C) - 4) + 0x0)) = t88;
            t91 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = ((t91 - 8) - 4);
            *(float *)((((t91 - 8) - 4) + 0x0)) = u85;
            t92 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t92 - 4);
            *(float *)(((t92 - 4) + 0x0)) = u84;
            t93 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t93 - 4);
            *(float *)(((t93 - 4) + 0x0)) = u83;
            t94 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t94 - 4);
            *(unsigned int *)(((t94 - 4) + 0x0)) = 0xF0000000;
            t95 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)t95);
            t5 = (t5 + (t31 + 0x1));
            *(unsigned int *)(((int)stk + 0)) = (t95 + 0x20);
        }
        t104 = *(int *)(((int)stk + 16));
        *(unsigned int *)(((int)stk + 16)) = (t104 - 1);
        if ((t104 - 1) != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + t5);
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t6);
    return (*(int *)(((int)stk + 0)));
}
