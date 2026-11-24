/* Straight-line functions with calls and guards (batch gen_ga): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o278_int { char p[0x278]; int v; };
struct o278_uint { char p[0x278]; unsigned int v; };
struct o27C_int { char p[0x27C]; int v; };
struct o27C_uint { char p[0x27C]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o280_uint { char p[0x280]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o30C_int { char p[0x30C]; int v; };
struct o30C_uint { char p[0x30C]; unsigned int v; };
struct o310_int { char p[0x310]; int v; };
struct o310_uint { char p[0x310]; unsigned int v; };
struct o314_float { char p[0x314]; float v; };
struct o318_float { char p[0x318]; float v; };
struct o324_uint { char p[0x324]; unsigned int v; };
struct o328_int { char p[0x328]; int v; };
struct o328_uint { char p[0x328]; unsigned int v; };
struct o34_int { char p[0x34]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_int { char p[0x84]; int v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct o94_int { char p[0x94]; int v; };
struct o98_int { char p[0x98]; int v; };
struct o9C_int { char p[0x9C]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_float { char p[0xD0]; float v; };
struct oD4_float { char p[0xD4]; float v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
int FUN_8c013ca8(int, int);
int FUN_8c013d48(int, int);
int FUN_8c013de0(int, int);
int FUN_8c013e94(int, int);
int FUN_8c04a980(int);
int FUN_8c04a9ac(int);
int FUN_8c05e944(int, int, int, int);
int FUN_8c05ec6c(int);
int FUN_8c065a38(int);
int FUN_8c065b4c(int);
int FUN_8c065c44(int);
int FUN_8c069374(int);
int FUN_8c0694c8(int);
int FUN_8c06961c(int);
int FUN_8c069694(int, float, float, float, float);
int FUN_8c09b18c(int, int);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0b12a8(int, int);
int FUN_8c0c1760(int, int, int, float);
int FUN_8c0c1790(int, int, int, int, float, float);
int FUN_8c0c1bd4(int);
int FUN_8c0c1bec(int, float);
int FUN_8c0c1d70(int);
int FUN_8c0c5f70(int, int);
int FUN_8c0c78fc(int, int, float, float, float, float, float);
int FUN_8c0c9288(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27c894(int);
int _jtSndActSeSet(int, int, int, int, int, int);
int FUN_8c0664d4(int a4);
int FUN_8c068124(int a4);
float FUN_8c05ef04(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10);

int FUN_8c0664d4(int a4)
{
    int t0;
    int t1;
    int t2;
    int t3;
    int t4;
    int t5;
    int t6;
    int t7;
    int t8;
    int t9;
    register int t10;
    register int t11;
    register int t12;
    register float u0;

    t10 = 0;
    if (((*(int *)0x8C2E65D0) & 0x40) == 0) {
        t11 = FUN_8c04a9ac(0x40);
        if (t11 == 0) {
            t11 = 0;
            if (((*(int *)0x8C2E65D0) & 0x80) == 0) {
                t12 = FUN_8c04a9ac(0x80);
                if (t12 != 0) {
                    t11 = 1;
                }
            } else {
                t11 = 1;
            }
            if (t11) {
                t11 = (((struct oC8_int *)(a4))->v);
                if (((int)t11 >= 0) && ((int)0x6 > (int)t11)) {
                    if (((((struct o6C_int *)(a4))->v)) != 0) {
                    } else {
                        (((struct oC8_uint *)(a4))->v) = (t11 + 0x1);
                        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                    }
                } else {
                    if (((int)t11 >= (int)0x7) && (t0 = (((struct oC8_int *)(a4))->v), (int)0x84 > (int)t0)) {
                        t0 = FUN_8c013de0((t11 - 7), 0x19);
                        if ((int)0x18 > (int)t0) {
                            (((struct oC8_uint *)(a4))->v) = (((((struct oC8_int *)(a4))->v)) + 0x1);
                            _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                        } else {
                            (((struct oC8_uint *)(a4))->v) = ((FUN_8c013ca8((t11 - 7), 0x19)) + 0x84);
                            _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                        }
                    } else {
                        if (((int)t11 >= (int)0x84) && (t1 = (((struct oC8_int *)(a4))->v), (int)0x89 > (int)t1)) {
                            (((struct oC8_uint *)(a4))->v) = (((t11 - 132) * 0x19) + 0x7);
                            _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                        } else {
                            if (((int)t11 >= (int)0x89) && (t2 = (((struct oC8_int *)(a4))->v), (int)0x8B > (int)t2)) {
                                (((struct oC8_uint *)(a4))->v) = (t2 + 0x1);
                                (((struct oC4_uint *)(a4))->v) = (((((struct oC8_int *)(a4))->v)) - 137);
                                _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                            } else {
                                if (t11 == 0x8C) {
                                    (((struct oC8_uint *)(a4))->v) = 0x8D;
                                    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                                }
                            }
                        }
                    }
                }
            }
        } else {
            t10 = 1;
        }
    } else {
        t10 = 1;
    }
    if (t10) {
        t0 = (((struct oC8_int *)(a4))->v);
        if (((int)t0 > 0) && ((int)0x6 >= (int)t0)) {
            if (((((struct o6C_int *)(a4))->v)) != 0) {
            } else {
                (((struct oC8_uint *)(a4))->v) = (t0 - 1);
                _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
            }
        } else {
            if (((int)t0 >= (int)0x7) && (t3 = (((struct oC8_int *)(a4))->v), (int)0x84 > (int)t3)) {
                t1 = FUN_8c013de0((t0 - 7), 0x19);
                if (t1 != 0) {
                    (((struct oC8_uint *)(a4))->v) = (((((struct oC8_int *)(a4))->v)) - 1);
                    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                } else {
                    (((struct oC8_uint *)(a4))->v) = ((FUN_8c013ca8((t0 - 7), 0x19)) + 0x84);
                    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                }
            } else {
                if (((int)t0 >= (int)0x84) && (t4 = (((struct oC8_int *)(a4))->v), (int)0x89 > (int)t4)) {
                    (((struct oC8_uint *)(a4))->v) = (((t0 - 132) * 0x19) + 0x1F);
                    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                } else {
                    if (((int)t0 > (int)0x89) && (t5 = (((struct oC8_int *)(a4))->v), (int)0x8C > (int)t5)) {
                        (((struct oC8_uint *)(a4))->v) = (t5 - 1);
                        (((struct oC4_uint *)(a4))->v) = (((((struct oC8_int *)(a4))->v)) - 137);
                        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                    } else {
                        if (t0 != 0x8D) {
                        } else {
                            (((struct oC8_uint *)(a4))->v) = 0x8C;
                            _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                        }
                    }
                }
            }
        }
    }
    t0 = 0;
    if (((*(int *)0x8C2E65D0) & 0x10) == 0) {
        t1 = FUN_8c04a9ac(0x10);
        if (t1 != 0) {
            t0 = 1;
        } else {
            t1 = 0;
            if (((*(int *)0x8C2E65D0) & 0x20) == 0) {
                t2 = FUN_8c04a9ac(0x20);
                if (t2 != 0) {
                    t1 = 1;
                }
            } else {
                t1 = 1;
            }
            if (t1) {
                t1 = (((struct oC8_int *)(a4))->v);
                if (((int)t1 >= (int)0x7) && ((int)0x84 > (int)t1)) {
                    t2 = FUN_8c013ca8((t1 - 7), 0x19);
                    if ((int)0x4 > (int)t2) {
                        (((struct oC8_uint *)(a4))->v) = (((((struct oC8_int *)(a4))->v)) + 0x19);
                        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                    } else {
                        (((struct oC8_uint *)(a4))->v) = (((((struct oC8_int *)(a4))->v)) - 100);
                        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                    }
                } else {
                    if (((int)t1 >= (int)0x84) && (t6 = (((struct oC8_int *)(a4))->v), (int)0x89 > (int)t6)) {
                        if ((int)0x88 > (int)t6) {
                            (((struct oC8_uint *)(a4))->v) = (t6 + 0x1);
                            _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                        } else {
                            (((struct oC8_uint *)(a4))->v) = 0x84;
                            _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                        }
                    }
                }
            }
        }
    } else {
        t0 = 1;
    }
    if (t0) {
        t0 = (((struct oC8_int *)(a4))->v);
        if (((int)t0 >= (int)0x7) && ((int)0x84 > (int)t0)) {
            t1 = FUN_8c013ca8((t0 - 7), 0x19);
            if (t1 != 0) {
                (((struct oC8_uint *)(a4))->v) = (((((struct oC8_int *)(a4))->v)) - 25);
                _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
            } else {
                (((struct oC8_uint *)(a4))->v) = (((((struct oC8_int *)(a4))->v)) + 0x64);
                _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
            }
        } else {
            if ((int)t0 < (int)0x84) {
            } else {
                t1 = (((struct oC8_int *)(a4))->v);
                if ((int)0x89 <= (int)t1) {
                } else {
                    if ((int)t0 > (int)0x84) {
                        (((struct oC8_uint *)(a4))->v) = (t1 - 1);
                        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                    } else {
                        (((struct oC8_uint *)(a4))->v) = 0x88;
                        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                    }
                }
            }
        }
    }
    t0 = 0;
    if (((*(int *)0x8C2E65D0) & 0x400) != 0) {
        if (((((struct o6C_int *)(a4))->v)) == 1) {
            FUN_8c069374(a4);
        }
        if (((((struct o6C_int *)(a4))->v)) != 2) {
            (((struct o6C_uint *)(a4))->v) = 0x2;
            (((struct oC8_uint *)(a4))->v) = 0x1;
            t1 = FUN_8c0694c8(a4);
        } else {
            t0 = 1;
        }
    } else {
        t0 = 1;
    }
    if (t0) {
        t0 = *(int *)0x8C2E65D0;
        t2 = 0;
        if ((t0 & 0x4) == 0) {
            if ((t0 & 0x2) != 0) {
                t0 = (((struct o6C_int *)(a4))->v);
                if (t0 != 1) {
                    if (t0 != 2) {
                        if (t0 != 3) {
                            if (t0 != 4) {
                                t2 = 1;
                            } else {
                                (((struct o6C_uint *)(a4))->v) = 0x0;
                                (((struct oC8_uint *)(a4))->v) = 0x3;
                            }
                        } else {
                            (((struct o6C_uint *)(a4))->v) = 0x0;
                            (((struct oC8_uint *)(a4))->v) = 0x2;
                        }
                        t0 = 0xC8;
                    } else {
                        (((struct o6C_uint *)(a4))->v) = 0x0;
                        t0 = (FUN_8c0694c8(a4));
                    }
                    t3 = t0;
                } else {
                    FUN_8c069374(a4);
                    (((struct o6C_uint *)(a4))->v) = 0x0;
                    (((struct oC8_uint *)(a4))->v) = 0x0;
                    t3 = 0xC8;
                }
            } else {
                t2 = 1;
            }
            t0 = t3;
        } else {
            t3 = (((struct oC8_int *)(a4))->v);
            t4 = 0;
            if ((int)t3 <= (int)0x8C) {
                if ((int)t3 >= (int)0x8C) {
                    FUN_8c0c5f70(((((struct o74_int *)(a4))->v)), ((((struct o7C_int *)(a4))->v)));
                    FUN_8c0c5f70(((((struct o74_int *)(a4))->v)), 0x2);
                    (((struct o6C_uint *)(a4))->v) = 0x0;
                    (((struct oC8_uint *)(a4))->v) = 0x2;
                    t5 = 0xC8;
                } else {
                    if ((int)t3 > (int)0x6) {
                        t4 = 1;
                    } else if ((int)t3 < 0) {
                        t4 = 1;
                    } else {
                        switch ((t3 << 2)) {
                            case 0:
                            {
                                (((struct o6C_uint *)(a4))->v) = 0x1;
                                (((struct oC8_uint *)(a4))->v) = ((((struct oDC_int *)(a4))->v));
                                t6 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
                            }
                                break;
                            case 4:
                            {
                                if (((((struct o6C_int *)(a4))->v)) == 2) {
                                    (((struct o6C_uint *)(a4))->v) = 0x0;
                                    t10 = (FUN_8c0694c8(a4));
                                } else {
                                    (((struct o6C_uint *)(a4))->v) = 0x2;
                                    FUN_8c0694c8(a4);
                                    t10 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
                                }
                                t6 = t10;
                            }
                                break;
                            case 8:
                            {
                                (((struct o6C_uint *)(a4))->v) = 0x3;
                                (((struct oC8_uint *)(a4))->v) = 0x8D;
                                t6 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
                            }
                                break;
                            case 12:
                            {
                                (((struct o6C_uint *)(a4))->v) = 0x4;
                                (((struct oC8_uint *)(a4))->v) = (((((struct oC4_int *)(a4))->v)) + 0x89);
                                t6 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
                            }
                                break;
                            case 16:
                            {
                                if (((((struct o7C_int *)(a4))->v)) == 0) {
                                    (((struct o7C_uint *)(a4))->v) = 0x1;
                                } else {
                                    (((struct o7C_uint *)(a4))->v) = 0x0;
                                }
                                FUN_8c069374(a4);
                                t6 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
                            }
                                break;
                            case 20:
                            {
                                (((struct oC4_uint *)(a4))->v) = 0x0;
                                FUN_8c04a980(0x3);
                                t6 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
                            }
                                break;
                            default:
                            {
                                (((struct oC4_uint *)(a4))->v) = 0x0;
                                FUN_8c04a980(0x6);
                                t6 = (_jtSndActSeSet(0x2, 0x0, 0x0, 0x1, 0x4, 0xFFFFFFFF));
                            }
                                break;
                        }
                    }
                    t5 = t6;
                }
                t6 = t5;
            } else {
                if (0x8D == t3) {
                    (((struct o6C_uint *)(a4))->v) = 0x0;
                    (((struct oC8_uint *)(a4))->v) = 0x2;
                } else {
                    t4 = 1;
                }
                t6 = 0xC8;
            }
            if (t4) {
                if (((int)t3 >= (int)0x7) && (t7 = (((struct oC8_int *)(a4))->v), (int)0x89 > (int)t7)) {
                    FUN_8c069374(a4);
                    (((struct o6C_uint *)(a4))->v) = 0x0;
                    (((struct oC8_uint *)(a4))->v) = 0x0;
                    t2 = 1;
                } else {
                    if (((int)t3 >= (int)0x89) && (t8 = (((struct oC8_int *)(a4))->v), (int)0x8C > (int)t8)) {
                        (((struct o6C_uint *)(a4))->v) = 0x0;
                        (((struct oC8_uint *)(a4))->v) = 0x3;
                        t2 = 1;
                    } else {
                        t2 = 1;
                    }
                }
            }
            t0 = t6;
        }
        if (t2) {
            t2 = (((struct oC8_int *)(a4))->v);
            t3 = 0;
            if ((int)t2 <= (int)0x8C) {
                if ((int)t2 >= (int)0x8C) {
                    (((struct oCC_uint *)(a4))->v) = 0x2;
                    (((struct oD0_float *)(a4))->v) = -239.0f;
                    (((struct oD4_float *)(a4))->v) = 78.0f;
                    t4 = 0x8C066F54;
                } else {
                    if ((int)t2 > (int)0x6) {
                        t3 = 1;
                    } else if ((int)t2 < 0) {
                        t3 = 1;
                    } else {
                        switch ((t2 << 2)) {
                            case 0:
                            {
                                (((struct oCC_uint *)(a4))->v) = 0x2;
                                (((struct oD0_float *)(a4))->v) = -432.0f;
                                (((struct oD4_float *)(a4))->v) = 0.0f;
                            }
                                break;
                            case 4:
                            {
                                (((struct oCC_uint *)(a4))->v) = 0x2;
                                (((struct oD0_float *)(a4))->v) = -365.0f;
                                (((struct oD4_float *)(a4))->v) = 0.0f;
                            }
                                break;
                            case 8:
                            {
                                (((struct oCC_uint *)(a4))->v) = 0x2;
                                (((struct oD0_float *)(a4))->v) = -298.0f;
                                (((struct oD4_float *)(a4))->v) = 0.0f;
                            }
                                break;
                            case 12:
                            {
                                (((struct oCC_uint *)(a4))->v) = 0x2;
                                (((struct oD0_float *)(a4))->v) = -231.0f;
                                (((struct oD4_float *)(a4))->v) = 0.0f;
                            }
                                break;
                            case 16:
                            {
                                (((struct oCC_uint *)(a4))->v) = 0x1;
                                (((struct oD0_float *)(a4))->v) = 0.0f;
                                (((struct oD4_float *)(a4))->v) = 0.0f;
                            }
                                break;
                            case 20:
                            {
                                (((struct oCC_uint *)(a4))->v) = 0x3;
                                (((struct oD0_float *)(a4))->v) = 0.0f;
                                (((struct oD4_float *)(a4))->v) = 0.0f;
                            }
                                break;
                            default:
                            {
                                (((struct oCC_uint *)(a4))->v) = 0x2;
                                (((struct oD0_float *)(a4))->v) = 67.0f;
                                (((struct oD4_float *)(a4))->v) = 0.0f;
                            }
                                break;
                        }
                    }
                    t4 = 0xD4;
                }
                t5 = t4;
            } else {
                if (0x8D == t2) {
                    (((struct oCC_uint *)(a4))->v) = 0x2;
                    (((struct oD0_float *)(a4))->v) = -127.0f;
                    (((struct oD4_float *)(a4))->v) = 78.0f;
                } else {
                    t3 = 1;
                }
                t5 = 0x8C066F88;
            }
            if (t3) {
                if (((int)t2 >= (int)0x7) && (t9 = (((struct oC8_int *)(a4))->v), (int)0x84 > (int)t9)) {
                    (((struct oDC_uint *)(a4))->v) = t2;
                    (((struct oCC_uint *)(a4))->v) = 0x4;
                    (((struct oD0_float *)(a4))->v) = ((((float)(FUN_8c013de0((t2 - 7), 0x19)) * 13.0f)) + 64.0f);
                    (((struct oD4_float *)(a4))->v) = ((((float)(FUN_8c013ca8((t2 - 7), 0x19)) * 13.0f)) + 376.0f);
                    (((struct oC0_uint *)(a4))->v) = (FUN_8c06961c((t2 - 7)));
                }
                t2 = (((struct oC8_int *)(a4))->v);
                if (((int)t2 >= (int)0x84) && ((int)0x89 > (int)t2)) {
                    (((struct oDC_uint *)(a4))->v) = t2;
                    (((struct oCC_uint *)(a4))->v) = 0x4;
                    (((struct oD0_float *)(a4))->v) = 389.0f;
                    (((struct oD4_float *)(a4))->v) = ((((float)(t2 - 132) * 13.0f)) + 376.0f);
                    (((struct oC0_uint *)(a4))->v) = (FUN_8c06961c((0x7C - (((((t2 - 132) << 2) << 2) << 1) - (t2 - 132)))));
                }
                t2 = (((struct oC8_int *)(a4))->v);
                t3 = 0x89;
                if ((int)t2 >= (int)0x89) {
                    t4 = 0x8C;
                    if ((int)0x8C > (int)t2) {
                        (((struct oCC_uint *)(a4))->v) = 0x5;
                        u0 = (float)(t2 - 137);
                        if (0.0f > (float)(t2 - 137)) {
                            u0 = ((float)(t2 - 137) + 4.2949673e+09f);
                        }
                        (((struct oD0_float *)(a4))->v) = (((u0 * 60.0f)) + 228.0f);
                        (((struct oD4_float *)(a4))->v) = 388.0f;
                        t4 = 0x8C0670F8;
                    }
                    t3 = t4;
                }
                t2 = t3;
            } else {
                t2 = t5;
            }
            t3 = t2;
        } else {
            t3 = t0;
        }
        t0 = t3;
    } else {
        t0 = t1;
    }
    return t0;
}

int FUN_8c068124(int a4)
{
    int stk[5];
    register int t1;
    register int t3;
    register int t18;
    register int t60;
    register int t57;
    register int t63;
    register int t97;
    register int t114;
    register int t124;
    register int t125;
    register int t144;
    register int t145;
    register int t151;
    register int t152;
    register int t153;
    register int t160;
    register int t167;
    register int t227;
    register float u244;
    register float u245;
    register float u247;
    register float u248;
    register float u250;
    register float u251;
    register int t256;
    register int t275;
    register float u277;
    register int t299;
    register int t300;
    register float u303;
    register float u305;
    register int t306;
    register float u309;
    register float u311;
    register int t312;
    register int t314;
    register int t315;
    register float u318;
    register float u320;
    register int t321;
    register int t54;
    register int t118;
    register int t119;
    register int t120;
    register int t349;

    t1 = (((struct o4_int *)0x8C1B61F8)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1B61F8)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1B61F8)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1B61F8)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t3;
    *(unsigned int *)((((int)stk + 0) + 0x10)) = ((((struct o10_int *)0x8C1B61F8)->v));
    FUN_8c27c894(((int)stk + 0));
    FUN_8c0b1288(((((struct o8_int *)0x8C90000C)->v)), 0.0f, 0.0f, -32767.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o8_int *)0x8C90000C)->v)));
    FUN_8c0b1288(((((struct o24_int *)0x8C90000C)->v)), 0.0f, 0.0f, -32766.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o24_int *)0x8C90000C)->v)));
    FUN_8c0b1288(((((struct o20_int *)0x8C9000C0)->v)), 0.0f, 0.0f, -32763.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o20_int *)0x8C9000C0)->v)));
    t18 = (((struct oC8_int *)(a4))->v);
    t60 = 0x0;
    if ((int)t18 > (int)0x6) {
    } else {
        t57 = 0x0;
        if ((int)t18 >= 0) {
            switch ((t18 << 2)) {
                case 0:
                {
                    if (((((struct o7C_int *)(a4))->v)) == 0) {
                        t54 = ((((struct o70_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                    } else {
                        t54 = ((((struct o6C_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                    }
                }
                    break;
                case 4:
                {
                    t54 = ((((struct o74_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                }
                    break;
                case 8:
                {
                    if (((((struct o7C_int *)(a4))->v)) == 0) {
                        t54 = ((((struct o84_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                    } else {
                        t54 = ((((struct o80_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                    }
                }
                    break;
                case 12:
                {
                    t54 = ((((struct o88_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                }
                    break;
                case 16:
                {
                    if (((((struct o7C_int *)(a4))->v)) == 0) {
                        t54 = ((((struct o8C_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                    } else {
                        t54 = ((((struct o90_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                    }
                }
                    break;
                case 20:
                {
                    t54 = ((((struct o94_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                }
                    break;
                default:
                {
                    t54 = ((((struct o44_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                }
                    break;
            }
            t57 = t54;
        }
        t60 = t57;
    }
    t63 = (((struct o6C_int *)(a4))->v);
    if (t63 != 1) {
        if (t63 != 2) {
            if (t63 != 3) {
                t120 = t60;
                if (t63 != 4) {
                } else {
                    t120 = ((((struct o88_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                }
            } else {
                if (((((struct o7C_int *)(a4))->v)) == 0) {
                    t120 = ((((struct o84_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                } else {
                    t120 = ((((struct o80_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                }
            }
            t118 = 0x0;
            t119 = 0x0;
        } else {
            if (((((struct o7C_int *)(a4))->v)) == 0) {
                t120 = ((((struct o7C_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
            } else {
                t120 = ((((struct o78_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
            }
            t97 = (((struct o0_int *)0x8C90000C)->v);
            t118 = ((((struct oA0_int *)(t97))->v));
            t119 = ((((struct o98_int *)(t97))->v));
        }
    } else {
        if (((((struct o7C_int *)(a4))->v)) == 0) {
            t120 = ((((struct o70_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
        } else {
            t120 = ((((struct o6C_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
        }
        t114 = (((struct o0_int *)0x8C90000C)->v);
        t118 = ((((struct o9C_int *)(t114))->v));
        t119 = ((((struct o98_int *)(t114))->v));
    }
    FUN_8c0c1d70(0x0);
    if (t120 != 0) {
        t124 = FUN_8c0c1bd4(t120);
        t125 = FUN_8c013ca8(t124, 0x2);
        FUN_8c0c1760((0x170 - t125), 0x22, t120, -2.0f);
    }
    if (((((struct oC4_int *)(a4))->v)) != 0) {
    } else {
        FUN_8c0b1288(((((struct o28_int *)0x8C90000C)->v)), 0.0f, 0.0f, -3.0f);
        FUN_8c0b1234(0x8C1B6178, ((((struct o28_int *)0x8C90000C)->v)));
        FUN_8c0c1d70(0x1);
        if (t119 != 0) {
            FUN_8c0c1790(0x32, 0x4A, t119, 0xFFF0F0F0, -2.0f, 0.75f);
        }
        if (t118 != 0) {
            FUN_8c0c1790(0x140, 0x4A, t118, 0xFFF0F0F0, -2.0f, 0.699999988f);
        }
        if (((((struct o6C_int *)(a4))->v)) == 2) {
            t144 = FUN_8c0c1bec(((((struct oAC_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), 0.75f);
            t145 = FUN_8c013ca8(t144, 0x2);
            FUN_8c0c1790((0x140 - t145), 0x128, ((((struct oAC_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), 0xFF000000, -2.0f, 0.75f);
        } else {
            t151 = FUN_8c0c1bec(((((struct oA4_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), 0.75f);
            t152 = *(int *)0x8C2EB97C;
            if (t152 == 2) {
                t153 = FUN_8c013ca8(t151, 0x2);
                FUN_8c0c1790((0xB8 - t153), 0x128, ((((struct oA4_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), 0xFF000000, -2.0f, 0.75f);
                FUN_8c0c1790(0x141, 0x128, ((((struct oA8_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), 0xFF000000, -2.0f, 0.699999988f);
            } else {
                if (t152 == 3) {
                    t160 = FUN_8c013ca8(t151, 0x2);
                    FUN_8c0c1790((int)(199.0f - (float)t160), 0x128, ((((struct oA4_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), 0xFF000000, -2.0f, 0.75f);
                    FUN_8c0c1790(0x178, 0x128, ((((struct oA8_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), 0xFF000000, -2.0f, 0.699999988f);
                } else {
                    t167 = FUN_8c013ca8(t151, 0x2);
                    FUN_8c0c1790((0xB8 - t167), 0x128, ((((struct oA4_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), 0xFF000000, -2.0f, 0.75f);
                    FUN_8c0c1790(0x150, 0x128, ((((struct oA8_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), 0xFF000000, -2.0f, 0.699999988f);
                }
            }
        }
    }
    if (((((struct o7C_int *)(a4))->v)) == 0) {
        if (((((struct oC8_int *)(a4))->v)) == 4) {
            FUN_8c0b1288(((((struct o10_int *)0x8C9000C0)->v)), 0.0f, 0.0f, -32762.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o10_int *)0x8C9000C0)->v)));
        } else {
            if (((((struct o6C_int *)(a4))->v)) != 0) {
                FUN_8c0b1288(((((struct oC_int *)0x8C9000C0)->v)), 0.0f, 0.0f, -32762.0f);
                FUN_8c0b1234(0x8C1B6178, ((((struct oC_int *)0x8C9000C0)->v)));
            } else {
                FUN_8c0b1288(((((struct o8_int *)0x8C9000C0)->v)), 0.0f, 0.0f, -32762.0f);
                FUN_8c0b1234(0x8C1B6178, ((((struct o8_int *)0x8C9000C0)->v)));
            }
        }
    } else {
        if (((((struct oC8_int *)(a4))->v)) == 4) {
            FUN_8c0b1288(((((struct o1C_int *)0x8C9000C0)->v)), 0.0f, 0.0f, -32762.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o1C_int *)0x8C9000C0)->v)));
        } else {
            if (((((struct o6C_int *)(a4))->v)) != 0) {
                FUN_8c0b1288(((((struct o18_int *)0x8C9000C0)->v)), 0.0f, 0.0f, -32762.0f);
                FUN_8c0b1234(0x8C1B6178, ((((struct o18_int *)0x8C9000C0)->v)));
            } else {
                FUN_8c0b1288(((((struct o14_int *)0x8C9000C0)->v)), 0.0f, 0.0f, -32762.0f);
                FUN_8c0b1234(0x8C1B6178, ((((struct o14_int *)0x8C9000C0)->v)));
            }
        }
    }
    t227 = (((struct oCC_int *)(a4))->v);
    if ((int)t227 <= (int)0x5) {
        if ((int)t227 >= (int)0x1) {
            switch (((t227 - 0x1) << 2)) {
                case 0:
                {
                }
                    break;
                case 4:
                {
                    FUN_8c0b12a8(((((struct o0_int *)0x8C900068)->v)), 0xFF00DC00);
                    FUN_8c0b1288(((((struct o0_int *)0x8C900068)->v)), ((((struct oD0_float *)(a4))->v)), ((((struct oD4_float *)(a4))->v)), -32764.0f);
                    FUN_8c0b1234(0x8C1B6178, ((((struct o0_int *)0x8C900068)->v)));
                }
                    break;
                case 8:
                {
                    FUN_8c0b12a8(((((struct o4_int *)0x8C900068)->v)), 0xFF00DC00);
                    FUN_8c0b1288(((((struct o4_int *)0x8C900068)->v)), ((((struct oD0_float *)(a4))->v)), ((((struct oD4_float *)(a4))->v)), -32764.0f);
                    FUN_8c0b1234(0x8C1B6178, ((((struct o4_int *)0x8C900068)->v)));
                }
                    break;
                case 12:
                {
                    u244 = (((struct oD4_float *)(a4))->v);
                    u245 = (((struct oD0_float *)(a4))->v);
                    FUN_8c069694(a4, u245, u244, (u245 + 12.0f), (u244 + 12.0f));
                }
                    break;
                default:
                {
                    u247 = (((struct oD4_float *)(a4))->v);
                    u248 = (((struct oD0_float *)(a4))->v);
                    FUN_8c0c78fc(0xFF00DC00, 0x20, u248, u247, (u248 + 56.0f), (u247 + 32.0f), -32764.0f);
                    u250 = (((struct oD4_float *)(a4))->v);
                    u251 = (((struct oD0_float *)(a4))->v);
                    FUN_8c0c78fc(0xFF00006E, 0x0, u251, u250, (u251 + 56.0f), (u250 + 32.0f), -2.0f);
                }
                    break;
            }
        }
    }
    t256 = (((struct o6C_int *)(a4))->v);
    if (t256 != 1) {
        if (t256 == 3) {
            FUN_8c0b1288(((((struct o30_int *)0x8C9000C0)->v)), 0.0f, 0.0f, -2.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o30_int *)0x8C9000C0)->v)));
            FUN_8c0b12a8(((((struct o0_int *)0x8C900068)->v)), 0xFF00DC00);
            FUN_8c0b1288(((((struct o0_int *)0x8C900068)->v)), ((((struct oD0_float *)(a4))->v)), ((((struct oD4_float *)(a4))->v)), -3.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o0_int *)0x8C900068)->v)));
            FUN_8c0b12a8(((((struct o0_int *)0x8C900068)->v)), 0xFFFFFFFF);
            FUN_8c0b1288(((((struct o0_int *)0x8C900068)->v)), -298.0f, 0.0f, -32764.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o0_int *)0x8C900068)->v)));
        } else {
            if (t256 == 4) {
                t275 = (((struct oC4_int *)(a4))->v);
                u277 = (float)t275;
                if (0.0f > (float)t275) {
                    u277 = ((float)t275 + 4.2949673e+09f);
                }
                FUN_8c0b1288(((((struct o38_int *)0x8C9000C0)->v)), (u277 * 60.0f), 0.0f, -3.0f);
                FUN_8c0b1234(0x8C1B6178, ((((struct o38_int *)0x8C9000C0)->v)));
                FUN_8c0b12a8(((((struct o0_int *)0x8C900068)->v)), 0xFFFFFFFF);
                FUN_8c0b1288(((((struct o0_int *)0x8C900068)->v)), -231.0f, 0.0f, -32764.0f);
                FUN_8c0b1234(0x8C1B6178, ((((struct o0_int *)0x8C900068)->v)));
                FUN_8c0b1288(((((struct o34_int *)0x8C9000C0)->v)), 0.0f, 0.0f, -32762.0f);
                FUN_8c0b1234(0x8C1B6178, ((((struct o34_int *)0x8C9000C0)->v)));
            }
        }
    } else {
        t299 = 0x0;
        for (;;) {
            t300 = FUN_8c013e94(t299, 0x19);
            u303 = (float)t300;
            if (0.0f > (float)t300) {
                u303 = ((float)t300 + 4.2949673e+09f);
            }
            u305 = (u303 * 13.0f);
            t306 = FUN_8c013d48(t299, 0x19);
            u309 = (float)t306;
            if (0.0f > (float)t306) {
                u309 = ((float)t306 + 4.2949673e+09f);
            }
            u311 = (u309 * 13.0f);
            t312 = FUN_8c06961c(t299);
            FUN_8c0c78fc(t312, 0x20, (u305 + 64.0f), (u311 + 376.0f), ((u305 + 64.0f) + 12.0f), ((u311 + 376.0f) + 12.0f), -3.0f);
            t299 = (t299 + 0x1);
            if ((unsigned int)0x7D <= (unsigned int)t299) {
                break;
            }
        }
        t314 = 0x0;
        t315 = 0x0;
        for (;;) {
            u318 = (float)t315;
            if (0.0f > (float)t315) {
                u318 = ((float)t315 + 4.2949673e+09f);
            }
            u320 = (u318 * 13.0f);
            t321 = FUN_8c06961c((0x7C - t314));
            FUN_8c0c78fc(t321, 0x20, 389.0f, (u320 + 376.0f), (389.0f + 12.0f), ((u320 + 376.0f) + 12.0f), -3.0f);
            t315 = (t315 + 0x1);
            t314 = (t314 + 0x1F);
            if ((unsigned int)0x5 <= (unsigned int)t315) {
                break;
            }
        }
        FUN_8c0c78fc(0xFF00006E, 0x20, 432.0f, 389.0f, 470.0f, 427.0f, -3.0f);
        FUN_8c0c78fc(((((struct oC0_int *)(a4))->v)), 0x20, 433.0f, 390.0f, 469.0f, 426.0f, -2.0f);
        FUN_8c0b12a8(((((struct o0_int *)0x8C900068)->v)), 0xFFFFFFFF);
        FUN_8c0b1288(((((struct o0_int *)0x8C900068)->v)), -432.0f, 0.0f, -32764.0f);
        FUN_8c0b1234(0x8C1B6178, ((((struct o0_int *)0x8C900068)->v)));
    }
    if (((((struct o6C_int *)(a4))->v)) == 0) {
        FUN_8c0b1288(((((struct o0_int *)0x8C9000C0)->v)), 0.0f, 0.0f, -32765.0f);
        t349 = (FUN_8c0b1234(0x8C1B6178, ((((struct o0_int *)0x8C9000C0)->v))));
    } else {
        FUN_8c0b1288(((((struct o4_int *)0x8C9000C0)->v)), 0.0f, 0.0f, -32765.0f);
        t349 = (FUN_8c0b1234(0x8C1B6178, ((((struct o4_int *)0x8C9000C0)->v))));
    }
    return t349;
}

float FUN_8c05ef04(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10)
{

    register int R9;
    register int R10;
    register int R11;
    register float F0;
    register float F2;
    register float F14;
    register int T_;
    register int FPUL_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    register float w0_0;
    v0_7 = a4;
    v0_1 = a5;
    v0_2 = a6;
    v0_3 = a7;
    w0_0 = f6;
    w0_0 = f10;
    v0_0 = R11;
    v0_5 = R10;
    v0_6 = R9;
    v0_4 = ((((struct o74_int *)(v0_7))->v)) != 0;
    v0_0 = (v0_7);
    if (v0_4) goto L_8C05EF28;
    v0_4 = (0x8C1B5430);
    L_8C05EF32:;
    v0_5 = ((((struct o278_int *)(v0_0))->v)) != 0;
    if (v0_5) goto L_8C05EF5C;
    (((struct o124_uint *)(v0_4))->v) = 0x40;
    (((struct o128_uint *)(v0_4))->v) = 0x40;
    L_8C05EF66:;
    v0_5 = ((((struct o328_int *)(v0_0))->v)) != 0;
    if (v0_5) goto L_8C05EF72;
    L_8C05F218:;
    v0_4 = *(int *)(((((((struct o30C_int *)(v0_0))->v)) << 2) + v0_4));
    v0_6 = (v0_4);
    R11 = (v0_4);
    if ((v0_4 == 35)) goto L_8C05F234;
    if ((v0_6 == 36)) goto L_8C05F240;
    (((struct o310_uint *)(v0_0))->v) = 0x1;
    L_8C05F252:;
    v0_4 = (((struct o310_int *)(v0_0))->v);
    v0_6 = (v0_4);
    if ((v0_4 == 2)) goto L_8C05F268;
    if ((v0_6 == 3)) goto L_8C05F282;
    L_8C05F2AE:;
    v0_4 = ((((struct o328_int *)(v0_0))->v)) != 0;
    if (v0_4) goto L_8C05F2BA;
    L_8C05FA14:;
    (((struct o314_float *)(v0_0))->v) = ((((float)(FUN_8c013de0(((((struct o30C_int *)(v0_0))->v)), 0xF)) * 34.0f)) + 65.0f);
    v0_1 = FUN_8c013ca8(((((struct o30C_int *)(v0_0))->v)), 0xF);
    (((struct o318_float *)(v0_0))->v) = ((((float)v0_1 * 34.0f)) + 268.0f);
    v0_6 = (0x8C05FA88);
    F0 = (268.0f);
    w0_0 = (34.0f);
    FPUL_ = (v0_1);
    L_8C05FA56:;
    return F0;
    L_8C05F2BA:;
    v0_4 = *(int *)0x8C2E65D0;
    v0_5 = (v0_4);
    if (((v0_4 & 0x4) != 0)) goto L_8C05F2CA;
    if (((v0_5 & 0x2) != 0)) goto L_8C05F8E0;
    goto L_8C05FA14;
    L_8C05F8E0:;
    v0_1 = (((struct o30C_int *)(v0_0))->v);
    v0_6 = (v0_1);
    v0_8 = (0x30C);
    if ((v0_1 == 6)) goto L_8C05F924;
    if ((v0_6 == 9)) goto L_8C05F924;
    if ((v0_6 == 58)) goto L_8C05F8FC;
    (((struct o310_uint *)(v0_0))->v) = 0x2;
    *(unsigned int *)((v0_0 + v0_8)) = 0x3A;
    goto L_8C05FA14;
    L_8C05F8FC:;
    FUN_8c05ec6c(v0_0);
    v0_6 = ((_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF)));
    goto L_8C05FA56;
    L_8C05F924:;
    v0_1 = (((struct o27C_int *)(v0_0))->v);
    v0_5 = (v0_1);
    if ((v0_1 == 0)) goto L_8C05FA14;
    v0_1 = (unsigned int)((((struct o278_int *)(v0_0))->v)) < (unsigned int)v0_5;
    if (v0_1) goto L_8C05FA14;
    R11 = ((((((((v0_5 << 2) << 1) + v0_5) << 2) << 1) + v0_0) + 0x38));
    v0_7 = (0x0);
    R9 = (0x0);
    L_8C05F94A:;
    FUN_8c0c9288((*(int *)(((R11 + 0xC) + R9))));
    *(unsigned int *)(((R11 + 0xC) + R9)) = 0x0;
    v0_1 = (unsigned int)0x5 > (unsigned int)(v0_7 + 0x1);
    v0_7 = ((v0_7 + 0x1));
    R9 = ((R9 + 0x4));
    if (v0_1) goto L_8C05F94A;
    FUN_8c0c9288((*(int *)((R11 + 0x20))));
    *(unsigned int *)((R11 + 0x20)) = 0x0;
    (((struct o27C_uint *)(v0_0))->v) = (((((struct o27C_int *)(v0_0))->v)) - 1);
    (((struct o278_uint *)(v0_0))->v) = (((((struct o278_int *)(v0_0))->v)) - 1);
    v0_1 = (((struct o27C_int *)(v0_0))->v);
    R10 = (0x278);
    R11 = (v0_1);
    R9 = (((((((v0_1 << 2) << 1) + v0_1) << 2) << 1) + v0_0));
    L_8C05F9C2:;
    v0_1 = (unsigned int)(*(int *)((v0_0 + R10))) > (unsigned int)R11;
    if (v0_1) goto L_8C05F9AC;
    FUN_8c065b4c(v0_0);
    FUN_8c065c44(v0_0);
    _jtSndActSeSet(0x2, 0x0, 0x0, 0x1, 0x3, 0xFFFFFFFF);
    goto L_8C05FA14;
    L_8C05F9AC:;
    FUN_8c27a488((R9 + 0x80), (R9 + 0xC8), 0x48);
    R11 = ((R11 + 0x1));
    R9 = ((R9 + 0x48));
    goto L_8C05F9C2;
    L_8C05F2CA:;
    v0_4 = (((struct o30C_int *)(v0_0))->v);
    v0_6 = (v0_4);
    v0_5 = (0xC);
    if (((int)v0_4 > (int)0xC)) goto L_8C05F312;
    if (((int)v0_6 < (int)v0_5)) goto L_8C05F2EC;
    v0_1 = (((struct o278_int *)(v0_0))->v);
    v0_5 = (v0_1);
    if ((v0_1 != 0)) goto L_8C05F3F4;
    goto L_8C05FA14;
    L_8C05F3F4:;
    v0_1 = (((struct o27C_int *)(v0_0))->v);
    v0_6 = (v0_1);
    if (((unsigned int)v0_5 > (unsigned int)v0_1)) goto L_8C05F400;
    goto L_8C05FA14;
    L_8C05F400:;
    R11 = ((((((((v0_6 << 2) << 1) + v0_6) << 2) << 1) + v0_0) + 0x80));
    v0_7 = (0x0);
    R9 = (0x0);
    L_8C05F418:;
    FUN_8c0c9288((*(int *)(((R11 + 0xC) + R9))));
    *(unsigned int *)(((R11 + 0xC) + R9)) = 0x0;
    v0_1 = (unsigned int)0x5 > (unsigned int)(v0_7 + 0x1);
    v0_7 = ((v0_7 + 0x1));
    R9 = ((R9 + 0x4));
    if (v0_1) goto L_8C05F418;
    FUN_8c0c9288((*(int *)((R11 + 0x20))));
    *(unsigned int *)((R11 + 0x20)) = 0x0;
    (((struct o278_uint *)(v0_0))->v) = (((((struct o278_int *)(v0_0))->v)) - 1);
    v0_1 = (((struct o27C_int *)(v0_0))->v);
    R10 = (0x278);
    R11 = (v0_1);
    R9 = (((((((v0_1 << 2) << 1) + v0_1) << 2) << 1) + v0_0));
    L_8C05F48A:;
    v0_1 = (unsigned int)(*(int *)((v0_0 + R10))) > (unsigned int)R11;
    if (v0_1) goto L_8C05F474;
    FUN_8c065b4c(v0_0);
    FUN_8c065c44(v0_0);
    _jtSndActSeSet(0x2, 0x0, 0x0, 0x1, 0x3, 0xFFFFFFFF);
    goto L_8C05FA14;
    L_8C05F474:;
    FUN_8c27a488((R9 + 0x80), (R9 + 0xC8), 0x48);
    R11 = ((R11 + 0x1));
    R9 = ((R9 + 0x48));
    goto L_8C05F48A;
    L_8C05F2EC:;
    v0_7 = (0x6);
    if (((int)v0_6 > (int)0x6)) goto L_8C05F30A;
    if (((int)v0_6 >= 0)) goto L_8C05F2FA;
    L_8C05F584:;
    if ((R11 != 64)) goto L_8C05F58E;
    goto L_8C05FA14;
    L_8C05F58E:;
    if ((0x814A == R11)) goto L_8C05F5AC;
    if ((0x814B != R11)) goto L_8C05F59E;
    v0_1 = (((struct o278_int *)(v0_0))->v);
    v0_5 = (v0_1);
    if ((v0_1 != 0)) goto L_8C05F728;
    goto L_8C05FA14;
    L_8C05F728:;
    v0_1 = (((struct o27C_int *)(v0_0))->v);
    v0_6 = (v0_1);
    if ((v0_1 != v0_5)) goto L_8C05F74C;
    v0_1 = ((((((((v0_6 << 2) << 1) + v0_6) << 2) << 1) + v0_0) + 0x38));
    L_8C05F75E:;
    v0_2 = *(int *)((v0_1 + 0x0));
    v0_6 = (0x8377);
    v0_8 = (v0_2);
    if (((unsigned int)v0_2 > (unsigned int)0x8377)) goto L_8C05F7AC;
    if (((unsigned int)v0_8 < (unsigned int)v0_6)) goto L_8C05F778;
    L_8C05F7BC:;
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) + 0x2);
    (((struct o324_uint *)(v0_0))->v) = (FUN_8c09b18c(v0_0, v0_1));
    (((struct o328_uint *)(v0_0))->v) = 0x0;
    _jtSndActSeSet(0x2, 0x0, 0x0, 0x1, 0x2, 0xFFFFFFFF);
    goto L_8C05FA14;
    L_8C05F778:;
    v0_5 = (0x8374);
    if (((unsigned int)v0_8 <= (unsigned int)0x8374)) goto L_8C05F782;
    goto L_8C05FA14;
    L_8C05F782:;
    v0_6 = (0x836E);
    if (((unsigned int)v0_8 >= (unsigned int)0x836E)) goto L_8C05F78C;
    goto L_8C05FA14;
    L_8C05F78C:;
    if ((v0_6 == v0_8)) goto L_8C05F7BC;
    if ((0x8371 == v0_8)) goto L_8C05F7BC;
    if ((v0_5 == v0_8)) goto L_8C05F7BC;
    goto L_8C05FA14;
    L_8C05F7AC:;
    if ((0x837A == v0_8)) goto L_8C05F7BC;
    goto L_8C05FA14;
    L_8C05F74C:;
    v0_1 = ((((((((v0_6 << 2) << 1) + v0_6) << 2) << 1) + v0_0) + 0x80));
    goto L_8C05F75E;
    L_8C05F59E:;
    v0_1 = (((struct o278_int *)(v0_0))->v);
    v0_8 = (v0_1);
    R9 = (0x278);
    if (((unsigned int)0x7 > (unsigned int)v0_1)) goto L_8C05F808;
    goto L_8C05FA14;
    L_8C05F808:;
    v0_1 = (((struct o27C_int *)(v0_0))->v);
    v0_6 = (0x27C);
    v0_7 = ((((((((v0_1 << 2) << 1) + v0_1) << 2) << 1) + v0_0) + 0x80));
    v0_4 = (v0_1);
    if ((v0_8 == 0)) goto L_8C05F870;
    R10 = (v0_6);
    L_8C05F85A:;
    v0_1 = *(int *)((v0_0 + R9));
    v0_8 = (v0_1);
    if (((unsigned int)v0_1 > (unsigned int)v0_4)) goto L_8C05F834;
    *(unsigned int *)((v0_7 + 0xC)) = 0x0;
    *(unsigned int *)((v0_7 + 0x10)) = 0x0;
    *(unsigned int *)((v0_7 + 0x14)) = 0x0;
    *(unsigned int *)((v0_7 + 0x18)) = 0x0;
    *(unsigned int *)((v0_7 + 0x1C)) = 0x0;
    *(unsigned int *)((v0_7 + 0x20)) = 0x0;
    L_8C05F870:;
    *(unsigned int *)((v0_7 + 0x0)) = R11;
    (((struct o324_uint *)(v0_0))->v) = (FUN_8c09b18c(v0_0, v0_7));
    (((struct o328_uint *)(v0_0))->v) = 0x0;
    v0_1 = (((struct o27C_int *)(v0_0))->v);
    v0_6 = (0x27C);
    v0_8 = (v0_1);
    if (((unsigned int)0x6 <= (unsigned int)v0_1)) goto L_8C05F894;
    *(unsigned int *)((v0_0 + v0_6)) = (v0_8 + 0x1);
    L_8C05F894:;
    (((struct o278_uint *)(v0_0))->v) = (((((struct o278_int *)(v0_0))->v)) + 0x1);
    _jtSndActSeSet(0x2, 0x0, 0x0, 0x1, 0x2, 0xFFFFFFFF);
    goto L_8C05FA14;
    L_8C05F834:;
    v0_1 = *(int *)((v0_0 + R10));
    FUN_8c27a488((((((((((v0_1 + v0_8) - v0_4) << 2) << 1) + ((v0_1 + v0_8) - v0_4)) << 2) << 1) + v0_0) + 0x80), (((((((((v0_1 + v0_8) - v0_4) << 2) << 1) + ((v0_1 + v0_8) - v0_4)) << 2) << 1) + v0_0) + 0x38), 0x48);
    v0_4 = ((v0_4 + 0x1));
    goto L_8C05F85A;
    L_8C05F5AC:;
    v0_1 = (((struct o278_int *)(v0_0))->v);
    v0_5 = (v0_1);
    if ((v0_1 != 0)) goto L_8C05F5B8;
    goto L_8C05FA14;
    L_8C05F5B8:;
    v0_1 = (((struct o27C_int *)(v0_0))->v);
    v0_6 = (v0_1);
    if ((v0_1 != v0_5)) goto L_8C05F5DC;
    v0_1 = ((((((((v0_6 << 2) << 1) + v0_6) << 2) << 1) + v0_0) + 0x38));
    L_8C05F5EE:;
    v0_2 = *(int *)((v0_1 + 0x0));
    v0_5 = (v0_2);
    if (((unsigned int)v0_2 <= (unsigned int)0x837A)) goto L_8C05F5FA;
    goto L_8C05FA14;
    L_8C05F5FA:;
    v0_6 = (0x834A);
    if (((unsigned int)v0_5 >= (unsigned int)0x834A)) goto L_8C05F604;
    goto L_8C05FA14;
    L_8C05F604:;
    switch ((((v0_5 - v0_6) << 2))) { case 0: goto L_8C05F6E0; case 4: goto L_8C05FA14; case 8: goto L_8C05F6E0; case 12: goto L_8C05FA14; case 16: goto L_8C05F6E0; case 20: goto L_8C05FA14; case 24: goto L_8C05F6E0; case 28: goto L_8C05FA14; case 32: goto L_8C05F6E0; case 36: goto L_8C05FA14; case 40: goto L_8C05F6E0; case 44: goto L_8C05FA14; case 48: goto L_8C05F6E0; case 52: goto L_8C05FA14; case 56: goto L_8C05F6E0; case 60: goto L_8C05FA14; case 64: goto L_8C05F6E0; case 68: goto L_8C05FA14; case 72: goto L_8C05F6E0; case 76: goto L_8C05FA14; case 80: goto L_8C05F6E0; case 84: goto L_8C05FA14; case 88: goto L_8C05F6E0; case 92: goto L_8C05FA14; case 96: goto L_8C05FA14; case 100: goto L_8C05F6E0; case 104: goto L_8C05FA14; case 108: goto L_8C05F6E0; case 112: goto L_8C05FA14; case 116: goto L_8C05F6E0; case 120: goto L_8C05FA14; case 124: goto L_8C05FA14; case 128: goto L_8C05FA14; case 132: goto L_8C05FA14; case 136: goto L_8C05FA14; case 140: goto L_8C05FA14; case 144: goto L_8C05F6E0; case 148: goto L_8C05FA14; case 152: goto L_8C05FA14; case 156: goto L_8C05F6E0; case 160: goto L_8C05FA14; case 164: goto L_8C05FA14; case 168: goto L_8C05F6E0; case 172: goto L_8C05FA14; case 176: goto L_8C05FA14; case 180: goto L_8C05F6E0; case 184: goto L_8C05FA14; case 188: goto L_8C05FA14; case 192: goto L_8C05F6E0; }
    L_8C05F6E0:;
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) + 0x1);
    (((struct o324_uint *)(v0_0))->v) = (FUN_8c09b18c(v0_0, v0_1));
    (((struct o328_uint *)(v0_0))->v) = 0x0;
    _jtSndActSeSet(0x2, 0x0, 0x0, 0x1, 0x2, 0xFFFFFFFF);
    goto L_8C05FA14;
    L_8C05F5DC:;
    v0_1 = ((((((((v0_6 << 2) << 1) + v0_6) << 2) << 1) + v0_0) + 0x80));
    goto L_8C05F5EE;
    L_8C05F2FA:;
    if ((v0_6 == 0)) goto L_8C05F358;
    if ((v0_6 == 3)) goto L_8C05F338;
    if ((v0_6 == 6)) goto L_8C05F378;
    goto L_8C05F584;
    L_8C05F378:;
    v0_1 = (((struct o27C_int *)(v0_0))->v);
    v0_6 = (0x27C);
    v0_5 = (v0_1);
    if ((v0_1 != 0)) goto L_8C05F384;
    goto L_8C05FA14;
    L_8C05F384:;
    *(unsigned int *)((v0_0 + v0_6)) = (v0_5 - 1);
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF);
    goto L_8C05FA14;
    L_8C05F338:;
    (((struct o74_uint *)(v0_0))->v) = 0x0;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF);
    goto L_8C05FA14;
    L_8C05F358:;
    (((struct o74_uint *)(v0_0))->v) = 0x1;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF);
    goto L_8C05FA14;
    L_8C05F30A:;
    if ((v0_6 == 9)) goto L_8C05F3A8;
    goto L_8C05F584;
    L_8C05F3A8:;
    v0_2 = (((struct o27C_int *)(v0_0))->v);
    v0_1 = (unsigned int)((((struct o278_int *)(v0_0))->v)) > (unsigned int)v0_2;
    v0_5 = (v0_2);
    v0_8 = (0x27C);
    if (v0_1) goto L_8C05F3BA;
    goto L_8C05FA14;
    L_8C05F3BA:;
    if (((unsigned int)v0_7 <= (unsigned int)v0_5)) goto L_8C05F3C4;
    *(unsigned int *)((v0_0 + v0_8)) = (v0_5 + 0x1);
    L_8C05F3C4:;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF);
    goto L_8C05FA14;
    L_8C05F312:;
    v0_5 = (0x46);
    if (((int)v0_6 > (int)0x46)) goto L_8C05F32C;
    if (((int)v0_6 < (int)v0_5)) goto L_8C05F320;
    (((struct o280_uint *)(v0_0))->v) = ((((struct o27C_int *)(v0_0))->v));
    FUN_8c065a38(v0_0);
    FUN_8c04a980(0x5);
    v0_6 = ((_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF)));
    goto L_8C05FA56;
    L_8C05F320:;
    if ((v0_6 != 58)) goto L_8C05F328;
    FUN_8c05ec6c(v0_0);
    v0_6 = ((_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF)));
    goto L_8C05FA56;
    L_8C05F328:;
    goto L_8C05F584;
    L_8C05F32C:;
    if ((v0_6 != 73)) goto L_8C05F334;
    v0_4 = ((((struct o278_int *)(v0_0))->v)) != 0;
    if (v0_4) goto L_8C05F544;
    goto L_8C05FA14;
    L_8C05F544:;
    (((struct o280_uint *)(v0_0))->v) = ((((struct o27C_int *)(v0_0))->v));
    FUN_8c05e944(v0_0, v0_1, v0_2, v0_3);
    (((struct o27C_uint *)(v0_0))->v) = ((((struct o278_int *)(v0_0))->v));
    v0_6 = ((_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF)));
    goto L_8C05FA56;
    L_8C05F334:;
    goto L_8C05F584;
    L_8C05F282:;
    v0_4 = (((struct o30C_int *)(v0_0))->v);
    v0_6 = (0x30C);
    v0_5 = (0x46);
    v0_7 = (v0_4);
    if (((int)v0_4 < (int)0x46)) goto L_8C05F294;
    *(unsigned int *)((v0_0 + v0_6)) = v0_5;
    goto L_8C05F2AE;
    L_8C05F294:;
    v0_5 = (0xC);
    if (((int)v0_7 < (int)0xC)) goto L_8C05F29E;
    *(unsigned int *)((v0_0 + v0_6)) = v0_5;
    goto L_8C05F2AE;
    L_8C05F29E:;
    v0_4 = FUN_8c013ca8(v0_7, 0x3);
    (((struct o30C_uint *)(v0_0))->v) = ((v0_4 << 1) + v0_4);
    goto L_8C05F2AE;
    L_8C05F268:;
    v0_4 = (int)((((struct o30C_int *)(v0_0))->v)) < (int)0x49;
    v0_6 = (0x30C);
    v0_5 = (0x49);
    if (v0_4) goto L_8C05F27C;
    *(unsigned int *)((v0_0 + v0_6)) = v0_5;
    goto L_8C05F2AE;
    L_8C05F27C:;
    *(unsigned int *)((v0_0 + v0_6)) = 0x3A;
    goto L_8C05F2AE;
    L_8C05F240:;
    (((struct o310_uint *)(v0_0))->v) = 0x3;
    goto L_8C05F252;
    L_8C05F234:;
    (((struct o310_uint *)(v0_0))->v) = 0x2;
    goto L_8C05F252;
    L_8C05EF72:;
    v0_5 = ((*(int *)0x8C2E65D0) & 0x40) != 0;
    if (v0_5) goto L_8C05EF86;
    v0_5 = (FUN_8c04a9ac(0x40)) == 0;
    if (!(v0_5)) goto L_8C05EF86;
    v0_5 = ((*(int *)0x8C2E65D0) & 0x80) != 0;
    v0_7 = (0x80);
    if (v0_5) goto L_8C05F06A;
    v0_5 = (FUN_8c04a9ac(v0_7)) == 0;
    if (v0_5) goto L_8C05F106;
    goto L_8C05F06A;
    L_8C05EF86:;
    R10 = (0xFFFFFFFC);
    v0_7 = (0x30C);
    R9 = (0x310);
    L_8C05EF8C:;
    v0_5 = *(int *)((v0_0 + v0_7));
    v0_6 = (FUN_8c013de0(v0_5, 0xF)) == 0;
    R11 = (v0_5);
    if (v0_6) goto L_8C05EFFE;
    v0_5 = *(int *)(((v0_4 + R10) + (R11 << 2)));
    v0_6 = (v0_5);
    if ((v0_5 == 35)) goto L_8C05EFD8;
    if ((v0_6 == 36)) goto L_8C05EFE0;
    *(unsigned int *)((v0_0 + R9)) = 0x1;
    L_8C05EFEE:;
    *(unsigned int *)(((v0_0 + v0_7) + 0x0)) = ((*(int *)(((v0_0 + v0_7) + 0x0))) - (*(int *)((v0_0 + R9))));
    L_8C05F008:;
    v0_5 = (*(int *)((((*(int *)((v0_0 + v0_7))) << 2) + v0_4))) == 64;
    if (v0_5) goto L_8C05EF8C;
    v0_8 = ((v0_0 + 0x30C));
    v0_7 = (0x30C);
    L_8C05F02A:;
    v0_5 = (*(int *)((((*(int *)((v0_0 + v0_7))) << 2) + v0_4))) == 37;
    if (v0_5) goto L_8C05F024;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    L_8C05F106:;
    v0_5 = ((*(int *)0x8C2E65D0) & 0x10) != 0;
    if (v0_5) goto L_8C05F11A;
    v0_5 = (FUN_8c04a9ac(0x10)) == 0;
    if (!(v0_5)) goto L_8C05F11A;
    v0_5 = ((*(int *)0x8C2E65D0) & 0x20) != 0;
    if (v0_5) goto L_8C05F198;
    v0_5 = (FUN_8c04a9ac(0x20)) == 0;
    if (v0_5) goto L_8C05F1F0;
    goto L_8C05F198;
    L_8C05F11A:;
    R10 = (0xFFFFFFF1);
    R9 = (0x30C);
    L_8C05F11E:;
    v0_5 = *(int *)((v0_0 + R9));
    v0_7 = (v0_5);
    if (((int)(v0_5 + R10) < 0)) goto L_8C05F148;
    *(unsigned int *)(((v0_0 + R9) + 0x0)) = ((*(int *)(((v0_0 + R9) + 0x0))) - 15);
    L_8C05F156:;
    v0_5 = (*(int *)((((*(int *)((v0_0 + R9))) << 2) + v0_4))) == 64;
    if (v0_5) goto L_8C05F11E;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    L_8C05F1F0:;
    v0_8 = ((v0_0 + 0x30C));
    v0_7 = (0x30C);
    L_8C05F20A:;
    v0_5 = (*(int *)((((*(int *)((v0_0 + v0_7))) << 2) + v0_4))) == 37;
    if (v0_5) goto L_8C05F204;
    goto L_8C05F218;
    L_8C05F204:;
    *(unsigned int *)((v0_8 + 0x0)) = ((*(int *)((v0_8 + 0x0))) + 0x1);
    goto L_8C05F20A;
    L_8C05F148:;
    *(unsigned int *)((v0_0 + R9)) = ((FUN_8c013de0(v0_7, 0xF)) + 0x3C);
    goto L_8C05F156;
    L_8C05F198:;
    R9 = (0x30C);
    L_8C05F19A:;
    v0_5 = (int)0x4B <= (int)((*(int *)((v0_0 + R9))) + 0xF);
    if (v0_5) goto L_8C05F1C0;
    *(unsigned int *)(((v0_0 + R9) + 0x0)) = ((*(int *)(((v0_0 + R9) + 0x0))) + 0xF);
    L_8C05F1CE:;
    v0_5 = (*(int *)((((*(int *)((v0_0 + R9))) << 2) + v0_4))) == 64;
    if (v0_5) goto L_8C05F19A;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    goto L_8C05F1F0;
    L_8C05F1C0:;
    *(unsigned int *)(((v0_0 + R9) + 0x0)) = (FUN_8c013de0((*(int *)(((v0_0 + R9) + 0x0))), 0xF));
    goto L_8C05F1CE;
    L_8C05F024:;
    *(unsigned int *)((v0_8 + 0x0)) = ((*(int *)((v0_8 + 0x0))) - 1);
    goto L_8C05F02A;
    L_8C05EFE0:;
    *(unsigned int *)((v0_0 + R9)) = 0x3;
    goto L_8C05EFEE;
    L_8C05EFD8:;
    *(unsigned int *)((v0_0 + R9)) = 0x2;
    goto L_8C05EFEE;
    L_8C05EFFE:;
    *(unsigned int *)(((v0_0 + v0_7) + 0x0)) = ((*(int *)(((v0_0 + v0_7) + 0x0))) + 0xE);
    goto L_8C05F008;
    L_8C05F06A:;
    R10 = (0x310);
    R9 = (0x30C);
    L_8C05F06E:;
    v0_5 = *(int *)((((*(int *)((v0_0 + R9))) << 2) + v0_4));
    v0_6 = (v0_5);
    if ((v0_5 == 35)) goto L_8C05F098;
    if ((v0_6 == 36)) goto L_8C05F0A0;
    *(unsigned int *)((v0_0 + R10)) = 0x1;
    L_8C05F0AE:;
    v0_6 = *(int *)((v0_0 + R9));
    v0_8 = *(int *)((v0_0 + R10));
    v0_9 = FUN_8c013ca8(v0_6, 0xF);
    v0_7 = (v0_8);
    v0_5 = ((((v0_9 << 2) << 2) - v0_9));
    if (((int)((((v0_9 << 2) << 2) - v0_9) + 0xE) < (int)(v0_6 + v0_8))) goto L_8C05F0E0;
    *(unsigned int *)(((v0_0 + R9) + 0x0)) = ((*(int *)(((v0_0 + R9) + 0x0))) + v0_7);
    L_8C05F0E4:;
    v0_5 = (*(int *)((((*(int *)((v0_0 + R9))) << 2) + v0_4))) == 64;
    if (v0_5) goto L_8C05F06E;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    goto L_8C05F106;
    L_8C05F0E0:;
    *(unsigned int *)((v0_0 + R9)) = v0_5;
    goto L_8C05F0E4;
    L_8C05F0A0:;
    *(unsigned int *)((v0_0 + R10)) = 0x3;
    goto L_8C05F0AE;
    L_8C05F098:;
    *(unsigned int *)((v0_0 + R10)) = 0x2;
    goto L_8C05F0AE;
    L_8C05EF5C:;
    (((struct o124_uint *)(v0_4))->v) = 0x23;
    (((struct o128_uint *)(v0_4))->v) = 0x23;
    goto L_8C05EF66;
    L_8C05EF28:;
    v0_4 = *(int *)((((*(int *)0x8C2EB97C) << 2) + 0x8C1B5A0C));
    v0_4 = (v0_4);
    goto L_8C05EF32;
}
