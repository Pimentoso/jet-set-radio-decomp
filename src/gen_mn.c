/* Straight-line functions with calls and guards (batch gen_mn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o108_int { char p[0x108]; int v; };
struct o108_uint { char p[0x108]; unsigned int v; };
struct o114_uint { char p[0x114]; unsigned int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o120_float { char p[0x120]; float v; };
struct o124_float { char p[0x124]; float v; };
struct o130_float { char p[0x130]; float v; };
struct o134_float { char p[0x134]; float v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o15C_uint { char p[0x15C]; unsigned int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o164_uint { char p[0x164]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int FUN_8c08ba38(int, int, int, int);
int FUN_8c0b6d14(int);
int FUN_8c0be07c(int, int, int);
int FUN_8c236c86(int);
int FUN_8c273000(int, int, float);
int FUN_8c27a468(int, int, int);
int FUN_8c27bdb0(int, int);
int jtColiObjectMalloc(int, int, int, int);
int FUN_8c0c0df4(int a4, int a5, int a6, int a7);
int FUN_8c0e03ec(int a4, int a5);
int FUN_8c07b96c(int a4, int a5);
int FUN_8c07ddbc(int a4, int a5);
int FUN_8c094bdc(int a4, int a5);
int FUN_8c0ba0f8(int a4, float f4);
int FUN_8c08d508(int a4);
int FUN_8c09c204(int a4);

int FUN_8c0c0df4(int a4, int a5, int a6, int a7)
{
    int stk[18];
    register int t42;
    register int t45;
    register float u10;
    register int t43;
    register int t44;
    register int t2;
    register int t8;
    register int t13;
    register int t16;
    register int t19;
    register float u49;
    register float u53;
    register float u57;
    register float u15;
    register float u18;
    register float u21;
    register float u46;
    register float u91;
    register float u92;
    register int t105;

    if (a5 == 0) {
        t2 = *(int *)((a4 + 0x0));
        t105 = (t2 & 0x2);
        if ((t2 & 0x2) == 0) {
            return (FUN_8c27bdb0((a4 + 0x14), 0x0));
        }
    } else {
        t8 = *(int *)((a6 + 0x8));
        if (t8 == 0) {
            u10 = (((struct oC_float *)(a6))->v);
            if (u10 == 0.0f) {
                FUN_8c27a468((((int)stk + 0) + 0x3C), ((a5 + (((a7 - 1) << 2) << 2)) + 0x4), 0x3);
            } else {
                if (u10 == 1.0f) {
                    FUN_8c27a468((((int)stk + 0) + 0x3C), (a5 + 0x4), 0x3);
                } else {
                    t13 = *(int *)(((a5 + (((a7 - 1) << 2) << 2)) + 0x4));
                    u15 = ((float)((*(int *)((a5 + 0x4))) - t13) * u10);
                    *(unsigned int *)(((int)stk + 60)) = (int)(u15 + (float)t13);
                    t16 = *(int *)(((a5 + (((a7 - 1) << 2) << 2)) + 0x8));
                    u18 = ((float)((*(int *)((a5 + 0x8))) - t16) * u10);
                    (((struct o40_uint *)(((int)stk + 0)))->v) = (int)(u18 + (float)t16);
                    t19 = *(int *)(((a5 + (((a7 - 1) << 2) << 2)) + 0xC));
                    u21 = ((float)((*(int *)((a5 + 0xC))) - t19) * u10);
                    (((struct o44_uint *)(((int)stk + 0)))->v) = (int)(u21 + (float)t19);
                }
            }
        } else {
            t42 = a5;
            for (;;) {
                t43 = *(int *)((t42 + 0x0));
                if ((unsigned int)t8 <= (unsigned int)t43) {
                    break;
                }
                t42 = (t42 + 0x10);
            }
            t44 = *(int *)((a6 + 0x4));
            t45 = *(int *)(((t42 - 16) + 0x0));
            u46 = (((struct oC_float *)(a6))->v);
            u49 = (float)t44;
            if (0.0f > (float)t44) {
                u49 = ((float)t44 + 4.2949673e+09f);
            }
            u53 = (float)t45;
            if (0.0f > (float)t45) {
                u53 = ((float)t45 + 4.2949673e+09f);
            }
            u57 = (float)(t43 - t45);
            if (0.0f > (float)(t43 - t45)) {
                u57 = ((float)(t43 - t45) + 4.2949673e+09f);
            }
            *(float *)(((int)stk + 24)) = (float)(*(int *)(((t42 - 16) + 0x4)));
            *(float *)(((int)stk + 28)) = (float)(*(int *)(((t42 - 16) + 0x8)));
            *(float *)(((int)stk + 32)) = (float)(*(int *)(((t42 - 16) + 0xC)));
            *(float *)(((int)stk + 36)) = (float)(*(int *)((t42 + 0x4)));
            *(float *)(((int)stk + 40)) = (float)(*(int *)((t42 + 0x8)));
            *(float *)(((int)stk + 44)) = (float)(*(int *)((t42 + 0xC)));
            if ((*(int *)((a6 + 0x4))) == 0) {
                *(float *)(((int)stk + 12)) = (float)(*(int *)(((t42 - 16) + 0x4)));
                *(float *)(((int)stk + 16)) = (float)(*(int *)(((t42 - 16) + 0x8)));
                *(float *)(((int)stk + 20)) = (float)(*(int *)(((t42 - 16) + 0xC)));
            } else {
                *(float *)(((int)stk + 12)) = (float)(*(int *)((((t42 - 16) - 12) + 0x0)));
                (((struct o10_float *)(((int)stk + 0)))->v) = (float)(*(int *)((((t42 - 16) - 8) + 0x0)));
                (((struct o14_float *)(((int)stk + 0)))->v) = (float)(*(int *)(((t42 - 16) + 0xFFFFFFFC)));
            }
            if ((*(int *)((t42 + 0x0))) == (a7 - 1)) {
                *(float *)(((int)stk + 48)) = (float)(*(int *)((t42 + 0x4)));
                *(float *)(((int)stk + 52)) = (float)(*(int *)((t42 + 0x8)));
                *(float *)(((int)stk + 56)) = (float)(*(int *)((t42 + 0xC)));
            } else {
                *(float *)(((int)stk + 48)) = (float)(*(int *)(((t42 + 0x10) + 0x4)));
                *(float *)(((int)stk + 52)) = (float)(*(int *)(((t42 + 0x10) + 0x8)));
                *(float *)(((int)stk + 56)) = (float)(*(int *)(((t42 + 0x10) + 0xC)));
            }
            FUN_8c273000((((int)stk + 0) + 0xC), ((int)stk + 0), (((((u46 + u49) - u53) / u57) + 1.0f) * 0.333299994f));
            u91 = *(float *)(((int)stk + 4));
            u92 = (((struct o8_float *)(((int)stk + 0)))->v);
            *(unsigned int *)(((int)stk + 60)) = (int)(*(float *)(((int)stk + 0)));
            (((struct o40_uint *)(((int)stk + 0)))->v) = (int)u91;
            (((struct o44_uint *)(((int)stk + 0)))->v) = (int)u92;
        }
        return (FUN_8c27bdb0((((int)stk + 0) + 0x3C), 0x0));
    }
    return t105;
}

int FUN_8c0e03ec(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a5 + 0x10));
    t1 = *(int *)((a5 + 0x0));
    (((struct o15C_uint *)(a4))->v) = (t0 + 0x1C);
    if (t1 == 18) {
        (((struct oE4_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x18))) << 2) + 0x8C1B7C5C)));
        (((struct oE8_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7C80)->v));
        (((struct oEC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7C2C)->v));
        (((struct oF0_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7C2C)->v));
        (((struct oF4_uint *)(a4))->v) = ((((struct o18_int *)0x8C1B7C2C)->v));
        (((struct oF8_uint *)(a4))->v) = ((((struct o24_int *)0x8C1B7C2C)->v));
        (((struct o108_uint *)(a4))->v) = 0x8C1B7C8C;
        *(unsigned int *)(((*(int *)0x8C1D0E5C) + 0x10)) = 0x8C1D0DE4;
        (((struct o164_uint *)(a4))->v) = 0x120005;
    } else {
        if (t1 == 19) {
            (((struct oE4_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x18))) << 2) + 0x8C1B7C68)));
            (((struct oE8_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7C80)->v));
            (((struct oEC_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7C2C)->v));
            (((struct oF0_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B7C2C)->v));
            (((struct oF4_uint *)(a4))->v) = ((((struct o1C_int *)0x8C1B7C2C)->v));
            (((struct oF8_uint *)(a4))->v) = ((((struct o28_int *)0x8C1B7C2C)->v));
            (((struct o108_uint *)(a4))->v) = 0x8C1B7C98;
            *(unsigned int *)(((*(int *)0x8C1D0E5C) + 0x10)) = 0x8C1D0DFC;
            (((struct o164_uint *)(a4))->v) = 0x130005;
        } else {
            (((struct oE4_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x18))) << 2) + 0x8C1B7C74)));
            (((struct oE8_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B7C80)->v));
            (((struct oEC_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B7C2C)->v));
            (((struct oF0_uint *)(a4))->v) = ((((struct o14_int *)0x8C1B7C2C)->v));
            (((struct oF4_uint *)(a4))->v) = ((((struct o20_int *)0x8C1B7C2C)->v));
            (((struct oF8_uint *)(a4))->v) = ((((struct o2C_int *)0x8C1B7C2C)->v));
            (((struct o108_uint *)(a4))->v) = 0x8C1B7CA4;
            *(unsigned int *)(((*(int *)0x8C1D0E5C) + 0x10)) = 0x8C1D0E14;
            (((struct o164_uint *)(a4))->v) = 0x140005;
        }
    }
    (((struct o144_uint *)(a4))->v) = 0x0;
    (((struct o140_uint *)(a4))->v) = 0x0;
    (((struct o13C_uint *)(a4))->v) = 0x0;
    (((struct o120_float *)(a4))->v) = 0.0f;
    (((struct o124_float *)(a4))->v) = 0.0f;
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct oFC_uint *)(a4))->v) = (*(int *)0x8C1B7D8C);
    FUN_8c08ba38(0x0, (a4 + 0x100), (a4 + 0x104), (a4 + 0x118));
    (((struct o130_float *)(a4))->v) = 0.0f;
    (((struct o11C_uint *)(a4))->v) = 0x0;
    (((struct o134_float *)(a4))->v) = 0.0f;
    (((struct o114_uint *)(a4))->v) = (FUN_8c0be07c(((((struct oEC_int *)(a4))->v)), (*(int *)((((((struct o108_int *)(a4))->v)) + 0x0))), 0x1));
    (((struct o148_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o14C_uint *)(a4))->v) = (jtColiObjectMalloc(0x4, 0x1, 0x0, 0x8C1D0EB4));
    (((struct o160_uint *)(a4))->v) = 0x0;
    return 0x160;
}

int FUN_8c07b96c(int a4, int a5)
{
    if (((int)a4 <= (int)0x7) && ((int)a4 >= 0)) {
        switch ((a4 << 2)) {
            case 0:
            {
                return 0x50000;
            }
            case 4:
            {
                if (a5 == 1) {
                    return 0x50006;
                }
                if ((int)0x3 >= (int)a5) {
                    return 0x50007;
                }
                return 0x50008;
            }
            case 8:
            case 24:
            {
                return 0xFFFFFFFF;
            }
            case 12:
            {
                return 0x50001;
            }
            case 16:
            {
                return 0x50002;
            }
            case 20:
            {
                if (a5 == 1) {
                    return 0xFFFF0003;
                }
                if ((int)0x3 >= (int)a5) {
                    return 0xFFFF0004;
                }
                return 0xFFFF0005;
            }
            default:
            {
                return 0x50009;
            }
        }
    }
    return 0xFFFFFFFF;
}

int FUN_8c07ddbc(int a4, int a5)
{
    if (((int)a4 <= (int)0x7) && ((int)a4 >= 0)) {
        switch ((a4 << 2)) {
            case 0:
            {
                return 0x90000;
            }
            case 4:
            case 8:
            case 12:
            case 24:
            case 28:
            {
                return 0xFFFFFFFF;
            }
            case 16:
            {
                return 0x90001;
            }
            default:
            {
                if (a5 == 1) {
                    return 0xFFFF0003;
                }
                if ((int)0x3 >= (int)a5) {
                    return 0xFFFF0004;
                }
                return 0xFFFF0005;
            }
        }
    }
    return 0xFFFFFFFF;
}

int FUN_8c094bdc(int a4, int a5)
{
    if (((int)a4 <= (int)0x5) && ((int)a4 >= 0)) {
        switch ((a4 << 2)) {
            case 0:
            {
                if (a5 == 1) {
                    return 0xFFFF0007;
                }
                if ((int)0x3 >= (int)a5) {
                    return 0xFFFF0008;
                }
                return 0xFFFF0009;
            }
            case 4:
            case 8:
            case 12:
            case 20:
            {
                return 0xFFFFFFFF;
            }
            default:
            {
                return 0xFFFF000B;
            }
        }
    }
    return 0xFFFFFFFF;
}

int FUN_8c0ba0f8(int a4, float f4)
{
    register int t1;
    register int t0;
    register int t2;
    register int t3;
    register float u0;

    t0 = *(int *)((a4 + 0x4));
    t1 = *(int *)(((*(int *)((a4 + 0x0))) + 0x4));
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    FUN_8c236c86(a4);
    t2 = ((int)t1 >> 16);
    t1 = 0x8CE00000;
    for (;;) {
        u0 = (((struct o8_float *)(t1))->v);
        t3 = (t1 + 0x8);
        t1 = (t1 + 0x10);
        t2 = (t2 - 0x1);
        *(float *)((t3 + 0x0)) = ((-u0) / f4);
        if (t2 == 0) {
            break;
        }
    }
    *(unsigned int *)((a4 + 0x4)) = t0;
    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    t1 = FUN_8c236c86(a4);
    *(unsigned int *)((a4 + 0x0)) = t0;
    return t1;
}

int FUN_8c08d508(int a4)
{
    if (((int)a4 <= (int)0x5) && ((int)a4 >= 0)) {
        switch ((a4 << 2)) {
            case 0:
            {
                return 0x60000;
            }
            case 4:
            case 8:
            {
                return 0xFFFFFFFF;
            }
            case 12:
            {
                return 0x60001;
            }
            case 16:
            {
                return 0x60002;
            }
            default:
            {
                return 0x60007;
            }
        }
    }
    return 0xFFFFFFFF;
}

int FUN_8c09c204(int a4)
{
    if (((int)a4 <= (int)0x6) && ((int)a4 >= 0)) {
        switch ((a4 << 2)) {
            case 0:
            {
                return 0x100000;
            }
            case 4:
            case 8:
            case 12:
            case 16:
            {
                return 0xFFFFFFFF;
            }
            case 20:
            {
                return 0xFFFF0003;
            }
            default:
            {
                return 0x100002;
            }
        }
    }
    return 0xFFFFFFFF;
}
