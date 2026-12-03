/* Straight-line functions with calls and guards (batch gen_fm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[29]; } Stk29;
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o27C_uint { char p[0x27C]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o290_uint { char p[0x290]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o2F8_uint { char p[0x2F8]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o30C_int { char p[0x30C]; int v; };
struct o30C_uint { char p[0x30C]; unsigned int v; };
struct o310_uint { char p[0x310]; unsigned int v; };
struct o314_float { char p[0x314]; float v; };
struct o318_float { char p[0x318]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA918_int { char p[0xA918]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
int FUN_8c02ecc0(void);
int FUN_8c02ece4(void);
int FUN_8c04a980(int);
int FUN_8c04a9ac(int);
int FUN_8c04aa48(int);
int FUN_8c05e944(int);
int FUN_8c05eaa8(int);
int FUN_8c05eb50(int);
int FUN_8c05eb94(int);
int FUN_8c05ebd8(int);
int FUN_8c05ec50(int);
int FUN_8c065a38(int);
int FUN_8c0955fc(int);
int FUN_8c0959a4(int);
int FUN_8c095ad0(int);
int FUN_8c09ef60(int);
int FUN_8c09f090(int);
int FUN_8c0b0910(int);
int FUN_8c0c1688(void);
int FUN_8c0c1704(void);
int FUN_8c2259de(int, int, int);
int FUN_8c231e6c(int, int, int, int);
int FUN_8c27655c(int, int, int);
int FUN_8c276764(int, int, int);
float FUN_8c27d824(float);
extern void _builtin_prefetch(void *);
int _jtActionGet(int);
int _jtSndActSeSet(int, int, int, int, int, int);
int kmQueryFinishFlushVertexBuffer(void);
extern int kmiFatalErrorEntry();
int kmiFlipVertexBuffer(int);
int kmiSetOpaqueDummy(void);
int kmiWriteFBRegister(Stk29);
int FUN_8c271fa4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);
int FUN_8c09e970(int a4);
int FUN_8c0613e4(int a4);
int kmiFBControl(int a4, int a5, int a6, int a7, int a8, int a9);
int kmRender(void);


int FUN_8c09e970(int a4)
{
    int stk[5];
    register int t1;
    register int t6;
    register int t65;
    register int t16;
    register int t29;
    register int t33;
    register int t34;
    register int t235;
    register int t67;
    register int t68;
    register int t212;
    register int t71;
    register int t72;
    register int t197;
    register int t75;
    register int t76;
    register int t177;
    register int t79;
    register int t80;
    register int t84;
    register int t110;
    register int t134;
    register int t135;
    register int t140;
    register int t155;
    register int t178;
    register int t198;
    register int t213;
    register int t236;
    register int t263;
    register int t55;
    int t111;
    register int t116;
    int t117;
    int t252;

    t1 = (((struct o20_int *)0x8C1CA320)->v);
    *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct o1C_int *)0x8C1CA320)->v));
    *(unsigned int *)((((int)stk + 8) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 8) + 0x8)) = ((((struct o24_int *)0x8C1CA320)->v));
    if (((((struct o110_int *)(a4))->v)) != 0) {
        t6 = *(int *)0x8C2E65D0;
        t263 = (t6 & 0x2);
        if (((t6 & 0x4) == 0) && ((t6 & 0x2) == 0)) {
        } else {
            FUN_8c0b0910(0x0);
            (((struct o110_uint *)(a4))->v) = 0x0;
            *(int *)((int)stk + 4) = 0xFFFFFFFF;
            *(int *)((int)stk + 0) = 0x3;
            t263 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF));
        }
    } else {
        t65 = 0;
        if (((((struct o98_int *)(a4))->v)) != 0) {
            t65 = 1;
        } else {
            t16 = (((struct o70_int *)(a4))->v);
            if ((unsigned int)(*(int *)(((a4 + 0x80) + (t16 << 2)))) > (unsigned int)(*(int *)(((a4 + 0x74) + (t16 << 2))))) {
                t55 = _jtActionGet(0xD);
                if (t55 == 0) {
                    FUN_8c0959a4((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + ((int)stk + 8)))));
                    FUN_8c0955fc((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + ((int)stk + 8)))));
                    FUN_8c0c1688();
                    t29 = (((struct o70_int *)(a4))->v);
                    *(unsigned char *)((0x8C110719 + t29)) = (*(int *)(((a4 + 0x74) + (t29 << 2))));
                    FUN_8c0c1704();
                    (((struct o98_uint *)(a4))->v) = 0x1;
                    t65 = 1;
                }
            } else {
                t33 = (((struct oA918_int *)((*(int *)0x8C2FE780)))->v);
                t55 = t33;
                if (t33 != 1) {
                } else {
                    t34 = FUN_8c09f090(a4);
                    if (t34 == 0) {
                        (((struct o110_uint *)(a4))->v) = 0x1;
                        (((struct o98_uint *)(a4))->v) = 0x1;
                    } else {
                        FUN_8c0959a4((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + ((int)stk + 8)))));
                        FUN_8c095ad0((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + ((int)stk + 8)))));
                        FUN_8c0955fc((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + ((int)stk + 8)))));
                        FUN_8c0c1688();
                        *(unsigned char *)((0x8C110719 + ((((struct o70_int *)(a4))->v)))) = 0x0;
                        FUN_8c0c1704();
                        (((struct o98_uint *)(a4))->v) = 0x1;
                        FUN_8c02ece4();
                        t65 = 1;
                    }
                    t55 = 0x98;
                }
            }
        }
        if (t65) {
            t235 = 0;
            if (((*(int *)0x8C2E65D0) & 0x40) == 0) {
                t67 = FUN_8c04a9ac(0x40);
                if (t67 == 0) {
                    t68 = FUN_8c04aa48(0x40);
                    if (t68 != 0) {
                        t235 = 1;
                    } else {
                        t212 = 0;
                        if (((*(int *)0x8C2E65D0) & 0x80) == 0) {
                            t71 = FUN_8c04a9ac(0x80);
                            if (t71 == 0) {
                                t72 = FUN_8c04aa48(0x80);
                                if (t72 != 0) {
                                    t212 = 1;
                                } else {
                                    t197 = 0;
                                    if (((*(int *)0x8C2E65D0) & 0x10) == 0) {
                                        t75 = FUN_8c04a9ac(0x10);
                                        if (t75 == 0) {
                                            t76 = FUN_8c04aa48(0x10);
                                            if (t76 != 0) {
                                                t197 = 1;
                                            } else {
                                                t177 = 0;
                                                if (((*(int *)0x8C2E65D0) & 0x20) == 0) {
                                                    t79 = FUN_8c04a9ac(0x20);
                                                    if (t79 == 0) {
                                                        t80 = FUN_8c04aa48(0x20);
                                                        if (t80 != 0) {
                                                            t177 = 1;
                                                        } else {
                                                            t84 = *(int *)0x8C2E65D0;
                                                            if ((t84 & 0x4) == 0) {
                                                                if ((t84 & 0x2) != 0) {
                                                                    (((struct o6C_uint *)(a4))->v) = 0x1;
                                                                    FUN_8c02ece4();
                                                                    *(int *)((int)stk + 4) = 0xFFFFFFFF;
                                                                    *(int *)((int)stk + 0) = 0x3;
                                                                    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF);
                                                                } else {
                                                                    if ((t84 & 0x8) != 0) {
                                                                        FUN_8c04a980(0x7);
                                                                        FUN_8c02ece4();
                                                                        *(int *)((int)stk + 4) = 0xFFFFFFFF;
                                                                        *(int *)((int)stk + 0) = 0x3;
                                                                        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF);
                                                                    } else {
                                                                        if ((int)((((struct o0_int *)0x8C2E656C)->v)) > (int)0x80) {
                                                                            t110 = *(int *)0x8C2FCA18;
                                                                            if (((unsigned int)0xF0 > (unsigned int)t110) && (t111 = *(int *)0x8C2C7998, t111 != 0)) {
                                                                                *(unsigned int *)0x8C2FCA18 = (t110 + 0x10);
                                                                                *(unsigned int *)0x8C2C7998 = 0x0;
                                                                            }
                                                                        } else {
                                                                            if (((int)((((struct o4_int *)0x8C2E656C)->v)) > (int)0x80) && ((t116 = *(int *)0x8C2FCA18, (unsigned int)t116 >= (unsigned int)0x10) && (t117 = *(int *)0x8C2C7998, t117 != 0))) {
                                                                                *(unsigned int *)0x8C2FCA18 = (t116 - 16);
                                                                                *(unsigned int *)0x8C2C7998 = 0x0;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            } else {
                                                                t134 = (((struct o70_int *)(a4))->v);
                                                                t135 = *(int *)(((a4 + 0x74) + (t134 << 2)));
                                                                if ((unsigned int)0x22 > (unsigned int)t135) {
                                                                    if ((unsigned char)(*(signed char *)(((0x8C1106AE + t135) + ((((t134 << 2) << 2) + t134) << 1)))) != 1) {
                                                                    } else {
                                                                        FUN_8c09ef60(a4);
                                                                        *(int *)((int)stk + 4) = 0xFFFFFFFF;
                                                                        *(int *)((int)stk + 0) = 0x1;
                                                                        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF);
                                                                        t140 = (((struct o70_int *)(a4))->v);
                                                                        *(unsigned int *)(((a4 + 0x118) + (t140 << 2))) = (*(int *)(((a4 + 0x74) + (t140 << 2))));
                                                                    }
                                                                } else {
                                                                    if ((unsigned int)((((*(int *)(((a4 + 0x8C) + (t134 << 2)))) + 0x22) + (*(int *)(((a4 + 0x100) + (t134 << 2))))) + ((((struct o10C_int *)(a4))->v))) > (unsigned int)t135) {
                                                                        *(int *)((int)stk + 4) = 0xFFFFFFFF;
                                                                        *(int *)((int)stk + 0) = 0xA;
                                                                        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0xA, 0xFFFFFFFF);
                                                                        FUN_8c02ecc0();
                                                                        FUN_8c09ef60(a4);
                                                                        t155 = (((struct o70_int *)(a4))->v);
                                                                        *(unsigned int *)(((a4 + 0x118) + (t155 << 2))) = (*(int *)(((a4 + 0x74) + (t155 << 2))));
                                                                    } else {
                                                                        *(int *)((int)stk + 4) = 0xFFFFFFFF;
                                                                        *(int *)((int)stk + 0) = 0x1;
                                                                        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        t177 = 1;
                                                    }
                                                } else {
                                                    t177 = 1;
                                                }
                                                if (t177) {
                                                    t178 = (((struct o70_int *)(a4))->v);
                                                    if ((unsigned int)((((*(int *)(((a4 + 0x8C) + (t178 << 2)))) + 0x18) + (*(int *)(((a4 + 0x100) + (t178 << 2))))) + ((((struct o10C_int *)(a4))->v))) <= (unsigned int)(*(int *)(((a4 + 0x74) + (t178 << 2))))) {
                                                    } else {
                                                        *(unsigned int *)((((a4 + 0x74) + (t178 << 2)) + 0x0)) = ((*(int *)((((a4 + 0x74) + (t178 << 2)) + 0x0))) + 0xA);
                                                        *(int *)((int)stk + 4) = 0xFFFFFFFF;
                                                        *(int *)((int)stk + 0) = 0x0;
                                                        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                                                    }
                                                }
                                            }
                                        } else {
                                            t197 = 1;
                                        }
                                    } else {
                                        t197 = 1;
                                    }
                                    if (t197) {
                                        t198 = (((struct o70_int *)(a4))->v);
                                        if ((unsigned int)(*(int *)(((a4 + 0x74) + (t198 << 2)))) < (unsigned int)0xA) {
                                        } else {
                                            *(unsigned int *)((((a4 + 0x74) + (t198 << 2)) + 0x0)) = ((*(int *)((((a4 + 0x74) + (t198 << 2)) + 0x0))) - 10);
                                            *(int *)((int)stk + 4) = 0xFFFFFFFF;
                                            *(int *)((int)stk + 0) = 0x0;
                                            _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                                        }
                                    }
                                }
                            } else {
                                t212 = 1;
                            }
                        } else {
                            t212 = 1;
                        }
                        if (t212) {
                            t213 = (((struct o70_int *)(a4))->v);
                            if ((unsigned int)((((*(int *)(((a4 + 0x8C) + (t213 << 2)))) + 0x21) + (*(int *)(((a4 + 0x100) + (t213 << 2))))) + ((((struct o10C_int *)(a4))->v))) <= (unsigned int)(*(int *)(((a4 + 0x74) + (t213 << 2))))) {
                            } else {
                                *(unsigned int *)((((a4 + 0x74) + (t213 << 2)) + 0x0)) = ((*(int *)((((a4 + 0x74) + (t213 << 2)) + 0x0))) + 0x1);
                                *(int *)((int)stk + 4) = 0xFFFFFFFF;
                                *(int *)((int)stk + 0) = 0x0;
                                _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                            }
                        }
                    }
                } else {
                    t235 = 1;
                }
            } else {
                t235 = 1;
            }
            if (t235) {
                t236 = (((struct o70_int *)(a4))->v);
                if ((*(int *)(((a4 + 0x74) + (t236 << 2)))) == 0) {
                } else {
                    *(unsigned int *)((((a4 + 0x74) + (t236 << 2)) + 0x0)) = ((*(int *)((((a4 + 0x74) + (t236 << 2)) + 0x0))) - 1);
                    *(int *)((int)stk + 4) = 0xFFFFFFFF;
                    *(int *)((int)stk + 0) = 0x0;
                    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                }
            }
            if (((int)0x80 > (int)((((struct o0_int *)0x8C2E656C)->v))) && (t252 = (((struct o4_int *)0x8C2E656C)->v), (int)0x80 > (int)t252)) {
                *(unsigned int *)0x8C2C7998 = 0x1;
            }
            if ((*(int *)0x8C2FCA18) == 0) {
                (((struct o0_uint *)0x8C1CA320)->v) = 0x0;
                t263 = 0x0;
            } else {
                (((struct o0_uint *)0x8C1CA320)->v) = 0x1;
                t263 = 0x1;
            }
        } else {
            t263 = t55;
        }
    }
    return t263;
}

int FUN_8c0613e4(int a4)
{
    int t0;
    int t1;
    int t2;
    int t3;
    register int t4;
    register int t5;
    register int t6;

    t4 = 0;
    if (((*(int *)0x8C2E65D0) & 0x40) == 0) {
        t5 = FUN_8c04a9ac(0x40);
        if (t5 != 0) {
            t4 = 1;
        } else {
            t5 = 0;
            if (((*(int *)0x8C2E65D0) & 0x80) == 0) {
                t6 = FUN_8c04a9ac(0x80);
                if (t6 != 0) {
                    t5 = 1;
                }
            } else {
                t5 = 1;
            }
            if (t5) {
                t5 = (((struct o30C_int *)(a4))->v);
                if ((int)0x7 > (int)t5) {
                    (((struct o30C_uint *)(a4))->v) = (t5 + 0x1);
                    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                } else {
                    if (((int)t5 >= (int)0x12) && ((int)0x15 > (int)t5)) {
                        (((struct o30C_uint *)(a4))->v) = (t5 + 0x1);
                        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                    } else {
                        if (((((struct o30C_int *)(a4))->v)) == 21) {
                            (((struct o30C_uint *)(a4))->v) = 0x11;
                            _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                        }
                    }
                }
            }
        }
    } else {
        t4 = 1;
    }
    if (t4) {
        t4 = (((struct o30C_int *)(a4))->v);
        if (((int)t4 > 0) && ((int)0x7 >= (int)t4)) {
            (((struct o30C_uint *)(a4))->v) = (t4 - 1);
            _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
        } else {
            if (t4 == 17) {
                (((struct o30C_uint *)(a4))->v) = 0x15;
                _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
            } else {
                if (((int)t4 > (int)0x12) && (t0 = (((struct o30C_int *)(a4))->v), (int)0x16 > (int)t0)) {
                    (((struct o30C_uint *)(a4))->v) = (t0 - 1);
                    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                }
            }
        }
    }
    t0 = (((struct o30C_int *)(a4))->v);
    if ((int)t0 > (int)0x11) {
        if (((int)t0 >= (int)0x12) && (t1 = (((struct o30C_int *)(a4))->v), (int)0x16 > (int)t1)) {
            (((struct o290_uint *)(a4))->v) = (t0 - 18);
        }
        (((struct o310_uint *)(a4))->v) = 0x0;
    } else {
        if ((int)t0 < 0) {
            if (((int)t0 >= (int)0x12) && (t2 = (((struct o30C_int *)(a4))->v), (int)0x16 > (int)t2)) {
                (((struct o290_uint *)(a4))->v) = (t0 - 18);
            }
            (((struct o310_uint *)(a4))->v) = 0x0;
        } else {
            switch ((t0 << 2)) {
                case 0:
                {
                    (((struct o314_float *)(a4))->v) = 0.0f;
                    (((struct o318_float *)(a4))->v) = 0.0f;
                    (((struct o310_uint *)(a4))->v) = 0x1;
                }
                    break;
                case 4:
                {
                    (((struct o314_float *)(a4))->v) = 40.0f;
                    (((struct o318_float *)(a4))->v) = 0.0f;
                    (((struct o310_uint *)(a4))->v) = 0x1;
                }
                    break;
                case 8:
                {
                    (((struct o314_float *)(a4))->v) = 80.0f;
                    (((struct o318_float *)(a4))->v) = 0.0f;
                    (((struct o310_uint *)(a4))->v) = 0x1;
                    FUN_8c05ebd8(a4);
                }
                    break;
                case 12:
                {
                    (((struct o314_float *)(a4))->v) = 120.0f;
                    (((struct o318_float *)(a4))->v) = 0.0f;
                    (((struct o310_uint *)(a4))->v) = 0x1;
                }
                    break;
                case 16:
                {
                    (((struct o314_float *)(a4))->v) = 160.0f;
                    (((struct o318_float *)(a4))->v) = 0.0f;
                    (((struct o310_uint *)(a4))->v) = 0x1;
                }
                    break;
                case 20:
                {
                    (((struct o314_float *)(a4))->v) = 0.0f;
                    (((struct o318_float *)(a4))->v) = 0.0f;
                    (((struct o310_uint *)(a4))->v) = 0x3;
                }
                    break;
                case 24:
                {
                    (((struct o314_float *)(a4))->v) = 0.0f;
                    (((struct o318_float *)(a4))->v) = 0.0f;
                    (((struct o310_uint *)(a4))->v) = 0x2;
                }
                    break;
                case 28:
                {
                    (((struct o314_float *)(a4))->v) = 67.0f;
                    (((struct o318_float *)(a4))->v) = 0.0f;
                    (((struct o310_uint *)(a4))->v) = 0x2;
                }
                    break;
                case 32:
                case 36:
                case 40:
                case 44:
                case 48:
                case 52:
                case 56:
                case 60:
                case 64:
                {
                    if (((int)t0 >= (int)0x12) && (t3 = (((struct o30C_int *)(a4))->v), (int)0x16 > (int)t3)) {
                        (((struct o290_uint *)(a4))->v) = (t0 - 18);
                    }
                    (((struct o310_uint *)(a4))->v) = 0x0;
                }
                    break;
                default:
                {
                    (((struct o314_float *)(a4))->v) = 67.0f;
                    (((struct o318_float *)(a4))->v) = 83.0f;
                    (((struct o310_uint *)(a4))->v) = 0x2;
                }
                    break;
            }
        }
    }
    t0 = *(int *)0x8C2E65D0;
    if ((t0 & 0x4) == 0) {
        if ((t0 & 0x2) != 0) {
            t0 = (((struct o30C_int *)(a4))->v);
            if (t0 == 6) {
                FUN_8c05e944(a4);
                t1 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF));
            } else {
                if ((int)t0 >= (int)0x8) {
                    FUN_8c05eaa8(a4);
                    (((struct o30C_uint *)(a4))->v) = 0x3;
                    t0 = 0x30C;
                } else {
                    (((struct o30C_uint *)(a4))->v) = 0x6;
                    t2 = 0x200;
                    if (((*(int *)0x8C2E65D0) & 0x200) != 0) {
                        (((struct o2F8_uint *)(a4))->v) = 0x1;
                        t2 = 0x2F8;
                    }
                    t0 = t2;
                }
                t1 = t0;
            }
            t0 = t1;
        } else {
            t1 = 0x200;
            if (((*(int *)0x8C2E65D0) & 0x200) != 0) {
                (((struct o2F8_uint *)(a4))->v) = 0x1;
                t1 = 0x2F8;
            }
            t0 = t1;
        }
        t1 = t0;
    } else {
        t0 = (((struct o30C_int *)(a4))->v);
        if ((int)t0 > (int)0x11) {
            FUN_8c05eaa8(a4);
            (((struct o30C_uint *)(a4))->v) = 0x3;
            t2 = 0x30C;
        } else {
            if ((int)t0 < 0) {
                FUN_8c05eaa8(a4);
                (((struct o30C_uint *)(a4))->v) = 0x3;
                t3 = 0x30C;
            } else {
                switch ((t0 << 2)) {
                    case 0:
                    {
                        FUN_8c05eb50(a4);
                        t0 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
                    }
                        break;
                    case 4:
                    {
                        FUN_8c05eb94(a4);
                        t0 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
                    }
                        break;
                    case 8:
                    {
                        FUN_8c05ebd8(a4);
                        t0 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
                    }
                        break;
                    case 12:
                    case 32:
                    case 36:
                    case 40:
                    case 44:
                    case 48:
                    case 52:
                    case 56:
                    case 60:
                    case 64:
                    {
                        FUN_8c05eaa8(a4);
                        (((struct o30C_uint *)(a4))->v) = 0x3;
                        t0 = 0x30C;
                    }
                        break;
                    case 16:
                    {
                        FUN_8c05ec50(a4);
                        t0 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
                    }
                        break;
                    case 20:
                    {
                        FUN_8c065a38(a4);
                        FUN_8c04a980(0x5);
                        t0 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
                    }
                        break;
                    case 24:
                    {
                        FUN_8c05e944(a4);
                        t0 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF));
                    }
                        break;
                    case 28:
                    {
                        FUN_8c065a38(a4);
                        FUN_8c04a980(0x4);
                        t0 = (_jtSndActSeSet(0x2, 0x0, 0x0, 0x1, 0x4, 0xFFFFFFFF));
                    }
                        break;
                    default:
                    {
                        (((struct o27C_uint *)(a4))->v) = 0x9;
                        (((struct o290_uint *)(a4))->v) = 0x0;
                        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF);
                        t4 = 0x200;
                        if (((*(int *)0x8C2E65D0) & 0x200) != 0) {
                            (((struct o2F8_uint *)(a4))->v) = 0x1;
                            t4 = 0x2F8;
                        }
                        t0 = t4;
                    }
                        break;
                }
                t3 = t0;
            }
            t2 = t3;
        }
        t1 = t2;
    }
    return t1;
}


