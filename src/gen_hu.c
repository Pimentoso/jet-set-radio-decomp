/* Straight-line functions with calls and guards (batch gen_hu): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o220_float { char p[0x220]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o5AC_int { char p[0x5AC]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o870_uint { char p[0x870]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oBC_float { char p[0xBC]; float v; };
int FUN_8c048b88(int, int);
int FUN_8c048bc8(int, int);
int FUN_8c052388(int, int, int, int);
int FUN_8c052a20(int);
int FUN_8c052b98(int);
int FUN_8c052ca0(int);
int FUN_8c06c200(int);
int FUN_8c08ba84(int, int, int, float, float);
int FUN_8c0c3734(int, int);
int FUN_8c0c8f84(int, int, int, int, float, float, float);
int FUN_8c0c9324(void);
int FUN_8c0c9354(int);
int FUN_8c0f6998(int, int);
int FUN_8c0f69cc(int, int);
int FUN_8c272fa0(int, int, int, int);
int _njLoadPvrHeader(int, int, int, int);
int FUN_8c048ae8(int a4, int a5, int a6);
int FUN_8c0f68f8(int a4, int a5, int a6);
int FUN_8c0ce228(void);
int njGetSurfacePvr(int a4, int a5, int a6);
int FUN_8c042f4c(int a4);
int FUN_8c0c8e3c(int a4, int a5, int a6, float f4, float f5, float f6);
int _lsft(int a4, int a5);
int _add(int a4, int a5, int a6);

int FUN_8c048ae8(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((int)a5 >= 0) {
        t0 = FUN_8c0c3734(a6, a5);
        if (t0 == 0) {
            FUN_8c048b88(a4, a5);
        }
        t0 = (*(int *)((((*(int *)0x8C2E4AF8) + 0x4) + ((a5 << 2) << 1))));
        for (;;) {
            t1 = *(int *)((t0 + 0x0));
            if ((int)t1 < 0) {
                break;
            }
            t2 = FUN_8c0c3734(a6, (*(int *)((t0 + 0x0))));
            if (t2 == 0) {
                FUN_8c048b88(a4, (*(int *)((t0 + 0x0))));
            }
            t0 = (t0 + 0x4);
        }
        t0 = t1;
    }
    t1 = t0;
    if ((int)a6 >= 0) {
        t0 = (*(int *)((((*(int *)0x8C2E4AF8) + 0x4) + ((a6 << 2) << 1))));
        for (;;) {
            t2 = *(int *)((t0 + 0x0));
            if ((int)t2 < 0) {
                break;
            }
            t3 = FUN_8c0c3734(a5, (*(int *)((t0 + 0x0))));
            if (t3 == 0) {
                FUN_8c048bc8(a4, (*(int *)((t0 + 0x0))));
            }
            t0 = (t0 + 0x4);
        }
        return t2;
    }
    return t1;
}

int FUN_8c0f68f8(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((int)a5 >= 0) {
        t0 = FUN_8c0c3734(a6, a5);
        if (t0 == 0) {
            FUN_8c0f6998(a4, a5);
        }
        t0 = (*(int *)((((*(int *)0x8C2E4AF8) + 0x4) + ((a5 << 2) << 1))));
        for (;;) {
            t1 = *(int *)((t0 + 0x0));
            if ((int)t1 < 0) {
                break;
            }
            t2 = FUN_8c0c3734(a6, (*(int *)((t0 + 0x0))));
            if (t2 == 0) {
                FUN_8c0f6998(a4, (*(int *)((t0 + 0x0))));
            }
            t0 = (t0 + 0x4);
        }
        t0 = t1;
    }
    t1 = t0;
    if ((int)a6 >= 0) {
        t0 = (*(int *)((((*(int *)0x8C2E4AF8) + 0x4) + ((a6 << 2) << 1))));
        for (;;) {
            t2 = *(int *)((t0 + 0x0));
            if ((int)t2 < 0) {
                break;
            }
            t3 = FUN_8c0c3734(a5, (*(int *)((t0 + 0x0))));
            if (t3 == 0) {
                FUN_8c0f69cc(a4, (*(int *)((t0 + 0x0))));
            }
            t0 = (t0 + 0x4);
        }
        return t2;
    }
    return t1;
}

int FUN_8c0ce228(void)
{
    int stk[4];
    register int t3;
    register float u6;
    register int t7;
    register int t1;
    register int t24;

    t1 = (((struct o4_int *)0x8C1CFD2C)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1CFD2C)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1CFD2C)->v));
    t3 = *(int *)0x8C2FCB70;
    t24 = 0x8C2FCB70;
    if (t3 != 0) {
        u6 = (((struct oBC_float *)(t3))->v);
        t7 = *(int *)(((*(int *)((((((struct oAC_int *)(t3))->v)) + 0x4))) + 0x8));
        if (t7 != 0) {
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            *(unsigned int *)(((int)stk + 4)) = (short)(*(short *)((((((int)u6 << 1) + (int)u6) << 1) + (t7 + 0x2))));
            *(unsigned int *)(((int)stk + 8)) = 0x0;
        }
        *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + ((((struct o88_int *)(t3))->v)));
        *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + ((((struct o8C_int *)(t3))->v)));
        *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + ((((struct o90_int *)(t3))->v)));
        return (FUN_8c08ba84((t3 + 0x7C), ((int)stk + 0), ((((struct oAC_int *)(t3))->v)), ((((struct oBC_float *)(t3))->v)), 0.0f));
    }
    return t24;
}

int njGetSurfacePvr(int a4, int a5, int a6)
{
    int stk[5];
    register int t0;
    register int t12;
    int t4;

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 16)) = a6;
    t0 = _njLoadPvrHeader((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x8), ((int)stk + 0), a6);
    if ((int)t0 < 0) {
        return t0;
    }
    if (((*(int *)(((int)stk + 0))) == 0xE00) && (t4 = *(int *)(((int)stk + 12)), (t4 & 0x400000) != 0)) {
        *(unsigned int *)(((int)stk + 0)) = ((unsigned char)(*(int *)(((int)stk + 0))) | 0xF00);
    }
    t12 = FUN_8c272fa0((a4 + 0x4), (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 0))));
    if (t12 != 0) {
        *(unsigned int *)0x8C32FFA4 = 0x6;
        return 0xFFFFFFFA;
    }
    *(unsigned int *)((a4 + 0x4)) = ((*(int *)((a4 + 0x4))) | ((((*(int *)(((int)stk + 0))) << 16) & 0xFFFF0000) | (unsigned short)(*(int *)((a4 + 0x4)))));
    return 0x1;
}

int FUN_8c042f4c(int a4)
{
    int stk[2];
    register int t11;

    FUN_8c052a20(a4);
    FUN_8c052388(a4, (((int)stk + 0) + 0x4), ((int)stk + 0), 0x0);
    if (((((struct o5AC_int *)(a4))->v)) != 0) {
        (((struct o870_uint *)(a4))->v) = (*(int *)((((((struct o88_int *)(a4))->v)) + 0x0)));
        FUN_8c052ca0(a4);
        (((struct o6C_uint *)(a4))->v) = 0x8C042FE4;
        return 0x6C;
    } else {
        (((struct o220_float *)(a4))->v) = (((((struct o220_float *)(a4))->v)) - 0.0266666673f);
        if (0.0f > ((((struct o220_float *)(a4))->v))) {
            (((struct o220_float *)(a4))->v) = 0.0f;
        }
        FUN_8c06c200(a4);
        return (FUN_8c052b98(a4));
    }
    return t11;
}

int FUN_8c0c8e3c(int a4, int a5, int a6, float f4, float f5, float f6)
{
    int stk[7];
    register int t0;
    register int t1;

    t0 = FUN_8c0c9324();
    *(unsigned int *)(((int)stk + 0)) = t0;
    t1 = FUN_8c0c8f84(a4, a5, a6, ((int)stk + 0), f4, f5, f6);
    if (t1 == 0) {
        FUN_8c0c9354(t0);
    } else {
        if (t1 != t0) {
            for (;;) {
            }
        }
    }
    return t1;
}

int _lsft(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t3;
    register int t0;
    register int t15;
    register int t4;

    t15 = 0x0;
    if ((unsigned int)((a5 - 1) + a4) >= (unsigned int)a4) {
        t1 = ((a5 - 1) + a4);
        t2 = ((a5 - 1) + a4);
        t3 = 0x0;
        for (;;) {
            t4 = *(signed char *)((t1 + 0x0));
            *(unsigned char *)((t1 + 0x0)) = ((*(signed char *)((t1 + 0x0))) << 1);
            if (t3 != 0) {
                t0 = (*(signed char *)((t2 + 0x0)));
                t0 = (t0 | 0x1);
                *(unsigned char *)((t2 + 0x0)) = t0;
            }
            t1 = (t1 - 1);
            t3 = ((unsigned char)t4 & 0x80);
            t2 = (t2 - 1);
            if ((unsigned int)t1 < (unsigned int)a4) {
                break;
            }
        }
        t15 = t3;
    }
    if (t15 != 0) {
        return 0x1;
    }
    return 0x0;
}

int _add(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if ((unsigned int)((a6 - 1) + a4) >= (unsigned int)a4) {
        t0 = ((a6 - 1) + a4);
        t1 = ((a6 - 1) + a5);
        t2 = 0x0;
        for (;;) {
            t4 = *(signed char *)((t1 + 0x0));
            t5 = *(signed char *)((t0 + 0x0));
            *(unsigned char *)((t0 + 0x0)) = (((unsigned char)t5 + (unsigned char)t4) + t2);
            t3 = (int)((int)(((unsigned char)t5 + (unsigned char)t4) + t2) / (int)0x100);
            t0 = (t0 - 1);
            t2 = t3;
            t1 = (t1 - 1);
            if ((unsigned int)t0 < (unsigned int)a4) {
                break;
            }
        }
        return t3;
    }
    return t0;
}
