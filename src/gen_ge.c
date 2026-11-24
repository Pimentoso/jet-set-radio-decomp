/* Straight-line functions with calls and guards (batch gen_ge): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o104_int { char p[0x104]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o278_int { char p[0x278]; int v; };
struct o27C_int { char p[0x27C]; int v; };
struct o27C_uint { char p[0x27C]; unsigned int v; };
struct o284_uint { char p[0x284]; unsigned int v; };
struct o294_float { char p[0x294]; float v; };
struct o298_float { char p[0x298]; float v; };
struct o2F4_int { char p[0x2F4]; int v; };
struct o2F4_uint { char p[0x2F4]; unsigned int v; };
struct o2FC_int { char p[0x2FC]; int v; };
struct o2FC_uint { char p[0x2FC]; unsigned int v; };
struct o300_float { char p[0x300]; float v; };
struct o304_float { char p[0x304]; float v; };
struct o30C_int { char p[0x30C]; int v; };
struct o30C_uint { char p[0x30C]; unsigned int v; };
struct o310_uint { char p[0x310]; unsigned int v; };
struct o314_float { char p[0x314]; float v; };
struct o318_float { char p[0x318]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_int { char p[0x60]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oE0_int { char p[0xE0]; int v; };
int FUN_8c013ca8(int, int);
int FUN_8c0241bc(void);
int FUN_8c026e2c(int, int);
int FUN_8c04a980(int);
int FUN_8c04a9ac(int);
int FUN_8c05ea60(int);
int FUN_8c05eaa8(int);
int FUN_8c05ec6c(int);
int FUN_8c0658f8(int, int, int, int, int, float, float);
int FUN_8c065a38(int);
int FUN_8c065b4c(int, float);
int FUN_8c065c44(int);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0b12cc(int, int, int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c1778(int, int, int, int, float);
int FUN_8c0c1790(int, int, int, int, float, float);
int FUN_8c0c1bd4(int);
int FUN_8c0c1bec(int, float);
int FUN_8c0c1d70(int);
int FUN_8c0c8e3c(int, int, int, float, float, float);
int FUN_8c0c9288(int);
int FUN_8c104670(float, float, float);
float FUN_8c272f90(int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27c894(int);
float FUN_8c27cc70(int);
float FUN_8c27d824(float);
int FUN_8c296076(int);
int _jtActionGet(int);
int _jtSndActSeSet(int, int, int, int, int, int);
int jtTranslate(float, float, float);
int njCnkSetSimpleLight(float, float, float);
int njCnkSetSimpleLightColor(float, float, float);
int njCnkSetSimpleLightIntensity(float, float);
int njCnkSetTinyLight(float, float, float);
int njCnkSetTinyLightIntensity(float, float);
int njCnkSetTinyShade(int, int);
int njControl3D(int);
int njInitView(int);
int njSetMatrix(int, int);
int njSetView(int);
int FUN_8c05fa8c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c023914(int a4);

int FUN_8c05fa8c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[11];

    register int R1;
    register int R9;
    register int R10;
    register int R11;
    register int R12;
    register float F3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    v0_1 = a4;
    w0_0 = f4;
    w0_1 = f5;
    w0_1 = f6;
    w0_1 = f9;
    w0_1 = f11;
    v0_3 = R12;
    *(int *)((int)stk + 40) = v0_3;
    v0_4 = R11;
    *(int *)((int)stk + 36) = v0_4;
    v0_5 = R10;
    *(int *)((int)stk + 32) = v0_5;
    v0_0 = (((struct o27C_int *)(v0_1))->v);
    v0_2 = (((struct o30C_int *)(v0_1))->v);
    *(unsigned int *)(((int)stk + 16)) = v0_3;
    *(unsigned int *)(((int)stk + 12)) = v0_4;
    *(unsigned int *)(((int)stk + 8)) = v0_5;
    v0_3 = (v0_2);
    R12 = (v0_0);
    v0_0 = (v0_1);
    if (((int)v0_2 < (int)0x4)) goto L_8C05FB40;
    if ((v0_3 == 12)) goto L_8C05FB40;
    v0_1 = (((struct o0_int *)0x8C2E658C)->v);
    w0_1 = (((struct o4_float *)0x8C2E658C)->v);
    w0_2 = (((struct o300_float *)(v0_0))->v);
    w0_3 = (w0_1 * (FUN_8c27cc70(v0_1)));
    (((struct o300_float *)(v0_0))->v) = (((w0_3 * 4.80000019f)) + w0_2);
    w0_1 = (w0_1 * (FUN_8c272f90(v0_1)));
    (((struct o304_float *)(v0_0))->v) = (((((struct o304_float *)(v0_0))->v)) - ((w0_1 * 4.80000019f)));
    w0_3 = (((struct o304_float *)(v0_0))->v);
    w0_4 = (((struct o300_float *)(v0_0))->v);
    w0_1 = ((w0_3 + -190.0f) * (w0_3 + -190.0f));
    w0_2 = FUN_8c27d824(((((w0_4 + -516.0f) * (w0_4 + -516.0f))) + w0_1));
    w0_1 = (w0_2);
    w0_4 = ((w0_4 + -516.0f));
    w0_3 = ((w0_3 + -190.0f));
    w0_5 = (80.0f);
    if ((!(w0_2 > 80.0f))) goto L_8C05FB40;
    (((struct o300_float *)(v0_0))->v) = ((((w0_4 * w0_5) / w0_1)) + 516.0f);
    (((struct o304_float *)(v0_0))->v) = ((((w0_3 * w0_5) / w0_1)) + 190.0f);
    w0_1 = (190.0f);
    L_8C05FB40:;
    v0_1 = ((*(int *)0x8C2E65D0) & 0x40) != 0;
    if (v0_1) goto L_8C05FB54;
    v0_1 = (FUN_8c04a9ac(0x40)) == 0;
    if (!(v0_1)) goto L_8C05FB54;
    v0_2 = ((*(int *)0x8C2E65D0) & 0x80) != 0;
    v0_1 = (0x80);
    if (v0_2) goto L_8C05FC3E;
    v0_1 = (FUN_8c04a9ac(v0_1)) == 0;
    if (v0_1) goto L_8C05FCCC;
    goto L_8C05FC3E;
    L_8C05FB54:;
    v0_1 = (((struct o30C_int *)(v0_0))->v);
    v0_3 = (0x30C);
    v0_2 = (v0_1);
    if (((int)v0_1 <= 0)) goto L_8C05FBC0;
    if (((int)0x3 < (int)v0_2)) goto L_8C05FBC0;
    *(unsigned int *)((v0_0 + v0_3)) = (v0_2 - 1);
    *(int *)((int)stk + 4) = 0xFFFFFFFF;
    *(int *)((int)stk + 0) = 0x0;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    L_8C05FCCC:;
    v0_1 = *(int *)0x8C2E65D0;
    v0_3 = (v0_1);
    if (((v0_1 & 0x4) != 0)) goto L_8C05FCDC;
    if (((v0_3 & 0x2) == 0)) goto L_8C05FE58;
    v0_1 = (((struct o30C_int *)(v0_0))->v);
    v0_3 = (v0_1);
    v0_2 = (0x30C);
    if ((v0_1 != 2)) goto L_8C05FE44;
    FUN_8c05ec6c(v0_0);
    *(int *)((int)stk + 4) = 0xFFFFFFFF;
    *(int *)((int)stk + 0) = 0x3;
    v0_3 = ((_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF)));
    L_8C0602C4:;
    return v0_3;
    L_8C05FE44:;
    if (((int)v0_3 < (int)0x4)) goto L_8C05FE52;
    *(unsigned int *)((v0_0 + v0_2)) = 0x0;
    L_8C05FE58:;
    v0_1 = (((struct o30C_int *)(v0_0))->v);
    v0_3 = (v0_1);
    v0_2 = (v0_1);
    if (((int)v0_1 <= (int)0xC)) goto L_8C05FE68;
    L_8C05FFFC:;
    if (((int)v0_2 < (int)0x5)) goto L_8C06000E;
    if (((int)0xC <= (int)v0_2)) goto L_8C06000E;
    (((struct o27C_uint *)(v0_0))->v) = (v0_2 - 5);
    L_8C06000E:;
    (((struct o310_uint *)(v0_0))->v) = 0x0;
    L_8C060014:;
    v0_1 = (((struct o27C_int *)(v0_0))->v);
    v0_3 = (v0_1);
    v0_2 = (v0_1);
    if ((v0_1 != 9)) goto L_8C060022;
    goto L_8C0602C4;
    L_8C060022:;
    v0_1 = ((((struct o278_int *)(v0_0))->v)) == v0_2;
    if (v0_1) goto L_8C06002E;
    v0_3 = ((((((((v0_2 << 2) << 1) + v0_2) << 2) << 1) + v0_0) + 0x80));
    if ((v0_2 == R12)) goto L_8C0601A2;
    (((struct o300_float *)(v0_0))->v) = (((((((struct o4_float *)(v0_3))->v)) * 80.0f)) + 516.0f);
    (((struct o304_float *)(v0_0))->v) = (((((((struct o8_float *)(v0_3))->v)) * 80.0f)) + 190.0f);
    L_8C0601A2:;
    (((struct o4_float *)(v0_3))->v) = ((((((struct o300_float *)(v0_0))->v)) + -516.0f) * 0.0125000002f);
    w0_2 = (((struct o304_float *)(v0_0))->v);
    (((struct o8_float *)(v0_3))->v) = ((w0_2 + -190.0f) * 0.0125000002f);
    w0_1 = (-190.0f);
    w0_1 = (((w0_2 + -190.0f) * 0.0125000002f));
    L_8C0601D0:;
    R10 = (0x0);
    R11 = (0x278);
    v0_2 = (v0_0);
    L_8C0602A8:;
    v0_1 = (unsigned int)(*(int *)((v0_0 + R11))) > (unsigned int)R10;
    if (v0_1) goto L_8C060200;
    v0_1 = (((struct o2FC_int *)(v0_0))->v);
    v0_3 = (v0_1);
    if ((v0_1 != 0)) goto L_8C0602C4;
    FUN_8c065b4c(v0_0, w0_0);
    v0_0 = FUN_8c065c44(v0_0);
    v0_3 = (v0_0);
    goto L_8C0602C4;
    L_8C060200:;
    FUN_8c0c9288((*(int *)(((v0_2 + 0x80) + 0x20))));
    *(int *)((int)stk + 4) = ((int)stk + 8);
    FUN_8c0658f8((((int)stk + 4) + 0x14), (((int)stk + 4) + 0x10), (((int)stk + 4) + 0xC), (((int)stk + 4) + 0x8), ((int)stk + 8), ((((struct o4_float *)((v0_2 + 0x80)))->v)), ((((struct o8_float *)((v0_2 + 0x80)))->v)));
    R12 = ((v0_2 + 0x80));
    w0_1 = (0.0f);
    if ((!(0.0f > ((((struct o4_float *)((v0_2 + 0x80)))->v))))) goto L_8C060272;
    v0_1 = !(w0_1 > ((((struct o8_float *)(R12))->v)));
    if (v0_1) goto L_8C060264;
    w0_0 = *(float *)(((int)stk + 24));
    v0_1 = *(int *)((R12 + 0xC));
    v0_3 = *(int *)((R12 + 0x10));
    w0_1 = *(float *)(((int)stk + 20));
    v0_1 = (v0_1);
    v0_3 = (v0_3);
    w0_0 = (w0_0);
    w0_1 = (w0_1);
    L_8C060296:;
    *(unsigned int *)((R12 + 0x20)) = (FUN_8c0c8e3c(v0_1, v0_3, (*(int *)((R12 + 0x1C))), w0_0, w0_1, (*(float *)(((0x0 + ((int)stk + 8)) + 0x0)))));
    R10 = ((R10 + 0x1));
    v0_2 = ((v0_2 + 0x48));
    goto L_8C0602A8;
    L_8C060264:;
    w0_0 = *(float *)(((int)stk + 24));
    v0_1 = *(int *)((R12 + 0xC));
    v0_3 = *(int *)((R12 + 0x18));
    w0_1 = *(float *)(((int)stk + 12));
    v0_1 = (v0_1);
    v0_3 = (v0_3);
    w0_0 = (w0_0);
    w0_1 = (w0_1);
    goto L_8C060296;
    L_8C060272:;
    v0_1 = !(w0_1 > ((((struct o8_float *)(R12))->v)));
    if (v0_1) goto L_8C06028A;
    w0_0 = *(float *)(((int)stk + 16));
    v0_1 = *(int *)((R12 + 0x14));
    v0_3 = *(int *)((R12 + 0x10));
    w0_1 = *(float *)(((int)stk + 20));
    v0_1 = (v0_1);
    v0_3 = (v0_3);
    w0_0 = (w0_0);
    w0_1 = (w0_1);
    goto L_8C060296;
    L_8C06028A:;
    w0_0 = *(float *)(((int)stk + 16));
    v0_1 = *(int *)((R12 + 0x14));
    v0_3 = *(int *)((R12 + 0x18));
    w0_1 = *(float *)(((int)stk + 12));
    v0_1 = (v0_1);
    v0_3 = (v0_3);
    w0_0 = (w0_0);
    w0_1 = (w0_1);
    goto L_8C060296;
    L_8C06002E:;
    v0_1 = ((((struct o2F4_int *)(v0_0))->v)) == 0;
    if (v0_1) goto L_8C060070;
    (((struct o300_float *)(v0_0))->v) = 516.0f;
    (((struct o304_float *)(v0_0))->v) = 190.0f;
    L_8C0600A8:;
    (((struct o294_float *)(v0_0))->v) = ((((((struct o300_float *)(v0_0))->v)) + -516.0f) * 0.0125000002f);
    w0_2 = (((struct o304_float *)(v0_0))->v);
    (((struct o298_float *)(v0_0))->v) = ((w0_2 + -190.0f) * 0.0125000002f);
    R10 = (0x278);
    v0_2 = (0x80);
    v0_1 = ((v0_0 + 0x304));
    v0_3 = ((v0_0 + 0x300));
    v0_4 = (0x0);
    v0_5 = (v0_0);
    w0_1 = (-190.0f);
    w0_1 = (((w0_2 + -190.0f) * 0.0125000002f));
    L_8C060142:;
    v0_6 = (unsigned int)(*(int *)((v0_0 + R10))) > (unsigned int)v0_4;
    if (v0_6) goto L_8C060118;
    goto L_8C0601D0;
    L_8C060118:;
    (((struct o4_float *)((v0_5 + v0_2)))->v) = (((*(float *)((v0_3 + 0x0))) + -516.0f) * 0.0125000002f);
    w0_2 = *(float *)((v0_1 + 0x0));
    (((struct o8_float *)((v0_5 + v0_2)))->v) = ((w0_2 + -190.0f) * 0.0125000002f);
    v0_4 = ((v0_4 + 0x1));
    v0_5 = ((v0_5 + 0x48));
    w0_1 = (-190.0f);
    w0_1 = (((w0_2 + -190.0f) * 0.0125000002f));
    goto L_8C060142;
    L_8C060070:;
    if ((v0_2 == R12)) goto L_8C0600A8;
    (((struct o300_float *)(v0_0))->v) = (((((((struct o294_float *)(v0_0))->v)) * 80.0f)) + 516.0f);
    (((struct o304_float *)(v0_0))->v) = (((((((struct o298_float *)(v0_0))->v)) * 80.0f)) + 190.0f);
    goto L_8C0600A8;
    L_8C05FE68:;
    if (((int)v0_2 >= 0)) goto L_8C05FE70;
    goto L_8C05FFFC;
    L_8C05FE70:;
    switch (((v0_3 << 2))) { case 0: goto L_8C05FEB4; case 4: goto L_8C05FEE4; case 8: goto L_8C05FF0C; case 12: goto L_8C05FF34; case 16: goto L_8C05FF64; case 20: goto L_8C05FFFC; case 24: goto L_8C05FFFC; case 28: goto L_8C05FFFC; case 32: goto L_8C05FFFC; case 36: goto L_8C05FFFC; case 40: goto L_8C05FFFC; case 44: goto L_8C05FFFC; case 48: goto L_8C05FF9C; }
    L_8C05FF9C:;
    v0_1 = ((((struct o2F4_int *)(v0_0))->v)) == 0;
    if (v0_1) goto L_8C05FFBC;
    (((struct o27C_uint *)(v0_0))->v) = ((((struct o278_int *)(v0_0))->v));
    L_8C05FFC2:;
    (((struct o314_float *)(v0_0))->v) = 67.0f;
    (((struct o318_float *)(v0_0))->v) = 83.0f;
    (((struct o310_uint *)(v0_0))->v) = 0x2;
    w0_1 = (83.0f);
    goto L_8C060014;
    L_8C05FFBC:;
    (((struct o27C_uint *)(v0_0))->v) = 0x9;
    goto L_8C05FFC2;
    L_8C05FF64:;
    (((struct o27C_uint *)(v0_0))->v) = ((((struct o278_int *)(v0_0))->v));
    (((struct o314_float *)(v0_0))->v) = 0.0f;
    (((struct o318_float *)(v0_0))->v) = 0.0f;
    (((struct o310_uint *)(v0_0))->v) = 0x0;
    w0_1 = (0.0f);
    goto L_8C060014;
    L_8C05FF34:;
    (((struct o314_float *)(v0_0))->v) = 67.0f;
    (((struct o318_float *)(v0_0))->v) = 0.0f;
    (((struct o310_uint *)(v0_0))->v) = 0x2;
    w0_1 = (0.0f);
    goto L_8C060014;
    L_8C05FF0C:;
    (((struct o314_float *)(v0_0))->v) = 0.0f;
    (((struct o318_float *)(v0_0))->v) = 0.0f;
    (((struct o310_uint *)(v0_0))->v) = 0x2;
    w0_1 = (0.0f);
    goto L_8C060014;
    L_8C05FEE4:;
    (((struct o314_float *)(v0_0))->v) = 0.0f;
    (((struct o318_float *)(v0_0))->v) = 0.0f;
    (((struct o310_uint *)(v0_0))->v) = 0x3;
    w0_1 = (0.0f);
    goto L_8C060014;
    L_8C05FEB4:;
    (((struct o314_float *)(v0_0))->v) = -330.0f;
    (((struct o318_float *)(v0_0))->v) = 0.0f;
    (((struct o310_uint *)(v0_0))->v) = 0x3;
    w0_1 = (0.0f);
    goto L_8C060014;
    L_8C05FE52:;
    *(unsigned int *)((v0_0 + v0_2)) = 0x2;
    goto L_8C05FE58;
    L_8C05FCDC:;
    v0_1 = (((struct o30C_int *)(v0_0))->v);
    v0_3 = (v0_1);
    if (((int)v0_1 > (int)0x3)) goto L_8C05FD10;
    if (((int)v0_3 >= 0)) goto L_8C05FCEE;
    L_8C05FDFC:;
    (((struct o30C_uint *)(v0_0))->v) = 0x0;
    goto L_8C05FE58;
    L_8C05FCEE:;
    if ((v0_3 == 0)) goto L_8C05FD18;
    if ((v0_3 == 1)) goto L_8C05FD3C;
    if ((v0_3 == 2)) goto L_8C05FD6C;
    if ((v0_3 == 3)) goto L_8C05FD94;
    goto L_8C05FDFC;
    L_8C05FD94:;
    (((struct o284_uint *)(v0_0))->v) = ((((struct o27C_int *)(v0_0))->v));
    FUN_8c05eaa8(v0_0);
    (((struct o30C_uint *)(v0_0))->v) = 0x0;
    (((struct o2FC_uint *)(v0_0))->v) = 0x1;
    *(int *)((int)stk + 4) = 0xFFFFFFFF;
    *(int *)((int)stk + 0) = 0x1;
    v0_3 = ((_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF)));
    goto L_8C0602C4;
    L_8C05FD6C:;
    FUN_8c05ec6c(v0_0);
    *(int *)((int)stk + 4) = 0xFFFFFFFF;
    *(int *)((int)stk + 0) = 0x3;
    v0_3 = ((_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF)));
    goto L_8C0602C4;
    L_8C05FD3C:;
    FUN_8c065a38(v0_0);
    FUN_8c04a980(0x5);
    *(int *)((int)stk + 4) = 0xFFFFFFFF;
    *(int *)((int)stk + 0) = 0x1;
    v0_3 = ((_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF)));
    goto L_8C0602C4;
    L_8C05FD18:;
    FUN_8c05ea60(v0_0);
    *(int *)((int)stk + 4) = 0xFFFFFFFF;
    *(int *)((int)stk + 0) = 0x1;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF);
    goto L_8C05FE58;
    L_8C05FD10:;
    if ((v0_3 == 12)) goto L_8C05FDD8;
    goto L_8C05FDFC;
    L_8C05FDD8:;
    (((struct o2F4_uint *)(v0_0))->v) = 0x1;
    *(int *)((int)stk + 4) = 0xFFFFFFFF;
    *(int *)((int)stk + 0) = 0x1;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF);
    goto L_8C05FE58;
    L_8C05FBC0:;
    if (((int)v0_2 <= (int)0x4)) goto L_8C05FBF4;
    if (((int)0xC <= (int)v0_2)) goto L_8C05FBF4;
    (((struct o30C_uint *)(v0_0))->v) = (((((struct o30C_int *)(v0_0))->v)) - 1);
    *(int *)((int)stk + 4) = 0xFFFFFFFF;
    *(int *)((int)stk + 0) = 0x0;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    goto L_8C05FCCC;
    L_8C05FBF4:;
    if ((v0_2 != 12)) goto L_8C05FCCC;
    (((struct o30C_uint *)(v0_0))->v) = (((((struct o278_int *)(v0_0))->v)) + 0x4);
    *(int *)((int)stk + 4) = 0xFFFFFFFF;
    *(int *)((int)stk + 0) = 0x0;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    goto L_8C05FCCC;
    L_8C05FC3E:;
    v0_4 = (((struct o30C_int *)(v0_0))->v);
    v0_3 = (0x30C);
    v0_2 = (v0_4);
    v0_1 = (0x30C);
    if (((int)0x3 <= (int)v0_4)) goto L_8C05FC78;
    *(unsigned int *)((v0_0 + v0_3)) = (v0_2 + 0x1);
    *(int *)((int)stk + 4) = 0xFFFFFFFF;
    *(int *)((int)stk + 0) = 0x0;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    goto L_8C05FCCC;
    L_8C05FC78:;
    if (((int)v0_2 < (int)0x4)) goto L_8C05FCCC;
    v0_3 = (0xC);
    if (((int)0xC <= (int)v0_2)) goto L_8C05FCCC;
    v0_4 = (unsigned int)(((((struct o278_int *)(v0_0))->v)) + 0x4) <= (unsigned int)v0_2;
    if (v0_4) goto L_8C05FCB4;
    *(unsigned int *)((v0_0 + v0_1)) = (v0_2 + 0x1);
    *(int *)((int)stk + 4) = 0xFFFFFFFF;
    *(int *)((int)stk + 0) = 0x0;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    goto L_8C05FCCC;
    L_8C05FCB4:;
    *(unsigned int *)((v0_0 + v0_1)) = v0_3;
    *(int *)((int)stk + 4) = 0xFFFFFFFF;
    *(int *)((int)stk + 0) = 0x0;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    goto L_8C05FCCC;
}

int FUN_8c023914(int a4)
{
    int stk[158];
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
    register int t11;
    register int t15;
    register int t16;
    register int t22;
    register int t23;
    register int t24;
    register int t25;
    register int t40;
    register int t41;
    register int t42;
    register int t51;
    register int t99;
    register float u100;
    register float u101;
    register int t129;
    register int t154;
    register int t157;
    register int t160;
    register int t163;
    register int t166;
    register int t169;
    register int t172;
    register int t175;
    register int t178;
    register int t181;
    register int t184;
    register int t187;
    register int t190;
    register int t193;
    register int t196;
    register int t199;
    register int t238;
    register int t239;
    register int t240;
    register int t255;
    register int t252;
    register int t253;
    register int t211;
    register int t213;
    register float u216;
    register float u217;
    register int t122;
    register float u125;
    register float u126;
    register float u108;
    register float u117;
    register float u118;
    register int t208;
    register int t209;
    register int t205;
    register int t206;
    register int t202;
    register int t203;

    t0 = 0xC;
    t1 = 0x8C10EFE4;
    t2 = (0x204 + ((int)stk + 0));
    for (;;) {
        t3 = *(int *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        t0 = (t0 - 0x1);
        *(unsigned int *)((t2 + 0x0)) = t3;
        t4 = *(int *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        *(unsigned int *)((t2 + 0x4)) = t4;
        t2 = (t2 + 0x8);
        if (t0 == 0) {
            break;
        }
    }
    t5 = 0xC;
    t6 = 0x8C10F044;
    t7 = (0x144 + ((int)stk + 0));
    for (;;) {
        t8 = *(int *)((t6 + 0x0));
        t6 = (t6 + 0x4);
        t5 = (t5 - 0x1);
        *(unsigned int *)((t7 + 0x0)) = t8;
        t9 = *(int *)((t6 + 0x0));
        t6 = (t6 + 0x4);
        *(unsigned int *)((t7 + 0x4)) = t9;
        t7 = (t7 + 0x8);
        if (t5 == 0) {
            break;
        }
    }
    *(unsigned int *)(((int)stk + 4)) = (_jtActionGet(0x22C));
    t11 = (((struct o0_int *)0x8C800478)->v);
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    FUN_8c0b1288(t11, 0.0f, 0.0f, -30000.0f);
    FUN_8c0b1234(0x8C1791E0, ((((struct o0_int *)0x8C800478)->v)));
    t15 = 0x0;
    t16 = 0x0;
    for (;;) {
        *(unsigned int *)((t15 + (0x1A4 + ((int)stk + 0)))) = (*(int *)(((*(int *)((t15 + (0x204 + ((int)stk + 0))))) + 0x0)));
        t16 = (t16 + 0x2);
        *(unsigned int *)((t15 + (0xE4 + ((int)stk + 0)))) = (*(int *)(((*(int *)((t15 + (0x144 + ((int)stk + 0))))) + 0x0)));
        t22 = *(int *)(((*(int *)(((t15 + (0x204 + ((int)stk + 0))) + 0x4))) + 0x0));
        t23 = (t15 + (0x1A4 + ((int)stk + 0)));
        t24 = (t15 + (0xE4 + ((int)stk + 0)));
        t25 = (t15 + (0x144 + ((int)stk + 0)));
        t15 = (t15 + 0x8);
        *(unsigned int *)((t23 + 0x4)) = t22;
        *(unsigned int *)((t24 + 0x4)) = (*(int *)(((*(int *)((t25 + 0x4))) + 0x0)));
        if ((unsigned int)0x18 <= (unsigned int)t16) {
            break;
        }
    }
    *(float *)(((int)stk + 208)) = 450.0f;
    *(float *)(((int)stk + 212)) = 640.0f;
    *(float *)(((int)stk + 216)) = 480.0f;
    *(float *)(((int)stk + 220)) = 320.0f;
    *(float *)(((int)stk + 224)) = 240.0f;
    FUN_8c27c894((0xD0 + ((int)stk + 0)));
    FUN_8c2766d4((((int)stk + 0) + 0x18));
    njInitView((((int)stk + 0) + 0x58));
    njSetView((((int)stk + 0) + 0x58));
    njControl3D(0x0);
    njCnkSetSimpleLight(1.0f, 1.0f, 1.0f);
    njCnkSetSimpleLightIntensity(1.0f, 0.5f);
    njCnkSetSimpleLightColor(1.0f, 1.0f, 1.0f);
    njCnkSetTinyLight(1.0f, 1.0f, 1.0f);
    njCnkSetTinyLightIntensity(1.0f, 0.5f);
    njCnkSetTinyShade(0xFFFFFFFF, 0xFF808080);
    FUN_8c27a9f8();
    t40 = 0x0;
    t41 = (a4 + 0x0);
    t42 = 0x0;
    for (;;) {
        if ((unsigned char)(*(signed char *)(((a4 + 0xEC) + t42))) == 2) {
        } else {
            if ((*(int *)((t40 + (0x1A4 + ((int)stk + 0))))) == 0) {
            } else {
                if ((*(int *)((t40 + (0xE4 + ((int)stk + 0))))) == 0) {
                } else {
                    FUN_8c27a9f8();
                    t51 = *(int *)(((*(int *)((t40 + 0x8C10EF30))) + 0x0));
                    jtTranslate((((((struct o8_float *)(t51))->v)) + -320.0f), (((((struct oC_float *)(t51))->v)) + 240.0f), -500.0f);
                    if (((((struct oE0_int *)(a4))->v)) != 0) {
                        FUN_8c104670(7.5f, 7.5f, 7.5f);
                        FUN_8c296076((*(int *)((t40 + (0x1A4 + ((int)stk + 0))))));
                    } else {
                        if (t42 != ((((struct o78_int *)(a4))->v))) {
                            FUN_8c104670(7.5f, 7.5f, 7.5f);
                            FUN_8c296076((*(int *)((t40 + (0x1A4 + ((int)stk + 0))))));
                        } else {
                            FUN_8c27a9f8();
                            jtTranslate(0.0f, 0.0f, 2.0f);
                            FUN_8c104670(11.25f, 11.25f, 11.25f);
                            FUN_8c0b93c4((*(int *)((t40 + (0x1A4 + ((int)stk + 0))))), (*(int *)((t40 + (0xE4 + ((int)stk + 0))))), 0x2, (*(float *)((((a4 + 0x80) + t40) + 0x0))));
                            FUN_8c0be7d8((*(int *)((t40 + (0xE4 + ((int)stk + 0))))), (t41 + 0x80), 0x0, 1.20000005f);
                            FUN_8c27a8a0();
                        }
                    }
                    FUN_8c27a8a0();
                }
            }
        }
        t42 = (t42 + 0x1);
        t40 = (t40 + 0x4);
        t41 = (t41 + 0x4);
        if ((unsigned int)0x18 > (unsigned int)t42) continue;
        break;
    }
    FUN_8c27a8a0();
    njSetMatrix(0x0, (((int)stk + 0) + 0x18));
    *(float *)(((int)stk + 208)) = 450.0f;
    *(float *)(((int)stk + 212)) = 640.0f;
    *(float *)(((int)stk + 216)) = 480.0f;
    *(float *)(((int)stk + 220)) = 320.0f;
    *(float *)(((int)stk + 224)) = 240.0f;
    FUN_8c27c894((0xD0 + ((int)stk + 0)));
    FUN_8c0c1d70(0x0);
    if (((((struct oE0_int *)(a4))->v)) != 0) {
        t211 = (FUN_8c0241bc());
        t213 = 0x0;
    } else {
        t99 = *(int *)(((*(int *)(((((((struct o78_int *)(a4))->v)) << 2) + 0x8C10EF30))) + 0x0));
        u100 = (((struct oC_float *)(t99))->v);
        u101 = (((struct o8_float *)(t99))->v);
        if (320.0f > u101) {
            if (-240.0f > u100) {
                t122 = ((((struct o38_int *)0x8C80034C)->v));
                u108 = ((-u100) + -82.0f);
            } else {
                t122 = ((((struct o3C_int *)0x8C80034C)->v));
                u108 = ((-u100) + 82.0f);
            }
            u125 = u108;
            u126 = (u101 + 148.0f);
        } else {
            if (-240.0f > u100) {
                t122 = ((((struct o0_int *)0x8C80038C)->v));
                u117 = ((-u100) + -82.0f);
                u118 = (u101 + -146.0f);
            } else {
                t122 = ((((struct o4_int *)0x8C80038C)->v));
                u117 = ((-u100) + 82.0f);
                u118 = (u101 + -145.0f);
            }
            u125 = u117;
            u126 = u118;
        }
        FUN_8c0b1288(t122, u101, (-u100), -4.0f);
        FUN_8c0b1234(0x8C1791E0, t122);
        t129 = (((struct o78_int *)(a4))->v);
        if ((int)t129 > (int)0x17) {
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            t208 = 0x17;
            t209 = 0x0;
        } else {
            if ((int)t129 < 0) {
                *(unsigned int *)(((int)stk + 0)) = 0x0;
                t205 = 0x17;
                t206 = 0x0;
            } else {
                switch ((t129 << 2)) {
                    case 0:
                    {
                        t202 = (((struct o0_int *)0x8C80034C)->v);
                        t203 = *(int *)((t202 + 0x20));
                        *(unsigned int *)(((int)stk + 0)) = (*(int *)((t202 + 0x1C)));
                    }
                        break;
                    case 4:
                    {
                        t202 = (((struct o0_int *)0x8C80034C)->v);
                        t203 = *(int *)((t202 + 0x24));
                        *(unsigned int *)(((int)stk + 0)) = (*(int *)((t202 + 0x1C)));
                    }
                        break;
                    case 8:
                    {
                        t202 = (((struct o0_int *)0x8C80034C)->v);
                        t203 = *(int *)((t202 + 0x28));
                        *(unsigned int *)(((int)stk + 0)) = (*(int *)((t202 + 0x1C)));
                    }
                        break;
                    case 12:
                    {
                        t202 = (((struct o0_int *)0x8C80034C)->v);
                        t203 = *(int *)((t202 + 0x2C));
                        *(unsigned int *)(((int)stk + 0)) = (*(int *)((t202 + 0x1C)));
                    }
                        break;
                    case 16:
                    {
                        t202 = (((struct o0_int *)0x8C80034C)->v);
                        t203 = *(int *)((t202 + 0x30));
                        *(unsigned int *)(((int)stk + 0)) = (*(int *)((t202 + 0x1C)));
                    }
                        break;
                    case 20:
                    {
                        t202 = (((struct o0_int *)0x8C80034C)->v);
                        t203 = *(int *)((t202 + 0x34));
                        *(unsigned int *)(((int)stk + 0)) = (*(int *)((t202 + 0x1C)));
                    }
                        break;
                    case 24:
                    {
                        t202 = (((struct o0_int *)0x8C80034C)->v);
                        t203 = *(int *)((t202 + 0x38));
                        *(unsigned int *)(((int)stk + 0)) = (*(int *)((t202 + 0x1C)));
                    }
                        break;
                    case 28:
                    {
                        t202 = (((struct o0_int *)0x8C80034C)->v);
                        t203 = *(int *)((t202 + 0x3C));
                        *(unsigned int *)(((int)stk + 0)) = (*(int *)((t202 + 0x1C)));
                    }
                        break;
                    case 32:
                    {
                        t154 = (((struct o0_int *)0x8C80034C)->v);
                        t203 = (((struct o40_int *)(t154))->v);
                        *(unsigned int *)(((int)stk + 0)) = (*(int *)((t154 + 0x1C)));
                        t202 = (t154 + 0x40);
                    }
                        break;
                    case 36:
                    {
                        t157 = (((struct o0_int *)0x8C80034C)->v);
                        t203 = (((struct o44_int *)(t157))->v);
                        *(unsigned int *)(((int)stk + 0)) = (*(int *)((t157 + 0x1C)));
                        t202 = (t157 + 0x44);
                    }
                        break;
                    case 40:
                    {
                        t160 = (((struct o0_int *)0x8C80034C)->v);
                        t203 = (((struct o48_int *)(t160))->v);
                        *(unsigned int *)(((int)stk + 0)) = (*(int *)((t160 + 0x1C)));
                        t202 = (t160 + 0x48);
                    }
                        break;
                    case 44:
                    {
                        t163 = (((struct o0_int *)0x8C80034C)->v);
                        t203 = (((struct o4C_int *)(t163))->v);
                        *(unsigned int *)(((int)stk + 0)) = (*(int *)((t163 + 0x1C)));
                        t202 = (t163 + 0x4C);
                    }
                        break;
                    case 48:
                    {
                        t166 = (((struct o0_int *)0x8C80034C)->v);
                        t203 = (((struct o50_int *)(t166))->v);
                        *(unsigned int *)(((int)stk + 0)) = (*(int *)((t166 + 0x1C)));
                        t202 = (t166 + 0x50);
                    }
                        break;
                    case 52:
                    {
                        t169 = (((struct o0_int *)0x8C80034C)->v);
                        t203 = (((struct o54_int *)(t169))->v);
                        *(unsigned int *)(((int)stk + 0)) = (*(int *)((t169 + 0x1C)));
                        t202 = (t169 + 0x54);
                    }
                        break;
                    case 56:
                    {
                        t172 = (((struct o0_int *)0x8C80034C)->v);
                        t203 = (((struct o58_int *)(t172))->v);
                        *(unsigned int *)(((int)stk + 0)) = ((((struct o5C_int *)(t172))->v));
                        t202 = (t172 + 0x58);
                    }
                        break;
                    case 60:
                    {
                        t175 = (((struct o0_int *)0x8C80034C)->v);
                        t203 = (((struct o60_int *)(t175))->v);
                        *(unsigned int *)(((int)stk + 0)) = ((((struct o64_int *)(t175))->v));
                        t202 = (t175 + 0x60);
                    }
                        break;
                    case 64:
                    {
                        t178 = (((struct o0_int *)0x8C80034C)->v);
                        t203 = (((struct o68_int *)(t178))->v);
                        *(unsigned int *)(((int)stk + 0)) = ((((struct o6C_int *)(t178))->v));
                        t202 = (t178 + 0x68);
                    }
                        break;
                    case 68:
                    {
                        t181 = (((struct o0_int *)0x8C80034C)->v);
                        t203 = (((struct o58_int *)(t181))->v);
                        *(unsigned int *)(((int)stk + 0)) = ((((struct o5C_int *)(t181))->v));
                        t202 = (t181 + 0x58);
                    }
                        break;
                    case 72:
                    {
                        t184 = (((struct o0_int *)0x8C80034C)->v);
                        t203 = (((struct o60_int *)(t184))->v);
                        *(unsigned int *)(((int)stk + 0)) = ((((struct o64_int *)(t184))->v));
                        t202 = (t184 + 0x60);
                    }
                        break;
                    case 76:
                    {
                        t187 = (((struct o0_int *)0x8C80034C)->v);
                        t203 = (((struct o68_int *)(t187))->v);
                        *(unsigned int *)(((int)stk + 0)) = ((((struct o6C_int *)(t187))->v));
                        t202 = (t187 + 0x68);
                    }
                        break;
                    case 80:
                    {
                        t190 = (((struct o0_int *)0x8C80034C)->v);
                        t203 = (((struct o58_int *)(t190))->v);
                        *(unsigned int *)(((int)stk + 0)) = ((((struct o5C_int *)(t190))->v));
                        t202 = (t190 + 0x58);
                    }
                        break;
                    case 84:
                    {
                        t193 = (((struct o0_int *)0x8C80034C)->v);
                        t203 = (((struct o60_int *)(t193))->v);
                        *(unsigned int *)(((int)stk + 0)) = ((((struct o64_int *)(t193))->v));
                        t202 = (t193 + 0x60);
                    }
                        break;
                    case 88:
                    {
                        t196 = (((struct o0_int *)0x8C80034C)->v);
                        t203 = (((struct o68_int *)(t196))->v);
                        *(unsigned int *)(((int)stk + 0)) = ((((struct o6C_int *)(t196))->v));
                        t202 = (t196 + 0x68);
                    }
                        break;
                    default:
                    {
                        t199 = (((struct o0_int *)0x8C80034C)->v);
                        t203 = (((struct o104_int *)(t199))->v);
                        *(unsigned int *)(((int)stk + 0)) = ((((struct o10C_int *)(t199))->v));
                        t202 = 0x10C;
                    }
                        break;
                }
                t205 = t202;
                t206 = t203;
            }
            t208 = t205;
            t209 = t206;
        }
        t211 = t208;
        t213 = t209;
        u216 = u125;
        u217 = u126;
    }
    t255 = t211;
    if ((*(int *)(((int)stk + 4))) != 0) {
        FUN_8c026e2c((((int)stk + 0) + 0x8), 0x0);
        FUN_8c0b1288(((((struct o14_int *)0x8C80038C)->v)), 0.0f, (((((struct o8_float *)(((int)stk + 0)))->v)) - ((((struct oC_float *)(((int)stk + 0)))->v))), -0.800000012f);
        FUN_8c0b12cc(0x8C1791E0, ((((struct o14_int *)0x8C80038C)->v)), 0x0);
        FUN_8c0b1288(((((struct o14_int *)0x8C80038C)->v)), 0.0f, (((((struct oC_float *)(((int)stk + 0)))->v)) - ((((struct o8_float *)(((int)stk + 0)))->v))), -0.800000012f);
        FUN_8c0b12cc(0x8C1791E0, ((((struct o14_int *)0x8C80038C)->v)), 0x1);
        FUN_8c0b1288(((((struct o24_int *)0x8C800478)->v)), 0.0f, (((((struct o8_float *)(((int)stk + 0)))->v)) - ((((struct oC_float *)(((int)stk + 0)))->v))), -0.5f);
        t238 = *(int *)(((int)stk + 0));
        t255 = (FUN_8c0b1234(0x8C1791E0, ((((struct o24_int *)0x8C800478)->v))));
        if (t238 != 0) {
            t239 = FUN_8c0c1bd4(t238);
            t240 = FUN_8c013ca8((0x280 - t239), 0x2);
            t255 = (FUN_8c0c1778(t240, (int)(((*(float *)(((int)stk + 12))) + 409.0f) - ((((struct o8_float *)(((int)stk + 0)))->v))), (*(int *)(((int)stk + 0))), 0xFFF0F0F0, -0.5f));
        }
    }
    if (t213 != 0) {
        FUN_8c0c1d70(0x1);
        t252 = FUN_8c0c1bec(t213, 0.75f);
        t253 = FUN_8c013ca8(t252, 0x2);
        t255 = (FUN_8c0c1790((int)(u217 - (float)t253), (int)(u216 + -9.0f), t213, 0xFF000000, -0.5f, 0.75f));
    }
    return t255;
}
