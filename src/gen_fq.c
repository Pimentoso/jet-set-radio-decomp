/* Straight-line functions with calls and guards (batch gen_fq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o40_float { char p[0x40]; float v; };
struct o48_int { char p[0x48]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
float FUN_8c013668(float);
float FUN_8c013708(float);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27b774(int);
int FUN_8c27b7f6(int, int);
extern void _builtin_prefetch(void *);
float FUN_8c0c743c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7);
int FUN_8c244040(int a4, int a5, int a6, int a7, float f4);
int FUN_8c281720(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c260208(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c261dac(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c23c5a4(int a4, int a5, int a6, int a7, int a8, int a9, float f4);

float FUN_8c0c743c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    t2 = *(int *)(((((a7 << 1) + a7) << 2) + (*(int *)((a6 + 0x0)))));
    t3 = *(int *)((t2 + 0x10));
    t4 = *(int *)((t2 + 0x14));
    t5 = *(int *)((t2 + 0x0));
    t2 = *(int *)(((*(int *)(((((a5 << 1) + a5) << 2) + (*(int *)((a4 + 0x0)))))) + 0x0));
    u0 = f6;
    if (f6 > f4) {
        u0 = f4;
    }
    u1 = FUN_8c013708((u0 * 0.03125f));
    u0 = 0.0f;
    if ((u1 * 32.0f) > 0.0f) {
        u1 = f6;
        if (f6 > f4) {
            u1 = f4;
        }
        u2 = FUN_8c013708((u1 * 0.03125f));
        u0 = (u2 * 32.0f);
    }
    u1 = (float)t3;
    if (0.0f > (float)t3) {
        u1 = ((float)t3 + 4.2949673e+09f);
    }
    if (u1 > u0) {
        u0 = f6;
        if (f6 > f4) {
            u0 = f4;
        }
        u1 = FUN_8c013708((u0 * 0.03125f));
        u0 = 0.0f;
        if ((u1 * 32.0f) > 0.0f) {
            u1 = f6;
            if (f6 > f4) {
                u1 = f4;
            }
            u2 = FUN_8c013708((u1 * 0.03125f));
            u0 = (u2 * 32.0f);
        }
        u1 = u0;
    } else {
        u0 = (float)t3;
        if (0.0f > (float)t3) {
            u0 = ((float)t3 + 4.2949673e+09f);
        }
        u1 = u0;
    }
    u0 = u1;
    if (u1 > 2.14748365e+09f) {
        u0 = (u1 + -4.2949673e+09f);
    }
    u1 = f7;
    if (f7 > f5) {
        u1 = f5;
    }
    u2 = FUN_8c013708((u1 * 0.03125f));
    u1 = 0.0f;
    if ((u2 * 32.0f) > 0.0f) {
        u2 = f7;
        if (f7 > f5) {
            u2 = f5;
        }
        u3 = FUN_8c013708((u2 * 0.03125f));
        u1 = (u3 * 32.0f);
    }
    u2 = (float)t4;
    if (0.0f > (float)t4) {
        u2 = ((float)t4 + 4.2949673e+09f);
    }
    if (u2 > u1) {
        u1 = f7;
        if (f7 > f5) {
            u1 = f5;
        }
        u2 = FUN_8c013708((u1 * 0.03125f));
        u1 = 0.0f;
        if ((u2 * 32.0f) > 0.0f) {
            u2 = f7;
            if (f7 > f5) {
                u2 = f5;
            }
            u3 = FUN_8c013708((u2 * 0.03125f));
            u1 = (u3 * 32.0f);
        }
        u2 = u1;
    } else {
        u1 = (float)t4;
        if (0.0f > (float)t4) {
            u1 = ((float)t4 + 4.2949673e+09f);
        }
        u2 = u1;
    }
    u1 = u2;
    if (u2 > 2.14748365e+09f) {
        u1 = (u2 + -4.2949673e+09f);
    }
    u2 = f6;
    if (f4 > f6) {
        u2 = f4;
    }
    u3 = FUN_8c013668((u2 * 0.03125f));
    u2 = 0.0f;
    if ((u3 * 32.0f) > 0.0f) {
        u3 = f6;
        if (f4 > f6) {
            u3 = f4;
        }
        u4 = FUN_8c013668((u3 * 0.03125f));
        u2 = (u4 * 32.0f);
    }
    u3 = (float)t3;
    if (0.0f > (float)t3) {
        u3 = ((float)t3 + 4.2949673e+09f);
    }
    if (u3 > u2) {
        u2 = f6;
        if (f4 > f6) {
            u2 = f4;
        }
        u3 = FUN_8c013668((u2 * 0.03125f));
        u2 = 0.0f;
        if ((u3 * 32.0f) > 0.0f) {
            u3 = f6;
            if (f4 > f6) {
                u3 = f4;
            }
            u4 = FUN_8c013668((u3 * 0.03125f));
            u2 = (u4 * 32.0f);
        }
        u3 = u2;
    } else {
        u2 = (float)t3;
        if (0.0f > (float)t3) {
            u2 = ((float)t3 + 4.2949673e+09f);
        }
        u3 = u2;
    }
    u2 = u3;
    if (u3 > 2.14748365e+09f) {
        u2 = (u3 + -4.2949673e+09f);
    }
    u3 = f7;
    if (f5 > f7) {
        u3 = f5;
    }
    u4 = FUN_8c013668((u3 * 0.03125f));
    u3 = 0.0f;
    if ((u4 * 32.0f) > 0.0f) {
        u4 = f7;
        if (f5 > f7) {
            u4 = f5;
        }
        u5 = FUN_8c013668((u4 * 0.03125f));
        u3 = (u5 * 32.0f);
    }
    u4 = (float)t4;
    if (0.0f > (float)t4) {
        u4 = ((float)t4 + 4.2949673e+09f);
    }
    if (u4 > u3) {
        u3 = f7;
        if (f5 > f7) {
            u3 = f5;
        }
        u4 = FUN_8c013668((u3 * 0.03125f));
        u3 = 0.0f;
        if ((u4 * 32.0f) > 0.0f) {
            u4 = f7;
            if (f5 > f7) {
                u4 = f5;
            }
            u5 = FUN_8c013668((u4 * 0.03125f));
            u3 = (u5 * 32.0f);
        }
        u4 = u3;
    } else {
        u3 = (float)t4;
        if (0.0f > (float)t4) {
            u3 = ((float)t4 + 4.2949673e+09f);
        }
        u4 = u3;
    }
    u3 = u4;
    if (u4 > 2.14748365e+09f) {
        u3 = (u4 + -4.2949673e+09f);
    }
    u4 = u3;
    if (u3 > 2.14748365e+09f) {
        u4 = (u3 + -4.2949673e+09f);
    }
    if ((unsigned int)(int)u4 > (unsigned int)(int)u1) {
        t4 = 0xFFFFFFFE;
        t6 = t0;
        t0 = ((int)u1 * t3);
        t7 = t1;
        t1 = (int)u1;
        for (;;) {
            if ((unsigned int)(int)u2 > (unsigned int)(int)u0) {
                t4 = 0x2;
                t8 = (int)u0;
                if ((unsigned int)((int)u2 - (int)u0) > (unsigned int)t4) {
                    t6 = (int)u0;
                    t6 = (t6 + t0);
                    t9 = (int)u0;
                    for (;;) {
                        t4 = t6;
                        t4 = (t4 << 1);
                        t7 = (*(short *)((t5 + t4)));
                        t6 = (t6 + 0x2);
                        *(unsigned short *)((t2 + t4)) = t7;
                        t4 = t9;
                        t4 = (t4 + 0x1);
                        t4 = (t4 + t0);
                        t4 = (t4 << 1);
                        t7 = (*(short *)((t5 + t4)));
                        t9 = (t9 + 0x2);
                        *(unsigned short *)((t2 + t4)) = t7;
                        if ((unsigned int)((int)u2 - 2) <= (unsigned int)t9) {
                            break;
                        }
                    }
                    t8 = t9;
                }
                t7 = t8;
                t7 = (t7 + t0);
                t9 = t8;
                for (;;) {
                    if ((unsigned int)(int)u2 <= (unsigned int)t9) {
                        break;
                    }
                    t4 = t7;
                    t4 = (t4 << 1);
                    t6 = (*(short *)((t5 + t4)));
                    t7 = (t7 + 0x1);
                    t9 = (t9 + 0x1);
                    *(unsigned short *)((t2 + t4)) = t6;
                }
            }
            t1 = (t1 + 0x1);
            t0 = (t0 + t3);
            if ((unsigned int)(int)u3 <= (unsigned int)t1) {
                break;
            }
        }
    }
    return u4;
}

int FUN_8c244040(int a4, int a5, int a6, int a7, float f4)
{
    int stk[61];
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u7;
    register float u8;
    register float u9;
    register float u12;
    register float u13;
    register float u15;
    register float u17;
    register float u18;
    register int t240;
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register float u24;
    register int t36;
    register int t41;
    register int t46;
    register float u48;
    register float u49;
    register int t51;
    register float u53;
    register float u54;
    register int t56;
    register float u58;
    register float u59;
    register int t61;
    register float u63;
    register float u64;
    register int t66;
    register float u68;
    register float u69;
    register int t71;
    register float u73;
    register float u74;
    register int t76;
    register float u78;
    register float u79;
    register int t81;
    register float u83;
    register float u84;
    register int t86;
    register float u88;
    register float u89;
    register int t91;
    register float u93;
    register float u94;
    register int t96;
    register float u98;
    register float u99;
    register int t101;
    register float u103;
    register float u104;
    register int t144;
    register int t145;
    register int t146;
    register int t147;
    register int t148;
    register int t149;
    register int t150;
    register int t151;
    register int t152;
    register float u153;
    register float u154;
    register float u155;
    register float u156;
    register float u157;
    register float u172;
    register float u174;
    register float u175;
    register float u176;
    register float u178;
    register float u179;
    register float u186;
    register float u190;
    register float u194;
    register float u198;
    register int t214;
    register int t218;
    register int t228;
    register int t222;
    register int t232;
    register float u135;
    register float u136;
    register float u137;
    register float u138;
    register float u139;
    register float u116;
    register float u117;
    register float u118;
    register float u119;
    register float u120;

    u0 = (((struct o18_float *)(a5))->v);
    u1 = (((struct o14_float *)(a5))->v);
    u2 = (((struct o14_float *)(a4))->v);
    u3 = (((struct o18_float *)(a4))->v);
    u4 = (((struct o10_float *)(a5))->v);
    u5 = (((struct o10_float *)(a4))->v);
    u7 = (u1 * u3);
    u8 = (u4 * u3);
    u9 = (u0 * u5);
    u12 = (((u0 * u2)) - u7);
    u13 = (((((struct o14_float *)(a6))->v)) * (u8 - u9));
    u13 = u13 + u12 * ((((struct o10_float *)(a6))->v));
    u15 = (u4 * u2);
    u17 = (((u1 * u5)) - u15);
    u18 = u13;
    u18 = u18 + u17 * ((((struct o18_float *)(a6))->v));
    t240 = a7;
    if (!(0.0f > (u18 * f4))) {
    } else {
        (((struct o68_uint *)(((int)stk + 0)))->v) = a4;
        *(unsigned int *)(((((int)stk + 0) + 0x68) + 0x4)) = a5;
        *(unsigned int *)(((((int)stk + 0) + 0x68) + 0x8)) = a6;
        u19 = (((struct o0_float *)0x8C32FD98)->v);
        u20 = (((struct o34_float *)0x8C32FD98)->v);
        u21 = (((struct o38_float *)0x8C32FD98)->v);
        u22 = (((struct oC_float *)0x8C32FD98)->v);
        u24 = (((struct o10_float *)0x8C32FD98)->v);
        if ((*(int *)((a4 + 0x20))) == 0) {
            *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x8);
            FUN_8c279f68((((int)stk + 0) + 0x8), (a4 + 0x10), (a4 + 0x24), 0x0);
            FUN_8c279f68(((*(int *)(((int)stk + 0))) + 0x20), (a5 + 0x10), (a5 + 0x24), 0x0);
            t144 = (FUN_8c279f68(((*(int *)(((int)stk + 0))) + 0x40), (a6 + 0x10), (a6 + 0x24), 0x0));
        } else {
            if ((*(int *)((a4 + 0x20))) != 1) {
                *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x8);
                *(unsigned int *)(((int)stk + 4)) = (((int)stk + 0) + 0x8);
                FUN_8c279f68((((int)stk + 0) + 0x8), (a4 + 0x10), (a4 + 0x24), 0x0);
                FUN_8c27b7f6((*(int *)((a4 + 0x30))), (*(int *)(((int)stk + 4))));
                t36 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 4)) = (t36 + 0x20);
                FUN_8c279f68((t36 + 0x20), (a5 + 0x10), (a5 + 0x24), 0x0);
                FUN_8c27b7f6((*(int *)((a5 + 0x30))), (*(int *)(((int)stk + 4))));
                t41 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 4)) = (t41 + 0x40);
                FUN_8c279f68((t41 + 0x40), (a6 + 0x10), (a6 + 0x24), 0x0);
                t144 = (FUN_8c27b7f6((*(int *)((a6 + 0x30))), (*(int *)(((int)stk + 4)))));
            } else {
                t46 = *(int *)((a4 + 0x30));
                u48 = u21;
                u49 = (float)(unsigned char)((unsigned int)((unsigned int)t46 >> 16) >> 8);
                if ((int)(unsigned char)((unsigned int)((unsigned int)t46 >> 16) >> 8) < 0) {
                    u48 = 4.2949673e+09f;
                    u49 = ((float)(unsigned char)((unsigned int)((unsigned int)t46 >> 16) >> 8) + 4.2949673e+09f);
                }
                (((struct o8_float *)(((int)stk + 0)))->v) = (u49 / 255.0f);
                t51 = *(int *)((a4 + 0x30));
                u53 = u48;
                u54 = (float)(unsigned char)((unsigned int)t51 >> 16);
                if ((int)(unsigned char)((unsigned int)t51 >> 16) < 0) {
                    u53 = 4.2949673e+09f;
                    u54 = ((float)(unsigned char)((unsigned int)t51 >> 16) + 4.2949673e+09f);
                }
                (((struct o4_float *)((((int)stk + 0) + 0x8)))->v) = (u54 / 255.0f);
                t56 = *(int *)((a4 + 0x30));
                u58 = u53;
                u59 = (float)(unsigned char)((unsigned int)t56 >> 8);
                if ((int)(unsigned char)((unsigned int)t56 >> 8) < 0) {
                    u58 = 4.2949673e+09f;
                    u59 = ((float)(unsigned char)((unsigned int)t56 >> 8) + 4.2949673e+09f);
                }
                (((struct o8_float *)((((int)stk + 0) + 0x8)))->v) = (u59 / 255.0f);
                t61 = *(int *)((a4 + 0x30));
                u63 = u58;
                u64 = (float)(unsigned char)t61;
                if ((int)(unsigned char)t61 < 0) {
                    u63 = 4.2949673e+09f;
                    u64 = ((float)(unsigned char)t61 + 4.2949673e+09f);
                }
                (((struct oC_float *)((((int)stk + 0) + 0x8)))->v) = (u64 / 255.0f);
                t66 = *(int *)((a5 + 0x30));
                u68 = u63;
                u69 = (float)(unsigned char)((unsigned int)((unsigned int)t66 >> 16) >> 8);
                if ((int)(unsigned char)((unsigned int)((unsigned int)t66 >> 16) >> 8) < 0) {
                    u68 = 4.2949673e+09f;
                    u69 = ((float)(unsigned char)((unsigned int)((unsigned int)t66 >> 16) >> 8) + 4.2949673e+09f);
                }
                (((struct o20_float *)((((int)stk + 0) + 0x8)))->v) = (u69 / 255.0f);
                t71 = *(int *)((a5 + 0x30));
                u73 = u68;
                u74 = (float)(unsigned char)((unsigned int)t71 >> 16);
                if ((int)(unsigned char)((unsigned int)t71 >> 16) < 0) {
                    u73 = 4.2949673e+09f;
                    u74 = ((float)(unsigned char)((unsigned int)t71 >> 16) + 4.2949673e+09f);
                }
                (((struct o4_float *)(((((int)stk + 0) + 0x8) + 0x20)))->v) = (u74 / 255.0f);
                t76 = *(int *)((a5 + 0x30));
                u78 = u73;
                u79 = (float)(unsigned char)((unsigned int)t76 >> 8);
                if ((int)(unsigned char)((unsigned int)t76 >> 8) < 0) {
                    u78 = 4.2949673e+09f;
                    u79 = ((float)(unsigned char)((unsigned int)t76 >> 8) + 4.2949673e+09f);
                }
                (((struct o8_float *)(((((int)stk + 0) + 0x8) + 0x20)))->v) = (u79 / 255.0f);
                t81 = *(int *)((a5 + 0x30));
                u83 = u78;
                u84 = (float)(unsigned char)t81;
                if ((int)(unsigned char)t81 < 0) {
                    u83 = 4.2949673e+09f;
                    u84 = ((float)(unsigned char)t81 + 4.2949673e+09f);
                }
                (((struct oC_float *)(((((int)stk + 0) + 0x8) + 0x20)))->v) = (u84 / 255.0f);
                t86 = *(int *)((a6 + 0x30));
                u88 = u83;
                u89 = (float)(unsigned char)((unsigned int)((unsigned int)t86 >> 16) >> 8);
                if ((int)(unsigned char)((unsigned int)((unsigned int)t86 >> 16) >> 8) < 0) {
                    u88 = 4.2949673e+09f;
                    u89 = ((float)(unsigned char)((unsigned int)((unsigned int)t86 >> 16) >> 8) + 4.2949673e+09f);
                }
                (((struct o40_float *)((((int)stk + 0) + 0x8)))->v) = (u89 / 255.0f);
                t91 = *(int *)((a6 + 0x30));
                u93 = u88;
                u94 = (float)(unsigned char)((unsigned int)t91 >> 16);
                if ((int)(unsigned char)((unsigned int)t91 >> 16) < 0) {
                    u93 = 4.2949673e+09f;
                    u94 = ((float)(unsigned char)((unsigned int)t91 >> 16) + 4.2949673e+09f);
                }
                (((struct o4_float *)(((((int)stk + 0) + 0x8) + 0x40)))->v) = (u94 / 255.0f);
                t96 = *(int *)((a6 + 0x30));
                u98 = u93;
                u99 = (float)(unsigned char)((unsigned int)t96 >> 8);
                if ((int)(unsigned char)((unsigned int)t96 >> 8) < 0) {
                    u98 = 4.2949673e+09f;
                    u99 = ((float)(unsigned char)((unsigned int)t96 >> 8) + 4.2949673e+09f);
                }
                (((struct o8_float *)(((((int)stk + 0) + 0x8) + 0x40)))->v) = (u99 / 255.0f);
                t101 = *(int *)((a6 + 0x30));
                u103 = u98;
                u104 = (float)(unsigned char)t101;
                if ((int)(unsigned char)t101 < 0) {
                    u103 = 4.2949673e+09f;
                    u104 = ((float)(unsigned char)t101 + 4.2949673e+09f);
                }
                (((struct oC_float *)(((((int)stk + 0) + 0x8) + 0x40)))->v) = (u104 / 255.0f);
                t144 = 0xC;
                t145 = 0x8C32FDD0;
                t146 = 0x8C32FDCC;
                u116 = u103;
                u117 = (u104 / 255.0f);
                u118 = 255.0f;
                u119 = u5;
                u120 = u0;
            }
            u135 = u116;
            u136 = u117;
            u137 = u118;
            u138 = u119;
            u139 = u120;
        }
        t147 = 0x0;
        t148 = 0x2;
        t149 = 0x0;
        t150 = a4;
        t151 = a5;
        t152 = 0x0;
        u153 = u135;
        u154 = u136;
        u155 = u137;
        u156 = u138;
        u157 = u139;
        for (;;) {
            if ((int)t147 < (int)0x3) {
                t151 = t147;
                t150 = t148;
                t151 = (t151 << 2);
                t149 = t147;
                t150 = (t150 << 2);
                t151 = (t151 + (((int)stk + 0) + 0x68));
                t150 = (t150 + (((int)stk + 0) + 0x68));
                t145 = (*(int *)((t151 + 0x0)));
                t146 = (*(int *)((t150 + 0x0)));
                t149 = (t149 << 2);
                t145 = (*(int *)((t145 + 0x0)));
                t149 = (t149 << 2);
                t146 = (*(int *)((t146 + 0x0)));
                t149 = (t149 << 1);
                t146 = (t146 ^ t145);
                if (t146 != 0) {
                    t144 = (*(int *)((t150 + 0x0)));
                    t145 = 0x18;
                    *(unsigned int *)(((int)stk + 4)) = t144;
                    u155 = (*(float *)((t145 + t144)));
                    t144 = t145;
                    t146 = (*(int *)((t151 + 0x0)));
                    u154 = u155;
                    u154 = (-u154);
                    u154 = (u154 + 1.0f);
                    *(unsigned int *)(((int)stk + 0)) = t146;
                    u153 = (*(float *)((t146 + t144)));
                    t144 = 0x10;
                    t146 = (*(int *)(((int)stk + 4)));
                    u153 = (u153 - u155);
                    u155 = u154;
                    t145 = (*(int *)(((int)stk + 0)));
                    u156 = (*(float *)((t146 + t144)));
                    t144 = 0x10;
                    u154 = (*(float *)((t145 + t144)));
                    t144 = 0x14;
                    u155 = (u155 / u153);
                    u153 = u156;
                    u154 = (u154 - u156);
                    u157 = (*(float *)((t146 + t144)));
                    u172 = u153;
                    u172 = u172 + u155 * u154;
                    u153 = u172;
                    u154 = (*(float *)((t145 + t144)));
                    u154 = (u154 - u157);
                    u156 = u153;
                    u153 = u157;
                    u174 = u153;
                    u174 = u174 + u155 * u154;
                    u153 = u174;
                    u157 = u153;
                    t146 = t152;
                    u154 = u22;
                    t146 = (t146 << 2);
                    u175 = (u19 * u20);
                    u176 = u154;
                    u176 = u176 + u156 * u175;
                    u154 = u176;
                    t146 = (t146 << 2);
                    t146 = (t146 << 1);
                    t144 = 0x1C;
                    t151 = t148;
                    t146 = (t146 + (((int)stk + 0) + 0x74));
                    t150 = t149;
                    t151 = (t151 << 2);
                    *(unsigned int *)(((int)stk + 0)) = t146;
                    *(float *)((t146 + t144)) = u154;
                    t151 = (t151 << 2);
                    u154 = u24;
                    u178 = (u19 * u21);
                    u179 = u154;
                    u179 = u179 + u157 * u178;
                    u154 = u179;
                    t146 = (*(int *)(((int)stk + 0)));
                    t151 = (t151 << 1);
                    t144 = 0x18;
                    t151 = (t151 + (((int)stk + 0) + 0x8));
                    *(float *)((t146 + t144)) = u154;
                    t150 = (t150 + (((int)stk + 0) + 0x8));
                    t146 = (*(int *)(((int)stk + 0)));
                    t144 = 0x14;
                    *(float *)((t146 + t144)) = 1.0f;
                    u154 = (*(float *)((t150 + 0x0)));
                    u156 = (*(float *)((t151 + 0x0)));
                    t146 = (*(int *)(((int)stk + 0)));
                    u154 = (u154 - u156);
                    u153 = u156;
                    t144 = 0x4;
                    u186 = u153;
                    u186 = u186 + u155 * u154;
                    u153 = u186;
                    t152 = (t152 + 0x1);
                    *(float *)((t146 + 0x0)) = u153;
                    u156 = (*(float *)((t151 + t144)));
                    u154 = (*(float *)((t150 + t144)));
                    u153 = u156;
                    u154 = (u154 - u156);
                    t146 = (*(int *)(((int)stk + 0)));
                    u190 = u153;
                    u190 = u190 + u155 * u154;
                    u153 = u190;
                    *(float *)((t146 + t144)) = u153;
                    t144 = 0x8;
                    u154 = (*(float *)((t150 + t144)));
                    u156 = (*(float *)((t151 + t144)));
                    t146 = (*(int *)(((int)stk + 0)));
                    u154 = (u154 - u156);
                    u153 = u156;
                    u194 = u153;
                    u194 = u194 + u155 * u154;
                    u153 = u194;
                    *(float *)((t146 + t144)) = u153;
                    t144 = 0xC;
                    u154 = (*(float *)((t150 + t144)));
                    u156 = (*(float *)((t151 + t144)));
                    t146 = (*(int *)(((int)stk + 0)));
                    u154 = (u154 - u156);
                    u153 = u156;
                    u198 = u153;
                    u198 = u198 + u155 * u154;
                    u153 = u198;
                    *(float *)((t146 + t144)) = u153;
                }
                t151 = t147;
                t151 = (t151 << 2);
                t151 = (t151 + (((int)stk + 0) + 0x68));
                t146 = (*(int *)((t151 + 0x0)));
                t145 = (*(int *)((t146 + 0x0)));
                if (t145 == 0) {
                    t148 = t152;
                    t146 = (*(int *)((t151 + 0x0)));
                    t148 = (t148 << 2);
                    t144 = 0x4;
                    t148 = (t148 << 2);
                    u154 = (*(float *)((t146 + t144)));
                    t148 = (t148 << 1);
                    t144 = 0x1C;
                    t148 = (t148 + (((int)stk + 0) + 0x74));
                    *(float *)((t148 + t144)) = u154;
                    t144 = 0x8;
                    t146 = (*(int *)((t151 + 0x0)));
                    u154 = (*(float *)((t146 + t144)));
                    t144 = 0x18;
                    *(float *)((t148 + t144)) = u154;
                    t144 = 0xC;
                    t146 = (*(int *)((t151 + 0x0)));
                    t151 = t149;
                    t151 = (t151 + (((int)stk + 0) + 0x8));
                    u154 = (*(float *)((t146 + t144)));
                    t144 = 0x14;
                    *(float *)((t148 + t144)) = u154;
                    t144 = 0x4;
                    u154 = (*(float *)((t151 + 0x0)));
                    *(float *)((t148 + 0x0)) = u154;
                    u153 = (*(float *)((t151 + t144)));
                    *(float *)((t148 + t144)) = u153;
                    t144 = 0x8;
                    u154 = (*(float *)((t151 + t144)));
                    *(float *)((t148 + t144)) = u154;
                    t144 = 0xC;
                    u154 = (*(float *)((t151 + t144)));
                    t152 = (t152 + 0x1);
                    *(float *)((t148 + t144)) = u154;
                }
                t148 = t147;
                t147 = (t147 + 0x1);
                continue;
            }
            break;
        }
        t214 = FUN_8c27b774((((int)stk + 0) + 0x74));
        *(unsigned int *)(((((int)stk + 0) + 0x74) + 0x10)) = t214;
        *(unsigned int *)((((a7 + 0x1C) - 0x4) + 0x0)) = t214;
        *(float *)((((((a7 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o14_float *)((((int)stk + 0) + 0x74)))->v));
        *(float *)(((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)((((int)stk + 0) + 0x74)))->v));
        *(float *)((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)((((int)stk + 0) + 0x74)))->v));
        *(unsigned int *)(((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)(((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
        t218 = FUN_8c27b774(((((int)stk + 0) + 0x74) + 0x20));
        *(unsigned int *)((((((int)stk + 0) + 0x74) + 0x20) + 0x10)) = t218;
        *(unsigned int *)(((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = t218;
        *(float *)(((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o14_float *)(((((int)stk + 0) + 0x74) + 0x20)))->v));
        *(float *)((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x74) + 0x20)))->v));
        *(float *)(((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x74) + 0x20)))->v));
        *(unsigned int *)((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
        t228 = (((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        if (t152 != 3) {
            t222 = FUN_8c27b774(((((int)stk + 0) + 0x74) + 0x60));
            *(unsigned int *)((((((int)stk + 0) + 0x74) + 0x60) + 0x10)) = t222;
            *(unsigned int *)(((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) + 0x0)) = t222;
            *(float *)(((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o14_float *)(((((int)stk + 0) + 0x74) + 0x60)))->v));
            *(float *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x74) + 0x60)))->v));
            *(float *)(((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x74) + 0x60)))->v));
            *(unsigned int *)((((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
            _builtin_prefetch((void *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
            t228 = (((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        }
        t232 = FUN_8c27b774(((((int)stk + 0) + 0x74) + 0x40));
        *(unsigned int *)((((((int)stk + 0) + 0x74) + 0x40) + 0x10)) = t232;
        *(unsigned int *)((((t228 + 0x1C) - 0x4) + 0x0)) = t232;
        *(float *)((((((t228 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o14_float *)(((((int)stk + 0) + 0x74) + 0x40)))->v));
        *(float *)(((((((t228 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x74) + 0x40)))->v));
        *(float *)((((((((t228 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x74) + 0x40)))->v));
        *(unsigned int *)(((((((((t228 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
        _builtin_prefetch((void *)(((((((t228 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
        *(unsigned int *)0x8C32FE10 = ((*(int *)0x8C32FE10) + t152);
        t240 = ((((((((t228 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    return t240;
}

int FUN_8c281720(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[60];
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u9;
    register float u10;
    register float u13;
    register float u14;
    register float u24;
    register float u25;
    register float u28;
    register float u29;
    register float u39;
    register float u40;
    register float u42;
    register float u43;
    register float u44;
    register float u50;
    register float u51;
    register float u52;
    register int t53;
    register int t54;
    register int t55;
    register float u58;
    register float u59;
    register float u60;
    register float u72;
    register float u76;
    register float u79;
    register float u85;
    register float u89;
    register float u90;
    register float u91;
    register float u92;
    register float u93;
    register float u138;
    register float u140;
    register float u143;
    register float u145;
    register float u146;
    register int t154;
    register int t199;
    register float u56;
    register float u57;
    register float u61;
    register float u62;
    register float u63;
    register float u64;
    register float u123;
    register float u136;

    u0 = (((struct o0_float *)0x8C32FD98)->v);
    u1 = (((struct oC_float *)0x8C32FD98)->v);
    u2 = (((struct o38_float *)0x8C32FD98)->v);
    u3 = (((struct o34_float *)0x8C32FD98)->v);
    u4 = (((struct o10_float *)0x8C32FD98)->v);
    *(unsigned int *)(((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(float *)((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) + 0x0)) = (1.0f / ((((struct oC_float *)(a4))->v)));
    u9 = ((((((struct o10_float *)(a4))->v)) - u4) * ((((struct o1C_float *)((((int)stk + 0) + 0x7C)))->v)));
    u10 = (1.0f / (u0 * u2));
    *(float *)(((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) + 0x0)) = (u9 * u10);
    u13 = ((((((struct o14_float *)(a4))->v)) - u1) * ((((struct o1C_float *)((((int)stk + 0) + 0x7C)))->v)));
    u14 = (1.0f / (u0 * u3));
    *(float *)((((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u13 * u14);
    *(float *)(((((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(a4))->v));
    *(float *)((((((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(a4))->v));
    *(float *)(((((((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(a4))->v));
    *(float *)((((((((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o10_float *)(a4))->v));
    *(float *)(((((((((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o14_float *)(a4))->v));
    *(unsigned int *)(((((((((((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) + 0x0)) = (*(int *)((a5 + 0x0)));
    *(float *)((((((((((((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) + 0x0)) = (1.0f / ((((struct oC_float *)(a5))->v)));
    u24 = ((((((struct o10_float *)(a5))->v)) - u4) * ((((struct o1C_float *)(((((int)stk + 0) + 0x7C) + 0x24)))->v)));
    u25 = (1.0f / (u0 * u2));
    *(float *)(((((((((((((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) - 0x4) + 0x0)) = (u24 * u25);
    u28 = ((((((struct o14_float *)(a5))->v)) - u1) * ((((struct o1C_float *)(((((int)stk + 0) + 0x7C) + 0x24)))->v)));
    u29 = (1.0f / (u0 * u3));
    *(float *)((((((((((((((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u28 * u29);
    *(float *)(((((((((((((((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(a5))->v));
    *(float *)((((((((((((((((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(a5))->v));
    *(float *)(((((((((((((((((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(a5))->v));
    *(float *)((((((((((((((((((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o10_float *)(a5))->v));
    *(float *)(((((((((((((((((((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o14_float *)(a5))->v));
    *(unsigned int *)(((((((((((((((((((((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) + 0x0)) = (*(int *)((a6 + 0x0)));
    *(float *)((((((((((((((((((((((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) + 0x0)) = (1.0f / ((((struct oC_float *)(a6))->v)));
    u39 = ((((((struct o10_float *)(a6))->v)) - u4) * ((((struct o1C_float *)(((((int)stk + 0) + 0x7C) + 0x48)))->v)));
    u40 = (1.0f / (u0 * u2));
    *(float *)(((((((((((((((((((((((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) - 0x4) + 0x0)) = (u39 * u40);
    u42 = (((struct o1C_float *)(((((int)stk + 0) + 0x7C) + 0x48)))->v);
    u43 = ((((((struct o14_float *)(a6))->v)) - u1) * u42);
    u44 = (1.0f / (u0 * u3));
    *(float *)((((((((((((((((((((((((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u43 * u44);
    *(float *)(((((((((((((((((((((((((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(a6))->v));
    *(float *)((((((((((((((((((((((((((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(a6))->v));
    *(float *)(((((((((((((((((((((((((((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(a6))->v));
    *(float *)((((((((((((((((((((((((((((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o10_float *)(a6))->v));
    *(float *)(((((((((((((((((((((((((((((((((((int)stk + 0) + 0x7C) + 0x24) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x48) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o14_float *)(a6))->v));
    u50 = (((struct o2C_float *)0x8C32FD98)->v);
    u51 = (u0 * u3);
    u52 = (u0 * u2);
    t53 = 0x2;
    t54 = 0x0;
    t55 = 0x0;
    u58 = u42;
    u59 = (1.0f / (u0 * u3));
    u60 = f11;
    for (;;) {
        if ((((((((((struct o1C_float *)((((((t53 << 2) << 1) + t53) << 2) + (((int)stk + 0) + 0x7C))))->v)) > u50)) ? 1 : 0) ^ 0x1) ^ (-((((((((struct o1C_float *)((((((t55 << 2) << 1) + t55) << 2) + (((int)stk + 0) + 0x7C))))->v)) > u50)) ? 1 : 0) - 1))) == 0) {
        } else {
            u59 = ((((struct o1C_float *)((((((t53 << 2) << 1) + t53) << 2) + (((int)stk + 0) + 0x7C))))->v));
            u58 = ((((struct o1C_float *)((((((t55 << 2) << 1) + t55) << 2) + (((int)stk + 0) + 0x7C))))->v));
            u58 = (u58 - u59);
            u72 = (u50 - u59);
            u59 = ((((struct o14_float *)((((((t53 << 2) << 1) + t53) << 2) + (((int)stk + 0) + 0x7C))))->v));
            u60 = u72;
            u60 = (u60 / u58);
            u58 = u59;
            u64 = ((((struct o18_float *)((((((t53 << 2) << 1) + t53) << 2) + (((int)stk + 0) + 0x7C))))->v));
            u56 = u60;
            u76 = u58;
            u76 = u76 + u56 * ((((((struct o14_float *)((((((t55 << 2) << 1) + t55) << 2) + (((int)stk + 0) + 0x7C))))->v)) - u59));
            u58 = u76;
            u59 = u58;
            u58 = u64;
            u79 = u58;
            u79 = u79 + u56 * ((((((struct o18_float *)((((((t55 << 2) << 1) + t55) << 2) + (((int)stk + 0) + 0x7C))))->v)) - u64));
            u58 = u79;
            u63 = ((((struct oC_float *)((((((t53 << 2) << 1) + t53) << 2) + (((int)stk + 0) + 0x7C))))->v));
            u62 = ((((struct o10_float *)((((((t53 << 2) << 1) + t53) << 2) + (((int)stk + 0) + 0x7C))))->v));
            u64 = u58;
            u58 = u63;
            u85 = u58;
            u85 = u85 + u56 * ((((((struct oC_float *)((((((t55 << 2) << 1) + t55) << 2) + (((int)stk + 0) + 0x7C))))->v)) - u63));
            u58 = u85;
            u63 = u58;
            u58 = u62;
            u89 = u58;
            u89 = u89 + u56 * ((((((struct o10_float *)((((((t55 << 2) << 1) + t55) << 2) + (((int)stk + 0) + 0x7C))))->v)) - u62));
            u58 = u89;
            u56 = u59;
            u90 = (u51 * (1.0f / u50));
            u91 = u1;
            u91 = u91 + u56 * u90;
            u56 = u64;
            u62 = u58;
            (((struct o14_float *)((((((t54 << 1) + t54) << 2) << 1) + (((int)stk + 0) + 0x1C))))->v) = u91;
            u92 = (u52 * (1.0f / u50));
            u93 = u4;
            u93 = u93 + u56 * u92;
            u58 = 0.0f;
            (((struct o10_float *)((((((t54 << 1) + t54) << 2) << 1) + (((int)stk + 0) + 0x1C))))->v) = u93;
            (((struct oC_float *)((((((t54 << 1) + t54) << 2) << 1) + (((int)stk + 0) + 0x1C))))->v) = (1.0f / u50);
            (((struct o8_float *)((((((t54 << 1) + t54) << 2) << 1) + (((int)stk + 0) + 0x1C))))->v) = u63;
            (((struct o4_float *)((((((t54 << 1) + t54) << 2) << 1) + (((int)stk + 0) + 0x1C))))->v) = u62;
            t53 = (*(int *)(((((((t53 << 2) << 1) + t53) << 2) + (((int)stk + 0) + 0x7C)) + 0x20)));
            u59 = (float)(unsigned char)((unsigned int)((unsigned int)t53 >> 16) >> 8);
            if (u58 > (float)(unsigned char)((unsigned int)((unsigned int)t53 >> 16) >> 8)) {
                u59 = (u59 + 4.2949673e+09f);
            }
            u58 = 0.0f;
            u64 = (float)(unsigned char)((unsigned int)t53 >> 16);
            if (u58 > (float)(unsigned char)((unsigned int)t53 >> 16)) {
                u64 = (u64 + 4.2949673e+09f);
            }
            u58 = 0.0f;
            u63 = (float)(unsigned char)((unsigned int)t53 >> 8);
            if (u58 > (float)(unsigned char)((unsigned int)t53 >> 8)) {
                u63 = (u63 + 4.2949673e+09f);
            }
            t53 = (unsigned char)t53;
            u58 = 0.0f;
            u62 = (float)t53;
            if (u58 > (float)t53) {
                u62 = (u62 + 4.2949673e+09f);
            }
            t53 = (*(int *)(((((((t55 << 2) << 1) + t55) << 2) + (((int)stk + 0) + 0x7C)) + 0x20)));
            u58 = 0.0f;
            u61 = (float)(unsigned char)((unsigned int)((unsigned int)t53 >> 16) >> 8);
            if (u58 > (float)(unsigned char)((unsigned int)((unsigned int)t53 >> 16) >> 8)) {
                u61 = (u61 + 4.2949673e+09f);
            }
            u58 = 0.0f;
            *(float *)(((int)stk + 8)) = (float)(unsigned char)((unsigned int)t53 >> 16);
            if (u58 > (float)(unsigned char)((unsigned int)t53 >> 16)) {
                u57 = 4.2949673e+09f;
                u123 = ((*(float *)(((int)stk + 8))) + u57);
            } else {
                u123 = (*(float *)(((int)stk + 8)));
            }
            u57 = 0.0f;
            *(float *)(((int)stk + 24)) = u123;
            u58 = (float)(unsigned char)((unsigned int)t53 >> 8);
            *(float *)(((int)stk + 4)) = u58;
            if (u57 > u58) {
                u56 = 4.2949673e+09f;
                u58 = (*(float *)(((int)stk + 4)));
                u58 = (u58 + u56);
            } else {
                u58 = (*(float *)(((int)stk + 4)));
            }
            t53 = (unsigned char)t53;
            *(float *)(((int)stk + 20)) = u58;
            u57 = (float)t53;
            *(float *)(((int)stk + 0)) = u57;
            if (0.0f > u57) {
                u57 = 4.2949673e+09f;
                u136 = ((*(float *)(((int)stk + 0))) + u57);
            } else {
                u136 = (*(float *)(((int)stk + 0)));
            }
            u61 = (u61 - u59);
            u58 = u59;
            u56 = u60;
            *(float *)(((int)stk + 12)) = u136;
            u138 = u58;
            u138 = u138 + u56 * u61;
            u58 = u138;
            u61 = u64;
            u59 = u62;
            u140 = u59;
            u140 = u140 + u56 * ((u136 - u62));
            u59 = u140;
            *(float *)(((int)stk + 16)) = u58;
            u57 = (*(float *)(((int)stk + 24)));
            u57 = (u57 - u64);
            u64 = u63;
            u143 = u61;
            u143 = u143 + u56 * u57;
            u61 = u143;
            u57 = (*(float *)(((int)stk + 20)));
            u57 = (u57 - u63);
            u145 = u64;
            u145 = u145 + u56 * u57;
            u64 = u145;
            u57 = 2.14748365e+09f;
            u146 = u58;
            if (!(u57 > u58)) {
                u57 = (u57 + u57);
                u146 = (u58 - u57);
            }
            t53 = (int)u146;
            t53 = (t53 << 16);
            t53 = (t53 << 8);
            if (!(2.14748365e+09f > u61)) {
                u61 = (u61 - (2.14748365e+09f + 2.14748365e+09f));
            }
            t53 = (t53 | ((int)u61 << 16));
            if (!(2.14748365e+09f > u64)) {
                u64 = (u64 - (2.14748365e+09f + 2.14748365e+09f));
            }
            t53 = (t53 | ((int)u64 << 8));
            if (!(2.14748365e+09f > u59)) {
                u59 = (u59 - (2.14748365e+09f + 2.14748365e+09f));
            }
            t154 = (((((t54 << 1) + t54) << 2) << 1) + (((int)stk + 0) + 0x1C));
            t54 = (t54 + 0x1);
            t53 = (t53 | (int)u59);
            *(unsigned int *)((t154 + 0x0)) = t53;
        }
        if (((((struct o1C_float *)((((((t55 << 2) << 1) + t55) << 2) + (((int)stk + 0) + 0x7C))))->v)) > u50) {
            t53 = t54;
            t53 = (t53 << 1);
            t53 = (t53 + t54);
            t53 = (t53 << 2);
            t53 = (t53 << 1);
            t53 = (t53 + (((int)stk + 0) + 0x1C));
            (((struct o14_float *)(t53))->v) = (*(float *)(((((((t55 << 2) << 1) + t55) << 2) + (((int)stk + 0) + 0x7C)) + 0x0)));
            t54 = (t54 + 0x1);
            (((struct o10_float *)(t53))->v) = ((((struct o4_float *)((((((t55 << 2) << 1) + t55) << 2) + (((int)stk + 0) + 0x7C))))->v));
            (((struct oC_float *)(t53))->v) = ((((struct o8_float *)((((((t55 << 2) << 1) + t55) << 2) + (((int)stk + 0) + 0x7C))))->v));
            (((struct o8_float *)(t53))->v) = ((((struct oC_float *)((((((t55 << 2) << 1) + t55) << 2) + (((int)stk + 0) + 0x7C))))->v));
            (((struct o4_float *)(t53))->v) = ((((struct o10_float *)((((((t55 << 2) << 1) + t55) << 2) + (((int)stk + 0) + 0x7C))))->v));
            *(unsigned int *)((t53 + 0x0)) = (*(int *)(((((((t55 << 2) << 1) + t55) << 2) + (((int)stk + 0) + 0x7C)) + 0x20)));
        }
        t53 = t55;
        t55 = (t55 + 0x1);
        if ((int)t55 < (int)0x3) continue;
        break;
    }
    *(unsigned int *)((((a7 + 0x1C) - 0x4) + 0x0)) = (*(int *)(((((int)stk + 0) + 0x1C) + 0x0)));
    *(float *)(((((a7 + 0x1C) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((int)stk + 0) + 0x1C)))->v));
    *(float *)((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)((((int)stk + 0) + 0x1C)))->v));
    *(float *)(((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)((((int)stk + 0) + 0x1C)))->v));
    *(float *)((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o10_float *)((((int)stk + 0) + 0x1C)))->v));
    *(float *)(((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o14_float *)((((int)stk + 0) + 0x1C)))->v));
    *(unsigned int *)((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = (*(int *)((((((int)stk + 0) + 0x1C) + 0x18) + 0x0)));
    *(float *)(((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x1C) + 0x18)))->v));
    *(float *)((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0x1C) + 0x18)))->v));
    *(float *)(((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(((((int)stk + 0) + 0x1C) + 0x18)))->v));
    *(float *)((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o10_float *)(((((int)stk + 0) + 0x1C) + 0x18)))->v));
    *(float *)(((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o14_float *)(((((int)stk + 0) + 0x1C) + 0x18)))->v));
    *(unsigned int *)((((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    t199 = (((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    if (t54 != 3) {
        *(unsigned int *)(((((((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) + 0x0)) = ((((struct o48_int *)((((int)stk + 0) + 0x1C)))->v));
        *(float *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x1C) + 0x48)))->v));
        *(float *)(((((((((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0x1C) + 0x48)))->v));
        *(float *)((((((((((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(((((int)stk + 0) + 0x1C) + 0x48)))->v));
        *(float *)(((((((((((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o10_float *)(((((int)stk + 0) + 0x1C) + 0x48)))->v));
        *(float *)((((((((((((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o14_float *)(((((int)stk + 0) + 0x1C) + 0x48)))->v));
        *(unsigned int *)(((((((((((((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)(((((((((((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        t199 = ((((((((((((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    *(unsigned int *)((((t199 + 0x1C) - 0x4) + 0x0)) = (*(int *)((((((int)stk + 0) + 0x1C) + 0x30) + 0x0)));
    *(float *)(((((t199 + 0x1C) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x1C) + 0x30)))->v));
    *(float *)((((((t199 + 0x1C) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0x1C) + 0x30)))->v));
    *(float *)(((((((t199 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(((((int)stk + 0) + 0x1C) + 0x30)))->v));
    *(float *)((((((((t199 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o10_float *)(((((int)stk + 0) + 0x1C) + 0x30)))->v));
    *(float *)(((((((((t199 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o14_float *)(((((int)stk + 0) + 0x1C) + 0x30)))->v));
    *(unsigned int *)((((((((((t199 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
    _builtin_prefetch((void *)((((((((t199 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    return (((((((((t199 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int FUN_8c260208(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[101];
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
    register float u32;
    register float u34;
    register float u36;
    register float u38;
    register float u40;
    register float u41;
    register float u42;
    register int t43;
    register int t44;
    register int t45;
    register int t46;
    register float u47;
    register float u48;
    register float u49;
    register float u50;
    register float u51;
    register float u52;
    register int t60;
    register int t63;
    register int t65;
    register float u69;
    register float u71;
    register float u72;
    register float u73;
    register float u75;
    register float u76;
    register int t79;
    register float u82;
    register float u90;
    register int t91;
    register float u94;
    register float u100;
    register float u106;
    register float u112;
    register float u118;
    register float u124;
    register float u130;
    register float u136;
    register int t169;
    register int t177;
    register int t193;
    register int t185;
    register int t199;

    (((struct o88_uint *)(((int)stk + 0)))->v) = a4;
    *(unsigned int *)(((0x88 + ((int)stk + 0)) + 0x4)) = a5;
    *(unsigned int *)(((0x88 + ((int)stk + 0)) + 0x8)) = a6;
    u0 = (((struct oC_float *)0x8C32FD98)->v);
    u1 = (((struct o0_float *)0x8C32FD98)->v);
    u2 = (((struct o10_float *)0x8C32FD98)->v);
    u3 = (((struct o18_float *)(a5))->v);
    u4 = (((struct o14_float *)(a4))->v);
    u5 = (((struct o34_float *)0x8C32FD98)->v);
    u6 = (((struct o38_float *)0x8C32FD98)->v);
    u7 = (((struct o14_float *)(a5))->v);
    u8 = (((struct o18_float *)(a4))->v);
    u9 = (((struct o10_float *)(a5))->v);
    u10 = (((struct o10_float *)(a4))->v);
    u12 = (u7 * u8);
    u13 = (u9 * u8);
    u14 = (u3 * u10);
    u17 = (((u3 * u4)) - u12);
    u18 = (((((struct o14_float *)(a6))->v)) * (u13 - u14));
    u18 = u18 + u17 * ((((struct o10_float *)(a6))->v));
    u20 = (u9 * u4);
    u22 = (((u7 * u10)) - u20);
    u23 = u18;
    u23 = u23 + u22 * ((((struct o18_float *)(a6))->v));
    t24 = 0x0;
    if (!(0.0f > (u23 * f4))) {
        t24 = 0x1;
    }
    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x28);
    FUN_8c279f68((((int)stk + 0) + 0x28), (a4 + 0x10), (a4 + 0x24), t24);
    FUN_8c279f68(((*(int *)(((int)stk + 0))) + 0x20), (a5 + 0x10), (a5 + 0x24), t24);
    FUN_8c279f68(((*(int *)(((int)stk + 0))) + 0x40), (a6 + 0x10), (a6 + 0x24), t24);
    u32 = 0.5f;
    u32 = u32 + 0.5f * ((((struct o24_float *)(a4))->v));
    (((struct o10_float *)(((int)stk + 0)))->v) = u32;
    u34 = 0.5f;
    u34 = u34 + 0.5f * ((((struct o28_float *)(a4))->v));
    (((struct o4_float *)((((int)stk + 0) + 0x10)))->v) = u34;
    u36 = 0.5f;
    u36 = u36 + 0.5f * ((((struct o24_float *)(a5))->v));
    (((struct o8_float *)((((int)stk + 0) + 0x10)))->v) = u36;
    u38 = 0.5f;
    u38 = u38 + 0.5f * ((((struct o28_float *)(a5))->v));
    (((struct o4_float *)(((((int)stk + 0) + 0x10) + 0x8)))->v) = u38;
    u40 = 0.5f;
    u40 = u40 + 0.5f * ((((struct o24_float *)(a6))->v));
    (((struct o10_float *)((((int)stk + 0) + 0x10)))->v) = u40;
    u41 = (((struct o28_float *)(a6))->v);
    u42 = 0.5f;
    u42 = u42 + 0.5f * u41;
    (((struct o4_float *)(((((int)stk + 0) + 0x10) + 0x10)))->v) = u42;
    t43 = 0x4;
    t44 = 0x0;
    t45 = 0x2;
    t46 = 0x0;
    u47 = 0.5f;
    u48 = u41;
    u49 = u42;
    u50 = 0.5f;
    u51 = f5;
    u52 = f6;
    for (;;) {
        *(unsigned int *)(((int)stk + 0)) = ((t45 << 2) + (0x88 + ((int)stk + 0)));
        *(unsigned int *)(((int)stk + 8)) = ((t44 << 2) + (0x88 + ((int)stk + 0)));
        if (((*(int *)(((*(int *)((((t45 << 2) + (0x88 + ((int)stk + 0))) + 0x0))) + 0x0))) ^ (*(int *)(((*(int *)((((t44 << 2) + (0x88 + ((int)stk + 0))) + 0x0))) + 0x0)))) == 0) {
        } else {
            t43 = (*(int *)(((int)stk + 0)));
            t60 = *(int *)((t43 + 0x0));
            t43 = 0x18;
            *(unsigned int *)(((int)stk + 12)) = t60;
            u50 = (*(float *)((t60 + t43)));
            t43 = 0x18;
            u49 = u50;
            t63 = *(int *)(((*(int *)(((int)stk + 8))) + 0x0));
            u49 = (-u49);
            u49 = (u49 + 1.0f);
            *(unsigned int *)(((int)stk + 4)) = t63;
            u48 = (*(float *)((t63 + t43)));
            t43 = 0x10;
            t65 = *(int *)(((int)stk + 12));
            u48 = (u48 - u50);
            u50 = u49;
            u49 = (*(float *)((t63 + t43)));
            u51 = (*(float *)((t65 + t43)));
            t43 = 0x14;
            u52 = (*(float *)((t65 + t43)));
            u50 = (u50 / u48);
            u48 = u51;
            u49 = (u49 - u51);
            u47 = u50;
            u69 = u48;
            u69 = u69 + u47 * u49;
            u48 = u69;
            u49 = (*(float *)((t63 + t43)));
            u49 = (u49 - u52);
            u51 = u48;
            u48 = u52;
            u71 = u48;
            u71 = u71 + u47 * u49;
            u48 = u71;
            u52 = u48;
            u47 = u51;
            u49 = u0;
            u72 = (u1 * u5);
            u73 = u49;
            u73 = u73 + u47 * u72;
            u49 = u73;
            u47 = u52;
            t43 = 0x38;
            *(unsigned int *)(((int)stk + 4)) = ((((t46 << 2) << 2) << 2) + (0x94 + ((int)stk + 0)));
            *(float *)((((((t46 << 2) << 2) << 2) + (0x94 + ((int)stk + 0))) + t43)) = u49;
            u49 = u2;
            u75 = (u1 * u6);
            u76 = u49;
            u76 = u76 + u47 * u75;
            u49 = u76;
            t43 = 0x34;
            *(float *)(((*(int *)(((int)stk + 4))) + t43)) = u49;
            t43 = 0x30;
            *(float *)(((*(int *)(((int)stk + 4))) + t43)) = 1.0f;
            t79 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 0)) = (((t44 << 2) << 1) + (((int)stk + 0) + 0x10));
            *(unsigned int *)(((int)stk + 8)) = (((t45 << 2) << 1) + (((int)stk + 0) + 0x10));
            u49 = (*(float *)(((((t44 << 2) << 1) + (((int)stk + 0) + 0x10)) + 0x0)));
            u51 = (*(float *)(((((t45 << 2) << 1) + (((int)stk + 0) + 0x10)) + 0x0)));
            u49 = (u49 - u51);
            u47 = u50;
            t43 = 0x2C;
            u48 = u51;
            u82 = u48;
            u82 = u82 + u47 * u49;
            u48 = u82;
            t45 = (t45 << 2);
            t45 = (t45 << 2);
            t45 = (t45 << 1);
            *(float *)((t79 + t43)) = u48;
            t43 = 0x4;
            t45 = (t45 + (((int)stk + 0) + 0x28));
            u49 = (*(float *)(((*(int *)(((int)stk + 0))) + t43)));
            u51 = (*(float *)(((*(int *)(((int)stk + 8))) + t43)));
            t43 = 0x28;
            u49 = (u49 - u51);
            u48 = u51;
            u90 = u48;
            u90 = u90 + u47 * u49;
            u48 = u90;
            *(float *)(((*(int *)(((int)stk + 4))) + t43)) = u48;
            t91 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 0)) = ((((t44 << 2) << 2) << 1) + (((int)stk + 0) + 0x28));
            *(unsigned int *)(((int)stk + 8)) = t45;
            u51 = (*(float *)((t45 + 0x0)));
            u49 = (*(float *)((((((t44 << 2) << 2) << 1) + (((int)stk + 0) + 0x28)) + 0x0)));
            u48 = u51;
            u49 = (u49 - u51);
            u94 = u48;
            u94 = u94 + u47 * u49;
            u48 = u94;
            *(float *)((t91 + 0x0)) = u48;
            t43 = 0x4;
            u51 = (*(float *)(((*(int *)(((int)stk + 8))) + t43)));
            u49 = (*(float *)(((*(int *)(((int)stk + 0))) + t43)));
            u48 = u51;
            u49 = (u49 - u51);
            u100 = u48;
            u100 = u100 + u47 * u49;
            u48 = u100;
            *(float *)(((*(int *)(((int)stk + 4))) + t43)) = u48;
            t43 = 0x8;
            u49 = (*(float *)(((*(int *)(((int)stk + 0))) + t43)));
            u51 = (*(float *)(((*(int *)(((int)stk + 8))) + t43)));
            u49 = (u49 - u51);
            u48 = u51;
            u106 = u48;
            u106 = u106 + u47 * u49;
            u48 = u106;
            *(float *)(((*(int *)(((int)stk + 4))) + t43)) = u48;
            t43 = 0xC;
            u49 = (*(float *)(((*(int *)(((int)stk + 0))) + t43)));
            u51 = (*(float *)(((*(int *)(((int)stk + 8))) + t43)));
            u49 = (u49 - u51);
            u48 = u51;
            u112 = u48;
            u112 = u112 + u47 * u49;
            u48 = u112;
            *(float *)(((*(int *)(((int)stk + 4))) + t43)) = u48;
            t43 = 0x10;
            u49 = (*(float *)(((*(int *)(((int)stk + 0))) + t43)));
            u51 = (*(float *)(((*(int *)(((int)stk + 8))) + t43)));
            u49 = (u49 - u51);
            u48 = u51;
            u118 = u48;
            u118 = u118 + u47 * u49;
            u48 = u118;
            *(float *)(((*(int *)(((int)stk + 4))) + t43)) = u48;
            t43 = 0x14;
            u49 = (*(float *)(((*(int *)(((int)stk + 0))) + t43)));
            u51 = (*(float *)(((*(int *)(((int)stk + 8))) + t43)));
            u49 = (u49 - u51);
            u48 = u51;
            u124 = u48;
            u124 = u124 + u47 * u49;
            u48 = u124;
            *(float *)(((*(int *)(((int)stk + 4))) + t43)) = u48;
            t43 = 0x18;
            t46 = (t46 + 0x1);
            u51 = (*(float *)(((*(int *)(((int)stk + 8))) + t43)));
            u49 = (*(float *)(((*(int *)(((int)stk + 0))) + t43)));
            u48 = u51;
            u49 = (u49 - u51);
            u130 = u48;
            u130 = u130 + u47 * u49;
            u48 = u130;
            *(float *)(((*(int *)(((int)stk + 4))) + t43)) = u48;
            t43 = 0x1C;
            u49 = (*(float *)(((*(int *)(((int)stk + 0))) + t43)));
            u51 = (*(float *)(((*(int *)(((int)stk + 8))) + t43)));
            u49 = (u49 - u51);
            u48 = u51;
            u136 = u48;
            u136 = u136 + u47 * u49;
            u48 = u136;
            *(float *)(((*(int *)(((int)stk + 4))) + t43)) = u48;
        }
        *(unsigned int *)(((int)stk + 0)) = ((t44 << 2) + (0x88 + ((int)stk + 0)));
        if ((*(int *)(((*(int *)((((t44 << 2) + (0x88 + ((int)stk + 0))) + 0x0))) + 0x0))) == 0) {
            t45 = t46;
            t45 = (t45 << 2);
            t43 = 0x4;
            t45 = (t45 << 2);
            u49 = (*(float *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + t43)));
            t45 = (t45 << 2);
            t45 = (t45 + (0x94 + ((int)stk + 0)));
            t43 = 0x38;
            *(float *)((t45 + t43)) = u49;
            t43 = 0x8;
            u49 = (*(float *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + t43)));
            t43 = 0x34;
            *(float *)((t45 + t43)) = u49;
            t43 = 0xC;
            u49 = (*(float *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + t43)));
            t43 = 0x30;
            *(float *)((t45 + t43)) = u49;
            t43 = 0x2C;
            *(unsigned int *)(((int)stk + 0)) = (((t44 << 2) << 1) + (((int)stk + 0) + 0x10));
            u49 = (*(float *)(((((t44 << 2) << 1) + (((int)stk + 0) + 0x10)) + 0x0)));
            *(float *)((t45 + t43)) = u49;
            t43 = 0x4;
            u49 = (*(float *)(((*(int *)(((int)stk + 0))) + t43)));
            t43 = 0x28;
            *(float *)((t45 + t43)) = u49;
            t43 = 0x4;
            u49 = (*(float *)((((((t44 << 2) << 2) << 1) + (((int)stk + 0) + 0x28)) + 0x0)));
            t46 = (t46 + 0x1);
            *(float *)((t45 + 0x0)) = u49;
            u48 = (*(float *)((((((t44 << 2) << 2) << 1) + (((int)stk + 0) + 0x28)) + t43)));
            *(float *)((t45 + t43)) = u48;
            t43 = 0x8;
            u49 = (*(float *)((((((t44 << 2) << 2) << 1) + (((int)stk + 0) + 0x28)) + t43)));
            *(float *)((t45 + t43)) = u49;
            t43 = 0xC;
            u49 = (*(float *)((((((t44 << 2) << 2) << 1) + (((int)stk + 0) + 0x28)) + t43)));
            *(float *)((t45 + t43)) = u49;
            t43 = 0x10;
            u49 = (*(float *)((((((t44 << 2) << 2) << 1) + (((int)stk + 0) + 0x28)) + t43)));
            *(float *)((t45 + t43)) = u49;
            t43 = 0x14;
            u49 = (*(float *)((((((t44 << 2) << 2) << 1) + (((int)stk + 0) + 0x28)) + t43)));
            *(float *)((t45 + t43)) = u49;
            t43 = 0x18;
            u49 = (*(float *)((((((t44 << 2) << 2) << 1) + (((int)stk + 0) + 0x28)) + t43)));
            *(float *)((t45 + t43)) = u49;
            t43 = 0x1C;
            u49 = (*(float *)((((((t44 << 2) << 2) << 1) + (((int)stk + 0) + 0x28)) + t43)));
            *(float *)((t45 + t43)) = u49;
        }
        t45 = t44;
        t44 = (t44 + 0x1);
        if ((int)t44 < (int)0x3) continue;
        break;
    }
    *(unsigned int *)(((0x94 + ((int)stk + 0)) + 0x24)) = (FUN_8c27b774((0x94 + ((int)stk + 0))));
    t169 = FUN_8c27b774(((0x94 + ((int)stk + 0)) + 0x10));
    *(unsigned int *)(((0x94 + ((int)stk + 0)) + 0x20)) = t169;
    *(unsigned int *)((((a7 + 0x20) - 0x4) + 0x0)) = t169;
    *(unsigned int *)(((((a7 + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0x94 + ((int)stk + 0)) + 0x24)));
    *(float *)((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0x94 + ((int)stk + 0))))->v));
    *(float *)(((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0x94 + ((int)stk + 0))))->v));
    *(float *)((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0x94 + ((int)stk + 0))))->v));
    *(float *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0x94 + ((int)stk + 0))))->v));
    *(float *)((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0x94 + ((int)stk + 0))))->v));
    *(unsigned int *)(((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)((((0x94 + ((int)stk + 0)) + 0x40) + 0x24)) = (FUN_8c27b774(((0x94 + ((int)stk + 0)) + 0x40)));
    t177 = FUN_8c27b774((((0x94 + ((int)stk + 0)) + 0x40) + 0x10));
    *(unsigned int *)((((0x94 + ((int)stk + 0)) + 0x40) + 0x20)) = t177;
    *(unsigned int *)(((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = t177;
    *(unsigned int *)((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = (*(int *)((((0x94 + ((int)stk + 0)) + 0x40) + 0x24)));
    *(float *)(((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
    *(float *)((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
    *(float *)(((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
    *(float *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
    *(float *)(((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
    *(unsigned int *)((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    t193 = (((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    if (t46 != 3) {
        *(unsigned int *)(((0xC0 + (0x94 + ((int)stk + 0))) + 0x24)) = (FUN_8c27b774((0xC0 + (0x94 + ((int)stk + 0)))));
        t185 = FUN_8c27b774(((0xC0 + (0x94 + ((int)stk + 0))) + 0x10));
        *(unsigned int *)(((0xC0 + (0x94 + ((int)stk + 0))) + 0x20)) = t185;
        *(unsigned int *)(((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) + 0x0)) = t185;
        *(unsigned int *)((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0xC0 + (0x94 + ((int)stk + 0))) + 0x24)));
        *(float *)(((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
        *(float *)((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
        *(float *)(((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
        *(float *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
        *(float *)(((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
        *(unsigned int *)((((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        t193 = (((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    *(unsigned int *)(((0x80 + (0x94 + ((int)stk + 0))) + 0x24)) = (FUN_8c27b774((0x80 + (0x94 + ((int)stk + 0)))));
    t199 = FUN_8c27b774(((0x80 + (0x94 + ((int)stk + 0))) + 0x10));
    *(unsigned int *)(((0x80 + (0x94 + ((int)stk + 0))) + 0x20)) = t199;
    *(unsigned int *)((((t193 + 0x20) - 0x4) + 0x0)) = t199;
    *(unsigned int *)(((((t193 + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0x80 + (0x94 + ((int)stk + 0))) + 0x24)));
    *(float *)((((((t193 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
    *(float *)(((((((t193 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
    *(float *)((((((((t193 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
    *(float *)(((((((((t193 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
    *(float *)((((((((((t193 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
    *(unsigned int *)(((((((((((t193 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
    _builtin_prefetch((void *)(((((((((t193 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)0x8C32FE10 = ((*(int *)0x8C32FE10) + t46);
    return ((((((((((t193 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int FUN_8c261dac(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[101];
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u7;
    register float u8;
    register float u9;
    register float u12;
    register float u13;
    register float u15;
    register float u17;
    register float u18;
    register int t204;
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register float u28;
    register float u30;
    register float u32;
    register float u34;
    register float u36;
    register float u37;
    register float u38;
    register int t39;
    register int t43;
    register int t44;
    register int t46;
    register int t47;
    register int t48;
    register float u49;
    register float u50;
    register float u51;
    register float u52;
    register float u53;
    register float u54;
    register float u71;
    register float u73;
    register float u74;
    register float u75;
    register float u77;
    register float u78;
    register float u84;
    register float u91;
    register float u95;
    register float u101;
    register float u107;
    register float u113;
    register float u119;
    register float u125;
    register float u131;
    register float u137;
    register int t163;
    register int t171;
    register int t188;
    register int t179;
    register int t193;
    register int t40;
    register int t41;
    register int t42;
    register int t45;

    u0 = (((struct o18_float *)(a5))->v);
    u1 = (((struct o14_float *)(a5))->v);
    u2 = (((struct o14_float *)(a4))->v);
    u3 = (((struct o18_float *)(a4))->v);
    u4 = (((struct o10_float *)(a5))->v);
    u5 = (((struct o10_float *)(a4))->v);
    u7 = (u1 * u3);
    u8 = (u4 * u3);
    u9 = (u0 * u5);
    u12 = (((u0 * u2)) - u7);
    u13 = (((((struct o14_float *)(a6))->v)) * (u8 - u9));
    u13 = u13 + u12 * ((((struct o10_float *)(a6))->v));
    u15 = (u4 * u2);
    u17 = (((u1 * u5)) - u15);
    u18 = u13;
    u18 = u18 + u17 * ((((struct o18_float *)(a6))->v));
    t204 = a7;
    if (!(0.0f > (u18 * f4))) {
    } else {
        (((struct o88_uint *)(((int)stk + 0)))->v) = a4;
        *(unsigned int *)(((0x88 + ((int)stk + 0)) + 0x4)) = a5;
        *(unsigned int *)(((0x88 + ((int)stk + 0)) + 0x8)) = a6;
        u19 = (((struct o0_float *)0x8C32FD98)->v);
        u20 = (((struct o34_float *)0x8C32FD98)->v);
        u21 = (((struct o38_float *)0x8C32FD98)->v);
        u22 = (((struct oC_float *)0x8C32FD98)->v);
        u23 = (((struct o10_float *)0x8C32FD98)->v);
        FUN_8c279f68((((int)stk + 0) + 0x28), (a4 + 0x10), (a4 + 0x24), 0x0);
        FUN_8c279f68(((((int)stk + 0) + 0x28) + 0x20), (a5 + 0x10), (a5 + 0x24), 0x0);
        FUN_8c279f68(((((int)stk + 0) + 0x28) + 0x40), (a6 + 0x10), (a6 + 0x24), 0x0);
        u28 = 0.5f;
        u28 = u28 + 0.5f * ((((struct o24_float *)(a4))->v));
        (((struct o10_float *)(((int)stk + 0)))->v) = u28;
        u30 = 0.5f;
        u30 = u30 + 0.5f * ((((struct o28_float *)(a4))->v));
        (((struct o4_float *)((((int)stk + 0) + 0x10)))->v) = u30;
        u32 = 0.5f;
        u32 = u32 + 0.5f * ((((struct o24_float *)(a5))->v));
        (((struct o8_float *)((((int)stk + 0) + 0x10)))->v) = u32;
        u34 = 0.5f;
        u34 = u34 + 0.5f * ((((struct o28_float *)(a5))->v));
        (((struct o4_float *)(((((int)stk + 0) + 0x10) + 0x8)))->v) = u34;
        u36 = 0.5f;
        u36 = u36 + 0.5f * ((((struct o24_float *)(a6))->v));
        (((struct o10_float *)((((int)stk + 0) + 0x10)))->v) = u36;
        u37 = (((struct o28_float *)(a6))->v);
        u38 = 0.5f;
        u38 = u38 + 0.5f * u37;
        (((struct o4_float *)(((((int)stk + 0) + 0x10) + 0x10)))->v) = u38;
        t39 = 0x4;
        t43 = 0x0;
        t44 = 0x2;
        t46 = t45;
        t47 = a4;
        t48 = 0x0;
        u49 = 0.5f;
        u50 = u37;
        u51 = u38;
        u52 = 0.5f;
        u53 = f5;
        u54 = f6;
        for (;;) {
            if ((int)t43 < (int)0x3) {
                t41 = t44;
                t42 = t43;
                t41 = (t41 << 2);
                t46 = t43;
                t42 = (t42 << 2);
                t47 = t43;
                t41 = (t41 + (0x88 + ((int)stk + 0)));
                t42 = (t42 + (0x88 + ((int)stk + 0)));
                *(unsigned int *)(((int)stk + 0)) = t41;
                *(unsigned int *)(((int)stk + 8)) = t42;
                t46 = (t46 << 2);
                t40 = (*(int *)((t41 + 0x0)));
                t47 = (t47 << 2);
                t41 = (*(int *)((t42 + 0x0)));
                t46 = (t46 << 2);
                t40 = (*(int *)((t40 + 0x0)));
                t47 = (t47 << 1);
                t42 = (*(int *)((t41 + 0x0)));
                t46 = (t46 << 1);
                t40 = (t40 ^ t42);
                if (t40 == 0) {
                } else {
                    t39 = (*(int *)(((int)stk + 0)));
                    t42 = (*(int *)((t39 + 0x0)));
                    t39 = 0x18;
                    *(unsigned int *)(((int)stk + 12)) = t42;
                    u52 = (*(float *)((t42 + t39)));
                    t39 = 0x18;
                    t42 = (*(int *)(((int)stk + 8)));
                    u51 = u52;
                    t41 = (*(int *)((t42 + 0x0)));
                    u51 = (-u51);
                    u51 = (u51 + 1.0f);
                    *(unsigned int *)(((int)stk + 4)) = t41;
                    u50 = (*(float *)((t41 + t39)));
                    t39 = 0x10;
                    t42 = (*(int *)(((int)stk + 12)));
                    u50 = (u50 - u52);
                    u52 = u51;
                    u51 = (*(float *)((t41 + t39)));
                    u53 = (*(float *)((t42 + t39)));
                    t39 = 0x14;
                    u54 = (*(float *)((t42 + t39)));
                    u52 = (u52 / u50);
                    u50 = u53;
                    u51 = (u51 - u53);
                    u49 = u52;
                    u71 = u50;
                    u71 = u71 + u49 * u51;
                    u50 = u71;
                    u51 = (*(float *)((t41 + t39)));
                    u51 = (u51 - u54);
                    u53 = u50;
                    u50 = u54;
                    u73 = u50;
                    u73 = u73 + u49 * u51;
                    u50 = u73;
                    u54 = u50;
                    u49 = u53;
                    t42 = t48;
                    u51 = u22;
                    t42 = (t42 << 2);
                    u74 = (u19 * u20);
                    u75 = u51;
                    u75 = u75 + u49 * u74;
                    u51 = u75;
                    t42 = (t42 << 2);
                    t42 = (t42 << 2);
                    u49 = u54;
                    t39 = 0x38;
                    t40 = t44;
                    t42 = (t42 + (0x94 + ((int)stk + 0)));
                    t41 = t47;
                    *(unsigned int *)(((int)stk + 4)) = t42;
                    t40 = (t40 << 2);
                    *(float *)((t42 + t39)) = u51;
                    t40 = (t40 << 1);
                    u51 = u23;
                    u77 = (u19 * u21);
                    u78 = u51;
                    u78 = u78 + u49 * u77;
                    u51 = u78;
                    t42 = (*(int *)(((int)stk + 4)));
                    t39 = 0x34;
                    t40 = (t40 + (((int)stk + 0) + 0x10));
                    t41 = (t41 + (((int)stk + 0) + 0x10));
                    *(float *)((t42 + t39)) = u51;
                    t39 = 0x30;
                    t42 = (*(int *)(((int)stk + 4)));
                    *(float *)((t42 + t39)) = 1.0f;
                    t42 = (*(int *)(((int)stk + 4)));
                    *(unsigned int *)(((int)stk + 8)) = t41;
                    *(unsigned int *)(((int)stk + 0)) = t40;
                    u51 = (*(float *)((t41 + 0x0)));
                    u53 = (*(float *)((t40 + 0x0)));
                    u51 = (u51 - u53);
                    u49 = u52;
                    t39 = 0x2C;
                    u50 = u53;
                    u84 = u50;
                    u84 = u84 + u49 * u51;
                    u50 = u84;
                    t44 = (t44 << 2);
                    t44 = (t44 << 2);
                    t44 = (t44 << 1);
                    *(float *)((t42 + t39)) = u50;
                    t39 = 0x4;
                    t41 = (*(int *)(((int)stk + 8)));
                    t44 = (t44 + (((int)stk + 0) + 0x28));
                    t40 = (*(int *)(((int)stk + 0)));
                    u51 = (*(float *)((t41 + t39)));
                    t41 = t46;
                    u53 = (*(float *)((t40 + t39)));
                    t41 = (t41 + (((int)stk + 0) + 0x28));
                    t42 = (*(int *)(((int)stk + 4)));
                    t39 = 0x28;
                    u51 = (u51 - u53);
                    u50 = u53;
                    u91 = u50;
                    u91 = u91 + u49 * u51;
                    u50 = u91;
                    *(float *)((t42 + t39)) = u50;
                    t42 = (*(int *)(((int)stk + 4)));
                    *(unsigned int *)(((int)stk + 0)) = t41;
                    *(unsigned int *)(((int)stk + 8)) = t44;
                    u53 = (*(float *)((t44 + 0x0)));
                    u51 = (*(float *)((t41 + 0x0)));
                    u50 = u53;
                    u51 = (u51 - u53);
                    u95 = u50;
                    u95 = u95 + u49 * u51;
                    u50 = u95;
                    *(float *)((t42 + 0x0)) = u50;
                    t42 = (*(int *)(((int)stk + 4)));
                    t40 = (*(int *)(((int)stk + 8)));
                    t39 = 0x4;
                    t41 = (*(int *)(((int)stk + 0)));
                    u53 = (*(float *)((t40 + t39)));
                    u51 = (*(float *)((t41 + t39)));
                    u50 = u53;
                    u51 = (u51 - u53);
                    u101 = u50;
                    u101 = u101 + u49 * u51;
                    u50 = u101;
                    *(float *)((t42 + t39)) = u50;
                    t39 = 0x8;
                    t41 = (*(int *)(((int)stk + 0)));
                    t40 = (*(int *)(((int)stk + 8)));
                    u51 = (*(float *)((t41 + t39)));
                    u53 = (*(float *)((t40 + t39)));
                    t42 = (*(int *)(((int)stk + 4)));
                    u51 = (u51 - u53);
                    u50 = u53;
                    u107 = u50;
                    u107 = u107 + u49 * u51;
                    u50 = u107;
                    *(float *)((t42 + t39)) = u50;
                    t39 = 0xC;
                    t41 = (*(int *)(((int)stk + 0)));
                    t40 = (*(int *)(((int)stk + 8)));
                    u51 = (*(float *)((t41 + t39)));
                    u53 = (*(float *)((t40 + t39)));
                    t42 = (*(int *)(((int)stk + 4)));
                    u51 = (u51 - u53);
                    u50 = u53;
                    u113 = u50;
                    u113 = u113 + u49 * u51;
                    u50 = u113;
                    *(float *)((t42 + t39)) = u50;
                    t40 = (*(int *)(((int)stk + 8)));
                    t41 = (*(int *)(((int)stk + 0)));
                    t42 = (*(int *)(((int)stk + 4)));
                    t39 = 0x10;
                    u51 = (*(float *)((t41 + t39)));
                    u53 = (*(float *)((t40 + t39)));
                    u51 = (u51 - u53);
                    u50 = u53;
                    u119 = u50;
                    u119 = u119 + u49 * u51;
                    u50 = u119;
                    *(float *)((t42 + t39)) = u50;
                    t39 = 0x14;
                    t41 = (*(int *)(((int)stk + 0)));
                    t40 = (*(int *)(((int)stk + 8)));
                    u51 = (*(float *)((t41 + t39)));
                    u53 = (*(float *)((t40 + t39)));
                    t42 = (*(int *)(((int)stk + 4)));
                    u51 = (u51 - u53);
                    u50 = u53;
                    u125 = u50;
                    u125 = u125 + u49 * u51;
                    u50 = u125;
                    *(float *)((t42 + t39)) = u50;
                    t39 = 0x18;
                    t41 = (*(int *)(((int)stk + 0)));
                    t40 = (*(int *)(((int)stk + 8)));
                    u51 = (*(float *)((t41 + t39)));
                    u53 = (*(float *)((t40 + t39)));
                    t42 = (*(int *)(((int)stk + 4)));
                    u51 = (u51 - u53);
                    u50 = u53;
                    u131 = u50;
                    u131 = u131 + u49 * u51;
                    u50 = u131;
                    *(float *)((t42 + t39)) = u50;
                    t39 = 0x1C;
                    t40 = (*(int *)(((int)stk + 8)));
                    t42 = (*(int *)(((int)stk + 4)));
                    u53 = (*(float *)((t40 + t39)));
                    t41 = (*(int *)(((int)stk + 0)));
                    u51 = (*(float *)((t41 + t39)));
                    t48 = (t48 + 0x1);
                    u50 = u53;
                    u51 = (u51 - u53);
                    u137 = u50;
                    u137 = u137 + u49 * u51;
                    u50 = u137;
                    *(float *)((t42 + t39)) = u50;
                }
                t42 = t43;
                t42 = (t42 << 2);
                t42 = (t42 + (0x88 + ((int)stk + 0)));
                *(unsigned int *)(((int)stk + 0)) = t42;
                t41 = (*(int *)((t42 + 0x0)));
                t40 = (*(int *)((t41 + 0x0)));
                if (t40 == 0) {
                    t42 = (*(int *)(((int)stk + 0)));
                    t44 = t48;
                    t44 = (t44 << 2);
                    t41 = (*(int *)((t42 + 0x0)));
                    t39 = 0x4;
                    t44 = (t44 << 2);
                    u51 = (*(float *)((t41 + t39)));
                    t44 = (t44 << 2);
                    t44 = (t44 + (0x94 + ((int)stk + 0)));
                    t39 = 0x38;
                    *(float *)((t44 + t39)) = u51;
                    t39 = 0x8;
                    t42 = (*(int *)(((int)stk + 0)));
                    t47 = (t47 + (((int)stk + 0) + 0x10));
                    t41 = (*(int *)((t42 + 0x0)));
                    u51 = (*(float *)((t41 + t39)));
                    t39 = 0x34;
                    *(float *)((t44 + t39)) = u51;
                    t39 = 0xC;
                    t42 = (*(int *)(((int)stk + 0)));
                    t41 = (*(int *)((t42 + 0x0)));
                    u51 = (*(float *)((t41 + t39)));
                    t39 = 0x30;
                    *(float *)((t44 + t39)) = u51;
                    t39 = 0x2C;
                    *(unsigned int *)(((int)stk + 0)) = t47;
                    u51 = (*(float *)((t47 + 0x0)));
                    *(float *)((t44 + t39)) = u51;
                    t39 = 0x4;
                    t42 = (*(int *)(((int)stk + 0)));
                    u51 = (*(float *)((t42 + t39)));
                    t39 = 0x28;
                    t47 = t46;
                    *(float *)((t44 + t39)) = u51;
                    t39 = 0x4;
                    t47 = (t47 + (((int)stk + 0) + 0x28));
                    u51 = (*(float *)((t47 + 0x0)));
                    t48 = (t48 + 0x1);
                    *(float *)((t44 + 0x0)) = u51;
                    u50 = (*(float *)((t47 + t39)));
                    *(float *)((t44 + t39)) = u50;
                    t39 = 0x8;
                    u51 = (*(float *)((t47 + t39)));
                    *(float *)((t44 + t39)) = u51;
                    t39 = 0xC;
                    u51 = (*(float *)((t47 + t39)));
                    *(float *)((t44 + t39)) = u51;
                    t39 = 0x10;
                    u51 = (*(float *)((t47 + t39)));
                    *(float *)((t44 + t39)) = u51;
                    t39 = 0x14;
                    u51 = (*(float *)((t47 + t39)));
                    *(float *)((t44 + t39)) = u51;
                    t39 = 0x18;
                    u51 = (*(float *)((t47 + t39)));
                    *(float *)((t44 + t39)) = u51;
                    t39 = 0x1C;
                    u51 = (*(float *)((t47 + t39)));
                    *(float *)((t44 + t39)) = u51;
                }
                t44 = t43;
                t43 = (t43 + 0x1);
                continue;
            }
            break;
        }
        *(unsigned int *)(((0x94 + ((int)stk + 0)) + 0x24)) = (FUN_8c27b774((0x94 + ((int)stk + 0))));
        t163 = FUN_8c27b774(((0x94 + ((int)stk + 0)) + 0x10));
        *(unsigned int *)(((0x94 + ((int)stk + 0)) + 0x20)) = t163;
        *(unsigned int *)((((a7 + 0x20) - 0x4) + 0x0)) = t163;
        *(unsigned int *)(((((a7 + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0x94 + ((int)stk + 0)) + 0x24)));
        *(float *)((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0x94 + ((int)stk + 0))))->v));
        *(float *)(((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0x94 + ((int)stk + 0))))->v));
        *(float *)((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0x94 + ((int)stk + 0))))->v));
        *(float *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0x94 + ((int)stk + 0))))->v));
        *(float *)((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0x94 + ((int)stk + 0))))->v));
        *(unsigned int *)(((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        *(unsigned int *)((((0x94 + ((int)stk + 0)) + 0x40) + 0x24)) = (FUN_8c27b774(((0x94 + ((int)stk + 0)) + 0x40)));
        t171 = FUN_8c27b774((((0x94 + ((int)stk + 0)) + 0x40) + 0x10));
        *(unsigned int *)((((0x94 + ((int)stk + 0)) + 0x40) + 0x20)) = t171;
        *(unsigned int *)(((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = t171;
        *(unsigned int *)((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = (*(int *)((((0x94 + ((int)stk + 0)) + 0x40) + 0x24)));
        *(float *)(((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
        *(float *)((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
        *(float *)(((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
        *(float *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
        *(float *)(((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)(((0x94 + ((int)stk + 0)) + 0x40)))->v));
        *(unsigned int *)((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        t188 = (((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        if (t48 != 3) {
            *(unsigned int *)(((0xC0 + (0x94 + ((int)stk + 0))) + 0x24)) = (FUN_8c27b774((0xC0 + (0x94 + ((int)stk + 0)))));
            t179 = FUN_8c27b774(((0xC0 + (0x94 + ((int)stk + 0))) + 0x10));
            *(unsigned int *)(((0xC0 + (0x94 + ((int)stk + 0))) + 0x20)) = t179;
            *(unsigned int *)(((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) + 0x0)) = t179;
            *(unsigned int *)((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0xC0 + (0x94 + ((int)stk + 0))) + 0x24)));
            *(float *)(((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
            *(float *)((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
            *(float *)(((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
            *(float *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
            *(float *)(((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0xC0 + (0x94 + ((int)stk + 0)))))->v));
            *(unsigned int *)((((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
            _builtin_prefetch((void *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
            t188 = (((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        }
        *(unsigned int *)(((0x80 + (0x94 + ((int)stk + 0))) + 0x24)) = (FUN_8c27b774((0x80 + (0x94 + ((int)stk + 0)))));
        t193 = FUN_8c27b774(((0x80 + (0x94 + ((int)stk + 0))) + 0x10));
        *(unsigned int *)(((0x80 + (0x94 + ((int)stk + 0))) + 0x20)) = t193;
        *(unsigned int *)((((t188 + 0x20) - 0x4) + 0x0)) = t193;
        *(unsigned int *)(((((t188 + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)(((0x80 + (0x94 + ((int)stk + 0))) + 0x24)));
        *(float *)((((((t188 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
        *(float *)(((((((t188 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
        *(float *)((((((((t188 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o30_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
        *(float *)(((((((((t188 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o34_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
        *(float *)((((((((((t188 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((0x80 + (0x94 + ((int)stk + 0)))))->v));
        *(unsigned int *)(((((((((((t188 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
        _builtin_prefetch((void *)(((((((((t188 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        *(unsigned int *)0x8C32FE10 = ((*(int *)0x8C32FE10) + t48);
        t204 = ((((((((((t188 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    return t204;
}

int FUN_8c23c5a4(int a4, int a5, int a6, int a7, int a8, int a9, float f4)
{
    int stk[63];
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
    register int t30;
    register int t36;
    register int t42;
    register float u44;
    register float u45;
    register int t47;
    register float u49;
    register float u50;
    register int t53;
    register float u55;
    register float u56;
    register int t59;
    register float u61;
    register float u62;
    register int t66;
    register float u68;
    register float u69;
    register int t72;
    register int t73;
    register float u75;
    register float u76;
    register int t79;
    register float u81;
    register float u82;
    register int t85;
    register float u87;
    register float u88;
    register int t92;
    register float u94;
    register float u95;
    register int t98;
    register int t99;
    register float u101;
    register float u102;
    register int t105;
    register float u107;
    register float u108;
    register int t111;
    register float u113;
    register float u114;
    register int t137;
    register int t138;
    register int t139;
    register int t140;
    register int t141;
    register float u142;
    register float u143;
    register float u144;
    register float u145;
    register float u146;
    register int t156;
    register float u160;
    register float u162;
    register float u164;
    register float u165;
    register float u166;
    register float u167;
    register float u171;
    register float u174;
    register float u177;
    register float u180;
    register int t203;
    register int t207;
    register int t217;
    register int t211;
    register int t221;
    register float u128;
    register float u129;
    register float u130;
    register float u131;
    register float u132;

    (((struct o70_uint *)(((int)stk + 0)))->v) = a4;
    *(unsigned int *)(((((int)stk + 0) + 0x70) + 0x4)) = a5;
    *(unsigned int *)(((((int)stk + 0) + 0x70) + 0x8)) = a6;
    u0 = (((struct oC_float *)0x8C32FD98)->v);
    u1 = (((struct o10_float *)0x8C32FD98)->v);
    u2 = (((struct o18_float *)(a5))->v);
    u3 = (((struct o0_float *)0x8C32FD98)->v);
    u4 = (((struct o14_float *)(a4))->v);
    u5 = (((struct o34_float *)0x8C32FD98)->v);
    u6 = (((struct o38_float *)0x8C32FD98)->v);
    u7 = (((struct o14_float *)(a5))->v);
    u8 = (((struct o18_float *)(a4))->v);
    u9 = (((struct o10_float *)(a5))->v);
    u10 = (((struct o10_float *)(a4))->v);
    u12 = (u7 * u8);
    u13 = (u9 * u8);
    u14 = (u2 * u10);
    u17 = (((u2 * u4)) - u12);
    u18 = (((((struct o14_float *)(a6))->v)) * (u13 - u14));
    u18 = u18 + u17 * ((((struct o10_float *)(a6))->v));
    u20 = (u9 * u4);
    u22 = (((u7 * u10)) - u20);
    u23 = u18;
    u23 = u23 + u22 * ((((struct o18_float *)(a6))->v));
    t24 = 0x0;
    if (!(0.0f > (u23 * f4))) {
        t24 = 0x1;
    }
    *(unsigned int *)(((int)stk + 4)) = (a8 + 0x4);
    *(unsigned int *)(((int)stk + 0)) = (a8 + 0x8);
    if (a9 != 0) {
        *(unsigned int *)(((int)stk + 12)) = (((int)stk + 0) + 0x10);
        *(unsigned int *)(((int)stk + 8)) = (((int)stk + 0) + 0x10);
        FUN_8c279f68((((int)stk + 0) + 0x10), (a4 + 0x10), (a4 + 0x24), t24);
        FUN_8c27b7f6((*(int *)((a8 + 0x0))), (*(int *)(((int)stk + 8))));
        t30 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 8)) = (t30 + 0x20);
        FUN_8c279f68((t30 + 0x20), (a5 + 0x10), (a5 + 0x24), t24);
        FUN_8c27b7f6((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))), (*(int *)(((int)stk + 8))));
        t36 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 4)) = (t36 + 0x40);
        FUN_8c279f68((t36 + 0x40), (a6 + 0x10), (a6 + 0x24), t24);
        t137 = (FUN_8c27b7f6((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))), (*(int *)(((int)stk + 4)))));
    } else {
        t42 = *(int *)((a8 + 0x0));
        u44 = (u23 * f4);
        u45 = (float)(unsigned char)((unsigned int)((unsigned int)t42 >> 16) >> 8);
        if ((int)(unsigned char)((unsigned int)((unsigned int)t42 >> 16) >> 8) < 0) {
            u44 = 4.2949673e+09f;
            u45 = ((float)(unsigned char)((unsigned int)((unsigned int)t42 >> 16) >> 8) + 4.2949673e+09f);
        }
        (((struct o10_float *)(((int)stk + 0)))->v) = (u45 / 255.0f);
        t47 = *(int *)((a8 + 0x0));
        u49 = u44;
        u50 = (float)(unsigned char)((unsigned int)t47 >> 16);
        if ((int)(unsigned char)((unsigned int)t47 >> 16) < 0) {
            u49 = 4.2949673e+09f;
            u50 = ((float)(unsigned char)((unsigned int)t47 >> 16) + 4.2949673e+09f);
        }
        (((struct o4_float *)((((int)stk + 0) + 0x10)))->v) = (u50 / 255.0f);
        t53 = *(int *)((a8 + 0x0));
        u55 = u49;
        u56 = (float)(unsigned char)((unsigned int)t53 >> 8);
        if ((int)(unsigned char)((unsigned int)t53 >> 8) < 0) {
            u55 = 4.2949673e+09f;
            u56 = ((float)(unsigned char)((unsigned int)t53 >> 8) + 4.2949673e+09f);
        }
        (((struct o8_float *)((((int)stk + 0) + 0x10)))->v) = (u56 / 255.0f);
        t59 = *(int *)((a8 + 0x0));
        u61 = u55;
        u62 = (float)(unsigned char)t59;
        if ((int)(unsigned char)t59 < 0) {
            u61 = 4.2949673e+09f;
            u62 = ((float)(unsigned char)t59 + 4.2949673e+09f);
        }
        (((struct oC_float *)((((int)stk + 0) + 0x10)))->v) = (u62 / 255.0f);
        t66 = *(int *)(((*(int *)(((int)stk + 4))) + 0x0));
        u68 = u61;
        u69 = (float)(unsigned char)((unsigned int)((unsigned int)t66 >> 16) >> 8);
        if ((int)(unsigned char)((unsigned int)((unsigned int)t66 >> 16) >> 8) < 0) {
            u68 = 4.2949673e+09f;
            u69 = ((float)(unsigned char)((unsigned int)((unsigned int)t66 >> 16) >> 8) + 4.2949673e+09f);
        }
        (((struct o20_float *)((((int)stk + 0) + 0x10)))->v) = (u69 / 255.0f);
        t72 = *(int *)(((int)stk + 4));
        t73 = *(int *)((t72 + 0x0));
        u75 = u68;
        u76 = (float)(unsigned char)((unsigned int)t73 >> 16);
        if ((int)(unsigned char)((unsigned int)t73 >> 16) < 0) {
            u75 = 4.2949673e+09f;
            u76 = ((float)(unsigned char)((unsigned int)t73 >> 16) + 4.2949673e+09f);
        }
        (((struct o4_float *)(((((int)stk + 0) + 0x10) + 0x20)))->v) = (u76 / 255.0f);
        t79 = *(int *)((t72 + 0x0));
        u81 = u75;
        u82 = (float)(unsigned char)((unsigned int)t79 >> 8);
        if ((int)(unsigned char)((unsigned int)t79 >> 8) < 0) {
            u81 = 4.2949673e+09f;
            u82 = ((float)(unsigned char)((unsigned int)t79 >> 8) + 4.2949673e+09f);
        }
        (((struct o8_float *)(((((int)stk + 0) + 0x10) + 0x20)))->v) = (u82 / 255.0f);
        t85 = *(int *)((t72 + 0x0));
        u87 = u81;
        u88 = (float)(unsigned char)t85;
        if ((int)(unsigned char)t85 < 0) {
            u87 = 4.2949673e+09f;
            u88 = ((float)(unsigned char)t85 + 4.2949673e+09f);
        }
        (((struct oC_float *)(((((int)stk + 0) + 0x10) + 0x20)))->v) = (u88 / 255.0f);
        t92 = *(int *)(((*(int *)(((int)stk + 0))) + 0x0));
        u94 = u87;
        u95 = (float)(unsigned char)((unsigned int)((unsigned int)t92 >> 16) >> 8);
        if ((int)(unsigned char)((unsigned int)((unsigned int)t92 >> 16) >> 8) < 0) {
            u94 = 4.2949673e+09f;
            u95 = ((float)(unsigned char)((unsigned int)((unsigned int)t92 >> 16) >> 8) + 4.2949673e+09f);
        }
        (((struct o40_float *)((((int)stk + 0) + 0x10)))->v) = (u95 / 255.0f);
        t98 = *(int *)(((int)stk + 0));
        t99 = *(int *)((t98 + 0x0));
        u101 = u94;
        u102 = (float)(unsigned char)((unsigned int)t99 >> 16);
        if ((int)(unsigned char)((unsigned int)t99 >> 16) < 0) {
            u101 = 4.2949673e+09f;
            u102 = ((float)(unsigned char)((unsigned int)t99 >> 16) + 4.2949673e+09f);
        }
        (((struct o4_float *)(((((int)stk + 0) + 0x10) + 0x40)))->v) = (u102 / 255.0f);
        t105 = *(int *)((t98 + 0x0));
        u107 = u101;
        u108 = (float)(unsigned char)((unsigned int)t105 >> 8);
        if ((int)(unsigned char)((unsigned int)t105 >> 8) < 0) {
            u107 = 4.2949673e+09f;
            u108 = ((float)(unsigned char)((unsigned int)t105 >> 8) + 4.2949673e+09f);
        }
        (((struct o8_float *)(((((int)stk + 0) + 0x10) + 0x40)))->v) = (u108 / 255.0f);
        t111 = *(int *)((t98 + 0x0));
        u113 = u107;
        u114 = (float)(unsigned char)t111;
        if ((int)(unsigned char)t111 < 0) {
            u113 = 4.2949673e+09f;
            u114 = ((float)(unsigned char)t111 + 4.2949673e+09f);
        }
        (((struct oC_float *)(((((int)stk + 0) + 0x10) + 0x40)))->v) = (u114 / 255.0f);
        t137 = 0xC;
        u128 = u113;
        u129 = (u114 / 255.0f);
        u130 = 255.0f;
        u131 = u9;
        u132 = u8;
    }
    t138 = 0x0;
    t139 = 0x2;
    t140 = a5;
    t141 = 0x0;
    u142 = u128;
    u143 = u129;
    u144 = u130;
    u145 = u131;
    u146 = u132;
    for (;;) {
        if (((*(int *)(((*(int *)((((t139 << 2) + (((int)stk + 0) + 0x70)) + 0x0))) + 0x0))) ^ (*(int *)(((*(int *)((((t138 << 2) + (((int)stk + 0) + 0x70)) + 0x0))) + 0x0)))) != 0) {
            t137 = (*(int *)((((t139 << 2) + (((int)stk + 0) + 0x70)) + 0x0)));
            *(unsigned int *)(((int)stk + 0)) = t137;
            u144 = ((((struct o18_float *)(t137))->v));
            t137 = 0x18;
            t140 = (*(int *)((((t138 << 2) + (((int)stk + 0) + 0x70)) + 0x0)));
            u143 = u144;
            u142 = (*(float *)((t140 + t137)));
            t137 = 0x10;
            u143 = (-u143);
            u143 = (u143 + 1.0f);
            u142 = (u142 - u144);
            t156 = *(int *)(((int)stk + 0));
            u145 = (*(float *)((t156 + t137)));
            u144 = u143;
            u144 = (u144 / u142);
            u143 = (*(float *)((t140 + t137)));
            u142 = u145;
            t137 = 0x14;
            u143 = (u143 - u145);
            u146 = (*(float *)((t156 + t137)));
            u160 = u142;
            u160 = u160 + u144 * u143;
            u142 = u160;
            u143 = (*(float *)((t140 + t137)));
            t140 = t141;
            t140 = (t140 << 2);
            u143 = (u143 - u146);
            t140 = (t140 << 2);
            u145 = u142;
            u142 = u146;
            u162 = u142;
            u162 = u162 + u144 * u143;
            u142 = u162;
            u146 = u142;
            u143 = u0;
            t140 = (t140 << 1);
            u164 = (u3 * u5);
            u165 = u143;
            u165 = u165 + u145 * u164;
            u143 = u165;
            t137 = 0x1C;
            t140 = (t140 + (((int)stk + 0) + 0x7C));
            *(float *)((t140 + t137)) = u143;
            u143 = u1;
            u166 = (u3 * u6);
            u167 = u143;
            u167 = u167 + u146 * u166;
            u143 = u167;
            t137 = 0x18;
            *(float *)((t140 + t137)) = u143;
            t137 = 0x14;
            *(float *)((t140 + t137)) = 1.0f;
            t137 = 0x4;
            u143 = (*(float *)((((((int)stk + 0) + 0x10) + (((t138 << 2) << 2) << 1)) + 0x0)));
            u145 = (*(float *)((((((t139 << 2) << 2) << 1) + (((int)stk + 0) + 0x10)) + 0x0)));
            u143 = (u143 - u145);
            u142 = u145;
            u171 = u142;
            u171 = u171 + u144 * u143;
            u142 = u171;
            *(float *)((t140 + 0x0)) = u142;
            u143 = (*(float *)((((((int)stk + 0) + 0x10) + (((t138 << 2) << 2) << 1)) + t137)));
            t141 = (t141 + 0x1);
            u145 = (*(float *)((((((t139 << 2) << 2) << 1) + (((int)stk + 0) + 0x10)) + t137)));
            u143 = (u143 - u145);
            u142 = u145;
            u174 = u142;
            u174 = u174 + u144 * u143;
            u142 = u174;
            *(float *)((t140 + t137)) = u142;
            t137 = 0x8;
            u143 = (*(float *)((((((int)stk + 0) + 0x10) + (((t138 << 2) << 2) << 1)) + t137)));
            u145 = (*(float *)((((((t139 << 2) << 2) << 1) + (((int)stk + 0) + 0x10)) + t137)));
            u143 = (u143 - u145);
            u142 = u145;
            u177 = u142;
            u177 = u177 + u144 * u143;
            u142 = u177;
            *(float *)((t140 + t137)) = u142;
            t137 = 0xC;
            u143 = (*(float *)((((((int)stk + 0) + 0x10) + (((t138 << 2) << 2) << 1)) + t137)));
            u145 = (*(float *)((((((t139 << 2) << 2) << 1) + (((int)stk + 0) + 0x10)) + t137)));
            u143 = (u143 - u145);
            u142 = u145;
            u180 = u142;
            u180 = u180 + u144 * u143;
            u142 = u180;
            *(float *)((t140 + t137)) = u142;
        }
        if ((*(int *)(((*(int *)((((t138 << 2) + (((int)stk + 0) + 0x70)) + 0x0))) + 0x0))) == 0) {
            t139 = t141;
            t139 = (t139 << 2);
            t137 = 0x4;
            t139 = (t139 << 2);
            u143 = (*(float *)(((*(int *)((((t138 << 2) + (((int)stk + 0) + 0x70)) + 0x0))) + t137)));
            t139 = (t139 << 1);
            t137 = 0x1C;
            t139 = (t139 + (((int)stk + 0) + 0x7C));
            *(float *)((t139 + t137)) = u143;
            t137 = 0x8;
            u143 = (*(float *)(((*(int *)((((t138 << 2) + (((int)stk + 0) + 0x70)) + 0x0))) + t137)));
            t137 = 0x18;
            *(float *)((t139 + t137)) = u143;
            t137 = 0xC;
            u143 = (*(float *)(((*(int *)((((t138 << 2) + (((int)stk + 0) + 0x70)) + 0x0))) + t137)));
            t137 = 0x14;
            *(float *)((t139 + t137)) = u143;
            t137 = 0x4;
            u143 = (*(float *)((((((int)stk + 0) + 0x10) + (((t138 << 2) << 2) << 1)) + 0x0)));
            *(float *)((t139 + 0x0)) = u143;
            u142 = (*(float *)((((((int)stk + 0) + 0x10) + (((t138 << 2) << 2) << 1)) + t137)));
            *(float *)((t139 + t137)) = u142;
            t137 = 0x8;
            u143 = (*(float *)((((((int)stk + 0) + 0x10) + (((t138 << 2) << 2) << 1)) + t137)));
            *(float *)((t139 + t137)) = u143;
            t137 = 0xC;
            u143 = (*(float *)((((((int)stk + 0) + 0x10) + (((t138 << 2) << 2) << 1)) + t137)));
            t141 = (t141 + 0x1);
            *(float *)((t139 + t137)) = u143;
        }
        t139 = t138;
        t138 = (t138 + 0x1);
        if ((int)t138 < (int)0x3) continue;
        break;
    }
    t203 = FUN_8c27b774((((int)stk + 0) + 0x7C));
    *(unsigned int *)(((((int)stk + 0) + 0x7C) + 0x10)) = t203;
    *(unsigned int *)((((a7 + 0x1C) - 0x4) + 0x0)) = t203;
    *(float *)((((((a7 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o14_float *)((((int)stk + 0) + 0x7C)))->v));
    *(float *)(((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)((((int)stk + 0) + 0x7C)))->v));
    *(float *)((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)((((int)stk + 0) + 0x7C)))->v));
    *(unsigned int *)(((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)(((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
    t207 = FUN_8c27b774(((((int)stk + 0) + 0x7C) + 0x20));
    *(unsigned int *)((((((int)stk + 0) + 0x7C) + 0x20) + 0x10)) = t207;
    *(unsigned int *)(((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = t207;
    *(float *)(((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o14_float *)(((((int)stk + 0) + 0x7C) + 0x20)))->v));
    *(float *)((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x7C) + 0x20)))->v));
    *(float *)(((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x7C) + 0x20)))->v));
    *(unsigned int *)((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
    t217 = (((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    if (t141 != 3) {
        t211 = FUN_8c27b774(((((int)stk + 0) + 0x7C) + 0x60));
        *(unsigned int *)((((((int)stk + 0) + 0x7C) + 0x60) + 0x10)) = t211;
        *(unsigned int *)(((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) + 0x0)) = t211;
        *(float *)(((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o14_float *)(((((int)stk + 0) + 0x7C) + 0x60)))->v));
        *(float *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x7C) + 0x60)))->v));
        *(float *)(((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x7C) + 0x60)))->v));
        *(unsigned int *)((((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
        t217 = (((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    t221 = FUN_8c27b774(((((int)stk + 0) + 0x7C) + 0x40));
    *(unsigned int *)((((((int)stk + 0) + 0x7C) + 0x40) + 0x10)) = t221;
    *(unsigned int *)((((t217 + 0x1C) - 0x4) + 0x0)) = t221;
    *(float *)((((((t217 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o14_float *)(((((int)stk + 0) + 0x7C) + 0x40)))->v));
    *(float *)(((((((t217 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x7C) + 0x40)))->v));
    *(float *)((((((((t217 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x7C) + 0x40)))->v));
    *(unsigned int *)(((((((((t217 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
    _builtin_prefetch((void *)(((((((t217 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)0x8C32FE10 = ((*(int *)0x8C32FE10) + t141);
    return ((((((((t217 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}
