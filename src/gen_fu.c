/* Straight-line functions with calls and guards (batch gen_fu): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o18C_float { char p[0x18C]; float v; };
struct o190_int { char p[0x190]; int v; };
struct o190_uint { char p[0x190]; unsigned int v; };
struct o198_int { char p[0x198]; int v; };
struct o198_uint { char p[0x198]; unsigned int v; };
struct o19C_uint { char p[0x19C]; unsigned int v; };
struct o1A8_int { char p[0x1A8]; int v; };
struct o1A8_uint { char p[0x1A8]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_float { char p[0x50]; float v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_float { char p[0x54]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_float { char p[0x58]; float v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_uchar { char p[0x80]; unsigned char v; };
struct o84_float { char p[0x84]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB8_float { char p[0xB8]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF4_int { char p[0xF4]; int v; };
int EnemyLibSubAngle(int, int);
int FUN_8c06e19c(int, int, int);
int FUN_8c075750(int, float);
int FUN_8c0d7748(int, int, int);
int FUN_8c0d78a4(int, int, int);
int FUN_8c0d7a3c(int, int, int, int);
float FUN_8c104fac(float);
int FUN_8c105520(int, int);
float FUN_8c274194(int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c27c4f4(float, float);
int FUN_8c27c894(int);
int FUN_8c27c8cc(int);
extern void _builtin_prefetch(void *);
extern float _builtin_sqrtf(float);
int asmEnemyLibAngleSupple(int, int, int);
int jtArcTan(float, float);
int njControl3D(int);
extern int njDrawPolygon2D();
int FUN_8c0d7a98(int a4);
float FUN_8c075130(int a4);
int FUN_8c101f5c(void);
int FUN_8c282220(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10);

int FUN_8c0d7a98(int a4)
{
    int stk[101];
    register int t1;
    register int t17;
    register int t33;
    register int t49;
    register int t62;
    register int t98;
    register int t111;
    register int t157;
    register int t173;
    register int t186;
    register int t222;
    register int t235;
    register int t292;
    register int t308;
    register int t324;
    register int t337;
    register int t373;
    register int t386;
    register int t432;
    register int t448;
    register int t461;
    register int t497;
    register int t510;
    register int t545;

    if (0x8C1D0150 != 0) {
        (((struct o80_uchar *)(((int)stk + 0)))->v) = 0x0;
        (((struct o7C_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7a3c(0x8C1D0150, (0x81 + ((int)stk + 0)), (0x91 + ((int)stk + 0)), 0x10));
        t1 = *(int *)(((int)stk + 124));
        FUN_8c0d78a4(a4, (((int)stk + 0) + 0xC), 0xFFC4);
        FUN_8c0d78a4(a4, (((int)stk + 0) + 0xE), (t1 + 0x13));
        (((struct o78_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (((int)stk + 0) + 0xC), 0x4));
        *(unsigned int *)(((int)stk + 60)) = (*(int *)(((int)stk + 120)));
        t545 = (*(int *)(((int)stk + 60)));
        if ((int)(*(int *)(((int)stk + 60))) < 0) {
        } else {
            (((struct o74_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x80 + ((int)stk + 0)), 0x11));
            *(unsigned int *)(((int)stk + 56)) = (*(int *)(((int)stk + 116)));
            t545 = (*(int *)(((int)stk + 56)));
            if ((int)(*(int *)(((int)stk + 56))) < 0) {
            } else {
                (((struct o70_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x91 + ((int)stk + 0)), t1));
                *(unsigned int *)(((int)stk + 52)) = (*(int *)(((int)stk + 112)));
                t545 = (*(int *)(((int)stk + 52)));
                if ((int)(*(int *)(((int)stk + 52))) < 0) {
                } else {
                    if (0x8C1D0190 != 0) {
                        (((struct o80_uchar *)(((int)stk + 0)))->v) = 0x1;
                        (((struct o6C_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7a3c(0x8C1D0190, (0x81 + ((int)stk + 0)), (0x91 + ((int)stk + 0)), 0x10));
                        t17 = *(int *)(((int)stk + 108));
                        FUN_8c0d78a4(a4, (((int)stk + 0) + 0x8), 0xFFC4);
                        FUN_8c0d78a4(a4, (((int)stk + 0) + 0xA), (t17 + 0x13));
                        (((struct o68_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (((int)stk + 0) + 0x8), 0x4));
                        *(unsigned int *)(((int)stk + 48)) = (*(int *)(((int)stk + 104)));
                        t545 = (*(int *)(((int)stk + 48)));
                        if ((int)(*(int *)(((int)stk + 48))) < 0) {
                        } else {
                            (((struct o64_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x80 + ((int)stk + 0)), 0x11));
                            *(unsigned int *)(((int)stk + 44)) = (*(int *)(((int)stk + 100)));
                            t545 = (*(int *)(((int)stk + 44)));
                            if ((int)(*(int *)(((int)stk + 44))) < 0) {
                            } else {
                                (((struct o60_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x91 + ((int)stk + 0)), t17));
                                *(unsigned int *)(((int)stk + 40)) = (*(int *)(((int)stk + 96)));
                                t545 = (*(int *)(((int)stk + 40)));
                                if ((int)(*(int *)(((int)stk + 40))) < 0) {
                                } else {
                                    if (0x8C1D01D0 != 0) {
                                        (((struct o80_uchar *)(((int)stk + 0)))->v) = 0x10;
                                        (((struct o5C_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7a3c(0x8C1D01D0, (0x81 + ((int)stk + 0)), (0x91 + ((int)stk + 0)), 0x100));
                                        t33 = *(int *)(((int)stk + 92));
                                        FUN_8c0d78a4(a4, (((int)stk + 0) + 0x4), 0xFFC4);
                                        FUN_8c0d78a4(a4, (((int)stk + 0) + 0x6), (t33 + 0x13));
                                        (((struct o58_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (((int)stk + 0) + 0x4), 0x4));
                                        *(unsigned int *)(((int)stk + 36)) = (*(int *)(((int)stk + 88)));
                                        t545 = (*(int *)(((int)stk + 36)));
                                        if ((int)(*(int *)(((int)stk + 36))) < 0) {
                                        } else {
                                            (((struct o54_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x80 + ((int)stk + 0)), 0x11));
                                            *(unsigned int *)(((int)stk + 32)) = (*(int *)(((int)stk + 84)));
                                            t545 = (*(int *)(((int)stk + 32)));
                                            if ((int)(*(int *)(((int)stk + 32))) < 0) {
                                            } else {
                                                (((struct o50_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x91 + ((int)stk + 0)), t33));
                                                *(unsigned int *)(((int)stk + 28)) = (*(int *)(((int)stk + 80)));
                                                t545 = (*(int *)(((int)stk + 28)));
                                                if ((int)(*(int *)(((int)stk + 28))) < 0) {
                                                } else {
                                                    t545 = 0x0;
                                                    if (0x8C1D05D0 != 0) {
                                                        (((struct o80_uchar *)(((int)stk + 0)))->v) = 0x11;
                                                        (((struct o4C_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7a3c(0x8C1D05D0, (0x81 + ((int)stk + 0)), (0x91 + ((int)stk + 0)), 0x100));
                                                        t49 = *(int *)(((int)stk + 76));
                                                        FUN_8c0d78a4(a4, ((int)stk + 0), 0xFFC4);
                                                        FUN_8c0d78a4(a4, (((int)stk + 0) + 0x2), (t49 + 0x13));
                                                        (((struct o48_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, ((int)stk + 0), 0x4));
                                                        *(unsigned int *)(((int)stk + 24)) = (*(int *)(((int)stk + 72)));
                                                        t545 = (*(int *)(((int)stk + 24)));
                                                        if ((int)(*(int *)(((int)stk + 24))) < 0) {
                                                        } else {
                                                            (((struct o44_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x80 + ((int)stk + 0)), 0x11));
                                                            *(unsigned int *)(((int)stk + 20)) = (*(int *)(((int)stk + 68)));
                                                            t545 = (*(int *)(((int)stk + 20)));
                                                            if ((int)(*(int *)(((int)stk + 20))) < 0) {
                                                            } else {
                                                                (((struct o40_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x91 + ((int)stk + 0)), t49));
                                                                *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 64)));
                                                                t62 = *(int *)(((int)stk + 16));
                                                                t545 = 0x0;
                                                                if ((int)(*(int *)(((int)stk + 16))) < 0) {
                                                                    t545 = t62;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        t545 = 0x0;
                                        if (0x8C1D05D0 != 0) {
                                            (((struct o80_uchar *)(((int)stk + 0)))->v) = 0x11;
                                            (((struct o4C_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7a3c(0x8C1D05D0, (0x81 + ((int)stk + 0)), (0x91 + ((int)stk + 0)), 0x100));
                                            t98 = *(int *)(((int)stk + 76));
                                            FUN_8c0d78a4(a4, ((int)stk + 0), 0xFFC4);
                                            FUN_8c0d78a4(a4, (((int)stk + 0) + 0x2), (t98 + 0x13));
                                            (((struct o48_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, ((int)stk + 0), 0x4));
                                            *(unsigned int *)(((int)stk + 24)) = (*(int *)(((int)stk + 72)));
                                            t545 = (*(int *)(((int)stk + 24)));
                                            if ((int)(*(int *)(((int)stk + 24))) < 0) {
                                            } else {
                                                (((struct o44_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x80 + ((int)stk + 0)), 0x11));
                                                *(unsigned int *)(((int)stk + 20)) = (*(int *)(((int)stk + 68)));
                                                t545 = (*(int *)(((int)stk + 20)));
                                                if ((int)(*(int *)(((int)stk + 20))) < 0) {
                                                } else {
                                                    (((struct o40_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x91 + ((int)stk + 0)), t98));
                                                    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 64)));
                                                    t111 = *(int *)(((int)stk + 16));
                                                    t545 = 0x0;
                                                    if ((int)(*(int *)(((int)stk + 16))) < 0) {
                                                        t545 = t111;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (0x8C1D01D0 != 0) {
                            (((struct o80_uchar *)(((int)stk + 0)))->v) = 0x10;
                            (((struct o5C_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7a3c(0x8C1D01D0, (0x81 + ((int)stk + 0)), (0x91 + ((int)stk + 0)), 0x100));
                            t157 = *(int *)(((int)stk + 92));
                            FUN_8c0d78a4(a4, (((int)stk + 0) + 0x4), 0xFFC4);
                            FUN_8c0d78a4(a4, (((int)stk + 0) + 0x6), (t157 + 0x13));
                            (((struct o58_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (((int)stk + 0) + 0x4), 0x4));
                            *(unsigned int *)(((int)stk + 36)) = (*(int *)(((int)stk + 88)));
                            t545 = (*(int *)(((int)stk + 36)));
                            if ((int)(*(int *)(((int)stk + 36))) < 0) {
                            } else {
                                (((struct o54_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x80 + ((int)stk + 0)), 0x11));
                                *(unsigned int *)(((int)stk + 32)) = (*(int *)(((int)stk + 84)));
                                t545 = (*(int *)(((int)stk + 32)));
                                if ((int)(*(int *)(((int)stk + 32))) < 0) {
                                } else {
                                    (((struct o50_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x91 + ((int)stk + 0)), t157));
                                    *(unsigned int *)(((int)stk + 28)) = (*(int *)(((int)stk + 80)));
                                    t545 = (*(int *)(((int)stk + 28)));
                                    if ((int)(*(int *)(((int)stk + 28))) < 0) {
                                    } else {
                                        t545 = 0x0;
                                        if (0x8C1D05D0 != 0) {
                                            (((struct o80_uchar *)(((int)stk + 0)))->v) = 0x11;
                                            (((struct o4C_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7a3c(0x8C1D05D0, (0x81 + ((int)stk + 0)), (0x91 + ((int)stk + 0)), 0x100));
                                            t173 = *(int *)(((int)stk + 76));
                                            FUN_8c0d78a4(a4, ((int)stk + 0), 0xFFC4);
                                            FUN_8c0d78a4(a4, (((int)stk + 0) + 0x2), (t173 + 0x13));
                                            (((struct o48_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, ((int)stk + 0), 0x4));
                                            *(unsigned int *)(((int)stk + 24)) = (*(int *)(((int)stk + 72)));
                                            t545 = (*(int *)(((int)stk + 24)));
                                            if ((int)(*(int *)(((int)stk + 24))) < 0) {
                                            } else {
                                                (((struct o44_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x80 + ((int)stk + 0)), 0x11));
                                                *(unsigned int *)(((int)stk + 20)) = (*(int *)(((int)stk + 68)));
                                                t545 = (*(int *)(((int)stk + 20)));
                                                if ((int)(*(int *)(((int)stk + 20))) < 0) {
                                                } else {
                                                    (((struct o40_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x91 + ((int)stk + 0)), t173));
                                                    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 64)));
                                                    t186 = *(int *)(((int)stk + 16));
                                                    t545 = 0x0;
                                                    if ((int)(*(int *)(((int)stk + 16))) < 0) {
                                                        t545 = t186;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            t545 = 0x0;
                            if (0x8C1D05D0 != 0) {
                                (((struct o80_uchar *)(((int)stk + 0)))->v) = 0x11;
                                (((struct o4C_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7a3c(0x8C1D05D0, (0x81 + ((int)stk + 0)), (0x91 + ((int)stk + 0)), 0x100));
                                t222 = *(int *)(((int)stk + 76));
                                FUN_8c0d78a4(a4, ((int)stk + 0), 0xFFC4);
                                FUN_8c0d78a4(a4, (((int)stk + 0) + 0x2), (t222 + 0x13));
                                (((struct o48_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, ((int)stk + 0), 0x4));
                                *(unsigned int *)(((int)stk + 24)) = (*(int *)(((int)stk + 72)));
                                t545 = (*(int *)(((int)stk + 24)));
                                if ((int)(*(int *)(((int)stk + 24))) < 0) {
                                } else {
                                    (((struct o44_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x80 + ((int)stk + 0)), 0x11));
                                    *(unsigned int *)(((int)stk + 20)) = (*(int *)(((int)stk + 68)));
                                    t545 = (*(int *)(((int)stk + 20)));
                                    if ((int)(*(int *)(((int)stk + 20))) < 0) {
                                    } else {
                                        (((struct o40_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x91 + ((int)stk + 0)), t222));
                                        *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 64)));
                                        t235 = *(int *)(((int)stk + 16));
                                        t545 = 0x0;
                                        if ((int)(*(int *)(((int)stk + 16))) < 0) {
                                            t545 = t235;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        if (0x8C1D0190 != 0) {
            (((struct o80_uchar *)(((int)stk + 0)))->v) = 0x1;
            (((struct o6C_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7a3c(0x8C1D0190, (0x81 + ((int)stk + 0)), (0x91 + ((int)stk + 0)), 0x10));
            t292 = *(int *)(((int)stk + 108));
            FUN_8c0d78a4(a4, (((int)stk + 0) + 0x8), 0xFFC4);
            FUN_8c0d78a4(a4, (((int)stk + 0) + 0xA), (t292 + 0x13));
            (((struct o68_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (((int)stk + 0) + 0x8), 0x4));
            *(unsigned int *)(((int)stk + 48)) = (*(int *)(((int)stk + 104)));
            t545 = (*(int *)(((int)stk + 48)));
            if ((int)(*(int *)(((int)stk + 48))) < 0) {
            } else {
                (((struct o64_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x80 + ((int)stk + 0)), 0x11));
                *(unsigned int *)(((int)stk + 44)) = (*(int *)(((int)stk + 100)));
                t545 = (*(int *)(((int)stk + 44)));
                if ((int)(*(int *)(((int)stk + 44))) < 0) {
                } else {
                    (((struct o60_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x91 + ((int)stk + 0)), t292));
                    *(unsigned int *)(((int)stk + 40)) = (*(int *)(((int)stk + 96)));
                    t545 = (*(int *)(((int)stk + 40)));
                    if ((int)(*(int *)(((int)stk + 40))) < 0) {
                    } else {
                        if (0x8C1D01D0 != 0) {
                            (((struct o80_uchar *)(((int)stk + 0)))->v) = 0x10;
                            (((struct o5C_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7a3c(0x8C1D01D0, (0x81 + ((int)stk + 0)), (0x91 + ((int)stk + 0)), 0x100));
                            t308 = *(int *)(((int)stk + 92));
                            FUN_8c0d78a4(a4, (((int)stk + 0) + 0x4), 0xFFC4);
                            FUN_8c0d78a4(a4, (((int)stk + 0) + 0x6), (t308 + 0x13));
                            (((struct o58_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (((int)stk + 0) + 0x4), 0x4));
                            *(unsigned int *)(((int)stk + 36)) = (*(int *)(((int)stk + 88)));
                            t545 = (*(int *)(((int)stk + 36)));
                            if ((int)(*(int *)(((int)stk + 36))) < 0) {
                            } else {
                                (((struct o54_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x80 + ((int)stk + 0)), 0x11));
                                *(unsigned int *)(((int)stk + 32)) = (*(int *)(((int)stk + 84)));
                                t545 = (*(int *)(((int)stk + 32)));
                                if ((int)(*(int *)(((int)stk + 32))) < 0) {
                                } else {
                                    (((struct o50_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x91 + ((int)stk + 0)), t308));
                                    *(unsigned int *)(((int)stk + 28)) = (*(int *)(((int)stk + 80)));
                                    t545 = (*(int *)(((int)stk + 28)));
                                    if ((int)(*(int *)(((int)stk + 28))) < 0) {
                                    } else {
                                        t545 = 0x0;
                                        if (0x8C1D05D0 != 0) {
                                            (((struct o80_uchar *)(((int)stk + 0)))->v) = 0x11;
                                            (((struct o4C_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7a3c(0x8C1D05D0, (0x81 + ((int)stk + 0)), (0x91 + ((int)stk + 0)), 0x100));
                                            t324 = *(int *)(((int)stk + 76));
                                            FUN_8c0d78a4(a4, ((int)stk + 0), 0xFFC4);
                                            FUN_8c0d78a4(a4, (((int)stk + 0) + 0x2), (t324 + 0x13));
                                            (((struct o48_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, ((int)stk + 0), 0x4));
                                            *(unsigned int *)(((int)stk + 24)) = (*(int *)(((int)stk + 72)));
                                            t545 = (*(int *)(((int)stk + 24)));
                                            if ((int)(*(int *)(((int)stk + 24))) < 0) {
                                            } else {
                                                (((struct o44_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x80 + ((int)stk + 0)), 0x11));
                                                *(unsigned int *)(((int)stk + 20)) = (*(int *)(((int)stk + 68)));
                                                t545 = (*(int *)(((int)stk + 20)));
                                                if ((int)(*(int *)(((int)stk + 20))) < 0) {
                                                } else {
                                                    (((struct o40_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x91 + ((int)stk + 0)), t324));
                                                    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 64)));
                                                    t337 = *(int *)(((int)stk + 16));
                                                    t545 = 0x0;
                                                    if ((int)(*(int *)(((int)stk + 16))) < 0) {
                                                        t545 = t337;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            t545 = 0x0;
                            if (0x8C1D05D0 != 0) {
                                (((struct o80_uchar *)(((int)stk + 0)))->v) = 0x11;
                                (((struct o4C_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7a3c(0x8C1D05D0, (0x81 + ((int)stk + 0)), (0x91 + ((int)stk + 0)), 0x100));
                                t373 = *(int *)(((int)stk + 76));
                                FUN_8c0d78a4(a4, ((int)stk + 0), 0xFFC4);
                                FUN_8c0d78a4(a4, (((int)stk + 0) + 0x2), (t373 + 0x13));
                                (((struct o48_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, ((int)stk + 0), 0x4));
                                *(unsigned int *)(((int)stk + 24)) = (*(int *)(((int)stk + 72)));
                                t545 = (*(int *)(((int)stk + 24)));
                                if ((int)(*(int *)(((int)stk + 24))) < 0) {
                                } else {
                                    (((struct o44_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x80 + ((int)stk + 0)), 0x11));
                                    *(unsigned int *)(((int)stk + 20)) = (*(int *)(((int)stk + 68)));
                                    t545 = (*(int *)(((int)stk + 20)));
                                    if ((int)(*(int *)(((int)stk + 20))) < 0) {
                                    } else {
                                        (((struct o40_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x91 + ((int)stk + 0)), t373));
                                        *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 64)));
                                        t386 = *(int *)(((int)stk + 16));
                                        t545 = 0x0;
                                        if ((int)(*(int *)(((int)stk + 16))) < 0) {
                                            t545 = t386;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (0x8C1D01D0 != 0) {
                (((struct o80_uchar *)(((int)stk + 0)))->v) = 0x10;
                (((struct o5C_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7a3c(0x8C1D01D0, (0x81 + ((int)stk + 0)), (0x91 + ((int)stk + 0)), 0x100));
                t432 = *(int *)(((int)stk + 92));
                FUN_8c0d78a4(a4, (((int)stk + 0) + 0x4), 0xFFC4);
                FUN_8c0d78a4(a4, (((int)stk + 0) + 0x6), (t432 + 0x13));
                (((struct o58_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (((int)stk + 0) + 0x4), 0x4));
                *(unsigned int *)(((int)stk + 36)) = (*(int *)(((int)stk + 88)));
                t545 = (*(int *)(((int)stk + 36)));
                if ((int)(*(int *)(((int)stk + 36))) < 0) {
                } else {
                    (((struct o54_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x80 + ((int)stk + 0)), 0x11));
                    *(unsigned int *)(((int)stk + 32)) = (*(int *)(((int)stk + 84)));
                    t545 = (*(int *)(((int)stk + 32)));
                    if ((int)(*(int *)(((int)stk + 32))) < 0) {
                    } else {
                        (((struct o50_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x91 + ((int)stk + 0)), t432));
                        *(unsigned int *)(((int)stk + 28)) = (*(int *)(((int)stk + 80)));
                        t545 = (*(int *)(((int)stk + 28)));
                        if ((int)(*(int *)(((int)stk + 28))) < 0) {
                        } else {
                            t545 = 0x0;
                            if (0x8C1D05D0 != 0) {
                                (((struct o80_uchar *)(((int)stk + 0)))->v) = 0x11;
                                (((struct o4C_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7a3c(0x8C1D05D0, (0x81 + ((int)stk + 0)), (0x91 + ((int)stk + 0)), 0x100));
                                t448 = *(int *)(((int)stk + 76));
                                FUN_8c0d78a4(a4, ((int)stk + 0), 0xFFC4);
                                FUN_8c0d78a4(a4, (((int)stk + 0) + 0x2), (t448 + 0x13));
                                (((struct o48_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, ((int)stk + 0), 0x4));
                                *(unsigned int *)(((int)stk + 24)) = (*(int *)(((int)stk + 72)));
                                t545 = (*(int *)(((int)stk + 24)));
                                if ((int)(*(int *)(((int)stk + 24))) < 0) {
                                } else {
                                    (((struct o44_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x80 + ((int)stk + 0)), 0x11));
                                    *(unsigned int *)(((int)stk + 20)) = (*(int *)(((int)stk + 68)));
                                    t545 = (*(int *)(((int)stk + 20)));
                                    if ((int)(*(int *)(((int)stk + 20))) < 0) {
                                    } else {
                                        (((struct o40_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x91 + ((int)stk + 0)), t448));
                                        *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 64)));
                                        t461 = *(int *)(((int)stk + 16));
                                        t545 = 0x0;
                                        if ((int)(*(int *)(((int)stk + 16))) < 0) {
                                            t545 = t461;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                t545 = 0x0;
                if (0x8C1D05D0 != 0) {
                    (((struct o80_uchar *)(((int)stk + 0)))->v) = 0x11;
                    (((struct o4C_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7a3c(0x8C1D05D0, (0x81 + ((int)stk + 0)), (0x91 + ((int)stk + 0)), 0x100));
                    t497 = *(int *)(((int)stk + 76));
                    FUN_8c0d78a4(a4, ((int)stk + 0), 0xFFC4);
                    FUN_8c0d78a4(a4, (((int)stk + 0) + 0x2), (t497 + 0x13));
                    (((struct o48_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, ((int)stk + 0), 0x4));
                    *(unsigned int *)(((int)stk + 24)) = (*(int *)(((int)stk + 72)));
                    t545 = (*(int *)(((int)stk + 24)));
                    if ((int)(*(int *)(((int)stk + 24))) < 0) {
                    } else {
                        (((struct o44_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x80 + ((int)stk + 0)), 0x11));
                        *(unsigned int *)(((int)stk + 20)) = (*(int *)(((int)stk + 68)));
                        t545 = (*(int *)(((int)stk + 20)));
                        if ((int)(*(int *)(((int)stk + 20))) < 0) {
                        } else {
                            (((struct o40_uint *)(((int)stk + 0)))->v) = (FUN_8c0d7748(a4, (0x91 + ((int)stk + 0)), t497));
                            *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 64)));
                            t510 = *(int *)(((int)stk + 16));
                            t545 = 0x0;
                            if ((int)(*(int *)(((int)stk + 16))) < 0) {
                                t545 = t510;
                            }
                        }
                    }
                }
            }
        }
    }
    return t545;
}

float FUN_8c075130(int a4)
{
    int stk[6];
    register float u6;
    register float u7;
    register float u9;
    register float t10;
    register int t11;
    register int t12;
    register int t19;
    register int t29;
    register float u30;
    register float u32;
    register float u44;
    register float u46;
    register float u61;
    register int t133;
    register float t136;
    register int t145;
    register int t149;
    register int t151;
    register int t152;
    register int t154;
    register int t162;
    register float u193;
    register float u120;
    register float u123;
    register float u27;
    register float u108;
    register float u190;

    (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFFFFBF);
    FUN_8c27a488(((int)stk + 0), (a4 + 0x78), 0xC);
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    *(float *)(((int)stk + 12)) = (((((struct oB0_float *)(a4))->v)) - ((((struct oD4_float *)(a4))->v)));
    (((struct o10_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)((a4 + 0xB0)))->v)) - ((((struct o8_float *)((a4 + 0xD4)))->v)));
    u6 = (((struct oC_float *)(((int)stk + 0)))->v);
    u7 = (((struct o14_float *)(((int)stk + 0)))->v);
    u9 = (u7 * u7);
    t10 = FUN_8c104fac((((u6 * u6)) + u9));
    t11 = (((struct o24C_int *)(a4))->v);
    t12 = (((struct o7C_int *)(t11))->v);
    if (!(((((struct o28_float *)(t12))->v)) > t10)) {
        if ((((((struct oA8_int *)(a4))->v)) & 0x80) == 0) {
            (((struct o18C_float *)(a4))->v) = ((((struct o30_float *)(t12))->v));
            t19 = (((struct o24C_int *)(a4))->v);
            if ((((((struct oD0_int *)(((((struct o6C_int *)(t19))->v))))->v)) & 0x2) != 0) {
                u27 = ((((struct o10_float *)(((((struct o7C_int *)(t19))->v))))->v));
            } else {
                u27 = ((((struct oC_float *)(((((struct o7C_int *)(t19))->v))))->v));
            }
            t29 = (((struct o7C_int *)(t19))->v);
            u30 = (((struct o14_float *)(t29))->v);
            u32 = u27;
            if ((t10 - ((((struct o24_float *)(t29))->v))) > (u27 + u30)) {
                u32 = (u27 + u30);
            }
            FUN_8c075750(a4, u32);
        }
        u120 = t10;
    } else {
        u44 = (((struct o84_float *)(((((struct o6C_int *)(t11))->v))))->v);
        if (((((struct o18C_float *)(a4))->v)) > t10) {
            (((struct o18C_float *)(a4))->v) = ((((struct o34_float *)(t12))->v));
            (((struct o84_float *)(a4))->v) = u44;
            u46 = (t10 - 1.0f);
            if (0.0f > (t10 - 1.0f)) {
                u46 = 0.0f;
            }
            if (((((struct o84_float *)(a4))->v)) > u46) {
                (((struct o84_float *)(a4))->v) = u46;
            }
            (((struct oC_float *)(((int)stk + 0)))->v) = (((((struct oB8_float *)(((((struct oF4_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v))))->v)) - ((((struct oD4_float *)(a4))->v)));
            (((struct o10_float *)(((int)stk + 0)))->v) = 0.0f;
            (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct oC0_float *)(((((struct oF4_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v))))->v)) - ((((struct o8_float *)((a4 + 0xD4)))->v)));
            u108 = u46;
        } else {
            (((struct o18C_float *)(a4))->v) = ((((struct o30_float *)(t12))->v));
            u61 = (((struct o84_float *)(a4))->v);
            if (u61 > u44) {
                (((struct o84_float *)(a4))->v) = (u61 - ((((struct o1C_float *)(((((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)));
                if (0.0f > ((((struct o84_float *)(a4))->v))) {
                    (((struct o84_float *)(a4))->v) = 0.0f;
                }
            } else {
                if (u61 == 0.0f) {
                    (((struct oC_float *)(((int)stk + 0)))->v) = (((((struct oB8_float *)(((((struct oF4_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v))))->v)) - ((((struct oD4_float *)(a4))->v)));
                    (((struct o10_float *)(((int)stk + 0)))->v) = 0.0f;
                    (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct oC0_float *)(((((struct oF4_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v))))->v)) - ((((struct o8_float *)((a4 + 0xD4)))->v)));
                }
            }
            u108 = t10;
        }
        u120 = u108;
        u123 = u44;
    }
    if (((((struct o24_float *)(((((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)) > u120) {
        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x40);
    }
    t133 = (((struct o198_int *)(a4))->v);
    if ((int)t133 > 0) {
        (((struct o198_uint *)(a4))->v) = (t133 - 1);
        u190 = u123;
    } else {
        if ((((((struct oA8_int *)(a4))->v)) & 0x200) != 0) {
            t136 = FUN_8c274194((a4 + 0x6C), (a4 + 0x19C));
            if (t136 > 2.0f) {
                FUN_8c06e19c((a4 + 0x108), ((int)stk + 0), 0x1);
            } else {
                FUN_8c06e19c((a4 + 0x108), ((int)stk + 0), ((((struct o1A8_int *)(a4))->v)));
                (((struct o1A8_uint *)(a4))->v) = (((((((struct o1A8_int *)(a4))->v)) == 0)) ? 1 : 0);
            }
            (((struct o198_uint *)(a4))->v) = 0xC;
            t145 = *(int *)(((a4 + 0x6C) + 0x4));
            (((struct o19C_uint *)(a4))->v) = ((((struct o6C_int *)(a4))->v));
            *(unsigned int *)(((a4 + 0x19C) + 0x4)) = t145;
            *(unsigned int *)(((a4 + 0x19C) + 0x8)) = (*(int *)(((a4 + 0x6C) + 0x8)));
        } else {
            t149 = jtArcTan(((((struct oC_float *)(((int)stk + 0)))->v)), ((((struct o14_float *)(((int)stk + 0)))->v)));
            t151 = EnemyLibSubAngle((*(int *)(((int)stk + 4))), t149);
            t152 = t151;
            if ((int)t151 < 0) {
                t152 = (-t151);
            }
            t154 = (((struct o190_int *)(a4))->v);
            if ((int)t154 > (int)t152) {
                (((struct o190_uint *)(a4))->v) = t152;
            } else {
                (((struct o190_uint *)(a4))->v) = (asmEnemyLibAngleSupple(t154, t152, ((((struct o58_int *)(((((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v))));
                t162 = (((struct o54_int *)(((((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v);
                if ((int)((((struct o190_int *)(a4))->v)) > (int)t162) {
                    (((struct o190_uint *)(a4))->v) = t162;
                }
            }
            *(unsigned int *)(((int)stk + 4)) = (asmEnemyLibAngleSupple((*(int *)(((int)stk + 4))), t149, ((((struct o190_int *)(a4))->v))));
        }
    }
    FUN_8c105520(((int)stk + 0), (((int)stk + 0) + 0xC));
    u193 = (((struct o84_float *)(a4))->v);
    if (u193 == 0.0f) {
        (((struct o7C_uint *)(a4))->v) = (*(int *)(((int)stk + 4)));
    } else {
        (((struct oD4_float *)(a4))->v) = ((((*(float *)(((int)stk + 12))) * u193)) + ((((struct oD4_float *)(a4))->v)));
        (((struct o8_float *)((a4 + 0xD4)))->v) = (((((((struct o14_float *)(((int)stk + 0)))->v)) * ((((struct o84_float *)(a4))->v)))) + ((((struct o8_float *)((a4 + 0xD4)))->v)));
    }
    (((struct o4_float *)((a4 + 0xD4)))->v) = (((((struct o4_float *)((a4 + 0xD4)))->v)) + ((((struct oF0_float *)(a4))->v)));
    return (u120 - ((((struct o84_float *)(a4))->v)));
}

int FUN_8c101f5c(void)
{
    int stk[24];
    register int t1;
    register int t3;
    register int t5;
    register int t7;
    register int t9;
    register int t11;
    register int t13;
    register int t15;
    register int t98;
    register int t17;
    int t23;
    register float u24;
    register int t29;
    register int t30;
    register int t35;
    register float u37;
    register int t42;
    register int t43;
    register int t45;
    int t49;
    register float u50;
    register float u60;
    register int t73;
    register int t74;
    int t78;
    register float u79;
    register float u86;
    register int t93;

    t1 = (((struct o0_int *)0x8C21DD94)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x2C) + 0x0)) = ((((struct o3C_int *)0x8C21DD54)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x2C) + 0x4)) = t1;
    t3 = (((struct o8_int *)0x8C21DD94)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x2C) + 0x8)) = ((((struct o4_int *)0x8C21DD94)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x2C) + 0xC)) = t3;
    t5 = (((struct o10_int *)0x8C21DD94)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0x0)) = ((((struct oC_int *)0x8C21DD94)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0x4)) = t5;
    t7 = (((struct o18_int *)0x8C21DD94)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0x8)) = ((((struct o14_int *)0x8C21DD94)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0xC)) = t7;
    t9 = (((struct o20_int *)0x8C21DD94)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o1C_int *)0x8C21DD94)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t9;
    t11 = (((struct o28_int *)0x8C21DD94)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = ((((struct o24_int *)0x8C21DD94)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0xC)) = t11;
    t13 = (((struct o30_int *)0x8C21DD94)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o2C_int *)0x8C21DD94)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t13;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o34_int *)0x8C21DD94)->v));
    t15 = (((struct o0_int *)0x8C21DD54)->v);
    t98 = t15;
    if (t15 == -1) {
    } else {
        njControl3D(0x0);
        *(unsigned int *)(((int)stk + 12)) = (((int)stk + 0) + 0x3C);
        *(unsigned int *)(((int)stk + 16)) = (((int)stk + 0) + 0x2C);
        t17 = (((struct o0_int *)0x8C21DD54)->v);
        FUN_8c27a488((((int)stk + 0) + 0x3C), (*(int *)(((((t17 << 1) + t17) << 2) + 0x8C21DC40))), 0x20);
        FUN_8c27c8cc((*(int *)(((int)stk + 8))));
        t23 = (((struct o0_int *)0x8C21DD54)->v);
        if ((t23 != 0) && (t23 != 1)) {
            if ((t23 == 2) || (t23 == 3)) {
                u24 = (((struct o10_float *)0x8C21DD54)->v);
                (((struct o40_float *)(((int)stk + 0)))->v) = ((*(float *)(((int)stk + 64))) + u24);
                (((struct o48_float *)(((int)stk + 0)))->v) = (((((struct o48_float *)(((int)stk + 0)))->v)) + u24);
                (((struct o50_float *)(((int)stk + 0)))->v) = (((((struct o50_float *)(((int)stk + 0)))->v)) + u24);
                (((struct o58_float *)(((int)stk + 0)))->v) = (((((struct o58_float *)(((int)stk + 0)))->v)) + u24);
                t29 = (((struct o1C_int *)0x8C21DD54)->v);
                *(unsigned int *)(((int)stk + 20)) = (((t29 << 2) << 2) + 0x8C21DCB0);
                t30 = ((int (*)(int, int, int, int, float))(njDrawPolygon2D))((((int)stk + 0) + 0xC), 0x4, 0x80000060, (((t29 << 2) << 2) + 0x8C21DCB0), -1.00100005f);
                (((struct o3C_float *)(((int)stk + 0)))->v) = ((*(float *)(((int)stk + 60))) + 512.0f);
                (((struct o44_float *)(((int)stk + 0)))->v) = (((((struct o44_float *)(((int)stk + 0)))->v)) + 512.0f);
                (((struct o4C_float *)(((int)stk + 0)))->v) = (((((struct o4C_float *)(((int)stk + 0)))->v)) + 512.0f);
                (((struct o54_float *)(((int)stk + 0)))->v) = (((((struct o54_float *)(((int)stk + 0)))->v)) + 512.0f);
                t35 = ((int (*)(int, int, int, float))(njDrawPolygon2D))((((int)stk + 0) + 0xC), 0x4, 0x80000060, -1.00100005f);
            }
        } else {
            u37 = (((struct o10_float *)0x8C21DD54)->v);
            (((struct o3C_float *)(((int)stk + 0)))->v) = ((*(float *)(((int)stk + 60))) + u37);
            (((struct o44_float *)(((int)stk + 0)))->v) = (((((struct o44_float *)(((int)stk + 0)))->v)) + u37);
            (((struct o4C_float *)(((int)stk + 0)))->v) = (((((struct o4C_float *)(((int)stk + 0)))->v)) + u37);
            (((struct o54_float *)(((int)stk + 0)))->v) = (((((struct o54_float *)(((int)stk + 0)))->v)) + u37);
            t42 = (((struct o1C_int *)0x8C21DD54)->v);
            *(unsigned int *)(((int)stk + 20)) = (((t42 << 2) << 2) + 0x8C21DC70);
            t43 = ((int (*)(int, int, int, int, float))(njDrawPolygon2D))((((int)stk + 0) + 0xC), 0x4, 0x80000060, (((t42 << 2) << 2) + 0x8C21DC70), -1.00100005f);
        }
        t45 = (((struct o0_int *)0x8C21DD54)->v);
        FUN_8c27a488((((int)stk + 0) + 0x3C), (*(int *)(((((t45 << 1) + t45) << 2) + 0x8C21DC44))), 0x20);
        t49 = (((struct o0_int *)0x8C21DD54)->v);
        if ((t49 != 0) && (t49 != 1)) {
            if ((t49 == 2) || (t49 == 3)) {
                u50 = (((struct o10_float *)0x8C21DD54)->v);
                (((struct o40_float *)(((int)stk + 0)))->v) = (((((struct o40_float *)(((int)stk + 0)))->v)) + u50);
                (((struct o48_float *)(((int)stk + 0)))->v) = (((((struct o48_float *)(((int)stk + 0)))->v)) + u50);
                (((struct o50_float *)(((int)stk + 0)))->v) = (((((struct o50_float *)(((int)stk + 0)))->v)) + u50);
                (((struct o58_float *)(((int)stk + 0)))->v) = (((((struct o58_float *)(((int)stk + 0)))->v)) + u50);
                *(unsigned int *)(((int)stk + 20)) = (((((((struct oC_int *)0x8C21DD54)->v)) << 2) << 2) + 0x8C21DD10);
            }
        } else {
            u60 = (((struct o10_float *)0x8C21DD54)->v);
            (((struct o3C_float *)(((int)stk + 0)))->v) = (((((struct o3C_float *)(((int)stk + 0)))->v)) + u60);
            (((struct o44_float *)(((int)stk + 0)))->v) = (((((struct o44_float *)(((int)stk + 0)))->v)) + u60);
            (((struct o4C_float *)(((int)stk + 0)))->v) = (((((struct o4C_float *)(((int)stk + 0)))->v)) + u60);
            (((struct o54_float *)(((int)stk + 0)))->v) = (((((struct o54_float *)(((int)stk + 0)))->v)) + u60);
            *(unsigned int *)(((int)stk + 20)) = (((((((struct oC_int *)0x8C21DD54)->v)) << 2) << 2) + 0x8C21DCF0);
        }
        FUN_8c27c8cc((*(int *)(((((((struct o8_int *)0x8C21DD54)->v)) << 2) + ((int)stk + 0)))));
        t73 = ((int (*)(int, int, int, float))(njDrawPolygon2D))((((int)stk + 0) + 0xC), 0x4, 0x80000020, -1.0f);
        t74 = (((struct o0_int *)0x8C21DD54)->v);
        FUN_8c27a488((((int)stk + 0) + 0x3C), (*(int *)(((((t74 << 1) + t74) << 2) + 0x8C21DC48))), 0x20);
        *(unsigned int *)(((int)stk + 16)) = (((int)stk + 0) + 0x1C);
        t78 = (((struct o0_int *)0x8C21DD54)->v);
        if ((t78 != 0) && (t78 != 1)) {
            if ((t78 == 2) || (t78 == 3)) {
                u79 = (((struct o10_float *)0x8C21DD54)->v);
                *(float *)(((int)stk + 64)) = ((*(float *)(((int)stk + 64))) + u79);
                *(float *)(((int)stk + 72)) = ((*(float *)(((int)stk + 72))) + u79);
                *(float *)(((int)stk + 80)) = ((*(float *)(((int)stk + 80))) + u79);
                *(float *)(((int)stk + 88)) = ((*(float *)(((int)stk + 88))) + u79);
            }
        } else {
            u86 = (((struct o10_float *)0x8C21DD54)->v);
            *(float *)(((int)stk + 60)) = ((*(float *)(((int)stk + 60))) + u86);
            *(float *)(((int)stk + 68)) = ((*(float *)(((int)stk + 68))) + u86);
            *(float *)(((int)stk + 76)) = ((*(float *)(((int)stk + 76))) + u86);
            *(float *)(((int)stk + 84)) = ((*(float *)(((int)stk + 84))) + u86);
        }
        t93 = ((int (*)(int, int, int, float))(njDrawPolygon2D))((((int)stk + 0) + 0xC), 0x4, 0x20, -1.00100005f);
        FUN_8c27c894(0x8C21DD74);
        t98 = (FUN_8c27c4f4(((((struct o34_float *)0x8C21DD54)->v)), ((((struct o38_float *)0x8C21DD54)->v))));
    }
    return t98;
}

int FUN_8c282220(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10)
{
    int stk[14];
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u10;
    register float u11;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    register float u18;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register float u24;
    register float u25;
    register float u54;
    register float u55;
    register float u60;
    register float u61;
    register float u62;
    register float u30;
    register float u31;
    register float u33;
    register float u34;
    register float u35;
    register float u37;
    register float u38;
    register float u40;
    register float u42;
    register float u43;
    register float u44;
    register float u45;
    register float u46;
    register float u47;
    register float u76;
    register float u80;
    register float u81;
    register float u85;
    register float u88;
    register float u91;
    register float u92;
    register float u93;
    register float u95;
    register float u96;
    register float u98;
    register float u99;
    register float u102;
    register float u106;
    register float u110;
    register float u114;
    register float u118;
    register float u122;
    register float u125;
    register float u129;
    register float u132;
    register float u134;
    register float u136;
    register float u138;
    register float u140;
    register float u142;
    register float u145;
    register float u148;
    register float u151;
    register float u153;
    register float u154;
    register float u157;
    register float u158;
    register float u159;
    register float u160;
    register float u161;
    register float u162;
    register float u163;
    register int t64;
    register int t65;
    register float u66;
    register float u67;
    register float u69;
    register float u72;
    register float u73;
    register float u74;
    register float u57;
    float s1;

    u0 = (((struct o0_float *)0x8C32FD98)->v);
    u1 = (((struct oC_float *)0x8C32FD98)->v);
    u2 = (((struct o34_float *)0x8C32FD98)->v);
    u3 = (((struct o10_float *)0x8C32FD98)->v);
    u4 = (((struct o38_float *)0x8C32FD98)->v);
    u5 = (((struct oC_float *)(a4))->v);
    u6 = (((struct oC_float *)(a5))->v);
    u7 = (((struct o2C_float *)0x8C32FD98)->v);
    if (u7 > (1.0f / u5)) {
        u8 = (((struct oC_float *)(a4))->v);
        t65 = *(int *)((a4 + 0x0));
        *(float *)(((int)stk + 36)) = u8;
        u10 = (((struct o10_float *)(a4))->v);
        u11 = (((struct o14_float *)(a4))->v);
        *(float *)(((int)stk + 4)) = ((((struct o4_float *)(a4))->v));
        u13 = ((u10 - u3) * (1.0f / u8));
        u14 = (1.0f / (u0 * u4));
        u15 = ((u11 - u1) * (1.0f / u8));
        u16 = (1.0f / (u0 * u2));
        *(float *)(((int)stk + 8)) = ((((struct o8_float *)(a4))->v));
        u18 = (((struct oC_float *)(a5))->v);
        t64 = *(int *)((a5 + 0x0));
        *(float *)(((int)stk + 40)) = u18;
        u20 = (((struct o10_float *)(a5))->v);
        *(float *)(((int)stk + 52)) = u20;
        u21 = (((struct o14_float *)(a5))->v);
        u22 = ((u20 - u3) * (1.0f / u18));
        u23 = (1.0f / (u0 * u4));
        u24 = ((u21 - u1) * (1.0f / u18));
        u25 = (1.0f / (u0 * u2));
        *(float *)(((int)stk + 24)) = ((((struct o4_float *)(a5))->v));
        *(float *)(((int)stk + 20)) = ((((struct o8_float *)(a5))->v));
        *(float *)(((int)stk + 28)) = (*(float *)(((int)stk + 40)));
        *(float *)(((int)stk + 16)) = (*(float *)(((int)stk + 52)));
        *(float *)(((int)stk + 12)) = u21;
        u66 = (u13 * u14);
        u67 = (u22 * u23);
        u69 = (u15 * u16);
        u72 = (1.0f / u8);
        u73 = (1.0f / u18);
        u74 = (u24 * u25);
    } else {
        t64 = 0x8C32FDC4;
        t65 = 0x8C32FD98;
        u54 = f10;
        u55 = (1.0f / (u0 * u4));
        u60 = (1.0f / u5);
        u61 = (1.0f / u6);
        u62 = (1.0f / (u0 * u2));
        if (u7 > (1.0f / u6)) {
            u30 = (((struct oC_float *)(a5))->v);
            u31 = (((struct o10_float *)(a5))->v);
            t65 = *(int *)((a5 + 0x0));
            *(float *)(((int)stk + 32)) = u31;
            u33 = ((u31 - u3) * (1.0f / u30));
            u34 = (1.0f / (u0 * u4));
            u35 = (((struct o14_float *)(a5))->v);
            *(float *)(((int)stk + 4)) = ((((struct o4_float *)(a5))->v));
            u37 = ((u35 - u1) * (1.0f / u30));
            u38 = (1.0f / (u0 * u2));
            *(float *)(((int)stk + 8)) = ((((struct o8_float *)(a5))->v));
            u40 = (((struct oC_float *)(a4))->v);
            t64 = *(int *)((a4 + 0x0));
            *(float *)(((int)stk + 44)) = u40;
            u42 = (((struct o10_float *)(a4))->v);
            *(float *)(((int)stk + 48)) = u42;
            u43 = (((struct o14_float *)(a4))->v);
            u44 = ((u42 - u3) * (1.0f / u40));
            u45 = (1.0f / (u0 * u4));
            u46 = ((u43 - u1) * (1.0f / u40));
            u47 = (1.0f / (u0 * u2));
            *(float *)(((int)stk + 24)) = ((((struct o4_float *)(a4))->v));
            *(float *)(((int)stk + 20)) = ((((struct o8_float *)(a4))->v));
            *(float *)(((int)stk + 28)) = (*(float *)(((int)stk + 44)));
            *(float *)(((int)stk + 16)) = (*(float *)(((int)stk + 48)));
            *(float *)(((int)stk + 12)) = u43;
            u54 = (u33 * u34);
            u55 = (u44 * u45);
            u57 = (u37 * u38);
            u60 = (1.0f / u30);
            u61 = (1.0f / u40);
            u62 = (u46 * u47);
        }
        u66 = u54;
        u67 = u55;
        u69 = u57;
        u72 = u60;
        u73 = u61;
        u74 = u62;
    }
    *(float *)(((int)stk + 0)) = ((u7 - u72) / (u73 - u72));
    u76 = *(float *)(((int)stk + 4));
    u80 = u76;
    u80 = u80 + (((u7 - u72) / (u73 - u72))) * (((*(float *)(((int)stk + 24))) - u76));
    *(float *)(((int)stk + 4)) = u80;
    u81 = *(float *)(((int)stk + 8));
    u85 = u81;
    u85 = u85 + (((u7 - u72) / (u73 - u72))) * (((*(float *)(((int)stk + 20))) - u81));
    u88 = u66;
    u88 = u88 + (((u7 - u72) / (u73 - u72))) * ((u67 - u66));
    *(float *)(((int)stk + 8)) = u85;
    u91 = u69;
    u91 = u91 + (((u7 - u72) / (u73 - u72))) * ((u74 - u69));
    u92 = (u0 * u4);
    u93 = (u0 * u2);
    u95 = (u92 * u88);
    u96 = u3;
    u96 = u96 + ((1.0f / u7)) * u95;
    u98 = (u93 * u91);
    u99 = u1;
    u99 = u99 + ((1.0f / u7)) * u98;
    u102 = (float)(unsigned char)((unsigned int)((unsigned int)t65 >> 16) >> 8);
    if (0.0f > (float)(unsigned char)((unsigned int)((unsigned int)t65 >> 16) >> 8)) {
        u102 = ((float)(unsigned char)((unsigned int)((unsigned int)t65 >> 16) >> 8) + 4.2949673e+09f);
    }
    u106 = (float)(unsigned char)((unsigned int)t65 >> 16);
    if (0.0f > (float)(unsigned char)((unsigned int)t65 >> 16)) {
        u106 = ((float)(unsigned char)((unsigned int)t65 >> 16) + 4.2949673e+09f);
    }
    u110 = (float)(unsigned char)((unsigned int)t65 >> 8);
    if (0.0f > (float)(unsigned char)((unsigned int)t65 >> 8)) {
        u110 = ((float)(unsigned char)((unsigned int)t65 >> 8) + 4.2949673e+09f);
    }
    u114 = (float)(unsigned char)t65;
    if (0.0f > (float)(unsigned char)t65) {
        u114 = ((float)(unsigned char)t65 + 4.2949673e+09f);
    }
    u118 = (float)(unsigned char)((unsigned int)((unsigned int)t64 >> 16) >> 8);
    if (0.0f > (float)(unsigned char)((unsigned int)((unsigned int)t64 >> 16) >> 8)) {
        u118 = ((float)(unsigned char)((unsigned int)((unsigned int)t64 >> 16) >> 8) + 4.2949673e+09f);
    }
    u122 = (float)(unsigned char)((unsigned int)t64 >> 16);
    if (0.0f > (float)(unsigned char)((unsigned int)t64 >> 16)) {
        u122 = ((float)(unsigned char)((unsigned int)t64 >> 16) + 4.2949673e+09f);
    }
    u125 = (float)(unsigned char)((unsigned int)t64 >> 8);
    if (0.0f > (float)(unsigned char)((unsigned int)t64 >> 8)) {
        u125 = ((float)(unsigned char)((unsigned int)t64 >> 8) + 4.2949673e+09f);
    }
    u129 = (float)(unsigned char)t64;
    if (0.0f > (float)(unsigned char)t64) {
        u129 = ((float)(unsigned char)t64 + 4.2949673e+09f);
    }
    u132 = *(float *)(((int)stk + 0));
    u134 = u102;
    u134 = u134 + u132 * ((u118 - u102));
    u136 = u110;
    u136 = u136 + u132 * ((u125 - u110));
    u138 = u106;
    u138 = u138 + u132 * ((u122 - u106));
    u140 = u114;
    u140 = u140 + u132 * ((u129 - u114));
    u142 = u134;
    if (!(2.14748365e+09f > u134)) {
        u142 = (u134 - (2.14748365e+09f + 2.14748365e+09f));
    }
    u145 = u138;
    if (!(2.14748365e+09f > u138)) {
        u145 = (u138 - (2.14748365e+09f + 2.14748365e+09f));
    }
    u148 = u136;
    if (!(2.14748365e+09f > u136)) {
        u148 = (u136 - (2.14748365e+09f + 2.14748365e+09f));
    }
    u151 = u140;
    if (!(2.14748365e+09f > u140)) {
        u151 = (u140 - (2.14748365e+09f + 2.14748365e+09f));
    }
    u153 = *(float *)(((int)stk + 12));
    u154 = *(float *)(((int)stk + 16));
    u157 = ((u96 - u154) * (u96 - u154));
    u157 = u157 + ((u99 - u153)) * ((u99 - u153));
    *(unsigned int *)((((a6 + 0x1C) - 0x4) + 0x0)) = ((((((int)u142 << 16) << 8) | ((int)u145 << 16)) | ((int)u148 << 8)) | (int)u151);
    s1 = _builtin_sqrtf(u157);
    u158 = ((u99 - u153) * (1.0f / s1));
    u159 = ((u96 - u154) * (1.0f / s1));
    u160 = (u159 * 0.524999976f);
    u161 = (u159 * 0.524999976f);
    u162 = (-(u158 * 0.524999976f));
    u163 = (-(u158 * 0.524999976f));
    *(float *)(((((a6 + 0x1C) - 0x4) - 0x4) + 0x0)) = (*(float *)(((int)stk + 4)));
    *(float *)((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)(((int)stk + 8)));
    *(float *)(((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (1.0f / u7);
    *(float *)((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u96 - ((-(u158 * 0.524999976f))));
    *(float *)(((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u99 - ((u159 * 0.524999976f)));
    *(unsigned int *)((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = t64;
    *(float *)(((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) + 0x0)) = (*(float *)(((int)stk + 24)));
    *(float *)((((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)(((int)stk + 20)));
    *(float *)(((((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)(((int)stk + 28)));
    *(float *)((((((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((*(float *)(((int)stk + 16))) - ((-(u158 * 0.524999976f))));
    *(float *)(((((((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((*(float *)(((int)stk + 12))) - ((u159 * 0.524999976f)));
    *(unsigned int *)((((((((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)((((((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)((((((((((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = ((((((int)u142 << 16) << 8) | ((int)u145 << 16)) | ((int)u148 << 8)) | (int)u151);
    *(float *)(((((((((((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) + 0x0)) = (*(float *)(((int)stk + 4)));
    *(float *)((((((((((((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)(((int)stk + 8)));
    *(float *)(((((((((((((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (1.0f / u7);
    *(float *)((((((((((((((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((u162 + u163) + u96);
    *(float *)(((((((((((((((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((u160 + u161) + u99);
    *(unsigned int *)((((((((((((((((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)((((((((((((((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)((((((((((((((((((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = t64;
    *(float *)(((((((((((((((((((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) + 0x0)) = (*(float *)(((int)stk + 24)));
    *(float *)((((((((((((((((((((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)(((int)stk + 20)));
    *(float *)(((((((((((((((((((((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)(((int)stk + 28)));
    *(float *)((((((((((((((((((((((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((u162 + u163) + (*(float *)(((int)stk + 16))));
    *(float *)(((((((((((((((((((((((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((u160 + u161) + (*(float *)(((int)stk + 12))));
    *(unsigned int *)((((((((((((((((((((((((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
    _builtin_prefetch((void *)((((((((((((((((((((((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    return (((((((((((((((((((((((((((((((((a6 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}
