/* Straight-line functions with calls and guards (batch gen_lq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o108_int { char p[0x108]; int v; };
struct o120_int { char p[0x120]; int v; };
struct o138_int { char p[0x138]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_int { char p[0x38]; int v; };
struct o38_short { char p[0x38]; short v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3A_short { char p[0x3A]; short v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o74_float { char p[0x74]; float v; };
struct o76_short { char p[0x76]; short v; };
struct o76_ushort { char p[0x76]; unsigned short v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oE8_int { char p[0xE8]; int v; };
int EnemyLibCalcAngle(int, int, int);
int FUN_8c06e24c(int);
int FUN_8c06e334(int, int, int);
int FUN_8c06e4b0(int);
int FUN_8c0983f0(int);
int FUN_8c098ba8(int, int);
int FUN_8c098e2c(int);
int FUN_8c098e90(int);
int FUN_8c0aec58(int);
int FUN_8c0c5748(int, int);
int FUN_8c0c7b00(int, int, int);
int FUN_8c0c7b20(int, int, int, int);
int FUN_8c0c7b54(int, int, int);
int FUN_8c22f0aa(int);
int FUN_8c22f0c8(int, int, int);
int FUN_8c22f110(int, int, int, int);
int FUN_8c238e74(int);
int FUN_8c2619d8(int, int, int, int, float);
int FUN_8c276700(int, int, int, int);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c27b774(int);
extern void _builtin_prefetch(void *);
int asmEnemyLibAngleSupple(int, int, int);
int kmiBGPlaneSetPCW(int, int, int);
int njGetkmPointer(void);
int njSetkmPointer(void);
int njUnitVector(int);
int FUN_8c2402d8(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);
int FUN_8c097dd8(int a4, int a5, int a6);
int FUN_8c0ace40(int a4);
int FUN_8c22f324(int a4);
int FUN_8c230760(int a4);
void FUN_8c23933a(int a4, int a5, float f4);
int FUN_8c07fa50(int a4, int a5);

int FUN_8c2402d8(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8)
{
    int stk[23];
    register int t6;
    register int t4;
    int t5;
    register float u13;
    register float u14;
    register float u16;
    register float u15;
    register int t32;
    register int t35;
    register int t36;
    register int t7;
    register int t8;
    register int t31;
    register int t9;
    register float u17;
    register float u18;
    register float u12;
    register int t10;
    register float u33;
    register int t11;
    register int t21;
    register int t24;
    register int t30;
    register float u53;
    register float u55;
    register float u78;
    register float u80;
    register float u102;
    register float u104;
    register float u177;
    register float u179;
    register int t1;
    register int t19;
    register int t20;
    register int t22;
    register int t23;
    register float u25;
    register int t27;
    register int t28;
    register int t29;
    register int t34;
    register int t46;
    register float u48;
    register int t51;
    register int t60;
    register int t62;
    register int t63;
    register int t64;
    register int t65;
    register int t66;
    register int t67;
    register int t68;
    register int t76;
    register int t85;
    register int t87;
    register int t88;
    register int t89;
    register int t90;
    register int t91;
    register int t92;
    register int t93;
    register int t100;
    register int t109;
    register int t111;
    register int t112;
    register int t113;
    register int t114;
    register int t115;
    register int t116;
    register int t117;
    register int t171;
    register int t172;
    register int t175;
    register int t184;
    register int t186;
    register int t187;
    register int t188;
    register int t189;
    register int t190;
    register int t191;
    register int t192;
    register int t198;
    register float u58;
    register float u83;
    register float u107;
    register int t38;
    int t39;
    register int t135;
    register int t138;
    register int t139;
    register int t140;
    register int t141;
    register float u142;
    register float u143;
    register float u144;
    register float u146;
    register float u147;
    register float u148;
    register float u149;
    int t151;
    int t152;
    register int t153;
    register int t156;
    register int t159;
    register int t160;
    register int t161;
    register int t162;
    register float u163;
    register float u164;
    register float u165;
    register float u167;
    register float u168;
    register float u169;
    register float u170;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 20)) = a5;
    *(unsigned int *)(((int)stk + 24)) = a6;
    *(unsigned int *)(((int)stk + 0)) = a7;
    _builtin_prefetch((void *)((*(int *)(((int)stk + 8))) + 0x6));
    t1 = *(int *)(((int)stk + 24));
    *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) & 0x3FFF);
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x4C);
    *(unsigned int *)(((int)stk + 32)) = ((0x3 & ((unsigned int)t1 >> 14)) << 1);
    t4 = 0x8C2403AC;
    t5 = (((int)stk + 0) + 0x4C);
    t6 = ((0x3 & ((unsigned int)t1 >> 14)) << 1);
    t7 = a5;
    t8 = a6;
    t9 = a7;
    t10 = 0x0;
    t11 = 0x0;
    u15 = f5;
    u16 = f6;
    u17 = f7;
    u18 = f8;
    for (;;) {
        t19 = *(int *)(((int)stk + 8));
        *(unsigned int *)(((int)stk + 8)) = (t19 + 0x2);
        t20 = *(int *)(((int)stk + 8));
        t21 = *(short *)((((t19 + 0x2) - 2) + 0x0));
        *(unsigned int *)(((int)stk + 8)) = (t20 + 0x2);
        t22 = *(short *)((((t20 + 0x2) - 2) + 0x0));
        t23 = *(int *)(((int)stk + 20));
        _builtin_prefetch((void *)((((t22 << 2) << 2) << 2) + t23));
        t24 = t21;
        u25 = 1.0f;
        if ((int)t21 < 0) {
            t24 = (-t21);
            u25 = -1.0f;
        }
        *(unsigned int *)(((int)stk + 4)) = 0x0;
        t11 = (t11 + t24);
        t27 = *(int *)(((int)stk + 8));
        *(unsigned int *)(((int)stk + 8)) = (t27 + 0x2);
        t28 = *(short *)((((t27 + 0x2) - 2) + 0x0));
        t29 = *(int *)(((int)stk + 20));
        _builtin_prefetch((void *)((((t28 << 2) << 2) << 2) + t29));
        t30 = (t24 - 2);
        t31 = ((((t22 << 2) << 2) << 2) + t23);
        t32 = ((((t28 << 2) << 2) << 2) + t29);
        u33 = u25;
        for (;;) {
            t34 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 8)) = (t34 + 0x2);
            t35 = *(short *)((((t34 + 0x2) - 2) + 0x0));
            t36 = *(int *)(((int)stk + 20));
            _builtin_prefetch((void *)((((t35 << 2) << 2) << 2) + t36));
            t46 = 0x1;
            u48 = 1.0f;
            if (((*(int *)((t31 + 0x0))) == 0) && ((t38 = *(int *)((t32 + 0x0)), t38 == 0) && (t39 = *(int *)((((((t35 << 2) << 2) << 2) + t36) + 0x0)), t39 == 0))) {
                t4 = 0x4;
                u16 = (*(float *)((t32 + t4)));
                u14 = (*(float *)((t31 + t4)));
                t4 = 0x8;
                u13 = u16;
                u13 = (u13 - u14);
                u14 = (*(float *)((((((t35 << 2) << 2) << 2) + t36) + t4)));
                u15 = (*(float *)((t32 + t4)));
                u14 = (u14 - u15);
                u12 = u15;
                u13 = (u13 * u14);
                u14 = (*(float *)((t31 + t4)));
                t4 = 0x4;
                u12 = (u12 - u14);
                u14 = (*(float *)((((((t35 << 2) << 2) << 2) + t36) + t4)));
                u14 = (u14 - u16);
                u12 = (u12 * u14);
                u13 = (u13 - u12);
                t46 = 0x0;
                u48 = (u13 * u33);
            }
            u14 = 0.0f;
            if (!(u14 > u48)) {
                if ((*(int *)(((int)stk + 4))) != 0) {
                    t6 = t32;
                    _builtin_prefetch((void *)(t32 + 0x20));
                    t51 = *(int *)(((int)stk + 0));
                    t4 = 0x24;
                    u13 = (*(float *)((t32 + t4)));
                    t4 = 0x28;
                    u15 = 0.5f;
                    u53 = u15;
                    u53 = u53 + 0.5f * u13;
                    u15 = u53;
                    t6 = (t6 + 0x4);
                    u13 = (*(float *)((t32 + t4)));
                    u16 = 0.5f;
                    u55 = u16;
                    u55 = u55 + 0.5f * u13;
                    u16 = u55;
                    u17 = (*(float *)((t6 + 0x0)));
                    t6 = (t6 + 0x4);
                    u18 = (*(float *)((t6 + 0x0)));
                    t6 = (t6 + 0x4);
                    u58 = *(float *)((t6 + 0x0));
                    *(unsigned int *)(((int)stk + 0)) = ((t51 + 0x20) - 4);
                    *(unsigned int *)((((t51 + 0x20) - 4) + 0x0)) = (*(int *)(((int)stk + 16)));
                    t60 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t60 - 4);
                    *(unsigned int *)(((t60 - 4) + 0x0)) = (*(int *)(((int)stk + 12)));
                    t62 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t62 - 4);
                    *(float *)(((t62 - 4) + 0x0)) = u16;
                    t63 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t63 - 4);
                    *(float *)(((t63 - 4) + 0x0)) = u15;
                    t64 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t64 - 4);
                    *(float *)(((t64 - 4) + 0x0)) = u58;
                    t65 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t65 - 4);
                    *(float *)(((t65 - 4) + 0x0)) = u18;
                    t66 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t66 - 4);
                    *(float *)(((t66 - 4) + 0x0)) = u17;
                    t67 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t67 - 4);
                    *(unsigned int *)(((t67 - 4) + 0x0)) = 0xF0000000;
                    t68 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t68);
                    *(unsigned int *)(((int)stk + 0)) = (t68 + 0x20);
                    t10 = (t10 + ((*(int *)(((int)stk + 4))) + 0x1));
                    *(unsigned int *)(((int)stk + 4)) = 0x0;
                }
                t135 = t5;
                t138 = t6;
                t139 = t7;
                t140 = t8;
                t141 = t9;
                u142 = u12;
                u143 = u13;
                u144 = u14;
                u146 = u15;
                u147 = u16;
                u148 = u17;
                u149 = u18;
            } else {
                if ((*(int *)(((int)stk + 4))) == 0) {
                    t6 = t31;
                    _builtin_prefetch((void *)(t31 + 0x20));
                    t76 = *(int *)(((int)stk + 0));
                    t4 = 0x24;
                    u13 = (*(float *)((t31 + t4)));
                    t4 = 0x28;
                    u16 = 0.5f;
                    u78 = u16;
                    u78 = u78 + 0.5f * u13;
                    u16 = u78;
                    t6 = (t6 + 0x4);
                    u13 = (*(float *)((t31 + t4)));
                    u15 = 0.5f;
                    u80 = u15;
                    u80 = u80 + 0.5f * u13;
                    u15 = u80;
                    u18 = (*(float *)((t6 + 0x0)));
                    t6 = (t6 + 0x4);
                    u17 = (*(float *)((t6 + 0x0)));
                    t6 = (t6 + 0x4);
                    u83 = *(float *)((t6 + 0x0));
                    *(unsigned int *)(((int)stk + 0)) = ((t76 + 0x20) - 4);
                    *(unsigned int *)((((t76 + 0x20) - 4) + 0x0)) = (*(int *)(((int)stk + 16)));
                    t85 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t85 - 4);
                    *(unsigned int *)(((t85 - 4) + 0x0)) = (*(int *)(((int)stk + 12)));
                    t87 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t87 - 4);
                    *(float *)(((t87 - 4) + 0x0)) = u15;
                    t88 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t88 - 4);
                    *(float *)(((t88 - 4) + 0x0)) = u16;
                    t89 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t89 - 4);
                    *(float *)(((t89 - 4) + 0x0)) = u83;
                    t90 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t90 - 4);
                    *(float *)(((t90 - 4) + 0x0)) = u17;
                    t91 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t91 - 4);
                    *(float *)(((t91 - 4) + 0x0)) = u18;
                    t92 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t92 - 4);
                    *(unsigned int *)(((t92 - 4) + 0x0)) = 0xE0000000;
                    t93 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t93);
                    *(unsigned int *)(((int)stk + 0)) = (t93 + 0x20);
                    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x1);
                }
                t6 = t32;
                _builtin_prefetch((void *)(t32 + 0x20));
                t100 = *(int *)(((int)stk + 0));
                t4 = 0x24;
                u14 = (*(float *)((t32 + t4)));
                t4 = 0x28;
                u15 = 0.5f;
                u102 = u15;
                u102 = u102 + 0.5f * u14;
                u15 = u102;
                t6 = (t6 + 0x4);
                u14 = (*(float *)((t32 + t4)));
                u16 = 0.5f;
                u104 = u16;
                u104 = u104 + 0.5f * u14;
                u16 = u104;
                u18 = (*(float *)((t6 + 0x0)));
                t6 = (t6 + 0x4);
                u17 = (*(float *)((t6 + 0x0)));
                t6 = (t6 + 0x4);
                u107 = *(float *)((t6 + 0x0));
                *(unsigned int *)(((int)stk + 0)) = ((t100 + 0x20) - 4);
                *(unsigned int *)((((t100 + 0x20) - 4) + 0x0)) = (*(int *)(((int)stk + 16)));
                t109 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t109 - 4);
                *(unsigned int *)(((t109 - 4) + 0x0)) = (*(int *)(((int)stk + 12)));
                t111 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t111 - 4);
                *(float *)(((t111 - 4) + 0x0)) = u16;
                t112 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t112 - 4);
                *(float *)(((t112 - 4) + 0x0)) = u15;
                t113 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t113 - 4);
                *(float *)(((t113 - 4) + 0x0)) = u107;
                t114 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t114 - 4);
                *(float *)(((t114 - 4) + 0x0)) = u17;
                t115 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t115 - 4);
                *(float *)(((t115 - 4) + 0x0)) = u18;
                t116 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t116 - 4);
                *(unsigned int *)(((t116 - 4) + 0x0)) = 0xE0000000;
                t117 = *(int *)(((int)stk + 0));
                _builtin_prefetch((void *)t117);
                t8 = ((((t35 << 2) << 2) << 2) + t36);
                t7 = t32;
                t9 = ((int)stk + 0);
                t6 = t31;
                t7 = (t7 + 0x10);
                *(unsigned int *)(((int)stk + 0)) = (t117 + 0x20);
                t9 = (t9 + 0x24);
                t8 = (t8 + 0x10);
                *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x1);
                t6 = (t6 + 0x10);
                t4 = (FUN_8c276700(t6, t7, t8, t9));
                t6 = ((int)stk + 0);
                t6 = (t6 + 0x24);
                t4 = (njUnitVector(t6));
                t4 = 0x10;
                t6 = ((int)stk + 0);
                u13 = (*(float *)((t31 + t4)));
                u14 = (*(float *)((t32 + t4)));
                u13 = (u13 + u14);
                u14 = (*(float *)((((((t35 << 2) << 2) << 2) + t36) + t4)));
                t4 = 0x30;
                u13 = (u13 + u14);
                u13 = (u13 * 0.333330005f);
                *(float *)((((int)stk + 0) + t4)) = u13;
                t4 = 0x14;
                u13 = (*(float *)((t31 + t4)));
                u14 = (*(float *)((t32 + t4)));
                u13 = (u13 + u14);
                u14 = (*(float *)((((((t35 << 2) << 2) << 2) + t36) + t4)));
                t4 = 0x34;
                u13 = (u13 + u14);
                u13 = (u13 * 0.333330005f);
                *(float *)((((int)stk + 0) + t4)) = u13;
                t4 = 0x18;
                u13 = (*(float *)((t31 + t4)));
                u14 = (*(float *)((t32 + t4)));
                u13 = (u13 + u14);
                u14 = (*(float *)((((((t35 << 2) << 2) << 2) + t36) + t4)));
                t4 = 0x38;
                u13 = (u13 + u14);
                u14 = 0.0f;
                u13 = (u13 * 0.333330005f);
                *(float *)((((int)stk + 0) + t4)) = u13;
                t6 = (t6 + 0x3C);
                if (u33 > u14) {
                    t9 = 0x0;
                } else {
                    t9 = 0x1;
                }
                t8 = ((int)stk + 0);
                t7 = ((int)stk + 0);
                t8 = (t8 + 0x24);
                t7 = (t7 + 0x30);
                t4 = (FUN_8c279f68(t6, t7, t8, t9));
                t6 = ((int)stk + 0);
                t6 = (t6 + 0x3C);
                t4 = (FUN_8c27b774(t6));
                *(unsigned int *)(((int)stk + 12)) = t4;
                t6 = (*(int *)(((int)stk + 28)));
                t4 = (FUN_8c27b774(t6));
                *(unsigned int *)(((int)stk + 16)) = t4;
            }
            u12 = u142;
            u13 = u143;
            u14 = u144;
            u15 = u146;
            u16 = u147;
            u17 = u148;
            u18 = u149;
            t5 = t135;
            t6 = t138;
            t7 = t139;
            t8 = t140;
            t9 = t141;
            if ((t46 != 0) && (t151 = *(int *)((t31 + 0x0)), t152 = *(int *)((t32 + 0x0)), t153 = *(int *)((((((t35 << 2) << 2) << 2) + t36) + 0x0)), t5 = t153, ((t151 & t152) & t5) == 0)) {
                t9 = (*(int *)(((int)stk + 0)));
                t7 = t32;
                t8 = ((((t35 << 2) << 2) << 2) + t36);
                t6 = t31;
                t4 = (FUN_8c2619d8(t6, t7, t8, t9, u33));
                *(unsigned int *)(((int)stk + 0)) = t4;
            } else {
                t156 = t5;
                t159 = t6;
                t160 = t7;
                t161 = t8;
                t162 = t9;
                u163 = u12;
                u164 = u13;
                u165 = u14;
                u167 = u15;
                u168 = u16;
                u169 = u17;
                u170 = u18;
            }
            t171 = *(int *)(((int)stk + 8));
            u12 = u163;
            u13 = u164;
            u14 = u165;
            u15 = u167;
            u16 = u168;
            u17 = u169;
            u18 = u170;
            t5 = t156;
            t6 = t159;
            t7 = t160;
            t8 = t161;
            t9 = t162;
            t172 = *(int *)(((int)stk + 32));
            *(unsigned int *)(((int)stk + 8)) = (t171 + t172);
            _builtin_prefetch((void *)((t171 + t172) + 0x6));
            t30 = (t30 - 0x1);
            t31 = t32;
            u33 = (-u33);
            t32 = ((((t35 << 2) << 2) << 2) + t36);
            if (t30 != 0) continue;
            break;
        }
        if ((*(int *)(((int)stk + 4))) != 0) {
            t6 = ((((t35 << 2) << 2) << 2) + t36);
            _builtin_prefetch((void *)(((((t35 << 2) << 2) << 2) + t36) + 0x20));
            t175 = *(int *)(((int)stk + 0));
            t4 = 0x24;
            u14 = (*(float *)((((((t35 << 2) << 2) << 2) + t36) + t4)));
            t4 = 0x28;
            u16 = 0.5f;
            u177 = u16;
            u177 = u177 + 0.5f * u14;
            u16 = u177;
            t6 = (t6 + 0x4);
            u14 = (*(float *)((((((t35 << 2) << 2) << 2) + t36) + t4)));
            u179 = 0.5f;
            u179 = u179 + 0.5f * u14;
            u17 = (*(float *)((t6 + 0x0)));
            t6 = (t6 + 0x4);
            u18 = (*(float *)((t6 + 0x0)));
            t6 = (t6 + 0x4);
            u15 = (*(float *)((t6 + 0x0)));
            *(unsigned int *)(((int)stk + 0)) = ((t175 + 0x20) - 4);
            *(unsigned int *)((((t175 + 0x20) - 4) + 0x0)) = (*(int *)(((int)stk + 16)));
            t184 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t184 - 4);
            *(unsigned int *)(((t184 - 4) + 0x0)) = (*(int *)(((int)stk + 12)));
            t186 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t186 - 4);
            *(float *)(((t186 - 4) + 0x0)) = u179;
            t187 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t187 - 4);
            *(float *)(((t187 - 4) + 0x0)) = u16;
            t188 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t188 - 4);
            *(float *)(((t188 - 4) + 0x0)) = u15;
            t189 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t189 - 4);
            *(float *)(((t189 - 4) + 0x0)) = u18;
            t190 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t190 - 4);
            *(float *)(((t190 - 4) + 0x0)) = u17;
            t191 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t191 - 4);
            *(unsigned int *)(((t191 - 4) + 0x0)) = 0xF0000000;
            t192 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)t192);
            *(unsigned int *)(((int)stk + 0)) = (t192 + 0x20);
            t10 = (t10 + ((*(int *)(((int)stk + 4))) + 0x1));
        }
        t198 = *(int *)(((int)stk + 24));
        *(unsigned int *)(((int)stk + 24)) = (t198 - 1);
        if ((t198 - 1) != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + t10);
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t11);
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c097dd8(int a4, int a5, int a6)
{
    register int t0;
    int t1;
    register int t5;
    register int t6;
    register int t3;
    register int t2;
    register int t4;

    t2 = (((struct o6C_int *)(a4))->v);
    t3 = (((struct o108_int *)(t2))->v);
    if ((t3 != 0) && ((t0 = (((struct o14C_int *)(t3))->v), t0 != 0) && (t1 = (((struct oD0_int *)(t2))->v), (t1 & 0x2000) == 0))) {
        (((struct oD0_uint *)(t2))->v) = (t1 | 0x6000);
    }
    t0 = (((struct o76_short *)(a4))->v);
    t1 = 0x4;
    if ((unsigned int)(unsigned short)t0 <= (unsigned int)0x4) {
        t2 = 0x4;
        if ((int)(unsigned short)t0 >= 0) {
            t3 = 0;
            switch (((unsigned short)t0 << 2)) {
                case 0:
                {
                    t0 = FUN_8c098ba8(a4, 0x20000);
                    if (t0 == 0) {
                        (((struct o76_ushort *)(a4))->v) = (((((struct o76_short *)(a4))->v)) + 0x1);
                        t3 = 1;
                    }
                    t4 = t0;
                }
                    break;
                case 4:
                {
                    t3 = 1;
                }
                    break;
                case 8:
                {
                    t0 = (((struct oC4_int *)(a4))->v);
                    FUN_8c098e2c(a4);
                    t5 = (((struct o6C_int *)(a4))->v);
                    t6 = *(int *)(((a4 + 0xB4) + 0x4));
                    (((struct o6C_uint *)(t5))->v) = ((((struct oB4_int *)(a4))->v));
                    *(unsigned int *)(((t5 + 0x6C) + 0x4)) = t6;
                    *(unsigned int *)(((t5 + 0x6C) + 0x8)) = (*(int *)(((a4 + 0xB4) + 0x8)));
                    (((struct oB8_float *)(a4))->v) = (((((struct oB8_float *)(a4))->v)) - ((((struct o2C_float *)(((((struct o7C_int *)(a4))->v))))->v)));
                    FUN_8c0c5748((((((struct o6C_int *)(a4))->v)) + 0x6C), (a4 + 0xC4));
                    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x80) == 0) {
                        t5 = (((struct o80_int *)(a4))->v);
                        (((struct o80_uint *)(a4))->v) = ((((struct o84_int *)(a4))->v));
                        (((struct o84_uint *)(a4))->v) = t5;
                        t5 = (((struct o84_int *)(a4))->v);
                        (((struct oD4_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (((((t5 << 1) + t5) << 2) << 1) + ((((struct oCC_int *)(a4))->v)));
                        (((struct oC0_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v));
                        FUN_8c06e334(t0, (a4 + 0xC0), (((((struct o6C_int *)(a4))->v)) + 0x6C));
                        t5 = FUN_8c06e24c(t0);
                        if (t5 != 0) {
                            (((struct o78_uint *)(a4))->v) = 0xAF;
                        } else {
                            (((struct o78_uint *)(a4))->v) = 0x32;
                        }
                        (((struct o76_ushort *)(a4))->v) = (((((struct o76_short *)(a4))->v)) + 0x1);
                        t0 = 0x76;
                    } else {
                        t0 = (FUN_8c098e90(a4));
                    }
                    t4 = t0;
                }
                    break;
                case 12:
                {
                    (((struct o7C_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (asmEnemyLibAngleSupple(((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)), ((((struct oC0_int *)(a4))->v)), (*(int *)((((((struct o7C_int *)(a4))->v)) + 0x18)))));
                    t0 = (((struct o6C_int *)(a4))->v);
                    if ((((((struct oD0_int *)(t0))->v)) & 0x4000) != 0) {
                        t5 = (((struct oE8_int *)(t0))->v);
                        (((struct o78_uint *)(a4))->v) = ((((struct o40_int *)(((((struct o7C_int *)(a4))->v))))->v));
                        t0 = (((struct o6C_int *)(a4))->v);
                        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFBFFF);
                        if (t5 != 0) {
                            t0 = t5;
                            for (;;) {
                                *(unsigned int *)((t0 + 0x3C)) = ((*(int *)((t0 + 0x3C))) | 0x2000);
                                t0 = (t0 + 0x5C);
                                t0 = (*(int *)((t0 + 0x0)));
                                if (t0 == 0) {
                                    break;
                                }
                            }
                        }
                    }
                    t0 = (((struct o78_int *)(a4))->v);
                    (((struct o78_uint *)(a4))->v) = (t0 - 1);
                    t5 = 0x78;
                    if ((int)(t0 - 1) <= 0) {
                        t0 = (((struct oE8_int *)(((((struct o6C_int *)(a4))->v))))->v);
                        if (t0 != 0) {
                            t6 = t0;
                            for (;;) {
                                *(unsigned int *)((t6 + 0x3C)) = ((*(int *)((t6 + 0x3C))) & 0xFFFFDFFF);
                                t6 = (t6 + 0x5C);
                                t6 = (*(int *)((t6 + 0x0)));
                                if (t6 == 0) {
                                    break;
                                }
                            }
                        }
                        (((struct o76_ushort *)(a4))->v) = (((((struct o76_short *)(a4))->v)) + 0x1);
                        t5 = 0x76;
                    }
                    t4 = t5;
                }
                    break;
                default:
                {
                    t0 = FUN_8c0983f0(a4);
                    t5 = t0;
                    if (t0 != 0) {
                        t0 = (((struct oE8_int *)(((((struct o6C_int *)(a4))->v))))->v);
                        if (t0 != 0) {
                            t6 = t0;
                            for (;;) {
                                *(unsigned int *)((t6 + 0x3C)) = ((*(int *)((t6 + 0x3C))) | 0x10000);
                                t6 = (t6 + 0x5C);
                                t6 = (*(int *)((t6 + 0x0)));
                                if (t6 == 0) {
                                    break;
                                }
                            }
                        }
                        (((struct o70_ushort *)(a4))->v) = 0x4;
                        (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v) = 3.33333349f;
                        t0 = (((struct o6C_int *)(a4))->v);
                        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFDFFFF);
                        t0 = (((struct o6C_int *)(a4))->v);
                        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x10000);
                        t5 = 0xD0;
                    }
                    t4 = t5;
                }
                    break;
            }
            if (t3) {
                t0 = (((struct oE8_int *)(((((struct o6C_int *)(a4))->v))))->v);
                if (t0 != 0) {
                    t3 = t0;
                    for (;;) {
                        *(unsigned int *)((t3 + 0x3C)) = ((*(int *)((t3 + 0x3C))) | 0x80000);
                        t3 = (t3 + 0x5C);
                        t3 = (*(int *)((t3 + 0x0)));
                        if (t3 == 0) {
                            break;
                        }
                    }
                }
                (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v) = ((((struct o2C_float *)(((((struct o7C_int *)(a4))->v))))->v));
                t0 = (((struct o6C_int *)(a4))->v);
                t3 = *(int *)(((t0 + 0x6C) + 0x4));
                (((struct oB4_uint *)(a4))->v) = ((((struct o6C_int *)(t0))->v));
                *(unsigned int *)(((a4 + 0xB4) + 0x4)) = t3;
                *(unsigned int *)(((a4 + 0xB4) + 0x8)) = (*(int *)(((t0 + 0x6C) + 0x8)));
                (((struct oB8_float *)(a4))->v) = (((((struct o70_float *)(((((struct o6C_int *)(a4))->v))))->v)) - ((((struct o2C_float *)(((((struct o7C_int *)(a4))->v))))->v)));
                FUN_8c098e90(a4);
                FUN_8c0c5748((((((struct o6C_int *)(a4))->v)) + 0x6C), (a4 + 0xC4));
                (((struct o76_ushort *)(a4))->v) = (((((struct o76_short *)(a4))->v)) + 0x1);
                t0 = 0x76;
            } else {
                t0 = t4;
            }
            t2 = t0;
        }
        return t2;
    }
    return t1;
}

int FUN_8c0ace40(int a4)
{
    int stk[7];
    register int t0;
    register int t13;
    register int t22;
    register int t2;
    register int t17;
    register int t65;
    register int t10;
    register int t63;
    register int t64;
    register int t11;
    register int t12;
    register int t36;
    register int t31;
    register int t82;
    register int t35;
    register int t3;
    register int t98;
    register int t24;
    register int t74;
    register float u91;
    float u7;
    int t14;
    register float u6;
    register int t15;
    register int t40;
    register int t41;

    t0 = (((struct o6C_int *)(a4))->v);
    t2 = (((struct oD0_int *)(a4))->v);
    t3 = *(int *)(((t0 + 0x6C) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o6C_int *)(t0))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t3;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t0 + 0x6C) + 0x8)));
    t98 = (t0 + 0x88);
    if (((((((struct oD0_int *)(t0))->v)) & 0x80) == 0) && ((u6 = (((struct o84_float *)(t0))->v), u6 == 0.0f) && (u7 = (((struct o88_float *)(t0))->v), u7 == 0.0f))) {
    } else {
        t10 = (((struct o120_int *)(t2))->v);
        t63 = (t0 + 0x6C);
        t64 = ((int)stk + 0);
        t65 = 0x0;
        if (t10 != 0) {
            t11 = 0x120;
            t12 = 0x80;
            t13 = t10;
            for (;;) {
                if ((t13 != 0) && (t14 = *(int *)((t13 + 0x4)), t12 = t14, t15 = *(int *)((t2 + 0x4)), t11 = t15, t12 == t11)) {
                    t13 = (*(int *)((t13 + 0x10)));
                    continue;
                }
                break;
            }
            t36 = t13;
            if (t13 != 0) {
                t17 = *(int *)((t13 + 0xC));
                (((struct o6C_float *)(t0))->v) = (*(float *)((t17 + 0x0)));
                (((struct o74_float *)(t0))->v) = ((((struct o8_float *)(t17))->v));
                (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFFDFF);
                FUN_8c27a488((a4 + 0xAC), (t17 + 0x18), 0xC);
                t31 = t13;
                if (t13 != 0) {
                    t22 = t13;
                    for (;;) {
                        t24 = FUN_8c06e4b0((unsigned short)(*(short *)((t22 + 0x0))));
                        if (t24 != 0) {
                            t22 = (*(int *)((t22 + 0x10)));
                            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x200);
                            if (t22 == 0) {
                                break;
                            }
                            continue;
                        }
                        break;
                    }
                    t31 = t22;
                }
                t35 = t17;
                t36 = t31;
            } else {
                t40 = (t0 + 0x6C);
                t41 = ((int)stk + 0);
            }
            t65 = 0x0;
            if (t36 != 0) {
                (((struct o70_float *)(t0))->v) = ((((struct o4_float *)(t35))->v));
                (((struct o88_float *)(t0))->v) = (((((struct o70_float *)(t0))->v)) - ((((struct o4_float *)(((int)stk + 0)))->v)));
                (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFFF7F);
                (((struct oA8_uint *)(a4))->v) = 0x0;
                FUN_8c27a488((a4 + 0xAC), (t35 + 0x18), 0xC);
                t65 = 0x1;
            } else {
                t63 = t40;
                t64 = t41;
            }
        }
        t82 = t63;
        if (t65 == 0) {
            (((struct oB4_float *)(a4))->v) = 0.0f;
            (((struct oAC_float *)(a4))->v) = 0.0f;
            (((struct oB0_float *)(a4))->v) = 1.0f;
            (((struct o88_float *)(t0))->v) = (((((struct o80_float *)(a4))->v)) - ((((struct o70_float *)(t0))->v)));
            (((struct o88_float *)(t0))->v) = (((((struct o88_float *)(t0))->v)) - ((((struct o0_float *)0x8C1CB1A8)->v)));
            if (((((struct o88_float *)(t0))->v)) > 3.33333349f) {
                (((struct o88_float *)(t0))->v) = 3.33333349f;
            }
            t74 = *(int *)(((a4 + 0x7C) + 0x4));
            (((struct o6C_uint *)(t0))->v) = ((((struct o7C_int *)(a4))->v));
            *(unsigned int *)(((t0 + 0x6C) + 0x4)) = t74;
            *(unsigned int *)(((t0 + 0x6C) + 0x8)) = (*(int *)(((a4 + 0x7C) + 0x8)));
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x80);
            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) + 0x1);
            t82 = (t0 + 0x6C);
        }
        if (((((struct o138_int *)(t2))->v)) != 0) {
            return (FUN_8c0aec58(t2));
        } else {
            (((struct oC_float *)(((int)stk + 0)))->v) = (((((struct o6C_float *)(t0))->v)) - (*(float *)(((int)stk + 0))));
            u91 = (((struct o8_float *)(((int)stk + 0)))->v);
            (((struct o10_float *)(((int)stk + 0)))->v) = (((((struct o70_float *)(t0))->v)) - ((((struct o4_float *)(((int)stk + 0)))->v)));
            (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o74_float *)(t0))->v)) - u91);
            return (EnemyLibCalcAngle((t0 + 0x78), (((int)stk + 0) + 0xC), ((((struct o10_int *)0x8C1CB1A8)->v))));
        }
    }
    return t98;
}

int FUN_8c22f324(int a4)
{
    int stk[4];
    register int t13;
    register int t24;
    register int t35;
    register int t3;
    register int t5;
    register int t40;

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
    t13 = *(int *)(((((int)stk + 0) + 0x4) + 0x0));
    (((struct o18_uint *)0x8C32F580)->v) = ((((((int)(((((struct o10_float *)(t13))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o14_float *)(t13))->v)) * 255.0f) << 16)) | ((int)(((((struct o18_float *)(t13))->v)) * 255.0f) << 8)) | (int)(((((struct o1C_float *)(t13))->v)) * 255.0f));
    (((struct o1C_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x4)));
    (((struct o20_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x8)));
    (((struct o24_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0xC)));
    t24 = *(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0));
    (((struct o28_uint *)0x8C32F580)->v) = ((((((int)(((((struct o10_float *)(t24))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o14_float *)(t24))->v)) * 255.0f) << 16)) | ((int)(((((struct o18_float *)(t24))->v)) * 255.0f) << 8)) | (int)(((((struct o1C_float *)(t24))->v)) * 255.0f));
    (((struct o2C_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x4)));
    (((struct o30_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x8)));
    (((struct o34_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0xC)));
    t35 = *(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0));
    (((struct o38_uint *)0x8C32F580)->v) = ((((((int)(((((struct o10_float *)(t35))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o14_float *)(t35))->v)) * 255.0f) << 16)) | ((int)(((((struct o18_float *)(t35))->v)) * 255.0f) << 8)) | (int)(((((struct o1C_float *)(t35))->v)) * 255.0f));
    (((struct o0_uint *)0x8C32F678)->v) = 0x3C;
    t40 = FUN_8c22f0aa(t3);
    kmiBGPlaneSetPCW(t40, 0x0, 0x0);
    (((struct o14_uint *)0x8C32F678)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    return 0x0;
}

int FUN_8c230760(int a4)
{
    int stk[4];
    register int t3;
    register int t21;
    register int t37;
    register int t12;
    register int t16;
    register int t28;
    register int t32;
    register int t44;
    register int t48;
    register int t4;
    register int t5;
    register int t54;

    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)) = (*(int *)((a4 + 0x8)));
    t3 = (((struct o4_int *)0x8C32F678)->v);
    t4 = (((struct o8_int *)0x8C32F678)->v);
    t5 = (((struct oC_int *)0x8C32F678)->v);
    (((struct o0_uint *)0x8C32F580)->v) = t3;
    (((struct o4_uint *)0x8C32F580)->v) = t4;
    (((struct o8_uint *)0x8C32F580)->v) = t5;
    (((struct oC_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x4)));
    (((struct o10_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x8)));
    (((struct o14_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    t12 = *(int *)(((((int)stk + 0) + 0x4) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t12;
    t16 = FUN_8c22f110(t3, 0x6, (*(int *)(((*(int *)(((int)stk + 0))) + 0x10))), (*(int *)((t12 + 0x14))));
    *(unsigned int *)(((t16 << 2) + 0x8C32F580)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x18)));
    t21 = FUN_8c22f0c8(t3, (t16 + 0x1), (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x1C))));
    *(unsigned int *)(((t21 << 2) + 0x8C32F580)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x4)));
    *(unsigned int *)((((t21 + 0x1) << 2) + 0x8C32F580)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x8)));
    *(unsigned int *)(((((t21 + 0x1) + 0x1) << 2) + 0x8C32F580)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0xC)));
    t28 = *(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t28;
    t32 = FUN_8c22f110(t3, (((t21 + 0x1) + 0x1) + 0x1), (*(int *)(((*(int *)(((int)stk + 0))) + 0x10))), (*(int *)((t28 + 0x14))));
    *(unsigned int *)(((t32 << 2) + 0x8C32F580)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x18)));
    t37 = FUN_8c22f0c8(t3, (t32 + 0x1), (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x1C))));
    *(unsigned int *)(((t37 << 2) + 0x8C32F580)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x4)));
    *(unsigned int *)((((t37 + 0x1) << 2) + 0x8C32F580)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x8)));
    *(unsigned int *)(((((t37 + 0x1) + 0x1) << 2) + 0x8C32F580)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0xC)));
    t44 = *(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t44;
    t48 = FUN_8c22f110(t3, (((t37 + 0x1) + 0x1) + 0x1), (*(int *)(((*(int *)(((int)stk + 0))) + 0x10))), (*(int *)((t44 + 0x14))));
    *(unsigned int *)(((t48 << 2) + 0x8C32F580)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x18)));
    (((struct o0_uint *)0x8C32F678)->v) = ((FUN_8c22f0c8(t3, (t48 + 0x1), (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x1C))))) << 2);
    t54 = FUN_8c22f0aa(t3);
    kmiBGPlaneSetPCW(t54, 0x0, 0x0);
    (((struct o14_uint *)0x8C32F678)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    return 0x0;
}

void FUN_8c23933a(int a4, int a5, float f4)
{
    register int t0;
    register float u3;
    register int t17;
    register int t40;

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
    (((struct o0_uint *)0x8C32FC30)->v) = (*(int *)((((unsigned short)((((struct o38_short *)0x8C330638)->v)) << 2) + 0x8C2AAFF8)));
    if (((unsigned short)((((struct o3A_short *)0x8C330638)->v)) & 1) != 0) {
        (((struct o4_uint *)0x8C32FC30)->v) = 0x8C23A36E;
    } else {
        (((struct o4_uint *)0x8C32FC30)->v) = 0x8C23A674;
    }
    t17 = (((struct o3A_short *)0x8C330638)->v);
    if ((0x2 & (unsigned short)t17) != 0) {
        if ((0x20 & (*(int *)((a4 + 0x0)))) != 0) {
            (((struct o8_uint *)0x8C32FC30)->v) = 0x8C23A544;
        } else {
            (((struct o8_uint *)0x8C32FC30)->v) = 0x8C23A48E;
        }
    } else {
        if (((unsigned short)t17 & 0x2000) != 0) {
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
    t40 = (((struct oC_short *)0x8C3309A4)->v);
    (((struct o0_uint *)0x8C3309A4)->v) = (*(int *)((((unsigned short)t40 << 2) + 0x8C2AB00C)));
    (((struct o4_uint *)0x8C3309A4)->v) = (*(int *)((((unsigned short)t40 << 2) + 0x8C2AB01C)));
    njGetkmPointer();
    FUN_8c238e74(a4);
    njSetkmPointer();
}

int FUN_8c07fa50(int a4, int a5)
{
    register int t1;
    register int t0;
    register int t2;

    FUN_8c0c7b00(0x8C1B78E0, a4, a5);
    FUN_8c0c7b00(0x8C1B78E4, a4, a5);
    FUN_8c0c7b00(0x8C1B78E8, a4, a5);
    FUN_8c0c7b00(0x8C1B78EC, a4, a5);
    FUN_8c0c7b00(0x8C1B78F8, a4, a5);
    t0 = 0x0;
    t1 = 0x8C1B78FC;
    t2 = 0x0;
    for (;;) {
        if ((*(int *)((t0 + 0x8C1B78FC))) == 0) {
            break;
        }
        FUN_8c0c7b20((*(int *)0x8C1B78E0), t1, a4, a5);
        t1 = (t1 + 0x4);
        t0 = (t0 + 0x4);
        t2 = (t2 + 0x1);
    }
    FUN_8c0c7b54(0x8C1B7940, a4, a5);
    FUN_8c0c7b54(0x8C1B7944, a4, a5);
    FUN_8c0c7b54(0x8C1B7948, a4, a5);
    t0 = 0x8C1B7968;
    t1 = 0x0;
    t2 = 0x0;
    for (;;) {
        if ((*(int *)((t1 + 0x8C1B7968))) == 0) {
            break;
        }
        FUN_8c0c7b00(t0, a4, a5);
        t0 = (t0 + 0x4);
        t1 = (t1 + 0x4);
        t2 = (t2 + 0x1);
    }
    t0 = 0x8C1B7978;
    t1 = 0x0;
    t2 = 0x0;
    for (;;) {
        if ((*(int *)((t1 + 0x8C1B7978))) == 0) {
            break;
        }
        FUN_8c0c7b20((*(int *)((t1 + 0x8C1B7968))), t0, a4, a5);
        t0 = (t0 + 0x4);
        t1 = (t1 + 0x4);
        t2 = (t2 + 0x1);
    }
    FUN_8c0c7b00(0x8C1B7988, a4, a5);
    FUN_8c0c7b20(((((struct o38_int *)0x8C1B7950)->v)), 0x8C1B798C, a4, a5);
    FUN_8c0c7b00(0x8C1B7950, a4, a5);
    FUN_8c0c7b00(0x8C1B7954, a4, a5);
    FUN_8c0c7b00(0x8C1B7958, a4, a5);
    FUN_8c0c7b20(((((struct o0_int *)0x8C1B7950)->v)), 0x8C1B795C, a4, a5);
    return (FUN_8c0c7b54(0x8C1B7960, a4, a5));
}
