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


