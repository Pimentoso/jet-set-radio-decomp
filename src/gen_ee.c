/* Straight-line functions with calls and guards (batch gen_ee): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o154_int { char p[0x154]; int v; };
struct o168_int { char p[0x168]; int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o74_float { char p[0x74]; float v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
int EnemyLibCalcAngle(int, int, int);
int FUN_8c06db1c(int, int, int);
int FUN_8c06e19c(int, int, int);
int FUN_8c06e4b0(int);
int FUN_8c09643c(int, int, int);
int FUN_8c0b408c(int);
float FUN_8c104fac(float);
int FUN_8c105520(int, int);
float FUN_8c274194(int, int);
int FUN_8c27a488(int, int, int);
float njDistanceP2P(float);
int njUnitVector(int);
float FUN_8c0fb8d4(int a4);
int FUN_8c0fbb78(int a4, int a5, int a6, int a7);

float FUN_8c0fb8d4(int a4)
{
    int stk[6];
    register int t0;
    register int t1;
    register float u6;
    register float u7;
    register float u9;
    register float t10;
    register float u15;
    register int t16;
    register float u22;
    register float u139;
    register int t40;
    register int t43;
    register float t45;
    register int t55;
    register int t57;
    register int t79;
    register float u83;
    register int t94;
    register float u110;
    register int t95;
    register int t97;
    register int t101;
    register int t114;
    register float u125;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD4_int *)(t0))->v);
    (((struct oC_float *)(((int)stk + 0)))->v) = ((*(float *)((t1 + 0x0))) - ((((struct o80_float *)(a4))->v)));
    (((struct o10_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(t1))->v)) - ((((struct o8_float *)((a4 + 0x80)))->v)));
    u6 = (((struct oC_float *)(((int)stk + 0)))->v);
    u7 = (((struct o14_float *)(((int)stk + 0)))->v);
    u9 = (u7 * u7);
    t10 = FUN_8c104fac((((u6 * u6)) + u9));
    u15 = (((struct o2C_float *)(((((struct o7C_int *)(a4))->v))))->v);
    t16 = njDistanceP2P(((((struct oDC_float *)(((((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v)));
    if (u15 > t10) {
        (((struct o84_float *)(t0))->v) = (((((struct o84_float *)(t0))->v)) - ((((struct o1C_float *)(((((struct o7C_int *)(a4))->v))))->v)));
        if (0.0f > ((((struct o84_float *)(t0))->v))) {
            (((struct o84_float *)(t0))->v) = 0.0f;
        }
        u22 = (((struct o84_float *)(t0))->v);
        if (u22 > t16) {
            (((struct o84_float *)(t0))->v) = (u22 - ((((struct o1C_float *)(((((struct o7C_int *)(a4))->v))))->v)));
            if (t16 > ((((struct o84_float *)(t0))->v))) {
                (((struct o84_float *)(t0))->v) = t16;
            }
        }
    }
    u139 = 0.0f;
    if (((((struct o30_float *)(((((struct o7C_int *)(a4))->v))))->v)) > t10) {
    } else {
        (((struct oAC_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v));
        t40 = (((struct oC0_int *)(a4))->v);
        if ((int)t40 <= 0) {
            t43 = (((struct o6C_int *)(a4))->v);
            if ((((((struct oD0_int *)(t43))->v)) & 0x200) != 0) {
                t45 = FUN_8c274194((t43 + 0x6C), (a4 + 0xC4));
                if (t45 > 2.0f) {
                    FUN_8c06e19c((a4 + 0x9C), (((((struct o6C_int *)(a4))->v)) + 0x78), 0x1);
                } else {
                    FUN_8c06e19c((a4 + 0x9C), (((((struct o6C_int *)(a4))->v)) + 0x78), ((((struct oD0_int *)(a4))->v)));
                    (((struct oD0_uint *)(a4))->v) = (((((((struct oD0_int *)(a4))->v)) == 0)) ? 1 : 0);
                }
                (((struct oC0_uint *)(a4))->v) = 0xC;
                t55 = (((struct o6C_int *)(a4))->v);
                t57 = *(int *)(((t55 + 0x6C) + 0x4));
                (((struct oC4_uint *)(a4))->v) = ((((struct o6C_int *)(t55))->v));
                *(unsigned int *)(((a4 + 0xC4) + 0x4)) = t57;
                *(unsigned int *)(((a4 + 0xC4) + 0x8)) = (*(int *)(((t55 + 0x6C) + 0x8)));
            } else {
                EnemyLibCalcAngle((t43 + 0x78), (((int)stk + 0) + 0xC), ((((struct o54_int *)(((((struct o7C_int *)(a4))->v))))->v)));
            }
        } else {
            (((struct oC0_uint *)(a4))->v) = (t40 - 1);
        }
        FUN_8c105520((((((struct o6C_int *)(a4))->v)) + 0x78), (((int)stk + 0) + 0xC));
        t79 = *(int *)(((((int)stk + 0) + 0xC) + 0x4));
        (((struct oF0_uint *)(a4))->v) = (*(int *)(((((int)stk + 0) + 0xC) + 0x0)));
        *(unsigned int *)(((a4 + 0xF0) + 0x4)) = t79;
        *(unsigned int *)(((a4 + 0xF0) + 0x8)) = (*(int *)(((((int)stk + 0) + 0xC) + 0x8)));
        u83 = (((struct o14_float *)(((int)stk + 0)))->v);
        *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (((((((struct oC_float *)(((int)stk + 0)))->v)) * ((((struct o84_float *)(t0))->v)))) + ((((struct o80_float *)(a4))->v)));
        (((struct o4_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)((a4 + 0x80)))->v)) + ((((struct o88_float *)(((((struct o6C_int *)(a4))->v))))->v)));
        (((struct o8_float *)(((int)stk + 0)))->v) = (((u83 * ((((struct o84_float *)(t0))->v)))) + ((((struct o8_float *)((a4 + 0x80)))->v)));
        if (((((struct o70_int *)(a4))->v)) != 6) {
            t94 = FUN_8c06db1c((*(int *)0x8C2C7234), ((int)stk + 0), (a4 + 0xF0));
            u110 = -1.0f;
            if ((int)t94 < 0) {
            } else {
                t95 = (((struct o6C_int *)(a4))->v);
                t97 = *(int *)(((t95 + 0x6C) + 0x4));
                (((struct oD4_uint *)(a4))->v) = ((((struct o6C_int *)(t95))->v));
                *(unsigned int *)(((a4 + 0xD4) + 0x4)) = t97;
                *(unsigned int *)(((a4 + 0xD4) + 0x8)) = (*(int *)(((t95 + 0x6C) + 0x8)));
                (((struct o8C_uint *)(((((struct o6C_int *)(a4))->v))))->v) = t94;
                t101 = *(int *)((((int)stk + 0) + 0x4));
                (((struct o80_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
                *(unsigned int *)(((a4 + 0x80) + 0x4)) = t101;
                *(unsigned int *)(((a4 + 0x80) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
                u110 = (t10 - ((((struct o84_float *)(t0))->v)));
            }
            u125 = u110;
        } else {
            t114 = *(int *)((((int)stk + 0) + 0x4));
            (((struct o80_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
            *(unsigned int *)(((a4 + 0x80) + 0x4)) = t114;
            *(unsigned int *)(((a4 + 0x80) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
            u125 = (t10 - ((((struct o84_float *)(t0))->v)));
        }
        u139 = u125;
    }
    return u139;
}

int FUN_8c0fbb78(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t0;
    register int t101;
    register int t7;
    register int t10;
    register int t24;
    register int t13;
    register int t15;
    register int t16;
    register int t28;
    register int t31;
    register int t33;
    register int t63;
    register int t65;
    register int t67;
    register int t72;
    register int t76;
    register float u77;
    register int t89;
    register int t134;
    register int t113;
    register int t114;
    register int t120;
    register int t121;
    register float u2;
    register float u3;

    t0 = (((struct o6C_int *)(a4))->v);
    t101 = (t0 + 0x88);
    if (((((((struct oD0_int *)(t0))->v)) & 0x80) != 0) || ((u2 = (((struct o84_float *)(t0))->v), u2 != 0.0f) || (u3 = (((struct o88_float *)(t0))->v), u3 != 0.0f))) {
        t13 = (((struct o154_int *)(a4))->v);
        if (t13 != 0) {
            t7 = *(int *)((t13 + 0xC));
            (((struct o80_float *)(a4))->v) = (*(float *)((t7 + 0x0)));
            (((struct o88_float *)(a4))->v) = ((((struct o8_float *)(t7))->v));
            t10 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t10))->v) = (((((struct oD0_int *)(t10))->v)) & 0xFFFFFDFF);
            FUN_8c27a488((a4 + 0x9C), (t7 + 0x18), 0xC);
            t24 = t13;
            if (t13 != 0) {
                for (;;) {
                    t15 = FUN_8c06e4b0((unsigned short)(*(short *)((t13 + 0x0))));
                    if (t15 != 0) {
                        t16 = (((struct o6C_int *)(a4))->v);
                        t13 = (*(int *)((t13 + 0x10)));
                        (((struct oD0_uint *)(t16))->v) = (((((struct oD0_int *)(t16))->v)) | 0x200);
                        if (t13 == 0) {
                            break;
                        }
                        continue;
                    }
                    break;
                }
                t24 = t13;
            }
            if (t24 != 0) {
                (((struct o84_float *)(a4))->v) = ((((struct o4_float *)(t7))->v));
                t28 = (((struct o6C_int *)(a4))->v);
                (((struct o88_float *)(t28))->v) = (((((struct o84_float *)(a4))->v)) - ((((struct o70_float *)(t28))->v)));
                t31 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t31))->v) = (((((struct oD0_int *)(t31))->v)) & 0xFFFFFF7F);
            } else {
                t33 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t33))->v) = (((((struct oD0_int *)(t33))->v)) | 0x80);
            }
        } else {
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x80);
        }
        *(float *)(((int)stk + 0)) = (((((struct o80_float *)(a4))->v)) - ((((struct o6C_float *)(((((struct o6C_int *)(a4))->v))))->v)));
        *(float *)(((int)stk + 4)) = (((((struct o84_float *)(a4))->v)) - ((((struct o70_float *)(((((struct o6C_int *)(a4))->v))))->v)));
        (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct o88_float *)(a4))->v)) - ((((struct o74_float *)(((((struct o6C_int *)(a4))->v))))->v)));
        EnemyLibCalcAngle((((((struct o6C_int *)(a4))->v)) + 0x78), ((int)stk + 0), ((((struct o54_int *)(((((struct o7C_int *)(a4))->v))))->v)));
        t63 = (((struct o6C_int *)(a4))->v);
        t65 = *(int *)(((a4 + 0x80) + 0x4));
        (((struct o6C_uint *)(t63))->v) = ((((struct o80_int *)(a4))->v));
        *(unsigned int *)(((t63 + 0x6C) + 0x4)) = t65;
        *(unsigned int *)(((t63 + 0x6C) + 0x8)) = (*(int *)(((a4 + 0x80) + 0x8)));
        t67 = (((struct o6C_int *)(a4))->v);
        if ((((((struct oD0_int *)(t67))->v)) & 0x80) != 0) {
            (((struct o88_float *)(t67))->v) = (((((struct o88_float *)(t67))->v)) - ((((struct o44_float *)(((((struct o7C_int *)(a4))->v))))->v)));
            t72 = (((struct o6C_int *)(a4))->v);
            if (((((struct o88_float *)(t72))->v)) > 0.0f) {
                (((struct o88_float *)(t72))->v) = 0.0f;
            }
            t76 = (((struct o6C_int *)(a4))->v);
            u77 = (((struct o48_float *)(((((struct o7C_int *)(a4))->v))))->v);
            if ((-u77) > ((((struct o88_float *)(t76))->v))) {
                (((struct o88_float *)(t76))->v) = (-u77);
            }
            (((struct o78_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        }
        t89 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
        t101 = (t89 & 0x200);
        if ((t89 & 0x200) != 0) {
            (((struct oA0_float *)(a4))->v) = 0.0f;
            t101 = (njUnitVector((a4 + 0x9C)));
        }
    }
    t134 = t101;
    if ((int)0x6 > (int)0x0) {
        t113 = 0x0;
        t114 = 0x0;
        for (;;) {
            if ((*(int *)(((a4 + 0x4DC) + t113))) != 0) {
                break;
            }
            t114 = (t114 + 0x1);
            t113 = (t113 + 0x4);
            if ((int)0x6 <= (int)t114) {
                return t113;
            }
        }
        t120 = (((struct o168_int *)(a4))->v);
        t121 = *(int *)(((*(int *)(((a4 + 0x4DC) + (t114 << 2)))) + 0xC));
        if (t120 != 0) {
            FUN_8c0b408c(t120);
        }
        (((struct o168_uint *)(a4))->v) = (FUN_8c09643c(a4, (t121 + 0x20), 0x15000A));
        t134 = 0x168;
    }
    return t134;
}
