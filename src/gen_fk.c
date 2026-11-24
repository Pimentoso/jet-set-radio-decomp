/* Straight-line functions with calls and guards (batch gen_fk): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_float { char p[0x50]; float v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o52_ushort { char p[0x52]; unsigned short v; };
struct o54_ushort { char p[0x54]; unsigned short v; };
struct o56_ushort { char p[0x56]; unsigned short v; };
struct o58_ushort { char p[0x58]; unsigned short v; };
struct o5A_ushort { char p[0x5A]; unsigned short v; };
struct o5C_ushort { char p[0x5C]; unsigned short v; };
struct o5E_ushort { char p[0x5E]; unsigned short v; };
struct o60_ushort { char p[0x60]; unsigned short v; };
struct o62_ushort { char p[0x62]; unsigned short v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD8_int { char p[0xD8]; int v; };
struct oDC_int { char p[0xDC]; int v; };
struct oE0_int { char p[0xE0]; int v; };
int FUN_8c013ca8(int, int);
int FUN_8c04abe0(int, int);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0c1760(int, int, int, float);
int FUN_8c0c1bd4(int);
int FUN_8c0c1d70(int);
int FUN_8c0c6538(int, int, int, float, float, float);
int FUN_8c0c78fc(int, int, float, float, float, float, float);
int FUN_8c236d26(int, int, int);
int FUN_8c24b4cc(int, int, int, int, int);
int FUN_8c2774b0(void);
int FUN_8c277582(void);
int FUN_8c27760c(void);
int FUN_8c2776b8(void);
int FUN_8c27807c(int);
int FUN_8c2780c4(int);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27a240(int);
int FUN_8c27b774(int);
int FUN_8c27c894(int);
extern void _builtin_prefetch(void *);
int late_DrawSprite2D(int, int, int, float);
int njControl3D(int);
int njTextureFilterMode(int);
int FUN_8c253b88(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c068cf4(int a4);
float FUN_8c235c84(int a4, int a5, int a6, int a7);
int FUN_8c25cbac(int a4, int a5, int a6, int a7, int a8, int a9, float f4);

int FUN_8c253b88(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[78];
    int t0;
    register int t260;
    register float u5;
    register float u6;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u19;
    register float u20;
    register float u23;
    register float u24;
    register float u28;
    register float u30;
    register float u37;
    register float u38;
    register float u41;
    register float u42;
    register float u46;
    register float u48;
    register float u55;
    register float u56;
    register float u58;
    register float u59;
    register float u60;
    register float u64;
    register float u65;
    register float u66;
    register int t67;
    register int t68;
    int t69;
    int t70;
    register int t71;
    register int t72;
    register int t73;
    register float u76;
    register float u78;
    register float u79;
    register float u80;
    register float u81;
    register float u82;
    register float u83;
    register float u86;
    register int t91;
    register float u97;
    register float u99;
    register float u100;
    register float u101;
    register float u105;
    register float u108;
    register float u140;
    register float u141;
    register float u142;
    register float u144;
    register float u187;
    register float u188;
    register float u189;
    register float u191;
    register int t237;
    register int t74;
    register int t75;
    register float u77;
    register float u84;
    register float u85;

    t0 = (((struct o0_int *)0x8C32FDE0)->v);
    t260 = a7;
    if ((0x10000 & t0) != 0) {
    } else {
        u5 = 0.5f;
        u6 = 0.5f;
        if ((t0 & 0x20000) != 0) {
            t68 = 0x8C2AF1A0;
            u5 = (((((struct o0_float *)0x8C2AF1A0)->v)) + 0.5f);
            u6 = (((((struct o4_float *)0x8C2AF1A0)->v)) + 0.5f);
        }
        u8 = (((struct o0_float *)0x8C32FD98)->v);
        u9 = (((struct o38_float *)0x8C32FD98)->v);
        u10 = (((struct o34_float *)0x8C32FD98)->v);
        u11 = (((struct oC_float *)0x8C32FD98)->v);
        u12 = (((struct o10_float *)0x8C32FD98)->v);
        (((struct oB8_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a4))->v));
        (((struct o4_float *)((0xB8 + ((int)stk + 0))))->v) = ((((struct o8_float *)(a4))->v));
        (((struct o8_float *)((0xB8 + ((int)stk + 0))))->v) = ((((struct oC_float *)(a4))->v));
        (((struct o14_float *)((0xB8 + ((int)stk + 0))))->v) = (*(float *)((a4 + 0x0)));
        u19 = ((((((struct o4_float *)(a4))->v)) - u11) * (*(float *)((a4 + 0x0))));
        u20 = (1.0f / (u8 * u10));
        (((struct oC_float *)((0xB8 + ((int)stk + 0))))->v) = (u19 * u20);
        u23 = ((((((struct o8_float *)(a4))->v)) - u12) * (*(float *)((a4 + 0x0))));
        u24 = (1.0f / (u8 * u9));
        (((struct o10_float *)((0xB8 + ((int)stk + 0))))->v) = (u23 * u24);
        (((struct o20_float *)((0xB8 + ((int)stk + 0))))->v) = ((((struct o10_float *)(a4))->v));
        (((struct o24_float *)((0xB8 + ((int)stk + 0))))->v) = ((((struct o14_float *)(a4))->v));
        u28 = u5;
        u28 = u28 + 0.5f * ((((struct o18_float *)(a4))->v));
        (((struct o18_float *)((0xB8 + ((int)stk + 0))))->v) = u28;
        u30 = u6;
        u30 = u30 + 0.5f * ((((struct o1C_float *)(a4))->v));
        (((struct o1C_float *)((0xB8 + ((int)stk + 0))))->v) = u30;
        (((struct o28_float *)((0xB8 + ((int)stk + 0))))->v) = ((((struct o4_float *)(a5))->v));
        (((struct o4_float *)(((0xB8 + ((int)stk + 0)) + 0x28)))->v) = ((((struct o8_float *)(a5))->v));
        (((struct o8_float *)(((0xB8 + ((int)stk + 0)) + 0x28)))->v) = ((((struct oC_float *)(a5))->v));
        (((struct o14_float *)(((0xB8 + ((int)stk + 0)) + 0x28)))->v) = (*(float *)((a5 + 0x0)));
        u37 = ((((((struct o4_float *)(a5))->v)) - u11) * (*(float *)((a5 + 0x0))));
        u38 = (1.0f / (u8 * u10));
        (((struct oC_float *)(((0xB8 + ((int)stk + 0)) + 0x28)))->v) = (u37 * u38);
        u41 = ((((((struct o8_float *)(a5))->v)) - u12) * (*(float *)((a5 + 0x0))));
        u42 = (1.0f / (u8 * u9));
        (((struct o10_float *)(((0xB8 + ((int)stk + 0)) + 0x28)))->v) = (u41 * u42);
        (((struct o20_float *)(((0xB8 + ((int)stk + 0)) + 0x28)))->v) = ((((struct o10_float *)(a5))->v));
        (((struct o24_float *)(((0xB8 + ((int)stk + 0)) + 0x28)))->v) = ((((struct o14_float *)(a5))->v));
        u46 = u5;
        u46 = u46 + 0.5f * ((((struct o18_float *)(a5))->v));
        (((struct o18_float *)(((0xB8 + ((int)stk + 0)) + 0x28)))->v) = u46;
        u48 = u6;
        u48 = u48 + 0.5f * ((((struct o1C_float *)(a5))->v));
        (((struct o1C_float *)(((0xB8 + ((int)stk + 0)) + 0x28)))->v) = u48;
        (((struct o50_float *)((0xB8 + ((int)stk + 0))))->v) = ((((struct o4_float *)(a6))->v));
        (((struct o4_float *)(((0xB8 + ((int)stk + 0)) + 0x50)))->v) = ((((struct o8_float *)(a6))->v));
        (((struct o8_float *)(((0xB8 + ((int)stk + 0)) + 0x50)))->v) = ((((struct oC_float *)(a6))->v));
        (((struct o14_float *)(((0xB8 + ((int)stk + 0)) + 0x50)))->v) = (*(float *)((a6 + 0x0)));
        u55 = ((((((struct o4_float *)(a6))->v)) - u11) * (*(float *)((a6 + 0x0))));
        u56 = (1.0f / (u8 * u10));
        (((struct oC_float *)(((0xB8 + ((int)stk + 0)) + 0x50)))->v) = (u55 * u56);
        u58 = *(float *)((a6 + 0x0));
        u59 = ((((((struct o8_float *)(a6))->v)) - u12) * u58);
        u60 = (1.0f / (u8 * u9));
        (((struct o10_float *)(((0xB8 + ((int)stk + 0)) + 0x50)))->v) = (u59 * u60);
        (((struct o20_float *)(((0xB8 + ((int)stk + 0)) + 0x50)))->v) = ((((struct o10_float *)(a6))->v));
        (((struct o24_float *)(((0xB8 + ((int)stk + 0)) + 0x50)))->v) = ((((struct o14_float *)(a6))->v));
        u64 = u5;
        u64 = u64 + 0.5f * ((((struct o18_float *)(a6))->v));
        (((struct o18_float *)(((0xB8 + ((int)stk + 0)) + 0x50)))->v) = u64;
        u65 = (((struct o1C_float *)(a6))->v);
        u66 = u6;
        u66 = u66 + 0.5f * u65;
        (((struct o1C_float *)(((0xB8 + ((int)stk + 0)) + 0x50)))->v) = u66;
        t67 = 0x1C;
        t69 = 0x8C32FDD0;
        t70 = 0x8C32FDCC;
        t71 = 0x2;
        t72 = 0x0;
        t73 = 0x0;
        u76 = 0.5f;
        u78 = u58;
        u79 = u65;
        u80 = u64;
        u81 = u66;
        u82 = (1.0f / (u8 * u9));
        u83 = (1.0f / (u8 * u10));
        u86 = 0.5f;
        for (;;) {
            if ((int)t73 < (int)0x3) {
                t74 = t71;
                t74 = (t74 << 2);
                t70 = t71;
                t74 = (t74 + t70);
                t74 = (t74 << 2);
                t75 = t73;
                t74 = (t74 << 1);
                t70 = t73;
                t75 = (t75 << 2);
                u79 = 1.0f;
                t67 = 0x14;
                t74 = (t74 + (0xB8 + ((int)stk + 0)));
                u78 = (*(float *)((t74 + t67)));
                t75 = (t75 + t70);
                t75 = (t75 << 2);
                t75 = (t75 << 1);
                t68 = 0x14;
                t75 = (t75 + (0xB8 + ((int)stk + 0)));
                t68 = (t68 + t75);
                t91 = (u78 > u79);
                u78 = (*(float *)((t68 + 0x0)));
                t67 = ((t91) ? 1 : 0);
                t67 = (t67 ^ 0x1);
                t69 = (((u78 > u79)) ? 1 : 0);
                t69 = (t69 - 1);
                t69 = (-t69);
                t67 = (t67 ^ t69);
                if (t67 == 0) {
                } else {
                    t67 = 0x14;
                    u78 = 1.0f;
                    u80 = (*(float *)((t74 + t67)));
                    t70 = t72;
                    u77 = (*(float *)((t75 + t67)));
                    t67 = 0xC;
                    u79 = u80;
                    t68 = t72;
                    u79 = (-u79);
                    u79 = (u79 + u78);
                    u77 = (u77 - u80);
                    u80 = (*(float *)((t74 + t67)));
                    u82 = u79;
                    u82 = (u82 / u77);
                    u79 = (*(float *)((t75 + t67)));
                    u77 = u80;
                    t67 = 0x10;
                    u79 = (u79 - u80);
                    u81 = (*(float *)((t74 + t67)));
                    u80 = u11;
                    u76 = u82;
                    u97 = u77;
                    u97 = u97 + u76 * u79;
                    u77 = u97;
                    u79 = (*(float *)((t75 + t67)));
                    u76 = (u8 * u10);
                    u79 = (u79 - u81);
                    u99 = u80;
                    u99 = u99 + u76 * u77;
                    u80 = u99;
                    u77 = u81;
                    u76 = u82;
                    u81 = u12;
                    u100 = u77;
                    u100 = u100 + u76 * u79;
                    u77 = u100;
                    u76 = (u8 * u9);
                    u101 = u81;
                    u101 = u101 + u76 * u77;
                    u81 = u101;
                    t68 = (t68 << 2);
                    u76 = u82;
                    t68 = (t68 + t70);
                    t71 = t74;
                    t68 = (t68 << 2);
                    t68 = (t68 << 1);
                    t67 = 0x4;
                    t68 = (t68 + (((int)stk + 0) + 0x18));
                    *(float *)((t68 + 0x0)) = u80;
                    *(float *)((t68 + t67)) = u81;
                    t67 = 0x8;
                    *(float *)((t68 + t67)) = u78;
                    t67 = 0x18;
                    u79 = (*(float *)((t75 + t67)));
                    u80 = (*(float *)((t74 + t67)));
                    u79 = (u79 - u80);
                    u78 = u80;
                    u105 = u78;
                    u105 = u105 + u76 * u79;
                    u78 = u105;
                    *(float *)((t68 + t67)) = u78;
                    t67 = 0x1C;
                    u79 = (*(float *)((t75 + t67)));
                    u80 = (*(float *)((t74 + t67)));
                    u79 = (u79 - u80);
                    u78 = u80;
                    u108 = u78;
                    u108 = u108 + u76 * u79;
                    u78 = u108;
                    *(float *)((t68 + t67)) = u78;
                    t71 = (*(int *)((t71 + 0x20)));
                    t70 = t71;
                    t70 = ((unsigned int)t70 >> 16);
                    t70 = ((unsigned int)t70 >> 8);
                    t70 = (unsigned char)t70;
                    u79 = (float)t70;
                    u78 = 0.0f;
                    u80 = u79;
                    if (u78 > u79) {
                        t67 = 0x8C253ED4;
                        u79 = (*(float *)((t67 + 0x0)));
                        u80 = (u80 + u79);
                    }
                    t69 = t71;
                    t69 = ((unsigned int)t69 >> 16);
                    t69 = (unsigned char)t69;
                    u78 = 0.0f;
                    u79 = (float)t69;
                    u81 = u79;
                    if (u78 > u79) {
                        t67 = 0x8C253ED4;
                        u79 = (*(float *)((t67 + 0x0)));
                        u81 = (u81 + u79);
                    }
                    t69 = t71;
                    t69 = ((unsigned int)t69 >> 8);
                    t69 = (unsigned char)t69;
                    u78 = 0.0f;
                    u79 = (float)t69;
                    u83 = u79;
                    if (u78 > u79) {
                        t67 = 0x8C253ED4;
                        u86 = u83;
                        u79 = (*(float *)((t67 + 0x0)));
                        u86 = (u86 + u79);
                    } else {
                        u86 = u83;
                    }
                    t71 = (unsigned char)t71;
                    u78 = 0.0f;
                    u79 = (float)t71;
                    u83 = u79;
                    if (u78 > u79) {
                        t67 = 0x8C253ED4;
                        u85 = u83;
                        u79 = (*(float *)((t67 + 0x0)));
                        u85 = (u85 + u79);
                    } else {
                        u85 = u83;
                    }
                    t71 = t75;
                    t71 = (*(int *)((t71 + 0x20)));
                    u78 = 0.0f;
                    t70 = t71;
                    t70 = ((unsigned int)t70 >> 16);
                    t70 = ((unsigned int)t70 >> 8);
                    t70 = (unsigned char)t70;
                    u79 = (float)t70;
                    u83 = u79;
                    if (u78 > u79) {
                        t67 = 0x8C253ED4;
                        u79 = (*(float *)((t67 + 0x0)));
                        u83 = (u83 + u79);
                    }
                    t69 = t71;
                    t69 = ((unsigned int)t69 >> 16);
                    t69 = (unsigned char)t69;
                    u78 = 0.0f;
                    u79 = (float)t69;
                    u77 = u79;
                    if (u78 > u79) {
                        t67 = 0x8C253ED4;
                        u79 = (*(float *)((t67 + 0x0)));
                        u77 = (u77 + u79);
                    }
                    t69 = t71;
                    t69 = ((unsigned int)t69 >> 8);
                    t69 = (unsigned char)t69;
                    u78 = 0.0f;
                    u79 = (float)t69;
                    u84 = u79;
                    if (u78 > u79) {
                        t67 = 0x8C253ED4;
                        u79 = (*(float *)((t67 + 0x0)));
                        u84 = (u84 + u79);
                    }
                    t71 = (unsigned char)t71;
                    u79 = 0.0f;
                    t67 = 0x4;
                    u78 = (float)t71;
                    *(float *)((((int)stk + 0) + t67)) = u78;
                    if (u79 > u78) {
                        t67 = 0x8C253ED4;
                        u78 = (*(float *)((t67 + 0x0)));
                        t67 = 0x4;
                        u79 = (*(float *)((((int)stk + 0) + t67)));
                        u79 = (u79 + u78);
                    } else {
                        t67 = 0x4;
                        u79 = (*(float *)((((int)stk + 0) + t67)));
                    }
                    u83 = (u83 - u80);
                    t67 = 0x10;
                    *(float *)((((int)stk + 0) + t67)) = u79;
                    u79 = (u79 - u85);
                    t70 = 0x4F000000;
                    u77 = (u77 - u81);
                    u78 = u80;
                    u84 = (u84 - u86);
                    u76 = u82;
                    u140 = u78;
                    u140 = u140 + u76 * u83;
                    u78 = u140;
                    t67 = 0x14;
                    u80 = u85;
                    u141 = u80;
                    u141 = u141 + u76 * u79;
                    u80 = u141;
                    u83 = u81;
                    u142 = u83;
                    u142 = u142 + u76 * u77;
                    u83 = u142;
                    u79 = u78;
                    u77 = (*(float *)&(t70));
                    *(float *)((((int)stk + 0) + t67)) = u78;
                    u81 = u86;
                    u144 = u81;
                    u144 = u144 + u76 * u84;
                    u81 = u144;
                    if (!(u77 > u79)) {
                        u77 = (u77 + u77);
                        u79 = (u79 - u77);
                    }
                    t69 = 0x4F000000;
                    t71 = (int)u79;
                    t71 = (t71 << 16);
                    u79 = (*(float *)&(t69));
                    t71 = (t71 << 8);
                    if (!(u79 > u83)) {
                        u79 = (u79 + u79);
                        u83 = (u83 - u79);
                    }
                    t69 = 0x4F000000;
                    t70 = (int)u83;
                    t70 = (t70 << 16);
                    u79 = (*(float *)&(t69));
                    t71 = (t71 | t70);
                    if (!(u79 > u81)) {
                        u79 = (u79 + u79);
                        u81 = (u81 - u79);
                    }
                    t69 = 0x4F000000;
                    t70 = (int)u81;
                    t70 = (t70 << 8);
                    u79 = (*(float *)&(t69));
                    t71 = (t71 | t70);
                    if (!(u79 > u80)) {
                        u79 = (u79 + u79);
                        u80 = (u80 - u79);
                    }
                    u78 = 0.0f;
                    t70 = (int)u80;
                    t71 = (t71 | t70);
                    t70 = t68;
                    t70 = (t70 + 0x20);
                    *(unsigned int *)((t70 + 0x0)) = t71;
                    t71 = t74;
                    t71 = (*(int *)((t71 + 0x24)));
                    t70 = t71;
                    t70 = ((unsigned int)t70 >> 16);
                    t70 = ((unsigned int)t70 >> 8);
                    t70 = (unsigned char)t70;
                    u79 = (float)t70;
                    u80 = u79;
                    if (u78 > u79) {
                        t67 = 0x8C254028;
                        u79 = (*(float *)((t67 + 0x0)));
                        u80 = (u80 + u79);
                    }
                    t69 = t71;
                    t69 = ((unsigned int)t69 >> 16);
                    t69 = (unsigned char)t69;
                    u78 = 0.0f;
                    u79 = (float)t69;
                    u81 = u79;
                    if (u78 > u79) {
                        t67 = 0x8C254028;
                        u79 = (*(float *)((t67 + 0x0)));
                        u81 = (u81 + u79);
                    }
                    t69 = t71;
                    t69 = ((unsigned int)t69 >> 8);
                    t69 = (unsigned char)t69;
                    u78 = 0.0f;
                    u79 = (float)t69;
                    u83 = u79;
                    if (u78 > u79) {
                        t67 = 0x8C254028;
                        u79 = (*(float *)((t67 + 0x0)));
                        u83 = (u83 + u79);
                    }
                    t71 = (unsigned char)t71;
                    u78 = 0.0f;
                    u79 = (float)t71;
                    u86 = u79;
                    if (u78 > u79) {
                        t67 = 0x8C254028;
                        u79 = (*(float *)((t67 + 0x0)));
                        u86 = (u86 + u79);
                    }
                    t71 = t75;
                    t71 = (*(int *)((t71 + 0x24)));
                    u78 = 0.0f;
                    t70 = t71;
                    t70 = ((unsigned int)t70 >> 16);
                    t70 = ((unsigned int)t70 >> 8);
                    t70 = (unsigned char)t70;
                    u79 = (float)t70;
                    u85 = u79;
                    if (u78 > u79) {
                        t67 = 0x8C254028;
                        u79 = (*(float *)((t67 + 0x0)));
                        u85 = (u85 + u79);
                    }
                    t69 = t71;
                    t69 = ((unsigned int)t69 >> 16);
                    t69 = (unsigned char)t69;
                    u78 = 0.0f;
                    u79 = (float)t69;
                    u77 = u79;
                    if (u78 > u79) {
                        t67 = 0x8C254028;
                        u79 = (*(float *)((t67 + 0x0)));
                        u77 = (u77 + u79);
                    }
                    t69 = t71;
                    t69 = ((unsigned int)t69 >> 8);
                    t69 = (unsigned char)t69;
                    u78 = 0.0f;
                    u79 = (float)t69;
                    u84 = u79;
                    if (u78 > u79) {
                        t67 = 0x8C254028;
                        u79 = (*(float *)((t67 + 0x0)));
                        u84 = (u84 + u79);
                    }
                    t71 = (unsigned char)t71;
                    u79 = 0.0f;
                    u78 = (float)t71;
                    *(float *)(((int)stk + 0)) = u78;
                    if (u79 > u78) {
                        t67 = 0x8C254028;
                        u79 = (*(float *)(((int)stk + 0)));
                        u78 = (*(float *)((t67 + 0x0)));
                        u79 = (u79 + u78);
                    } else {
                        u79 = (*(float *)(((int)stk + 0)));
                    }
                    u85 = (u85 - u80);
                    t67 = 0x8;
                    *(float *)((((int)stk + 0) + t67)) = u79;
                    u79 = (u79 - u86);
                    t70 = 0x4F000000;
                    u77 = (u77 - u81);
                    u78 = u80;
                    u84 = (u84 - u83);
                    u76 = u82;
                    u187 = u78;
                    u187 = u187 + u76 * u85;
                    u78 = u187;
                    t67 = 0xC;
                    u80 = u86;
                    u188 = u80;
                    u188 = u188 + u76 * u79;
                    u80 = u188;
                    u85 = u81;
                    u189 = u85;
                    u189 = u189 + u76 * u77;
                    u85 = u189;
                    u79 = u78;
                    u77 = (*(float *)&(t70));
                    *(float *)((((int)stk + 0) + t67)) = u78;
                    u81 = u83;
                    u191 = u81;
                    u191 = u191 + u76 * u84;
                    u81 = u191;
                    if (!(u77 > u79)) {
                        u77 = (u77 + u77);
                        u79 = (u79 - u77);
                    }
                    t69 = 0x4F000000;
                    t71 = (int)u79;
                    t71 = (t71 << 16);
                    u79 = (*(float *)&(t69));
                    t71 = (t71 << 8);
                    if (!(u79 > u85)) {
                        u79 = (u79 + u79);
                        u85 = (u85 - u79);
                    }
                    t69 = 0x4F000000;
                    t70 = (int)u85;
                    t70 = (t70 << 16);
                    u79 = (*(float *)&(t69));
                    t71 = (t71 | t70);
                    if (!(u79 > u81)) {
                        u79 = (u79 + u79);
                        u81 = (u81 - u79);
                    }
                    t69 = 0x4F000000;
                    t70 = (int)u81;
                    t70 = (t70 << 8);
                    u79 = (*(float *)&(t69));
                    t71 = (t71 | t70);
                    if (!(u79 > u80)) {
                        u79 = (u79 + u79);
                        u80 = (u80 - u79);
                    }
                    t72 = (t72 + 0x1);
                    t70 = (int)u80;
                    t71 = (t71 | t70);
                    t70 = t68;
                    t70 = (t70 + 0x24);
                    *(unsigned int *)((t70 + 0x0)) = t71;
                }
                t75 = t73;
                t75 = (t75 << 2);
                t70 = t73;
                t75 = (t75 + t70);
                t75 = (t75 << 2);
                u79 = 1.0f;
                t75 = (t75 << 1);
                t67 = 0x14;
                t75 = (t75 + (0xB8 + ((int)stk + 0)));
                u78 = (*(float *)((t75 + t67)));
                if (u78 > u79) {
                    t71 = t72;
                    t70 = t72;
                    t71 = (t71 << 2);
                    u80 = (*(float *)((t75 + 0x0)));
                    t71 = (t71 + t70);
                    t71 = (t71 << 2);
                    t67 = 0x4;
                    t71 = (t71 << 1);
                    u81 = (*(float *)((t75 + t67)));
                    t71 = (t71 + (((int)stk + 0) + 0x18));
                    t72 = (t72 + 0x1);
                    *(float *)((t71 + 0x0)) = u80;
                    *(float *)((t71 + t67)) = u81;
                    t67 = 0x8;
                    u78 = (*(float *)((t75 + t67)));
                    *(float *)((t71 + t67)) = u78;
                    t67 = 0x18;
                    u78 = (*(float *)((t75 + t67)));
                    *(float *)((t71 + t67)) = u78;
                    t67 = 0x1C;
                    u78 = (*(float *)((t75 + t67)));
                    *(float *)((t71 + t67)) = u78;
                    t67 = 0x20;
                    u78 = (*(float *)((t75 + t67)));
                    *(float *)((t71 + t67)) = u78;
                    t67 = 0x24;
                    u78 = (*(float *)((t75 + t67)));
                    *(float *)((t71 + t67)) = u78;
                }
                t71 = t73;
                t73 = (t73 + 0x1);
                continue;
            }
            break;
        }
        *(float *)((((a7 + 0x20) - 0x4) + 0x0)) = ((((struct o24_float *)((((int)stk + 0) + 0x18)))->v));
        *(float *)(((((a7 + 0x20) - 0x4) - 0x4) + 0x0)) = ((((struct o20_float *)((((int)stk + 0) + 0x18)))->v));
        *(float *)((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)((((int)stk + 0) + 0x18)))->v));
        *(float *)(((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)((((int)stk + 0) + 0x18)))->v));
        *(float *)((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)((((int)stk + 0) + 0x18)))->v));
        *(float *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((int)stk + 0) + 0x18)))->v));
        *(float *)((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((int)stk + 0)))->v));
        *(unsigned int *)(((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        *(float *)(((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = ((((struct o24_float *)(((((int)stk + 0) + 0x18) + 0x28)))->v));
        *(float *)((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = ((((struct o20_float *)(((((int)stk + 0) + 0x18) + 0x28)))->v));
        *(float *)(((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x18) + 0x28)))->v));
        *(float *)((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x18) + 0x28)))->v));
        *(float *)(((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0x18) + 0x28)))->v));
        *(float *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x18) + 0x28)))->v));
        *(float *)(((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((((int)stk + 0) + 0x18)))->v));
        *(unsigned int *)((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        t237 = (((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        if (t72 != 3) {
            *(float *)(((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) + 0x0)) = ((((struct o24_float *)(((((int)stk + 0) + 0x18) + 0x78)))->v));
            *(float *)((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) + 0x0)) = ((((struct o20_float *)(((((int)stk + 0) + 0x18) + 0x78)))->v));
            *(float *)(((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x18) + 0x78)))->v));
            *(float *)((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x18) + 0x78)))->v));
            *(float *)(((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0x18) + 0x78)))->v));
            *(float *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x18) + 0x78)))->v));
            *(float *)(((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o78_float *)((((int)stk + 0) + 0x18)))->v));
            *(unsigned int *)((((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
            _builtin_prefetch((void *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
            t237 = (((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        }
        *(float *)((((t237 + 0x20) - 0x4) + 0x0)) = ((((struct o24_float *)(((((int)stk + 0) + 0x18) + 0x50)))->v));
        *(float *)(((((t237 + 0x20) - 0x4) - 0x4) + 0x0)) = ((((struct o20_float *)(((((int)stk + 0) + 0x18) + 0x50)))->v));
        *(float *)((((((t237 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x18) + 0x50)))->v));
        *(float *)(((((((t237 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x18) + 0x50)))->v));
        *(float *)((((((((t237 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0x18) + 0x50)))->v));
        *(float *)(((((((((t237 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x18) + 0x50)))->v));
        *(float *)((((((((((t237 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o50_float *)((((int)stk + 0) + 0x18)))->v));
        *(unsigned int *)(((((((((((t237 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
        _builtin_prefetch((void *)(((((((((t237 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        (((struct o30_uint *)0x8C32FDE0)->v) = (((((struct o30_int *)0x8C32FDE0)->v)) + t72);
        t260 = ((((((((((t237 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    return t260;
}

int FUN_8c068cf4(int a4)
{
    int stk[30];
    register int t1;
    register int t3;
    register int t6;
    register float u7;
    register int t8;
    register int t9;
    register float u13;
    register int t14;
    register int t15;
    register float u16;
    register float u17;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register float u25;
    register float u28;
    register float u29;
    register float u30;
    register float u31;
    register float u32;
    register float u36;
    register float u37;
    register float u33;
    register float u44;
    register float u45;
    register float u40;
    register float u52;
    register float u53;
    register float u49;
    register float u60;
    register float u61;
    register float u56;
    register float u67;
    register float u71;
    register float u69;
    register float u73;
    register float u77;
    register float u75;
    register float u79;
    register float u83;
    register float u81;
    register float u85;
    register float u89;
    register float u87;
    register float u104;
    register int t110;
    register float u111;
    register float u119;
    register int t125;
    register int t126;
    register float u127;
    register float u146;
    register int t147;
    register float u150;
    register float u152;
    register float u155;
    register float u159;
    register float u163;
    register float u169;
    register int t181;
    register int t182;
    register int t194;
    register int t203;

    t1 = (((struct o4_int *)0x8C1B620C)->v);
    (((struct o64_uint *)(((int)stk + 0)))->v) = ((((struct o0_int *)0x8C1B620C)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1B620C)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x8)) = ((((struct o8_int *)0x8C1B620C)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0xC)) = t3;
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x10)) = ((((struct o10_int *)0x8C1B620C)->v));
    t6 = (((struct o78_int *)(a4))->v);
    u7 = *(float *)((((((((struct oC4_int *)(a4))->v)) << 2) + 0x8C1B61A8) + 0x0));
    t8 = *(int *)(((t6 << 2) + 0x8C180E98));
    t9 = *(int *)(((t6 << 2) + 0x8C180EA4));
    *(float *)(((int)stk + 4)) = 512.0f;
    if (512.0f > (u7 * (float)t8)) {
        *(float *)(((int)stk + 4)) = (u7 * (float)t8);
    }
    *(float *)(((int)stk + 0)) = 256.0f;
    if (256.0f > (u7 * (float)t9)) {
        *(float *)(((int)stk + 0)) = (u7 * (float)t9);
    }
    u13 = *(float *)(((int)stk + 4));
    t14 = *(int *)(((t6 << 2) + 0x8C180E80));
    *(float *)(((int)stk + 12)) = ((*(float *)(((int)stk + 0))) * 0.5f);
    t15 = *(int *)(((t6 << 2) + 0x8C180E8C));
    *(float *)(((int)stk + 20)) = 0.5f;
    u16 = (((struct o84_float *)(a4))->v);
    u17 = *(float *)((((t6 << 2) + 0x8C180EB0) + 0x0));
    u20 = *(float *)(((int)stk + 20));
    u21 = (u13 * 0.5f);
    u22 = ((float)t14 / ((u7 * (float)t8) / (*(float *)(((int)stk + 4)))));
    u23 = (((struct o88_float *)(a4))->v);
    *(float *)(((int)stk + 16)) = (*(float *)((((t6 << 2) + 0x8C180EBC) + 0x0)));
    u25 = *(float *)(((int)stk + 16));
    u28 = *(float *)(((int)stk + 20));
    u29 = ((float)t15 / ((u7 * (float)t9) / (*(float *)(((int)stk + 0)))));
    u30 = *(float *)(((int)stk + 12));
    u31 = (u29 * u28);
    u32 = (u29 * u28);
    u36 = ((u16 - u17) - ((u22 * u20)));
    u37 = ((u16 - u17) + ((u22 * u20)));
    if ((u22 * u20) > (u16 - u17)) {
        u33 = (u22 * u20);
        u36 = 0.0f;
        u37 = (u33 * 2.0f);
    }
    u44 = u36;
    u45 = u37;
    if ((u16 - u17) > ((float)t14 - ((u22 * u20)))) {
        u40 = (u22 * u20);
        u44 = ((float)t14 - ((u40 * 2.0f)));
        u45 = (float)t14;
    }
    u52 = ((u23 - u25) + u32);
    u53 = ((u23 - u25) - u31);
    if ((u29 * u28) > (u23 - u25)) {
        u49 = (u29 * u28);
        u52 = (u49 * 2.0f);
        u53 = 0.0f;
    }
    u60 = u52;
    u61 = u53;
    if ((u23 - u25) > ((float)t15 - ((u29 * u28)))) {
        u56 = (u29 * u28);
        u60 = (float)t15;
        u61 = ((float)t15 - ((u56 * 2.0f)));
    }
    (((struct o50_ushort *)(((int)stk + 0)))->v) = (int)(*(float *)(((int)stk + 4)));
    (((struct o52_ushort *)(((int)stk + 0)))->v) = (int)(*(float *)(((int)stk + 0)));
    (((struct o54_ushort *)(((int)stk + 0)))->v) = 0x0;
    (((struct o56_ushort *)(((int)stk + 0)))->v) = 0x0;
    u67 = (u44 * (256.0f / (float)t14));
    if (0.0f > (u44 * (256.0f / (float)t14))) {
        u67 = 0.0f;
    }
    u71 = 256.0f;
    if (256.0f > u67) {
        u69 = (u44 * (256.0f / (float)t14));
        if (0.0f > (u44 * (256.0f / (float)t14))) {
            u69 = 0.0f;
        }
        u71 = u69;
    }
    (((struct o58_ushort *)(((int)stk + 0)))->v) = (int)u71;
    u73 = (u61 * (256.0f / (float)t15));
    if (0.0f > (u61 * (256.0f / (float)t15))) {
        u73 = 0.0f;
    }
    u77 = 256.0f;
    if (256.0f > u73) {
        u75 = (u61 * (256.0f / (float)t15));
        if (0.0f > (u61 * (256.0f / (float)t15))) {
            u75 = 0.0f;
        }
        u77 = u75;
    }
    (((struct o5A_ushort *)(((int)stk + 0)))->v) = (int)u77;
    u79 = (u45 * (256.0f / (float)t14));
    if (0.0f > (u45 * (256.0f / (float)t14))) {
        u79 = 0.0f;
    }
    u83 = 256.0f;
    if (256.0f > u79) {
        u81 = (u45 * (256.0f / (float)t14));
        if (0.0f > (u45 * (256.0f / (float)t14))) {
            u81 = 0.0f;
        }
        u83 = u81;
    }
    (((struct o5C_ushort *)(((int)stk + 0)))->v) = (int)u83;
    u85 = (u60 * (256.0f / (float)t15));
    if (0.0f > (u60 * (256.0f / (float)t15))) {
        u85 = 0.0f;
    }
    u89 = 256.0f;
    if (256.0f > u85) {
        u87 = (u60 * (256.0f / (float)t15));
        if (0.0f > (u60 * (256.0f / (float)t15))) {
            u87 = 0.0f;
        }
        u89 = u87;
    }
    (((struct o5E_ushort *)(((int)stk + 0)))->v) = (int)u89;
    (((struct o62_ushort *)(((int)stk + 0)))->v) = 0x0;
    (((struct o48_uint *)(((int)stk + 0)))->v) = ((((struct o74_int *)(a4))->v));
    (((struct o4C_uint *)(((int)stk + 0)))->v) = (((int)stk + 0) + 0x50);
    (((struct o44_uint *)(((int)stk + 0)))->v) = 0x0;
    (((struct o3C_float *)(((int)stk + 0)))->v) = 1.0f;
    (((struct o40_float *)(((int)stk + 0)))->v) = 1.0f;
    (((struct o30_float *)(((int)stk + 0)))->v) = (320.0f - u21);
    (((struct o34_float *)(((int)stk + 0)))->v) = (192.0f - u30);
    FUN_8c27c894((((int)stk + 0) + 0x64));
    FUN_8c0b1288(((((struct o8_int *)0x8C90000C)->v)), 0.0f, 0.0f, -32767.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o8_int *)0x8C90000C)->v)));
    FUN_8c0b1288(((((struct oC_int *)0x8C90000C)->v)), 0.0f, 0.0f, -32766.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct oC_int *)0x8C90000C)->v)));
    njTextureFilterMode(0x0);
    if (((((struct o70_int *)(a4))->v)) == 2) {
        u104 = *(float *)((((((((struct o80_int *)(a4))->v)) << 2) + 0x8C180EC8) + 0x0));
        if (u7 == 1.0f) {
            FUN_8c0c6538(((((struct o74_int *)(a4))->v)), 0x2, 0x20, (320.0f - u21), (192.0f - u30), (u104 + 0.5f));
        } else {
            (((struct o60_ushort *)(((int)stk + 0)))->v) = 0x2;
            late_DrawSprite2D((((int)stk + 0) + 0x30), 0x0, 0x20, (u104 + 0.5f));
        }
        t110 = (((struct o80_int *)(a4))->v);
        u111 = *(float *)(((((((t110 == 0)) ? 1 : 0) << 2) + 0x8C180EC8) + 0x0));
        njControl3D(0x0);
        if (u7 == 1.0f) {
            FUN_8c0c6538(((((struct o74_int *)(a4))->v)), (((t110 == 0)) ? 1 : 0), 0x20, (320.0f - u21), (192.0f - u30), u111);
        } else {
            (((struct o60_ushort *)(((int)stk + 0)))->v) = (((t110 == 0)) ? 1 : 0);
            late_DrawSprite2D((((int)stk + 0) + 0x30), 0x0, 0x20, u111);
        }
    } else {
        u119 = *(float *)((((((((struct o80_int *)(a4))->v)) << 2) + 0x8C180EC8) + 0x0));
        if (u7 == 1.0f) {
            FUN_8c0c6538(((((struct o74_int *)(a4))->v)), 0x2, 0x20, (320.0f - u21), (192.0f - u30), (u119 + 0.5f));
        } else {
            (((struct o60_ushort *)(((int)stk + 0)))->v) = 0x2;
            late_DrawSprite2D((((int)stk + 0) + 0x30), 0x0, 0x20, (u119 + 0.5f));
        }
        t125 = 0x0;
        t126 = 0x0;
        for (;;) {
            u127 = *(float *)(((t125 + 0x8C180EC8) + 0x0));
            njControl3D(0x0);
            if (u7 == 1.0f) {
                FUN_8c0c6538(((((struct o74_int *)(a4))->v)), t126, 0x20, (320.0f - u21), (192.0f - u30), u127);
            } else {
                (((struct o60_ushort *)(((int)stk + 0)))->v) = t126;
                late_DrawSprite2D((((int)stk + 0) + 0x30), 0x0, 0x20, u127);
            }
            t126 = (t126 + 0x1);
            t125 = (t125 + 0x4);
            if ((unsigned int)0x2 <= (unsigned int)t126) {
                break;
            }
        }
    }
    if (u7 == 1.0f) {
        FUN_8c0c6538(((((struct o74_int *)(a4))->v)), 0x3, 0x20, (320.0f - u21), (192.0f - u30), (*(float *)0x8C180ED4));
    } else {
        (((struct o60_ushort *)(((int)stk + 0)))->v) = 0x3;
        late_DrawSprite2D((((int)stk + 0) + 0x30), 0x0, 0x20, (*(float *)0x8C180ED4));
    }
    if (u7 > 0.0f) {
        *(float *)(((int)stk + 8)) = ((192.0f - u30) + (*(float *)(((int)stk + 0))));
        u146 = *(float *)(((int)stk + 4));
        t147 = 0x0;
        for (;;) {
            u150 = (float)t147;
            if (0.0f > (float)t147) {
                u150 = ((float)t147 + 4.2949673e+09f);
            }
            u152 = *(float *)(((int)stk + 8));
            u155 = (float)t147;
            if (0.0f > (float)t147) {
                u155 = ((float)t147 + 4.2949673e+09f);
            }
            u159 = (float)t147;
            if (0.0f > (float)t147) {
                u159 = ((float)t147 + 4.2949673e+09f);
            }
            u163 = (float)t147;
            if (0.0f > (float)t147) {
                u163 = ((float)t147 + 4.2949673e+09f);
            }
            FUN_8c0c78fc(0xFF787878, 0x0, ((320.0f - u21) + u163), ((192.0f - u30) + u159), (((320.0f - u21) + u146) - u155), (u152 - u150), -2.5f);
            t147 = (t147 + 0x1);
            u169 = (float)t147;
            if (0.0f > (float)t147) {
                u169 = ((float)t147 + 4.2949673e+09f);
            }
            if (!(u7 > u169)) {
                break;
            }
        }
    }
    njTextureFilterMode(0x1);
    FUN_8c0c1d70(0x0);
    t181 = FUN_8c0c1bd4(((((struct oD0_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)));
    t182 = FUN_8c013ca8(t181, 0x2);
    FUN_8c0c1760((0x170 - t182), 0x22, ((((struct oD0_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), -2.0f);
    *(unsigned int *)(((int)stk + 24)) = ((((struct oD4_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
    *(unsigned int *)(((int)stk + 28)) = ((((struct oD8_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
    *(unsigned int *)(((int)stk + 32)) = ((((struct oDC_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
    *(unsigned int *)(((int)stk + 36)) = ((((struct oE0_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
    *(unsigned int *)(((int)stk + 40)) = 0x0;
    *(unsigned int *)(((int)stk + 44)) = 0x0;
    t194 = (((struct oD8_int *)(a4))->v);
    if (t194 != 0) {
        t203 = t194;
        if (t194 != 1) {
        } else {
            t203 = (FUN_8c04abe0((((int)stk + 0) + 0x18), 0x2));
        }
    } else {
        t203 = (FUN_8c04abe0((((int)stk + 0) + 0x18), 0x1));
    }
    return t203;
}

float FUN_8c235c84(int a4, int a5, int a6, int a7)
{
    int stk[7];

    register int R1;
    register int R3;
    int R8;
    int R9;
    register float F0;
    register float F2;
    register float F3;
    register float F4;
    register float F5;
    register float F6;
    register float F11;
    register float F12;
    register float F13;
    register float F14;
    register float F15;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    register float w0_0;
    v0_0 = a4;
    v0_1 = a5;
    v0_2 = a6;
    v0_3 = a7;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 12)) = v0_1;
    *(unsigned int *)(((int)stk + 20)) = v0_2;
    *(unsigned int *)(((int)stk + 8)) = v0_3;
    L_8C2362B0:;
    v0_4 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 4)) = (v0_4 + 0x2);
    v0_4 = *(short *)((((v0_4 + 0x2) - 2) + 0x0));
    v0_8 = (v0_4);
    if (((short)v0_4 == 0xFF)) goto L_8C2362C6;
    v0_5 = ((unsigned char)v0_8);
    R8 = (0x8);
    if (((int)(short)(unsigned char)v0_8 >= (int)0x8)) goto L_8C235D2E;
    v0_9 = ((short)v0_5);
    v0_4 = (0x8C35CB2C);
    v0_7 = ((unsigned char)((int)(short)v0_8 >> 8));
    if (((short)v0_5 == 1)) goto L_8C235CD6;
    if ((v0_9 != 2)) goto L_8C235CC2;
    goto L_8C2362B0;
    L_8C235CC2:;
    if ((v0_9 != 3)) goto L_8C235CCA;
    goto L_8C2362B0;
    L_8C235CCA:;
    if ((v0_9 == 4)) goto L_8C235CDC;
    if ((v0_9 == 5)) goto L_8C235D1C;
    goto L_8C2362B0;
    L_8C235D1C:;
    v0_9 = ((FUN_8c236d26((*(int *)((v0_4 + ((short)v0_7 << 2)))), (*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 8))))));
    goto L_8C2362B0;
    L_8C235CDC:;
    *(unsigned int *)((v0_4 + ((short)v0_7 << 2))) = (*(int *)(((int)stk + 4)));
    v0_9 = (((short)v0_7 << 2));
    L_8C2362C6:;
    return F0;
    L_8C235CD6:;
    v0_7 = (0x8C27854E);
    L_8C235D42:;
    L_8C235E0C:;
    v0_9 = ((((int (*)(int, int, int, int, float, float, float, float, float, float, float, float))(v0_7))(v0_0, v0_1, v0_2, v0_3, F4, F5, F6, 0.0f, 0.0f, 0.0f, 0.0f, F11)));
    goto L_8C2362B0;
    L_8C235D2E:;
    if (((int)(short)v0_5 >= (int)0x10)) goto L_8C235D46;
    v0_4 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 4)) = (v0_4 + 0x2);
    *(volatile short *)((((v0_4 + 0x2) - 2) + 0x0));
    v0_7 = (0x8C2784CC);
    goto L_8C235D42;
    L_8C235D46:;
    R9 = (0x40);
    if (((int)(short)v0_5 >= (int)0x40)) goto L_8C235E38;
    v0_4 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 4)) = (v0_4 + 0x2);
    v0_4 = *(short *)((((v0_4 + 0x2) - 2) + 0x0));
    *(int *)((int)stk + 0) = 0x8C35CD40;
    FUN_8c24b4cc((short)v0_8, (*(int *)(((int)stk + 4))), 0x8C35CD30, 0x8C35CD20, 0x8C35CD40);
    v0_5 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 4)) = (v0_5 + (v0_4 << 1));
    _builtin_prefetch((void *)(v0_5 + (v0_4 << 1)));
    (((struct o10_float *)0x8C35CD40)->v) = (((((struct o0_float *)0x8C35CD40)->v)) * 255.0f);
    v0_5 = (0x8C35CD20);
    if (((*(int *)(((((((*(short *)(((*(int *)(((int)stk + 4))) + 0x6))) << 2) << 2) << 2) + (*(int *)(((int)stk + 8)))) + 0x20))) != 3)) goto L_8C235E0A;
    w0_0 = (((((struct o8_float *)(v0_5))->v)) * 0.589999974f);
    w0_0 = w0_0 + 0.300000012f * ((((struct o4_float *)(v0_5))->v));
    w0_0 = w0_0;
    w0_0 = w0_0 + 0.109999999f * ((((struct oC_float *)(v0_5))->v));
    (((struct oC_float *)(v0_5))->v) = w0_0;
    (((struct o8_float *)(v0_5))->v) = w0_0;
    (((struct o4_float *)(v0_5))->v) = w0_0;
    w0_0 = (((((struct o18_float *)(v0_5))->v)) * 0.589999974f);
    w0_0 = w0_0 + 0.300000012f * ((((struct o14_float *)(v0_5))->v));
    w0_0 = w0_0;
    w0_0 = w0_0 + 0.109999999f * ((((struct o1C_float *)(v0_5))->v));
    (((struct o1C_float *)(v0_5))->v) = w0_0;
    (((struct o18_float *)(v0_5))->v) = w0_0;
    (((struct o14_float *)(v0_5))->v) = w0_0;
    w0_0 = (((((struct o28_float *)(v0_5))->v)) * 0.589999974f);
    w0_0 = w0_0 + 0.300000012f * ((((struct o24_float *)(v0_5))->v));
    w0_0 = w0_0;
    w0_0 = w0_0 + 0.109999999f * ((((struct o2C_float *)(v0_5))->v));
    (((struct o2C_float *)(v0_5))->v) = w0_0;
    (((struct o28_float *)(v0_5))->v) = w0_0;
    (((struct o24_float *)(v0_5))->v) = w0_0;
    L_8C235E0A:;
    v0_7 = (0x8C27A12C);
    goto L_8C235E0C;
    L_8C235E38:;
    v0_4 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 4)) = (v0_4 + 0x2);
    v0_6 = *(int *)(((int)stk + 4));
    v0_4 = *(short *)((((v0_4 + 0x2) - 2) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = (v0_6 + 0x2);
    v0_4 = ((unsigned short)v0_4);
    v0_7 = ((*(short *)((((v0_6 + 0x2) - 2) + 0x0))));
    if (((((((struct o0_int *)0x8C32FDE0)->v)) & 0x800) == 0)) goto L_8C235E64;
    v0_8 = (((v0_8 & ((((struct o34_int *)0x8C32FDE0)->v))) | ((((struct o38_int *)0x8C32FDE0)->v))));
    L_8C235E64:;
    FUN_8c27a240((short)((int)(short)v0_8 >> 8));
    v0_6 = (0x0);
    v0_8 = (((int)(short)v0_8 >> 8));
    if (((*(int *)0x8C32FE44) == 0)) goto L_8C235E7E;
    v0_8 = ((v0_8 | 0x8));
    L_8C235E7E:;
    *(unsigned int *)(((int)stk + 16)) = ((short)v0_8 & R8);
    *(unsigned int *)(((int)stk + 24)) = ((short)v0_8 & R9);
    if (((*(int *)(((int)stk + 20))) == 0)) goto L_8C235E94;
    v0_9 = ((short)v0_5);
    if (((short)v0_5 == 65)) goto L_8C23609E;
    if ((v0_9 == 66)) goto L_8C23609E;
    if ((v0_9 == 68)) goto L_8C23609E;
    if ((v0_9 == 69)) goto L_8C23609E;
    if ((v0_9 == 71)) goto L_8C23609E;
    if ((v0_9 == 72)) goto L_8C23609E;
    if ((v0_9 == 64)) goto L_8C2360E8;
    if ((v0_9 == 67)) goto L_8C2360E8;
    if ((v0_9 == 70)) goto L_8C2360E8;
    L_8C236130:;
    v0_9 = ((short)v0_5);
    if (((short)v0_5 == 65)) goto L_8C23615A;
    if ((v0_9 == 66)) goto L_8C23615A;
    if ((v0_9 == 64)) goto L_8C236176;
    if ((v0_9 == 68)) goto L_8C236182;
    if ((v0_9 == 69)) goto L_8C236182;
    if ((v0_9 == 67)) goto L_8C23619E;
    if ((v0_9 == 71)) goto L_8C2361B8;
    if ((v0_9 == 72)) goto L_8C2361B8;
    if (!((v0_9 == 70))) goto L_8C23629A;
    if (((int)(*(int *)(((int)stk + 12))) >= (int)0x29)) goto L_8C236224;
    if (((*(int *)(((int)stk + 12))) != 33)) goto L_8C23627C;
    goto L_8C236224;
    L_8C23629A:;
    v0_5 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 4)) = (v0_5 + ((v0_4 - 1) << 1));
    _builtin_prefetch((void *)(v0_5 + ((v0_4 - 1) << 1)));
    if ((v0_6 == 0)) goto L_8C2362B0;
    v0_9 = ((FUN_8c27807c(v0_6)));
    v0_7 = (0x8C27807C);
    goto L_8C2362B0;
    L_8C236224:;
    if ((((short)v0_8 & 1) != 0)) goto L_8C23627C;
    if ((((short)v0_8 & 32) != 0)) goto L_8C23627C;
    v0_5 = *(int *)((((((short)v0_8 << 2) << 2) << 1) + 0x8C2AC0A0));
    *(int *)((int)stk + 0) = 0x1;
    *(unsigned int *)(((int)stk + 0)) = 0x1;
    v0_9 = (v0_5);
    L_8C23628C:;
    v0_5 = ((int (*)(int, int, int, int, int, float, float, float, float, float, float, float, float))(v0_9))((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), v0_7, v0_6, *(int *)((int)stk + 0), F4, F5, F6, 0.0f, 0.0f, 0.0f, 0.0f, F11);
    v0_9 = (v0_5);
    v0_6 = (v0_5);
    goto L_8C23629A;
    L_8C23627C:;
    v0_5 = *(int *)((((((short)v0_8 << 2) << 2) << 1) + 0x8C2AC0A0));
    *(int *)((int)stk + 0) = 0x0;
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    v0_9 = (v0_5);
    goto L_8C23628C;
    L_8C2361B8:;
    v0_9 = (0x29);
    if (((short)v0_5 != 71)) goto L_8C2361C6;
    F4 = (0.00390625f);
    L_8C2361CA:;
    if (((int)(*(int *)(((int)stk + 12))) >= (int)v0_9)) goto L_8C2361D6;
    if (((*(int *)(((int)stk + 12))) != 33)) goto L_8C2361F6;
    L_8C2361D6:;
    if ((((short)v0_8 & 1) != 0)) goto L_8C2361F6;
    if ((((short)v0_8 & 32) != 0)) goto L_8C2361F6;
    v0_5 = *(int *)((((((short)v0_8 << 2) << 2) << 1) + 0x8C2AC0B0));
    *(int *)((int)stk + 0) = 0x1;
    *(unsigned int *)(((int)stk + 0)) = 0x1;
    v0_9 = (v0_5);
    L_8C236206:;
    v0_5 = ((int (*)(int, int, int, int, int, float, float, float, float, float, float, float, float))(v0_9))((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), v0_7, v0_6, *(int *)((int)stk + 0), F4, F5, F6, 0.0f, 0.0f, 0.0f, 0.0f, F11);
    v0_9 = (v0_5);
    v0_6 = (v0_5);
    goto L_8C23629A;
    L_8C2361F6:;
    v0_5 = *(int *)((((((short)v0_8 << 2) << 2) << 1) + 0x8C2AC0B0));
    *(int *)((int)stk + 0) = 0x0;
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    v0_9 = (v0_5);
    goto L_8C236206;
    L_8C2361C6:;
    F4 = (0.0009765625f);
    goto L_8C2361CA;
    L_8C23619E:;
    v0_9 = (0x8C2AC09C);
    v0_8 = (((((short)v0_8 << 2) << 2) << 1));
    L_8C2361A8:;
    v0_5 = ((int (*)(int, int, int, int, float, float, float, float, float, float, float, float))((*(int *)((v0_8 + v0_9)))))((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), v0_7, v0_6, F4, F5, F6, 0.0f, 0.0f, 0.0f, 0.0f, F11);
    v0_9 = (v0_5);
    v0_6 = (v0_5);
    goto L_8C23629A;
    L_8C236182:;
    v0_8 = ((short)v0_8);
    if (((short)v0_5 != 68)) goto L_8C236190;
    F4 = (0.00390625f);
    L_8C236194:;
    v0_9 = (0x8C2AC0AC);
    v0_8 = ((((v0_8 << 2) << 2) << 1));
    goto L_8C2361A8;
    L_8C236190:;
    F4 = (0.0009765625f);
    goto L_8C236194;
    L_8C236176:;
    v0_9 = (0x8C2AC098);
    v0_8 = (((((short)v0_8 << 2) << 2) << 1));
    goto L_8C2361A8;
    L_8C23615A:;
    v0_8 = ((short)v0_8);
    if (((short)v0_5 != 65)) goto L_8C236168;
    F4 = (0.00390625f);
    L_8C23616C:;
    v0_9 = (0x8C2AC0A8);
    v0_8 = ((((v0_8 << 2) << 2) << 1));
    goto L_8C2361A8;
    L_8C236168:;
    F4 = (0.0009765625f);
    goto L_8C23616C;
    L_8C2360E8:;
    FUN_8c2780c4((*(int *)((((((short)v0_8 << 2) << 2) << 1) + 0x8C2AC094))));
    if (((*(int *)(((int)stk + 24))) == 0)) goto L_8C236118;
    if (((*(int *)(((int)stk + 16))) == 0)) goto L_8C23610E;
    L_8C236104:;
    v0_9 = ((FUN_8c2776b8()));
    L_8C236114:;
    v0_6 = (v0_9);
    goto L_8C236130;
    L_8C23610E:;
    v0_9 = ((FUN_8c27760c()));
    goto L_8C236114;
    L_8C236118:;
    if (((*(int *)(((int)stk + 16))) == 0)) goto L_8C236128;
    v0_9 = ((FUN_8c277582()));
    L_8C23612E:;
    v0_6 = (v0_9);
    goto L_8C236130;
    L_8C236128:;
    v0_9 = ((FUN_8c2774b0()));
    goto L_8C23612E;
    L_8C23609E:;
    FUN_8c2780c4((*(int *)((((((short)v0_8 << 2) << 2) << 1) + 0x8C2AC0A4))));
    if (((*(int *)(((int)stk + 16))) != 0)) goto L_8C236104;
    goto L_8C23610E;
    L_8C235E94:;
    v0_9 = ((short)v0_5);
    if (((short)v0_5 == 65)) goto L_8C235EBE;
    if ((v0_9 == 66)) goto L_8C235EBE;
    if ((v0_9 == 68)) goto L_8C235EBE;
    if ((v0_9 == 69)) goto L_8C235EBE;
    if ((v0_9 == 71)) goto L_8C235EBE;
    if ((v0_9 == 72)) goto L_8C235EBE;
    if ((v0_9 == 64)) goto L_8C235ED8;
    if ((v0_9 == 67)) goto L_8C235ED8;
    if ((v0_9 == 70)) goto L_8C235ED8;
    L_8C235F4C:;
    v0_9 = ((short)v0_5);
    if (((short)v0_5 == 65)) goto L_8C235F76;
    if ((v0_9 == 66)) goto L_8C235F76;
    if ((v0_9 == 64)) goto L_8C235F92;
    if ((v0_9 == 68)) goto L_8C235F9E;
    if ((v0_9 == 69)) goto L_8C235F9E;
    if ((v0_9 == 67)) goto L_8C235FBA;
    if ((v0_9 == 71)) goto L_8C235FC8;
    if ((v0_9 == 72)) goto L_8C235FC8;
    if ((v0_9 == 70)) goto L_8C236026;
    goto L_8C23629A;
    L_8C236026:;
    if (((int)(*(int *)(((int)stk + 12))) >= (int)0x29)) goto L_8C236034;
    if (((*(int *)(((int)stk + 12))) != 33)) goto L_8C236054;
    L_8C236034:;
    if ((((short)v0_8 & 1) != 0)) goto L_8C236054;
    if ((((short)v0_8 & 32) != 0)) goto L_8C236054;
    v0_5 = *(int *)((((((short)v0_8 << 2) << 2) << 1) + 0x8C2AB0A0));
    *(int *)((int)stk + 0) = 0x1;
    *(unsigned int *)(((int)stk + 0)) = 0x1;
    v0_9 = (v0_5);
    L_8C236064:;
    v0_5 = ((int (*)(int, int, int, int, int, float, float, float, float, float, float, float, float))(v0_9))((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), v0_7, v0_6, *(int *)((int)stk + 0), F4, F5, F6, 0.0f, 0.0f, 0.0f, 0.0f, F11);
    v0_9 = (v0_5);
    v0_6 = (v0_5);
    goto L_8C23629A;
    L_8C236054:;
    v0_5 = *(int *)((((((short)v0_8 << 2) << 2) << 1) + 0x8C2AB0A0));
    *(int *)((int)stk + 0) = 0x0;
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    v0_9 = (v0_5);
    goto L_8C236064;
    L_8C235FC8:;
    v0_9 = (0x29);
    if (((short)v0_5 != 71)) goto L_8C235FD6;
    F4 = (0.00390625f);
    L_8C235FDA:;
    if (((int)(*(int *)(((int)stk + 12))) >= (int)v0_9)) goto L_8C235FE6;
    if (((*(int *)(((int)stk + 12))) != 33)) goto L_8C236006;
    L_8C235FE6:;
    if ((((short)v0_8 & 1) != 0)) goto L_8C236006;
    if ((((short)v0_8 & 32) != 0)) goto L_8C236006;
    v0_5 = *(int *)((((((short)v0_8 << 2) << 2) << 1) + 0x8C2AB0B0));
    *(int *)((int)stk + 0) = 0x1;
    *(unsigned int *)(((int)stk + 0)) = 0x1;
    v0_9 = (v0_5);
    L_8C236016:;
    v0_5 = ((int (*)(int, int, int, int, int, float, float, float, float, float, float, float, float))(v0_9))((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), v0_7, v0_6, *(int *)((int)stk + 0), F4, F5, F6, 0.0f, 0.0f, 0.0f, 0.0f, F11);
    v0_9 = (v0_5);
    v0_6 = (v0_5);
    goto L_8C23629A;
    L_8C236006:;
    v0_5 = *(int *)((((((short)v0_8 << 2) << 2) << 1) + 0x8C2AB0B0));
    *(int *)((int)stk + 0) = 0x0;
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    v0_9 = (v0_5);
    goto L_8C236016;
    L_8C235FD6:;
    F4 = (0.0009765625f);
    goto L_8C235FDA;
    L_8C235FBA:;
    v0_9 = (0x8C2AB09C);
    v0_8 = (((((short)v0_8 << 2) << 2) << 1));
    goto L_8C2361A8;
    L_8C235F9E:;
    v0_8 = ((short)v0_8);
    if (((short)v0_5 != 68)) goto L_8C235FAC;
    F4 = (0.00390625f);
    L_8C235FB0:;
    v0_9 = (0x8C2AB0AC);
    v0_8 = ((((v0_8 << 2) << 2) << 1));
    goto L_8C2361A8;
    L_8C235FAC:;
    F4 = (0.0009765625f);
    goto L_8C235FB0;
    L_8C235F92:;
    v0_9 = (0x8C2AB098);
    v0_8 = (((((short)v0_8 << 2) << 2) << 1));
    goto L_8C2361A8;
    L_8C235F76:;
    v0_8 = ((short)v0_8);
    if (((short)v0_5 != 65)) goto L_8C235F84;
    F4 = (0.00390625f);
    L_8C235F88:;
    v0_9 = (0x8C2AB0A8);
    v0_8 = ((((v0_8 << 2) << 2) << 1));
    goto L_8C2361A8;
    L_8C235F84:;
    F4 = (0.0009765625f);
    goto L_8C235F88;
    L_8C235ED8:;
    FUN_8c2780c4((*(int *)((((((short)v0_8 << 2) << 2) << 1) + 0x8C2AB094))));
    if (((*(int *)(((int)stk + 24))) == 0)) goto L_8C235F34;
    if (((*(int *)(((int)stk + 16))) == 0)) goto L_8C235EFE;
    L_8C235EF4:;
    v0_9 = ((FUN_8c2776b8()));
    L_8C235F04:;
    v0_6 = (v0_9);
    goto L_8C235F4C;
    L_8C235EFE:;
    v0_9 = ((FUN_8c27760c()));
    goto L_8C235F04;
    L_8C235F34:;
    if (((*(int *)(((int)stk + 16))) == 0)) goto L_8C235F44;
    v0_9 = ((FUN_8c277582()));
    L_8C235F4A:;
    v0_6 = (v0_9);
    goto L_8C235F4C;
    L_8C235F44:;
    v0_9 = ((FUN_8c2774b0()));
    goto L_8C235F4A;
    L_8C235EBE:;
    FUN_8c2780c4((*(int *)((((((short)v0_8 << 2) << 2) << 1) + 0x8C2AB0A4))));
    if (((*(int *)(((int)stk + 16))) != 0)) goto L_8C235EF4;
    goto L_8C235EFE;
}

int FUN_8c25cbac(int a4, int a5, int a6, int a7, int a8, int a9, float f4)
{
    int stk[101];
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
    register int t31;
    register float u34;
    register int t37;
    register float u40;
    register int t43;
    register float u46;
    register int t49;
    register float u52;
    register int t55;
    register float u58;
    register int t61;
    register float u64;
    register int t67;
    register float u70;
    register int t73;
    register float u76;
    register int t79;
    register float u82;
    register int t85;
    register float u88;
    register int t91;
    register float u94;
    register int t97;
    register float u100;
    register float u123;
    register float u125;
    register float u127;
    register float u129;
    register float u131;
    register float u132;
    register float u133;
    register int t134;
    register int t135;
    register int t136;
    register int t137;
    register float u138;
    register float u139;
    register float u140;
    register float u141;
    register float u142;
    register float u143;
    register int t151;
    register int t154;
    register int t156;
    register float u160;
    register float u162;
    register float u163;
    register float u164;
    register float u166;
    register float u167;
    register int t170;
    register float u173;
    register float u181;
    register int t182;
    register float u185;
    register float u191;
    register float u197;
    register float u203;
    register float u209;
    register float u215;
    register float u221;
    register float u227;
    register int t260;
    register int t268;
    register int t284;
    register int t276;
    register int t290;
    register float u116;
    register float u117;

    (((struct o88_uint *)(((int)stk + 0)))->v) = a4;
    *(unsigned int *)(((0x88 + ((int)stk + 0)) + 0x4)) = a5;
    *(unsigned int *)(((0x88 + ((int)stk + 0)) + 0x8)) = a6;
    u0 = (((struct oC_float *)0x8C32FD98)->v);
    u1 = (((struct o0_float *)0x8C32FD98)->v);
    u2 = (((struct o10_float *)0x8C32FD98)->v);
    u3 = (((struct o18_float *)(a5))->v);
    u4 = (((struct o38_float *)0x8C32FD98)->v);
    u5 = (((struct o14_float *)(a4))->v);
    u6 = (((struct o34_float *)0x8C32FD98)->v);
    u7 = (((struct o14_float *)(a5))->v);
    u8 = (((struct o18_float *)(a4))->v);
    u9 = (((struct o10_float *)(a5))->v);
    u10 = (((struct o10_float *)(a4))->v);
    u12 = (u7 * u8);
    u13 = (u9 * u8);
    u14 = (u3 * u10);
    u17 = (((u3 * u5)) - u12);
    u18 = (((((struct o14_float *)(a6))->v)) * (u13 - u14));
    u18 = u18 + u17 * ((((struct o10_float *)(a6))->v));
    u20 = (u9 * u5);
    u22 = (((u7 * u10)) - u20);
    u23 = u18;
    u23 = u23 + u22 * ((((struct o18_float *)(a6))->v));
    t24 = 0x0;
    if (!(0.0f > (u23 * f4))) {
        t24 = 0x1;
    }
    if (a9 != 0) {
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x28);
        FUN_8c279f68((((int)stk + 0) + 0x28), (a4 + 0x10), (a4 + 0x24), t24);
        FUN_8c279f68(((*(int *)(((int)stk + 0))) + 0x20), (a5 + 0x10), (a5 + 0x24), t24);
        FUN_8c279f68(((*(int *)(((int)stk + 0))) + 0x40), (a6 + 0x10), (a6 + 0x24), t24);
    } else {
        t31 = *(int *)((a8 + 0x0));
        u34 = (float)(unsigned char)((unsigned int)((unsigned int)t31 >> 16) >> 8);
        if ((int)(unsigned char)((unsigned int)((unsigned int)t31 >> 16) >> 8) < 0) {
            u34 = ((float)(unsigned char)((unsigned int)((unsigned int)t31 >> 16) >> 8) + 4.2949673e+09f);
        }
        (((struct o28_float *)(((int)stk + 0)))->v) = (u34 / 255.0f);
        t37 = *(int *)((a8 + 0x0));
        u40 = (float)(unsigned char)((unsigned int)t37 >> 16);
        if ((int)(unsigned char)((unsigned int)t37 >> 16) < 0) {
            u40 = ((float)(unsigned char)((unsigned int)t37 >> 16) + 4.2949673e+09f);
        }
        (((struct o4_float *)((((int)stk + 0) + 0x28)))->v) = (u40 / 255.0f);
        t43 = *(int *)((a8 + 0x0));
        u46 = (float)(unsigned char)((unsigned int)t43 >> 8);
        if ((int)(unsigned char)((unsigned int)t43 >> 8) < 0) {
            u46 = ((float)(unsigned char)((unsigned int)t43 >> 8) + 4.2949673e+09f);
        }
        (((struct o8_float *)((((int)stk + 0) + 0x28)))->v) = (u46 / 255.0f);
        t49 = *(int *)((a8 + 0x0));
        u52 = (float)(unsigned char)t49;
        if ((int)(unsigned char)t49 < 0) {
            u52 = ((float)(unsigned char)t49 + 4.2949673e+09f);
        }
        (((struct oC_float *)((((int)stk + 0) + 0x28)))->v) = (u52 / 255.0f);
        (((struct o10_float *)((((int)stk + 0) + 0x28)))->v) = 0.0f;
        (((struct o14_float *)((((int)stk + 0) + 0x28)))->v) = 0.0f;
        (((struct o18_float *)((((int)stk + 0) + 0x28)))->v) = 0.0f;
        (((struct o1C_float *)((((int)stk + 0) + 0x28)))->v) = 0.0f;
        t55 = *(int *)(((a8 + 0x4) + 0x0));
        u58 = (float)(unsigned char)((unsigned int)((unsigned int)t55 >> 16) >> 8);
        if ((int)(unsigned char)((unsigned int)((unsigned int)t55 >> 16) >> 8) < 0) {
            u58 = ((float)(unsigned char)((unsigned int)((unsigned int)t55 >> 16) >> 8) + 4.2949673e+09f);
        }
        (((struct o20_float *)((((int)stk + 0) + 0x28)))->v) = (u58 / 255.0f);
        t61 = *(int *)(((a8 + 0x4) + 0x0));
        u64 = (float)(unsigned char)((unsigned int)t61 >> 16);
        if ((int)(unsigned char)((unsigned int)t61 >> 16) < 0) {
            u64 = ((float)(unsigned char)((unsigned int)t61 >> 16) + 4.2949673e+09f);
        }
        (((struct o4_float *)(((((int)stk + 0) + 0x28) + 0x20)))->v) = (u64 / 255.0f);
        t67 = *(int *)(((a8 + 0x4) + 0x0));
        u70 = (float)(unsigned char)((unsigned int)t67 >> 8);
        if ((int)(unsigned char)((unsigned int)t67 >> 8) < 0) {
            u70 = ((float)(unsigned char)((unsigned int)t67 >> 8) + 4.2949673e+09f);
        }
        (((struct o8_float *)(((((int)stk + 0) + 0x28) + 0x20)))->v) = (u70 / 255.0f);
        t73 = *(int *)(((a8 + 0x4) + 0x0));
        u76 = (float)(unsigned char)t73;
        if ((int)(unsigned char)t73 < 0) {
            u76 = ((float)(unsigned char)t73 + 4.2949673e+09f);
        }
        (((struct oC_float *)(((((int)stk + 0) + 0x28) + 0x20)))->v) = (u76 / 255.0f);
        (((struct o10_float *)(((((int)stk + 0) + 0x28) + 0x20)))->v) = 0.0f;
        (((struct o14_float *)(((((int)stk + 0) + 0x28) + 0x20)))->v) = 0.0f;
        (((struct o18_float *)(((((int)stk + 0) + 0x28) + 0x20)))->v) = 0.0f;
        (((struct o1C_float *)(((((int)stk + 0) + 0x28) + 0x20)))->v) = 0.0f;
        t79 = *(int *)(((a8 + 0x8) + 0x0));
        u82 = (float)(unsigned char)((unsigned int)((unsigned int)t79 >> 16) >> 8);
        if ((int)(unsigned char)((unsigned int)((unsigned int)t79 >> 16) >> 8) < 0) {
            u82 = ((float)(unsigned char)((unsigned int)((unsigned int)t79 >> 16) >> 8) + 4.2949673e+09f);
        }
        (((struct o40_float *)((((int)stk + 0) + 0x28)))->v) = (u82 / 255.0f);
        t85 = *(int *)(((a8 + 0x8) + 0x0));
        u88 = (float)(unsigned char)((unsigned int)t85 >> 16);
        if ((int)(unsigned char)((unsigned int)t85 >> 16) < 0) {
            u88 = ((float)(unsigned char)((unsigned int)t85 >> 16) + 4.2949673e+09f);
        }
        (((struct o4_float *)(((((int)stk + 0) + 0x28) + 0x40)))->v) = (u88 / 255.0f);
        t91 = *(int *)(((a8 + 0x8) + 0x0));
        u94 = (float)(unsigned char)((unsigned int)t91 >> 8);
        if ((int)(unsigned char)((unsigned int)t91 >> 8) < 0) {
            u94 = ((float)(unsigned char)((unsigned int)t91 >> 8) + 4.2949673e+09f);
        }
        (((struct o8_float *)(((((int)stk + 0) + 0x28) + 0x40)))->v) = (u94 / 255.0f);
        t97 = *(int *)(((a8 + 0x8) + 0x0));
        u100 = (float)(unsigned char)t97;
        if ((int)(unsigned char)t97 < 0) {
            u100 = ((float)(unsigned char)t97 + 4.2949673e+09f);
        }
        (((struct oC_float *)(((((int)stk + 0) + 0x28) + 0x40)))->v) = (u100 / 255.0f);
        (((struct o10_float *)(((((int)stk + 0) + 0x28) + 0x40)))->v) = 0.0f;
        (((struct o14_float *)(((((int)stk + 0) + 0x28) + 0x40)))->v) = 0.0f;
        (((struct o18_float *)(((((int)stk + 0) + 0x28) + 0x40)))->v) = 0.0f;
        (((struct o1C_float *)(((((int)stk + 0) + 0x28) + 0x40)))->v) = 0.0f;
        u116 = 255.0f;
        u117 = u7;
    }
    u123 = 0.5f;
    u123 = u123 + 0.5f * ((((struct o24_float *)(a4))->v));
    (((struct o10_float *)(((int)stk + 0)))->v) = u123;
    u125 = 0.5f;
    u125 = u125 + 0.5f * ((((struct o28_float *)(a4))->v));
    (((struct o4_float *)((((int)stk + 0) + 0x10)))->v) = u125;
    u127 = 0.5f;
    u127 = u127 + 0.5f * ((((struct o24_float *)(a5))->v));
    (((struct o8_float *)((((int)stk + 0) + 0x10)))->v) = u127;
    u129 = 0.5f;
    u129 = u129 + 0.5f * ((((struct o28_float *)(a5))->v));
    (((struct o4_float *)(((((int)stk + 0) + 0x10) + 0x8)))->v) = u129;
    u131 = 0.5f;
    u131 = u131 + 0.5f * ((((struct o24_float *)(a6))->v));
    (((struct o10_float *)((((int)stk + 0) + 0x10)))->v) = u131;
    u132 = (((struct o28_float *)(a6))->v);
    u133 = 0.5f;
    u133 = u133 + 0.5f * u132;
    (((struct o4_float *)(((((int)stk + 0) + 0x10) + 0x10)))->v) = u133;
    t134 = 0x4;
    t135 = 0x0;
    t136 = 0x2;
    t137 = 0x0;
    u138 = 0.5f;
    u139 = u132;
    u140 = u133;
    u141 = 0.5f;
    u142 = u116;
    u143 = u117;
    for (;;) {
        *(unsigned int *)(((int)stk + 0)) = ((t136 << 2) + (0x88 + ((int)stk + 0)));
        *(unsigned int *)(((int)stk + 8)) = ((t135 << 2) + (0x88 + ((int)stk + 0)));
        if (((*(int *)(((*(int *)((((t136 << 2) + (0x88 + ((int)stk + 0))) + 0x0))) + 0x0))) ^ (*(int *)(((*(int *)((((t135 << 2) + (0x88 + ((int)stk + 0))) + 0x0))) + 0x0)))) == 0) {
        } else {
            t134 = (*(int *)(((int)stk + 0)));
            t151 = *(int *)((t134 + 0x0));
            t134 = 0x18;
            *(unsigned int *)(((int)stk + 4)) = t151;
            u141 = (*(float *)((t151 + t134)));
            t134 = 0x18;
            u140 = u141;
            t154 = *(int *)(((*(int *)(((int)stk + 8))) + 0x0));
            u140 = (-u140);
            u140 = (u140 + 1.0f);
            *(unsigned int *)(((int)stk + 12)) = t154;
            u139 = (*(float *)((t154 + t134)));
            t134 = 0x10;
            t156 = *(int *)(((int)stk + 4));
            u139 = (u139 - u141);
            u141 = u140;
            u140 = (*(float *)((t154 + t134)));
            u142 = (*(float *)((t156 + t134)));
            t134 = 0x14;
            u143 = (*(float *)((t156 + t134)));
            u141 = (u141 / u139);
            u139 = u142;
            u140 = (u140 - u142);
            u138 = u141;
            u160 = u139;
            u160 = u160 + u138 * u140;
            u139 = u160;
            u140 = (*(float *)((t154 + t134)));
            u140 = (u140 - u143);
            u142 = u139;
            u139 = u143;
            u162 = u139;
            u162 = u162 + u138 * u140;
            u139 = u162;
            u143 = u139;
            u138 = u142;
            u140 = u0;
            u163 = (u1 * u6);
            u164 = u140;
            u164 = u164 + u138 * u163;
            u140 = u164;
            u138 = u143;
            t134 = 0x38;
            *(unsigned int *)(((int)stk + 4)) = ((((t137 << 2) << 2) << 2) + (0x94 + ((int)stk + 0)));
            *(float *)((((((t137 << 2) << 2) << 2) + (0x94 + ((int)stk + 0))) + t134)) = u140;
            u140 = u2;
            u166 = (u1 * u4);
            u167 = u140;
            u167 = u167 + u138 * u166;
            u140 = u167;
            t134 = 0x34;
            *(float *)(((*(int *)(((int)stk + 4))) + t134)) = u140;
            t134 = 0x30;
            *(float *)(((*(int *)(((int)stk + 4))) + t134)) = 1.0f;
            t170 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 8)) = (((t135 << 2) << 1) + (((int)stk + 0) + 0x10));
            *(unsigned int *)(((int)stk + 0)) = (((t136 << 2) << 1) + (((int)stk + 0) + 0x10));
            u140 = (*(float *)(((((t135 << 2) << 1) + (((int)stk + 0) + 0x10)) + 0x0)));
            u142 = (*(float *)(((((t136 << 2) << 1) + (((int)stk + 0) + 0x10)) + 0x0)));
            u140 = (u140 - u142);
            u138 = u141;
            t134 = 0x2C;
            u139 = u142;
            u173 = u139;
            u173 = u173 + u138 * u140;
            u139 = u173;
            t136 = (t136 << 2);
            t136 = (t136 << 2);
            t136 = (t136 << 1);
            *(float *)((t170 + t134)) = u139;
            t134 = 0x4;
            t136 = (t136 + (((int)stk + 0) + 0x28));
            u140 = (*(float *)(((*(int *)(((int)stk + 8))) + t134)));
            u142 = (*(float *)(((*(int *)(((int)stk + 0))) + t134)));
            t134 = 0x28;
            u140 = (u140 - u142);
            u139 = u142;
            u181 = u139;
            u181 = u181 + u138 * u140;
            u139 = u181;
            *(float *)(((*(int *)(((int)stk + 4))) + t134)) = u139;
            t182 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 8)) = ((((t135 << 2) << 2) << 1) + (((int)stk + 0) + 0x28));
            *(unsigned int *)(((int)stk + 0)) = t136;
            u142 = (*(float *)((t136 + 0x0)));
            u140 = (*(float *)((((((t135 << 2) << 2) << 1) + (((int)stk + 0) + 0x28)) + 0x0)));
            u139 = u142;
            u140 = (u140 - u142);
            u185 = u139;
            u185 = u185 + u138 * u140;
            u139 = u185;
            *(float *)((t182 + 0x0)) = u139;
            t134 = 0x4;
            u142 = (*(float *)(((*(int *)(((int)stk + 0))) + t134)));
            u140 = (*(float *)(((*(int *)(((int)stk + 8))) + t134)));
            u139 = u142;
            u140 = (u140 - u142);
            u191 = u139;
            u191 = u191 + u138 * u140;
            u139 = u191;
            *(float *)(((*(int *)(((int)stk + 4))) + t134)) = u139;
            t134 = 0x8;
            u140 = (*(float *)(((*(int *)(((int)stk + 8))) + t134)));
            u142 = (*(float *)(((*(int *)(((int)stk + 0))) + t134)));
            u140 = (u140 - u142);
            u139 = u142;
            u197 = u139;
            u197 = u197 + u138 * u140;
            u139 = u197;
            *(float *)(((*(int *)(((int)stk + 4))) + t134)) = u139;
            t134 = 0xC;
            u140 = (*(float *)(((*(int *)(((int)stk + 8))) + t134)));
            u142 = (*(float *)(((*(int *)(((int)stk + 0))) + t134)));
            u140 = (u140 - u142);
            u139 = u142;
            u203 = u139;
            u203 = u203 + u138 * u140;
            u139 = u203;
            *(float *)(((*(int *)(((int)stk + 4))) + t134)) = u139;
            t134 = 0x10;
            u140 = (*(float *)(((*(int *)(((int)stk + 8))) + t134)));
            u142 = (*(float *)(((*(int *)(((int)stk + 0))) + t134)));
            u140 = (u140 - u142);
            u139 = u142;
            u209 = u139;
            u209 = u209 + u138 * u140;
            u139 = u209;
            *(float *)(((*(int *)(((int)stk + 4))) + t134)) = u139;
            t134 = 0x14;
            u140 = (*(float *)(((*(int *)(((int)stk + 8))) + t134)));
            u142 = (*(float *)(((*(int *)(((int)stk + 0))) + t134)));
            u140 = (u140 - u142);
            u139 = u142;
            u215 = u139;
            u215 = u215 + u138 * u140;
            u139 = u215;
            *(float *)(((*(int *)(((int)stk + 4))) + t134)) = u139;
            t134 = 0x18;
            u140 = (*(float *)(((*(int *)(((int)stk + 8))) + t134)));
            u142 = (*(float *)(((*(int *)(((int)stk + 0))) + t134)));
            u140 = (u140 - u142);
            u139 = u142;
            u221 = u139;
            u221 = u221 + u138 * u140;
            u139 = u221;
            *(float *)(((*(int *)(((int)stk + 4))) + t134)) = u139;
            t134 = 0x1C;
            u142 = (*(float *)(((*(int *)(((int)stk + 0))) + t134)));
            u140 = (*(float *)(((*(int *)(((int)stk + 8))) + t134)));
            t137 = (t137 + 0x1);
            u139 = u142;
            u140 = (u140 - u142);
            u227 = u139;
            u227 = u227 + u138 * u140;
            u139 = u227;
            *(float *)(((*(int *)(((int)stk + 4))) + t134)) = u139;
        }
        *(unsigned int *)(((int)stk + 0)) = ((t135 << 2) + (0x88 + ((int)stk + 0)));
        if ((*(int *)(((*(int *)((((t135 << 2) + (0x88 + ((int)stk + 0))) + 0x0))) + 0x0))) == 0) {
            t136 = t137;
            t136 = (t136 << 2);
            t134 = 0x4;
            t136 = (t136 << 2);
            u140 = (*(float *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + t134)));
            t136 = (t136 << 2);
            t134 = 0x38;
            t136 = (t136 + (0x94 + ((int)stk + 0)));
            *(float *)((t136 + t134)) = u140;
            t134 = 0x8;
            u140 = (*(float *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + t134)));
            t134 = 0x34;
            *(float *)((t136 + t134)) = u140;
            t134 = 0xC;
            u140 = (*(float *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + t134)));
            t134 = 0x30;
            *(float *)((t136 + t134)) = u140;
            t134 = 0x2C;
            *(unsigned int *)(((int)stk + 0)) = (((t135 << 2) << 1) + (((int)stk + 0) + 0x10));
            u140 = (*(float *)(((((t135 << 2) << 1) + (((int)stk + 0) + 0x10)) + 0x0)));
            *(float *)((t136 + t134)) = u140;
            t134 = 0x4;
            u140 = (*(float *)(((*(int *)(((int)stk + 0))) + t134)));
            t134 = 0x28;
            *(float *)((t136 + t134)) = u140;
            t134 = 0x4;
            u140 = (*(float *)((((((t135 << 2) << 2) << 1) + (((int)stk + 0) + 0x28)) + 0x0)));
            *(float *)((t136 + 0x0)) = u140;
            u139 = (*(float *)((((((t135 << 2) << 2) << 1) + (((int)stk + 0) + 0x28)) + t134)));
            *(float *)((t136 + t134)) = u139;
            t134 = 0x8;
            u140 = (*(float *)((((((t135 << 2) << 2) << 1) + (((int)stk + 0) + 0x28)) + t134)));
            *(float *)((t136 + t134)) = u140;
            t134 = 0xC;
            u140 = (*(float *)((((((t135 << 2) << 2) << 1) + (((int)stk + 0) + 0x28)) + t134)));
            *(float *)((t136 + t134)) = u140;
            t134 = 0x10;
            u140 = (*(float *)((((((t135 << 2) << 2) << 1) + (((int)stk + 0) + 0x28)) + t134)));
            *(float *)((t136 + t134)) = u140;
            t134 = 0x14;
            u140 = (*(float *)((((((t135 << 2) << 2) << 1) + (((int)stk + 0) + 0x28)) + t134)));
            *(float *)((t136 + t134)) = u140;
            t134 = 0x18;
            u140 = (*(float *)((((((t135 << 2) << 2) << 1) + (((int)stk + 0) + 0x28)) + t134)));
            t137 = (t137 + 0x1);
            *(float *)((t136 + t134)) = u140;
            t134 = 0x1C;
            u140 = (*(float *)((((((t135 << 2) << 2) << 1) + (((int)stk + 0) + 0x28)) + t134)));
            *(float *)((t136 + t134)) = u140;
        }
        t136 = t135;
        t135 = (t135 + 0x1);
        if ((int)t135 < (int)0x3) continue;
        break;
    }
    *(unsigned int *)(((0x94 + ((int)stk + 0)) + 0x24)) = (FUN_8c27b774((0x94 + ((int)stk + 0))));
    t260 = FUN_8c27b774(((0x94 + ((int)stk + 0)) + 0x10));
    *(unsigned int *)(((0x94 + ((int)stk + 0)) + 0x20)) = t260;
    *(unsigned int *)((((a7 + 0x20) - 0x4) + 0x0)) = t260;
    *(unsigned int *)(((((a7 + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0x94 + ((int)stk + 0)) + 0x24)));
    *(float *)((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0x94 + ((int)stk + 0))))->v));
    *(float *)(((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0x94 + ((int)stk + 0))))->v));
    *(float *)((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0x94 + ((int)stk + 0))))->v));
    *(float *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0x94 + ((int)stk + 0))))->v));
    *(float *)((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0x94 + ((int)stk + 0))))->v));
    *(unsigned int *)(((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)((((0x94 + ((int)stk + 0)) + 0x40) + 0x24)) = (FUN_8c27b774(((0x94 + ((int)stk + 0)) + 0x40)));
    t268 = FUN_8c27b774((((0x94 + ((int)stk + 0)) + 0x40) + 0x10));
    *(unsigned int *)((((0x94 + ((int)stk + 0)) + 0x40) + 0x20)) = t268;
    *(unsigned int *)(((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = t268;
    *(unsigned int *)((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = (*(int *)((((0x94 + ((int)stk + 0)) + 0x40) + 0x24)));
    *(float *)(((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
    *(float *)((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
    *(float *)(((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
    *(float *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
    *(float *)(((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
    *(unsigned int *)((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    t284 = (((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    if (t137 != 3) {
        *(unsigned int *)(((0xC0 + (0x94 + ((int)stk + 0))) + 0x24)) = (FUN_8c27b774((0xC0 + (0x94 + ((int)stk + 0)))));
        t276 = FUN_8c27b774(((0xC0 + (0x94 + ((int)stk + 0))) + 0x10));
        *(unsigned int *)(((0xC0 + (0x94 + ((int)stk + 0))) + 0x20)) = t276;
        *(unsigned int *)(((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) + 0x0)) = t276;
        *(unsigned int *)((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0xC0 + (0x94 + ((int)stk + 0))) + 0x24)));
        *(float *)(((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
        *(float *)((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
        *(float *)(((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
        *(float *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
        *(float *)(((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
        *(unsigned int *)((((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        t284 = (((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    *(unsigned int *)(((0x80 + (0x94 + ((int)stk + 0))) + 0x24)) = (FUN_8c27b774((0x80 + (0x94 + ((int)stk + 0)))));
    t290 = FUN_8c27b774(((0x80 + (0x94 + ((int)stk + 0))) + 0x10));
    *(unsigned int *)(((0x80 + (0x94 + ((int)stk + 0))) + 0x20)) = t290;
    *(unsigned int *)((((t284 + 0x20) - 0x4) + 0x0)) = t290;
    *(unsigned int *)(((((t284 + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0x80 + (0x94 + ((int)stk + 0))) + 0x24)));
    *(float *)((((((t284 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
    *(float *)(((((((t284 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
    *(float *)((((((((t284 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
    *(float *)(((((((((t284 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
    *(float *)((((((((((t284 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
    *(unsigned int *)(((((((((((t284 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
    _builtin_prefetch((void *)(((((((((t284 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)0x8C32FE10 = ((*(int *)0x8C32FE10) + t137);
    return ((((((((((t284 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}
