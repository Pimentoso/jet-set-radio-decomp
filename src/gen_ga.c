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


