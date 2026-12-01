/* Straight-line functions with calls and guards (batch gen_lh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o150_float { char p[0x150]; float v; };
struct o154_float { char p[0x154]; float v; };
struct o158_float { char p[0x158]; float v; };
struct o15C_float { char p[0x15C]; float v; };
struct o160_float { char p[0x160]; float v; };
struct o164_float { char p[0x164]; float v; };
struct o168_float { char p[0x168]; float v; };
struct o170_int { char p[0x170]; int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_short { char p[0x38]; short v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3A_short { char p[0x3A]; short v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
struct o3C_short { char p[0x3C]; short v; };
struct o3C_ushort { char p[0x3C]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
struct oE_ushort { char p[0xE]; unsigned short v; };
int FUN_8c09643c(int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0ff16c(int, int);
int FUN_8c2386ac(int);
int FUN_8c243ba0(int, int, int, int, float);
int FUN_8c260208(int, int, int, int, float, float, float);
int FUN_8c265e9c(int, int, int, int, float, float, float, float, float);
int FUN_8c266608(int, int, int, int, float);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27b774(int);
extern void _builtin_prefetch(void *);
int jtCalcPoint(int, int);
int njCalcVector(int, int, int);
int njGetkmPointer(void);
int njSetMatrix(int, int);
int njSetkmPointer(void);
int rand(void);
int FUN_8c24a444(int a4, int a5, int a6, int a7);
int FUN_8c25fd74(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int FUN_8c2494fc(int a4, int a5, int a6, int a7);
int FUN_8c243800(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);
void FUN_8c238c14(int a4, int a5, int a6, float f4);
int FUN_8c0febb8(int a4);

int FUN_8c24a444(int a4, int a5, int a6, int a7)
{
    int stk[18];
    register int t35;
    register int t39;
    register int t40;
    register int t34;
    register int t6;
    register int t0;
    register float u36;
    register int t7;
    register int t10;
    register int t12;
    register int t13;
    register int t20;
    register int t25;
    register int t26;
    register int t33;
    register float u82;
    register float u84;
    register float u121;
    register float u123;
    register float u159;
    register float u161;
    register float u221;
    register float u223;
    register int t8;
    register int t9;
    register int t11;
    register int t15;
    register int t17;
    register float u21;
    register int t23;
    register int t24;
    register int t28;
    register int t30;
    register int t37;
    register int t38;
    register int t42;
    register int t44;
    register int t60;
    register float u64;
    register float u50;
    register float u53;
    register int t80;
    register int t85;
    register int t86;
    register int t87;
    register int t88;
    register int t89;
    register int t90;
    register int t91;
    register int t92;
    register int t119;
    register int t124;
    register int t125;
    register int t126;
    register int t127;
    register int t128;
    register int t129;
    register int t130;
    register int t131;
    register int t157;
    register int t162;
    register int t163;
    register int t164;
    register int t165;
    register int t166;
    register int t167;
    register int t168;
    register int t169;
    register int t204;
    register int t205;
    register int t219;
    register int t224;
    register int t225;
    register int t226;
    register int t227;
    register int t228;
    register int t229;
    register int t230;
    register int t231;
    register int t246;
    register int t76;
    register int t77;
    register int t115;
    register int t116;
    register int t153;
    register int t154;
    register int t215;
    register int t216;
    register int t3;
    register float u56;
    register float u57;
    register float u70;
    register float u71;
    register float u72;
    register float u109;
    register float u110;
    int t49;
    register float u111;
    register float u147;
    register float u148;
    register float u149;
    register float u209;
    register float u210;
    int t184;
    int t185;
    int t186;
    register float u211;
    register int t48;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 20)) = a6;
    *(unsigned int *)(((int)stk + 0)) = a7;
    t0 = FUN_8c27b774(0x8C35CD30);
    *(unsigned int *)(((int)stk + 12)) = (FUN_8c27b774(0x8C35CD40));
    _builtin_prefetch((void *)((*(int *)(((int)stk + 4))) + 0x6));
    t3 = *(int *)(((int)stk + 20));
    *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) & 0x3FFF);
    *(unsigned int *)(((int)stk + 24)) = ((0x3 & ((unsigned int)t3 >> 14)) << 1);
    t6 = 0x0;
    t7 = 0x0;
    for (;;) {
        t8 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t8 + 0x2);
        t9 = *(int *)(((int)stk + 4));
        t10 = *(short *)((((t8 + 0x2) - 2) + 0x0));
        *(unsigned int *)(((int)stk + 4)) = (t9 + 0x2);
        t11 = *(int *)(((int)stk + 4));
        t12 = *(short *)((((t9 + 0x2) - 2) + 0x0));
        t13 = *(int *)(((int)stk + 16));
        *(unsigned int *)(((int)stk + 4)) = (t11 + 0x2);
        *(float *)(((int)stk + 28)) = ((float)(*(short *)((((t11 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t15 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t15 + 0x2);
        *(float *)(((int)stk + 32)) = ((float)(*(short *)((((t15 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t17 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t17 + 0x2);
        *(float *)(((int)stk + 36)) = ((float)(*(short *)((((t17 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        njCalcVector(0x0, (((int)stk + 0) + 0x1C), (((((t12 << 2) << 2) << 2) + t13) + 0x24));
        _builtin_prefetch((void *)((((t12 << 2) << 2) << 2) + t13));
        t20 = t10;
        u21 = 1.0f;
        if ((int)t10 < 0) {
            t20 = (-t10);
            u21 = -1.0f;
        }
        *(unsigned int *)(((int)stk + 8)) = 0x0;
        t7 = (t7 + t20);
        t23 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t23 + 0x2);
        t24 = *(int *)(((int)stk + 4));
        t25 = *(short *)((((t23 + 0x2) - 2) + 0x0));
        t26 = *(int *)(((int)stk + 16));
        *(unsigned int *)(((int)stk + 4)) = (t24 + 0x2);
        *(float *)(((int)stk + 28)) = ((float)(*(short *)((((t24 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t28 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t28 + 0x2);
        *(float *)(((int)stk + 32)) = ((float)(*(short *)((((t28 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t30 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t30 + 0x2);
        *(float *)(((int)stk + 36)) = ((float)(*(short *)((((t30 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        njCalcVector(0x0, (((int)stk + 0) + 0x1C), (((((t25 << 2) << 2) << 2) + t26) + 0x24));
        _builtin_prefetch((void *)((((t25 << 2) << 2) << 2) + t26));
        t33 = (t20 - 2);
        t34 = ((((t12 << 2) << 2) << 2) + t13);
        t35 = ((((t25 << 2) << 2) << 2) + t26);
        u36 = u21;
        for (;;) {
            t37 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t37 + 0x2);
            t38 = *(int *)(((int)stk + 4));
            t39 = *(short *)((((t37 + 0x2) - 2) + 0x0));
            t40 = *(int *)(((int)stk + 16));
            *(unsigned int *)(((int)stk + 4)) = (t38 + 0x2);
            *(float *)(((int)stk + 28)) = ((float)(*(short *)((((t38 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            t42 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t42 + 0x2);
            *(float *)(((int)stk + 32)) = ((float)(*(short *)((((t42 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            t44 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t44 + 0x2);
            *(float *)(((int)stk + 36)) = ((float)(*(short *)((((t44 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            njCalcVector(0x0, (((int)stk + 0) + 0x1C), (((((t39 << 2) << 2) << 2) + t40) + 0x24));
            _builtin_prefetch((void *)((((t39 << 2) << 2) << 2) + t40));
            t60 = 0x1;
            u64 = 1.0f;
            if (((*(int *)((t34 + 0x0))) == 0) && ((t48 = *(int *)((t35 + 0x0)), t48 == 0) && (t49 = *(int *)((((((t39 << 2) << 2) << 2) + t40) + 0x0)), t49 == 0))) {
                u50 = (((struct o4_float *)(t35))->v);
                u53 = (((struct o8_float *)(t35))->v);
                u56 = ((u50 - ((((struct o4_float *)(t34))->v))) * (((((struct o8_float *)(((((t39 << 2) << 2) << 2) + t40)))->v)) - u53));
                u57 = ((u53 - ((((struct o8_float *)(t34))->v))) * (((((struct o4_float *)(((((t39 << 2) << 2) << 2) + t40)))->v)) - u50));
                t60 = 0x0;
                u64 = ((u56 - u57) * u36);
            }
            if (!(0.0f > u64)) {
                if ((*(int *)(((int)stk + 8))) != 0) {
                    _builtin_prefetch((void *)(t35 + 0x20));
                    u70 = (((struct o4_float *)(t35))->v);
                    u71 = (((struct o4_float *)((t35 + 0x4)))->v);
                    u72 = (((struct o4_float *)(((t35 + 0x4) + 0x4)))->v);
                    if ((*(int *)((t35 + 0x20))) != 0) {
                        t76 = (*(int *)(((t35 + 0x30) + 0x0)));
                        t77 = (*(int *)(((t35 + 0x30) + 0x4)));
                    } else {
                        t76 = t0;
                        t77 = (*(int *)(((int)stk + 12)));
                    }
                    t80 = *(int *)(((int)stk + 0));
                    u82 = 0.5f;
                    u82 = u82 + 0.5f * ((((struct o24_float *)(t35))->v));
                    u84 = 0.5f;
                    u84 = u84 + 0.5f * ((((struct o28_float *)(t35))->v));
                    *(unsigned int *)(((int)stk + 0)) = ((t80 + 0x20) - 4);
                    *(unsigned int *)((((t80 + 0x20) - 4) + 0x0)) = t77;
                    t85 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t85 - 4);
                    *(unsigned int *)(((t85 - 4) + 0x0)) = t76;
                    t86 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t86 - 4);
                    *(float *)(((t86 - 4) + 0x0)) = u84;
                    t87 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t87 - 4);
                    *(float *)(((t87 - 4) + 0x0)) = u82;
                    t88 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t88 - 4);
                    *(float *)(((t88 - 4) + 0x0)) = u72;
                    t89 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t89 - 4);
                    *(float *)(((t89 - 4) + 0x0)) = u71;
                    t90 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t90 - 4);
                    *(float *)(((t90 - 4) + 0x0)) = u70;
                    t91 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t91 - 4);
                    *(unsigned int *)(((t91 - 4) + 0x0)) = 0xF0000000;
                    t92 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t92);
                    *(unsigned int *)(((int)stk + 0)) = (t92 + 0x20);
                    t6 = (t6 + ((*(int *)(((int)stk + 8))) + 0x1));
                    *(unsigned int *)(((int)stk + 8)) = 0x0;
                }
            } else {
                if ((*(int *)(((int)stk + 8))) == 0) {
                    _builtin_prefetch((void *)(t34 + 0x20));
                    u109 = (((struct o4_float *)(t34))->v);
                    u110 = (((struct o4_float *)((t34 + 0x4)))->v);
                    u111 = (((struct o4_float *)(((t34 + 0x4) + 0x4)))->v);
                    if ((*(int *)((t34 + 0x20))) != 0) {
                        t115 = (*(int *)(((t34 + 0x30) + 0x4)));
                        t116 = (*(int *)(((t34 + 0x30) + 0x0)));
                    } else {
                        t115 = (*(int *)(((int)stk + 12)));
                        t116 = t0;
                    }
                    t119 = *(int *)(((int)stk + 0));
                    u121 = 0.5f;
                    u121 = u121 + 0.5f * ((((struct o24_float *)(t34))->v));
                    u123 = 0.5f;
                    u123 = u123 + 0.5f * ((((struct o28_float *)(t34))->v));
                    *(unsigned int *)(((int)stk + 0)) = ((t119 + 0x20) - 4);
                    *(unsigned int *)((((t119 + 0x20) - 4) + 0x0)) = t115;
                    t124 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t124 - 4);
                    *(unsigned int *)(((t124 - 4) + 0x0)) = t116;
                    t125 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t125 - 4);
                    *(float *)(((t125 - 4) + 0x0)) = u123;
                    t126 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t126 - 4);
                    *(float *)(((t126 - 4) + 0x0)) = u121;
                    t127 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t127 - 4);
                    *(float *)(((t127 - 4) + 0x0)) = u111;
                    t128 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t128 - 4);
                    *(float *)(((t128 - 4) + 0x0)) = u110;
                    t129 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t129 - 4);
                    *(float *)(((t129 - 4) + 0x0)) = u109;
                    t130 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t130 - 4);
                    *(unsigned int *)(((t130 - 4) + 0x0)) = 0xE0000000;
                    t131 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t131);
                    *(unsigned int *)(((int)stk + 0)) = (t131 + 0x20);
                    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
                }
                _builtin_prefetch((void *)(t35 + 0x20));
                u147 = (((struct o4_float *)(t35))->v);
                u148 = (((struct o4_float *)((t35 + 0x4)))->v);
                u149 = (((struct o4_float *)(((t35 + 0x4) + 0x4)))->v);
                if ((*(int *)((t35 + 0x20))) != 0) {
                    t153 = (*(int *)(((t35 + 0x30) + 0x0)));
                    t154 = (*(int *)(((t35 + 0x30) + 0x4)));
                } else {
                    t153 = t0;
                    t154 = (*(int *)(((int)stk + 12)));
                }
                t157 = *(int *)(((int)stk + 0));
                u159 = 0.5f;
                u159 = u159 + 0.5f * ((((struct o24_float *)(t35))->v));
                u161 = 0.5f;
                u161 = u161 + 0.5f * ((((struct o28_float *)(t35))->v));
                *(unsigned int *)(((int)stk + 0)) = ((t157 + 0x20) - 4);
                *(unsigned int *)((((t157 + 0x20) - 4) + 0x0)) = t154;
                t162 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t162 - 4);
                *(unsigned int *)(((t162 - 4) + 0x0)) = t153;
                t163 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t163 - 4);
                *(float *)(((t163 - 4) + 0x0)) = u161;
                t164 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t164 - 4);
                *(float *)(((t164 - 4) + 0x0)) = u159;
                t165 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t165 - 4);
                *(float *)(((t165 - 4) + 0x0)) = u149;
                t166 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t166 - 4);
                *(float *)(((t166 - 4) + 0x0)) = u148;
                t167 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t167 - 4);
                *(float *)(((t167 - 4) + 0x0)) = u147;
                t168 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t168 - 4);
                *(unsigned int *)(((t168 - 4) + 0x0)) = 0xE0000000;
                t169 = *(int *)(((int)stk + 0));
                _builtin_prefetch((void *)t169);
                *(unsigned int *)(((int)stk + 0)) = (t169 + 0x20);
                *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
            }
            if ((t60 != 0) && (t184 = *(int *)((t34 + 0x0)), t185 = *(int *)((t35 + 0x0)), t186 = *(int *)((((((t39 << 2) << 2) << 2) + t40) + 0x0)), ((t184 & t185) & t186) == 0)) {
                *(unsigned int *)(((int)stk + 0)) = (FUN_8c266608(t34, t35, ((((t39 << 2) << 2) << 2) + t40), (*(int *)(((int)stk + 0))), u36));
            }
            t204 = *(int *)(((int)stk + 4));
            t205 = *(int *)(((int)stk + 24));
            *(unsigned int *)(((int)stk + 4)) = (t204 + t205);
            _builtin_prefetch((void *)((t204 + t205) + 0x6));
            t33 = (t33 - 0x1);
            t34 = t35;
            u36 = (-u36);
            t35 = ((((t39 << 2) << 2) << 2) + t40);
            if (t33 != 0) continue;
            break;
        }
        if ((*(int *)(((int)stk + 8))) != 0) {
            _builtin_prefetch((void *)(((((t39 << 2) << 2) << 2) + t40) + 0x20));
            u209 = (((struct o4_float *)(((((t39 << 2) << 2) << 2) + t40)))->v);
            u210 = (((struct o4_float *)((((((t39 << 2) << 2) << 2) + t40) + 0x4)))->v);
            u211 = (((struct o4_float *)(((((((t39 << 2) << 2) << 2) + t40) + 0x4) + 0x4)))->v);
            if ((*(int *)((((((t39 << 2) << 2) << 2) + t40) + 0x20))) != 0) {
                t215 = (*(int *)(((((((t39 << 2) << 2) << 2) + t40) + 0x30) + 0x0)));
                t216 = (*(int *)(((((((t39 << 2) << 2) << 2) + t40) + 0x30) + 0x4)));
            } else {
                t215 = t0;
                t216 = (*(int *)(((int)stk + 12)));
            }
            t219 = *(int *)(((int)stk + 0));
            u221 = 0.5f;
            u221 = u221 + 0.5f * ((((struct o24_float *)(((((t39 << 2) << 2) << 2) + t40)))->v));
            u223 = 0.5f;
            u223 = u223 + 0.5f * ((((struct o28_float *)(((((t39 << 2) << 2) << 2) + t40)))->v));
            *(unsigned int *)(((int)stk + 0)) = ((t219 + 0x20) - 4);
            *(unsigned int *)((((t219 + 0x20) - 4) + 0x0)) = t216;
            t224 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t224 - 4);
            *(unsigned int *)(((t224 - 4) + 0x0)) = t215;
            t225 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t225 - 4);
            *(float *)(((t225 - 4) + 0x0)) = u223;
            t226 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t226 - 4);
            *(float *)(((t226 - 4) + 0x0)) = u221;
            t227 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t227 - 4);
            *(float *)(((t227 - 4) + 0x0)) = u211;
            t228 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t228 - 4);
            *(float *)(((t228 - 4) + 0x0)) = u210;
            t229 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t229 - 4);
            *(float *)(((t229 - 4) + 0x0)) = u209;
            t230 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t230 - 4);
            *(unsigned int *)(((t230 - 4) + 0x0)) = 0xF0000000;
            t231 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)t231);
            *(unsigned int *)(((int)stk + 0)) = (t231 + 0x20);
            t6 = (t6 + ((*(int *)(((int)stk + 8))) + 0x1));
        }
        t246 = *(int *)(((int)stk + 20));
        *(unsigned int *)(((int)stk + 20)) = (t246 - 1);
        if ((t246 - 1) != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + t6);
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t7);
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c25fd74(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10)
{
    int stk[17];
    register int t5;
    int t4;
    register int t6;
    register int t31;
    register int t7;
    register int t34;
    register int t35;
    register int t30;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register int t9;
    register float u14;
    register float u15;
    register float u16;
    register float u32;
    register float u92;
    register float u175;
    register int t8;
    register int t19;
    register int t22;
    register int t29;
    register float u40;
    register float u43;
    register float u49;
    register float u52;
    register float u61;
    register float u66;
    register float u90;
    register float u133;
    register float u135;
    register float u177;
    register float u244;
    register float u246;
    register int t68;
    register int t17;
    register int t18;
    register int t20;
    register int t21;
    register float u23;
    register int t25;
    register int t26;
    register int t27;
    register int t33;
    register float u116;
    register int t88;
    register int t93;
    register int t94;
    register int t95;
    register int t96;
    register int t97;
    register int t98;
    register int t99;
    register int t100;
    register int t131;
    register int t136;
    register int t137;
    register int t138;
    register int t139;
    register int t140;
    register int t141;
    register int t142;
    register int t143;
    register int t173;
    register int t178;
    register int t179;
    register int t180;
    register int t181;
    register int t182;
    register int t183;
    register int t184;
    register int t185;
    register int t230;
    register int t231;
    register int t242;
    register int t247;
    register int t248;
    register int t249;
    register int t250;
    register int t251;
    register int t252;
    register int t253;
    register int t254;
    register int t275;
    register float u72;
    register float u74;
    register float u75;
    register float u201;
    register int t1;
    register float u47;
    register float u55;
    register float u56;
    register float u57;
    register float u60;
    register float u63;
    register float u65;
    int t39;
    register int t87;
    register int t130;
    register int t172;
    register int t241;
    register int t38;
    register int t188;
    register int t192;
    register int t193;
    register int t194;
    register float u197;
    register float u202;
    register float u203;
    register float u204;
    register float u205;
    register float u112;
    register float u117;
    register float u118;
    register float u119;
    register float u120;
    register int t146;
    register int t150;
    register int t151;
    register int t152;
    register float u155;
    register float u161;
    register float u162;
    register float u163;
    int t207;
    int t208;
    register int t209;
    register int t213;
    register int t217;
    register int t218;
    register int t219;
    register float u221;
    register float u227;
    register float u228;
    register float u229;
    register int t261;
    register int t262;
    register int t263;
    register float u265;
    register float u271;
    register float u272;
    register float u273;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 20)) = a5;
    *(unsigned int *)(((int)stk + 28)) = a6;
    *(unsigned int *)(((int)stk + 0)) = a7;
    _builtin_prefetch((void *)((*(int *)(((int)stk + 4))) + 0x6));
    t1 = *(int *)(((int)stk + 28));
    *(unsigned int *)(((int)stk + 28)) = ((*(int *)(((int)stk + 28))) & 0x3FFF);
    *(unsigned int *)(((int)stk + 24)) = 0x0;
    *(unsigned int *)(((int)stk + 12)) = (((int)stk + 0) + 0x34);
    *(unsigned int *)(((int)stk + 32)) = ((0x3 & ((unsigned int)t1 >> 14)) << 1);
    *(unsigned int *)(((int)stk + 12)) = (((int)stk + 0) + 0x34);
    t4 = (((int)stk + 0) + 0x34);
    t5 = (((int)stk + 0) + 0x34);
    t6 = a6;
    t7 = a7;
    t8 = 0x0;
    u10 = f7;
    u11 = f8;
    u12 = f9;
    u13 = f10;
    for (;;) {
        t17 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t17 + 0x2);
        t18 = *(int *)(((int)stk + 4));
        t19 = *(short *)((((t17 + 0x2) - 2) + 0x0));
        *(unsigned int *)(((int)stk + 4)) = (t18 + 0x2);
        t20 = *(short *)((((t18 + 0x2) - 2) + 0x0));
        t21 = *(int *)(((int)stk + 20));
        _builtin_prefetch((void *)((((t20 << 2) << 2) << 2) + t21));
        t22 = t19;
        u23 = 1.0f;
        if ((int)t19 < 0) {
            t22 = (-t19);
            u23 = -1.0f;
        }
        *(unsigned int *)(((int)stk + 8)) = 0x0;
        t8 = (t8 + t22);
        t25 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = ((t25 + 0x4) + 0x2);
        t26 = *(short *)(((((t25 + 0x4) + 0x2) - 2) + 0x0));
        t27 = *(int *)(((int)stk + 20));
        _builtin_prefetch((void *)((((t26 << 2) << 2) << 2) + t27));
        *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x4);
        t29 = (t22 - 2);
        t30 = ((((t20 << 2) << 2) << 2) + t21);
        t31 = ((((t26 << 2) << 2) << 2) + t27);
        u32 = u23;
        for (;;) {
            t33 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t33 + 0x2);
            t34 = *(short *)((((t33 + 0x2) - 2) + 0x0));
            t35 = *(int *)(((int)stk + 20));
            _builtin_prefetch((void *)((((t34 << 2) << 2) << 2) + t35));
            *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x4);
            if (((*(int *)((t30 + 0x0))) == 0) && ((t38 = *(int *)((t31 + 0x0)), t38 == 0) && (t39 = *(int *)((((((t34 << 2) << 2) << 2) + t35) + 0x0)), t39 == 0))) {
                u40 = (((struct o4_float *)(t31))->v);
                u43 = (((struct o8_float *)(t31))->v);
                u47 = ((u43 - ((((struct o8_float *)(t30))->v))) * (((((struct o4_float *)(((((t34 << 2) << 2) << 2) + t35)))->v)) - u40));
                t68 = 0x0;
                u72 = ((((u40 - ((((struct o4_float *)(t30))->v))) * (((((struct o8_float *)(((((t34 << 2) << 2) << 2) + t35)))->v)) - u43))) - u47);
                u74 = u40;
                u75 = u43;
            } else {
                u12 = ((((struct o18_float *)(t31))->v));
                u49 = (((struct o14_float *)(t31))->v);
                u13 = ((((struct o14_float *)(t30))->v));
                u11 = ((((struct o18_float *)(t30))->v));
                u52 = (((struct o10_float *)(t31))->v);
                u10 = ((((struct o10_float *)(t30))->v));
                u55 = (u49 * u11);
                u56 = (u52 * u11);
                u57 = (u12 * u10);
                u60 = (((u12 * u13)) - u55);
                u61 = (((((struct o14_float *)(((((t34 << 2) << 2) << 2) + t35)))->v)) * (u56 - u57));
                u61 = u61 + u60 * ((((struct o10_float *)(((((t34 << 2) << 2) << 2) + t35)))->v));
                u63 = (u52 * u13);
                u65 = (((u49 * u10)) - u63);
                u66 = u61;
                u66 = u66 + u65 * ((((struct o18_float *)(((((t34 << 2) << 2) << 2) + t35)))->v));
                t68 = 0x1;
                u72 = u66;
                u74 = u49;
                u75 = u52;
            }
            if (0.0f > (u72 * u32)) {
                *(unsigned int *)(((int)stk + 16)) = 0x0;
            } else {
                t4 = 0x1;
                *(unsigned int *)(((int)stk + 16)) = t4;
            }
            if (t68 != 0) {
                u116 = u74;
                if ((*(int *)(((int)stk + 8))) != 0) {
                    t5 = t31;
                    _builtin_prefetch((void *)(t31 + 0x20));
                    t5 = (t5 + 0x4);
                    t6 = t31;
                    u14 = (*(float *)((t5 + 0x0)));
                    t5 = (t5 + 0x4);
                    t6 = (t6 + 0x24);
                    u15 = (*(float *)((t5 + 0x0)));
                    t5 = (t5 + 0x4);
                    t7 = (*(int *)(((int)stk + 16)));
                    u16 = (*(float *)((t5 + 0x0)));
                    t5 = t31;
                    t5 = (t5 + 0x10);
                    FUN_8c279f68((((int)stk + 0) + 0x24), t5, t6, t7);
                    t9 = (FUN_8c27b774((((int)stk + 0) + 0x24)));
                    t87 = FUN_8c27b774((*(int *)(((int)stk + 12))));
                    t88 = *(int *)(((int)stk + 0));
                    u90 = 0.5f;
                    u90 = u90 + 0.5f * ((((struct o24_float *)(t31))->v));
                    u92 = 0.5f;
                    u92 = u92 + 0.5f * ((((struct o28_float *)(t31))->v));
                    *(unsigned int *)(((int)stk + 0)) = ((t88 + 0x20) - 4);
                    *(unsigned int *)((((t88 + 0x20) - 4) + 0x0)) = t87;
                    t93 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t93 - 4);
                    *(unsigned int *)(((t93 - 4) + 0x0)) = t9;
                    t94 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t94 - 4);
                    *(float *)(((t94 - 4) + 0x0)) = u92;
                    t95 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t95 - 4);
                    *(float *)(((t95 - 4) + 0x0)) = u90;
                    t96 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t96 - 4);
                    *(float *)(((t96 - 4) + 0x0)) = u16;
                    t97 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t97 - 4);
                    *(float *)(((t97 - 4) + 0x0)) = u15;
                    t98 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t98 - 4);
                    *(float *)(((t98 - 4) + 0x0)) = u14;
                    t99 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t99 - 4);
                    *(unsigned int *)(((t99 - 4) + 0x0)) = 0xF0000000;
                    t100 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t100);
                    *(unsigned int *)(((int)stk + 0)) = (t100 + 0x20);
                    t4 = (*(int *)(((int)stk + 24)));
                    t4 = (t4 + ((*(int *)(((int)stk + 8))) + 0x1));
                    *(unsigned int *)(((int)stk + 24)) = t4;
                    *(unsigned int *)(((int)stk + 8)) = 0x0;
                    u116 = u92;
                } else {
                    t192 = t5;
                    t193 = t6;
                    t194 = t7;
                    u112 = u13;
                    u117 = u75;
                    u118 = u10;
                    u119 = u11;
                    u120 = u12;
                }
                t188 = t4;
                u197 = u112;
                u201 = u116;
                u202 = u117;
                u203 = u118;
                u204 = u119;
                u205 = u120;
            } else {
                if ((*(int *)(((int)stk + 8))) == 0) {
                    t5 = t30;
                    _builtin_prefetch((void *)(t30 + 0x20));
                    t5 = (t5 + 0x4);
                    t6 = t30;
                    u14 = (*(float *)((t5 + 0x0)));
                    t5 = (t5 + 0x4);
                    t6 = (t6 + 0x24);
                    u15 = (*(float *)((t5 + 0x0)));
                    t5 = (t5 + 0x4);
                    t7 = (*(int *)(((int)stk + 16)));
                    u16 = (*(float *)((t5 + 0x0)));
                    t5 = t30;
                    t5 = (t5 + 0x10);
                    FUN_8c279f68((((int)stk + 0) + 0x24), t5, t6, t7);
                    t9 = (FUN_8c27b774((((int)stk + 0) + 0x24)));
                    t130 = FUN_8c27b774((*(int *)(((int)stk + 12))));
                    t131 = *(int *)(((int)stk + 0));
                    u133 = 0.5f;
                    u133 = u133 + 0.5f * ((((struct o24_float *)(t30))->v));
                    u135 = 0.5f;
                    u135 = u135 + 0.5f * ((((struct o28_float *)(t30))->v));
                    *(unsigned int *)(((int)stk + 0)) = ((t131 + 0x20) - 4);
                    *(unsigned int *)((((t131 + 0x20) - 4) + 0x0)) = t130;
                    t136 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t136 - 4);
                    *(unsigned int *)(((t136 - 4) + 0x0)) = t9;
                    t137 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t137 - 4);
                    *(float *)(((t137 - 4) + 0x0)) = u135;
                    t138 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t138 - 4);
                    *(float *)(((t138 - 4) + 0x0)) = u133;
                    t139 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t139 - 4);
                    *(float *)(((t139 - 4) + 0x0)) = u16;
                    t140 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t140 - 4);
                    *(float *)(((t140 - 4) + 0x0)) = u15;
                    t141 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t141 - 4);
                    *(float *)(((t141 - 4) + 0x0)) = u14;
                    t142 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t142 - 4);
                    *(unsigned int *)(((t142 - 4) + 0x0)) = 0xE0000000;
                    t143 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t143);
                    *(unsigned int *)(((int)stk + 0)) = (t143 + 0x20);
                    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
                } else {
                    t146 = t4;
                    t150 = t5;
                    t151 = t6;
                    t152 = t7;
                    u155 = u13;
                    u161 = u10;
                    u162 = u11;
                    u163 = u12;
                }
                u13 = u155;
                u10 = u161;
                u11 = u162;
                u12 = u163;
                t4 = t146;
                t5 = t150;
                t6 = t151;
                t7 = t152;
                _builtin_prefetch((void *)(t31 + 0x20));
                t5 = t31;
                u15 = ((((struct o4_float *)(t31))->v));
                t6 = t31;
                t6 = (t6 + 0x24);
                u14 = ((((struct o4_float *)((t31 + 0x4)))->v));
                t5 = (t5 + 0x10);
                t7 = (*(int *)(((int)stk + 16)));
                u16 = ((((struct o4_float *)(((t31 + 0x4) + 0x4)))->v));
                FUN_8c279f68((((int)stk + 0) + 0x24), t5, t6, t7);
                t9 = (FUN_8c27b774((((int)stk + 0) + 0x24)));
                t172 = FUN_8c27b774((*(int *)(((int)stk + 12))));
                t173 = *(int *)(((int)stk + 0));
                u175 = 0.5f;
                u175 = u175 + 0.5f * ((((struct o24_float *)(t31))->v));
                u177 = 0.5f;
                u177 = u177 + 0.5f * ((((struct o28_float *)(t31))->v));
                *(unsigned int *)(((int)stk + 0)) = ((t173 + 0x20) - 4);
                *(unsigned int *)((((t173 + 0x20) - 4) + 0x0)) = t172;
                t178 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t178 - 4);
                *(unsigned int *)(((t178 - 4) + 0x0)) = t9;
                t179 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t179 - 4);
                *(float *)(((t179 - 4) + 0x0)) = u177;
                t180 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t180 - 4);
                *(float *)(((t180 - 4) + 0x0)) = u175;
                t181 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t181 - 4);
                *(float *)(((t181 - 4) + 0x0)) = u16;
                t182 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t182 - 4);
                *(float *)(((t182 - 4) + 0x0)) = u14;
                t183 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t183 - 4);
                *(float *)(((t183 - 4) + 0x0)) = u15;
                t184 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t184 - 4);
                *(unsigned int *)(((t184 - 4) + 0x0)) = 0xE0000000;
                t185 = *(int *)(((int)stk + 0));
                _builtin_prefetch((void *)t185);
                *(unsigned int *)(((int)stk + 0)) = (t185 + 0x20);
                *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
                u201 = u175;
            }
            u13 = u197;
            u10 = u203;
            u11 = u204;
            u12 = u205;
            t4 = t188;
            t5 = t192;
            t6 = t193;
            t7 = t194;
            if ((t68 != 0) && (t207 = *(int *)((t30 + 0x0)), t208 = *(int *)((t31 + 0x0)), t209 = *(int *)((((((t34 << 2) << 2) << 2) + t35) + 0x0)), t4 = t209, ((t207 & t208) & t4) == 0)) {
                t7 = (*(int *)(((int)stk + 0)));
                t5 = t31;
                t6 = ((((t34 << 2) << 2) << 2) + t35);
                *(unsigned int *)(((int)stk + 0)) = (FUN_8c260208(t30, t5, t6, t7, u32, u201, u202));
            } else {
                t213 = t4;
                t217 = t5;
                t218 = t6;
                t219 = t7;
                u221 = u13;
                u227 = u10;
                u228 = u11;
                u229 = u12;
            }
            t230 = *(int *)(((int)stk + 4));
            u13 = u221;
            u10 = u227;
            u11 = u228;
            u12 = u229;
            t4 = t213;
            t5 = t217;
            t6 = t218;
            t7 = t219;
            t231 = *(int *)(((int)stk + 32));
            *(unsigned int *)(((int)stk + 4)) = (t230 + t231);
            _builtin_prefetch((void *)((t230 + t231) + 0x6));
            t29 = (t29 - 0x1);
            t30 = t31;
            u32 = (-u32);
            t31 = ((((t34 << 2) << 2) << 2) + t35);
            if (t29 != 0) continue;
            break;
        }
        if ((*(int *)(((int)stk + 8))) != 0) {
            _builtin_prefetch((void *)(((((t34 << 2) << 2) << 2) + t35) + 0x20));
            t5 = ((((t34 << 2) << 2) << 2) + t35);
            u14 = ((((struct o4_float *)(((((t34 << 2) << 2) << 2) + t35)))->v));
            t6 = ((((t34 << 2) << 2) << 2) + t35);
            t6 = (t6 + 0x24);
            u15 = ((((struct o4_float *)((((((t34 << 2) << 2) << 2) + t35) + 0x4)))->v));
            t5 = (t5 + 0x10);
            t7 = (*(int *)(((int)stk + 16)));
            u16 = ((((struct o4_float *)(((((((t34 << 2) << 2) << 2) + t35) + 0x4) + 0x4)))->v));
            FUN_8c279f68((((int)stk + 0) + 0x24), t5, t6, t7);
            t9 = (FUN_8c27b774((((int)stk + 0) + 0x24)));
            t241 = FUN_8c27b774((*(int *)(((int)stk + 12))));
            t242 = *(int *)(((int)stk + 0));
            u244 = 0.5f;
            u244 = u244 + 0.5f * ((((struct o24_float *)(((((t34 << 2) << 2) << 2) + t35)))->v));
            u246 = 0.5f;
            u246 = u246 + 0.5f * ((((struct o28_float *)(((((t34 << 2) << 2) << 2) + t35)))->v));
            *(unsigned int *)(((int)stk + 0)) = ((t242 + 0x20) - 4);
            *(unsigned int *)((((t242 + 0x20) - 4) + 0x0)) = t241;
            t247 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t247 - 4);
            *(unsigned int *)(((t247 - 4) + 0x0)) = t9;
            t248 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t248 - 4);
            *(float *)(((t248 - 4) + 0x0)) = u246;
            t249 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t249 - 4);
            *(float *)(((t249 - 4) + 0x0)) = u244;
            t250 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t250 - 4);
            *(float *)(((t250 - 4) + 0x0)) = u16;
            t251 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t251 - 4);
            *(float *)(((t251 - 4) + 0x0)) = u15;
            t252 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t252 - 4);
            *(float *)(((t252 - 4) + 0x0)) = u14;
            t253 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t253 - 4);
            *(unsigned int *)(((t253 - 4) + 0x0)) = 0xF0000000;
            t254 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)t254);
            *(unsigned int *)(((int)stk + 0)) = (t254 + 0x20);
            t4 = (*(int *)(((int)stk + 24)));
            t4 = (t4 + ((*(int *)(((int)stk + 8))) + 0x1));
            *(unsigned int *)(((int)stk + 24)) = t4;
        } else {
            t261 = t5;
            t262 = t6;
            t263 = t7;
            u265 = u13;
            u271 = u10;
            u272 = u11;
            u273 = u12;
        }
        t275 = *(int *)(((int)stk + 28));
        u13 = u265;
        u10 = u271;
        u11 = u272;
        u12 = u273;
        t5 = t261;
        t6 = t262;
        t7 = t263;
        *(unsigned int *)(((int)stk + 28)) = (t275 - 1);
        if ((t275 - 1) != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + (*(int *)(((int)stk + 24))));
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t8);
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c2494fc(int a4, int a5, int a6, int a7)
{
    int stk[17];
    register int t35;
    register int t39;
    register int t40;
    register int t32;
    register int t34;
    register int t5;
    register float u36;
    register int t6;
    register int t9;
    register int t11;
    register int t12;
    register int t19;
    register int t24;
    register int t25;
    register int t33;
    register int t69;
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
    register float u73;
    register float u63;
    register float u50;
    register float u53;
    register int t84;
    register int t85;
    register int t86;
    register int t87;
    register int t88;
    register int t89;
    register int t105;
    register int t106;
    register int t107;
    register int t108;
    register int t109;
    register int t110;
    register int t119;
    register int t120;
    register int t121;
    register int t122;
    register int t123;
    register int t124;
    register int t155;
    register int t156;
    register int t165;
    register int t166;
    register int t167;
    register int t168;
    register int t169;
    register int t170;
    register int t179;
    register int t82;
    register int t103;
    register int t117;
    register int t163;
    register int t2;
    register float u56;
    register float u57;
    register float u77;
    register float u78;
    register float u79;
    register float u98;
    register float u99;
    register float u100;
    register float u112;
    register float u113;
    int t48;
    register float u114;
    register float u158;
    register float u159;
    int t139;
    int t140;
    int t141;
    register float u160;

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
        t34 = ((((t11 << 2) << 2) << 2) + t12);
        t35 = ((((t24 << 2) << 2) << 2) + t25);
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
            t69 = 0x1;
            u73 = 1.0f;
            if (((*(int *)((t34 + 0x0))) == 0) && (t48 = *(int *)((t35 + 0x0)), t48 == 0)) {
                t69 = 0x1;
                u63 = 1.0f;
                if ((*(int *)((((((t39 << 2) << 2) << 2) + t40) + 0x0))) != 0) {
                } else {
                    u50 = (((struct o4_float *)(t35))->v);
                    u53 = (((struct o8_float *)(t35))->v);
                    u56 = ((u50 - ((((struct o4_float *)(t34))->v))) * (((((struct o8_float *)(((((t39 << 2) << 2) << 2) + t40)))->v)) - u53));
                    u57 = ((u53 - ((((struct o8_float *)(t34))->v))) * (((((struct o4_float *)(((((t39 << 2) << 2) << 2) + t40)))->v)) - u50));
                    t69 = 0x0;
                    u63 = ((u56 - u57) * u36);
                }
                u73 = u63;
            }
            if (0.0f > u73) {
                if (t32 == 0) {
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
                    t32 = (t32 + 0x1);
                    *(unsigned int *)(((int)stk + 0)) = (t89 + 0x20);
                }
                _builtin_prefetch((void *)(t35 + 0x20));
                u98 = (((struct o4_float *)(t35))->v);
                u99 = (((struct o4_float *)((t35 + 0x4)))->v);
                u100 = (((struct o4_float *)(((t35 + 0x4) + 0x4)))->v);
                if ((*(int *)((t35 + 0x20))) != 0) {
                    t103 = (*(int *)((t35 + 0x30)));
                } else {
                    t103 = (*(int *)(((int)stk + 8)));
                }
                t105 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = ((t105 + 0x1C) - 4);
                *(unsigned int *)((((t105 + 0x1C) - 4) + 0x0)) = t103;
                t106 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = ((t106 - 8) - 4);
                *(float *)((((t106 - 8) - 4) + 0x0)) = u100;
                t107 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t107 - 4);
                *(float *)(((t107 - 4) + 0x0)) = u99;
                t108 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t108 - 4);
                *(float *)(((t108 - 4) + 0x0)) = u98;
                t109 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t109 - 4);
                *(unsigned int *)(((t109 - 4) + 0x0)) = 0xE0000000;
                t110 = *(int *)(((int)stk + 0));
                _builtin_prefetch((void *)t110);
                *(unsigned int *)(((int)stk + 0)) = (t110 + 0x20);
                t32 = (t32 + 0x1);
            } else {
                if (t32 != 0) {
                    _builtin_prefetch((void *)(t35 + 0x20));
                    u112 = (((struct o4_float *)(t35))->v);
                    u113 = (((struct o4_float *)((t35 + 0x4)))->v);
                    u114 = (((struct o4_float *)(((t35 + 0x4) + 0x4)))->v);
                    if ((*(int *)((t35 + 0x20))) != 0) {
                        t117 = (*(int *)((t35 + 0x30)));
                    } else {
                        t117 = (*(int *)(((int)stk + 8)));
                    }
                    t119 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = ((t119 + 0x1C) - 4);
                    *(unsigned int *)((((t119 + 0x1C) - 4) + 0x0)) = t117;
                    t120 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = ((t120 - 8) - 4);
                    *(float *)((((t120 - 8) - 4) + 0x0)) = u114;
                    t121 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t121 - 4);
                    *(float *)(((t121 - 4) + 0x0)) = u113;
                    t122 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t122 - 4);
                    *(float *)(((t122 - 4) + 0x0)) = u112;
                    t123 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t123 - 4);
                    *(unsigned int *)(((t123 - 4) + 0x0)) = 0xF0000000;
                    t124 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t124);
                    t32 = (t32 + 0x1);
                    t5 = (t5 + t32);
                    t32 = 0x0;
                    *(unsigned int *)(((int)stk + 0)) = (t124 + 0x20);
                }
            }
            if ((t69 != 0) && (t139 = *(int *)((t34 + 0x0)), t140 = *(int *)((t35 + 0x0)), t141 = *(int *)((((((t39 << 2) << 2) << 2) + t40) + 0x0)), ((t139 & t140) & t141) == 0)) {
                *(unsigned int *)(((int)stk + 0)) = (FUN_8c243ba0(t34, t35, ((((t39 << 2) << 2) << 2) + t40), (*(int *)(((int)stk + 0))), u36));
            }
            t155 = *(int *)(((int)stk + 4));
            t156 = *(int *)(((int)stk + 20));
            *(unsigned int *)(((int)stk + 4)) = (t155 + t156);
            _builtin_prefetch((void *)((t155 + t156) + 0x6));
            t33 = (t33 - 0x1);
            t34 = t35;
            u36 = (-u36);
            t35 = ((((t39 << 2) << 2) << 2) + t40);
            if (t33 != 0) continue;
            break;
        }
        if (t32 != 0) {
            _builtin_prefetch((void *)(((((t39 << 2) << 2) << 2) + t40) + 0x20));
            u158 = (((struct o4_float *)(((((t39 << 2) << 2) << 2) + t40)))->v);
            u159 = (((struct o4_float *)((((((t39 << 2) << 2) << 2) + t40) + 0x4)))->v);
            u160 = (((struct o4_float *)(((((((t39 << 2) << 2) << 2) + t40) + 0x4) + 0x4)))->v);
            if ((*(int *)((((((t39 << 2) << 2) << 2) + t40) + 0x20))) != 0) {
                t163 = (*(int *)((((((t39 << 2) << 2) << 2) + t40) + 0x30)));
            } else {
                t163 = (*(int *)(((int)stk + 8)));
            }
            t165 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = ((t165 + 0x1C) - 4);
            *(unsigned int *)((((t165 + 0x1C) - 4) + 0x0)) = t163;
            t166 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = ((t166 - 8) - 4);
            *(float *)((((t166 - 8) - 4) + 0x0)) = u160;
            t167 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t167 - 4);
            *(float *)(((t167 - 4) + 0x0)) = u159;
            t168 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t168 - 4);
            *(float *)(((t168 - 4) + 0x0)) = u158;
            t169 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t169 - 4);
            *(unsigned int *)(((t169 - 4) + 0x0)) = 0xF0000000;
            t170 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)t170);
            t5 = (t5 + (t32 + 0x1));
            *(unsigned int *)(((int)stk + 0)) = (t170 + 0x20);
        }
        t179 = *(int *)(((int)stk + 16));
        *(unsigned int *)(((int)stk + 16)) = (t179 - 1);
        if ((t179 - 1) != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + t5);
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t6);
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c243800(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8)
{
    int stk[15];
    register int t7;
    register int t9;
    register int t11;
    register float u19;
    register int t6;
    register float u18;
    register int t33;
    register float u14;
    register float u16;
    register int t35;
    register int t36;
    register int t30;
    register int t31;
    register float u15;
    register float u17;
    register int t12;
    register int t0;
    register int t13;
    register int t22;
    register int t25;
    register int t32;
    register int t41;
    register float u54;
    register float u56;
    register float u79;
    register float u81;
    register float u104;
    register float u106;
    register float u147;
    register float u149;
    register int t4;
    register int t20;
    register int t21;
    register int t23;
    register int t24;
    register int t27;
    register int t28;
    register int t29;
    register int t34;
    register int t57;
    register int t58;
    register int t59;
    register int t60;
    register int t61;
    register int t62;
    register int t63;
    register int t82;
    register int t83;
    register int t84;
    register int t85;
    register int t86;
    register int t87;
    register int t88;
    register int t107;
    register int t108;
    register int t109;
    register int t110;
    register int t111;
    register int t112;
    register int t113;
    register int t150;
    register int t151;
    register int t152;
    register int t153;
    register int t154;
    register int t155;
    register int t156;
    register int t162;
    register int t143;
    register int t3;
    register int t38;
    register int t124;
    int t39;
    int t117;
    int t118;
    int t119;
    register int t125;
    register int t126;
    register float u128;
    register float u129;
    register float u130;
    register float u131;
    register float u132;
    register float u133;
    register int t8;
    register int t10;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 20)) = a6;
    *(unsigned int *)(((int)stk + 0)) = a7;
    t0 = FUN_8c27b774(0x8C35CD30);
    *(unsigned int *)(((int)stk + 8)) = (FUN_8c27b774(0x8C35CD40));
    _builtin_prefetch((void *)((*(int *)(((int)stk + 4))) + 0x6));
    t3 = *(int *)(((int)stk + 20));
    t4 = *(int *)(((int)stk + 20));
    *(unsigned int *)(((int)stk + 20)) = (t4 & 0x3FFF);
    *(unsigned int *)(((int)stk + 24)) = ((0x3 & ((unsigned int)t3 >> 14)) << 1);
    t6 = 0x8C2438FC;
    t7 = (t4 & 0x3FFF);
    t9 = t8;
    t11 = t10;
    t12 = 0x0;
    t13 = 0x0;
    u15 = f4;
    u16 = f5;
    u17 = f6;
    u18 = f7;
    u19 = f8;
    for (;;) {
        t20 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t20 + 0x2);
        t21 = *(int *)(((int)stk + 4));
        t22 = *(short *)((((t20 + 0x2) - 2) + 0x0));
        *(unsigned int *)(((int)stk + 4)) = (t21 + 0x2);
        t23 = *(short *)((((t21 + 0x2) - 2) + 0x0));
        t24 = *(int *)(((int)stk + 16));
        _builtin_prefetch((void *)((((t23 << 2) << 2) << 2) + t24));
        t25 = t22;
        if ((int)t22 < 0) {
            t25 = (-t22);
        }
        t27 = *(int *)(((int)stk + 4));
        t13 = (t13 + t25);
        *(unsigned int *)(((int)stk + 4)) = (t27 + 0x2);
        t28 = *(short *)((((t27 + 0x2) - 2) + 0x0));
        t29 = *(int *)(((int)stk + 16));
        _builtin_prefetch((void *)((((t28 << 2) << 2) << 2) + t29));
        t30 = ((((t23 << 2) << 2) << 2) + t24);
        t31 = 0x0;
        t32 = (t25 - 2);
        t33 = ((((t28 << 2) << 2) << 2) + t29);
        for (;;) {
            t34 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t34 + 0x2);
            t35 = *(short *)((((t34 + 0x2) - 2) + 0x0));
            t36 = *(int *)(((int)stk + 16));
            _builtin_prefetch((void *)((((t35 << 2) << 2) << 2) + t36));
            t41 = 0x1;
            if (((*(int *)((t30 + 0x0))) == 0) && ((t38 = *(int *)((t33 + 0x0)), t38 == 0) && (t39 = *(int *)((((((t35 << 2) << 2) << 2) + t36) + 0x0)), t39 == 0))) {
                t41 = 0x0;
            }
            if (t41 != 0) {
                if (t31 != 0) {
                    t9 = t33;
                    _builtin_prefetch((void *)(t33 + 0x20));
                    t9 = (t9 + 0x4);
                    u17 = (*(float *)((t9 + 0x0)));
                    t9 = (t9 + 0x4);
                    u16 = (*(float *)((t9 + 0x0)));
                    t9 = (t9 + 0x4);
                    u15 = (*(float *)((t9 + 0x0)));
                    if ((*(int *)((t33 + 0x20))) != 0) {
                        t11 = t33;
                        t11 = (t11 + 0x30);
                        *(unsigned int *)(((int)stk + 12)) = t11;
                        t11 = (*(int *)((t11 + 0x0)));
                        t9 = (*(int *)(((*(int *)(((int)stk + 12))) + 0x4)));
                    } else {
                        t9 = (*(int *)(((int)stk + 8)));
                        t11 = t0;
                    }
                    t6 = 0x24;
                    u14 = (*(float *)((t33 + t6)));
                    t6 = 0x28;
                    t7 = ((*(int *)(((int)stk + 0))) + 0x20);
                    u18 = 0.5f;
                    u54 = u18;
                    u54 = u54 + 0.5f * u14;
                    u18 = u54;
                    u14 = (*(float *)((t33 + t6)));
                    u19 = 0.5f;
                    t7 = (t7 - 4);
                    u56 = u19;
                    u56 = u56 + 0.5f * u14;
                    u19 = u56;
                    *(unsigned int *)(((int)stk + 0)) = t7;
                    *(unsigned int *)((t7 + 0x0)) = t9;
                    t57 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t57 - 4);
                    *(unsigned int *)(((t57 - 4) + 0x0)) = t11;
                    t58 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t58 - 4);
                    *(float *)(((t58 - 4) + 0x0)) = u19;
                    t59 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t59 - 4);
                    *(float *)(((t59 - 4) + 0x0)) = u18;
                    t60 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t60 - 4);
                    *(float *)(((t60 - 4) + 0x0)) = u15;
                    t61 = *(int *)(((int)stk + 0));
                    t7 = 0xF0000000;
                    *(unsigned int *)(((int)stk + 0)) = (t61 - 4);
                    *(float *)(((t61 - 4) + 0x0)) = u16;
                    t62 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t62 - 4);
                    *(float *)(((t62 - 4) + 0x0)) = u17;
                    t63 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t63 - 4);
                    *(unsigned int *)(((t63 - 4) + 0x0)) = t7;
                    t7 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t7);
                    t31 = (t31 + 0x1);
                    t12 = (t12 + t31);
                    t7 = (t7 + 0x20);
                    t31 = 0x0;
                    *(unsigned int *)(((int)stk + 0)) = t7;
                }
            } else {
                if (t31 == 0) {
                    t9 = t30;
                    _builtin_prefetch((void *)(t30 + 0x20));
                    t9 = (t9 + 0x4);
                    u16 = (*(float *)((t9 + 0x0)));
                    t9 = (t9 + 0x4);
                    u17 = (*(float *)((t9 + 0x0)));
                    t9 = (t9 + 0x4);
                    u15 = (*(float *)((t9 + 0x0)));
                    if ((*(int *)((t30 + 0x20))) != 0) {
                        t11 = t30;
                        t11 = (t11 + 0x30);
                        *(unsigned int *)(((int)stk + 12)) = t11;
                        t11 = (*(int *)((t11 + 0x0)));
                        t9 = (*(int *)(((*(int *)(((int)stk + 12))) + 0x4)));
                    } else {
                        t9 = (*(int *)(((int)stk + 8)));
                        t11 = t0;
                    }
                    t6 = 0x24;
                    u14 = (*(float *)((t30 + t6)));
                    t6 = 0x28;
                    t7 = ((*(int *)(((int)stk + 0))) + 0x20);
                    u18 = 0.5f;
                    u79 = u18;
                    u79 = u79 + 0.5f * u14;
                    u18 = u79;
                    u14 = (*(float *)((t30 + t6)));
                    u19 = 0.5f;
                    t7 = (t7 - 4);
                    u81 = u19;
                    u81 = u81 + 0.5f * u14;
                    u19 = u81;
                    *(unsigned int *)(((int)stk + 0)) = t7;
                    *(unsigned int *)((t7 + 0x0)) = t9;
                    t82 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t82 - 4);
                    *(unsigned int *)(((t82 - 4) + 0x0)) = t11;
                    t83 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t83 - 4);
                    *(float *)(((t83 - 4) + 0x0)) = u19;
                    t84 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t84 - 4);
                    *(float *)(((t84 - 4) + 0x0)) = u18;
                    t85 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t85 - 4);
                    *(float *)(((t85 - 4) + 0x0)) = u15;
                    t86 = *(int *)(((int)stk + 0));
                    t7 = 0xE0000000;
                    *(unsigned int *)(((int)stk + 0)) = (t86 - 4);
                    *(float *)(((t86 - 4) + 0x0)) = u17;
                    t87 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t87 - 4);
                    *(float *)(((t87 - 4) + 0x0)) = u16;
                    t88 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t88 - 4);
                    *(unsigned int *)(((t88 - 4) + 0x0)) = t7;
                    t7 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t7);
                    t7 = (t7 + 0x20);
                    t31 = (t31 + 0x1);
                    *(unsigned int *)(((int)stk + 0)) = t7;
                }
                t9 = t33;
                _builtin_prefetch((void *)(t33 + 0x20));
                t9 = (t9 + 0x4);
                u17 = (*(float *)((t9 + 0x0)));
                t9 = (t9 + 0x4);
                u16 = (*(float *)((t9 + 0x0)));
                t9 = (t9 + 0x4);
                u15 = (*(float *)((t9 + 0x0)));
                if ((*(int *)((t33 + 0x20))) != 0) {
                    t9 = t33;
                    t9 = (t9 + 0x30);
                    *(unsigned int *)(((int)stk + 12)) = t9;
                    t9 = (*(int *)((t9 + 0x0)));
                    t11 = (*(int *)(((*(int *)(((int)stk + 12))) + 0x4)));
                } else {
                    t11 = (*(int *)(((int)stk + 8)));
                    t9 = t0;
                }
                t6 = 0x24;
                u14 = (*(float *)((t33 + t6)));
                t6 = 0x28;
                t7 = ((*(int *)(((int)stk + 0))) + 0x20);
                u18 = 0.5f;
                u104 = u18;
                u104 = u104 + 0.5f * u14;
                u18 = u104;
                u14 = (*(float *)((t33 + t6)));
                u19 = 0.5f;
                t7 = (t7 - 4);
                u106 = u19;
                u106 = u106 + 0.5f * u14;
                u19 = u106;
                *(unsigned int *)(((int)stk + 0)) = t7;
                *(unsigned int *)((t7 + 0x0)) = t11;
                t107 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t107 - 4);
                *(unsigned int *)(((t107 - 4) + 0x0)) = t9;
                t108 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t108 - 4);
                *(float *)(((t108 - 4) + 0x0)) = u19;
                t109 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t109 - 4);
                *(float *)(((t109 - 4) + 0x0)) = u18;
                t110 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t110 - 4);
                *(float *)(((t110 - 4) + 0x0)) = u15;
                t111 = *(int *)(((int)stk + 0));
                t7 = 0xE0000000;
                *(unsigned int *)(((int)stk + 0)) = (t111 - 4);
                *(float *)(((t111 - 4) + 0x0)) = u16;
                t112 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t112 - 4);
                *(float *)(((t112 - 4) + 0x0)) = u17;
                t113 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t113 - 4);
                *(unsigned int *)(((t113 - 4) + 0x0)) = t7;
                t7 = *(int *)(((int)stk + 0));
                _builtin_prefetch((void *)t7);
                t7 = (t7 + 0x20);
                *(unsigned int *)(((int)stk + 0)) = t7;
                t31 = (t31 + 0x1);
            }
            if ((t41 != 0) && (t117 = *(int *)((t30 + 0x0)), t7 = t117, t118 = *(int *)((t33 + 0x0)), t119 = *(int *)((((((t35 << 2) << 2) << 2) + t36) + 0x0)), t7 = (t7 & t118), (t7 & t119) == 0)) {
                t11 = ((((t35 << 2) << 2) << 2) + t36);
                t9 = t33;
                t6 = (FUN_8c265e9c(t30, t9, t11, (*(int *)(((int)stk + 0))), u15, u16, u17, u18, u19));
                *(unsigned int *)(((int)stk + 0)) = t6;
            } else {
                t124 = t30;
                t125 = t9;
                t126 = t11;
                u128 = u14;
                u129 = u15;
                u130 = u16;
                u131 = u17;
                u132 = u18;
                u133 = u19;
            }
            u14 = u128;
            u15 = u129;
            u16 = u130;
            u17 = u131;
            u18 = u132;
            u19 = u133;
            t7 = (*(int *)(((int)stk + 4)));
            t30 = t124;
            t9 = t125;
            t11 = t126;
            t7 = (t7 + (*(int *)(((int)stk + 24))));
            *(unsigned int *)(((int)stk + 4)) = t7;
            t7 = (t7 + 0x6);
            _builtin_prefetch((void *)t7);
            t32 = (t32 - 0x1);
            t30 = t33;
            t33 = ((((t35 << 2) << 2) << 2) + t36);
            if (t32 != 0) continue;
            break;
        }
        if (t31 != 0) {
            _builtin_prefetch((void *)(((((t35 << 2) << 2) << 2) + t36) + 0x20));
            u17 = ((((struct o4_float *)(((((t35 << 2) << 2) << 2) + t36)))->v));
            u18 = ((((struct o4_float *)((((((t35 << 2) << 2) << 2) + t36) + 0x4)))->v));
            u15 = ((((struct o4_float *)(((((((t35 << 2) << 2) << 2) + t36) + 0x4) + 0x4)))->v));
            if ((*(int *)((((((t35 << 2) << 2) << 2) + t36) + 0x20))) != 0) {
                t11 = ((((t35 << 2) << 2) << 2) + t36);
                t11 = (t11 + 0x30);
                t9 = (*(int *)((t11 + 0x4)));
                t143 = (*(int *)((t11 + 0x0)));
            } else {
                t9 = (*(int *)(((int)stk + 8)));
                t143 = t0;
            }
            t6 = 0x24;
            u14 = (*(float *)((((((t35 << 2) << 2) << 2) + t36) + t6)));
            t6 = 0x28;
            t7 = ((*(int *)(((int)stk + 0))) + 0x20);
            u19 = 0.5f;
            u147 = u19;
            u147 = u147 + 0.5f * u14;
            u19 = u147;
            u14 = (*(float *)((((((t35 << 2) << 2) << 2) + t36) + t6)));
            u16 = 0.5f;
            t7 = (t7 - 4);
            u149 = u16;
            u149 = u149 + 0.5f * u14;
            u16 = u149;
            *(unsigned int *)(((int)stk + 0)) = t7;
            *(unsigned int *)((t7 + 0x0)) = t9;
            t150 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t150 - 4);
            *(unsigned int *)(((t150 - 4) + 0x0)) = t143;
            t151 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t151 - 4);
            *(float *)(((t151 - 4) + 0x0)) = u16;
            t152 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t152 - 4);
            *(float *)(((t152 - 4) + 0x0)) = u19;
            t153 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t153 - 4);
            *(float *)(((t153 - 4) + 0x0)) = u15;
            t154 = *(int *)(((int)stk + 0));
            t7 = 0xF0000000;
            *(unsigned int *)(((int)stk + 0)) = (t154 - 4);
            *(float *)(((t154 - 4) + 0x0)) = u18;
            t155 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t155 - 4);
            *(float *)(((t155 - 4) + 0x0)) = u17;
            t156 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t156 - 4);
            *(unsigned int *)(((t156 - 4) + 0x0)) = t7;
            t7 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)t7);
            t7 = (t7 + 0x20);
            t12 = (t12 + (t31 + 0x1));
            *(unsigned int *)(((int)stk + 0)) = t7;
        }
        t162 = *(int *)(((int)stk + 20));
        *(unsigned int *)(((int)stk + 20)) = (t162 - 1);
        if ((t162 - 1) != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + t12);
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t13);
    return (*(int *)(((int)stk + 0)));
}

void FUN_8c238c14(int a4, int a5, int a6, float f4)
{
    register int t0;
    register float u0;

    if (a5 != 0) {
        t0 = *(int *)((a5 + 0x4));
        u0 = (float)t0;
        if ((int)t0 < 0) {
            u0 = ((float)t0 + 4.2949673e+09f);
        }
        if (!(u0 > f4)) {
            return;
        }
        (((struct o38_ushort *)0x8C330638)->v) = ((*(short *)((a5 + 0xA))) & 0xFF3F);
        (((struct oC_ushort *)0x8C3309A4)->v) = ((((int)((unsigned short)(*(short *)((a5 + 0xA))) & 0xC0) > 0)) ? 1 : 0);
        (((struct o3A_ushort *)0x8C330638)->v) = (*(short *)((a5 + 0x8)));
        (((struct o0_uint *)0x8C330638)->v) = (*(int *)((a5 + 0x0)));
        (((struct o10_uint *)0x8C330638)->v) = (*(int *)((a5 + 0x4)));
    } else {
        (((struct o38_ushort *)0x8C330638)->v) = 0x0;
        (((struct oC_ushort *)0x8C3309A4)->v) = 0x0;
        (((struct o3A_ushort *)0x8C330638)->v) = 0x0;
    }
    (((struct oC_float *)0x8C330638)->v) = f4;
    (((struct o14_uint *)0x8C330638)->v) = 0x0;
    (((struct o18_uint *)0x8C330638)->v) = 0x0;
    if (a6 != 0) {
        t0 = *(int *)((a6 + 0x4));
        u0 = (float)t0;
        if ((int)t0 < 0) {
            u0 = ((float)t0 + 4.2949673e+09f);
        }
        if (!(u0 > f4)) {
            return;
        }
        *(unsigned short *)0x8C330676 = (*(short *)((a6 + 0x8)));
        (((struct o3C_ushort *)0x8C330638)->v) = ((*(short *)((a6 + 0xA))) & 0xFF3F);
        (((struct oE_ushort *)0x8C3309A4)->v) = ((((int)((unsigned short)(*(short *)((a6 + 0xA))) & 0xC0) > 0)) ? 1 : 0);
        (((struct o1C_uint *)0x8C330638)->v) = (*(int *)((a6 + 0x0)));
        (((struct o2C_uint *)0x8C330638)->v) = (*(int *)((a6 + 0x4)));
        *(unsigned int *)0x8C2AB030 = 0x0;
    } else {
        *(unsigned short *)0x8C330676 = 0x0;
        (((struct oE_ushort *)0x8C3309A4)->v) = 0x0;
        (((struct o3C_ushort *)0x8C330638)->v) = 0x0;
    }
    (((struct o28_float *)0x8C330638)->v) = f4;
    (((struct o30_uint *)0x8C330638)->v) = 0x0;
    (((struct o34_uint *)0x8C330638)->v) = 0x0;
    (((struct o24_uint *)0x8C32FC30)->v) = (*(int *)((((unsigned short)((((struct o3C_short *)0x8C330638)->v)) << 2) + 0x8C2AB034)));
    (((struct o28_uint *)0x8C32FC30)->v) = 0x8C24B788;
    (((struct o0_uint *)0x8C32FC30)->v) = (*(int *)((((unsigned short)((((struct o38_short *)0x8C330638)->v)) << 2) + 0x8C2AAFF8)));
    if (((unsigned short)((((struct o3A_short *)0x8C330638)->v)) & 1) != 0) {
        (((struct o4_uint *)0x8C32FC30)->v) = 0x8C23A36E;
    } else {
        (((struct o4_uint *)0x8C32FC30)->v) = 0x8C23A674;
    }
    t0 = (((struct o3A_short *)0x8C330638)->v);
    if ((0x2 & (unsigned short)t0) != 0) {
        if ((0x20 & (*(int *)((a4 + 0x0)))) != 0) {
            (((struct o8_uint *)0x8C32FC30)->v) = 0x8C23A544;
        } else {
            (((struct o8_uint *)0x8C32FC30)->v) = 0x8C23A48E;
        }
    } else {
        if (((unsigned short)t0 & 0x2000) != 0) {
            (((struct o8_uint *)0x8C32FC30)->v) = 0x8C23A5D8;
        } else {
            if ((0x20 & (*(int *)((a4 + 0x0)))) != 0) {
                (((struct o8_uint *)0x8C32FC30)->v) = 0x8C23A68A;
            } else {
                (((struct o8_uint *)0x8C32FC30)->v) = 0x8C23A67E;
            }
        }
    }
    if (((unsigned short)((((struct o3A_short *)0x8C330638)->v)) & 4) != 0) {
        (((struct o10_uint *)0x8C32FC30)->v) = 0x8C23A3FE;
    } else {
        (((struct o10_uint *)0x8C32FC30)->v) = 0x8C23A6A8;
    }
    (((struct o0_uint *)0x8C3309A4)->v) = 0x8C239856;
    (((struct o4_uint *)0x8C3309A4)->v) = 0x8C23A808;
    (((struct o20_uint *)0x8C32FC30)->v) = 0x8C236B68;
    njGetkmPointer();
    FUN_8c2386ac(a4);
    njSetkmPointer();
}

int FUN_8c0febb8(int a4)
{
    int stk[6];
    register int t0;
    register float u4;
    register int t1;
    register int t25;
    register int t26;
    register int t5;
    register int t21;
    register float u30;
    register int t35;
    register int t36;
    register int t37;
    register int t65;
    register int t51;
    register int t59;
    register int t60;

    if ((int)0x3 > (int)0x0) {
        t0 = 0x0;
        t1 = 0x0;
        for (;;) {
            t5 = *(int *)((((a4 + 0xAC) + t0) + 0x0));
            *(unsigned int *)((((a4 + 0xAC) + t0) + 0x0)) = (t5 - 1);
            if ((int)(-((((struct oA8_int *)(a4))->v))) > (int)(t5 - 1)) {
                *(unsigned int *)(((a4 + 0xAC) + t0)) = 0x9;
                u4 = (float)(rand());
                u4 = (u4 / (32768.0f));
                u4 = (u4 * (65536.0f));
                *(unsigned int *)(((a4 + 0xB8) + t0)) = (int)u4;
            }
            t1 = (t1 + 0x1);
            t0 = (t0 + 0x4);
            if ((int)0x3 <= (int)t1) {
                break;
            }
        }
    }
    t21 = (((struct oA8_int *)(a4))->v);
    (((struct oA8_uint *)(a4))->v) = (t21 + 0x1);
    if ((float)(t21 + 0x1) > 50.0f) {
        (((struct oA8_uint *)(a4))->v) = 0x32;
    }
    t25 = (((struct o4_int *)0x8C21D880)->v);
    t26 = (((struct o0_int *)0x8C21D880)->v);
    u30 = (float)(t25 * t26);
    if (0.0f > (float)(t25 * t26)) {
        u30 = (((float)(t25 * t26)) + 4.2949673e+09f);
    }
    (((struct o168_float *)(a4))->v) = (((((struct o168_float *)(a4))->v)) - (1.5f / u30));
    if (0.100000001f > ((((struct o168_float *)(a4))->v))) {
        (((struct o168_float *)(a4))->v) = 0.100000001f;
    }
    t35 = (((struct o6C_int *)(a4))->v);
    t36 = (((struct o98_int *)(t35))->v);
    (((struct o98_uint *)(t35))->v) = (t36 + 0x1);
    t37 = (((struct o4_int *)0x8C21D880)->v);
    t65 = t37;
    if ((unsigned int)(t36 + 0x1) > (unsigned int)t37) {
        (((struct oC_float *)(((int)stk + 0)))->v) = ((((((struct o150_float *)(a4))->v)) + ((((struct o15C_float *)(a4))->v))) * 0.5f);
        (((struct o10_float *)(((int)stk + 0)))->v) = ((((((struct o154_float *)(a4))->v)) + ((((struct o160_float *)(a4))->v))) * 0.5f);
        (((struct o14_float *)(((int)stk + 0)))->v) = ((((((struct o158_float *)(a4))->v)) + ((((struct o164_float *)(a4))->v))) * 0.5f);
        FUN_8c27a9f8();
        njSetMatrix(0x0, (a4 + 0x2C));
        jtCalcPoint((((int)stk + 0) + 0xC), ((int)stk + 0));
        FUN_8c27a8a0();
        FUN_8c0ff16c(((int)stk + 0), ((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)));
        t51 = (((struct o170_int *)(a4))->v);
        if (t51 != 0) {
            FUN_8c0b408c(t51);
        }
        (((struct o170_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(a4))->v)) + 0x6C), 0x160001));
        (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        t59 = (((struct o78_int *)(a4))->v);
        (((struct o78_uint *)(a4))->v) = (t59 + 0x1);
        t60 = (((struct o0_int *)0x8C21D880)->v);
        t65 = t60;
        if ((unsigned int)(t59 + 0x1) >= (unsigned int)t60) {
            (((struct o70_uint *)(a4))->v) = 0x5;
            (((struct o98_uint *)(a4))->v) = 0x4;
            (((struct oA8_uint *)(a4))->v) = 0x32;
            (((struct o168_float *)(a4))->v) = 0.100000001f;
            return 0x8C0FEDA8;
        }
    }
    return t65;
}
