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
int FUN_8c255f14(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10);

int FUN_8c255f14(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10)
{
    int stk[24];
    int t0;
    register int t13;
    register int t177;
    register int t11;
    register int t198;
    register float u17;
    register int t197;
    register int t175;
    register int t176;
    register int t9;
    register float u169;
    register float u22;
    register int t44;
    register int t45;
    register float u18;
    register float u19;
    register float u21;
    register int t39;
    register int t199;
    register int t205;
    register float u20;
    register int t291;
    register int t38;
    register int t41;
    register int t173;
    register int t37;
    register float u16;
    register int t14;
    register int t172;
    register int t174;
    register float u200;
    register int t244;
    register float u1;
    register float u2;
    register int t12;
    register float u42;
    register int t179;
    register int t187;
    register float u203;
    register float u204;
    register int t242;
    register float u6;
    register int t15;
    register int t25;
    register int t29;
    register int t32;
    register int t40;
    register float u73;
    register float u74;
    register float u92;
    register float u93;
    register float u105;
    register float u106;
    register float u154;
    register float u155;
    register int t168;
    register int t178;
    register float u182;
    register int t184;
    register int t196;
    register float u201;
    register float u202;
    register int t4;
    register int t10;
    register int t23;
    register int t24;
    register int t26;
    register int t27;
    register float u30;
    register int t33;
    register int t34;
    register int t43;
    register int t58;
    register float u61;
    register float u63;
    register float u71;
    register float u82;
    register float u90;
    register float u95;
    register float u103;
    register float u144;
    register float u152;
    register int t163;
    register float u185;
    register float u208;
    register float u209;
    register float u223;
    register float u225;
    register float u238;
    register float u240;
    register float u249;
    register float u251;
    register int t276;
    register int t277;
    register int t278;
    register int t279;
    register int t280;
    register float u296;
    register float u297;
    register float u302;
    register float u304;
    register int t259;
    register float u52;
    register float u53;
    register float u55;
    register float u57;
    register float u70;
    register float u89;
    register float u102;
    register float u190;
    register float u191;
    register float u194;
    register float u195;
    register float u206;
    register float u207;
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
    register float u221;
    register float u222;
    register float u224;
    register float u234;
    register float u235;
    register float u236;
    register float u237;
    register float u239;
    register float u245;
    register float u246;
    register float u247;
    register float u248;
    register float u250;
    register float u270;
    register float u272;
    register float u298;
    register float u299;
    register float u300;
    register float u301;
    register float u303;
    float u50;
    register int t312;
    register float u49;
    register float u119;
    register float u120;
    register float u121;
    register int t124;
    register int t127;
    register int t128;
    register int t130;
    register float u131;
    register float u132;
    register float u136;
    register float u137;
    register float u138;
    register float u139;
    register float u140;
    register float u274;
    register float u275;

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
        *(unsigned int *)(((int)stk + 40)) = ((*(int *)(((int)stk + 40))) & 0x3FFF);
        u6 = 1.0f;
        if ((t0 & 0x80000000) != 0) {
            u6 = -1.0f;
        }
        *(unsigned int *)(((int)stk + 44)) = ((0x3 & ((unsigned int)t4 >> 14)) << 1);
        t9 = ((unsigned int)t4 >> 14);
        t10 = 0x80000000;
        t11 = t0;
        t12 = a7;
        t13 = a7;
        t14 = 0x0;
        t15 = 0x0;
        u17 = f5;
        u18 = f6;
        u19 = f7;
        u20 = f8;
        u21 = f9;
        u22 = f10;
        for (;;) {
            t23 = *(int *)(((int)stk + 32));
            *(unsigned int *)(((int)stk + 32)) = (t23 + 0x2);
            t24 = *(int *)(((int)stk + 32));
            t25 = *(short *)((((t23 + 0x2) - 2) + 0x0));
            *(unsigned int *)(((int)stk + 32)) = (t24 + 0x2);
            t26 = *(short *)((((t24 + 0x2) - 2) + 0x0));
            t27 = *(int *)(((int)stk + 36));
            _builtin_prefetch((void *)((((t26 << 2) << 2) << 1) + t27));
            t29 = t25;
            u30 = u6;
            if ((int)t25 < 0) {
                t29 = (-t25);
                u30 = (-u6);
            }
            t32 = *(int *)(((int)stk + 32));
            t15 = (t15 + t29);
            *(unsigned int *)(((int)stk + 32)) = ((t32 + 0x4) + 0x2);
            t33 = *(short *)(((((t32 + 0x4) + 0x2) - 2) + 0x0));
            t34 = *(int *)(((int)stk + 36));
            _builtin_prefetch((void *)((((t33 << 2) << 2) << 1) + t34));
            *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 32))) + 0x4);
            t37 = (t32 + 0x4);
            t38 = ((((t26 << 2) << 2) << 1) + t27);
            t39 = 0x0;
            t40 = (t29 - 2);
            t41 = ((((t33 << 2) << 2) << 1) + t34);
            u42 = u30;
            for (;;) {
                t43 = *(int *)(((int)stk + 32));
                *(unsigned int *)(((int)stk + 32)) = (t43 + 0x2);
                t44 = *(short *)((((t43 + 0x2) - 2) + 0x0));
                t45 = *(int *)(((int)stk + 36));
                _builtin_prefetch((void *)((((t44 << 2) << 2) << 1) + t45));
                *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 32))) + 0x4);
                t58 = 0x1;
                u61 = 1.0f;
                if (((*(float *)((t38 + 0x0))) > 1.0f) && ((u49 = *(float *)((t41 + 0x0)), u49 > 1.0f) && (u50 = *(float *)((((((t44 << 2) << 2) << 1) + t45) + 0x0)), u50 > 1.0f))) {
                    t9 = 0x4;
                    u17 = (*(float *)((t41 + t9)));
                    u52 = *(float *)((t38 + t9));
                    t9 = 0x8;
                    u53 = *(float *)((((((t44 << 2) << 2) << 1) + t45) + t9));
                    u18 = (*(float *)((t41 + t9)));
                    u16 = u18;
                    u55 = *(float *)((t38 + t9));
                    t9 = 0x4;
                    u16 = (u16 - u55);
                    u16 = (u16 * ((*(float *)((((((t44 << 2) << 2) << 1) + t45) + t9))) - u17));
                    u57 = ((u17 - u52) * (u53 - u18));
                    t58 = 0x0;
                    u61 = ((u57 - u16) * u42);
                }
                if (0.0f > u61) {
                    if (t39 == 0) {
                        t11 = t38;
                        t11 = (t11 + 0x4);
                        u22 = (*(float *)((t11 + 0x0)));
                        t11 = (t11 + 0x4);
                        u63 = *(float *)(((int)stk + 28));
                        u21 = (*(float *)((t11 + 0x0)));
                        t11 = (t11 + 0x4);
                        u20 = (*(float *)((t11 + 0x0)));
                        t11 = (t11 + 0x4);
                        u17 = (*(float *)((t11 + 0x0)));
                        t11 = (t11 + 0x4);
                        u17 = (u17 + u63);
                        u18 = (*(float *)((t11 + 0x0)));
                        t11 = (t11 + 0x4);
                        if (u63 > u17) {
                            u17 = (*(float *)(((int)stk + 28)));
                        }
                        u70 = *(float *)((t11 + 0x0));
                        t11 = (t11 + 0x4);
                        t9 = 0x8C256218;
                        u71 = *(float *)((t9 + 0x0));
                        t13 = (t13 + 0x20);
                        u19 = (u1 + 0.5f);
                        u73 = (u2 + 0.5f);
                        u73 = u73 + u71 * (*(float *)((t11 + 0x0)));
                        u74 = u19;
                        u74 = u74 + u71 * u70;
                        u19 = u74;
                        *(float *)(((t13 - 0x4) + 0x0)) = u18;
                        t13 = (t13 - 0x4);
                        *(float *)(((t13 - 0x4) + 0x0)) = u17;
                        t13 = (t13 - 0x4);
                        *(float *)(((t13 - 0x4) + 0x0)) = u73;
                        t13 = (t13 - 0x4);
                        *(float *)(((t13 - 0x4) + 0x0)) = u19;
                        t13 = (t13 - 0x4);
                        *(float *)(((t13 - 0x4) + 0x0)) = u20;
                        t13 = (t13 - 0x4);
                        *(float *)(((t13 - 0x4) + 0x0)) = u21;
                        t13 = (t13 - 0x4);
                        *(float *)(((t13 - 0x4) + 0x0)) = u22;
                        t13 = (t13 - 0x4);
                        *(unsigned int *)(((t13 - 0x4) + 0x0)) = 0xE0000000;
                        t13 = (t13 - 0x4);
                        _builtin_prefetch((void *)t13);
                        t39 = (t39 + 0x1);
                        t13 = (t13 + 0x20);
                    }
                    t11 = t41;
                    t11 = (t11 + 0x4);
                    u18 = (*(float *)((t11 + 0x0)));
                    t11 = (t11 + 0x4);
                    u82 = *(float *)(((int)stk + 28));
                    u20 = (*(float *)((t11 + 0x0)));
                    t11 = (t11 + 0x4);
                    u22 = (*(float *)((t11 + 0x0)));
                    t11 = (t11 + 0x4);
                    u17 = (*(float *)((t11 + 0x0)));
                    t11 = (t11 + 0x4);
                    u17 = (u17 + u82);
                    u19 = (*(float *)((t11 + 0x0)));
                    t11 = (t11 + 0x4);
                    if (u82 > u17) {
                        u17 = (*(float *)(((int)stk + 28)));
                    }
                    u89 = *(float *)((t11 + 0x0));
                    t11 = (t11 + 0x4);
                    t9 = 0x8C256218;
                    u90 = *(float *)((t9 + 0x0));
                    t13 = (t13 + 0x20);
                    u21 = (u1 + 0.5f);
                    u92 = (u2 + 0.5f);
                    u92 = u92 + u90 * (*(float *)((t11 + 0x0)));
                    u93 = u21;
                    u93 = u93 + u90 * u89;
                    u21 = u93;
                    *(float *)(((t13 - 0x4) + 0x0)) = u19;
                    t13 = (t13 - 0x4);
                    *(float *)(((t13 - 0x4) + 0x0)) = u17;
                    t13 = (t13 - 0x4);
                    *(float *)(((t13 - 0x4) + 0x0)) = u92;
                    t13 = (t13 - 0x4);
                    *(float *)(((t13 - 0x4) + 0x0)) = u21;
                    t13 = (t13 - 0x4);
                    *(float *)(((t13 - 0x4) + 0x0)) = u22;
                    t13 = (t13 - 0x4);
                    *(float *)(((t13 - 0x4) + 0x0)) = u20;
                    t13 = (t13 - 0x4);
                    *(float *)(((t13 - 0x4) + 0x0)) = u18;
                    t13 = (t13 - 0x4);
                    *(unsigned int *)(((t13 - 0x4) + 0x0)) = 0xE0000000;
                    t13 = (t13 - 0x4);
                    _builtin_prefetch((void *)t13);
                    t13 = (t13 + 0x20);
                    t39 = (t39 + 0x1);
                } else {
                    if (t39 != 0) {
                        t11 = t41;
                        t11 = (t11 + 0x4);
                        u20 = (*(float *)((t11 + 0x0)));
                        t11 = (t11 + 0x4);
                        u95 = *(float *)(((int)stk + 28));
                        u19 = (*(float *)((t11 + 0x0)));
                        t11 = (t11 + 0x4);
                        u18 = (*(float *)((t11 + 0x0)));
                        t11 = (t11 + 0x4);
                        u17 = (*(float *)((t11 + 0x0)));
                        t11 = (t11 + 0x4);
                        u17 = (u17 + u95);
                        u21 = (*(float *)((t11 + 0x0)));
                        t11 = (t11 + 0x4);
                        if (u95 > u17) {
                            u17 = (*(float *)(((int)stk + 28)));
                        }
                        u102 = *(float *)((t11 + 0x0));
                        t11 = (t11 + 0x4);
                        t9 = 0x8C256218;
                        u103 = *(float *)((t9 + 0x0));
                        t13 = (t13 + 0x20);
                        u22 = (u1 + 0.5f);
                        u105 = (u2 + 0.5f);
                        u105 = u105 + u103 * (*(float *)((t11 + 0x0)));
                        u106 = u22;
                        u106 = u106 + u103 * u102;
                        u22 = u106;
                        *(float *)(((t13 - 0x4) + 0x0)) = u21;
                        t13 = (t13 - 0x4);
                        *(float *)(((t13 - 0x4) + 0x0)) = u17;
                        t13 = (t13 - 0x4);
                        *(float *)(((t13 - 0x4) + 0x0)) = u105;
                        t13 = (t13 - 0x4);
                        *(float *)(((t13 - 0x4) + 0x0)) = u22;
                        t13 = (t13 - 0x4);
                        *(float *)(((t13 - 0x4) + 0x0)) = u18;
                        t13 = (t13 - 0x4);
                        *(float *)(((t13 - 0x4) + 0x0)) = u19;
                        t13 = (t13 - 0x4);
                        *(float *)(((t13 - 0x4) + 0x0)) = u20;
                        t13 = (t13 - 0x4);
                        *(unsigned int *)(((t13 - 0x4) + 0x0)) = 0xF0000000;
                        t13 = (t13 - 0x4);
                        _builtin_prefetch((void *)t13);
                        t39 = (t39 + 0x1);
                        t14 = (t14 + t39);
                        t39 = 0x0;
                        t13 = (t13 + 0x20);
                    }
                }
                if ((t58 != 0) && ((u119 = *(float *)((t38 + 0x0)), u119 > 1.0f) || ((u120 = *(float *)((t41 + 0x0)), u120 > 1.0f) || (u121 = *(float *)((((((t44 << 2) << 2) << 1) + t45) + 0x0)), u121 > 1.0f)))) {
                    t12 = t13;
                    u17 = u42;
                    t11 = t41;
                    t9 = (FUN_8c257a3c(t38, t11, ((((t44 << 2) << 2) << 1) + t45), t12, (*(float *)(((int)stk + 28))), u17));
                    t13 = t9;
                } else {
                    t124 = t10;
                    t127 = t38;
                    t128 = t11;
                    t130 = t12;
                    u131 = u16;
                    u132 = u22;
                    u136 = u17;
                    u137 = u18;
                    u138 = u19;
                    u139 = u20;
                    u140 = u21;
                }
                u16 = u131;
                u22 = u132;
                u17 = u136;
                u18 = u137;
                u19 = u138;
                u20 = u139;
                u21 = u140;
                t10 = t124;
                t37 = (*(int *)(((int)stk + 32)));
                t38 = t127;
                t11 = t128;
                t12 = t130;
                t37 = (t37 + (*(int *)(((int)stk + 44))));
                *(unsigned int *)(((int)stk + 32)) = t37;
                t37 = (t37 + 0x6);
                _builtin_prefetch((void *)t37);
                t40 = (t40 - 0x1);
                t38 = t41;
                u42 = (-u42);
                t41 = ((((t44 << 2) << 2) << 1) + t45);
                if (t40 != 0) continue;
                break;
            }
            if (t39 != 0) {
                u20 = ((((struct o4_float *)(((((t44 << 2) << 2) << 1) + t45)))->v));
                u144 = *(float *)(((int)stk + 28));
                u18 = ((((struct o4_float *)((((((t44 << 2) << 2) << 1) + t45) + 0x4)))->v));
                u19 = ((((struct o4_float *)(((((((t44 << 2) << 2) << 1) + t45) + 0x4) + 0x4)))->v));
                u17 = ((((struct o4_float *)((((((((t44 << 2) << 2) << 1) + t45) + 0x4) + 0x4) + 0x4)))->v));
                u17 = (u17 + u144);
                u21 = ((((struct o4_float *)(((((((((t44 << 2) << 2) << 1) + t45) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
                if (u144 > u17) {
                    u17 = (*(float *)(((int)stk + 28)));
                }
                t9 = 0x8C256218;
                u152 = *(float *)((t9 + 0x0));
                t13 = (t13 + 0x20);
                u22 = (u1 + 0.5f);
                u154 = (u2 + 0.5f);
                u154 = u154 + u152 * ((((struct o4_float *)(((((((((((t44 << 2) << 2) << 1) + t45) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
                u155 = u22;
                u155 = u155 + u152 * ((((struct o4_float *)((((((((((t44 << 2) << 2) << 1) + t45) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
                u22 = u155;
                *(float *)(((t13 - 0x4) + 0x0)) = u21;
                t13 = (t13 - 0x4);
                *(float *)(((t13 - 0x4) + 0x0)) = u17;
                t13 = (t13 - 0x4);
                *(float *)(((t13 - 0x4) + 0x0)) = u154;
                t13 = (t13 - 0x4);
                *(float *)(((t13 - 0x4) + 0x0)) = u22;
                t13 = (t13 - 0x4);
                *(float *)(((t13 - 0x4) + 0x0)) = u19;
                t13 = (t13 - 0x4);
                *(float *)(((t13 - 0x4) + 0x0)) = u18;
                t13 = (t13 - 0x4);
                *(float *)(((t13 - 0x4) + 0x0)) = u20;
                t13 = (t13 - 0x4);
                *(unsigned int *)(((t13 - 0x4) + 0x0)) = 0xF0000000;
                t13 = (t13 - 0x4);
                _builtin_prefetch((void *)t13);
                t14 = (t14 + (t39 + 0x1));
                t13 = (t13 + 0x20);
            }
            t163 = *(int *)(((int)stk + 40));
            *(unsigned int *)(((int)stk + 40)) = (t163 - 1);
            if ((t163 - 1) != 0) continue;
            break;
        }
        (((struct o30_uint *)0x8C32FDE0)->v) = (((((struct o30_int *)0x8C32FDE0)->v)) + t14);
        (((struct o2C_uint *)0x8C32FDE0)->v) = (((((struct o2C_int *)0x8C32FDE0)->v)) + t15);
        return t13;
    }
    t176 = *(int *)(((int)stk + 36));
    t175 = *(int *)(((int)stk + 32));
    t168 = *(int *)(((int)stk + 40));
    u169 = *(float *)(((int)stk + 28));
    *(int *)((int)stk + 92) = a7;
    *(unsigned int *)(((int)stk + 44)) = ((((struct o0_int *)0x8C32FDE0)->v));
    _builtin_prefetch((void *)(t175 + 0x6));
    t172 = (t168 & 0x3FFF);
    t173 = 0x0;
    t174 = 0x0;
    t177 = a7;
    for (;;) {
        t178 = *(short *)((t175 + 0x0));
        t175 = (t175 + 0x2);
        t179 = *(short *)((t175 + 0x0));
        t175 = (t175 + 0x2);
        u182 = 1.0f;
        if (((int)(((unsigned int)(*(int *)(((int)stk + 44)))) >> 31)) != 0) {
            u182 = -1.0f;
        }
        _builtin_prefetch((void *)((t179 << 5) + t176));
        t184 = t178;
        u185 = u182;
        if ((int)t178 < 0) {
            t184 = (-t178);
            u185 = (-u182);
        }
        t174 = (t174 + t184);
        t175 = (t175 + 0x4);
        t187 = *(short *)((t175 + 0x0));
        t175 = (t175 + 0x2);
        _builtin_prefetch((void *)((t187 << 5) + t176));
        t175 = (t175 + 0x4);
        u190 = (((((struct o18_float *)(((t179 << 5) + t176)))->v)) * 0.5f);
        u191 = ((*(float *)(((((t179 << 5) + t176) + 0x18) + 4))) * 0.5f);
        u194 = (((((struct o18_float *)(((t187 << 5) + t176)))->v)) * 0.5f);
        u195 = ((*(float *)(((((t187 << 5) + t176) + 0x18) + 4))) * 0.5f);
        t196 = (t184 - 2);
        t197 = ((t179 << 5) + t176);
        t198 = ((t187 << 5) + t176);
        t199 = 0x0;
        u200 = u185;
        u201 = (u190 + 0.5f);
        u202 = (u191 + 0.5f);
        u203 = (u194 + 0.5f);
        u204 = (u195 + 0.5f);
        for (;;) {
            t205 = *(short *)((t175 + 0x0));
            t175 = (t175 + 0x2);
            t197 = (t197 + 0x4);
            t198 = (t198 + 0x4);
            u206 = *(float *)((t197 + 0x0));
            t197 = (t197 + 0x4);
            u207 = *(float *)((t197 + 0x0));
            t197 = (t197 + 0x4);
            u208 = *(float *)((t198 + 0x0));
            t198 = (t198 + 0x4);
            u209 = *(float *)((t198 + 0x0));
            t198 = (t198 + 0x4);
            _builtin_prefetch((void *)((t205 << 5) + t176));
            t197 = (t197 - 12);
            t198 = (t198 - 12);
            u210 = (((struct o4_float *)(((t205 << 5) + t176)))->v);
            t175 = (t175 + 0x14);
            u211 = (((struct o4_float *)((((t205 << 5) + t176) + 0x4)))->v);
            u212 = *(float *)((t197 + 0x0));
            u213 = *(float *)((t198 + 0x0));
            _builtin_prefetch((void *)t175);
            u214 = *(float *)((((((((t205 << 5) + t176) + 0x4) + 0x4) + 0x4) - 12) + 0x0));
            t175 = (t175 - 16);
            u215 = (((struct o18_float *)(((((((t205 << 5) + t176) + 0x4) + 0x4) + 0x4) - 12)))->v);
            u216 = *(float *)((((((((((t205 << 5) + t176) + 0x4) + 0x4) + 0x4) - 12) + 0x18) + 0x0) + 4));
            t244 = 0;
            if (!(1.0f > u212)) {
                if (!(1.0f > u213)) {
                    u217 = ((u207 - u209) * (u210 - u208));
                    u218 = ((u211 - u209) * (u206 - u208));
                    if (!(1.0f > u214)) {
                        if (0.0f > ((u217 - u218) * u200)) {
                            if (t199 == 0) {
                                u219 = *(float *)((t197 + 0x0));
                                u220 = *(float *)(((t197 + 0x0) + 4));
                                t197 = (t197 + 0x8);
                                t199 = (t199 + 0x1);
                                u221 = *(float *)((t197 + 0x0));
                                u222 = *(float *)(((t197 + 0x0) + 4));
                                t197 = (t197 + 0x8);
                                t177 = (t177 + 0x18);
                                u223 = *(float *)((t197 + 0x0));
                                u224 = *(float *)(((t197 + 0x0) + 4));
                                t197 = (t197 + 0x8);
                                t197 = (t197 - 24);
                                *(float *)(((t177 - 0x8) + 0x0)) = u201;
                                *(float *)((((t177 - 0x8) + 0x0) + 4)) = u202;
                                t177 = (t177 - 0x8);
                                *(float *)(((t177 - 0x8) + 0x0)) = u221;
                                *(float *)((((t177 - 0x8) + 0x0) + 4)) = u222;
                                t177 = (t177 - 0x8);
                                *(float *)(((t177 - 0x8) + 0x0)) = u219;
                                *(float *)((((t177 - 0x8) + 0x0) + 4)) = u220;
                                t177 = (t177 - 0x8);
                                u225 = (u223 + u169);
                                if (u169 > (u223 + u169)) {
                                    u225 = u169;
                                }
                                *(unsigned int *)((t177 + 0x0)) = 0xE0000000;
                                t177 = (t177 + 0x18);
                                *(float *)((t177 + 0x0)) = u225;
                                *(float *)(((t177 + 0x0) + 4)) = u224;
                                _builtin_prefetch((void *)t177);
                                t177 = (t177 + 0x8);
                            }
                            u234 = *(float *)((t198 + 0x0));
                            u235 = *(float *)(((t198 + 0x0) + 4));
                            t198 = (t198 + 0x8);
                            t199 = (t199 + 0x1);
                            u236 = *(float *)((t198 + 0x0));
                            u237 = *(float *)(((t198 + 0x0) + 4));
                            t198 = (t198 + 0x8);
                            t177 = (t177 + 0x18);
                            u238 = *(float *)((t198 + 0x0));
                            u239 = *(float *)(((t198 + 0x0) + 4));
                            t198 = (t198 + 0x8);
                            t198 = (t198 - 24);
                            *(float *)(((t177 - 0x8) + 0x0)) = u203;
                            *(float *)((((t177 - 0x8) + 0x0) + 4)) = u204;
                            t177 = (t177 - 0x8);
                            *(float *)(((t177 - 0x8) + 0x0)) = u236;
                            *(float *)((((t177 - 0x8) + 0x0) + 4)) = u237;
                            t177 = (t177 - 0x8);
                            *(float *)(((t177 - 0x8) + 0x0)) = u234;
                            *(float *)((((t177 - 0x8) + 0x0) + 4)) = u235;
                            t177 = (t177 - 0x8);
                            u240 = (u238 + u169);
                            if (u169 > (u238 + u169)) {
                                u240 = u169;
                            }
                            *(unsigned int *)((t177 + 0x0)) = 0xE0000000;
                            t177 = (t177 + 0x18);
                            *(float *)((t177 + 0x0)) = u240;
                            *(float *)(((t177 + 0x0) + 4)) = u239;
                            _builtin_prefetch((void *)t177);
                            t177 = (t177 + 0x8);
                        } else {
                            t242 = 0x0;
                            t244 = 1;
                        }
                    } else {
                        t242 = 0x1;
                        t244 = 1;
                    }
                } else {
                    t242 = 0x1;
                    t244 = 1;
                }
            } else {
                t242 = 0x1;
                t244 = 1;
            }
            if (t244) {
                if (t199 != 0) {
                    u245 = *(float *)((t198 + 0x0));
                    u246 = *(float *)(((t198 + 0x0) + 4));
                    t198 = (t198 + 0x8);
                    t199 = (t199 + 0x1);
                    u247 = *(float *)((t198 + 0x0));
                    u248 = *(float *)(((t198 + 0x0) + 4));
                    t198 = (t198 + 0x8);
                    t177 = (t177 + 0x18);
                    u249 = *(float *)((t198 + 0x0));
                    u250 = *(float *)(((t198 + 0x0) + 4));
                    t198 = (t198 + 0x8);
                    t198 = (t198 - 24);
                    *(float *)(((t177 - 0x8) + 0x0)) = u203;
                    *(float *)((((t177 - 0x8) + 0x0) + 4)) = u204;
                    t177 = (t177 - 0x8);
                    *(float *)(((t177 - 0x8) + 0x0)) = u247;
                    *(float *)((((t177 - 0x8) + 0x0) + 4)) = u248;
                    t177 = (t177 - 0x8);
                    *(float *)(((t177 - 0x8) + 0x0)) = u245;
                    *(float *)((((t177 - 0x8) + 0x0) + 4)) = u246;
                    t177 = (t177 - 0x8);
                    u251 = (u249 + u169);
                    if (u169 > (u249 + u169)) {
                        u251 = u169;
                    }
                    t173 = (t173 + t199);
                    *(unsigned int *)((t177 + 0x0)) = 0xF0000000;
                    t177 = (t177 + 0x18);
                    t199 = 0x0;
                    *(float *)((t177 + 0x0)) = u251;
                    *(float *)(((t177 + 0x0) + 4)) = u250;
                    _builtin_prefetch((void *)t177);
                    t177 = (t177 + 0x8);
                }
                t259 = t242;
            } else {
                t259 = 0x0;
            }
            t291 = ((((((((t205 << 5) + t176) + 0x4) + 0x4) + 0x4) - 12) + 0x18) - 24);
            if (t259 != 0) {
                u270 = *(float *)((t197 + 0x0));
                *(volatile float *)(((t197 + 0x0) + 4));
                u272 = *(float *)((t198 + 0x0));
                *(volatile float *)(((t198 + 0x0) + 4));
                t291 = ((((((((t205 << 5) + t176) + 0x4) + 0x4) + 0x4) - 12) + 0x18) - 24);
                if (!(u270 > 1.0f) && ((u274 = *(float *)((((((((((t205 << 5) + t176) + 0x4) + 0x4) + 0x4) - 12) + 0x18) - 24) + 0x0)), u275 = *(float *)(((((((((((t205 << 5) + t176) + 0x4) + 0x4) + 0x4) - 12) + 0x18) - 24) + 0x0) + 4)), !(u272 > 1.0f)) && !(u274 > 1.0f))) {
                } else {
                    t276 = t172;
                    *(int *)((int)stk + 40) = t276;
                    t277 = t173;
                    *(int *)((int)stk + 36) = t277;
                    t278 = t174;
                    *(int *)((int)stk + 32) = t278;
                    t279 = t175;
                    *(int *)((int)stk + 28) = t279;
                    t280 = t176;
                    *(int *)((int)stk + 24) = t280;
                    *(int *)((int)stk + 20) = ((((unsigned int)t168 >> 14) & 0x3) << 1);
                    *(float *)(((int)stk + 16)) = u169;
                    *(float *)(((int)stk + 12)) = 0.5f;
                    *(float *)(((int)stk + 8)) = u200;
                    *(float *)(((int)stk + 4)) = u201;
                    *(float *)(((int)stk + 0)) = u202;
                    t175 = t197;
                    t291 = ((((((((t205 << 5) + t176) + 0x4) + 0x4) + 0x4) - 12) + 0x18) - 24);
                    t176 = t198;
                    t177 = (FUN_8c257a3c(t175, t176, t291, t177, u169, u200));
                    t176 = t280;
                    t175 = t279;
                    t174 = t278;
                    t173 = t277;
                    t172 = t276;
                }
            }
            u200 = (-u200);
            t197 = t198;
            t175 = (t175 + ((((unsigned int)t168 >> 14) & 0x3) << 1));
            t196 = (t196 - 0x1);
            u296 = (u215 * 0.5f);
            t198 = t291;
            u297 = (u216 * 0.5f);
            if (t196 != 0) {
                u201 = u203;
                u202 = u204;
                u203 = (u296 + 0.5f);
                u204 = (u297 + 0.5f);
                continue;
            }
            break;
        }
        if (t199 != 0) {
            u298 = *(float *)((t291 + 0x0));
            u299 = *(float *)(((t291 + 0x0) + 4));
            t173 = (t173 + t199);
            u300 = (((struct o8_float *)(t291))->v);
            u301 = *(float *)((((t291 + 0x8) + 0x0) + 4));
            t177 = (t177 + 0x18);
            u302 = (((struct o8_float *)((t291 + 0x8)))->v);
            u303 = *(float *)(((((t291 + 0x8) + 0x8) + 0x0) + 4));
            *(float *)(((t177 - 0x8) + 0x0)) = (u296 + 0.5f);
            *(float *)((((t177 - 0x8) + 0x0) + 4)) = (u297 + 0.5f);
            t177 = (t177 - 0x8);
            *(float *)(((t177 - 0x8) + 0x0)) = u300;
            *(float *)((((t177 - 0x8) + 0x0) + 4)) = u301;
            t177 = (t177 - 0x8);
            *(float *)(((t177 - 0x8) + 0x0)) = u298;
            *(float *)((((t177 - 0x8) + 0x0) + 4)) = u299;
            t177 = (t177 - 0x8);
            u304 = (u302 + u169);
            if (u169 > (u302 + u169)) {
                u304 = u169;
            }
            t173 = (t173 + 0x1);
            *(unsigned int *)((t177 + 0x0)) = 0xF0000000;
            t177 = (t177 + 0x18);
            *(float *)((t177 + 0x0)) = u304;
            *(float *)(((t177 + 0x0) + 4)) = u303;
            _builtin_prefetch((void *)t177);
            t177 = (t177 + 0x8);
        }
        t172 = (t172 - 0x1);
        if (t172 != 0) continue;
        break;
    }
    t312 = (((struct o2C_int *)0x8C32FDE0)->v);
    (((struct o30_uint *)0x8C32FDE0)->v) = (((((struct o30_int *)0x8C32FDE0)->v)) + t173);
    (((struct o2C_uint *)0x8C32FDE0)->v) = (t312 + t174);
    return t177;
}
