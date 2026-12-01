/* Straight-line functions with calls and guards (batch gen_mw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct oC_float { char p[0xC]; float v; };
int FUN_8c1053f0(int, int, int, float);
int FUN_8c27a468(int, int, int);
int FUN_8c27bdb0(int, int);
int njTranslateEx(int);
int FUN_8c0c0a58(int a4, int a5, int a6, int a7);
int FUN_8c0c09a0(int a4, int a5, int a6, int a7);

int FUN_8c0c0a58(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t40;
    register int t43;
    register float u51;
    register float u56;
    register float u10;
    register float u53;
    register int t41;
    register int t42;
    register int t2;
    register int t8;
    register int t13;
    register int t16;
    register int t19;
    register float u47;
    register int t60;
    register int t63;
    register int t66;
    register float u15;
    register float u18;
    register float u21;
    register float u44;
    register float u62;
    register float u65;
    register float u68;
    register int t103;

    if (a5 == 0) {
        t2 = *(int *)((a4 + 0x0));
        t103 = (t2 & 0x2);
        if ((t2 & 0x2) == 0) {
            return (FUN_8c27bdb0((a4 + 0x14), 0x0));
        }
    } else {
        t8 = *(int *)((a6 + 0x8));
        if (t8 == 0) {
            u10 = (((struct oC_float *)(a6))->v);
            if (u10 == 0.0f) {
                FUN_8c27a468(((int)stk + 0), ((a5 + (((a7 - 1) << 2) << 2)) + 0x4), 0x3);
            } else {
                if (u10 == 1.0f) {
                    FUN_8c27a468(((int)stk + 0), (a5 + 0x4), 0x3);
                } else {
                    t13 = *(int *)(((a5 + (((a7 - 1) << 2) << 2)) + 0x4));
                    u15 = ((float)((*(int *)((a5 + 0x4))) - t13) * u10);
                    *(unsigned int *)(((int)stk + 0)) = (int)(u15 + (float)t13);
                    t16 = *(int *)(((a5 + (((a7 - 1) << 2) << 2)) + 0x8));
                    u18 = ((float)((*(int *)((a5 + 0x8))) - t16) * u10);
                    *(unsigned int *)(((int)stk + 4)) = (int)(u18 + (float)t16);
                    t19 = *(int *)(((a5 + (((a7 - 1) << 2) << 2)) + 0xC));
                    u21 = ((float)((*(int *)((a5 + 0xC))) - t19) * u10);
                    *(unsigned int *)(((int)stk + 8)) = (int)(u21 + (float)t19);
                }
            }
        } else {
            t40 = a5;
            for (;;) {
                t41 = *(int *)((t40 + 0x0));
                if ((unsigned int)t8 <= (unsigned int)t41) {
                    break;
                }
                t40 = (t40 + 0x10);
            }
            t42 = *(int *)((a6 + 0x4));
            t43 = *(int *)(((t40 - 16) + 0x0));
            u44 = (((struct oC_float *)(a6))->v);
            u47 = (float)t42;
            if (0.0f > (float)t42) {
                u47 = ((float)t42 + 4.2949673e+09f);
            }
            u51 = (float)t43;
            if (0.0f > (float)t43) {
                u51 = ((float)t43 + 4.2949673e+09f);
            }
            u53 = (u44 + u47);
            u56 = (float)(t41 - t43);
            if (0.0f > (float)(t41 - t43)) {
                u56 = ((float)(t41 - t43) + 4.2949673e+09f);
            }
            if (((u53 - u51) / u56) == 0.0f) {
                FUN_8c27a468(((int)stk + 0), ((t40 - 16) + 0x4), 0x3);
            } else {
                if (((u53 - u51) / u56) == 1.0f) {
                    FUN_8c27a468(((int)stk + 0), (t40 + 0x4), 0x3);
                } else {
                    t60 = *(int *)(((t40 - 16) + 0x4));
                    u62 = ((float)((*(int *)((t40 + 0x4))) - t60) * ((u53 - u51) / u56));
                    *(unsigned int *)(((int)stk + 0)) = (int)(u62 + (float)t60);
                    t63 = *(int *)(((t40 - 16) + 0x8));
                    u65 = ((float)((*(int *)((t40 + 0x8))) - t63) * ((u53 - u51) / u56));
                    *(unsigned int *)(((int)stk + 4)) = (int)(u65 + (float)t63);
                    t66 = *(int *)(((t40 - 16) + 0xC));
                    u68 = ((float)((*(int *)((t40 + 0xC))) - t66) * ((u53 - u51) / u56));
                    *(unsigned int *)(((int)stk + 8)) = (int)(u68 + (float)t66);
                }
            }
        }
        return (FUN_8c27bdb0(((int)stk + 0), 0x0));
    }
    return t103;
}

int FUN_8c0c09a0(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t5;
    register int t8;
    register int t6;
    register int t7;
    register int t2;
    register float u12;
    register float u16;
    register float u21;
    register int t27;
    register float u9;
    register float u18;
    register int t33;

    if (a5 != 0) {
        t2 = *(int *)((a6 + 0x8));
        if (t2 == 0) {
            FUN_8c1053f0(((int)stk + 0), ((a5 + (((a7 - 1) << 2) << 2)) + 0x4), (a5 + 0x4), ((((struct oC_float *)(a6))->v)));
        } else {
            t5 = a5;
            for (;;) {
                t6 = *(int *)((t5 + 0x0));
                if ((unsigned int)t2 <= (unsigned int)t6) {
                    break;
                }
                t5 = (t5 + 0x10);
            }
            t7 = *(int *)((a6 + 0x4));
            t8 = *(int *)(((t5 - 16) + 0x0));
            u9 = (((struct oC_float *)(a6))->v);
            u12 = (float)t7;
            if (0.0f > (float)t7) {
                u12 = ((float)t7 + 4.2949673e+09f);
            }
            u16 = (float)t8;
            if (0.0f > (float)t8) {
                u16 = ((float)t8 + 4.2949673e+09f);
            }
            u18 = (u9 + u12);
            u21 = (float)(t6 - t8);
            if (0.0f > (float)(t6 - t8)) {
                u21 = ((float)(t6 - t8) + 4.2949673e+09f);
            }
            FUN_8c1053f0(((int)stk + 0), ((t5 - 16) + 0x4), (t5 + 0x4), ((u18 - u16) / u21));
        }
        return (njTranslateEx(((int)stk + 0)));
    } else {
        t27 = *(int *)((a4 + 0x0));
        t33 = (t27 & 0x1);
        if ((t27 & 0x1) == 0) {
            return (njTranslateEx((a4 + 0x8)));
        }
    }
    return t33;
}
