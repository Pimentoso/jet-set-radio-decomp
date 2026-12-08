/* Straight-line functions with calls and guards (batch gen_fp): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o168_int { char p[0x168]; int v; };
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
struct o4_float { char p[0x4]; float v; };
struct o40_float { char p[0x40]; float v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o404_float { char p[0x404]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o498_float { char p[0x498]; float v; };
struct o4A0_float { char p[0x4A0]; float v; };
struct o4A4_float { char p[0x4A4]; float v; };
struct o4AC_float { char p[0x4AC]; float v; };
struct o4C8_int { char p[0x4C8]; int v; };
struct o4CC_int { char p[0x4CC]; int v; };
struct o50_float { char p[0x50]; float v; };
struct o5A4_uint { char p[0x5A4]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o88_int { char p[0x88]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC0_float { char p[0xC0]; float v; };
struct oDC_float { char p[0xDC]; float v; };
int int_list_contains(int, int);
float FUN_8c104fbc(int, int);
int FUN_8c24b4cc(int, int, int, int, int);
float FUN_8c272f90(int);
int FUN_8c2774b0(void);
int FUN_8c277582(void);
int FUN_8c27760c(void);
int FUN_8c2776b8(void);
int FUN_8c27807c(int);
int FUN_8c2780c4(int);
int FUN_8c2784cc(int, int);
int FUN_8c27854e(int);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27b774(int);
int FUN_8c27b7f6(int, int);
int FUN_8c27b876(int, int, int);
float FUN_8c27c4cc(int);
float FUN_8c27cc70(int);
int FUN_8c2960ac(int, int, int, int, float);
int FUN_8c29622a(int, int, int, int, float);
int FUN_8c296770(int, int, int, int, float);
int FUN_8c296908(int, int, int, int, float);
int FUN_8c296b58(int, int, int, int);
int FUN_8c296c7c(int, int, int, int, float);
int FUN_8c2970e0(int, int, int, int);
int FUN_8c29721e(int, int, int, int, float);
extern void _builtin_prefetch(void *);
int njUnitVector(int);
int FUN_8c0554bc(int a4, int a5, int a6, float f4);
int FUN_8c275f04(int a4, int a5, int a6, int a7);
int FUN_8c23ea10(int a4, int a5, int a6, int a7, float f4);
int FUN_8c269438(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int FUN_8c26fbb0(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int FUN_8c25755c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c295994(int a4, int a5, int a6);

int FUN_8c0554bc(int a4, int a5, int a6, float f4)
{
    int stk[72];
    register int t118;
    register int t119;
    register int t16;
    register int t17;
    register int t20;
    register int t26;
    register int t28;
    register int t30;
    register int t96;
    register int t98;
    register int t99;
    register int t100;
    register int t101;
    register int t40;
    register float t42;
    register float t51;
    register float t56;
    register int t64;
    register float u66;
    register int t72;
    register int t237;
    register int t130;
    register int t131;
    register int t132;
    register int t133;
    register int t134;
    register int t135;
    register float u136;
    register int t138;
    register int t144;
    register int t146;
    register int t148;
    register int t214;
    register int t216;
    register int t217;
    register int t218;
    register int t219;
    register int t158;
    register float t160;
    register float t169;
    register float t174;
    register int t182;
    register float u184;
    register int t190;
    register int t246;
    register int t247;
    register int t248;
    register int t250;
    register float u251;
    register int t253;
    register int t271;
    register int t275;
    register int t280;
    register float u127;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register float u18;
    register int t23;
    register int t24;
    register int t25;
    register int t27;
    register int t29;
    register float u31;
    register float u45;
    register float u60;
    register int t141;
    register int t142;
    register int t143;
    register int t145;
    register int t147;
    register float u149;
    register float u163;
    register float u178;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    if (!(0.0f > ((((struct oDC_float *)(a4))->v)))) {
        *(float *)(((int)stk + 72)) = (-(FUN_8c27cc70(((((struct o168_int *)(a4))->v)))));
        *(float *)(((int)stk + 76)) = 0.0f;
        *(float *)(((int)stk + 80)) = (-(FUN_8c272f90(((((struct o168_int *)(a4))->v)))));
    } else {
        *(float *)(((int)stk + 72)) = (FUN_8c27cc70(((((struct o168_int *)(a4))->v))));
        *(float *)(((int)stk + 76)) = 0.0f;
        *(float *)(((int)stk + 80)) = (FUN_8c272f90(((((struct o168_int *)(a4))->v))));
    }
    t16 = (((struct o4C8_int *)(a4))->v);
    t118 = t16;
    t119 = 0x0;
    if (t16 != 0) {
        *(unsigned int *)(((int)stk + 32)) = 0x0;
        *(unsigned int *)(((int)stk + 28)) = 0x0;
        t17 = 0x0;
        for (;;) {
            t20 = int_list_contains((unsigned short)(*(short *)((t16 + 0x0))), 0x8C10E86C);
            if (t20 != 0) {
                *(unsigned int *)(((int)stk + 44)) = 0x0;
                t15 = 0x0;
                *(unsigned int *)(((int)stk + 40)) = (*(int *)(((int)stk + 32)));
                *(unsigned int *)(((int)stk + 36)) = (*(int *)(((int)stk + 28)));
                t26 = t25;
                t28 = t27;
                t30 = t29;
                for (;;) {
                    if ((int)(*(int *)(((*(int *)(((int)stk + 0))) + t15))) >= 0) {
                        t24 = (*(short *)((t16 + 0x0)));
                        t96 = t23;
                        t98 = t24;
                        t99 = t26;
                        t100 = t28;
                        t101 = t30;
                        if ((*(int *)(((*(int *)(((int)stk + 0))) + t15))) != (unsigned short)t24) {
                        } else {
                            t12 = (*(int *)((t16 + 0xC)));
                            t26 = ((int)stk + 0);
                            t23 = 0x58;
                            t28 = t12;
                            t28 = (t28 + 0xC);
                            t24 = (*(int *)((t28 + 0x0)));
                            t26 = (t26 + 0x54);
                            t40 = *(int *)((t28 + 0x4));
                            t23 = (t23 + ((int)stk + 0));
                            *(unsigned int *)((t26 + 0x0)) = t24;
                            *(unsigned int *)((t26 + 0x4)) = t40;
                            *(unsigned int *)((t26 + 0x8)) = (*(int *)((t28 + 0x8)));
                            *(float *)((t23 + 0x0)) = 0.0f;
                            t42 = FUN_8c27c4cc(t26);
                            u31 = 0.0f;
                            u18 = t42;
                            if (t42 > u31) {
                                t26 = ((int)stk + 0);
                                t26 = (t26 + 0x54);
                                njUnitVector(t26);
                            } else {
                                u45 = u31;
                            }
                            u31 = u45;
                            if (u18 > 0.100000001f) {
                                t28 = ((int)stk + 0);
                                t26 = ((int)stk + 0);
                                t28 = (t28 + 0x48);
                                t26 = (t26 + 0x54);
                                u18 = (FUN_8c104fbc(t26, t28));
                                t24 = ((((struct o88_int *)(a4))->v));
                                t26 = ((((struct oA8_int *)(t24))->v));
                                t51 = FUN_8c272f90(t26);
                                if ((-t51) > u18) {
                                    (((struct o5A4_uint *)(a4))->v) = 0x1;
                                }
                                t13 = 0x0;
                                if ((unsigned int)t17 > (unsigned int)t13) {
                                    t14 = t13;
                                    t14 = (t14 << 1);
                                    t14 = (t14 + t13);
                                    t14 = (t14 << 2);
                                    t14 = (t14 + (0x88 + ((int)stk + 0)));
                                    for (;;) {
                                        t26 = ((int)stk + 0);
                                        t28 = t14;
                                        t26 = (t26 + 0x54);
                                        t56 = FUN_8c104fbc(t26, t28);
                                        u31 = 0.939700007f;
                                        if (!(t56 > u31)) {
                                            t13 = (t13 + 0x1);
                                            t14 = (t14 + 0xC);
                                            if ((unsigned int)t17 <= (unsigned int)t13) {
                                                break;
                                            }
                                            continue;
                                        }
                                        break;
                                    }
                                    u60 = u31;
                                }
                                u31 = u60;
                                if (t13 == t17) {
                                    t64 = *(int *)(((int)stk + 40));
                                    t30 = ((int)stk + 0);
                                    t30 = (t30 + 0x54);
                                    t12 = (t12 + 0x18);
                                    t23 = ((int)stk + 0);
                                    t26 = (*(int *)(((int)stk + 36)));
                                    t23 = (t23 + 0x20);
                                    u66 = *(float *)((t12 + 0x0));
                                    t26 = (t26 + (((int)stk + 0) + 0x60));
                                    t24 = (*(int *)((t30 + 0x0)));
                                    t28 = (*(int *)((t30 + 0x4)));
                                    t17 = (t17 + 0x1);
                                    *(unsigned int *)(((t64 + (0x88 + ((int)stk + 0))) + 0x0)) = t24;
                                    t24 = (*(int *)(((int)stk + 40)));
                                    t24 = (t24 + 0xC);
                                    *(unsigned int *)(((int)stk + 40)) = t24;
                                    *(unsigned int *)(((t64 + (0x88 + ((int)stk + 0))) + 0x4)) = t28;
                                    t24 = (*(int *)(((int)stk + 36)));
                                    t24 = (t24 + 0x4);
                                    *(unsigned int *)(((int)stk + 36)) = t24;
                                    t24 = (*(int *)((t23 + 0x0)));
                                    t72 = *(int *)((t30 + 0x8));
                                    t23 = ((int)stk + 0);
                                    t24 = (t24 + 0xC);
                                    t23 = (t23 + 0x20);
                                    *(unsigned int *)((t23 + 0x0)) = t24;
                                    t23 = ((int)stk + 0);
                                    t23 = (t23 + 0x1C);
                                    t24 = (*(int *)((t23 + 0x0)));
                                    t23 = ((int)stk + 0);
                                    t24 = (t24 + 0x4);
                                    t23 = (t23 + 0x1C);
                                    *(unsigned int *)((t23 + 0x0)) = t24;
                                    *(unsigned int *)(((t64 + (0x88 + ((int)stk + 0))) + 0x8)) = t72;
                                    *(float *)((t26 + 0x0)) = u66;
                                    t96 = t23;
                                    t98 = t24;
                                    t99 = t26;
                                    t100 = t28;
                                    t101 = t30;
                                } else {
                                    t13 = (t13 << 2);
                                    t12 = (t12 + 0x18);
                                    t13 = (t13 + (((int)stk + 0) + 0x60));
                                    u31 = (*(float *)((t12 + 0x0)));
                                    if (u31 > (*(float *)((t13 + 0x0)))) {
                                        *(float *)((t13 + 0x0)) = u31;
                                    }
                                }
                            }
                        }
                        t23 = t96;
                        t24 = t98;
                        t26 = t99;
                        t28 = t100;
                        t30 = t101;
                        t15 = (t15 + 0x4);
                        *(unsigned int *)(((int)stk + 44)) = ((*(int *)(((int)stk + 44))) + 0x1);
                        continue;
                    }
                    break;
                }
            }
            t16 = (*(int *)((t16 + 0x10)));
            if (t16 != 0) continue;
            break;
        }
        t131 = t13;
        t132 = t14;
        t133 = t15;
        t118 = t16;
        t119 = t17;
        u127 = u18;
    }
    t130 = (((struct o4CC_int *)(a4))->v);
    t237 = t119;
    if (t130 == 0) {
    } else {
        *(unsigned int *)(((int)stk + 16)) = (((t119 << 1) + t119) << 2);
        *(unsigned int *)(((int)stk + 12)) = (t119 << 2);
        t134 = t118;
        t135 = t119;
        u136 = u127;
        for (;;) {
            t138 = int_list_contains((unsigned short)(*(short *)((t130 + 0x0))), 0x8C10E86C);
            if (t138 != 0) {
                *(unsigned int *)(((int)stk + 8)) = 0x0;
                t133 = 0x0;
                *(unsigned int *)(((int)stk + 24)) = (*(int *)(((int)stk + 16)));
                *(unsigned int *)(((int)stk + 20)) = (*(int *)(((int)stk + 12)));
                t144 = t143;
                t146 = t145;
                t148 = t147;
                for (;;) {
                    if ((int)(*(int *)(((*(int *)(((int)stk + 4))) + t133))) >= 0) {
                        t142 = (*(short *)((t130 + 0x0)));
                        t214 = t141;
                        t216 = t142;
                        t217 = t144;
                        t218 = t146;
                        t219 = t148;
                        if ((*(int *)(((*(int *)(((int)stk + 4))) + t133))) != (unsigned short)t142) {
                        } else {
                            t132 = (*(int *)((t130 + 0xC)));
                            t144 = ((int)stk + 0);
                            t141 = 0x58;
                            t146 = t132;
                            t146 = (t146 + 0xC);
                            t142 = (*(int *)((t146 + 0x0)));
                            t144 = (t144 + 0x54);
                            t158 = *(int *)((t146 + 0x4));
                            t141 = (t141 + ((int)stk + 0));
                            *(unsigned int *)((t144 + 0x0)) = t142;
                            *(unsigned int *)((t144 + 0x4)) = t158;
                            *(unsigned int *)((t144 + 0x8)) = (*(int *)((t146 + 0x8)));
                            *(float *)((t141 + 0x0)) = 0.0f;
                            t160 = FUN_8c27c4cc(t144);
                            u149 = 0.0f;
                            u136 = t160;
                            if (t160 > u149) {
                                t144 = ((int)stk + 0);
                                t144 = (t144 + 0x54);
                                njUnitVector(t144);
                            } else {
                                u163 = u149;
                            }
                            u149 = u163;
                            if (u136 > 0.100000001f) {
                                t146 = ((int)stk + 0);
                                t144 = ((int)stk + 0);
                                t146 = (t146 + 0x48);
                                t144 = (t144 + 0x54);
                                u136 = (FUN_8c104fbc(t144, t146));
                                t142 = ((((struct o88_int *)(a4))->v));
                                t144 = ((((struct oA8_int *)(t142))->v));
                                t169 = FUN_8c272f90(t144);
                                if ((-t169) > u136) {
                                    (((struct o5A4_uint *)(a4))->v) = 0x1;
                                }
                                t131 = 0x0;
                                if ((unsigned int)t135 > (unsigned int)t131) {
                                    t134 = t131;
                                    t134 = (t134 << 1);
                                    t134 = (t134 + t131);
                                    t134 = (t134 << 2);
                                    t134 = (t134 + (0x88 + ((int)stk + 0)));
                                    for (;;) {
                                        t144 = ((int)stk + 0);
                                        t146 = t134;
                                        t144 = (t144 + 0x54);
                                        t174 = FUN_8c104fbc(t144, t146);
                                        u149 = 0.939700007f;
                                        if (!(t174 > u149)) {
                                            t131 = (t131 + 0x1);
                                            t134 = (t134 + 0xC);
                                            if ((unsigned int)t135 <= (unsigned int)t131) {
                                                break;
                                            }
                                            continue;
                                        }
                                        break;
                                    }
                                    u178 = u149;
                                }
                                u149 = u178;
                                if (t131 == t135) {
                                    t182 = *(int *)(((int)stk + 24));
                                    t148 = ((int)stk + 0);
                                    t148 = (t148 + 0x54);
                                    t132 = (t132 + 0x18);
                                    t141 = ((int)stk + 0);
                                    t144 = (*(int *)(((int)stk + 20)));
                                    t141 = (t141 + 0x10);
                                    u184 = *(float *)((t132 + 0x0));
                                    t144 = (t144 + (((int)stk + 0) + 0x60));
                                    t142 = (*(int *)((t148 + 0x0)));
                                    t146 = (*(int *)((t148 + 0x4)));
                                    t135 = (t135 + 0x1);
                                    *(unsigned int *)(((t182 + (0x88 + ((int)stk + 0))) + 0x0)) = t142;
                                    t142 = (*(int *)(((int)stk + 24)));
                                    t142 = (t142 + 0xC);
                                    *(unsigned int *)(((int)stk + 24)) = t142;
                                    *(unsigned int *)(((t182 + (0x88 + ((int)stk + 0))) + 0x4)) = t146;
                                    t142 = (*(int *)(((int)stk + 20)));
                                    t142 = (t142 + 0x4);
                                    *(unsigned int *)(((int)stk + 20)) = t142;
                                    t142 = (*(int *)((t141 + 0x0)));
                                    t190 = *(int *)((t148 + 0x8));
                                    t141 = ((int)stk + 0);
                                    t142 = (t142 + 0xC);
                                    t141 = (t141 + 0x10);
                                    *(unsigned int *)((t141 + 0x0)) = t142;
                                    t142 = (*(int *)(((int)stk + 12)));
                                    t142 = (t142 + 0x4);
                                    *(unsigned int *)(((int)stk + 12)) = t142;
                                    *(unsigned int *)(((t182 + (0x88 + ((int)stk + 0))) + 0x8)) = t190;
                                    *(float *)((t144 + 0x0)) = u184;
                                    t214 = t141;
                                    t216 = t142;
                                    t217 = t144;
                                    t218 = t146;
                                    t219 = t148;
                                } else {
                                    t131 = (t131 << 2);
                                    t132 = (t132 + 0x18);
                                    t131 = (t131 + (((int)stk + 0) + 0x60));
                                    u149 = (*(float *)((t132 + 0x0)));
                                    if (u149 > (*(float *)((t131 + 0x0)))) {
                                        *(float *)((t131 + 0x0)) = u149;
                                    }
                                }
                            }
                        }
                        t141 = t214;
                        t142 = t216;
                        t144 = t217;
                        t146 = t218;
                        t148 = t219;
                        t133 = (t133 + 0x4);
                        *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
                        continue;
                    }
                    break;
                }
            }
            t130 = (*(int *)((t130 + 0x10)));
            if (t130 != 0) continue;
            break;
        }
        t237 = t135;
    }
    if ((unsigned int)t237 > (unsigned int)0x0) {
        *(unsigned int *)(((((int)stk + 0) + 0x30) + 0x0)) = (((int)stk + 0) + 0x60);
        *(unsigned int *)(((((int)stk + 0) + 0x34) + 0x0)) = (0x88 + ((int)stk + 0));
        *(unsigned int *)(((((int)stk + 0) + 0x38) + 0x0)) = (0x90 + ((int)stk + 0));
        (((struct o44_uint *)(((int)stk + 0)))->v) = (a4 + 0x4B0);
        *(unsigned int *)(((((int)stk + 0) + 0x3C) + 0x0)) = (a4 + 0x4B8);
        (((struct o40_uint *)(((int)stk + 0)))->v) = (a4 + 0x3FC);
        t246 = 0x0;
        t247 = 0x0;
        t248 = 0x0;
        for (;;) {
            t250 = *(int *)(((((int)stk + 0) + 0x34) + 0x0));
            u251 = *(float *)(((t246 + (*(int *)(((((int)stk + 0) + 0x30) + 0x0)))) + 0x0));
            t253 = *(int *)(((((int)stk + 0) + 0x38) + 0x0));
            (((struct oB8_float *)(a4))->v) = ((((*(float *)(((t247 + t250) + 0x0))) * (f4 + u251))) + ((((struct oB8_float *)(a4))->v)));
            (((struct oC0_float *)(a4))->v) = ((((*(float *)(((t247 + t253) + 0x0))) * (f4 + u251))) + ((((struct oC0_float *)(a4))->v)));
            (((struct o498_float *)(a4))->v) = ((((*(float *)(((t247 + t250) + 0x0))) * (f4 + u251))) + ((((struct o498_float *)(a4))->v)));
            (((struct o4A0_float *)(a4))->v) = ((((*(float *)(((t247 + t253) + 0x0))) * (f4 + u251))) + ((((struct o4A0_float *)(a4))->v)));
            (((struct o4A4_float *)(a4))->v) = ((((*(float *)(((t247 + t250) + 0x0))) * (f4 + u251))) + ((((struct o4A4_float *)(a4))->v)));
            (((struct o4AC_float *)(a4))->v) = ((((*(float *)(((t247 + t253) + 0x0))) * (f4 + u251))) + ((((struct o4AC_float *)(a4))->v)));
            t271 = (((struct o44_int *)(((int)stk + 0)))->v);
            *(float *)((t271 + 0x0)) = ((((*(float *)(((t247 + t250) + 0x0))) * (f4 + u251))) + (*(float *)((t271 + 0x0))));
            t275 = *(int *)(((((int)stk + 0) + 0x3C) + 0x0));
            *(float *)((t275 + 0x0)) = ((((*(float *)(((t247 + t253) + 0x0))) * (f4 + u251))) + (*(float *)((t275 + 0x0))));
            t280 = (((struct o40_int *)(((int)stk + 0)))->v);
            *(float *)((t280 + 0x0)) = ((((*(float *)(((t247 + t250) + 0x0))) * (f4 + u251))) + (*(float *)((t280 + 0x0))));
            (((struct o404_float *)(a4))->v) = ((((*(float *)(((t247 + t253) + 0x0))) * (f4 + u251))) + ((((struct o404_float *)(a4))->v)));
            t248 = (t248 + 0x1);
            t246 = (t246 + 0x4);
            t247 = (t247 + 0xC);
            if ((unsigned int)t237 <= (unsigned int)t248) {
                break;
            }
        }
    }
    return t237;
}


