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
struct oC_float { char p[0xC]; float v; };
extern void _builtin_prefetch(void *);
int FUN_8c255ab0(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c255ab0(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int t0;
    register int t9;
    register int t120;
    register int t29;
    register int t141;
    register int t140;
    register int t119;
    register int t7;
    register int t6;
    register float u15;
    register int t26;
    register int t142;
    register int t148;
    register int t31;
    register float u12;
    register float u13;
    register float u14;
    register float u16;
    register float u17;
    register int t117;
    register float u121;
    register int t28;
    register int t10;
    register float u1;
    register float u2;
    register int t123;
    register int t130;
    register float u146;
    register float u147;
    register float u3;
    register int t8;
    register int t11;
    register int t18;
    register int t21;
    register int t27;
    register float u30;
    register float u50;
    register float u51;
    register float u67;
    register float u68;
    register float u78;
    register float u79;
    register float u101;
    register float u102;
    register int t116;
    register int t118;
    register int t122;
    register float u125;
    register int t127;
    register int t139;
    register float u143;
    register int t19;
    register float u22;
    register int t24;
    register float u33;
    register float u36;
    register float u44;
    register float u46;
    register float u61;
    register float u63;
    register float u72;
    register float u74;
    register float u95;
    register float u97;
    register float u128;
    register float u144;
    register float u145;
    register float u151;
    register float u152;
    register float u166;
    register float u168;
    register float u180;
    register float u182;
    register float u188;
    register float u190;
    register float u204;
    register float u205;
    register float u210;
    register float u212;
    register float u39;
    register float u40;
    register float u48;
    register float u65;
    register float u76;
    register int t114;
    register float u133;
    register float u134;
    register float u137;
    register float u138;
    register float u149;
    register float u150;
    register float u153;
    register float u154;
    register float u155;
    register float u156;
    register float u157;
    register float u158;
    register int t160;
    register float u162;
    register float u163;
    register float u164;
    register float u167;
    register float u176;
    register float u177;
    register float u178;
    register float u181;
    register float u184;
    register float u185;
    register float u186;
    register float u189;
    register float u206;
    register float u207;
    register float u208;
    register float u211;
    register int t222;

    t0 = (((struct o0_int *)0x8C32FDE0)->v);
    if ((0x20000 & t0) != 0) {
        u1 = (((struct o0_float *)0x8C2AF1A0)->v);
        u2 = (((struct o4_float *)0x8C2AF1A0)->v);
        _builtin_prefetch((void *)(a4 + 0x6));
        u3 = 1.0f;
        if ((t0 & 0x80000000) != 0) {
            u3 = -1.0f;
        }
        t6 = 0x80000000;
        t7 = a4;
        t8 = (a6 & 0x3FFF);
        t9 = a7;
        t10 = 0x0;
        t11 = 0x0;
        u13 = f7;
        u14 = f8;
        u15 = f9;
        u16 = f10;
        u17 = f11;
        for (;;) {
            t18 = *(short *)((t7 + 0x0));
            t7 = (t7 + 0x2);
            t19 = *(short *)((t7 + 0x0));
            t7 = (t7 + 0x2);
            _builtin_prefetch((void *)((((t19 << 2) << 2) << 1) + a5));
            t21 = t18;
            u22 = u3;
            if ((int)t18 < 0) {
                t21 = (-t18);
                u22 = (-u3);
            }
            t7 = (t7 + 0x4);
            t24 = *(short *)((t7 + 0x0));
            t7 = (t7 + 0x2);
            t11 = (t11 + t21);
            _builtin_prefetch((void *)((((t24 << 2) << 2) << 1) + a5));
            t7 = (t7 + 0x4);
            t26 = 0x0;
            t27 = (t21 - 2);
            t28 = ((((t24 << 2) << 2) << 1) + a5);
            t29 = ((((t19 << 2) << 2) << 1) + a5);
            u30 = u22;
            for (;;) {
                t31 = *(short *)((t7 + 0x0));
                t7 = (t7 + 0x2);
                _builtin_prefetch((void *)((((t31 << 2) << 2) << 1) + a5));
                u33 = (((struct o4_float *)(t28))->v);
                u36 = (((struct o8_float *)(t28))->v);
                u39 = ((u33 - ((((struct o4_float *)(t29))->v))) * (((((struct o8_float *)(((((t31 << 2) << 2) << 1) + a5)))->v)) - u36));
                u40 = ((u36 - ((((struct o8_float *)(t29))->v))) * (((((struct o4_float *)(((((t31 << 2) << 2) << 1) + a5)))->v)) - u33));
                t7 = (t7 + 0x4);
                if (0.0f > ((u39 - u40) * u30)) {
                    if (t26 == 0) {
                        t29 = (t29 + 0x4);
                        u17 = (*(float *)((t29 + 0x0)));
                        t29 = (t29 + 0x4);
                        u16 = (*(float *)((t29 + 0x0)));
                        t29 = (t29 + 0x4);
                        u15 = (*(float *)((t29 + 0x0)));
                        t29 = (t29 + 0x4);
                        u44 = *(float *)((t29 + 0x0));
                        t29 = (t29 + 0x4);
                        u13 = (*(float *)((t29 + 0x0)));
                        t29 = (t29 + 0x4);
                        u46 = (u44 + f4);
                        if (f4 > (u44 + f4)) {
                            u46 = f4;
                        }
                        u48 = *(float *)((t29 + 0x0));
                        t29 = (t29 + 0x4);
                        u12 = 0.5f;
                        t9 = (t9 + 0x20);
                        u14 = (u1 + 0.5f);
                        u50 = (u2 + 0.5f);
                        u50 = u50 + u12 * (*(float *)((t29 + 0x0)));
                        u51 = u14;
                        u51 = u51 + u12 * u48;
                        u14 = u51;
                        *(float *)(((t9 - 0x4) + 0x0)) = u13;
                        t9 = (t9 - 0x4);
                        *(float *)(((t9 - 0x4) + 0x0)) = u46;
                        t9 = (t9 - 0x4);
                        t6 = 0xE0000000;
                        *(float *)(((t9 - 0x4) + 0x0)) = u50;
                        t9 = (t9 - 0x4);
                        *(float *)(((t9 - 0x4) + 0x0)) = u14;
                        t9 = (t9 - 0x4);
                        *(float *)(((t9 - 0x4) + 0x0)) = u15;
                        t9 = (t9 - 0x4);
                        *(float *)(((t9 - 0x4) + 0x0)) = u16;
                        t9 = (t9 - 0x4);
                        *(float *)(((t9 - 0x4) + 0x0)) = u17;
                        t9 = (t9 - 0x4);
                        *(unsigned int *)(((t9 - 0x4) + 0x0)) = t6;
                        t9 = (t9 - 0x4);
                        _builtin_prefetch((void *)t9);
                        t26 = (t26 + 0x1);
                        t9 = (t9 + 0x20);
                    }
                    t29 = t28;
                    t29 = (t29 + 0x4);
                    u13 = (*(float *)((t29 + 0x0)));
                    t29 = (t29 + 0x4);
                    u17 = (*(float *)((t29 + 0x0)));
                    t29 = (t29 + 0x4);
                    u16 = (*(float *)((t29 + 0x0)));
                    t29 = (t29 + 0x4);
                    u61 = *(float *)((t29 + 0x0));
                    t29 = (t29 + 0x4);
                    u14 = (*(float *)((t29 + 0x0)));
                    t29 = (t29 + 0x4);
                    u63 = (u61 + f4);
                    if (f4 > (u61 + f4)) {
                        u63 = f4;
                    }
                    u65 = *(float *)((t29 + 0x0));
                    t29 = (t29 + 0x4);
                    u12 = 0.5f;
                    t9 = (t9 + 0x20);
                    u15 = (u1 + 0.5f);
                    u67 = (u2 + 0.5f);
                    u67 = u67 + u12 * (*(float *)((t29 + 0x0)));
                    u68 = u15;
                    u68 = u68 + u12 * u65;
                    u15 = u68;
                    *(float *)(((t9 - 0x4) + 0x0)) = u14;
                    t9 = (t9 - 0x4);
                    *(float *)(((t9 - 0x4) + 0x0)) = u63;
                    t9 = (t9 - 0x4);
                    t6 = 0xE0000000;
                    *(float *)(((t9 - 0x4) + 0x0)) = u67;
                    t9 = (t9 - 0x4);
                    *(float *)(((t9 - 0x4) + 0x0)) = u15;
                    t9 = (t9 - 0x4);
                    *(float *)(((t9 - 0x4) + 0x0)) = u16;
                    t9 = (t9 - 0x4);
                    *(float *)(((t9 - 0x4) + 0x0)) = u17;
                    t9 = (t9 - 0x4);
                    *(float *)(((t9 - 0x4) + 0x0)) = u13;
                    t9 = (t9 - 0x4);
                    *(unsigned int *)(((t9 - 0x4) + 0x0)) = t6;
                    t9 = (t9 - 0x4);
                    _builtin_prefetch((void *)t9);
                    t9 = (t9 + 0x20);
                    t26 = (t26 + 0x1);
                } else {
                    if (t26 != 0) {
                        t29 = t28;
                        t29 = (t29 + 0x4);
                        u15 = (*(float *)((t29 + 0x0)));
                        t29 = (t29 + 0x4);
                        u17 = (*(float *)((t29 + 0x0)));
                        t29 = (t29 + 0x4);
                        u14 = (*(float *)((t29 + 0x0)));
                        t29 = (t29 + 0x4);
                        u72 = *(float *)((t29 + 0x0));
                        t29 = (t29 + 0x4);
                        u16 = (*(float *)((t29 + 0x0)));
                        t29 = (t29 + 0x4);
                        u74 = (u72 + f4);
                        if (f4 > (u72 + f4)) {
                            u74 = f4;
                        }
                        u76 = *(float *)((t29 + 0x0));
                        t29 = (t29 + 0x4);
                        u12 = 0.5f;
                        t9 = (t9 + 0x20);
                        u13 = (u1 + 0.5f);
                        u78 = (u2 + 0.5f);
                        u78 = u78 + u12 * (*(float *)((t29 + 0x0)));
                        u79 = u13;
                        u79 = u79 + u12 * u76;
                        u13 = u79;
                        *(float *)(((t9 - 0x4) + 0x0)) = u16;
                        t9 = (t9 - 0x4);
                        *(float *)(((t9 - 0x4) + 0x0)) = u74;
                        t9 = (t9 - 0x4);
                        t6 = 0xF0000000;
                        *(float *)(((t9 - 0x4) + 0x0)) = u78;
                        t9 = (t9 - 0x4);
                        *(float *)(((t9 - 0x4) + 0x0)) = u13;
                        t9 = (t9 - 0x4);
                        *(float *)(((t9 - 0x4) + 0x0)) = u14;
                        t9 = (t9 - 0x4);
                        *(float *)(((t9 - 0x4) + 0x0)) = u17;
                        t9 = (t9 - 0x4);
                        *(float *)(((t9 - 0x4) + 0x0)) = u15;
                        t9 = (t9 - 0x4);
                        *(unsigned int *)(((t9 - 0x4) + 0x0)) = t6;
                        t9 = (t9 - 0x4);
                        _builtin_prefetch((void *)t9);
                        t26 = (t26 + 0x1);
                        t10 = (t10 + t26);
                        t26 = 0x0;
                        t9 = (t9 + 0x20);
                    }
                }
                t7 = (t7 + ((0x3 & ((unsigned int)a6 >> 14)) << 1));
                t6 = t7;
                t6 = (t6 + 0x6);
                _builtin_prefetch((void *)t6);
                t27 = (t27 - 0x1);
                t29 = t28;
                u30 = (-u30);
                t28 = ((((t31 << 2) << 2) << 1) + a5);
                if (t27 != 0) continue;
                break;
            }
            if (t26 != 0) {
                u16 = ((((struct o4_float *)(((((t31 << 2) << 2) << 1) + a5)))->v));
                u17 = ((((struct o4_float *)((((((t31 << 2) << 2) << 1) + a5) + 0x4)))->v));
                u13 = ((((struct o4_float *)(((((((t31 << 2) << 2) << 1) + a5) + 0x4) + 0x4)))->v));
                u95 = (((struct o4_float *)((((((((t31 << 2) << 2) << 1) + a5) + 0x4) + 0x4) + 0x4)))->v);
                u14 = ((((struct o4_float *)(((((((((t31 << 2) << 2) << 1) + a5) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
                u97 = (u95 + f4);
                if (f4 > (u95 + f4)) {
                    u97 = f4;
                }
                u12 = 0.5f;
                t9 = (t9 + 0x20);
                u15 = (u1 + 0.5f);
                u101 = (u2 + 0.5f);
                u101 = u101 + u12 * ((((struct o4_float *)(((((((((((t31 << 2) << 2) << 1) + a5) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
                u102 = u15;
                u102 = u102 + u12 * ((((struct o4_float *)((((((((((t31 << 2) << 2) << 1) + a5) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
                u15 = u102;
                *(float *)(((t9 - 0x4) + 0x0)) = u14;
                t9 = (t9 - 0x4);
                *(float *)(((t9 - 0x4) + 0x0)) = u97;
                t9 = (t9 - 0x4);
                t6 = 0xF0000000;
                *(float *)(((t9 - 0x4) + 0x0)) = u101;
                t9 = (t9 - 0x4);
                *(float *)(((t9 - 0x4) + 0x0)) = u15;
                t9 = (t9 - 0x4);
                *(float *)(((t9 - 0x4) + 0x0)) = u13;
                t9 = (t9 - 0x4);
                *(float *)(((t9 - 0x4) + 0x0)) = u17;
                t9 = (t9 - 0x4);
                *(float *)(((t9 - 0x4) + 0x0)) = u16;
                t9 = (t9 - 0x4);
                *(unsigned int *)(((t9 - 0x4) + 0x0)) = t6;
                t9 = (t9 - 0x4);
                _builtin_prefetch((void *)t9);
                t10 = (t10 + (t26 + 0x1));
                t9 = (t9 + 0x20);
            }
            t8 = (t8 - 0x1);
            if (t8 != 0) continue;
            break;
        }
        (((struct o30_uint *)0x8C32FDE0)->v) = (((((struct o30_int *)0x8C32FDE0)->v)) + t10);
        (((struct o2C_uint *)0x8C32FDE0)->v) = (((((struct o2C_int *)0x8C32FDE0)->v)) + t11);
        return t9;
    }
    t114 = (((struct o0_int *)0x8C32FDE0)->v);
    _builtin_prefetch((void *)(a4 + 0x6));
    t116 = (a6 & 0x3FFF);
    t117 = 0x0;
    t118 = 0x0;
    t119 = a4;
    t120 = a7;
    for (;;) {
        t122 = *(short *)((t119 + 0x0));
        t119 = (t119 + 0x2);
        t123 = *(short *)((t119 + 0x0));
        t119 = (t119 + 0x2);
        u125 = 1.0f;
        if (((int)(((unsigned int)t114) >> 31)) != 0) {
            u125 = -1.0f;
        }
        _builtin_prefetch((void *)((t123 << 5) + a5));
        t127 = t122;
        u128 = u125;
        if ((int)t122 < 0) {
            t127 = (-t122);
            u128 = (-u125);
        }
        t118 = (t118 + t127);
        t119 = (t119 + 0x4);
        t130 = *(short *)((t119 + 0x0));
        t119 = (t119 + 0x2);
        _builtin_prefetch((void *)((t130 << 5) + a5));
        t119 = (t119 + 0x4);
        u133 = (((((struct o18_float *)(((t123 << 5) + a5)))->v)) * 0.5f);
        u134 = ((*(float *)(((((t123 << 5) + a5) + 0x18) + 4))) * 0.5f);
        u137 = (((((struct o18_float *)(((t130 << 5) + a5)))->v)) * 0.5f);
        u138 = ((*(float *)(((((t130 << 5) + a5) + 0x18) + 4))) * 0.5f);
        t139 = (t127 - 2);
        t140 = ((t123 << 5) + a5);
        t141 = ((t130 << 5) + a5);
        t142 = 0x0;
        u143 = u128;
        u144 = (u133 + 0.5f);
        u145 = (u134 + 0.5f);
        u146 = (u137 + 0.5f);
        u147 = (u138 + 0.5f);
        for (;;) {
            t148 = *(short *)((t119 + 0x0));
            t119 = (t119 + 0x2);
            t140 = (t140 + 0x4);
            u149 = *(float *)((t140 + 0x0));
            t140 = (t140 + 0x4);
            t141 = (t141 + 0x4);
            u150 = *(float *)((t140 + 0x0));
            t140 = (t140 + 0x4);
            u151 = *(float *)((t141 + 0x0));
            t141 = (t141 + 0x4);
            u152 = *(float *)((t141 + 0x0));
            t141 = (t141 + 0x4);
            _builtin_prefetch((void *)((t148 << 5) + a5));
            t141 = (t141 - 12);
            t119 = (t119 + 0x14);
            u153 = (((struct o4_float *)(((t148 << 5) + a5)))->v);
            t140 = (t140 - 12);
            u154 = (((struct o4_float *)((((t148 << 5) + a5) + 0x4)))->v);
            u155 = (((struct oC_float *)((((((t148 << 5) + a5) + 0x4) + 0x4) + 0x4)))->v);
            u156 = *(float *)(((((((((t148 << 5) + a5) + 0x4) + 0x4) + 0x4) + 0xC) + 0x0) + 4));
            _builtin_prefetch((void *)t119);
            u157 = ((u150 - u152) * (u153 - u151));
            u158 = ((u154 - u152) * (u149 - u151));
            t119 = (t119 - 16);
            t160 = (0.0f > ((u157 - u158) * u143));
            u143 = (-u143);
            if ((t160)) {
                if (t142 == 0) {
                    u162 = *(float *)((t140 + 0x0));
                    u163 = *(float *)(((t140 + 0x0) + 4));
                    t140 = (t140 + 0x8);
                    t142 = (t142 + 0x1);
                    u164 = *(float *)((t140 + 0x0));
                    u121 = (*(float *)(((t140 + 0x0) + 4)));
                    t140 = (t140 + 0x8);
                    t120 = (t120 + 0x18);
                    u166 = *(float *)((t140 + 0x0));
                    u167 = *(float *)(((t140 + 0x0) + 4));
                    t140 = (t140 + 0x8);
                    t140 = (t140 - 24);
                    *(float *)(((t120 - 0x8) + 0x0)) = u144;
                    *(float *)((((t120 - 0x8) + 0x0) + 4)) = u145;
                    t120 = (t120 - 0x8);
                    *(float *)(((t120 - 0x8) + 0x0)) = u164;
                    *(float *)((((t120 - 0x8) + 0x0) + 4)) = u121;
                    t120 = (t120 - 0x8);
                    *(float *)(((t120 - 0x8) + 0x0)) = u162;
                    *(float *)((((t120 - 0x8) + 0x0) + 4)) = u163;
                    t120 = (t120 - 0x8);
                    u168 = (u166 + f4);
                    if (f4 > (u166 + f4)) {
                        u168 = f4;
                    }
                    *(unsigned int *)((t120 + 0x0)) = 0xE0000000;
                    t120 = (t120 + 0x18);
                    *(float *)((t120 + 0x0)) = u168;
                    *(float *)(((t120 + 0x0) + 4)) = u167;
                    _builtin_prefetch((void *)t120);
                    t120 = (t120 + 0x8);
                }
                u176 = *(float *)((t141 + 0x0));
                u177 = *(float *)(((t141 + 0x0) + 4));
                t141 = (t141 + 0x8);
                t142 = (t142 + 0x1);
                u178 = *(float *)((t141 + 0x0));
                u121 = (*(float *)(((t141 + 0x0) + 4)));
                t141 = (t141 + 0x8);
                t120 = (t120 + 0x18);
                u180 = *(float *)((t141 + 0x0));
                u181 = *(float *)(((t141 + 0x0) + 4));
                t141 = (t141 + 0x8);
                t141 = (t141 - 24);
                *(float *)(((t120 - 0x8) + 0x0)) = u146;
                *(float *)((((t120 - 0x8) + 0x0) + 4)) = u147;
                t120 = (t120 - 0x8);
                *(float *)(((t120 - 0x8) + 0x0)) = u178;
                *(float *)((((t120 - 0x8) + 0x0) + 4)) = u121;
                t120 = (t120 - 0x8);
                *(float *)(((t120 - 0x8) + 0x0)) = u176;
                *(float *)((((t120 - 0x8) + 0x0) + 4)) = u177;
                t120 = (t120 - 0x8);
                u182 = (u180 + f4);
                if (f4 > (u180 + f4)) {
                    u182 = f4;
                }
                *(unsigned int *)((t120 + 0x0)) = 0xE0000000;
                t120 = (t120 + 0x18);
                *(float *)((t120 + 0x0)) = u182;
                *(float *)(((t120 + 0x0) + 4)) = u181;
                _builtin_prefetch((void *)t120);
                t120 = (t120 + 0x8);
            } else {
                if (t142 != 0) {
                    u184 = *(float *)((t141 + 0x0));
                    u185 = *(float *)(((t141 + 0x0) + 4));
                    t141 = (t141 + 0x8);
                    t142 = (t142 + 0x1);
                    u186 = *(float *)((t141 + 0x0));
                    u121 = (*(float *)(((t141 + 0x0) + 4)));
                    t141 = (t141 + 0x8);
                    t120 = (t120 + 0x18);
                    u188 = *(float *)((t141 + 0x0));
                    u189 = *(float *)(((t141 + 0x0) + 4));
                    t141 = (t141 + 0x8);
                    t141 = (t141 - 24);
                    *(float *)(((t120 - 0x8) + 0x0)) = u146;
                    *(float *)((((t120 - 0x8) + 0x0) + 4)) = u147;
                    t120 = (t120 - 0x8);
                    *(float *)(((t120 - 0x8) + 0x0)) = u186;
                    *(float *)((((t120 - 0x8) + 0x0) + 4)) = u121;
                    t120 = (t120 - 0x8);
                    *(float *)(((t120 - 0x8) + 0x0)) = u184;
                    *(float *)((((t120 - 0x8) + 0x0) + 4)) = u185;
                    t120 = (t120 - 0x8);
                    u190 = (u188 + f4);
                    if (f4 > (u188 + f4)) {
                        u190 = f4;
                    }
                    t117 = (t117 + t142);
                    *(unsigned int *)((t120 + 0x0)) = 0xF0000000;
                    t120 = (t120 + 0x18);
                    t142 = 0x0;
                    *(float *)((t120 + 0x0)) = u190;
                    *(float *)(((t120 + 0x0) + 4)) = u189;
                    _builtin_prefetch((void *)t120);
                    t120 = (t120 + 0x8);
                }
            }
            t140 = t141;
            t119 = (t119 + ((((unsigned int)a6 >> 14) & 0x3) << 1));
            u204 = (u155 * 0.5f);
            t141 = (((((((t148 << 5) + a5) + 0x4) + 0x4) + 0x4) + 0xC) - 24);
            u205 = (u156 * 0.5f);
            t139 = (t139 - 0x1);
            u144 = u146;
            u145 = u147;
            u146 = (u204 + 0.5f);
            u147 = (u205 + 0.5f);
            if (t139 == 0) {
                break;
            }
        }
        if (t142 != 0) {
            u206 = *(float *)(((((((((t148 << 5) + a5) + 0x4) + 0x4) + 0x4) + 0xC) - 24) + 0x0));
            u207 = *(float *)((((((((((t148 << 5) + a5) + 0x4) + 0x4) + 0x4) + 0xC) - 24) + 0x0) + 4));
            t117 = (t117 + t142);
            u208 = (((struct o8_float *)((((((((t148 << 5) + a5) + 0x4) + 0x4) + 0x4) + 0xC) - 24)))->v);
            u121 = (*(float *)(((((((((((t148 << 5) + a5) + 0x4) + 0x4) + 0x4) + 0xC) - 24) + 0x8) + 0x0) + 4)));
            t120 = (t120 + 0x18);
            u210 = (((struct o8_float *)(((((((((t148 << 5) + a5) + 0x4) + 0x4) + 0x4) + 0xC) - 24) + 0x8)))->v);
            u211 = *(float *)((((((((((((t148 << 5) + a5) + 0x4) + 0x4) + 0x4) + 0xC) - 24) + 0x8) + 0x8) + 0x0) + 4));
            *(float *)(((t120 - 0x8) + 0x0)) = (u204 + 0.5f);
            *(float *)((((t120 - 0x8) + 0x0) + 4)) = (u205 + 0.5f);
            t120 = (t120 - 0x8);
            *(float *)(((t120 - 0x8) + 0x0)) = u208;
            *(float *)((((t120 - 0x8) + 0x0) + 4)) = u121;
            t120 = (t120 - 0x8);
            *(float *)(((t120 - 0x8) + 0x0)) = u206;
            *(float *)((((t120 - 0x8) + 0x0) + 4)) = u207;
            t120 = (t120 - 0x8);
            u212 = (u210 + f4);
            if (f4 > (u210 + f4)) {
                u212 = f4;
            }
            t117 = (t117 + 0x1);
            *(unsigned int *)((t120 + 0x0)) = 0xF0000000;
            t120 = (t120 + 0x18);
            *(float *)((t120 + 0x0)) = u212;
            *(float *)(((t120 + 0x0) + 4)) = u211;
            _builtin_prefetch((void *)t120);
            t120 = (t120 + 0x8);
        }
        t116 = (t116 - 0x1);
        if (t116 != 0) continue;
        break;
    }
    t222 = (((struct o2C_int *)0x8C32FDE0)->v);
    (((struct o30_uint *)0x8C32FDE0)->v) = (((((struct o30_int *)0x8C32FDE0)->v)) + t117);
    (((struct o2C_uint *)0x8C32FDE0)->v) = (t222 + t118);
    return t120;
}
