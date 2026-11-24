/* Straight-line functions with calls and guards (batch gen_fj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;
struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o128_float { char p[0x128]; float v; };
struct o12C_float { char p[0x12C]; float v; };
struct o130_float { char p[0x130]; float v; };
struct o134_float { char p[0x134]; float v; };
struct o138_float { char p[0x138]; float v; };
struct o13C_float { char p[0x13C]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o140_float { char p[0x140]; float v; };
struct o144_float { char p[0x144]; float v; };
struct o148_float { char p[0x148]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o218_int { char p[0x218]; int v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24C_int { char p[0x24C]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o54_float { char p[0x54]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oF0_float { char p[0xF0]; float v; };
extern int EnemyLibCalcAngle();
int FUN_8c06dd14(int, int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c104710(int, int);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27b774(int);
int FUN_8c27b7f6(int, int);
int FUN_8c28275c(int, int, int);
extern void _builtin_prefetch(void *);
int kmiCopyToPVRMemory(int, int, int);
int kmiCreateDummyRegionforAvoidCacheBug(int);
int kmiCreateDummyTranslucentObject(int, int);
int kmiCreateRegionArray(int a4, int a5, int a6, Stk2 s);
int FUN_8c075a98(int a4);
int FUN_8c25d870(int a4, int a5, int a6, int a7, int a8, int a9, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int FUN_8c2548f0(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c25b188(int a4, int a5, int a6, int a7, int a8, int a9, float f4, float f5, float f6, float f7, float f8, float f9, float f10);

int kmiCreateRegionArray(int a4, int a5, int a6, Stk2 s)
{
    int stk[48];
    int t1;
    register int t14;
    register int t15;
    register int t29;
    register int t73;
    register int t74;
    register int t75;
    register int t79;
    register int t80;
    register int t81;
    register int t209;
    int t83;
    register int t84;
    register int t95;
    register int t110;
    register int t112;
    register int t113;
    register int t115;
    register int t118;
    register int t163;
    register int t169;
    int t22;
    register int t27;
    register int t103;
    register int t104;
    register int t105;
    register int t106;
    register int t206;
    register int t202;
    register int t203;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    *(unsigned int *)(((int)stk + 84)) = 0x0;
    t1 = 0x0;
    if (((((struct o0_int *)0x8C32F6A0)->v)) == 1) {
        t1 = 0x1;
    }
    if ((*(int *)0x8C32F6E8) == 0) {
        FUN_8c28275c((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0))), s.w[0]);
    }
    t14 = *(int *)(((int)stk + 4));
    t15 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 4)) = (t14 * t15);
    *(unsigned int *)(((int)stk + 8)) = (((*(int *)(((int)stk + 12))) * (((((t14 * t15) << 1) + (t14 * t15)) << 2) << 1)) + (*(int *)(((((s.w[0] << 2) << 2) << 1) + 0x8C32F94C))));
    if ((((*(int *)0x8C32F4E0) & 32) != 0) && (t22 = (((struct o8_int *)0x8C32F938)->v), t22 != 0)) {
        *(unsigned int *)(((int)stk + 20)) = (kmiCreateDummyTranslucentObject(((*(int *)(((0x8C32F948 + (((s.w[0] << 2) << 2) << 1)) + 0x4))) + ((((((t14 * t15) << 1) + (t14 * t15)) << 2) << 1) << 2)), (*(int *)(((((s.w[0] << 2) << 2) << 1) + 0x8C32F948)))));
        t29 = 0x0;
        if ((((((struct o0_int *)0x8C32F98C)->v)) == 0) && ((t27 = (((struct o8_int *)0x8C32F98C)->v), t27 != 0) && (t1 != 0))) {
            t29 = 0x1;
        }
        *(unsigned int *)(((int)stk + 84)) = t29;
    }
    if (((*(int *)0x8C32F4E0) & 128) != 0) {
        kmiCreateDummyRegionforAvoidCacheBug((*(int *)(((int)stk + 8))));
        *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x18);
    }
    if (((((struct o0_int *)0x8C32F98C)->v)) == 0) {
        *(unsigned int *)(((int)stk + 72)) = 0x80000000;
    } else {
        *(unsigned int *)(((int)stk + 72)) = 0x0;
    }
    if (((((struct o4_int *)0x8C32F98C)->v)) == 0) {
        *(unsigned int *)(((int)stk + 76)) = 0x80000000;
    } else {
        *(unsigned int *)(((int)stk + 76)) = 0x0;
    }
    if (((((struct o8_int *)0x8C32F98C)->v)) == 0) {
        *(unsigned int *)(((int)stk + 80)) = 0x80000000;
    } else {
        *(unsigned int *)(((int)stk + 80)) = 0x0;
    }
    if (((((struct oC_int *)0x8C32F98C)->v)) == 0) {
        *(unsigned int *)(((int)stk + 92)) = 0x80000000;
    } else {
        *(unsigned int *)(((int)stk + 92)) = 0x0;
    }
    if (((((struct o10_int *)0x8C32F98C)->v)) == 0) {
        *(unsigned int *)(((int)stk + 88)) = 0x80000000;
    } else {
        *(unsigned int *)(((int)stk + 88)) = 0x0;
    }
    *(unsigned int *)(((int)stk + 52)) = ((*(int *)((0x8C2AF3A8 + (((((struct o0_int *)0x8C32F98C)->v)) << 2)))) << 2);
    *(unsigned int *)(((int)stk + 64)) = ((*(int *)((0x8C2AF3A8 + (((((struct o4_int *)0x8C32F98C)->v)) << 2)))) << 2);
    *(unsigned int *)(((int)stk + 60)) = ((*(int *)((0x8C2AF3A8 + (((((struct o8_int *)0x8C32F98C)->v)) << 2)))) << 2);
    *(unsigned int *)(((int)stk + 56)) = ((*(int *)((0x8C2AF3A8 + (((((struct oC_int *)0x8C32F98C)->v)) << 2)))) << 2);
    *(unsigned int *)(((int)stk + 68)) = ((*(int *)((0x8C2AF3A8 + (((((struct o10_int *)0x8C32F98C)->v)) << 2)))) << 2);
    *(unsigned int *)(((int)stk + 24)) = (*(int *)(((((s.w[0] << 2) << 2) << 1) + 0x8C32F954)));
    t73 = *(int *)(((int)stk + 4));
    t74 = *(int *)((0x8C2AF3A8 + (((((struct o0_int *)0x8C32F98C)->v)) << 2)));
    t75 = *(int *)(((int)stk + 24));
    *(unsigned int *)(((int)stk + 32)) = (((t74 * t73) << 2) + t75);
    *(unsigned int *)(((int)stk + 28)) = ((((t74 * t73) << 2) + t75) + (((*(int *)((0x8C2AF3A8 + (((((struct o4_int *)0x8C32F98C)->v)) << 2)))) * t73) << 2));
    t79 = *(int *)((0x8C2AF3A8 + (((((struct o8_int *)0x8C32F98C)->v)) << 2)));
    t80 = *(int *)(((int)stk + 28));
    *(unsigned int *)(((int)stk + 36)) = (((t79 * t73) << 2) + t80);
    t81 = (((struct oC_int *)0x8C32F98C)->v);
    *(unsigned int *)(((int)stk + 44)) = ((((t79 * t73) << 2) + t80) + (((*(int *)((0x8C2AF3A8 + (t81 << 2)))) * t73) << 2));
    *(unsigned int *)(((int)stk + 48)) = (t73 - 1);
    *(unsigned int *)(((int)stk + 40)) = ((t1 & 0x1) << 29);
    t209 = (t81 << 2);
    if ((unsigned int)0x0 >= (unsigned int)t73) {
    } else {
        t83 = 0x0;
        t84 = 0x0;
        for (;;) {
            if (s.w[1] != 0) {
                if (s.w[1] != 1) {
                } else {
                    t83 = 0x8C32F938;
                    *(unsigned int *)(((int)stk + 12)) = ((int)((unsigned int)t84 % (unsigned int)(*(int *)((t83 + 0x0)))));
                    *(unsigned int *)(((int)stk + 16)) = ((int)((unsigned int)t84 / (unsigned int)(*(int *)((t83 + 0x0)))));
                }
            } else {
                t83 = 0x8C010134;
                t83 = 0x8C32F93C;
                *(unsigned int *)(((int)stk + 12)) = ((int)((unsigned int)t84 / (unsigned int)((((struct o4_int *)0x8C32F938)->v))));
                t95 = *(int *)((t83 + 0x0));
                t83 = 0x8C0102F4;
                *(unsigned int *)(((int)stk + 16)) = ((int)((unsigned int)t84 % (unsigned int)t95));
            }
            t83 = 0x8C32F6A4;
            t110 = 0x0;
            if (((*(int *)((t83 + 0x0))) == 1) && ((t103 = *(int *)(((int)stk + 12)), t104 = (((struct o8_int *)0x8C32F6A0)->v), (unsigned int)t104 < (unsigned int)t103) || (t105 = *(int *)(((int)stk + 16)), t106 = (((struct oC_int *)0x8C32F6A0)->v), (unsigned int)t106 < (unsigned int)t105))) {
                t110 = 0x80000000;
            }
            t83 = ((((struct o0_int *)0x8C32F938)->v));
            t112 = *(int *)(((int)stk + 16));
            t113 = *(int *)(((int)stk + 12));
            t115 = (t112 * t83);
            t83 = (*(int *)(((int)stk + 48)));
            t118 = ((((t84 == t83)) ? 1 : 0) & 0x1);
            t83 = ((int)(((unsigned int)t118 >> 1) | ((unsigned int)t118 << 31)));
            t83 = (t83 | ((t112 & 0x3F) << 8));
            t83 = (t83 | ((t113 & 0x3F) << 2));
            t83 = (t83 | (*(int *)(((int)stk + 40))));
            *(unsigned int *)(((int)stk + 168)) = t83;
            t83 = (*(int *)(((int)stk + 24)));
            *(unsigned int *)(((int)stk + 172)) = (((((*(int *)(((int)stk + 52))) * (t115 + t113)) + t83) | (*(int *)(((int)stk + 72)))) | t110);
            *(unsigned int *)(((int)stk + 176)) = (((((*(int *)(((int)stk + 64))) * (t115 + t113)) + (*(int *)(((int)stk + 32)))) | (*(int *)(((int)stk + 76)))) | t110);
            t83 = (*(int *)(((int)stk + 60)));
            t83 = (t83 * (t115 + t113));
            t83 = (t83 + (*(int *)(((int)stk + 28))));
            t83 = (t83 | (*(int *)(((int)stk + 80))));
            t83 = (t83 | t110);
            *(unsigned int *)(((int)stk + 180)) = t83;
            t83 = (*(int *)(((int)stk + 36)));
            *(unsigned int *)(((int)stk + 184)) = (((((*(int *)(((int)stk + 56))) * (t115 + t113)) + t83) | (*(int *)(((int)stk + 92)))) | t110);
            if ((*(int *)0x8C2AF3B8) != 0) {
                *(unsigned int *)(((int)stk + 188)) = (*(int *)(((int)stk + 180)));
            } else {
                t83 = (*(int *)(((int)stk + 44)));
                *(unsigned int *)(((int)stk + 188)) = (((((*(int *)(((int)stk + 68))) * (t115 + t113)) + t83) | (*(int *)(((int)stk + 88)))) | t110);
            }
            t83 = ((((struct o10_int *)0x8C32F6A0)->v));
            if (t83 != 0) {
                t83 = 0x8C32F6B4;
                if ((*(int *)((t83 + 0x0))) == 1) {
                    (((struct oB8_uint *)(((int)stk + 0)))->v) = (*(int *)(((int)stk + 176)));
                } else {
                    *(unsigned int *)(((int)stk + 176)) = (*(int *)(((int)stk + 184)));
                }
            }
            t83 = 0x8C32F4E0;
            if (((*(int *)((t83 + 0x0))) & 32) == 0) {
                t206 = (kmiCopyToPVRMemory((((((t84 << 1) + t84) << 2) << 1) + (*(int *)(((int)stk + 8)))), (0xA8 + ((int)stk + 0)), 0x18));
            } else {
                t163 = *(int *)(((int)stk + 168));
                if (((((struct o8_int *)0x8C32F938)->v)) == 0) {
                    *(unsigned int *)(((int)stk + 144)) = t163;
                    *(unsigned int *)(((int)stk + 168)) = ((*(int *)(((int)stk + 168))) & 0x7FFFFFFF);
                    t83 = ((*(int *)(((int)stk + 168))) & 0xBFFFFFFF);
                    t83 = (t83 | 0x10000000);
                    *(unsigned int *)(((int)stk + 168)) = t83;
                    t83 = (*(int *)(((int)stk + 144)));
                    t83 = (t83 | 0x40000000);
                    *(unsigned int *)(((int)stk + 144)) = t83;
                    t83 = 0xEFFFFFFF;
                    (((struct o90_uint *)(((int)stk + 0)))->v) = ((*(int *)(((int)stk + 144))) & t83);
                    *(unsigned int *)(((int)stk + 148)) = 0x80000000;
                    *(unsigned int *)(((int)stk + 152)) = 0x80000000;
                    *(unsigned int *)(((int)stk + 156)) = 0x80000000;
                    *(unsigned int *)(((int)stk + 160)) = 0x80000000;
                    *(unsigned int *)(((int)stk + 164)) = 0x80000000;
                    t169 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 0)) = (((((t84 << 1) + t84) << 2) << 2) + t169);
                    kmiCopyToPVRMemory((((((t84 << 1) + t84) << 2) << 2) + t169), (0xA8 + ((int)stk + 0)), 0x18);
                    t202 = ((*(int *)(((int)stk + 0))) + 0x18);
                    t203 = (0x90 + ((int)stk + 0));
                } else {
                    t83 = 0xA8;
                    *(unsigned int *)(((int)stk + 144)) = t163;
                    *(unsigned int *)(((int)stk + 120)) = t163;
                    *(unsigned int *)(((int)stk + 96)) = t163;
                    t83 = (t83 + ((int)stk + 0));
                    *(unsigned int *)(((int)stk + 168)) = ((*(int *)(((int)stk + 168))) & 0x7FFFFFFF);
                    *(unsigned int *)(((int)stk + 144)) = ((*(int *)(((int)stk + 144))) & 0x7FFFFFFF);
                    *(unsigned int *)(((int)stk + 120)) = ((*(int *)(((int)stk + 120))) & 0x7FFFFFFF);
                    *(unsigned int *)((t83 + 0x0)) = ((*(int *)(((int)stk + 168))) & 0xBFFFFFFF);
                    t83 = (*(int *)(((int)stk + 144)));
                    t83 = (t83 | 0x40000000);
                    *(unsigned int *)(((int)stk + 144)) = t83;
                    t83 = (*(int *)(((int)stk + 120)));
                    t83 = (t83 | 0x40000000);
                    *(unsigned int *)(((int)stk + 120)) = t83;
                    t83 = (*(int *)(((int)stk + 96)));
                    t83 = (t83 | 0x40000000);
                    *(unsigned int *)(((int)stk + 96)) = t83;
                    t83 = (*(int *)(((int)stk + 168)));
                    t83 = (t83 | 0x10000000);
                    *(unsigned int *)(((int)stk + 168)) = t83;
                    t83 = (*(int *)(((int)stk + 144)));
                    t83 = (t83 | 0x10000000);
                    *(unsigned int *)(((int)stk + 144)) = t83;
                    t83 = (*(int *)(((int)stk + 120)));
                    t83 = (t83 | 0x10000000);
                    *(unsigned int *)(((int)stk + 120)) = t83;
                    t83 = 0xEFFFFFFF;
                    (((struct o60_uint *)(((int)stk + 0)))->v) = ((*(int *)(((int)stk + 96))) & t83);
                    (((struct o90_uint *)(((int)stk + 0)))->v) = ((*(int *)(((int)stk + 144))) & 0xDFFFFFFF);
                    if ((*(int *)(((int)stk + 84))) != 0) {
                        *(unsigned int *)(((int)stk + 172)) = (*(int *)(((int)stk + 20)));
                    }
                    *(unsigned int *)(((int)stk + 148)) = 0x80000000;
                    *(unsigned int *)(((int)stk + 152)) = 0x80000000;
                    t83 = (*(int *)(((int)stk + 20)));
                    *(unsigned int *)(((int)stk + 156)) = t83;
                    *(unsigned int *)(((int)stk + 160)) = 0x80000000;
                    *(unsigned int *)(((int)stk + 164)) = 0x80000000;
                    *(unsigned int *)(((int)stk + 124)) = 0x80000000;
                    *(unsigned int *)(((int)stk + 128)) = 0x80000000;
                    t83 = (*(int *)(((int)stk + 180)));
                    *(unsigned int *)(((int)stk + 132)) = t83;
                    *(unsigned int *)(((int)stk + 136)) = (*(int *)(((int)stk + 184)));
                    *(unsigned int *)(((int)stk + 140)) = 0x80000000;
                    *(unsigned int *)(((int)stk + 180)) = 0x80000000;
                    *(unsigned int *)(((int)stk + 184)) = 0x80000000;
                    *(unsigned int *)(((int)stk + 100)) = 0x80000000;
                    t83 = t84;
                    t83 = (t83 << 1);
                    *(unsigned int *)(((int)stk + 104)) = 0x80000000;
                    t83 = (t83 + t84);
                    *(unsigned int *)(((int)stk + 108)) = 0x80000000;
                    t83 = (t83 << 2);
                    t83 = (t83 << 2);
                    *(unsigned int *)(((int)stk + 112)) = 0x80000000;
                    t83 = (t83 << 1);
                    *(unsigned int *)(((int)stk + 116)) = 0x80000000;
                    t83 = (t83 + (*(int *)(((int)stk + 8))));
                    *(unsigned int *)(((int)stk + 0)) = t83;
                    kmiCopyToPVRMemory(t83, (0xA8 + ((int)stk + 0)), 0x18);
                    kmiCopyToPVRMemory(((*(int *)(((int)stk + 0))) + 0x18), (0x90 + ((int)stk + 0)), 0x18);
                    kmiCopyToPVRMemory(((*(int *)(((int)stk + 0))) + 0x30), (((int)stk + 0) + 0x78), 0x18);
                    t202 = ((*(int *)(((int)stk + 0))) + 0x48);
                    t203 = (((int)stk + 0) + 0x60);
                }
                t206 = (kmiCopyToPVRMemory(t202, t203, 0x18));
            }
            t83 = (*(int *)(((int)stk + 4)));
            t84 = (t84 + 0x1);
            if ((unsigned int)t84 < (unsigned int)t83) continue;
            break;
        }
        t209 = t206;
    }
    return t209;
}

int FUN_8c075a98(int a4)
{
    int stk[45];
    register int t1;
    register int t2;
    register int t3;
    register int t7;
    register int t9;
    register float u21;
    register int t30;
    register int t31;
    register int t32;
    register float u33;
    register int t34;
    register int t35;
    register int t37;
    register int t40;
    register int t41;
    register int t42;
    register float u75;
    register float u76;
    register float u77;
    register float u78;
    register float u79;
    register float u80;
    register float u82;
    register float u84;
    register float u86;
    register int t93;
    register int t101;
    register int t135;
    register float u108;
    register float u110;
    register float u112;
    register float u113;
    register int t118;
    register int t133;
    register int t149;
    register int t157;
    register int t185;
    register int t193;
    register int t194;
    int t4;
    register int t5;
    register float u28;
    int t43;
    register int t44;
    int t152;

    t3 = (((struct o218_int *)(a4))->v);
    (((struct o218_uint *)(a4))->v) = 0x0;
    t1 = 0x218;
    t2 = 0x0;
    for (;;) {
        if ((t3 != 0) && (t4 = *(int *)((t3 + 0x4)), t2 = t4, t5 = *(int *)((a4 + 0x4)), t1 = t5, t2 == t1)) {
            t3 = (*(int *)((t3 + 0x10)));
            continue;
        }
        break;
    }
    if (t3 != 0) {
        t7 = *(int *)((t3 + 0xC));
        t9 = *(int *)((t7 + 0x4));
        (((struct oD4_uint *)(a4))->v) = (*(int *)((t7 + 0x0)));
        *(unsigned int *)(((a4 + 0xD4) + 0x4)) = t9;
        *(unsigned int *)(((a4 + 0xD4) + 0x8)) = (*(int *)((t7 + 0x8)));
        FUN_8c27a488((((int)stk + 0) + 0x60), (t7 + 0x18), 0xC);
        (((struct oF0_float *)(a4))->v) = 0.0f;
        *(unsigned int *)(((int)stk + 0)) = 0x1;
    } else {
        (((struct oD8_float *)(a4))->v) = (((((struct oD8_float *)(a4))->v)) + ((((struct oF0_float *)(a4))->v)));
        (((struct oF0_float *)(a4))->v) = (((((struct oF0_float *)(a4))->v)) - ((((struct o44_float *)(((((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)));
        u21 = (((struct o48_float *)(((((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v);
        if ((-u21) > ((((struct oF0_float *)(a4))->v))) {
            (((struct oF0_float *)(a4))->v) = (-u21);
        }
        *(unsigned int *)(((int)stk + 0)) = 0x0;
        u28 = (-u21);
    }
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x0)) = 0x0;
    *(unsigned int *)(((int)stk + 12)) = (a4 + 0x12C);
    *(unsigned int *)(((int)stk + 4)) = (((int)stk + 0) + 0x78);
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = (a4 + 0x128);
    t30 = 0x0;
    t31 = 0x0;
    t32 = 0x0;
    u33 = u28;
    for (;;) {
        t34 = *(int *)(((int)stk + 20));
        t35 = *(int *)(((int)stk + 4));
        t37 = *(int *)(((t34 + t31) + 0x4));
        *(unsigned int *)(((t31 + t35) + 0x0)) = (*(int *)(((t34 + t31) + 0x0)));
        *(unsigned int *)(((t31 + t35) + 0x4)) = t37;
        t41 = *(int *)(((t34 + t31) + 0x8));
        *(unsigned int *)(((t31 + t35) + 0x8)) = t41;
        t40 = t30;
        t42 = (*(int *)(((a4 + 0x228) + t30)));
        for (;;) {
            if ((t42 != 0) && (t43 = *(int *)((t42 + 0x4)), t41 = t43, t44 = *(int *)((a4 + 0x4)), t40 = t44, t41 == t40)) {
                t42 = (*(int *)((t42 + 0x10)));
                continue;
            }
            break;
        }
        if (t42 != 0) {
            *(float *)(((t31 + (((int)stk + 0) + 0x7C)) + 0x0)) = ((((struct o4_float *)((*(int *)((t42 + 0xC)))))->v));
            *(float *)((((a4 + 0xFC) + t30) + 0x0)) = 0.0f;
            *(unsigned int *)((t30 + (((int)stk + 0) + 0x6C))) = 0x1;
        } else {
            u33 = (*(float *)((((a4 + 0xFC) + t30) + 0x0)));
            u33 = (u33 + (*(float *)(((t31 + (((int)stk + 0) + 0x7C)) + 0x0))));
            *(float *)(((t31 + (((int)stk + 0) + 0x7C)) + 0x0)) = u33;
            u33 = ((((struct o44_float *)(((((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v));
            *(float *)((((a4 + 0xFC) + t30) + 0x0)) = ((*(float *)((((a4 + 0xFC) + t30) + 0x0))) - u33);
            u33 = ((((struct o48_float *)(((((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v));
            u33 = (-u33);
            if (u33 > (*(float *)((((a4 + 0xFC) + t30) + 0x0)))) {
                *(float *)((((a4 + 0xFC) + t30) + 0x0)) = u33;
            }
            *(unsigned int *)((t30 + (((int)stk + 0) + 0x6C))) = (*(int *)(((int)stk + 8)));
        }
        *(float *)((((*(int *)(((int)stk + 12))) + t31) + 0x0)) = (*(float *)(((t31 + (((int)stk + 0) + 0x7C)) + 0x0)));
        t32 = (t32 + 0x1);
        t31 = (t31 + 0xC);
        *(unsigned int *)(((a4 + 0x228) + t30)) = (*(int *)(((((int)stk + 0) + 0x10) + 0x0)));
        t30 = (t30 + 0x4);
        if ((unsigned int)0x3 <= (unsigned int)t32) {
            break;
        }
    }
    if ((*(int *)(((int)stk + 0))) == 0) {
        u75 = (((struct o134_float *)(a4))->v);
        u76 = (((struct o128_float *)(a4))->v);
        u77 = (((struct o12C_float *)(a4))->v);
        u78 = (((struct o138_float *)(a4))->v);
        u79 = (((struct o130_float *)(a4))->v);
        u80 = (((struct o13C_float *)(a4))->v);
        u82 = ((u75 + u76) * 0.5f);
        (((struct oD4_float *)(a4))->v) = ((((((struct o140_float *)(a4))->v)) + u82) * 0.5f);
        u84 = ((u78 + u77) * 0.5f);
        (((struct oD8_float *)(a4))->v) = ((((((struct o144_float *)(a4))->v)) + u84) * 0.5f);
        u86 = ((u79 + u80) * 0.5f);
        (((struct oDC_float *)(a4))->v) = ((((((struct o148_float *)(a4))->v)) + u86) * 0.5f);
        (((struct o24_float *)(((int)stk + 0)))->v) = (((((struct o140_float *)(a4))->v)) - (((u75 + u76) * 0.5f)));
        (((struct o28_float *)(((int)stk + 0)))->v) = (((((struct o144_float *)(a4))->v)) - (((u78 + u77) * 0.5f)));
        (((struct o2C_float *)(((int)stk + 0)))->v) = (((((struct o148_float *)(a4))->v)) - (((u79 + u80) * 0.5f)));
        t93 = ((int (*)(int, int, int))(EnemyLibCalcAngle))((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x24), 0x8000);
        (((struct o78_uint *)(a4))->v) = (*(int *)(((int)stk + 24)));
        (((struct o24_float *)(((int)stk + 0)))->v) = (((((struct o128_float *)(a4))->v)) - ((((struct o134_float *)(a4))->v)));
        (((struct o28_float *)(((int)stk + 0)))->v) = (((((struct o12C_float *)(a4))->v)) - ((((struct o138_float *)(a4))->v)));
        (((struct o2C_float *)(((int)stk + 0)))->v) = (((((struct o130_float *)(a4))->v)) - ((((struct o13C_float *)(a4))->v)));
        t101 = ((int (*)(int, int, int))(EnemyLibCalcAngle))((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x24), 0x8000);
        (((struct o80_uint *)(a4))->v) = (*(int *)(((int)stk + 24)));
    } else {
        t135 = 0;
        if ((*(int *)(((int)stk + 108))) == 0) {
            t135 = 1;
        } else {
            if ((*(int *)(((int)stk + 112))) == 0) {
                t135 = 1;
            } else {
                u108 = (((struct o130_float *)(a4))->v);
                u110 = (((struct o138_float *)(a4))->v);
                u112 = (((struct o12C_float *)(a4))->v);
                u113 = (((struct o13C_float *)(a4))->v);
                (((struct o54_float *)(((int)stk + 0)))->v) = (((((struct oD4_float *)(a4))->v)) - (((((((struct o134_float *)(a4))->v)) + ((((struct o128_float *)(a4))->v))) * 0.5f)));
                (((struct o58_float *)(((int)stk + 0)))->v) = (((((struct oD8_float *)(a4))->v)) - (((u110 + u112) * 0.5f)));
                (((struct o5C_float *)(((int)stk + 0)))->v) = (((((struct oDC_float *)(a4))->v)) - (((u108 + u113) * 0.5f)));
                t118 = ((int (*)(int, int, int))(EnemyLibCalcAngle))((((int)stk + 0) + 0x3C), (((int)stk + 0) + 0x54), 0x8000);
                (((struct o78_uint *)(a4))->v) = (*(int *)(((int)stk + 60)));
                (((struct o54_float *)(((int)stk + 0)))->v) = (((((struct o128_float *)(a4))->v)) - ((((struct o134_float *)(a4))->v)));
                (((struct o58_float *)(((int)stk + 0)))->v) = (((((struct o12C_float *)(a4))->v)) - ((((struct o138_float *)(a4))->v)));
                (((struct o5C_float *)(((int)stk + 0)))->v) = (((((struct o130_float *)(a4))->v)) - ((((struct o13C_float *)(a4))->v)));
                FUN_8c27a9f8();
                FUN_8c1045a0((*(int *)(((int)stk + 60))));
                FUN_8c1045cc((-(*(int *)(((int)stk + 64)))));
                FUN_8c104710((((int)stk + 0) + 0x54), (((int)stk + 0) + 0x48));
                FUN_8c27a8a0();
                t133 = ((int (*)(int, int, int))(EnemyLibCalcAngle))((((int)stk + 0) + 0x3C), (((int)stk + 0) + 0x48), 0x8000);
                (((struct o80_uint *)(a4))->v) = (*(int *)(((int)stk + 60)));
            }
        }
        if (t135) {
            if ((*(int *)(((int)stk + 116))) == 0) {
                FUN_8c27a9f8();
                FUN_8c1045cc(((((struct oA4_int *)(a4))->v)));
                FUN_8c104710((((int)stk + 0) + 0x60), (((int)stk + 0) + 0x30));
                FUN_8c27a8a0();
                FUN_8c06dd14((a4 + 0x78), (((int)stk + 0) + 0x30));
            } else {
                (((struct o54_float *)(((int)stk + 0)))->v) = (((((struct o140_float *)(a4))->v)) - ((((struct oD4_float *)(a4))->v)));
                (((struct o58_float *)(((int)stk + 0)))->v) = (((((struct o144_float *)(a4))->v)) - ((((struct oD8_float *)(a4))->v)));
                (((struct o5C_float *)(((int)stk + 0)))->v) = (((((struct o148_float *)(a4))->v)) - ((((struct oDC_float *)(a4))->v)));
                t149 = ((int (*)(int, int, int))(EnemyLibCalcAngle))((((int)stk + 0) + 0x3C), (((int)stk + 0) + 0x54), 0x8000);
                (((struct o78_uint *)(a4))->v) = (*(int *)(((int)stk + 60)));
                if (((*(int *)(((int)stk + 108))) == 0) && (t152 = *(int *)(((int)stk + 112)), t152 == 0)) {
                } else {
                    (((struct o54_float *)(((int)stk + 0)))->v) = (((((struct oD4_float *)(a4))->v)) - ((((struct o54_float *)(((int)stk + 0)))->v)));
                    t157 = (((struct o6C_int *)(((int)stk + 0)))->v);
                    (((struct o58_float *)(((int)stk + 0)))->v) = (((((struct oD8_float *)(a4))->v)) - ((((struct o58_float *)(((int)stk + 0)))->v)));
                    (((struct o5C_float *)(((int)stk + 0)))->v) = (((((struct oDC_float *)(a4))->v)) - ((((struct o5C_float *)(((int)stk + 0)))->v)));
                    if (t157 != 0) {
                        *(float *)(((int)stk + 84)) = (((((struct o128_float *)(a4))->v)) - (*(float *)(((int)stk + 84))));
                        (((struct o58_float *)(((int)stk + 0)))->v) = (((((struct o12C_float *)(a4))->v)) - ((((struct o58_float *)(((int)stk + 0)))->v)));
                        (((struct o5C_float *)(((int)stk + 0)))->v) = (((((struct o130_float *)(a4))->v)) - ((((struct o5C_float *)(((int)stk + 0)))->v)));
                    } else {
                        (((struct o54_float *)(((int)stk + 0)))->v) = (((((struct o54_float *)(((int)stk + 0)))->v)) - ((((struct o134_float *)(a4))->v)));
                        (((struct o58_float *)(((int)stk + 0)))->v) = (((((struct o58_float *)(((int)stk + 0)))->v)) - ((((struct o138_float *)(a4))->v)));
                        (((struct o5C_float *)(((int)stk + 0)))->v) = (((((struct o5C_float *)(((int)stk + 0)))->v)) - ((((struct o13C_float *)(a4))->v)));
                    }
                    FUN_8c27a9f8();
                    FUN_8c1045a0((*(int *)(((int)stk + 60))));
                    FUN_8c1045cc((-(*(int *)(((int)stk + 64)))));
                    FUN_8c104710((((int)stk + 0) + 0x54), (((int)stk + 0) + 0x48));
                    FUN_8c27a8a0();
                    t185 = ((int (*)(int, int, int))(EnemyLibCalcAngle))((((int)stk + 0) + 0x3C), (((int)stk + 0) + 0x48), 0x8000);
                    (((struct o80_uint *)(a4))->v) = (*(int *)(((int)stk + 60)));
                }
            }
        }
    }
    t193 = *(int *)(((a4 + 0xD4) + 0x4));
    (((struct o6C_uint *)(a4))->v) = ((((struct oD4_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0x6C) + 0x4)) = t193;
    t194 = *(int *)(((a4 + 0xD4) + 0x8));
    *(unsigned int *)(((a4 + 0x6C) + 0x8)) = t194;
    return t194;
}

int FUN_8c25d870(int a4, int a5, int a6, int a7, int a8, int a9, float f4, float f5, float f6, float f7, float f8, float f9, float f10)
{
    int stk[107];
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u12;
    register float u13;
    register float u15;
    register float u17;
    register float u18;
    register int t304;
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register int t28;
    register int t34;
    register int t40;
    register float u42;
    register float u43;
    register int t45;
    register float u47;
    register float u48;
    register int t51;
    register float u53;
    register float u54;
    register int t57;
    register float u59;
    register float u60;
    register int t64;
    register float u66;
    register float u67;
    register int t70;
    register int t71;
    register float u73;
    register float u74;
    register int t77;
    register float u79;
    register float u80;
    register int t83;
    register float u85;
    register float u86;
    register int t90;
    register float u92;
    register float u93;
    register int t96;
    register int t97;
    register float u99;
    register float u100;
    register int t103;
    register float u105;
    register float u106;
    register int t109;
    register float u111;
    register float u112;
    register float u140;
    register int t141;
    register int t142;
    register int t143;
    register int t144;
    register int t145;
    register int t146;
    register int t147;
    register int t148;
    register int t149;
    register float u150;
    register float u151;
    register float u152;
    register float u153;
    register float u154;
    register float u171;
    register float u173;
    register float u174;
    register float u175;
    register float u177;
    register float u178;
    register float u184;
    register float u191;
    register float u195;
    register float u201;
    register float u207;
    register float u213;
    register float u219;
    register float u225;
    register float u231;
    register float u237;
    register int t263;
    register int t271;
    register int t287;
    register int t279;
    register int t293;
    register float u126;
    register float u128;
    register float u129;
    register float u130;

    *(float *)(((int)stk + 20)) = f4;
    *(float *)(((int)stk + 16)) = f5;
    *(float *)(((int)stk + 24)) = f6;
    *(float *)(((int)stk + 28)) = f7;
    *(float *)(((int)stk + 36)) = f8;
    *(float *)(((int)stk + 32)) = f9;
    u0 = (((struct o18_float *)(a5))->v);
    u1 = (((struct o14_float *)(a5))->v);
    u2 = (((struct o14_float *)(a4))->v);
    u3 = (((struct o18_float *)(a4))->v);
    u4 = (((struct o10_float *)(a5))->v);
    u6 = (u1 * u3);
    u7 = (((struct o10_float *)(a4))->v);
    u8 = (u4 * u3);
    u9 = (u0 * u7);
    u12 = (((u0 * u2)) - u6);
    u13 = (((((struct o14_float *)(a6))->v)) * (u8 - u9));
    u13 = u13 + u12 * ((((struct o10_float *)(a6))->v));
    u15 = (u4 * u2);
    u17 = (((u1 * u7)) - u15);
    u18 = u13;
    u18 = u18 + u17 * ((((struct o18_float *)(a6))->v));
    t304 = a7;
    if (!(0.0f > (u18 * f10))) {
    } else {
        (((struct oA0_uint *)(((int)stk + 0)))->v) = a4;
        *(unsigned int *)(((0xA0 + ((int)stk + 0)) + 0x4)) = a5;
        *(unsigned int *)(((0xA0 + ((int)stk + 0)) + 0x8)) = a6;
        u19 = (((struct o0_float *)0x8C32FD98)->v);
        u20 = (((struct oC_float *)0x8C32FD98)->v);
        u21 = (((struct o10_float *)0x8C32FD98)->v);
        u22 = (((struct o34_float *)0x8C32FD98)->v);
        u23 = (((struct o38_float *)0x8C32FD98)->v);
        (((struct o10_float *)((((int)stk + 0) + 0x40)))->v) = 0.0f;
        (((struct o14_float *)((((int)stk + 0) + 0x40)))->v) = 0.0f;
        (((struct o18_float *)((((int)stk + 0) + 0x40)))->v) = 0.0f;
        (((struct o1C_float *)((((int)stk + 0) + 0x40)))->v) = 0.0f;
        (((struct o10_float *)(((((int)stk + 0) + 0x40) + 0x20)))->v) = 0.0f;
        (((struct o14_float *)(((((int)stk + 0) + 0x40) + 0x20)))->v) = 0.0f;
        (((struct o18_float *)(((((int)stk + 0) + 0x40) + 0x20)))->v) = 0.0f;
        (((struct o1C_float *)(((((int)stk + 0) + 0x40) + 0x20)))->v) = 0.0f;
        (((struct o10_float *)(((((int)stk + 0) + 0x40) + 0x40)))->v) = 0.0f;
        (((struct o14_float *)(((((int)stk + 0) + 0x40) + 0x40)))->v) = 0.0f;
        (((struct o18_float *)(((((int)stk + 0) + 0x40) + 0x40)))->v) = 0.0f;
        (((struct o1C_float *)(((((int)stk + 0) + 0x40) + 0x40)))->v) = 0.0f;
        *(unsigned int *)(((int)stk + 8)) = (a8 + 0x4);
        *(unsigned int *)(((int)stk + 0)) = (a8 + 0x8);
        if (a9 != 0) {
            *(unsigned int *)(((int)stk + 4)) = (((int)stk + 0) + 0x40);
            *(unsigned int *)(((int)stk + 12)) = (((int)stk + 0) + 0x40);
            FUN_8c279f68((((int)stk + 0) + 0x40), (a4 + 0x10), (a4 + 0x24), 0x0);
            FUN_8c27b7f6((*(int *)((a8 + 0x0))), (*(int *)(((int)stk + 12))));
            t28 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 12)) = (t28 + 0x20);
            FUN_8c279f68((t28 + 0x20), (a5 + 0x10), (a5 + 0x24), 0x0);
            FUN_8c27b7f6((*(int *)(((*(int *)(((int)stk + 8))) + 0x0))), (*(int *)(((int)stk + 12))));
            t34 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 8)) = (t34 + 0x40);
            FUN_8c279f68((t34 + 0x40), (a6 + 0x10), (a6 + 0x24), 0x0);
            FUN_8c27b7f6((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))), (*(int *)(((int)stk + 8))));
        } else {
            t40 = *(int *)((a8 + 0x0));
            u42 = u23;
            u43 = (float)(unsigned char)((unsigned int)((unsigned int)t40 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t40 >> 16) >> 8) < 0) {
                u42 = 4.2949673e+09f;
                u43 = ((float)(unsigned char)((unsigned int)((unsigned int)t40 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o40_float *)(((int)stk + 0)))->v) = (u43 / 255.0f);
            t45 = *(int *)((a8 + 0x0));
            t142 = (a8 + 0x4);
            u47 = u42;
            u48 = (float)(unsigned char)((unsigned int)t45 >> 16);
            if ((int)(unsigned char)((unsigned int)t45 >> 16) < 0) {
                t142 = 0x4F800000;
                u47 = 4.2949673e+09f;
                u48 = ((float)(unsigned char)((unsigned int)t45 >> 16) + 4.2949673e+09f);
            }
            (((struct o4_float *)((((int)stk + 0) + 0x40)))->v) = (u48 / 255.0f);
            t51 = *(int *)((a8 + 0x0));
            u53 = u47;
            u54 = (float)(unsigned char)((unsigned int)t51 >> 8);
            if ((int)(unsigned char)((unsigned int)t51 >> 8) < 0) {
                t142 = 0x4F800000;
                u53 = 4.2949673e+09f;
                u54 = ((float)(unsigned char)((unsigned int)t51 >> 8) + 4.2949673e+09f);
            }
            (((struct o8_float *)((((int)stk + 0) + 0x40)))->v) = (u54 / 255.0f);
            t57 = *(int *)((a8 + 0x0));
            u59 = u53;
            u60 = (float)(unsigned char)t57;
            if ((int)(unsigned char)t57 < 0) {
                u59 = 4.2949673e+09f;
                u60 = ((float)(unsigned char)t57 + 4.2949673e+09f);
            }
            (((struct oC_float *)((((int)stk + 0) + 0x40)))->v) = (u60 / 255.0f);
            t64 = *(int *)(((*(int *)(((int)stk + 8))) + 0x0));
            u66 = u59;
            u67 = (float)(unsigned char)((unsigned int)((unsigned int)t64 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t64 >> 16) >> 8) < 0) {
                t142 = 0x4F800000;
                u66 = 4.2949673e+09f;
                u67 = ((float)(unsigned char)((unsigned int)((unsigned int)t64 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o20_float *)((((int)stk + 0) + 0x40)))->v) = (u67 / 255.0f);
            t70 = *(int *)(((int)stk + 8));
            t71 = *(int *)((t70 + 0x0));
            u73 = u66;
            u74 = (float)(unsigned char)((unsigned int)t71 >> 16);
            if ((int)(unsigned char)((unsigned int)t71 >> 16) < 0) {
                t142 = 0x4F800000;
                u73 = 4.2949673e+09f;
                u74 = ((float)(unsigned char)((unsigned int)t71 >> 16) + 4.2949673e+09f);
            }
            (((struct o4_float *)(((((int)stk + 0) + 0x40) + 0x20)))->v) = (u74 / 255.0f);
            t77 = *(int *)((t70 + 0x0));
            u79 = u73;
            u80 = (float)(unsigned char)((unsigned int)t77 >> 8);
            if ((int)(unsigned char)((unsigned int)t77 >> 8) < 0) {
                t142 = 0x4F800000;
                u79 = 4.2949673e+09f;
                u80 = ((float)(unsigned char)((unsigned int)t77 >> 8) + 4.2949673e+09f);
            }
            (((struct o8_float *)(((((int)stk + 0) + 0x40) + 0x20)))->v) = (u80 / 255.0f);
            t83 = *(int *)((t70 + 0x0));
            u85 = u79;
            u86 = (float)(unsigned char)t83;
            if ((int)(unsigned char)t83 < 0) {
                u85 = 4.2949673e+09f;
                u86 = ((float)(unsigned char)t83 + 4.2949673e+09f);
            }
            (((struct oC_float *)(((((int)stk + 0) + 0x40) + 0x20)))->v) = (u86 / 255.0f);
            t90 = *(int *)(((*(int *)(((int)stk + 0))) + 0x0));
            u92 = u85;
            u93 = (float)(unsigned char)((unsigned int)((unsigned int)t90 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t90 >> 16) >> 8) < 0) {
                t142 = 0x4F800000;
                u92 = 4.2949673e+09f;
                u93 = ((float)(unsigned char)((unsigned int)((unsigned int)t90 >> 16) >> 8) + 4.2949673e+09f);
            }
            (((struct o40_float *)((((int)stk + 0) + 0x40)))->v) = (u93 / 255.0f);
            t96 = *(int *)(((int)stk + 0));
            t97 = *(int *)((t96 + 0x0));
            u99 = u92;
            u100 = (float)(unsigned char)((unsigned int)t97 >> 16);
            if ((int)(unsigned char)((unsigned int)t97 >> 16) < 0) {
                t142 = 0x4F800000;
                u99 = 4.2949673e+09f;
                u100 = ((float)(unsigned char)((unsigned int)t97 >> 16) + 4.2949673e+09f);
            }
            (((struct o4_float *)(((((int)stk + 0) + 0x40) + 0x40)))->v) = (u100 / 255.0f);
            t103 = *(int *)((t96 + 0x0));
            u105 = u99;
            u106 = (float)(unsigned char)((unsigned int)t103 >> 8);
            if ((int)(unsigned char)((unsigned int)t103 >> 8) < 0) {
                t142 = 0x4F800000;
                u105 = 4.2949673e+09f;
                u106 = ((float)(unsigned char)((unsigned int)t103 >> 8) + 4.2949673e+09f);
            }
            (((struct o8_float *)(((((int)stk + 0) + 0x40) + 0x40)))->v) = (u106 / 255.0f);
            t109 = *(int *)((t96 + 0x0));
            t143 = (unsigned char)((unsigned int)((unsigned int)t90 >> 16) >> 8);
            u111 = u105;
            u112 = (float)(unsigned char)t109;
            if ((int)(unsigned char)t109 < 0) {
                t143 = 0x4F800000;
                u111 = 4.2949673e+09f;
                u112 = ((float)(unsigned char)t109 + 4.2949673e+09f);
            }
            (((struct oC_float *)(((((int)stk + 0) + 0x40) + 0x40)))->v) = (u112 / 255.0f);
            t144 = (unsigned char)t109;
            u126 = u111;
            u128 = 255.0f;
            u129 = u3;
            u130 = u2;
        }
        (((struct o28_float *)(((int)stk + 0)))->v) = (*(float *)(((int)stk + 20)));
        (((struct o4_float *)((((int)stk + 0) + 0x28)))->v) = (*(float *)(((int)stk + 16)));
        (((struct o8_float *)((((int)stk + 0) + 0x28)))->v) = (*(float *)(((int)stk + 24)));
        (((struct o4_float *)(((((int)stk + 0) + 0x28) + 0x8)))->v) = (*(float *)(((int)stk + 28)));
        (((struct o10_float *)((((int)stk + 0) + 0x28)))->v) = (*(float *)(((int)stk + 36)));
        u140 = *(float *)(((int)stk + 32));
        (((struct o4_float *)(((((int)stk + 0) + 0x28) + 0x10)))->v) = u140;
        t141 = 0x4;
        t145 = 0x0;
        t146 = 0x2;
        t147 = 0x0;
        t148 = a5;
        t149 = 0x0;
        u150 = u126;
        u151 = u140;
        u152 = u128;
        u153 = u129;
        u154 = u130;
        for (;;) {
            if ((int)t145 < (int)0x3) {
                t143 = t146;
                t144 = t145;
                t143 = (t143 << 2);
                t147 = t145;
                t144 = (t144 << 2);
                t148 = t145;
                t143 = (t143 + (0xA0 + ((int)stk + 0)));
                t144 = (t144 + (0xA0 + ((int)stk + 0)));
                *(unsigned int *)(((int)stk + 8)) = t143;
                *(unsigned int *)(((int)stk + 0)) = t144;
                t147 = (t147 << 2);
                t142 = (*(int *)((t143 + 0x0)));
                t148 = (t148 << 2);
                t143 = (*(int *)((t144 + 0x0)));
                t147 = (t147 << 2);
                t142 = (*(int *)((t142 + 0x0)));
                t148 = (t148 << 1);
                t144 = (*(int *)((t143 + 0x0)));
                t147 = (t147 << 1);
                t142 = (t142 ^ t144);
                if (t142 == 0) {
                } else {
                    t141 = (*(int *)(((int)stk + 8)));
                    t144 = (*(int *)((t141 + 0x0)));
                    t141 = 0x18;
                    *(unsigned int *)(((int)stk + 12)) = t144;
                    u152 = (*(float *)((t144 + t141)));
                    t141 = 0x18;
                    t144 = (*(int *)(((int)stk + 0)));
                    u151 = u152;
                    t143 = (*(int *)((t144 + 0x0)));
                    u151 = (-u151);
                    u151 = (u151 + 1.0f);
                    *(unsigned int *)(((int)stk + 4)) = t143;
                    u150 = (*(float *)((t143 + t141)));
                    t141 = 0x10;
                    t144 = (*(int *)(((int)stk + 12)));
                    u150 = (u150 - u152);
                    u152 = u151;
                    u151 = (*(float *)((t143 + t141)));
                    u153 = (*(float *)((t144 + t141)));
                    t141 = 0x14;
                    u154 = (*(float *)((t144 + t141)));
                    u152 = (u152 / u150);
                    u150 = u153;
                    u151 = (u151 - u153);
                    u171 = u150;
                    u171 = u171 + u152 * u151;
                    u150 = u171;
                    u151 = (*(float *)((t143 + t141)));
                    u151 = (u151 - u154);
                    u153 = u150;
                    u150 = u154;
                    u173 = u150;
                    u173 = u173 + u152 * u151;
                    u150 = u173;
                    u154 = u150;
                    t144 = t149;
                    u151 = u20;
                    t144 = (t144 << 2);
                    u174 = (u19 * u22);
                    u175 = u151;
                    u175 = u175 + u153 * u174;
                    u151 = u175;
                    t144 = (t144 << 2);
                    t144 = (t144 << 2);
                    t141 = 0x38;
                    t142 = t146;
                    t144 = (t144 + (0xAC + ((int)stk + 0)));
                    t143 = t148;
                    *(unsigned int *)(((int)stk + 4)) = t144;
                    t142 = (t142 << 2);
                    *(float *)((t144 + t141)) = u151;
                    t142 = (t142 << 1);
                    u151 = u21;
                    u177 = (u19 * u23);
                    u178 = u151;
                    u178 = u178 + u154 * u177;
                    u151 = u178;
                    t144 = (*(int *)(((int)stk + 4)));
                    t141 = 0x34;
                    t142 = (t142 + (((int)stk + 0) + 0x28));
                    t143 = (t143 + (((int)stk + 0) + 0x28));
                    *(float *)((t144 + t141)) = u151;
                    t141 = 0x30;
                    t144 = (*(int *)(((int)stk + 4)));
                    *(float *)((t144 + t141)) = 1.0f;
                    t144 = (*(int *)(((int)stk + 4)));
                    *(unsigned int *)(((int)stk + 0)) = t143;
                    *(unsigned int *)(((int)stk + 8)) = t142;
                    u151 = (*(float *)((t143 + 0x0)));
                    u153 = (*(float *)((t142 + 0x0)));
                    u151 = (u151 - u153);
                    t141 = 0x2C;
                    u150 = u153;
                    u184 = u150;
                    u184 = u184 + u152 * u151;
                    u150 = u184;
                    t146 = (t146 << 2);
                    t146 = (t146 << 2);
                    t146 = (t146 << 1);
                    *(float *)((t144 + t141)) = u150;
                    t141 = 0x4;
                    t143 = (*(int *)(((int)stk + 0)));
                    t146 = (t146 + (((int)stk + 0) + 0x40));
                    t142 = (*(int *)(((int)stk + 8)));
                    u151 = (*(float *)((t143 + t141)));
                    t143 = t147;
                    u153 = (*(float *)((t142 + t141)));
                    t143 = (t143 + (((int)stk + 0) + 0x40));
                    t144 = (*(int *)(((int)stk + 4)));
                    t141 = 0x28;
                    u151 = (u151 - u153);
                    u150 = u153;
                    u191 = u150;
                    u191 = u191 + u152 * u151;
                    u150 = u191;
                    *(float *)((t144 + t141)) = u150;
                    t144 = (*(int *)(((int)stk + 4)));
                    *(unsigned int *)(((int)stk + 8)) = t143;
                    *(unsigned int *)(((int)stk + 0)) = t146;
                    u153 = (*(float *)((t146 + 0x0)));
                    u151 = (*(float *)((t143 + 0x0)));
                    u150 = u153;
                    u151 = (u151 - u153);
                    u195 = u150;
                    u195 = u195 + u152 * u151;
                    u150 = u195;
                    *(float *)((t144 + 0x0)) = u150;
                    t144 = (*(int *)(((int)stk + 4)));
                    t142 = (*(int *)(((int)stk + 0)));
                    t141 = 0x4;
                    t143 = (*(int *)(((int)stk + 8)));
                    u153 = (*(float *)((t142 + t141)));
                    u151 = (*(float *)((t143 + t141)));
                    u150 = u153;
                    u151 = (u151 - u153);
                    u201 = u150;
                    u201 = u201 + u152 * u151;
                    u150 = u201;
                    *(float *)((t144 + t141)) = u150;
                    t141 = 0x8;
                    t143 = (*(int *)(((int)stk + 8)));
                    t142 = (*(int *)(((int)stk + 0)));
                    u151 = (*(float *)((t143 + t141)));
                    u153 = (*(float *)((t142 + t141)));
                    t144 = (*(int *)(((int)stk + 4)));
                    u151 = (u151 - u153);
                    u150 = u153;
                    u207 = u150;
                    u207 = u207 + u152 * u151;
                    u150 = u207;
                    *(float *)((t144 + t141)) = u150;
                    t141 = 0xC;
                    t143 = (*(int *)(((int)stk + 8)));
                    t142 = (*(int *)(((int)stk + 0)));
                    u151 = (*(float *)((t143 + t141)));
                    u153 = (*(float *)((t142 + t141)));
                    t144 = (*(int *)(((int)stk + 4)));
                    u151 = (u151 - u153);
                    u150 = u153;
                    u213 = u150;
                    u213 = u213 + u152 * u151;
                    u150 = u213;
                    *(float *)((t144 + t141)) = u150;
                    t142 = (*(int *)(((int)stk + 0)));
                    t143 = (*(int *)(((int)stk + 8)));
                    t144 = (*(int *)(((int)stk + 4)));
                    t141 = 0x10;
                    u151 = (*(float *)((t143 + t141)));
                    u153 = (*(float *)((t142 + t141)));
                    u151 = (u151 - u153);
                    u150 = u153;
                    u219 = u150;
                    u219 = u219 + u152 * u151;
                    u150 = u219;
                    *(float *)((t144 + t141)) = u150;
                    t141 = 0x14;
                    t143 = (*(int *)(((int)stk + 8)));
                    t142 = (*(int *)(((int)stk + 0)));
                    u151 = (*(float *)((t143 + t141)));
                    u153 = (*(float *)((t142 + t141)));
                    t144 = (*(int *)(((int)stk + 4)));
                    u151 = (u151 - u153);
                    u150 = u153;
                    u225 = u150;
                    u225 = u225 + u152 * u151;
                    u150 = u225;
                    *(float *)((t144 + t141)) = u150;
                    t141 = 0x18;
                    t143 = (*(int *)(((int)stk + 8)));
                    t142 = (*(int *)(((int)stk + 0)));
                    u151 = (*(float *)((t143 + t141)));
                    u153 = (*(float *)((t142 + t141)));
                    t144 = (*(int *)(((int)stk + 4)));
                    u151 = (u151 - u153);
                    u150 = u153;
                    u231 = u150;
                    u231 = u231 + u152 * u151;
                    u150 = u231;
                    *(float *)((t144 + t141)) = u150;
                    t141 = 0x1C;
                    t142 = (*(int *)(((int)stk + 0)));
                    t144 = (*(int *)(((int)stk + 4)));
                    u153 = (*(float *)((t142 + t141)));
                    t143 = (*(int *)(((int)stk + 8)));
                    u151 = (*(float *)((t143 + t141)));
                    t149 = (t149 + 0x1);
                    u150 = u153;
                    u151 = (u151 - u153);
                    u237 = u150;
                    u237 = u237 + u152 * u151;
                    u150 = u237;
                    *(float *)((t144 + t141)) = u150;
                }
                t144 = t145;
                t144 = (t144 << 2);
                t144 = (t144 + (0xA0 + ((int)stk + 0)));
                *(unsigned int *)(((int)stk + 0)) = t144;
                t143 = (*(int *)((t144 + 0x0)));
                t142 = (*(int *)((t143 + 0x0)));
                if (t142 == 0) {
                    t144 = (*(int *)(((int)stk + 0)));
                    t146 = t149;
                    t146 = (t146 << 2);
                    t143 = (*(int *)((t144 + 0x0)));
                    t141 = 0x4;
                    t146 = (t146 << 2);
                    u151 = (*(float *)((t143 + t141)));
                    t146 = (t146 << 2);
                    t146 = (t146 + (0xAC + ((int)stk + 0)));
                    t141 = 0x38;
                    *(float *)((t146 + t141)) = u151;
                    t141 = 0x8;
                    t144 = (*(int *)(((int)stk + 0)));
                    t148 = (t148 + (((int)stk + 0) + 0x28));
                    t143 = (*(int *)((t144 + 0x0)));
                    u151 = (*(float *)((t143 + t141)));
                    t141 = 0x34;
                    *(float *)((t146 + t141)) = u151;
                    t141 = 0xC;
                    t144 = (*(int *)(((int)stk + 0)));
                    t143 = (*(int *)((t144 + 0x0)));
                    u151 = (*(float *)((t143 + t141)));
                    t141 = 0x30;
                    *(float *)((t146 + t141)) = u151;
                    t141 = 0x2C;
                    *(unsigned int *)(((int)stk + 0)) = t148;
                    u151 = (*(float *)((t148 + 0x0)));
                    *(float *)((t146 + t141)) = u151;
                    t141 = 0x4;
                    t144 = (*(int *)(((int)stk + 0)));
                    u151 = (*(float *)((t144 + t141)));
                    t141 = 0x28;
                    t148 = t147;
                    *(float *)((t146 + t141)) = u151;
                    t141 = 0x4;
                    t148 = (t148 + (((int)stk + 0) + 0x40));
                    u151 = (*(float *)((t148 + 0x0)));
                    t149 = (t149 + 0x1);
                    *(float *)((t146 + 0x0)) = u151;
                    u150 = (*(float *)((t148 + t141)));
                    *(float *)((t146 + t141)) = u150;
                    t141 = 0x8;
                    u151 = (*(float *)((t148 + t141)));
                    *(float *)((t146 + t141)) = u151;
                    t141 = 0xC;
                    u151 = (*(float *)((t148 + t141)));
                    *(float *)((t146 + t141)) = u151;
                    t141 = 0x10;
                    u151 = (*(float *)((t148 + t141)));
                    *(float *)((t146 + t141)) = u151;
                    t141 = 0x14;
                    u151 = (*(float *)((t148 + t141)));
                    *(float *)((t146 + t141)) = u151;
                    t141 = 0x18;
                    u151 = (*(float *)((t148 + t141)));
                    *(float *)((t146 + t141)) = u151;
                    t141 = 0x1C;
                    u151 = (*(float *)((t148 + t141)));
                    *(float *)((t146 + t141)) = u151;
                }
                t146 = t145;
                t145 = (t145 + 0x1);
                continue;
            }
            break;
        }
        *(unsigned int *)(((0xAC + ((int)stk + 0)) + 0x24)) = (FUN_8c27b774((0xAC + ((int)stk + 0))));
        t263 = FUN_8c27b774(((0xAC + ((int)stk + 0)) + 0x10));
        *(unsigned int *)(((0xAC + ((int)stk + 0)) + 0x20)) = t263;
        *(unsigned int *)((((a7 + 0x20) - 0x4) + 0x0)) = t263;
        *(unsigned int *)(((((a7 + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0xAC + ((int)stk + 0)) + 0x24)));
        *(float *)((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0xAC + ((int)stk + 0))))->v));
        *(float *)(((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0xAC + ((int)stk + 0))))->v));
        *(float *)((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0xAC + ((int)stk + 0))))->v));
        *(float *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0xAC + ((int)stk + 0))))->v));
        *(float *)((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0xAC + ((int)stk + 0))))->v));
        *(unsigned int *)(((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        *(unsigned int *)((((0xAC + ((int)stk + 0)) + 0x40) + 0x24)) = (FUN_8c27b774(((0xAC + ((int)stk + 0)) + 0x40)));
        t271 = FUN_8c27b774((((0xAC + ((int)stk + 0)) + 0x40) + 0x10));
        *(unsigned int *)((((0xAC + ((int)stk + 0)) + 0x40) + 0x20)) = t271;
        *(unsigned int *)(((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = t271;
        *(unsigned int *)((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = (*(int *)((((0xAC + ((int)stk + 0)) + 0x40) + 0x24)));
        *(float *)(((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)(((0xAC + ((int)stk + 0)) + 0x40)))->v));
        *(float *)((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)(((0xAC + ((int)stk + 0)) + 0x40)))->v));
        *(float *)(((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)(((0xAC + ((int)stk + 0)) + 0x40)))->v));
        *(float *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)(((0xAC + ((int)stk + 0)) + 0x40)))->v));
        *(float *)(((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)(((0xAC + ((int)stk + 0)) + 0x40)))->v));
        *(unsigned int *)((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        t287 = (((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        if (t149 != 3) {
            *(unsigned int *)(((0xC0 + (0xAC + ((int)stk + 0))) + 0x24)) = (FUN_8c27b774((0xC0 + (0xAC + ((int)stk + 0)))));
            t279 = FUN_8c27b774(((0xC0 + (0xAC + ((int)stk + 0))) + 0x10));
            *(unsigned int *)(((0xC0 + (0xAC + ((int)stk + 0))) + 0x20)) = t279;
            *(unsigned int *)(((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) + 0x0)) = t279;
            *(unsigned int *)((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0xC0 + (0xAC + ((int)stk + 0))) + 0x24)));
            *(float *)(((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0xC0 + (0xAC + ((int)stk + 0)))))->v));
            *(float *)((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0xC0 + (0xAC + ((int)stk + 0)))))->v));
            *(float *)(((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0xC0 + (0xAC + ((int)stk + 0)))))->v));
            *(float *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0xC0 + (0xAC + ((int)stk + 0)))))->v));
            *(float *)(((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0xC0 + (0xAC + ((int)stk + 0)))))->v));
            *(unsigned int *)((((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
            _builtin_prefetch((void *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
            t287 = (((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        }
        *(unsigned int *)(((0x80 + (0xAC + ((int)stk + 0))) + 0x24)) = (FUN_8c27b774((0x80 + (0xAC + ((int)stk + 0)))));
        t293 = FUN_8c27b774(((0x80 + (0xAC + ((int)stk + 0))) + 0x10));
        *(unsigned int *)(((0x80 + (0xAC + ((int)stk + 0))) + 0x20)) = t293;
        *(unsigned int *)((((t287 + 0x20) - 0x4) + 0x0)) = t293;
        *(unsigned int *)(((((t287 + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0x80 + (0xAC + ((int)stk + 0))) + 0x24)));
        *(float *)((((((t287 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0x80 + (0xAC + ((int)stk + 0)))))->v));
        *(float *)(((((((t287 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0x80 + (0xAC + ((int)stk + 0)))))->v));
        *(float *)((((((((t287 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0x80 + (0xAC + ((int)stk + 0)))))->v));
        *(float *)(((((((((t287 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0x80 + (0xAC + ((int)stk + 0)))))->v));
        *(float *)((((((((((t287 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0x80 + (0xAC + ((int)stk + 0)))))->v));
        *(unsigned int *)(((((((((((t287 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
        _builtin_prefetch((void *)(((((((((t287 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        *(unsigned int *)0x8C32FE10 = ((*(int *)0x8C32FE10) + t149);
        t304 = ((((((((((t287 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    return t304;
}

int FUN_8c2548f0(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[75];
    register int t286;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u12;
    register float u13;
    register float u17;
    register float u18;
    register float u27;
    register float u28;
    register float u32;
    register float u33;
    register float u42;
    register float u43;
    register float u47;
    register float u48;
    register float u51;
    register float u52;
    register float u53;
    register float u54;
    register float u55;
    register float u56;
    register float u58;
    register float u59;
    register float u60;
    register float u63;
    register float u64;
    register float u65;
    register float u66;
    register float u67;
    register float u69;
    register int t260;
    register int t70;
    register int t71;
    int t72;
    int t73;
    register int t74;
    register int t75;
    register int t76;
    register float u79;
    register float u80;
    register float u81;
    register float u82;
    register float u83;
    register float u84;
    register float u85;
    register float u86;
    register float u87;
    register float u88;
    register float u89;
    register float u90;
    register int t95;
    register float u101;
    register float u103;
    register float u105;
    register float u106;
    register float u110;
    register float u113;
    register float u143;
    register float u144;
    register float u145;
    register float u147;
    register float u188;
    register float u189;
    register float u190;
    register float u192;
    register int t238;
    register int t77;
    register int t78;

    t286 = a7;
    if ((((((struct o0_int *)0x8C32FDE0)->v)) & 0x10000) != 0) {
    } else {
        u1 = (((struct o0_float *)0x8C32FD98)->v);
        u2 = (((struct o38_float *)0x8C32FD98)->v);
        u3 = (((struct o34_float *)0x8C32FD98)->v);
        u4 = (((struct oC_float *)0x8C32FD98)->v);
        *(float *)(((int)stk + 0)) = ((((struct o10_float *)0x8C32FD98)->v));
        (((struct oAC_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a4))->v));
        (((struct o4_float *)((0xAC + ((int)stk + 0))))->v) = ((((struct o8_float *)(a4))->v));
        (((struct o8_float *)((0xAC + ((int)stk + 0))))->v) = ((((struct oC_float *)(a4))->v));
        (((struct o14_float *)((0xAC + ((int)stk + 0))))->v) = (*(float *)((a4 + 0x0)));
        u12 = ((((((struct o4_float *)(a4))->v)) - u4) * (*(float *)((a4 + 0x0))));
        u13 = (1.0f / (u1 * u3));
        (((struct oC_float *)((0xAC + ((int)stk + 0))))->v) = (u12 * u13);
        u17 = ((((((struct o8_float *)(a4))->v)) - (*(float *)(((int)stk + 0)))) * (*(float *)((a4 + 0x0))));
        u18 = (1.0f / (u1 * u2));
        (((struct o10_float *)((0xAC + ((int)stk + 0))))->v) = (u17 * u18);
        (((struct o20_float *)((0xAC + ((int)stk + 0))))->v) = ((((struct o10_float *)(a4))->v));
        (((struct o24_float *)((0xAC + ((int)stk + 0))))->v) = ((((struct o14_float *)(a4))->v));
        (((struct o18_float *)((0xAC + ((int)stk + 0))))->v) = f4;
        (((struct o1C_float *)((0xAC + ((int)stk + 0))))->v) = f5;
        (((struct o28_float *)((0xAC + ((int)stk + 0))))->v) = ((((struct o4_float *)(a5))->v));
        (((struct o4_float *)(((0xAC + ((int)stk + 0)) + 0x28)))->v) = ((((struct o8_float *)(a5))->v));
        (((struct o8_float *)(((0xAC + ((int)stk + 0)) + 0x28)))->v) = ((((struct oC_float *)(a5))->v));
        (((struct o14_float *)(((0xAC + ((int)stk + 0)) + 0x28)))->v) = (*(float *)((a5 + 0x0)));
        u27 = ((((((struct o4_float *)(a5))->v)) - u4) * (*(float *)((a5 + 0x0))));
        u28 = (1.0f / (u1 * u3));
        (((struct oC_float *)(((0xAC + ((int)stk + 0)) + 0x28)))->v) = (u27 * u28);
        u32 = ((((((struct o8_float *)(a5))->v)) - (*(float *)(((int)stk + 0)))) * (*(float *)((a5 + 0x0))));
        u33 = (1.0f / (u1 * u2));
        (((struct o10_float *)(((0xAC + ((int)stk + 0)) + 0x28)))->v) = (u32 * u33);
        (((struct o20_float *)(((0xAC + ((int)stk + 0)) + 0x28)))->v) = ((((struct o10_float *)(a5))->v));
        (((struct o24_float *)(((0xAC + ((int)stk + 0)) + 0x28)))->v) = ((((struct o14_float *)(a5))->v));
        (((struct o18_float *)(((0xAC + ((int)stk + 0)) + 0x28)))->v) = f6;
        (((struct o1C_float *)(((0xAC + ((int)stk + 0)) + 0x28)))->v) = f7;
        (((struct o50_float *)((0xAC + ((int)stk + 0))))->v) = ((((struct o4_float *)(a6))->v));
        (((struct o4_float *)(((0xAC + ((int)stk + 0)) + 0x50)))->v) = ((((struct o8_float *)(a6))->v));
        (((struct o8_float *)(((0xAC + ((int)stk + 0)) + 0x50)))->v) = ((((struct oC_float *)(a6))->v));
        (((struct o14_float *)(((0xAC + ((int)stk + 0)) + 0x50)))->v) = (*(float *)((a6 + 0x0)));
        u42 = ((((((struct o4_float *)(a6))->v)) - u4) * (*(float *)((a6 + 0x0))));
        u43 = (1.0f / (u1 * u3));
        (((struct oC_float *)(((0xAC + ((int)stk + 0)) + 0x50)))->v) = (u42 * u43);
        u47 = ((((((struct o8_float *)(a6))->v)) - (*(float *)(((int)stk + 0)))) * (*(float *)((a6 + 0x0))));
        u48 = (1.0f / (u1 * u2));
        (((struct o10_float *)(((0xAC + ((int)stk + 0)) + 0x50)))->v) = (u47 * u48);
        (((struct o20_float *)(((0xAC + ((int)stk + 0)) + 0x50)))->v) = ((((struct o10_float *)(a6))->v));
        (((struct o24_float *)(((0xAC + ((int)stk + 0)) + 0x50)))->v) = ((((struct o14_float *)(a6))->v));
        (((struct o18_float *)(((0xAC + ((int)stk + 0)) + 0x50)))->v) = f8;
        (((struct o1C_float *)(((0xAC + ((int)stk + 0)) + 0x50)))->v) = f9;
        u51 = (((struct o14_float *)(((0xAC + ((int)stk + 0)) + 0x28)))->v);
        u52 = (((struct o10_float *)((0xAC + ((int)stk + 0))))->v);
        u53 = (((struct o10_float *)(((0xAC + ((int)stk + 0)) + 0x28)))->v);
        u54 = (((struct o14_float *)((0xAC + ((int)stk + 0))))->v);
        u55 = (((struct oC_float *)(((0xAC + ((int)stk + 0)) + 0x28)))->v);
        u56 = (((struct oC_float *)((0xAC + ((int)stk + 0))))->v);
        u58 = (u53 * u54);
        u59 = (u55 * u54);
        u60 = (u51 * u56);
        u63 = (((u51 * u52)) - u58);
        u64 = (((((struct o10_float *)(((0xAC + ((int)stk + 0)) + 0x50)))->v)) * (u59 - u60));
        u64 = u64 + u63 * ((((struct oC_float *)(((0xAC + ((int)stk + 0)) + 0x50)))->v));
        u65 = (u53 * u56);
        u66 = (u55 * u52);
        u67 = (((struct o14_float *)(((0xAC + ((int)stk + 0)) + 0x50)))->v);
        u69 = u64;
        u69 = u69 + ((u65 - u66)) * u67;
        t260 = a7;
        if (!(0.0f > (u69 * f10))) {
        } else {
            t70 = 0x14;
            t71 = 0x8C32FDE0;
            t72 = 0x8C32FDD0;
            t73 = 0x8C32FDCC;
            t74 = 0x2;
            t75 = 0x0;
            t76 = 0x0;
            u79 = (u65 - u66);
            u80 = u67;
            u81 = (u69 * f10);
            u82 = 0.0f;
            u83 = u51;
            u84 = u53;
            u85 = u56;
            u86 = u54;
            u87 = u55;
            u88 = u52;
            u89 = f10;
            u90 = (1.0f / (u1 * u3));
            for (;;) {
                if ((int)t76 < (int)0x3) {
                    t77 = t74;
                    t77 = (t77 << 2);
                    t73 = t74;
                    t77 = (t77 + t73);
                    t77 = (t77 << 2);
                    t78 = t76;
                    t77 = (t77 << 1);
                    t73 = t76;
                    t78 = (t78 << 2);
                    u82 = 1.0f;
                    t70 = 0x14;
                    t77 = (t77 + (0xAC + ((int)stk + 0)));
                    u81 = (*(float *)((t77 + t70)));
                    t78 = (t78 + t73);
                    t78 = (t78 << 2);
                    t78 = (t78 << 1);
                    t71 = 0x14;
                    t78 = (t78 + (0xAC + ((int)stk + 0)));
                    t71 = (t71 + t78);
                    t95 = (u81 > u82);
                    u81 = (*(float *)((t71 + 0x0)));
                    t70 = ((t95) ? 1 : 0);
                    t70 = (t70 ^ 0x1);
                    t72 = (((u81 > u82)) ? 1 : 0);
                    t72 = (t72 - 1);
                    t72 = (-t72);
                    t70 = (t70 ^ t72);
                    if (t70 == 0) {
                    } else {
                        t70 = 0x14;
                        u81 = 1.0f;
                        u83 = (*(float *)((t77 + t70)));
                        t73 = t75;
                        u80 = (*(float *)((t78 + t70)));
                        t70 = 0xC;
                        u82 = u83;
                        t71 = t75;
                        u82 = (-u82);
                        u82 = (u82 + u81);
                        u80 = (u80 - u83);
                        u83 = (*(float *)((t77 + t70)));
                        u85 = u82;
                        u85 = (u85 / u80);
                        u82 = (*(float *)((t78 + t70)));
                        u80 = u83;
                        t70 = 0x10;
                        u82 = (u82 - u83);
                        u84 = (*(float *)((t77 + t70)));
                        u83 = u4;
                        u79 = u85;
                        u101 = u80;
                        u101 = u101 + u79 * u82;
                        u80 = u101;
                        u82 = (*(float *)((t78 + t70)));
                        u79 = (u1 * u3);
                        u82 = (u82 - u84);
                        u103 = u83;
                        u103 = u103 + u79 * u80;
                        u83 = u103;
                        u80 = u84;
                        u79 = u85;
                        u84 = (*(float *)(((int)stk + 0)));
                        u105 = u80;
                        u105 = u105 + u79 * u82;
                        u80 = u105;
                        u79 = (u1 * u2);
                        u106 = u84;
                        u106 = u106 + u79 * u80;
                        u84 = u106;
                        t71 = (t71 << 2);
                        u79 = u85;
                        t71 = (t71 + t73);
                        t74 = t77;
                        t71 = (t71 << 2);
                        t71 = (t71 << 1);
                        t70 = 0x4;
                        t71 = (t71 + (((int)stk + 0) + 0xC));
                        *(float *)((t71 + 0x0)) = u83;
                        *(float *)((t71 + t70)) = u84;
                        t70 = 0x8;
                        *(float *)((t71 + t70)) = u81;
                        t70 = 0x18;
                        u82 = (*(float *)((t78 + t70)));
                        u83 = (*(float *)((t77 + t70)));
                        u82 = (u82 - u83);
                        u81 = u83;
                        u110 = u81;
                        u110 = u110 + u79 * u82;
                        u81 = u110;
                        *(float *)((t71 + t70)) = u81;
                        t70 = 0x1C;
                        u82 = (*(float *)((t78 + t70)));
                        u83 = (*(float *)((t77 + t70)));
                        u82 = (u82 - u83);
                        u81 = u83;
                        u113 = u81;
                        u113 = u113 + u79 * u82;
                        u81 = u113;
                        *(float *)((t71 + t70)) = u81;
                        t74 = (*(int *)((t74 + 0x20)));
                        t73 = t74;
                        t73 = ((unsigned int)t73 >> 16);
                        t73 = ((unsigned int)t73 >> 8);
                        t73 = (unsigned char)t73;
                        u82 = (float)t73;
                        u81 = 0.0f;
                        u83 = u82;
                        if (u81 > u82) {
                            t70 = 0x8C254C48;
                            u82 = (*(float *)((t70 + 0x0)));
                            u83 = (u83 + u82);
                        }
                        t72 = t74;
                        t72 = ((unsigned int)t72 >> 16);
                        t72 = (unsigned char)t72;
                        u81 = 0.0f;
                        u82 = (float)t72;
                        u84 = u82;
                        if (u81 > u82) {
                            t70 = 0x8C254C48;
                            u82 = (*(float *)((t70 + 0x0)));
                            u84 = (u84 + u82);
                        }
                        t72 = t74;
                        t72 = ((unsigned int)t72 >> 8);
                        t72 = (unsigned char)t72;
                        u81 = 0.0f;
                        u82 = (float)t72;
                        u86 = u82;
                        if (u81 > u82) {
                            t70 = 0x8C254C48;
                            u87 = u86;
                            u82 = (*(float *)((t70 + 0x0)));
                            u87 = (u87 + u82);
                        } else {
                            u87 = u86;
                        }
                        t74 = (unsigned char)t74;
                        u81 = 0.0f;
                        u82 = (float)t74;
                        u86 = u82;
                        if (u81 > u82) {
                            t70 = 0x8C254C48;
                            u88 = u86;
                            u82 = (*(float *)((t70 + 0x0)));
                            u88 = (u88 + u82);
                        } else {
                            u88 = u86;
                        }
                        t74 = t78;
                        t74 = (*(int *)((t74 + 0x20)));
                        u81 = 0.0f;
                        t73 = t74;
                        t73 = ((unsigned int)t73 >> 16);
                        t73 = ((unsigned int)t73 >> 8);
                        t73 = (unsigned char)t73;
                        u82 = (float)t73;
                        u86 = u82;
                        if (u81 > u82) {
                            t70 = 0x8C254C48;
                            u82 = (*(float *)((t70 + 0x0)));
                            u86 = (u86 + u82);
                        }
                        t72 = t74;
                        t72 = ((unsigned int)t72 >> 16);
                        t72 = (unsigned char)t72;
                        u81 = 0.0f;
                        u82 = (float)t72;
                        u89 = u82;
                        if (u81 > u82) {
                            t70 = 0x8C254C48;
                            u82 = (*(float *)((t70 + 0x0)));
                            u89 = (u89 + u82);
                        }
                        t72 = t74;
                        t72 = ((unsigned int)t72 >> 8);
                        t72 = (unsigned char)t72;
                        u81 = 0.0f;
                        u82 = (float)t72;
                        u90 = u82;
                        if (u81 > u82) {
                            t70 = 0x8C254C48;
                            u82 = (*(float *)((t70 + 0x0)));
                            u90 = (u90 + u82);
                        }
                        t74 = (unsigned char)t74;
                        u82 = 0.0f;
                        u81 = (float)t74;
                        u80 = u81;
                        if (u82 > u81) {
                            t70 = 0x8C254C48;
                            u82 = u80;
                            u81 = (*(float *)((t70 + 0x0)));
                            u82 = (u82 + u81);
                        } else {
                            u82 = u80;
                        }
                        u86 = (u86 - u83);
                        t70 = 0x8;
                        *(float *)((((int)stk + 0) + t70)) = u82;
                        u82 = (u82 - u88);
                        t73 = 0x4F000000;
                        u89 = (u89 - u84);
                        u80 = u83;
                        u90 = (u90 - u87);
                        u79 = u85;
                        u143 = u80;
                        u143 = u143 + u79 * u86;
                        u80 = u143;
                        u83 = u88;
                        u144 = u83;
                        u144 = u144 + u79 * u82;
                        u83 = u144;
                        u86 = u84;
                        u145 = u86;
                        u145 = u145 + u79 * u89;
                        u86 = u145;
                        u82 = u80;
                        u81 = (*(float *)&(t73));
                        u84 = u87;
                        u147 = u84;
                        u147 = u147 + u79 * u90;
                        u84 = u147;
                        if (!(u81 > u82)) {
                            u81 = (u81 + u81);
                            u82 = (u82 - u81);
                        }
                        t72 = 0x4F000000;
                        t74 = (int)u82;
                        t74 = (t74 << 16);
                        u82 = (*(float *)&(t72));
                        t74 = (t74 << 8);
                        if (!(u82 > u86)) {
                            u82 = (u82 + u82);
                            u86 = (u86 - u82);
                        }
                        t72 = 0x4F000000;
                        t73 = (int)u86;
                        t73 = (t73 << 16);
                        u82 = (*(float *)&(t72));
                        t74 = (t74 | t73);
                        if (!(u82 > u84)) {
                            u82 = (u82 + u82);
                            u84 = (u84 - u82);
                        }
                        t72 = 0x4F000000;
                        t73 = (int)u84;
                        t73 = (t73 << 8);
                        u82 = (*(float *)&(t72));
                        t74 = (t74 | t73);
                        if (!(u82 > u83)) {
                            u82 = (u82 + u82);
                            u83 = (u83 - u82);
                        }
                        u81 = 0.0f;
                        t73 = (int)u83;
                        t74 = (t74 | t73);
                        t73 = t71;
                        t73 = (t73 + 0x20);
                        *(unsigned int *)((t73 + 0x0)) = t74;
                        t74 = t77;
                        t74 = (*(int *)((t74 + 0x24)));
                        t73 = t74;
                        t73 = ((unsigned int)t73 >> 16);
                        t73 = ((unsigned int)t73 >> 8);
                        t73 = (unsigned char)t73;
                        u82 = (float)t73;
                        u83 = u82;
                        if (u81 > u82) {
                            t70 = 0x8C254D98;
                            u82 = (*(float *)((t70 + 0x0)));
                            u83 = (u83 + u82);
                        }
                        t72 = t74;
                        t72 = ((unsigned int)t72 >> 16);
                        t72 = (unsigned char)t72;
                        u81 = 0.0f;
                        u82 = (float)t72;
                        u84 = u82;
                        if (u81 > u82) {
                            t70 = 0x8C254D98;
                            u82 = (*(float *)((t70 + 0x0)));
                            u84 = (u84 + u82);
                        }
                        t72 = t74;
                        t72 = ((unsigned int)t72 >> 8);
                        t72 = (unsigned char)t72;
                        u81 = 0.0f;
                        u82 = (float)t72;
                        u86 = u82;
                        if (u81 > u82) {
                            t70 = 0x8C254D98;
                            u82 = (*(float *)((t70 + 0x0)));
                            u86 = (u86 + u82);
                        }
                        t74 = (unsigned char)t74;
                        u81 = 0.0f;
                        u82 = (float)t74;
                        u87 = u82;
                        if (u81 > u82) {
                            t70 = 0x8C254D98;
                            u82 = (*(float *)((t70 + 0x0)));
                            u87 = (u87 + u82);
                        }
                        t74 = t78;
                        t74 = (*(int *)((t74 + 0x24)));
                        u81 = 0.0f;
                        t73 = t74;
                        t73 = ((unsigned int)t73 >> 16);
                        t73 = ((unsigned int)t73 >> 8);
                        t73 = (unsigned char)t73;
                        u82 = (float)t73;
                        u88 = u82;
                        if (u81 > u82) {
                            t70 = 0x8C254D98;
                            u82 = (*(float *)((t70 + 0x0)));
                            u88 = (u88 + u82);
                        }
                        t72 = t74;
                        t72 = ((unsigned int)t72 >> 16);
                        t72 = (unsigned char)t72;
                        u81 = 0.0f;
                        u82 = (float)t72;
                        u89 = u82;
                        if (u81 > u82) {
                            t70 = 0x8C254D98;
                            u82 = (*(float *)((t70 + 0x0)));
                            u89 = (u89 + u82);
                        }
                        t72 = t74;
                        t72 = ((unsigned int)t72 >> 8);
                        t72 = (unsigned char)t72;
                        u81 = 0.0f;
                        u82 = (float)t72;
                        u90 = u82;
                        if (u81 > u82) {
                            t70 = 0x8C254D98;
                            u82 = (*(float *)((t70 + 0x0)));
                            u90 = (u90 + u82);
                        }
                        t74 = (unsigned char)t74;
                        u82 = 0.0f;
                        u81 = (float)t74;
                        u80 = u81;
                        if (u82 > u81) {
                            t70 = 0x8C254D98;
                            u82 = u80;
                            u81 = (*(float *)((t70 + 0x0)));
                            u82 = (u82 + u81);
                        } else {
                            u82 = u80;
                        }
                        u88 = (u88 - u83);
                        t70 = 0x4;
                        *(float *)((((int)stk + 0) + t70)) = u82;
                        u82 = (u82 - u87);
                        t73 = 0x4F000000;
                        u89 = (u89 - u84);
                        u80 = u83;
                        u90 = (u90 - u86);
                        u79 = u85;
                        u188 = u80;
                        u188 = u188 + u79 * u88;
                        u80 = u188;
                        u83 = u87;
                        u189 = u83;
                        u189 = u189 + u79 * u82;
                        u83 = u189;
                        u88 = u84;
                        u190 = u88;
                        u190 = u190 + u79 * u89;
                        u88 = u190;
                        u82 = u80;
                        u81 = (*(float *)&(t73));
                        u84 = u86;
                        u192 = u84;
                        u192 = u192 + u79 * u90;
                        u84 = u192;
                        if (!(u81 > u82)) {
                            u81 = (u81 + u81);
                            u82 = (u82 - u81);
                        }
                        t72 = 0x4F000000;
                        t74 = (int)u82;
                        t74 = (t74 << 16);
                        u82 = (*(float *)&(t72));
                        t74 = (t74 << 8);
                        if (!(u82 > u88)) {
                            u82 = (u82 + u82);
                            u88 = (u88 - u82);
                        }
                        t72 = 0x4F000000;
                        t73 = (int)u88;
                        t73 = (t73 << 16);
                        u82 = (*(float *)&(t72));
                        t74 = (t74 | t73);
                        if (!(u82 > u84)) {
                            u82 = (u82 + u82);
                            u84 = (u84 - u82);
                        }
                        t72 = 0x4F000000;
                        t73 = (int)u84;
                        t73 = (t73 << 8);
                        u82 = (*(float *)&(t72));
                        t74 = (t74 | t73);
                        if (!(u82 > u83)) {
                            u82 = (u82 + u82);
                            u83 = (u83 - u82);
                        }
                        t75 = (t75 + 0x1);
                        t73 = (int)u83;
                        t74 = (t74 | t73);
                        t73 = t71;
                        t73 = (t73 + 0x24);
                        *(unsigned int *)((t73 + 0x0)) = t74;
                    }
                    t78 = t76;
                    t78 = (t78 << 2);
                    t73 = t76;
                    t78 = (t78 + t73);
                    t78 = (t78 << 2);
                    u82 = 1.0f;
                    t78 = (t78 << 1);
                    t70 = 0x14;
                    t78 = (t78 + (0xAC + ((int)stk + 0)));
                    u81 = (*(float *)((t78 + t70)));
                    if (u81 > u82) {
                        t74 = t75;
                        t73 = t75;
                        t74 = (t74 << 2);
                        u83 = (*(float *)((t78 + 0x0)));
                        t74 = (t74 + t73);
                        t74 = (t74 << 2);
                        t70 = 0x4;
                        t74 = (t74 << 1);
                        u84 = (*(float *)((t78 + t70)));
                        t74 = (t74 + (((int)stk + 0) + 0xC));
                        t75 = (t75 + 0x1);
                        *(float *)((t74 + 0x0)) = u83;
                        *(float *)((t74 + t70)) = u84;
                        t70 = 0x8;
                        u81 = (*(float *)((t78 + t70)));
                        *(float *)((t74 + t70)) = u81;
                        t70 = 0x18;
                        u81 = (*(float *)((t78 + t70)));
                        *(float *)((t74 + t70)) = u81;
                        t70 = 0x1C;
                        u81 = (*(float *)((t78 + t70)));
                        *(float *)((t74 + t70)) = u81;
                        t70 = 0x20;
                        u81 = (*(float *)((t78 + t70)));
                        *(float *)((t74 + t70)) = u81;
                        t70 = 0x24;
                        u81 = (*(float *)((t78 + t70)));
                        *(float *)((t74 + t70)) = u81;
                    }
                    t74 = t76;
                    t76 = (t76 + 0x1);
                    continue;
                }
                break;
            }
            *(float *)((((a7 + 0x20) - 0x4) + 0x0)) = ((((struct o24_float *)((((int)stk + 0) + 0xC)))->v));
            *(float *)(((((a7 + 0x20) - 0x4) - 0x4) + 0x0)) = ((((struct o20_float *)((((int)stk + 0) + 0xC)))->v));
            *(float *)((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)((((int)stk + 0) + 0xC)))->v));
            *(float *)(((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)((((int)stk + 0) + 0xC)))->v));
            *(float *)((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)((((int)stk + 0) + 0xC)))->v));
            *(float *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((int)stk + 0) + 0xC)))->v));
            *(float *)((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(((int)stk + 0)))->v));
            *(unsigned int *)(((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
            _builtin_prefetch((void *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
            *(float *)(((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = ((((struct o24_float *)(((((int)stk + 0) + 0xC) + 0x28)))->v));
            *(float *)((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = ((((struct o20_float *)(((((int)stk + 0) + 0xC) + 0x28)))->v));
            *(float *)(((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0xC) + 0x28)))->v));
            *(float *)((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0xC) + 0x28)))->v));
            *(float *)(((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0xC) + 0x28)))->v));
            *(float *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x28)))->v));
            *(float *)(((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((((int)stk + 0) + 0xC)))->v));
            *(unsigned int *)((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
            _builtin_prefetch((void *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
            t238 = (((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
            if (t75 != 3) {
                *(float *)(((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) + 0x0)) = ((((struct o24_float *)(((((int)stk + 0) + 0xC) + 0x78)))->v));
                *(float *)((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) + 0x0)) = ((((struct o20_float *)(((((int)stk + 0) + 0xC) + 0x78)))->v));
                *(float *)(((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0xC) + 0x78)))->v));
                *(float *)((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0xC) + 0x78)))->v));
                *(float *)(((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0xC) + 0x78)))->v));
                *(float *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x78)))->v));
                *(float *)(((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o78_float *)((((int)stk + 0) + 0xC)))->v));
                *(unsigned int *)((((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
                _builtin_prefetch((void *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
                t238 = (((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
            }
            *(float *)((((t238 + 0x20) - 0x4) + 0x0)) = ((((struct o24_float *)(((((int)stk + 0) + 0xC) + 0x50)))->v));
            *(float *)(((((t238 + 0x20) - 0x4) - 0x4) + 0x0)) = ((((struct o20_float *)(((((int)stk + 0) + 0xC) + 0x50)))->v));
            *(float *)((((((t238 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0xC) + 0x50)))->v));
            *(float *)(((((((t238 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0xC) + 0x50)))->v));
            *(float *)((((((((t238 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0xC) + 0x50)))->v));
            *(float *)(((((((((t238 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x50)))->v));
            *(float *)((((((((((t238 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o50_float *)((((int)stk + 0) + 0xC)))->v));
            *(unsigned int *)(((((((((((t238 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
            _builtin_prefetch((void *)(((((((((t238 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
            (((struct o30_uint *)0x8C32FDE0)->v) = (((((struct o30_int *)0x8C32FDE0)->v)) + t75);
            t260 = ((((((((((t238 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        }
        t286 = t260;
    }
    return t286;
}

int FUN_8c25b188(int a4, int a5, int a6, int a7, int a8, int a9, float f4, float f5, float f6, float f7, float f8, float f9, float f10)
{
    int stk[107];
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
    register int t26;
    register int t27;
    register int t28;
    register int t34;
    register int t40;
    register int t46;
    register int t47;
    register float u49;
    register float u50;
    register int t53;
    register int t54;
    register float u56;
    register float u57;
    register int t60;
    register float u62;
    register float u63;
    register int t66;
    register float u68;
    register float u69;
    register int t73;
    register int t74;
    register float u76;
    register float u77;
    register int t80;
    register int t81;
    register float u83;
    register float u84;
    register int t87;
    register float u89;
    register float u90;
    register int t93;
    register float u95;
    register float u96;
    register int t100;
    register int t101;
    register float u103;
    register float u104;
    register int t107;
    register int t108;
    register float u110;
    register float u111;
    register int t114;
    register float u116;
    register float u117;
    register int t120;
    register float u122;
    register float u123;
    register float u151;
    register int t152;
    register int t153;
    register int t154;
    register int t155;
    register float u156;
    register float u157;
    register float u158;
    register float u159;
    register float u160;
    register int t170;
    register int t172;
    register float u176;
    register float u178;
    register float u179;
    register float u180;
    register float u181;
    register float u182;
    register int t186;
    register float u189;
    register float u195;
    register int t196;
    register float u199;
    register float u204;
    register float u209;
    register float u214;
    register float u219;
    register float u224;
    register float u229;
    register float u234;
    register int t264;
    register int t272;
    register int t288;
    register int t280;
    register int t294;
    register float u137;
    register float u139;
    register float u140;
    register float u141;

    *(float *)(((int)stk + 16)) = f4;
    *(float *)(((int)stk + 20)) = f5;
    *(float *)(((int)stk + 28)) = f6;
    *(float *)(((int)stk + 24)) = f7;
    *(float *)(((int)stk + 36)) = f8;
    *(float *)(((int)stk + 32)) = f9;
    (((struct oA0_uint *)(((int)stk + 0)))->v) = a4;
    *(unsigned int *)(((0xA0 + ((int)stk + 0)) + 0x4)) = a5;
    *(unsigned int *)(((0xA0 + ((int)stk + 0)) + 0x8)) = a6;
    u0 = (((struct o0_float *)0x8C32FD98)->v);
    u1 = (((struct o34_float *)0x8C32FD98)->v);
    u2 = (((struct o38_float *)0x8C32FD98)->v);
    u3 = (((struct oC_float *)0x8C32FD98)->v);
    u4 = (((struct o10_float *)0x8C32FD98)->v);
    u5 = (((struct o18_float *)(a5))->v);
    u6 = (((struct o14_float *)(a5))->v);
    u7 = (((struct o14_float *)(a4))->v);
    u8 = (((struct o18_float *)(a4))->v);
    u9 = (((struct o10_float *)(a5))->v);
    u10 = (((struct o10_float *)(a4))->v);
    u12 = (u6 * u8);
    u13 = (u9 * u8);
    u14 = (u5 * u10);
    u17 = (((u5 * u7)) - u12);
    u18 = (((((struct o14_float *)(a6))->v)) * (u13 - u14));
    u18 = u18 + u17 * ((((struct o10_float *)(a6))->v));
    u20 = (u9 * u7);
    u22 = (((u10 * u6)) - u20);
    u23 = u18;
    u23 = u23 + u22 * ((((struct o18_float *)(a6))->v));
    t24 = 0x0;
    if (!(0.0f > (u23 * f10))) {
        t24 = 0x1;
    }
    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x40);
    (((struct o10_float *)((((int)stk + 0) + 0x40)))->v) = 0.0f;
    t26 = *(int *)(((int)stk + 0));
    (((struct o14_float *)(t26))->v) = 0.0f;
    (((struct o18_float *)(t26))->v) = 0.0f;
    (((struct o1C_float *)(t26))->v) = 0.0f;
    t27 = *(int *)(((int)stk + 0));
    (((struct o10_float *)((t27 + 0x20)))->v) = 0.0f;
    (((struct o14_float *)((t27 + 0x20)))->v) = 0.0f;
    (((struct o18_float *)((t27 + 0x20)))->v) = 0.0f;
    (((struct o1C_float *)((t27 + 0x20)))->v) = 0.0f;
    t28 = *(int *)(((int)stk + 0));
    (((struct o10_float *)((t28 + 0x40)))->v) = 0.0f;
    (((struct o14_float *)((t28 + 0x40)))->v) = 0.0f;
    (((struct o18_float *)((t28 + 0x40)))->v) = 0.0f;
    (((struct o1C_float *)((t28 + 0x40)))->v) = 0.0f;
    *(unsigned int *)(((int)stk + 8)) = (a8 + 0x4);
    *(unsigned int *)(((int)stk + 4)) = (a8 + 0x8);
    if (a9 != 0) {
        FUN_8c279f68((*(int *)(((int)stk + 0))), (a4 + 0x10), (a4 + 0x24), t24);
        FUN_8c27b7f6((*(int *)((a8 + 0x0))), (*(int *)(((int)stk + 0))));
        t34 = *(int *)(((int)stk + 0));
        *(unsigned int *)(((int)stk + 12)) = (t34 + 0x20);
        FUN_8c279f68((t34 + 0x20), (a5 + 0x10), (a5 + 0x24), t24);
        FUN_8c27b7f6((*(int *)(((*(int *)(((int)stk + 8))) + 0x0))), (*(int *)(((int)stk + 12))));
        t40 = *(int *)(((int)stk + 0));
        *(unsigned int *)(((int)stk + 8)) = (t40 + 0x40);
        FUN_8c279f68((t40 + 0x40), (a6 + 0x10), (a6 + 0x24), t24);
        FUN_8c27b7f6((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))), (*(int *)(((int)stk + 8))));
    } else {
        t46 = *(int *)(((int)stk + 0));
        t47 = *(int *)((a8 + 0x0));
        u49 = (u23 * f10);
        u50 = (float)(unsigned char)((unsigned int)((unsigned int)t47 >> 16) >> 8);
        if ((int)(unsigned char)((unsigned int)((unsigned int)t47 >> 16) >> 8) < 0) {
            u49 = 4.2949673e+09f;
            u50 = ((float)(unsigned char)((unsigned int)((unsigned int)t47 >> 16) >> 8) + 4.2949673e+09f);
        }
        *(float *)((t46 + 0x0)) = (u50 / 255.0f);
        t53 = *(int *)((a8 + 0x0));
        t54 = *(int *)(((int)stk + 0));
        u56 = u49;
        u57 = (float)(unsigned char)((unsigned int)t53 >> 16);
        if ((int)(unsigned char)((unsigned int)t53 >> 16) < 0) {
            u56 = 4.2949673e+09f;
            u57 = ((float)(unsigned char)((unsigned int)t53 >> 16) + 4.2949673e+09f);
        }
        (((struct o4_float *)(t54))->v) = (u57 / 255.0f);
        t60 = *(int *)((a8 + 0x0));
        u62 = u56;
        u63 = (float)(unsigned char)((unsigned int)t60 >> 8);
        if ((int)(unsigned char)((unsigned int)t60 >> 8) < 0) {
            u62 = 4.2949673e+09f;
            u63 = ((float)(unsigned char)((unsigned int)t60 >> 8) + 4.2949673e+09f);
        }
        (((struct o8_float *)(t54))->v) = (u63 / 255.0f);
        t66 = *(int *)((a8 + 0x0));
        u68 = u62;
        u69 = (float)(unsigned char)t66;
        if ((int)(unsigned char)t66 < 0) {
            u68 = 4.2949673e+09f;
            u69 = ((float)(unsigned char)t66 + 4.2949673e+09f);
        }
        (((struct oC_float *)(t54))->v) = (u69 / 255.0f);
        t73 = *(int *)(((int)stk + 0));
        t74 = *(int *)(((*(int *)(((int)stk + 8))) + 0x0));
        u76 = u68;
        u77 = (float)(unsigned char)((unsigned int)((unsigned int)t74 >> 16) >> 8);
        if ((int)(unsigned char)((unsigned int)((unsigned int)t74 >> 16) >> 8) < 0) {
            u76 = 4.2949673e+09f;
            u77 = ((float)(unsigned char)((unsigned int)((unsigned int)t74 >> 16) >> 8) + 4.2949673e+09f);
        }
        (((struct o20_float *)(t73))->v) = (u77 / 255.0f);
        t80 = *(int *)(((int)stk + 8));
        t81 = *(int *)((t80 + 0x0));
        u83 = u76;
        u84 = (float)(unsigned char)((unsigned int)t81 >> 16);
        if ((int)(unsigned char)((unsigned int)t81 >> 16) < 0) {
            u83 = 4.2949673e+09f;
            u84 = ((float)(unsigned char)((unsigned int)t81 >> 16) + 4.2949673e+09f);
        }
        (((struct o4_float *)((t73 + 0x20)))->v) = (u84 / 255.0f);
        t87 = *(int *)((t80 + 0x0));
        u89 = u83;
        u90 = (float)(unsigned char)((unsigned int)t87 >> 8);
        if ((int)(unsigned char)((unsigned int)t87 >> 8) < 0) {
            u89 = 4.2949673e+09f;
            u90 = ((float)(unsigned char)((unsigned int)t87 >> 8) + 4.2949673e+09f);
        }
        (((struct o8_float *)((t73 + 0x20)))->v) = (u90 / 255.0f);
        t93 = *(int *)((t80 + 0x0));
        u95 = u89;
        u96 = (float)(unsigned char)t93;
        if ((int)(unsigned char)t93 < 0) {
            u95 = 4.2949673e+09f;
            u96 = ((float)(unsigned char)t93 + 4.2949673e+09f);
        }
        (((struct oC_float *)((t73 + 0x20)))->v) = (u96 / 255.0f);
        t100 = *(int *)(((int)stk + 0));
        t101 = *(int *)(((*(int *)(((int)stk + 4))) + 0x0));
        u103 = u95;
        u104 = (float)(unsigned char)((unsigned int)((unsigned int)t101 >> 16) >> 8);
        if ((int)(unsigned char)((unsigned int)((unsigned int)t101 >> 16) >> 8) < 0) {
            u103 = 4.2949673e+09f;
            u104 = ((float)(unsigned char)((unsigned int)((unsigned int)t101 >> 16) >> 8) + 4.2949673e+09f);
        }
        (((struct o40_float *)(t100))->v) = (u104 / 255.0f);
        t107 = *(int *)(((int)stk + 4));
        t108 = *(int *)((t107 + 0x0));
        u110 = u103;
        u111 = (float)(unsigned char)((unsigned int)t108 >> 16);
        if ((int)(unsigned char)((unsigned int)t108 >> 16) < 0) {
            u110 = 4.2949673e+09f;
            u111 = ((float)(unsigned char)((unsigned int)t108 >> 16) + 4.2949673e+09f);
        }
        (((struct o4_float *)((t100 + 0x40)))->v) = (u111 / 255.0f);
        t114 = *(int *)((t107 + 0x0));
        u116 = u110;
        u117 = (float)(unsigned char)((unsigned int)t114 >> 8);
        if ((int)(unsigned char)((unsigned int)t114 >> 8) < 0) {
            u116 = 4.2949673e+09f;
            u117 = ((float)(unsigned char)((unsigned int)t114 >> 8) + 4.2949673e+09f);
        }
        (((struct o8_float *)((t100 + 0x40)))->v) = (u117 / 255.0f);
        t120 = *(int *)((t107 + 0x0));
        u122 = u116;
        u123 = (float)(unsigned char)t120;
        if ((int)(unsigned char)t120 < 0) {
            u122 = 4.2949673e+09f;
            u123 = ((float)(unsigned char)t120 + 4.2949673e+09f);
        }
        (((struct oC_float *)((t100 + 0x40)))->v) = (u123 / 255.0f);
        u137 = u122;
        u139 = 255.0f;
        u140 = u5;
        u141 = u9;
    }
    (((struct o28_float *)(((int)stk + 0)))->v) = (*(float *)(((int)stk + 16)));
    (((struct o4_float *)((((int)stk + 0) + 0x28)))->v) = (*(float *)(((int)stk + 20)));
    (((struct o8_float *)((((int)stk + 0) + 0x28)))->v) = (*(float *)(((int)stk + 28)));
    (((struct o4_float *)(((((int)stk + 0) + 0x28) + 0x8)))->v) = (*(float *)(((int)stk + 24)));
    (((struct o10_float *)((((int)stk + 0) + 0x28)))->v) = (*(float *)(((int)stk + 36)));
    u151 = *(float *)(((int)stk + 32));
    (((struct o4_float *)(((((int)stk + 0) + 0x28) + 0x10)))->v) = u151;
    t152 = 0x4;
    t153 = 0x0;
    t154 = 0x2;
    t155 = 0x0;
    u156 = u137;
    u157 = u151;
    u158 = u139;
    u159 = u140;
    u160 = u141;
    for (;;) {
        *(unsigned int *)(((int)stk + 0)) = ((t153 << 2) + (0xA0 + ((int)stk + 0)));
        if (((*(int *)(((*(int *)((((t154 << 2) + (0xA0 + ((int)stk + 0))) + 0x0))) + 0x0))) ^ (*(int *)(((*(int *)((((t153 << 2) + (0xA0 + ((int)stk + 0))) + 0x0))) + 0x0)))) == 0) {
        } else {
            t152 = (*(int *)((((t154 << 2) + (0xA0 + ((int)stk + 0))) + 0x0)));
            *(unsigned int *)(((int)stk + 8)) = t152;
            u158 = ((((struct o18_float *)(t152))->v));
            t152 = 0x18;
            t170 = *(int *)(((*(int *)(((int)stk + 0))) + 0x0));
            u157 = u158;
            u157 = (-u157);
            u157 = (u157 + 1.0f);
            *(unsigned int *)(((int)stk + 4)) = t170;
            u156 = (*(float *)((t170 + t152)));
            t152 = 0x10;
            t172 = *(int *)(((int)stk + 8));
            u156 = (u156 - u158);
            u158 = u157;
            u157 = (*(float *)((t170 + t152)));
            u159 = (*(float *)((t172 + t152)));
            t152 = 0x14;
            u160 = (*(float *)((t172 + t152)));
            u158 = (u158 / u156);
            u156 = u159;
            u157 = (u157 - u159);
            u176 = u156;
            u176 = u176 + u158 * u157;
            u156 = u176;
            u157 = (*(float *)((t170 + t152)));
            u157 = (u157 - u160);
            u159 = u156;
            u156 = u160;
            u178 = u156;
            u178 = u178 + u158 * u157;
            u156 = u178;
            u160 = u156;
            u157 = u3;
            u179 = (u0 * u1);
            u180 = u157;
            u180 = u180 + u159 * u179;
            u157 = u180;
            t152 = 0x38;
            *(unsigned int *)(((int)stk + 4)) = ((((t155 << 2) << 2) << 2) + (0xAC + ((int)stk + 0)));
            *(float *)((((((t155 << 2) << 2) << 2) + (0xAC + ((int)stk + 0))) + t152)) = u157;
            t152 = 0x34;
            u157 = u4;
            u181 = (u0 * u2);
            u182 = u157;
            u182 = u182 + u160 * u181;
            u157 = u182;
            *(float *)(((*(int *)(((int)stk + 4))) + t152)) = u157;
            t152 = 0x30;
            *(float *)(((*(int *)(((int)stk + 4))) + t152)) = 1.0f;
            t186 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 0)) = (((t154 << 2) << 1) + (((int)stk + 0) + 0x28));
            u157 = (*(float *)(((((t153 << 2) << 1) + (((int)stk + 0) + 0x28)) + 0x0)));
            u159 = (*(float *)(((((t154 << 2) << 1) + (((int)stk + 0) + 0x28)) + 0x0)));
            u157 = (u157 - u159);
            u156 = u159;
            u189 = u156;
            u189 = u189 + u158 * u157;
            u156 = u189;
            t152 = 0x2C;
            *(float *)((t186 + t152)) = u156;
            t152 = 0x4;
            u157 = (*(float *)(((((t153 << 2) << 1) + (((int)stk + 0) + 0x28)) + t152)));
            u159 = (*(float *)(((*(int *)(((int)stk + 0))) + t152)));
            u157 = (u157 - u159);
            u156 = u159;
            u195 = u156;
            u195 = u195 + u158 * u157;
            u156 = u195;
            t152 = 0x28;
            *(float *)(((*(int *)(((int)stk + 4))) + t152)) = u156;
            t196 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 0)) = ((((int)stk + 0) + 0x40) + (((t153 << 2) << 2) << 1));
            u157 = (*(float *)((((((int)stk + 0) + 0x40) + (((t153 << 2) << 2) << 1)) + 0x0)));
            u159 = (*(float *)((((((t154 << 2) << 2) << 1) + (((int)stk + 0) + 0x40)) + 0x0)));
            u157 = (u157 - u159);
            u156 = u159;
            u199 = u156;
            u199 = u199 + u158 * u157;
            u156 = u199;
            *(float *)((t196 + 0x0)) = u156;
            t152 = 0x4;
            u159 = (*(float *)((((((t154 << 2) << 2) << 1) + (((int)stk + 0) + 0x40)) + t152)));
            u157 = (*(float *)(((*(int *)(((int)stk + 0))) + t152)));
            u156 = u159;
            u157 = (u157 - u159);
            u204 = u156;
            u204 = u204 + u158 * u157;
            u156 = u204;
            *(float *)(((*(int *)(((int)stk + 4))) + t152)) = u156;
            t152 = 0x8;
            u159 = (*(float *)((((((t154 << 2) << 2) << 1) + (((int)stk + 0) + 0x40)) + t152)));
            u157 = (*(float *)(((*(int *)(((int)stk + 0))) + t152)));
            u156 = u159;
            u157 = (u157 - u159);
            u209 = u156;
            u209 = u209 + u158 * u157;
            u156 = u209;
            *(float *)(((*(int *)(((int)stk + 4))) + t152)) = u156;
            t152 = 0xC;
            u159 = (*(float *)((((((t154 << 2) << 2) << 1) + (((int)stk + 0) + 0x40)) + t152)));
            u157 = (*(float *)(((*(int *)(((int)stk + 0))) + t152)));
            u156 = u159;
            u157 = (u157 - u159);
            u214 = u156;
            u214 = u214 + u158 * u157;
            u156 = u214;
            *(float *)(((*(int *)(((int)stk + 4))) + t152)) = u156;
            t152 = 0x10;
            u157 = (*(float *)(((*(int *)(((int)stk + 0))) + t152)));
            u159 = (*(float *)((((((t154 << 2) << 2) << 1) + (((int)stk + 0) + 0x40)) + t152)));
            u157 = (u157 - u159);
            u156 = u159;
            u219 = u156;
            u219 = u219 + u158 * u157;
            u156 = u219;
            *(float *)(((*(int *)(((int)stk + 4))) + t152)) = u156;
            t152 = 0x14;
            u159 = (*(float *)((((((t154 << 2) << 2) << 1) + (((int)stk + 0) + 0x40)) + t152)));
            u157 = (*(float *)(((*(int *)(((int)stk + 0))) + t152)));
            u156 = u159;
            u157 = (u157 - u159);
            u224 = u156;
            u224 = u224 + u158 * u157;
            u156 = u224;
            *(float *)(((*(int *)(((int)stk + 4))) + t152)) = u156;
            t152 = 0x18;
            u159 = (*(float *)((((((t154 << 2) << 2) << 1) + (((int)stk + 0) + 0x40)) + t152)));
            u157 = (*(float *)(((*(int *)(((int)stk + 0))) + t152)));
            u156 = u159;
            u157 = (u157 - u159);
            u229 = u156;
            u229 = u229 + u158 * u157;
            u156 = u229;
            *(float *)(((*(int *)(((int)stk + 4))) + t152)) = u156;
            t152 = 0x1C;
            u159 = (*(float *)((((((t154 << 2) << 2) << 1) + (((int)stk + 0) + 0x40)) + t152)));
            u157 = (*(float *)(((*(int *)(((int)stk + 0))) + t152)));
            u157 = (u157 - u159);
            u156 = u159;
            u234 = u156;
            u234 = u234 + u158 * u157;
            u156 = u234;
            t155 = (t155 + 0x1);
            *(float *)(((*(int *)(((int)stk + 4))) + t152)) = u156;
        }
        if ((*(int *)(((*(int *)((((t153 << 2) + (0xA0 + ((int)stk + 0))) + 0x0))) + 0x0))) == 0) {
            t154 = t155;
            t154 = (t154 << 2);
            t152 = 0x4;
            t154 = (t154 << 2);
            u157 = (*(float *)(((*(int *)((((t153 << 2) + (0xA0 + ((int)stk + 0))) + 0x0))) + t152)));
            t154 = (t154 << 2);
            t152 = 0x38;
            t154 = (t154 + (0xAC + ((int)stk + 0)));
            *(float *)((t154 + t152)) = u157;
            t152 = 0x8;
            u157 = (*(float *)(((*(int *)((((t153 << 2) + (0xA0 + ((int)stk + 0))) + 0x0))) + t152)));
            t152 = 0x34;
            *(float *)((t154 + t152)) = u157;
            t152 = 0xC;
            u157 = (*(float *)(((*(int *)((((t153 << 2) + (0xA0 + ((int)stk + 0))) + 0x0))) + t152)));
            t152 = 0x30;
            *(float *)((t154 + t152)) = u157;
            t152 = 0x2C;
            u157 = (*(float *)(((((t153 << 2) << 1) + (((int)stk + 0) + 0x28)) + 0x0)));
            *(float *)((t154 + t152)) = u157;
            t152 = 0x4;
            u157 = (*(float *)(((((t153 << 2) << 1) + (((int)stk + 0) + 0x28)) + t152)));
            t152 = 0x28;
            *(float *)((t154 + t152)) = u157;
            t152 = 0x4;
            u157 = (*(float *)((((((int)stk + 0) + 0x40) + (((t153 << 2) << 2) << 1)) + 0x0)));
            t155 = (t155 + 0x1);
            *(float *)((t154 + 0x0)) = u157;
            u156 = (*(float *)((((((int)stk + 0) + 0x40) + (((t153 << 2) << 2) << 1)) + t152)));
            *(float *)((t154 + t152)) = u156;
            t152 = 0x8;
            u157 = (*(float *)((((((int)stk + 0) + 0x40) + (((t153 << 2) << 2) << 1)) + t152)));
            *(float *)((t154 + t152)) = u157;
            t152 = 0xC;
            u157 = (*(float *)((((((int)stk + 0) + 0x40) + (((t153 << 2) << 2) << 1)) + t152)));
            *(float *)((t154 + t152)) = u157;
            t152 = 0x10;
            u157 = (*(float *)((((((int)stk + 0) + 0x40) + (((t153 << 2) << 2) << 1)) + t152)));
            *(float *)((t154 + t152)) = u157;
            t152 = 0x14;
            u157 = (*(float *)((((((int)stk + 0) + 0x40) + (((t153 << 2) << 2) << 1)) + t152)));
            *(float *)((t154 + t152)) = u157;
            t152 = 0x18;
            u157 = (*(float *)((((((int)stk + 0) + 0x40) + (((t153 << 2) << 2) << 1)) + t152)));
            *(float *)((t154 + t152)) = u157;
            t152 = 0x1C;
            u157 = (*(float *)((((((int)stk + 0) + 0x40) + (((t153 << 2) << 2) << 1)) + t152)));
            *(float *)((t154 + t152)) = u157;
        }
        t154 = t153;
        t153 = (t153 + 0x1);
        if ((int)t153 < (int)0x3) continue;
        break;
    }
    *(unsigned int *)(((0xAC + ((int)stk + 0)) + 0x24)) = (FUN_8c27b774((0xAC + ((int)stk + 0))));
    t264 = FUN_8c27b774(((0xAC + ((int)stk + 0)) + 0x10));
    *(unsigned int *)(((0xAC + ((int)stk + 0)) + 0x20)) = t264;
    *(unsigned int *)((((a7 + 0x20) - 0x4) + 0x0)) = t264;
    *(unsigned int *)(((((a7 + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0xAC + ((int)stk + 0)) + 0x24)));
    *(float *)((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0xAC + ((int)stk + 0))))->v));
    *(float *)(((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0xAC + ((int)stk + 0))))->v));
    *(float *)((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0xAC + ((int)stk + 0))))->v));
    *(float *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0xAC + ((int)stk + 0))))->v));
    *(float *)((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0xAC + ((int)stk + 0))))->v));
    *(unsigned int *)(((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)((((0xAC + ((int)stk + 0)) + 0x40) + 0x24)) = (FUN_8c27b774(((0xAC + ((int)stk + 0)) + 0x40)));
    t272 = FUN_8c27b774((((0xAC + ((int)stk + 0)) + 0x40) + 0x10));
    *(unsigned int *)((((0xAC + ((int)stk + 0)) + 0x40) + 0x20)) = t272;
    *(unsigned int *)(((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = t272;
    *(unsigned int *)((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = (*(int *)((((0xAC + ((int)stk + 0)) + 0x40) + 0x24)));
    *(float *)(((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)(((0xAC + ((int)stk + 0)) + 0x40)))->v));
    *(float *)((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)(((0xAC + ((int)stk + 0)) + 0x40)))->v));
    *(float *)(((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)(((0xAC + ((int)stk + 0)) + 0x40)))->v));
    *(float *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)(((0xAC + ((int)stk + 0)) + 0x40)))->v));
    *(float *)(((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)(((0xAC + ((int)stk + 0)) + 0x40)))->v));
    *(unsigned int *)((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    t288 = (((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    if (t155 != 3) {
        *(unsigned int *)(((0xC0 + (0xAC + ((int)stk + 0))) + 0x24)) = (FUN_8c27b774((0xC0 + (0xAC + ((int)stk + 0)))));
        t280 = FUN_8c27b774(((0xC0 + (0xAC + ((int)stk + 0))) + 0x10));
        *(unsigned int *)(((0xC0 + (0xAC + ((int)stk + 0))) + 0x20)) = t280;
        *(unsigned int *)(((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) + 0x0)) = t280;
        *(unsigned int *)((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0xC0 + (0xAC + ((int)stk + 0))) + 0x24)));
        *(float *)(((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0xC0 + (0xAC + ((int)stk + 0)))))->v));
        *(float *)((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0xC0 + (0xAC + ((int)stk + 0)))))->v));
        *(float *)(((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0xC0 + (0xAC + ((int)stk + 0)))))->v));
        *(float *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0xC0 + (0xAC + ((int)stk + 0)))))->v));
        *(float *)(((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0xC0 + (0xAC + ((int)stk + 0)))))->v));
        *(unsigned int *)((((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        t288 = (((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    *(unsigned int *)(((0x80 + (0xAC + ((int)stk + 0))) + 0x24)) = (FUN_8c27b774((0x80 + (0xAC + ((int)stk + 0)))));
    t294 = FUN_8c27b774(((0x80 + (0xAC + ((int)stk + 0))) + 0x10));
    *(unsigned int *)(((0x80 + (0xAC + ((int)stk + 0))) + 0x20)) = t294;
    *(unsigned int *)((((t288 + 0x20) - 0x4) + 0x0)) = t294;
    *(unsigned int *)(((((t288 + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0x80 + (0xAC + ((int)stk + 0))) + 0x24)));
    *(float *)((((((t288 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0x80 + (0xAC + ((int)stk + 0)))))->v));
    *(float *)(((((((t288 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0x80 + (0xAC + ((int)stk + 0)))))->v));
    *(float *)((((((((t288 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0x80 + (0xAC + ((int)stk + 0)))))->v));
    *(float *)(((((((((t288 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0x80 + (0xAC + ((int)stk + 0)))))->v));
    *(float *)((((((((((t288 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0x80 + (0xAC + ((int)stk + 0)))))->v));
    *(unsigned int *)(((((((((((t288 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
    _builtin_prefetch((void *)(((((((((t288 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)0x8C32FE10 = ((*(int *)0x8C32FE10) + t155);
    return ((((((((((t288 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}
