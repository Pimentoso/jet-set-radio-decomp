/* Straight-line functions with calls and guards (batch gen_fe): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct oC_float { char p[0xC]; float v; };
int FUN_8c0be98c(int, int, int);
int FUN_8c0beed0(int, int, int);
int FUN_8c0c02d8(int, int, int, float);
int FUN_8c1053f0(int, int, int, float);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int njTranslateEx(int);
int FUN_8c0bf6c4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0bfd6c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c0bf6c4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[12];
    register int t0;
    register int t1;
    register int t3;
    register int t4;
    register int t6;
    register int t8;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register float u15;
    register float u18;
    register float u22;
    register float u26;
    register int t37;
    register int t39;
    register int t42;
    register int t43;
    register int t44;
    register int t45;
    register float u46;
    register float u49;
    register float u53;
    register float u57;
    register int t68;
    register int t70;
    register int t73;
    register int t74;
    register int t75;
    register int t76;
    register float u77;
    register float u80;
    register float u84;
    register float u88;
    register int t104;
    register int t106;
    register int t110;
    register int t112;

    *(unsigned int *)(((int)stk + 0)) = a6;
    if (a4 == 0) {
    } else {
        t0 = a4;
        for (;;) {
            t1 = *(int *)((a7 + 0x0));
            t11 = *(int *)((t1 + 0x0));
            t3 = *(int *)((t1 + 0x4));
            t4 = *(int *)((t1 + 0x8));
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            t6 = *(int *)((t1 + 0xC));
            if (t11 != 0) {
                t8 = *(int *)((a7 + 0x8));
                if (t8 == 0) {
                    FUN_8c1053f0((((int)stk + 0) + 0x1C), (((((t6 - 1) << 2) << 2) + t11) + 0x4), (t11 + 0x4), ((((struct oC_float *)(a7))->v)));
                } else {
                    for (;;) {
                        t12 = *(int *)((t11 + 0x0));
                        if ((unsigned int)t8 <= (unsigned int)t12) {
                            break;
                        }
                        t11 = (t11 + 0x10);
                    }
                    t13 = *(int *)((a7 + 0x4));
                    t14 = *(int *)(((t11 - 16) + 0x0));
                    u15 = (((struct oC_float *)(a7))->v);
                    u18 = (float)t13;
                    if (0.0f > (float)t13) {
                        u18 = ((float)t13 + 4.2949673e+09f);
                    }
                    u22 = (float)t14;
                    if (0.0f > (float)t14) {
                        u22 = ((float)t14 + 4.2949673e+09f);
                    }
                    u26 = (float)(t12 - t14);
                    if (0.0f > (float)(t12 - t14)) {
                        u26 = ((float)(t12 - t14) + 4.2949673e+09f);
                    }
                    FUN_8c1053f0((((int)stk + 0) + 0x1C), ((t11 - 16) + 0x4), (t11 + 0x4), (((u15 + u18) - u22) / u26));
                }
                njTranslateEx((((int)stk + 0) + 0x1C));
            } else {
                njTranslateEx((t0 + 0xC));
            }
            t37 = *(int *)((t1 + 0x10));
            if (t3 != 0) {
                t39 = *(int *)((a7 + 0x8));
                if (t39 == 0) {
                    FUN_8c0c02d8((((int)stk + 0) + 0x10), (((((t37 - 1) << 2) << 2) + t3) + 0x4), (t3 + 0x4), ((((struct oC_float *)(a7))->v)));
                } else {
                    t42 = t3;
                    for (;;) {
                        t43 = *(int *)((t42 + 0x0));
                        if ((unsigned int)t39 <= (unsigned int)t43) {
                            break;
                        }
                        t42 = (t42 + 0x10);
                    }
                    t44 = *(int *)((a7 + 0x4));
                    t45 = *(int *)(((t42 - 16) + 0x0));
                    u46 = (((struct oC_float *)(a7))->v);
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
                    FUN_8c0c02d8((((int)stk + 0) + 0x10), ((t42 - 16) + 0x4), (t42 + 0x4), (((u46 + u49) - u53) / u57));
                }
                FUN_8c27bdb0((((int)stk + 0) + 0x10), 0x0);
            } else {
                FUN_8c27bdb0((t0 + 0x18), 0x0);
            }
            t68 = *(int *)((t1 + 0x14));
            if (t4 != 0) {
                t70 = *(int *)((a7 + 0x8));
                if (t70 == 0) {
                    FUN_8c1053f0((((int)stk + 0) + 0x4), (((((t68 - 1) << 2) << 2) + t4) + 0x4), (t4 + 0x4), ((((struct oC_float *)(a7))->v)));
                } else {
                    t73 = t4;
                    for (;;) {
                        t74 = *(int *)((t73 + 0x0));
                        if ((unsigned int)t70 <= (unsigned int)t74) {
                            break;
                        }
                        t73 = (t73 + 0x10);
                    }
                    t75 = *(int *)((a7 + 0x4));
                    t76 = *(int *)(((t73 - 16) + 0x0));
                    u77 = (((struct oC_float *)(a7))->v);
                    u80 = (float)t75;
                    if (0.0f > (float)t75) {
                        u80 = ((float)t75 + 4.2949673e+09f);
                    }
                    u84 = (float)t76;
                    if (0.0f > (float)t76) {
                        u84 = ((float)t76 + 4.2949673e+09f);
                    }
                    u88 = (float)(t74 - t76);
                    if (0.0f > (float)(t74 - t76)) {
                        u88 = ((float)(t74 - t76) + 4.2949673e+09f);
                    }
                    FUN_8c1053f0((((int)stk + 0) + 0x4), ((t73 - 16) + 0x4), (t73 + 0x4), (((u77 + u80) - u84) / u88));
                }
                FUN_8c27c48c((((int)stk + 0) + 0x4));
            } else {
                FUN_8c27c48c((t0 + 0x24));
            }
            FUN_8c0be98c(t0, (*(int *)((a5 + 0x0))), (*(int *)(((int)stk + 0))));
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + 0x18);
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x30);
            t104 = *(int *)((t0 + 0x3C));
            if (t104 != 0) {
                t106 = ((int (*)(int, int, int, int))(FUN_8c0bf6c4))(t104, a5, (*(int *)(((int)stk + 0))), a7);
            }
            t110 = FUN_8c27a8a0();
            t0 = (t0 + 0x40);
            t0 = (*(int *)((t0 + 0x0)));
            if (t0 != 0) continue;
            break;
        }
        t112 = t110;
    }
    return t112;
}

int FUN_8c0bfd6c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[12];
    register int t0;
    register int t1;
    register int t3;
    register int t4;
    register int t6;
    register int t8;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register float u15;
    register float u18;
    register float u22;
    register float u26;
    register int t37;
    register int t39;
    register int t42;
    register int t43;
    register int t44;
    register int t45;
    register float u46;
    register float u49;
    register float u53;
    register float u57;
    register int t68;
    register int t70;
    register int t73;
    register int t74;
    register int t75;
    register int t76;
    register float u77;
    register float u80;
    register float u84;
    register float u88;
    register int t104;
    register int t106;
    register int t110;
    register int t112;

    *(unsigned int *)(((int)stk + 0)) = a6;
    if (a4 == 0) {
    } else {
        t0 = a4;
        for (;;) {
            t1 = *(int *)((a7 + 0x0));
            t11 = *(int *)((t1 + 0x0));
            t3 = *(int *)((t1 + 0x4));
            t4 = *(int *)((t1 + 0x8));
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            t6 = *(int *)((t1 + 0xC));
            if (t11 != 0) {
                t8 = *(int *)((a7 + 0x8));
                if (t8 == 0) {
                    FUN_8c1053f0((((int)stk + 0) + 0x1C), (((((t6 - 1) << 2) << 2) + t11) + 0x4), (t11 + 0x4), ((((struct oC_float *)(a7))->v)));
                } else {
                    for (;;) {
                        t12 = *(int *)((t11 + 0x0));
                        if ((unsigned int)t8 <= (unsigned int)t12) {
                            break;
                        }
                        t11 = (t11 + 0x10);
                    }
                    t13 = *(int *)((a7 + 0x4));
                    t14 = *(int *)(((t11 - 16) + 0x0));
                    u15 = (((struct oC_float *)(a7))->v);
                    u18 = (float)t13;
                    if (0.0f > (float)t13) {
                        u18 = ((float)t13 + 4.2949673e+09f);
                    }
                    u22 = (float)t14;
                    if (0.0f > (float)t14) {
                        u22 = ((float)t14 + 4.2949673e+09f);
                    }
                    u26 = (float)(t12 - t14);
                    if (0.0f > (float)(t12 - t14)) {
                        u26 = ((float)(t12 - t14) + 4.2949673e+09f);
                    }
                    FUN_8c1053f0((((int)stk + 0) + 0x1C), ((t11 - 16) + 0x4), (t11 + 0x4), (((u15 + u18) - u22) / u26));
                }
                njTranslateEx((((int)stk + 0) + 0x1C));
            } else {
                njTranslateEx((t0 + 0xC));
            }
            t37 = *(int *)((t1 + 0x10));
            if (t3 != 0) {
                t39 = *(int *)((a7 + 0x8));
                if (t39 == 0) {
                    FUN_8c0c02d8((((int)stk + 0) + 0x10), (((((t37 - 1) << 2) << 2) + t3) + 0x4), (t3 + 0x4), ((((struct oC_float *)(a7))->v)));
                } else {
                    t42 = t3;
                    for (;;) {
                        t43 = *(int *)((t42 + 0x0));
                        if ((unsigned int)t39 <= (unsigned int)t43) {
                            break;
                        }
                        t42 = (t42 + 0x10);
                    }
                    t44 = *(int *)((a7 + 0x4));
                    t45 = *(int *)(((t42 - 16) + 0x0));
                    u46 = (((struct oC_float *)(a7))->v);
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
                    FUN_8c0c02d8((((int)stk + 0) + 0x10), ((t42 - 16) + 0x4), (t42 + 0x4), (((u46 + u49) - u53) / u57));
                }
                FUN_8c27bdb0((((int)stk + 0) + 0x10), 0x0);
            } else {
                FUN_8c27bdb0((t0 + 0x18), 0x0);
            }
            t68 = *(int *)((t1 + 0x14));
            if (t4 != 0) {
                t70 = *(int *)((a7 + 0x8));
                if (t70 == 0) {
                    FUN_8c1053f0((((int)stk + 0) + 0x4), (((((t68 - 1) << 2) << 2) + t4) + 0x4), (t4 + 0x4), ((((struct oC_float *)(a7))->v)));
                } else {
                    t73 = t4;
                    for (;;) {
                        t74 = *(int *)((t73 + 0x0));
                        if ((unsigned int)t70 <= (unsigned int)t74) {
                            break;
                        }
                        t73 = (t73 + 0x10);
                    }
                    t75 = *(int *)((a7 + 0x4));
                    t76 = *(int *)(((t73 - 16) + 0x0));
                    u77 = (((struct oC_float *)(a7))->v);
                    u80 = (float)t75;
                    if (0.0f > (float)t75) {
                        u80 = ((float)t75 + 4.2949673e+09f);
                    }
                    u84 = (float)t76;
                    if (0.0f > (float)t76) {
                        u84 = ((float)t76 + 4.2949673e+09f);
                    }
                    u88 = (float)(t74 - t76);
                    if (0.0f > (float)(t74 - t76)) {
                        u88 = ((float)(t74 - t76) + 4.2949673e+09f);
                    }
                    FUN_8c1053f0((((int)stk + 0) + 0x4), ((t73 - 16) + 0x4), (t73 + 0x4), (((u77 + u80) - u84) / u88));
                }
                FUN_8c27c48c((((int)stk + 0) + 0x4));
            } else {
                FUN_8c27c48c((t0 + 0x24));
            }
            FUN_8c0beed0(t0, (*(int *)((a5 + 0x0))), (*(int *)(((int)stk + 0))));
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + 0x18);
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x18);
            t104 = *(int *)((t0 + 0x3C));
            if (t104 != 0) {
                t106 = ((int (*)(int, int, int, int))(FUN_8c0bfd6c))(t104, a5, (*(int *)(((int)stk + 0))), a7);
            }
            t110 = FUN_8c27a8a0();
            t0 = (t0 + 0x40);
            t0 = (*(int *)((t0 + 0x0)));
            if (t0 != 0) continue;
            break;
        }
        t112 = t110;
    }
    return t112;
}
