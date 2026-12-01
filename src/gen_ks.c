/* Straight-line functions with calls and guards (batch gen_ks): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o104_float { char p[0x104]; float v; };
struct o10C_float { char p[0x10C]; float v; };
struct o10C_int { char p[0x10C]; int v; };
struct o110_int { char p[0x110]; int v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o124_int { char p[0x124]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o130_int { char p[0x130]; int v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o144_int { char p[0x144]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o160_float { char p[0x160]; float v; };
struct o178_float { char p[0x178]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1A0_uint { char p[0x1A0]; unsigned int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1B4_uint { char p[0x1B4]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1D0_uint { char p[0x1D0]; unsigned int v; };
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
struct o24C_int { char p[0x24C]; int v; };
struct o264_int { char p[0x264]; int v; };
struct o264_uint { char p[0x264]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o36_short { char p[0x36]; short v; };
struct o38_short { char p[0x38]; short v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3A_short { char p[0x3A]; short v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
struct o3C_short { char p[0x3C]; short v; };
struct o3C_ushort { char p[0x3C]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6C_ushort { char p[0x6C]; unsigned short v; };
struct o6E_short { char p[0x6E]; short v; };
struct o6E_ushort { char p[0x6E]; unsigned short v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uchar { char p[0x70]; unsigned char v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o73_uchar { char p[0x73]; unsigned char v; };
struct o74_float { char p[0x74]; float v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o78_int { char p[0x78]; int v; };
struct o78_short { char p[0x78]; short v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o78_ushort { char p[0x78]; unsigned short v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_ushort { char p[0x84]; unsigned short v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o94_short { char p[0x94]; short v; };
struct o94_ushort { char p[0x94]; unsigned short v; };
struct o96_short { char p[0x96]; short v; };
struct o96_ushort { char p[0x96]; unsigned short v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA0_ushort { char p[0xA0]; unsigned short v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_short { char p[0xBC]; short v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oBC_ushort { char p[0xBC]; unsigned short v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC4_short { char p[0xC4]; short v; };
struct oC4_ushort { char p[0xC4]; unsigned short v; };
struct oC6_ushort { char p[0xC6]; unsigned short v; };
struct oC8_float { char p[0xC8]; float v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE_short { char p[0xE]; short v; };
struct oE_ushort { char p[0xE]; unsigned short v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oFC_float { char p[0xFC]; float v; };
int EnemyLibCalcAngle(int, int, int);
int FUN_8c013de0(int, int);
int FUN_8c06e4b0(int);
int FUN_8c081510(int);
int FUN_8c089468(int, int, int, int, int);
int FUN_8c0963fc(int, int, int, int, int);
int FUN_8c09643c(int, int, int);
int FUN_8c0a1144(int);
int FUN_8c0a878c(int);
int FUN_8c0a8e24(int, int);
int FUN_8c0a9208(int);
int FUN_8c0a9918(int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b9804(int, int, int, float);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c1053f0(int, int, int, float);
int FUN_8c23861c(int);
int FUN_8c238f04(int);
int FUN_8c25d218(int, int, int, int, int, int, float);
int FUN_8c261dac(int, int, int, int, float, float, float);
int FUN_8c273000(int, int, float);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27a468(int, int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27b774(int);
extern int FUN_8c27c48c();
extern void _builtin_prefetch(void *);
int _duchek(float, float);
int asmEnemyLibAngleSupple(int, int, int);
int jtZeroMemory(int, int);
float njDistanceP2P(float);
int njGetkmPointer(void);
int njSetkmPointer(void);
int njSubVector(int, int);
int njTranslateEx(int);
int rand(void);
int FUN_8c23cf28(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c25f5e0(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
void FUN_8c2394a6(int a4, int a5, int a6, float f4);
int FUN_8c08ccb0(int a4);
int FUN_8c07f4ec(int a4);
int FUN_8c0a7934(int a4);
int FUN_8c0a7340(int a4);
int FUN_8c0a0ee4(int a4);
void FUN_8c238ab8(int a4, int a5, float f4);
int FUN_8c0c103c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
float FUN_8c0ab890(int a4);
float FUN_8c012298(int a4, float f4, float f5);

int FUN_8c23cf28(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[24];
    register int t5;
    register int t6;
    register float u13;
    register int t7;
    register float u14;
    register float u12;
    register int t8;
    register int t42;
    register int t10;
    register float u11;
    register int t45;
    register int t46;
    register float u15;
    register int t41;
    register float u16;
    register float u17;
    register float u18;
    register float u43;
    register float u99;
    register float u151;
    register float u197;
    register int t9;
    register int t21;
    register int t29;
    register int t40;
    register float u101;
    register float u103;
    register float u153;
    register float u155;
    register float u199;
    register float u201;
    register float u277;
    register float u280;
    register int t1;
    register int t19;
    register int t20;
    register int t22;
    register int t23;
    register int t24;
    register int t25;
    register float u30;
    register int t32;
    register int t33;
    register int t34;
    register int t35;
    register int t36;
    register int t44;
    register int t47;
    register int t48;
    register int t61;
    register float u63;
    register int t98;
    register int t104;
    register int t105;
    register int t106;
    register int t107;
    register int t108;
    register int t109;
    register int t110;
    register int t111;
    register int t150;
    register int t156;
    register int t157;
    register int t158;
    register int t159;
    register int t160;
    register int t161;
    register int t162;
    register int t163;
    register int t196;
    register int t202;
    register int t203;
    register int t204;
    register int t205;
    register int t206;
    register int t207;
    register int t208;
    register int t209;
    register int t222;
    register int t238;
    register int t239;
    register int t274;
    register float u278;
    register int t281;
    register int t282;
    register int t283;
    register int t284;
    register int t285;
    register int t286;
    register int t287;
    register int t288;
    register int t297;
    register int t87;
    register int t139;
    register int t185;
    register int t263;
    register int t26;
    register int t27;
    register int t37;
    int t54;
    register int t38;
    register int t49;
    register int t50;
    register int t53;
    register int t88;
    register int t89;
    register int t90;
    register float u91;
    register float u92;
    register float u93;
    register float u95;
    register float u96;
    register int t140;
    register int t141;
    register int t142;
    register float u143;
    register float u144;
    register float u145;
    register float u147;
    register float u148;
    register int t186;
    register int t187;
    register int t188;
    register float u189;
    register float u190;
    register float u191;
    register float u193;
    int t218;
    int t219;
    int t220;
    register float u194;
    register int t229;
    register int t230;
    register int t231;
    register float u232;
    register float u233;
    register float u234;
    register float u236;
    register float u237;
    register int t264;
    register int t265;
    register int t266;
    register float u267;
    register float u268;
    register float u269;
    register float u271;
    register float u272;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned int *)(((int)stk + 28)) = a5;
    *(unsigned int *)(((int)stk + 44)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    _builtin_prefetch((void *)((*(int *)(((int)stk + 12))) + 0x6));
    t1 = *(int *)(((int)stk + 44));
    *(unsigned int *)(((int)stk + 44)) = ((*(int *)(((int)stk + 44))) & 0x3FFF);
    *(unsigned int *)(((int)stk + 40)) = 0x0;
    *(unsigned int *)(((int)stk + 36)) = (((int)stk + 8) + 0x54);
    *(unsigned int *)(((int)stk + 32)) = (((int)stk + 8) + 0x4C);
    *(unsigned int *)(((int)stk + 20)) = (((int)stk + 8) + 0x3C);
    *(unsigned int *)(((int)stk + 24)) = (((int)stk + 8) + 0x50);
    t6 = *(int *)(((int)stk + 20));
    *(unsigned int *)(((int)stk + 20)) = t6;
    *(unsigned int *)(((int)stk + 48)) = ((0x3 & ((unsigned int)t1 >> 14)) << 1);
    *(unsigned int *)(((int)stk + 20)) = t6;
    t5 = ((unsigned int)t1 >> 14);
    t7 = a6;
    t8 = a7;
    t9 = 0x0;
    u14 = f5;
    u15 = f6;
    for (;;) {
        t19 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t19 + 0x2);
        t20 = *(int *)(((int)stk + 12));
        t21 = *(short *)((((t19 + 0x2) - 2) + 0x0));
        *(unsigned int *)(((int)stk + 12)) = (t20 + 0x2);
        t22 = *(short *)((((t20 + 0x2) - 2) + 0x0));
        t23 = *(int *)(((int)stk + 28));
        _builtin_prefetch((void *)((((t22 << 2) << 2) << 2) + t23));
        t24 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t24 + 0x2);
        t25 = *(int *)(((int)stk + 12));
        t26 = *(short *)((((t24 + 0x2) - 2) + 0x0));
        t27 = *(int *)(((int)stk + 32));
        *(unsigned int *)(((int)stk + 12)) = (t25 + 0x2);
        *(unsigned int *)((t27 + 0x0)) = ((unsigned short)t26 | ((unsigned short)(*(short *)((((t25 + 0x2) - 2) + 0x0))) << 16));
        t29 = t21;
        u30 = 1.0f;
        if ((int)t21 < 0) {
            t29 = (-t21);
            u30 = -1.0f;
        }
        *(unsigned int *)(((int)stk + 16)) = 0x0;
        t9 = (t9 + t29);
        t32 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t32 + 0x2);
        t33 = *(short *)((((t32 + 0x2) - 2) + 0x0));
        t34 = *(int *)(((int)stk + 28));
        _builtin_prefetch((void *)((((t33 << 2) << 2) << 2) + t34));
        t35 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t35 + 0x2);
        t36 = *(int *)(((int)stk + 12));
        t37 = *(short *)((((t35 + 0x2) - 2) + 0x0));
        t38 = *(int *)(((int)stk + 24));
        *(unsigned int *)(((int)stk + 12)) = (t36 + 0x2);
        *(unsigned int *)((t38 + 0x0)) = ((unsigned short)t37 | ((unsigned short)(*(short *)((((t36 + 0x2) - 2) + 0x0))) << 16));
        t40 = (t29 - 2);
        t41 = ((((t22 << 2) << 2) << 2) + t23);
        t42 = ((((t33 << 2) << 2) << 2) + t34);
        u43 = u30;
        for (;;) {
            t44 = *(int *)(((int)stk + 12));
            *(unsigned int *)(((int)stk + 12)) = (t44 + 0x2);
            t45 = *(short *)((((t44 + 0x2) - 2) + 0x0));
            t46 = *(int *)(((int)stk + 28));
            _builtin_prefetch((void *)((((t45 << 2) << 2) << 2) + t46));
            t47 = *(int *)(((int)stk + 12));
            *(unsigned int *)(((int)stk + 12)) = (t47 + 0x2);
            t48 = *(int *)(((int)stk + 12));
            t49 = *(short *)((((t47 + 0x2) - 2) + 0x0));
            t50 = *(int *)(((int)stk + 36));
            *(unsigned int *)(((int)stk + 12)) = (t48 + 0x2);
            *(unsigned int *)((t50 + 0x0)) = ((unsigned short)t49 | ((unsigned short)(*(short *)((((t48 + 0x2) - 2) + 0x0))) << 16));
            t61 = 0x1;
            u63 = 1.0f;
            if (((*(int *)((t41 + 0x0))) == 0) && ((t53 = *(int *)((t42 + 0x0)), t53 == 0) && (t54 = *(int *)((((((t45 << 2) << 2) << 2) + t46) + 0x0)), t54 == 0))) {
                t5 = 0x4;
                u15 = (*(float *)((t42 + t5)));
                u13 = (*(float *)((t41 + t5)));
                t5 = 0x8;
                u12 = u15;
                u12 = (u12 - u13);
                u13 = (*(float *)((((((t45 << 2) << 2) << 2) + t46) + t5)));
                u14 = (*(float *)((t42 + t5)));
                u13 = (u13 - u14);
                u11 = u14;
                u12 = (u12 * u13);
                u13 = (*(float *)((t41 + t5)));
                t5 = 0x4;
                u11 = (u11 - u13);
                u13 = (*(float *)((((((t45 << 2) << 2) << 2) + t46) + t5)));
                u13 = (u13 - u15);
                u11 = (u11 * u13);
                u12 = (u12 - u11);
                t61 = 0x0;
                u63 = (u12 * u43);
            }
            u13 = 0.0f;
            if (!(u13 > u63)) {
                if ((*(int *)(((int)stk + 16))) != 0) {
                    t6 = t42;
                    t5 = 0x88;
                    t6 = (t6 + 0x4);
                    u16 = (*(float *)((t6 + 0x0)));
                    t6 = (t6 + 0x4);
                    u17 = (*(float *)((t6 + 0x0)));
                    t6 = (t6 + 0x4);
                    u18 = (*(float *)((t6 + 0x0)));
                    if ((*(int *)((((int)stk + 8) + t5))) == 0) {
                        t10 = (*(int *)(((int)stk + 24)));
                        t10 = (*(int *)((t10 + 0x0)));
                        t87 = 0x0;
                        t88 = t6;
                        t89 = t7;
                        t90 = t8;
                        u91 = u11;
                        u92 = u12;
                        u93 = u13;
                        u95 = u14;
                        u96 = u15;
                    } else {
                        t7 = t42;
                        t6 = t42;
                        t8 = 0x0;
                        t7 = (t7 + 0x24);
                        t6 = (t6 + 0x10);
                        t5 = (FUN_8c279f68((((int)stk + 8) + 0x2C), t6, t7, t8));
                        t5 = (FUN_8c27b774((((int)stk + 8) + 0x2C)));
                        t10 = t5;
                        t5 = (FUN_8c27b774((*(int *)(((int)stk + 20)))));
                        t87 = t5;
                    }
                    u11 = u91;
                    u12 = u92;
                    u13 = u93;
                    u14 = u95;
                    u15 = u96;
                    t5 = 0x8C23D340;
                    t6 = t88;
                    t7 = t89;
                    t8 = t90;
                    t98 = *(int *)(((int)stk + 8));
                    u99 = *(float *)((t5 + 0x0));
                    t5 = 0x24;
                    u13 = (*(float *)((t42 + t5)));
                    t5 = 0x28;
                    u101 = u99;
                    u101 = u101 + u99 * u13;
                    u12 = (*(float *)((t42 + t5)));
                    u13 = u99;
                    u103 = u13;
                    u103 = u103 + u99 * u12;
                    u13 = u103;
                    *(unsigned int *)(((int)stk + 8)) = ((t98 + 0x20) - 4);
                    *(unsigned int *)((((t98 + 0x20) - 4) + 0x0)) = t87;
                    t104 = *(int *)(((int)stk + 8));
                    u14 = u13;
                    *(unsigned int *)(((int)stk + 8)) = (t104 - 4);
                    *(unsigned int *)(((t104 - 4) + 0x0)) = t10;
                    t105 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t105 - 4);
                    *(float *)(((t105 - 4) + 0x0)) = u14;
                    t106 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t106 - 4);
                    *(float *)(((t106 - 4) + 0x0)) = u101;
                    t107 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t107 - 4);
                    *(float *)(((t107 - 4) + 0x0)) = u18;
                    t108 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t108 - 4);
                    *(float *)(((t108 - 4) + 0x0)) = u17;
                    t109 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t109 - 4);
                    *(float *)(((t109 - 4) + 0x0)) = u16;
                    t110 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t110 - 4);
                    *(unsigned int *)(((t110 - 4) + 0x0)) = 0xF0000000;
                    t111 = *(int *)(((int)stk + 8));
                    _builtin_prefetch((void *)t111);
                    *(unsigned int *)(((int)stk + 8)) = (t111 + 0x20);
                    *(unsigned int *)(((int)stk + 40)) = ((*(int *)(((int)stk + 40))) + ((*(int *)(((int)stk + 16))) + 0x1));
                    *(unsigned int *)(((int)stk + 16)) = 0x0;
                }
            } else {
                if ((*(int *)(((int)stk + 16))) == 0) {
                    t6 = t41;
                    t5 = 0x88;
                    t6 = (t6 + 0x4);
                    u16 = (*(float *)((t6 + 0x0)));
                    t6 = (t6 + 0x4);
                    u17 = (*(float *)((t6 + 0x0)));
                    t6 = (t6 + 0x4);
                    u18 = (*(float *)((t6 + 0x0)));
                    if ((*(int *)((((int)stk + 8) + t5))) == 0) {
                        t10 = (*(int *)(((int)stk + 32)));
                        t10 = (*(int *)((t10 + 0x0)));
                        t139 = 0x0;
                        t140 = t6;
                        t141 = t7;
                        t142 = t8;
                        u143 = u11;
                        u144 = u12;
                        u145 = u13;
                        u147 = u14;
                        u148 = u15;
                    } else {
                        t7 = t41;
                        t6 = t41;
                        t8 = 0x0;
                        t7 = (t7 + 0x24);
                        t6 = (t6 + 0x10);
                        t5 = (FUN_8c279f68((((int)stk + 8) + 0x2C), t6, t7, t8));
                        t5 = (FUN_8c27b774((((int)stk + 8) + 0x2C)));
                        t10 = t5;
                        t5 = (FUN_8c27b774((*(int *)(((int)stk + 20)))));
                        t139 = t5;
                    }
                    u11 = u143;
                    u12 = u144;
                    u13 = u145;
                    u14 = u147;
                    u15 = u148;
                    t5 = 0x8C23D16C;
                    t6 = t140;
                    t7 = t141;
                    t8 = t142;
                    t150 = *(int *)(((int)stk + 8));
                    u151 = *(float *)((t5 + 0x0));
                    t5 = 0x24;
                    u13 = (*(float *)((t41 + t5)));
                    t5 = 0x28;
                    u153 = u151;
                    u153 = u153 + u151 * u13;
                    u12 = (*(float *)((t41 + t5)));
                    u13 = u151;
                    u155 = u13;
                    u155 = u155 + u151 * u12;
                    u13 = u155;
                    *(unsigned int *)(((int)stk + 8)) = ((t150 + 0x20) - 4);
                    *(unsigned int *)((((t150 + 0x20) - 4) + 0x0)) = t139;
                    t156 = *(int *)(((int)stk + 8));
                    u14 = u13;
                    *(unsigned int *)(((int)stk + 8)) = (t156 - 4);
                    *(unsigned int *)(((t156 - 4) + 0x0)) = t10;
                    t157 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t157 - 4);
                    *(float *)(((t157 - 4) + 0x0)) = u14;
                    t158 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t158 - 4);
                    *(float *)(((t158 - 4) + 0x0)) = u153;
                    t159 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t159 - 4);
                    *(float *)(((t159 - 4) + 0x0)) = u18;
                    t160 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t160 - 4);
                    *(float *)(((t160 - 4) + 0x0)) = u17;
                    t161 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t161 - 4);
                    *(float *)(((t161 - 4) + 0x0)) = u16;
                    t162 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t162 - 4);
                    *(unsigned int *)(((t162 - 4) + 0x0)) = 0xE0000000;
                    t163 = *(int *)(((int)stk + 8));
                    _builtin_prefetch((void *)t163);
                    *(unsigned int *)(((int)stk + 8)) = (t163 + 0x20);
                    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + 0x1);
                }
                t5 = 0x88;
                u16 = ((((struct o4_float *)(t42))->v));
                u17 = ((((struct o4_float *)((t42 + 0x4)))->v));
                u18 = ((((struct o4_float *)(((t42 + 0x4) + 0x4)))->v));
                if ((*(int *)((((int)stk + 8) + t5))) == 0) {
                    t10 = (*(int *)(((int)stk + 24)));
                    t10 = (*(int *)((t10 + 0x0)));
                    t185 = 0x0;
                    t186 = t6;
                    t187 = t7;
                    t188 = t8;
                    u189 = u11;
                    u190 = u12;
                    u191 = u13;
                    u193 = u14;
                    u194 = u15;
                } else {
                    t6 = t42;
                    t7 = t42;
                    t8 = 0x0;
                    t7 = (t7 + 0x24);
                    t6 = (t6 + 0x10);
                    t5 = (FUN_8c279f68((((int)stk + 8) + 0x2C), t6, t7, t8));
                    t5 = (FUN_8c27b774((((int)stk + 8) + 0x2C)));
                    t10 = t5;
                    t5 = (FUN_8c27b774((*(int *)(((int)stk + 20)))));
                    t185 = t5;
                }
                u11 = u189;
                u12 = u190;
                u13 = u191;
                u14 = u193;
                u15 = u194;
                t5 = 0x8C23D230;
                t6 = t186;
                t7 = t187;
                t8 = t188;
                t196 = *(int *)(((int)stk + 8));
                u197 = *(float *)((t5 + 0x0));
                t5 = 0x24;
                u13 = (*(float *)((t42 + t5)));
                t5 = 0x28;
                u199 = u197;
                u199 = u199 + u197 * u13;
                u12 = (*(float *)((t42 + t5)));
                u13 = u197;
                u201 = u13;
                u201 = u201 + u197 * u12;
                u13 = u201;
                *(unsigned int *)(((int)stk + 8)) = ((t196 + 0x20) - 4);
                *(unsigned int *)((((t196 + 0x20) - 4) + 0x0)) = t185;
                t202 = *(int *)(((int)stk + 8));
                u14 = u13;
                *(unsigned int *)(((int)stk + 8)) = (t202 - 4);
                *(unsigned int *)(((t202 - 4) + 0x0)) = t10;
                t203 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 8)) = (t203 - 4);
                *(float *)(((t203 - 4) + 0x0)) = u14;
                t204 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 8)) = (t204 - 4);
                *(float *)(((t204 - 4) + 0x0)) = u199;
                t205 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 8)) = (t205 - 4);
                *(float *)(((t205 - 4) + 0x0)) = u18;
                t206 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 8)) = (t206 - 4);
                *(float *)(((t206 - 4) + 0x0)) = u17;
                t207 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 8)) = (t207 - 4);
                *(float *)(((t207 - 4) + 0x0)) = u16;
                t208 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 8)) = (t208 - 4);
                *(unsigned int *)(((t208 - 4) + 0x0)) = 0xE0000000;
                t209 = *(int *)(((int)stk + 8));
                _builtin_prefetch((void *)t209);
                *(unsigned int *)(((int)stk + 8)) = (t209 + 0x20);
                *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + 0x1);
            }
            if ((t61 != 0) && (t218 = *(int *)((t41 + 0x0)), t219 = *(int *)((t42 + 0x0)), t220 = *(int *)((((((t45 << 2) << 2) << 2) + t46) + 0x0)), ((t218 & t219) & t220) == 0)) {
                t5 = 0x88;
                t6 = t42;
                t7 = ((((t45 << 2) << 2) << 2) + t46);
                t5 = (*(int *)((((int)stk + 8) + t5)));
                t222 = t5;
                *(int *)((int)stk + 4) = t222;
                *(int *)((int)stk + 0) = (((int)stk + 4) + 0x50);
                t8 = (*(int *)(((int)stk + 8)));
                t5 = (FUN_8c25d218(t41, t6, t7, t8, (((int)stk + 4) + 0x50), t222, u43));
                *(unsigned int *)(((int)stk + 8)) = t5;
            } else {
                t229 = t6;
                t230 = t7;
                t231 = t8;
                u232 = u11;
                u233 = u12;
                u234 = u13;
                u236 = u14;
                u237 = u15;
            }
            t238 = *(int *)(((int)stk + 12));
            u11 = u232;
            u12 = u233;
            u13 = u234;
            u14 = u236;
            u15 = u237;
            t6 = t229;
            t7 = t230;
            t8 = t231;
            t239 = *(int *)(((int)stk + 48));
            *(unsigned int *)(((int)stk + 12)) = (t238 + t239);
            _builtin_prefetch((void *)((t238 + t239) + 0x6));
            t40 = (t40 - 0x1);
            t41 = t42;
            u43 = (-u43);
            t42 = ((((t45 << 2) << 2) << 2) + t46);
            if (t40 != 0) continue;
            break;
        }
        if ((*(int *)(((int)stk + 16))) != 0) {
            t5 = 0x88;
            u16 = ((((struct o4_float *)(((((t45 << 2) << 2) << 2) + t46)))->v));
            u17 = ((((struct o4_float *)((((((t45 << 2) << 2) << 2) + t46) + 0x4)))->v));
            u18 = ((((struct o4_float *)(((((((t45 << 2) << 2) << 2) + t46) + 0x4) + 0x4)))->v));
            if ((*(int *)((((int)stk + 8) + t5))) == 0) {
                t10 = (*(int *)(((int)stk + 36)));
                t10 = (*(int *)((t10 + 0x0)));
                t263 = 0x0;
                t264 = t6;
                t265 = t7;
                t266 = t8;
                u267 = u11;
                u268 = u12;
                u269 = u13;
                u271 = u14;
                u272 = u15;
            } else {
                t6 = ((((t45 << 2) << 2) << 2) + t46);
                t7 = ((((t45 << 2) << 2) << 2) + t46);
                t8 = 0x0;
                t7 = (t7 + 0x24);
                t6 = (t6 + 0x10);
                t5 = (FUN_8c279f68((((int)stk + 8) + 0x2C), t6, t7, t8));
                t5 = (FUN_8c27b774((((int)stk + 8) + 0x2C)));
                t10 = t5;
                t5 = (FUN_8c27b774((*(int *)(((int)stk + 20)))));
                t263 = t5;
            }
            u11 = u267;
            u12 = u268;
            u13 = u269;
            u14 = u271;
            u15 = u272;
            t5 = 0x8C23D428;
            t6 = t264;
            t7 = t265;
            t8 = t266;
            t274 = *(int *)(((int)stk + 8));
            u14 = (*(float *)((t5 + 0x0)));
            t5 = 0x24;
            u13 = (*(float *)((((((t45 << 2) << 2) << 2) + t46) + t5)));
            t5 = 0x28;
            u277 = u14;
            u277 = u277 + u14 * u13;
            u278 = u14;
            u14 = u277;
            u12 = (*(float *)((((((t45 << 2) << 2) << 2) + t46) + t5)));
            u13 = u278;
            u280 = u13;
            u280 = u280 + u278 * u12;
            u13 = u280;
            *(unsigned int *)(((int)stk + 8)) = ((t274 + 0x20) - 4);
            *(unsigned int *)((((t274 + 0x20) - 4) + 0x0)) = t263;
            t281 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 8)) = (t281 - 4);
            *(unsigned int *)(((t281 - 4) + 0x0)) = t10;
            t282 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 8)) = (t282 - 4);
            *(float *)(((t282 - 4) + 0x0)) = u13;
            t283 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 8)) = (t283 - 4);
            *(float *)(((t283 - 4) + 0x0)) = u14;
            t284 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 8)) = (t284 - 4);
            *(float *)(((t284 - 4) + 0x0)) = u18;
            t285 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 8)) = (t285 - 4);
            *(float *)(((t285 - 4) + 0x0)) = u17;
            t286 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 8)) = (t286 - 4);
            *(float *)(((t286 - 4) + 0x0)) = u16;
            t287 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 8)) = (t287 - 4);
            *(unsigned int *)(((t287 - 4) + 0x0)) = 0xF0000000;
            t288 = *(int *)(((int)stk + 8));
            _builtin_prefetch((void *)t288);
            *(unsigned int *)(((int)stk + 8)) = (t288 + 0x20);
            *(unsigned int *)(((int)stk + 40)) = ((*(int *)(((int)stk + 40))) + ((*(int *)(((int)stk + 16))) + 0x1));
        }
        t297 = *(int *)(((int)stk + 44));
        *(unsigned int *)(((int)stk + 44)) = (t297 - 1);
        if ((t297 - 1) != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + (*(int *)(((int)stk + 40))));
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t9);
    return (*(int *)(((int)stk + 8)));
}

int FUN_8c25f5e0(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[16];
    register int t4;
    register int t6;
    int t5;
    register float u13;
    register int t7;
    register float u14;
    register int t33;
    register int t8;
    register float u12;
    register int t36;
    register int t37;
    register float u11;
    register float u15;
    register int t32;
    register int t10;
    register float u16;
    register float u17;
    register float u18;
    register float u34;
    register float u62;
    register float u134;
    register int t9;
    register int t21;
    register int t24;
    register int t31;
    register float u64;
    register float u66;
    register float u100;
    register float u103;
    register float u136;
    register float u138;
    register float u193;
    register float u196;
    register int t1;
    register int t19;
    register int t20;
    register int t22;
    register int t23;
    register float u25;
    register int t27;
    register int t28;
    register int t29;
    register int t35;
    register int t48;
    register float u50;
    register int t61;
    register int t67;
    register int t68;
    register int t69;
    register int t70;
    register int t71;
    register int t72;
    register int t73;
    register int t74;
    register int t97;
    register float u101;
    register int t104;
    register int t105;
    register int t106;
    register int t107;
    register int t108;
    register int t109;
    register int t110;
    register int t111;
    register int t133;
    register int t139;
    register int t140;
    register int t141;
    register int t142;
    register int t143;
    register int t144;
    register int t145;
    register int t146;
    register int t178;
    register int t179;
    register int t190;
    register float u194;
    register int t197;
    register int t198;
    register int t199;
    register int t200;
    register int t201;
    register int t202;
    register int t203;
    register int t204;
    register int t217;
    register int t60;
    register int t96;
    register int t132;
    register int t189;
    register int t40;
    int t41;
    register int t148;
    register int t152;
    register int t153;
    register int t154;
    register float u156;
    register float u158;
    register float u84;
    register float u86;
    register int t113;
    register int t117;
    register int t118;
    register int t119;
    register float u121;
    register float u123;
    int t160;
    int t161;
    register int t162;
    register int t165;
    register int t169;
    register int t170;
    register int t171;
    register float u172;
    register float u173;
    register float u174;
    register float u176;
    register float u177;
    register int t210;
    register int t211;
    register int t212;
    register float u213;
    register float u215;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 24)) = a6;
    *(unsigned int *)(((int)stk + 0)) = a7;
    _builtin_prefetch((void *)((*(int *)(((int)stk + 4))) + 0x6));
    t1 = *(int *)(((int)stk + 24));
    *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) & 0x3FFF);
    *(unsigned int *)(((int)stk + 20)) = 0x0;
    *(unsigned int *)(((int)stk + 12)) = (((int)stk + 0) + 0x30);
    *(unsigned int *)(((int)stk + 28)) = ((0x3 & ((unsigned int)t1 >> 14)) << 1);
    *(unsigned int *)(((int)stk + 12)) = (((int)stk + 0) + 0x30);
    t4 = ((unsigned int)t1 >> 14);
    t5 = (((int)stk + 0) + 0x30);
    t6 = (((int)stk + 0) + 0x30);
    t7 = a6;
    t8 = a7;
    t9 = 0x0;
    u14 = f5;
    u15 = f6;
    for (;;) {
        t19 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t19 + 0x2);
        t20 = *(int *)(((int)stk + 4));
        t21 = *(short *)((((t19 + 0x2) - 2) + 0x0));
        *(unsigned int *)(((int)stk + 4)) = (t20 + 0x2);
        t22 = *(short *)((((t20 + 0x2) - 2) + 0x0));
        t23 = *(int *)(((int)stk + 16));
        _builtin_prefetch((void *)((((t22 << 2) << 2) << 2) + t23));
        t24 = t21;
        u25 = 1.0f;
        if ((int)t21 < 0) {
            t24 = (-t21);
            u25 = -1.0f;
        }
        *(unsigned int *)(((int)stk + 8)) = 0x0;
        t9 = (t9 + t24);
        t27 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = ((t27 + 0x4) + 0x2);
        t28 = *(short *)(((((t27 + 0x4) + 0x2) - 2) + 0x0));
        t29 = *(int *)(((int)stk + 16));
        _builtin_prefetch((void *)((((t28 << 2) << 2) << 2) + t29));
        *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x4);
        t31 = (t24 - 2);
        t32 = ((((t22 << 2) << 2) << 2) + t23);
        t33 = ((((t28 << 2) << 2) << 2) + t29);
        u34 = u25;
        for (;;) {
            t35 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t35 + 0x2);
            t36 = *(short *)((((t35 + 0x2) - 2) + 0x0));
            t37 = *(int *)(((int)stk + 16));
            _builtin_prefetch((void *)((((t36 << 2) << 2) << 2) + t37));
            *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x4);
            t48 = 0x1;
            u50 = 1.0f;
            if (((*(int *)((t32 + 0x0))) == 0) && ((t40 = *(int *)((t33 + 0x0)), t40 == 0) && (t41 = *(int *)((((((t36 << 2) << 2) << 2) + t37) + 0x0)), t41 == 0))) {
                t4 = 0x4;
                u15 = (*(float *)((t33 + t4)));
                u13 = (*(float *)((t32 + t4)));
                t4 = 0x8;
                u12 = u15;
                u12 = (u12 - u13);
                u13 = (*(float *)((((((t36 << 2) << 2) << 2) + t37) + t4)));
                u14 = (*(float *)((t33 + t4)));
                u13 = (u13 - u14);
                u11 = u14;
                u12 = (u12 * u13);
                u13 = (*(float *)((t32 + t4)));
                t4 = 0x4;
                u11 = (u11 - u13);
                u13 = (*(float *)((((((t36 << 2) << 2) << 2) + t37) + t4)));
                u13 = (u13 - u15);
                u11 = (u11 * u13);
                u12 = (u12 - u11);
                t48 = 0x0;
                u50 = (u12 * u34);
            }
            u13 = 0.0f;
            if (!(u13 > u50)) {
                if ((*(int *)(((int)stk + 8))) != 0) {
                    t6 = t33;
                    _builtin_prefetch((void *)(t33 + 0x20));
                    t6 = (t6 + 0x4);
                    t7 = t33;
                    u16 = (*(float *)((t6 + 0x0)));
                    t6 = (t6 + 0x4);
                    t8 = 0x0;
                    t7 = (t7 + 0x24);
                    u17 = (*(float *)((t6 + 0x0)));
                    t6 = (t6 + 0x4);
                    u18 = (*(float *)((t6 + 0x0)));
                    t6 = t33;
                    t6 = (t6 + 0x10);
                    t4 = (FUN_8c279f68((((int)stk + 0) + 0x20), t6, t7, t8));
                    t4 = (FUN_8c27b774((((int)stk + 0) + 0x20)));
                    t10 = t4;
                    t4 = (FUN_8c27b774((*(int *)(((int)stk + 12)))));
                    t60 = t4;
                    t4 = 0x8C25FA08;
                    t61 = *(int *)(((int)stk + 0));
                    u62 = *(float *)((t4 + 0x0));
                    t4 = 0x24;
                    u13 = (*(float *)((t33 + t4)));
                    t4 = 0x28;
                    u64 = u62;
                    u64 = u64 + u62 * u13;
                    u12 = (*(float *)((t33 + t4)));
                    u13 = u62;
                    u66 = u13;
                    u66 = u66 + u62 * u12;
                    u13 = u66;
                    *(unsigned int *)(((int)stk + 0)) = ((t61 + 0x20) - 4);
                    *(unsigned int *)((((t61 + 0x20) - 4) + 0x0)) = t60;
                    t67 = *(int *)(((int)stk + 0));
                    u14 = u13;
                    *(unsigned int *)(((int)stk + 0)) = (t67 - 4);
                    *(unsigned int *)(((t67 - 4) + 0x0)) = t10;
                    t68 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t68 - 4);
                    *(float *)(((t68 - 4) + 0x0)) = u14;
                    t69 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t69 - 4);
                    *(float *)(((t69 - 4) + 0x0)) = u64;
                    t70 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t70 - 4);
                    *(float *)(((t70 - 4) + 0x0)) = u18;
                    t71 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t71 - 4);
                    *(float *)(((t71 - 4) + 0x0)) = u17;
                    t72 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t72 - 4);
                    *(float *)(((t72 - 4) + 0x0)) = u16;
                    t73 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t73 - 4);
                    *(unsigned int *)(((t73 - 4) + 0x0)) = 0xF0000000;
                    t74 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t74);
                    *(unsigned int *)(((int)stk + 0)) = (t74 + 0x20);
                    t5 = (*(int *)(((int)stk + 20)));
                    t5 = (t5 + ((*(int *)(((int)stk + 8))) + 0x1));
                    *(unsigned int *)(((int)stk + 20)) = t5;
                    *(unsigned int *)(((int)stk + 8)) = 0x0;
                } else {
                    t152 = t6;
                    t153 = t7;
                    t154 = t8;
                    u84 = u11;
                    u86 = u15;
                }
                t148 = t5;
                u156 = u84;
                u158 = u86;
            } else {
                if ((*(int *)(((int)stk + 8))) == 0) {
                    t6 = t32;
                    _builtin_prefetch((void *)(t32 + 0x20));
                    t6 = (t6 + 0x4);
                    t7 = t32;
                    u17 = (*(float *)((t6 + 0x0)));
                    t6 = (t6 + 0x4);
                    t8 = 0x0;
                    t7 = (t7 + 0x24);
                    u16 = (*(float *)((t6 + 0x0)));
                    t6 = (t6 + 0x4);
                    u18 = (*(float *)((t6 + 0x0)));
                    t6 = t32;
                    t6 = (t6 + 0x10);
                    t4 = (FUN_8c279f68((((int)stk + 0) + 0x20), t6, t7, t8));
                    t4 = (FUN_8c27b774((((int)stk + 0) + 0x20)));
                    t10 = t4;
                    t4 = (FUN_8c27b774((*(int *)(((int)stk + 12)))));
                    t96 = t4;
                    t4 = 0x8C25FA08;
                    t97 = *(int *)(((int)stk + 0));
                    u14 = (*(float *)((t4 + 0x0)));
                    t4 = 0x24;
                    u13 = (*(float *)((t32 + t4)));
                    t4 = 0x28;
                    u100 = u14;
                    u100 = u100 + u14 * u13;
                    u101 = u14;
                    u14 = u100;
                    u12 = (*(float *)((t32 + t4)));
                    u13 = u101;
                    u103 = u13;
                    u103 = u103 + u101 * u12;
                    u13 = u103;
                    *(unsigned int *)(((int)stk + 0)) = ((t97 + 0x20) - 4);
                    *(unsigned int *)((((t97 + 0x20) - 4) + 0x0)) = t96;
                    t104 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t104 - 4);
                    *(unsigned int *)(((t104 - 4) + 0x0)) = t10;
                    t105 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t105 - 4);
                    *(float *)(((t105 - 4) + 0x0)) = u13;
                    t106 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t106 - 4);
                    *(float *)(((t106 - 4) + 0x0)) = u14;
                    t107 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t107 - 4);
                    *(float *)(((t107 - 4) + 0x0)) = u18;
                    t108 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t108 - 4);
                    *(float *)(((t108 - 4) + 0x0)) = u16;
                    t109 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t109 - 4);
                    *(float *)(((t109 - 4) + 0x0)) = u17;
                    t110 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t110 - 4);
                    *(unsigned int *)(((t110 - 4) + 0x0)) = 0xE0000000;
                    t111 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t111);
                    *(unsigned int *)(((int)stk + 0)) = (t111 + 0x20);
                    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
                } else {
                    t113 = t5;
                    t117 = t6;
                    t118 = t7;
                    t119 = t8;
                    u121 = u11;
                    u123 = u15;
                }
                u11 = u121;
                u15 = u123;
                t5 = t113;
                t6 = t117;
                t7 = t118;
                t8 = t119;
                _builtin_prefetch((void *)(t33 + 0x20));
                t6 = t33;
                u17 = ((((struct o4_float *)(t33))->v));
                t7 = t33;
                t6 = (t6 + 0x10);
                u16 = ((((struct o4_float *)((t33 + 0x4)))->v));
                t7 = (t7 + 0x24);
                t8 = 0x0;
                u18 = ((((struct o4_float *)(((t33 + 0x4) + 0x4)))->v));
                t4 = (FUN_8c279f68((((int)stk + 0) + 0x20), t6, t7, t8));
                t4 = (FUN_8c27b774((((int)stk + 0) + 0x20)));
                t10 = t4;
                t4 = (FUN_8c27b774((*(int *)(((int)stk + 12)))));
                t132 = t4;
                t4 = 0x8C25FA08;
                t133 = *(int *)(((int)stk + 0));
                u134 = *(float *)((t4 + 0x0));
                t4 = 0x24;
                u13 = (*(float *)((t33 + t4)));
                t4 = 0x28;
                u136 = u134;
                u136 = u136 + u134 * u13;
                u12 = (*(float *)((t33 + t4)));
                u13 = u134;
                u138 = u13;
                u138 = u138 + u134 * u12;
                u13 = u138;
                *(unsigned int *)(((int)stk + 0)) = ((t133 + 0x20) - 4);
                *(unsigned int *)((((t133 + 0x20) - 4) + 0x0)) = t132;
                t139 = *(int *)(((int)stk + 0));
                u14 = u13;
                *(unsigned int *)(((int)stk + 0)) = (t139 - 4);
                *(unsigned int *)(((t139 - 4) + 0x0)) = t10;
                t140 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t140 - 4);
                *(float *)(((t140 - 4) + 0x0)) = u14;
                t141 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t141 - 4);
                *(float *)(((t141 - 4) + 0x0)) = u136;
                t142 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t142 - 4);
                *(float *)(((t142 - 4) + 0x0)) = u18;
                t143 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t143 - 4);
                *(float *)(((t143 - 4) + 0x0)) = u16;
                t144 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t144 - 4);
                *(float *)(((t144 - 4) + 0x0)) = u17;
                t145 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t145 - 4);
                *(unsigned int *)(((t145 - 4) + 0x0)) = 0xE0000000;
                t146 = *(int *)(((int)stk + 0));
                _builtin_prefetch((void *)t146);
                *(unsigned int *)(((int)stk + 0)) = (t146 + 0x20);
                *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
            }
            u11 = u156;
            u15 = u158;
            t5 = t148;
            t6 = t152;
            t7 = t153;
            t8 = t154;
            if ((t48 != 0) && (t160 = *(int *)((t32 + 0x0)), t161 = *(int *)((t33 + 0x0)), t162 = *(int *)((((((t36 << 2) << 2) << 2) + t37) + 0x0)), t5 = t162, ((t160 & t161) & t5) == 0)) {
                t8 = (*(int *)(((int)stk + 0)));
                t6 = t33;
                t7 = ((((t36 << 2) << 2) << 2) + t37);
                t4 = (FUN_8c261dac(t32, t6, t7, t8, u34, u14, u15));
                *(unsigned int *)(((int)stk + 0)) = t4;
            } else {
                t165 = t5;
                t169 = t6;
                t170 = t7;
                t171 = t8;
                u172 = u11;
                u173 = u12;
                u174 = u13;
                u176 = u14;
                u177 = u15;
            }
            t178 = *(int *)(((int)stk + 4));
            u11 = u172;
            u12 = u173;
            u13 = u174;
            u14 = u176;
            u15 = u177;
            t5 = t165;
            t6 = t169;
            t7 = t170;
            t8 = t171;
            t179 = *(int *)(((int)stk + 28));
            *(unsigned int *)(((int)stk + 4)) = (t178 + t179);
            _builtin_prefetch((void *)((t178 + t179) + 0x6));
            t31 = (t31 - 0x1);
            t32 = t33;
            u34 = (-u34);
            t33 = ((((t36 << 2) << 2) << 2) + t37);
            if (t31 != 0) continue;
            break;
        }
        if ((*(int *)(((int)stk + 8))) != 0) {
            _builtin_prefetch((void *)(((((t36 << 2) << 2) << 2) + t37) + 0x20));
            t6 = ((((t36 << 2) << 2) << 2) + t37);
            u17 = ((((struct o4_float *)(((((t36 << 2) << 2) << 2) + t37)))->v));
            t7 = ((((t36 << 2) << 2) << 2) + t37);
            t6 = (t6 + 0x10);
            u16 = ((((struct o4_float *)((((((t36 << 2) << 2) << 2) + t37) + 0x4)))->v));
            t7 = (t7 + 0x24);
            t8 = 0x0;
            u18 = ((((struct o4_float *)(((((((t36 << 2) << 2) << 2) + t37) + 0x4) + 0x4)))->v));
            t4 = (FUN_8c279f68((((int)stk + 0) + 0x20), t6, t7, t8));
            t4 = (FUN_8c27b774((((int)stk + 0) + 0x20)));
            t10 = t4;
            t4 = (FUN_8c27b774((*(int *)(((int)stk + 12)))));
            t189 = t4;
            t4 = 0x8C25FA08;
            t190 = *(int *)(((int)stk + 0));
            u14 = (*(float *)((t4 + 0x0)));
            t4 = 0x24;
            u13 = (*(float *)((((((t36 << 2) << 2) << 2) + t37) + t4)));
            t4 = 0x28;
            u193 = u14;
            u193 = u193 + u14 * u13;
            u194 = u14;
            u14 = u193;
            u12 = (*(float *)((((((t36 << 2) << 2) << 2) + t37) + t4)));
            u13 = u194;
            u196 = u13;
            u196 = u196 + u194 * u12;
            u13 = u196;
            *(unsigned int *)(((int)stk + 0)) = ((t190 + 0x20) - 4);
            *(unsigned int *)((((t190 + 0x20) - 4) + 0x0)) = t189;
            t197 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t197 - 4);
            *(unsigned int *)(((t197 - 4) + 0x0)) = t10;
            t198 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t198 - 4);
            *(float *)(((t198 - 4) + 0x0)) = u13;
            t199 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t199 - 4);
            *(float *)(((t199 - 4) + 0x0)) = u14;
            t200 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t200 - 4);
            *(float *)(((t200 - 4) + 0x0)) = u18;
            t201 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t201 - 4);
            *(float *)(((t201 - 4) + 0x0)) = u16;
            t202 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t202 - 4);
            *(float *)(((t202 - 4) + 0x0)) = u17;
            t203 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t203 - 4);
            *(unsigned int *)(((t203 - 4) + 0x0)) = 0xF0000000;
            t204 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)t204);
            *(unsigned int *)(((int)stk + 0)) = (t204 + 0x20);
            t5 = (*(int *)(((int)stk + 20)));
            t5 = (t5 + ((*(int *)(((int)stk + 8))) + 0x1));
            *(unsigned int *)(((int)stk + 20)) = t5;
        } else {
            t210 = t6;
            t211 = t7;
            t212 = t8;
            u213 = u11;
            u215 = u15;
        }
        t217 = *(int *)(((int)stk + 24));
        u11 = u213;
        u15 = u215;
        t6 = t210;
        t7 = t211;
        t8 = t212;
        *(unsigned int *)(((int)stk + 24)) = (t217 - 1);
        if ((t217 - 1) != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + (*(int *)(((int)stk + 20))));
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t9);
    return (*(int *)(((int)stk + 0)));
}

void FUN_8c2394a6(int a4, int a5, int a6, float f4)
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
    (((struct o4_uint *)0x8C3309A4)->v) = (*(int *)((((unsigned short)t53 << 2) + 0x8C2AB01C)));
    (((struct o20_uint *)0x8C32FC30)->v) = 0x8C2375EC;
    njGetkmPointer();
    FUN_8c238f04(a4);
    njSetkmPointer();
}

int FUN_8c08ccb0(int a4)
{
    register int t1;
    register float u0;
    register float u1;
    register int t2;
    register int t4;
    register int t5;
    register float u2;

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
        if ((u0 == 0.0f) && (t2 = (((struct oEC_int *)(a4))->v), t1 = (((struct o7C_int *)(a4))->v), t2 == t1)) {
            (((struct o204_uint *)(a4))->v) = 0x0;
            return 0x204;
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
                FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x20C), 0x0, (((((((struct o1F8_float *)(a4))->v)) * 0.300000012f)) + 0.699999988f));
                u0 = (((struct o20C_float *)(a4))->v);
                t1 = 0;
                if (!(4.0f > u0) && (5.0f > u0)) {
                    t1 = 1;
                } else {
                    t4 = 0x8C08CF30;
                    if (!(16.0f > u0)) {
                        if (17.0f > u0) {
                            t1 = 1;
                        }
                        t4 = 0x8C08CF34;
                    }
                }
                if (t1) {
                    t1 = (((struct o264_int *)(a4))->v);
                    t5 = t1;
                    if (t1 == 0) {
                        (((struct o264_uint *)(a4))->v) = (FUN_8c0963fc(a4, (a4 + 0x6C), ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)), 0x5, 0x1));
                        t5 = 0x264;
                    }
                    t1 = t5;
                } else {
                    t1 = t4;
                }
            }
            return t1;
        }
    }
    return t2;
}

int FUN_8c07f4ec(int a4)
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
        t10 = (((struct o124_int *)(t2))->v);
        t63 = (t0 + 0x6C);
        t64 = ((int)stk + 0);
        t65 = 0x0;
        if (t10 != 0) {
            t11 = 0x124;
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
            (((struct o88_float *)(t0))->v) = (((((struct o80_float *)(a4))->v)) - ((((struct o70_float *)(t0))->v)));
            (((struct o88_float *)(t0))->v) = (((((struct o88_float *)(t0))->v)) - ((((struct o0_float *)0x8C1BA1C8)->v)));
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
        if (((((struct o13C_int *)(t2))->v)) != 0) {
            return (FUN_8c081510(t2));
        } else {
            (((struct oC_float *)(((int)stk + 0)))->v) = (((((struct o6C_float *)(t0))->v)) - (*(float *)(((int)stk + 0))));
            u91 = (((struct o8_float *)(((int)stk + 0)))->v);
            (((struct o10_float *)(((int)stk + 0)))->v) = (((((struct o70_float *)(t0))->v)) - ((((struct o4_float *)(((int)stk + 0)))->v)));
            (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o74_float *)(t0))->v)) - u91);
            return (EnemyLibCalcAngle((t0 + 0x78), (((int)stk + 0) + 0xC), ((((struct o10_int *)0x8C1BA1C8)->v))));
        }
    }
    return t98;
}

int FUN_8c0a7934(int a4)
{
    int stk[6];
    register int t10;
    register int t28;
    register int t51;
    register int t54;
    register int t7;
    register int t66;

    *(unsigned int *)0x8C2C7238 = 0x1;
    FUN_8c0a878c(a4);
    (((struct o78_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (asmEnemyLibAngleSupple(((((struct o78_int *)(((((struct o6C_int *)(a4))->v))))->v)), 0x0, (*(int *)((((((struct o7C_int *)(a4))->v)) + 0x2C)))));
    t7 = FUN_8c0a9208(a4);
    if (t7 == 0) {
        (((struct oC6_ushort *)(a4))->v) = ((((struct o36_short *)(((((struct o7C_int *)(a4))->v))))->v));
        (((struct o70_uchar *)(a4))->v) = 0x2;
        return 0x70;
    } else {
        t10 = (((struct o78_short *)(a4))->v);
        (((struct o78_ushort *)(a4))->v) = (t10 - 1);
        t66 = 0x78;
        if ((int)(short)(t10 - 1) > 0) {
        } else {
            FUN_8c27a9f8();
            njTranslateEx((((((struct o6C_int *)(a4))->v)) + 0x6C));
            FUN_8c1045cc(((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)));
            FUN_8c1045a0((-((((struct o78_int *)(((((struct o6C_int *)(a4))->v))))->v))));
            FUN_8c1045f8((-((((struct o80_int *)(((((struct o6C_int *)(a4))->v))))->v))));
            FUN_8c0b9804(((((struct o110_int *)(a4))->v)), ((((struct o144_int *)(a4))->v)), (((short)((((struct oC4_short *)(a4))->v)) << 2) + 0x8C1CA9C4), 0.0f);
            FUN_8c27a8a0();
            t28 = (((struct o1B4_int *)(a4))->v);
            if (t28 != 0) {
                FUN_8c0b408c(t28);
            }
            if ((signed char)(*(signed char *)((a4 + 0x86))) == 0) {
                (((struct o1B4_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(a4))->v)) + 0x6C), 0xD0001));
            } else {
                (((struct o1B4_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(a4))->v)) + 0x6C), 0xF0001));
            }
            FUN_8c0a8e24(a4, ((int)stk + 0));
            FUN_8c0a9918(a4, (*(int *)(((*(int *)((((short)((((struct oC4_short *)(a4))->v)) << 2) + 0x8C1CA9C4))) + 0x8))), ((int)stk + 0), (signed char)(*(signed char *)((a4 + 0x86))));
            FUN_8c0a9918(a4, ((*(int *)(((*(int *)((((short)((((struct oC4_short *)(a4))->v)) << 2) + 0x8C1CA9C4))) + 0x8))) + 0xC), (((int)stk + 0) + 0xC), (signed char)(*(signed char *)((a4 + 0x86))));
            t51 = (((struct oBC_short *)(a4))->v);
            (((struct oBC_ushort *)(a4))->v) = (t51 - 1);
            if ((int)(short)(t51 - 1) <= 0) {
                (((struct oC6_ushort *)(a4))->v) = ((((struct o36_short *)(((((struct o7C_int *)(a4))->v))))->v));
                (((struct o70_uchar *)(a4))->v) = 0x2;
                return 0x70;
            } else {
                t54 = (((struct oC4_short *)(a4))->v);
                (((struct oC4_ushort *)(a4))->v) = (t54 + 0x1);
                (((struct oC4_ushort *)(a4))->v) = (FUN_8c013de0((short)(t54 + 0x1), 0x4));
                (((struct o78_ushort *)(a4))->v) = ((((struct o38_short *)(((((struct o7C_int *)(a4))->v))))->v));
                return 0x78;
            }
        }
    }
    return t66;
}

int FUN_8c0a7340(int a4)
{
    int stk[11];
    register int t37;
    register int t5;
    register int t6;
    register int t10;
    register int t17;
    register int t24;
    register int t38;
    register int t45;
    register int t52;
    register int t8;
    register int t12;
    register int t15;
    register int t19;
    register int t26;
    register int t54;

    (((struct o73_uchar *)(a4))->v) = 0x0;
    (((struct o78_ushort *)(a4))->v) = 0x0;
    (((struct oC6_ushort *)(a4))->v) = 0x0;
    (((struct o14C_uint *)(a4))->v) = (*(int *)((((((struct o130_int *)(a4))->v)) + 0x4)));
    (((struct o148_uint *)(a4))->v) = 0x0;
    (((struct o160_float *)(a4))->v) = 0.0f;
    (((struct o178_float *)(a4))->v) = 0.0f;
    (((struct o1A0_uint *)(a4))->v) = 0x0;
    (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v) = ((((struct oC_float *)(((((struct o10C_int *)(a4))->v))))->v));
    t5 = (((struct o10C_int *)(a4))->v);
    t6 = (((struct o6C_int *)(a4))->v);
    t8 = *(int *)((t5 + 0x4));
    (((struct o6C_uint *)(t6))->v) = (*(int *)((t5 + 0x0)));
    *(unsigned int *)(((t6 + 0x6C) + 0x4)) = t8;
    *(unsigned int *)(((t6 + 0x6C) + 0x8)) = (*(int *)((t5 + 0x8)));
    t10 = (((struct o10C_int *)(a4))->v);
    t12 = *(int *)((t10 + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)((t10 + 0x0)));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t12;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)((t10 + 0x8)));
    t15 = *(int *)((((int)stk + 0) + 0x4));
    (((struct oA4_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0xA4) + 0x4)) = t15;
    *(unsigned int *)(((a4 + 0xA4) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t17 = (((struct o6C_int *)(a4))->v);
    t19 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o6C_uint *)(t17))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((t17 + 0x6C) + 0x4)) = t19;
    *(unsigned int *)(((t17 + 0x6C) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    (((struct o84_ushort *)(a4))->v) = 0x1;
    (((struct oA0_ushort *)(a4))->v) = 0x1;
    (((struct oD0_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x101;
    (((struct oD4_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (((((struct o10C_int *)(a4))->v)) + 0x18);
    t24 = (((struct o10C_int *)(a4))->v);
    t26 = *(int *)(((t24 + 0x18) + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = (*(int *)(((t24 + 0x18) + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t26;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)(((t24 + 0x18) + 0x8)));
    njSubVector((((int)stk + 0) + 0xC), (((((struct o6C_int *)(a4))->v)) + 0x6C));
    EnemyLibCalcAngle((((((struct o6C_int *)(a4))->v)) + 0x78), (((int)stk + 0) + 0xC), 0x8000);
    (((struct oDC_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v));
    (((struct oE0_uint *)(a4))->v) = 0x0;
    (((struct o70_uchar *)(a4))->v) = 0x1;
    (((struct o75_uchar *)(a4))->v) = 0x0;
    jtZeroMemory((a4 + 0x184), 0x18);
    jtZeroMemory((a4 + 0x178), 0xC);
    t37 = *(short *)((((((struct o10C_int *)(a4))->v)) + 0x14));
    if (((unsigned short)t37 & 0x2) != 0) {
        t38 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t38))->v) = (((((struct oD0_int *)(t38))->v)) | 0x100000);
    }
    if (((unsigned short)t37 & 0x4) != 0) {
        t45 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t45))->v) = (((((struct oD0_int *)(t45))->v)) | 0x40000);
    }
    t54 = ((unsigned short)t37 & 0x20);
    if (((unsigned short)t37 & 0x20) != 0) {
        t52 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t52))->v) = (((((struct oD0_int *)(t52))->v)) | 0x80000);
        return 0xD0;
    }
    return t54;
}

int FUN_8c0a0ee4(int a4)
{
    register int t0;
    register int t1;

    *(unsigned int *)0x8C2C7238 = 0x1;
    if ((unsigned short)((((struct o6E_short *)(a4))->v)) == 0) {
        (((struct oBC_uint *)(a4))->v) = (*(int *)0x8C1B78BC);
        (((struct oC4_float *)(a4))->v) = 0.0f;
        (((struct o96_ushort *)(a4))->v) = ((((struct o14_int *)0x8C1CA524)->v));
        if ((((((struct o70_int *)(a4))->v)) & 0x20000000) != 0) {
            t0 = *(int *)0x8C2C72F0;
            FUN_8c089468((a4 + 0xA0), ((((t0 << 1) + t0) << 2) + 0x8C2C72F4), 0x1, 0xA, 0x0);
        } else {
            t0 = *(int *)0x8C2C72F0;
            FUN_8c089468((a4 + 0xA0), ((((t0 << 1) + t0) << 2) + 0x8C2C72F4), 0x0, 0xA, 0x0);
        }
        if (((((struct oC0_int *)(a4))->v)) == 0) {
            (((struct oC0_uint *)(a4))->v) = (*(int *)0x8C1B7DA8);
            (((struct oC8_float *)(a4))->v) = 0.0f;
            if (((((struct oCC_int *)(a4))->v)) == 0) {
                (((struct oCC_uint *)(a4))->v) = (FUN_8c09643c(a4, (a4 + 0x74), 0xA0003));
            }
        }
        (((struct o6E_ushort *)(a4))->v) = (((((struct o6E_short *)(a4))->v)) + 0x1);
    }
    t0 = FUN_8c0be7d8(((((struct oBC_int *)(a4))->v)), (a4 + 0xC4), 0x1, 1.0f);
    t1 = 0;
    if (t0 != 0) {
        t0 = (((struct o96_short *)(a4))->v);
        (((struct o96_ushort *)(a4))->v) = (t0 - 1);
        if ((int)(short)(t0 - 1) <= 0) {
            if ((int)(short)((((struct o94_short *)(a4))->v)) > 0) {
                (((struct o6E_ushort *)(a4))->v) = 0x0;
                (((struct o94_ushort *)(a4))->v) = (((((struct o94_short *)(a4))->v)) - 1);
                t1 = 1;
            } else {
                (((struct o6C_ushort *)(a4))->v) = 0x2;
                (((struct o6E_ushort *)(a4))->v) = 0x0;
                (((struct o96_ushort *)(a4))->v) = ((((struct o0_int *)0x8C1CA524)->v));
                (((struct o70_uint *)(a4))->v) = (((((struct o70_int *)(a4))->v)) & 0x9FFFFFFF);
                t0 = (((struct oCC_int *)(a4))->v);
                if (t0 != 0) {
                    FUN_8c0b408c(t0);
                    (((struct oCC_uint *)(a4))->v) = 0x0;
                }
                if (((((struct oC0_int *)(a4))->v)) != 0) {
                    (((struct oC0_uint *)(a4))->v) = 0x0;
                    t1 = 1;
                } else {
                    t1 = 1;
                }
            }
        }
    } else {
        t1 = 1;
    }
    if (t1) {
        t0 = (((struct oC0_int *)(a4))->v);
        if (t0 != 0) {
            t1 = FUN_8c0be7d8(t0, (a4 + 0xC8), 0x1, 1.0f);
            if (t1 != 0) {
                (((struct oC0_uint *)(a4))->v) = 0x0;
            }
        }
        return (FUN_8c0a1144(a4));
    } else {
        return 0x96;
    }
    return t0;
}

void FUN_8c238ab8(int a4, int a5, float f4)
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
    njGetkmPointer();
    FUN_8c23861c(a4);
    njSetkmPointer();
}

int FUN_8c0c103c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[16];
    register int t12;
    register int t15;
    register int t13;
    register int t14;
    register int t1;
    register int t9;
    register float u19;
    register float u23;
    register float u27;
    register float u16;
    register int t52;

    if (a5 == 0) {
        t1 = *(int *)((a4 + 0x0));
        t52 = (t1 & 0x4);
        if ((t1 & 0x4) == 0) {
            return (((int (*)(int))(FUN_8c27c48c))((a4 + 0x20)));
        }
    } else {
        t9 = *(int *)((a6 + 0x8));
        if (t9 == 0) {
            FUN_8c1053f0((((int)stk + 0) + 0x30), ((a5 + (((a7 - 1) << 2) << 2)) + 0x4), (a5 + 0x4), ((((struct oC_float *)(a6))->v)));
        } else {
            t12 = a5;
            for (;;) {
                t13 = *(int *)((t12 + 0x0));
                if ((unsigned int)t9 <= (unsigned int)t13) {
                    break;
                }
                t12 = (t12 + 0x10);
            }
            t14 = *(int *)((a6 + 0x4));
            t15 = *(int *)(((t12 - 16) + 0x0));
            u16 = (((struct oC_float *)(a6))->v);
            u19 = (float)t14;
            if (0.0f > (float)t14) {
                u19 = ((float)t14 + 4.2949673e+09f);
            }
            u23 = (float)t15;
            if (0.0f > (float)t15) {
                u23 = ((float)t15 + 4.2949673e+09f);
            }
            u27 = (float)(t13 - t15);
            if (0.0f > (float)(t13 - t15)) {
                u27 = ((float)(t13 - t15) + 4.2949673e+09f);
            }
            FUN_8c27a468((((int)stk + 0) + 0xC), ((t12 - 16) + 0x4), 0x3);
            FUN_8c27a468((((int)stk + 0) + 0x18), (t12 + 0x4), 0x3);
            if ((*(int *)((a6 + 0x4))) == 0) {
                FUN_8c27a468(((int)stk + 0), ((t12 - 16) + 0x4), 0x3);
            } else {
                FUN_8c27a468(((int)stk + 0), ((t12 - 16) - 12), 0x3);
            }
            if ((*(int *)((t12 + 0x0))) == (a7 - 1)) {
                FUN_8c27a468((((int)stk + 0) + 0x24), (t12 + 0x4), 0x3);
            } else {
                FUN_8c27a468((((int)stk + 0) + 0x24), ((t12 + 0x10) + 0x4), 0x3);
            }
            FUN_8c273000(((int)stk + 0), (((int)stk + 0) + 0x30), (((((u16 + u19) - u23) / u27) + 1.0f) * 0.333299994f));
        }
        return (((int (*)(int))(FUN_8c27c48c))((((int)stk + 0) + 0x30)));
    }
    return t52;
}

float FUN_8c0ab890(int a4)
{
    int stk[6];
    register int t15;
    register float u30;
    register float u27;
    register int t17;
    register int t20;
    register int t23;

    (((struct oE4_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7B24)->v));
    (((struct oFC_float *)(a4))->v) = 0.0f;
    (((struct oEC_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7B24)->v));
    (((struct o104_float *)(a4))->v) = ((float)(unsigned short)(*(short *)((((((struct oEC_int *)(a4))->v)) + 0x2))) * ((float)(rand()) / 32768.0f));
    (((struct o10C_float *)(a4))->v) = 0.0f;
    (((struct oE8_uint *)(a4))->v) = 0x0;
    (((struct o98_uint *)(a4))->v) = 0x1;
    (((struct oA4_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = ((((struct o78_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v));
    (((struct oAC_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v));
    (((struct oB0_uint *)(a4))->v) = ((((struct o80_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v));
    t15 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t17 = *(int *)(((t15 + 0x6C) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o6C_int *)(t15))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t17;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t15 + 0x6C) + 0x8)));
    t20 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o7C_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x7C) + 0x4)) = t20;
    *(unsigned int *)(((a4 + 0x7C) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t23 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o70_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x70) + 0x4)) = t23;
    *(unsigned int *)(((a4 + 0x70) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    u27 = (((struct o70_float *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v);
    (((struct o8C_float *)(a4))->v) = u27;
    (((struct o88_float *)(a4))->v) = u27;
    u30 = (((struct o70_float *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v);
    (((struct o94_float *)(a4))->v) = u30;
    (((struct o90_float *)(a4))->v) = u30;
    (((struct oC0_float *)(a4))->v) = 0.0f;
    (((struct oBC_float *)(a4))->v) = 0.0f;
    (((struct o130_uint *)(a4))->v) = 0x0;
    (((struct o128_uint *)(a4))->v) = 0x0;
    (((struct o120_uint *)(a4))->v) = 0x0;
    return u30;
}

float FUN_8c012298(int a4, float f4, float f5)
{
    int stk[2];
    register int t9;
    register int t1;
    register int t12;
    register int t17;
    register float u10;
    register float u39;
    register float u40;
    register float u41;

    *(float *)(((int)stk + 0)) = f5;
    (((struct o4_float *)(((int)stk + 0)))->v) = f4;
    t1 = _duchek(f4, (*(float *)(((int)stk + 0))));
    if (t1 != 0) {
        if (t1 == 1) {
            *(unsigned int *)0x8C2AFE80 = 0x4B8;
        }
        if (t1 == 2) {
            *(unsigned int *)0x8C2AFE80 = 0x44C;
        }
        *(unsigned int *)((((int)stk + 0) + 0x0)) = 0xFFFFFFFF;
        *(unsigned int *)((((int)stk + 0) + 0x4)) = 0xFFFFFFFF;
    } else {
        t9 = *(short *)((((int)stk + 0) + 0x6));
        if ((int)((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023) < 0) {
            (((struct o4_float *)(a4))->v) = 0.0f;
            *(float *)((((a4 + 0x4) - 0x4) + 0x0)) = 0.0f;
        } else {
            u10 = *(float *)(((int)stk + 0));
            (((struct o4_float *)(a4))->v) = (*(float *)(((int)stk + 4)));
            *(float *)((((a4 + 0x4) - 0x4) + 0x0)) = u10;
            if ((int)((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023) < (int)0x34) {
                t12 = (0x34 - ((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023));
                if ((int)(0x34 - ((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023)) < 0) {
                    t12 = ((0x34 - ((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023)) + 0x1F);
                }
                if ((int)((int)t12 >> 5) > 0) {
                    *(unsigned int *)((((int)stk + 0) + 0x0)) = 0x0;
                }
                t17 = ((~(((~(0x34 - ((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023))) + 0x1) & 0x1F)) + 0x1);
                if ((int)(0x34 - ((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023)) >= 0) {
                    t17 = ((0x34 - ((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023)) & 0x1F);
                }
                *(unsigned int *)((((int)stk + 0) + 0x4)) = ((*(int *)((((int)stk + 0) + 0x4))) & ((unsigned int)0xFFFFFFFF << (int)t17));
            }
        }
        *(volatile float *)((a4 + 0x0));
        u39 = (((struct o4_float *)(a4))->v);
        u40 = *(float *)(((int)stk + 0));
        u41 = *(float *)(((int)stk + 4));
        _builtin_set_fpscr(((_builtin_get_fpscr()) | 0x80000));
        *(float *)(((int)stk + 0)) = u40;
        *(float *)(((int)stk + 4)) = (u41 - u39);
        *(volatile float *)((a4 + 0x0));
        if (0.0f > ((((struct o4_float *)(a4))->v))) {
            *(unsigned char *)((((int)stk + 0) + 0x7)) = ((*(signed char *)((((int)stk + 0) + 0x7))) | 0x80);
        }
    }
    *(volatile float *)(((int)stk + 0));
    return (*(float *)(((int)stk + 4)));
}
