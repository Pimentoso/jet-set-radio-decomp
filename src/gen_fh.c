/* Straight-line functions with calls and guards (batch gen_fh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o100_int { char p[0x100]; int v; };
struct o108_int { char p[0x108]; int v; };
struct o108_uint { char p[0x108]; unsigned int v; };
struct o110_int { char p[0x110]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_int { char p[0x60]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oE0_int { char p[0xE0]; int v; };
struct oFC_int { char p[0xFC]; int v; };
int FUN_8c013ca8(int, int);
int FUN_8c026e2c(int, int);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0b12cc(int, int, int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c1778(int, int, int, int, float);
int FUN_8c0c1790(int, int, int, int, float, float);
int FUN_8c0c1bd4(int);
int FUN_8c0c1bec(int, float);
int FUN_8c0c1d70(int);
int FUN_8c104670(float, float, float);
int FUN_8c2766d4(int);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27b774(int);
int FUN_8c27b876(int, int, int);
int FUN_8c27c894(int);
int FUN_8c296076(int);
extern void _builtin_prefetch(void *);
int _jtActionGet(int);
int jtTranslate(float, float, float);
int kmiConvertUVnum(int);
int njCnkSetSimpleLight(float, float, float);
int njCnkSetSimpleLightColor(float, float, float);
int njCnkSetSimpleLightIntensity(float, float);
int njCnkSetTinyLight(float, float, float);
int njCnkSetTinyLightIntensity(float, float);
int njCnkSetTinyShade(int, int);
int njControl3D(int);
int njInitView(int);
int njSetMatrix(int, int);
int njSetView(int);
int FUN_8c267558(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int kmProcessVertexRenderState(int a4);
int FUN_8c266dd0(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int FUN_8c265e9c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int FUN_8c0f87c0(int a4);

int FUN_8c267558(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10)
{
    int stk[107];
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u7;
    register float u8;
    register float u9;
    register float u12;
    register float u13;
    register float u15;
    register float u17;
    register float u18;
    register int t379;
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register float u24;
    register int t33;
    register int t38;
    register int t40;
    register int t45;
    register int t47;
    register int t52;
    register float u54;
    register float u55;
    register int t57;
    register float u59;
    register float u60;
    register int t62;
    register float u64;
    register float u65;
    register int t67;
    register float u69;
    register float u70;
    register int t72;
    register float u74;
    register float u75;
    register int t77;
    register float u79;
    register float u80;
    register int t82;
    register float u84;
    register float u85;
    register int t87;
    register float u89;
    register float u90;
    register int t92;
    register float u94;
    register float u95;
    register int t97;
    register float u99;
    register float u100;
    register int t102;
    register float u104;
    register float u105;
    register int t107;
    register float u109;
    register float u110;
    register int t112;
    register float u114;
    register float u115;
    register int t117;
    register float u119;
    register float u120;
    register int t122;
    register float u124;
    register float u125;
    register int t127;
    register float u129;
    register float u130;
    register int t132;
    register float u134;
    register float u135;
    register int t137;
    register float u139;
    register float u140;
    register int t142;
    register float u144;
    register float u145;
    register int t147;
    register float u149;
    register float u150;
    register int t152;
    register float u154;
    register float u155;
    register int t157;
    register float u159;
    register float u160;
    register int t162;
    register float u164;
    register float u165;
    register int t167;
    register float u169;
    register float u170;
    register float u215;
    register int t216;
    register int t217;
    register int t218;
    register int t219;
    register int t220;
    register int t221;
    register int t222;
    register int t223;
    register int t224;
    register float u225;
    register float u226;
    register float u227;
    register float u228;
    register float u229;
    register float u246;
    register float u248;
    register float u249;
    register float u250;
    register float u252;
    register float u253;
    register float u259;
    register float u266;
    register float u270;
    register float u276;
    register float u282;
    register float u288;
    register float u294;
    register float u300;
    register float u306;
    register float u312;
    register int t338;
    register int t346;
    register int t363;
    register int t354;
    register int t368;
    register float u201;
    register float u203;
    register float u204;
    register float u205;
    register float u182;
    register float u184;
    register float u185;
    register float u186;

    *(float *)(((int)stk + 16)) = f4;
    *(float *)(((int)stk + 20)) = f5;
    *(float *)(((int)stk + 28)) = f6;
    *(float *)(((int)stk + 24)) = f7;
    *(float *)(((int)stk + 36)) = f8;
    *(float *)(((int)stk + 32)) = f9;
    u0 = (((struct o18_float *)(a5))->v);
    u1 = (((struct o14_float *)(a5))->v);
    u2 = (((struct o14_float *)(a4))->v);
    u3 = (((struct o18_float *)(a4))->v);
    u4 = (((struct o10_float *)(a5))->v);
    u5 = (((struct o10_float *)(a4))->v);
    u7 = (u1 * u3);
    u8 = (u4 * u3);
    u9 = (u0 * u5);
    u12 = (((u0 * u2)) - u7);
    u13 = (((((struct o14_float *)(a6))->v)) * (u8 - u9));
    u13 = u13 + u12 * ((((struct o10_float *)(a6))->v));
    u15 = (u4 * u2);
    u17 = (((u1 * u5)) - u15);
    u18 = u13;
    u18 = u18 + u17 * ((((struct o18_float *)(a6))->v));
    t379 = a7;
    if (!(0.0f > (u18 * f10))) {
    } else {
        (((struct oA0_uint *)(((int)stk + 0)))->v) = a4;
        *(unsigned int *)(((0xA0 + ((int)stk + 0)) + 0x4)) = a5;
        *(unsigned int *)(((0xA0 + ((int)stk + 0)) + 0x8)) = a6;
        u19 = (((struct o0_float *)0x8C32FD98)->v);
        u20 = (((struct o34_float *)0x8C32FD98)->v);
        u21 = (((struct o38_float *)0x8C32FD98)->v);
        u22 = (((struct oC_float *)0x8C32FD98)->v);
        u24 = (((struct o10_float *)0x8C32FD98)->v);
        if ((*(int *)((a4 + 0x20))) == 0) {
            *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x40);
            FUN_8c279f68((((int)stk + 0) + 0x40), (a4 + 0x10), (a4 + 0x24), 0x0);
            FUN_8c279f68(((*(int *)(((int)stk + 0))) + 0x20), (a5 + 0x10), (a5 + 0x24), 0x0);
            FUN_8c279f68(((*(int *)(((int)stk + 0))) + 0x40), (a6 + 0x10), (a6 + 0x24), 0x0);
        } else {
            if ((*(int *)((a4 + 0x20))) != 1) {
                *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x40);
                *(unsigned int *)(((int)stk + 4)) = (((int)stk + 0) + 0x40);
                FUN_8c279f68((((int)stk + 0) + 0x40), (a4 + 0x10), (a4 + 0x24), 0x0);
                t33 = *(int *)(((int)stk + 4));
                *(unsigned int *)(((int)stk + 8)) = (a4 + 0x30);
                FUN_8c27b876((*(int *)(((*(int *)(((int)stk + 8))) + 0x0))), (*(int *)(((a4 + 0x30) + 0x4))), t33);
                t38 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 8)) = (t38 + 0x20);
                FUN_8c279f68((t38 + 0x20), (a5 + 0x10), (a5 + 0x24), 0x0);
                t40 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 4)) = (a5 + 0x30);
                FUN_8c27b876((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))), (*(int *)(((a5 + 0x30) + 0x4))), t40);
                t45 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 8)) = (t45 + 0x40);
                FUN_8c279f68((t45 + 0x40), (a6 + 0x10), (a6 + 0x24), 0x0);
                t47 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 0)) = (a6 + 0x30);
                FUN_8c27b876((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))), (*(int *)(((a6 + 0x30) + 0x4))), t47);
            } else {
                t52 = *(int *)((a4 + 0x30));
                u54 = u21;
                u55 = (float)(unsigned char)((unsigned int)((unsigned int)t52 >> 16) >> 8);
                if ((int)(unsigned char)((unsigned int)((unsigned int)t52 >> 16) >> 8) < 0) {
                    u54 = 4.2949673e+09f;
                    u55 = ((float)(unsigned char)((unsigned int)((unsigned int)t52 >> 16) >> 8) + 4.2949673e+09f);
                }
                (((struct o40_float *)(((int)stk + 0)))->v) = (u55 / 255.0f);
                t57 = *(int *)((a4 + 0x30));
                u59 = u54;
                u60 = (float)(unsigned char)((unsigned int)t57 >> 16);
                if ((int)(unsigned char)((unsigned int)t57 >> 16) < 0) {
                    u59 = 4.2949673e+09f;
                    u60 = ((float)(unsigned char)((unsigned int)t57 >> 16) + 4.2949673e+09f);
                }
                (((struct o4_float *)((((int)stk + 0) + 0x40)))->v) = (u60 / 255.0f);
                t62 = *(int *)((a4 + 0x30));
                u64 = u59;
                u65 = (float)(unsigned char)((unsigned int)t62 >> 8);
                if ((int)(unsigned char)((unsigned int)t62 >> 8) < 0) {
                    u64 = 4.2949673e+09f;
                    u65 = ((float)(unsigned char)((unsigned int)t62 >> 8) + 4.2949673e+09f);
                }
                (((struct o8_float *)((((int)stk + 0) + 0x40)))->v) = (u65 / 255.0f);
                t67 = *(int *)((a4 + 0x30));
                u69 = u64;
                u70 = (float)(unsigned char)t67;
                if ((int)(unsigned char)t67 < 0) {
                    u69 = 4.2949673e+09f;
                    u70 = ((float)(unsigned char)t67 + 4.2949673e+09f);
                }
                (((struct oC_float *)((((int)stk + 0) + 0x40)))->v) = (u70 / 255.0f);
                t72 = *(int *)((a4 + 0x34));
                u74 = u69;
                u75 = (float)(unsigned char)((unsigned int)((unsigned int)t72 >> 16) >> 8);
                if ((int)(unsigned char)((unsigned int)((unsigned int)t72 >> 16) >> 8) < 0) {
                    u74 = 4.2949673e+09f;
                    u75 = ((float)(unsigned char)((unsigned int)((unsigned int)t72 >> 16) >> 8) + 4.2949673e+09f);
                }
                (((struct o10_float *)((((int)stk + 0) + 0x40)))->v) = (u75 / 255.0f);
                t77 = *(int *)((a4 + 0x34));
                u79 = u74;
                u80 = (float)(unsigned char)((unsigned int)t77 >> 16);
                if ((int)(unsigned char)((unsigned int)t77 >> 16) < 0) {
                    u79 = 4.2949673e+09f;
                    u80 = ((float)(unsigned char)((unsigned int)t77 >> 16) + 4.2949673e+09f);
                }
                (((struct o14_float *)((((int)stk + 0) + 0x40)))->v) = (u80 / 255.0f);
                t82 = *(int *)((a4 + 0x34));
                u84 = u79;
                u85 = (float)(unsigned char)((unsigned int)t82 >> 8);
                if ((int)(unsigned char)((unsigned int)t82 >> 8) < 0) {
                    u84 = 4.2949673e+09f;
                    u85 = ((float)(unsigned char)((unsigned int)t82 >> 8) + 4.2949673e+09f);
                }
                (((struct o18_float *)((((int)stk + 0) + 0x40)))->v) = (u85 / 255.0f);
                t87 = *(int *)((a4 + 0x34));
                u89 = u84;
                u90 = (float)(unsigned char)t87;
                if ((int)(unsigned char)t87 < 0) {
                    u89 = 4.2949673e+09f;
                    u90 = ((float)(unsigned char)t87 + 4.2949673e+09f);
                }
                (((struct o1C_float *)((((int)stk + 0) + 0x40)))->v) = (u90 / 255.0f);
                t92 = *(int *)((a5 + 0x30));
                u94 = u89;
                u95 = (float)(unsigned char)((unsigned int)((unsigned int)t92 >> 16) >> 8);
                if ((int)(unsigned char)((unsigned int)((unsigned int)t92 >> 16) >> 8) < 0) {
                    u94 = 4.2949673e+09f;
                    u95 = ((float)(unsigned char)((unsigned int)((unsigned int)t92 >> 16) >> 8) + 4.2949673e+09f);
                }
                (((struct o20_float *)((((int)stk + 0) + 0x40)))->v) = (u95 / 255.0f);
                t97 = *(int *)((a5 + 0x30));
                u99 = u94;
                u100 = (float)(unsigned char)((unsigned int)t97 >> 16);
                if ((int)(unsigned char)((unsigned int)t97 >> 16) < 0) {
                    u99 = 4.2949673e+09f;
                    u100 = ((float)(unsigned char)((unsigned int)t97 >> 16) + 4.2949673e+09f);
                }
                (((struct o4_float *)(((((int)stk + 0) + 0x40) + 0x20)))->v) = (u100 / 255.0f);
                t102 = *(int *)((a5 + 0x30));
                u104 = u99;
                u105 = (float)(unsigned char)((unsigned int)t102 >> 8);
                if ((int)(unsigned char)((unsigned int)t102 >> 8) < 0) {
                    u104 = 4.2949673e+09f;
                    u105 = ((float)(unsigned char)((unsigned int)t102 >> 8) + 4.2949673e+09f);
                }
                (((struct o8_float *)(((((int)stk + 0) + 0x40) + 0x20)))->v) = (u105 / 255.0f);
                t107 = *(int *)((a5 + 0x30));
                u109 = u104;
                u110 = (float)(unsigned char)t107;
                if ((int)(unsigned char)t107 < 0) {
                    u109 = 4.2949673e+09f;
                    u110 = ((float)(unsigned char)t107 + 4.2949673e+09f);
                }
                (((struct oC_float *)(((((int)stk + 0) + 0x40) + 0x20)))->v) = (u110 / 255.0f);
                t112 = *(int *)((a5 + 0x34));
                u114 = u109;
                u115 = (float)(unsigned char)((unsigned int)((unsigned int)t112 >> 16) >> 8);
                if ((int)(unsigned char)((unsigned int)((unsigned int)t112 >> 16) >> 8) < 0) {
                    u114 = 4.2949673e+09f;
                    u115 = ((float)(unsigned char)((unsigned int)((unsigned int)t112 >> 16) >> 8) + 4.2949673e+09f);
                }
                (((struct o10_float *)(((((int)stk + 0) + 0x40) + 0x20)))->v) = (u115 / 255.0f);
                t117 = *(int *)((a5 + 0x34));
                u119 = u114;
                u120 = (float)(unsigned char)((unsigned int)t117 >> 16);
                if ((int)(unsigned char)((unsigned int)t117 >> 16) < 0) {
                    u119 = 4.2949673e+09f;
                    u120 = ((float)(unsigned char)((unsigned int)t117 >> 16) + 4.2949673e+09f);
                }
                (((struct o14_float *)(((((int)stk + 0) + 0x40) + 0x20)))->v) = (u120 / 255.0f);
                t122 = *(int *)((a5 + 0x34));
                u124 = u119;
                u125 = (float)(unsigned char)((unsigned int)t122 >> 8);
                if ((int)(unsigned char)((unsigned int)t122 >> 8) < 0) {
                    u124 = 4.2949673e+09f;
                    u125 = ((float)(unsigned char)((unsigned int)t122 >> 8) + 4.2949673e+09f);
                }
                (((struct o18_float *)(((((int)stk + 0) + 0x40) + 0x20)))->v) = (u125 / 255.0f);
                t127 = *(int *)((a5 + 0x34));
                u129 = u124;
                u130 = (float)(unsigned char)t127;
                if ((int)(unsigned char)t127 < 0) {
                    u129 = 4.2949673e+09f;
                    u130 = ((float)(unsigned char)t127 + 4.2949673e+09f);
                }
                (((struct o1C_float *)(((((int)stk + 0) + 0x40) + 0x20)))->v) = (u130 / 255.0f);
                t132 = *(int *)((a6 + 0x30));
                u134 = u129;
                u135 = (float)(unsigned char)((unsigned int)((unsigned int)t132 >> 16) >> 8);
                if ((int)(unsigned char)((unsigned int)((unsigned int)t132 >> 16) >> 8) < 0) {
                    u134 = 4.2949673e+09f;
                    u135 = ((float)(unsigned char)((unsigned int)((unsigned int)t132 >> 16) >> 8) + 4.2949673e+09f);
                }
                (((struct o40_float *)((((int)stk + 0) + 0x40)))->v) = (u135 / 255.0f);
                t137 = *(int *)((a6 + 0x30));
                u139 = u134;
                u140 = (float)(unsigned char)((unsigned int)t137 >> 16);
                if ((int)(unsigned char)((unsigned int)t137 >> 16) < 0) {
                    u139 = 4.2949673e+09f;
                    u140 = ((float)(unsigned char)((unsigned int)t137 >> 16) + 4.2949673e+09f);
                }
                (((struct o4_float *)(((((int)stk + 0) + 0x40) + 0x40)))->v) = (u140 / 255.0f);
                t142 = *(int *)((a6 + 0x30));
                u144 = u139;
                u145 = (float)(unsigned char)((unsigned int)t142 >> 8);
                if ((int)(unsigned char)((unsigned int)t142 >> 8) < 0) {
                    u144 = 4.2949673e+09f;
                    u145 = ((float)(unsigned char)((unsigned int)t142 >> 8) + 4.2949673e+09f);
                }
                (((struct o8_float *)(((((int)stk + 0) + 0x40) + 0x40)))->v) = (u145 / 255.0f);
                t147 = *(int *)((a6 + 0x30));
                u149 = u144;
                u150 = (float)(unsigned char)t147;
                if ((int)(unsigned char)t147 < 0) {
                    u149 = 4.2949673e+09f;
                    u150 = ((float)(unsigned char)t147 + 4.2949673e+09f);
                }
                (((struct oC_float *)(((((int)stk + 0) + 0x40) + 0x40)))->v) = (u150 / 255.0f);
                t152 = *(int *)((a6 + 0x34));
                u154 = u149;
                u155 = (float)(unsigned char)((unsigned int)((unsigned int)t152 >> 16) >> 8);
                if ((int)(unsigned char)((unsigned int)((unsigned int)t152 >> 16) >> 8) < 0) {
                    u154 = 4.2949673e+09f;
                    u155 = ((float)(unsigned char)((unsigned int)((unsigned int)t152 >> 16) >> 8) + 4.2949673e+09f);
                }
                (((struct o10_float *)(((((int)stk + 0) + 0x40) + 0x40)))->v) = (u155 / 255.0f);
                t157 = *(int *)((a6 + 0x34));
                u159 = u154;
                u160 = (float)(unsigned char)((unsigned int)t157 >> 16);
                if ((int)(unsigned char)((unsigned int)t157 >> 16) < 0) {
                    u159 = 4.2949673e+09f;
                    u160 = ((float)(unsigned char)((unsigned int)t157 >> 16) + 4.2949673e+09f);
                }
                (((struct o14_float *)(((((int)stk + 0) + 0x40) + 0x40)))->v) = (u160 / 255.0f);
                t162 = *(int *)((a6 + 0x34));
                u164 = u159;
                u165 = (float)(unsigned char)((unsigned int)t162 >> 8);
                if ((int)(unsigned char)((unsigned int)t162 >> 8) < 0) {
                    u164 = 4.2949673e+09f;
                    u165 = ((float)(unsigned char)((unsigned int)t162 >> 8) + 4.2949673e+09f);
                }
                (((struct o18_float *)(((((int)stk + 0) + 0x40) + 0x40)))->v) = (u165 / 255.0f);
                t167 = *(int *)((a6 + 0x34));
                u169 = u164;
                u170 = (float)(unsigned char)t167;
                if ((int)(unsigned char)t167 < 0) {
                    u169 = 4.2949673e+09f;
                    u170 = ((float)(unsigned char)t167 + 4.2949673e+09f);
                }
                (((struct o1C_float *)(((((int)stk + 0) + 0x40) + 0x40)))->v) = (u170 / 255.0f);
                t217 = (unsigned char)t167;
                t218 = 0x8C32FDD0;
                t219 = 0x8C32FDCC;
                u182 = u169;
                u184 = 255.0f;
                u185 = u1;
                u186 = u0;
            }
            u201 = u182;
            u203 = u184;
            u204 = u185;
            u205 = u186;
        }
        (((struct o28_float *)(((int)stk + 0)))->v) = (*(float *)(((int)stk + 16)));
        (((struct o4_float *)((((int)stk + 0) + 0x28)))->v) = (*(float *)(((int)stk + 20)));
        (((struct o8_float *)((((int)stk + 0) + 0x28)))->v) = (*(float *)(((int)stk + 28)));
        (((struct o4_float *)(((((int)stk + 0) + 0x28) + 0x8)))->v) = (*(float *)(((int)stk + 24)));
        (((struct o10_float *)((((int)stk + 0) + 0x28)))->v) = (*(float *)(((int)stk + 36)));
        u215 = *(float *)(((int)stk + 32));
        (((struct o4_float *)(((((int)stk + 0) + 0x28) + 0x10)))->v) = u215;
        t216 = 0x4;
        t220 = 0x0;
        t221 = 0x2;
        t222 = 0x0;
        t223 = a4;
        t224 = 0x0;
        u225 = u201;
        u226 = u215;
        u227 = u203;
        u228 = u204;
        u229 = u205;
        for (;;) {
            if ((int)t220 < (int)0x3) {
                t218 = t221;
                t219 = t220;
                t218 = (t218 << 2);
                t222 = t220;
                t219 = (t219 << 2);
                t223 = t220;
                t218 = (t218 + (0xA0 + ((int)stk + 0)));
                t219 = (t219 + (0xA0 + ((int)stk + 0)));
                *(unsigned int *)(((int)stk + 8)) = t218;
                *(unsigned int *)(((int)stk + 0)) = t219;
                t222 = (t222 << 2);
                t217 = (*(int *)((t218 + 0x0)));
                t223 = (t223 << 2);
                t218 = (*(int *)((t219 + 0x0)));
                t222 = (t222 << 2);
                t217 = (*(int *)((t217 + 0x0)));
                t223 = (t223 << 1);
                t219 = (*(int *)((t218 + 0x0)));
                t222 = (t222 << 1);
                t217 = (t217 ^ t219);
                if (t217 == 0) {
                } else {
                    t216 = (*(int *)(((int)stk + 8)));
                    t219 = (*(int *)((t216 + 0x0)));
                    t216 = 0x18;
                    *(unsigned int *)(((int)stk + 12)) = t219;
                    u227 = (*(float *)((t219 + t216)));
                    t216 = 0x18;
                    t219 = (*(int *)(((int)stk + 0)));
                    u226 = u227;
                    t218 = (*(int *)((t219 + 0x0)));
                    u226 = (-u226);
                    u226 = (u226 + 1.0f);
                    *(unsigned int *)(((int)stk + 4)) = t218;
                    u225 = (*(float *)((t218 + t216)));
                    t216 = 0x10;
                    t219 = (*(int *)(((int)stk + 12)));
                    u225 = (u225 - u227);
                    u227 = u226;
                    u226 = (*(float *)((t218 + t216)));
                    u228 = (*(float *)((t219 + t216)));
                    t216 = 0x14;
                    u229 = (*(float *)((t219 + t216)));
                    u227 = (u227 / u225);
                    u225 = u228;
                    u226 = (u226 - u228);
                    u246 = u225;
                    u246 = u246 + u227 * u226;
                    u225 = u246;
                    u226 = (*(float *)((t218 + t216)));
                    u226 = (u226 - u229);
                    u228 = u225;
                    u225 = u229;
                    u248 = u225;
                    u248 = u248 + u227 * u226;
                    u225 = u248;
                    u229 = u225;
                    t219 = t224;
                    u226 = u22;
                    t219 = (t219 << 2);
                    u249 = (u19 * u20);
                    u250 = u226;
                    u250 = u250 + u228 * u249;
                    u226 = u250;
                    t219 = (t219 << 2);
                    t219 = (t219 << 2);
                    t216 = 0x38;
                    t217 = t221;
                    t219 = (t219 + (0xAC + ((int)stk + 0)));
                    t218 = t223;
                    *(unsigned int *)(((int)stk + 4)) = t219;
                    t217 = (t217 << 2);
                    *(float *)((t219 + t216)) = u226;
                    t217 = (t217 << 1);
                    u226 = u24;
                    u252 = (u19 * u21);
                    u253 = u226;
                    u253 = u253 + u229 * u252;
                    u226 = u253;
                    t219 = (*(int *)(((int)stk + 4)));
                    t216 = 0x34;
                    t217 = (t217 + (((int)stk + 0) + 0x28));
                    t218 = (t218 + (((int)stk + 0) + 0x28));
                    *(float *)((t219 + t216)) = u226;
                    t216 = 0x30;
                    t219 = (*(int *)(((int)stk + 4)));
                    *(float *)((t219 + t216)) = 1.0f;
                    t219 = (*(int *)(((int)stk + 4)));
                    *(unsigned int *)(((int)stk + 8)) = t218;
                    *(unsigned int *)(((int)stk + 0)) = t217;
                    u226 = (*(float *)((t218 + 0x0)));
                    u228 = (*(float *)((t217 + 0x0)));
                    u226 = (u226 - u228);
                    t216 = 0x2C;
                    u225 = u228;
                    u259 = u225;
                    u259 = u259 + u227 * u226;
                    u225 = u259;
                    t221 = (t221 << 2);
                    t221 = (t221 << 2);
                    t221 = (t221 << 1);
                    *(float *)((t219 + t216)) = u225;
                    t216 = 0x4;
                    t218 = (*(int *)(((int)stk + 8)));
                    t221 = (t221 + (((int)stk + 0) + 0x40));
                    t217 = (*(int *)(((int)stk + 0)));
                    u226 = (*(float *)((t218 + t216)));
                    t218 = t222;
                    u228 = (*(float *)((t217 + t216)));
                    t218 = (t218 + (((int)stk + 0) + 0x40));
                    t219 = (*(int *)(((int)stk + 4)));
                    t216 = 0x28;
                    u226 = (u226 - u228);
                    u225 = u228;
                    u266 = u225;
                    u266 = u266 + u227 * u226;
                    u225 = u266;
                    *(float *)((t219 + t216)) = u225;
                    t219 = (*(int *)(((int)stk + 4)));
                    *(unsigned int *)(((int)stk + 8)) = t218;
                    *(unsigned int *)(((int)stk + 0)) = t221;
                    u228 = (*(float *)((t221 + 0x0)));
                    u226 = (*(float *)((t218 + 0x0)));
                    u225 = u228;
                    u226 = (u226 - u228);
                    u270 = u225;
                    u270 = u270 + u227 * u226;
                    u225 = u270;
                    *(float *)((t219 + 0x0)) = u225;
                    t219 = (*(int *)(((int)stk + 4)));
                    t217 = (*(int *)(((int)stk + 0)));
                    t216 = 0x4;
                    t218 = (*(int *)(((int)stk + 8)));
                    u228 = (*(float *)((t217 + t216)));
                    u226 = (*(float *)((t218 + t216)));
                    u225 = u228;
                    u226 = (u226 - u228);
                    u276 = u225;
                    u276 = u276 + u227 * u226;
                    u225 = u276;
                    *(float *)((t219 + t216)) = u225;
                    t216 = 0x8;
                    t218 = (*(int *)(((int)stk + 8)));
                    t217 = (*(int *)(((int)stk + 0)));
                    u226 = (*(float *)((t218 + t216)));
                    u228 = (*(float *)((t217 + t216)));
                    t219 = (*(int *)(((int)stk + 4)));
                    u226 = (u226 - u228);
                    u225 = u228;
                    u282 = u225;
                    u282 = u282 + u227 * u226;
                    u225 = u282;
                    *(float *)((t219 + t216)) = u225;
                    t216 = 0xC;
                    t218 = (*(int *)(((int)stk + 8)));
                    t217 = (*(int *)(((int)stk + 0)));
                    u226 = (*(float *)((t218 + t216)));
                    u228 = (*(float *)((t217 + t216)));
                    t219 = (*(int *)(((int)stk + 4)));
                    u226 = (u226 - u228);
                    u225 = u228;
                    u288 = u225;
                    u288 = u288 + u227 * u226;
                    u225 = u288;
                    *(float *)((t219 + t216)) = u225;
                    t217 = (*(int *)(((int)stk + 0)));
                    t218 = (*(int *)(((int)stk + 8)));
                    t219 = (*(int *)(((int)stk + 4)));
                    t216 = 0x10;
                    u226 = (*(float *)((t218 + t216)));
                    u228 = (*(float *)((t217 + t216)));
                    u226 = (u226 - u228);
                    u225 = u228;
                    u294 = u225;
                    u294 = u294 + u227 * u226;
                    u225 = u294;
                    *(float *)((t219 + t216)) = u225;
                    t216 = 0x14;
                    t218 = (*(int *)(((int)stk + 8)));
                    t217 = (*(int *)(((int)stk + 0)));
                    u226 = (*(float *)((t218 + t216)));
                    u228 = (*(float *)((t217 + t216)));
                    t219 = (*(int *)(((int)stk + 4)));
                    u226 = (u226 - u228);
                    u225 = u228;
                    u300 = u225;
                    u300 = u300 + u227 * u226;
                    u225 = u300;
                    *(float *)((t219 + t216)) = u225;
                    t216 = 0x18;
                    t218 = (*(int *)(((int)stk + 8)));
                    t217 = (*(int *)(((int)stk + 0)));
                    u226 = (*(float *)((t218 + t216)));
                    u228 = (*(float *)((t217 + t216)));
                    t219 = (*(int *)(((int)stk + 4)));
                    u226 = (u226 - u228);
                    u225 = u228;
                    u306 = u225;
                    u306 = u306 + u227 * u226;
                    u225 = u306;
                    *(float *)((t219 + t216)) = u225;
                    t216 = 0x1C;
                    t217 = (*(int *)(((int)stk + 0)));
                    t219 = (*(int *)(((int)stk + 4)));
                    u228 = (*(float *)((t217 + t216)));
                    t218 = (*(int *)(((int)stk + 8)));
                    u226 = (*(float *)((t218 + t216)));
                    t224 = (t224 + 0x1);
                    u225 = u228;
                    u226 = (u226 - u228);
                    u312 = u225;
                    u312 = u312 + u227 * u226;
                    u225 = u312;
                    *(float *)((t219 + t216)) = u225;
                }
                t219 = t220;
                t219 = (t219 << 2);
                t219 = (t219 + (0xA0 + ((int)stk + 0)));
                *(unsigned int *)(((int)stk + 0)) = t219;
                t218 = (*(int *)((t219 + 0x0)));
                t217 = (*(int *)((t218 + 0x0)));
                if (t217 == 0) {
                    t219 = (*(int *)(((int)stk + 0)));
                    t221 = t224;
                    t221 = (t221 << 2);
                    t218 = (*(int *)((t219 + 0x0)));
                    t216 = 0x4;
                    t221 = (t221 << 2);
                    u226 = (*(float *)((t218 + t216)));
                    t221 = (t221 << 2);
                    t221 = (t221 + (0xAC + ((int)stk + 0)));
                    t216 = 0x38;
                    *(float *)((t221 + t216)) = u226;
                    t216 = 0x8;
                    t219 = (*(int *)(((int)stk + 0)));
                    t223 = (t223 + (((int)stk + 0) + 0x28));
                    t218 = (*(int *)((t219 + 0x0)));
                    u226 = (*(float *)((t218 + t216)));
                    t216 = 0x34;
                    *(float *)((t221 + t216)) = u226;
                    t216 = 0xC;
                    t219 = (*(int *)(((int)stk + 0)));
                    t218 = (*(int *)((t219 + 0x0)));
                    u226 = (*(float *)((t218 + t216)));
                    t216 = 0x30;
                    *(float *)((t221 + t216)) = u226;
                    t216 = 0x2C;
                    *(unsigned int *)(((int)stk + 0)) = t223;
                    u226 = (*(float *)((t223 + 0x0)));
                    *(float *)((t221 + t216)) = u226;
                    t216 = 0x4;
                    t219 = (*(int *)(((int)stk + 0)));
                    u226 = (*(float *)((t219 + t216)));
                    t216 = 0x28;
                    t223 = t222;
                    *(float *)((t221 + t216)) = u226;
                    t216 = 0x4;
                    t223 = (t223 + (((int)stk + 0) + 0x40));
                    u226 = (*(float *)((t223 + 0x0)));
                    t224 = (t224 + 0x1);
                    *(float *)((t221 + 0x0)) = u226;
                    u225 = (*(float *)((t223 + t216)));
                    *(float *)((t221 + t216)) = u225;
                    t216 = 0x8;
                    u226 = (*(float *)((t223 + t216)));
                    *(float *)((t221 + t216)) = u226;
                    t216 = 0xC;
                    u226 = (*(float *)((t223 + t216)));
                    *(float *)((t221 + t216)) = u226;
                    t216 = 0x10;
                    u226 = (*(float *)((t223 + t216)));
                    *(float *)((t221 + t216)) = u226;
                    t216 = 0x14;
                    u226 = (*(float *)((t223 + t216)));
                    *(float *)((t221 + t216)) = u226;
                    t216 = 0x18;
                    u226 = (*(float *)((t223 + t216)));
                    *(float *)((t221 + t216)) = u226;
                    t216 = 0x1C;
                    u226 = (*(float *)((t223 + t216)));
                    *(float *)((t221 + t216)) = u226;
                }
                t221 = t220;
                t220 = (t220 + 0x1);
                continue;
            }
            break;
        }
        *(unsigned int *)(((0xAC + ((int)stk + 0)) + 0x24)) = (FUN_8c27b774((0xAC + ((int)stk + 0))));
        t338 = FUN_8c27b774(((0xAC + ((int)stk + 0)) + 0x10));
        *(unsigned int *)(((0xAC + ((int)stk + 0)) + 0x20)) = t338;
        *(unsigned int *)((((a7 + 0x20) - 0x4) + 0x0)) = t338;
        *(unsigned int *)(((((a7 + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0xAC + ((int)stk + 0)) + 0x24)));
        *(float *)((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0xAC + ((int)stk + 0))))->v));
        *(float *)(((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0xAC + ((int)stk + 0))))->v));
        *(float *)((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0xAC + ((int)stk + 0))))->v));
        *(float *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0xAC + ((int)stk + 0))))->v));
        *(float *)((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0xAC + ((int)stk + 0))))->v));
        *(unsigned int *)(((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        *(unsigned int *)((((0xAC + ((int)stk + 0)) + 0x40) + 0x24)) = (FUN_8c27b774(((0xAC + ((int)stk + 0)) + 0x40)));
        t346 = FUN_8c27b774((((0xAC + ((int)stk + 0)) + 0x40) + 0x10));
        *(unsigned int *)((((0xAC + ((int)stk + 0)) + 0x40) + 0x20)) = t346;
        *(unsigned int *)(((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = t346;
        *(unsigned int *)((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = (*(int *)((((0xAC + ((int)stk + 0)) + 0x40) + 0x24)));
        *(float *)(((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)(((0xAC + ((int)stk + 0)) + 0x40)))->v));
        *(float *)((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)(((0xAC + ((int)stk + 0)) + 0x40)))->v));
        *(float *)(((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)(((0xAC + ((int)stk + 0)) + 0x40)))->v));
        *(float *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)(((0xAC + ((int)stk + 0)) + 0x40)))->v));
        *(float *)(((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)(((0xAC + ((int)stk + 0)) + 0x40)))->v));
        *(unsigned int *)((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        t363 = (((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        if (t224 != 3) {
            *(unsigned int *)(((0xC0 + (0xAC + ((int)stk + 0))) + 0x24)) = (FUN_8c27b774((0xC0 + (0xAC + ((int)stk + 0)))));
            t354 = FUN_8c27b774(((0xC0 + (0xAC + ((int)stk + 0))) + 0x10));
            *(unsigned int *)(((0xC0 + (0xAC + ((int)stk + 0))) + 0x20)) = t354;
            *(unsigned int *)(((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) + 0x0)) = t354;
            *(unsigned int *)((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0xC0 + (0xAC + ((int)stk + 0))) + 0x24)));
            *(float *)(((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0xC0 + (0xAC + ((int)stk + 0)))))->v));
            *(float *)((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0xC0 + (0xAC + ((int)stk + 0)))))->v));
            *(float *)(((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0xC0 + (0xAC + ((int)stk + 0)))))->v));
            *(float *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0xC0 + (0xAC + ((int)stk + 0)))))->v));
            *(float *)(((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0xC0 + (0xAC + ((int)stk + 0)))))->v));
            *(unsigned int *)((((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
            _builtin_prefetch((void *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
            t363 = (((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        }
        *(unsigned int *)(((0x80 + (0xAC + ((int)stk + 0))) + 0x24)) = (FUN_8c27b774((0x80 + (0xAC + ((int)stk + 0)))));
        t368 = FUN_8c27b774(((0x80 + (0xAC + ((int)stk + 0))) + 0x10));
        *(unsigned int *)(((0x80 + (0xAC + ((int)stk + 0))) + 0x20)) = t368;
        *(unsigned int *)((((t363 + 0x20) - 0x4) + 0x0)) = t368;
        *(unsigned int *)(((((t363 + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0x80 + (0xAC + ((int)stk + 0))) + 0x24)));
        *(float *)((((((t363 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0x80 + (0xAC + ((int)stk + 0)))))->v));
        *(float *)(((((((t363 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0x80 + (0xAC + ((int)stk + 0)))))->v));
        *(float *)((((((((t363 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0x80 + (0xAC + ((int)stk + 0)))))->v));
        *(float *)(((((((((t363 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0x80 + (0xAC + ((int)stk + 0)))))->v));
        *(float *)((((((((((t363 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0x80 + (0xAC + ((int)stk + 0)))))->v));
        *(unsigned int *)(((((((((((t363 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
        _builtin_prefetch((void *)(((((((((t363 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        *(unsigned int *)0x8C32FE10 = ((*(int *)0x8C32FE10) + t224);
        t379 = ((((((((((t363 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    return t379;
}

int kmProcessVertexRenderState(int a4)
{
    int stk[9];
    register int t0;
    register int t1;
    register int t3;
    register int t5;
    register int t6;
    int t8;
    int t12;
    register int t17;
    int t27;
    register int t33;
    int t40;
    int t45;
    register int t51;
    register int t63;
    register int t73;
    register int t91;
    register int t77;
    register int t86;
    register int t101;
    int t108;
    register int t112;
    register int t124;
    register int t134;
    int t144;
    int t149;
    int t156;
    register int t162;
    int t173;
    int t180;
    register int t177;
    register int t178;
    register int t185;
    register int t201;
    register int t194;
    register int t212;
    register int t213;
    int t214;
    register int t217;
    register int t215;
    register int t218;
    register int t219;
    int t220;
    int t259;
    register int t248;
    register int t249;
    int t252;
    int t266;
    int t279;
    int t284;
    int t292;
    int t297;
    register int t314;
    register int t302;
    int t326;
    register int t331;
    int t66;
    register int t68;
    register int t81;
    int t191;
    register int t227;
    register int t273;
    int t282;
    int t285;

    t0 = (((struct o94_int *)(a4))->v);
    t1 = (((struct o98_int *)(a4))->v);
    *(unsigned int *)(((int)stk + 8)) = ((((struct o9C_int *)(a4))->v));
    t3 = (((struct o90_int *)(a4))->v);
    t5 = (((struct o4_int *)0x8C2A6570)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = ((((struct o0_int *)0x8C2A6570)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x4)) = t5;
    t6 = (((struct oC_int *)0x8C2A6570)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x8)) = ((((struct o8_int *)0x8C2A6570)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0xC)) = t6;
    t8 = *(int *)((a4 + 0x0));
    t12 = t0;
    if ((0x1 & t8) != 0) {
        t12 = ((t0 & 0x1FFFFFFF) | ((*(int *)((a4 + 0x14))) << 29));
    }
    t17 = t12;
    if ((0x2 & t8) != 0) {
        t17 = ((0xE7FFFFFF & t12) | ((*(int *)((a4 + 0x18))) << 27));
    }
    t27 = t17;
    if ((0x20 & t8) != 0) {
        t27 = (t17 & 0xFBFFFFFF);
        if ((*(int *)((a4 + 0x28))) != 0) {
            t27 = (t17 | 0x4000000);
        }
    }
    t33 = t27;
    if ((0x8 & t8) != 0) {
        t33 = ((0xFDFFFFFF & t27) | (((((unsigned int)(*(int *)((a4 + 0x20))) >> 1) << 16) << 8) << 1));
    }
    *(unsigned int *)(((int)stk + 12)) = (0x200 & t8);
    t40 = t33;
    if ((0x200 & t8) != 0) {
        t40 = ((t33 & 0xFEFFFFFF) | ((((((struct o40_int *)(a4))->v)) << 16) << 8));
    }
    t45 = t40;
    if ((0x8 & t8) != 0) {
        t45 = ((0xFF7FFFFF & t40) | (((*(int *)((a4 + 0x20))) & 0x1) << 23));
    }
    *(unsigned int *)(((int)stk + 4)) = (0x800000 & t8);
    t51 = t45;
    if ((0x800000 & t8) != 0) {
        t51 = ((0xFFBFFFFF & t45) | ((*(int *)((a4 + 0x10))) << 22));
    }
    t63 = t51;
    if ((t8 & 0x4000000) != 0) {
        t63 = (t51 & 0xFFEFFFFF);
        if (((((struct oB4_int *)(a4))->v)) != 0) {
            t63 = (t51 | 0x100000);
        }
    }
    t73 = t1;
    if (((0x40 & t8) != 0) && (t66 = *(int *)((a4 + 0x2C)), (unsigned int)t66 < (unsigned int)0xC)) {
        switch ((t66 << 1)) {
            case 0:
            {
                t68 = ((((t1 & 0x1FFFFFFF) | 0xA0000000) & 0xE3FFFFFF) | 0x10000000);
            }
                break;
            case 2:
            {
                t68 = ((((t1 & 0x1FFFFFFF) | 0x80000000) & 0xE3FFFFFF) | 0x14000000);
            }
                break;
            case 4:
            {
                t68 = (0xC0000000 | (t1 & 0x1FFFFFFF));
            }
                break;
            case 6:
            {
                t68 = (0x40000000 | (t1 & 0x1FFFFFFF));
            }
                break;
            case 8:
            {
                t68 = (0xE0000000 | (t1 & 0x1FFFFFFF));
            }
                break;
            case 10:
            {
                t68 = (0x60000000 | (t1 & 0x1FFFFFFF));
            }
                break;
            case 12:
            {
                t68 = (0xA0000000 | (t1 & 0x1FFFFFFF));
            }
                break;
            case 14:
            case 18:
            {
                t68 = t1;
            }
                break;
            case 16:
            {
                t68 = (0x80000000 | (t1 & 0x1FFFFFFF));
            }
                break;
            case 20:
            {
                t68 = (0x20000000 | (t1 & 0x1FFFFFFF));
            }
                break;
            default:
            {
                t68 = (t1 & 0x1FFFFFFF);
            }
                break;
        }
        t73 = t68;
    }
    t91 = t73;
    if ((0x80 & t8) != 0) {
        *(unsigned int *)(((int)stk + 0)) = (t73 & 0x1FFFFFFF);
        t77 = *(int *)((a4 + 0x30));
        t86 = t73;
        if ((unsigned int)t77 < (unsigned int)0xC) {
            switch ((t77 << 1)) {
                case 0:
                {
                    t81 = ((((*(int *)(((int)stk + 0))) | 0xA0000000) & 0xE3FFFFFF) | 0x10000000);
                }
                    break;
                case 2:
                {
                    t81 = ((((*(int *)(((int)stk + 0))) | 0x80000000) & 0xE3FFFFFF) | 0x14000000);
                }
                    break;
                case 4:
                {
                    t81 = (0x18000000 | (t73 & 0xE3FFFFFF));
                }
                    break;
                case 6:
                case 10:
                {
                    t81 = t73;
                }
                    break;
                case 8:
                {
                    t81 = (0x1C000000 | (t73 & 0xE3FFFFFF));
                }
                    break;
                case 12:
                {
                    t81 = (0x14000000 | (t73 & 0xE3FFFFFF));
                }
                    break;
                case 14:
                {
                    t81 = (0xC000000 | (t73 & 0xE3FFFFFF));
                }
                    break;
                case 16:
                {
                    t81 = (0x10000000 | (t73 & 0xE3FFFFFF));
                }
                    break;
                case 18:
                {
                    t81 = (0x8000000 | (t73 & 0xE3FFFFFF));
                }
                    break;
                case 20:
                {
                    t81 = ((t73 & 0xE3FFFFFF) | 0x4000000);
                }
                    break;
                default:
                {
                    t81 = (t73 & 0xE3FFFFFF);
                }
                    break;
            }
            t86 = t81;
        }
        t91 = t86;
    }
    t101 = t91;
    if ((t8 & 0x1000000) != 0) {
        t101 = (t91 & 0xFDFFFFFF);
        if ((*(int *)((a4 + 0x34))) != 0) {
            t101 = (t91 | 0x2000000);
        }
    }
    t108 = t101;
    if ((0x2000000 & t8) != 0) {
        t108 = (t101 & 0xFEFFFFFF);
        if ((*(int *)((a4 + 0x38))) != 0) {
            t108 = (t101 | 0x1000000);
        }
    }
    t112 = t108;
    if ((0x100 & t8) != 0) {
        t112 = ((0xFF3FFFFF & t108) | (((*(int *)((a4 + 0x3C))) & 0x3) << 22));
    }
    t124 = t112;
    if ((0x40000 & t8) != 0) {
        t124 = (t112 & 0xFFDFFFFF);
        if (((((struct o64_int *)(a4))->v)) != 0) {
            t124 = (t112 | 0x200000);
        }
    }
    t134 = t124;
    if ((0x400 & t8) != 0) {
        t134 = (t124 & 0xFFEFFFFF);
        if (((((struct o44_int *)(a4))->v)) != 0) {
            t134 = (t124 | 0x100000);
        }
    }
    t144 = t134;
    if ((0x800 & t8) != 0) {
        t144 = (t134 & 0xFFF7FFFF);
        if (((((struct o48_int *)(a4))->v)) != 0) {
            t144 = (t134 | 0x80000);
        }
    }
    t149 = t144;
    if ((t8 & 0x1000) != 0) {
        t149 = ((0xFFFE7FFF & t144) | (((((struct o4C_int *)(a4))->v)) << 15));
    }
    t156 = t149;
    if ((0x2000 & t8) != 0) {
        t156 = ((0xFFF9FFFF & t149) | ((((((struct o50_int *)(a4))->v)) << 16) << 1));
    }
    t162 = t156;
    if ((0x4000 & t8) != 0) {
        t162 = ((0xFFFF9FFF & t156) | ((*(int *)((((((((struct o54_int *)(a4))->v)) << 2) + (((int)stk + 0) + 0x14)) + 0x0))) << 13));
    }
    t173 = t162;
    if ((0x8000 & t8) != 0) {
        t173 = (t162 & 0xFFFFEFFF);
        if (((((struct o58_int *)(a4))->v)) != 0) {
            t173 = (t162 | 0x1000);
        }
    }
    t180 = t173;
    if ((0x10000 & t8) != 0) {
        t177 = (((struct o5C_int *)(a4))->v);
        t178 = (t177 & 0xF);
        if ((t177 & 0xF) == 0) {
            t178 = 0x4;
        }
        t180 = ((0xFFFFF0FF & t173) | (t178 << 8));
    }
    t185 = t180;
    if ((0x20000 & t8) != 0) {
        t185 = ((0xFFFFFF3F & t180) | ((((((((struct o60_int *)(a4))->v)) & 0x3) << 2) << 2) << 2));
    }
    t201 = t185;
    if ((((*(int *)((a4 + 0x20))) >> 1) == 1) && (t191 = (((struct o6C_int *)(a4))->v), t191 != 0)) {
        t194 = kmiConvertUVnum((*(int *)((((((struct o6C_int *)(a4))->v)) + 0xC))));
        *(unsigned int *)(((int)stk + 0)) = ((t185 & 0xFFFFFFC7) | ((t194 << 2) << 1));
        t201 = ((((t185 & 0xFFFFFFC7) | ((t194 << 2) << 1)) & 0xFFFFFFF8) | (kmiConvertUVnum((*(int *)((((((struct o6C_int *)(a4))->v)) + 0x10))))));
    }
    if (((*(int *)((a4 + 0x20))) >> 1) != 1) {
    } else {
        if (((((struct o6C_int *)(a4))->v)) != 0) {
            t212 = (((struct o6C_int *)(a4))->v);
            t213 = *(int *)(((int)stk + 8));
            t214 = *(int *)((t212 + 0x18));
            t217 = ((0x1 & t214) & 0x1);
            t215 = (int)(((unsigned int)t217 >> 1) | ((unsigned int)t217 << 31));
            t218 = *(int *)((t212 + 0x8));
            if (((((((((t213 & 0x7FFFFFFF) | t215) & 0xBFFFFFFF) | ((t214 & 0x8) << 27)) & 0xC7FFFFFF) | (t218 & 0x38000000)) & 0x38000000) != 0x28000000) && ((((((((t213 & 0x7FFFFFFF) | t215) & 0xBFFFFFFF) | ((t214 & 0x8) << 27)) & 0xC7FFFFFF) | (t218 & 0x38000000)) & 0x38000000) != 0x30000000)) {
                t219 = (((struct o6C_int *)(a4))->v);
                *(unsigned int *)(((int)stk + 16)) = t219;
                t220 = *(int *)((t219 + 0x18));
                t227 = ((0xFDFFFFFF & ((((((((t213 & 0x7FFFFFFF) | t215) & 0xBFFFFFFF) | ((t214 & 0x8) << 27)) & 0xC7FFFFFF) | (t218 & 0x38000000)) & 0xFBFFFFFF) | ((((~(0x4 & t220)) & 0x4) << 16) << 8))) | ((t220 & 0x10) << 21));
            } else {
                t227 = ((0xF81FFFFF & ((((((t213 & 0x7FFFFFFF) | t215) & 0xBFFFFFFF) | ((t214 & 0x8) << 27)) & 0xC7FFFFFF) | (t218 & 0x38000000))) | ((((((struct o68_int *)(a4))->v)) & 0x3F) << 21));
            }
            *(unsigned int *)(((int)stk + 8)) = ((t227 & 0xFFE00000) | ((unsigned int)((unsigned int)(*(int *)((((((struct o6C_int *)(a4))->v)) + 0x1C))) >> 2) >> 1));
        }
    }
    t259 = t3;
    if ((0x100000 & t8) != 0) {
        t248 = *(int *)((a4 + 0x4));
        t249 = t3;
        if (t248 == 0) {
            t249 = (0x80000000 | (t3 & 0x1FFFFFFF));
        }
        t252 = t249;
        if (t248 == 1) {
            t252 = (0x80000000 | (t249 & 0x1FFFFFFF));
        }
        t259 = t252;
        if (t248 == 2) {
            t259 = (0xA0000000 | (0x1FFFFFFF & t252));
        }
    }
    t266 = t259;
    if ((0x200000 & t8) != 0) {
        t266 = ((0xF8FFFFFF & t259) | (((*(int *)((a4 + 0x8))) << 16) << 8));
    }
    if ((0x8000000 & t8) != 0) {
        t273 = ((((struct oB8_int *)(a4))->v));
    } else {
        t273 = (*(int *)0x8C32F6B8);
    }
    t279 = (((t273 << 16) << 2) | (0xFFF3FFFF & (t266 | 0x800000)));
    if ((0x10000000 & t8) != 0) {
        t279 = ((0xFFFCFFFF & (((t273 << 16) << 2) | (0xFFF3FFFF & (t266 | 0x800000)))) | (((((struct oBC_int *)(a4))->v)) << 16));
    }
    t284 = (0xFFFFFF3F & t279);
    if (((((((struct oA0_int *)(a4))->v)) & 0x60000000) != 0) && (t282 = *(int *)((a4 + 0x8)), (t282 & 1) != 0)) {
        t284 = (0x40 | (0xFFFFFF3F & t279));
    }
    t292 = t284;
    if (((0x10 & t8) != 0) && (t285 = *(int *)((a4 + 0x24)), (t285 & 1) != 0)) {
        t292 = ((0xFFFFFFBF & ((0xFFFFFF7F & t284) | ((*(int *)((a4 + 0x24))) << 7))) | ((((*(int *)0x8C2AADA0) << 2) << 2) << 2));
    }
    t297 = t292;
    if ((t8 & 0x400000) != 0) {
        t297 = ((0xFFFFFFCF & t292) | (((*(int *)((a4 + 0xC))) << 2) << 2));
    }
    t314 = t297;
    if ((0x8 & t8) != 0) {
        t302 = *(int *)((a4 + 0x20));
        t314 = ((0xFFFFFFF7 & t297) | ((((unsigned int)t302 >> 1) << 2) << 1));
        if ((0x8 & t8) != 0) {
            t314 = ((0xFFFFFFFD & ((0xFFFFFFF7 & t297) | ((((unsigned int)t302 >> 1) << 2) << 1))) | (((*(int *)((a4 + 0x20))) & 0x1) << 1));
        }
    }
    t326 = t314;
    if ((*(int *)(((int)stk + 12))) != 0) {
        t326 = (t314 & 0xFFFFFFFB);
        if (((((struct o40_int *)(a4))->v)) != 0) {
            t326 = (t314 | 0x4);
        }
    }
    t331 = t326;
    if ((*(int *)(((int)stk + 4))) != 0) {
        t331 = ((*(int *)((a4 + 0x10))) | (0xFFFFFFFE & t326));
    }
    (((struct o94_uint *)(a4))->v) = (t63 & 0xFFD00000);
    (((struct o98_uint *)(a4))->v) = t201;
    (((struct o9C_uint *)(a4))->v) = (*(int *)(((int)stk + 8)));
    (((struct o90_uint *)(a4))->v) = (t331 & 0xE78F00FF);
    return 0x0;
}

int FUN_8c266dd0(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10)
{
    int stk[102];
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u8;
    register float u9;
    register float u10;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    register float u19;
    register int t343;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register int t24;
    register float u25;
    register float u152;
    register float u153;
    register int t26;
    register float u28;
    register float u29;
    register int t31;
    register float u33;
    register float u34;
    register int t36;
    register float u38;
    register float u39;
    register int t41;
    register float u43;
    register float u44;
    register int t46;
    register float u48;
    register float u49;
    register int t51;
    register float u53;
    register float u54;
    register int t56;
    register float u58;
    register float u59;
    register int t61;
    register float u63;
    register float u64;
    register int t66;
    register float u68;
    register float u69;
    register int t71;
    register float u73;
    register float u74;
    register int t76;
    register float u78;
    register float u79;
    register int t81;
    register float u83;
    register float u84;
    register int t86;
    register float u88;
    register float u89;
    register int t91;
    register float u93;
    register float u94;
    register int t96;
    register float u98;
    register float u99;
    register int t101;
    register float u103;
    register float u104;
    register int t106;
    register float u108;
    register float u109;
    register int t111;
    register float u113;
    register float u114;
    register int t116;
    register float u118;
    register float u119;
    register int t121;
    register float u123;
    register float u124;
    register int t126;
    register float u128;
    register float u129;
    register int t131;
    register float u133;
    register float u134;
    register int t136;
    register float u138;
    register float u139;
    register int t141;
    register float u143;
    register float u144;
    register int t155;
    register int t156;
    register int t157;
    register int t158;
    register int t159;
    register int t160;
    register int t162;
    register float u163;
    register float u164;
    register float u165;
    register float u166;
    register float u167;
    register float u168;
    register float u184;
    register float u186;
    register float u187;
    register float u188;
    register float u190;
    register float u191;
    register float u197;
    register float u203;
    register float u211;
    register float u217;
    register float u223;
    register float u229;
    register float u235;
    register float u241;
    register float u247;
    register float u253;
    register int t301;
    register int t309;
    register int t325;
    register int t317;
    register int t331;
    register int t161;

    u0 = (((struct o18_float *)(a5))->v);
    *(float *)(((int)stk + 16)) = u0;
    u1 = (((struct o14_float *)(a5))->v);
    u2 = (((struct o14_float *)(a4))->v);
    u3 = (((struct o18_float *)(a4))->v);
    u4 = (((struct o10_float *)(a5))->v);
    u5 = (((struct o10_float *)(a4))->v);
    u8 = (u1 * u3);
    u9 = (u4 * u3);
    u10 = ((*(float *)(((int)stk + 16))) * u5);
    u13 = (((u0 * u2)) - u8);
    u14 = (((((struct o14_float *)(a6))->v)) * (u9 - u10));
    u14 = u14 + u13 * ((((struct o10_float *)(a6))->v));
    u15 = (u1 * u5);
    u16 = (u4 * u2);
    u19 = u14;
    u19 = u19 + ((u15 - u16)) * ((((struct o18_float *)(a6))->v));
    t343 = a7;
    if (!(0.0f > (u19 * f10))) {
    } else {
        (((struct o8C_uint *)(((int)stk + 0)))->v) = a4;
        *(unsigned int *)(((0x8C + ((int)stk + 0)) + 0x4)) = a5;
        *(unsigned int *)(((0x8C + ((int)stk + 0)) + 0x8)) = a6;
        u20 = (((struct o0_float *)0x8C32FD98)->v);
        u21 = (((struct o34_float *)0x8C32FD98)->v);
        u22 = (((struct o38_float *)0x8C32FD98)->v);
        u23 = (((struct oC_float *)0x8C32FD98)->v);
        t24 = *(int *)((a4 + 0x20));
        u25 = (((struct o10_float *)0x8C32FD98)->v);
        t156 = t24;
        u152 = u22;
        u153 = u21;
        if (t24 == 0) {
        } else {
            t26 = *(int *)((a4 + 0x30));
            u28 = u22;
            u29 = (float)(unsigned char)((unsigned int)((unsigned int)t26 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t26 >> 16) >> 8) < 0) {
                u28 = 4.2949673e+09f;
                u29 = ((float)(unsigned char)((unsigned int)((unsigned int)t26 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o2C_float *)(((int)stk + 0)))->v) = (u29 / 255.0f);
            t31 = *(int *)((a4 + 0x30));
            u33 = u28;
            u34 = (float)(unsigned char)((unsigned int)t31 >> 16);
            if ((int)(unsigned char)((unsigned int)t31 >> 16) < 0) {
                u33 = 4.2949673e+09f;
                u34 = ((float)(unsigned char)((unsigned int)t31 >> 16) + 4.2949673e+09f);
            }
            (((struct o4_float *)((((int)stk + 0) + 0x2C)))->v) = (u34 / 255.0f);
            t36 = *(int *)((a4 + 0x30));
            u38 = u33;
            u39 = (float)(unsigned char)((unsigned int)t36 >> 8);
            if ((int)(unsigned char)((unsigned int)t36 >> 8) < 0) {
                u38 = 4.2949673e+09f;
                u39 = ((float)(unsigned char)((unsigned int)t36 >> 8) + 4.2949673e+09f);
            }
            (((struct o8_float *)((((int)stk + 0) + 0x2C)))->v) = (u39 / 255.0f);
            t41 = *(int *)((a4 + 0x30));
            u43 = u38;
            u44 = (float)(unsigned char)t41;
            if ((int)(unsigned char)t41 < 0) {
                u43 = 4.2949673e+09f;
                u44 = ((float)(unsigned char)t41 + 4.2949673e+09f);
            }
            (((struct oC_float *)((((int)stk + 0) + 0x2C)))->v) = (u44 / 255.0f);
            t46 = *(int *)((a4 + 0x34));
            u48 = u43;
            u49 = (float)(unsigned char)((unsigned int)((unsigned int)t46 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t46 >> 16) >> 8) < 0) {
                u48 = 4.2949673e+09f;
                u49 = ((float)(unsigned char)((unsigned int)((unsigned int)t46 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o10_float *)((((int)stk + 0) + 0x2C)))->v) = (u49 / 255.0f);
            t51 = *(int *)((a4 + 0x34));
            u53 = u48;
            u54 = (float)(unsigned char)((unsigned int)t51 >> 16);
            if ((int)(unsigned char)((unsigned int)t51 >> 16) < 0) {
                u53 = 4.2949673e+09f;
                u54 = ((float)(unsigned char)((unsigned int)t51 >> 16) + 4.2949673e+09f);
            }
            (((struct o14_float *)((((int)stk + 0) + 0x2C)))->v) = (u54 / 255.0f);
            t56 = *(int *)((a4 + 0x34));
            u58 = u53;
            u59 = (float)(unsigned char)((unsigned int)t56 >> 8);
            if ((int)(unsigned char)((unsigned int)t56 >> 8) < 0) {
                u58 = 4.2949673e+09f;
                u59 = ((float)(unsigned char)((unsigned int)t56 >> 8) + 4.2949673e+09f);
            }
            (((struct o18_float *)((((int)stk + 0) + 0x2C)))->v) = (u59 / 255.0f);
            t61 = *(int *)((a4 + 0x34));
            u63 = u58;
            u64 = (float)(unsigned char)t61;
            if ((int)(unsigned char)t61 < 0) {
                u63 = 4.2949673e+09f;
                u64 = ((float)(unsigned char)t61 + 4.2949673e+09f);
            }
            (((struct o1C_float *)((((int)stk + 0) + 0x2C)))->v) = (u64 / 255.0f);
            t66 = *(int *)((a5 + 0x30));
            u68 = u63;
            u69 = (float)(unsigned char)((unsigned int)((unsigned int)t66 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t66 >> 16) >> 8) < 0) {
                u68 = 4.2949673e+09f;
                u69 = ((float)(unsigned char)((unsigned int)((unsigned int)t66 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o20_float *)((((int)stk + 0) + 0x2C)))->v) = (u69 / 255.0f);
            t71 = *(int *)((a5 + 0x30));
            u73 = u68;
            u74 = (float)(unsigned char)((unsigned int)t71 >> 16);
            if ((int)(unsigned char)((unsigned int)t71 >> 16) < 0) {
                u73 = 4.2949673e+09f;
                u74 = ((float)(unsigned char)((unsigned int)t71 >> 16) + 4.2949673e+09f);
            }
            (((struct o4_float *)(((((int)stk + 0) + 0x2C) + 0x20)))->v) = (u74 / 255.0f);
            t76 = *(int *)((a5 + 0x30));
            u78 = u73;
            u79 = (float)(unsigned char)((unsigned int)t76 >> 8);
            if ((int)(unsigned char)((unsigned int)t76 >> 8) < 0) {
                u78 = 4.2949673e+09f;
                u79 = ((float)(unsigned char)((unsigned int)t76 >> 8) + 4.2949673e+09f);
            }
            (((struct o8_float *)(((((int)stk + 0) + 0x2C) + 0x20)))->v) = (u79 / 255.0f);
            t81 = *(int *)((a5 + 0x30));
            u83 = u78;
            u84 = (float)(unsigned char)t81;
            if ((int)(unsigned char)t81 < 0) {
                u83 = 4.2949673e+09f;
                u84 = ((float)(unsigned char)t81 + 4.2949673e+09f);
            }
            (((struct oC_float *)(((((int)stk + 0) + 0x2C) + 0x20)))->v) = (u84 / 255.0f);
            t86 = *(int *)((a5 + 0x34));
            u88 = u83;
            u89 = (float)(unsigned char)((unsigned int)((unsigned int)t86 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t86 >> 16) >> 8) < 0) {
                u88 = 4.2949673e+09f;
                u89 = ((float)(unsigned char)((unsigned int)((unsigned int)t86 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o10_float *)(((((int)stk + 0) + 0x2C) + 0x20)))->v) = (u89 / 255.0f);
            t91 = *(int *)((a5 + 0x34));
            u93 = u88;
            u94 = (float)(unsigned char)((unsigned int)t91 >> 16);
            if ((int)(unsigned char)((unsigned int)t91 >> 16) < 0) {
                u93 = 4.2949673e+09f;
                u94 = ((float)(unsigned char)((unsigned int)t91 >> 16) + 4.2949673e+09f);
            }
            (((struct o14_float *)(((((int)stk + 0) + 0x2C) + 0x20)))->v) = (u94 / 255.0f);
            t96 = *(int *)((a5 + 0x34));
            u98 = u93;
            u99 = (float)(unsigned char)((unsigned int)t96 >> 8);
            if ((int)(unsigned char)((unsigned int)t96 >> 8) < 0) {
                u98 = 4.2949673e+09f;
                u99 = ((float)(unsigned char)((unsigned int)t96 >> 8) + 4.2949673e+09f);
            }
            (((struct o18_float *)(((((int)stk + 0) + 0x2C) + 0x20)))->v) = (u99 / 255.0f);
            t101 = *(int *)((a5 + 0x34));
            u103 = u98;
            u104 = (float)(unsigned char)t101;
            if ((int)(unsigned char)t101 < 0) {
                u103 = 4.2949673e+09f;
                u104 = ((float)(unsigned char)t101 + 4.2949673e+09f);
            }
            (((struct o1C_float *)(((((int)stk + 0) + 0x2C) + 0x20)))->v) = (u104 / 255.0f);
            t106 = *(int *)((a6 + 0x30));
            u108 = u103;
            u109 = (float)(unsigned char)((unsigned int)((unsigned int)t106 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t106 >> 16) >> 8) < 0) {
                u108 = 4.2949673e+09f;
                u109 = ((float)(unsigned char)((unsigned int)((unsigned int)t106 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o40_float *)((((int)stk + 0) + 0x2C)))->v) = (u109 / 255.0f);
            t111 = *(int *)((a6 + 0x30));
            u113 = u108;
            u114 = (float)(unsigned char)((unsigned int)t111 >> 16);
            if ((int)(unsigned char)((unsigned int)t111 >> 16) < 0) {
                u113 = 4.2949673e+09f;
                u114 = ((float)(unsigned char)((unsigned int)t111 >> 16) + 4.2949673e+09f);
            }
            (((struct o4_float *)(((((int)stk + 0) + 0x2C) + 0x40)))->v) = (u114 / 255.0f);
            t116 = *(int *)((a6 + 0x30));
            u118 = u113;
            u119 = (float)(unsigned char)((unsigned int)t116 >> 8);
            if ((int)(unsigned char)((unsigned int)t116 >> 8) < 0) {
                u118 = 4.2949673e+09f;
                u119 = ((float)(unsigned char)((unsigned int)t116 >> 8) + 4.2949673e+09f);
            }
            (((struct o8_float *)(((((int)stk + 0) + 0x2C) + 0x40)))->v) = (u119 / 255.0f);
            t121 = *(int *)((a6 + 0x30));
            u123 = u118;
            u124 = (float)(unsigned char)t121;
            if ((int)(unsigned char)t121 < 0) {
                u123 = 4.2949673e+09f;
                u124 = ((float)(unsigned char)t121 + 4.2949673e+09f);
            }
            (((struct oC_float *)(((((int)stk + 0) + 0x2C) + 0x40)))->v) = (u124 / 255.0f);
            t126 = *(int *)((a6 + 0x34));
            u128 = u123;
            u129 = (float)(unsigned char)((unsigned int)((unsigned int)t126 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t126 >> 16) >> 8) < 0) {
                u128 = 4.2949673e+09f;
                u129 = ((float)(unsigned char)((unsigned int)((unsigned int)t126 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o10_float *)(((((int)stk + 0) + 0x2C) + 0x40)))->v) = (u129 / 255.0f);
            t131 = *(int *)((a6 + 0x34));
            u133 = u128;
            u134 = (float)(unsigned char)((unsigned int)t131 >> 16);
            if ((int)(unsigned char)((unsigned int)t131 >> 16) < 0) {
                u133 = 4.2949673e+09f;
                u134 = ((float)(unsigned char)((unsigned int)t131 >> 16) + 4.2949673e+09f);
            }
            (((struct o14_float *)(((((int)stk + 0) + 0x2C) + 0x40)))->v) = (u134 / 255.0f);
            t136 = *(int *)((a6 + 0x34));
            u138 = u133;
            u139 = (float)(unsigned char)((unsigned int)t136 >> 8);
            if ((int)(unsigned char)((unsigned int)t136 >> 8) < 0) {
                u138 = 4.2949673e+09f;
                u139 = ((float)(unsigned char)((unsigned int)t136 >> 8) + 4.2949673e+09f);
            }
            (((struct o18_float *)(((((int)stk + 0) + 0x2C) + 0x40)))->v) = (u139 / 255.0f);
            t141 = *(int *)((a6 + 0x34));
            u143 = u138;
            u144 = (float)(unsigned char)t141;
            if ((int)(unsigned char)t141 < 0) {
                u143 = 4.2949673e+09f;
                u144 = ((float)(unsigned char)t141 + 4.2949673e+09f);
            }
            (((struct o1C_float *)(((((int)stk + 0) + 0x2C) + 0x40)))->v) = (u144 / 255.0f);
            t156 = (unsigned char)t141;
            u152 = u143;
            u153 = (u144 / 255.0f);
        }
        (((struct o14_float *)(((int)stk + 0)))->v) = f4;
        (((struct o4_float *)((((int)stk + 0) + 0x14)))->v) = f5;
        (((struct o8_float *)((((int)stk + 0) + 0x14)))->v) = f6;
        (((struct o4_float *)(((((int)stk + 0) + 0x14) + 0x8)))->v) = f7;
        (((struct o10_float *)((((int)stk + 0) + 0x14)))->v) = f8;
        (((struct o4_float *)(((((int)stk + 0) + 0x14) + 0x10)))->v) = f9;
        t155 = 0x4;
        t157 = 0x8C32FDD0;
        t158 = 0x8C32FDCC;
        t159 = 0x0;
        t160 = 0x2;
        t162 = 0x0;
        u163 = (u15 - u16);
        u164 = u152;
        u165 = u153;
        u166 = f4;
        u167 = f5;
        u168 = f6;
        for (;;) {
            if ((int)t159 < (int)0x3) {
                t157 = t160;
                t158 = t159;
                t157 = (t157 << 2);
                t161 = t159;
                t158 = (t158 << 2);
                t157 = (t157 + (0x8C + ((int)stk + 0)));
                t158 = (t158 + (0x8C + ((int)stk + 0)));
                *(unsigned int *)(((int)stk + 4)) = t157;
                *(unsigned int *)(((int)stk + 0)) = t158;
                t161 = (t161 << 2);
                t156 = (*(int *)((t157 + 0x0)));
                t161 = (t161 << 1);
                t157 = (*(int *)((t158 + 0x0)));
                t156 = (*(int *)((t156 + 0x0)));
                t158 = (*(int *)((t157 + 0x0)));
                t156 = (t156 ^ t158);
                if (t156 == 0) {
                } else {
                    t155 = (*(int *)(((int)stk + 4)));
                    t158 = (*(int *)((t155 + 0x0)));
                    t155 = 0x18;
                    *(unsigned int *)(((int)stk + 12)) = t158;
                    u166 = (*(float *)((t158 + t155)));
                    t155 = 0x18;
                    t158 = (*(int *)(((int)stk + 0)));
                    u165 = u166;
                    t157 = (*(int *)((t158 + 0x0)));
                    u165 = (-u165);
                    u165 = (u165 + 1.0f);
                    *(unsigned int *)(((int)stk + 8)) = t157;
                    u164 = (*(float *)((t157 + t155)));
                    t155 = 0x10;
                    t158 = (*(int *)(((int)stk + 12)));
                    u164 = (u164 - u166);
                    u166 = u165;
                    u165 = (*(float *)((t157 + t155)));
                    u167 = (*(float *)((t158 + t155)));
                    t155 = 0x14;
                    u168 = (*(float *)((t158 + t155)));
                    u166 = (u166 / u164);
                    u164 = u167;
                    u165 = (u165 - u167);
                    u163 = u166;
                    u184 = u164;
                    u184 = u184 + u163 * u165;
                    u164 = u184;
                    u165 = (*(float *)((t157 + t155)));
                    u165 = (u165 - u168);
                    u167 = u164;
                    u164 = u168;
                    u186 = u164;
                    u186 = u186 + u163 * u165;
                    u164 = u186;
                    u168 = u164;
                    u163 = u167;
                    t158 = t162;
                    u165 = u23;
                    t158 = (t158 << 2);
                    u187 = (u20 * u21);
                    u188 = u165;
                    u188 = u188 + u163 * u187;
                    u165 = u188;
                    t158 = (t158 << 2);
                    t158 = (t158 << 2);
                    u163 = u168;
                    t155 = 0x38;
                    t156 = t160;
                    t158 = (t158 + (0x98 + ((int)stk + 0)));
                    t157 = t161;
                    *(unsigned int *)(((int)stk + 12)) = t158;
                    t156 = (t156 << 2);
                    *(float *)((t158 + t155)) = u165;
                    t156 = (t156 << 1);
                    u165 = u25;
                    u190 = (u20 * u22);
                    u191 = u165;
                    u191 = u191 + u163 * u190;
                    u165 = u191;
                    t158 = (*(int *)(((int)stk + 12)));
                    t155 = 0x34;
                    t156 = (t156 + (((int)stk + 0) + 0x14));
                    t157 = (t157 + (((int)stk + 0) + 0x14));
                    *(float *)((t158 + t155)) = u165;
                    t155 = 0x30;
                    t158 = (*(int *)(((int)stk + 12)));
                    *(float *)((t158 + t155)) = 1.0f;
                    t158 = (*(int *)(((int)stk + 12)));
                    *(unsigned int *)(((int)stk + 4)) = t157;
                    *(unsigned int *)(((int)stk + 8)) = t156;
                    u165 = (*(float *)((t157 + 0x0)));
                    u167 = (*(float *)((t156 + 0x0)));
                    u165 = (u165 - u167);
                    u163 = u166;
                    t155 = 0x2C;
                    u164 = u167;
                    u197 = u164;
                    u197 = u197 + u163 * u165;
                    u164 = u197;
                    *(float *)((t158 + t155)) = u164;
                    t155 = 0x4;
                    t157 = (*(int *)(((int)stk + 4)));
                    t156 = (*(int *)(((int)stk + 8)));
                    u165 = (*(float *)((t157 + t155)));
                    u167 = (*(float *)((t156 + t155)));
                    t155 = 0x28;
                    t158 = (*(int *)(((int)stk + 12)));
                    u165 = (u165 - u167);
                    u164 = u167;
                    u203 = u164;
                    u203 = u203 + u163 * u165;
                    u164 = u203;
                    *(float *)((t158 + t155)) = u164;
                    t158 = (*(int *)(((int)stk + 0)));
                    t157 = (*(int *)((t158 + 0x0)));
                    t156 = (*(int *)((t157 + 0x20)));
                    if (t156 != 0) {
                        t158 = t159;
                        t160 = (t160 << 2);
                        t158 = (t158 << 2);
                        t156 = t162;
                        t158 = (t158 << 2);
                        u163 = u166;
                        t160 = (t160 << 2);
                        t158 = (t158 << 1);
                        t160 = (t160 << 1);
                        t160 = (t160 + (((int)stk + 0) + 0x2C));
                        t158 = (t158 + (((int)stk + 0) + 0x2C));
                        t156 = (t156 << 2);
                        t156 = (t156 << 2);
                        t156 = (t156 << 2);
                        t156 = (t156 + (0x98 + ((int)stk + 0)));
                        *(unsigned int *)(((int)stk + 0)) = t156;
                        t155 = 0x4;
                        *(unsigned int *)(((int)stk + 4)) = t158;
                        *(unsigned int *)(((int)stk + 8)) = t160;
                        u165 = (*(float *)((t158 + 0x0)));
                        u167 = (*(float *)((t160 + 0x0)));
                        u165 = (u165 - u167);
                        u164 = u167;
                        u211 = u164;
                        u211 = u211 + u163 * u165;
                        u164 = u211;
                        *(float *)((t156 + 0x0)) = u164;
                        t157 = (*(int *)(((int)stk + 4)));
                        t156 = (*(int *)(((int)stk + 8)));
                        u165 = (*(float *)((t157 + t155)));
                        u167 = (*(float *)((t156 + t155)));
                        t158 = (*(int *)(((int)stk + 0)));
                        u165 = (u165 - u167);
                        u164 = u167;
                        u217 = u164;
                        u217 = u217 + u163 * u165;
                        u164 = u217;
                        *(float *)((t158 + t155)) = u164;
                        t155 = 0x8;
                        t157 = (*(int *)(((int)stk + 4)));
                        t156 = (*(int *)(((int)stk + 8)));
                        u165 = (*(float *)((t157 + t155)));
                        u167 = (*(float *)((t156 + t155)));
                        t158 = (*(int *)(((int)stk + 0)));
                        u165 = (u165 - u167);
                        u164 = u167;
                        u223 = u164;
                        u223 = u223 + u163 * u165;
                        u164 = u223;
                        *(float *)((t158 + t155)) = u164;
                        t155 = 0xC;
                        t157 = (*(int *)(((int)stk + 4)));
                        t156 = (*(int *)(((int)stk + 8)));
                        u165 = (*(float *)((t157 + t155)));
                        u167 = (*(float *)((t156 + t155)));
                        t158 = (*(int *)(((int)stk + 0)));
                        u165 = (u165 - u167);
                        u164 = u167;
                        u229 = u164;
                        u229 = u229 + u163 * u165;
                        u164 = u229;
                        *(float *)((t158 + t155)) = u164;
                        t155 = 0x10;
                        t157 = (*(int *)(((int)stk + 4)));
                        t156 = (*(int *)(((int)stk + 8)));
                        u165 = (*(float *)((t157 + t155)));
                        u167 = (*(float *)((t156 + t155)));
                        t158 = (*(int *)(((int)stk + 0)));
                        u165 = (u165 - u167);
                        u164 = u167;
                        u235 = u164;
                        u235 = u235 + u163 * u165;
                        u164 = u235;
                        *(float *)((t158 + t155)) = u164;
                        t156 = (*(int *)(((int)stk + 8)));
                        t155 = 0x14;
                        t157 = (*(int *)(((int)stk + 4)));
                        u167 = (*(float *)((t156 + t155)));
                        u165 = (*(float *)((t157 + t155)));
                        u164 = u167;
                        u165 = (u165 - u167);
                        t158 = (*(int *)(((int)stk + 0)));
                        u241 = u164;
                        u241 = u241 + u163 * u165;
                        u164 = u241;
                        *(float *)((t158 + t155)) = u164;
                        t155 = 0x18;
                        t157 = (*(int *)(((int)stk + 4)));
                        t156 = (*(int *)(((int)stk + 8)));
                        u165 = (*(float *)((t157 + t155)));
                        u167 = (*(float *)((t156 + t155)));
                        t158 = (*(int *)(((int)stk + 0)));
                        u165 = (u165 - u167);
                        u164 = u167;
                        u247 = u164;
                        u247 = u247 + u163 * u165;
                        u164 = u247;
                        *(float *)((t158 + t155)) = u164;
                        t155 = 0x1C;
                        t157 = (*(int *)(((int)stk + 4)));
                        t156 = (*(int *)(((int)stk + 8)));
                        u165 = (*(float *)((t157 + t155)));
                        u167 = (*(float *)((t156 + t155)));
                        t158 = (*(int *)(((int)stk + 0)));
                        u165 = (u165 - u167);
                        u164 = u167;
                        u253 = u164;
                        u253 = u253 + u163 * u165;
                        u164 = u253;
                        *(float *)((t158 + t155)) = u164;
                    } else {
                        t160 = t162;
                        t160 = (t160 << 2);
                        t155 = 0x10;
                        t160 = (t160 << 2);
                        u165 = (*(float *)((0x8C35CD20 + t155)));
                        t160 = (t160 << 2);
                        t160 = (t160 + (0x98 + ((int)stk + 0)));
                        t155 = 0x14;
                        *(float *)((t160 + 0x0)) = u165;
                        u165 = (*(float *)((0x8C35CD20 + t155)));
                        t155 = 0x4;
                        *(float *)((t160 + t155)) = u165;
                        t155 = 0x18;
                        u165 = (*(float *)((0x8C35CD20 + t155)));
                        t155 = 0x8;
                        *(float *)((t160 + t155)) = u165;
                        t155 = 0x1C;
                        u165 = (*(float *)((0x8C35CD20 + t155)));
                        t155 = 0xC;
                        *(float *)((t160 + t155)) = u165;
                        t155 = 0x20;
                        u165 = (*(float *)((0x8C35CD20 + t155)));
                        t155 = 0x10;
                        *(float *)((t160 + t155)) = u165;
                        t155 = 0x24;
                        u165 = (*(float *)((0x8C35CD20 + t155)));
                        t155 = 0x14;
                        *(float *)((t160 + t155)) = u165;
                        t155 = 0x28;
                        u165 = (*(float *)((0x8C35CD20 + t155)));
                        t155 = 0x18;
                        *(float *)((t160 + t155)) = u165;
                        t155 = 0x2C;
                        u165 = (*(float *)((0x8C35CD20 + t155)));
                        t155 = 0x1C;
                        *(float *)((t160 + t155)) = u165;
                    }
                    t162 = (t162 + 0x1);
                }
                t158 = t159;
                t158 = (t158 << 2);
                t158 = (t158 + (0x8C + ((int)stk + 0)));
                *(unsigned int *)(((int)stk + 0)) = t158;
                t157 = (*(int *)((t158 + 0x0)));
                t156 = (*(int *)((t157 + 0x0)));
                if (t156 == 0) {
                    t158 = (*(int *)(((int)stk + 0)));
                    t160 = t162;
                    t160 = (t160 << 2);
                    t157 = (*(int *)((t158 + 0x0)));
                    t155 = 0x4;
                    t160 = (t160 << 2);
                    u165 = (*(float *)((t157 + t155)));
                    t160 = (t160 << 2);
                    t160 = (t160 + (0x98 + ((int)stk + 0)));
                    t155 = 0x38;
                    *(float *)((t160 + t155)) = u165;
                    t155 = 0x8;
                    t158 = (*(int *)(((int)stk + 0)));
                    t161 = (t161 + (((int)stk + 0) + 0x14));
                    t157 = (*(int *)((t158 + 0x0)));
                    u165 = (*(float *)((t157 + t155)));
                    t155 = 0x34;
                    *(float *)((t160 + t155)) = u165;
                    t155 = 0xC;
                    t158 = (*(int *)(((int)stk + 0)));
                    t157 = (*(int *)((t158 + 0x0)));
                    u165 = (*(float *)((t157 + t155)));
                    t155 = 0x30;
                    *(float *)((t160 + t155)) = u165;
                    t155 = 0x2C;
                    *(unsigned int *)(((int)stk + 4)) = t161;
                    u165 = (*(float *)((t161 + 0x0)));
                    *(float *)((t160 + t155)) = u165;
                    t155 = 0x4;
                    t158 = (*(int *)(((int)stk + 4)));
                    u165 = (*(float *)((t158 + t155)));
                    t155 = 0x28;
                    t161 = t162;
                    t161 = (t161 << 2);
                    t161 = (t161 << 2);
                    *(float *)((t160 + t155)) = u165;
                    t158 = (*(int *)(((int)stk + 0)));
                    t161 = (t161 << 2);
                    t157 = (*(int *)((t158 + 0x0)));
                    t156 = (*(int *)((t157 + 0x20)));
                    t161 = (t161 + (0x98 + ((int)stk + 0)));
                    if (t156 != 0) {
                        t160 = t159;
                        t160 = (t160 << 2);
                        t160 = (t160 << 2);
                        t160 = (t160 << 1);
                        t155 = 0x4;
                        t160 = (t160 + (((int)stk + 0) + 0x2C));
                        u165 = (*(float *)((t160 + 0x0)));
                        *(float *)((t161 + 0x0)) = u165;
                        u164 = (*(float *)((t160 + t155)));
                        *(float *)((t161 + t155)) = u164;
                        t155 = 0x8;
                        u165 = (*(float *)((t160 + t155)));
                        *(float *)((t161 + t155)) = u165;
                        t155 = 0xC;
                        u165 = (*(float *)((t160 + t155)));
                        *(float *)((t161 + t155)) = u165;
                        t155 = 0x10;
                        u165 = (*(float *)((t160 + t155)));
                        *(float *)((t161 + t155)) = u165;
                        t155 = 0x14;
                        u165 = (*(float *)((t160 + t155)));
                        *(float *)((t161 + t155)) = u165;
                        t155 = 0x18;
                        u165 = (*(float *)((t160 + t155)));
                        *(float *)((t161 + t155)) = u165;
                        t155 = 0x1C;
                        u165 = (*(float *)((t160 + t155)));
                    } else {
                        t155 = 0x10;
                        u165 = (*(float *)((0x8C35CD20 + t155)));
                        t155 = 0x14;
                        *(float *)((t161 + 0x0)) = u165;
                        u165 = (*(float *)((0x8C35CD20 + t155)));
                        t155 = 0x4;
                        *(float *)((t161 + t155)) = u165;
                        t155 = 0x18;
                        u165 = (*(float *)((0x8C35CD20 + t155)));
                        t155 = 0x8;
                        *(float *)((t161 + t155)) = u165;
                        t155 = 0x1C;
                        u165 = (*(float *)((0x8C35CD20 + t155)));
                        t155 = 0xC;
                        *(float *)((t161 + t155)) = u165;
                        t155 = 0x20;
                        u165 = (*(float *)((0x8C35CD20 + t155)));
                        t155 = 0x10;
                        *(float *)((t161 + t155)) = u165;
                        t155 = 0x24;
                        u165 = (*(float *)((0x8C35CD20 + t155)));
                        t155 = 0x14;
                        *(float *)((t161 + t155)) = u165;
                        t155 = 0x28;
                        u165 = (*(float *)((0x8C35CD20 + t155)));
                        t155 = 0x18;
                        *(float *)((t161 + t155)) = u165;
                        t155 = 0x2C;
                        u165 = (*(float *)((0x8C35CD20 + t155)));
                        t155 = 0x1C;
                    }
                    t162 = (t162 + 0x1);
                    *(float *)((t161 + t155)) = u165;
                }
                t160 = t159;
                t159 = (t159 + 0x1);
                continue;
            }
            break;
        }
        *(unsigned int *)(((0x98 + ((int)stk + 0)) + 0x24)) = (FUN_8c27b774((0x98 + ((int)stk + 0))));
        t301 = FUN_8c27b774(((0x98 + ((int)stk + 0)) + 0x10));
        *(unsigned int *)(((0x98 + ((int)stk + 0)) + 0x20)) = t301;
        *(unsigned int *)((((a7 + 0x20) - 0x4) + 0x0)) = t301;
        *(unsigned int *)(((((a7 + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0x98 + ((int)stk + 0)) + 0x24)));
        *(float *)((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0x98 + ((int)stk + 0))))->v));
        *(float *)(((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0x98 + ((int)stk + 0))))->v));
        *(float *)((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0x98 + ((int)stk + 0))))->v));
        *(float *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0x98 + ((int)stk + 0))))->v));
        *(float *)((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0x98 + ((int)stk + 0))))->v));
        *(unsigned int *)(((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        *(unsigned int *)((((0x98 + ((int)stk + 0)) + 0x40) + 0x24)) = (FUN_8c27b774(((0x98 + ((int)stk + 0)) + 0x40)));
        t309 = FUN_8c27b774((((0x98 + ((int)stk + 0)) + 0x40) + 0x10));
        *(unsigned int *)((((0x98 + ((int)stk + 0)) + 0x40) + 0x20)) = t309;
        *(unsigned int *)(((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = t309;
        *(unsigned int *)((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = (*(int *)((((0x98 + ((int)stk + 0)) + 0x40) + 0x24)));
        *(float *)(((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)(((0x98 + ((int)stk + 0)) + 0x40)))->v));
        *(float *)((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)(((0x98 + ((int)stk + 0)) + 0x40)))->v));
        *(float *)(((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)(((0x98 + ((int)stk + 0)) + 0x40)))->v));
        *(float *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)(((0x98 + ((int)stk + 0)) + 0x40)))->v));
        *(float *)(((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)(((0x98 + ((int)stk + 0)) + 0x40)))->v));
        *(unsigned int *)((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        t325 = (((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        if (t162 != 3) {
            *(unsigned int *)(((0xC0 + (0x98 + ((int)stk + 0))) + 0x24)) = (FUN_8c27b774((0xC0 + (0x98 + ((int)stk + 0)))));
            t317 = FUN_8c27b774(((0xC0 + (0x98 + ((int)stk + 0))) + 0x10));
            *(unsigned int *)(((0xC0 + (0x98 + ((int)stk + 0))) + 0x20)) = t317;
            *(unsigned int *)(((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) + 0x0)) = t317;
            *(unsigned int *)((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0xC0 + (0x98 + ((int)stk + 0))) + 0x24)));
            *(float *)(((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0xC0 + (0x98 + ((int)stk + 0)))))->v));
            *(float *)((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0xC0 + (0x98 + ((int)stk + 0)))))->v));
            *(float *)(((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0xC0 + (0x98 + ((int)stk + 0)))))->v));
            *(float *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0xC0 + (0x98 + ((int)stk + 0)))))->v));
            *(float *)(((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0xC0 + (0x98 + ((int)stk + 0)))))->v));
            *(unsigned int *)((((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
            _builtin_prefetch((void *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
            t325 = (((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        }
        *(unsigned int *)(((0x80 + (0x98 + ((int)stk + 0))) + 0x24)) = (FUN_8c27b774((0x80 + (0x98 + ((int)stk + 0)))));
        t331 = FUN_8c27b774(((0x80 + (0x98 + ((int)stk + 0))) + 0x10));
        *(unsigned int *)(((0x80 + (0x98 + ((int)stk + 0))) + 0x20)) = t331;
        *(unsigned int *)((((t325 + 0x20) - 0x4) + 0x0)) = t331;
        *(unsigned int *)(((((t325 + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0x80 + (0x98 + ((int)stk + 0))) + 0x24)));
        *(float *)((((((t325 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0x80 + (0x98 + ((int)stk + 0)))))->v));
        *(float *)(((((((t325 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0x80 + (0x98 + ((int)stk + 0)))))->v));
        *(float *)((((((((t325 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0x80 + (0x98 + ((int)stk + 0)))))->v));
        *(float *)(((((((((t325 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0x80 + (0x98 + ((int)stk + 0)))))->v));
        *(float *)((((((((((t325 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0x80 + (0x98 + ((int)stk + 0)))))->v));
        *(unsigned int *)(((((((((((t325 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
        _builtin_prefetch((void *)(((((((((t325 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        *(unsigned int *)0x8C32FE10 = ((*(int *)0x8C32FE10) + t162);
        t343 = ((((((((((t325 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    return t343;
}

int FUN_8c265e9c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10)
{
    int stk[101];
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u5;
    register int t6;
    register float u9;
    register int t11;
    register float u14;
    register int t16;
    register float u19;
    register int t21;
    register float u24;
    register int t26;
    register float u29;
    register int t31;
    register float u34;
    register int t36;
    register float u39;
    register int t41;
    register float u44;
    register int t46;
    register float u49;
    register int t51;
    register float u54;
    register int t56;
    register float u59;
    register int t61;
    register float u64;
    register int t66;
    register float u69;
    register int t71;
    register float u74;
    register int t76;
    register float u79;
    register int t81;
    register float u84;
    register int t86;
    register float u89;
    register int t91;
    register float u94;
    register int t96;
    register float u99;
    register int t101;
    register float u104;
    register int t106;
    register float u109;
    register int t111;
    register float u114;
    register int t116;
    register float u119;
    register int t121;
    register float u124;
    register float u135;
    register float u137;
    register float u140;
    register float u142;
    register float u144;
    register float u145;
    register float u146;
    register int t147;
    register int t148;
    register int t149;
    register int t150;
    register float u151;
    register float u152;
    register float u153;
    register float u154;
    register float u155;
    register float u156;
    register int t163;
    register int t166;
    register int t168;
    register float u172;
    register float u174;
    register float u175;
    register float u176;
    register float u178;
    register float u179;
    register int t182;
    register float u185;
    register float u191;
    register float u199;
    register float u205;
    register float u211;
    register float u217;
    register float u223;
    register float u229;
    register float u235;
    register float u241;
    register int t293;
    register int t300;
    register int t308;
    register int t324;
    register int t316;
    register int t330;

    (((struct o88_uint *)(((int)stk + 0)))->v) = a4;
    *(unsigned int *)(((0x88 + ((int)stk + 0)) + 0x4)) = a5;
    *(unsigned int *)(((0x88 + ((int)stk + 0)) + 0x8)) = a6;
    u0 = (((struct o0_float *)0x8C32FD98)->v);
    u1 = (((struct o34_float *)0x8C32FD98)->v);
    u2 = (((struct o38_float *)0x8C32FD98)->v);
    u3 = (((struct oC_float *)0x8C32FD98)->v);
    u5 = (((struct o10_float *)0x8C32FD98)->v);
    if ((*(int *)((a4 + 0x20))) == 0) {
    } else {
        t6 = *(int *)((a4 + 0x30));
        u9 = (float)(unsigned char)((unsigned int)((unsigned int)t6 >> 16) >> 8);
        if ((int)(unsigned char)((unsigned int)((unsigned int)t6 >> 16) >> 8) < 0) {
            u9 = ((float)(unsigned char)((unsigned int)((unsigned int)t6 >> 16) >> 8) + 4.2949673e+09f);
        }
        (((struct o28_float *)(((int)stk + 0)))->v) = (u9 / 255.0f);
        t11 = *(int *)((a4 + 0x30));
        u14 = (float)(unsigned char)((unsigned int)t11 >> 16);
        if ((int)(unsigned char)((unsigned int)t11 >> 16) < 0) {
            u14 = ((float)(unsigned char)((unsigned int)t11 >> 16) + 4.2949673e+09f);
        }
        (((struct o4_float *)((((int)stk + 0) + 0x28)))->v) = (u14 / 255.0f);
        t16 = *(int *)((a4 + 0x30));
        u19 = (float)(unsigned char)((unsigned int)t16 >> 8);
        if ((int)(unsigned char)((unsigned int)t16 >> 8) < 0) {
            u19 = ((float)(unsigned char)((unsigned int)t16 >> 8) + 4.2949673e+09f);
        }
        (((struct o8_float *)((((int)stk + 0) + 0x28)))->v) = (u19 / 255.0f);
        t21 = *(int *)((a4 + 0x30));
        u24 = (float)(unsigned char)t21;
        if ((int)(unsigned char)t21 < 0) {
            u24 = ((float)(unsigned char)t21 + 4.2949673e+09f);
        }
        (((struct oC_float *)((((int)stk + 0) + 0x28)))->v) = (u24 / 255.0f);
        t26 = *(int *)((a4 + 0x34));
        u29 = (float)(unsigned char)((unsigned int)((unsigned int)t26 >> 16) >> 8);
        if ((int)(unsigned char)((unsigned int)((unsigned int)t26 >> 16) >> 8) < 0) {
            u29 = ((float)(unsigned char)((unsigned int)((unsigned int)t26 >> 16) >> 8) + 4.2949673e+09f);
        }
        (((struct o10_float *)((((int)stk + 0) + 0x28)))->v) = (u29 / 255.0f);
        t31 = *(int *)((a4 + 0x34));
        u34 = (float)(unsigned char)((unsigned int)t31 >> 16);
        if ((int)(unsigned char)((unsigned int)t31 >> 16) < 0) {
            u34 = ((float)(unsigned char)((unsigned int)t31 >> 16) + 4.2949673e+09f);
        }
        (((struct o14_float *)((((int)stk + 0) + 0x28)))->v) = (u34 / 255.0f);
        t36 = *(int *)((a4 + 0x34));
        u39 = (float)(unsigned char)((unsigned int)t36 >> 8);
        if ((int)(unsigned char)((unsigned int)t36 >> 8) < 0) {
            u39 = ((float)(unsigned char)((unsigned int)t36 >> 8) + 4.2949673e+09f);
        }
        (((struct o18_float *)((((int)stk + 0) + 0x28)))->v) = (u39 / 255.0f);
        t41 = *(int *)((a4 + 0x34));
        u44 = (float)(unsigned char)t41;
        if ((int)(unsigned char)t41 < 0) {
            u44 = ((float)(unsigned char)t41 + 4.2949673e+09f);
        }
        (((struct o1C_float *)((((int)stk + 0) + 0x28)))->v) = (u44 / 255.0f);
        t46 = *(int *)((a5 + 0x30));
        u49 = (float)(unsigned char)((unsigned int)((unsigned int)t46 >> 16) >> 8);
        if ((int)(unsigned char)((unsigned int)((unsigned int)t46 >> 16) >> 8) < 0) {
            u49 = ((float)(unsigned char)((unsigned int)((unsigned int)t46 >> 16) >> 8) + 4.2949673e+09f);
        }
        (((struct o20_float *)((((int)stk + 0) + 0x28)))->v) = (u49 / 255.0f);
        t51 = *(int *)((a5 + 0x30));
        u54 = (float)(unsigned char)((unsigned int)t51 >> 16);
        if ((int)(unsigned char)((unsigned int)t51 >> 16) < 0) {
            u54 = ((float)(unsigned char)((unsigned int)t51 >> 16) + 4.2949673e+09f);
        }
        (((struct o4_float *)(((((int)stk + 0) + 0x28) + 0x20)))->v) = (u54 / 255.0f);
        t56 = *(int *)((a5 + 0x30));
        u59 = (float)(unsigned char)((unsigned int)t56 >> 8);
        if ((int)(unsigned char)((unsigned int)t56 >> 8) < 0) {
            u59 = ((float)(unsigned char)((unsigned int)t56 >> 8) + 4.2949673e+09f);
        }
        (((struct o8_float *)(((((int)stk + 0) + 0x28) + 0x20)))->v) = (u59 / 255.0f);
        t61 = *(int *)((a5 + 0x30));
        u64 = (float)(unsigned char)t61;
        if ((int)(unsigned char)t61 < 0) {
            u64 = ((float)(unsigned char)t61 + 4.2949673e+09f);
        }
        (((struct oC_float *)(((((int)stk + 0) + 0x28) + 0x20)))->v) = (u64 / 255.0f);
        t66 = *(int *)((a5 + 0x34));
        u69 = (float)(unsigned char)((unsigned int)((unsigned int)t66 >> 16) >> 8);
        if ((int)(unsigned char)((unsigned int)((unsigned int)t66 >> 16) >> 8) < 0) {
            u69 = ((float)(unsigned char)((unsigned int)((unsigned int)t66 >> 16) >> 8) + 4.2949673e+09f);
        }
        (((struct o10_float *)(((((int)stk + 0) + 0x28) + 0x20)))->v) = (u69 / 255.0f);
        t71 = *(int *)((a5 + 0x34));
        u74 = (float)(unsigned char)((unsigned int)t71 >> 16);
        if ((int)(unsigned char)((unsigned int)t71 >> 16) < 0) {
            u74 = ((float)(unsigned char)((unsigned int)t71 >> 16) + 4.2949673e+09f);
        }
        (((struct o14_float *)(((((int)stk + 0) + 0x28) + 0x20)))->v) = (u74 / 255.0f);
        t76 = *(int *)((a5 + 0x34));
        u79 = (float)(unsigned char)((unsigned int)t76 >> 8);
        if ((int)(unsigned char)((unsigned int)t76 >> 8) < 0) {
            u79 = ((float)(unsigned char)((unsigned int)t76 >> 8) + 4.2949673e+09f);
        }
        (((struct o18_float *)(((((int)stk + 0) + 0x28) + 0x20)))->v) = (u79 / 255.0f);
        t81 = *(int *)((a5 + 0x34));
        u84 = (float)(unsigned char)t81;
        if ((int)(unsigned char)t81 < 0) {
            u84 = ((float)(unsigned char)t81 + 4.2949673e+09f);
        }
        (((struct o1C_float *)(((((int)stk + 0) + 0x28) + 0x20)))->v) = (u84 / 255.0f);
        t86 = *(int *)((a6 + 0x30));
        u89 = (float)(unsigned char)((unsigned int)((unsigned int)t86 >> 16) >> 8);
        if ((int)(unsigned char)((unsigned int)((unsigned int)t86 >> 16) >> 8) < 0) {
            u89 = ((float)(unsigned char)((unsigned int)((unsigned int)t86 >> 16) >> 8) + 4.2949673e+09f);
        }
        (((struct o40_float *)((((int)stk + 0) + 0x28)))->v) = (u89 / 255.0f);
        t91 = *(int *)((a6 + 0x30));
        u94 = (float)(unsigned char)((unsigned int)t91 >> 16);
        if ((int)(unsigned char)((unsigned int)t91 >> 16) < 0) {
            u94 = ((float)(unsigned char)((unsigned int)t91 >> 16) + 4.2949673e+09f);
        }
        (((struct o4_float *)(((((int)stk + 0) + 0x28) + 0x40)))->v) = (u94 / 255.0f);
        t96 = *(int *)((a6 + 0x30));
        u99 = (float)(unsigned char)((unsigned int)t96 >> 8);
        if ((int)(unsigned char)((unsigned int)t96 >> 8) < 0) {
            u99 = ((float)(unsigned char)((unsigned int)t96 >> 8) + 4.2949673e+09f);
        }
        (((struct o8_float *)(((((int)stk + 0) + 0x28) + 0x40)))->v) = (u99 / 255.0f);
        t101 = *(int *)((a6 + 0x30));
        u104 = (float)(unsigned char)t101;
        if ((int)(unsigned char)t101 < 0) {
            u104 = ((float)(unsigned char)t101 + 4.2949673e+09f);
        }
        (((struct oC_float *)(((((int)stk + 0) + 0x28) + 0x40)))->v) = (u104 / 255.0f);
        t106 = *(int *)((a6 + 0x34));
        u109 = (float)(unsigned char)((unsigned int)((unsigned int)t106 >> 16) >> 8);
        if ((int)(unsigned char)((unsigned int)((unsigned int)t106 >> 16) >> 8) < 0) {
            u109 = ((float)(unsigned char)((unsigned int)((unsigned int)t106 >> 16) >> 8) + 4.2949673e+09f);
        }
        (((struct o10_float *)(((((int)stk + 0) + 0x28) + 0x40)))->v) = (u109 / 255.0f);
        t111 = *(int *)((a6 + 0x34));
        u114 = (float)(unsigned char)((unsigned int)t111 >> 16);
        if ((int)(unsigned char)((unsigned int)t111 >> 16) < 0) {
            u114 = ((float)(unsigned char)((unsigned int)t111 >> 16) + 4.2949673e+09f);
        }
        (((struct o14_float *)(((((int)stk + 0) + 0x28) + 0x40)))->v) = (u114 / 255.0f);
        t116 = *(int *)((a6 + 0x34));
        u119 = (float)(unsigned char)((unsigned int)t116 >> 8);
        if ((int)(unsigned char)((unsigned int)t116 >> 8) < 0) {
            u119 = ((float)(unsigned char)((unsigned int)t116 >> 8) + 4.2949673e+09f);
        }
        (((struct o18_float *)(((((int)stk + 0) + 0x28) + 0x40)))->v) = (u119 / 255.0f);
        t121 = *(int *)((a6 + 0x34));
        u124 = (float)(unsigned char)t121;
        if ((int)(unsigned char)t121 < 0) {
            u124 = ((float)(unsigned char)t121 + 4.2949673e+09f);
        }
        (((struct o1C_float *)(((((int)stk + 0) + 0x28) + 0x40)))->v) = (u124 / 255.0f);
    }
    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x10);
    u135 = 0.5f;
    u135 = u135 + 0.5f * ((((struct o24_float *)(a4))->v));
    (((struct o10_float *)(((int)stk + 0)))->v) = u135;
    u137 = 0.5f;
    u137 = u137 + 0.5f * ((((struct o28_float *)(a4))->v));
    (((struct o4_float *)((*(int *)(((int)stk + 0)))))->v) = u137;
    u140 = 0.5f;
    u140 = u140 + 0.5f * ((((struct o24_float *)(a5))->v));
    (((struct o8_float *)((((int)stk + 0) + 0x10)))->v) = u140;
    u142 = 0.5f;
    u142 = u142 + 0.5f * ((((struct o28_float *)(a5))->v));
    (((struct o4_float *)(((((int)stk + 0) + 0x10) + 0x8)))->v) = u142;
    u144 = 0.5f;
    u144 = u144 + 0.5f * ((((struct o24_float *)(a6))->v));
    (((struct o10_float *)((((int)stk + 0) + 0x10)))->v) = u144;
    u145 = (((struct o28_float *)(a6))->v);
    u146 = 0.5f;
    u146 = u146 + 0.5f * u145;
    (((struct o4_float *)(((((int)stk + 0) + 0x10) + 0x10)))->v) = u146;
    t147 = 0x4;
    t148 = 0x0;
    t149 = 0x2;
    t150 = 0x0;
    u151 = 0.5f;
    u152 = u145;
    u153 = u146;
    u154 = 0.5f;
    u155 = f9;
    u156 = f10;
    for (;;) {
        *(unsigned int *)(((int)stk + 4)) = ((t149 << 2) + (0x88 + ((int)stk + 0)));
        *(unsigned int *)(((int)stk + 0)) = ((t148 << 2) + (0x88 + ((int)stk + 0)));
        if (((*(int *)(((*(int *)((((t149 << 2) + (0x88 + ((int)stk + 0))) + 0x0))) + 0x0))) ^ (*(int *)(((*(int *)((((t148 << 2) + (0x88 + ((int)stk + 0))) + 0x0))) + 0x0)))) == 0) {
        } else {
            t147 = (*(int *)(((int)stk + 4)));
            t163 = *(int *)((t147 + 0x0));
            t147 = 0x18;
            *(unsigned int *)(((int)stk + 12)) = t163;
            u154 = (*(float *)((t163 + t147)));
            t147 = 0x18;
            u153 = u154;
            t166 = *(int *)(((*(int *)(((int)stk + 0))) + 0x0));
            u153 = (-u153);
            u153 = (u153 + 1.0f);
            *(unsigned int *)(((int)stk + 8)) = t166;
            u152 = (*(float *)((t166 + t147)));
            t147 = 0x10;
            t168 = *(int *)(((int)stk + 12));
            u152 = (u152 - u154);
            u154 = u153;
            u153 = (*(float *)((t166 + t147)));
            u155 = (*(float *)((t168 + t147)));
            t147 = 0x14;
            u156 = (*(float *)((t168 + t147)));
            u154 = (u154 / u152);
            u152 = u155;
            u153 = (u153 - u155);
            u151 = u154;
            u172 = u152;
            u172 = u172 + u151 * u153;
            u152 = u172;
            u153 = (*(float *)((t166 + t147)));
            u153 = (u153 - u156);
            u155 = u152;
            u152 = u156;
            u174 = u152;
            u174 = u174 + u151 * u153;
            u152 = u174;
            u156 = u152;
            u151 = u155;
            u153 = u3;
            u175 = (u0 * u1);
            u176 = u153;
            u176 = u176 + u151 * u175;
            u153 = u176;
            u151 = u156;
            t147 = 0x38;
            *(unsigned int *)(((int)stk + 12)) = ((((t150 << 2) << 2) << 2) + (0x94 + ((int)stk + 0)));
            *(float *)((((((t150 << 2) << 2) << 2) + (0x94 + ((int)stk + 0))) + t147)) = u153;
            u153 = u5;
            u178 = (u0 * u2);
            u179 = u153;
            u179 = u179 + u151 * u178;
            u153 = u179;
            t147 = 0x34;
            *(float *)(((*(int *)(((int)stk + 12))) + t147)) = u153;
            t147 = 0x30;
            *(float *)(((*(int *)(((int)stk + 12))) + t147)) = 1.0f;
            t182 = *(int *)(((int)stk + 12));
            *(unsigned int *)(((int)stk + 4)) = (((t148 << 2) << 1) + (((int)stk + 0) + 0x10));
            *(unsigned int *)(((int)stk + 8)) = (((t149 << 2) << 1) + (((int)stk + 0) + 0x10));
            u153 = (*(float *)(((((t148 << 2) << 1) + (((int)stk + 0) + 0x10)) + 0x0)));
            u155 = (*(float *)(((((t149 << 2) << 1) + (((int)stk + 0) + 0x10)) + 0x0)));
            u153 = (u153 - u155);
            u151 = u154;
            t147 = 0x2C;
            u152 = u155;
            u185 = u152;
            u185 = u185 + u151 * u153;
            u152 = u185;
            *(float *)((t182 + t147)) = u152;
            t147 = 0x4;
            u153 = (*(float *)(((*(int *)(((int)stk + 4))) + t147)));
            u155 = (*(float *)(((*(int *)(((int)stk + 8))) + t147)));
            t147 = 0x28;
            u153 = (u153 - u155);
            u152 = u155;
            u191 = u152;
            u191 = u191 + u151 * u153;
            u152 = u191;
            *(float *)(((*(int *)(((int)stk + 12))) + t147)) = u152;
            if ((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0x20))) != 0) {
                t149 = (t149 << 2);
                u151 = u154;
                t149 = (t149 << 2);
                t149 = (t149 << 1);
                t149 = (t149 + (((int)stk + 0) + 0x28));
                *(unsigned int *)(((int)stk + 0)) = ((((t150 << 2) << 2) << 2) + (0x94 + ((int)stk + 0)));
                t147 = 0x4;
                *(unsigned int *)(((int)stk + 4)) = ((((t148 << 2) << 2) << 1) + (((int)stk + 0) + 0x28));
                *(unsigned int *)(((int)stk + 8)) = t149;
                u153 = (*(float *)((((((t148 << 2) << 2) << 1) + (((int)stk + 0) + 0x28)) + 0x0)));
                u155 = (*(float *)((t149 + 0x0)));
                u153 = (u153 - u155);
                u152 = u155;
                u199 = u152;
                u199 = u199 + u151 * u153;
                u152 = u199;
                *(float *)((((((t150 << 2) << 2) << 2) + (0x94 + ((int)stk + 0))) + 0x0)) = u152;
                u153 = (*(float *)(((*(int *)(((int)stk + 4))) + t147)));
                u155 = (*(float *)(((*(int *)(((int)stk + 8))) + t147)));
                u153 = (u153 - u155);
                u152 = u155;
                u205 = u152;
                u205 = u205 + u151 * u153;
                u152 = u205;
                *(float *)(((*(int *)(((int)stk + 0))) + t147)) = u152;
                t147 = 0x8;
                u153 = (*(float *)(((*(int *)(((int)stk + 4))) + t147)));
                u155 = (*(float *)(((*(int *)(((int)stk + 8))) + t147)));
                u153 = (u153 - u155);
                u152 = u155;
                u211 = u152;
                u211 = u211 + u151 * u153;
                u152 = u211;
                *(float *)(((*(int *)(((int)stk + 0))) + t147)) = u152;
                t147 = 0xC;
                u153 = (*(float *)(((*(int *)(((int)stk + 4))) + t147)));
                u155 = (*(float *)(((*(int *)(((int)stk + 8))) + t147)));
                u153 = (u153 - u155);
                u152 = u155;
                u217 = u152;
                u217 = u217 + u151 * u153;
                u152 = u217;
                *(float *)(((*(int *)(((int)stk + 0))) + t147)) = u152;
                t147 = 0x10;
                u153 = (*(float *)(((*(int *)(((int)stk + 4))) + t147)));
                u155 = (*(float *)(((*(int *)(((int)stk + 8))) + t147)));
                u153 = (u153 - u155);
                u152 = u155;
                u223 = u152;
                u223 = u223 + u151 * u153;
                u152 = u223;
                *(float *)(((*(int *)(((int)stk + 0))) + t147)) = u152;
                t147 = 0x14;
                u155 = (*(float *)(((*(int *)(((int)stk + 8))) + t147)));
                u153 = (*(float *)(((*(int *)(((int)stk + 4))) + t147)));
                u152 = u155;
                u153 = (u153 - u155);
                u229 = u152;
                u229 = u229 + u151 * u153;
                u152 = u229;
                *(float *)(((*(int *)(((int)stk + 0))) + t147)) = u152;
                t147 = 0x18;
                u153 = (*(float *)(((*(int *)(((int)stk + 4))) + t147)));
                u155 = (*(float *)(((*(int *)(((int)stk + 8))) + t147)));
                u153 = (u153 - u155);
                u152 = u155;
                u235 = u152;
                u235 = u235 + u151 * u153;
                u152 = u235;
                *(float *)(((*(int *)(((int)stk + 0))) + t147)) = u152;
                t147 = 0x1C;
                u153 = (*(float *)(((*(int *)(((int)stk + 4))) + t147)));
                u155 = (*(float *)(((*(int *)(((int)stk + 8))) + t147)));
                u153 = (u153 - u155);
                u152 = u155;
                u241 = u152;
                u241 = u241 + u151 * u153;
                u152 = u241;
                *(float *)(((*(int *)(((int)stk + 0))) + t147)) = u152;
            } else {
                t149 = t150;
                t149 = (t149 << 2);
                t147 = 0x10;
                t149 = (t149 << 2);
                u153 = (*(float *)((0x8C35CD20 + t147)));
                t149 = (t149 << 2);
                t149 = (t149 + (0x94 + ((int)stk + 0)));
                t147 = 0x14;
                *(float *)((t149 + 0x0)) = u153;
                u153 = (*(float *)((0x8C35CD20 + t147)));
                t147 = 0x4;
                *(float *)((t149 + t147)) = u153;
                t147 = 0x18;
                u153 = (*(float *)((0x8C35CD20 + t147)));
                t147 = 0x8;
                *(float *)((t149 + t147)) = u153;
                t147 = 0x1C;
                u153 = (*(float *)((0x8C35CD20 + t147)));
                t147 = 0xC;
                *(float *)((t149 + t147)) = u153;
                t147 = 0x20;
                u153 = (*(float *)((0x8C35CD20 + t147)));
                t147 = 0x10;
                *(float *)((t149 + t147)) = u153;
                t147 = 0x24;
                u153 = (*(float *)((0x8C35CD20 + t147)));
                t147 = 0x14;
                *(float *)((t149 + t147)) = u153;
                t147 = 0x28;
                u153 = (*(float *)((0x8C35CD20 + t147)));
                t147 = 0x18;
                *(float *)((t149 + t147)) = u153;
                t147 = 0x2C;
                u153 = (*(float *)((0x8C35CD20 + t147)));
                t147 = 0x1C;
                *(float *)((t149 + t147)) = u153;
            }
            t150 = (t150 + 0x1);
        }
        *(unsigned int *)(((int)stk + 0)) = ((t148 << 2) + (0x88 + ((int)stk + 0)));
        if ((*(int *)(((*(int *)((((t148 << 2) + (0x88 + ((int)stk + 0))) + 0x0))) + 0x0))) == 0) {
            t149 = t150;
            t149 = (t149 << 2);
            t147 = 0x4;
            t149 = (t149 << 2);
            u153 = (*(float *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + t147)));
            t149 = (t149 << 2);
            t149 = (t149 + (0x94 + ((int)stk + 0)));
            t147 = 0x38;
            *(float *)((t149 + t147)) = u153;
            t147 = 0x8;
            u153 = (*(float *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + t147)));
            t147 = 0x34;
            *(float *)((t149 + t147)) = u153;
            t147 = 0xC;
            u153 = (*(float *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + t147)));
            t147 = 0x30;
            *(float *)((t149 + t147)) = u153;
            t147 = 0x2C;
            *(unsigned int *)(((int)stk + 4)) = (((t148 << 2) << 1) + (((int)stk + 0) + 0x10));
            u153 = (*(float *)(((((t148 << 2) << 1) + (((int)stk + 0) + 0x10)) + 0x0)));
            *(float *)((t149 + t147)) = u153;
            t147 = 0x4;
            u153 = (*(float *)(((*(int *)(((int)stk + 4))) + t147)));
            t147 = 0x28;
            *(float *)((t149 + t147)) = u153;
            if ((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0x20))) != 0) {
                t149 = t148;
                t149 = (t149 << 2);
                t149 = (t149 << 2);
                t149 = (t149 << 1);
                t147 = 0x4;
                t149 = (t149 + (((int)stk + 0) + 0x28));
                u153 = (*(float *)((t149 + 0x0)));
                *(float *)((((((t150 << 2) << 2) << 2) + (0x94 + ((int)stk + 0))) + 0x0)) = u153;
                u152 = (*(float *)((t149 + t147)));
                *(float *)((((((t150 << 2) << 2) << 2) + (0x94 + ((int)stk + 0))) + t147)) = u152;
                t147 = 0x8;
                u153 = (*(float *)((t149 + t147)));
                *(float *)((((((t150 << 2) << 2) << 2) + (0x94 + ((int)stk + 0))) + t147)) = u153;
                t147 = 0xC;
                u153 = (*(float *)((t149 + t147)));
                *(float *)((((((t150 << 2) << 2) << 2) + (0x94 + ((int)stk + 0))) + t147)) = u153;
                t147 = 0x10;
                u153 = (*(float *)((t149 + t147)));
                *(float *)((((((t150 << 2) << 2) << 2) + (0x94 + ((int)stk + 0))) + t147)) = u153;
                t147 = 0x14;
                u153 = (*(float *)((t149 + t147)));
                *(float *)((((((t150 << 2) << 2) << 2) + (0x94 + ((int)stk + 0))) + t147)) = u153;
                t147 = 0x18;
                u153 = (*(float *)((t149 + t147)));
                *(float *)((((((t150 << 2) << 2) << 2) + (0x94 + ((int)stk + 0))) + t147)) = u153;
                t147 = 0x1C;
                u153 = (*(float *)((t149 + t147)));
            } else {
                t147 = 0x10;
                u153 = (*(float *)((0x8C35CD20 + t147)));
                t147 = 0x14;
                *(float *)((((((t150 << 2) << 2) << 2) + (0x94 + ((int)stk + 0))) + 0x0)) = u153;
                u153 = (*(float *)((0x8C35CD20 + t147)));
                t147 = 0x4;
                *(float *)((((((t150 << 2) << 2) << 2) + (0x94 + ((int)stk + 0))) + t147)) = u153;
                t147 = 0x18;
                u153 = (*(float *)((0x8C35CD20 + t147)));
                t147 = 0x8;
                *(float *)((((((t150 << 2) << 2) << 2) + (0x94 + ((int)stk + 0))) + t147)) = u153;
                t147 = 0x1C;
                u153 = (*(float *)((0x8C35CD20 + t147)));
                t147 = 0xC;
                *(float *)((((((t150 << 2) << 2) << 2) + (0x94 + ((int)stk + 0))) + t147)) = u153;
                t147 = 0x20;
                u153 = (*(float *)((0x8C35CD20 + t147)));
                t147 = 0x10;
                *(float *)((((((t150 << 2) << 2) << 2) + (0x94 + ((int)stk + 0))) + t147)) = u153;
                t147 = 0x24;
                u153 = (*(float *)((0x8C35CD20 + t147)));
                t147 = 0x14;
                *(float *)((((((t150 << 2) << 2) << 2) + (0x94 + ((int)stk + 0))) + t147)) = u153;
                t147 = 0x28;
                u153 = (*(float *)((0x8C35CD20 + t147)));
                t147 = 0x18;
                *(float *)((((((t150 << 2) << 2) << 2) + (0x94 + ((int)stk + 0))) + t147)) = u153;
                t147 = 0x2C;
                u153 = (*(float *)((0x8C35CD20 + t147)));
                t147 = 0x1C;
            }
            t293 = ((((t150 << 2) << 2) << 2) + (0x94 + ((int)stk + 0)));
            t150 = (t150 + 0x1);
            *(float *)((t293 + t147)) = u153;
        }
        t149 = t148;
        t148 = (t148 + 0x1);
        if ((int)t148 < (int)0x3) continue;
        break;
    }
    *(unsigned int *)(((0x94 + ((int)stk + 0)) + 0x24)) = (FUN_8c27b774((0x94 + ((int)stk + 0))));
    t300 = FUN_8c27b774(((0x94 + ((int)stk + 0)) + 0x10));
    *(unsigned int *)(((0x94 + ((int)stk + 0)) + 0x20)) = t300;
    *(unsigned int *)((((a7 + 0x20) - 0x4) + 0x0)) = t300;
    *(unsigned int *)(((((a7 + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0x94 + ((int)stk + 0)) + 0x24)));
    *(float *)((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0x94 + ((int)stk + 0))))->v));
    *(float *)(((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0x94 + ((int)stk + 0))))->v));
    *(float *)((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0x94 + ((int)stk + 0))))->v));
    *(float *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0x94 + ((int)stk + 0))))->v));
    *(float *)((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0x94 + ((int)stk + 0))))->v));
    *(unsigned int *)(((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)((((0x94 + ((int)stk + 0)) + 0x40) + 0x24)) = (FUN_8c27b774(((0x94 + ((int)stk + 0)) + 0x40)));
    t308 = FUN_8c27b774((((0x94 + ((int)stk + 0)) + 0x40) + 0x10));
    *(unsigned int *)((((0x94 + ((int)stk + 0)) + 0x40) + 0x20)) = t308;
    *(unsigned int *)(((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = t308;
    *(unsigned int *)((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = (*(int *)((((0x94 + ((int)stk + 0)) + 0x40) + 0x24)));
    *(float *)(((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
    *(float *)((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
    *(float *)(((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
    *(float *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
    *(float *)(((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
    *(unsigned int *)((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    t324 = (((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    if (t150 != 3) {
        *(unsigned int *)(((0xC0 + (0x94 + ((int)stk + 0))) + 0x24)) = (FUN_8c27b774((0xC0 + (0x94 + ((int)stk + 0)))));
        t316 = FUN_8c27b774(((0xC0 + (0x94 + ((int)stk + 0))) + 0x10));
        *(unsigned int *)(((0xC0 + (0x94 + ((int)stk + 0))) + 0x20)) = t316;
        *(unsigned int *)(((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) + 0x0)) = t316;
        *(unsigned int *)((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0xC0 + (0x94 + ((int)stk + 0))) + 0x24)));
        *(float *)(((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
        *(float *)((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
        *(float *)(((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
        *(float *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
        *(float *)(((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
        *(unsigned int *)((((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        t324 = (((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    *(unsigned int *)(((0x80 + (0x94 + ((int)stk + 0))) + 0x24)) = (FUN_8c27b774((0x80 + (0x94 + ((int)stk + 0)))));
    t330 = FUN_8c27b774(((0x80 + (0x94 + ((int)stk + 0))) + 0x10));
    *(unsigned int *)(((0x80 + (0x94 + ((int)stk + 0))) + 0x20)) = t330;
    *(unsigned int *)((((t324 + 0x20) - 0x4) + 0x0)) = t330;
    *(unsigned int *)(((((t324 + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0x80 + (0x94 + ((int)stk + 0))) + 0x24)));
    *(float *)((((((t324 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
    *(float *)(((((((t324 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
    *(float *)((((((((t324 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
    *(float *)(((((((((t324 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
    *(float *)((((((((((t324 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
    *(unsigned int *)(((((((((((t324 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
    _builtin_prefetch((void *)(((((((((t324 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)0x8C32FE10 = ((*(int *)0x8C32FE10) + t150);
    return ((((((((((t324 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int FUN_8c0f87c0(int a4)
{
    int stk[99];
    register int t1;
    register int t3;
    register int t5;
    register int t7;
    register int t10;
    register int t12;
    register int t14;
    register int t16;
    register int t19;
    register int t23;
    register int t24;
    register int t28;
    register int t30;
    register int t31;
    register int t32;
    register int t33;
    register int t35;
    register int t36;
    register int t37;
    register int t38;
    register int t39;
    register int t56;
    register int t57;
    register int t58;
    register int t67;
    register int t103;
    register float u104;
    register float u105;
    register int t131;
    register int t153;
    register int t155;
    register int t132;
    register int t135;
    register int t138;
    register int t141;
    register int t144;
    register int t147;
    register int t176;
    register int t177;
    register int t178;
    register int t193;
    register int t190;
    register int t191;
    int t72;
    register int t124;
    register float u127;
    register float u128;
    register float u112;
    register float u120;
    register int t150;
    register int t152;

    t1 = (((struct o4_int *)0x8C21CD00)->v);
    (((struct o150_uint *)(((int)stk + 0)))->v) = ((((struct o0_int *)0x8C21CD00)->v));
    *(unsigned int *)(((0x150 + ((int)stk + 0)) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C21CD00)->v);
    *(unsigned int *)(((0x150 + ((int)stk + 0)) + 0x8)) = ((((struct o8_int *)0x8C21CD00)->v));
    *(unsigned int *)(((0x150 + ((int)stk + 0)) + 0xC)) = t3;
    t5 = (((struct o14_int *)0x8C21CD00)->v);
    *(unsigned int *)(((0x150 + ((int)stk + 0)) + 0x10)) = ((((struct o10_int *)0x8C21CD00)->v));
    *(unsigned int *)(((0x150 + ((int)stk + 0)) + 0x14)) = t5;
    t7 = (((struct o1C_int *)0x8C21CD00)->v);
    *(unsigned int *)(((0x150 + ((int)stk + 0)) + 0x18)) = ((((struct o18_int *)0x8C21CD00)->v));
    *(unsigned int *)(((0x150 + ((int)stk + 0)) + 0x1C)) = t7;
    *(unsigned int *)(((0x150 + ((int)stk + 0)) + 0x20)) = ((((struct o20_int *)0x8C21CD00)->v));
    t10 = (((struct o28_int *)0x8C21CD00)->v);
    (((struct o108_uint *)(((int)stk + 0)))->v) = ((((struct o24_int *)0x8C21CD00)->v));
    *(unsigned int *)(((0x108 + ((int)stk + 0)) + 0x4)) = t10;
    t12 = (((struct o30_int *)0x8C21CD00)->v);
    *(unsigned int *)(((0x108 + ((int)stk + 0)) + 0x8)) = ((((struct o2C_int *)0x8C21CD00)->v));
    *(unsigned int *)(((0x108 + ((int)stk + 0)) + 0xC)) = t12;
    t14 = (((struct o38_int *)0x8C21CD00)->v);
    *(unsigned int *)(((0x108 + ((int)stk + 0)) + 0x10)) = ((((struct o34_int *)0x8C21CD00)->v));
    *(unsigned int *)(((0x108 + ((int)stk + 0)) + 0x14)) = t14;
    t16 = (((struct o0_int *)0x8C21CD40)->v);
    *(unsigned int *)(((0x108 + ((int)stk + 0)) + 0x18)) = ((((struct o3C_int *)0x8C21CD00)->v));
    *(unsigned int *)(((0x108 + ((int)stk + 0)) + 0x1C)) = t16;
    *(unsigned int *)(((0x108 + ((int)stk + 0)) + 0x20)) = ((((struct o4_int *)0x8C21CD40)->v));
    *(unsigned int *)(((int)stk + 4)) = (_jtActionGet(0x22C));
    t19 = (((struct o0_int *)0x8C80047C)->v);
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    FUN_8c0b1288(t19, 0.0f, 0.0f, -30000.0f);
    FUN_8c0b1234(0x8C1791E0, ((((struct o0_int *)0x8C80047C)->v)));
    t23 = 0x0;
    t24 = 0x0;
    for (;;) {
        *(unsigned int *)((t23 + (0x12C + ((int)stk + 0)))) = (*(int *)(((*(int *)((t23 + (0x150 + ((int)stk + 0))))) + 0x0)));
        t24 = (t24 + 0x2);
        t28 = *(int *)(((*(int *)((t23 + (0x108 + ((int)stk + 0))))) + 0x0));
        *(unsigned int *)((t23 + (0xE4 + ((int)stk + 0)))) = t28;
        t30 = *(int *)(((*(int *)(((t23 + (0x150 + ((int)stk + 0))) + 0x4))) + 0x0));
        t31 = (t23 + (0x12C + ((int)stk + 0)));
        t32 = (t23 + (0xE4 + ((int)stk + 0)));
        t33 = (t23 + (0x108 + ((int)stk + 0)));
        t23 = (t23 + 0x8);
        *(unsigned int *)((t31 + 0x4)) = t30;
        t35 = *(int *)(((*(int *)((t33 + 0x4))) + 0x0));
        *(unsigned int *)((t32 + 0x4)) = t35;
        if ((unsigned int)0x7 <= (unsigned int)t24) {
            break;
        }
    }
    t36 = t35;
    t37 = (t24 << 2);
    t38 = t28;
    t39 = t24;
    for (;;) {
        if ((unsigned int)0x9 <= (unsigned int)t39) {
            break;
        }
        t36 = (0x150 + ((int)stk + 0));
        t36 = (*(int *)((t37 + t36)));
        t39 = (t39 + 0x1);
        t38 = (*(int *)((t36 + 0x0)));
        t36 = (0x12C + ((int)stk + 0));
        *(unsigned int *)((t37 + t36)) = t38;
        t36 = (0x108 + ((int)stk + 0));
        t36 = (*(int *)((t37 + t36)));
        t38 = (*(int *)((t36 + 0x0)));
        t36 = (0xE4 + ((int)stk + 0));
        *(unsigned int *)((t37 + t36)) = t38;
        t37 = (t37 + 0x4);
    }
    *(float *)(((int)stk + 208)) = 450.0f;
    *(float *)(((int)stk + 212)) = 640.0f;
    *(float *)(((int)stk + 216)) = 480.0f;
    *(float *)(((int)stk + 220)) = 320.0f;
    *(float *)(((int)stk + 224)) = 240.0f;
    FUN_8c27c894((0xD0 + ((int)stk + 0)));
    FUN_8c2766d4((((int)stk + 0) + 0x18));
    njInitView((((int)stk + 0) + 0x58));
    njSetView((((int)stk + 0) + 0x58));
    njControl3D(0x0);
    njCnkSetSimpleLight(1.0f, 1.0f, 1.0f);
    njCnkSetSimpleLightIntensity(1.0f, 0.5f);
    njCnkSetSimpleLightColor(1.0f, 1.0f, 1.0f);
    njCnkSetTinyLight(1.0f, 1.0f, 1.0f);
    njCnkSetTinyLightIntensity(1.0f, 0.5f);
    njCnkSetTinyShade(0xFFFFFFFF, 0xFF808080);
    FUN_8c27a9f8();
    t56 = 0x0;
    t57 = (a4 + 0x0);
    t58 = 0x0;
    for (;;) {
        if ((unsigned char)(*(signed char *)(((a4 + 0xEC) + t58))) != 2) {
            if ((*(int *)((t56 + (0x12C + ((int)stk + 0))))) != 0) {
                if ((*(int *)((t56 + (0xE4 + ((int)stk + 0))))) == 0) {
                } else {
                    FUN_8c27a9f8();
                    t67 = *(int *)(((*(int *)((t56 + 0x8C21CCB8))) + 0x0));
                    jtTranslate((((((struct o8_float *)(t67))->v)) + -320.0f), (((((struct oC_float *)(t67))->v)) + 240.0f), -500.0f);
                    if ((((((struct oE0_int *)(a4))->v)) == 0) && (t72 = (((struct o78_int *)(a4))->v), t58 == t72)) {
                        FUN_8c27a9f8();
                        jtTranslate(0.0f, 0.0f, 2.0f);
                        FUN_8c104670(11.25f, 11.25f, 11.25f);
                        FUN_8c0b93c4((*(int *)((t56 + (0x12C + ((int)stk + 0))))), (*(int *)((t56 + (0xE4 + ((int)stk + 0))))), 0x2, (*(float *)((((a4 + 0x80) + t56) + 0x0))));
                        FUN_8c0be7d8((*(int *)((t56 + (0xE4 + ((int)stk + 0))))), (t57 + 0x80), 0x0, 1.20000005f);
                        FUN_8c27a8a0();
                    } else {
                        FUN_8c104670(7.5f, 7.5f, 7.5f);
                        FUN_8c296076((*(int *)((t56 + (0x12C + ((int)stk + 0))))));
                    }
                    FUN_8c27a8a0();
                }
            }
        }
        t58 = (t58 + 0x1);
        t56 = (t56 + 0x4);
        t57 = (t57 + 0x4);
        if ((unsigned int)0x9 > (unsigned int)t58) continue;
        break;
    }
    FUN_8c27a8a0();
    njSetMatrix(0x0, (((int)stk + 0) + 0x18));
    *(float *)(((int)stk + 208)) = 450.0f;
    *(float *)(((int)stk + 212)) = 640.0f;
    *(float *)(((int)stk + 216)) = 480.0f;
    *(float *)(((int)stk + 220)) = 320.0f;
    *(float *)(((int)stk + 224)) = 240.0f;
    FUN_8c27c894((0xD0 + ((int)stk + 0)));
    FUN_8c0c1d70(0x0);
    t103 = *(int *)(((*(int *)(((((((struct o78_int *)(a4))->v)) << 2) + 0x8C21CCB8))) + 0x0));
    u104 = (((struct oC_float *)(t103))->v);
    u105 = (((struct o8_float *)(t103))->v);
    if (320.0f > u105) {
        if (-240.0f > u104) {
            t124 = ((((struct o38_int *)0x8C80034C)->v));
            u112 = ((-u104) + -82.0f);
        } else {
            t124 = ((((struct o3C_int *)0x8C80034C)->v));
            u112 = ((-u104) + 82.0f);
        }
        u127 = u112;
        u128 = (u105 + 148.0f);
    } else {
        if (-240.0f > u104) {
            t124 = ((((struct o0_int *)0x8C80038C)->v));
            u120 = ((-u104) + -82.0f);
        } else {
            t124 = ((((struct o4_int *)0x8C80038C)->v));
            u120 = ((-u104) + 82.0f);
        }
        u127 = u120;
        u128 = (u105 + -148.0f);
    }
    FUN_8c0b1288(t124, u105, (-u104), -4.0f);
    FUN_8c0b1234(0x8C1791E0, t124);
    t131 = (((struct o78_int *)(a4))->v);
    t153 = 0x8;
    t155 = 0x0;
    if (((int)t131 <= (int)0x8) && ((int)t131 >= 0)) {
        switch ((t131 << 2)) {
            case 0:
            {
                t132 = (((struct o0_int *)0x8C80034C)->v);
                t152 = (((struct oFC_int *)(t132))->v);
                *(unsigned int *)(((int)stk + 0)) = (*(int *)((t132 + 0x1C)));
                t150 = 0xFC;
            }
                break;
            case 4:
            {
                t135 = (((struct o0_int *)0x8C80034C)->v);
                t152 = (((struct o100_int *)(t135))->v);
                *(unsigned int *)(((int)stk + 0)) = (*(int *)((t135 + 0x1C)));
                t150 = 0x100;
            }
                break;
            case 8:
            case 20:
            {
                t138 = (((struct o0_int *)0x8C80034C)->v);
                t152 = (((struct o58_int *)(t138))->v);
                *(unsigned int *)(((int)stk + 0)) = ((((struct o5C_int *)(t138))->v));
                t150 = (t138 + 0x58);
            }
                break;
            case 12:
            case 24:
            {
                t141 = (((struct o0_int *)0x8C80034C)->v);
                t152 = (((struct o60_int *)(t141))->v);
                *(unsigned int *)(((int)stk + 0)) = ((((struct o64_int *)(t141))->v));
                t150 = (t141 + 0x60);
            }
                break;
            case 16:
            case 28:
            {
                t144 = (((struct o0_int *)0x8C80034C)->v);
                t152 = (((struct o68_int *)(t144))->v);
                *(unsigned int *)(((int)stk + 0)) = ((((struct o6C_int *)(t144))->v));
                t150 = (t144 + 0x68);
            }
                break;
            default:
            {
                t147 = (((struct o0_int *)0x8C80034C)->v);
                t152 = (((struct o108_int *)(t147))->v);
                *(unsigned int *)(((int)stk + 0)) = ((((struct o110_int *)(t147))->v));
                t150 = 0x110;
            }
                break;
        }
        t153 = t150;
        t155 = t152;
    }
    t193 = t153;
    if ((*(int *)(((int)stk + 4))) != 0) {
        FUN_8c026e2c((((int)stk + 0) + 0x8), 0x0);
        FUN_8c0b1288(((((struct o14_int *)0x8C80038C)->v)), 0.0f, (((((struct o8_float *)(((int)stk + 0)))->v)) - ((((struct oC_float *)(((int)stk + 0)))->v))), -0.800000012f);
        FUN_8c0b12cc(0x8C1791E0, ((((struct o14_int *)0x8C80038C)->v)), 0x0);
        FUN_8c0b1288(((((struct o14_int *)0x8C80038C)->v)), 0.0f, (((((struct oC_float *)(((int)stk + 0)))->v)) - ((((struct o8_float *)(((int)stk + 0)))->v))), -0.800000012f);
        FUN_8c0b12cc(0x8C1791E0, ((((struct o14_int *)0x8C80038C)->v)), 0x1);
        FUN_8c0b1288(((((struct o28_int *)0x8C80047C)->v)), 0.0f, (((((struct o8_float *)(((int)stk + 0)))->v)) - ((((struct oC_float *)(((int)stk + 0)))->v))), -0.5f);
        t176 = *(int *)(((int)stk + 0));
        t193 = (FUN_8c0b1234(0x8C1791E0, ((((struct o28_int *)0x8C80047C)->v))));
        if (t176 != 0) {
            t177 = FUN_8c0c1bd4(t176);
            t178 = FUN_8c013ca8((0x280 - t177), 0x2);
            t193 = (FUN_8c0c1778(t178, (int)(((*(float *)(((int)stk + 12))) + 409.0f) - ((((struct o8_float *)(((int)stk + 0)))->v))), (*(int *)(((int)stk + 0))), 0xFFF0F0F0, -0.5f));
        }
    }
    if (t155 != 0) {
        FUN_8c0c1d70(0x1);
        t190 = FUN_8c0c1bec(t155, 0.75f);
        t191 = FUN_8c013ca8(t190, 0x2);
        t193 = (FUN_8c0c1790((int)(u128 - (float)t191), (int)(u127 + -9.0f), t155, 0xFF000000, -0.5f, 0.75f));
    }
    return t193;
}
