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


