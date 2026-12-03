/* Straight-line functions with calls and guards (batch gen_bg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o40_float { char p[0x40]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
int FUN_8c27b774(int);
extern void _builtin_prefetch(void *);
int FUN_8c266608(int a4, int a5, int a6, int a7, float f4);

int FUN_8c266608(int a4, int a5, int a6, int a7, float f4)
{
    int stk[101];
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
    register float u14;
    register float u15;
    register float u17;
    register float u18;
    register int t353;
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register int t23;
    register float u24;
    register int t25;
    register float u28;
    register int t30;
    register float u33;
    register int t35;
    register float u38;
    register int t40;
    register float u43;
    register int t45;
    register float u48;
    register int t50;
    register float u53;
    register int t55;
    register float u58;
    register int t60;
    register float u63;
    register int t65;
    register float u68;
    register int t70;
    register float u73;
    register int t75;
    register float u78;
    register int t80;
    register float u83;
    register int t85;
    register float u88;
    register int t90;
    register float u93;
    register int t95;
    register float u98;
    register int t100;
    register float u103;
    register int t105;
    register float u108;
    register int t110;
    register float u113;
    register int t115;
    register float u118;
    register int t120;
    register float u123;
    register int t125;
    register float u128;
    register int t130;
    register float u133;
    register int t135;
    register float u138;
    register int t140;
    register float u143;
    register float u154;
    register float u156;
    register float u159;
    register float u161;
    register float u163;
    register float u164;
    register float u165;
    register int t166;
    register int t167;
    register int t168;
    register int t169;
    register int t170;
    register int t171;
    register int t173;
    register float u174;
    register float u175;
    register float u176;
    register float u177;
    register float u178;
    register float u179;
    register float u195;
    register float u197;
    register float u198;
    register float u199;
    register float u201;
    register float u202;
    register float u208;
    register float u214;
    register float u222;
    register float u228;
    register float u234;
    register float u240;
    register float u246;
    register float u252;
    register float u258;
    register float u264;
    register int t312;
    register int t320;
    register int t336;
    register int t328;
    register int t342;
    register int t172;

    u0 = (((struct o18_float *)(a5))->v);
    u1 = (((struct o14_float *)(a5))->v);
    u2 = (((struct o14_float *)(a4))->v);
    u3 = (((struct o18_float *)(a4))->v);
    u4 = (((struct o10_float *)(a5))->v);
    u5 = (((struct o10_float *)(a4))->v);
    u7 = (u1 * u3);
    u8 = (u4 * u3);
    u9 = (u0 * u5);
    u12 = (u4 * u2);
    u14 = (((u0 * u2)) - u7);
    u15 = (((((struct o14_float *)(a6))->v)) * (u8 - u9));
    u15 = u15 + u14 * ((((struct o10_float *)(a6))->v));
    u17 = (((u1 * u5)) - u12);
    u18 = u15;
    u18 = u18 + u17 * ((((struct o18_float *)(a6))->v));
    t353 = a7;
    if (!(0.0f > (u18 * f4))) {
    } else {
        (((struct o88_uint *)(((int)stk + 0)))->v) = a4;
        *(unsigned int *)(((0x88 + ((int)stk + 0)) + 0x4)) = a5;
        *(unsigned int *)(((0x88 + ((int)stk + 0)) + 0x8)) = a6;
        u19 = (((struct o0_float *)0x8C32FD98)->v);
        u20 = (((struct o34_float *)0x8C32FD98)->v);
        u21 = (((struct o38_float *)0x8C32FD98)->v);
        u22 = (((struct oC_float *)0x8C32FD98)->v);
        t23 = *(int *)((a4 + 0x20));
        u24 = (((struct o10_float *)0x8C32FD98)->v);
        t167 = t23;
        if (t23 == 0) {
        } else {
            t25 = *(int *)((a4 + 0x30));
            u28 = (float)(unsigned char)((unsigned int)((unsigned int)t25 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t25 >> 16) >> 8) < 0) {
                u28 = ((float)(unsigned char)((unsigned int)((unsigned int)t25 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o28_float *)(((int)stk + 0)))->v) = (u28 / 255.0f);
            t30 = *(int *)((a4 + 0x30));
            u33 = (float)(unsigned char)((unsigned int)t30 >> 16);
            if ((int)(unsigned char)((unsigned int)t30 >> 16) < 0) {
                u33 = ((float)(unsigned char)((unsigned int)t30 >> 16) + 4.2949673e+09f);
            }
            (((struct o4_float *)((((int)stk + 0) + 0x28)))->v) = (u33 / 255.0f);
            t35 = *(int *)((a4 + 0x30));
            u38 = (float)(unsigned char)((unsigned int)t35 >> 8);
            if ((int)(unsigned char)((unsigned int)t35 >> 8) < 0) {
                u38 = ((float)(unsigned char)((unsigned int)t35 >> 8) + 4.2949673e+09f);
            }
            (((struct o8_float *)((((int)stk + 0) + 0x28)))->v) = (u38 / 255.0f);
            t40 = *(int *)((a4 + 0x30));
            u43 = (float)(unsigned char)t40;
            if ((int)(unsigned char)t40 < 0) {
                u43 = ((float)(unsigned char)t40 + 4.2949673e+09f);
            }
            (((struct oC_float *)((((int)stk + 0) + 0x28)))->v) = (u43 / 255.0f);
            t45 = *(int *)((a4 + 0x34));
            u48 = (float)(unsigned char)((unsigned int)((unsigned int)t45 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t45 >> 16) >> 8) < 0) {
                u48 = ((float)(unsigned char)((unsigned int)((unsigned int)t45 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o10_float *)((((int)stk + 0) + 0x28)))->v) = (u48 / 255.0f);
            t50 = *(int *)((a4 + 0x34));
            u53 = (float)(unsigned char)((unsigned int)t50 >> 16);
            if ((int)(unsigned char)((unsigned int)t50 >> 16) < 0) {
                u53 = ((float)(unsigned char)((unsigned int)t50 >> 16) + 4.2949673e+09f);
            }
            (((struct o14_float *)((((int)stk + 0) + 0x28)))->v) = (u53 / 255.0f);
            t55 = *(int *)((a4 + 0x34));
            u58 = (float)(unsigned char)((unsigned int)t55 >> 8);
            if ((int)(unsigned char)((unsigned int)t55 >> 8) < 0) {
                u58 = ((float)(unsigned char)((unsigned int)t55 >> 8) + 4.2949673e+09f);
            }
            (((struct o18_float *)((((int)stk + 0) + 0x28)))->v) = (u58 / 255.0f);
            t60 = *(int *)((a4 + 0x34));
            u63 = (float)(unsigned char)t60;
            if ((int)(unsigned char)t60 < 0) {
                u63 = ((float)(unsigned char)t60 + 4.2949673e+09f);
            }
            (((struct o1C_float *)((((int)stk + 0) + 0x28)))->v) = (u63 / 255.0f);
            t65 = *(int *)((a5 + 0x30));
            u68 = (float)(unsigned char)((unsigned int)((unsigned int)t65 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t65 >> 16) >> 8) < 0) {
                u68 = ((float)(unsigned char)((unsigned int)((unsigned int)t65 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o20_float *)((((int)stk + 0) + 0x28)))->v) = (u68 / 255.0f);
            t70 = *(int *)((a5 + 0x30));
            u73 = (float)(unsigned char)((unsigned int)t70 >> 16);
            if ((int)(unsigned char)((unsigned int)t70 >> 16) < 0) {
                u73 = ((float)(unsigned char)((unsigned int)t70 >> 16) + 4.2949673e+09f);
            }
            (((struct o4_float *)(((((int)stk + 0) + 0x28) + 0x20)))->v) = (u73 / 255.0f);
            t75 = *(int *)((a5 + 0x30));
            u78 = (float)(unsigned char)((unsigned int)t75 >> 8);
            if ((int)(unsigned char)((unsigned int)t75 >> 8) < 0) {
                u78 = ((float)(unsigned char)((unsigned int)t75 >> 8) + 4.2949673e+09f);
            }
            (((struct o8_float *)(((((int)stk + 0) + 0x28) + 0x20)))->v) = (u78 / 255.0f);
            t80 = *(int *)((a5 + 0x30));
            u83 = (float)(unsigned char)t80;
            if ((int)(unsigned char)t80 < 0) {
                u83 = ((float)(unsigned char)t80 + 4.2949673e+09f);
            }
            (((struct oC_float *)(((((int)stk + 0) + 0x28) + 0x20)))->v) = (u83 / 255.0f);
            t85 = *(int *)((a5 + 0x34));
            u88 = (float)(unsigned char)((unsigned int)((unsigned int)t85 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t85 >> 16) >> 8) < 0) {
                u88 = ((float)(unsigned char)((unsigned int)((unsigned int)t85 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o10_float *)(((((int)stk + 0) + 0x28) + 0x20)))->v) = (u88 / 255.0f);
            t90 = *(int *)((a5 + 0x34));
            u93 = (float)(unsigned char)((unsigned int)t90 >> 16);
            if ((int)(unsigned char)((unsigned int)t90 >> 16) < 0) {
                u93 = ((float)(unsigned char)((unsigned int)t90 >> 16) + 4.2949673e+09f);
            }
            (((struct o14_float *)(((((int)stk + 0) + 0x28) + 0x20)))->v) = (u93 / 255.0f);
            t95 = *(int *)((a5 + 0x34));
            u98 = (float)(unsigned char)((unsigned int)t95 >> 8);
            if ((int)(unsigned char)((unsigned int)t95 >> 8) < 0) {
                u98 = ((float)(unsigned char)((unsigned int)t95 >> 8) + 4.2949673e+09f);
            }
            (((struct o18_float *)(((((int)stk + 0) + 0x28) + 0x20)))->v) = (u98 / 255.0f);
            t100 = *(int *)((a5 + 0x34));
            u103 = (float)(unsigned char)t100;
            if ((int)(unsigned char)t100 < 0) {
                u103 = ((float)(unsigned char)t100 + 4.2949673e+09f);
            }
            (((struct o1C_float *)(((((int)stk + 0) + 0x28) + 0x20)))->v) = (u103 / 255.0f);
            t105 = *(int *)((a6 + 0x30));
            u108 = (float)(unsigned char)((unsigned int)((unsigned int)t105 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t105 >> 16) >> 8) < 0) {
                u108 = ((float)(unsigned char)((unsigned int)((unsigned int)t105 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o40_float *)((((int)stk + 0) + 0x28)))->v) = (u108 / 255.0f);
            t110 = *(int *)((a6 + 0x30));
            u113 = (float)(unsigned char)((unsigned int)t110 >> 16);
            if ((int)(unsigned char)((unsigned int)t110 >> 16) < 0) {
                u113 = ((float)(unsigned char)((unsigned int)t110 >> 16) + 4.2949673e+09f);
            }
            (((struct o4_float *)(((((int)stk + 0) + 0x28) + 0x40)))->v) = (u113 / 255.0f);
            t115 = *(int *)((a6 + 0x30));
            u118 = (float)(unsigned char)((unsigned int)t115 >> 8);
            if ((int)(unsigned char)((unsigned int)t115 >> 8) < 0) {
                u118 = ((float)(unsigned char)((unsigned int)t115 >> 8) + 4.2949673e+09f);
            }
            (((struct o8_float *)(((((int)stk + 0) + 0x28) + 0x40)))->v) = (u118 / 255.0f);
            t120 = *(int *)((a6 + 0x30));
            u123 = (float)(unsigned char)t120;
            if ((int)(unsigned char)t120 < 0) {
                u123 = ((float)(unsigned char)t120 + 4.2949673e+09f);
            }
            (((struct oC_float *)(((((int)stk + 0) + 0x28) + 0x40)))->v) = (u123 / 255.0f);
            t125 = *(int *)((a6 + 0x34));
            u128 = (float)(unsigned char)((unsigned int)((unsigned int)t125 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t125 >> 16) >> 8) < 0) {
                u128 = ((float)(unsigned char)((unsigned int)((unsigned int)t125 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o10_float *)(((((int)stk + 0) + 0x28) + 0x40)))->v) = (u128 / 255.0f);
            t130 = *(int *)((a6 + 0x34));
            u133 = (float)(unsigned char)((unsigned int)t130 >> 16);
            if ((int)(unsigned char)((unsigned int)t130 >> 16) < 0) {
                u133 = ((float)(unsigned char)((unsigned int)t130 >> 16) + 4.2949673e+09f);
            }
            (((struct o14_float *)(((((int)stk + 0) + 0x28) + 0x40)))->v) = (u133 / 255.0f);
            t135 = *(int *)((a6 + 0x34));
            u138 = (float)(unsigned char)((unsigned int)t135 >> 8);
            if ((int)(unsigned char)((unsigned int)t135 >> 8) < 0) {
                u138 = ((float)(unsigned char)((unsigned int)t135 >> 8) + 4.2949673e+09f);
            }
            (((struct o18_float *)(((((int)stk + 0) + 0x28) + 0x40)))->v) = (u138 / 255.0f);
            t140 = *(int *)((a6 + 0x34));
            u143 = (float)(unsigned char)t140;
            if ((int)(unsigned char)t140 < 0) {
                u143 = ((float)(unsigned char)t140 + 4.2949673e+09f);
            }
            (((struct o1C_float *)(((((int)stk + 0) + 0x28) + 0x40)))->v) = (u143 / 255.0f);
            t167 = (unsigned char)t140;
        }
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x10);
        u154 = 0.5f;
        u154 = u154 + 0.5f * ((((struct o24_float *)(a4))->v));
        (((struct o10_float *)(((int)stk + 0)))->v) = u154;
        u156 = 0.5f;
        u156 = u156 + 0.5f * ((((struct o28_float *)(a4))->v));
        t169 = *(int *)(((int)stk + 0));
        (((struct o4_float *)(t169))->v) = u156;
        u159 = 0.5f;
        u159 = u159 + 0.5f * ((((struct o24_float *)(a5))->v));
        (((struct o8_float *)((((int)stk + 0) + 0x10)))->v) = u159;
        u161 = 0.5f;
        u161 = u161 + 0.5f * ((((struct o28_float *)(a5))->v));
        (((struct o4_float *)(((((int)stk + 0) + 0x10) + 0x8)))->v) = u161;
        u163 = 0.5f;
        u163 = u163 + 0.5f * ((((struct o24_float *)(a6))->v));
        (((struct o10_float *)((((int)stk + 0) + 0x10)))->v) = u163;
        u164 = (((struct o28_float *)(a6))->v);
        u165 = 0.5f;
        u165 = u165 + 0.5f * u164;
        (((struct o4_float *)(((((int)stk + 0) + 0x10) + 0x10)))->v) = u165;
        t166 = 0x4;
        t168 = 0x8C32FDD0;
        t170 = 0x0;
        t171 = 0x2;
        t173 = 0x0;
        u174 = 0.5f;
        u175 = u164;
        u176 = u165;
        u177 = 0.5f;
        u178 = u2;
        u179 = u3;
        for (;;) {
            if ((int)t170 < (int)0x3) {
                t168 = t171;
                t169 = t170;
                t168 = (t168 << 2);
                t172 = t170;
                t169 = (t169 << 2);
                t168 = (t168 + (0x88 + ((int)stk + 0)));
                t169 = (t169 + (0x88 + ((int)stk + 0)));
                *(unsigned int *)(((int)stk + 4)) = t168;
                *(unsigned int *)(((int)stk + 0)) = t169;
                t172 = (t172 << 2);
                t167 = (*(int *)((t168 + 0x0)));
                t172 = (t172 << 1);
                t168 = (*(int *)((t169 + 0x0)));
                t167 = (*(int *)((t167 + 0x0)));
                t169 = (*(int *)((t168 + 0x0)));
                t167 = (t167 ^ t169);
                if (t167 == 0) {
                } else {
                    t166 = (*(int *)(((int)stk + 4)));
                    t169 = (*(int *)((t166 + 0x0)));
                    t166 = 0x18;
                    *(unsigned int *)(((int)stk + 8)) = t169;
                    u177 = (*(float *)((t169 + t166)));
                    t166 = 0x18;
                    t169 = (*(int *)(((int)stk + 0)));
                    u176 = u177;
                    t168 = (*(int *)((t169 + 0x0)));
                    u176 = (-u176);
                    u176 = (u176 + 1.0f);
                    *(unsigned int *)(((int)stk + 12)) = t168;
                    u175 = (*(float *)((t168 + t166)));
                    t166 = 0x10;
                    t169 = (*(int *)(((int)stk + 8)));
                    u175 = (u175 - u177);
                    u177 = u176;
                    u176 = (*(float *)((t168 + t166)));
                    u178 = (*(float *)((t169 + t166)));
                    t166 = 0x14;
                    u179 = (*(float *)((t169 + t166)));
                    u177 = (u177 / u175);
                    u175 = u178;
                    u176 = (u176 - u178);
                    u174 = u177;
                    u195 = u175;
                    u195 = u195 + u174 * u176;
                    u175 = u195;
                    u176 = (*(float *)((t168 + t166)));
                    u176 = (u176 - u179);
                    u178 = u175;
                    u175 = u179;
                    u197 = u175;
                    u197 = u197 + u174 * u176;
                    u175 = u197;
                    u179 = u175;
                    u174 = u178;
                    t169 = t173;
                    u176 = u22;
                    t169 = (t169 << 2);
                    u198 = (u19 * u20);
                    u199 = u176;
                    u199 = u199 + u174 * u198;
                    u176 = u199;
                    t169 = (t169 << 2);
                    t169 = (t169 << 2);
                    u174 = u179;
                    t166 = 0x38;
                    t167 = t171;
                    t169 = (t169 + (0x94 + ((int)stk + 0)));
                    t168 = t172;
                    *(unsigned int *)(((int)stk + 12)) = t169;
                    t167 = (t167 << 2);
                    *(float *)((t169 + t166)) = u176;
                    t167 = (t167 << 1);
                    u176 = u24;
                    u201 = (u19 * u21);
                    u202 = u176;
                    u202 = u202 + u174 * u201;
                    u176 = u202;
                    t169 = (*(int *)(((int)stk + 12)));
                    t166 = 0x34;
                    t167 = (t167 + (((int)stk + 0) + 0x10));
                    t168 = (t168 + (((int)stk + 0) + 0x10));
                    *(float *)((t169 + t166)) = u176;
                    t166 = 0x30;
                    t169 = (*(int *)(((int)stk + 12)));
                    *(float *)((t169 + t166)) = 1.0f;
                    t169 = (*(int *)(((int)stk + 12)));
                    *(unsigned int *)(((int)stk + 4)) = t168;
                    *(unsigned int *)(((int)stk + 8)) = t167;
                    u176 = (*(float *)((t168 + 0x0)));
                    u178 = (*(float *)((t167 + 0x0)));
                    u176 = (u176 - u178);
                    u174 = u177;
                    t166 = 0x2C;
                    u175 = u178;
                    u208 = u175;
                    u208 = u208 + u174 * u176;
                    u175 = u208;
                    *(float *)((t169 + t166)) = u175;
                    t166 = 0x4;
                    t168 = (*(int *)(((int)stk + 4)));
                    t167 = (*(int *)(((int)stk + 8)));
                    u176 = (*(float *)((t168 + t166)));
                    u178 = (*(float *)((t167 + t166)));
                    t166 = 0x28;
                    t169 = (*(int *)(((int)stk + 12)));
                    u176 = (u176 - u178);
                    u175 = u178;
                    u214 = u175;
                    u214 = u214 + u174 * u176;
                    u175 = u214;
                    *(float *)((t169 + t166)) = u175;
                    t169 = (*(int *)(((int)stk + 0)));
                    t168 = (*(int *)((t169 + 0x0)));
                    t167 = (*(int *)((t168 + 0x20)));
                    if (t167 != 0) {
                        t169 = t170;
                        t171 = (t171 << 2);
                        t169 = (t169 << 2);
                        t167 = t173;
                        t169 = (t169 << 2);
                        u174 = u177;
                        t171 = (t171 << 2);
                        t169 = (t169 << 1);
                        t171 = (t171 << 1);
                        t171 = (t171 + (((int)stk + 0) + 0x28));
                        t169 = (t169 + (((int)stk + 0) + 0x28));
                        t167 = (t167 << 2);
                        t167 = (t167 << 2);
                        t167 = (t167 << 2);
                        t167 = (t167 + (0x94 + ((int)stk + 0)));
                        *(unsigned int *)(((int)stk + 0)) = t167;
                        t166 = 0x4;
                        *(unsigned int *)(((int)stk + 4)) = t169;
                        *(unsigned int *)(((int)stk + 8)) = t171;
                        u176 = (*(float *)((t169 + 0x0)));
                        u178 = (*(float *)((t171 + 0x0)));
                        u176 = (u176 - u178);
                        u175 = u178;
                        u222 = u175;
                        u222 = u222 + u174 * u176;
                        u175 = u222;
                        *(float *)((t167 + 0x0)) = u175;
                        t168 = (*(int *)(((int)stk + 4)));
                        t167 = (*(int *)(((int)stk + 8)));
                        u176 = (*(float *)((t168 + t166)));
                        u178 = (*(float *)((t167 + t166)));
                        t169 = (*(int *)(((int)stk + 0)));
                        u176 = (u176 - u178);
                        u175 = u178;
                        u228 = u175;
                        u228 = u228 + u174 * u176;
                        u175 = u228;
                        *(float *)((t169 + t166)) = u175;
                        t166 = 0x8;
                        t168 = (*(int *)(((int)stk + 4)));
                        t167 = (*(int *)(((int)stk + 8)));
                        u176 = (*(float *)((t168 + t166)));
                        u178 = (*(float *)((t167 + t166)));
                        t169 = (*(int *)(((int)stk + 0)));
                        u176 = (u176 - u178);
                        u175 = u178;
                        u234 = u175;
                        u234 = u234 + u174 * u176;
                        u175 = u234;
                        *(float *)((t169 + t166)) = u175;
                        t166 = 0xC;
                        t168 = (*(int *)(((int)stk + 4)));
                        t167 = (*(int *)(((int)stk + 8)));
                        u176 = (*(float *)((t168 + t166)));
                        u178 = (*(float *)((t167 + t166)));
                        t169 = (*(int *)(((int)stk + 0)));
                        u176 = (u176 - u178);
                        u175 = u178;
                        u240 = u175;
                        u240 = u240 + u174 * u176;
                        u175 = u240;
                        *(float *)((t169 + t166)) = u175;
                        t166 = 0x10;
                        t168 = (*(int *)(((int)stk + 4)));
                        t167 = (*(int *)(((int)stk + 8)));
                        u176 = (*(float *)((t168 + t166)));
                        u178 = (*(float *)((t167 + t166)));
                        t169 = (*(int *)(((int)stk + 0)));
                        u176 = (u176 - u178);
                        u175 = u178;
                        u246 = u175;
                        u246 = u246 + u174 * u176;
                        u175 = u246;
                        *(float *)((t169 + t166)) = u175;
                        t167 = (*(int *)(((int)stk + 8)));
                        t166 = 0x14;
                        t168 = (*(int *)(((int)stk + 4)));
                        u178 = (*(float *)((t167 + t166)));
                        u176 = (*(float *)((t168 + t166)));
                        u175 = u178;
                        u176 = (u176 - u178);
                        t169 = (*(int *)(((int)stk + 0)));
                        u252 = u175;
                        u252 = u252 + u174 * u176;
                        u175 = u252;
                        *(float *)((t169 + t166)) = u175;
                        t166 = 0x18;
                        t168 = (*(int *)(((int)stk + 4)));
                        t167 = (*(int *)(((int)stk + 8)));
                        u176 = (*(float *)((t168 + t166)));
                        u178 = (*(float *)((t167 + t166)));
                        t169 = (*(int *)(((int)stk + 0)));
                        u176 = (u176 - u178);
                        u175 = u178;
                        u258 = u175;
                        u258 = u258 + u174 * u176;
                        u175 = u258;
                        *(float *)((t169 + t166)) = u175;
                        t166 = 0x1C;
                        t168 = (*(int *)(((int)stk + 4)));
                        t167 = (*(int *)(((int)stk + 8)));
                        u176 = (*(float *)((t168 + t166)));
                        u178 = (*(float *)((t167 + t166)));
                        t169 = (*(int *)(((int)stk + 0)));
                        u176 = (u176 - u178);
                        u175 = u178;
                        u264 = u175;
                        u264 = u264 + u174 * u176;
                        u175 = u264;
                        *(float *)((t169 + t166)) = u175;
                    } else {
                        t171 = t173;
                        t171 = (t171 << 2);
                        t166 = 0x10;
                        t171 = (t171 << 2);
                        u176 = (*(float *)((0x8C35CD20 + t166)));
                        t171 = (t171 << 2);
                        t171 = (t171 + (0x94 + ((int)stk + 0)));
                        t166 = 0x14;
                        *(float *)((t171 + 0x0)) = u176;
                        u176 = (*(float *)((0x8C35CD20 + t166)));
                        t166 = 0x4;
                        *(float *)((t171 + t166)) = u176;
                        t166 = 0x18;
                        u176 = (*(float *)((0x8C35CD20 + t166)));
                        t166 = 0x8;
                        *(float *)((t171 + t166)) = u176;
                        t166 = 0x1C;
                        u176 = (*(float *)((0x8C35CD20 + t166)));
                        t166 = 0xC;
                        *(float *)((t171 + t166)) = u176;
                        t166 = 0x20;
                        u176 = (*(float *)((0x8C35CD20 + t166)));
                        t166 = 0x10;
                        *(float *)((t171 + t166)) = u176;
                        t166 = 0x24;
                        u176 = (*(float *)((0x8C35CD20 + t166)));
                        t166 = 0x14;
                        *(float *)((t171 + t166)) = u176;
                        t166 = 0x28;
                        u176 = (*(float *)((0x8C35CD20 + t166)));
                        t166 = 0x18;
                        *(float *)((t171 + t166)) = u176;
                        t166 = 0x2C;
                        u176 = (*(float *)((0x8C35CD20 + t166)));
                        t166 = 0x1C;
                        *(float *)((t171 + t166)) = u176;
                    }
                    t173 = (t173 + 0x1);
                }
                t169 = t170;
                t169 = (t169 << 2);
                t169 = (t169 + (0x88 + ((int)stk + 0)));
                *(unsigned int *)(((int)stk + 0)) = t169;
                t168 = (*(int *)((t169 + 0x0)));
                t167 = (*(int *)((t168 + 0x0)));
                if (t167 == 0) {
                    t169 = (*(int *)(((int)stk + 0)));
                    t171 = t173;
                    t171 = (t171 << 2);
                    t168 = (*(int *)((t169 + 0x0)));
                    t166 = 0x4;
                    t171 = (t171 << 2);
                    u176 = (*(float *)((t168 + t166)));
                    t171 = (t171 << 2);
                    t171 = (t171 + (0x94 + ((int)stk + 0)));
                    t166 = 0x38;
                    *(float *)((t171 + t166)) = u176;
                    t166 = 0x8;
                    t169 = (*(int *)(((int)stk + 0)));
                    t172 = (t172 + (((int)stk + 0) + 0x10));
                    t168 = (*(int *)((t169 + 0x0)));
                    u176 = (*(float *)((t168 + t166)));
                    t166 = 0x34;
                    *(float *)((t171 + t166)) = u176;
                    t166 = 0xC;
                    t169 = (*(int *)(((int)stk + 0)));
                    t168 = (*(int *)((t169 + 0x0)));
                    u176 = (*(float *)((t168 + t166)));
                    t166 = 0x30;
                    *(float *)((t171 + t166)) = u176;
                    t166 = 0x2C;
                    *(unsigned int *)(((int)stk + 4)) = t172;
                    u176 = (*(float *)((t172 + 0x0)));
                    *(float *)((t171 + t166)) = u176;
                    t166 = 0x4;
                    t169 = (*(int *)(((int)stk + 4)));
                    u176 = (*(float *)((t169 + t166)));
                    t166 = 0x28;
                    t172 = t173;
                    t172 = (t172 << 2);
                    t172 = (t172 << 2);
                    *(float *)((t171 + t166)) = u176;
                    t169 = (*(int *)(((int)stk + 0)));
                    t172 = (t172 << 2);
                    t168 = (*(int *)((t169 + 0x0)));
                    t167 = (*(int *)((t168 + 0x20)));
                    t172 = (t172 + (0x94 + ((int)stk + 0)));
                    if (t167 != 0) {
                        t171 = t170;
                        t171 = (t171 << 2);
                        t171 = (t171 << 2);
                        t171 = (t171 << 1);
                        t166 = 0x4;
                        t171 = (t171 + (((int)stk + 0) + 0x28));
                        u176 = (*(float *)((t171 + 0x0)));
                        *(float *)((t172 + 0x0)) = u176;
                        u175 = (*(float *)((t171 + t166)));
                        *(float *)((t172 + t166)) = u175;
                        t166 = 0x8;
                        u176 = (*(float *)((t171 + t166)));
                        *(float *)((t172 + t166)) = u176;
                        t166 = 0xC;
                        u176 = (*(float *)((t171 + t166)));
                        *(float *)((t172 + t166)) = u176;
                        t166 = 0x10;
                        u176 = (*(float *)((t171 + t166)));
                        *(float *)((t172 + t166)) = u176;
                        t166 = 0x14;
                        u176 = (*(float *)((t171 + t166)));
                        *(float *)((t172 + t166)) = u176;
                        t166 = 0x18;
                        u176 = (*(float *)((t171 + t166)));
                        *(float *)((t172 + t166)) = u176;
                        t166 = 0x1C;
                        u176 = (*(float *)((t171 + t166)));
                    } else {
                        t166 = 0x10;
                        u176 = (*(float *)((0x8C35CD20 + t166)));
                        t166 = 0x14;
                        *(float *)((t172 + 0x0)) = u176;
                        u176 = (*(float *)((0x8C35CD20 + t166)));
                        t166 = 0x4;
                        *(float *)((t172 + t166)) = u176;
                        t166 = 0x18;
                        u176 = (*(float *)((0x8C35CD20 + t166)));
                        t166 = 0x8;
                        *(float *)((t172 + t166)) = u176;
                        t166 = 0x1C;
                        u176 = (*(float *)((0x8C35CD20 + t166)));
                        t166 = 0xC;
                        *(float *)((t172 + t166)) = u176;
                        t166 = 0x20;
                        u176 = (*(float *)((0x8C35CD20 + t166)));
                        t166 = 0x10;
                        *(float *)((t172 + t166)) = u176;
                        t166 = 0x24;
                        u176 = (*(float *)((0x8C35CD20 + t166)));
                        t166 = 0x14;
                        *(float *)((t172 + t166)) = u176;
                        t166 = 0x28;
                        u176 = (*(float *)((0x8C35CD20 + t166)));
                        t166 = 0x18;
                        *(float *)((t172 + t166)) = u176;
                        t166 = 0x2C;
                        u176 = (*(float *)((0x8C35CD20 + t166)));
                        t166 = 0x1C;
                    }
                    t173 = (t173 + 0x1);
                    *(float *)((t172 + t166)) = u176;
                }
                t171 = t170;
                t170 = (t170 + 0x1);
                continue;
            }
            break;
        }
        *(unsigned int *)(((0x94 + ((int)stk + 0)) + 0x24)) = (FUN_8c27b774((0x94 + ((int)stk + 0))));
        t312 = FUN_8c27b774(((0x94 + ((int)stk + 0)) + 0x10));
        *(unsigned int *)(((0x94 + ((int)stk + 0)) + 0x20)) = t312;
        *(unsigned int *)((((a7 + 0x20) - 0x4) + 0x0)) = t312;
        *(unsigned int *)(((((a7 + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0x94 + ((int)stk + 0)) + 0x24)));
        *(float *)((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0x94 + ((int)stk + 0))))->v));
        *(float *)(((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0x94 + ((int)stk + 0))))->v));
        *(float *)((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0x94 + ((int)stk + 0))))->v));
        *(float *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0x94 + ((int)stk + 0))))->v));
        *(float *)((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0x94 + ((int)stk + 0))))->v));
        *(unsigned int *)(((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        *(unsigned int *)((((0x94 + ((int)stk + 0)) + 0x40) + 0x24)) = (FUN_8c27b774(((0x94 + ((int)stk + 0)) + 0x40)));
        t320 = FUN_8c27b774((((0x94 + ((int)stk + 0)) + 0x40) + 0x10));
        *(unsigned int *)((((0x94 + ((int)stk + 0)) + 0x40) + 0x20)) = t320;
        *(unsigned int *)(((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = t320;
        *(unsigned int *)((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = (*(int *)((((0x94 + ((int)stk + 0)) + 0x40) + 0x24)));
        *(float *)(((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
        *(float *)((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
        *(float *)(((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
        *(float *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
        *(float *)(((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
        *(unsigned int *)((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        t336 = (((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        if (t173 != 3) {
            *(unsigned int *)(((0xC0 + (0x94 + ((int)stk + 0))) + 0x24)) = (FUN_8c27b774((0xC0 + (0x94 + ((int)stk + 0)))));
            t328 = FUN_8c27b774(((0xC0 + (0x94 + ((int)stk + 0))) + 0x10));
            *(unsigned int *)(((0xC0 + (0x94 + ((int)stk + 0))) + 0x20)) = t328;
            *(unsigned int *)(((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) + 0x0)) = t328;
            *(unsigned int *)((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0xC0 + (0x94 + ((int)stk + 0))) + 0x24)));
            *(float *)(((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
            *(float *)((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
            *(float *)(((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
            *(float *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
            *(float *)(((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
            *(unsigned int *)((((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
            _builtin_prefetch((void *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
            t336 = (((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        }
        *(unsigned int *)(((0x80 + (0x94 + ((int)stk + 0))) + 0x24)) = (FUN_8c27b774((0x80 + (0x94 + ((int)stk + 0)))));
        t342 = FUN_8c27b774(((0x80 + (0x94 + ((int)stk + 0))) + 0x10));
        *(unsigned int *)(((0x80 + (0x94 + ((int)stk + 0))) + 0x20)) = t342;
        *(unsigned int *)((((t336 + 0x20) - 0x4) + 0x0)) = t342;
        *(unsigned int *)(((((t336 + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0x80 + (0x94 + ((int)stk + 0))) + 0x24)));
        *(float *)((((((t336 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
        *(float *)(((((((t336 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
        *(float *)((((((((t336 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
        *(float *)(((((((((t336 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
        *(float *)((((((((((t336 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
        *(unsigned int *)(((((((((((t336 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
        _builtin_prefetch((void *)(((((((((t336 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        *(unsigned int *)0x8C32FE10 = ((*(int *)0x8C32FE10) + t173);
        t353 = ((((((((((t336 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    return t353;
}
