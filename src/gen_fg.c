/* Straight-line functions with calls and guards (batch gen_fg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oA4_short { char p[0xA4]; short v; };
struct oA8_int { char p[0xA8]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oE4_float { char p[0xE4]; float v; };
struct oE8_float { char p[0xE8]; float v; };
struct oEC_float { char p[0xEC]; float v; };
int ADXAMP_ExecServer(void);
int ADXF_ExecServer(void);
int FUN_8c0c3264(void);
int FUN_8c0c8a30(int, int);
int FUN_8c0c8ac0(int, int);
int FUN_8c0d9700(int, int);
int FUN_8c0d9b54(int, int);
int FUN_8c0dcd84(int, int, int, int);
int FUN_8c29b864(void);
int FUN_8c29d954(int);
int FUN_8c29de88(void);
int buFindFirstFile(int, int);
int buFindNextFile(int, int);
int syTmrDiffCount(int, int);
int syTmrGetCount(void);
int thunk_mwRnaExecServer(void);
int FUN_8c0dcc1c(int a4, int a5);
int FUN_8c0d960c(int a4, int a5);
int FUN_8c29c82c(void);
int FUN_8c0c4f3c(int a4);
float FUN_8c01bc30(int a4, int a5, int a6, float f4);

int FUN_8c0dcc1c(int a4, int a5)
{
    int stk[5];
    register int t1;
    register int t3;
    register int t5;
    register int t9;
    register int t8;
    register int t11;

    *(unsigned int *)(((a4 + 0x7C) + (a5 * 0x1514))) = 0x0;
    *(unsigned int *)(((a4 + 0x580) + (a5 * 0x1514))) = 0x0;
    *(unsigned int *)(((a4 + 0xA84) + (a5 * 0x1514))) = 0x0;
    *(unsigned int *)(((a4 + 0xA84) + (a5 * 0x1514))) = 0x0;
    *(unsigned int *)(((a4 + 0xF88) + (a5 * 0x1514))) = 0x0;
    *(unsigned char *)(((a4 + 0x148C) + (a5 * 0x1514))) = 0x0;
    *(unsigned char *)(((a4 + 0x148D) + (a5 * 0x1514))) = 0x0;
    *(unsigned char *)(((a4 + 0x148E) + (a5 * 0x1514))) = 0x0;
    *(unsigned char *)(((a4 + 0x1508) + (a5 * 0x1514))) = 0x0;
    *(unsigned char *)(((a4 + 0x1509) + (a5 * 0x1514))) = 0x0;
    *(unsigned char *)(((a4 + 0x150A) + (a5 * 0x1514))) = 0x0;
    *(unsigned char *)(((a4 + 0x1584) + (a5 * 0x1514))) = 0x0;
    *(unsigned char *)(((a4 + 0x1585) + (a5 * 0x1514))) = 0x0;
    t1 = buFindFirstFile((*(int *)(((a5 << 2) + 0x8C1D0B90))), ((int)stk + 0));
    t3 = 0;
    if (t1 == 0) {
        FUN_8c0dcd84(a4, ((a4 + (a5 * 0x1514)) + 0x74), ((int)stk + 0), a5);
        t3 = 1;
    } else if (t1 != 0xFFFFFF05) {
        t3 = 1;
    }
    if (t3) {
        t5 = buFindNextFile((*(int *)(((a5 << 2) + 0x8C1D0B90))), ((int)stk + 0));
        t9 = t5;
        if (t5 == 0) {
            for (;;) {
                FUN_8c0dcd84(a4, ((a4 + (a5 * 0x1514)) + 0x74), ((int)stk + 0), a5);
                t8 = buFindNextFile((*(int *)(((a5 << 2) + 0x8C1D0B90))), ((int)stk + 0));
                if (t8 != 0) {
                    break;
                }
            }
            t9 = t8;
        }
        t11 = t9;
    } else {
        t11 = t1;
    }
    return t11;
}

int FUN_8c0d960c(int a4, int a5)
{
    register int t0;
    register int t4;
    register int t5;
    register int t16;
    register int t66;
    register int t2;
    register int t3;
    register float u6;
    register float u8;
    register float u9;
    int t28;
    register int t29;
    int t32;
    register int t69;

    t0 = *(int *)0x8C1D09F8;
    if ((int)t0 >= 0) {
        t4 = 0x0;
        t5 = ((((struct oA8_int *)(a4))->v));
        for (;;) {
            if ((int)(unsigned short)((((struct oA4_short *)(a4))->v)) <= (int)t4) {
                break;
            }
            t3 = (a4 + 0x7C);
            t2 = t5;
            t3 = (t3 + 0x8);
            t2 = (t2 + 0x8);
            u9 = ((((struct o7C_float *)(a4))->v));
            u6 = (*(float *)((t5 + 0x0)));
            u8 = (*(float *)((t3 + 0x0)));
            u9 = (u9 - u6);
            u9 = (u9 * u9);
            u6 = ((((struct o3C_float *)(t5))->v));
            u8 = (u8 - ((*(float *)((t2 + 0x0)))));
            u8 = (u8 * u8);
            u9 = (u9 + u8);
            if (!(u9 > u6)) {
                t16 = FUN_8c0d9700((a4 + 0x7C), (t5 + 0xC));
                if (t16 == 0) {
                    t4 = (t4 + 0x1);
                    t5 = (t5 + 0x48);
                    continue;
                }
                break;
            }
            t4 = (t4 + 0x1);
            t5 = (t5 + 0x48);
        }
        if ((t4 != (unsigned short)((((struct oA4_short *)(a4))->v))) && (t28 = *(int *)0x8C1D09F8, t29 = *(signed char *)((t28 + 0x8C2FE554)), t4 != (signed char)t29)) {
            if ((t28 != 0) && (t32 = *(signed char *)((0x8C2FE553 + t28)), (signed char)t32 == t4)) {
                *(unsigned int *)0x8C1D09F8 = (t28 - 1);
            } else {
                FUN_8c0d9b54(a4, t4);
            }
        }
    } else {
        if ((int)t0 < 0) {
            FUN_8c0d9b54(a4, 0xFFFFFFFF);
        }
    }
    t66 = *(int *)0x8C1D09F8;
    if (t66 == 0) {
        *(unsigned int *)((a5 + 0x0)) = (signed char)(*(signed char *)((t66 + 0x8C2FE554)));
        t69 = 0x1;
    } else {
        *(unsigned int *)((a5 + 0x0)) = (signed char)(*(signed char *)((0x8C2FE553 + t66)));
        t69 = 0x0;
    }
    return t69;
}

int FUN_8c29c82c(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = syTmrGetCount();
    FUN_8c29b864();
    t1 = syTmrGetCount();
    (((struct o4_uint *)0x8C2AFCF0)->v) = (syTmrDiffCount(t0, t1));
    thunk_mwRnaExecServer();
    t2 = syTmrGetCount();
    (((struct o8_uint *)0x8C2AFCF0)->v) = (syTmrDiffCount(t1, t2));
    ADXF_ExecServer();
    t1 = syTmrGetCount();
    (((struct oC_uint *)0x8C2AFCF0)->v) = (syTmrDiffCount(t2, t1));
    ADXAMP_ExecServer();
    t2 = syTmrGetCount();
    (((struct o10_uint *)0x8C2AFCF0)->v) = (syTmrDiffCount(t1, t2));
    t1 = 0x8C2AFD00;
    t3 = 0x8C2AF7F8;
    for (;;) {
        if ((*(signed char *)((t3 + 0x0))) == 1) {
            FUN_8c29d954(t3);
        } else {
            t5 = t1;
            t4 = t3;
        }
        t3 = (t3 + 0x9C);
        t1 = t5;
        if ((unsigned int)t3 >= (unsigned int)0x8C2AFCD8) {
            break;
        }
    }
    FUN_8c29de88();
    t1 = syTmrGetCount();
    (((struct o14_uint *)0x8C2AFCF0)->v) = (syTmrDiffCount(t2, t1));
    t2 = syTmrDiffCount(t0, t1);
    (((struct o0_uint *)0x8C2AFCF0)->v) = t2;
    return t2;
}

int FUN_8c0c4f3c(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    if (a4 != 0) {
        t0 = FUN_8c0c3264();
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            t4 = *(int *)((a4 + 0x4));
            if ((unsigned int)t4 <= (unsigned int)t1) {
                return t4;
            }
            t3 = *(int *)((a4 + 0x0));
            t4 = FUN_8c0c8ac0(t0, (t3 + t2));
            if (t4 != 0) {
                t4 = 0x0;
                t5 = t4;
                t5 = (t5 << 2);
                t5 = (t5 << 1);
                t5 = (t5 + t4);
                t5 = (t5 << 2);
                t5 = (t5 << 2);
                for (;;) {
                    if ((unsigned int)(*(int *)(((t3 + t2) + 0x1C))) <= (unsigned int)t4) {
                        break;
                    }
                    t6 = FUN_8c0c8a30(t0, ((*(int *)(((t3 + t2) + 0x18))) + t5));
                    if (t6 == 0) {
                        t4 = (t4 + 0x1);
                        t5 = (t5 + 0x90);
                        continue;
                    }
                    break;
                }
                if ((unsigned int)(*(int *)(((t3 + t2) + 0x1C))) > (unsigned int)t4) {
                    t4 = 0x0;
                    t5 = t4;
                    t5 = (t5 << 2);
                    t5 = (t5 << 1);
                    t5 = (t5 + t4);
                    t5 = (t5 << 2);
                    t5 = (t5 << 2);
                    for (;;) {
                        if ((unsigned int)(*(int *)(((t3 + t2) + 0x24))) <= (unsigned int)t4) {
                            break;
                        }
                        t6 = FUN_8c0c8a30(t0, ((*(int *)(((t3 + t2) + 0x20))) + t5));
                        if (t6 == 0) {
                            t4 = (t4 + 0x1);
                            t5 = (t5 + 0x90);
                            continue;
                        }
                        break;
                    }
                    if ((unsigned int)t4 >= (unsigned int)(*(int *)(((t3 + t2) + 0x24)))) {
                        break;
                    }
                    t2 = (t2 + 0x38);
                    t1 = (t1 + 0x1);
                    continue;
                }
                t2 = (t2 + 0x38);
                t1 = (t1 + 0x1);
                continue;
            }
            t2 = (t2 + 0x38);
            t1 = (t1 + 0x1);
        }
        (((struct o4_uint *)0x8C2FCA10)->v) = (*(int *)(((t3 + t2) + 0x28)));
        t0 = *(int *)(((t3 + t2) + 0x2C));
        (((struct o0_uint *)0x8C2FCA10)->v) = t0;
        t1 = t0;
    }
    return t1;
}

float FUN_8c01bc30(int a4, int a5, int a6, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;

    t0 = 0x0;
    if ((unsigned int)a5 > (unsigned int)0x0) {
        if ((unsigned int)a5 > (unsigned int)0x2) {
            t1 = 0x0;
            t2 = 0x0;
            for (;;) {
                t3 = (t1 + 0x1);
                t1 = (t1 + 0x2);
                t2 = (t2 + t3);
                t2 = (t2 + t1);
                if ((unsigned int)(a5 - 2) <= (unsigned int)t1) {
                    break;
                }
            }
            t3 = t1;
            t1 = t2;
            for (;;) {
                if ((unsigned int)a5 <= (unsigned int)t3) {
                    break;
                }
                t3 = (t3 + 0x1);
                t1 = (t1 + t3);
            }
            t2 = t1;
        } else {
            t1 = 0x0;
            t3 = 0x0;
            for (;;) {
                if ((unsigned int)a5 <= (unsigned int)t1) {
                    break;
                }
                t1 = (t1 + 0x1);
                t3 = (t3 + t1);
            }
            t2 = t3;
        }
        t0 = t2;
    }
    u0 = (float)t0;
    if (0.0f > (float)t0) {
        u0 = ((float)t0 + 4.2949673e+09f);
    }
    (((struct oE8_float *)(a4))->v) = (f4 / u0);
    u0 = (((struct oE8_float *)(a4))->v);
    u1 = (float)a5;
    if (0.0f > (float)a5) {
        u1 = ((float)a5 + 4.2949673e+09f);
    }
    (((struct oE4_float *)(a4))->v) = (u0 * u1);
    t0 = 0x0;
    if ((unsigned int)a6 > (unsigned int)0x0) {
        if ((unsigned int)a6 > (unsigned int)0x2) {
            t1 = 0x0;
            t2 = 0x0;
            for (;;) {
                t3 = (t2 + 0x1);
                t2 = (t2 + 0x2);
                t1 = (t1 + t3);
                t1 = (t1 + t2);
                if ((unsigned int)(a6 - 2) <= (unsigned int)t2) {
                    break;
                }
            }
            t3 = t1;
            t1 = t2;
            for (;;) {
                if ((unsigned int)a6 <= (unsigned int)t1) {
                    break;
                }
                t1 = (t1 + 0x1);
                t3 = (t3 + t1);
            }
            t1 = t3;
        } else {
            t2 = 0x0;
            t3 = 0x0;
            for (;;) {
                if ((unsigned int)a6 <= (unsigned int)t3) {
                    break;
                }
                t3 = (t3 + 0x1);
                t2 = (t2 + t3);
            }
            t1 = t2;
        }
        t0 = t1;
    }
    u0 = 0.0f;
    u1 = (float)t0;
    if (0.0f > (float)t0) {
        u0 = 4.2949673e+09f;
        u1 = ((float)t0 + 4.2949673e+09f);
    }
    (((struct oEC_float *)(a4))->v) = (f4 / u1);
    return u0;
}
