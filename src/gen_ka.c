/* Straight-line functions with calls and guards (batch gen_ka): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o114_int { char p[0x114]; int v; };
struct o114_uint { char p[0x114]; unsigned int v; };
struct o118_int { char p[0x118]; int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o15C_int { char p[0x15C]; int v; };
struct o160_int { char p[0x160]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o174_int { char p[0x174]; int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o194_int { char p[0x194]; int v; };
struct o1E0_uint { char p[0x1E0]; unsigned int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1F0_float { char p[0x1F0]; float v; };
struct o204_int { char p[0x204]; int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o250_int { char p[0x250]; int v; };
struct o258_int { char p[0x258]; int v; };
struct o260_int { char p[0x260]; int v; };
struct o260_uint { char p[0x260]; unsigned int v; };
struct o264_int { char p[0x264]; int v; };
struct o264_uint { char p[0x264]; unsigned int v; };
struct o26C_int { char p[0x26C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int FUN_8c02d310(int, int);
int FUN_8c06e438(void);
int FUN_8c0748f4(int);
int FUN_8c074bc4(int);
int FUN_8c07563c(int, float);
int FUN_8c0759cc(int);
int FUN_8c076730(int);
int FUN_8c07689c(int);
int FUN_8c0793b0(int);
int FUN_8c089468(int, int, int, int, int);
int FUN_8c093e3c(int, float);
int FUN_8c0963fc(int, int, int, int, int);
int FUN_8c09643c(int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0c5808(int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c1046f0(int, int, int);
int FUN_8c23145c(void);
int FUN_8c23151e(void);
int FUN_8c2315d6(void);
int FUN_8c231660(int, int, int, int);
int FUN_8c2316e6(void);
int FUN_8c23ddbc(int, int, int, int, int, int, float);
int FUN_8c25d218(int, int, int, int, int, int, float);
float FUN_8c274194(int, int);
int FUN_8c2766d4(int);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27b774(int);
int FUN_8c27b7f6(int, int);
int FUN_8c27c50c(int);
extern void _builtin_prefetch(void *);
int _jtActionGet(int);
int njTranslateEx(int);
int FUN_8c25bcdc(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c23b914(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c07ccb4(int a4, float f4);
int FUN_8c093b50(int a4, float f4);
int FUN_8c077838(int a4, int a5, int a6, int a7);
int FUN_8c23178e(int a4, float f4);

int FUN_8c25bcdc(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[24];
    register int t6;
    register int t7;
    register float u14;
    register float u15;
    register int t8;
    register float u13;
    register int t9;
    register int t43;
    register int t11;
    register float u12;
    register int t46;
    register int t47;
    register float u16;
    register int t42;
    register float u17;
    register float u18;
    register float u19;
    register float u44;
    register float u200;
    register int t10;
    register int t22;
    register int t25;
    register int t41;
    register float u102;
    register float u105;
    register float u155;
    register float u158;
    register float u202;
    register float u204;
    register float u286;
    register float u289;
    register int t1;
    register int t20;
    register int t21;
    register int t23;
    register int t24;
    register float u26;
    register int t28;
    register int t29;
    register int t33;
    register int t34;
    register int t35;
    register int t36;
    register int t37;
    register int t45;
    register int t48;
    register int t49;
    register int t62;
    register float u64;
    register int t99;
    register float u103;
    register int t106;
    register int t107;
    register int t108;
    register int t109;
    register int t110;
    register int t111;
    register int t112;
    register int t113;
    register int t152;
    register float u156;
    register int t159;
    register int t160;
    register int t161;
    register int t162;
    register int t163;
    register int t164;
    register int t165;
    register int t166;
    register int t199;
    register int t205;
    register int t206;
    register int t207;
    register int t208;
    register int t209;
    register int t210;
    register int t211;
    register int t212;
    register int t225;
    register int t241;
    register int t242;
    register int t283;
    register float u287;
    register int t290;
    register int t291;
    register int t292;
    register int t293;
    register int t294;
    register int t295;
    register int t296;
    register int t297;
    register int t306;
    register int t88;
    register int t141;
    register int t188;
    register int t272;
    register int t30;
    register int t31;
    register int t38;
    int t55;
    register int t39;
    register int t50;
    register int t51;
    register int t54;
    register int t89;
    register int t90;
    register int t91;
    register float u92;
    register float u93;
    register float u94;
    register float u96;
    register float u97;
    register int t142;
    register int t143;
    register int t144;
    register float u145;
    register float u146;
    register float u147;
    register float u149;
    register float u150;
    register int t189;
    register int t190;
    register int t191;
    register float u192;
    register float u193;
    register float u194;
    register float u196;
    int t221;
    int t222;
    int t223;
    register float u197;
    register int t232;
    register int t233;
    register int t234;
    register float u235;
    register float u236;
    register float u237;
    register float u239;
    register float u240;
    register int t273;
    register int t274;
    register int t275;
    register float u276;
    register float u277;
    register float u278;
    register float u280;
    register float u281;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned int *)(((int)stk + 36)) = a5;
    *(unsigned int *)(((int)stk + 44)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    _builtin_prefetch((void *)((*(int *)(((int)stk + 12))) + 0x6));
    t1 = *(int *)(((int)stk + 44));
    *(unsigned int *)(((int)stk + 44)) = ((*(int *)(((int)stk + 44))) & 0x3FFF);
    *(unsigned int *)(((int)stk + 40)) = 0x0;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 8) + 0x54);
    *(unsigned int *)(((int)stk + 32)) = (((int)stk + 8) + 0x4C);
    *(unsigned int *)(((int)stk + 24)) = (((int)stk + 8) + 0x3C);
    *(unsigned int *)(((int)stk + 20)) = (((int)stk + 8) + 0x50);
    t8 = *(int *)(((int)stk + 24));
    *(unsigned int *)(((int)stk + 24)) = t8;
    t7 = *(int *)(((int)stk + 20));
    *(unsigned int *)(((int)stk + 20)) = t7;
    *(unsigned int *)(((int)stk + 24)) = t8;
    *(unsigned int *)(((int)stk + 48)) = ((0x3 & ((unsigned int)t1 >> 14)) << 1);
    *(unsigned int *)(((int)stk + 20)) = t7;
    *(unsigned int *)(((int)stk + 24)) = t8;
    t6 = ((unsigned int)t1 >> 14);
    t9 = a7;
    t10 = 0x0;
    u15 = f5;
    u16 = f6;
    for (;;) {
        t20 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t20 + 0x2);
        t21 = *(int *)(((int)stk + 12));
        t22 = *(short *)((((t20 + 0x2) - 2) + 0x0));
        *(unsigned int *)(((int)stk + 12)) = (t21 + 0x2);
        t23 = *(short *)((((t21 + 0x2) - 2) + 0x0));
        t24 = *(int *)(((int)stk + 36));
        _builtin_prefetch((void *)((((t23 << 2) << 2) << 2) + t24));
        t25 = t22;
        u26 = 1.0f;
        if ((int)t22 < 0) {
            t25 = (-t22);
            u26 = -1.0f;
        }
        *(unsigned int *)(((int)stk + 16)) = 0x0;
        t10 = (t10 + t25);
        t28 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = ((t28 + 0x4) + 0x2);
        t29 = *(int *)(((int)stk + 12));
        t30 = *(short *)(((((t28 + 0x4) + 0x2) - 2) + 0x0));
        t31 = *(int *)(((int)stk + 32));
        *(unsigned int *)(((int)stk + 12)) = (t29 + 0x2);
        *(unsigned int *)((t31 + 0x0)) = ((unsigned short)t30 | ((unsigned short)(*(short *)((((t29 + 0x2) - 2) + 0x0))) << 16));
        t33 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t33 + 0x2);
        t34 = *(short *)((((t33 + 0x2) - 2) + 0x0));
        t35 = *(int *)(((int)stk + 36));
        _builtin_prefetch((void *)((((t34 << 2) << 2) << 2) + t35));
        t36 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = ((t36 + 0x4) + 0x2);
        t37 = *(int *)(((int)stk + 12));
        t38 = *(short *)(((((t36 + 0x4) + 0x2) - 2) + 0x0));
        t39 = *(int *)(((int)stk + 20));
        *(unsigned int *)(((int)stk + 12)) = (t37 + 0x2);
        *(unsigned int *)((t39 + 0x0)) = ((unsigned short)t38 | ((unsigned short)(*(short *)((((t37 + 0x2) - 2) + 0x0))) << 16));
        t41 = (t25 - 2);
        t42 = ((((t23 << 2) << 2) << 2) + t24);
        t43 = ((((t34 << 2) << 2) << 2) + t35);
        u44 = u26;
        for (;;) {
            t45 = *(int *)(((int)stk + 12));
            *(unsigned int *)(((int)stk + 12)) = (t45 + 0x2);
            t46 = *(short *)((((t45 + 0x2) - 2) + 0x0));
            t47 = *(int *)(((int)stk + 36));
            _builtin_prefetch((void *)((((t46 << 2) << 2) << 2) + t47));
            t48 = *(int *)(((int)stk + 12));
            *(unsigned int *)(((int)stk + 12)) = ((t48 + 0x4) + 0x2);
            t49 = *(int *)(((int)stk + 12));
            t50 = *(short *)(((((t48 + 0x4) + 0x2) - 2) + 0x0));
            t51 = *(int *)(((int)stk + 28));
            *(unsigned int *)(((int)stk + 12)) = (t49 + 0x2);
            *(unsigned int *)((t51 + 0x0)) = ((unsigned short)t50 | ((unsigned short)(*(short *)((((t49 + 0x2) - 2) + 0x0))) << 16));
            t62 = 0x1;
            u64 = 1.0f;
            if (((*(int *)((t42 + 0x0))) == 0) && ((t54 = *(int *)((t43 + 0x0)), t54 == 0) && (t55 = *(int *)((((((t46 << 2) << 2) << 2) + t47) + 0x0)), t55 == 0))) {
                t6 = 0x4;
                u16 = (*(float *)((t43 + t6)));
                u14 = (*(float *)((t42 + t6)));
                t6 = 0x8;
                u13 = u16;
                u13 = (u13 - u14);
                u14 = (*(float *)((((((t46 << 2) << 2) << 2) + t47) + t6)));
                u15 = (*(float *)((t43 + t6)));
                u14 = (u14 - u15);
                u12 = u15;
                u13 = (u13 * u14);
                u14 = (*(float *)((t42 + t6)));
                t6 = 0x4;
                u12 = (u12 - u14);
                u14 = (*(float *)((((((t46 << 2) << 2) << 2) + t47) + t6)));
                u14 = (u14 - u16);
                u12 = (u12 * u14);
                u13 = (u13 - u12);
                t62 = 0x0;
                u64 = (u13 * u44);
            }
            u14 = 0.0f;
            if (!(u14 > u64)) {
                if ((*(int *)(((int)stk + 16))) != 0) {
                    t7 = t43;
                    t6 = 0x88;
                    t7 = (t7 + 0x4);
                    u17 = (*(float *)((t7 + 0x0)));
                    t7 = (t7 + 0x4);
                    u18 = (*(float *)((t7 + 0x0)));
                    t7 = (t7 + 0x4);
                    u19 = (*(float *)((t7 + 0x0)));
                    if ((*(int *)((((int)stk + 8) + t6))) == 0) {
                        t11 = (*(int *)(((int)stk + 20)));
                        t11 = (*(int *)((t11 + 0x0)));
                        t88 = 0x0;
                        t89 = t7;
                        t90 = t8;
                        t91 = t9;
                        u92 = u12;
                        u93 = u13;
                        u94 = u14;
                        u96 = u15;
                        u97 = u16;
                    } else {
                        t8 = t43;
                        t7 = t43;
                        t9 = 0x0;
                        t8 = (t8 + 0x24);
                        t7 = (t7 + 0x10);
                        t6 = (FUN_8c279f68((((int)stk + 8) + 0x2C), t7, t8, t9));
                        t6 = (FUN_8c27b774((((int)stk + 8) + 0x2C)));
                        t11 = t6;
                        t6 = (FUN_8c27b774((*(int *)(((int)stk + 24)))));
                        t88 = t6;
                    }
                    u12 = u92;
                    u13 = u93;
                    u14 = u94;
                    u15 = u96;
                    u16 = u97;
                    t6 = 0x8C25C118;
                    t7 = t89;
                    t8 = t90;
                    t9 = t91;
                    t99 = *(int *)(((int)stk + 8));
                    u15 = (*(float *)((t6 + 0x0)));
                    t6 = 0x24;
                    u14 = (*(float *)((t43 + t6)));
                    t6 = 0x28;
                    u102 = u15;
                    u102 = u102 + u15 * u14;
                    u103 = u15;
                    u15 = u102;
                    u13 = (*(float *)((t43 + t6)));
                    u14 = u103;
                    u105 = u14;
                    u105 = u105 + u103 * u13;
                    u14 = u105;
                    *(unsigned int *)(((int)stk + 8)) = ((t99 + 0x20) - 4);
                    *(unsigned int *)((((t99 + 0x20) - 4) + 0x0)) = t88;
                    t106 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t106 - 4);
                    *(unsigned int *)(((t106 - 4) + 0x0)) = t11;
                    t107 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t107 - 4);
                    *(float *)(((t107 - 4) + 0x0)) = u14;
                    t108 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t108 - 4);
                    *(float *)(((t108 - 4) + 0x0)) = u15;
                    t109 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t109 - 4);
                    *(float *)(((t109 - 4) + 0x0)) = u19;
                    t110 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t110 - 4);
                    *(float *)(((t110 - 4) + 0x0)) = u18;
                    t111 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t111 - 4);
                    *(float *)(((t111 - 4) + 0x0)) = u17;
                    t112 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t112 - 4);
                    *(unsigned int *)(((t112 - 4) + 0x0)) = 0xF0000000;
                    t113 = *(int *)(((int)stk + 8));
                    _builtin_prefetch((void *)t113);
                    *(unsigned int *)(((int)stk + 8)) = (t113 + 0x20);
                    *(unsigned int *)(((int)stk + 40)) = ((*(int *)(((int)stk + 40))) + ((*(int *)(((int)stk + 16))) + 0x1));
                    *(unsigned int *)(((int)stk + 16)) = 0x0;
                }
            } else {
                if ((*(int *)(((int)stk + 16))) == 0) {
                    t7 = t42;
                    t6 = 0x88;
                    t7 = (t7 + 0x4);
                    u17 = (*(float *)((t7 + 0x0)));
                    t7 = (t7 + 0x4);
                    u18 = (*(float *)((t7 + 0x0)));
                    t7 = (t7 + 0x4);
                    u19 = (*(float *)((t7 + 0x0)));
                    if ((*(int *)((((int)stk + 8) + t6))) == 0) {
                        t11 = (*(int *)(((int)stk + 32)));
                        t11 = (*(int *)((t11 + 0x0)));
                        t141 = 0x0;
                        t142 = t7;
                        t143 = t8;
                        t144 = t9;
                        u145 = u12;
                        u146 = u13;
                        u147 = u14;
                        u149 = u15;
                        u150 = u16;
                    } else {
                        t8 = t42;
                        t7 = t42;
                        t9 = 0x0;
                        t8 = (t8 + 0x24);
                        t7 = (t7 + 0x10);
                        t6 = (FUN_8c279f68((((int)stk + 8) + 0x2C), t7, t8, t9));
                        t6 = (FUN_8c27b774((((int)stk + 8) + 0x2C)));
                        t11 = t6;
                        t6 = (FUN_8c27b774((*(int *)(((int)stk + 24)))));
                        t141 = t6;
                    }
                    u12 = u145;
                    u13 = u146;
                    u14 = u147;
                    u15 = u149;
                    u16 = u150;
                    t6 = 0x8C25BF34;
                    t7 = t142;
                    t8 = t143;
                    t9 = t144;
                    t152 = *(int *)(((int)stk + 8));
                    u15 = (*(float *)((t6 + 0x0)));
                    t6 = 0x24;
                    u14 = (*(float *)((t42 + t6)));
                    t6 = 0x28;
                    u155 = u15;
                    u155 = u155 + u15 * u14;
                    u156 = u15;
                    u15 = u155;
                    u13 = (*(float *)((t42 + t6)));
                    u14 = u156;
                    u158 = u14;
                    u158 = u158 + u156 * u13;
                    u14 = u158;
                    *(unsigned int *)(((int)stk + 8)) = ((t152 + 0x20) - 4);
                    *(unsigned int *)((((t152 + 0x20) - 4) + 0x0)) = t141;
                    t159 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t159 - 4);
                    *(unsigned int *)(((t159 - 4) + 0x0)) = t11;
                    t160 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t160 - 4);
                    *(float *)(((t160 - 4) + 0x0)) = u14;
                    t161 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t161 - 4);
                    *(float *)(((t161 - 4) + 0x0)) = u15;
                    t162 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t162 - 4);
                    *(float *)(((t162 - 4) + 0x0)) = u19;
                    t163 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t163 - 4);
                    *(float *)(((t163 - 4) + 0x0)) = u18;
                    t164 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t164 - 4);
                    *(float *)(((t164 - 4) + 0x0)) = u17;
                    t165 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t165 - 4);
                    *(unsigned int *)(((t165 - 4) + 0x0)) = 0xE0000000;
                    t166 = *(int *)(((int)stk + 8));
                    _builtin_prefetch((void *)t166);
                    *(unsigned int *)(((int)stk + 8)) = (t166 + 0x20);
                    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + 0x1);
                }
                t6 = 0x88;
                u17 = ((((struct o4_float *)(t43))->v));
                u18 = ((((struct o4_float *)((t43 + 0x4)))->v));
                u19 = ((((struct o4_float *)(((t43 + 0x4) + 0x4)))->v));
                if ((*(int *)((((int)stk + 8) + t6))) == 0) {
                    t11 = (*(int *)(((int)stk + 20)));
                    t11 = (*(int *)((t11 + 0x0)));
                    t188 = 0x0;
                    t189 = t7;
                    t190 = t8;
                    t191 = t9;
                    u192 = u12;
                    u193 = u13;
                    u194 = u14;
                    u196 = u15;
                    u197 = u16;
                } else {
                    t7 = t43;
                    t8 = t43;
                    t9 = 0x0;
                    t8 = (t8 + 0x24);
                    t7 = (t7 + 0x10);
                    t6 = (FUN_8c279f68((((int)stk + 8) + 0x2C), t7, t8, t9));
                    t6 = (FUN_8c27b774((((int)stk + 8) + 0x2C)));
                    t11 = t6;
                    t6 = (FUN_8c27b774((*(int *)(((int)stk + 24)))));
                    t188 = t6;
                }
                u12 = u192;
                u13 = u193;
                u14 = u194;
                u15 = u196;
                u16 = u197;
                t6 = 0x8C25BFF8;
                t7 = t189;
                t8 = t190;
                t9 = t191;
                t199 = *(int *)(((int)stk + 8));
                u200 = *(float *)((t6 + 0x0));
                t6 = 0x24;
                u14 = (*(float *)((t43 + t6)));
                t6 = 0x28;
                u202 = u200;
                u202 = u202 + u200 * u14;
                u13 = (*(float *)((t43 + t6)));
                u14 = u200;
                u204 = u14;
                u204 = u204 + u200 * u13;
                u14 = u204;
                *(unsigned int *)(((int)stk + 8)) = ((t199 + 0x20) - 4);
                *(unsigned int *)((((t199 + 0x20) - 4) + 0x0)) = t188;
                t205 = *(int *)(((int)stk + 8));
                u15 = u14;
                *(unsigned int *)(((int)stk + 8)) = (t205 - 4);
                *(unsigned int *)(((t205 - 4) + 0x0)) = t11;
                t206 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 8)) = (t206 - 4);
                *(float *)(((t206 - 4) + 0x0)) = u15;
                t207 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 8)) = (t207 - 4);
                *(float *)(((t207 - 4) + 0x0)) = u202;
                t208 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 8)) = (t208 - 4);
                *(float *)(((t208 - 4) + 0x0)) = u19;
                t209 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 8)) = (t209 - 4);
                *(float *)(((t209 - 4) + 0x0)) = u18;
                t210 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 8)) = (t210 - 4);
                *(float *)(((t210 - 4) + 0x0)) = u17;
                t211 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 8)) = (t211 - 4);
                *(unsigned int *)(((t211 - 4) + 0x0)) = 0xE0000000;
                t212 = *(int *)(((int)stk + 8));
                _builtin_prefetch((void *)t212);
                *(unsigned int *)(((int)stk + 8)) = (t212 + 0x20);
                *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + 0x1);
            }
            if ((t62 != 0) && (t221 = *(int *)((t42 + 0x0)), t222 = *(int *)((t43 + 0x0)), t223 = *(int *)((((((t46 << 2) << 2) << 2) + t47) + 0x0)), ((t221 & t222) & t223) == 0)) {
                t6 = 0x88;
                t7 = t43;
                t8 = ((((t46 << 2) << 2) << 2) + t47);
                t6 = (*(int *)((((int)stk + 8) + t6)));
                t225 = t6;
                *(int *)((int)stk + 4) = t225;
                *(int *)((int)stk + 0) = (((int)stk + 4) + 0x50);
                t9 = (*(int *)(((int)stk + 8)));
                t6 = (FUN_8c25d218(t42, t7, t8, t9, (((int)stk + 4) + 0x50), t225, u44));
                *(unsigned int *)(((int)stk + 8)) = t6;
            } else {
                t232 = t7;
                t233 = t8;
                t234 = t9;
                u235 = u12;
                u236 = u13;
                u237 = u14;
                u239 = u15;
                u240 = u16;
            }
            t241 = *(int *)(((int)stk + 12));
            u12 = u235;
            u13 = u236;
            u14 = u237;
            u15 = u239;
            u16 = u240;
            t7 = t232;
            t8 = t233;
            t9 = t234;
            t242 = *(int *)(((int)stk + 48));
            *(unsigned int *)(((int)stk + 12)) = (t241 + t242);
            _builtin_prefetch((void *)((t241 + t242) + 0x6));
            t41 = (t41 - 0x1);
            t42 = t43;
            u44 = (-u44);
            *(unsigned int *)(((*(int *)(((int)stk + 32))) + 0x0)) = (*(int *)(((*(int *)(((int)stk + 20))) + 0x0)));
            *(unsigned int *)(((*(int *)(((int)stk + 20))) + 0x0)) = (*(int *)(((*(int *)(((int)stk + 28))) + 0x0)));
            t43 = ((((t46 << 2) << 2) << 2) + t47);
            if (t41 != 0) continue;
            break;
        }
        if ((*(int *)(((int)stk + 16))) != 0) {
            t6 = 0x88;
            u18 = ((((struct o4_float *)(((((t46 << 2) << 2) << 2) + t47)))->v));
            u17 = ((((struct o4_float *)((((((t46 << 2) << 2) << 2) + t47) + 0x4)))->v));
            u19 = ((((struct o4_float *)(((((((t46 << 2) << 2) << 2) + t47) + 0x4) + 0x4)))->v));
            if ((*(int *)((((int)stk + 8) + t6))) == 0) {
                t11 = (*(int *)(((int)stk + 28)));
                t11 = (*(int *)((t11 + 0x0)));
                t272 = 0x0;
                t273 = t7;
                t274 = t8;
                t275 = t9;
                u276 = u12;
                u277 = u13;
                u278 = u14;
                u280 = u15;
                u281 = u16;
            } else {
                t7 = ((((t46 << 2) << 2) << 2) + t47);
                t8 = ((((t46 << 2) << 2) << 2) + t47);
                t9 = 0x0;
                t8 = (t8 + 0x24);
                t7 = (t7 + 0x10);
                t6 = (FUN_8c279f68((((int)stk + 8) + 0x2C), t7, t8, t9));
                t6 = (FUN_8c27b774((((int)stk + 8) + 0x2C)));
                t11 = t6;
                t6 = (FUN_8c27b774((*(int *)(((int)stk + 24)))));
                t272 = t6;
            }
            u12 = u276;
            u13 = u277;
            u14 = u278;
            u15 = u280;
            u16 = u281;
            t6 = 0x8C25C200;
            t7 = t273;
            t8 = t274;
            t9 = t275;
            t283 = *(int *)(((int)stk + 8));
            u15 = (*(float *)((t6 + 0x0)));
            t6 = 0x24;
            u14 = (*(float *)((((((t46 << 2) << 2) << 2) + t47) + t6)));
            t6 = 0x28;
            u286 = u15;
            u286 = u286 + u15 * u14;
            u287 = u15;
            u15 = u286;
            u13 = (*(float *)((((((t46 << 2) << 2) << 2) + t47) + t6)));
            u14 = u287;
            u289 = u14;
            u289 = u289 + u287 * u13;
            u14 = u289;
            *(unsigned int *)(((int)stk + 8)) = ((t283 + 0x20) - 4);
            *(unsigned int *)((((t283 + 0x20) - 4) + 0x0)) = t272;
            t290 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 8)) = (t290 - 4);
            *(unsigned int *)(((t290 - 4) + 0x0)) = t11;
            t291 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 8)) = (t291 - 4);
            *(float *)(((t291 - 4) + 0x0)) = u14;
            t292 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 8)) = (t292 - 4);
            *(float *)(((t292 - 4) + 0x0)) = u15;
            t293 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 8)) = (t293 - 4);
            *(float *)(((t293 - 4) + 0x0)) = u19;
            t294 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 8)) = (t294 - 4);
            *(float *)(((t294 - 4) + 0x0)) = u17;
            t295 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 8)) = (t295 - 4);
            *(float *)(((t295 - 4) + 0x0)) = u18;
            t296 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 8)) = (t296 - 4);
            *(unsigned int *)(((t296 - 4) + 0x0)) = 0xF0000000;
            t297 = *(int *)(((int)stk + 8));
            _builtin_prefetch((void *)t297);
            *(unsigned int *)(((int)stk + 8)) = (t297 + 0x20);
            *(unsigned int *)(((int)stk + 40)) = ((*(int *)(((int)stk + 40))) + ((*(int *)(((int)stk + 16))) + 0x1));
        }
        t306 = *(int *)(((int)stk + 44));
        *(unsigned int *)(((int)stk + 44)) = (t306 - 1);
        if ((t306 - 1) != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + (*(int *)(((int)stk + 40))));
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t10);
    return (*(int *)(((int)stk + 8)));
}

int FUN_8c23b914(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[22];
    register int t6;
    register int t5;
    register int t7;
    register float u12;
    register int t8;
    register float u11;
    register int t42;
    register float u10;
    register float u13;
    register float u14;
    register int t39;
    register int t45;
    register int t46;
    register int t41;
    register float u15;
    register float u16;
    register float u17;
    register float u43;
    register int t9;
    register int t20;
    register int t28;
    register int t40;
    register int t1;
    register int t18;
    register int t19;
    register int t21;
    register int t22;
    register int t23;
    register int t24;
    register float u29;
    register int t31;
    register int t32;
    register int t33;
    register int t34;
    register int t35;
    register int t44;
    register int t47;
    register int t48;
    register int t61;
    register float u63;
    register int t97;
    register int t98;
    register int t99;
    register int t100;
    register int t101;
    register int t102;
    register int t140;
    register int t141;
    register int t142;
    register int t143;
    register int t144;
    register int t145;
    register int t177;
    register int t178;
    register int t179;
    register int t180;
    register int t181;
    register int t182;
    register int t193;
    register int t209;
    register int t210;
    register int t250;
    register int t251;
    register int t252;
    register int t253;
    register int t254;
    register int t255;
    register int t264;
    register int t86;
    register int t129;
    register int t166;
    register int t239;
    register int t25;
    register int t26;
    register int t36;
    register int t37;
    int t54;
    register int t49;
    register int t50;
    register int t104;
    register int t53;
    register int t87;
    register int t88;
    register int t89;
    register float u90;
    register float u91;
    register float u92;
    register float u94;
    register float u95;
    register int t130;
    register int t131;
    register int t132;
    register float u133;
    register float u134;
    register float u135;
    register float u137;
    register float u138;
    register int t167;
    register int t168;
    register int t169;
    register float u170;
    register float u171;
    register float u172;
    register float u174;
    int t189;
    int t190;
    int t191;
    register float u175;
    register int t200;
    register int t201;
    register int t202;
    register float u203;
    register float u204;
    register float u205;
    register float u207;
    register float u208;
    register int t240;
    register int t241;
    register int t242;
    register float u243;
    register float u244;
    register float u245;
    register float u247;
    register float u248;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned int *)(((int)stk + 28)) = a5;
    *(unsigned int *)(((int)stk + 36)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    _builtin_prefetch((void *)((*(int *)(((int)stk + 12))) + 0x6));
    t1 = *(int *)(((int)stk + 36));
    *(unsigned int *)(((int)stk + 36)) = ((*(int *)(((int)stk + 36))) & 0x3FFF);
    *(unsigned int *)(((int)stk + 32)) = 0x0;
    *(unsigned int *)(((int)stk + 24)) = (((int)stk + 8) + 0x4C);
    *(unsigned int *)(((int)stk + 20)) = (((int)stk + 8) + 0x44);
    *(unsigned int *)(((int)stk + 16)) = (((int)stk + 8) + 0x48);
    *(unsigned int *)(((int)stk + 40)) = ((0x3 & ((unsigned int)t1 >> 14)) << 1);
    *(unsigned int *)(((int)stk + 20)) = (((int)stk + 8) + 0x44);
    *(unsigned int *)(((int)stk + 16)) = (((int)stk + 8) + 0x48);
    t8 = *(int *)(((int)stk + 24));
    *(unsigned int *)(((int)stk + 24)) = t8;
    *(unsigned int *)(((int)stk + 20)) = (((int)stk + 8) + 0x44);
    *(unsigned int *)(((int)stk + 16)) = (((int)stk + 8) + 0x48);
    *(unsigned int *)(((int)stk + 24)) = t8;
    t5 = ((unsigned int)t1 >> 14);
    t6 = (((int)stk + 8) + 0x48);
    t7 = (((int)stk + 8) + 0x44);
    t9 = 0x0;
    u13 = f5;
    u14 = f6;
    for (;;) {
        t18 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t18 + 0x2);
        t19 = *(int *)(((int)stk + 12));
        t20 = *(short *)((((t18 + 0x2) - 2) + 0x0));
        *(unsigned int *)(((int)stk + 12)) = (t19 + 0x2);
        t21 = *(short *)((((t19 + 0x2) - 2) + 0x0));
        t22 = *(int *)(((int)stk + 28));
        _builtin_prefetch((void *)((((t21 << 2) << 2) << 2) + t22));
        t23 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t23 + 0x2);
        t24 = *(int *)(((int)stk + 12));
        t25 = *(short *)((((t23 + 0x2) - 2) + 0x0));
        t26 = *(int *)(((int)stk + 20));
        *(unsigned int *)(((int)stk + 12)) = (t24 + 0x2);
        *(unsigned int *)((t26 + 0x0)) = ((unsigned short)t25 | ((unsigned short)(*(short *)((((t24 + 0x2) - 2) + 0x0))) << 16));
        t28 = t20;
        u29 = 1.0f;
        if ((int)t20 < 0) {
            t28 = (-t20);
            u29 = -1.0f;
        }
        t31 = *(int *)(((int)stk + 12));
        t9 = (t9 + t28);
        *(unsigned int *)(((int)stk + 12)) = (t31 + 0x2);
        t32 = *(short *)((((t31 + 0x2) - 2) + 0x0));
        t33 = *(int *)(((int)stk + 28));
        _builtin_prefetch((void *)((((t32 << 2) << 2) << 2) + t33));
        t34 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t34 + 0x2);
        t35 = *(int *)(((int)stk + 12));
        t36 = *(short *)((((t34 + 0x2) - 2) + 0x0));
        t37 = *(int *)(((int)stk + 16));
        *(unsigned int *)(((int)stk + 12)) = (t35 + 0x2);
        *(unsigned int *)((t37 + 0x0)) = ((unsigned short)t36 | ((unsigned short)(*(short *)((((t35 + 0x2) - 2) + 0x0))) << 16));
        t39 = 0x0;
        t40 = (t28 - 2);
        t41 = ((((t21 << 2) << 2) << 2) + t22);
        t42 = ((((t32 << 2) << 2) << 2) + t33);
        u43 = u29;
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
            t50 = *(int *)(((int)stk + 24));
            *(unsigned int *)(((int)stk + 12)) = (t48 + 0x2);
            *(unsigned int *)((t50 + 0x0)) = ((unsigned short)t49 | ((unsigned short)(*(short *)((((t48 + 0x2) - 2) + 0x0))) << 16));
            t61 = 0x1;
            u63 = 1.0f;
            if (((*(int *)((t41 + 0x0))) == 0) && ((t53 = *(int *)((t42 + 0x0)), t53 == 0) && (t54 = *(int *)((((((t45 << 2) << 2) << 2) + t46) + 0x0)), t54 == 0))) {
                t5 = 0x4;
                u14 = (*(float *)((t42 + t5)));
                u12 = (*(float *)((t41 + t5)));
                t5 = 0x8;
                u11 = u14;
                u11 = (u11 - u12);
                u12 = (*(float *)((((((t45 << 2) << 2) << 2) + t46) + t5)));
                u13 = (*(float *)((t42 + t5)));
                u12 = (u12 - u13);
                u10 = u13;
                u11 = (u11 * u12);
                u12 = (*(float *)((t41 + t5)));
                t5 = 0x4;
                u10 = (u10 - u12);
                u12 = (*(float *)((((((t45 << 2) << 2) << 2) + t46) + t5)));
                u12 = (u12 - u14);
                u10 = (u10 * u12);
                u11 = (u11 - u10);
                t61 = 0x0;
                u63 = (u11 * u43);
            }
            u12 = 0.0f;
            if (!(u12 > u63)) {
                if (t39 != 0) {
                    t6 = t42;
                    t5 = 0x80;
                    t6 = (t6 + 0x4);
                    u15 = (*(float *)((t6 + 0x0)));
                    t6 = (t6 + 0x4);
                    u16 = (*(float *)((t6 + 0x0)));
                    t6 = (t6 + 0x4);
                    u17 = (*(float *)((t6 + 0x0)));
                    if ((*(int *)((((int)stk + 8) + t5))) == 0) {
                        t86 = (*(int *)(((*(int *)(((int)stk + 16))) + 0x0)));
                        t87 = t6;
                        t88 = t7;
                        t89 = t8;
                        u90 = u10;
                        u91 = u11;
                        u92 = u12;
                        u94 = u13;
                        u95 = u14;
                    } else {
                        t7 = t42;
                        t6 = t42;
                        t8 = 0x0;
                        t7 = (t7 + 0x24);
                        t6 = (t6 + 0x10);
                        t5 = (FUN_8c279f68((((int)stk + 8) + 0x24), t6, t7, t8));
                        t6 = ((int)stk + 8);
                        t6 = (t6 + 0x24);
                        t5 = (FUN_8c27b7f6((*(int *)(((*(int *)(((int)stk + 16))) + 0x0))), t6));
                        t5 = (FUN_8c27b774((((int)stk + 8) + 0x24)));
                        t86 = t5;
                    }
                    t97 = *(int *)(((int)stk + 8));
                    u10 = u90;
                    u11 = u91;
                    u12 = u92;
                    u13 = u94;
                    u14 = u95;
                    t6 = t87;
                    t7 = t88;
                    t8 = t89;
                    *(unsigned int *)(((int)stk + 8)) = ((t97 + 0x1C) - 4);
                    *(unsigned int *)((((t97 + 0x1C) - 4) + 0x0)) = t86;
                    t98 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = ((t98 - 8) - 4);
                    *(float *)((((t98 - 8) - 4) + 0x0)) = u17;
                    t99 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t99 - 4);
                    *(float *)(((t99 - 4) + 0x0)) = u16;
                    t100 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t100 - 4);
                    *(float *)(((t100 - 4) + 0x0)) = u15;
                    t101 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t101 - 4);
                    *(unsigned int *)(((t101 - 4) + 0x0)) = 0xF0000000;
                    t102 = *(int *)(((int)stk + 8));
                    _builtin_prefetch((void *)t102);
                    t39 = (t39 + 0x1);
                    *(unsigned int *)(((int)stk + 8)) = (t102 + 0x20);
                    t104 = ((*(int *)(((int)stk + 32))) + t39);
                    t39 = 0x0;
                    *(unsigned int *)(((int)stk + 32)) = t104;
                }
            } else {
                if (t39 == 0) {
                    t6 = t41;
                    t5 = 0x80;
                    t6 = (t6 + 0x4);
                    u16 = (*(float *)((t6 + 0x0)));
                    t6 = (t6 + 0x4);
                    u15 = (*(float *)((t6 + 0x0)));
                    t6 = (t6 + 0x4);
                    u17 = (*(float *)((t6 + 0x0)));
                    if ((*(int *)((((int)stk + 8) + t5))) == 0) {
                        t129 = (*(int *)(((*(int *)(((int)stk + 20))) + 0x0)));
                        t130 = t6;
                        t131 = t7;
                        t132 = t8;
                        u133 = u10;
                        u134 = u11;
                        u135 = u12;
                        u137 = u13;
                        u138 = u14;
                    } else {
                        t7 = t41;
                        t6 = t41;
                        t8 = 0x0;
                        t7 = (t7 + 0x24);
                        t6 = (t6 + 0x10);
                        t5 = (FUN_8c279f68((((int)stk + 8) + 0x24), t6, t7, t8));
                        t6 = ((int)stk + 8);
                        t6 = (t6 + 0x24);
                        t5 = (FUN_8c27b7f6((*(int *)(((*(int *)(((int)stk + 20))) + 0x0))), t6));
                        t5 = (FUN_8c27b774((((int)stk + 8) + 0x24)));
                        t129 = t5;
                    }
                    t140 = *(int *)(((int)stk + 8));
                    u10 = u133;
                    u11 = u134;
                    u12 = u135;
                    u13 = u137;
                    u14 = u138;
                    t6 = t130;
                    t7 = t131;
                    t8 = t132;
                    *(unsigned int *)(((int)stk + 8)) = ((t140 + 0x1C) - 4);
                    *(unsigned int *)((((t140 + 0x1C) - 4) + 0x0)) = t129;
                    t141 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = ((t141 - 8) - 4);
                    *(float *)((((t141 - 8) - 4) + 0x0)) = u17;
                    t142 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t142 - 4);
                    *(float *)(((t142 - 4) + 0x0)) = u15;
                    t143 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t143 - 4);
                    *(float *)(((t143 - 4) + 0x0)) = u16;
                    t144 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 8)) = (t144 - 4);
                    *(unsigned int *)(((t144 - 4) + 0x0)) = 0xE0000000;
                    t145 = *(int *)(((int)stk + 8));
                    _builtin_prefetch((void *)t145);
                    t39 = (t39 + 0x1);
                    *(unsigned int *)(((int)stk + 8)) = (t145 + 0x20);
                }
                t5 = 0x80;
                u16 = ((((struct o4_float *)(t42))->v));
                u15 = ((((struct o4_float *)((t42 + 0x4)))->v));
                u17 = ((((struct o4_float *)(((t42 + 0x4) + 0x4)))->v));
                if ((*(int *)((((int)stk + 8) + t5))) == 0) {
                    t166 = (*(int *)(((*(int *)(((int)stk + 16))) + 0x0)));
                    t167 = t6;
                    t168 = t7;
                    t169 = t8;
                    u170 = u10;
                    u171 = u11;
                    u172 = u12;
                    u174 = u13;
                    u175 = u14;
                } else {
                    t6 = t42;
                    t7 = t42;
                    t8 = 0x0;
                    t7 = (t7 + 0x24);
                    t6 = (t6 + 0x10);
                    t5 = (FUN_8c279f68((((int)stk + 8) + 0x24), t6, t7, t8));
                    t6 = ((int)stk + 8);
                    t6 = (t6 + 0x24);
                    t5 = (FUN_8c27b7f6((*(int *)(((*(int *)(((int)stk + 16))) + 0x0))), t6));
                    t5 = (FUN_8c27b774((((int)stk + 8) + 0x24)));
                    t166 = t5;
                }
                t177 = *(int *)(((int)stk + 8));
                u10 = u170;
                u11 = u171;
                u12 = u172;
                u13 = u174;
                u14 = u175;
                t6 = t167;
                t7 = t168;
                t8 = t169;
                *(unsigned int *)(((int)stk + 8)) = ((t177 + 0x1C) - 4);
                *(unsigned int *)((((t177 + 0x1C) - 4) + 0x0)) = t166;
                t178 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 8)) = ((t178 - 8) - 4);
                *(float *)((((t178 - 8) - 4) + 0x0)) = u17;
                t179 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 8)) = (t179 - 4);
                *(float *)(((t179 - 4) + 0x0)) = u15;
                t180 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 8)) = (t180 - 4);
                *(float *)(((t180 - 4) + 0x0)) = u16;
                t181 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 8)) = (t181 - 4);
                *(unsigned int *)(((t181 - 4) + 0x0)) = 0xE0000000;
                t182 = *(int *)(((int)stk + 8));
                _builtin_prefetch((void *)t182);
                *(unsigned int *)(((int)stk + 8)) = (t182 + 0x20);
                t39 = (t39 + 0x1);
            }
            if ((t61 != 0) && (t189 = *(int *)((t41 + 0x0)), t190 = *(int *)((t42 + 0x0)), t191 = *(int *)((((((t45 << 2) << 2) << 2) + t46) + 0x0)), ((t189 & t190) & t191) == 0)) {
                t5 = 0x80;
                t6 = t42;
                t7 = ((((t45 << 2) << 2) << 2) + t46);
                t5 = (*(int *)((((int)stk + 8) + t5)));
                t193 = t5;
                *(int *)((int)stk + 4) = t193;
                *(int *)((int)stk + 0) = (((int)stk + 4) + 0x48);
                t8 = (*(int *)(((int)stk + 8)));
                t5 = (FUN_8c23ddbc(t41, t6, t7, t8, (((int)stk + 4) + 0x48), t193, u43));
                *(unsigned int *)(((int)stk + 8)) = t5;
            } else {
                t200 = t6;
                t201 = t7;
                t202 = t8;
                u203 = u10;
                u204 = u11;
                u205 = u12;
                u207 = u13;
                u208 = u14;
            }
            t209 = *(int *)(((int)stk + 12));
            u10 = u203;
            u11 = u204;
            u12 = u205;
            u13 = u207;
            u14 = u208;
            t6 = t200;
            t7 = t201;
            t8 = t202;
            t210 = *(int *)(((int)stk + 40));
            *(unsigned int *)(((int)stk + 12)) = (t209 + t210);
            _builtin_prefetch((void *)((t209 + t210) + 0x6));
            t40 = (t40 - 0x1);
            t41 = t42;
            u43 = (-u43);
            *(unsigned int *)(((*(int *)(((int)stk + 20))) + 0x0)) = (*(int *)(((*(int *)(((int)stk + 16))) + 0x0)));
            *(unsigned int *)(((*(int *)(((int)stk + 16))) + 0x0)) = (*(int *)(((*(int *)(((int)stk + 24))) + 0x0)));
            t42 = ((((t45 << 2) << 2) << 2) + t46);
            if (t40 != 0) continue;
            break;
        }
        if (t39 != 0) {
            t5 = 0x80;
            u15 = ((((struct o4_float *)(((((t45 << 2) << 2) << 2) + t46)))->v));
            u16 = ((((struct o4_float *)((((((t45 << 2) << 2) << 2) + t46) + 0x4)))->v));
            u17 = ((((struct o4_float *)(((((((t45 << 2) << 2) << 2) + t46) + 0x4) + 0x4)))->v));
            if ((*(int *)((((int)stk + 8) + t5))) == 0) {
                t239 = (*(int *)(((*(int *)(((int)stk + 24))) + 0x0)));
                t240 = t6;
                t241 = t7;
                t242 = t8;
                u243 = u10;
                u244 = u11;
                u245 = u12;
                u247 = u13;
                u248 = u14;
            } else {
                t6 = ((((t45 << 2) << 2) << 2) + t46);
                t7 = ((((t45 << 2) << 2) << 2) + t46);
                t8 = 0x0;
                t7 = (t7 + 0x24);
                t6 = (t6 + 0x10);
                t5 = (FUN_8c279f68((((int)stk + 8) + 0x24), t6, t7, t8));
                t6 = ((int)stk + 8);
                t6 = (t6 + 0x24);
                t5 = (FUN_8c27b7f6((*(int *)(((*(int *)(((int)stk + 24))) + 0x0))), t6));
                t5 = (FUN_8c27b774((((int)stk + 8) + 0x24)));
                t239 = t5;
            }
            t250 = *(int *)(((int)stk + 8));
            u10 = u243;
            u11 = u244;
            u12 = u245;
            u13 = u247;
            u14 = u248;
            t6 = t240;
            t7 = t241;
            t8 = t242;
            *(unsigned int *)(((int)stk + 8)) = ((t250 + 0x1C) - 4);
            *(unsigned int *)((((t250 + 0x1C) - 4) + 0x0)) = t239;
            t251 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 8)) = ((t251 - 8) - 4);
            *(float *)((((t251 - 8) - 4) + 0x0)) = u17;
            t252 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 8)) = (t252 - 4);
            *(float *)(((t252 - 4) + 0x0)) = u16;
            t253 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 8)) = (t253 - 4);
            *(float *)(((t253 - 4) + 0x0)) = u15;
            t254 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 8)) = (t254 - 4);
            *(unsigned int *)(((t254 - 4) + 0x0)) = 0xF0000000;
            t255 = *(int *)(((int)stk + 8));
            _builtin_prefetch((void *)t255);
            *(unsigned int *)(((int)stk + 8)) = (t255 + 0x20);
            *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 32))) + (t39 + 0x1));
        }
        t264 = *(int *)(((int)stk + 36));
        *(unsigned int *)(((int)stk + 36)) = (t264 - 1);
        if ((t264 - 1) != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + (*(int *)(((int)stk + 32))));
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t9);
    return (*(int *)(((int)stk + 8)));
}

int FUN_8c07ccb4(int a4, float f4)
{
    int stk[8];
    register int t119;
    register int t1;
    register int t9;
    register int t11;
    register int t16;
    register int t23;
    register int t51;
    register int t54;
    register int t66;
    register int t72;
    register int t95;
    register int t13;
    register int t25;
    register int t61;
    register int t26;
    register int t27;
    int t65;

    (((struct o0_uint *)0x8C2C7238)->v) = 0x1;
    FUN_8c07563c(a4, f4);
    t1 = (((struct oF8_int *)(a4))->v);
    (((struct oF8_uint *)(a4))->v) = (t1 - 1);
    if ((int)(t1 - 1) > 0) {
        t9 = *(int *)((((((struct o26C_int *)(a4))->v)) + 0x20));
        t119 = t9;
        if ((unsigned int)t9 >= (unsigned int)((((struct oF8_int *)(a4))->v))) {
            t11 = (((struct oA8_int *)(a4))->v);
            if ((t11 & 0x40000000) == 0) {
                t13 = *(int *)(((a4 + 0x6C) + 0x4));
                *(unsigned int *)(((((int)stk + 4) + 0xC) + 0x0)) = ((((struct o6C_int *)(a4))->v));
                *(unsigned int *)(((((int)stk + 4) + 0xC) + 0x4)) = t13;
                *(unsigned int *)(((((int)stk + 4) + 0xC) + 0x8)) = (*(int *)(((a4 + 0x6C) + 0x8)));
                t16 = *(int *)0x8C2C72F0;
                (((struct o10_float *)(((int)stk + 4)))->v) = (((((struct o10_float *)(((int)stk + 4)))->v)) + 10.0f);
                FUN_8c089468((((int)stk + 0) + 0x10), ((((t16 << 1) + t16) << 2) + 0x8C2C72F4), 0x2, ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)), (a4 + 0x194));
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x60000000);
                return 0xA8;
            } else {
                t119 = 0x20000000;
                if ((t11 & 0x20000000) == 0) {
                } else {
                    t23 = _jtActionGet(0x6A);
                    if (((((struct o194_int *)(a4))->v)) == 0) {
                        t25 = FUN_8c06e438();
                        if ((t25 != 0) && ((t26 = (((struct o70_int *)(t23))->v), t26 != 1) || (t27 = (((struct o10C_int *)(t23))->v), t27 == 0))) {
                            (((struct o4_uint *)0x8C2C7238)->v) = 0x1;
                            return 0x1;
                        } else {
                            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xDFFFFFFF);
                            return 0xA8;
                        }
                    } else {
                        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xDFFFFFFF);
                        return 0xA8;
                    }
                }
            }
        }
    } else {
        t51 = (((struct oA8_int *)(a4))->v);
        if ((t51 & 0x80000000) == 0) {
            t54 = (((struct oD0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v);
            t119 = (t54 & 0x2);
            if ((t54 & 0x2) == 0) {
                (((struct oA8_uint *)(a4))->v) = (t51 & 0xFFFFFFFD);
                (((struct oCC_uint *)(a4))->v) = 0x15;
                (((struct oF8_uint *)(a4))->v) = 0x0;
                return 0xF8;
            }
        } else {
            t61 = *(int *)(((a4 + 0x6C) + 0x4));
            *(unsigned int *)((((int)stk + 4) + 0x0)) = ((((struct o6C_int *)(a4))->v));
            *(unsigned int *)((((int)stk + 4) + 0x4)) = t61;
            *(unsigned int *)((((int)stk + 4) + 0x8)) = (*(int *)(((a4 + 0x6C) + 0x8)));
            (((struct o4_float *)(((int)stk + 4)))->v) = ((*(float *)(((int)stk + 8))) + 10.0f);
            if ((((((struct o114_int *)(a4))->v)) != 1) && (t65 = (((struct oA8_int *)(a4))->v), (t65 & 0x20000000) != 0)) {
                t66 = *(int *)0x8C2C72F0;
                FUN_8c089468((((int)stk + 0) + 0x4), ((((t66 << 1) + t66) << 2) + 0x8C2C72F4), 0x1, ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)), 0x0);
            } else {
                t72 = *(int *)0x8C2C72F0;
                FUN_8c089468((((int)stk + 0) + 0x4), ((((t72 << 1) + t72) << 2) + 0x8C2C72F4), 0x0, ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)), 0x0);
                (((struct o114_uint *)(a4))->v) = 0x0;
            }
            if (((((struct o118_int *)(a4))->v)) == (*(int *)((((((struct o26C_int *)(a4))->v)) + 0xC)))) {
                (((struct o204_uint *)(a4))->v) = 0x17;
                (((struct o1E0_uint *)(a4))->v) = (*(int *)0x8C1B7DA8);
                (((struct o1F0_float *)(a4))->v) = 0.0f;
                (((struct o1E4_float *)(a4))->v) = 0.0f;
                if (((((struct o264_int *)(a4))->v)) == 0) {
                    (((struct o264_uint *)(a4))->v) = (FUN_8c09643c(a4, (a4 + 0x6C), 0x7000D));
                }
            }
            t95 = (((struct o118_int *)(a4))->v);
            (((struct o118_uint *)(a4))->v) = (t95 - 1);
            if ((int)(t95 - 1) <= 0) {
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0x7FFFFFFF);
                (((struct o118_uint *)(a4))->v) = (*(int *)((((((struct o26C_int *)(a4))->v)) + 0xC)));
                (((struct oF8_uint *)(a4))->v) = (*(int *)((((((struct o26C_int *)(a4))->v)) + 0x1C)));
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0x9FFFFFFF);
                return 0xA8;
            } else {
                (((struct oF8_uint *)(a4))->v) = (*(int *)((((((struct o26C_int *)(a4))->v)) + 0x14)));
                return 0xF8;
            }
        }
    }
    return t119;
}

int FUN_8c093b50(int a4, float f4)
{
    int stk[5];
    register int t101;
    register int t4;
    register int t14;
    register int t16;
    register int t18;
    register int t25;
    register int t54;
    register int t60;
    register int t77;
    register int t1;
    register int t27;
    register int t28;
    register int t29;
    int t53;

    t1 = *(int *)(((a4 + 0x6C) + 0x4));
    *(unsigned int *)((((int)stk + 4) + 0x0)) = ((((struct o6C_int *)(a4))->v));
    *(unsigned int *)((((int)stk + 4) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 4) + 0x8)) = (*(int *)(((a4 + 0x6C) + 0x8)));
    (((struct o0_uint *)0x8C2C7238)->v) = 0x1;
    FUN_8c093e3c(a4, f4);
    t4 = (((struct oDC_int *)(a4))->v);
    (((struct oDC_uint *)(a4))->v) = (t4 - 1);
    if ((int)(t4 - 1) > 0) {
        t14 = *(int *)((((((struct o80_int *)(((((struct o160_int *)(a4))->v))))->v)) + 0x20));
        t101 = t14;
        if ((unsigned int)t14 >= (unsigned int)((((struct oDC_int *)(a4))->v))) {
            t16 = (((struct oA8_int *)(a4))->v);
            if ((t16 & 0x40000000) == 0) {
                t18 = *(int *)0x8C2C72F0;
                (((struct o4_float *)(((int)stk + 4)))->v) = (((((struct o4_float *)(((int)stk + 4)))->v)) + 10.0f);
                FUN_8c089468((((int)stk + 0) + 0x4), ((((t18 << 1) + t18) << 2) + 0x8C2C72F4), 0x2, ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o15C_int *)(a4))->v))))->v))))->v)), (a4 + 0x108));
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x60000000);
                return 0xA8;
            } else {
                t101 = 0x20000000;
                if ((t16 & 0x20000000) != 0) {
                    t25 = _jtActionGet(0x6A);
                    if (((((struct o108_int *)(a4))->v)) == 0) {
                        t27 = FUN_8c06e438();
                        if ((t27 != 0) && ((t28 = (((struct o70_int *)(t25))->v), t28 != 1) || (t29 = (((struct o10C_int *)(t25))->v), t29 == 0))) {
                            (((struct o4_uint *)0x8C2C7238)->v) = 0x1;
                            return 0x1;
                        } else {
                            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xDFFFFFFF);
                            return 0xA8;
                        }
                    } else {
                        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xDFFFFFFF);
                        return 0xA8;
                    }
                }
            }
        }
    } else {
        t101 = 0x40000;
        if ((((((struct oA8_int *)(a4))->v)) & 0x40000) == 0) {
        } else {
            (((struct o14C_uint *)(a4))->v) = 0x2;
            (((struct o4_float *)(((int)stk + 4)))->v) = ((*(float *)(((int)stk + 8))) + 10.0f);
            if ((((((struct oE0_int *)(a4))->v)) != 1) && (t53 = (((struct oA8_int *)(a4))->v), (t53 & 0x20000000) != 0)) {
                (((struct o148_uint *)(a4))->v) = 0x0;
                t54 = *(int *)0x8C2C72F0;
                FUN_8c089468((((int)stk + 0) + 0x4), ((((t54 << 1) + t54) << 2) + 0x8C2C72F4), 0x1, ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o15C_int *)(a4))->v))))->v))))->v)), 0x0);
            } else {
                (((struct o148_uint *)(a4))->v) = 0x0;
                t60 = *(int *)0x8C2C72F0;
                FUN_8c089468((((int)stk + 0) + 0x4), ((((t60 << 1) + t60) << 2) + 0x8C2C72F4), 0x0, ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o15C_int *)(a4))->v))))->v))))->v)), 0x0);
                (((struct oE0_uint *)(a4))->v) = 0x0;
            }
            if (((((struct o174_int *)(a4))->v)) == 0) {
                *(int *)((int)stk + 0) = 0x1;
                (((struct o174_uint *)(a4))->v) = (FUN_8c0963fc(a4, (a4 + 0x6C), ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o15C_int *)(a4))->v))))->v))))->v)), 0x4, 0x1));
            }
            t77 = (((struct oE4_int *)(a4))->v);
            (((struct oE4_uint *)(a4))->v) = (t77 - 1);
            if ((int)(t77 - 1) <= 0) {
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0x7FFFFFFF);
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFFFFFD);
                (((struct oCC_uint *)(a4))->v) = 0x5;
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFBFFFF);
                (((struct oDC_uint *)(a4))->v) = 0x0;
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0x9FFFFFFF);
                return 0xA8;
            } else {
                (((struct oDC_uint *)(a4))->v) = (*(int *)((((((struct o80_int *)(((((struct o160_int *)(a4))->v))))->v)) + 0x14)));
                return 0xDC;
            }
        }
    }
    return t101;
}

int FUN_8c077838(int a4, int a5, int a6, int a7)
{
    int t0;
    int t2;
    register int t3;
    register int t4;

    t3 = (((struct oA8_int *)(a4))->v);
    t4 = (t3 & 0x20);
    if ((t3 & 0x20) != 0) {
    } else {
        t3 = (((struct o260_int *)(a4))->v);
        if (t3 != 0) {
            if (((((struct oA8_int *)(t3))->v)) != 0) {
                FUN_8c0b408c(t3);
                (((struct o260_uint *)(a4))->v) = 0x0;
            } else {
                FUN_8c02d310(t3, (a4 + 0x6C));
            }
        }
        t3 = (((struct o264_int *)(a4))->v);
        if (t3 != 0) {
            if (((((struct oA8_int *)(t3))->v)) != 0) {
                FUN_8c0b408c(t3);
                (((struct o264_uint *)(a4))->v) = 0x0;
            } else {
                FUN_8c02d310(t3, (a4 + 0x6C));
            }
        }
        (((struct oA0_float *)(a4))->v) = (FUN_8c274194((a4 + 0x6C), (((((struct oF4_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)) + 0xB8)));
        t3 = (((struct oA8_int *)(a4))->v);
        if ((t3 & 0x10000) != 0) {
            (((struct oA8_uint *)(a4))->v) = (t3 & 0xFFFEFFFF);
            if (((((((struct oA8_int *)(a4))->v)) & 0x80000000) == 0) && (t0 = (((struct oCC_int *)(a4))->v), t0 != 16)) {
                (((struct oCC_uint *)(a4))->v) = 0x9;
                if (((((struct o84_float *)(a4))->v)) != 0.0f) {
                    (((struct o204_uint *)(a4))->v) = 0x2;
                } else {
                    (((struct o204_uint *)(a4))->v) = 0x3;
                }
            }
        }
        FUN_8c0748f4(a4);
        FUN_8c0759cc(a4);
        t0 = ((int (*)(int, int, int, int))((*(int *)((((((struct o258_int *)(a4))->v)) + (((((struct oCC_int *)(a4))->v)) << 2))))))(a4, a5, a6, a7);
        FUN_8c076730(a4);
        if (((((struct o204_int *)(a4))->v)) != 6) {
            FUN_8c07689c(a4);
        }
        if (((((struct oCC_int *)(a4))->v)) != 6) {
            (((struct oA4_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
        }
        t0 = (((struct o170_int *)(a4))->v);
        if (((int)t0 >= 0) && (t4 = (((struct oCC_int *)(a4))->v), t4 != 16)) {
            *(unsigned int *)(((((((struct oF4_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)) + 0x800) + (t0 << 2))) = 0x0;
            (((struct o170_uint *)(a4))->v) = 0xFFFFFFFF;
        }
        FUN_8c27a9f8();
        njTranslateEx((a4 + 0x6C));
        FUN_8c1045cc(((((struct oA4_int *)(a4))->v)));
        if ((((((struct o204_int *)(a4))->v)) != 6) && (t2 = (((struct oCC_int *)(a4))->v), t2 != 16)) {
        } else {
            FUN_8c1045a0((-((((struct o78_int *)(a4))->v))));
            FUN_8c1045f8((-((((struct o80_int *)(a4))->v))));
            if (((((struct o204_int *)(a4))->v)) == 6) {
                FUN_8c1046f0(0x8C1B8AF0, (a4 + 0x128), 0x3);
            } else {
                FUN_8c0793b0(a4);
            }
        }
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
        FUN_8c2766d4((a4 + 0x2C));
        t0 = (((struct o250_int *)(a4))->v);
        if (t0 != 0) {
            t4 = ((int (*)(int, int, int, int))(t0))(a4, a5, a6, a7);
        } else {
            FUN_8c074bc4(a4);
        }
        FUN_8c27a8a0();
        t0 = (((struct oA8_int *)(a4))->v);
        t4 = (t0 & 0x1);
        if ((t0 & 0x1) == 0) {
            return (FUN_8c0c5808((a4 + 0x6C)));
        }
    }
    return t4;
}

int FUN_8c23178e(int a4, float f4)
{
    int stk[1];
    int t13;

    register int v0_2;
    int R13;
    register int v0_0;
    register int v0_5;
    register int R0;
    register int v0_1;
    register float w0_0;
    register float w0_1;
    register int FPUL_;
    register int v0_3;
    register int v0_4;
    v0_0 = a4;
    w0_0 = f4;
    v0_2 = *(int *)((v0_0 + 0x4));
    v0_1 = (*(int *)((v0_0 + 0x0)));
    v0_0 = (v0_2);
    v0_1 = v0_1;
    if ((v0_2 != 0)) goto L_8C2317A2;
    L_8C23190E:;
    return R0;
    L_8C2317A2:;
    v0_2 = *(int *)((v0_0 + 0x4));
    w0_1 = ((float)v0_2);
    FPUL_ = (v0_2);
    if (((int)v0_2 >= 0)) goto L_8C2317B4;
    w0_1 = ((w0_1 + 4.2949673e+09f));
    FPUL_ = (0x4F800000);
    L_8C2317B4:;
    if ((w0_1 > w0_0)) goto L_8C2317BC;
    goto L_8C23190E;
    L_8C2317BC:;
    *(unsigned short *)(((int)stk + 0)) = (*(short *)((v0_0 + 0x8)));
    t13 = *(short *)((v0_0 + 0xA));
    (((struct o0_uint *)0x8C330678)->v) = (*(int *)((v0_0 + 0x0)));
    (((struct o10_uint *)0x8C330678)->v) = (*(int *)((v0_0 + 0x4)));
    (((struct oC_float *)0x8C330678)->v) = w0_0;
    (((struct o14_uint *)0x8C330678)->v) = 0x0;
    (((struct o18_uint *)0x8C330678)->v) = 0x0;
    { struct mv16 { int w[16]; }; *(struct mv16 *)(0x8C32FE4C) = *(struct mv16 *)(v0_1); }
    (((struct o0_uint *)0x8C3309B8)->v) = (*(int *)((0x8C2AAF98 + ((unsigned short)((((int)((unsigned short)t13 & 0xC0) > 0)) ? 1 : 0) << 2))));
    (((struct o4_uint *)0x8C3309B8)->v) = ((((struct o0_int *)0x8C2AAF98)->v));
    (((struct o8_uint *)0x8C3309B8)->v) = ((((struct o8_int *)0x8C2AAF98)->v));
    R0 = ((unsigned short)(0xFF3F & t13));
    R13 = (((((struct o0_int *)0x8C330678)->v)));
    v0_2 = (0x8C330678);
    v0_0 = (0x8C2AAF98);
    v0_3 = (((((int)((unsigned short)t13 & 0xC0) > 0)) ? 1 : 0));
    v0_4 = ((0xFF3F & t13));
    if (((unsigned short)(0xFF3F & t13) == 1)) goto L_8C231826;
    if ((R0 == 2)) goto L_8C231830;
    if ((R0 == 3)) goto L_8C23183A;
    if ((R0 == 4)) goto L_8C231844;
    if ((R0 == 5)) goto L_8C23184E;
    goto L_8C23190E;
    L_8C23184E:;
    *(unsigned int *)((v0_2 + 0x4)) = R13;
    v0_5 = ((R13 + 0x14));
    L_8C231856:;
    *(unsigned int *)((v0_2 + 0x8)) = v0_5;
    L_8C231858:;
    v0_5 = *(short *)(((int)stk + 0));
    R13 = ((unsigned short)v0_5);
    if (((0x1 & (unsigned short)v0_5) == 0)) goto L_8C231866;
    FUN_8c23145c();
    L_8C231866:;
    if (((0x2 & R13) == 0)) goto L_8C231872;
    *(unsigned int *)((v0_2 + 0x14)) = ((*(int *)((v0_2 + 0x14))) + 0x1);
    L_8C231872:;
    v0_5 = (0x40);
    if (((0x4 & R13) == 0)) goto L_8C231880;
    *(unsigned int *)((v0_2 + 0x14)) = ((*(int *)((v0_2 + 0x14))) + 0x1);
    L_8C231880:;
    if (((v0_5 & R13) == 0)) goto L_8C2318B8;
    FUN_8c2315d6();
    L_8C2318C2:;
    if (((0x80 & R13) == 0)) goto L_8C2318CC;
    FUN_8c231660(v0_0, v0_3, v0_4, v0_1);
    L_8C2318CC:;
    if (((0x100 & R13) == 0)) goto L_8C2318D6;
    FUN_8c2316e6();
    L_8C2318D6:;
    if (((0x200 & R13) == 0)) goto L_8C2318E2;
    *(unsigned int *)((v0_2 + 0x14)) = ((*(int *)((v0_2 + 0x14))) + 0x1);
    L_8C2318E2:;
    if (((0x400 & R13) == 0)) goto L_8C2318EE;
    *(unsigned int *)((v0_2 + 0x14)) = ((*(int *)((v0_2 + 0x14))) + 0x1);
    L_8C2318EE:;
    if (((0x800 & R13) != 0)) goto L_8C2318FA;
    if (((R13 & 0x1000) == 0)) goto L_8C231900;
    L_8C2318FA:;
    *(unsigned int *)((v0_2 + 0x14)) = ((*(int *)((v0_2 + 0x14))) + 0x1);
    L_8C231900:;
    return FUN_8c27c50c(0x8C32FE4C);
    L_8C2318B8:;
    if (((0x8 & R13) == 0)) goto L_8C2318C2;
    FUN_8c23151e();
    goto L_8C2318C2;
    L_8C231844:;
    *(unsigned int *)((v0_2 + 0x4)) = R13;
    v0_5 = ((R13 + 0x10));
    goto L_8C231856;
    L_8C23183A:;
    *(unsigned int *)((v0_2 + 0x4)) = R13;
    v0_5 = ((R13 + 0xC));
    goto L_8C231856;
    L_8C231830:;
    *(unsigned int *)((v0_2 + 0x4)) = R13;
    v0_5 = ((R13 + 0x8));
    goto L_8C231856;
    L_8C231826:;
    *(unsigned int *)((v0_2 + 0x4)) = R13;
    *(unsigned int *)((v0_2 + 0x8)) = (R13 + 0x4);
    goto L_8C231858;
}
