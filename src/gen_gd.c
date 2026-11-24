/* Straight-line functions with calls and guards (batch gen_gd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o100_int { char p[0x100]; int v; };
struct o10C_float { char p[0x10C]; float v; };
struct o110_float { char p[0x110]; float v; };
struct o114_int { char p[0x114]; int v; };
struct o114_uint { char p[0x114]; unsigned int v; };
struct o124_float { char p[0x124]; float v; };
struct o124_int { char p[0x124]; int v; };
struct o128_float { char p[0x128]; float v; };
struct o12C_float { char p[0x12C]; float v; };
struct o130_float { char p[0x130]; float v; };
struct o130_int { char p[0x130]; int v; };
struct o134_float { char p[0x134]; float v; };
struct o138_float { char p[0x138]; float v; };
struct o13C_float { char p[0x13C]; float v; };
struct o13C_int { char p[0x13C]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o140_float { char p[0x140]; float v; };
struct o144_float { char p[0x144]; float v; };
struct o148_float { char p[0x148]; float v; };
struct o148_int { char p[0x148]; int v; };
struct o14C_float { char p[0x14C]; float v; };
struct o150_float { char p[0x150]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o184_uint { char p[0x184]; unsigned int v; };
struct o190_uint { char p[0x190]; unsigned int v; };
struct o19C_uint { char p[0x19C]; unsigned int v; };
struct o1A8_uint { char p[0x1A8]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o214_short { char p[0x214]; short v; };
struct o230_float { char p[0x230]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o260_int { char p[0x260]; int v; };
struct o278_int { char p[0x278]; int v; };
struct o27C_int { char p[0x27C]; int v; };
struct o27C_uint { char p[0x27C]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o29C_int { char p[0x29C]; int v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o2AC_int { char p[0x2AC]; int v; };
struct o2B0_int { char p[0x2B0]; int v; };
struct o2B4_int { char p[0x2B4]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2D0_uint { char p[0x2D0]; unsigned int v; };
struct o2DC_uint { char p[0x2DC]; unsigned int v; };
struct o2E0_uint { char p[0x2E0]; unsigned int v; };
struct o2E4_uint { char p[0x2E4]; unsigned int v; };
struct o2E8_uint { char p[0x2E8]; unsigned int v; };
struct o2F4_uint { char p[0x2F4]; unsigned int v; };
struct o2F8_uint { char p[0x2F8]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o300_float { char p[0x300]; float v; };
struct o304_float { char p[0x304]; float v; };
struct o30C_int { char p[0x30C]; int v; };
struct o30C_uint { char p[0x30C]; unsigned int v; };
struct o310_int { char p[0x310]; int v; };
struct o310_uint { char p[0x310]; unsigned int v; };
struct o314_float { char p[0x314]; float v; };
struct o318_float { char p[0x318]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_float { char p[0x50]; float v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_float { char p[0x54]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_float { char p[0x5C]; float v; };
struct o60_float { char p[0x60]; float v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o88_int { char p[0x88]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oFC_int { char p[0xFC]; int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int EnemyLibCalcAngle(int, int, int);
int FUN_8c013ca8(int, int);
int FUN_8c013de0(int, int);
int FUN_8c02f6f0(int, int);
int FUN_8c04a980(int);
int FUN_8c04a9ac(int);
int FUN_8c05e944(int, int, int, int);
int FUN_8c05eabc(int, int, int, int);
int FUN_8c05eb50(int);
int FUN_8c05eb94(int);
int FUN_8c05ebd8(int);
int FUN_8c05ec34(int);
int FUN_8c05ec50(int);
int FUN_8c064384(int, int, float);
int FUN_8c064a44(int);
int FUN_8c065a14(int, int);
int FUN_8c065a38(int);
extern int FUN_8c090028();
int FUN_8c090900(int, int);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0b12a8(int, int);
int FUN_8c0c1760(int, int, int, float);
int FUN_8c0c1778(int, int, int, int, float);
int FUN_8c0c1790(int, int, int, int, float, float);
int FUN_8c0c1bd4(int);
int FUN_8c0c1bec(int, float);
int FUN_8c0c1d70(int);
int FUN_8c0c4be0(int, int, int);
int FUN_8c0c78fc(int, int, float, float, float, float, float);
int FUN_8c1045cc(int);
int FUN_8c1046f0(int, int, int);
int FUN_8c2763f4(int);
int FUN_8c27644c(int, int);
int FUN_8c2764fc(void);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
float FUN_8c27c3bc(float);
int FUN_8c27c894(int);
int FUN_8c27edbe(int, int);
int FUN_8c280c60(int);
int _jtSndActSeSet(int, int, int, int, int, int);
int njAddVector(int, int);
int njColorBlendingMode(int, int);
int njControl3D(int);
int njSetTexture(int);
int njSubVector(int, int);
int njTextureClampMode(int);
int njUnitMatrix(int);
int sprintf(int, int, int, int, int);
int FUN_8c0aa6c4(int a4);
int FUN_8c060b3c(int a4, int a5, int a6, int a7);
int FUN_8c062750(int a4);
int FUN_8c090070(int a4);

int FUN_8c0aa6c4(int a4)
{
    int stk[109];
    register int t0;
    register float u2;
    register float u3;
    register float u5;
    register float u8;
    register float u12;
    register float u14;
    register float u17;
    register float u21;
    register float u23;
    register float u26;
    register int t45;
    register int t54;
    register float u59;
    register int t60;
    register int t64;
    register int t67;
    register int t70;
    register int t152;
    register float u154;
    register int t92;
    register float u93;
    register int t95;
    register int t101;
    register int t104;
    register int t106;
    register int t108;
    register int t110;
    register int t112;
    register int t114;
    register int t116;
    register int t118;
    register int t120;
    register int t135;
    register int t149;
    register int t155;
    register float u156;
    register int t158;
    register int t164;
    register int t167;
    register int t169;
    register int t171;
    register int t173;
    register int t175;
    register int t177;
    register int t179;
    register int t181;
    register int t183;
    int t187;
    register int t199;
    register int t212;
    register int t214;
    register int t217;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = (((struct o214_short *)(a4))->v);
    FUN_8c0c4be0((((int)stk + 0) + 0x54), (((int)stk + 0) + 0x50), (((int)stk + 0) + 0x4C));
    u2 = (((struct o50_float *)(((int)stk + 0)))->v);
    u3 = (((struct o4C_float *)(((int)stk + 0)))->v);
    (((struct o54_float *)(((int)stk + 0)))->v) = ((*(float *)(((int)stk + 84))) * 255.0f);
    (((struct o50_float *)(((int)stk + 0)))->v) = (u2 * 255.0f);
    (((struct o4C_float *)(((int)stk + 0)))->v) = (u3 * 255.0f);
    u5 = (((struct o54_float *)(((int)stk + 0)))->v);
    u8 = u5;
    if (u5 > 2.14748365e+09f) {
        u8 = (u5 + -4.2949673e+09f);
    }
    u12 = (float)((int)u8 << 8);
    if (0.0f > (float)((int)u8 << 8)) {
        u12 = ((float)((int)u8 << 8) + 4.2949673e+09f);
    }
    u14 = *(float *)(((int)stk + 80));
    u17 = (u12 + u14);
    if ((u12 + u14) > 2.14748365e+09f) {
        u17 = ((u12 + u14) + -4.2949673e+09f);
    }
    u21 = (float)((int)u17 << 8);
    if (0.0f > (float)((int)u17 << 8)) {
        u21 = ((float)((int)u17 << 8) + 4.2949673e+09f);
    }
    u23 = *(float *)(((int)stk + 76));
    u26 = (u21 + u23);
    if ((u21 + u23) > 2.14748365e+09f) {
        u26 = ((u21 + u23) + -4.2949673e+09f);
    }
    *(unsigned int *)(((int)stk + 180)) = ((int)u26 | 0xFF000000);
    *(unsigned int *)(((int)stk + 276)) = ((int)u26 | 0xFF000000);
    *(unsigned int *)(((int)stk + 156)) = ((int)u26 | 0xFF000000);
    *(unsigned int *)(((int)stk + 252)) = ((int)u26 | 0xFF000000);
    *(unsigned int *)(((int)stk + 132)) = ((int)u26 | 0xFF000000);
    *(unsigned int *)(((int)stk + 228)) = ((int)u26 | 0xFF000000);
    *(unsigned int *)(((int)stk + 108)) = ((int)u26 | 0xFF000000);
    *(unsigned int *)(((int)stk + 204)) = ((int)u26 | 0xFF000000);
    *(float *)(((int)stk + 104)) = 0.0f;
    *(float *)(((int)stk + 200)) = 0.0f;
    *(float *)(((int)stk + 128)) = 1.0f;
    *(float *)(((int)stk + 224)) = 1.0f;
    *(float *)(((int)stk + 152)) = 0.0f;
    *(float *)(((int)stk + 248)) = 0.0f;
    (((struct o110_float *)(((int)stk + 0)))->v) = 1.0f;
    (((struct oB0_float *)(((int)stk + 0)))->v) = 1.0f;
    EnemyLibCalcAngle((0x118 + ((int)stk + 0)), 0x8C2EB63C, 0x8000);
    FUN_8c27a9f8();
    njUnitMatrix(0x0);
    FUN_8c1045cc((*(int *)(((int)stk + 284))));
    FUN_8c1046f0(0x8C1CAD2C, (0x124 + ((int)stk + 0)), 0x8);
    FUN_8c27a8a0();
    FUN_8c27a8a0();
    FUN_8c27a9f8();
    njControl3D(0x0);
    njSetTexture(((((struct o260_int *)((*(int *)(((int)stk + 0)))))->v)));
    FUN_8c280c60(0x0);
    njColorBlendingMode(0x0, 0x1);
    njTextureClampMode(0x2);
    t45 = *(int *)(((int)stk + 0));
    FUN_8c27a488((0xE8 + ((int)stk + 0)), ((((((short)t0 << 1) + (short)t0) << 2) + t45) + 0xE8), 0xC);
    FUN_8c27a488((0x100 + ((int)stk + 0)), ((((((short)t0 << 1) + (short)t0) << 2) + t45) + 0xE8), 0xC);
    FUN_8c27a488((0x88 + ((int)stk + 0)), ((((((short)t0 << 1) + (short)t0) << 2) + t45) + 0xE8), 0xC);
    FUN_8c27a488((0xA0 + ((int)stk + 0)), ((((((short)t0 << 1) + (short)t0) << 2) + t45) + 0xE8), 0xC);
    njAddVector((0xE8 + ((int)stk + 0)), (0x124 + ((int)stk + 0)));
    *(unsigned int *)(((int)stk + 16)) = (0x130 + ((int)stk + 0));
    njAddVector((0x100 + ((int)stk + 0)), (0x130 + ((int)stk + 0)));
    *(unsigned int *)(((int)stk + 12)) = (0x13C + ((int)stk + 0));
    njAddVector((0x88 + ((int)stk + 0)), (0x13C + ((int)stk + 0)));
    *(unsigned int *)(((int)stk + 8)) = (0x148 + ((int)stk + 0));
    njAddVector((0xA0 + ((int)stk + 0)), (0x148 + ((int)stk + 0)));
    t54 = *(int *)(((int)stk + 0));
    *(float *)(((int)stk + 244)) = ((((struct o230_float *)(t54))->v));
    *(float *)(((int)stk + 268)) = ((((struct o230_float *)(t54))->v));
    *(float *)(((int)stk + 148)) = ((((struct o230_float *)(t54))->v));
    *(float *)(((int)stk + 172)) = ((((struct o230_float *)(t54))->v));
    u59 = (((struct o230_float *)(t54))->v);
    t60 = *(int *)(((0x124 + ((int)stk + 0)) + 0x4));
    (((struct o184_uint *)(((int)stk + 0)))->v) = ((((struct o124_int *)(((int)stk + 0)))->v));
    *(unsigned int *)(((0x184 + ((int)stk + 0)) + 0x4)) = t60;
    *(unsigned int *)(((0x184 + ((int)stk + 0)) + 0x8)) = (*(int *)(((0x124 + ((int)stk + 0)) + 0x8)));
    t64 = *(int *)(((0x130 + ((int)stk + 0)) + 0x4));
    (((struct o190_uint *)(((int)stk + 0)))->v) = ((((struct o130_int *)(((int)stk + 0)))->v));
    *(unsigned int *)(((0x190 + ((int)stk + 0)) + 0x4)) = t64;
    *(unsigned int *)(((0x190 + ((int)stk + 0)) + 0x8)) = (*(int *)(((0x130 + ((int)stk + 0)) + 0x8)));
    t67 = *(int *)(((0x13C + ((int)stk + 0)) + 0x4));
    (((struct o19C_uint *)(((int)stk + 0)))->v) = ((((struct o13C_int *)(((int)stk + 0)))->v));
    *(unsigned int *)(((0x19C + ((int)stk + 0)) + 0x4)) = t67;
    *(unsigned int *)(((0x19C + ((int)stk + 0)) + 0x8)) = (*(int *)(((0x13C + ((int)stk + 0)) + 0x8)));
    t70 = *(int *)(((0x148 + ((int)stk + 0)) + 0x4));
    (((struct o1A8_uint *)(((int)stk + 0)))->v) = ((((struct o148_int *)(((int)stk + 0)))->v));
    *(unsigned int *)(((0x1A8 + ((int)stk + 0)) + 0x4)) = t70;
    *(unsigned int *)(((0x1A8 + ((int)stk + 0)) + 0x8)) = (*(int *)(((0x148 + ((int)stk + 0)) + 0x8)));
    njSubVector((0x124 + ((int)stk + 0)), (0x154 + ((int)stk + 0)));
    njSubVector((*(int *)(((int)stk + 16))), (0x160 + ((int)stk + 0)));
    njSubVector((*(int *)(((int)stk + 12))), (0x16C + ((int)stk + 0)));
    njSubVector((*(int *)(((int)stk + 8))), (0x178 + ((int)stk + 0)));
    (((struct o124_float *)(((int)stk + 0)))->v) = (((((struct o124_float *)(((int)stk + 0)))->v)) * 0.0399999991f);
    (((struct o128_float *)(((int)stk + 0)))->v) = (((((struct o128_float *)(((int)stk + 0)))->v)) * 0.0399999991f);
    (((struct o12C_float *)(((int)stk + 0)))->v) = (((((struct o12C_float *)(((int)stk + 0)))->v)) * 0.0399999991f);
    (((struct o130_float *)(((int)stk + 0)))->v) = (((((struct o130_float *)(((int)stk + 0)))->v)) * 0.0399999991f);
    (((struct o134_float *)(((int)stk + 0)))->v) = (((((struct o134_float *)(((int)stk + 0)))->v)) * 0.0399999991f);
    (((struct o138_float *)(((int)stk + 0)))->v) = (((((struct o138_float *)(((int)stk + 0)))->v)) * 0.0399999991f);
    (((struct o13C_float *)(((int)stk + 0)))->v) = (((((struct o13C_float *)(((int)stk + 0)))->v)) * 0.0399999991f);
    (((struct o140_float *)(((int)stk + 0)))->v) = (((((struct o140_float *)(((int)stk + 0)))->v)) * 0.0399999991f);
    (((struct o144_float *)(((int)stk + 0)))->v) = (((((struct o144_float *)(((int)stk + 0)))->v)) * 0.0399999991f);
    (((struct o148_float *)(((int)stk + 0)))->v) = (((((struct o148_float *)(((int)stk + 0)))->v)) * 0.0399999991f);
    (((struct o14C_float *)(((int)stk + 0)))->v) = (((((struct o14C_float *)(((int)stk + 0)))->v)) * 0.0399999991f);
    (((struct o150_float *)(((int)stk + 0)))->v) = (((((struct o150_float *)(((int)stk + 0)))->v)) * 0.0399999991f);
    FUN_8c2763f4(0x1);
    *(unsigned int *)(((int)stk + 48)) = 0x0;
    t152 = (short)t0;
    u154 = u59;
    if ((int)0x9 > (int)0x0) {
        *(unsigned int *)(((int)stk + 44)) = (0x190 + ((int)stk + 0));
        *(unsigned int *)(((int)stk + 40)) = (0x19C + ((int)stk + 0));
        *(unsigned int *)(((int)stk + 36)) = (0x1A8 + ((int)stk + 0));
        t92 = (short)t0;
        u93 = u59;
        for (;;) {
            t95 = *(int *)(((0xE8 + ((int)stk + 0)) + 0x4));
            (((struct oB8_uint *)(((int)stk + 0)))->v) = ((((struct oE8_int *)(((int)stk + 0)))->v));
            *(unsigned int *)(((0xB8 + ((int)stk + 0)) + 0x4)) = t95;
            *(unsigned int *)(((int)stk + 60)) = (*(int *)(((0xE8 + ((int)stk + 0)) + 0x8)));
            *(unsigned int *)(((int)stk + 52)) = (*(int *)(((0xE8 + ((int)stk + 0)) + 0xC)));
            *(unsigned int *)(((0xB8 + ((int)stk + 0)) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x3C) + 0x0)));
            *(unsigned int *)(((0xB8 + ((int)stk + 0)) + 0xC)) = (*(int *)(((((int)stk + 0) + 0x34) + 0x0)));
            (((struct o40_uint *)(((int)stk + 0)))->v) = (*(int *)(((0xE8 + ((int)stk + 0)) + 0x10)));
            t101 = *(int *)(((0xE8 + ((int)stk + 0)) + 0x14));
            *(unsigned int *)(((0xB8 + ((int)stk + 0)) + 0x10)) = ((((struct o40_int *)(((int)stk + 0)))->v));
            *(unsigned int *)(((0xB8 + ((int)stk + 0)) + 0x14)) = t101;
            t104 = *(int *)(((0x100 + ((int)stk + 0)) + 0x4));
            (((struct oD0_uint *)(((int)stk + 0)))->v) = ((((struct o100_int *)(((int)stk + 0)))->v));
            *(unsigned int *)(((0xD0 + ((int)stk + 0)) + 0x4)) = t104;
            t106 = *(int *)(((0x100 + ((int)stk + 0)) + 0xC));
            *(unsigned int *)(((0xD0 + ((int)stk + 0)) + 0x8)) = (*(int *)(((0x100 + ((int)stk + 0)) + 0x8)));
            *(unsigned int *)(((0xD0 + ((int)stk + 0)) + 0xC)) = t106;
            t108 = *(int *)(((0x100 + ((int)stk + 0)) + 0x14));
            *(unsigned int *)(((0xD0 + ((int)stk + 0)) + 0x10)) = (*(int *)(((0x100 + ((int)stk + 0)) + 0x10)));
            *(unsigned int *)(((0xD0 + ((int)stk + 0)) + 0x14)) = t108;
            t110 = *(int *)(((0x88 + ((int)stk + 0)) + 0x4));
            (((struct o58_uint *)(((int)stk + 0)))->v) = ((((struct o88_int *)(((int)stk + 0)))->v));
            *(unsigned int *)(((((int)stk + 0) + 0x58) + 0x4)) = t110;
            t112 = *(int *)(((0x88 + ((int)stk + 0)) + 0xC));
            *(unsigned int *)(((((int)stk + 0) + 0x58) + 0x8)) = (*(int *)(((0x88 + ((int)stk + 0)) + 0x8)));
            *(unsigned int *)(((((int)stk + 0) + 0x58) + 0xC)) = t112;
            t114 = *(int *)(((0x88 + ((int)stk + 0)) + 0x14));
            *(unsigned int *)(((((int)stk + 0) + 0x58) + 0x10)) = (*(int *)(((0x88 + ((int)stk + 0)) + 0x10)));
            *(unsigned int *)(((((int)stk + 0) + 0x58) + 0x14)) = t114;
            t116 = *(int *)(((0xA0 + ((int)stk + 0)) + 0x4));
            (((struct o70_uint *)(((int)stk + 0)))->v) = ((((struct oA0_int *)(((int)stk + 0)))->v));
            *(unsigned int *)(((((int)stk + 0) + 0x70) + 0x4)) = t116;
            t118 = *(int *)(((0xA0 + ((int)stk + 0)) + 0xC));
            *(unsigned int *)(((((int)stk + 0) + 0x70) + 0x8)) = (*(int *)(((0xA0 + ((int)stk + 0)) + 0x8)));
            *(unsigned int *)(((((int)stk + 0) + 0x70) + 0xC)) = t118;
            t120 = *(int *)(((0xA0 + ((int)stk + 0)) + 0x14));
            *(unsigned int *)(((((int)stk + 0) + 0x70) + 0x10)) = (*(int *)(((0xA0 + ((int)stk + 0)) + 0x10)));
            *(unsigned int *)(((((int)stk + 0) + 0x70) + 0x14)) = t120;
            if (!(1.0f > u93)) {
                u93 = (u93 - 1.0f);
                *(float *)(((int)stk + 196)) = u93;
                *(float *)(((int)stk + 100)) = u93;
                *(float *)(((int)stk + 220)) = u93;
                *(float *)(((int)stk + 124)) = u93;
            }
            t92 = (t92 - 1);
            if ((int)t92 < 0) {
                t92 = 0x18;
            }
            u93 = (u93 + 0.125f);
            njSubVector((0x184 + ((int)stk + 0)), (0x124 + ((int)stk + 0)));
            njSubVector((*(int *)(((int)stk + 44))), (*(int *)(((int)stk + 16))));
            njSubVector((*(int *)(((int)stk + 40))), (*(int *)(((int)stk + 12))));
            njSubVector((*(int *)(((int)stk + 36))), (*(int *)(((int)stk + 8))));
            t135 = *(int *)(((int)stk + 0));
            FUN_8c27a488((0xE8 + ((int)stk + 0)), (((((t92 << 1) + t92) << 2) + t135) + 0xE8), 0xC);
            FUN_8c27a488((0x100 + ((int)stk + 0)), (((((t92 << 1) + t92) << 2) + t135) + 0xE8), 0xC);
            FUN_8c27a488((0x88 + ((int)stk + 0)), (((((t92 << 1) + t92) << 2) + t135) + 0xE8), 0xC);
            FUN_8c27a488((0xA0 + ((int)stk + 0)), (((((t92 << 1) + t92) << 2) + t135) + 0xE8), 0xC);
            njAddVector((0xE8 + ((int)stk + 0)), (0x184 + ((int)stk + 0)));
            njAddVector((0x100 + ((int)stk + 0)), (*(int *)(((int)stk + 44))));
            njAddVector((0x88 + ((int)stk + 0)), (*(int *)(((int)stk + 40))));
            njAddVector((0xA0 + ((int)stk + 0)), (*(int *)(((int)stk + 36))));
            *(float *)(((int)stk + 244)) = u93;
            *(float *)(((int)stk + 148)) = u93;
            (((struct o10C_float *)(((int)stk + 0)))->v) = u93;
            (((struct oAC_float *)(((int)stk + 0)))->v) = u93;
            FUN_8c27644c((0xB8 + ((int)stk + 0)), 0x4);
            FUN_8c27644c((((int)stk + 0) + 0x58), 0x4);
            t149 = *(int *)(((int)stk + 48));
            *(unsigned int *)(((int)stk + 48)) = (t149 + 0x1);
            if ((int)0x9 > (int)(t149 + 0x1)) continue;
            break;
        }
        t152 = t92;
        u154 = u93;
    }
    *(unsigned int *)(((int)stk + 4)) = 0xE;
    if ((int)0xE >= 0) {
        *(unsigned int *)(((int)stk + 28)) = (0x190 + ((int)stk + 0));
        *(unsigned int *)(((int)stk + 24)) = (0x19C + ((int)stk + 0));
        *(unsigned int *)(((int)stk + 20)) = (0x1A8 + ((int)stk + 0));
        *(unsigned int *)(((int)stk + 32)) = 0xE0000000;
        t155 = t152;
        u156 = u154;
        for (;;) {
            t158 = *(int *)(((0xE8 + ((int)stk + 0)) + 0x4));
            (((struct oB8_uint *)(((int)stk + 0)))->v) = ((((struct oE8_int *)(((int)stk + 0)))->v));
            *(unsigned int *)(((0xB8 + ((int)stk + 0)) + 0x4)) = t158;
            *(unsigned int *)(((int)stk + 68)) = (*(int *)(((0xE8 + ((int)stk + 0)) + 0x8)));
            *(unsigned int *)(((int)stk + 56)) = (*(int *)(((0xE8 + ((int)stk + 0)) + 0xC)));
            *(unsigned int *)(((0xB8 + ((int)stk + 0)) + 0x8)) = ((((struct o44_int *)(((int)stk + 0)))->v));
            *(unsigned int *)(((0xB8 + ((int)stk + 0)) + 0xC)) = (*(int *)(((((int)stk + 0) + 0x38) + 0x0)));
            (((struct o48_uint *)(((int)stk + 0)))->v) = (*(int *)(((0xE8 + ((int)stk + 0)) + 0x10)));
            t164 = *(int *)(((0xE8 + ((int)stk + 0)) + 0x14));
            *(unsigned int *)(((0xB8 + ((int)stk + 0)) + 0x10)) = ((((struct o48_int *)(((int)stk + 0)))->v));
            *(unsigned int *)(((0xB8 + ((int)stk + 0)) + 0x14)) = t164;
            t167 = *(int *)(((0x100 + ((int)stk + 0)) + 0x4));
            (((struct oD0_uint *)(((int)stk + 0)))->v) = ((((struct o100_int *)(((int)stk + 0)))->v));
            *(unsigned int *)(((0xD0 + ((int)stk + 0)) + 0x4)) = t167;
            t169 = *(int *)(((0x100 + ((int)stk + 0)) + 0xC));
            *(unsigned int *)(((0xD0 + ((int)stk + 0)) + 0x8)) = (*(int *)(((0x100 + ((int)stk + 0)) + 0x8)));
            *(unsigned int *)(((0xD0 + ((int)stk + 0)) + 0xC)) = t169;
            t171 = *(int *)(((0x100 + ((int)stk + 0)) + 0x14));
            *(unsigned int *)(((0xD0 + ((int)stk + 0)) + 0x10)) = (*(int *)(((0x100 + ((int)stk + 0)) + 0x10)));
            *(unsigned int *)(((0xD0 + ((int)stk + 0)) + 0x14)) = t171;
            t173 = *(int *)(((0x88 + ((int)stk + 0)) + 0x4));
            (((struct o58_uint *)(((int)stk + 0)))->v) = ((((struct o88_int *)(((int)stk + 0)))->v));
            *(unsigned int *)(((((int)stk + 0) + 0x58) + 0x4)) = t173;
            t175 = *(int *)(((0x88 + ((int)stk + 0)) + 0xC));
            *(unsigned int *)(((((int)stk + 0) + 0x58) + 0x8)) = (*(int *)(((0x88 + ((int)stk + 0)) + 0x8)));
            *(unsigned int *)(((((int)stk + 0) + 0x58) + 0xC)) = t175;
            t177 = *(int *)(((0x88 + ((int)stk + 0)) + 0x14));
            *(unsigned int *)(((((int)stk + 0) + 0x58) + 0x10)) = (*(int *)(((0x88 + ((int)stk + 0)) + 0x10)));
            *(unsigned int *)(((((int)stk + 0) + 0x58) + 0x14)) = t177;
            t179 = *(int *)(((0xA0 + ((int)stk + 0)) + 0x4));
            (((struct o70_uint *)(((int)stk + 0)))->v) = ((((struct oA0_int *)(((int)stk + 0)))->v));
            *(unsigned int *)(((((int)stk + 0) + 0x70) + 0x4)) = t179;
            t181 = *(int *)(((0xA0 + ((int)stk + 0)) + 0xC));
            *(unsigned int *)(((((int)stk + 0) + 0x70) + 0x8)) = (*(int *)(((0xA0 + ((int)stk + 0)) + 0x8)));
            *(unsigned int *)(((((int)stk + 0) + 0x70) + 0xC)) = t181;
            t183 = *(int *)(((0xA0 + ((int)stk + 0)) + 0x14));
            *(unsigned int *)(((((int)stk + 0) + 0x70) + 0x10)) = (*(int *)(((0xA0 + ((int)stk + 0)) + 0x10)));
            *(unsigned int *)(((((int)stk + 0) + 0x70) + 0x14)) = t183;
            if (!(1.0f > u156)) {
                u156 = (u156 - 1.0f);
                *(float *)(((int)stk + 196)) = u156;
                *(float *)(((int)stk + 100)) = u156;
                *(float *)(((int)stk + 220)) = u156;
                *(float *)(((int)stk + 124)) = u156;
            }
            t155 = (t155 - 1);
            if ((int)t155 < 0) {
                t155 = 0x18;
            }
            t187 = *(int *)(((int)stk + 32));
            u156 = (u156 + 0.125f);
            njSubVector((0x184 + ((int)stk + 0)), (0x124 + ((int)stk + 0)));
            njSubVector((*(int *)(((int)stk + 28))), (*(int *)(((int)stk + 16))));
            njSubVector((*(int *)(((int)stk + 24))), (*(int *)(((int)stk + 12))));
            njSubVector((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 8))));
            t199 = *(int *)(((int)stk + 0));
            FUN_8c27a488((0xE8 + ((int)stk + 0)), (((((t155 << 1) + t155) << 2) + t199) + 0xE8), 0xC);
            FUN_8c27a488((0x100 + ((int)stk + 0)), (((((t155 << 1) + t155) << 2) + t199) + 0xE8), 0xC);
            FUN_8c27a488((0x88 + ((int)stk + 0)), (((((t155 << 1) + t155) << 2) + t199) + 0xE8), 0xC);
            FUN_8c27a488((0xA0 + ((int)stk + 0)), (((((t155 << 1) + t155) << 2) + t199) + 0xE8), 0xC);
            njAddVector((0xE8 + ((int)stk + 0)), (0x184 + ((int)stk + 0)));
            njAddVector((0x100 + ((int)stk + 0)), (*(int *)(((int)stk + 28))));
            njAddVector((0x88 + ((int)stk + 0)), (*(int *)(((int)stk + 24))));
            njAddVector((0xA0 + ((int)stk + 0)), (*(int *)(((int)stk + 20))));
            *(float *)(((int)stk + 244)) = u156;
            *(float *)(((int)stk + 148)) = u156;
            *(float *)(((int)stk + 268)) = u156;
            *(float *)(((int)stk + 172)) = u156;
            t212 = *(int *)(((int)stk + 156));
            (((struct oFC_uint *)(((int)stk + 0)))->v) = ((*(int *)(((int)stk + 252))) & (t187 | 0xFFFFFF));
            (((struct o9C_uint *)(((int)stk + 0)))->v) = (t212 & (t187 | 0xFFFFFF));
            t214 = (((struct oB4_int *)(((int)stk + 0)))->v);
            (((struct o114_uint *)(((int)stk + 0)))->v) = (((((struct o114_int *)(((int)stk + 0)))->v)) & (t187 | 0xFFFFFF));
            (((struct oB4_uint *)(((int)stk + 0)))->v) = (t214 & (t187 | 0xFFFFFF));
            FUN_8c27644c((0xB8 + ((int)stk + 0)), 0x4);
            FUN_8c27644c((((int)stk + 0) + 0x58), 0x4);
            t217 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t217 - 1);
            *(unsigned int *)(((((int)stk + 0) + 0x20) + 0x0)) = ((*(int *)(((((int)stk + 0) + 0x20) + 0x0))) - 0x10000000);
            if ((int)(t217 - 1) >= 0) continue;
            break;
        }
    }
    FUN_8c2764fc();
    FUN_8c27a8a0();
    return (FUN_8c27a9f8());
}

int FUN_8c060b3c(int a4, int a5, int a6, int a7)
{

    register int R1;
    register int R8;
    register int R9;
    register int R10;
    register int R12;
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
    register float w0_0;
    v0_8 = a4;
    v0_3 = a5;
    v0_1 = a6;
    v0_2 = a7;
    v0_0 = (v0_8);
    v0_4 = (((((struct o30C_int *)(v0_8))->v)));
    if ((((*(int *)0x8C2E65D0) & 0x40) != 0)) goto L_8C060B5C;
    v0_5 = (FUN_8c04a9ac(0x40)) == 0;
    if (v0_5) goto L_8C060C14;
    L_8C060B5C:;
    v0_6 = (((struct o30C_int *)(v0_0))->v);
    v0_5 = (0x30C);
    v0_7 = (v0_6);
    if (((int)v0_6 <= 0)) goto L_8C060B94;
    if (((int)0x7 < (int)v0_7)) goto L_8C060B94;
    *(unsigned int *)((v0_0 + v0_5)) = (v0_7 - 1);
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    L_8C060CD0:;
    v0_5 = (((struct o30C_int *)(v0_0))->v);
    v0_6 = (v0_5);
    if (!(((int)v0_5 <= (int)0x11))) goto L_8C061070;
    if (((int)v0_6 >= 0)) goto L_8C060CE6;
    goto L_8C061070;
    L_8C061070:;
    (((struct o310_uint *)(v0_0))->v) = 0x0;
    v0_5 = (((struct o30C_int *)(v0_0))->v);
    v0_7 = (v0_5);
    v0_8 = (0x30C);
    if (((int)v0_5 < (int)0xA)) goto L_8C06111E;
    if (((int)0x11 <= (int)v0_7)) goto L_8C06111E;
    (((struct o27C_uint *)(v0_0))->v) = (v0_7 - 10);
    v0_6 = (0x27C);
    if (((*(int *)((v0_0 + v0_8))) == v0_4)) goto L_8C06111E;
    v0_6 = *(int *)((v0_0 + v0_6));
    v0_4 = (((struct o6C_int *)(v0_0))->v);
    v0_5 = (v0_4);
    v0_6 = ((((((((v0_6 << 2) << 1) + v0_6) << 2) << 1) + v0_0) + 0x80));
    if ((v0_4 == 3)) goto L_8C0610D4;
    if ((v0_5 == 4)) goto L_8C0610F0;
    if (!((v0_5 == 5))) goto L_8C06111E;
    (((struct o2DC_uint *)(v0_0))->v) = (*(int *)((v0_6 + 0x30)));
    (((struct o2E0_uint *)(v0_0))->v) = (*(int *)((v0_6 + 0x34)));
    (((struct o2E4_uint *)(v0_0))->v) = (*(int *)((v0_6 + 0x38)));
    goto L_8C06111E;
    L_8C06111E:;
    v0_4 = *(int *)0x8C2E65D0;
    v0_6 = (v0_4);
    if (((v0_4 & 0x4) != 0)) goto L_8C06112E;
    if (((v0_6 & 0x2) == 0)) goto L_8C0613BE;
    v0_4 = (((struct o30C_int *)(v0_0))->v);
    v0_5 = (v0_4);
    v0_7 = (0x30C);
    if ((v0_4 != 6)) goto L_8C0613A0;
    FUN_8c05e944(v0_0, v0_3, v0_1, v0_2);
    v0_5 = ((_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF)));
    L_8C0613D0:;
    return v0_5;
    L_8C0613A0:;
    if (((int)v0_5 < (int)0x8)) goto L_8C0613B8;
    v0_1 = FUN_8c05eabc(v0_0, v0_3, v0_1, v0_2);
    v0_5 = (v0_1);
    if ((v0_1 == 0)) goto L_8C0613BE;
    goto L_8C0613D0;
    L_8C0613BE:;
    v0_5 = (0x200);
    if ((((*(int *)0x8C2E65D0) & 0x200) == 0)) goto L_8C0613D0;
    (((struct o2F8_uint *)(v0_0))->v) = 0x1;
    v0_5 = (0x2F8);
    goto L_8C0613D0;
    L_8C0613B8:;
    *(unsigned int *)((v0_0 + v0_7)) = 0x6;
    goto L_8C0613BE;
    L_8C06112E:;
    v0_4 = (((struct o30C_int *)(v0_0))->v);
    v0_6 = (v0_4);
    v0_7 = (v0_4);
    if (!(((int)v0_4 <= (int)0x11))) goto L_8C06134C;
    if (((int)v0_7 >= 0)) goto L_8C061146;
    goto L_8C06134C;
    L_8C06134C:;
    if (((int)v0_7 < (int)0x8)) goto L_8C0613BE;
    v0_1 = FUN_8c05eabc(v0_0, v0_3, v0_1, v0_2);
    v0_5 = (v0_1);
    if ((v0_1 == 0)) goto L_8C0613BE;
    goto L_8C0613D0;
    L_8C061146:;
    switch (((v0_6 << 2))) { case 0: goto L_8C0611AC; case 4: goto L_8C0611E0; case 8: goto L_8C061214; case 12: goto L_8C061248; case 16: goto L_8C06126C; case 20: goto L_8C061290; case 24: goto L_8C0612C0; case 28: goto L_8C0612E8; case 32: goto L_8C06134C; case 36: goto L_8C06134C; case 40: goto L_8C06134C; case 44: goto L_8C06134C; case 48: goto L_8C06134C; case 52: goto L_8C06134C; case 56: goto L_8C06134C; case 60: goto L_8C06134C; case 64: goto L_8C06134C; case 68: goto L_8C061318; }
    L_8C061318:;
    (((struct o27C_uint *)(v0_0))->v) = ((((struct o278_int *)(v0_0))->v));
    (((struct o2F4_uint *)(v0_0))->v) = 0x1;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF);
    goto L_8C0613BE;
    L_8C0612E8:;
    FUN_8c065a38(v0_0);
    FUN_8c04a980(0x4);
    v0_5 = ((_jtSndActSeSet(0x2, 0x0, 0x0, 0x1, 0x4, 0xFFFFFFFF)));
    goto L_8C0613D0;
    L_8C0612C0:;
    FUN_8c05e944(v0_0, v0_3, v0_1, v0_2);
    v0_5 = ((_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF)));
    goto L_8C0613D0;
    L_8C061290:;
    FUN_8c065a38(v0_0);
    FUN_8c04a980(0x5);
    v0_5 = ((_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF)));
    goto L_8C0613D0;
    L_8C06126C:;
    FUN_8c05ec50(v0_0);
    v0_5 = ((_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF)));
    goto L_8C0613D0;
    L_8C061248:;
    FUN_8c05ec34(v0_0);
    v0_5 = ((_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF)));
    goto L_8C0613D0;
    L_8C061214:;
    if ((((((struct o6C_int *)(v0_0))->v)) != 5)) goto L_8C061222;
    goto L_8C0613BE;
    L_8C061222:;
    FUN_8c05ebd8(v0_0);
    v0_5 = ((_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF)));
    goto L_8C0613D0;
    L_8C0611E0:;
    if ((((((struct o6C_int *)(v0_0))->v)) != 4)) goto L_8C0611EE;
    goto L_8C0613BE;
    L_8C0611EE:;
    FUN_8c05eb94(v0_0);
    v0_5 = ((_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF)));
    goto L_8C0613D0;
    L_8C0611AC:;
    if ((((((struct o6C_int *)(v0_0))->v)) != 3)) goto L_8C0611BA;
    goto L_8C0613BE;
    L_8C0611BA:;
    FUN_8c05eb50(v0_0);
    v0_5 = ((_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF)));
    goto L_8C0613D0;
    L_8C0610F0:;
    v0_3 = *(int *)(((v0_6 + 0x3C) + 0x4));
    (((struct o2E8_uint *)(v0_0))->v) = (*(int *)(((v0_6 + 0x3C) + 0x0)));
    *(unsigned int *)(((v0_0 + 0x2E8) + 0x4)) = v0_3;
    *(unsigned int *)(((v0_0 + 0x2E8) + 0x8)) = (*(int *)(((v0_6 + 0x3C) + 0x8)));
    v0_3 = (0x2E8);
    goto L_8C06111E;
    L_8C0610D4:;
    v0_3 = *(int *)(((v0_6 + 0x24) + 0x4));
    (((struct o2D0_uint *)(v0_0))->v) = (*(int *)(((v0_6 + 0x24) + 0x0)));
    *(unsigned int *)(((v0_0 + 0x2D0) + 0x4)) = v0_3;
    *(unsigned int *)(((v0_0 + 0x2D0) + 0x8)) = (*(int *)(((v0_6 + 0x24) + 0x8)));
    v0_3 = (0x2D0);
    goto L_8C06111E;
    L_8C060CE6:;
    switch (((v0_6 << 2))) { case 0: goto L_8C060D40; case 4: goto L_8C060D68; case 8: goto L_8C060D98; case 12: goto L_8C060DC8; case 16: goto L_8C060DF8; case 20: goto L_8C060E28; case 24: goto L_8C060E50; case 28: goto L_8C060E78; case 32: goto L_8C060EA8; case 36: goto L_8C060F84; case 40: goto L_8C061070; case 44: goto L_8C061070; case 48: goto L_8C061070; case 52: goto L_8C061070; case 56: goto L_8C061070; case 60: goto L_8C061070; case 64: goto L_8C061070; case 68: goto L_8C061030; }
    L_8C061030:;
    (((struct o314_float *)(v0_0))->v) = 67.0f;
    (((struct o318_float *)(v0_0))->v) = 83.0f;
    (((struct o310_uint *)(v0_0))->v) = 0x2;
    (((struct o27C_uint *)(v0_0))->v) = 0x9;
    w0_0 = (83.0f);
    goto L_8C06111E;
    L_8C060F84:;
    (((struct o314_float *)(v0_0))->v) = 0.0f;
    (((struct o318_float *)(v0_0))->v) = 0.0f;
    (((struct o310_uint *)(v0_0))->v) = 0x0;
    (((struct o27C_uint *)(v0_0))->v) = 0x8;
    w0_0 = (0.0f);
    if ((((((struct o30C_int *)(v0_0))->v)) != v0_4)) goto L_8C060FAE;
    goto L_8C06111E;
    L_8C060FAE:;
    if ((((((struct o278_int *)(v0_0))->v)) == 0)) goto L_8C060FF8;
    (((struct o2DC_uint *)(v0_0))->v) = (*(int *)(((v0_0 + 0xC8) + 0x30)));
    (((struct o2E0_uint *)(v0_0))->v) = (*(int *)(((v0_0 + 0xC8) + 0x34)));
    (((struct o2E4_uint *)(v0_0))->v) = (*(int *)(((v0_0 + 0xC8) + 0x38)));
    goto L_8C06111E;
    L_8C060FF8:;
    (((struct o2DC_uint *)(v0_0))->v) = ((((struct o2A8_int *)(v0_0))->v));
    (((struct o2E0_uint *)(v0_0))->v) = ((((struct o2AC_int *)(v0_0))->v));
    (((struct o2E4_uint *)(v0_0))->v) = ((((struct o2B0_int *)(v0_0))->v));
    goto L_8C06111E;
    L_8C060EA8:;
    (((struct o314_float *)(v0_0))->v) = 0.0f;
    (((struct o318_float *)(v0_0))->v) = 0.0f;
    (((struct o310_uint *)(v0_0))->v) = 0x0;
    (((struct o27C_uint *)(v0_0))->v) = ((((struct o278_int *)(v0_0))->v));
    w0_0 = (0.0f);
    if ((((((struct o30C_int *)(v0_0))->v)) != v0_4)) goto L_8C060ED6;
    goto L_8C06111E;
    L_8C060ED6:;
    v0_4 = (((struct o6C_int *)(v0_0))->v);
    v0_5 = (v0_4);
    if ((v0_4 == 3)) goto L_8C060F04;
    if ((v0_5 == 4)) goto L_8C060F28;
    if ((v0_5 == 5)) goto L_8C060F4C;
    goto L_8C06111E;
    L_8C060F4C:;
    (((struct o2DC_uint *)(v0_0))->v) = ((((struct o2A8_int *)(v0_0))->v));
    (((struct o2E0_uint *)(v0_0))->v) = ((((struct o2AC_int *)(v0_0))->v));
    (((struct o2E4_uint *)(v0_0))->v) = ((((struct o2B0_int *)(v0_0))->v));
    goto L_8C06111E;
    L_8C060F28:;
    v0_3 = *(int *)(((v0_0 + 0x2B4) + 0x4));
    (((struct o2E8_uint *)(v0_0))->v) = ((((struct o2B4_int *)(v0_0))->v));
    *(unsigned int *)(((v0_0 + 0x2E8) + 0x4)) = v0_3;
    *(unsigned int *)(((v0_0 + 0x2E8) + 0x8)) = (*(int *)(((v0_0 + 0x2B4) + 0x8)));
    v0_3 = (0x2E8);
    goto L_8C06111E;
    L_8C060F04:;
    v0_3 = *(int *)(((v0_0 + 0x29C) + 0x4));
    (((struct o2D0_uint *)(v0_0))->v) = ((((struct o29C_int *)(v0_0))->v));
    *(unsigned int *)(((v0_0 + 0x2D0) + 0x4)) = v0_3;
    *(unsigned int *)(((v0_0 + 0x2D0) + 0x8)) = (*(int *)(((v0_0 + 0x29C) + 0x8)));
    v0_3 = (0x2D0);
    goto L_8C06111E;
    L_8C060E78:;
    (((struct o314_float *)(v0_0))->v) = 67.0f;
    (((struct o318_float *)(v0_0))->v) = 0.0f;
    (((struct o310_uint *)(v0_0))->v) = 0x2;
    w0_0 = (0.0f);
    goto L_8C06111E;
    L_8C060E50:;
    (((struct o314_float *)(v0_0))->v) = 0.0f;
    (((struct o318_float *)(v0_0))->v) = 0.0f;
    (((struct o310_uint *)(v0_0))->v) = 0x2;
    w0_0 = (0.0f);
    goto L_8C06111E;
    L_8C060E28:;
    (((struct o314_float *)(v0_0))->v) = 0.0f;
    (((struct o318_float *)(v0_0))->v) = 0.0f;
    (((struct o310_uint *)(v0_0))->v) = 0x3;
    w0_0 = (0.0f);
    goto L_8C06111E;
    L_8C060DF8:;
    (((struct o314_float *)(v0_0))->v) = 160.0f;
    (((struct o318_float *)(v0_0))->v) = 0.0f;
    (((struct o310_uint *)(v0_0))->v) = 0x1;
    w0_0 = (0.0f);
    goto L_8C06111E;
    L_8C060DC8:;
    (((struct o314_float *)(v0_0))->v) = 120.0f;
    (((struct o318_float *)(v0_0))->v) = 0.0f;
    (((struct o310_uint *)(v0_0))->v) = 0x1;
    w0_0 = (0.0f);
    goto L_8C06111E;
    L_8C060D98:;
    (((struct o314_float *)(v0_0))->v) = 80.0f;
    (((struct o318_float *)(v0_0))->v) = 0.0f;
    (((struct o310_uint *)(v0_0))->v) = 0x1;
    w0_0 = (0.0f);
    goto L_8C06111E;
    L_8C060D68:;
    (((struct o314_float *)(v0_0))->v) = 40.0f;
    (((struct o318_float *)(v0_0))->v) = 0.0f;
    (((struct o310_uint *)(v0_0))->v) = 0x1;
    w0_0 = (0.0f);
    goto L_8C06111E;
    L_8C060D40:;
    (((struct o314_float *)(v0_0))->v) = 0.0f;
    (((struct o318_float *)(v0_0))->v) = 0.0f;
    (((struct o310_uint *)(v0_0))->v) = 0x1;
    w0_0 = (0.0f);
    goto L_8C06111E;
    L_8C060B94:;
    if (((int)v0_7 <= (int)0x8)) goto L_8C060BE0;
    if (((int)0x11 <= (int)v0_7)) goto L_8C060BE0;
    (((struct o30C_uint *)(v0_0))->v) = (((((struct o30C_int *)(v0_0))->v)) - 1);
    v0_5 = (((struct o30C_int *)(v0_0))->v);
    v0_6 = (v0_5);
    v0_7 = (0x30C);
    if ((v0_5 != 9)) goto L_8C060BC2;
    if ((((((struct o6C_int *)(v0_0))->v)) == 5)) goto L_8C060BC2;
    *(unsigned int *)((v0_0 + v0_7)) = (v0_6 - 1);
    L_8C060BC2:;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    goto L_8C060CD0;
    L_8C060BE0:;
    if ((v0_7 != 17)) goto L_8C060CD0;
    (((struct o30C_uint *)(v0_0))->v) = (((((struct o278_int *)(v0_0))->v)) + 0x9);
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    goto L_8C060CD0;
    L_8C060C14:;
    v0_8 = (0x80);
    if ((((*(int *)0x8C2E65D0) & 0x80) != 0)) goto L_8C060C2A;
    v0_5 = (FUN_8c04a9ac(v0_8)) == 0;
    if (v0_5) goto L_8C060CD0;
    L_8C060C2A:;
    v0_6 = (((struct o30C_int *)(v0_0))->v);
    v0_5 = (0x30C);
    v0_7 = (v0_6);
    v0_8 = (0x30C);
    if (((int)0x7 <= (int)v0_6)) goto L_8C060C64;
    *(unsigned int *)((v0_0 + v0_5)) = (v0_7 + 0x1);
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    goto L_8C060CD0;
    L_8C060C64:;
    if (((int)v0_7 < (int)0x8)) goto L_8C060CD0;
    v0_6 = (0x11);
    if (((int)0x11 <= (int)v0_7)) goto L_8C060CD0;
    if (((unsigned int)(((((struct o278_int *)(v0_0))->v)) + 0x9) <= (unsigned int)v0_7)) goto L_8C060CB8;
    *(unsigned int *)((v0_0 + v0_8)) = (v0_7 + 0x1);
    v0_5 = *(int *)((v0_0 + v0_8));
    v0_6 = (v0_5);
    if ((v0_5 != 9)) goto L_8C060C98;
    if ((((((struct o6C_int *)(v0_0))->v)) == 5)) goto L_8C060C98;
    *(unsigned int *)((v0_0 + v0_8)) = (v0_6 + 0x1);
    L_8C060C98:;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    goto L_8C060CD0;
    L_8C060CB8:;
    *(unsigned int *)((v0_0 + v0_8)) = v0_6;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    goto L_8C060CD0;
}

int FUN_8c062750(int a4)
{
    int stk[31];
    register int t1;
    register int t3;
    register int t6;
    register int t8;
    register int t11;
    register int t13;
    register int t15;
    register int t17;
    register int t19;
    register int t21;
    register int t23;
    register int t25;
    register float u26;
    register float u27;
    register float u28;
    register float u29;
    register int t30;
    register float u31;
    register float u32;
    register float u33;
    register float u34;
    register int t39;
    register float u54;
    register int t83;
    register int t104;
    register int t133;
    register int t134;
    register int t143;
    register int t144;
    register int t149;
    register int t185;
    register int t186;
    register int t197;
    register int t198;
    register int t199;
    register int t200;
    register int t201;
    register int t202;
    register int t211;
    register int t222;
    register int t140;

    t1 = (((struct o4_int *)0x8C1B5EB0)->v);
    (((struct o64_uint *)(((int)stk + 0)))->v) = ((((struct o0_int *)0x8C1B5EB0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1B5EB0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x8)) = ((((struct o8_int *)0x8C1B5EB0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0xC)) = t3;
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x10)) = ((((struct o10_int *)0x8C1B5EB0)->v));
    t6 = (((struct o18_int *)0x8C1B5EB0)->v);
    (((struct o50_uint *)(((int)stk + 0)))->v) = ((((struct o14_int *)0x8C1B5EB0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x50) + 0x4)) = t6;
    t8 = (((struct o20_int *)0x8C1B5EB0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x50) + 0x8)) = ((((struct o1C_int *)0x8C1B5EB0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x50) + 0xC)) = t8;
    *(unsigned int *)(((((int)stk + 0) + 0x50) + 0x10)) = ((((struct o24_int *)0x8C1B5EB0)->v));
    t11 = (((struct o2C_int *)0x8C1B5EB0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = ((((struct o28_int *)0x8C1B5EB0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x4)) = t11;
    t13 = (((struct o34_int *)0x8C1B5EB0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x8)) = ((((struct o30_int *)0x8C1B5EB0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0xC)) = t13;
    t15 = (((struct o3C_int *)0x8C1B5EB0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x10)) = ((((struct o38_int *)0x8C1B5EB0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x14)) = t15;
    t17 = (((struct o4_int *)0x8C1B5EF0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x18)) = ((((struct o0_int *)0x8C1B5EF0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x1C)) = t17;
    t19 = (((struct oC_int *)0x8C1B5EF0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x20)) = ((((struct o8_int *)0x8C1B5EF0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x24)) = t19;
    t21 = (((struct o14_int *)0x8C1B5EF0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x28)) = ((((struct o10_int *)0x8C1B5EF0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x2C)) = t21;
    t23 = (((struct o1C_int *)0x8C1B5EF0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x30)) = ((((struct o18_int *)0x8C1B5EF0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x34)) = t23;
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x38)) = ((((struct o20_int *)0x8C1B5EF0)->v));
    t25 = (((struct o7C_int *)(a4))->v);
    u26 = (((struct oC_float *)(((((t25 << 2) + t25) << 2) + (((int)stk + 0) + 0x14))))->v);
    u27 = (((struct o4_float *)(((((t25 << 2) + t25) << 2) + (((int)stk + 0) + 0x14))))->v);
    u28 = (((struct o10_float *)(((((t25 << 2) + t25) << 2) + (((int)stk + 0) + 0x14))))->v);
    u29 = (((struct o8_float *)(((((t25 << 2) + t25) << 2) + (((int)stk + 0) + 0x14))))->v);
    t30 = (((struct o30C_int *)(a4))->v);
    u31 = (u27 * 0.5f);
    u32 = (u29 * 0.5f);
    u33 = (u27 * 0.5f);
    u34 = (u29 * 0.5f);
    FUN_8c27c3bc(((u26 - u31) / 32.0f));
    FUN_8c27c3bc(((u28 - u32) / 32.0f));
    FUN_8c27c3bc(((u26 + u33) / 32.0f));
    FUN_8c27c3bc(((u28 + u34) / 32.0f));
    t39 = (((struct o7C_int *)(a4))->v);
    FUN_8c27c894(((((t39 << 2) + t39) << 2) + (((int)stk + 0) + 0x14)));
    FUN_8c064384(a4, ((((int)t30 >= (int)0x4)) ? 1 : 0), 0.75f);
    *(float *)(((int)stk + 4)) = (FUN_8c27c3bc(((((((struct o5C_float *)(((int)stk + 0)))->v)) - (((*(float *)(((int)stk + 84))) * 0.5f))) / 32.0f)));
    *(float *)(((int)stk + 8)) = (FUN_8c27c3bc(((((((struct o60_float *)(((int)stk + 0)))->v)) - (((*(float *)(((int)stk + 88))) * 0.5f))) / 32.0f)));
    u54 = *(float *)(((int)stk + 88));
    *(float *)(((int)stk + 12)) = ((FUN_8c27c3bc(((((((struct o5C_float *)(((int)stk + 0)))->v)) + (((*(float *)(((int)stk + 84))) * 0.5f))) / 32.0f))) + -1.0f);
    (((struct o10_float *)(((int)stk + 0)))->v) = ((FUN_8c27c3bc((((*(float *)(((int)stk + 96))) + ((u54 * 0.5f))) / 32.0f))) + -1.0f);
    FUN_8c27c894((((int)stk + 0) + 0x50));
    FUN_8c27edbe(0x2, (((int)stk + 0) + 0x4));
    FUN_8c064a44(a4);
    FUN_8c27edbe(0x0, (((int)stk + 0) + 0x4));
    FUN_8c27c894((((int)stk + 0) + 0x64));
    FUN_8c0b1288(((((struct o8_int *)0x8C90000C)->v)), 0.0f, 0.0f, -32767.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o8_int *)0x8C90000C)->v)));
    FUN_8c0b1288(((((struct o18_int *)0x8C90000C)->v)), 0.0f, 0.0f, -32766.0f);
    FUN_8c0b1288(((((struct o0_int *)0x8C9000AC)->v)), 0.0f, 0.0f, -32765.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o0_int *)0x8C9000AC)->v)));
    FUN_8c0b1234(0x8C1B6178, ((((struct o18_int *)0x8C90000C)->v)));
    FUN_8c0b1288(((((struct o8_int *)0x8C9000AC)->v)), 0.0f, 0.0f, -32763.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o8_int *)0x8C9000AC)->v)));
    FUN_8c0b1288(((((struct o20_int *)0x8C90000C)->v)), 0.0f, 0.0f, -3.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o20_int *)0x8C90000C)->v)));
    t83 = (((struct o310_int *)(a4))->v);
    if (t83 != 2) {
        if (t83 != 3) {
        } else {
            FUN_8c0b12a8(((((struct o4_int *)0x8C900068)->v)), 0xFF00DC00);
            FUN_8c0b1288(((((struct o4_int *)0x8C900068)->v)), ((((struct o314_float *)(a4))->v)), ((((struct o318_float *)(a4))->v)), -32764.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o4_int *)0x8C900068)->v)));
        }
    } else {
        FUN_8c0b12a8(((((struct o0_int *)0x8C900068)->v)), 0xFF00DC00);
        FUN_8c0b1288(((((struct o0_int *)0x8C900068)->v)), ((((struct o314_float *)(a4))->v)), ((((struct o318_float *)(a4))->v)), -32764.0f);
        FUN_8c0b1234(0x8C1B6178, ((((struct o0_int *)0x8C900068)->v)));
    }
    t104 = (((struct o30C_int *)(a4))->v);
    if (t104 != 0) {
        if (t104 != 1) {
            if (t104 != 2) {
                if (t104 != 3) {
                    t140 = 0x0;
                    if ((int)t104 >= (int)0x4) {
                        t140 = (*(int *)((((((struct o0_int *)0x8C90000C)->v)) + 0x20)));
                    }
                } else {
                    t140 = (*(int *)((((((struct o0_int *)0x8C90000C)->v)) + 0x28)));
                }
            } else {
                t140 = (*(int *)((((((struct o0_int *)0x8C90000C)->v)) + 0x24)));
            }
        } else {
            t140 = (*(int *)((((((struct o0_int *)0x8C90000C)->v)) + 0x14)));
        }
    } else {
        t140 = *(int *)((((((struct o0_int *)0x8C90000C)->v)) + 0x20));
        FUN_8c0c1d70(0x1);
        t133 = FUN_8c0c1bec(((((struct o50_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), 0.75f);
        t134 = FUN_8c013ca8(t133, 0x2);
        FUN_8c0c1790((0x140 - t134), 0x128, ((((struct o50_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), 0xFF000000, -2.0f, 0.75f);
    }
    if (t140 != 0) {
        FUN_8c0c1d70(0x0);
        t143 = FUN_8c0c1bd4(t140);
        t144 = FUN_8c013ca8(t143, 0x2);
        FUN_8c0c1760((0x170 - t144), 0x22, t140, -2.0f);
    }
    t149 = (((struct o30C_int *)(a4))->v);
    if ((int)t149 < (int)0x4) {
        FUN_8c0c78fc(0xFFFFD700, 0x20, 38.0f, 410.0f, 104.0f, 443.0f, -32762.0f);
        FUN_8c0c78fc(0xFFFFD700, 0x20, 537.0f, 410.0f, 603.0f, 443.0f, -32762.0f);
    } else {
        if (t149 == 4) {
            FUN_8c0b12a8(((((struct o38_int *)0x8C900068)->v)), 0xFF00DC00);
            FUN_8c0b1288(((((struct o38_int *)0x8C900068)->v)), 0.0f, 0.0f, -32764.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o38_int *)0x8C900068)->v)));
        } else {
            FUN_8c0b12a8(((((struct o38_int *)0x8C900068)->v)), 0xFF00003C);
            FUN_8c0b1288(((((struct o38_int *)0x8C900068)->v)), 0.0f, 0.0f, -32764.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o38_int *)0x8C900068)->v)));
        }
        FUN_8c0b1288(((((struct o4_int *)0x8C9000AC)->v)), 0.0f, 0.0f, -32765.0f);
        FUN_8c0b1234(0x8C1B6178, ((((struct o4_int *)0x8C9000AC)->v)));
        FUN_8c0b12a8(((((struct o4_int *)0x8C900068)->v)), 0xFFFFFFFF);
        FUN_8c0b1288(((((struct o4_int *)0x8C900068)->v)), -330.0f, 0.0f, -32764.0f);
        FUN_8c0b1234(0x8C1B6178, ((((struct o4_int *)0x8C900068)->v)));
        FUN_8c0c1d70(0x1);
        if (((((struct o30C_int *)(a4))->v)) != 12) {
            FUN_8c0c1790(0x60, 0x4A, ((((struct o4C_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), 0xFFF0F0F0, -2.0f, 0.75f);
        }
        t185 = FUN_8c0c1bec(((((struct o54_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), 0.75f);
        t186 = FUN_8c013ca8(t185, 0x2);
        FUN_8c0c1790((0x140 - t186), 0x128, ((((struct o54_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), 0xFF000000, -2.0f, 0.75f);
        FUN_8c0b1288(((((struct o10_int *)0x8C9000AC)->v)), ((((struct o300_float *)(a4))->v)), ((((struct o304_float *)(a4))->v)), -3.0f);
        FUN_8c0b1234(0x8C1B6178, ((((struct o10_int *)0x8C9000AC)->v)));
        t197 = a4;
        t198 = 0xA0;
        t199 = 0x94;
        t200 = 0xAA;
        t201 = 0x9E;
        t202 = 0x0;
        for (;;) {
            if ((unsigned int)((((struct o278_int *)(a4))->v)) > (unsigned int)t202) {
                *(unsigned char *)((((int)stk + 0) + 0x0)) = (*(signed char *)0x8C1B5F14);
                *(unsigned char *)((((int)stk + 0) + 0x1)) = (*(signed char *)0x8C1B5F15);
                *(unsigned char *)((((int)stk + 0) + 0x2)) = (*(signed char *)0x8C1B5F16);
                FUN_8c065a14(((((struct o80_int *)(t197))->v)), ((int)stk + 0));
                if ((signed char)(*(signed char *)(((int)stk + 1))) == 0) {
                    FUN_8c0c1d70(0x1);
                    t211 = (((struct o27C_int *)(a4))->v);
                    if (t211 == t202) {
                        FUN_8c0c1790(t201, 0x184, ((int)stk + 0), 0xFF00DC00, -2.0f, 1.5f);
                    } else {
                        if ((unsigned int)t211 >= (unsigned int)((((struct o278_int *)(a4))->v))) {
                            FUN_8c0c1790(t201, 0x184, ((int)stk + 0), 0xFF00003C, -2.0f, 1.5f);
                        } else {
                            FUN_8c0c1778(t200, 0x190, ((int)stk + 0), 0xFF00003C, -2.0f);
                        }
                    }
                } else {
                    FUN_8c0c1d70(0x2);
                    t222 = (((struct o27C_int *)(a4))->v);
                    if (t222 == t202) {
                        FUN_8c0c1790(t199, 0x184, ((int)stk + 0), 0xFF00DC00, -2.0f, 1.5f);
                    } else {
                        if ((unsigned int)t222 >= (unsigned int)((((struct o278_int *)(a4))->v))) {
                            FUN_8c0c1790(t199, 0x184, ((int)stk + 0), 0xFF00003C, -2.0f, 1.5f);
                        } else {
                            FUN_8c0c1778(t198, 0x190, ((int)stk + 0), 0xFF00003C, -2.0f);
                        }
                    }
                }
                t197 = (t197 + 0x48);
                t201 = (t201 + 0x30);
                t200 = (t200 + 0x30);
                t199 = (t199 + 0x30);
                t198 = (t198 + 0x30);
                t202 = (t202 + 0x1);
                continue;
            }
            break;
        }
    }
    return (FUN_8c0c78fc(0xFF787878, 0x0, (u26 - u31), (u28 - u32), (u26 + u33), (u28 + u34), -1.0f));
}

int FUN_8c090070(int a4)
{
    int stk[32];
    register int t4;
    register int t5;
    register int t8;
    register int t11;
    register int t12;
    register int t222;
    register int t17;
    register int t18;
    register int t20;
    register int t22;
    register int t25;
    register int t29;
    register int t38;
    register int t40;
    register int t41;
    register int t47;
    register int t52;
    register int t61;
    register int t62;
    register int t68;
    register int t95;
    register int t106;
    register int t107;
    register int t108;
    register int t113;
    register float u119;
    register int t122;
    register int t123;
    register float u124;
    register int t126;
    register int t149;
    register int t151;
    register float u156;
    register float u157;
    register int t161;
    register float u166;
    register float u167;
    register int t169;
    register int t175;
    register int t181;
    register int t192;
    register int t198;
    register int t204;
    register int t210;
    register int t220;
    register int t16;
    register int t19;
    register float u21;
    register int t50;
    int t81;
    register int t102;
    register int t136;
    register float u137;
    register int t130;
    register float u131;
    register int t217;

    FUN_8c0c1d70(0x0);
    t4 = (((struct oE8_int *)(((*(int *)0x8C80034C) + ((FUN_8c013ca8(((((struct o70_int *)(a4))->v)), 0x4)) << 2))))->v);
    t5 = ((int (*)(int, int, int, int, float, float))(FUN_8c090028))(0x78, 0x5A, t4, 0xFF00A2FF, -0.200000003f, 0.800000012f);
    t8 = *(signed char *)((0x8C110714 + (FUN_8c013ca8(((((struct o70_int *)(a4))->v)), 0x4))));
    FUN_8c02f6f0((unsigned char)t8, (((int)stk + 8) + 0xC));
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0xC);
    *(int *)((int)stk + 0) = 0x8C1BB673;
    sprintf((((int)stk + 0) + 0x46), 0x0, 0x0, 0x0, 0x8C1BB673);
    t11 = FUN_8c0c1bec((((int)stk + 8) + 0x3E), 0.800000012f);
    t12 = ((int (*)(int, int, int, int, float, float))(FUN_8c090028))((0x136 - t11), 0x5A, (((int)stk + 8) + 0x3E), 0xFF00A2FF, -0.200000003f, 0.800000012f);
    t222 = (((struct o70_int *)(a4))->v);
    if ((t222 != 0) && (t222 != 4)) {
        *(unsigned int *)(((int)stk + 16)) = 0x5;
    } else {
        *(unsigned int *)(((int)stk + 16)) = 0x4;
    }
    if ((int)(*(int *)(((int)stk + 16))) > 0) {
        *(unsigned int *)(((int)stk + 8)) = 0x0;
        t17 = 0x0;
        t18 = 0x0;
        t20 = 0x0;
        for (;;) {
            t22 = (((struct o70_int *)(a4))->v);
            *(unsigned int *)(((int)stk + 12)) = (*(int *)(((0x8C110340 + ((((t22 << 2) + t22) << 2) << 1)) + t18)));
            t25 = *(signed char *)(((0x8C110344 + ((((t22 << 2) + t22) << 2) << 1)) + t18));
            FUN_8c0c1d70(0x1);
            if ((*(int *)(((int)stk + 12))) != 0) {
                t29 = FUN_8c013de0(((((struct o70_int *)(a4))->v)), 0x4);
                if (t29 == 0) {
                    t16 = 0x8C104340;
                    t38 = ((int (*)(int, int, int, int, float, float))(FUN_8c090028))((int)((*(float *)((t16 + 0x0))) + (*(float *)(((t18 + 0x8C104290) + 0x0)))), (int)((*(float *)(((0x8C104294 + t18) + 0x0))) + ((((struct o4_float *)(t16))->v))), ((((struct oD0_int *)(((*(int *)0x8C80034C) + ((signed char)t25 << 2))))->v)), (*(int *)((((signed char)t25 << 2) + 0x8C1BB610))), -0.200000003f, ((((struct oC_float *)0x8C1043AC)->v)));
                    t50 = t16;
                } else {
                    t16 = (signed char)t25;
                    t16 = (t16 << 2);
                    t40 = *(int *)((t16 + 0x8C1BB610));
                    t41 = (((struct oD0_int *)(((*(int *)0x8C80034C) + t16)))->v);
                    t16 = 0x8C090028;
                    t47 = ((int (*)(int, int, int, int, float, float))(FUN_8c090028))((int)((*(float *)(((t18 + 0x8C104268) + 0x0))) + (*(float *)(((t18 + 0x8C104318) + 0x0)))), (int)((*(float *)(((0x8C10426C + t18) + 0x0))) + (*(float *)(((0x8C10431C + t18) + 0x0)))), t41, t40, -0.200000003f, (*(float *)(((0x8C104368 + t17) + 0x0))));
                    t50 = 0x8C090028;
                }
                t16 = t50;
                t52 = (((struct o70_int *)(a4))->v);
                FUN_8c090900((signed char)(*(signed char *)(((((((t52 << 2) + t52) << 2) << 1) + 0x8C110345) + t18))), t20);
            }
            FUN_8c0c1d70(0x0);
            t61 = (((struct o70_int *)(a4))->v);
            t62 = FUN_8c013de0(t61, 0x4);
            if (t62 != 0) {
                t68 = ((int (*)(int, int, int, int, float, float))(FUN_8c090028))((int)(*(float *)(((t18 + 0x8C104268) + 0x0))), (int)(*(float *)(((0x8C10426C + t18) + 0x0))), (*(int *)(((*(int *)(((int)stk + 8))) + 0x8C1BB5FC))), 0xFF00A2FF, -0.200000003f, (*(float *)(((t17 + 0x8C10435C) + 0x0))));
            } else {
                if ((int)t61 <= (int)0x8) {
                    if ((int)t61 >= (int)0x8) {
                        t19 = t61;
                        t19 = (t19 + t20);
                        t19 = (t19 + 0x1);
                    } else {
                        if ((int)t61 <= 0) {
                            if (t61 != 0) {
                            } else {
                                t19 = t61;
                                t19 = (t19 + t20);
                                t19 = (t19 + 0x1);
                            }
                        } else {
                            if (t61 != 4) {
                            } else {
                                t19 = t61;
                                t19 = (t19 + t20);
                                t19 = (t19 + 0x1);
                            }
                        }
                    }
                } else {
                    if ((int)t61 <= (int)0xC) {
                        if (t61 != 12) {
                        } else {
                            t19 = 0x16;
                        }
                    } else {
                        if (t61 != 16) {
                        } else {
                            t19 = 0x1B;
                        }
                    }
                }
                if (((unsigned char)(*(signed char *)((0x8C11066F + t19))) != 1) && (t81 = *(int *)0x8C11033C, t81 == 0)) {
                } else {
                    if (t61 == 12) {
                        t95 = (((struct oFC_int *)((*(int *)0x8C80034C)))->v);
                        if ((int)t20 > 0) {
                            break;
                        }
                        t102 = t95;
                    } else {
                        if (t61 == 16) {
                            t102 = (((struct o100_int *)((*(int *)0x8C80034C)))->v);
                            if ((int)t20 > 0) {
                                return 0x100;
                            }
                        } else {
                            t102 = (*(int *)(((((t61 + 0x8) + t20) << 2) + (*(int *)0x8C80034C))));
                        }
                    }
                    t106 = ((int (*)(int, int, int, int, float, float))(FUN_8c090028))((int)(*(float *)(((t18 + 0x8C104290) + 0x0))), (int)(*(float *)(((0x8C104294 + t18) + 0x0))), t102, 0xFF00A2FF, -0.200000003f, ((((struct o0_float *)0x8C1043AC)->v)));
                }
            }
            t107 = (((struct o70_int *)(a4))->v);
            t108 = FUN_8c013de0(t107, 0x4);
            if (t108 != 1) {
                FUN_8c02f6f0((*(int *)(((int)stk + 12))), (((int)stk + 8) + 0xC));
                *(int *)((int)stk + 4) = (((int)stk + 8) + 0xC);
                *(int *)((int)stk + 0) = 0x8C1BB673;
                sprintf((((int)stk + 0) + 0x46), 0x0, 0x0, 0x0, 0x8C1BB673);
            } else {
                t113 = *(int *)(((((((t107 << 2) + t107) << 2) << 1) + 0x8C110340) + t18));
                u21 = (float)t113;
                if (0.0f > u21) {
                    u21 = (u21 + 4.2949673e+09f);
                }
                u119 = (float)t113;
                if (0.0f > (float)t113) {
                    u119 = ((float)t113 + 4.2949673e+09f);
                }
                if (u119 == 0.0f) {
                    *(int *)((int)stk + 4) = 0x8C1BB676;
                    sprintf((((int)stk + 4) + 0x42), 0x0, 0x0, 0x0, 0x8C1BB676);
                } else {
                    u21 = (u21 / 100000.0f);
                    if ((int)0xD > (int)0x0) {
                        t122 = (((((t107 << 2) + t107) << 2) << 1) + 0x8C110340);
                        t123 = 0x0;
                        u124 = u119;
                        for (;;) {
                            if (t123 == 8) {
                                *(int *)((int)stk + 4) = 0x8C1BB679;
                                sprintf((t123 + (((int)stk + 4) + 0x10)), 0x0, 0x0, 0x0, 0x8C1BB679);
                                t123 = (t123 - 1);
                            } else {
                                if (!(1.0f > u21)) {
                                    t126 = FUN_8c013de0((int)u21, 0xA);
                                    FUN_8c02f6f0(t126, (t123 + (((int)stk + 8) + 0xC)));
                                } else {
                                    *(unsigned char *)((t123 + (((int)stk + 8) + 0xC))) = 0x20;
                                    *(unsigned char *)((t123 + (((int)stk + 8) + 0xD))) = 0x20;
                                    t130 = t122;
                                    u131 = u124;
                                }
                                u124 = u131;
                                t122 = t130;
                                u21 = (u21 * 10.0f);
                                t136 = t122;
                                u137 = u124;
                            }
                            u124 = u137;
                            t122 = t136;
                            t123 = (t123 + 0x2);
                            if ((int)0xD <= (int)t123) {
                                break;
                            }
                        }
                    }
                    *(int *)((int)stk + 4) = (((int)stk + 8) + 0xC);
                    *(int *)((int)stk + 0) = 0x8C1BB67B;
                    sprintf((((int)stk + 0) + 0x46), 0x0, 0x0, 0x0, 0x8C1BB67B);
                }
            }
            t149 = FUN_8c013de0(((((struct o70_int *)(a4))->v)), 0x4);
            if (t149 != 0) {
                if (t149 == 1) {
                    t151 = FUN_8c0c1bec((((int)stk + 8) + 0x3E), (*(float *)(((0x8C104364 + t17) + 0x0))));
                    u156 = *(float *)(((0x8C10426C + t18) + 0x0));
                    u157 = *(float *)(((0x8C1042BC + t18) + 0x0));
                    t217 = (((int (*)(int, int, int, int, float, float, float))(FUN_8c090028))((int)(((((*(float *)(((t18 + 0x8C104268) + 0x0))) + (*(float *)(((t18 + 0x8C1042B8) + 0x0)))) + (float)(*(int *)(((*(int *)(((int)stk + 8))) + 0x8C104348)))) - (float)t151) + 36.0f), (int)(u156 + u157), (((int)stk + 8) + 0x3E), 0xFFF0F000, -0.200000003f, (*(float *)(((0x8C104364 + t17) + 0x0))), (u156 + u157)));
                } else {
                    t161 = FUN_8c0c1bec((((int)stk + 8) + 0xC), (*(float *)(((0x8C104364 + t17) + 0x0))));
                    u166 = *(float *)(((0x8C10426C + t18) + 0x0));
                    u167 = *(float *)(((0x8C1042BC + t18) + 0x0));
                    t169 = ((int (*)(int, int, int, int, float, float, float))(FUN_8c090028))((int)((((*(float *)(((t18 + 0x8C104268) + 0x0))) + (*(float *)(((t18 + 0x8C1042B8) + 0x0)))) + (float)(*(int *)(((*(int *)(((int)stk + 8))) + 0x8C104348)))) - (float)t161), (int)(u166 + u167), (((int)stk + 8) + 0x3E), 0xFFF0F000, -0.200000003f, (*(float *)(((0x8C104364 + t17) + 0x0))), (u166 + u167));
                    t175 = ((int (*)(int, int, int, int, float, float))(FUN_8c090028))((int)((*(float *)(((t18 + 0x8C104268) + 0x0))) + (*(float *)(((t18 + 0x8C1042E8) + 0x0)))), (int)((*(float *)(((0x8C10426C + t18) + 0x0))) + (*(float *)(((0x8C1042EC + t18) + 0x0)))), 0x8C1BB684, 0xFFF0F000, -0.200000003f, (*(float *)(((0x8C104360 + t17) + 0x0))));
                    t181 = ((int (*)(int, int, int, int, float, float))(FUN_8c090028))((int)(((*(float *)(((t18 + 0x8C104268) + 0x0))) + (*(float *)(((t18 + 0x8C1042E8) + 0x0)))) + 12.0f), (int)((*(float *)(((0x8C10426C + t18) + 0x0))) + (*(float *)(((0x8C1042EC + t18) + 0x0)))), 0x8C1BB687, 0xFFF0F000, -0.200000003f, (*(float *)(((0x8C104360 + t17) + 0x0))));
                    t217 = (((int (*)(int, int, int, int, float, float))(FUN_8c090028))((int)(((*(float *)(((t18 + 0x8C104268) + 0x0))) + (*(float *)(((t18 + 0x8C1042E8) + 0x0)))) + 24.0f), (int)((*(float *)(((0x8C10426C + t18) + 0x0))) + (*(float *)(((0x8C1042EC + t18) + 0x0)))), 0x8C1BB68A, 0xFFF0F000, -0.200000003f, (*(float *)(((0x8C104360 + t17) + 0x0)))));
                }
            } else {
                t192 = FUN_8c0c1bec((((int)stk + 8) + 0xC), ((((struct o8_float *)0x8C1043AC)->v)));
                t198 = ((int (*)(int, int, int, int, float, float))(FUN_8c090028))((int)(((((((struct o0_float *)0x8C1042E0)->v)) + (*(float *)(((t18 + 0x8C104290) + 0x0)))) + 134.0f) - (float)t192), (int)((*(float *)(((0x8C104294 + t18) + 0x0))) + ((((struct o4_float *)0x8C1042E0)->v))), (((int)stk + 8) + 0x3E), 0xFFF0F000, -0.200000003f, ((((struct o8_float *)0x8C1043AC)->v)));
                t204 = ((int (*)(int, int, int, int, float, float))(FUN_8c090028))((int)(((((struct o30_float *)0x8C1042E0)->v)) + (*(float *)(((t18 + 0x8C104290) + 0x0)))), (int)((*(float *)(((0x8C104294 + t18) + 0x0))) + ((((struct o34_float *)0x8C1042E0)->v))), 0x8C1BB684, 0xFFF0F000, -0.200000003f, ((((struct o4_float *)0x8C1043AC)->v)));
                t210 = ((int (*)(int, int, int, int, float, float))(FUN_8c090028))((int)((((((struct o30_float *)0x8C1042E0)->v)) + (*(float *)(((t18 + 0x8C104290) + 0x0)))) + 12.0f), (int)((*(float *)(((0x8C104294 + t18) + 0x0))) + ((((struct o34_float *)0x8C1042E0)->v))), 0x8C1BB687, 0xFFF0F000, -0.200000003f, ((((struct o4_float *)0x8C1043AC)->v)));
                t217 = (((int (*)(int, int, int, int, float, float))(FUN_8c090028))((int)((((((struct o30_float *)0x8C1042E0)->v)) + (*(float *)(((t18 + 0x8C104290) + 0x0)))) + 24.0f), (int)((*(float *)(((0x8C104294 + t18) + 0x0))) + ((((struct o34_float *)0x8C1042E0)->v))), 0x8C1BB68A, 0xFFF0F000, -0.200000003f, ((((struct o4_float *)0x8C1043AC)->v))));
            }
            t220 = *(int *)(((int)stk + 16));
            t20 = (t20 + 0x1);
            t18 = (t18 + 0x8);
            t17 = (t17 + 0x10);
            *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x4);
            if ((int)t220 > (int)t20) continue;
            return t217;
        }
        t222 = 0xFC;
    }
    return t222;
}
