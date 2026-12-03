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
int FUN_8c244510(int a4, int a5, int a6, int a7);

int FUN_8c244510(int a4, int a5, int a6, int a7)
{
    int stk[16];
    register int t36;
    register int t41;
    register int t42;
    register int t34;
    register int t37;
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
    register int t68;
    register int t69;
    register int t70;
    register int t71;
    register int t72;
    register int t73;
    register int t95;
    register int t96;
    register int t97;
    register int t98;
    register int t99;
    register int t100;
    register int t112;
    register int t113;
    register int t114;
    register int t115;
    register int t116;
    register int t117;
    register int t138;
    register int t139;
    register int t151;
    register int t152;
    register int t153;
    register int t154;
    register int t155;
    register int t156;
    register int t168;
    register int t1;
    register float u55;
    register float u56;
    register int t67;
    register int t94;
    register int t111;
    register int t150;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    *(unsigned int *)(((int)stk + 0)) = a7;
    _builtin_prefetch((void *)((*(int *)(((int)stk + 4))) + 0x6));
    t1 = *(int *)(((int)stk + 12));
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) & 0x3FFF);
    *(unsigned int *)(((int)stk + 16)) = ((0x3 & ((unsigned int)t1 >> 14)) << 1);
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
        t14 = *(int *)(((int)stk + 8));
        *(unsigned int *)(((int)stk + 4)) = (t12 + 0x2);
        *(float *)(((int)stk + 20)) = ((float)(*(short *)((((t12 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t16 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t16 + 0x2);
        *(float *)(((int)stk + 24)) = ((float)(*(short *)((((t16 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t18 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t18 + 0x2);
        *(float *)(((int)stk + 28)) = ((float)(*(short *)((((t18 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        njCalcVector(0x0, (((int)stk + 0) + 0x14), (((((t13 << 2) << 2) << 2) + t14) + 0x24));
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
        t27 = *(int *)(((int)stk + 8));
        *(unsigned int *)(((int)stk + 4)) = (t25 + 0x2);
        *(float *)(((int)stk + 20)) = ((float)(*(short *)((((t25 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t29 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t29 + 0x2);
        *(float *)(((int)stk + 24)) = ((float)(*(short *)((((t29 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t31 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t31 + 0x2);
        *(float *)(((int)stk + 28)) = ((float)(*(short *)((((t31 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        njCalcVector(0x0, (((int)stk + 0) + 0x14), (((((t26 << 2) << 2) << 2) + t27) + 0x24));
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
            t42 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 4)) = (t40 + 0x2);
            *(float *)(((int)stk + 20)) = ((float)(*(short *)((((t40 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            t44 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t44 + 0x2);
            *(float *)(((int)stk + 24)) = ((float)(*(short *)((((t44 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            t46 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t46 + 0x2);
            *(float *)(((int)stk + 28)) = ((float)(*(short *)((((t46 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            njCalcVector(0x0, (((int)stk + 0) + 0x14), (((((t41 << 2) << 2) << 2) + t42) + 0x24));
            _builtin_prefetch((void *)((((t41 << 2) << 2) << 2) + t42));
            u49 = (((struct o4_float *)(t36))->v);
            u52 = (((struct o8_float *)(t36))->v);
            u55 = ((u49 - ((((struct o4_float *)(t37))->v))) * (((((struct o8_float *)(((((t41 << 2) << 2) << 2) + t42)))->v)) - u52));
            u56 = ((u52 - ((((struct o8_float *)(t37))->v))) * (((((struct o4_float *)(((((t41 << 2) << 2) << 2) + t42)))->v)) - u49));
            if (0.0f > ((u55 - u56) * u38)) {
                if (t34 == 0) {
                    _builtin_prefetch((void *)(t37 + 0x20));
                    u6 = ((((struct o4_float *)(t37))->v));
                    u7 = ((((struct o4_float *)((t37 + 0x4)))->v));
                    u8 = ((((struct o4_float *)(((t37 + 0x4) + 0x4)))->v));
                    FUN_8c279f68((((int)stk + 0) + 0x20), (t37 + 0x10), (t37 + 0x24), 0x0);
                    if ((*(int *)((t37 + 0x20))) != 0) {
                        FUN_8c27b7f6((*(int *)((t37 + 0x30))), (((int)stk + 0) + 0x20));
                    }
                    t67 = FUN_8c27b774((((int)stk + 0) + 0x20));
                    t68 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = ((t68 + 0x1C) - 4);
                    *(unsigned int *)((((t68 + 0x1C) - 4) + 0x0)) = t67;
                    t69 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = ((t69 - 8) - 4);
                    *(float *)((((t69 - 8) - 4) + 0x0)) = u8;
                    t70 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t70 - 4);
                    *(float *)(((t70 - 4) + 0x0)) = u7;
                    t71 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t71 - 4);
                    *(float *)(((t71 - 4) + 0x0)) = u6;
                    t72 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t72 - 4);
                    *(unsigned int *)(((t72 - 4) + 0x0)) = 0xE0000000;
                    t73 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t73);
                    t34 = (t34 + 0x1);
                    *(unsigned int *)(((int)stk + 0)) = (t73 + 0x20);
                }
                _builtin_prefetch((void *)(t36 + 0x20));
                u7 = ((((struct o4_float *)(t36))->v));
                u6 = ((((struct o4_float *)((t36 + 0x4)))->v));
                u8 = ((((struct o4_float *)(((t36 + 0x4) + 0x4)))->v));
                FUN_8c279f68((((int)stk + 0) + 0x20), (t36 + 0x10), (t36 + 0x24), 0x0);
                if ((*(int *)((t36 + 0x20))) != 0) {
                    FUN_8c27b7f6((*(int *)((t36 + 0x30))), (((int)stk + 0) + 0x20));
                }
                t94 = FUN_8c27b774((((int)stk + 0) + 0x20));
                t95 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = ((t95 + 0x1C) - 4);
                *(unsigned int *)((((t95 + 0x1C) - 4) + 0x0)) = t94;
                t96 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = ((t96 - 8) - 4);
                *(float *)((((t96 - 8) - 4) + 0x0)) = u8;
                t97 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t97 - 4);
                *(float *)(((t97 - 4) + 0x0)) = u6;
                t98 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t98 - 4);
                *(float *)(((t98 - 4) + 0x0)) = u7;
                t99 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t99 - 4);
                *(unsigned int *)(((t99 - 4) + 0x0)) = 0xE0000000;
                t100 = *(int *)(((int)stk + 0));
                _builtin_prefetch((void *)t100);
                *(unsigned int *)(((int)stk + 0)) = (t100 + 0x20);
                t34 = (t34 + 0x1);
            } else {
                if (t34 != 0) {
                    _builtin_prefetch((void *)(t36 + 0x20));
                    u7 = ((((struct o4_float *)(t36))->v));
                    u6 = ((((struct o4_float *)((t36 + 0x4)))->v));
                    u8 = ((((struct o4_float *)(((t36 + 0x4) + 0x4)))->v));
                    FUN_8c279f68((((int)stk + 0) + 0x20), (t36 + 0x10), (t36 + 0x24), 0x0);
                    if ((*(int *)((t36 + 0x20))) != 0) {
                        FUN_8c27b7f6((*(int *)((t36 + 0x30))), (((int)stk + 0) + 0x20));
                    }
                    t111 = FUN_8c27b774((((int)stk + 0) + 0x20));
                    t112 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = ((t112 + 0x1C) - 4);
                    *(unsigned int *)((((t112 + 0x1C) - 4) + 0x0)) = t111;
                    t113 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = ((t113 - 8) - 4);
                    *(float *)((((t113 - 8) - 4) + 0x0)) = u8;
                    t114 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t114 - 4);
                    *(float *)(((t114 - 4) + 0x0)) = u6;
                    t115 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t115 - 4);
                    *(float *)(((t115 - 4) + 0x0)) = u7;
                    t116 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t116 - 4);
                    *(unsigned int *)(((t116 - 4) + 0x0)) = 0xF0000000;
                    t117 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t117);
                    t34 = (t34 + 0x1);
                    t4 = (t4 + t34);
                    t34 = 0x0;
                    *(unsigned int *)(((int)stk + 0)) = (t117 + 0x20);
                }
            }
            t138 = *(int *)(((int)stk + 4));
            t139 = *(int *)(((int)stk + 16));
            *(unsigned int *)(((int)stk + 4)) = (t138 + t139);
            _builtin_prefetch((void *)((t138 + t139) + 0x6));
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
            FUN_8c279f68((((int)stk + 0) + 0x20), (((((t41 << 2) << 2) << 2) + t42) + 0x10), (((((t41 << 2) << 2) << 2) + t42) + 0x24), 0x0);
            if ((*(int *)((((((t41 << 2) << 2) << 2) + t42) + 0x20))) != 0) {
                FUN_8c27b7f6((*(int *)((((((t41 << 2) << 2) << 2) + t42) + 0x30))), (((int)stk + 0) + 0x20));
            }
            t150 = FUN_8c27b774((((int)stk + 0) + 0x20));
            t151 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = ((t151 + 0x1C) - 4);
            *(unsigned int *)((((t151 + 0x1C) - 4) + 0x0)) = t150;
            t152 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = ((t152 - 8) - 4);
            *(float *)((((t152 - 8) - 4) + 0x0)) = u8;
            t153 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t153 - 4);
            *(float *)(((t153 - 4) + 0x0)) = u6;
            t154 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t154 - 4);
            *(float *)(((t154 - 4) + 0x0)) = u7;
            t155 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t155 - 4);
            *(unsigned int *)(((t155 - 4) + 0x0)) = 0xF0000000;
            t156 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)t156);
            t4 = (t4 + (t34 + 0x1));
            *(unsigned int *)(((int)stk + 0)) = (t156 + 0x20);
        }
        t168 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t168 - 1);
        if ((t168 - 1) != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + t4);
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t5);
    return (*(int *)(((int)stk + 0)));
}
