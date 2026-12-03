/* Straight-line functions with calls and guards (batch gen_bh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o40_float { char p[0x40]; float v; };
struct o8_float { char p[0x8]; float v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
int FUN_8c279f68(int, int, int, int);
int FUN_8c27b774(int);
int FUN_8c27b876(int, int, int);
extern void _builtin_prefetch(void *);
int FUN_8c25e9e0(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10);

int FUN_8c25e9e0(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10)
{
    int stk[107];
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u12;
    register float u13;
    register float u14;
    register float u17;
    register float u18;
    register float u20;
    register float u22;
    register float u23;
    register int t24;
    register int t35;
    register int t40;
    register int t42;
    register int t47;
    register int t49;
    register int t54;
    register float u56;
    register float u57;
    register int t60;
    register float u62;
    register float u63;
    register int t66;
    register float u68;
    register float u69;
    register int t72;
    register float u74;
    register float u75;
    register int t78;
    register float u80;
    register float u81;
    register int t84;
    register float u86;
    register float u87;
    register int t90;
    register float u92;
    register float u93;
    register int t96;
    register float u98;
    register float u99;
    register int t102;
    register float u104;
    register float u105;
    register int t108;
    register float u110;
    register float u111;
    register int t114;
    register float u116;
    register float u117;
    register int t120;
    register float u122;
    register float u123;
    register int t126;
    register float u128;
    register float u129;
    register int t132;
    register float u134;
    register float u135;
    register int t138;
    register float u140;
    register float u141;
    register int t144;
    register float u146;
    register float u147;
    register int t150;
    register float u152;
    register float u153;
    register int t156;
    register float u158;
    register float u159;
    register int t162;
    register float u164;
    register float u165;
    register int t168;
    register float u170;
    register float u171;
    register int t174;
    register float u176;
    register float u177;
    register int t180;
    register float u182;
    register float u183;
    register int t186;
    register float u188;
    register float u189;
    register int t192;
    register float u194;
    register float u195;
    register float u241;
    register int t242;
    register int t243;
    register int t244;
    register int t245;
    register float u246;
    register float u247;
    register float u248;
    register float u249;
    register float u250;
    register int t258;
    register int t261;
    register int t263;
    register float u267;
    register float u269;
    register float u270;
    register float u271;
    register float u273;
    register float u274;
    register int t277;
    register float u280;
    register float u288;
    register int t289;
    register float u292;
    register float u298;
    register float u304;
    register float u310;
    register float u316;
    register float u322;
    register float u328;
    register float u334;
    register int t367;
    register int t375;
    register int t392;
    register int t383;
    register int t397;
    register float u227;
    register float u229;
    register float u230;
    register float u231;
    register float u208;
    register float u210;
    register float u211;
    register float u212;

    *(float *)(((int)stk + 20)) = f4;
    *(float *)(((int)stk + 16)) = f5;
    *(float *)(((int)stk + 24)) = f6;
    *(float *)(((int)stk + 28)) = f7;
    *(float *)(((int)stk + 32)) = f8;
    *(float *)(((int)stk + 36)) = f9;
    (((struct oA0_uint *)(((int)stk + 0)))->v) = a4;
    *(unsigned int *)(((0xA0 + ((int)stk + 0)) + 0x4)) = a5;
    *(unsigned int *)(((0xA0 + ((int)stk + 0)) + 0x8)) = a6;
    u0 = (((struct o0_float *)0x8C32FD98)->v);
    u1 = (((struct o34_float *)0x8C32FD98)->v);
    u2 = (((struct o38_float *)0x8C32FD98)->v);
    u3 = (((struct oC_float *)0x8C32FD98)->v);
    u4 = (((struct o10_float *)0x8C32FD98)->v);
    u5 = (((struct o18_float *)(a5))->v);
    u6 = (((struct o14_float *)(a5))->v);
    u7 = (((struct o14_float *)(a4))->v);
    u8 = (((struct o18_float *)(a4))->v);
    u9 = (((struct o10_float *)(a5))->v);
    u10 = (((struct o10_float *)(a4))->v);
    u12 = (u6 * u8);
    u13 = (u9 * u8);
    u14 = (u5 * u10);
    u17 = (((u5 * u7)) - u12);
    u18 = (((((struct o14_float *)(a6))->v)) * (u13 - u14));
    u18 = u18 + u17 * ((((struct o10_float *)(a6))->v));
    u20 = (u9 * u7);
    u22 = (((u6 * u10)) - u20);
    u23 = u18;
    u23 = u23 + u22 * ((((struct o18_float *)(a6))->v));
    t24 = 0x0;
    if (!(0.0f > (u23 * f10))) {
        t24 = 0x1;
    }
    if ((*(int *)((a4 + 0x20))) == 0) {
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x40);
        FUN_8c279f68((((int)stk + 0) + 0x40), (a4 + 0x10), (a4 + 0x24), t24);
        FUN_8c279f68(((*(int *)(((int)stk + 0))) + 0x20), (a5 + 0x10), (a5 + 0x24), t24);
        FUN_8c279f68(((*(int *)(((int)stk + 0))) + 0x40), (a6 + 0x10), (a6 + 0x24), t24);
    } else {
        if ((*(int *)((a4 + 0x20))) != 1) {
            *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x40);
            *(unsigned int *)(((int)stk + 8)) = (((int)stk + 0) + 0x40);
            FUN_8c279f68((((int)stk + 0) + 0x40), (a4 + 0x10), (a4 + 0x24), t24);
            t35 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 4)) = (a4 + 0x30);
            FUN_8c27b876((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))), (*(int *)(((a4 + 0x30) + 0x4))), t35);
            t40 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 8)) = (t40 + 0x20);
            FUN_8c279f68((t40 + 0x20), (a5 + 0x10), (a5 + 0x24), t24);
            t42 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 4)) = (a5 + 0x30);
            FUN_8c27b876((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))), (*(int *)(((a5 + 0x30) + 0x4))), t42);
            t47 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 8)) = (t47 + 0x40);
            FUN_8c279f68((t47 + 0x40), (a6 + 0x10), (a6 + 0x24), t24);
            t49 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 0)) = (a6 + 0x30);
            FUN_8c27b876((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))), (*(int *)(((a6 + 0x30) + 0x4))), t49);
        } else {
            t54 = *(int *)((a4 + 0x30));
            u56 = (u23 * f10);
            u57 = (float)(unsigned char)((unsigned int)((unsigned int)t54 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t54 >> 16) >> 8) < 0) {
                u56 = 4.2949673e+09f;
                u57 = ((float)(unsigned char)((unsigned int)((unsigned int)t54 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o40_float *)(((int)stk + 0)))->v) = (u57 / 255.0f);
            t60 = *(int *)((a4 + 0x30));
            u62 = u56;
            u63 = (float)(unsigned char)((unsigned int)t60 >> 16);
            if ((int)(unsigned char)((unsigned int)t60 >> 16) < 0) {
                u62 = 4.2949673e+09f;
                u63 = ((float)(unsigned char)((unsigned int)t60 >> 16) + 4.2949673e+09f);
            }
            (((struct o4_float *)((((int)stk + 0) + 0x40)))->v) = (u63 / 255.0f);
            t66 = *(int *)((a4 + 0x30));
            u68 = u62;
            u69 = (float)(unsigned char)((unsigned int)t66 >> 8);
            if ((int)(unsigned char)((unsigned int)t66 >> 8) < 0) {
                u68 = 4.2949673e+09f;
                u69 = ((float)(unsigned char)((unsigned int)t66 >> 8) + 4.2949673e+09f);
            }
            (((struct o8_float *)((((int)stk + 0) + 0x40)))->v) = (u69 / 255.0f);
            t72 = *(int *)((a4 + 0x30));
            u74 = u68;
            u75 = (float)(unsigned char)t72;
            if ((int)(unsigned char)t72 < 0) {
                u74 = 4.2949673e+09f;
                u75 = ((float)(unsigned char)t72 + 4.2949673e+09f);
            }
            (((struct oC_float *)((((int)stk + 0) + 0x40)))->v) = (u75 / 255.0f);
            t78 = *(int *)((a4 + 0x34));
            u80 = u74;
            u81 = (float)(unsigned char)((unsigned int)((unsigned int)t78 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t78 >> 16) >> 8) < 0) {
                u80 = 4.2949673e+09f;
                u81 = ((float)(unsigned char)((unsigned int)((unsigned int)t78 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o10_float *)((((int)stk + 0) + 0x40)))->v) = (u81 / 255.0f);
            t84 = *(int *)((a4 + 0x34));
            u86 = u80;
            u87 = (float)(unsigned char)((unsigned int)t84 >> 16);
            if ((int)(unsigned char)((unsigned int)t84 >> 16) < 0) {
                u86 = 4.2949673e+09f;
                u87 = ((float)(unsigned char)((unsigned int)t84 >> 16) + 4.2949673e+09f);
            }
            (((struct o14_float *)((((int)stk + 0) + 0x40)))->v) = (u87 / 255.0f);
            t90 = *(int *)((a4 + 0x34));
            u92 = u86;
            u93 = (float)(unsigned char)((unsigned int)t90 >> 8);
            if ((int)(unsigned char)((unsigned int)t90 >> 8) < 0) {
                u92 = 4.2949673e+09f;
                u93 = ((float)(unsigned char)((unsigned int)t90 >> 8) + 4.2949673e+09f);
            }
            (((struct o18_float *)((((int)stk + 0) + 0x40)))->v) = (u93 / 255.0f);
            t96 = *(int *)((a4 + 0x34));
            u98 = u92;
            u99 = (float)(unsigned char)t96;
            if ((int)(unsigned char)t96 < 0) {
                u98 = 4.2949673e+09f;
                u99 = ((float)(unsigned char)t96 + 4.2949673e+09f);
            }
            (((struct o1C_float *)((((int)stk + 0) + 0x40)))->v) = (u99 / 255.0f);
            t102 = *(int *)((a5 + 0x30));
            u104 = u98;
            u105 = (float)(unsigned char)((unsigned int)((unsigned int)t102 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t102 >> 16) >> 8) < 0) {
                u104 = 4.2949673e+09f;
                u105 = ((float)(unsigned char)((unsigned int)((unsigned int)t102 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o20_float *)((((int)stk + 0) + 0x40)))->v) = (u105 / 255.0f);
            t108 = *(int *)((a5 + 0x30));
            u110 = u104;
            u111 = (float)(unsigned char)((unsigned int)t108 >> 16);
            if ((int)(unsigned char)((unsigned int)t108 >> 16) < 0) {
                u110 = 4.2949673e+09f;
                u111 = ((float)(unsigned char)((unsigned int)t108 >> 16) + 4.2949673e+09f);
            }
            (((struct o4_float *)(((((int)stk + 0) + 0x40) + 0x20)))->v) = (u111 / 255.0f);
            t114 = *(int *)((a5 + 0x30));
            u116 = u110;
            u117 = (float)(unsigned char)((unsigned int)t114 >> 8);
            if ((int)(unsigned char)((unsigned int)t114 >> 8) < 0) {
                u116 = 4.2949673e+09f;
                u117 = ((float)(unsigned char)((unsigned int)t114 >> 8) + 4.2949673e+09f);
            }
            (((struct o8_float *)(((((int)stk + 0) + 0x40) + 0x20)))->v) = (u117 / 255.0f);
            t120 = *(int *)((a5 + 0x30));
            u122 = u116;
            u123 = (float)(unsigned char)t120;
            if ((int)(unsigned char)t120 < 0) {
                u122 = 4.2949673e+09f;
                u123 = ((float)(unsigned char)t120 + 4.2949673e+09f);
            }
            (((struct oC_float *)(((((int)stk + 0) + 0x40) + 0x20)))->v) = (u123 / 255.0f);
            t126 = *(int *)((a5 + 0x34));
            u128 = u122;
            u129 = (float)(unsigned char)((unsigned int)((unsigned int)t126 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t126 >> 16) >> 8) < 0) {
                u128 = 4.2949673e+09f;
                u129 = ((float)(unsigned char)((unsigned int)((unsigned int)t126 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o10_float *)(((((int)stk + 0) + 0x40) + 0x20)))->v) = (u129 / 255.0f);
            t132 = *(int *)((a5 + 0x34));
            u134 = u128;
            u135 = (float)(unsigned char)((unsigned int)t132 >> 16);
            if ((int)(unsigned char)((unsigned int)t132 >> 16) < 0) {
                u134 = 4.2949673e+09f;
                u135 = ((float)(unsigned char)((unsigned int)t132 >> 16) + 4.2949673e+09f);
            }
            (((struct o14_float *)(((((int)stk + 0) + 0x40) + 0x20)))->v) = (u135 / 255.0f);
            t138 = *(int *)((a5 + 0x34));
            u140 = u134;
            u141 = (float)(unsigned char)((unsigned int)t138 >> 8);
            if ((int)(unsigned char)((unsigned int)t138 >> 8) < 0) {
                u140 = 4.2949673e+09f;
                u141 = ((float)(unsigned char)((unsigned int)t138 >> 8) + 4.2949673e+09f);
            }
            (((struct o18_float *)(((((int)stk + 0) + 0x40) + 0x20)))->v) = (u141 / 255.0f);
            t144 = *(int *)((a5 + 0x34));
            u146 = u140;
            u147 = (float)(unsigned char)t144;
            if ((int)(unsigned char)t144 < 0) {
                u146 = 4.2949673e+09f;
                u147 = ((float)(unsigned char)t144 + 4.2949673e+09f);
            }
            (((struct o1C_float *)(((((int)stk + 0) + 0x40) + 0x20)))->v) = (u147 / 255.0f);
            t150 = *(int *)((a6 + 0x30));
            u152 = u146;
            u153 = (float)(unsigned char)((unsigned int)((unsigned int)t150 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t150 >> 16) >> 8) < 0) {
                u152 = 4.2949673e+09f;
                u153 = ((float)(unsigned char)((unsigned int)((unsigned int)t150 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o40_float *)((((int)stk + 0) + 0x40)))->v) = (u153 / 255.0f);
            t156 = *(int *)((a6 + 0x30));
            u158 = u152;
            u159 = (float)(unsigned char)((unsigned int)t156 >> 16);
            if ((int)(unsigned char)((unsigned int)t156 >> 16) < 0) {
                u158 = 4.2949673e+09f;
                u159 = ((float)(unsigned char)((unsigned int)t156 >> 16) + 4.2949673e+09f);
            }
            (((struct o4_float *)(((((int)stk + 0) + 0x40) + 0x40)))->v) = (u159 / 255.0f);
            t162 = *(int *)((a6 + 0x30));
            u164 = u158;
            u165 = (float)(unsigned char)((unsigned int)t162 >> 8);
            if ((int)(unsigned char)((unsigned int)t162 >> 8) < 0) {
                u164 = 4.2949673e+09f;
                u165 = ((float)(unsigned char)((unsigned int)t162 >> 8) + 4.2949673e+09f);
            }
            (((struct o8_float *)(((((int)stk + 0) + 0x40) + 0x40)))->v) = (u165 / 255.0f);
            t168 = *(int *)((a6 + 0x30));
            u170 = u164;
            u171 = (float)(unsigned char)t168;
            if ((int)(unsigned char)t168 < 0) {
                u170 = 4.2949673e+09f;
                u171 = ((float)(unsigned char)t168 + 4.2949673e+09f);
            }
            (((struct oC_float *)(((((int)stk + 0) + 0x40) + 0x40)))->v) = (u171 / 255.0f);
            t174 = *(int *)((a6 + 0x34));
            u176 = u170;
            u177 = (float)(unsigned char)((unsigned int)((unsigned int)t174 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t174 >> 16) >> 8) < 0) {
                u176 = 4.2949673e+09f;
                u177 = ((float)(unsigned char)((unsigned int)((unsigned int)t174 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o10_float *)(((((int)stk + 0) + 0x40) + 0x40)))->v) = (u177 / 255.0f);
            t180 = *(int *)((a6 + 0x34));
            u182 = u176;
            u183 = (float)(unsigned char)((unsigned int)t180 >> 16);
            if ((int)(unsigned char)((unsigned int)t180 >> 16) < 0) {
                u182 = 4.2949673e+09f;
                u183 = ((float)(unsigned char)((unsigned int)t180 >> 16) + 4.2949673e+09f);
            }
            (((struct o14_float *)(((((int)stk + 0) + 0x40) + 0x40)))->v) = (u183 / 255.0f);
            t186 = *(int *)((a6 + 0x34));
            u188 = u182;
            u189 = (float)(unsigned char)((unsigned int)t186 >> 8);
            if ((int)(unsigned char)((unsigned int)t186 >> 8) < 0) {
                u188 = 4.2949673e+09f;
                u189 = ((float)(unsigned char)((unsigned int)t186 >> 8) + 4.2949673e+09f);
            }
            (((struct o18_float *)(((((int)stk + 0) + 0x40) + 0x40)))->v) = (u189 / 255.0f);
            t192 = *(int *)((a6 + 0x34));
            u194 = u188;
            u195 = (float)(unsigned char)t192;
            if ((int)(unsigned char)t192 < 0) {
                u194 = 4.2949673e+09f;
                u195 = ((float)(unsigned char)t192 + 4.2949673e+09f);
            }
            (((struct o1C_float *)(((((int)stk + 0) + 0x40) + 0x40)))->v) = (u195 / 255.0f);
            u208 = u194;
            u210 = 255.0f;
            u211 = u6;
            u212 = u7;
        }
        u227 = u208;
        u229 = u210;
        u230 = u211;
        u231 = u212;
    }
    (((struct o28_float *)(((int)stk + 0)))->v) = (*(float *)(((int)stk + 20)));
    (((struct o4_float *)((((int)stk + 0) + 0x28)))->v) = (*(float *)(((int)stk + 16)));
    (((struct o8_float *)((((int)stk + 0) + 0x28)))->v) = (*(float *)(((int)stk + 24)));
    (((struct o4_float *)(((((int)stk + 0) + 0x28) + 0x8)))->v) = (*(float *)(((int)stk + 28)));
    (((struct o10_float *)((((int)stk + 0) + 0x28)))->v) = (*(float *)(((int)stk + 32)));
    u241 = *(float *)(((int)stk + 36));
    (((struct o4_float *)(((((int)stk + 0) + 0x28) + 0x10)))->v) = u241;
    t242 = 0x4;
    t243 = 0x0;
    t244 = 0x2;
    t245 = 0x0;
    u246 = u227;
    u247 = u241;
    u248 = u229;
    u249 = u230;
    u250 = u231;
    for (;;) {
        *(unsigned int *)(((int)stk + 0)) = ((t244 << 2) + (0xA0 + ((int)stk + 0)));
        *(unsigned int *)(((int)stk + 8)) = ((t243 << 2) + (0xA0 + ((int)stk + 0)));
        if (((*(int *)(((*(int *)((((t244 << 2) + (0xA0 + ((int)stk + 0))) + 0x0))) + 0x0))) ^ (*(int *)(((*(int *)((((t243 << 2) + (0xA0 + ((int)stk + 0))) + 0x0))) + 0x0)))) == 0) {
        } else {
            t242 = (*(int *)(((int)stk + 0)));
            t258 = *(int *)((t242 + 0x0));
            t242 = 0x18;
            *(unsigned int *)(((int)stk + 12)) = t258;
            u248 = (*(float *)((t258 + t242)));
            t242 = 0x18;
            u247 = u248;
            t261 = *(int *)(((*(int *)(((int)stk + 8))) + 0x0));
            u247 = (-u247);
            u247 = (u247 + 1.0f);
            *(unsigned int *)(((int)stk + 4)) = t261;
            u246 = (*(float *)((t261 + t242)));
            t242 = 0x10;
            t263 = *(int *)(((int)stk + 12));
            u246 = (u246 - u248);
            u248 = u247;
            u247 = (*(float *)((t261 + t242)));
            u249 = (*(float *)((t263 + t242)));
            t242 = 0x14;
            u250 = (*(float *)((t263 + t242)));
            u248 = (u248 / u246);
            u246 = u249;
            u247 = (u247 - u249);
            u267 = u246;
            u267 = u267 + u248 * u247;
            u246 = u267;
            u247 = (*(float *)((t261 + t242)));
            u247 = (u247 - u250);
            u249 = u246;
            u246 = u250;
            u269 = u246;
            u269 = u269 + u248 * u247;
            u246 = u269;
            u250 = u246;
            u247 = u3;
            u270 = (u0 * u1);
            u271 = u247;
            u271 = u271 + u249 * u270;
            u247 = u271;
            t242 = 0x38;
            *(unsigned int *)(((int)stk + 4)) = ((((t245 << 2) << 2) << 2) + (0xAC + ((int)stk + 0)));
            *(float *)((((((t245 << 2) << 2) << 2) + (0xAC + ((int)stk + 0))) + t242)) = u247;
            u247 = u4;
            u273 = (u0 * u2);
            u274 = u247;
            u274 = u274 + u250 * u273;
            u247 = u274;
            t242 = 0x34;
            *(float *)(((*(int *)(((int)stk + 4))) + t242)) = u247;
            t242 = 0x30;
            *(float *)(((*(int *)(((int)stk + 4))) + t242)) = 1.0f;
            t277 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 8)) = (((t243 << 2) << 1) + (((int)stk + 0) + 0x28));
            *(unsigned int *)(((int)stk + 0)) = (((t244 << 2) << 1) + (((int)stk + 0) + 0x28));
            u247 = (*(float *)(((((t243 << 2) << 1) + (((int)stk + 0) + 0x28)) + 0x0)));
            u249 = (*(float *)(((((t244 << 2) << 1) + (((int)stk + 0) + 0x28)) + 0x0)));
            u247 = (u247 - u249);
            t242 = 0x2C;
            u246 = u249;
            u280 = u246;
            u280 = u280 + u248 * u247;
            u246 = u280;
            t244 = (t244 << 2);
            t244 = (t244 << 2);
            t244 = (t244 << 1);
            *(float *)((t277 + t242)) = u246;
            t242 = 0x4;
            t244 = (t244 + (((int)stk + 0) + 0x40));
            u247 = (*(float *)(((*(int *)(((int)stk + 8))) + t242)));
            u249 = (*(float *)(((*(int *)(((int)stk + 0))) + t242)));
            t242 = 0x28;
            u247 = (u247 - u249);
            u246 = u249;
            u288 = u246;
            u288 = u288 + u248 * u247;
            u246 = u288;
            *(float *)(((*(int *)(((int)stk + 4))) + t242)) = u246;
            t289 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 0)) = ((((t243 << 2) << 2) << 1) + (((int)stk + 0) + 0x40));
            *(unsigned int *)(((int)stk + 8)) = t244;
            u249 = (*(float *)((t244 + 0x0)));
            u247 = (*(float *)((((((t243 << 2) << 2) << 1) + (((int)stk + 0) + 0x40)) + 0x0)));
            u246 = u249;
            u247 = (u247 - u249);
            u292 = u246;
            u292 = u292 + u248 * u247;
            u246 = u292;
            *(float *)((t289 + 0x0)) = u246;
            t242 = 0x4;
            u249 = (*(float *)(((*(int *)(((int)stk + 8))) + t242)));
            u247 = (*(float *)(((*(int *)(((int)stk + 0))) + t242)));
            u246 = u249;
            u247 = (u247 - u249);
            u298 = u246;
            u298 = u298 + u248 * u247;
            u246 = u298;
            *(float *)(((*(int *)(((int)stk + 4))) + t242)) = u246;
            t242 = 0x8;
            u249 = (*(float *)(((*(int *)(((int)stk + 8))) + t242)));
            u247 = (*(float *)(((*(int *)(((int)stk + 0))) + t242)));
            u246 = u249;
            u247 = (u247 - u249);
            u304 = u246;
            u304 = u304 + u248 * u247;
            u246 = u304;
            *(float *)(((*(int *)(((int)stk + 4))) + t242)) = u246;
            t242 = 0xC;
            u247 = (*(float *)(((*(int *)(((int)stk + 0))) + t242)));
            u249 = (*(float *)(((*(int *)(((int)stk + 8))) + t242)));
            u247 = (u247 - u249);
            u246 = u249;
            u310 = u246;
            u310 = u310 + u248 * u247;
            u246 = u310;
            *(float *)(((*(int *)(((int)stk + 4))) + t242)) = u246;
            t242 = 0x10;
            u247 = (*(float *)(((*(int *)(((int)stk + 0))) + t242)));
            u249 = (*(float *)(((*(int *)(((int)stk + 8))) + t242)));
            u247 = (u247 - u249);
            u246 = u249;
            u316 = u246;
            u316 = u316 + u248 * u247;
            u246 = u316;
            *(float *)(((*(int *)(((int)stk + 4))) + t242)) = u246;
            t242 = 0x14;
            u247 = (*(float *)(((*(int *)(((int)stk + 0))) + t242)));
            t245 = (t245 + 0x1);
            u249 = (*(float *)(((*(int *)(((int)stk + 8))) + t242)));
            u247 = (u247 - u249);
            u246 = u249;
            u322 = u246;
            u322 = u322 + u248 * u247;
            u246 = u322;
            *(float *)(((*(int *)(((int)stk + 4))) + t242)) = u246;
            t242 = 0x18;
            u247 = (*(float *)(((*(int *)(((int)stk + 0))) + t242)));
            u249 = (*(float *)(((*(int *)(((int)stk + 8))) + t242)));
            u247 = (u247 - u249);
            u246 = u249;
            u328 = u246;
            u328 = u328 + u248 * u247;
            u246 = u328;
            *(float *)(((*(int *)(((int)stk + 4))) + t242)) = u246;
            t242 = 0x1C;
            u247 = (*(float *)(((*(int *)(((int)stk + 0))) + t242)));
            u249 = (*(float *)(((*(int *)(((int)stk + 8))) + t242)));
            u247 = (u247 - u249);
            u246 = u249;
            u334 = u246;
            u334 = u334 + u248 * u247;
            u246 = u334;
            *(float *)(((*(int *)(((int)stk + 4))) + t242)) = u246;
        }
        *(unsigned int *)(((int)stk + 0)) = ((t243 << 2) + (0xA0 + ((int)stk + 0)));
        if ((*(int *)(((*(int *)((((t243 << 2) + (0xA0 + ((int)stk + 0))) + 0x0))) + 0x0))) == 0) {
            t244 = t245;
            t244 = (t244 << 2);
            t242 = 0x4;
            t244 = (t244 << 2);
            u247 = (*(float *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + t242)));
            t244 = (t244 << 2);
            t244 = (t244 + (0xAC + ((int)stk + 0)));
            t242 = 0x38;
            *(float *)((t244 + t242)) = u247;
            t242 = 0x8;
            u247 = (*(float *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + t242)));
            t242 = 0x34;
            *(float *)((t244 + t242)) = u247;
            t242 = 0xC;
            u247 = (*(float *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + t242)));
            t242 = 0x30;
            *(float *)((t244 + t242)) = u247;
            t242 = 0x2C;
            *(unsigned int *)(((int)stk + 0)) = (((t243 << 2) << 1) + (((int)stk + 0) + 0x28));
            u247 = (*(float *)(((((t243 << 2) << 1) + (((int)stk + 0) + 0x28)) + 0x0)));
            *(float *)((t244 + t242)) = u247;
            t242 = 0x4;
            u247 = (*(float *)(((*(int *)(((int)stk + 0))) + t242)));
            t242 = 0x28;
            *(float *)((t244 + t242)) = u247;
            t242 = 0x4;
            u247 = (*(float *)((((((t243 << 2) << 2) << 1) + (((int)stk + 0) + 0x40)) + 0x0)));
            t245 = (t245 + 0x1);
            *(float *)((t244 + 0x0)) = u247;
            u246 = (*(float *)((((((t243 << 2) << 2) << 1) + (((int)stk + 0) + 0x40)) + t242)));
            *(float *)((t244 + t242)) = u246;
            t242 = 0x8;
            u247 = (*(float *)((((((t243 << 2) << 2) << 1) + (((int)stk + 0) + 0x40)) + t242)));
            *(float *)((t244 + t242)) = u247;
            t242 = 0xC;
            u247 = (*(float *)((((((t243 << 2) << 2) << 1) + (((int)stk + 0) + 0x40)) + t242)));
            *(float *)((t244 + t242)) = u247;
            t242 = 0x10;
            u247 = (*(float *)((((((t243 << 2) << 2) << 1) + (((int)stk + 0) + 0x40)) + t242)));
            *(float *)((t244 + t242)) = u247;
            t242 = 0x14;
            u247 = (*(float *)((((((t243 << 2) << 2) << 1) + (((int)stk + 0) + 0x40)) + t242)));
            *(float *)((t244 + t242)) = u247;
            t242 = 0x18;
            u247 = (*(float *)((((((t243 << 2) << 2) << 1) + (((int)stk + 0) + 0x40)) + t242)));
            *(float *)((t244 + t242)) = u247;
            t242 = 0x1C;
            u247 = (*(float *)((((((t243 << 2) << 2) << 1) + (((int)stk + 0) + 0x40)) + t242)));
            *(float *)((t244 + t242)) = u247;
        }
        t244 = t243;
        t243 = (t243 + 0x1);
        if ((int)t243 < (int)0x3) continue;
        break;
    }
    *(unsigned int *)(((0xAC + ((int)stk + 0)) + 0x24)) = (FUN_8c27b774((0xAC + ((int)stk + 0))));
    t367 = FUN_8c27b774(((0xAC + ((int)stk + 0)) + 0x10));
    *(unsigned int *)(((0xAC + ((int)stk + 0)) + 0x20)) = t367;
    *(unsigned int *)((((a7 + 0x20) - 0x4) + 0x0)) = t367;
    *(unsigned int *)(((((a7 + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0xAC + ((int)stk + 0)) + 0x24)));
    *(float *)((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0xAC + ((int)stk + 0))))->v));
    *(float *)(((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0xAC + ((int)stk + 0))))->v));
    *(float *)((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0xAC + ((int)stk + 0))))->v));
    *(float *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0xAC + ((int)stk + 0))))->v));
    *(float *)((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0xAC + ((int)stk + 0))))->v));
    *(unsigned int *)(((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)((((0xAC + ((int)stk + 0)) + 0x40) + 0x24)) = (FUN_8c27b774(((0xAC + ((int)stk + 0)) + 0x40)));
    t375 = FUN_8c27b774((((0xAC + ((int)stk + 0)) + 0x40) + 0x10));
    *(unsigned int *)((((0xAC + ((int)stk + 0)) + 0x40) + 0x20)) = t375;
    *(unsigned int *)(((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = t375;
    *(unsigned int *)((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = (*(int *)((((0xAC + ((int)stk + 0)) + 0x40) + 0x24)));
    *(float *)(((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)(((0xAC + ((int)stk + 0)) + 0x40)))->v));
    *(float *)((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)(((0xAC + ((int)stk + 0)) + 0x40)))->v));
    *(float *)(((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)(((0xAC + ((int)stk + 0)) + 0x40)))->v));
    *(float *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)(((0xAC + ((int)stk + 0)) + 0x40)))->v));
    *(float *)(((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)(((0xAC + ((int)stk + 0)) + 0x40)))->v));
    *(unsigned int *)((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    t392 = (((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    if (t245 != 3) {
        *(unsigned int *)(((0xC0 + (0xAC + ((int)stk + 0))) + 0x24)) = (FUN_8c27b774((0xC0 + (0xAC + ((int)stk + 0)))));
        t383 = FUN_8c27b774(((0xC0 + (0xAC + ((int)stk + 0))) + 0x10));
        *(unsigned int *)(((0xC0 + (0xAC + ((int)stk + 0))) + 0x20)) = t383;
        *(unsigned int *)(((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) + 0x0)) = t383;
        *(unsigned int *)((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0xC0 + (0xAC + ((int)stk + 0))) + 0x24)));
        *(float *)(((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0xC0 + (0xAC + ((int)stk + 0)))))->v));
        *(float *)((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0xC0 + (0xAC + ((int)stk + 0)))))->v));
        *(float *)(((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0xC0 + (0xAC + ((int)stk + 0)))))->v));
        *(float *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0xC0 + (0xAC + ((int)stk + 0)))))->v));
        *(float *)(((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0xC0 + (0xAC + ((int)stk + 0)))))->v));
        *(unsigned int *)((((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        t392 = (((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    *(unsigned int *)(((0x80 + (0xAC + ((int)stk + 0))) + 0x24)) = (FUN_8c27b774((0x80 + (0xAC + ((int)stk + 0)))));
    t397 = FUN_8c27b774(((0x80 + (0xAC + ((int)stk + 0))) + 0x10));
    *(unsigned int *)(((0x80 + (0xAC + ((int)stk + 0))) + 0x20)) = t397;
    *(unsigned int *)((((t392 + 0x20) - 0x4) + 0x0)) = t397;
    *(unsigned int *)(((((t392 + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0x80 + (0xAC + ((int)stk + 0))) + 0x24)));
    *(float *)((((((t392 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0x80 + (0xAC + ((int)stk + 0)))))->v));
    *(float *)(((((((t392 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0x80 + (0xAC + ((int)stk + 0)))))->v));
    *(float *)((((((((t392 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0x80 + (0xAC + ((int)stk + 0)))))->v));
    *(float *)(((((((((t392 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0x80 + (0xAC + ((int)stk + 0)))))->v));
    *(float *)((((((((((t392 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0x80 + (0xAC + ((int)stk + 0)))))->v));
    *(unsigned int *)(((((((((((t392 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
    _builtin_prefetch((void *)(((((((((t392 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)0x8C32FE10 = ((*(int *)0x8C32FE10) + t245);
    return ((((((((((t392 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}
