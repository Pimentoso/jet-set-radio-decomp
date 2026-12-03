/* A function proven on cases written by hand (tools/6-agentic/handcase.py). */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
int FUN_8c24b188(int, int, int, int, float, float, float);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27b774(int);
int FUN_8c27b7f6(int, int);
extern void _builtin_prefetch(void *);
int njCalcVector(int, int, int);
int FUN_8c244944(int a4, int a5, int a6, int a7);

int FUN_8c244944(int a4, int a5, int a6, int a7)
{
    int stk[17];
    register int t36;
    register int t40;
    register int t41;
    register int t35;
    register float u6;
    register float u7;
    register float u8;
    register int t4;
    register float u37;
    register int t5;
    register int t11;
    register int t13;
    register int t14;
    register int t21;
    register int t26;
    register int t27;
    register int t34;
    register int t69;
    register float u51;
    register float u54;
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
    register int t38;
    register int t39;
    register int t43;
    register int t45;
    register float u74;
    register float u64;
    register int t90;
    register int t91;
    register int t92;
    register int t93;
    register int t94;
    register int t95;
    register int t120;
    register int t121;
    register int t122;
    register int t123;
    register int t124;
    register int t125;
    register int t149;
    register int t150;
    register int t151;
    register int t152;
    register int t153;
    register int t154;
    register int t182;
    register int t183;
    register int t197;
    register int t198;
    register int t199;
    register int t200;
    register int t201;
    register int t202;
    register int t215;
    register int t1;
    register float u57;
    register float u58;
    register int t89;
    register int t119;
    register int t148;
    register int t196;
    int t49;
    register float u75;
    register float u76;
    register float u65;
    register float u66;
    register float u164;
    register float u165;
    register float u105;
    register float u106;
    int t167;
    int t168;
    int t169;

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
        *(unsigned int *)(((int)stk + 8)) = 0x0;
        t5 = (t5 + t21);
        t24 = *(int *)(((int)stk + 4));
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
        t34 = (t21 - 2);
        t35 = ((((t13 << 2) << 2) << 2) + t14);
        t36 = ((((t26 << 2) << 2) << 2) + t27);
        u37 = u22;
        for (;;) {
            t38 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t38 + 0x2);
            t39 = *(int *)(((int)stk + 4));
            t40 = *(short *)((((t38 + 0x2) - 2) + 0x0));
            t41 = *(int *)(((int)stk + 12));
            *(unsigned int *)(((int)stk + 4)) = (t39 + 0x2);
            *(float *)(((int)stk + 24)) = ((float)(*(short *)((((t39 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            t43 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t43 + 0x2);
            *(float *)(((int)stk + 28)) = ((float)(*(short *)((((t43 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            t45 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t45 + 0x2);
            *(float *)(((int)stk + 32)) = ((float)(*(short *)((((t45 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            njCalcVector(0x0, (((int)stk + 0) + 0x18), (((((t40 << 2) << 2) << 2) + t41) + 0x24));
            _builtin_prefetch((void *)((((t40 << 2) << 2) << 2) + t41));
            t69 = 0x1;
            u74 = 1.0f;
            if (((*(int *)((t35 + 0x0))) == 0) && (t49 = *(int *)((t36 + 0x0)), t49 == 0)) {
                t69 = 0x1;
                u64 = 1.0f;
                if ((*(int *)((((((t40 << 2) << 2) << 2) + t41) + 0x0))) != 0) {
                } else {
                    u51 = (((struct o4_float *)(t36))->v);
                    u54 = (((struct o8_float *)(t36))->v);
                    u57 = ((u51 - ((((struct o4_float *)(t35))->v))) * (((((struct o8_float *)(((((t40 << 2) << 2) << 2) + t41)))->v)) - u54));
                    u58 = ((u54 - ((((struct o8_float *)(t35))->v))) * (((((struct o4_float *)(((((t40 << 2) << 2) << 2) + t41)))->v)) - u51));
                    t69 = 0x0;
                    u64 = ((u57 - u58) * u37);
                    u65 = u54;
                    u66 = u51;
                }
                u74 = u64;
                u75 = u65;
                u76 = u66;
            }
            if (!(0.0f > u74)) {
                if ((*(int *)(((int)stk + 8))) != 0) {
                    _builtin_prefetch((void *)(t36 + 0x20));
                    u7 = ((((struct o4_float *)(t36))->v));
                    u6 = ((((struct o4_float *)((t36 + 0x4)))->v));
                    u8 = ((((struct o4_float *)(((t36 + 0x4) + 0x4)))->v));
                    FUN_8c279f68((((int)stk + 0) + 0x24), (t36 + 0x10), (t36 + 0x24), 0x0);
                    if ((*(int *)((t36 + 0x20))) != 0) {
                        FUN_8c27b7f6((*(int *)((t36 + 0x30))), (((int)stk + 0) + 0x24));
                    }
                    t89 = FUN_8c27b774((((int)stk + 0) + 0x24));
                    t90 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = ((t90 + 0x1C) - 4);
                    *(unsigned int *)((((t90 + 0x1C) - 4) + 0x0)) = t89;
                    t91 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = ((t91 - 8) - 4);
                    *(float *)((((t91 - 8) - 4) + 0x0)) = u8;
                    t92 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t92 - 4);
                    *(float *)(((t92 - 4) + 0x0)) = u6;
                    t93 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t93 - 4);
                    *(float *)(((t93 - 4) + 0x0)) = u7;
                    t94 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t94 - 4);
                    *(unsigned int *)(((t94 - 4) + 0x0)) = 0xF0000000;
                    t95 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t95);
                    *(unsigned int *)(((int)stk + 0)) = (t95 + 0x20);
                    t4 = (t4 + ((*(int *)(((int)stk + 8))) + 0x1));
                    *(unsigned int *)(((int)stk + 8)) = 0x0;
                } else {
                    u105 = u75;
                    u106 = u76;
                }
                u164 = u105;
                u165 = u106;
            } else {
                if ((*(int *)(((int)stk + 8))) == 0) {
                    _builtin_prefetch((void *)(t35 + 0x20));
                    u7 = ((((struct o4_float *)(t35))->v));
                    u6 = ((((struct o4_float *)((t35 + 0x4)))->v));
                    u8 = ((((struct o4_float *)(((t35 + 0x4) + 0x4)))->v));
                    FUN_8c279f68((((int)stk + 0) + 0x24), (t35 + 0x10), (t35 + 0x24), 0x0);
                    if ((*(int *)((t35 + 0x20))) != 0) {
                        FUN_8c27b7f6((*(int *)((t35 + 0x30))), (((int)stk + 0) + 0x24));
                    }
                    t119 = FUN_8c27b774((((int)stk + 0) + 0x24));
                    t120 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = ((t120 + 0x1C) - 4);
                    *(unsigned int *)((((t120 + 0x1C) - 4) + 0x0)) = t119;
                    t121 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = ((t121 - 8) - 4);
                    *(float *)((((t121 - 8) - 4) + 0x0)) = u8;
                    t122 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t122 - 4);
                    *(float *)(((t122 - 4) + 0x0)) = u6;
                    t123 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t123 - 4);
                    *(float *)(((t123 - 4) + 0x0)) = u7;
                    t124 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t124 - 4);
                    *(unsigned int *)(((t124 - 4) + 0x0)) = 0xE0000000;
                    t125 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t125);
                    *(unsigned int *)(((int)stk + 0)) = (t125 + 0x20);
                    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
                }
                _builtin_prefetch((void *)(t36 + 0x20));
                u6 = ((((struct o4_float *)(t36))->v));
                u7 = ((((struct o4_float *)((t36 + 0x4)))->v));
                u8 = ((((struct o4_float *)(((t36 + 0x4) + 0x4)))->v));
                FUN_8c279f68((((int)stk + 0) + 0x24), (t36 + 0x10), (t36 + 0x24), 0x0);
                if ((*(int *)((t36 + 0x20))) != 0) {
                    FUN_8c27b7f6((*(int *)((t36 + 0x30))), (((int)stk + 0) + 0x24));
                }
                t148 = FUN_8c27b774((((int)stk + 0) + 0x24));
                t149 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = ((t149 + 0x1C) - 4);
                *(unsigned int *)((((t149 + 0x1C) - 4) + 0x0)) = t148;
                t150 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = ((t150 - 8) - 4);
                *(float *)((((t150 - 8) - 4) + 0x0)) = u8;
                t151 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t151 - 4);
                *(float *)(((t151 - 4) + 0x0)) = u7;
                t152 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t152 - 4);
                *(float *)(((t152 - 4) + 0x0)) = u6;
                t153 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t153 - 4);
                *(unsigned int *)(((t153 - 4) + 0x0)) = 0xE0000000;
                t154 = *(int *)(((int)stk + 0));
                _builtin_prefetch((void *)t154);
                *(unsigned int *)(((int)stk + 0)) = (t154 + 0x20);
                *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
            }
            if ((t69 != 0) && (t167 = *(int *)((t35 + 0x0)), t168 = *(int *)((t36 + 0x0)), t169 = *(int *)((((((t40 << 2) << 2) << 2) + t41) + 0x0)), ((t167 & t168) & t169) == 0)) {
                *(unsigned int *)(((int)stk + 0)) = (FUN_8c24b188(t35, t36, ((((t40 << 2) << 2) << 2) + t41), (*(int *)(((int)stk + 0))), u37, u164, u165));
            }
            t182 = *(int *)(((int)stk + 4));
            t183 = *(int *)(((int)stk + 20));
            *(unsigned int *)(((int)stk + 4)) = (t182 + t183);
            _builtin_prefetch((void *)((t182 + t183) + 0x6));
            t34 = (t34 - 0x1);
            t35 = t36;
            u37 = (-u37);
            t36 = ((((t40 << 2) << 2) << 2) + t41);
            if (t34 != 0) continue;
            break;
        }
        if ((*(int *)(((int)stk + 8))) != 0) {
            _builtin_prefetch((void *)(((((t40 << 2) << 2) << 2) + t41) + 0x20));
            u7 = ((((struct o4_float *)(((((t40 << 2) << 2) << 2) + t41)))->v));
            u6 = ((((struct o4_float *)((((((t40 << 2) << 2) << 2) + t41) + 0x4)))->v));
            u8 = ((((struct o4_float *)(((((((t40 << 2) << 2) << 2) + t41) + 0x4) + 0x4)))->v));
            FUN_8c279f68((((int)stk + 0) + 0x24), (((((t40 << 2) << 2) << 2) + t41) + 0x10), (((((t40 << 2) << 2) << 2) + t41) + 0x24), 0x0);
            if ((*(int *)((((((t40 << 2) << 2) << 2) + t41) + 0x20))) != 0) {
                FUN_8c27b7f6((*(int *)((((((t40 << 2) << 2) << 2) + t41) + 0x30))), (((int)stk + 0) + 0x24));
            }
            t196 = FUN_8c27b774((((int)stk + 0) + 0x24));
            t197 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = ((t197 + 0x1C) - 4);
            *(unsigned int *)((((t197 + 0x1C) - 4) + 0x0)) = t196;
            t198 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = ((t198 - 8) - 4);
            *(float *)((((t198 - 8) - 4) + 0x0)) = u8;
            t199 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t199 - 4);
            *(float *)(((t199 - 4) + 0x0)) = u6;
            t200 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t200 - 4);
            *(float *)(((t200 - 4) + 0x0)) = u7;
            t201 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t201 - 4);
            *(unsigned int *)(((t201 - 4) + 0x0)) = 0xF0000000;
            t202 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)t202);
            *(unsigned int *)(((int)stk + 0)) = (t202 + 0x20);
            t4 = (t4 + ((*(int *)(((int)stk + 8))) + 0x1));
        }
        t215 = *(int *)(((int)stk + 16));
        *(unsigned int *)(((int)stk + 16)) = (t215 - 1);
        if ((t215 - 1) != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + t4);
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t5);
    return (*(int *)(((int)stk + 0)));
}
