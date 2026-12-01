/* Straight-line functions with calls and guards (batch gen_mj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1D0_uint { char p[0x1D0]; unsigned int v; };
struct o1D4_int { char p[0x1D4]; int v; };
struct o1D4_uint { char p[0x1D4]; unsigned int v; };
struct o1D8_int { char p[0x1D8]; int v; };
struct o1DC_int { char p[0x1DC]; int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1E8_float { char p[0x1E8]; float v; };
struct o1F8_float { char p[0x1F8]; float v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o20C_float { char p[0x20C]; float v; };
struct o210_float { char p[0x210]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_short { char p[0x38]; short v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3A_short { char p[0x3A]; short v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
struct o3C_short { char p[0x3C]; short v; };
struct o3C_ushort { char p[0x3C]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_int { char p[0x60]; int v; };
struct o6E8_uint { char p[0x6E8]; unsigned int v; };
struct o6EC_uint { char p[0x6EC]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
struct oE_short { char p[0xE]; short v; };
struct oE_ushort { char p[0xE]; unsigned short v; };
int FUN_8c03dcec(int, int, int);
int FUN_8c03ddbc(int);
int FUN_8c0422f8(void);
int FUN_8c042608(void);
int FUN_8c042644(void);
int FUN_8c059758(int, int);
int FUN_8c0a0794(void);
int FUN_8c0a07ac(void);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c2c90(int);
int FUN_8c0c2cc0(void);
int FUN_8c0c3658(int, int, int, int, int, int, int);
int FUN_8c0c3ccc(int, float);
int FUN_8c0c3ce0(int, float);
int FUN_8c0c3cf4(int, float);
int FUN_8c0c3e70(float, float);
int FUN_8c0c3e84(float, float);
int FUN_8c0c3e98(float, float);
int FUN_8c0c3f24(int, int, int, int, int, int, int, int, int);
int FUN_8c0c41dc(int);
int FUN_8c0c4264(int, float, float, float, float, float, float, float, float);
int FUN_8c0c441c(int);
int FUN_8c0c4500(int, int, int, int, int, int, int, int, int, int, float, float, float);
int FUN_8c0c474c(int);
int FUN_8c0f5044(void);
int FUN_8c0f60f0(int, int);
int FUN_8c0f6224(void);
int FUN_8c0f68f8(int, int, int);
int FUN_8c0f6edc(void);
int FUN_8c22f0aa(int);
int FUN_8c238f04(int);
int FUN_8c241d7c(int, int, int, int, float);
int FUN_8c261658(int, int, int, int);
int FUN_8c276700(int, int, int, int);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27b774(int);
int FUN_8c27b7f6(int, int);
extern void _builtin_prefetch(void *);
int kmiBGPlaneSetPCW(int, int, int);
int njCalcVector(int, int, int);
float njDistanceP2P(float);
int njGetkmPointer(void);
int njSetkmPointer(void);
int njUnitVector(int);
int FUN_8c2484cc(int a4, int a5, int a6, int a7);
int FUN_8c261230(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);
void FUN_8c23911c(int a4, int a5, int a6, float f4);
int FUN_8c076ae8(int a4);
int FUN_8c0f4c10(int a4);
int FUN_8c22f520(int a4);
float FUN_8c23130e(int a4, int a5, int a6, int a7);

int FUN_8c2484cc(int a4, int a5, int a6, int a7)
{
    int stk[24];
    register int t32;
    register int t33;
    register int t37;
    register int t38;
    register int t4;
    register float u34;
    register int t5;
    register int t8;
    register int t10;
    register int t11;
    register int t18;
    register int t23;
    register int t24;
    register int t31;
    register int t66;
    register int t6;
    register int t7;
    register int t9;
    register int t13;
    register int t15;
    register float u19;
    register int t21;
    register int t22;
    register int t26;
    register int t28;
    register int t35;
    register int t36;
    register int t40;
    register int t42;
    register float u71;
    register float u61;
    register float u48;
    register float u51;
    register int t76;
    register int t81;
    register int t82;
    register int t83;
    register int t84;
    register int t85;
    register int t95;
    register int t100;
    register int t101;
    register int t102;
    register int t103;
    register int t104;
    register int t113;
    register int t118;
    register int t119;
    register int t120;
    register int t121;
    register int t122;
    register int t135;
    register int t171;
    register int t172;
    register int t175;
    register int t180;
    register int t181;
    register int t182;
    register int t183;
    register int t184;
    register int t193;
    register int t1;
    register float u54;
    register float u55;
    register float u77;
    register float u78;
    register float u79;
    register float u96;
    register float u97;
    register float u98;
    register float u114;
    register float u115;
    register float u116;
    register float u176;
    register float u177;
    register float u178;
    int t46;
    int t156;
    int t157;
    int t158;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 20)) = a6;
    *(unsigned int *)(((int)stk + 0)) = a7;
    _builtin_prefetch((void *)((*(int *)(((int)stk + 4))) + 0x6));
    t1 = *(int *)(((int)stk + 20));
    *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) & 0x3FFF);
    *(unsigned int *)(((int)stk + 24)) = ((0x3 & ((unsigned int)t1 >> 14)) << 1);
    t4 = 0x0;
    t5 = 0x0;
    for (;;) {
        t6 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t6 + 0x2);
        t7 = *(int *)(((int)stk + 4));
        t8 = *(short *)((((t6 + 0x2) - 2) + 0x0));
        *(unsigned int *)(((int)stk + 4)) = (t7 + 0x2);
        t9 = *(int *)(((int)stk + 4));
        t10 = *(short *)((((t7 + 0x2) - 2) + 0x0));
        t11 = *(int *)(((int)stk + 16));
        *(unsigned int *)(((int)stk + 4)) = (t9 + 0x2);
        *(float *)(((int)stk + 28)) = ((float)(*(short *)((((t9 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t13 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t13 + 0x2);
        *(float *)(((int)stk + 32)) = ((float)(*(short *)((((t13 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t15 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t15 + 0x2);
        *(float *)(((int)stk + 36)) = ((float)(*(short *)((((t15 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        njCalcVector(0x0, (((int)stk + 0) + 0x1C), (((((t10 << 2) << 2) << 2) + t11) + 0x24));
        _builtin_prefetch((void *)((((t10 << 2) << 2) << 2) + t11));
        t18 = t8;
        u19 = 1.0f;
        if ((int)t8 < 0) {
            t18 = (-t8);
            u19 = -1.0f;
        }
        *(unsigned int *)(((int)stk + 8)) = 0x0;
        t5 = (t5 + t18);
        t21 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t21 + 0x2);
        t22 = *(int *)(((int)stk + 4));
        t23 = *(short *)((((t21 + 0x2) - 2) + 0x0));
        t24 = *(int *)(((int)stk + 16));
        *(unsigned int *)(((int)stk + 4)) = (t22 + 0x2);
        *(float *)(((int)stk + 28)) = ((float)(*(short *)((((t22 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t26 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t26 + 0x2);
        *(float *)(((int)stk + 32)) = ((float)(*(short *)((((t26 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t28 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t28 + 0x2);
        *(float *)(((int)stk + 36)) = ((float)(*(short *)((((t28 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        njCalcVector(0x0, (((int)stk + 0) + 0x1C), (((((t23 << 2) << 2) << 2) + t24) + 0x24));
        _builtin_prefetch((void *)((((t23 << 2) << 2) << 2) + t24));
        t31 = (t18 - 2);
        t32 = ((((t23 << 2) << 2) << 2) + t24);
        t33 = ((((t10 << 2) << 2) << 2) + t11);
        u34 = u19;
        for (;;) {
            t35 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t35 + 0x2);
            t36 = *(int *)(((int)stk + 4));
            t37 = *(short *)((((t35 + 0x2) - 2) + 0x0));
            t38 = *(int *)(((int)stk + 16));
            *(unsigned int *)(((int)stk + 4)) = (t36 + 0x2);
            *(float *)(((int)stk + 28)) = ((float)(*(short *)((((t36 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            t40 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t40 + 0x2);
            *(float *)(((int)stk + 32)) = ((float)(*(short *)((((t40 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            t42 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t42 + 0x2);
            *(float *)(((int)stk + 36)) = ((float)(*(short *)((((t42 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            njCalcVector(0x0, (((int)stk + 0) + 0x1C), (((((t37 << 2) << 2) << 2) + t38) + 0x24));
            _builtin_prefetch((void *)((((t37 << 2) << 2) << 2) + t38));
            t66 = 0x1;
            u71 = 1.0f;
            if (((*(int *)((t33 + 0x0))) == 0) && (t46 = *(int *)((t32 + 0x0)), t46 == 0)) {
                t66 = 0x1;
                u61 = 1.0f;
                if ((*(int *)((((((t37 << 2) << 2) << 2) + t38) + 0x0))) != 0) {
                } else {
                    u48 = (((struct o4_float *)(t32))->v);
                    u51 = (((struct o8_float *)(t32))->v);
                    u54 = ((u48 - ((((struct o4_float *)(t33))->v))) * (((((struct o8_float *)(((((t37 << 2) << 2) << 2) + t38)))->v)) - u51));
                    u55 = ((u51 - ((((struct o8_float *)(t33))->v))) * (((((struct o4_float *)(((((t37 << 2) << 2) << 2) + t38)))->v)) - u48));
                    t66 = 0x0;
                    u61 = ((u54 - u55) * u34);
                }
                u71 = u61;
            }
            if (!(0.0f > u71)) {
                if ((*(int *)(((int)stk + 8))) != 0) {
                    _builtin_prefetch((void *)(t32 + 0x20));
                    t76 = *(int *)(((int)stk + 0));
                    u77 = (((struct o4_float *)(t32))->v);
                    u78 = (((struct o4_float *)((t32 + 0x4)))->v);
                    u79 = (((struct o4_float *)(((t32 + 0x4) + 0x4)))->v);
                    *(unsigned int *)(((int)stk + 0)) = ((t76 + 0x1C) - 4);
                    *(unsigned int *)((((t76 + 0x1C) - 4) + 0x0)) = (*(int *)(((int)stk + 12)));
                    t81 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = ((t81 - 8) - 4);
                    *(float *)((((t81 - 8) - 4) + 0x0)) = u79;
                    t82 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t82 - 4);
                    *(float *)(((t82 - 4) + 0x0)) = u78;
                    t83 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t83 - 4);
                    *(float *)(((t83 - 4) + 0x0)) = u77;
                    t84 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t84 - 4);
                    *(unsigned int *)(((t84 - 4) + 0x0)) = 0xF0000000;
                    t85 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t85);
                    *(unsigned int *)(((int)stk + 0)) = (t85 + 0x20);
                    t4 = (t4 + ((*(int *)(((int)stk + 8))) + 0x1));
                    *(unsigned int *)(((int)stk + 8)) = 0x0;
                }
            } else {
                if ((*(int *)(((int)stk + 8))) == 0) {
                    _builtin_prefetch((void *)(t33 + 0x20));
                    t95 = *(int *)(((int)stk + 0));
                    u96 = (((struct o4_float *)(t33))->v);
                    u97 = (((struct o4_float *)((t33 + 0x4)))->v);
                    u98 = (((struct o4_float *)(((t33 + 0x4) + 0x4)))->v);
                    *(unsigned int *)(((int)stk + 0)) = ((t95 + 0x1C) - 4);
                    *(unsigned int *)((((t95 + 0x1C) - 4) + 0x0)) = (*(int *)(((int)stk + 12)));
                    t100 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = ((t100 - 8) - 4);
                    *(float *)((((t100 - 8) - 4) + 0x0)) = u98;
                    t101 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t101 - 4);
                    *(float *)(((t101 - 4) + 0x0)) = u97;
                    t102 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t102 - 4);
                    *(float *)(((t102 - 4) + 0x0)) = u96;
                    t103 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t103 - 4);
                    *(unsigned int *)(((t103 - 4) + 0x0)) = 0xE0000000;
                    t104 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t104);
                    *(unsigned int *)(((int)stk + 0)) = (t104 + 0x20);
                    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
                }
                _builtin_prefetch((void *)(t32 + 0x20));
                t113 = *(int *)(((int)stk + 0));
                u114 = (((struct o4_float *)(t32))->v);
                u115 = (((struct o4_float *)((t32 + 0x4)))->v);
                u116 = (((struct o4_float *)(((t32 + 0x4) + 0x4)))->v);
                *(unsigned int *)(((int)stk + 0)) = ((t113 + 0x1C) - 4);
                *(unsigned int *)((((t113 + 0x1C) - 4) + 0x0)) = (*(int *)(((int)stk + 12)));
                t118 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = ((t118 - 8) - 4);
                *(float *)((((t118 - 8) - 4) + 0x0)) = u116;
                t119 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t119 - 4);
                *(float *)(((t119 - 4) + 0x0)) = u115;
                t120 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t120 - 4);
                *(float *)(((t120 - 4) + 0x0)) = u114;
                t121 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t121 - 4);
                *(unsigned int *)(((t121 - 4) + 0x0)) = 0xE0000000;
                t122 = *(int *)(((int)stk + 0));
                _builtin_prefetch((void *)t122);
                *(unsigned int *)(((int)stk + 0)) = (t122 + 0x20);
                *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
                FUN_8c276700((t33 + 0x10), (t32 + 0x10), (((((t37 << 2) << 2) << 2) + t38) + 0x10), (((int)stk + 0) + 0x28));
                njUnitVector((((int)stk + 0) + 0x28));
                *(float *)(((int)stk + 52)) = (((((((struct o10_float *)(t33))->v)) + ((((struct o10_float *)(t32))->v))) + ((((struct o10_float *)(((((t37 << 2) << 2) << 2) + t38)))->v))) * 0.333330005f);
                *(float *)(((int)stk + 56)) = (((((((struct o14_float *)(t33))->v)) + ((((struct o14_float *)(t32))->v))) + ((((struct o14_float *)(((((t37 << 2) << 2) << 2) + t38)))->v))) * 0.333330005f);
                *(float *)(((int)stk + 60)) = (((((((struct o18_float *)(t33))->v)) + ((((struct o18_float *)(t32))->v))) + ((((struct o18_float *)(((((t37 << 2) << 2) << 2) + t38)))->v))) * 0.333330005f);
                t135 = 0x1;
                if (u34 > 0.0f) {
                    t135 = 0x0;
                }
                FUN_8c279f68((((int)stk + 0) + 0x40), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28), t135);
                if ((*(int *)((t33 + 0x20))) != 0) {
                    FUN_8c27b7f6((*(int *)((t33 + 0x30))), (((int)stk + 0) + 0x40));
                }
                *(unsigned int *)(((int)stk + 12)) = (FUN_8c27b774((((int)stk + 0) + 0x40)));
            }
            if ((t66 != 0) && (t156 = *(int *)((t33 + 0x0)), t157 = *(int *)((t32 + 0x0)), t158 = *(int *)((((((t37 << 2) << 2) << 2) + t38) + 0x0)), ((t156 & t157) & t158) == 0)) {
                *(unsigned int *)(((int)stk + 0)) = (FUN_8c241d7c(t33, t32, ((((t37 << 2) << 2) << 2) + t38), (*(int *)(((int)stk + 0))), u34));
            }
            t171 = *(int *)(((int)stk + 4));
            t172 = *(int *)(((int)stk + 24));
            *(unsigned int *)(((int)stk + 4)) = (t171 + t172);
            _builtin_prefetch((void *)((t171 + t172) + 0x6));
            t31 = (t31 - 0x1);
            t33 = t32;
            u34 = (-u34);
            t32 = ((((t37 << 2) << 2) << 2) + t38);
            if (t31 != 0) continue;
            break;
        }
        if ((*(int *)(((int)stk + 8))) != 0) {
            _builtin_prefetch((void *)(((((t37 << 2) << 2) << 2) + t38) + 0x20));
            t175 = *(int *)(((int)stk + 0));
            u176 = (((struct o4_float *)(((((t37 << 2) << 2) << 2) + t38)))->v);
            u177 = (((struct o4_float *)((((((t37 << 2) << 2) << 2) + t38) + 0x4)))->v);
            u178 = (((struct o4_float *)(((((((t37 << 2) << 2) << 2) + t38) + 0x4) + 0x4)))->v);
            *(unsigned int *)(((int)stk + 0)) = ((t175 + 0x1C) - 4);
            *(unsigned int *)((((t175 + 0x1C) - 4) + 0x0)) = (*(int *)(((int)stk + 12)));
            t180 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = ((t180 - 8) - 4);
            *(float *)((((t180 - 8) - 4) + 0x0)) = u178;
            t181 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t181 - 4);
            *(float *)(((t181 - 4) + 0x0)) = u177;
            t182 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t182 - 4);
            *(float *)(((t182 - 4) + 0x0)) = u176;
            t183 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t183 - 4);
            *(unsigned int *)(((t183 - 4) + 0x0)) = 0xF0000000;
            t184 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)t184);
            *(unsigned int *)(((int)stk + 0)) = (t184 + 0x20);
            t4 = (t4 + ((*(int *)(((int)stk + 8))) + 0x1));
        }
        t193 = *(int *)(((int)stk + 20));
        *(unsigned int *)(((int)stk + 20)) = (t193 - 1);
        if ((t193 - 1) != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + t4);
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t5);
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c261230(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8)
{
    int stk[23];
    register int t6;
    register int t4;
    int t5;
    register float u12;
    register float u14;
    register float u15;
    register float u13;
    register int t32;
    register int t7;
    register int t8;
    register int t9;
    register int t35;
    register int t36;
    register float u16;
    register float u17;
    register int t31;
    register int t10;
    register int t11;
    register int t20;
    register int t23;
    register int t30;
    register float u33;
    register int t41;
    register float u47;
    register float u49;
    register float u71;
    register float u73;
    register float u93;
    register float u98;
    register float u168;
    register float u170;
    register int t1;
    register int t18;
    register int t19;
    register int t21;
    register int t22;
    register float u24;
    register int t26;
    register int t27;
    register int t28;
    register int t34;
    register int t45;
    register int t54;
    register int t55;
    register int t56;
    register int t57;
    register int t58;
    register int t59;
    register int t60;
    register int t61;
    register int t69;
    register int t78;
    register int t79;
    register int t80;
    register int t81;
    register int t82;
    register int t83;
    register int t84;
    register int t85;
    register int t96;
    register int t100;
    register int t101;
    register int t102;
    register int t103;
    register int t104;
    register int t105;
    register int t106;
    register int t107;
    register int t162;
    register int t163;
    register int t166;
    register int t175;
    register int t176;
    register int t177;
    register int t178;
    register int t179;
    register int t180;
    register int t181;
    register int t182;
    register int t188;
    register float u114;
    register float u118;
    register float u122;
    register float u123;
    register int t39;
    int t40;
    register int t130;
    register int t133;
    register int t134;
    register int t135;
    register int t136;
    register float u137;
    register float u138;
    register float u139;
    register float u140;
    register float u141;
    register float u142;
    int t144;
    int t145;
    register int t146;
    register int t149;
    register int t152;
    register int t153;
    register int t154;
    register int t155;
    register float u156;
    register float u157;
    register float u158;
    register float u159;
    register float u160;
    register float u161;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 24)) = a6;
    *(unsigned int *)(((int)stk + 0)) = a7;
    _builtin_prefetch((void *)((*(int *)(((int)stk + 4))) + 0x6));
    t1 = *(int *)(((int)stk + 24));
    *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) & 0x3FFF);
    *(unsigned int *)(((int)stk + 20)) = 0x0;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x4C);
    *(unsigned int *)(((int)stk + 32)) = ((0x3 & ((unsigned int)t1 >> 14)) << 1);
    t4 = 0x8C2613C0;
    t5 = (((int)stk + 0) + 0x4C);
    t6 = ((0x3 & ((unsigned int)t1 >> 14)) << 1);
    t7 = a5;
    t8 = a6;
    t9 = a7;
    t11 = 0x0;
    u13 = f4;
    u14 = f5;
    u15 = f6;
    u16 = f7;
    u17 = f8;
    for (;;) {
        t18 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t18 + 0x2);
        t19 = *(int *)(((int)stk + 4));
        t20 = *(short *)((((t18 + 0x2) - 2) + 0x0));
        *(unsigned int *)(((int)stk + 4)) = (t19 + 0x2);
        t21 = *(short *)((((t19 + 0x2) - 2) + 0x0));
        t22 = *(int *)(((int)stk + 16));
        _builtin_prefetch((void *)((((t21 << 2) << 2) << 2) + t22));
        t23 = t20;
        u24 = 1.0f;
        if ((int)t20 < 0) {
            t23 = (-t20);
            u24 = -1.0f;
        }
        t11 = (t11 + t23);
        *(unsigned int *)(((int)stk + 8)) = 0x0;
        t26 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = ((t26 + 0x4) + 0x2);
        t27 = *(short *)(((((t26 + 0x4) + 0x2) - 2) + 0x0));
        t28 = *(int *)(((int)stk + 16));
        _builtin_prefetch((void *)((((t27 << 2) << 2) << 2) + t28));
        *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x4);
        t30 = (t23 - 2);
        t31 = ((((t21 << 2) << 2) << 2) + t22);
        t32 = ((((t27 << 2) << 2) << 2) + t28);
        u33 = u24;
        for (;;) {
            t34 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t34 + 0x2);
            t35 = *(short *)((((t34 + 0x2) - 2) + 0x0));
            t36 = *(int *)(((int)stk + 16));
            _builtin_prefetch((void *)((((t35 << 2) << 2) << 2) + t36));
            *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x4);
            t41 = 0x1;
            if (((*(int *)((t31 + 0x0))) == 0) && ((t39 = *(int *)((t32 + 0x0)), t39 == 0) && (t40 = *(int *)((((((t35 << 2) << 2) << 2) + t36) + 0x0)), t40 == 0))) {
                t41 = 0x0;
            }
            if (t41 != 0) {
                if ((*(int *)(((int)stk + 8))) != 0) {
                    t6 = t32;
                    _builtin_prefetch((void *)(t32 + 0x20));
                    t45 = *(int *)(((int)stk + 0));
                    t4 = 0x24;
                    u12 = (*(float *)((t32 + t4)));
                    t4 = 0x28;
                    u14 = 0.5f;
                    u47 = u14;
                    u47 = u47 + 0.5f * u12;
                    u14 = u47;
                    u12 = (*(float *)((t32 + t4)));
                    u15 = 0.5f;
                    u49 = u15;
                    u49 = u49 + 0.5f * u12;
                    u15 = u49;
                    t6 = (t6 + 0x4);
                    u16 = (*(float *)((t6 + 0x0)));
                    t6 = (t6 + 0x4);
                    u17 = (*(float *)((t6 + 0x0)));
                    t6 = (t6 + 0x4);
                    u13 = (*(float *)((t6 + 0x0)));
                    *(unsigned int *)(((int)stk + 0)) = ((t45 + 0x20) - 4);
                    *(unsigned int *)((((t45 + 0x20) - 4) + 0x0)) = (*(int *)(((int)stk + 12)));
                    t54 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t54 - 4);
                    *(unsigned int *)(((t54 - 4) + 0x0)) = t10;
                    t55 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t55 - 4);
                    *(float *)(((t55 - 4) + 0x0)) = u15;
                    t56 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t56 - 4);
                    *(float *)(((t56 - 4) + 0x0)) = u14;
                    t57 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t57 - 4);
                    *(float *)(((t57 - 4) + 0x0)) = u13;
                    t58 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t58 - 4);
                    *(float *)(((t58 - 4) + 0x0)) = u17;
                    t59 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t59 - 4);
                    *(float *)(((t59 - 4) + 0x0)) = u16;
                    t60 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t60 - 4);
                    *(unsigned int *)(((t60 - 4) + 0x0)) = 0xF0000000;
                    t61 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t61);
                    *(unsigned int *)(((int)stk + 0)) = (t61 + 0x20);
                    t5 = (*(int *)(((int)stk + 20)));
                    t5 = (t5 + ((*(int *)(((int)stk + 8))) + 0x1));
                    *(unsigned int *)(((int)stk + 20)) = t5;
                    *(unsigned int *)(((int)stk + 8)) = 0x0;
                }
                t130 = t5;
                t133 = t6;
                t134 = t7;
                t135 = t8;
                t136 = t9;
                u137 = u12;
                u138 = u13;
                u139 = u14;
                u140 = u15;
                u141 = u16;
                u142 = u17;
            } else {
                if ((*(int *)(((int)stk + 8))) == 0) {
                    t6 = t31;
                    _builtin_prefetch((void *)(t31 + 0x20));
                    t69 = *(int *)(((int)stk + 0));
                    t4 = 0x24;
                    u12 = (*(float *)((t31 + t4)));
                    t4 = 0x28;
                    u14 = 0.5f;
                    u71 = u14;
                    u71 = u71 + 0.5f * u12;
                    u14 = u71;
                    u12 = (*(float *)((t31 + t4)));
                    u13 = 0.5f;
                    u73 = u13;
                    u73 = u73 + 0.5f * u12;
                    u13 = u73;
                    t6 = (t6 + 0x4);
                    u16 = (*(float *)((t6 + 0x0)));
                    t6 = (t6 + 0x4);
                    u17 = (*(float *)((t6 + 0x0)));
                    t6 = (t6 + 0x4);
                    u15 = (*(float *)((t6 + 0x0)));
                    *(unsigned int *)(((int)stk + 0)) = ((t69 + 0x20) - 4);
                    *(unsigned int *)((((t69 + 0x20) - 4) + 0x0)) = (*(int *)(((int)stk + 12)));
                    t78 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t78 - 4);
                    *(unsigned int *)(((t78 - 4) + 0x0)) = t10;
                    t79 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t79 - 4);
                    *(float *)(((t79 - 4) + 0x0)) = u13;
                    t80 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t80 - 4);
                    *(float *)(((t80 - 4) + 0x0)) = u14;
                    t81 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t81 - 4);
                    *(float *)(((t81 - 4) + 0x0)) = u15;
                    t82 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t82 - 4);
                    *(float *)(((t82 - 4) + 0x0)) = u17;
                    t83 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t83 - 4);
                    *(float *)(((t83 - 4) + 0x0)) = u16;
                    t84 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t84 - 4);
                    *(unsigned int *)(((t84 - 4) + 0x0)) = 0xE0000000;
                    t85 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t85);
                    *(unsigned int *)(((int)stk + 0)) = (t85 + 0x20);
                    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
                }
                t6 = t32;
                _builtin_prefetch((void *)(t32 + 0x20));
                t4 = 0x24;
                t6 = (t6 + 0x4);
                u12 = (*(float *)((t32 + t4)));
                u17 = (*(float *)((t6 + 0x0)));
                t6 = (t6 + 0x4);
                t4 = 0x28;
                u14 = 0.5f;
                u93 = u14;
                u93 = u93 + 0.5f * u12;
                u14 = u93;
                u16 = (*(float *)((t6 + 0x0)));
                t6 = (t6 + 0x4);
                u13 = (*(float *)((t6 + 0x0)));
                u15 = 0.5f;
                t96 = *(int *)(((int)stk + 0));
                u12 = (*(float *)((t32 + t4)));
                u98 = u15;
                u98 = u98 + 0.5f * u12;
                u15 = u98;
                *(unsigned int *)(((int)stk + 0)) = ((t96 + 0x20) - 4);
                *(unsigned int *)((((t96 + 0x20) - 4) + 0x0)) = (*(int *)(((int)stk + 12)));
                t100 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t100 - 4);
                *(unsigned int *)(((t100 - 4) + 0x0)) = t10;
                t101 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t101 - 4);
                *(float *)(((t101 - 4) + 0x0)) = u15;
                t102 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t102 - 4);
                *(float *)(((t102 - 4) + 0x0)) = u14;
                t103 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t103 - 4);
                *(float *)(((t103 - 4) + 0x0)) = u13;
                t104 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t104 - 4);
                *(float *)(((t104 - 4) + 0x0)) = u16;
                t105 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t105 - 4);
                *(float *)(((t105 - 4) + 0x0)) = u17;
                t106 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t106 - 4);
                *(unsigned int *)(((t106 - 4) + 0x0)) = 0xE0000000;
                t107 = *(int *)(((int)stk + 0));
                _builtin_prefetch((void *)t107);
                t8 = ((((t35 << 2) << 2) << 2) + t36);
                t7 = t32;
                t9 = ((int)stk + 0);
                t6 = t31;
                t7 = (t7 + 0x10);
                *(unsigned int *)(((int)stk + 0)) = (t107 + 0x20);
                t9 = (t9 + 0x24);
                t8 = (t8 + 0x10);
                *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
                t6 = (t6 + 0x10);
                t4 = (FUN_8c276700(t6, t7, t8, t9));
                t6 = ((int)stk + 0);
                t6 = (t6 + 0x24);
                t4 = (njUnitVector(t6));
                t4 = 0x10;
                u12 = (*(float *)((t32 + t4)));
                u114 = ((*(float *)((t31 + t4))) + u12);
                u12 = (*(float *)((((((t35 << 2) << 2) << 2) + t36) + t4)));
                t4 = 0x30;
                *(float *)((((int)stk + 0) + t4)) = ((u114 + u12) * 0.333330005f);
                t4 = 0x14;
                u12 = (*(float *)((t32 + t4)));
                u118 = ((*(float *)((t31 + t4))) + u12);
                u12 = (*(float *)((((((t35 << 2) << 2) << 2) + t36) + t4)));
                t4 = 0x34;
                *(float *)((((int)stk + 0) + t4)) = ((u118 + u12) * 0.333330005f);
                t4 = 0x18;
                u12 = (*(float *)((t32 + t4)));
                u122 = ((*(float *)((t31 + t4))) + u12);
                u12 = (*(float *)((((((t35 << 2) << 2) << 2) + t36) + t4)));
                t4 = 0x38;
                u123 = (u122 + u12);
                u12 = 0.0f;
                *(float *)((((int)stk + 0) + t4)) = (u123 * 0.333330005f);
                t4 = 0x2C;
                if (u12 > (*(float *)((((int)stk + 0) + t4)))) {
                    t9 = 0x0;
                } else {
                    t9 = 0x1;
                }
                t7 = ((int)stk + 0);
                t8 = ((int)stk + 0);
                t6 = ((int)stk + 0);
                t8 = (t8 + 0x24);
                t7 = (t7 + 0x30);
                t6 = (t6 + 0x3C);
                t4 = (FUN_8c279f68(t6, t7, t8, t9));
                t6 = ((int)stk + 0);
                t6 = (t6 + 0x3C);
                t4 = (FUN_8c27b774(t6));
                t10 = t4;
                t6 = (*(int *)(((int)stk + 28)));
                t4 = (FUN_8c27b774(t6));
                *(unsigned int *)(((int)stk + 12)) = t4;
            }
            u12 = u137;
            u13 = u138;
            u14 = u139;
            u15 = u140;
            u16 = u141;
            u17 = u142;
            t5 = t130;
            t6 = t133;
            t7 = t134;
            t8 = t135;
            t9 = t136;
            if ((t41 != 0) && (t144 = *(int *)((t31 + 0x0)), t145 = *(int *)((t32 + 0x0)), t146 = *(int *)((((((t35 << 2) << 2) << 2) + t36) + 0x0)), t5 = t146, ((t144 & t145) & t5) == 0)) {
                t9 = (*(int *)(((int)stk + 0)));
                t7 = t32;
                t8 = ((((t35 << 2) << 2) << 2) + t36);
                u13 = u33;
                t6 = t31;
                t4 = (FUN_8c261658(t6, t7, t8, t9));
                *(unsigned int *)(((int)stk + 0)) = t4;
            } else {
                t149 = t5;
                t152 = t6;
                t153 = t7;
                t154 = t8;
                t155 = t9;
                u156 = u12;
                u157 = u13;
                u158 = u14;
                u159 = u15;
                u160 = u16;
                u161 = u17;
            }
            t162 = *(int *)(((int)stk + 4));
            u12 = u156;
            u13 = u157;
            u14 = u158;
            u15 = u159;
            u16 = u160;
            u17 = u161;
            t5 = t149;
            t6 = t152;
            t7 = t153;
            t8 = t154;
            t9 = t155;
            t163 = *(int *)(((int)stk + 32));
            *(unsigned int *)(((int)stk + 4)) = (t162 + t163);
            _builtin_prefetch((void *)((t162 + t163) + 0x6));
            t30 = (t30 - 0x1);
            t31 = t32;
            u33 = (-u33);
            t32 = ((((t35 << 2) << 2) << 2) + t36);
            if (t30 != 0) continue;
            break;
        }
        if ((*(int *)(((int)stk + 8))) != 0) {
            t6 = ((((t35 << 2) << 2) << 2) + t36);
            _builtin_prefetch((void *)(((((t35 << 2) << 2) << 2) + t36) + 0x20));
            t166 = *(int *)(((int)stk + 0));
            t4 = 0x24;
            u12 = (*(float *)((((((t35 << 2) << 2) << 2) + t36) + t4)));
            t4 = 0x28;
            u15 = 0.5f;
            u168 = u15;
            u168 = u168 + 0.5f * u12;
            u15 = u168;
            u12 = (*(float *)((((((t35 << 2) << 2) << 2) + t36) + t4)));
            u13 = 0.5f;
            u170 = u13;
            u170 = u170 + 0.5f * u12;
            u13 = u170;
            t6 = (t6 + 0x4);
            u17 = (*(float *)((t6 + 0x0)));
            t6 = (t6 + 0x4);
            u16 = (*(float *)((t6 + 0x0)));
            t6 = (t6 + 0x4);
            u14 = (*(float *)((t6 + 0x0)));
            *(unsigned int *)(((int)stk + 0)) = ((t166 + 0x20) - 4);
            *(unsigned int *)((((t166 + 0x20) - 4) + 0x0)) = (*(int *)(((int)stk + 12)));
            t175 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t175 - 4);
            *(unsigned int *)(((t175 - 4) + 0x0)) = t10;
            t176 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t176 - 4);
            *(float *)(((t176 - 4) + 0x0)) = u13;
            t177 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t177 - 4);
            *(float *)(((t177 - 4) + 0x0)) = u15;
            t178 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t178 - 4);
            *(float *)(((t178 - 4) + 0x0)) = u14;
            t179 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t179 - 4);
            *(float *)(((t179 - 4) + 0x0)) = u16;
            t180 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t180 - 4);
            *(float *)(((t180 - 4) + 0x0)) = u17;
            t181 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t181 - 4);
            *(unsigned int *)(((t181 - 4) + 0x0)) = 0xF0000000;
            t182 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)t182);
            *(unsigned int *)(((int)stk + 0)) = (t182 + 0x20);
            t5 = (*(int *)(((int)stk + 20)));
            t5 = (t5 + ((*(int *)(((int)stk + 8))) + 0x1));
            *(unsigned int *)(((int)stk + 20)) = t5;
        }
        t188 = *(int *)(((int)stk + 24));
        *(unsigned int *)(((int)stk + 24)) = (t188 - 1);
        if ((t188 - 1) != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + (*(int *)(((int)stk + 20))));
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t11);
    return (*(int *)(((int)stk + 0)));
}

void FUN_8c23911c(int a4, int a5, int a6, float f4)
{
    register int t0;
    register int t11;
    register float u3;
    register float u12;
    register int t30;
    register int t53;

    if (a5 != 0) {
        t0 = *(int *)((a5 + 0x4));
        u3 = (float)t0;
        if ((int)t0 < 0) {
            u3 = ((float)t0 + 4.2949673e+09f);
        }
        if (!(u3 > f4)) {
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
        t11 = *(int *)((a6 + 0x4));
        u12 = (float)t11;
        if ((int)t11 < 0) {
            u12 = ((float)t11 + 4.2949673e+09f);
        }
        if (!(u12 > f4)) {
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
    (((struct o28_uint *)0x8C32FC30)->v) = (*(int *)((((unsigned short)((((struct oE_short *)0x8C3309A4)->v)) << 2) + 0x8C2AB028)));
    (((struct o0_uint *)0x8C32FC30)->v) = (*(int *)((((unsigned short)((((struct o38_short *)0x8C330638)->v)) << 2) + 0x8C2AAFF8)));
    if (((unsigned short)((((struct o3A_short *)0x8C330638)->v)) & 1) != 0) {
        (((struct o4_uint *)0x8C32FC30)->v) = 0x8C23A36E;
    } else {
        (((struct o4_uint *)0x8C32FC30)->v) = 0x8C23A674;
    }
    t30 = (((struct o3A_short *)0x8C330638)->v);
    if ((0x2 & (unsigned short)t30) != 0) {
        if ((0x20 & (*(int *)((a4 + 0x0)))) != 0) {
            (((struct o8_uint *)0x8C32FC30)->v) = 0x8C23A544;
        } else {
            (((struct o8_uint *)0x8C32FC30)->v) = 0x8C23A48E;
        }
    } else {
        if (((unsigned short)t30 & 0x2000) != 0) {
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
    t53 = (((struct oC_short *)0x8C3309A4)->v);
    (((struct o0_uint *)0x8C3309A4)->v) = (*(int *)((((unsigned short)t53 << 2) + 0x8C2AB00C)));
    (((struct o4_uint *)0x8C3309A4)->v) = (*(int *)((((unsigned short)t53 << 2) + 0x8C2AB014)));
    (((struct o20_uint *)0x8C32FC30)->v) = 0x8C2375EC;
    njGetkmPointer();
    FUN_8c238f04(a4);
    njSetkmPointer();
}

int FUN_8c076ae8(int a4)
{
    int t0;
    register float u1;
    register int t1;
    register float u0;
    register float u2;

    if (((((((struct oA8_int *)(a4))->v)) & 0x8000000) != 0) && (t0 = (((struct o1C8_int *)(a4))->v), t1 = (((struct o60_int *)(t0))->v), t1 != -1)) {
        (((struct o1D4_uint *)(a4))->v) = t1;
        FUN_8c0be7d8(((((struct o1D4_int *)(a4))->v)), (a4 + 0x1EC), 0x0, 1.0f);
    } else {
        (((struct o1D4_uint *)(a4))->v) = 0x0;
    }
    if (((((struct o200_int *)(a4))->v)) == 0) {
        FUN_8c0be358(((((struct o1B4_int *)(a4))->v)), ((((struct o1DC_int *)(a4))->v)), 0x0, ((((struct o1D8_int *)(a4))->v)), 0x0);
        (((struct o1CC_uint *)(a4))->v) = ((((struct o5C_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x20C), 0x0, 1.0f);
        (((struct o1E4_float *)(a4))->v) = ((((struct o20C_float *)(a4))->v));
        (((struct o1D0_uint *)(a4))->v) = ((((struct o1DC_int *)(a4))->v));
        (((struct o1E8_float *)(a4))->v) = 0.0f;
        (((struct o1FC_float *)(a4))->v) = 0.800000012f;
        (((struct o1F8_float *)(a4))->v) = 0.800000012f;
        (((struct o210_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        return 0x200;
    } else {
        u0 = (((struct o84_float *)(a4))->v);
        if (u0 == 0.0f) {
            (((struct o204_uint *)(a4))->v) = 0x0;
            t1 = 0x204;
        } else {
            u1 = (((struct o1FC_float *)(a4))->v);
            if (u1 > 0.0f) {
                (((struct o1FC_float *)(a4))->v) = (u1 - 0.200000003f);
                if (0.0f > ((((struct o1FC_float *)(a4))->v))) {
                    (((struct o1FC_float *)(a4))->v) = 0.0f;
                }
                (((struct o1F8_float *)(a4))->v) = ((((struct o1FC_float *)(a4))->v));
                (((struct o210_float *)(a4))->v) = 0.0f;
                t1 = (FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x20C), 0x0, 0.699999988f));
            } else {
                (((struct o1CC_uint *)(a4))->v) = ((((struct o5C_int *)(((((struct o1C8_int *)(a4))->v))))->v));
                (((struct o1D0_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x1C)));
                u1 = (((struct o20C_float *)(a4))->v);
                (((struct o1E4_float *)(a4))->v) = u1;
                (((struct o1E8_float *)(a4))->v) = u1;
                u1 = (u0 / 1.66666675f);
                if ((u0 / 1.66666675f) > 1.0f) {
                    u1 = 1.0f;
                }
                u0 = (((struct o210_float *)(a4))->v);
                u2 = njDistanceP2P((u1 - u0));
                if (0.100000001f > u2) {
                    (((struct o210_float *)(a4))->v) = u1;
                } else {
                    if ((u1 - u0) > 0.0f) {
                        (((struct o210_float *)(a4))->v) = (((((struct o210_float *)(a4))->v)) + 0.100000001f);
                    } else {
                        (((struct o210_float *)(a4))->v) = (((((struct o210_float *)(a4))->v)) - 0.100000001f);
                    }
                }
                (((struct o1F8_float *)(a4))->v) = ((((struct o210_float *)(a4))->v));
                t1 = (FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x20C), 0x0, (((((((struct o1F8_float *)(a4))->v)) * 0.300000012f)) + 0.699999988f)));
            }
        }
        return t1;
    }
    return t0;
}

int FUN_8c0f4c10(int a4)
{
    register int t2;
    register int t5;
    register int t6;

    FUN_8c0f5044();
    FUN_8c0422f8();
    t2 = FUN_8c042608();
    (((struct o6E8_uint *)(a4))->v) = (FUN_8c0a0794());
    (((struct o6EC_uint *)(a4))->v) = (FUN_8c0a07ac());
    t5 = FUN_8c042644();
    t6 = *(int *)(((t2 << 2) + 0x8C1FEC78));
    FUN_8c0c2cc0();
    FUN_8c0c3658(0x8C0F5150, 0x8C0F510C, 0x8C20326C, ((((struct o0_int *)0x8C20D2B8)->v)), 0x51, 0x8C2034F4, (t2));
    if (t5 != 0) {
        FUN_8c0c2c90((t5 * 0x19));
    }
    FUN_8c0c3ccc(0x0, 30.0f);
    FUN_8c0c3ce0(0x0, 240.0f);
    FUN_8c0c3cf4(0x0, 350.0f);
    FUN_8c0c3e70(200.0f, 150.0f);
    FUN_8c0c3e84(1000.0f, 650.0f);
    FUN_8c0c3e98(2000.0f, 1500.0f);
    FUN_8c0c41dc(0x0);
    FUN_8c0f6224();
    FUN_8c03dcec(a4, 0x0, ((((struct o8_int *)0x8C20D2B8)->v)));
    FUN_8c03ddbc(a4);
    FUN_8c0c3f24(((((struct oC_int *)0x8C20D2B8)->v)), ((((struct o0_int *)0x8C2FEA98)->v)), ((((struct o10_int *)0x8C20D2B8)->v)), ((((struct o10_int *)0x8C2FEA98)->v)), (((((struct o14_int *)0x8C2FEA98)->v))), ((*(int *)0x8C21BC20)), 0x0, 0xA, 0x0);
    FUN_8c059758(a4, 0x8C0F515C);
    FUN_8c0f68f8(a4, t2, 0xFFFFFFFF);
    FUN_8c0f60f0(a4, t6);
    FUN_8c0c4264(0x8C20350C, 1.0f, 0.790000021f, 0.519999981f, -0.469999999f, -0.270000011f, 1.0f, 0.649999976f, 0.200000003f);
    FUN_8c0c4500(0x8C10BA54, 0x8C10BA58, 0x8C10BA44, 0xD7, 0xC9, 0xE3, 0x0, 0x0, 0x0, 0x8C203F2C, -0.49000001f, -1.0f, 0.409999996f);
    FUN_8c0c441c(t2);
    FUN_8c0c474c(t2);
    return (FUN_8c0f6edc());
}

int FUN_8c22f520(int a4)
{
    int stk[4];
    register float u14;
    register float u15;
    register float u23;
    register float u31;
    register int t3;
    register int t5;
    register int t32;

    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)) = (*(int *)((a4 + 0x8)));
    t3 = (((struct o4_int *)0x8C32F678)->v);
    *(unsigned int *)(((int)stk + 0)) = ((((struct o8_int *)0x8C32F678)->v));
    t5 = (((struct oC_int *)0x8C32F678)->v);
    (((struct o0_uint *)0x8C32F580)->v) = t3;
    (((struct o4_uint *)0x8C32F580)->v) = (*(int *)(((int)stk + 0)));
    (((struct o8_uint *)0x8C32F580)->v) = t5;
    (((struct oC_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x4)));
    (((struct o10_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x8)));
    (((struct o14_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    u14 = *(float *)0x8C22F810;
    u15 = (((struct o18_float *)((*(int *)(((((int)stk + 0) + 0x4) + 0x0)))))->v);
    (((struct o18_uint *)0x8C32F580)->v) = ((((((int)(u15 * u14) << 16) << 8) | ((int)(u15 * u14) << 16)) | ((int)(u15 * u14) << 8)) | (int)(u15 * u14));
    (((struct o1C_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x4)));
    (((struct o20_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x8)));
    (((struct o24_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0xC)));
    u23 = (((struct o18_float *)((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)))))->v);
    (((struct o28_uint *)0x8C32F580)->v) = ((((((int)(u23 * u14) << 16) << 8) | ((int)(u23 * u14) << 16)) | ((int)(u23 * u14) << 8)) | (int)(u23 * u14));
    (((struct o2C_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x4)));
    (((struct o30_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x8)));
    (((struct o34_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0xC)));
    u31 = (((struct o18_float *)((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)))))->v);
    (((struct o38_uint *)0x8C32F580)->v) = ((((((int)(u31 * u14) << 16) << 8) | ((int)(u31 * u14) << 16)) | ((int)(u31 * u14) << 8)) | (int)(u31 * u14));
    (((struct o0_uint *)0x8C32F678)->v) = 0x3C;
    t32 = FUN_8c22f0aa(t3);
    kmiBGPlaneSetPCW(t32, 0x0, 0x0);
    (((struct o14_uint *)0x8C32F678)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    return 0x0;
}

float FUN_8c23130e(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register float u13;
    register float u17;
    register float u18;
    register float u19;
    register int t1;
    register int t10;
    register float u28;
    register float u29;
    register int t0;
    register int t2;
    register int t3;
    register int t4;
    register float u21;
    register float u22;
    register float u23;
    register float u31;
    register float u32;
    register float u33;
    register float u34;
    register float u35;
    register float u38;
    register float u41;
    register float u44;
    register float u48;
    register float u51;
    register float u54;
    register float u59;
    register float u61;
    register float u64;
    register float u8;
    register float u20;
    register float u24;
    register float u26;
    register float u27;
    register float u37;
    register float u43;
    register float u47;
    register float u53;
    register float u58;
    register float u63;

    { struct mv2 { int w[2]; }; *(struct mv2 *)(((int)stk + 0)) = *(struct mv2 *)(0x8C2A6610); }
    t0 = (int)((unsigned int)((a5 + a6) - 1) % (unsigned int)a6);
    t1 = (int)((unsigned int)(a5 + 0x1) % (unsigned int)a6);
    t2 = (int)((unsigned int)(a5 + 0x2) % (unsigned int)a6);
    t3 = *(int *)(((((a5 << 2) << 2) + a4) + 0x0));
    t4 = *(int *)(((((t1 << 2) << 2) + a4) + 0x0));
    u8 = (float)(t4 - t3);
    if (0.0f > (float)(t4 - t3)) {
        u8 = ((float)(t4 - t3) + ((((struct o0_float *)0x8C2314A8)->v)));
    }
    (((struct o4_float *)(((int)stk + 0)))->v) = u8;
    t10 = *(int *)(((((a5 << 2) << 2) + a4) + 0x0));
    u13 = (float)t10;
    if ((int)t10 < 0) {
        u13 = ((float)t10 + 4.2949673e+09f);
    }
    u17 = *(float *)0x8C330684;
    u18 = *(float *)((((int)stk + 0) + (((((int)((*(int *)(((((t1 << 2) << 2) + a4) + 0x0))) - t10) > 0)) ? 1 : 0) << 2)));
    u19 = (((struct o10_float *)0x8C2314A8)->v);
    u20 = (((u17 - u13) / u18) * ((u17 - u13) / u18));
    u21 = (((u17 - u13) / u18) * ((u17 - u13) / u18));
    u22 = (u20 * (1.0f + 1.0f));
    u23 = (((u17 - u13) / u18) * u21);
    u24 = (((struct o14_float *)0x8C2314A8)->v);
    u26 = (((u17 - u13) / u18) * u21);
    u27 = (((u17 - u13) / u18) * ((u17 - u13) / u18));
    u28 = (((u17 - u13) / u18) * u21);
    u29 = (((u17 - u13) / u18) * ((u17 - u13) / u18));
    u31 = (u26 * u24);
    u32 = (u27 * ((((struct o18_float *)0x8C2314A8)->v)));
    u33 = (((u17 - u13) / u18) * u19);
    u34 = (u26 * u24);
    u35 = (u20 * (1.0f + 1.0f));
    u37 = (((u22 - ((u17 - u13) / u18)) - u23) * u19);
    u38 = (((u31 - u32) + 1.0f) * ((((struct o4_float *)((((a5 << 2) << 2) + a4)))->v)));
    u38 = u38 + u37 * ((((struct o4_float *)((((t0 << 2) << 2) + a4)))->v));
    u41 = u38;
    u41 = u41 + (((u33 - u34) + u35)) * ((((struct o4_float *)((((t1 << 2) << 2) + a4)))->v));
    u43 = ((u28 - u29) * u19);
    u44 = u41;
    u44 = u44 + u43 * ((((struct o4_float *)((a4 + ((t2 << 2) << 2))))->v));
    *(float *)((a7 + 0x0)) = u44;
    u47 = (((u22 - ((u17 - u13) / u18)) - u23) * u19);
    u48 = (((u31 - u32) + 1.0f) * ((((struct o8_float *)((((a5 << 2) << 2) + a4)))->v)));
    u48 = u48 + u47 * ((((struct o8_float *)((((t0 << 2) << 2) + a4)))->v));
    u51 = u48;
    u51 = u51 + (((u33 - u34) + u35)) * ((((struct o8_float *)((((t1 << 2) << 2) + a4)))->v));
    u53 = ((u28 - u29) * u19);
    u54 = u51;
    u54 = u54 + u53 * ((((struct o8_float *)((a4 + ((t2 << 2) << 2))))->v));
    (((struct o4_float *)(a7))->v) = u54;
    u58 = (((u22 - ((u17 - u13) / u18)) - u23) * u19);
    u59 = (((u31 - u32) + 1.0f) * ((((struct oC_float *)((((a5 << 2) << 2) + a4)))->v)));
    u59 = u59 + u58 * ((((struct oC_float *)((((t0 << 2) << 2) + a4)))->v));
    u61 = u59;
    u61 = u61 + (((u33 - u34) + u35)) * ((((struct oC_float *)((((t1 << 2) << 2) + a4)))->v));
    u63 = ((u28 - u29) * u19);
    u64 = u61;
    u64 = u64 + u63 * ((((struct oC_float *)((a4 + ((t2 << 2) << 2))))->v));
    (((struct o8_float *)(a7))->v) = u64;
    return ((u28 - u29) * u19);
}
