/* Straight-line functions with calls and guards (batch gen_el): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct oC_float { char p[0xC]; float v; };
int FUN_8c0be98c(int, int, int);
int FUN_8c0beed0(int, int, int);
int FUN_8c0c02d8(int, int, float);
int FUN_8c1053f0(int, int, int, float);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int njTranslateEx(int);
int FUN_8c0bfb70(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0bf4c8(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c0bfb70(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[9];
    register int t0;
    register int t1;
    register int t3;
    register int t5;
    register int t7;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register float u14;
    register float u17;
    register float u21;
    register float u25;
    register int t36;
    register int t38;
    register int t41;
    register int t42;
    register int t43;
    register int t44;
    register float u45;
    register float u48;
    register float u52;
    register float u56;
    register int t75;
    register int t76;
    register int t80;
    register int t82;

    if (a4 == 0) {
    } else {
        t0 = a4;
        for (;;) {
            t1 = *(int *)((a7 + 0x0));
            t10 = *(int *)((t1 + 0x0));
            t3 = *(int *)((t1 + 0x4));
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            t5 = *(int *)((t1 + 0x8));
            if (t10 != 0) {
                t7 = *(int *)((a7 + 0x8));
                if (t7 == 0) {
                    FUN_8c1053f0((((int)stk + 0) + 0xC), (((((t5 - 1) << 2) << 2) + t10) + 0x4), (t10 + 0x4), ((((struct oC_float *)(a7))->v)));
                } else {
                    for (;;) {
                        t11 = *(int *)((t10 + 0x0));
                        if ((unsigned int)t7 <= (unsigned int)t11) {
                            break;
                        }
                        t10 = (t10 + 0x10);
                    }
                    t12 = *(int *)((a7 + 0x4));
                    t13 = *(int *)(((t10 - 16) + 0x0));
                    u14 = (((struct oC_float *)(a7))->v);
                    u17 = (float)t12;
                    if (0.0f > (float)t12) {
                        u17 = ((float)t12 + 4.2949673e+09f);
                    }
                    u21 = (float)t13;
                    if (0.0f > (float)t13) {
                        u21 = ((float)t13 + 4.2949673e+09f);
                    }
                    u25 = (float)(t11 - t13);
                    if (0.0f > (float)(t11 - t13)) {
                        u25 = ((float)(t11 - t13) + 4.2949673e+09f);
                    }
                    FUN_8c1053f0((((int)stk + 0) + 0xC), ((t10 - 16) + 0x4), (t10 + 0x4), (((u14 + u17) - u21) / u25));
                }
                njTranslateEx((((int)stk + 0) + 0xC));
            } else {
                njTranslateEx((t0 + 0xC));
            }
            t36 = *(int *)((t1 + 0xC));
            if (t3 != 0) {
                t38 = *(int *)((a7 + 0x8));
                if (t38 == 0) {
                    FUN_8c0c02d8(((int)stk + 0), (((((t36 - 1) << 2) << 2) + t3) + 0x4), ((((struct oC_float *)(a7))->v)));
                } else {
                    t41 = t3;
                    for (;;) {
                        t42 = *(int *)((t41 + 0x0));
                        if ((unsigned int)t38 <= (unsigned int)t42) {
                            break;
                        }
                        t41 = (t41 + 0x10);
                    }
                    t43 = *(int *)((a7 + 0x4));
                    t44 = *(int *)(((t41 - 16) + 0x0));
                    u45 = (((struct oC_float *)(a7))->v);
                    u48 = (float)t43;
                    if (0.0f > (float)t43) {
                        u48 = ((float)t43 + 4.2949673e+09f);
                    }
                    u52 = (float)t44;
                    if (0.0f > (float)t44) {
                        u52 = ((float)t44 + 4.2949673e+09f);
                    }
                    u56 = (float)(t42 - t44);
                    if (0.0f > (float)(t42 - t44)) {
                        u56 = ((float)(t42 - t44) + 4.2949673e+09f);
                    }
                    FUN_8c0c02d8(((int)stk + 0), ((t41 - 16) + 0x4), (((u45 + u48) - u52) / u56));
                }
                FUN_8c27bdb0(((int)stk + 0), 0x0);
            } else {
                FUN_8c27bdb0((t0 + 0x18), 0x0);
            }
            FUN_8c27c48c((t0 + 0x24));
            if ((unsigned short)(*(short *)((t0 + 0x0))) != 0) {
                FUN_8c0beed0(t0, (*(int *)((a5 + 0x0))), a6);
            }
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + 0x10);
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x18);
            t75 = *(int *)((t0 + 0x3C));
            if (t75 != 0) {
                t76 = ((int (*)(int, int, int, int))(FUN_8c0bfb70))(t75, a5, a6, a7);
            }
            t80 = FUN_8c27a8a0();
            t0 = (t0 + 0x40);
            t0 = (*(int *)((t0 + 0x0)));
            if (t0 != 0) continue;
            break;
        }
        t82 = t80;
    }
    return t82;
}

int FUN_8c0bf4c8(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[9];
    register int t0;
    register int t1;
    register int t3;
    register int t5;
    register int t7;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register float u14;
    register float u17;
    register float u21;
    register float u25;
    register int t36;
    register int t38;
    register int t41;
    register int t42;
    register int t43;
    register int t44;
    register float u45;
    register float u48;
    register float u52;
    register float u56;
    register int t75;
    register int t76;
    register int t80;
    register int t82;

    if (a4 == 0) {
    } else {
        t0 = a4;
        for (;;) {
            t1 = *(int *)((a7 + 0x0));
            t10 = *(int *)((t1 + 0x0));
            t3 = *(int *)((t1 + 0x4));
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            t5 = *(int *)((t1 + 0x8));
            if (t10 != 0) {
                t7 = *(int *)((a7 + 0x8));
                if (t7 == 0) {
                    FUN_8c1053f0((((int)stk + 0) + 0xC), (((((t5 - 1) << 2) << 2) + t10) + 0x4), (t10 + 0x4), ((((struct oC_float *)(a7))->v)));
                } else {
                    for (;;) {
                        t11 = *(int *)((t10 + 0x0));
                        if ((unsigned int)t7 <= (unsigned int)t11) {
                            break;
                        }
                        t10 = (t10 + 0x10);
                    }
                    t12 = *(int *)((a7 + 0x4));
                    t13 = *(int *)(((t10 - 16) + 0x0));
                    u14 = (((struct oC_float *)(a7))->v);
                    u17 = (float)t12;
                    if (0.0f > (float)t12) {
                        u17 = ((float)t12 + 4.2949673e+09f);
                    }
                    u21 = (float)t13;
                    if (0.0f > (float)t13) {
                        u21 = ((float)t13 + 4.2949673e+09f);
                    }
                    u25 = (float)(t11 - t13);
                    if (0.0f > (float)(t11 - t13)) {
                        u25 = ((float)(t11 - t13) + 4.2949673e+09f);
                    }
                    FUN_8c1053f0((((int)stk + 0) + 0xC), ((t10 - 16) + 0x4), (t10 + 0x4), (((u14 + u17) - u21) / u25));
                }
                njTranslateEx((((int)stk + 0) + 0xC));
            } else {
                njTranslateEx((t0 + 0xC));
            }
            t36 = *(int *)((t1 + 0xC));
            if (t3 != 0) {
                t38 = *(int *)((a7 + 0x8));
                if (t38 == 0) {
                    FUN_8c0c02d8(((int)stk + 0), (((((t36 - 1) << 2) << 2) + t3) + 0x4), ((((struct oC_float *)(a7))->v)));
                } else {
                    t41 = t3;
                    for (;;) {
                        t42 = *(int *)((t41 + 0x0));
                        if ((unsigned int)t38 <= (unsigned int)t42) {
                            break;
                        }
                        t41 = (t41 + 0x10);
                    }
                    t43 = *(int *)((a7 + 0x4));
                    t44 = *(int *)(((t41 - 16) + 0x0));
                    u45 = (((struct oC_float *)(a7))->v);
                    u48 = (float)t43;
                    if (0.0f > (float)t43) {
                        u48 = ((float)t43 + 4.2949673e+09f);
                    }
                    u52 = (float)t44;
                    if (0.0f > (float)t44) {
                        u52 = ((float)t44 + 4.2949673e+09f);
                    }
                    u56 = (float)(t42 - t44);
                    if (0.0f > (float)(t42 - t44)) {
                        u56 = ((float)(t42 - t44) + 4.2949673e+09f);
                    }
                    FUN_8c0c02d8(((int)stk + 0), ((t41 - 16) + 0x4), (((u45 + u48) - u52) / u56));
                }
                FUN_8c27bdb0(((int)stk + 0), 0x0);
            } else {
                FUN_8c27bdb0((t0 + 0x18), 0x0);
            }
            FUN_8c27c48c((t0 + 0x24));
            if ((unsigned short)(*(short *)((t0 + 0x0))) != 0) {
                FUN_8c0be98c(t0, (*(int *)((a5 + 0x0))), a6);
            }
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + 0x10);
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x30);
            t75 = *(int *)((t0 + 0x3C));
            if (t75 != 0) {
                t76 = ((int (*)(int, int, int, int))(FUN_8c0bf4c8))(t75, a5, a6, a7);
            }
            t80 = FUN_8c27a8a0();
            t0 = (t0 + 0x40);
            t0 = (*(int *)((t0 + 0x0)));
            if (t0 != 0) continue;
            break;
        }
        t82 = t80;
    }
    return t82;
}
