/* A function proven on cases written by hand (tools/6-agentic/handcase.py). */

struct o0_float { float v; };
struct o0_int { int v; };
struct o18_float { char p[0x18]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
int FUN_8c257a3c(int, int, int, int, float, float);
extern void _builtin_prefetch(void *);
int FUN_8c24f7f8(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10);

int FUN_8c24f7f8(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10)
{
    int stk[24];
    int t0;
    register int t14;
    register int t175;
    register int t12;
    register int t196;
    register float u18;
    register int t195;
    register int t173;
    register int t174;
    register int t9;
    register float u167;
    register float u23;
    register int t43;
    register int t44;
    register float u19;
    register int t11;
    register float u20;
    register float u22;
    register int t38;
    register int t197;
    register int t203;
    register float u21;
    register int t289;
    register int t37;
    register int t40;
    register int t171;
    register float u17;
    register int t15;
    register int t170;
    register int t172;
    register float u198;
    register int t242;
    register float u1;
    register float u2;
    register int t13;
    register float u41;
    register int t177;
    register int t185;
    register float u201;
    register float u202;
    register int t240;
    register float u6;
    register int t16;
    register int t26;
    register int t30;
    register int t39;
    register float u71;
    register float u72;
    register float u90;
    register float u91;
    register float u103;
    register float u104;
    register float u152;
    register float u153;
    register int t166;
    register int t176;
    register float u180;
    register int t182;
    register int t194;
    register float u199;
    register float u200;
    register int t4;
    register int t5;
    register int t10;
    register int t24;
    register int t25;
    register int t27;
    register int t28;
    register float u31;
    register int t33;
    register int t34;
    register int t35;
    register int t42;
    register int t56;
    register float u59;
    register float u61;
    register float u69;
    register float u80;
    register float u88;
    register float u93;
    register float u101;
    register float u142;
    register float u150;
    register float u183;
    register float u206;
    register float u207;
    register float u221;
    register float u223;
    register float u236;
    register float u238;
    register float u247;
    register float u249;
    register int t274;
    register int t275;
    register int t276;
    register int t277;
    register int t278;
    register float u294;
    register float u295;
    register float u300;
    register float u302;
    register int t257;
    register float u50;
    register float u51;
    register float u53;
    register float u55;
    register float u68;
    register float u87;
    register float u100;
    register float u188;
    register float u189;
    register float u192;
    register float u193;
    register float u204;
    register float u205;
    register float u208;
    register float u209;
    register float u210;
    register float u211;
    register float u212;
    register float u213;
    register float u214;
    register float u215;
    register float u216;
    register float u217;
    register float u218;
    register float u219;
    register float u220;
    register float u222;
    register float u232;
    register float u233;
    register float u234;
    register float u235;
    register float u237;
    register float u243;
    register float u244;
    register float u245;
    register float u246;
    register float u248;
    register float u268;
    register float u270;
    register float u296;
    register float u297;
    register float u298;
    register float u299;
    register float u301;
    float u48;
    register int t310;
    register float u47;
    register float u117;
    register float u118;
    register float u119;
    register int t122;
    register int t125;
    register int t126;
    register int t128;
    register float u129;
    register float u130;
    register float u134;
    register float u135;
    register float u136;
    register float u137;
    register float u138;
    register float u272;
    register float u273;

    *(unsigned int *)(((int)stk + 32)) = a4;
    *(unsigned int *)(((int)stk + 36)) = a5;
    *(unsigned int *)(((int)stk + 40)) = a6;
    *(float *)(((int)stk + 28)) = f4;
    t0 = (((struct o0_int *)0x8C32FDE0)->v);
    if ((0x20000 & t0) != 0) {
        u1 = (((struct o0_float *)0x8C2AF1A0)->v);
        u2 = (((struct o4_float *)0x8C2AF1A0)->v);
        _builtin_prefetch((void *)((*(int *)(((int)stk + 32))) + 0x6));
        t4 = *(int *)(((int)stk + 40));
        t5 = *(int *)(((int)stk + 40));
        *(unsigned int *)(((int)stk + 40)) = (t5 & 0x3FFF);
        u6 = 1.0f;
        if ((t0 & 0x80000000) != 0) {
            u6 = -1.0f;
        }
        *(unsigned int *)(((int)stk + 44)) = ((0x3 & ((unsigned int)t4 >> 14)) << 1);
        t9 = ((unsigned int)t4 >> 14);
        t10 = 0x80000000;
        t11 = (t5 & 0x3FFF);
        t12 = t0;
        t13 = a7;
        t14 = a7;
        t15 = 0x0;
        t16 = 0x0;
        u18 = f5;
        u19 = f6;
        u20 = f7;
        u21 = f8;
        u22 = f9;
        u23 = f10;
        for (;;) {
            t24 = *(int *)(((int)stk + 32));
            *(unsigned int *)(((int)stk + 32)) = (t24 + 0x2);
            t25 = *(int *)(((int)stk + 32));
            t26 = *(short *)((((t24 + 0x2) - 2) + 0x0));
            *(unsigned int *)(((int)stk + 32)) = (t25 + 0x2);
            t27 = *(short *)((((t25 + 0x2) - 2) + 0x0));
            t28 = *(int *)(((int)stk + 36));
            _builtin_prefetch((void *)((((t27 << 2) << 2) << 1) + t28));
            t30 = t26;
            u31 = u6;
            if ((int)t26 < 0) {
                t30 = (-t26);
                u31 = (-u6);
            }
            t33 = *(int *)(((int)stk + 32));
            t16 = (t16 + t30);
            *(unsigned int *)(((int)stk + 32)) = (t33 + 0x2);
            t34 = *(short *)((((t33 + 0x2) - 2) + 0x0));
            t35 = *(int *)(((int)stk + 36));
            _builtin_prefetch((void *)((((t34 << 2) << 2) << 1) + t35));
            t37 = ((((t27 << 2) << 2) << 1) + t28);
            t38 = 0x0;
            t39 = (t30 - 2);
            t40 = ((((t34 << 2) << 2) << 1) + t35);
            u41 = u31;
            for (;;) {
                t42 = *(int *)(((int)stk + 32));
                *(unsigned int *)(((int)stk + 32)) = (t42 + 0x2);
                t43 = *(short *)((((t42 + 0x2) - 2) + 0x0));
                t44 = *(int *)(((int)stk + 36));
                _builtin_prefetch((void *)((((t43 << 2) << 2) << 1) + t44));
                t56 = 0x1;
                u59 = 1.0f;
                if (((*(float *)((t37 + 0x0))) > 1.0f) && ((u47 = *(float *)((t40 + 0x0)), u47 > 1.0f) && (u48 = *(float *)((((((t43 << 2) << 2) << 1) + t44) + 0x0)), u48 > 1.0f))) {
                    t9 = 0x4;
                    u18 = (*(float *)((t40 + t9)));
                    u50 = *(float *)((t37 + t9));
                    t9 = 0x8;
                    u51 = *(float *)((((((t43 << 2) << 2) << 1) + t44) + t9));
                    u19 = (*(float *)((t40 + t9)));
                    u17 = u19;
                    u53 = *(float *)((t37 + t9));
                    t9 = 0x4;
                    u17 = (u17 - u53);
                    u17 = (u17 * ((*(float *)((((((t43 << 2) << 2) << 1) + t44) + t9))) - u18));
                    u55 = ((u18 - u50) * (u51 - u19));
                    t56 = 0x0;
                    u59 = ((u55 - u17) * u41);
                }
                if (0.0f > u59) {
                    if (t38 == 0) {
                        t12 = t37;
                        t12 = (t12 + 0x4);
                        u23 = (*(float *)((t12 + 0x0)));
                        t12 = (t12 + 0x4);
                        u61 = *(float *)(((int)stk + 28));
                        u22 = (*(float *)((t12 + 0x0)));
                        t12 = (t12 + 0x4);
                        u21 = (*(float *)((t12 + 0x0)));
                        t12 = (t12 + 0x4);
                        u18 = (*(float *)((t12 + 0x0)));
                        t12 = (t12 + 0x4);
                        u18 = (u18 + u61);
                        u19 = (*(float *)((t12 + 0x0)));
                        t12 = (t12 + 0x4);
                        if (u61 > u18) {
                            u18 = (*(float *)(((int)stk + 28)));
                        }
                        u68 = *(float *)((t12 + 0x0));
                        t12 = (t12 + 0x4);
                        t9 = 0x8C24FAEC;
                        u69 = *(float *)((t9 + 0x0));
                        t14 = (t14 + 0x20);
                        u20 = (u1 + 0.5f);
                        u71 = (u2 + 0.5f);
                        u71 = u71 + u69 * (*(float *)((t12 + 0x0)));
                        u72 = u20;
                        u72 = u72 + u69 * u68;
                        u20 = u72;
                        *(float *)(((t14 - 0x4) + 0x0)) = u19;
                        t14 = (t14 - 0x4);
                        *(float *)(((t14 - 0x4) + 0x0)) = u18;
                        t14 = (t14 - 0x4);
                        *(float *)(((t14 - 0x4) + 0x0)) = u71;
                        t14 = (t14 - 0x4);
                        *(float *)(((t14 - 0x4) + 0x0)) = u20;
                        t14 = (t14 - 0x4);
                        *(float *)(((t14 - 0x4) + 0x0)) = u21;
                        t14 = (t14 - 0x4);
                        *(float *)(((t14 - 0x4) + 0x0)) = u22;
                        t14 = (t14 - 0x4);
                        *(float *)(((t14 - 0x4) + 0x0)) = u23;
                        t14 = (t14 - 0x4);
                        *(unsigned int *)(((t14 - 0x4) + 0x0)) = 0xE0000000;
                        t14 = (t14 - 0x4);
                        _builtin_prefetch((void *)t14);
                        t38 = (t38 + 0x1);
                        t14 = (t14 + 0x20);
                    }
                    t12 = t40;
                    t12 = (t12 + 0x4);
                    u19 = (*(float *)((t12 + 0x0)));
                    t12 = (t12 + 0x4);
                    u80 = *(float *)(((int)stk + 28));
                    u21 = (*(float *)((t12 + 0x0)));
                    t12 = (t12 + 0x4);
                    u23 = (*(float *)((t12 + 0x0)));
                    t12 = (t12 + 0x4);
                    u18 = (*(float *)((t12 + 0x0)));
                    t12 = (t12 + 0x4);
                    u18 = (u18 + u80);
                    u20 = (*(float *)((t12 + 0x0)));
                    t12 = (t12 + 0x4);
                    if (u80 > u18) {
                        u18 = (*(float *)(((int)stk + 28)));
                    }
                    u87 = *(float *)((t12 + 0x0));
                    t12 = (t12 + 0x4);
                    t9 = 0x8C24FAEC;
                    u88 = *(float *)((t9 + 0x0));
                    t14 = (t14 + 0x20);
                    u22 = (u1 + 0.5f);
                    u90 = (u2 + 0.5f);
                    u90 = u90 + u88 * (*(float *)((t12 + 0x0)));
                    u91 = u22;
                    u91 = u91 + u88 * u87;
                    u22 = u91;
                    *(float *)(((t14 - 0x4) + 0x0)) = u20;
                    t14 = (t14 - 0x4);
                    *(float *)(((t14 - 0x4) + 0x0)) = u18;
                    t14 = (t14 - 0x4);
                    *(float *)(((t14 - 0x4) + 0x0)) = u90;
                    t14 = (t14 - 0x4);
                    *(float *)(((t14 - 0x4) + 0x0)) = u22;
                    t14 = (t14 - 0x4);
                    *(float *)(((t14 - 0x4) + 0x0)) = u23;
                    t14 = (t14 - 0x4);
                    *(float *)(((t14 - 0x4) + 0x0)) = u21;
                    t14 = (t14 - 0x4);
                    *(float *)(((t14 - 0x4) + 0x0)) = u19;
                    t14 = (t14 - 0x4);
                    *(unsigned int *)(((t14 - 0x4) + 0x0)) = 0xE0000000;
                    t14 = (t14 - 0x4);
                    _builtin_prefetch((void *)t14);
                    t14 = (t14 + 0x20);
                    t38 = (t38 + 0x1);
                } else {
                    if (t38 != 0) {
                        t12 = t40;
                        t12 = (t12 + 0x4);
                        u21 = (*(float *)((t12 + 0x0)));
                        t12 = (t12 + 0x4);
                        u93 = *(float *)(((int)stk + 28));
                        u20 = (*(float *)((t12 + 0x0)));
                        t12 = (t12 + 0x4);
                        u19 = (*(float *)((t12 + 0x0)));
                        t12 = (t12 + 0x4);
                        u18 = (*(float *)((t12 + 0x0)));
                        t12 = (t12 + 0x4);
                        u18 = (u18 + u93);
                        u22 = (*(float *)((t12 + 0x0)));
                        t12 = (t12 + 0x4);
                        if (u93 > u18) {
                            u18 = (*(float *)(((int)stk + 28)));
                        }
                        u100 = *(float *)((t12 + 0x0));
                        t12 = (t12 + 0x4);
                        t9 = 0x8C24FAEC;
                        u101 = *(float *)((t9 + 0x0));
                        t14 = (t14 + 0x20);
                        u23 = (u1 + 0.5f);
                        u103 = (u2 + 0.5f);
                        u103 = u103 + u101 * (*(float *)((t12 + 0x0)));
                        u104 = u23;
                        u104 = u104 + u101 * u100;
                        u23 = u104;
                        *(float *)(((t14 - 0x4) + 0x0)) = u22;
                        t14 = (t14 - 0x4);
                        *(float *)(((t14 - 0x4) + 0x0)) = u18;
                        t14 = (t14 - 0x4);
                        *(float *)(((t14 - 0x4) + 0x0)) = u103;
                        t14 = (t14 - 0x4);
                        *(float *)(((t14 - 0x4) + 0x0)) = u23;
                        t14 = (t14 - 0x4);
                        *(float *)(((t14 - 0x4) + 0x0)) = u19;
                        t14 = (t14 - 0x4);
                        *(float *)(((t14 - 0x4) + 0x0)) = u20;
                        t14 = (t14 - 0x4);
                        *(float *)(((t14 - 0x4) + 0x0)) = u21;
                        t14 = (t14 - 0x4);
                        *(unsigned int *)(((t14 - 0x4) + 0x0)) = 0xF0000000;
                        t14 = (t14 - 0x4);
                        _builtin_prefetch((void *)t14);
                        t38 = (t38 + 0x1);
                        t15 = (t15 + t38);
                        t38 = 0x0;
                        t14 = (t14 + 0x20);
                    }
                }
                if ((t56 != 0) && ((u117 = *(float *)((t37 + 0x0)), u117 > 1.0f) || ((u118 = *(float *)((t40 + 0x0)), u118 > 1.0f) || (u119 = *(float *)((((((t43 << 2) << 2) << 1) + t44) + 0x0)), u119 > 1.0f)))) {
                    t13 = t14;
                    u18 = u41;
                    t12 = t40;
                    t9 = (FUN_8c257a3c(t37, t12, ((((t43 << 2) << 2) << 1) + t44), t13, (*(float *)(((int)stk + 28))), u18));
                    t14 = t9;
                } else {
                    t122 = t10;
                    t125 = t37;
                    t126 = t12;
                    t128 = t13;
                    u129 = u17;
                    u130 = u23;
                    u134 = u18;
                    u135 = u19;
                    u136 = u20;
                    u137 = u21;
                    u138 = u22;
                }
                u17 = u129;
                u23 = u130;
                u18 = u134;
                u19 = u135;
                u20 = u136;
                u21 = u137;
                u22 = u138;
                t10 = t122;
                t11 = (*(int *)(((int)stk + 32)));
                t37 = t125;
                t12 = t126;
                t13 = t128;
                t11 = (t11 + (*(int *)(((int)stk + 44))));
                *(unsigned int *)(((int)stk + 32)) = t11;
                t11 = (t11 + 0x6);
                _builtin_prefetch((void *)t11);
                t39 = (t39 - 0x1);
                t37 = t40;
                u41 = (-u41);
                t40 = ((((t43 << 2) << 2) << 1) + t44);
                if (t39 != 0) continue;
                break;
            }
            if (t38 != 0) {
                u21 = ((((struct o4_float *)(((((t43 << 2) << 2) << 1) + t44)))->v));
                u142 = *(float *)(((int)stk + 28));
                u19 = ((((struct o4_float *)((((((t43 << 2) << 2) << 1) + t44) + 0x4)))->v));
                u20 = ((((struct o4_float *)(((((((t43 << 2) << 2) << 1) + t44) + 0x4) + 0x4)))->v));
                u18 = ((((struct o4_float *)((((((((t43 << 2) << 2) << 1) + t44) + 0x4) + 0x4) + 0x4)))->v));
                u18 = (u18 + u142);
                u22 = ((((struct o4_float *)(((((((((t43 << 2) << 2) << 1) + t44) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
                if (u142 > u18) {
                    u18 = (*(float *)(((int)stk + 28)));
                }
                t9 = 0x8C24FAEC;
                u150 = *(float *)((t9 + 0x0));
                t14 = (t14 + 0x20);
                u23 = (u1 + 0.5f);
                u152 = (u2 + 0.5f);
                u152 = u152 + u150 * ((((struct o4_float *)(((((((((((t43 << 2) << 2) << 1) + t44) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
                u153 = u23;
                u153 = u153 + u150 * ((((struct o4_float *)((((((((((t43 << 2) << 2) << 1) + t44) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
                u23 = u153;
                *(float *)(((t14 - 0x4) + 0x0)) = u22;
                t14 = (t14 - 0x4);
                *(float *)(((t14 - 0x4) + 0x0)) = u18;
                t14 = (t14 - 0x4);
                *(float *)(((t14 - 0x4) + 0x0)) = u152;
                t14 = (t14 - 0x4);
                *(float *)(((t14 - 0x4) + 0x0)) = u23;
                t14 = (t14 - 0x4);
                *(float *)(((t14 - 0x4) + 0x0)) = u20;
                t14 = (t14 - 0x4);
                *(float *)(((t14 - 0x4) + 0x0)) = u19;
                t14 = (t14 - 0x4);
                *(float *)(((t14 - 0x4) + 0x0)) = u21;
                t14 = (t14 - 0x4);
                *(unsigned int *)(((t14 - 0x4) + 0x0)) = 0xF0000000;
                t14 = (t14 - 0x4);
                _builtin_prefetch((void *)t14);
                t15 = (t15 + (t38 + 0x1));
                t14 = (t14 + 0x20);
            }
            t11 = (*(int *)(((int)stk + 40)));
            t11 = (t11 - 1);
            *(unsigned int *)(((int)stk + 40)) = t11;
            if (t11 != 0) continue;
            break;
        }
        (((struct o30_uint *)0x8C32FDE0)->v) = (((((struct o30_int *)0x8C32FDE0)->v)) + t15);
        (((struct o2C_uint *)0x8C32FDE0)->v) = (((((struct o2C_int *)0x8C32FDE0)->v)) + t16);
        return t14;
    }
    t174 = *(int *)(((int)stk + 36));
    t173 = *(int *)(((int)stk + 32));
    t166 = *(int *)(((int)stk + 40));
    u167 = *(float *)(((int)stk + 28));
    *(int *)((int)stk + 92) = a7;
    *(unsigned int *)(((int)stk + 44)) = ((((struct o0_int *)0x8C32FDE0)->v));
    _builtin_prefetch((void *)(t173 + 0x6));
    t170 = (t166 & 0x3FFF);
    t171 = 0x0;
    t172 = 0x0;
    t175 = a7;
    for (;;) {
        t176 = *(short *)((t173 + 0x0));
        t173 = (t173 + 0x2);
        t177 = *(short *)((t173 + 0x0));
        t173 = (t173 + 0x2);
        u180 = 1.0f;
        if (((int)(((unsigned int)(*(int *)(((int)stk + 44)))) >> 31)) != 0) {
            u180 = -1.0f;
        }
        _builtin_prefetch((void *)((t177 << 5) + t174));
        t182 = t176;
        u183 = u180;
        if ((int)t176 < 0) {
            t182 = (-t176);
            u183 = (-u180);
        }
        t172 = (t172 + t182);
        t185 = *(short *)((t173 + 0x0));
        t173 = (t173 + 0x2);
        _builtin_prefetch((void *)((t185 << 5) + t174));
        u188 = (((((struct o18_float *)(((t177 << 5) + t174)))->v)) * 0.5f);
        u189 = ((*(float *)(((((t177 << 5) + t174) + 0x18) + 4))) * 0.5f);
        u192 = (((((struct o18_float *)(((t185 << 5) + t174)))->v)) * 0.5f);
        u193 = ((*(float *)(((((t185 << 5) + t174) + 0x18) + 4))) * 0.5f);
        t194 = (t182 - 2);
        t195 = ((t177 << 5) + t174);
        t196 = ((t185 << 5) + t174);
        t197 = 0x0;
        u198 = u183;
        u199 = (u188 + 0.5f);
        u200 = (u189 + 0.5f);
        u201 = (u192 + 0.5f);
        u202 = (u193 + 0.5f);
        for (;;) {
            t203 = *(short *)((t173 + 0x0));
            t173 = (t173 + 0x2);
            t195 = (t195 + 0x4);
            t196 = (t196 + 0x4);
            u204 = *(float *)((t195 + 0x0));
            t195 = (t195 + 0x4);
            u205 = *(float *)((t195 + 0x0));
            t195 = (t195 + 0x4);
            u206 = *(float *)((t196 + 0x0));
            t196 = (t196 + 0x4);
            u207 = *(float *)((t196 + 0x0));
            t196 = (t196 + 0x4);
            _builtin_prefetch((void *)((t203 << 5) + t174));
            t195 = (t195 - 12);
            t196 = (t196 - 12);
            u208 = (((struct o4_float *)(((t203 << 5) + t174)))->v);
            t173 = (t173 + 0x10);
            u209 = (((struct o4_float *)((((t203 << 5) + t174) + 0x4)))->v);
            u210 = *(float *)((t195 + 0x0));
            u211 = *(float *)((t196 + 0x0));
            _builtin_prefetch((void *)t173);
            u212 = *(float *)((((((((t203 << 5) + t174) + 0x4) + 0x4) + 0x4) - 12) + 0x0));
            t173 = (t173 - 16);
            u213 = (((struct o18_float *)(((((((t203 << 5) + t174) + 0x4) + 0x4) + 0x4) - 12)))->v);
            u214 = *(float *)((((((((((t203 << 5) + t174) + 0x4) + 0x4) + 0x4) - 12) + 0x18) + 0x0) + 4));
            t242 = 0;
            if (!(1.0f > u210)) {
                if (!(1.0f > u211)) {
                    u215 = ((u205 - u207) * (u208 - u206));
                    u216 = ((u209 - u207) * (u204 - u206));
                    if (!(1.0f > u212)) {
                        if (0.0f > ((u215 - u216) * u198)) {
                            if (t197 == 0) {
                                u217 = *(float *)((t195 + 0x0));
                                u218 = *(float *)(((t195 + 0x0) + 4));
                                t195 = (t195 + 0x8);
                                t197 = (t197 + 0x1);
                                u219 = *(float *)((t195 + 0x0));
                                u220 = *(float *)(((t195 + 0x0) + 4));
                                t195 = (t195 + 0x8);
                                t175 = (t175 + 0x18);
                                u221 = *(float *)((t195 + 0x0));
                                u222 = *(float *)(((t195 + 0x0) + 4));
                                t195 = (t195 + 0x8);
                                t195 = (t195 - 24);
                                *(float *)(((t175 - 0x8) + 0x0)) = u199;
                                *(float *)((((t175 - 0x8) + 0x0) + 4)) = u200;
                                t175 = (t175 - 0x8);
                                *(float *)(((t175 - 0x8) + 0x0)) = u219;
                                *(float *)((((t175 - 0x8) + 0x0) + 4)) = u220;
                                t175 = (t175 - 0x8);
                                *(float *)(((t175 - 0x8) + 0x0)) = u217;
                                *(float *)((((t175 - 0x8) + 0x0) + 4)) = u218;
                                t175 = (t175 - 0x8);
                                u223 = (u221 + u167);
                                if (u167 > (u221 + u167)) {
                                    u223 = u167;
                                }
                                *(unsigned int *)((t175 + 0x0)) = 0xE0000000;
                                t175 = (t175 + 0x18);
                                *(float *)((t175 + 0x0)) = u223;
                                *(float *)(((t175 + 0x0) + 4)) = u222;
                                _builtin_prefetch((void *)t175);
                                t175 = (t175 + 0x8);
                            }
                            u232 = *(float *)((t196 + 0x0));
                            u233 = *(float *)(((t196 + 0x0) + 4));
                            t196 = (t196 + 0x8);
                            t197 = (t197 + 0x1);
                            u234 = *(float *)((t196 + 0x0));
                            u235 = *(float *)(((t196 + 0x0) + 4));
                            t196 = (t196 + 0x8);
                            t175 = (t175 + 0x18);
                            u236 = *(float *)((t196 + 0x0));
                            u237 = *(float *)(((t196 + 0x0) + 4));
                            t196 = (t196 + 0x8);
                            t196 = (t196 - 24);
                            *(float *)(((t175 - 0x8) + 0x0)) = u201;
                            *(float *)((((t175 - 0x8) + 0x0) + 4)) = u202;
                            t175 = (t175 - 0x8);
                            *(float *)(((t175 - 0x8) + 0x0)) = u234;
                            *(float *)((((t175 - 0x8) + 0x0) + 4)) = u235;
                            t175 = (t175 - 0x8);
                            *(float *)(((t175 - 0x8) + 0x0)) = u232;
                            *(float *)((((t175 - 0x8) + 0x0) + 4)) = u233;
                            t175 = (t175 - 0x8);
                            u238 = (u236 + u167);
                            if (u167 > (u236 + u167)) {
                                u238 = u167;
                            }
                            *(unsigned int *)((t175 + 0x0)) = 0xE0000000;
                            t175 = (t175 + 0x18);
                            *(float *)((t175 + 0x0)) = u238;
                            *(float *)(((t175 + 0x0) + 4)) = u237;
                            _builtin_prefetch((void *)t175);
                            t175 = (t175 + 0x8);
                        } else {
                            t240 = 0x0;
                            t242 = 1;
                        }
                    } else {
                        t240 = 0x1;
                        t242 = 1;
                    }
                } else {
                    t240 = 0x1;
                    t242 = 1;
                }
            } else {
                t240 = 0x1;
                t242 = 1;
            }
            if (t242) {
                if (t197 != 0) {
                    u243 = *(float *)((t196 + 0x0));
                    u244 = *(float *)(((t196 + 0x0) + 4));
                    t196 = (t196 + 0x8);
                    t197 = (t197 + 0x1);
                    u245 = *(float *)((t196 + 0x0));
                    u246 = *(float *)(((t196 + 0x0) + 4));
                    t196 = (t196 + 0x8);
                    t175 = (t175 + 0x18);
                    u247 = *(float *)((t196 + 0x0));
                    u248 = *(float *)(((t196 + 0x0) + 4));
                    t196 = (t196 + 0x8);
                    t196 = (t196 - 24);
                    *(float *)(((t175 - 0x8) + 0x0)) = u201;
                    *(float *)((((t175 - 0x8) + 0x0) + 4)) = u202;
                    t175 = (t175 - 0x8);
                    *(float *)(((t175 - 0x8) + 0x0)) = u245;
                    *(float *)((((t175 - 0x8) + 0x0) + 4)) = u246;
                    t175 = (t175 - 0x8);
                    *(float *)(((t175 - 0x8) + 0x0)) = u243;
                    *(float *)((((t175 - 0x8) + 0x0) + 4)) = u244;
                    t175 = (t175 - 0x8);
                    u249 = (u247 + u167);
                    if (u167 > (u247 + u167)) {
                        u249 = u167;
                    }
                    t171 = (t171 + t197);
                    *(unsigned int *)((t175 + 0x0)) = 0xF0000000;
                    t175 = (t175 + 0x18);
                    t197 = 0x0;
                    *(float *)((t175 + 0x0)) = u249;
                    *(float *)(((t175 + 0x0) + 4)) = u248;
                    _builtin_prefetch((void *)t175);
                    t175 = (t175 + 0x8);
                }
                t257 = t240;
            } else {
                t257 = 0x0;
            }
            t289 = ((((((((t203 << 5) + t174) + 0x4) + 0x4) + 0x4) - 12) + 0x18) - 24);
            if (t257 != 0) {
                u268 = *(float *)((t195 + 0x0));
                *(volatile float *)(((t195 + 0x0) + 4));
                u270 = *(float *)((t196 + 0x0));
                *(volatile float *)(((t196 + 0x0) + 4));
                t289 = ((((((((t203 << 5) + t174) + 0x4) + 0x4) + 0x4) - 12) + 0x18) - 24);
                if (!(u268 > 1.0f) && ((u272 = *(float *)((((((((((t203 << 5) + t174) + 0x4) + 0x4) + 0x4) - 12) + 0x18) - 24) + 0x0)), u273 = *(float *)(((((((((((t203 << 5) + t174) + 0x4) + 0x4) + 0x4) - 12) + 0x18) - 24) + 0x0) + 4)), !(u270 > 1.0f)) && !(u272 > 1.0f))) {
                } else {
                    t274 = t170;
                    *(int *)((int)stk + 40) = t274;
                    t275 = t171;
                    *(int *)((int)stk + 36) = t275;
                    t276 = t172;
                    *(int *)((int)stk + 32) = t276;
                    t277 = t173;
                    *(int *)((int)stk + 28) = t277;
                    t278 = t174;
                    *(int *)((int)stk + 24) = t278;
                    *(int *)((int)stk + 20) = ((((unsigned int)t166 >> 14) & 0x3) << 1);
                    *(float *)(((int)stk + 16)) = u167;
                    *(float *)(((int)stk + 12)) = 0.5f;
                    *(float *)(((int)stk + 8)) = u198;
                    *(float *)(((int)stk + 4)) = u199;
                    *(float *)(((int)stk + 0)) = u200;
                    t173 = t195;
                    t289 = ((((((((t203 << 5) + t174) + 0x4) + 0x4) + 0x4) - 12) + 0x18) - 24);
                    t174 = t196;
                    t175 = (FUN_8c257a3c(t173, t174, t289, t175, u167, u198));
                    t174 = t278;
                    t173 = t277;
                    t172 = t276;
                    t171 = t275;
                    t170 = t274;
                }
            }
            u198 = (-u198);
            t195 = t196;
            t173 = (t173 + ((((unsigned int)t166 >> 14) & 0x3) << 1));
            t194 = (t194 - 0x1);
            u294 = (u213 * 0.5f);
            t196 = t289;
            u295 = (u214 * 0.5f);
            if (t194 != 0) {
                u199 = u201;
                u200 = u202;
                u201 = (u294 + 0.5f);
                u202 = (u295 + 0.5f);
                continue;
            }
            break;
        }
        if (t197 != 0) {
            u296 = *(float *)((t289 + 0x0));
            u297 = *(float *)(((t289 + 0x0) + 4));
            t171 = (t171 + t197);
            u298 = (((struct o8_float *)(t289))->v);
            u299 = *(float *)((((t289 + 0x8) + 0x0) + 4));
            t175 = (t175 + 0x18);
            u300 = (((struct o8_float *)((t289 + 0x8)))->v);
            u301 = *(float *)(((((t289 + 0x8) + 0x8) + 0x0) + 4));
            *(float *)(((t175 - 0x8) + 0x0)) = (u294 + 0.5f);
            *(float *)((((t175 - 0x8) + 0x0) + 4)) = (u295 + 0.5f);
            t175 = (t175 - 0x8);
            *(float *)(((t175 - 0x8) + 0x0)) = u298;
            *(float *)((((t175 - 0x8) + 0x0) + 4)) = u299;
            t175 = (t175 - 0x8);
            *(float *)(((t175 - 0x8) + 0x0)) = u296;
            *(float *)((((t175 - 0x8) + 0x0) + 4)) = u297;
            t175 = (t175 - 0x8);
            u302 = (u300 + u167);
            if (u167 > (u300 + u167)) {
                u302 = u167;
            }
            t171 = (t171 + 0x1);
            *(unsigned int *)((t175 + 0x0)) = 0xF0000000;
            t175 = (t175 + 0x18);
            *(float *)((t175 + 0x0)) = u302;
            *(float *)(((t175 + 0x0) + 4)) = u301;
            _builtin_prefetch((void *)t175);
            t175 = (t175 + 0x8);
        }
        t170 = (t170 - 0x1);
        if (t170 != 0) continue;
        break;
    }
    t310 = (((struct o2C_int *)0x8C32FDE0)->v);
    (((struct o30_uint *)0x8C32FDE0)->v) = (((((struct o30_int *)0x8C32FDE0)->v)) + t171);
    (((struct o2C_uint *)0x8C32FDE0)->v) = (t310 + t172);
    return t175;
}
