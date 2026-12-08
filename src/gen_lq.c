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
int motion_relocate(int, int, int, int);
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
        motion_relocate((*(int *)0x8C1B78E0), t1, a4, a5);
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
        motion_relocate((*(int *)((t1 + 0x8C1B7968))), t0, a4, a5);
        t0 = (t0 + 0x4);
        t1 = (t1 + 0x4);
        t2 = (t2 + 0x1);
    }
    FUN_8c0c7b00(0x8C1B7988, a4, a5);
    motion_relocate(((((struct o38_int *)0x8C1B7950)->v)), 0x8C1B798C, a4, a5);
    FUN_8c0c7b00(0x8C1B7950, a4, a5);
    FUN_8c0c7b00(0x8C1B7954, a4, a5);
    FUN_8c0c7b00(0x8C1B7958, a4, a5);
    motion_relocate(((((struct o0_int *)0x8C1B7950)->v)), 0x8C1B795C, a4, a5);
    return (FUN_8c0c7b54(0x8C1B7960, a4, a5));
}
