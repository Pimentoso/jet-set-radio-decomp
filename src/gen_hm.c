/* Straight-line functions with calls and guards (batch gen_hm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o250_uint { char p[0x250]; unsigned int v; };
struct o254_uint { char p[0x254]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o74C_int { char p[0x74C]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
int FUN_8c014774(int);
int FUN_8c01714c(int);
int FUN_8c0171fc(int);
int FUN_8c02eafc(void);
int FUN_8c05e1dc(void);
int FUN_8c06db1c(int, int);
int FUN_8c0b3f58(void);
int FUN_8c0b408c(int);
int FUN_8c0d9fec(void);
int FUN_8c0e2270(int, int, int, int, float);
int FUN_8c0e6f9c(int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int _jtActionGet(int);
int jtColiObjectMalloc(int, int, int, int);
float jtStageGetCameraDistance(int);
int njSetBackColor(int, int, int);
int njTranslateEx(int);
int FUN_8c015fa0(int a4);
int FUN_8c0ca228(int a4, int a5, int a6, int a7);
int FUN_8c0eef38(int a4, int a5);
int FUN_8c0ef3b4(int a4, int a5);
int FUN_8c0f0d34(int a4, int a5);
float FUN_8c0fd73c(int a4, int a5);
int FUN_8c070254(void);
int FUN_8c0fd850(int a4);

int FUN_8c015fa0(int a4)
{
    register int t0;
    register int t1;

    njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
    FUN_8c01714c(0x4);
    FUN_8c0d9fec();
    FUN_8c05e1dc();
    FUN_8c0171fc(0x1);
    FUN_8c0b3f58();
    t0 = (((struct o74_int *)(a4))->v);
    if ((unsigned int)t0 <= (unsigned int)0x222) {
        if ((unsigned int)t0 >= (unsigned int)0x21F) {
            if (0x21F != t0) {
                if (0x222 != t0) {
                    (((struct oA8_uint *)(a4))->v) = 0x8C014984;
                } else {
                    (((struct oA8_uint *)(a4))->v) = 0x8C014ECC;
                }
            } else {
                (((struct oA8_uint *)(a4))->v) = 0x8C0160CC;
            }
        } else {
            if (t0 != 25) {
                (((struct oA8_uint *)(a4))->v) = 0x8C014984;
            } else {
                (((struct o78_uint *)(a4))->v) = 0x0;
                (((struct o7C_uint *)(a4))->v) = 0x0;
                (((struct o80_uint *)(a4))->v) = 0xA;
                (((struct oA8_uint *)(a4))->v) = 0x8C01552C;
            }
        }
        return 0xA8;
    } else {
        if ((unsigned int)t0 <= (unsigned int)0x8BD) {
            if (0x8BD != t0) {
                (((struct oA8_uint *)(a4))->v) = 0x8C014984;
                return 0xA8;
            } else {
                (((struct oA8_uint *)(a4))->v) = 0x8C015180;
                return (FUN_8c02eafc());
            }
        } else {
            if (0xA03 != t0) {
                (((struct oA8_uint *)(a4))->v) = 0x8C014984;
                t0 = 0xA8;
            } else {
                (((struct o78_uint *)(a4))->v) = 0x0;
                (((struct o7C_uint *)(a4))->v) = 0x0;
                (((struct o80_uint *)(a4))->v) = 0x4;
                (((struct oA8_uint *)(a4))->v) = 0x8C01552C;
                t0 = (FUN_8c014774(0x19));
            }
            return t0;
        }
    }
    return t1;
}

int FUN_8c0ca228(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t15;
    register int t20;
    register int t17;
    register int t18;
    register int t19;
    register int t25;
    register int t1;
    int t16;
    register int t3;
    register int t7;
    register int t23;
    register int t24;
    register int t21;
    register int t22;
    register int t0;
    register int t9;
    register int t4;

    t0 = *(int *)((a4 + 0x14));
    t1 = *(int *)((a4 + 0x0));
    t3 = *(int *)((a4 + 0x10));
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)((a4 + 0x4))) - t0);
    t4 = *(int *)((a5 + 0xC));
    t15 = *(int *)((a4 + 0x8));
    t7 = (t1 - t3);
    if ((unsigned int)(t1 - t3) >= (unsigned int)t15) {
        t7 = t15;
    }
    t9 = *(int *)((a4 + 0xC));
    if ((unsigned int)(*(int *)(((int)stk + 4))) >= (unsigned int)t9) {
        *(unsigned int *)(((int)stk + 4)) = t9;
    }
    t23 = *(int *)((a4 + 0x18));
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    t16 = *(int *)(((int)stk + 4));
    if ((unsigned int)t16 > (unsigned int)0x0) {
        t25 = *(int *)(((int)stk + 0));
        t17 = 0x0;
        t18 = a5;
        t19 = a6;
        t20 = a7;
        t24 = ((((t0 * t1) + t3) << 1) + t4);
        for (;;) {
            if ((unsigned int)t7 > (unsigned int)t25) {
                t22 = t25;
                t21 = t25;
                for (;;) {
                    t15 = t22;
                    t15 = (*(short *)((t24 + t15)));
                    t25 = (t25 + 0x1);
                    t16 = 0xF00;
                    t15 = (unsigned short)t15;
                    t20 = t15;
                    t20 = (t20 & t16);
                    t16 = 0xF0;
                    t19 = t15;
                    t17 = 0xFFFFFFFC;
                    t20 = ((int)t20 << (int)t17);
                    t19 = (t19 & t16);
                    t15 = (t15 & 0xF);
                    t18 = t20;
                    t17 = t19;
                    t15 = (t15 << 2);
                    t15 = (t15 << 2);
                    t18 = ((unsigned int)t18 >> 2);
                    t17 = ((unsigned int)t17 >> 2);
                    t16 = t15;
                    t18 = ((unsigned int)t18 >> 2);
                    t17 = ((unsigned int)t17 >> 2);
                    t20 = (t20 | t18);
                    t19 = (t19 | t17);
                    t16 = ((unsigned int)t16 >> 2);
                    t16 = ((unsigned int)t16 >> 2);
                    t20 = (t20 << 16);
                    t19 = (t19 << 8);
                    t15 = (t15 | t16);
                    t20 = (t20 | t19);
                    t20 = (t20 | t15);
                    t15 = t21;
                    *(unsigned int *)((t23 + t15)) = t20;
                    t22 = (t22 + 0x2);
                    t21 = (t21 + 0x4);
                    if ((unsigned int)t7 <= (unsigned int)t25) {
                        break;
                    }
                }
            }
            t16 = (*(int *)(((int)stk + 0)));
            t18 = (*(int *)((a4 + 0x0)));
            t16 = (t16 + 0x1);
            t17 = t16;
            *(unsigned int *)(((int)stk + 0)) = t16;
            t18 = (t18 << 1);
            t15 = (*(int *)((a4 + 0x8)));
            t24 = (t24 + t18);
            t16 = (*(int *)(((int)stk + 4)));
            t15 = (t15 << 2);
            t23 = (t23 + t15);
            if ((unsigned int)t16 <= (unsigned int)t17) {
                break;
            }
        }
    }
    return 0x0;
}

int FUN_8c0eef38(int a4, int a5)
{
    register int t0;
    register int t5;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    t0 = *(int *)((a5 + 0x0));
    (((struct oB4_uint *)(a4))->v) = a5;
    (((struct o9C_uint *)(a4))->v) = (*(int *)(((t0 << 2) + 0x8C1BD754)));
    (((struct o98_uint *)(a4))->v) = (*(int *)(((t0 << 2) + 0x8C1BD86C)));
    (((struct oA0_uint *)(a4))->v) = (*(int *)((a5 + 0x2C)));
    (((struct oA4_float *)(a4))->v) = 0.0f;
    (((struct oA8_float *)(a4))->v) = 0.0f;
    t5 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t5;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o8C_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
    (((struct o90_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
    (((struct o94_float *)(a4))->v) = ((((struct o24_float *)(a5))->v));
    (((struct oAC_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, (*(int *)(((t0 << 2) + 0x8C1BD984)))));
    (((struct oB8_uint *)(a4))->v) = (FUN_8c0e6f9c(t0));
    return 0xB8;
}

int FUN_8c0ef3b4(int a4, int a5)
{
    register int t0;
    register int t5;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    t0 = *(int *)((a5 + 0x0));
    (((struct oB4_uint *)(a4))->v) = a5;
    (((struct o9C_uint *)(a4))->v) = (*(int *)(((t0 << 2) + 0x8C1BD754)));
    (((struct o98_uint *)(a4))->v) = (*(int *)(((t0 << 2) + 0x8C1BD86C)));
    (((struct oA0_uint *)(a4))->v) = (*(int *)((a5 + 0x2C)));
    (((struct oA4_float *)(a4))->v) = 0.0f;
    (((struct oA8_float *)(a4))->v) = 0.0f;
    t5 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t5;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o8C_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
    (((struct o90_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
    (((struct o94_float *)(a4))->v) = ((((struct o24_float *)(a5))->v));
    (((struct oAC_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, (*(int *)(((t0 << 2) + 0x8C1BD984)))));
    (((struct oB8_uint *)(a4))->v) = (FUN_8c0e6f9c(t0));
    return 0xB8;
}

int FUN_8c0f0d34(int a4, int a5)
{
    register int t0;
    register int t5;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    t0 = *(int *)((a5 + 0x0));
    (((struct oB4_uint *)(a4))->v) = a5;
    (((struct o9C_uint *)(a4))->v) = (*(int *)(((t0 << 2) + 0x8C1BD754)));
    (((struct o98_uint *)(a4))->v) = (*(int *)(((t0 << 2) + 0x8C1BD86C)));
    (((struct oA0_uint *)(a4))->v) = (*(int *)((a5 + 0x2C)));
    (((struct oA4_float *)(a4))->v) = 0.0f;
    (((struct oA8_float *)(a4))->v) = 0.0f;
    t5 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t5;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o8C_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
    (((struct o90_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
    (((struct o94_float *)(a4))->v) = ((((struct o24_float *)(a5))->v));
    (((struct oAC_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, (*(int *)(((t0 << 2) + 0x8C1BD984)))));
    (((struct oB8_uint *)(a4))->v) = (FUN_8c0e6f9c(t0));
    return 0xB8;
}

float FUN_8c0fd73c(int a4, int a5)
{
    register int t0;
    register float u0;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    t0 = *(int *)((a5 + 0x0));
    (((struct oB0_uint *)(a4))->v) = a5;
    (((struct oA0_uint *)(a4))->v) = (*(int *)((((((struct oC_int *)0x8C2E4B68)->v)) + (t0 << 2))));
    (((struct oA4_uint *)(a4))->v) = (*(int *)((((((struct o4_int *)0x8C2E4B68)->v)) + (t0 << 2))));
    (((struct o98_uint *)(a4))->v) = (*(int *)((((((struct o8_int *)0x8C2E4B68)->v)) + (t0 << 2))));
    (((struct o9C_uint *)(a4))->v) = (*(int *)((((((struct o0_int *)0x8C2E4B68)->v)) + (t0 << 2))));
    (((struct oAC_float *)(a4))->v) = 0.0f;
    if (((*(int *)((a5 + 0x28))) & 0x4) != 0) {
        (((struct oA8_uint *)(a4))->v) = (*(int *)((a5 + 0x2C)));
    } else {
        (((struct oA8_uint *)(a4))->v) = 0x0;
    }
    t0 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o8C_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
    (((struct o90_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
    u0 = (((struct o24_float *)(a5))->v);
    (((struct o94_float *)(a4))->v) = u0;
    return u0;
}

int FUN_8c070254(void)
{
    register int t0;
    register int t2;
    register int t1;
    register int t3;

    t0 = _jtActionGet(0x6A);
    if (((((struct o4_int *)0x8C1B648C)->v)) != 0) {
        (((struct o10_uint *)0x8C2C7234)->v) = 0x0;
    }
    (((struct o4_uint *)0x8C1B648C)->v) = 0x1;
    t1 = 0x1;
    if (t0 != 0) {
        t2 = *(int *)0x8C2C72F0;
        *(unsigned int *)0x8C2C72F0 = (t2 + 0x1);
        if ((unsigned int)(t2 + 0x1) >= (unsigned int)0x19) {
            *(unsigned int *)0x8C2C72F0 = 0x0;
        }
        t2 = *(int *)0x8C2C72F0;
        t3 = *(int *)(((t0 + 0x74C) + 0x4));
        *(unsigned int *)((((((t2 << 1) + t2) << 2) + 0x8C2C72F4) + 0x0)) = ((((struct o74C_int *)(t0))->v));
        *(unsigned int *)((((((t2 << 1) + t2) << 2) + 0x8C2C72F4) + 0x4)) = t3;
        *(unsigned int *)((((((t2 << 1) + t2) << 2) + 0x8C2C72F4) + 0x8)) = (*(int *)(((t0 + 0x74C) + 0x8)));
        t2 = (((struct o0_int *)0x8C2C7234)->v);
        if (t2 != 0) {
            (((struct o0_uint *)0x8C1B648C)->v) = (FUN_8c06db1c(t2, (t0 + 0xB8)));
        } else {
            (((struct o0_uint *)0x8C1B648C)->v) = 0xFFFFFFFF;
        }
        if (((((struct o4_int *)0x8C2C7234)->v)) != 0) {
            (((struct o250_uint *)(t0))->v) = 0x1;
            (((struct o4_uint *)0x8C2C7234)->v) = 0x0;
        } else {
            (((struct o250_uint *)(t0))->v) = 0x0;
        }
        if (((((struct o8_int *)0x8C2C7234)->v)) != 0) {
            (((struct o250_uint *)(t0))->v) = 0x0;
            (((struct o254_uint *)(t0))->v) = 0x1;
            (((struct o8_uint *)0x8C2C7234)->v) = 0x0;
        } else {
            (((struct o254_uint *)(t0))->v) = 0x0;
        }
        t0 = (((struct o0_int *)0x8C2C7424)->v);
        (((struct o8_uint *)0x8C2C7424)->v) = ((((struct o4_int *)0x8C2C7424)->v));
        (((struct o4_uint *)0x8C2C7424)->v) = 0x0;
        (((struct o0_uint *)0x8C2C7424)->v) = (0x1 - t0);
        return (0x1 - t0);
    }
    return t1;
}

int FUN_8c0fd850(int a4)
{
    register int t0;
    register float t41;

    t0 = (((struct o6C_int *)(a4))->v);
    switch (t0) {
    case 0:
        (((struct o6C_uint *)(a4))->v) = 0x1;
        break;
    case 1:
        if (((((struct oA8_int *)(a4))->v)) != 0) {
            (((struct oAC_float *)(a4))->v) = (((((struct oAC_float *)(a4))->v)) + 1.20000005f);
            if (((((struct oAC_float *)(a4))->v)) > ((float)(unsigned short)(*(short *)((((((struct oA8_int *)(a4))->v)) + 0x2))) + -1.20000005f)) {
                (((struct oAC_float *)(a4))->v) = 0.0f;
            }
        }
        break;
    case 2:
        FUN_8c0b408c(a4);
        break;
    }
    FUN_8c27a9f8();
    njTranslateEx((a4 + 0x74));
    FUN_8c27bdb0((a4 + 0x80), 0x0);
    FUN_8c27c48c((a4 + 0x8C));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    t41 = jtStageGetCameraDistance((a4 + 0x74));
    if (250000.0f > t41) {
        FUN_8c0e2270(a4, ((((struct o98_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), ((((struct oA8_int *)(a4))->v)), ((((struct oAC_float *)(a4))->v)));
    }
    return (FUN_8c27a8a0());
}
