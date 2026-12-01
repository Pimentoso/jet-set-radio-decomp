/* Straight-line functions with calls and guards (batch gen_km): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o108_int { char p[0x108]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o144_int { char p[0x144]; int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o1A4_int { char p[0x1A4]; int v; };
struct o1A8_int { char p[0x1A8]; int v; };
struct o1AC_int { char p[0x1AC]; int v; };
struct o1B0_int { char p[0x1B0]; int v; };
struct o1B0_uint { char p[0x1B0]; unsigned int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1B4_uint { char p[0x1B4]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6F4_int { char p[0x6F4]; int v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o77_uchar { char p[0x77]; unsigned char v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o80_int { char p[0x80]; int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC6_short { char p[0xC6]; short v; };
struct oC6_ushort { char p[0xC6]; unsigned short v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oF4_int { char p[0xF4]; int v; };
int FUN_8c018758(int);
int FUN_8c01b398(int, int, int);
int FUN_8c020ecc(int);
int FUN_8c020f84(int, int, float);
int FUN_8c020fb0(int);
int FUN_8c02d310(int, int);
int FUN_8c04ef14(int);
int FUN_8c04f140(int);
int FUN_8c059c18(int);
int FUN_8c06e4d0(int);
int FUN_8c070190(int, int);
int FUN_8c0a5700(int);
int FUN_8c0a84b8(int);
int FUN_8c0a9160(int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b7238(int, int, int, int, int, float);
int FUN_8c0b77cc(int, int, int, int, int, float);
int FUN_8c0c2ee4(void);
int FUN_8c0c321c(int);
int FUN_8c0c323c(int, float);
int FUN_8c0c54f0(int);
int FUN_8c0c5844(int, int);
int FUN_8c0e6e40(void);
int FUN_8c0f0940(int, int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c261658(int, int, int, int);
int FUN_8c2619d8(int, int, int, int, float);
float FUN_8c274194(int, int);
int FUN_8c2766d4(int);
int FUN_8c276700(int, int, int, int);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27b774(int);
extern void _builtin_prefetch(void *);
int _jtActionGet(int);
int jtZeroMemory(int, int);
int njCalcVector(int, int, int);
int njTranslateEx(int);
int njUnitVector(int);
int syMalloc(int);
int FUN_8c247248(int a4, int a5, int a6, int a7);
int FUN_8c240a30(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);
int FUN_8c0a65f0(int a4, int a5, int a6, int a7);
int FUN_8c0e61d4(int a4);
int FUN_8c0bdc1c(int a4, int a5);

int FUN_8c247248(int a4, int a5, int a6, int a7)
{
    int stk[26];
    register int t33;
    register int t37;
    register int t38;
    register int t32;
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
    register float u78;
    register float u80;
    register float u109;
    register float u111;
    register float u139;
    register float u141;
    register float u209;
    register float u211;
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
    register int t85;
    register int t87;
    register int t88;
    register int t89;
    register int t90;
    register int t91;
    register int t92;
    register int t93;
    register int t107;
    register int t116;
    register int t118;
    register int t119;
    register int t120;
    register int t121;
    register int t122;
    register int t123;
    register int t124;
    register int t137;
    register int t146;
    register int t148;
    register int t149;
    register int t150;
    register int t151;
    register int t152;
    register int t153;
    register int t154;
    register int t167;
    register int t203;
    register int t204;
    register int t207;
    register int t216;
    register int t218;
    register int t219;
    register int t220;
    register int t221;
    register int t222;
    register int t223;
    register int t224;
    register int t237;
    register int t1;
    register float u54;
    register float u55;
    register float u81;
    register float u82;
    register float u83;
    register float u112;
    register float u113;
    register float u114;
    register float u142;
    register float u143;
    register float u144;
    register float u212;
    register float u213;
    register float u214;
    int t46;
    int t186;
    int t187;
    int t188;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 20)) = a5;
    *(unsigned int *)(((int)stk + 24)) = a6;
    *(unsigned int *)(((int)stk + 0)) = a7;
    _builtin_prefetch((void *)((*(int *)(((int)stk + 4))) + 0x6));
    t1 = *(int *)(((int)stk + 24));
    *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) & 0x3FFF);
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x58);
    *(unsigned int *)(((int)stk + 32)) = ((0x3 & ((unsigned int)t1 >> 14)) << 1);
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
        t11 = *(int *)(((int)stk + 20));
        *(unsigned int *)(((int)stk + 4)) = (t9 + 0x2);
        *(float *)(((int)stk + 36)) = ((float)(*(short *)((((t9 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t13 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t13 + 0x2);
        *(float *)(((int)stk + 40)) = ((float)(*(short *)((((t13 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t15 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t15 + 0x2);
        *(float *)(((int)stk + 44)) = ((float)(*(short *)((((t15 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        njCalcVector(0x0, (((int)stk + 0) + 0x24), (((((t10 << 2) << 2) << 2) + t11) + 0x24));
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
        t24 = *(int *)(((int)stk + 20));
        *(unsigned int *)(((int)stk + 4)) = (t22 + 0x2);
        *(float *)(((int)stk + 36)) = ((float)(*(short *)((((t22 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t26 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t26 + 0x2);
        *(float *)(((int)stk + 40)) = ((float)(*(short *)((((t26 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t28 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t28 + 0x2);
        *(float *)(((int)stk + 44)) = ((float)(*(short *)((((t28 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        njCalcVector(0x0, (((int)stk + 0) + 0x24), (((((t23 << 2) << 2) << 2) + t24) + 0x24));
        _builtin_prefetch((void *)((((t23 << 2) << 2) << 2) + t24));
        t31 = (t18 - 2);
        t32 = ((((t10 << 2) << 2) << 2) + t11);
        t33 = ((((t23 << 2) << 2) << 2) + t24);
        u34 = u19;
        for (;;) {
            t35 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t35 + 0x2);
            t36 = *(int *)(((int)stk + 4));
            t37 = *(short *)((((t35 + 0x2) - 2) + 0x0));
            t38 = *(int *)(((int)stk + 20));
            *(unsigned int *)(((int)stk + 4)) = (t36 + 0x2);
            *(float *)(((int)stk + 36)) = ((float)(*(short *)((((t36 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            t40 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t40 + 0x2);
            *(float *)(((int)stk + 40)) = ((float)(*(short *)((((t40 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            t42 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t42 + 0x2);
            *(float *)(((int)stk + 44)) = ((float)(*(short *)((((t42 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
            njCalcVector(0x0, (((int)stk + 0) + 0x24), (((((t37 << 2) << 2) << 2) + t38) + 0x24));
            _builtin_prefetch((void *)((((t37 << 2) << 2) << 2) + t38));
            t66 = 0x1;
            u71 = 1.0f;
            if (((*(int *)((t32 + 0x0))) == 0) && (t46 = *(int *)((t33 + 0x0)), t46 == 0)) {
                t66 = 0x1;
                u61 = 1.0f;
                if ((*(int *)((((((t37 << 2) << 2) << 2) + t38) + 0x0))) != 0) {
                } else {
                    u48 = (((struct o4_float *)(t33))->v);
                    u51 = (((struct o8_float *)(t33))->v);
                    u54 = ((u48 - ((((struct o4_float *)(t32))->v))) * (((((struct o8_float *)(((((t37 << 2) << 2) << 2) + t38)))->v)) - u51));
                    u55 = ((u51 - ((((struct o8_float *)(t32))->v))) * (((((struct o4_float *)(((((t37 << 2) << 2) << 2) + t38)))->v)) - u48));
                    t66 = 0x0;
                    u61 = ((u54 - u55) * u34);
                }
                u71 = u61;
            }
            if (!(0.0f > u71)) {
                if ((*(int *)(((int)stk + 8))) != 0) {
                    _builtin_prefetch((void *)(t33 + 0x20));
                    t76 = *(int *)(((int)stk + 0));
                    u78 = 0.5f;
                    u78 = u78 + 0.5f * ((((struct o24_float *)(t33))->v));
                    u80 = 0.5f;
                    u80 = u80 + 0.5f * ((((struct o28_float *)(t33))->v));
                    u81 = (((struct o4_float *)(t33))->v);
                    u82 = (((struct o4_float *)((t33 + 0x4)))->v);
                    u83 = (((struct o4_float *)(((t33 + 0x4) + 0x4)))->v);
                    *(unsigned int *)(((int)stk + 0)) = ((t76 + 0x20) - 4);
                    *(unsigned int *)((((t76 + 0x20) - 4) + 0x0)) = (*(int *)(((int)stk + 12)));
                    t85 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t85 - 4);
                    *(unsigned int *)(((t85 - 4) + 0x0)) = (*(int *)(((int)stk + 16)));
                    t87 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t87 - 4);
                    *(float *)(((t87 - 4) + 0x0)) = u80;
                    t88 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t88 - 4);
                    *(float *)(((t88 - 4) + 0x0)) = u78;
                    t89 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t89 - 4);
                    *(float *)(((t89 - 4) + 0x0)) = u83;
                    t90 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t90 - 4);
                    *(float *)(((t90 - 4) + 0x0)) = u82;
                    t91 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t91 - 4);
                    *(float *)(((t91 - 4) + 0x0)) = u81;
                    t92 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t92 - 4);
                    *(unsigned int *)(((t92 - 4) + 0x0)) = 0xF0000000;
                    t93 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t93);
                    *(unsigned int *)(((int)stk + 0)) = (t93 + 0x20);
                    t4 = (t4 + ((*(int *)(((int)stk + 8))) + 0x1));
                    *(unsigned int *)(((int)stk + 8)) = 0x0;
                }
            } else {
                if ((*(int *)(((int)stk + 8))) == 0) {
                    _builtin_prefetch((void *)(t32 + 0x20));
                    t107 = *(int *)(((int)stk + 0));
                    u109 = 0.5f;
                    u109 = u109 + 0.5f * ((((struct o24_float *)(t32))->v));
                    u111 = 0.5f;
                    u111 = u111 + 0.5f * ((((struct o28_float *)(t32))->v));
                    u112 = (((struct o4_float *)(t32))->v);
                    u113 = (((struct o4_float *)((t32 + 0x4)))->v);
                    u114 = (((struct o4_float *)(((t32 + 0x4) + 0x4)))->v);
                    *(unsigned int *)(((int)stk + 0)) = ((t107 + 0x20) - 4);
                    *(unsigned int *)((((t107 + 0x20) - 4) + 0x0)) = (*(int *)(((int)stk + 12)));
                    t116 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t116 - 4);
                    *(unsigned int *)(((t116 - 4) + 0x0)) = (*(int *)(((int)stk + 16)));
                    t118 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t118 - 4);
                    *(float *)(((t118 - 4) + 0x0)) = u111;
                    t119 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t119 - 4);
                    *(float *)(((t119 - 4) + 0x0)) = u109;
                    t120 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t120 - 4);
                    *(float *)(((t120 - 4) + 0x0)) = u114;
                    t121 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t121 - 4);
                    *(float *)(((t121 - 4) + 0x0)) = u113;
                    t122 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t122 - 4);
                    *(float *)(((t122 - 4) + 0x0)) = u112;
                    t123 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t123 - 4);
                    *(unsigned int *)(((t123 - 4) + 0x0)) = 0xE0000000;
                    t124 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t124);
                    *(unsigned int *)(((int)stk + 0)) = (t124 + 0x20);
                    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
                }
                _builtin_prefetch((void *)(t33 + 0x20));
                t137 = *(int *)(((int)stk + 0));
                u139 = 0.5f;
                u139 = u139 + 0.5f * ((((struct o24_float *)(t33))->v));
                u141 = 0.5f;
                u141 = u141 + 0.5f * ((((struct o28_float *)(t33))->v));
                u142 = (((struct o4_float *)(t33))->v);
                u143 = (((struct o4_float *)((t33 + 0x4)))->v);
                u144 = (((struct o4_float *)(((t33 + 0x4) + 0x4)))->v);
                *(unsigned int *)(((int)stk + 0)) = ((t137 + 0x20) - 4);
                *(unsigned int *)((((t137 + 0x20) - 4) + 0x0)) = (*(int *)(((int)stk + 12)));
                t146 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t146 - 4);
                *(unsigned int *)(((t146 - 4) + 0x0)) = (*(int *)(((int)stk + 16)));
                t148 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t148 - 4);
                *(float *)(((t148 - 4) + 0x0)) = u141;
                t149 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t149 - 4);
                *(float *)(((t149 - 4) + 0x0)) = u139;
                t150 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t150 - 4);
                *(float *)(((t150 - 4) + 0x0)) = u144;
                t151 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t151 - 4);
                *(float *)(((t151 - 4) + 0x0)) = u143;
                t152 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t152 - 4);
                *(float *)(((t152 - 4) + 0x0)) = u142;
                t153 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t153 - 4);
                *(unsigned int *)(((t153 - 4) + 0x0)) = 0xE0000000;
                t154 = *(int *)(((int)stk + 0));
                _builtin_prefetch((void *)t154);
                *(unsigned int *)(((int)stk + 0)) = (t154 + 0x20);
                *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
                FUN_8c276700((t32 + 0x10), (t33 + 0x10), (((((t37 << 2) << 2) << 2) + t38) + 0x10), (((int)stk + 0) + 0x30));
                njUnitVector((((int)stk + 0) + 0x30));
                *(float *)(((int)stk + 60)) = (((((((struct o10_float *)(t32))->v)) + ((((struct o10_float *)(t33))->v))) + ((((struct o10_float *)(((((t37 << 2) << 2) << 2) + t38)))->v))) * 0.333330005f);
                *(float *)(((int)stk + 64)) = (((((((struct o14_float *)(t32))->v)) + ((((struct o14_float *)(t33))->v))) + ((((struct o14_float *)(((((t37 << 2) << 2) << 2) + t38)))->v))) * 0.333330005f);
                *(float *)(((int)stk + 68)) = (((((((struct o18_float *)(t32))->v)) + ((((struct o18_float *)(t33))->v))) + ((((struct o18_float *)(((((t37 << 2) << 2) << 2) + t38)))->v))) * 0.333330005f);
                t167 = 0x1;
                if (u34 > 0.0f) {
                    t167 = 0x0;
                }
                FUN_8c279f68((((int)stk + 0) + 0x48), (((int)stk + 0) + 0x3C), (((int)stk + 0) + 0x30), t167);
                *(unsigned int *)(((int)stk + 16)) = (FUN_8c27b774((((int)stk + 0) + 0x48)));
                *(unsigned int *)(((int)stk + 12)) = (FUN_8c27b774((*(int *)(((int)stk + 28)))));
            }
            if ((t66 != 0) && (t186 = *(int *)((t32 + 0x0)), t187 = *(int *)((t33 + 0x0)), t188 = *(int *)((((((t37 << 2) << 2) << 2) + t38) + 0x0)), ((t186 & t187) & t188) == 0)) {
                *(unsigned int *)(((int)stk + 0)) = (FUN_8c2619d8(t32, t33, ((((t37 << 2) << 2) << 2) + t38), (*(int *)(((int)stk + 0))), u34));
            }
            t203 = *(int *)(((int)stk + 4));
            t204 = *(int *)(((int)stk + 32));
            *(unsigned int *)(((int)stk + 4)) = (t203 + t204);
            _builtin_prefetch((void *)((t203 + t204) + 0x6));
            t31 = (t31 - 0x1);
            t32 = t33;
            u34 = (-u34);
            t33 = ((((t37 << 2) << 2) << 2) + t38);
            if (t31 != 0) continue;
            break;
        }
        if ((*(int *)(((int)stk + 8))) != 0) {
            _builtin_prefetch((void *)(((((t37 << 2) << 2) << 2) + t38) + 0x20));
            t207 = *(int *)(((int)stk + 0));
            u209 = 0.5f;
            u209 = u209 + 0.5f * ((((struct o24_float *)(((((t37 << 2) << 2) << 2) + t38)))->v));
            u211 = 0.5f;
            u211 = u211 + 0.5f * ((((struct o28_float *)(((((t37 << 2) << 2) << 2) + t38)))->v));
            u212 = (((struct o4_float *)(((((t37 << 2) << 2) << 2) + t38)))->v);
            u213 = (((struct o4_float *)((((((t37 << 2) << 2) << 2) + t38) + 0x4)))->v);
            u214 = (((struct o4_float *)(((((((t37 << 2) << 2) << 2) + t38) + 0x4) + 0x4)))->v);
            *(unsigned int *)(((int)stk + 0)) = ((t207 + 0x20) - 4);
            *(unsigned int *)((((t207 + 0x20) - 4) + 0x0)) = (*(int *)(((int)stk + 12)));
            t216 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t216 - 4);
            *(unsigned int *)(((t216 - 4) + 0x0)) = (*(int *)(((int)stk + 16)));
            t218 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t218 - 4);
            *(float *)(((t218 - 4) + 0x0)) = u211;
            t219 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t219 - 4);
            *(float *)(((t219 - 4) + 0x0)) = u209;
            t220 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t220 - 4);
            *(float *)(((t220 - 4) + 0x0)) = u214;
            t221 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t221 - 4);
            *(float *)(((t221 - 4) + 0x0)) = u213;
            t222 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t222 - 4);
            *(float *)(((t222 - 4) + 0x0)) = u212;
            t223 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t223 - 4);
            *(unsigned int *)(((t223 - 4) + 0x0)) = 0xF0000000;
            t224 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)t224);
            *(unsigned int *)(((int)stk + 0)) = (t224 + 0x20);
            t4 = (t4 + ((*(int *)(((int)stk + 8))) + 0x1));
        }
        t237 = *(int *)(((int)stk + 24));
        *(unsigned int *)(((int)stk + 24)) = (t237 - 1);
        if ((t237 - 1) != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + t4);
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t5);
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c240a30(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8)
{
    int stk[23];
    register int t6;
    register int t4;
    int t5;
    register float u12;
    register float u14;
    register float u13;
    register int t31;
    register float u15;
    register int t7;
    register int t8;
    register int t9;
    register int t34;
    register int t35;
    register float u16;
    register float u17;
    register int t30;
    register int t10;
    register int t11;
    register int t20;
    register int t23;
    register int t29;
    register float u32;
    register int t39;
    register float u45;
    register float u47;
    register float u69;
    register float u71;
    register float u90;
    register float u94;
    register float u166;
    register float u168;
    register int t1;
    register int t18;
    register int t19;
    register int t21;
    register int t22;
    register float u24;
    register int t26;
    register int t27;
    register int t28;
    register int t33;
    register int t43;
    register int t52;
    register int t53;
    register int t54;
    register int t55;
    register int t56;
    register int t57;
    register int t58;
    register int t59;
    register int t67;
    register int t76;
    register int t77;
    register int t78;
    register int t79;
    register int t80;
    register int t81;
    register int t82;
    register int t83;
    register int t92;
    register int t98;
    register int t99;
    register int t100;
    register int t101;
    register int t102;
    register int t103;
    register int t104;
    register int t105;
    register int t160;
    register int t161;
    register int t164;
    register int t173;
    register int t174;
    register int t175;
    register int t176;
    register int t177;
    register int t178;
    register int t179;
    register int t180;
    register int t186;
    register float u112;
    register float u116;
    register float u120;
    register float u121;
    register int t37;
    int t38;
    register int t128;
    register int t131;
    register int t132;
    register int t133;
    register int t134;
    register float u135;
    register float u136;
    register float u137;
    register float u138;
    register float u139;
    register float u140;
    int t142;
    int t143;
    register int t144;
    register int t147;
    register int t150;
    register int t151;
    register int t152;
    register int t153;
    register float u154;
    register float u155;
    register float u156;
    register float u157;
    register float u158;
    register float u159;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 24)) = a6;
    *(unsigned int *)(((int)stk + 0)) = a7;
    _builtin_prefetch((void *)((*(int *)(((int)stk + 8))) + 0x6));
    t1 = *(int *)(((int)stk + 24));
    *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) & 0x3FFF);
    *(unsigned int *)(((int)stk + 20)) = 0x0;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x4C);
    *(unsigned int *)(((int)stk + 32)) = ((0x3 & ((unsigned int)t1 >> 14)) << 1);
    t4 = 0x8C240BC0;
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
        t18 = *(int *)(((int)stk + 8));
        *(unsigned int *)(((int)stk + 8)) = (t18 + 0x2);
        t19 = *(int *)(((int)stk + 8));
        t20 = *(short *)((((t18 + 0x2) - 2) + 0x0));
        *(unsigned int *)(((int)stk + 8)) = (t19 + 0x2);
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
        *(unsigned int *)(((int)stk + 4)) = 0x0;
        t26 = *(int *)(((int)stk + 8));
        *(unsigned int *)(((int)stk + 8)) = (t26 + 0x2);
        t27 = *(short *)((((t26 + 0x2) - 2) + 0x0));
        t28 = *(int *)(((int)stk + 16));
        _builtin_prefetch((void *)((((t27 << 2) << 2) << 2) + t28));
        t29 = (t23 - 2);
        t30 = ((((t21 << 2) << 2) << 2) + t22);
        t31 = ((((t27 << 2) << 2) << 2) + t28);
        u32 = u24;
        for (;;) {
            t33 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 8)) = (t33 + 0x2);
            t34 = *(short *)((((t33 + 0x2) - 2) + 0x0));
            t35 = *(int *)(((int)stk + 16));
            _builtin_prefetch((void *)((((t34 << 2) << 2) << 2) + t35));
            t39 = 0x1;
            if (((*(int *)((t30 + 0x0))) == 0) && ((t37 = *(int *)((t31 + 0x0)), t37 == 0) && (t38 = *(int *)((((((t34 << 2) << 2) << 2) + t35) + 0x0)), t38 == 0))) {
                t39 = 0x0;
            }
            if (t39 != 0) {
                if ((*(int *)(((int)stk + 4))) != 0) {
                    t6 = t31;
                    _builtin_prefetch((void *)(t31 + 0x20));
                    t43 = *(int *)(((int)stk + 0));
                    t4 = 0x24;
                    u12 = (*(float *)((t31 + t4)));
                    t4 = 0x28;
                    u14 = 0.5f;
                    u45 = u14;
                    u45 = u45 + 0.5f * u12;
                    u14 = u45;
                    u12 = (*(float *)((t31 + t4)));
                    u15 = 0.5f;
                    u47 = u15;
                    u47 = u47 + 0.5f * u12;
                    u15 = u47;
                    t6 = (t6 + 0x4);
                    u16 = (*(float *)((t6 + 0x0)));
                    t6 = (t6 + 0x4);
                    u17 = (*(float *)((t6 + 0x0)));
                    t6 = (t6 + 0x4);
                    u13 = (*(float *)((t6 + 0x0)));
                    *(unsigned int *)(((int)stk + 0)) = ((t43 + 0x20) - 4);
                    *(unsigned int *)((((t43 + 0x20) - 4) + 0x0)) = (*(int *)(((int)stk + 12)));
                    t52 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t52 - 4);
                    *(unsigned int *)(((t52 - 4) + 0x0)) = t10;
                    t53 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t53 - 4);
                    *(float *)(((t53 - 4) + 0x0)) = u15;
                    t54 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t54 - 4);
                    *(float *)(((t54 - 4) + 0x0)) = u14;
                    t55 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t55 - 4);
                    *(float *)(((t55 - 4) + 0x0)) = u13;
                    t56 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t56 - 4);
                    *(float *)(((t56 - 4) + 0x0)) = u17;
                    t57 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t57 - 4);
                    *(float *)(((t57 - 4) + 0x0)) = u16;
                    t58 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t58 - 4);
                    *(unsigned int *)(((t58 - 4) + 0x0)) = 0xF0000000;
                    t59 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t59);
                    *(unsigned int *)(((int)stk + 0)) = (t59 + 0x20);
                    t5 = (*(int *)(((int)stk + 20)));
                    t5 = (t5 + ((*(int *)(((int)stk + 4))) + 0x1));
                    *(unsigned int *)(((int)stk + 20)) = t5;
                    *(unsigned int *)(((int)stk + 4)) = 0x0;
                }
                t128 = t5;
                t131 = t6;
                t132 = t7;
                t133 = t8;
                t134 = t9;
                u135 = u12;
                u136 = u13;
                u137 = u14;
                u138 = u15;
                u139 = u16;
                u140 = u17;
            } else {
                if ((*(int *)(((int)stk + 4))) == 0) {
                    t6 = t30;
                    _builtin_prefetch((void *)(t30 + 0x20));
                    t67 = *(int *)(((int)stk + 0));
                    t4 = 0x24;
                    u12 = (*(float *)((t30 + t4)));
                    t4 = 0x28;
                    u14 = 0.5f;
                    u69 = u14;
                    u69 = u69 + 0.5f * u12;
                    u14 = u69;
                    u12 = (*(float *)((t30 + t4)));
                    u13 = 0.5f;
                    u71 = u13;
                    u71 = u71 + 0.5f * u12;
                    u13 = u71;
                    t6 = (t6 + 0x4);
                    u16 = (*(float *)((t6 + 0x0)));
                    t6 = (t6 + 0x4);
                    u17 = (*(float *)((t6 + 0x0)));
                    t6 = (t6 + 0x4);
                    u15 = (*(float *)((t6 + 0x0)));
                    *(unsigned int *)(((int)stk + 0)) = ((t67 + 0x20) - 4);
                    *(unsigned int *)((((t67 + 0x20) - 4) + 0x0)) = (*(int *)(((int)stk + 12)));
                    t76 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t76 - 4);
                    *(unsigned int *)(((t76 - 4) + 0x0)) = t10;
                    t77 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t77 - 4);
                    *(float *)(((t77 - 4) + 0x0)) = u13;
                    t78 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t78 - 4);
                    *(float *)(((t78 - 4) + 0x0)) = u14;
                    t79 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t79 - 4);
                    *(float *)(((t79 - 4) + 0x0)) = u15;
                    t80 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t80 - 4);
                    *(float *)(((t80 - 4) + 0x0)) = u17;
                    t81 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t81 - 4);
                    *(float *)(((t81 - 4) + 0x0)) = u16;
                    t82 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t82 - 4);
                    *(unsigned int *)(((t82 - 4) + 0x0)) = 0xE0000000;
                    t83 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t83);
                    *(unsigned int *)(((int)stk + 0)) = (t83 + 0x20);
                    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x1);
                }
                t6 = t31;
                _builtin_prefetch((void *)(t31 + 0x20));
                t4 = 0x24;
                u14 = 0.5f;
                u12 = (*(float *)((t31 + t4)));
                t6 = (t6 + 0x4);
                t4 = 0x28;
                u90 = u14;
                u90 = u90 + 0.5f * u12;
                u14 = u90;
                u12 = (*(float *)((t31 + t4)));
                t92 = *(int *)(((int)stk + 0));
                u17 = (*(float *)((t6 + 0x0)));
                t6 = (t6 + 0x4);
                u15 = 0.5f;
                u94 = u15;
                u94 = u94 + 0.5f * u12;
                u15 = u94;
                u16 = (*(float *)((t6 + 0x0)));
                t6 = (t6 + 0x4);
                u13 = (*(float *)((t6 + 0x0)));
                *(unsigned int *)(((int)stk + 0)) = ((t92 + 0x20) - 4);
                *(unsigned int *)((((t92 + 0x20) - 4) + 0x0)) = (*(int *)(((int)stk + 12)));
                t98 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t98 - 4);
                *(unsigned int *)(((t98 - 4) + 0x0)) = t10;
                t99 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t99 - 4);
                *(float *)(((t99 - 4) + 0x0)) = u15;
                t100 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t100 - 4);
                *(float *)(((t100 - 4) + 0x0)) = u14;
                t101 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t101 - 4);
                *(float *)(((t101 - 4) + 0x0)) = u13;
                t102 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t102 - 4);
                *(float *)(((t102 - 4) + 0x0)) = u16;
                t103 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t103 - 4);
                *(float *)(((t103 - 4) + 0x0)) = u17;
                t104 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t104 - 4);
                *(unsigned int *)(((t104 - 4) + 0x0)) = 0xE0000000;
                t105 = *(int *)(((int)stk + 0));
                _builtin_prefetch((void *)t105);
                t8 = ((((t34 << 2) << 2) << 2) + t35);
                t7 = t31;
                t9 = ((int)stk + 0);
                t6 = t30;
                t7 = (t7 + 0x10);
                *(unsigned int *)(((int)stk + 0)) = (t105 + 0x20);
                t9 = (t9 + 0x24);
                t8 = (t8 + 0x10);
                *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x1);
                t6 = (t6 + 0x10);
                t4 = (FUN_8c276700(t6, t7, t8, t9));
                t6 = ((int)stk + 0);
                t6 = (t6 + 0x24);
                t4 = (njUnitVector(t6));
                t4 = 0x10;
                u12 = (*(float *)((t31 + t4)));
                u112 = ((*(float *)((t30 + t4))) + u12);
                u12 = (*(float *)((((((t34 << 2) << 2) << 2) + t35) + t4)));
                t4 = 0x30;
                *(float *)((((int)stk + 0) + t4)) = ((u112 + u12) * 0.333330005f);
                t4 = 0x14;
                u12 = (*(float *)((t31 + t4)));
                u116 = ((*(float *)((t30 + t4))) + u12);
                u12 = (*(float *)((((((t34 << 2) << 2) << 2) + t35) + t4)));
                t4 = 0x34;
                *(float *)((((int)stk + 0) + t4)) = ((u116 + u12) * 0.333330005f);
                t4 = 0x18;
                u12 = (*(float *)((t31 + t4)));
                u120 = ((*(float *)((t30 + t4))) + u12);
                u12 = (*(float *)((((((t34 << 2) << 2) << 2) + t35) + t4)));
                t4 = 0x38;
                u121 = (u120 + u12);
                u12 = 0.0f;
                *(float *)((((int)stk + 0) + t4)) = (u121 * 0.333330005f);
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
            u12 = u135;
            u13 = u136;
            u14 = u137;
            u15 = u138;
            u16 = u139;
            u17 = u140;
            t5 = t128;
            t6 = t131;
            t7 = t132;
            t8 = t133;
            t9 = t134;
            if ((t39 != 0) && (t142 = *(int *)((t30 + 0x0)), t143 = *(int *)((t31 + 0x0)), t144 = *(int *)((((((t34 << 2) << 2) << 2) + t35) + 0x0)), t5 = t144, ((t142 & t143) & t5) == 0)) {
                t9 = (*(int *)(((int)stk + 0)));
                t7 = t31;
                t8 = ((((t34 << 2) << 2) << 2) + t35);
                u13 = u32;
                t6 = t30;
                t4 = (FUN_8c261658(t6, t7, t8, t9));
                *(unsigned int *)(((int)stk + 0)) = t4;
            } else {
                t147 = t5;
                t150 = t6;
                t151 = t7;
                t152 = t8;
                t153 = t9;
                u154 = u12;
                u155 = u13;
                u156 = u14;
                u157 = u15;
                u158 = u16;
                u159 = u17;
            }
            t160 = *(int *)(((int)stk + 8));
            u12 = u154;
            u13 = u155;
            u14 = u156;
            u15 = u157;
            u16 = u158;
            u17 = u159;
            t5 = t147;
            t6 = t150;
            t7 = t151;
            t8 = t152;
            t9 = t153;
            t161 = *(int *)(((int)stk + 32));
            *(unsigned int *)(((int)stk + 8)) = (t160 + t161);
            _builtin_prefetch((void *)((t160 + t161) + 0x6));
            t29 = (t29 - 0x1);
            t30 = t31;
            u32 = (-u32);
            t31 = ((((t34 << 2) << 2) << 2) + t35);
            if (t29 != 0) continue;
            break;
        }
        if ((*(int *)(((int)stk + 4))) != 0) {
            t6 = ((((t34 << 2) << 2) << 2) + t35);
            _builtin_prefetch((void *)(((((t34 << 2) << 2) << 2) + t35) + 0x20));
            t164 = *(int *)(((int)stk + 0));
            t4 = 0x24;
            u12 = (*(float *)((((((t34 << 2) << 2) << 2) + t35) + t4)));
            t4 = 0x28;
            u14 = 0.5f;
            u166 = u14;
            u166 = u166 + 0.5f * u12;
            u14 = u166;
            u12 = (*(float *)((((((t34 << 2) << 2) << 2) + t35) + t4)));
            u13 = 0.5f;
            u168 = u13;
            u168 = u168 + 0.5f * u12;
            u13 = u168;
            t6 = (t6 + 0x4);
            u17 = (*(float *)((t6 + 0x0)));
            t6 = (t6 + 0x4);
            u16 = (*(float *)((t6 + 0x0)));
            t6 = (t6 + 0x4);
            u15 = (*(float *)((t6 + 0x0)));
            *(unsigned int *)(((int)stk + 0)) = ((t164 + 0x20) - 4);
            *(unsigned int *)((((t164 + 0x20) - 4) + 0x0)) = (*(int *)(((int)stk + 12)));
            t173 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t173 - 4);
            *(unsigned int *)(((t173 - 4) + 0x0)) = t10;
            t174 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t174 - 4);
            *(float *)(((t174 - 4) + 0x0)) = u13;
            t175 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t175 - 4);
            *(float *)(((t175 - 4) + 0x0)) = u14;
            t176 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t176 - 4);
            *(float *)(((t176 - 4) + 0x0)) = u15;
            t177 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t177 - 4);
            *(float *)(((t177 - 4) + 0x0)) = u16;
            t178 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t178 - 4);
            *(float *)(((t178 - 4) + 0x0)) = u17;
            t179 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t179 - 4);
            *(unsigned int *)(((t179 - 4) + 0x0)) = 0xF0000000;
            t180 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)t180);
            *(unsigned int *)(((int)stk + 0)) = (t180 + 0x20);
            t5 = (*(int *)(((int)stk + 20)));
            t5 = (t5 + ((*(int *)(((int)stk + 4))) + 0x1));
            *(unsigned int *)(((int)stk + 20)) = t5;
        }
        t186 = *(int *)(((int)stk + 24));
        *(unsigned int *)(((int)stk + 24)) = (t186 - 1);
        if ((t186 - 1) != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + (*(int *)(((int)stk + 20))));
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t11);
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c0a65f0(int a4, int a5, int a6, int a7)
{
    int t1;
    register int t4;
    register int t2;
    register int t3;

    t2 = (((struct o6C_int *)(a4))->v);
    t3 = (((struct oD0_int *)(t2))->v);
    t4 = (t3 & 0x20);
    if ((t3 & 0x20) != 0) {
    } else {
        t3 = (((struct o1B0_int *)(a4))->v);
        if (t3 != 0) {
            if (((((struct oA8_int *)(t3))->v)) != 0) {
                FUN_8c0b408c(t3);
                (((struct o1B0_uint *)(a4))->v) = 0x0;
            } else {
                FUN_8c02d310(t3, (t2 + 0x6C));
            }
        }
        t2 = (((struct o1B4_int *)(a4))->v);
        if (t2 != 0) {
            if (((((struct oA8_int *)(t2))->v)) != 0) {
                FUN_8c0b408c(t2);
                (((struct o1B4_uint *)(a4))->v) = 0x0;
            } else {
                FUN_8c02d310(t2, (((((struct o6C_int *)(a4))->v)) + 0x6C));
            }
        }
        t2 = (((struct o6C_int *)(a4))->v);
        (((struct oA0_float *)(((((struct o6C_int *)(a4))->v))))->v) = (FUN_8c274194((t2 + 0x6C), (((((struct oF4_int *)(t2))->v)) + 0xB8)));
        t2 = ((int (*)(int, int, int, int))((*(int *)((((unsigned char)(unsigned char)(*(signed char *)(((a4 + 0x70) + 0x0))) << 2) + 0x8C1CAC38)))))(a4, a5, a6, a7);
        FUN_8c0a5700(a4);
        t2 = (((struct o6C_int *)(a4))->v);
        t3 = (((struct oD0_int *)(t2))->v);
        t4 = (t3 & 0x100);
        if ((t3 & 0x100) != 0) {
        } else {
            t3 = *(signed char *)(((a4 + 0x70) + 0x0));
            if (((unsigned int)(unsigned char)(unsigned char)t3 >= (unsigned int)0x2) && ((unsigned int)0xF >= (unsigned int)(unsigned char)(unsigned char)t3)) {
                FUN_8c0f0940((t2 + 0x6C), 0x1);
                t2 = (((struct o6C_int *)(a4))->v);
                t3 = (((struct o108_int *)(t2))->v);
                if ((t3 != 0) && (t4 = (((struct o14C_int *)(t3))->v), t4 != 0)) {
                    (((struct oD0_uint *)(t2))->v) = (((((struct oD0_int *)(t2))->v)) | 0x2000);
                }
            }
            FUN_8c27a9f8();
            njTranslateEx((((((struct o6C_int *)(a4))->v)) + 0x6C));
            FUN_8c1045cc(((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)));
            FUN_8c1045a0((-((((struct o78_int *)(((((struct o6C_int *)(a4))->v))))->v))));
            FUN_8c1045f8((-((((struct o80_int *)(((((struct o6C_int *)(a4))->v))))->v))));
            *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
            FUN_8c2766d4((a4 + 0x2C));
            t4 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
            if ((t4 & 0x1000000) == 0) {
                if ((unsigned char)(unsigned char)(*(signed char *)(((a4 + 0x70) + 0x0))) == 9) {
                    FUN_8c0b77cc(((((struct o1A4_int *)(a4))->v)), 0x0, 0x0, (*(int *)((a4 + 0x4))), 0x0, 0.0f);
                    FUN_8c06e4d0(((((struct o1A8_int *)(a4))->v)));
                } else {
                    if ((t4 & 0x400000) != 0) {
                        FUN_8c0a84b8(a4);
                        t4 = ((int (*)(int, int, int, int))((*(int *)((((unsigned char)(unsigned char)(*(signed char *)(((a4 + 0x77) + 0x0))) << 2) + 0x8C1CAC84)))))(a4, a5, a6, a7);
                    } else {
                        t4 = FUN_8c0a9160(a4);
                        if (t4 != 0) {
                            t4 = (((struct o6C_int *)(a4))->v);
                            (((struct oD0_uint *)(t4))->v) = (((((struct oD0_int *)(t4))->v)) | 0x400000);
                            (((struct o77_uchar *)(a4))->v) = 0x0;
                        }
                    }
                    FUN_8c0b77cc(((((struct o1A8_int *)(a4))->v)), ((((struct o144_int *)(a4))->v)), 0x0, (*(int *)((a4 + 0x4))), 0x0, 0.0f);
                    FUN_8c06e4d0(((((struct o1A4_int *)(a4))->v)));
                }
                t4 = (((struct o108_int *)(((((struct o6C_int *)(a4))->v))))->v);
                if ((t4 != 0) && (t1 = (((struct o14C_int *)(t4))->v), t1 == 0)) {
                    FUN_8c0c54f0(t4);
                    FUN_8c0c5844(((((struct o108_int *)(((((struct o6C_int *)(a4))->v))))->v)), 0x0);
                }
                t4 = (((struct o6C_int *)(a4))->v);
                FUN_8c070190((t4 + 0x6C), ((((struct oC0_int *)(t4))->v)));
            } else {
                FUN_8c0b77cc(((((struct o1A4_int *)(a4))->v)), 0x0, 0x0, (*(int *)((a4 + 0x4))), 0x0, 0.0f);
                FUN_8c0b77cc(((((struct o1A8_int *)(a4))->v)), 0x0, 0x0, (*(int *)((a4 + 0x4))), 0x0, 0.0f);
                FUN_8c0b7238(((((struct o1AC_int *)(a4))->v)), 0x0, 0x0, (*(int *)((a4 + 0x4))), 0x0, 0.0f);
            }
            FUN_8c27a8a0();
            t4 = (((struct oC6_short *)(a4))->v);
            if ((int)(short)t4 > 0) {
                (((struct oC6_ushort *)(a4))->v) = (t4 - 1);
            }
            t4 = 0x8C0A6944;
            if (500.0f > ((((struct oA0_float *)(((((struct o6C_int *)(a4))->v))))->v))) {
                return (FUN_8c0b3e84(a4, 0x8C0A6C08, 0x8C0A6A24, 0x8C0A6BC8, 0x7C));
            }
        }
    }
    return t4;
}

int FUN_8c0e61d4(int a4)
{
    int t0;
    int t1;
    register int t2;
    register int t4;
    register int t3;
    float u0;

    t2 = (((struct o6F4_int *)(a4))->v);
    t3 = _jtActionGet(0x6A);
    if (t3 != 0) {
        FUN_8c0c321c((t3 + 0xB8));
        FUN_8c0c323c((t3 + 0xD0), ((((struct oDC_float *)(t3))->v)));
    }
    FUN_8c0c2ee4();
    FUN_8c059c18(a4);
    if (((((struct o4_int *)0x8C2FE7F8)->v)) != 0) {
        if (((*(int *)((t2 + 0x8))) & 0x1) != 0) {
            t4 = FUN_8c0e6e40();
            if ((int)t4 < 0) {
                FUN_8c01b398(0x8C1D261C, 0x8C1D2628, 0x1);
                (((struct o0_uint *)0x8C2FE7F8)->v) = (((((struct o0_int *)0x8C2FE7F8)->v)) + 0x1);
                *(unsigned int *)((t2 + 0x8)) = (((unsigned int)(*(int *)((t2 + 0x8))) >> 2) << 2);
                (((struct o4_uint *)0x8C2FE7F8)->v) = 0x0;
            } else {
                FUN_8c04ef14(0x5A);
                FUN_8c0b408c((*(int *)((t2 + 0x4))));
                *(unsigned int *)((t2 + 0x4)) = 0x0;
                *(unsigned int *)((t2 + 0x8)) = ((*(int *)((t2 + 0x8))) | 0x1);
            }
        } else {
            FUN_8c04ef14(0x5A);
            FUN_8c0b408c((*(int *)((t2 + 0x4))));
            *(unsigned int *)((t2 + 0x4)) = 0x0;
            *(unsigned int *)((t2 + 0x8)) = ((*(int *)((t2 + 0x8))) | 0x1);
        }
    } else {
        t4 = (((struct o0_int *)0x8C2FE7F8)->v);
        if ((t4 == 3) && (t0 = *(int *)((t2 + 0x8)), (t0 & 0x2) == 0)) {
            FUN_8c04f140(0x5A);
            *(unsigned int *)((t2 + 0x8)) = ((*(int *)((t2 + 0x8))) | 0x2);
        } else {
            if ((t4 == 5) && (t1 = *(int *)((t2 + 0x8)), (t1 & 0x2) == 0)) {
                t0 = _jtActionGet(0x956);
                if (t0 == 0) {
                    FUN_8c04f140(0x67);
                    *(unsigned int *)((t2 + 0x8)) = ((*(int *)((t2 + 0x8))) | 0x2);
                }
            } else {
                if (t4 == 6) {
                    FUN_8c04ef14(0x67);
                    (((struct o0_uint *)0x8C2FE7F8)->v) = (((((struct o0_int *)0x8C2FE7F8)->v)) + 0x1);
                } else {
                    if (t4 == 7) {
                        t0 = FUN_8c0e6e40();
                        if ((int)t0 < 0) {
                            (((struct o6C_uint *)((_jtActionGet(0x19))))->v) = 0x5;
                            FUN_8c018758(0x1);
                            (((struct o0_uint *)0x8C2FE7F8)->v) = (((((struct o0_int *)0x8C2FE7F8)->v)) + 0x1);
                        }
                    }
                }
            }
        }
    }
    t0 = *(int *)((t2 + 0xC));
    if (((unsigned int)t0 <= (unsigned int)0x4) && ((int)t0 >= 0)) {
        t1 = 0;
        switch ((t0 << 2)) {
            case 0:
            {
                if (((*(int *)0x8C2EB698) == 0) && (u0 = (((struct oBC_float *)(t3))->v), -100.0f > u0)) {
                    *(unsigned int *)((t2 + 0xC)) = 0x1;
                }
            }
                break;
            case 4:
            {
                *(unsigned int *)((t2 + 0x10)) = (FUN_8c020ecc(a4));
                FUN_8c020f84((*(int *)((t2 + 0x10))), 0xFF000000, 0.0480000004f);
                *(unsigned int *)((t2 + 0xC)) = 0x2;
                t1 = 1;
            }
                break;
            case 8:
            {
                t1 = 1;
            }
                break;
            case 12:
            {
                FUN_8c01b398(0x8C1D2610, 0x0, 0x1);
                FUN_8c020f84((*(int *)((t2 + 0x10))), 0xFF000000, -0.0480000004f);
                *(unsigned int *)((t2 + 0xC)) = 0x4;
                t1 = 2;
            }
                break;
            default:
            {
                t1 = 2;
            }
                break;
        }
        if (t1 == 1) {
            t0 = FUN_8c020fb0((*(int *)((t2 + 0x10))));
            if (t0 == 0) {
                *(unsigned int *)((t2 + 0xC)) = 0x3;
                FUN_8c01b398(0x8C1D2610, 0x0, 0x1);
                FUN_8c020f84((*(int *)((t2 + 0x10))), 0xFF000000, -0.0480000004f);
                *(unsigned int *)((t2 + 0xC)) = 0x4;
                t1 = 2;
            }
        }
        if (t1 == 2) {
            t0 = FUN_8c020fb0((*(int *)((t2 + 0x10))));
            if (t0 == 0) {
                *(unsigned int *)((t2 + 0xC)) = 0x0;
                FUN_8c0b408c((*(int *)((t2 + 0x10))));
                *(unsigned int *)((t2 + 0x10)) = 0x0;
            }
        }
    }
    t0 = *(int *)((t2 + 0x4));
    if (t0 != 0) {
        (((struct o75_uchar *)(t0))->v) = 0x4;
        if ((t3 != 0) && ((int)0x4 > (int)0x0)) {
            t0 = 0x8C1D2634;
            t1 = 0x0;
            t4 = 0x0;
            for (;;) {
                *(float *)(((0x8C1D2638 + t1) + 0x0)) = ((((struct oBC_float *)(t3))->v));
                u0 = FUN_8c274194((t3 + 0xB8), t0);
                if (350.0f > u0) {
                    break;
                }
                t4 = (t4 + 0x1);
                t1 = (t1 + 0xC);
                t0 = (t0 + 0xC);
                if ((int)0x4 <= (int)t4) {
                    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
                    FUN_8c2766d4((a4 + 0x2C));
                    return 0xFFFFFFFF;
                }
            }
            (((struct o75_uchar *)((*(int *)((t2 + 0x4)))))->v) = t4;
        }
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    return 0xFFFFFFFF;
}

int FUN_8c0bdc1c(int a4, int a5)
{
    int stk[9];
    register int t34;
    register int t36;
    register int t37;
    register int t35;
    register int t3;
    register int t4;
    register int t2;
    register int t28;
    register int t38;
    register int t43;
    register int t44;
    register int t52;
    register int t53;
    register int t61;
    register int t25;
    register int t1;
    register int t26;
    register int t39;
    register int t50;
    register int t62;
    register int t29;
    register int t40;
    register int t41;
    register int t49;
    register int t59;
    register int t69;
    register int t0;
    register int t82;
    register int t31;
    register int t32;
    register int t70;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = *(int *)((a4 + 0x0));
    t25 = (((a5 << 2) << 2) + 0x8);
    if ((unsigned int)a5 > (unsigned int)0x0) {
        t1 = 0x0;
        t2 = t0;
        t3 = a4;
        t4 = (((a5 << 2) << 2) + 0x8);
        for (;;) {
            if ((*(int *)((t2 + 0xC))) != 0) {
                t3 = (*(int *)((a4 + 0x4)));
                t4 = (t4 + (((t3 << 1) + t3) << 2));
            }
            if ((*(int *)((t2 + 0x10))) != 0) {
                t3 = (*(int *)((a4 + 0x4)));
                t4 = (t4 + (((t3 << 1) + t3) << 2));
            }
            if ((*(int *)((t2 + 0x14))) != 0) {
                t3 = (*(int *)((a4 + 0x4)));
                t4 = (t4 + (((t3 << 1) + t3) << 2));
            }
            t1 = (t1 + 0x1);
            t2 = (t2 + 0x18);
            if ((unsigned int)(*(int *)(((int)stk + 0))) <= (unsigned int)t1) {
                break;
            }
        }
        t25 = t4;
    }
    t26 = syMalloc(t25);
    *(unsigned int *)(((int)stk + 12)) = t26;
    t82 = 0x0;
    if (t26 != 0) {
        jtZeroMemory(t26, t25);
        t28 = *(int *)(((int)stk + 12));
        *(unsigned short *)((t28 + 0x0)) = 0x7;
        t29 = *(int *)((a4 + 0x4));
        *(unsigned short *)((t28 + 0x2)) = t29;
        *(unsigned int *)(((int)stk + 4)) = 0x0;
        *(unsigned int *)(((int)stk + 8)) = (*(int *)((a4 + 0x0)));
        t31 = *(int *)(((int)stk + 4));
        t32 = *(int *)(((int)stk + 0));
        *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x4)) = (t28 + 0x8);
        if ((unsigned int)t32 > (unsigned int)t31) {
            t34 = t29;
            t35 = (t28 + 0x8);
            t36 = ((a5 << 2) << 2);
            t37 = ((t28 + 0x8) + ((a5 << 2) << 2));
            for (;;) {
                t38 = *(int *)(((int)stk + 8));
                t39 = *(int *)((t38 + 0x0));
                t40 = *(int *)((t38 + 0x4));
                t41 = *(int *)((t38 + 0x8));
                t49 = t39;
                t50 = t38;
                if (t39 != 0) {
                    t34 = (*(int *)((t35 + 0x0)));
                    t36 = 0x0;
                    t34 = (t34 | 0x1);
                    *(unsigned int *)((t35 + 0x0)) = t34;
                    *(unsigned int *)((t35 + 0x4)) = t37;
                    t43 = t38;
                    t44 = t39;
                    for (;;) {
                        t34 = (*(int *)((a4 + 0x4)));
                        if ((unsigned int)t34 <= (unsigned int)t36) {
                            break;
                        }
                        t34 = 0x8C27A488;
                        t34 = (FUN_8c27a488(t37, (t44 + 0x4), 0xC));
                        t34 = (*(int *)((t44 + 0x10)));
                        t43 = t36;
                        t43 = (t43 + 0x1);
                        if (t43 == t34) {
                            t44 = (t44 + 0x10);
                        }
                        t36 = (t36 + 0x1);
                        t37 = (t37 + 0xC);
                    }
                    t49 = t44;
                    t50 = t43;
                }
                t59 = t50;
                if (t40 != 0) {
                    t34 = (*(int *)((t35 + 0x0)));
                    t36 = 0x0;
                    t34 = (t34 | 0x2);
                    *(unsigned int *)((t35 + 0x0)) = t34;
                    *(unsigned int *)((t35 + 0x8)) = t37;
                    t52 = t50;
                    t53 = t40;
                    for (;;) {
                        t34 = (*(int *)((a4 + 0x4)));
                        if ((unsigned int)t34 <= (unsigned int)t36) {
                            break;
                        }
                        t34 = (FUN_8c27a488(t37, (t53 + 0x4), 0xC));
                        t34 = (*(int *)((t53 + 0x10)));
                        t52 = t36;
                        t52 = (t52 + 0x1);
                        if (t52 == t34) {
                            t53 = (t53 + 0x10);
                        }
                        t36 = (t36 + 0x1);
                        t37 = (t37 + 0xC);
                    }
                    t59 = t52;
                }
                if (t41 != 0) {
                    t34 = (*(int *)((t35 + 0x0)));
                    t36 = 0x0;
                    t34 = (t34 | 0x4);
                    *(unsigned int *)((t35 + 0x0)) = t34;
                    *(unsigned int *)((t35 + 0xC)) = t37;
                    t61 = t59;
                    t62 = t41;
                    for (;;) {
                        t34 = (*(int *)((a4 + 0x4)));
                        if ((unsigned int)t34 <= (unsigned int)t36) {
                            break;
                        }
                        t34 = (FUN_8c27a488(t37, (t49 + 0x4), 0xC));
                        t34 = (*(int *)((t62 + 0x10)));
                        t61 = t36;
                        t61 = (t61 + 0x1);
                        if (t61 == t34) {
                            t62 = (t62 + 0x10);
                        }
                        t36 = (t36 + 0x1);
                        t37 = (t37 + 0xC);
                    }
                }
                t69 = *(int *)(((int)stk + 4));
                t35 = (t35 + 0x10);
                *(unsigned int *)(((int)stk + 4)) = (t69 + 0x1);
                t70 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x18);
                if ((unsigned int)t70 <= (unsigned int)(t69 + 0x1)) {
                    break;
                }
            }
        }
        return (*(int *)(((int)stk + 12)));
    }
    return t82;
}
