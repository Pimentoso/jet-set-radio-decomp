/* Straight-line functions with calls and guards (batch gen_ck): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
float FUN_8c013708(float);
int FUN_8c013ca8(int, int);
int FUN_8c013d48(int, int);
int FUN_8c013de0(int, int);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0b129c(int, float, float);
int FUN_8c0b2098(void);
int FUN_8c0c249c(int);
int FUN_8c0c5dd4(void);
int FUN_8c27c50c(int);
int FUN_8c27c894(int);
int FUN_8c27e730(void);
int FUN_8c280870(int);
int _jtActionGet(int);
int buFbrCreateFiber(int, int, int, int);
int gdFsClose(int);
int gdFsGetFileSize(int, int);
int gdFsGetStat(int);
int gdFsOpen(int, int);
int gdFsReqRd32(int, int, int);
int mwRnaErrCallFunc(int, int, int, int, int);
int mwRnaSetOutPan(int, int, int);
int njPopMatrix(int);
int njPushMatrix(int);
int njSetTexture(int);
int syMalloc(int);
int FUN_8c02f6f0(int a4, int a5);
float FUN_8c04fee8(int a4, int a5, float f4, float f5, float f6, float f7);
int FUN_8c050300(int a4, int a5, int a6);
int FUN_8c05036c(int a4, int a5, float f4);
int FUN_8c06961c(int a4);
int FUN_8c0a008c(int a4, int a5, int a6);
int FUN_8c0b1b78(int a4, int a5);
float FUN_8c0c20e4(int a4, int a5, int a6, int a7, int a8);
float FUN_8c0c219c(int a4, int a5, int a6, int a7, int a8);
float FUN_8c0c2250(int a4, int a5, int a6, int a7, int a8);
float FUN_8c0c2318(int a4, int a5, int a6, int a7, int a8);
float FUN_8c0c23ec(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0c5c90(int a4, int a5, int a6, int a7);
int FUN_8c0c92a0(int a4);
int FUN_8c0c92d8(int a4);
int FUN_8c0d1a18(int a4, int a5);
int mwRnaSetNumChan(int a4, int a5, int a6, int a7);
int vmsfb_create(int a4, int a5, int a6);

int FUN_8c02f6f0(int a4, int a5)
{
    int stk[13];
    register int t1;
    register int t3;
    register int t5;
    register int t7;
    register int t9;
    register int t11;
    register int t12;
    register int t20;
    register int t14;
    register int t15;
    register int t17;
    register int t21;
    register int t27;
    register int t23;
    register int t42;
    register int t33;
    register int t34;
    register int t35;
    register int t37;
    register int t40;

    t1 = (((struct o4_int *)0x8C174E18)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C174E18)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C174E18)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C174E18)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t3;
    t5 = (((struct o14_int *)0x8C174E18)->v);
    *(unsigned int *)((((int)stk + 0) + 0x10)) = ((((struct o10_int *)0x8C174E18)->v));
    *(unsigned int *)((((int)stk + 0) + 0x14)) = t5;
    t7 = (((struct o1C_int *)0x8C174E18)->v);
    *(unsigned int *)((((int)stk + 0) + 0x18)) = ((((struct o18_int *)0x8C174E18)->v));
    *(unsigned int *)((((int)stk + 0) + 0x1C)) = t7;
    t9 = (((struct o24_int *)0x8C174E18)->v);
    *(unsigned int *)((((int)stk + 0) + 0x20)) = ((((struct o20_int *)0x8C174E18)->v));
    *(unsigned int *)((((int)stk + 0) + 0x24)) = t9;
    *(unsigned int *)((((int)stk + 0) + 0x28)) = ((((struct o28_int *)0x8C174E18)->v));
    t11 = 0x1;
    t12 = (-a4);
    if ((int)a4 >= 0) {
        t11 = 0x0;
        t12 = a4;
    }
    t20 = 0x0;
    if ((int)t12 >= (int)0x1) {
        t14 = 0x1;
        t15 = 0x0;
        for (;;) {
            t17 = (((t14 << 2) + t14) << 1);
            t14 = (((t14 << 2) + t14) << 1);
            t15 = (t15 + 0x1);
            if ((int)t12 < (int)t17) {
                break;
            }
        }
        t20 = t15;
    }
    t21 = t20;
    if (t12 == 0) {
        t21 = 0x1;
    }
    t27 = 0x0;
    if (t11 == 1) {
        t23 = *(int *)(((int)stk + 40));
        *(unsigned char *)((a5 + 0x0)) = (*(signed char *)((t23 + 0x0)));
        *(unsigned char *)((a5 + 0x1)) = (*(signed char *)((t23 + 0x1)));
        t27 = 0x2;
    }
    *(unsigned char *)((a5 + (t27 + (t21 << 1)))) = 0x0;
    t42 = (t27 + (t21 << 1));
    if ((int)((t27 + (t21 << 1)) - 1) > 0) {
        t33 = t12;
        t34 = ((t27 + (t21 << 1)) - 1);
        for (;;) {
            t35 = FUN_8c013de0(t33, 0xA);
            t33 = (FUN_8c013ca8(t33, 0xA));
            t37 = *(int *)(((t35 << 2) + ((int)stk + 0)));
            *(unsigned char *)((a5 + t34)) = (*(signed char *)((t37 + 0x1)));
            t40 = (t34 - 1);
            t34 = (t34 - 1);
            t34 = (t34 - 1);
            *(unsigned char *)((a5 + t40)) = (*(signed char *)((t37 + 0x0)));
            if ((int)t34 <= 0) {
                break;
            }
        }
        t42 = t40;
    }
    return t42;
}

float FUN_8c04fee8(int a4, int a5, float f4, float f5, float f6, float f7)
{
    int stk[19];
    register int t1;
    register int t2;
    register int t5;
    register float u9;
    register int t10;
    register float u30;
    register int t11;
    register float u12;
    register int t13;
    register int t0;

    t1 = 0xA;
    t2 = 0x1;
    for (;;) {
        if ((int)t1 <= (int)a4) {
            t0 = t1;
            t0 = (t0 << 2);
            t0 = (t0 + t1);
            t0 = (t0 << 1);
            t1 = t0;
            t2 = (t2 + 0x1);
            continue;
        }
        break;
    }
    FUN_8c050300(a4, ((int)stk + 0), t2);
    t5 = *(int *)(((a5 << 2) + 0x8C183CE0));
    u9 = (((struct oC_float *)((*(int *)(((*(int *)(((*(int *)((t5 + 0x0))) + 0x0))) + 0x0)))))->v);
    t10 = FUN_8c013ca8(((int)(u9 * f7) * t2), 0x2);
    u30 = (float)t10;
    if ((int)(t2 - 1) >= 0) {
        t11 = (t2 - 1);
        u12 = (f4 - (float)t10);
        for (;;) {
            t13 = *(signed char *)((t11 + ((int)stk + 0)));
            if ((int)(signed char)t13 >= 0) {
                FUN_8c0b1288((*(int *)(((*(int *)((t5 + ((signed char)t13 << 2)))) + 0x0))), u12, f5, f6);
                FUN_8c0b129c((*(int *)(((*(int *)((t5 + ((signed char)(*(signed char *)((t11 + ((int)stk + 0)))) << 2)))) + 0x0))), f7, f7);
                FUN_8c0b1234(0x8C179234, (*(int *)(((*(int *)((t5 + ((signed char)(*(signed char *)((t11 + ((int)stk + 0)))) << 2)))) + 0x0))));
            }
            t11 = (t11 - 1);
            u12 = (u12 + ((float)(int)(u9 * f7)));
            if ((int)t11 < 0) {
                break;
            }
        }
        u30 = (float)(int)(u9 * f7);
    }
    return u30;
}

int FUN_8c050300(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = a4;
    if ((int)a4 < 0) {
        t0 = (-a4);
    }
    if ((int)a6 > 0) {
        t1 = a4;
        t2 = a5;
        t3 = a6;
        t4 = t0;
        t0 = 0x0;
        for (;;) {
            if ((int)t4 > 0) {
                t1 = t4;
                t2 = 0xA;
                *(unsigned char *)((a5 + t0)) = (FUN_8c013de0(t1, t2));
                t1 = t4;
                t2 = 0xA;
                t4 = (FUN_8c013ca8(t1, t2));
            } else {
                *(unsigned char *)((a5 + t0)) = 0xFFFFFFFF;
                t5 = t1;
                t6 = t2;
                t7 = t3;
            }
            t0 = (t0 + 0x1);
            t1 = t5;
            t2 = t6;
            t3 = t7;
            if ((int)a6 <= (int)t0) {
                break;
            }
        }
    }
    t0 = *(signed char *)((a5 + 0x0));
    t1 = (signed char)t0;
    if ((int)(signed char)t0 < 0) {
        *(unsigned char *)((a5 + 0x0)) = 0x0;
        t1 = 0x0;
    }
    return t1;
}

int FUN_8c05036c(int a4, int a5, float f4)
{
    register float t1;
    register int t2;

    t1 = FUN_8c013708((((f4 * 100.0f)) + 0.5f));
    t2 = FUN_8c013de0((int)t1, 0x64);
    FUN_8c050300(t2, a4, 0x2);
    if ((int)(signed char)(*(signed char *)((a4 + 0x1))) < 0) {
        *(unsigned char *)((a4 + 0x1)) = 0x0;
    }
    *(unsigned char *)((a4 + 0x2)) = 0xA;
    return (FUN_8c050300((int)f4, (a4 + 0x3), (a5 - 3)));
}

int FUN_8c06961c(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c013ca8(a4, 0x19);
    t1 = FUN_8c013d48((a4 - (t0 * 0x19)), 0x5);
    return ((((((((((t0 << 2) << 1) - t0) << 2) << 1) + 0x10) << 16) | 0xFF000000) | (((((((t1 << 2) << 1) - t1) << 2) << 1) + 0x10) << 8)) | ((((((((a4 - (t0 * 0x19)) - ((t1 << 2) + t1)) << 2) << 1) - ((a4 - (t0 * 0x19)) - ((t1 << 2) + t1))) << 2) << 1) + 0x10));
}

int FUN_8c0a008c(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t2 = FUN_8c013ca8(a6, 0x2);
    t3 = t2;
    t4 = t0;
    t0 = t1;
    t1 = 0x0;
    t5 = 0x0;
    for (;;) {
        if ((int)t2 <= (int)t5) {
            break;
        }
        t3 = t1;
        t4 = (*(signed char *)(((a5 + 0x1) + t3)));
        t3 = (*(signed char *)((a5 + t3)));
        t3 = (unsigned char)t3;
        switch (t3) {
        case 1:
            t3 = 0x8C1C9E20;
            t4 = (unsigned char)t4;
            t4 = (*(signed char *)((t4 + t3)));
            t3 = t5;
            *(unsigned char *)((a4 + t3)) = t4;
            break;
        case 2:
            t6 = (unsigned char)t4;
            t3 = 0x8C1C9F20;
            t6 = (t6 << 1);
            t0 = (*(short *)((t6 + t3)));
            t4 = 0xFFFFFFF8;
            t3 = t1;
            t0 = ((int)t0 << (int)t4);
            *(unsigned char *)((a4 + t3)) = t0;
            t3 = 0x8C1C9F20;
            t0 = (*(short *)((t6 + t3)));
            t0 = (t0 << 8);
            t3 = t1;
            t0 = ((int)t0 << (int)t4);
            *(unsigned char *)(((a4 + 0x1) + t3)) = t0;
            break;
        case 3:
            t6 = (unsigned char)t4;
            t3 = 0x8C1CA120;
            t6 = (t6 << 1);
            t0 = (*(short *)((t6 + t3)));
            t4 = 0xFFFFFFF8;
            t3 = t1;
            t0 = ((int)t0 << (int)t4);
            *(unsigned char *)((a4 + t3)) = t0;
            t3 = 0x8C1CA120;
            t0 = (*(short *)((t6 + t3)));
            t0 = (t0 << 8);
            t3 = t1;
            t0 = ((int)t0 << (int)t4);
            *(unsigned char *)(((a4 + 0x1) + t3)) = t0;
            break;
        }
        t1 = (t1 + 0x2);
        t5 = (t5 + 0x1);
    }
    *(unsigned char *)((a4 + a6)) = 0x0;
    return a6;
}

int FUN_8c0b1b78(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;

    t1 = gdFsOpen(a4, 0x0);
    if ((t1 == 0) && (t0 = (((struct o8_int *)0x8C2CBA70)->v), t0 != 0)) {
        FUN_8c0b2098();
    }
    (((struct o0_uint *)0x8C2CBA70)->v) = (gdFsGetFileSize(t1, a5));
    t0 = FUN_8c013ca8((*(int *)((a5 + 0x0))), 0x800);
    t2 = syMalloc(((((t0 + 0x1) << 8) << 2) << 1));
    if (t2 != 0) {
        gdFsReqRd32(t1, (t0 + 0x1), t2);
        for (;;) {
            t0 = gdFsGetStat(t1);
            if (t0 != 1) {
                if ((t0 != 2) && (t0 != 0)) {
                    FUN_8c0b2098();
                }
                continue;
            }
            break;
        }
    }
    gdFsClose(t1);
    return t2;
}

float FUN_8c0c20e4(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;

    t0 = *(int *)0x8C1CF408;
    t1 = *(int *)((t0 + 0x14));
    t2 = FUN_8c013ca8(((unsigned char)a4 - 32), (t1 << 1));
    t3 = FUN_8c013de0(((unsigned char)a4 - 32), (t1 << 1));
    *(float *)((a5 + 0x0)) = (((((((struct o8_float *)(t0))->v)) / 2.0f) * (float)t3) / (*(float *)((t0 + 0x0))));
    t0 = *(int *)0x8C1CF408;
    *(float *)((a6 + 0x0)) = ((((((struct oC_float *)(t0))->v)) * (float)t2) / (*(float *)((t0 + 0x0))));
    t0 = *(int *)0x8C1CF408;
    *(float *)((a7 + 0x0)) = (((((((struct o8_float *)(t0))->v)) / 2.0f) * (float)(t3 + 0x1)) / (*(float *)((t0 + 0x0))));
    t0 = *(int *)0x8C1CF408;
    u0 = *(float *)((t0 + 0x0));
    *(float *)((a8 + 0x0)) = ((((((struct oC_float *)(t0))->v)) * (float)(t2 + 0x1)) / u0);
    return u0;
}

float FUN_8c0c219c(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;

    t0 = *(int *)0x8C1CF408;
    t1 = *(int *)((t0 + 0x14));
    t2 = FUN_8c013ca8((unsigned char)a4, (t1 << 1));
    t3 = FUN_8c013de0((unsigned char)a4, (t1 << 1));
    *(float *)((a5 + 0x0)) = (((((((struct o8_float *)(t0))->v)) / 2.0f) * (float)t3) / (*(float *)((t0 + 0x0))));
    t0 = *(int *)0x8C1CF408;
    *(float *)((a6 + 0x0)) = ((((((struct oC_float *)(t0))->v)) * (float)t2) / (*(float *)((t0 + 0x0))));
    t0 = *(int *)0x8C1CF408;
    *(float *)((a7 + 0x0)) = (((((((struct o8_float *)(t0))->v)) / 2.0f) * (float)(t3 + 0x1)) / (*(float *)((t0 + 0x0))));
    t0 = *(int *)0x8C1CF408;
    u0 = *(float *)((t0 + 0x0));
    *(float *)((a8 + 0x0)) = ((((((struct oC_float *)(t0))->v)) * (float)(t2 + 0x1)) / u0);
    return u0;
}

float FUN_8c0c2250(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register float u0;

    t0 = *(int *)(((*(int *)0x8C1CF408) + 0x14));
    t1 = FUN_8c0c249c(a4);
    t2 = *(short *)(((t1 << 1) + 0x8C1CEA40));
    t3 = *(short *)(((t1 << 1) + 0x8C1CEA4C));
    t1 = FUN_8c013ca8((((unsigned short)a4 - (unsigned short)t2) + (unsigned short)t3), t0);
    t4 = FUN_8c013de0((((unsigned short)a4 - (unsigned short)t2) + (unsigned short)t3), t0);
    t0 = *(int *)0x8C1CF408;
    *(float *)((a5 + 0x0)) = ((((((struct o8_float *)(t0))->v)) * (float)t4) / (*(float *)((t0 + 0x0))));
    t0 = *(int *)0x8C1CF408;
    *(float *)((a6 + 0x0)) = ((((((struct oC_float *)(t0))->v)) * (float)t1) / (*(float *)((t0 + 0x0))));
    t0 = *(int *)0x8C1CF408;
    *(float *)((a7 + 0x0)) = ((((((struct o8_float *)(t0))->v)) * (float)(t4 + 0x1)) / (*(float *)((t0 + 0x0))));
    t0 = *(int *)0x8C1CF408;
    u0 = *(float *)((t0 + 0x0));
    *(float *)((a8 + 0x0)) = ((((((struct oC_float *)(t0))->v)) * (float)(t1 + 0x1)) / u0);
    return u0;
}

float FUN_8c0c2318(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register float u0;

    t0 = *(int *)0x8C1CF408;
    t1 = *(int *)((t0 + 0x14));
    t2 = ((unsigned short)a4 - 33088);
    if ((unsigned int)0x8240 > (unsigned int)(unsigned short)a4) {
    } else {
        t3 = ((unsigned short)a4 - 33312);
        if ((unsigned int)0x8340 > (unsigned int)(unsigned short)a4) {
            t3 = ((unsigned short)a4 - 33152);
        }
        t2 = t3;
    }
    t3 = FUN_8c013ca8(t2, t1);
    t4 = FUN_8c013de0(t2, t1);
    *(float *)((a5 + 0x0)) = ((((((struct o8_float *)(t0))->v)) * (float)t4) / (*(float *)((t0 + 0x0))));
    t0 = *(int *)0x8C1CF408;
    *(float *)((a6 + 0x0)) = ((((((struct oC_float *)(t0))->v)) * (float)t3) / (*(float *)((t0 + 0x0))));
    t0 = *(int *)0x8C1CF408;
    *(float *)((a7 + 0x0)) = ((((((struct o8_float *)(t0))->v)) * (float)(t4 + 0x1)) / (*(float *)((t0 + 0x0))));
    t0 = *(int *)0x8C1CF408;
    u0 = *(float *)((t0 + 0x0));
    *(float *)((a8 + 0x0)) = ((((((struct oC_float *)(t0))->v)) * (float)(t3 + 0x1)) / u0);
    return u0;
}

float FUN_8c0c23ec(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;

    t0 = *(int *)0x8C1CF408;
    t1 = *(int *)((t0 + 0x10));
    t2 = *(int *)((t0 + 0x14));
    t3 = a4;
    if ((int)(unsigned short)a4 > (int)(t1 * t2)) {
        t3 = (a4 - (t1 * t2));
    }
    t1 = FUN_8c013ca8((unsigned short)t3, 0x15);
    t2 = FUN_8c013de0((unsigned short)t3, 0x15);
    *(float *)((a5 + 0x0)) = ((((((struct o8_float *)(t0))->v)) * (float)t2) / (*(float *)((t0 + 0x0))));
    t0 = *(int *)0x8C1CF408;
    *(float *)((a6 + 0x0)) = ((((((struct oC_float *)(t0))->v)) * (float)t1) / (*(float *)((t0 + 0x0))));
    t0 = *(int *)0x8C1CF408;
    *(float *)((a7 + 0x0)) = ((((((struct o8_float *)(t0))->v)) * (float)(t2 + 0x1)) / (*(float *)((t0 + 0x0))));
    t0 = *(int *)0x8C1CF408;
    u0 = *(float *)((t0 + 0x0));
    *(float *)((a8 + 0x0)) = ((((((struct oC_float *)(t0))->v)) * (float)(t1 + 0x1)) / u0);
    return u0;
}

int FUN_8c0c5c90(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t1;
    register int t2;
    register int t7;
    register int t9;
    register int t11;
    register int t12;
    register int t18;
    register int t22;
    register int t24;
    register int t25;
    register int t31;
    register int t10;
    register int t23;

    FUN_8c27e730();
    t1 = (((struct o0_int *)0x8C1CF41C)->v);
    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (((float)t1 / 640.0f) * 500.0f);
    (((struct o4_float *)(((int)stk + 0)))->v) = (float)t1;
    t2 = (((struct o4_int *)0x8C1CF41C)->v);
    (((struct o8_float *)(((int)stk + 0)))->v) = (float)t2;
    (((struct oC_float *)(((int)stk + 0)))->v) = (float)(FUN_8c013ca8(t1, 0x2));
    (((struct o10_float *)(((int)stk + 0)))->v) = (float)(FUN_8c013ca8(t2, 0x2));
    FUN_8c27c894(((int)stk + 0));
    njPushMatrix(0x0);
    t7 = FUN_8c0c5dd4();
    if (t7 == 0) {
        t9 = (FUN_8c27c50c(0x8C1CF464));
        t11 = 0x8C1CF4A4;
        for (;;) {
            t12 = *(int *)((t11 + 0x0));
            t18 = t10;
            if ((int)t12 >= 0) {
                t9 = 0x8C0B4100;
                t9 = (_jtActionGet(t12));
                t10 = (*(int *)((t9 + 0x14)));
                if (t10 != 0) {
                    t9 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t10))(t9, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                } else {
                    t18 = t10;
                }
            }
            t11 = (*(int *)((t11 + 0x4)));
            t10 = t18;
            if (t11 == 0) {
                break;
            }
        }
    } else {
        t22 = t7;
        t24 = 0x8C1CF4A4;
        for (;;) {
            t25 = *(int *)((t24 + 0x0));
            t31 = t23;
            if ((int)t25 >= 0) {
                t22 = (_jtActionGet(t25));
                t23 = (*(int *)((t22 + 0x14)));
                if (t23 != 0) {
                    t22 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t23))(t22, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                } else {
                    t31 = t23;
                }
            }
            t24 = (*(int *)((t24 + 0x4)));
            t23 = t31;
            if (t24 == 0) {
                break;
            }
        }
    }
    njPopMatrix(0x1);
    njSetTexture(0x8C1CF45C);
    FUN_8c280870(0x0);
    *(float *)(((int)stk + 0)) = 500.0f;
    *(float *)(((int)stk + 4)) = 640.0f;
    *(float *)(((int)stk + 8)) = 480.0f;
    *(float *)(((int)stk + 12)) = 320.0f;
    *(float *)(((int)stk + 16)) = 240.0f;
    return (FUN_8c27c894(((int)stk + 0)));
}

int FUN_8c0c92a0(int a4)
{
    register int t0;
    register int t1;

    t0 = a4;
    for (;;) {
        if ((*(int *)((t0 + 0x0))) == 0xFF) {
            break;
        }
        t1 = (*(int *)((t0 + 0x0)));
        t1 = ((int)t1 >> 16);
        t1 = (t1 + 0x1);
        t1 = (t1 << 2);
        t0 = (t0 + t1);
    }
    t1 = FUN_8c013ca8((t0 - a4), 0x4);
    return ((t1 + 0x1) << 2);
}

int FUN_8c0c92d8(int a4)
{
    register int t0;
    register int t1;

    t0 = a4;
    for (;;) {
        t1 = *(short *)((t0 + 0x0));
        if ((short)t1 == 0xFF) {
            break;
        }
        if ((short)t1 == 0) {
            t0 = (t0 + 0x2);
        } else {
            if (((short)t1 & 0x8) != 0) {
                t0 = (t0 + 0x4);
            } else {
                t0 = (t0 + (((short)(*(short *)((t0 + 0x2))) + 0x2) << 1));
            }
        }
    }
    t1 = FUN_8c013ca8((t0 - a4), 0x2);
    return ((t1 + 0x1) << 1);
}

int FUN_8c0d1a18(int a4, int a5)
{
    int stk[4];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t12;

    t0 = a5;
    t1 = 0x40;
    t2 = a4;
    for (;;) {
        t3 = *(short *)((t2 + 0x0));
        *(unsigned int *)(((int)stk + 12)) = t2;
        t2 = (*(int *)(((int)stk + 12)));
        t2 = (t2 + 0x2);
        *(unsigned int *)(((int)stk + 8)) = t0;
        t0 = (*(int *)(((int)stk + 8)));
        t0 = (t0 + 0x1);
        *(unsigned int *)(((int)stk + 4)) = (FUN_8c013ca8((short)t3, (unsigned char)(unsigned char)(*(signed char *)(((*(int *)(((int)stk + 8))) + 0x0)))));
        *(unsigned short *)(((*(int *)(((int)stk + 12))) + 0x0)) = (*(int *)(((int)stk + 4)));
        t1 = (t1 - 1);
        *(unsigned int *)(((int)stk + 0)) = t1;
        t1 = (*(int *)(((int)stk + 0)));
        t12 = *(int *)(((int)stk + 0));
        if (t12 == 0) {
            break;
        }
    }
    return t12;
}


int vmsfb_create(int a4, int a5, int a6)
{
    return buFbrCreateFiber((*(int *)0x8C3407D8), a4, a5, a6);
}

int mwRnaSetNumChan(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if (a4 == 0) {
        t0 = (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    } else {
        if ((int)a5 > (int)(unsigned char)(*(signed char *)((a4 + 0x2)))) {
            t1 = (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A59E4));
        } else {
            *(unsigned char *)((a4 + 0x3)) = a5;
            t2 = *(int *)((a4 + 0x38));
            t3 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0x1C)))))(t2, (signed char)a5, a6, a7);
            if (a5 == 1) {
                (((struct o64_uint *)(a4))->v) = 0x0;
                (((struct o68_uint *)(a4))->v) = 0x0;
            } else {
                (((struct o64_uint *)(a4))->v) = 0xFFFFFFF1;
                (((struct o68_uint *)(a4))->v) = 0xF;
            }
            t2 = 0x0;
            for (;;) {
                t3 = *(signed char *)((a4 + 0x3));
                if ((int)t2 >= (int)(unsigned char)t3) {
                    break;
                }
                mwRnaSetOutPan(a4, t2, (*(int *)((((t2 << 2) + (a4 + 0x64)) + 0x0))));
                t2 = (t2 + 0x1);
            }
            t1 = (unsigned char)t3;
        }
        t0 = t1;
    }
    return t0;
}

