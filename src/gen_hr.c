/* Straight-line functions with calls and guards (batch gen_hr): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o104_uint { char p[0x104]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o34_int { char p[0x34]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
int FUN_8c0b408c(int);
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int FUN_8c0f00f4(int a4);

int FUN_8c0f00f4(int a4)
{
    int stk[79];
    register int t102;
    register int t79;
    register int t93;
    register int t72;
    register int t78;
    register int t92;
    register int t8;
    register int t109;
    register int t73;
    register int t77;
    register int t81;
    register int t83;
    register int t87;
    register int t91;
    register int t95;
    register int t97;
    register int t1;
    register int t3;
    register int t9;
    register int t11;
    register int t13;
    register int t15;
    register int t17;
    register int t19;
    register int t21;
    register int t23;
    register int t25;
    register int t27;
    register int t29;
    register int t31;
    register int t33;
    register int t35;
    register int t37;
    register int t39;
    register int t41;
    register int t43;
    register int t45;
    register int t47;
    register int t49;
    register int t51;
    register int t53;
    register int t55;
    register int t57;
    register int t59;
    register int t61;
    register int t63;
    register int t65;
    register int t67;
    register int t69;
    register int t71;
    register int t116;

    t1 = (((struct o4_int *)0x8C1E7220)->v);
    (((struct o104_uint *)(((int)stk + 0)))->v) = ((((struct o0_int *)0x8C1E7220)->v));
    *(unsigned int *)(((0x104 + ((int)stk + 0)) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1E7220)->v);
    *(unsigned int *)(((0x104 + ((int)stk + 0)) + 0x8)) = ((((struct o8_int *)0x8C1E7220)->v));
    *(unsigned int *)(((0x104 + ((int)stk + 0)) + 0xC)) = t3;
    *(unsigned int *)(((int)stk + 8)) = ((((struct o10_int *)0x8C1E7220)->v));
    *(unsigned int *)(((int)stk + 0)) = ((((struct o14_int *)0x8C1E7220)->v));
    *(unsigned int *)(((0x104 + ((int)stk + 0)) + 0x10)) = (*(int *)(((int)stk + 8)));
    *(unsigned int *)(((0x104 + ((int)stk + 0)) + 0x14)) = (*(int *)(((int)stk + 0)));
    t8 = (((struct o18_int *)0x8C1E7220)->v);
    *(unsigned int *)(((int)stk + 4)) = t8;
    t9 = (((struct o1C_int *)0x8C1E7220)->v);
    *(unsigned int *)(((0x104 + ((int)stk + 0)) + 0x18)) = t8;
    *(unsigned int *)(((0x104 + ((int)stk + 0)) + 0x1C)) = t9;
    t11 = (((struct o24_int *)0x8C1E7220)->v);
    (((struct oE4_uint *)(((int)stk + 0)))->v) = ((((struct o20_int *)0x8C1E7220)->v));
    *(unsigned int *)(((0xE4 + ((int)stk + 0)) + 0x4)) = t11;
    t13 = (((struct o2C_int *)0x8C1E7220)->v);
    *(unsigned int *)(((0xE4 + ((int)stk + 0)) + 0x8)) = ((((struct o28_int *)0x8C1E7220)->v));
    *(unsigned int *)(((0xE4 + ((int)stk + 0)) + 0xC)) = t13;
    t15 = (((struct o34_int *)0x8C1E7220)->v);
    *(unsigned int *)(((0xE4 + ((int)stk + 0)) + 0x10)) = ((((struct o30_int *)0x8C1E7220)->v));
    *(unsigned int *)(((0xE4 + ((int)stk + 0)) + 0x14)) = t15;
    t17 = (((struct o3C_int *)0x8C1E7220)->v);
    *(unsigned int *)(((0xE4 + ((int)stk + 0)) + 0x18)) = ((((struct o38_int *)0x8C1E7220)->v));
    *(unsigned int *)(((0xE4 + ((int)stk + 0)) + 0x1C)) = t17;
    t19 = (((struct o4_int *)0x8C1E7260)->v);
    (((struct oC4_uint *)(((int)stk + 0)))->v) = ((((struct o0_int *)0x8C1E7260)->v));
    *(unsigned int *)(((0xC4 + ((int)stk + 0)) + 0x4)) = t19;
    t21 = (((struct oC_int *)0x8C1E7260)->v);
    *(unsigned int *)(((0xC4 + ((int)stk + 0)) + 0x8)) = ((((struct o8_int *)0x8C1E7260)->v));
    *(unsigned int *)(((0xC4 + ((int)stk + 0)) + 0xC)) = t21;
    t23 = (((struct o14_int *)0x8C1E7260)->v);
    *(unsigned int *)(((0xC4 + ((int)stk + 0)) + 0x10)) = ((((struct o10_int *)0x8C1E7260)->v));
    *(unsigned int *)(((0xC4 + ((int)stk + 0)) + 0x14)) = t23;
    t25 = (((struct o1C_int *)0x8C1E7260)->v);
    *(unsigned int *)(((0xC4 + ((int)stk + 0)) + 0x18)) = ((((struct o18_int *)0x8C1E7260)->v));
    *(unsigned int *)(((0xC4 + ((int)stk + 0)) + 0x1C)) = t25;
    t27 = (((struct o24_int *)0x8C1E7260)->v);
    (((struct oAC_uint *)(((int)stk + 0)))->v) = ((((struct o20_int *)0x8C1E7260)->v));
    *(unsigned int *)(((0xAC + ((int)stk + 0)) + 0x4)) = t27;
    t29 = (((struct o2C_int *)0x8C1E7260)->v);
    *(unsigned int *)(((0xAC + ((int)stk + 0)) + 0x8)) = ((((struct o28_int *)0x8C1E7260)->v));
    *(unsigned int *)(((0xAC + ((int)stk + 0)) + 0xC)) = t29;
    t31 = (((struct o34_int *)0x8C1E7260)->v);
    *(unsigned int *)(((0xAC + ((int)stk + 0)) + 0x10)) = ((((struct o30_int *)0x8C1E7260)->v));
    *(unsigned int *)(((0xAC + ((int)stk + 0)) + 0x14)) = t31;
    t33 = (((struct o3C_int *)0x8C1E7260)->v);
    (((struct o8C_uint *)(((int)stk + 0)))->v) = ((((struct o38_int *)0x8C1E7260)->v));
    *(unsigned int *)(((0x8C + ((int)stk + 0)) + 0x4)) = t33;
    t35 = (((struct o4_int *)0x8C1E72A0)->v);
    *(unsigned int *)(((0x8C + ((int)stk + 0)) + 0x8)) = ((((struct o0_int *)0x8C1E72A0)->v));
    *(unsigned int *)(((0x8C + ((int)stk + 0)) + 0xC)) = t35;
    t37 = (((struct oC_int *)0x8C1E72A0)->v);
    *(unsigned int *)(((0x8C + ((int)stk + 0)) + 0x10)) = ((((struct o8_int *)0x8C1E72A0)->v));
    *(unsigned int *)(((0x8C + ((int)stk + 0)) + 0x14)) = t37;
    t39 = (((struct o14_int *)0x8C1E72A0)->v);
    *(unsigned int *)(((0x8C + ((int)stk + 0)) + 0x18)) = ((((struct o10_int *)0x8C1E72A0)->v));
    *(unsigned int *)(((0x8C + ((int)stk + 0)) + 0x1C)) = t39;
    t41 = (((struct o1C_int *)0x8C1E72A0)->v);
    (((struct o6C_uint *)(((int)stk + 0)))->v) = ((((struct o18_int *)0x8C1E72A0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x6C) + 0x4)) = t41;
    t43 = (((struct o24_int *)0x8C1E72A0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x6C) + 0x8)) = ((((struct o20_int *)0x8C1E72A0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x6C) + 0xC)) = t43;
    t45 = (((struct o2C_int *)0x8C1E72A0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x6C) + 0x10)) = ((((struct o28_int *)0x8C1E72A0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x6C) + 0x14)) = t45;
    t47 = (((struct o34_int *)0x8C1E72A0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x6C) + 0x18)) = ((((struct o30_int *)0x8C1E72A0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x6C) + 0x1C)) = t47;
    t49 = (((struct o3C_int *)0x8C1E72A0)->v);
    (((struct o5C_uint *)(((int)stk + 0)))->v) = ((((struct o38_int *)0x8C1E72A0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x5C) + 0x4)) = t49;
    t51 = (((struct o4_int *)0x8C1E72E0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x5C) + 0x8)) = ((((struct o0_int *)0x8C1E72E0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x5C) + 0xC)) = t51;
    t53 = (((struct oC_int *)0x8C1E72E0)->v);
    (((struct o4C_uint *)(((int)stk + 0)))->v) = ((((struct o8_int *)0x8C1E72E0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4C) + 0x4)) = t53;
    t55 = (((struct o14_int *)0x8C1E72E0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4C) + 0x8)) = ((((struct o10_int *)0x8C1E72E0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4C) + 0xC)) = t55;
    t57 = (((struct o1C_int *)0x8C1E72E0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x3C) + 0x0)) = ((((struct o18_int *)0x8C1E72E0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x3C) + 0x4)) = t57;
    t59 = (((struct o24_int *)0x8C1E72E0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x3C) + 0x8)) = ((((struct o20_int *)0x8C1E72E0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x3C) + 0xC)) = t59;
    t61 = (((struct o2C_int *)0x8C1E72E0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x2C) + 0x0)) = ((((struct o28_int *)0x8C1E72E0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x2C) + 0x4)) = t61;
    t63 = (((struct o34_int *)0x8C1E72E0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x2C) + 0x8)) = ((((struct o30_int *)0x8C1E72E0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x2C) + 0xC)) = t63;
    t65 = (((struct o3C_int *)0x8C1E72E0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0x0)) = ((((struct o38_int *)0x8C1E72E0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0x4)) = t65;
    t67 = (((struct o4_int *)0x8C1E7320)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0x8)) = ((((struct o0_int *)0x8C1E7320)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0xC)) = t67;
    t69 = (((struct oC_int *)0x8C1E7320)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o8_int *)0x8C1E7320)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t69;
    t71 = (((struct o14_int *)0x8C1E7320)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = ((((struct o10_int *)0x8C1E7320)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0xC)) = t71;
    t72 = (((struct o6C_int *)(a4))->v);
    t116 = 0x7;
    if ((int)t72 > (int)0x7) {
    } else {
        t109 = 0x7;
        if ((int)t72 >= 0) {
            switch ((t72 << 2)) {
                case 0:
                {
                    (((struct o6C_uint *)(a4))->v) = 0x1;
                    t102 = 0x6C;
                }
                    break;
                case 4:
                {
                    t73 = _jtActionGet(0x7);
                    t102 = t73;
                    if (t73 != 0) {
                    } else {
                        (((struct o6C_uint *)(a4))->v) = 0x2;
                        t102 = 0x6C;
                    }
                }
                    break;
                case 8:
                {
                    t77 = (((struct o70_int *)(a4))->v);
                    t78 = (((struct o7C_int *)(t77))->v);
                    if (((unsigned int)t78 <= (unsigned int)0x5) && ((unsigned int)t78 >= (unsigned int)0x1)) {
                        switch (((t78 - 0x1) << 2)) {
                            case 0:
                            {
                                t79 = (0xE4 + ((int)stk + 0));
                            }
                                break;
                            case 4:
                            {
                                t79 = (0xC4 + ((int)stk + 0));
                            }
                                break;
                            case 8:
                            {
                                t79 = (0xAC + ((int)stk + 0));
                            }
                                break;
                            case 12:
                            {
                                t79 = (0x8C + ((int)stk + 0));
                            }
                                break;
                            default:
                            {
                                t79 = (((int)stk + 0) + 0x6C);
                            }
                                break;
                        }
                        t81 = t79;
                    } else {
                        (((struct o7C_uint *)(t77))->v) = 0x0;
                        t81 = (0x104 + ((int)stk + 0));
                    }
                    _jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, t81, 0x0);
                    (((struct o6C_uint *)(a4))->v) = 0x3;
                    t102 = 0x6C;
                }
                    break;
                case 12:
                {
                    t83 = _jtActionGet(0x7);
                    t102 = t83;
                    if (t83 == 0) {
                        (((struct o6C_uint *)(a4))->v) = 0x4;
                        t102 = 0x6C;
                    }
                }
                    break;
                case 16:
                {
                    t87 = _jtActionGet(0x222);
                    t102 = t87;
                    if (t87 == 0) {
                        (((struct o6C_uint *)(a4))->v) = 0x5;
                        t102 = 0x6C;
                    }
                }
                    break;
                case 20:
                {
                    t91 = (((struct o70_int *)(a4))->v);
                    t92 = (((struct o7C_int *)(t91))->v);
                    if (((unsigned int)t92 <= (unsigned int)0x5) && ((unsigned int)t92 >= (unsigned int)0x1)) {
                        switch (((t92 - 0x1) << 2)) {
                            case 0:
                            {
                                t93 = (((int)stk + 0) + 0x4C);
                            }
                                break;
                            case 4:
                            {
                                t93 = (((int)stk + 0) + 0x3C);
                            }
                                break;
                            case 8:
                            {
                                t93 = (((int)stk + 0) + 0x2C);
                            }
                                break;
                            case 12:
                            {
                                t93 = (((int)stk + 0) + 0x1C);
                            }
                                break;
                            default:
                            {
                                t93 = (((int)stk + 0) + 0xC);
                            }
                                break;
                        }
                        t95 = t93;
                    } else {
                        (((struct o7C_uint *)(t91))->v) = 0x0;
                        t95 = (((int)stk + 0) + 0x5C);
                    }
                    _jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, t95, 0x0);
                    (((struct o6C_uint *)(a4))->v) = 0x6;
                    t102 = 0x6C;
                }
                    break;
                case 24:
                {
                    t97 = _jtActionGet(0x7);
                    t102 = t97;
                    if (t97 == 0) {
                        (((struct o6C_uint *)(a4))->v) = 0x7;
                        t102 = 0x6C;
                    }
                }
                    break;
                default:
                {
                    t102 = (FUN_8c0b408c(a4));
                }
                    break;
            }
            t109 = t102;
        }
        return t109;
    }
    return t116;
}
