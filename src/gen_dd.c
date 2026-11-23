/* Straight-line functions with calls and guards (batch gen_dd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_short { char p[0x38]; short v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_uchar { char p[0xA0]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_uchar { char p[0xC0]; unsigned char v; };
struct oE0_uchar { char p[0xE0]; unsigned char v; };
float FUN_8c013668(float);
float FUN_8c013708(float);
int FUN_8c0955fc(int);
int FUN_8c0b93c4(int, int, int, int, float);
int FUN_8c0c02d8(int, int, int, float);
int FUN_8c0dd24c(int);
int FUN_8c0ddc64(int);
int FUN_8c104710(int, int);
float FUN_8c276548(float);
int FUN_8c27a488(int, int, int);
int FUN_8c27bdb0(int, int);
int FUN_8c27c50c(int);
int FUN_8c27f45c(int, int);
int FUN_8c27fd4a(int, int, int);
int FUN_8c285128(void);
int FUN_8c29422e(int);
int FUN_8c2949d4(void);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int buIsFormat(int);
int clear_file(int, int);
int gdFsCreateDirhn(int, int);
int gdFsCreateHnG(int, int, int, int);
int gdFsInitSub(void);
int jtMotionSetLightVector(int, float);
extern int jtZeroMemory();
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightColor(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njCnkSetSimpleLight(float, float, float);
int njCnkSetSimpleLightColor(float, float, float);
int njCnkSetSimpleLightIntensity(float, float);
int njCnkSetTinyLight(float, float, float);
int njCnkSetTinyLightIntensity(float, float);
int njCnkSetTinyShade(int, int);
int njUnitVector(int);
int nuTexFseek(int, int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int write_fat(int, int, int);
int gdFsInitG(int a4, int a5, int a6, int a7, int a8);
int vmsfs_fdelete_ex(int a4, int a5, int a6);
int FUN_8c09e578(int a4);
int FUN_8c02065c(int a4, int a5);
int FUN_8c0bc634(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c0bcb18(int a4, int a5, int a6, int a7, int a8, float f4);
int FUN_8c27fa2a(int a4);
int FUN_8c0bc348(int a4, int a5, int a6, int a7, int a8, int a9, float f4);

int gdFsInitG(int a4, int a5, int a6, int a7, int a8)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    t1 = *(int *)0x8C2AF3C8;
    if ((t1 != 0) && (t0 = (((struct o38_short *)(t1))->v), t0 == 1)) {
        return 0x0;
    }
    if ((a5 & 31) != 0) {
        return 0xFFFFFFF2;
    }
    t0 = FUN_8c285128();
    t1 = ((int (*)(void))((*(int *)((t0 + 0x0)))))();
    t1 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    *(unsigned int *)0x8C2AF3C8 = a5;
    (((struct o38_ushort *)(a5))->v) = 0x0;
    *(unsigned int *)(((*(int *)0x8C2AF3C8) + 0x20)) = 0x0;
    *(unsigned int *)(((*(int *)0x8C2AF3C8) + 0x0)) = a4;
    *(unsigned int *)((((*(int *)0x8C2AF3C8) + 0x10) + 0x0)) = (gdFsCreateDirhn(a7, a6));
    *(unsigned int *)(((*(int *)0x8C2AF3C8) + 0xC)) = t0;
    *(unsigned int *)(((*(int *)0x8C2AF3C8) + 0x1C)) = 0x0;
    (((struct o3A_ushort *)((*(int *)0x8C2AF3C8)))->v) = 0x0;
    *(unsigned int *)(((*(int *)0x8C2AF3C8) + 0x24)) = 0x0;
    *(unsigned int *)(((*(int *)0x8C2AF3C8) + 0x34)) = 0x0;
    *(unsigned int *)(((*(int *)0x8C2AF3C8) + 0x3C)) = a8;
    t0 = 0x3A;
    t2 = ((*(int *)0x8C2AF3C8) + 0x1080);
    t3 = 0x0;
    for (;;) {
        if ((int)t3 >= (int)((*(int *)(((*(int *)0x8C2AF3C8) + 0x0))) + 0x1)) {
            break;
        }
        t0 = 0x4C;
        *(unsigned short *)((t2 + t0)) = 0x0;
        t3 = (t3 + 0x1);
        *(unsigned int *)((t2 + 0x0)) = (*(int *)0x8C2AF3C8);
        t2 = (t2 + 0x54);
    }
    t0 = *(int *)0x8C2AF3C8;
    *(unsigned int *)((t0 + 0x14)) = (0x1080 + t0);
    t0 = *(int *)0x8C2AF3C8;
    *(unsigned int *)((t0 + 0x18)) = ((0x1080 + t0) + 0x54);
    gdFsCreateHnG((*(int *)(((*(int *)0x8C2AF3C8) + 0x14))), 0x0, 0x0, 0x0);
    _builtin_set_imask(((unsigned int)(((t1 & 0xF) << 2) << 2) >> 4));
    return gdFsInitSub();
}

int vmsfs_fdelete_ex(int a4, int a5, int a6)
{
    int stk[2];

    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    v0_5 = a4;
    v0_0 = a5;
    v0_1 = a6;
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    *(unsigned int *)(((int)stk + 4)) = (v0_5 * 0x148);
    *(unsigned int *)((((v0_5 * 0x148) + 0x8C3407F8) + 0x30)) = 0x1;
    v0_2 = *(int *)((((v0_5 * 0x148) + 0x8C3407F8) + 0x4));
    *(unsigned int *)((((v0_5 * 0x148) + 0x8C3407F8) + 0x34)) = (*(int *)((((((v0_2 << 2) + v0_2) << 2) << 2) + 0x8C2AF498)));
    v0_3 = (0x1);
    v0_4 = (v0_1);
    v0_2 = (v0_5);
    if (((*(signed char *)((((v0_5 * 0x148) + 0x8C3407F8) + 0x2))) == 0)) goto L_8C293562;
    v0_5 = (vmsio_isready(v0_2)) != 0;
    if (v0_5) goto L_8C29354C;
    vmsfs_unmount(v0_2);
    L_8C293562:;
    v0_0 = (0xFFFFFF01);
    L_8C293602:;
    return v0_0;
    L_8C29354C:;
    v0_5 = (vmsio_ismount(v0_2)) == 0;
    if (v0_5) goto L_8C293562;
    if (((*(signed char *)((((*(int *)(((int)stk + 4))) + 0x8C3407F8) + 0x8))) != 0)) goto L_8C293568;
    goto L_8C293562;
    L_8C293568:;
    v0_5 = (int)(buIsFormat(v0_2)) >= 0;
    if (v0_5) goto L_8C293578;
    v0_0 = (0xFFFFFF03);
    goto L_8C293602;
    L_8C293578:;
    v0_5 = (0x0);
    v0_6 = ((*(int *)(((int)stk + 0))));
    v0_7 = (0x0);
    if (((int)v0_4 <= 0)) goto L_8C293596;
    L_8C293582:;
    *(volatile int *)((v0_6 + 0x0));
    v0_8 = (int)(FUN_8c2949d4()) < 0;
    if (v0_8) goto L_8C2935D2;
    v0_8 = (int)(v0_5 + 0x1) < (int)v0_4;
    v0_5 = ((v0_5 + 0x1));
    v0_6 = ((v0_6 + 0x4));
    if (v0_8) goto L_8C293582;
    L_8C293596:;
    v0_5 = (v0_7);
    v0_6 = ((*(int *)(((int)stk + 0))));
    v0_7 = (v0_7);
    if (((int)v0_4 <= 0)) goto L_8C2935B4;
    L_8C2935A0:;
    v0_8 = (int)(clear_file(v0_2, (*(int *)((v0_6 + 0x0))))) >= 0;
    v0_5 = ((v0_5 + 0x1));
    if (v0_8) goto L_8C2935AE;
    v0_7 = (v0_3);
    L_8C2935AE:;
    v0_6 = ((v0_6 + 0x4));
    if (((int)v0_5 < (int)v0_4)) goto L_8C2935A0;
    L_8C2935B4:;
    v0_3 = FUN_8c29422e(v0_2);
    v0_5 = (v0_3);
    if (((int)v0_3 < 0)) goto L_8C2935CA;
    v0_0 = write_fat(v0_2, v0_0, v0_1);
    v0_5 = (v0_0);
    if (!(((int)v0_0 >= 0))) goto L_8C2935CA;
    if ((v0_7 == 0)) goto L_8C293600;
    goto L_8C2935D2;
    L_8C2935CA:;
    v0_0 = (v0_5);
    goto L_8C293602;
    L_8C2935D2:;
    v0_0 = (0xFFFFFF0A);
    goto L_8C293602;
    L_8C293600:;
    v0_0 = (0x0);
    goto L_8C293602;
}

int FUN_8c09e578(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o74_uint *)(a4))->v) = 0x0;
    (((struct o78_uint *)(a4))->v) = 0x0;
    (((struct o7C_uint *)(a4))->v) = 0x0;
    if ((int)0x22 > (int)0x0) {
        t0 = 0x0;
        t1 = 0x0;
        t2 = 0x0;
        t3 = 0x0;
        for (;;) {
            if ((unsigned char)(*(signed char *)((0x8C1106AE + t0))) == 1) {
                t1 = (t1 + 0x1);
            }
            if ((unsigned char)(*(signed char *)((0x8C1106D0 + t0))) == 1) {
                t2 = (t2 + 0x1);
            }
            if ((unsigned char)(*(signed char *)((0x8C1106F2 + t0))) == 1) {
                t3 = (t3 + 0x1);
            }
            (((struct o80_uint *)(a4))->v) = 0x22;
            t0 = (t0 + 0x1);
            (((struct o84_uint *)(a4))->v) = 0x22;
            (((struct o88_uint *)(a4))->v) = 0x22;
            if ((int)0x22 <= (int)t0) {
                break;
            }
        }
    }
    (((struct o8C_uint *)(a4))->v) = 0x0;
    (((struct o90_uint *)(a4))->v) = 0x0;
    (((struct o94_uint *)(a4))->v) = 0x0;
    (((struct o74_uint *)(a4))->v) = (signed char)(*(signed char *)0x8C110719);
    (((struct o78_uint *)(a4))->v) = (signed char)(*(signed char *)0x8C11071A);
    (((struct o7C_uint *)(a4))->v) = (signed char)(*(signed char *)0x8C11071B);
    (((struct o118_uint *)(a4))->v) = (signed char)(*(signed char *)0x8C110719);
    (((struct o11C_uint *)(a4))->v) = (signed char)(*(signed char *)0x8C11071A);
    (((struct o120_uint *)(a4))->v) = (signed char)(*(signed char *)0x8C11071B);
    (((struct oA0_uchar *)(a4))->v) = 0x0;
    (((struct oC0_uchar *)(a4))->v) = 0x0;
    (((struct oE0_uchar *)(a4))->v) = 0x0;
    (((struct o98_uint *)(a4))->v) = 0x1;
    FUN_8c0955fc(0x7);
    (((struct o9C_uint *)(a4))->v) = 0x0;
    t0 = FUN_8c0dd24c(((((struct o9C_int *)(a4))->v)));
    if (t0 != 0) {
        (((struct o6C_uint *)(a4))->v) = 0x0;
    } else {
        (((struct o6C_uint *)(a4))->v) = 0x1;
    }
    return 0x6C;
}

int FUN_8c02065c(int a4, int a5)
{
    int stk[4];
    register int t2;
    register int t4;
    register int t6;
    register int t8;
    register int t10;
    register int t12;
    register int t14;
    register int t16;

    FUN_8c27c50c(a4);
    t2 = *(int *)((a4 + 0x4));
    (((struct o0_uint *)0x8C2EB630)->v) = (*(int *)((a4 + 0x0)));
    (((struct o4_uint *)0x8C2EB630)->v) = t2;
    t4 = *(int *)((a4 + 0xC));
    (((struct o8_uint *)0x8C2EB630)->v) = (*(int *)((a4 + 0x8)));
    (((struct oC_uint *)0x8C2EB630)->v) = t4;
    t6 = *(int *)((a4 + 0x14));
    (((struct o10_uint *)0x8C2EB630)->v) = (*(int *)((a4 + 0x10)));
    (((struct o14_uint *)0x8C2EB630)->v) = t6;
    t8 = *(int *)((a4 + 0x1C));
    (((struct o18_uint *)0x8C2EB630)->v) = (*(int *)((a4 + 0x18)));
    (((struct o1C_uint *)0x8C2EB630)->v) = t8;
    t10 = *(int *)((a4 + 0x24));
    (((struct o20_uint *)0x8C2EB630)->v) = (*(int *)((a4 + 0x20)));
    (((struct o24_uint *)0x8C2EB630)->v) = t10;
    t12 = *(int *)((a4 + 0x2C));
    (((struct o28_uint *)0x8C2EB630)->v) = (*(int *)((a4 + 0x28)));
    (((struct o2C_uint *)0x8C2EB630)->v) = t12;
    t14 = *(int *)((a4 + 0x34));
    (((struct o30_uint *)0x8C2EB630)->v) = (*(int *)((a4 + 0x30)));
    (((struct o34_uint *)0x8C2EB630)->v) = t14;
    t16 = *(int *)((a4 + 0x3C));
    (((struct o38_uint *)0x8C2EB630)->v) = (*(int *)((a4 + 0x38)));
    (((struct o3C_uint *)0x8C2EB630)->v) = t16;
    FUN_8c104710(a5, ((int)stk + 0));
    njUnitVector(((int)stk + 0));
    njCnkSetSimpleLightColor(((((struct o38_float *)(a5))->v)), ((((struct o3C_float *)(a5))->v)), ((((struct o40_float *)(a5))->v)));
    njCnkSetSimpleLight((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))), ((((struct o4_float *)(((int)stk + 0)))->v)), (*(float *)(((int)stk + 8))));
    njCnkSetSimpleLightIntensity(((((struct o30_float *)(a5))->v)), ((((struct o34_float *)(a5))->v)));
    njCnkSetTinyLight((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))), ((((struct o4_float *)(((int)stk + 0)))->v)), (*(float *)(((int)stk + 8))));
    njCnkSetTinyLightIntensity(((((struct oC_float *)(a5))->v)), ((((struct o10_float *)(a5))->v)));
    njCnkSetTinyShade((*(int *)((a5 + 0x14))), (*(int *)((a5 + 0x18))));
    njCnkSetEasyLightColor(((((struct o24_float *)(a5))->v)), ((((struct o28_float *)(a5))->v)), ((((struct o2C_float *)(a5))->v)));
    njCnkSetEasyLight((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))), ((((struct o4_float *)(((int)stk + 0)))->v)), (*(float *)(((int)stk + 8))));
    njCnkSetEasyLightIntensity(((((struct o1C_float *)(a5))->v)), ((((struct o20_float *)(a5))->v)));
    jtMotionSetLightVector(((int)stk + 0), 500.0f);
    return (FUN_8c0ddc64(a4));
}

int FUN_8c0bc634(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[18];
    register int t1;
    register float t4;
    register float u6;
    register float t9;
    register float u11;
    register int t15;
    register float t19;
    register float u21;
    register float t24;
    register float u26;
    register int t30;
    register int t35;
    register int t40;

    t1 = *(int *)((((unsigned short)(*(short *)((a5 + 0x0))) << 2) + 0x8C1CE624));
    if (f6 == 0.0f) {
        t40 = (FUN_8c0b93c4(a4, a5, a7, a7, f4));
    } else {
        if (f6 == 1.0f) {
            t40 = (FUN_8c0b93c4(a4, a6, a7, a7, f5));
        } else {
            t4 = FUN_8c013708(f4);
            u6 = t4;
            if (t4 > 2.14748365e+09f) {
                u6 = (t4 + -4.2949673e+09f);
            }
            t9 = FUN_8c013668(f4);
            u11 = t9;
            if (t9 > 2.14748365e+09f) {
                u11 = (t9 + -4.2949673e+09f);
            }
            t15 = (int)u11;
            if ((unsigned int)(int)u11 >= (unsigned int)(unsigned short)(*(short *)((a5 + 0x2)))) {
                t15 = 0x0;
            }
            *(unsigned int *)(((int)stk + 20)) = (*(int *)((a5 + 0x4)));
            *(unsigned int *)(((int)stk + 24)) = (int)u6;
            *(unsigned int *)(((int)stk + 28)) = t15;
            *(float *)(((int)stk + 32)) = (FUN_8c276548(f4));
            *(unsigned int *)(((int)stk + 36)) = a7;
            t19 = FUN_8c013708(f5);
            u21 = t19;
            if (t19 > 2.14748365e+09f) {
                u21 = (t19 + -4.2949673e+09f);
            }
            t24 = FUN_8c013668(f5);
            u26 = t24;
            if (t24 > 2.14748365e+09f) {
                u26 = (t24 + -4.2949673e+09f);
            }
            t30 = (int)u26;
            if ((unsigned int)(int)u26 >= (unsigned int)(unsigned short)(*(short *)((a6 + 0x2)))) {
                t30 = 0x0;
            }
            *(unsigned int *)(((int)stk + 0)) = (*(int *)((a6 + 0x4)));
            *(unsigned int *)(((int)stk + 4)) = (int)u21;
            *(unsigned int *)(((int)stk + 8)) = t30;
            *(float *)(((int)stk + 12)) = (FUN_8c276548(f5));
            *(unsigned int *)(((int)stk + 16)) = a7;
            t35 = ((int (*)(int, int, int, int, float))((*(int *)(((t1 << 2) + 0x8C1CE738)))))(a4, (((int)stk + 0) + 0x14), ((int)stk + 0), a7, f6);
            t40 = 0x1;
        }
    }
    return t40;
}

int FUN_8c0bcb18(int a4, int a5, int a6, int a7, int a8, float f4)
{
    int stk[12];
    register int t1;
    register int t8;
    register int t19;
    register int t20;
    register int t27;
    register int t35;
    register int t36;
    register int t43;
    int t2;
    register int t3;
    register int t53;

    t1 = *(int *)(((*(int *)((a6 + 0x0))) + 0x0));
    if (((t1 & 0x2) == 0) && (t2 = *(int *)((a8 + 0x0)), t3 = *(int *)((t2 + 0x0)), (t3 & 0x2) == 0)) {
        t8 = *(int *)((a4 + 0x0));
        t53 = (t8 & 0x2);
        if ((t8 & 0x2) == 0) {
            t53 = (FUN_8c27bdb0((a4 + 0x14), 0x0));
        }
    } else {
        if ((t1 & 0x2) != 0) {
            t19 = *(int *)((a6 + 0x4));
            t20 = *(int *)((a6 + 0x8));
            FUN_8c0c02d8(((int)stk + 0), (a5 + (((t19 << 1) + t19) << 2)), ((((t20 << 1) + t20) << 2) + a5), ((((struct oC_float *)(a6))->v)));
        } else {
            if (((*(int *)((a4 + 0x0))) & 0x2) == 0) {
                FUN_8c27a488(((int)stk + 0), (a4 + 0x14), 0xC);
            } else {
                t27 = ((int (*)(int, int, int))(jtZeroMemory))(((int)stk + 0), 0xC, a6);
            }
        }
        if (((*(int *)(((*(int *)((a8 + 0x0))) + 0x0))) & 0x2) != 0) {
            t35 = *(int *)((a8 + 0x8));
            t36 = *(int *)((a8 + 0x4));
            FUN_8c0c02d8((((int)stk + 0) + 0xC), ((((t36 << 1) + t36) << 2) + a7), ((((t35 << 1) + t35) << 2) + a7), ((((struct oC_float *)(a8))->v)));
        } else {
            if (((*(int *)((a4 + 0x0))) & 0x2) == 0) {
                FUN_8c27a488((((int)stk + 0) + 0xC), (a4 + 0x14), 0xC);
            } else {
                t43 = ((int (*)(int, int))(jtZeroMemory))((((int)stk + 0) + 0xC), 0xC);
            }
        }
        FUN_8c0c02d8((((int)stk + 0) + 0x18), ((int)stk + 0), (((int)stk + 0) + 0xC), f4);
        t53 = (FUN_8c27bdb0((((int)stk + 0) + 0x18), 0x0));
    }
    return t53;
}

int FUN_8c27fa2a(int a4)
{
    int stk[8];
    int t17;

    register int R1;
    register int R2;
    register int R3;
    register int R5;
    register int R6;
    register int R8;
    register int R9;
    register int R10;
    register float F14;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    v0_0 = a4;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    nuTexFseek(0x0, 0x0);
    *(unsigned int *)(((int)stk + 28)) = 0xFFFFFFFF;
    v0_0 = (0x8C27F936);
    L_8C27FA44:;
    v0_1 = (int)(FUN_8c27f45c(((int)stk + 0), 0x4)) < 0;
    v0_0 = (0x8C27F45C);
    if (v0_1) goto L_8C27FAB4;
    v0_0 = *(int *)(((int)stk + 0));
    v0_1 = (v0_0);
    if ((v0_0 == 0x58494247)) goto L_8C27FA62;
    if (!((v0_1 == 0x54525650))) goto L_8C27FAB8;
    v0_0 = (int)(FUN_8c27f45c((((int)stk + 0) + 0x8), 0xC)) >= 0;
    if (v0_0) goto L_8C27FAB8;
    goto L_8C27FAB4;
    L_8C27FAB8:;
    v0_0 = (0x54525650);
    if (((*(int *)(((int)stk + 0))) != 0x54525650)) goto L_8C27FA44;
    nuTexFseek(0x0, 0x0);
    if (((*(int *)(((int)stk + 28))) == -1)) goto L_8C27FAD6;
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((int)stk + 28)));
    L_8C27FAFA:;
    t17 = *(int *)(((int)stk + 12));
    v0_1 = ((0xFF00 & t17));
    if (((0xFF00 & t17) == 0x500)) goto L_8C27FB1C;
    if ((v0_1 == 0x600)) goto L_8C27FB1C;
    if ((v0_1 == 0x700)) goto L_8C27FB1C;
    if ((v0_1 == 0x800)) goto L_8C27FB1C;
    v0_1 = (0x0);
    L_8C27FB22:;
    return v0_1;
    L_8C27FB1C:;
    v0_1 = (0x1);
    goto L_8C27FB22;
    L_8C27FAD6:;
    v0_1 = (0x8C2AF1B0);
    v0_2 = (0x8C2AF1B4);
    v0_0 = (0x8C27FD4A);
    v0_0 = (0x8C2AF1C0);
    L_8C27FAE8:;
    v0_3 = (FUN_8c27fd4a((*(int *)((v0_1 + 0x0))), (*(int *)((v0_2 + 0x0))), (*(int *)((v0_0 + 0x0))))) != -1;
    if (v0_3) goto L_8C27FAE2;
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)((v0_0 + 0x0)));
    goto L_8C27FAFA;
    L_8C27FAE2:;
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) - 1);
    goto L_8C27FAE8;
    L_8C27FAB4:;
    v0_1 = (0xFFFFFFFC);
    goto L_8C27FB22;
    L_8C27FA62:;
    nuTexFseek(0xFFFFFFFC, 0x1);
    v0_0 = (int)(FUN_8c27f45c((((int)stk + 0) + 0x14), 0xC)) >= 0;
    if (v0_0) goto L_8C27FAB8;
    goto L_8C27FAB4;
}

int FUN_8c0bc348(int a4, int a5, int a6, int a7, int a8, int a9, float f4)
{
    int stk[11];
    register int t3;
    register int t4;
    register int t11;
    register int t19;
    register int t20;
    register int t27;

    if (((*(int *)(((*(int *)((a7 + 0x0))) + 0x0))) & 0x2) != 0) {
        t3 = *(int *)((a7 + 0x8));
        t4 = *(int *)((a7 + 0x4));
        FUN_8c0c02d8((((int)stk + 0) + 0xC), ((((t4 << 1) + t4) << 2) + a6), ((((t3 << 1) + t3) << 2) + a6), ((((struct oC_float *)(a7))->v)));
    } else {
        if (((*(int *)((a4 + 0x0))) & 0x2) == 0) {
            FUN_8c27a488((((int)stk + 0) + 0xC), (a4 + 0x14), 0xC);
        } else {
            t11 = ((int (*)(int, int, int))(jtZeroMemory))((((int)stk + 0) + 0xC), 0xC, a6);
        }
    }
    if (((*(int *)(((*(int *)((a9 + 0x0))) + 0x0))) & 0x2) != 0) {
        t19 = *(int *)((a9 + 0x8));
        t20 = *(int *)((a9 + 0x4));
        FUN_8c0c02d8(((int)stk + 0), ((((t20 << 1) + t20) << 2) + a8), ((((t19 << 1) + t19) << 2) + a8), ((((struct oC_float *)(a9))->v)));
    } else {
        if (((*(int *)((a4 + 0x0))) & 0x2) == 0) {
            FUN_8c27a488(((int)stk + 0), (a4 + 0x14), 0xC);
        } else {
            t27 = ((int (*)(int, int))(jtZeroMemory))(((int)stk + 0), 0xC);
        }
    }
    return (FUN_8c0c02d8(a5, (((int)stk + 0) + 0xC), ((int)stk + 0), f4));
}
