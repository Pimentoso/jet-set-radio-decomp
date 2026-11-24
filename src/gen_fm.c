/* Straight-line functions with calls and guards (batch gen_fm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[29]; } Stk29;
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o27C_uint { char p[0x27C]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o290_uint { char p[0x290]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o2F8_uint { char p[0x2F8]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o30C_int { char p[0x30C]; int v; };
struct o30C_uint { char p[0x30C]; unsigned int v; };
struct o310_uint { char p[0x310]; unsigned int v; };
struct o314_float { char p[0x314]; float v; };
struct o318_float { char p[0x318]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA918_int { char p[0xA918]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
int FUN_8c02ecc0(void);
int FUN_8c02ece4(void);
int FUN_8c04a980(int);
int FUN_8c04a9ac(int);
int FUN_8c04aa48(int);
int FUN_8c05e944(int);
int FUN_8c05eaa8(int);
int FUN_8c05eb50(int);
int FUN_8c05eb94(int);
int FUN_8c05ebd8(int);
int FUN_8c05ec50(int);
int FUN_8c065a38(int);
int FUN_8c0955fc(int);
int FUN_8c0959a4(int);
int FUN_8c095ad0(int);
int FUN_8c09ef60(int);
int FUN_8c09f090(int);
int FUN_8c0b0910(int);
int FUN_8c0c1688(void);
int FUN_8c0c1704(void);
int FUN_8c2259de(int, int, int);
int FUN_8c231e6c(int, int, int, int);
int FUN_8c27655c(int, int, int);
int FUN_8c276764(int, int, int);
float FUN_8c27d824(float);
extern void _builtin_prefetch(void *);
int _jtActionGet(int);
int _jtSndActSeSet(int, int, int, int, int, int);
int kmQueryFinishFlushVertexBuffer(void);
extern int kmiFatalErrorEntry();
int kmiFlipVertexBuffer(int);
int kmiSetOpaqueDummy(void);
int kmiWriteFBRegister(Stk29);
int FUN_8c271fa4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);
int FUN_8c09e970(int a4);
int FUN_8c0613e4(int a4);
int kmiFBControl(int a4, int a5, int a6, int a7, int a8, int a9);
int kmRender(void);

int FUN_8c271fa4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8)
{
    int stk[108];
    register int t14;
    register int t18;

    register int R1;
    register int R2;
    register int R3;
    register int R6;
    int R8;
    register float F1;
    register float F2;
    register float F3;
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
    register int v0_9;
    register float w0_0;
    register float w0_1;
    register float w0_10;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    register float w0_6;
    register float w0_7;
    register float w0_8;
    register float w0_9;
    v0_0 = a4;
    v0_1 = a5;
    v0_2 = a7;
    w0_0 = f4;
    w0_6 = f5;
    w0_6 = f6;
    w0_3 = f7;
    w0_0 = f8;
    FUN_8c27655c(v0_0, (0x1A4 + ((int)stk + 0)), (0x198 + ((int)stk + 0)));
    FUN_8c276764(v0_1, (0x18C + ((int)stk + 0)), (0x180 + ((int)stk + 0)));
    v0_4 = (FUN_8c231e6c((0x1A4 + ((int)stk + 0)), (0x198 + ((int)stk + 0)), (0x18C + ((int)stk + 0)), (0x180 + ((int)stk + 0)))) != 0;
    v0_0 = (v0_0);
    v0_1 = (v0_1);
    v0_2 = ((((int)stk + 0) + 0x60));
    R8 = (0x1);
    v0_3 = ((0xD8 + ((int)stk + 0)));
    w0_0 = (1.0f);
    if (v0_4) goto L_8C272006;
    L_8C2725AC:;
    v0_4 = (0x0);
    L_8C2725AE:;
    return v0_4;
    L_8C272006:;
    v0_4 = 0x8C2A67D8;
    v0_5 = (0x120 + ((int)stk + 0));
    for (;;) { t14 = *(int *)v0_4; v0_4 = (v0_4 + 4); if ((unsigned int)((0x8C2A67D8 + 96)) < (unsigned int)v0_4) break; *(unsigned int *)v0_5 = t14; v0_5 = (v0_5 + 4); }
    v0_4 = 0x8C2A6838;
    v0_5 = (((int)stk + 0) + 0x78);
    for (;;) { t18 = *(int *)v0_4; v0_4 = (v0_4 + 4); if ((unsigned int)((0x8C2A6838 + 96)) < (unsigned int)v0_4) break; *(unsigned int *)v0_5 = t18; v0_5 = (v0_5 + 4); }
    *(unsigned int *)(((int)stk + 20)) = R8;
    *(unsigned int *)(((int)stk + 12)) = (0x120 + ((int)stk + 0));
    *(unsigned int *)(((int)stk + 8)) = (v0_3 + 0x48);
    v0_4 = (v0_3);
    L_8C27218C:;
    if (((unsigned int)v0_4 >= (unsigned int)(*(int *)(((int)stk + 8))))) goto L_8C272196;
    v0_5 = *(int *)(((int)stk + 12));
    *(unsigned int *)(((int)stk + 12)) = (v0_5 + 0x10);
    v0_7 = *(int *)(((((v0_5 + 0x10) - 16) + 0x4) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = ((((v0_7 << 1) + v0_7) << 2) + v0_0);
    v0_8 = *(int *)((((v0_5 + 0x10) - 16) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = ((((v0_8 << 1) + v0_8) << 2) + v0_0);
    v0_6 = *(int *)(((((v0_5 + 0x10) - 16) + 0x8) + 0x0));
    w0_1 = (((struct o4_float *)(((((v0_8 << 1) + v0_8) << 2) + v0_0)))->v);
    w0_2 = (((struct o8_float *)(((((v0_8 << 1) + v0_8) << 2) + v0_0)))->v);
    w0_3 = ((((((struct o4_float *)(((((v0_7 << 1) + v0_7) << 2) + v0_0)))->v)) - w0_1) * (((((struct o8_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_0)))->v)) - w0_2));
    w0_3 = -w0_3;
    w0_3 = w0_3;
    w0_3 = w0_3 + ((((((struct o4_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_0)))->v)) - w0_1)) * ((((((struct o8_float *)((*(int *)(((int)stk + 0)))))->v)) - w0_2));
    *(float *)((v0_4 + 0x0)) = w0_3;
    v0_7 = *(int *)(((((v0_5 + 0x10) - 16) + 0x4) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = ((((v0_7 << 1) + v0_7) << 2) + v0_0);
    v0_6 = *(int *)((((v0_5 + 0x10) - 16) + 0x0));
    w0_3 = (((struct o8_float *)(((((v0_7 << 1) + v0_7) << 2) + v0_0)))->v);
    w0_1 = (((struct o8_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_0)))->v);
    v0_7 = *(int *)(((((v0_5 + 0x10) - 16) + 0x8) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = ((((v0_7 << 1) + v0_7) << 2) + v0_0);
    w0_2 = *(float *)((((((v0_6 << 1) + v0_6) << 2) + v0_0) + 0x0));
    w0_3 = ((w0_3 - w0_1) * ((*(float *)((((((v0_7 << 1) + v0_7) << 2) + v0_0) + 0x0))) - w0_2));
    w0_3 = -w0_3;
    w0_3 = w0_3;
    w0_3 = w0_3 + ((((((struct o8_float *)((*(int *)(((int)stk + 4)))))->v)) - w0_1)) * (((*(float *)(((*(int *)(((int)stk + 0))) + 0x0))) - w0_2));
    (((struct o4_float *)(v0_4))->v) = w0_3;
    v0_7 = *(int *)(((((v0_5 + 0x10) - 16) + 0x4) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = ((((v0_7 << 1) + v0_7) << 2) + v0_0);
    v0_6 = *(int *)((((v0_5 + 0x10) - 16) + 0x0));
    w0_2 = *(float *)((((((v0_7 << 1) + v0_7) << 2) + v0_0) + 0x0));
    v0_5 = *(int *)(((((v0_5 + 0x10) - 16) + 0x8) + 0x0));
    w0_1 = *(float *)((((((v0_6 << 1) + v0_6) << 2) + v0_0) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = ((((v0_5 << 1) + v0_5) << 2) + v0_0);
    w0_3 = (((struct o4_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_0)))->v);
    w0_2 = ((w0_2 - w0_1) * (((((struct o4_float *)(((((v0_5 << 1) + v0_5) << 2) + v0_0)))->v)) - w0_3));
    w0_2 = -w0_2;
    w0_2 = w0_2;
    w0_2 = w0_2 + (((*(float *)(((*(int *)(((int)stk + 0))) + 0x0))) - w0_1)) * ((((((struct o4_float *)((*(int *)(((int)stk + 4)))))->v)) - w0_3));
    (((struct o8_float *)(v0_4))->v) = w0_2;
    w0_2 = *(float *)((v0_4 + 0x0));
    w0_3 = (((struct o4_float *)(v0_4))->v);
    w0_1 = (((struct o8_float *)(v0_4))->v);
    w0_3 = (w0_3 * w0_3);
    w0_3 = w0_3 + w0_2 * w0_2;
    w0_2 = w0_3;
    w0_2 = w0_2 + w0_1 * w0_1;
    w0_1 = FUN_8c27d824(w0_2);
    *(float *)((v0_4 + 0x0)) = ((*(float *)((v0_4 + 0x0))) * (w0_0 / w0_1));
    (((struct o4_float *)(v0_4))->v) = (((((struct o4_float *)(v0_4))->v)) * (w0_0 / w0_1));
    (((struct o8_float *)(v0_4))->v) = (((((struct o8_float *)(v0_4))->v)) * (w0_0 / w0_1));
    v0_4 = ((v0_4 + 0xC));
    w0_6 = (w0_1);
    goto L_8C27218C;
    L_8C272196:;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    *(unsigned int *)(((int)stk + 48)) = (((int)stk + 0) + 0x5C);
    *(unsigned int *)(((int)stk + 44)) = (((int)stk + 0) + 0x4C);
    L_8C272584:;
    if (((int)(*(int *)(((int)stk + 8))) >= (int)0x6)) goto L_8C272590;
    *(unsigned int *)(((int)stk + 24)) = R8;
    v0_4 = *(int *)(((int)stk + 8));
    v0_5 = *(int *)(((int)stk + 8));
    v0_6 = *(int *)((((0x120 + ((int)stk + 0)) + ((v0_4 << 2) << 2)) + 0x0));
    w0_1 = *(float *)((((((v0_5 << 1) + v0_5) << 2) + v0_3) + 0x0));
    w0_4 = (((struct o4_float *)(((((v0_5 << 1) + v0_5) << 2) + v0_3)))->v);
    w0_5 = (w0_4 * ((((struct o4_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_0)))->v)));
    w0_2 = (((struct o8_float *)(((((v0_5 << 1) + v0_5) << 2) + v0_3)))->v);
    w0_3 = *(float *)((v0_1 + 0x0));
    w0_6 = (w0_2 * ((((struct o8_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_0)))->v)));
    w0_7 = (w0_4 * ((((struct o4_float *)(v0_1))->v)));
    w0_7 = w0_7 + w0_1 * w0_3;
    w0_7 = w0_7;
    w0_7 = w0_7 + w0_2 * ((((struct o8_float *)(v0_1))->v));
    w0_5 = (w0_7 + ((((-(w0_1 * (*(float *)((((((v0_6 << 1) + v0_6) << 2) + v0_0) + 0x0)))))) - w0_5) - w0_6));
    w0_5 = -w0_5;
    w0_4 = (w0_4 * w0_4);
    w0_4 = w0_4 + w0_1 * w0_1;
    w0_4 = w0_4;
    w0_4 = w0_4 + w0_2 * w0_2;
    w0_2 = w0_3;
    w0_2 = w0_2 + w0_1 * ((w0_5 / w0_4));
    *(float *)((v0_2 + 0x0)) = w0_2;
    w0_1 = ((((struct o4_float *)(v0_1))->v));
    w0_1 = w0_1 + ((w0_5 / w0_4)) * ((((struct o4_float *)(((((v0_5 << 1) + v0_5) << 2) + v0_3)))->v));
    (((struct o4_float *)(v0_2))->v) = w0_1;
    w0_1 = ((((struct o8_float *)(v0_1))->v));
    w0_1 = w0_1 + ((w0_5 / w0_4)) * ((((struct o8_float *)(((((v0_5 << 1) + v0_5) << 2) + v0_3)))->v));
    (((struct o8_float *)(v0_2))->v) = w0_1;
    w0_5 = (((struct o4_float *)(v0_1))->v);
    w0_6 = (((struct o4_float *)(v0_2))->v);
    w0_3 = *(float *)((v0_2 + 0x0));
    w0_4 = *(float *)((v0_1 + 0x0));
    w0_1 = (((struct o8_float *)(v0_1))->v);
    w0_2 = (((struct o8_float *)(v0_2))->v);
    w0_5 = ((w0_6 - w0_5) * (w0_6 - w0_5));
    w0_5 = w0_5 + ((w0_3 - w0_4)) * ((w0_3 - w0_4));
    w0_3 = w0_5;
    w0_3 = w0_3 + ((w0_2 - w0_1)) * ((w0_2 - w0_1));
    w0_2 = FUN_8c27d824(w0_3);
    *(unsigned int *)(((int)stk + 12)) = (*(int *)(((int)stk + 44)));
    *(unsigned int *)(((int)stk + 16)) = ((0x120 + ((int)stk + 0)) + ((v0_4 << 2) << 2));
    *(unsigned int *)(((int)stk + 0)) = ((((int)stk + 0) + 0x78) + ((v0_4 << 2) << 2));
    v0_4 = (((v0_4 << 2) << 2));
    w0_6 = (w0_2);
    w0_1 = ((w0_2 * w0_2));
    w0_2 = (w0_2);
    L_8C2724B2:;
    w0_3 = (0.0250000004f);
    if (((unsigned int)(*(int *)(((int)stk + 12))) >= (unsigned int)(*(int *)(((int)stk + 48))))) goto L_8C2724C2;
    { struct mv5 { int w[5]; }; *(struct mv5 *)((((int)stk + 0) + 0x4C)) = *(struct mv5 *)(0x8C2A6898); }
    v0_4 = *(int *)(((*(int *)(((int)stk + 12))) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = v0_4;
    v0_5 = *(int *)(((int)stk + 16));
    v0_6 = *(int *)(((*(int *)(((int)stk + 12))) + 0x4));
    v0_8 = *(int *)((((v0_4 << 2) + v0_5) + 0x0));
    v0_7 = *(int *)(((int)stk + 16));
    v0_9 = *(int *)((((v0_6 << 2) + v0_7) + 0x0));
    (((struct o34_float *)(((int)stk + 0)))->v) = ((*(float *)((((((v0_8 << 1) + v0_8) << 2) + v0_0) + 0x0))) - (*(float *)((v0_0 + (((v0_9 << 1) + v0_9) << 2)))));
    v0_8 = *(int *)((((v0_4 << 2) + v0_5) + 0x0));
    v0_9 = *(int *)((((v0_6 << 2) + v0_7) + 0x0));
    (((struct o4_float *)((((int)stk + 0) + 0x34)))->v) = (((((struct o4_float *)(((((v0_8 << 1) + v0_8) << 2) + v0_0)))->v)) - ((((struct o4_float *)(((((v0_9 << 1) + v0_9) << 2) + v0_0)))->v)));
    v0_8 = *(int *)((((v0_4 << 2) + v0_5) + 0x0));
    v0_6 = *(int *)((((v0_6 << 2) + v0_7) + 0x0));
    (((struct o8_float *)((((int)stk + 0) + 0x34)))->v) = (((((struct o8_float *)(((((v0_8 << 1) + v0_8) << 2) + v0_0)))->v)) - ((((struct o8_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_0)))->v)));
    v0_6 = *(int *)((((v0_4 << 2) + v0_5) + 0x0));
    w0_6 = (((struct o4_float *)((((int)stk + 0) + 0x34)))->v);
    w0_5 = (((struct o34_float *)(((int)stk + 0)))->v);
    w0_7 = *(float *)((((((v0_6 << 1) + v0_6) << 2) + v0_0) + 0x0));
    w0_8 = (((struct o8_float *)((((int)stk + 0) + 0x34)))->v);
    w0_4 = (w0_6 * (((((struct o4_float *)(v0_2))->v)) - ((((struct o4_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_0)))->v))));
    w0_4 = w0_4 + w0_5 * (((*(float *)((v0_2 + 0x0))) - w0_7));
    w0_4 = w0_4;
    w0_4 = w0_4 + w0_8 * ((((((struct o8_float *)(v0_2))->v)) - ((((struct o8_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_0)))->v))));
    w0_6 = (w0_6 * w0_6);
    w0_6 = w0_6 + w0_5 * w0_5;
    w0_6 = w0_6;
    w0_6 = w0_6 + w0_8 * w0_8;
    w0_7 = w0_7;
    w0_7 = w0_7 + w0_5 * ((w0_4 / w0_6));
    (((struct o40_float *)(((int)stk + 0)))->v) = w0_7;
    v0_6 = *(int *)((((v0_4 << 2) + v0_5) + 0x0));
    w0_5 = ((((struct o4_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_0)))->v));
    w0_5 = w0_5 + ((w0_4 / w0_6)) * ((((struct o4_float *)((((int)stk + 0) + 0x34)))->v));
    (((struct o4_float *)((((int)stk + 0) + 0x40)))->v) = w0_5;
    v0_4 = *(int *)((((v0_4 << 2) + v0_5) + 0x0));
    w0_5 = ((((struct o8_float *)(((((v0_4 << 1) + v0_4) << 2) + v0_0)))->v));
    w0_5 = w0_5 + ((w0_4 / w0_6)) * ((((struct o8_float *)((((int)stk + 0) + 0x34)))->v));
    (((struct o8_float *)((((int)stk + 0) + 0x40)))->v) = w0_5;
    (((struct o34_float *)(((int)stk + 0)))->v) = (((((struct o40_float *)(((int)stk + 0)))->v)) - (*(float *)((v0_2 + 0x0))));
    (((struct o4_float *)((((int)stk + 0) + 0x34)))->v) = (((((struct o4_float *)((((int)stk + 0) + 0x40)))->v)) - ((((struct o4_float *)(v0_2))->v)));
    (((struct o8_float *)((((int)stk + 0) + 0x34)))->v) = (((((struct o8_float *)((((int)stk + 0) + 0x40)))->v)) - ((((struct o8_float *)(v0_2))->v)));
    w0_5 = (((struct o34_float *)(((int)stk + 0)))->v);
    *(float *)(((int)stk + 32)) = w0_5;
    w0_6 = (((struct o4_float *)((((int)stk + 0) + 0x34)))->v);
    *(float *)(((int)stk + 36)) = w0_6;
    w0_4 = (((struct o8_float *)((((int)stk + 0) + 0x34)))->v);
    w0_6 = (w0_6 * w0_6);
    w0_6 = w0_6 + w0_5 * (*(float *)(((int)stk + 32)));
    *(float *)(((int)stk + 40)) = w0_4;
    w0_5 = w0_6;
    w0_5 = w0_5 + w0_4 * w0_4;
    w0_4 = FUN_8c27d824(w0_5);
    (((struct o34_float *)(((int)stk + 0)))->v) = (((((struct o34_float *)(((int)stk + 0)))->v)) * (w0_0 / w0_4));
    (((struct o4_float *)((((int)stk + 0) + 0x34)))->v) = (((((struct o4_float *)((((int)stk + 0) + 0x34)))->v)) * (w0_0 / w0_4));
    (((struct o8_float *)((((int)stk + 0) + 0x34)))->v) = (((((struct o8_float *)((((int)stk + 0) + 0x34)))->v)) * (w0_0 / w0_4));
    v0_6 = *(int *)((((*(int *)(((int)stk + 4))) << 2) + (*(int *)(((int)stk + 0)))));
    v0_5 = ((((int)stk + 0) + 0x40));
    v0_4 = ((((int)stk + 0) + 0x34));
    w0_6 = (w0_4);
    if ((_builtin_fabsf(((*(float *)((((((v0_6 << 1) + v0_6) << 2) + v0_3) + 0x0))) - ((((struct o34_float *)(((int)stk + 0)))->v)))) > w0_3)) goto L_8C272466;
    v0_4 = *(int *)((((*(int *)(((int)stk + 4))) << 2) + (*(int *)(((int)stk + 0)))));
    if ((_builtin_fabsf((((((struct o4_float *)(((((v0_4 << 1) + v0_4) << 2) + v0_3)))->v)) - (*(float *)(((int)stk + 56))))) > w0_3)) goto L_8C272466;
    v0_4 = *(int *)((((*(int *)(((int)stk + 4))) << 2) + (*(int *)(((int)stk + 0)))));
    if ((_builtin_fabsf((((((struct o8_float *)(((((v0_4 << 1) + v0_4) << 2) + v0_3)))->v)) - (*(float *)(((int)stk + 60))))) > w0_3)) goto L_8C272466;
    if ((!(w0_2 > ((((struct oC_float *)(v0_1))->v))))) goto L_8C2724A0;
    L_8C272466:;
    v0_4 = (0xC);
    if ((w0_2 > ((((struct oC_float *)(v0_1))->v)))) goto L_8C2724A8;
    w0_5 = *(float *)((v0_1 + v0_4));
    w0_3 = (((struct o4_float *)(v0_5))->v);
    w0_4 = (((struct o4_float *)(v0_2))->v);
    w0_7 = *(float *)((v0_2 + 0x0));
    w0_6 = (((struct o8_float *)(v0_2))->v);
    w0_5 = (w0_5 * w0_5);
    w0_8 = *(float *)((v0_5 + 0x0));
    w0_10 = (((struct o8_float *)(v0_5))->v);
    w0_9 = ((w0_4 - w0_3) * (w0_4 - w0_3));
    w0_9 = w0_9 + ((w0_7 - w0_8)) * ((w0_7 - w0_8));
    w0_9 = w0_9;
    w0_9 = w0_9 + ((w0_6 - w0_10)) * ((w0_6 - w0_10));
    w0_6 = ((w0_6 - w0_10));
    w0_6 = ((w0_5 - w0_1));
    w0_6 = ((w0_7 - w0_8));
    w0_3 = ((w0_4 - w0_3));
    if ((w0_9 > (w0_5 - w0_1))) goto L_8C2724A8;
    L_8C2724A0:;
    *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) & R8);
    L_8C2724AC:;
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + 0x4);
    goto L_8C2724B2;
    L_8C2724A8:;
    *(unsigned int *)(((int)stk + 24)) = 0x0;
    goto L_8C2724AC;
    L_8C2724C2:;
    if (((*(int *)(((int)stk + 24))) != 0)) goto L_8C272596;
    (((struct o6C_float *)(((int)stk + 0)))->v) = ((*(float *)((v0_2 + 0x0))) - (*(float *)((v0_1 + 0x0))));
    (((struct o4_float *)((((int)stk + 0) + 0x6C)))->v) = (((((struct o4_float *)(v0_2))->v)) - ((((struct o4_float *)(v0_1))->v)));
    (((struct o8_float *)((((int)stk + 0) + 0x6C)))->v) = (((((struct o8_float *)(v0_2))->v)) - ((((struct o8_float *)(v0_1))->v)));
    w0_4 = (((struct o4_float *)((((int)stk + 0) + 0x6C)))->v);
    w0_2 = (((struct o6C_float *)(((int)stk + 0)))->v);
    *(float *)(((int)stk + 28)) = w0_4;
    w0_1 = (((struct o8_float *)((((int)stk + 0) + 0x6C)))->v);
    w0_4 = (w0_4 * w0_4);
    w0_4 = w0_4 + w0_2 * w0_2;
    w0_2 = w0_4;
    w0_2 = w0_2 + w0_1 * w0_1;
    w0_1 = FUN_8c27d824(w0_2);
    (((struct o6C_float *)(((int)stk + 0)))->v) = (((((struct o6C_float *)(((int)stk + 0)))->v)) * (w0_0 / w0_1));
    (((struct o4_float *)((((int)stk + 0) + 0x6C)))->v) = (((((struct o4_float *)((((int)stk + 0) + 0x6C)))->v)) * (w0_0 / w0_1));
    (((struct o8_float *)((((int)stk + 0) + 0x6C)))->v) = (((((struct o8_float *)((((int)stk + 0) + 0x6C)))->v)) * (w0_0 / w0_1));
    v0_5 = *(int *)(((int)stk + 8));
    v0_4 = ((((int)stk + 0) + 0x6C));
    w0_6 = (w0_1);
    if ((_builtin_fabsf(((*(float *)((((((v0_5 << 1) + v0_5) << 2) + v0_3) + 0x0))) - ((((struct o6C_float *)(((int)stk + 0)))->v)))) > w0_3)) goto L_8C27257A;
    v0_4 = *(int *)(((int)stk + 8));
    if ((_builtin_fabsf((((((struct o4_float *)(((((v0_4 << 1) + v0_4) << 2) + v0_3)))->v)) - (*(float *)(((int)stk + 112))))) > w0_3)) goto L_8C27257A;
    v0_4 = *(int *)(((int)stk + 8));
    if ((_builtin_fabsf((((((struct o8_float *)(((((v0_4 << 1) + v0_4) << 2) + v0_3)))->v)) - (*(float *)(((int)stk + 116))))) > w0_3)) goto L_8C27257A;
    *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) & R8);
    L_8C27257E:;
    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
    goto L_8C272584;
    L_8C27257A:;
    *(unsigned int *)(((int)stk + 20)) = 0x0;
    goto L_8C27257E;
    L_8C272596:;
    v0_4 = (0x1);
    goto L_8C2725AE;
    L_8C272590:;
    if (((*(int *)(((int)stk + 20))) == 0)) goto L_8C2725AC;
    goto L_8C272596;
}

int FUN_8c09e970(int a4)
{
    int stk[5];
    register int t1;
    register int t6;
    register int t65;
    register int t16;
    register int t29;
    register int t33;
    register int t34;
    register int t235;
    register int t67;
    register int t68;
    register int t212;
    register int t71;
    register int t72;
    register int t197;
    register int t75;
    register int t76;
    register int t177;
    register int t79;
    register int t80;
    register int t84;
    register int t110;
    register int t134;
    register int t135;
    register int t140;
    register int t155;
    register int t178;
    register int t198;
    register int t213;
    register int t236;
    register int t263;
    register int t55;
    int t111;
    register int t116;
    int t117;
    int t252;

    t1 = (((struct o20_int *)0x8C1CA320)->v);
    *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct o1C_int *)0x8C1CA320)->v));
    *(unsigned int *)((((int)stk + 8) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 8) + 0x8)) = ((((struct o24_int *)0x8C1CA320)->v));
    if (((((struct o110_int *)(a4))->v)) != 0) {
        t6 = *(int *)0x8C2E65D0;
        t263 = (t6 & 0x2);
        if (((t6 & 0x4) == 0) && ((t6 & 0x2) == 0)) {
        } else {
            FUN_8c0b0910(0x0);
            (((struct o110_uint *)(a4))->v) = 0x0;
            *(int *)((int)stk + 4) = 0xFFFFFFFF;
            *(int *)((int)stk + 0) = 0x3;
            t263 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF));
        }
    } else {
        t65 = 0;
        if (((((struct o98_int *)(a4))->v)) != 0) {
            t65 = 1;
        } else {
            t16 = (((struct o70_int *)(a4))->v);
            if ((unsigned int)(*(int *)(((a4 + 0x80) + (t16 << 2)))) > (unsigned int)(*(int *)(((a4 + 0x74) + (t16 << 2))))) {
                t55 = _jtActionGet(0xD);
                if (t55 == 0) {
                    FUN_8c0959a4((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + ((int)stk + 8)))));
                    FUN_8c0955fc((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + ((int)stk + 8)))));
                    FUN_8c0c1688();
                    t29 = (((struct o70_int *)(a4))->v);
                    *(unsigned char *)((0x8C110719 + t29)) = (*(int *)(((a4 + 0x74) + (t29 << 2))));
                    FUN_8c0c1704();
                    (((struct o98_uint *)(a4))->v) = 0x1;
                    t65 = 1;
                }
            } else {
                t33 = (((struct oA918_int *)((*(int *)0x8C2FE780)))->v);
                t55 = t33;
                if (t33 != 1) {
                } else {
                    t34 = FUN_8c09f090(a4);
                    if (t34 == 0) {
                        (((struct o110_uint *)(a4))->v) = 0x1;
                        (((struct o98_uint *)(a4))->v) = 0x1;
                    } else {
                        FUN_8c0959a4((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + ((int)stk + 8)))));
                        FUN_8c095ad0((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + ((int)stk + 8)))));
                        FUN_8c0955fc((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + ((int)stk + 8)))));
                        FUN_8c0c1688();
                        *(unsigned char *)((0x8C110719 + ((((struct o70_int *)(a4))->v)))) = 0x0;
                        FUN_8c0c1704();
                        (((struct o98_uint *)(a4))->v) = 0x1;
                        FUN_8c02ece4();
                        t65 = 1;
                    }
                    t55 = 0x98;
                }
            }
        }
        if (t65) {
            t235 = 0;
            if (((*(int *)0x8C2E65D0) & 0x40) == 0) {
                t67 = FUN_8c04a9ac(0x40);
                if (t67 == 0) {
                    t68 = FUN_8c04aa48(0x40);
                    if (t68 != 0) {
                        t235 = 1;
                    } else {
                        t212 = 0;
                        if (((*(int *)0x8C2E65D0) & 0x80) == 0) {
                            t71 = FUN_8c04a9ac(0x80);
                            if (t71 == 0) {
                                t72 = FUN_8c04aa48(0x80);
                                if (t72 != 0) {
                                    t212 = 1;
                                } else {
                                    t197 = 0;
                                    if (((*(int *)0x8C2E65D0) & 0x10) == 0) {
                                        t75 = FUN_8c04a9ac(0x10);
                                        if (t75 == 0) {
                                            t76 = FUN_8c04aa48(0x10);
                                            if (t76 != 0) {
                                                t197 = 1;
                                            } else {
                                                t177 = 0;
                                                if (((*(int *)0x8C2E65D0) & 0x20) == 0) {
                                                    t79 = FUN_8c04a9ac(0x20);
                                                    if (t79 == 0) {
                                                        t80 = FUN_8c04aa48(0x20);
                                                        if (t80 != 0) {
                                                            t177 = 1;
                                                        } else {
                                                            t84 = *(int *)0x8C2E65D0;
                                                            if ((t84 & 0x4) == 0) {
                                                                if ((t84 & 0x2) != 0) {
                                                                    (((struct o6C_uint *)(a4))->v) = 0x1;
                                                                    FUN_8c02ece4();
                                                                    *(int *)((int)stk + 4) = 0xFFFFFFFF;
                                                                    *(int *)((int)stk + 0) = 0x3;
                                                                    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF);
                                                                } else {
                                                                    if ((t84 & 0x8) != 0) {
                                                                        FUN_8c04a980(0x7);
                                                                        FUN_8c02ece4();
                                                                        *(int *)((int)stk + 4) = 0xFFFFFFFF;
                                                                        *(int *)((int)stk + 0) = 0x3;
                                                                        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF);
                                                                    } else {
                                                                        if ((int)((((struct o0_int *)0x8C2E656C)->v)) > (int)0x80) {
                                                                            t110 = *(int *)0x8C2FCA18;
                                                                            if (((unsigned int)0xF0 > (unsigned int)t110) && (t111 = *(int *)0x8C2C7998, t111 != 0)) {
                                                                                *(unsigned int *)0x8C2FCA18 = (t110 + 0x10);
                                                                                *(unsigned int *)0x8C2C7998 = 0x0;
                                                                            }
                                                                        } else {
                                                                            if (((int)((((struct o4_int *)0x8C2E656C)->v)) > (int)0x80) && ((t116 = *(int *)0x8C2FCA18, (unsigned int)t116 >= (unsigned int)0x10) && (t117 = *(int *)0x8C2C7998, t117 != 0))) {
                                                                                *(unsigned int *)0x8C2FCA18 = (t116 - 16);
                                                                                *(unsigned int *)0x8C2C7998 = 0x0;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            } else {
                                                                t134 = (((struct o70_int *)(a4))->v);
                                                                t135 = *(int *)(((a4 + 0x74) + (t134 << 2)));
                                                                if ((unsigned int)0x22 > (unsigned int)t135) {
                                                                    if ((unsigned char)(*(signed char *)(((0x8C1106AE + t135) + ((((t134 << 2) << 2) + t134) << 1)))) != 1) {
                                                                    } else {
                                                                        FUN_8c09ef60(a4);
                                                                        *(int *)((int)stk + 4) = 0xFFFFFFFF;
                                                                        *(int *)((int)stk + 0) = 0x1;
                                                                        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF);
                                                                        t140 = (((struct o70_int *)(a4))->v);
                                                                        *(unsigned int *)(((a4 + 0x118) + (t140 << 2))) = (*(int *)(((a4 + 0x74) + (t140 << 2))));
                                                                    }
                                                                } else {
                                                                    if ((unsigned int)((((*(int *)(((a4 + 0x8C) + (t134 << 2)))) + 0x22) + (*(int *)(((a4 + 0x100) + (t134 << 2))))) + ((((struct o10C_int *)(a4))->v))) > (unsigned int)t135) {
                                                                        *(int *)((int)stk + 4) = 0xFFFFFFFF;
                                                                        *(int *)((int)stk + 0) = 0xA;
                                                                        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0xA, 0xFFFFFFFF);
                                                                        FUN_8c02ecc0();
                                                                        FUN_8c09ef60(a4);
                                                                        t155 = (((struct o70_int *)(a4))->v);
                                                                        *(unsigned int *)(((a4 + 0x118) + (t155 << 2))) = (*(int *)(((a4 + 0x74) + (t155 << 2))));
                                                                    } else {
                                                                        *(int *)((int)stk + 4) = 0xFFFFFFFF;
                                                                        *(int *)((int)stk + 0) = 0x1;
                                                                        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        t177 = 1;
                                                    }
                                                } else {
                                                    t177 = 1;
                                                }
                                                if (t177) {
                                                    t178 = (((struct o70_int *)(a4))->v);
                                                    if ((unsigned int)((((*(int *)(((a4 + 0x8C) + (t178 << 2)))) + 0x18) + (*(int *)(((a4 + 0x100) + (t178 << 2))))) + ((((struct o10C_int *)(a4))->v))) <= (unsigned int)(*(int *)(((a4 + 0x74) + (t178 << 2))))) {
                                                    } else {
                                                        *(unsigned int *)((((a4 + 0x74) + (t178 << 2)) + 0x0)) = ((*(int *)((((a4 + 0x74) + (t178 << 2)) + 0x0))) + 0xA);
                                                        *(int *)((int)stk + 4) = 0xFFFFFFFF;
                                                        *(int *)((int)stk + 0) = 0x0;
                                                        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                                                    }
                                                }
                                            }
                                        } else {
                                            t197 = 1;
                                        }
                                    } else {
                                        t197 = 1;
                                    }
                                    if (t197) {
                                        t198 = (((struct o70_int *)(a4))->v);
                                        if ((unsigned int)(*(int *)(((a4 + 0x74) + (t198 << 2)))) < (unsigned int)0xA) {
                                        } else {
                                            *(unsigned int *)((((a4 + 0x74) + (t198 << 2)) + 0x0)) = ((*(int *)((((a4 + 0x74) + (t198 << 2)) + 0x0))) - 10);
                                            *(int *)((int)stk + 4) = 0xFFFFFFFF;
                                            *(int *)((int)stk + 0) = 0x0;
                                            _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                                        }
                                    }
                                }
                            } else {
                                t212 = 1;
                            }
                        } else {
                            t212 = 1;
                        }
                        if (t212) {
                            t213 = (((struct o70_int *)(a4))->v);
                            if ((unsigned int)((((*(int *)(((a4 + 0x8C) + (t213 << 2)))) + 0x21) + (*(int *)(((a4 + 0x100) + (t213 << 2))))) + ((((struct o10C_int *)(a4))->v))) <= (unsigned int)(*(int *)(((a4 + 0x74) + (t213 << 2))))) {
                            } else {
                                *(unsigned int *)((((a4 + 0x74) + (t213 << 2)) + 0x0)) = ((*(int *)((((a4 + 0x74) + (t213 << 2)) + 0x0))) + 0x1);
                                *(int *)((int)stk + 4) = 0xFFFFFFFF;
                                *(int *)((int)stk + 0) = 0x0;
                                _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                            }
                        }
                    }
                } else {
                    t235 = 1;
                }
            } else {
                t235 = 1;
            }
            if (t235) {
                t236 = (((struct o70_int *)(a4))->v);
                if ((*(int *)(((a4 + 0x74) + (t236 << 2)))) == 0) {
                } else {
                    *(unsigned int *)((((a4 + 0x74) + (t236 << 2)) + 0x0)) = ((*(int *)((((a4 + 0x74) + (t236 << 2)) + 0x0))) - 1);
                    *(int *)((int)stk + 4) = 0xFFFFFFFF;
                    *(int *)((int)stk + 0) = 0x0;
                    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                }
            }
            if (((int)0x80 > (int)((((struct o0_int *)0x8C2E656C)->v))) && (t252 = (((struct o4_int *)0x8C2E656C)->v), (int)0x80 > (int)t252)) {
                *(unsigned int *)0x8C2C7998 = 0x1;
            }
            if ((*(int *)0x8C2FCA18) == 0) {
                (((struct o0_uint *)0x8C1CA320)->v) = 0x0;
                t263 = 0x0;
            } else {
                (((struct o0_uint *)0x8C1CA320)->v) = 0x1;
                t263 = 0x1;
            }
        } else {
            t263 = t55;
        }
    }
    return t263;
}

int FUN_8c0613e4(int a4)
{
    int t0;
    int t1;
    int t2;
    int t3;
    register int t4;
    register int t5;
    register int t6;

    t4 = 0;
    if (((*(int *)0x8C2E65D0) & 0x40) == 0) {
        t5 = FUN_8c04a9ac(0x40);
        if (t5 != 0) {
            t4 = 1;
        } else {
            t5 = 0;
            if (((*(int *)0x8C2E65D0) & 0x80) == 0) {
                t6 = FUN_8c04a9ac(0x80);
                if (t6 != 0) {
                    t5 = 1;
                }
            } else {
                t5 = 1;
            }
            if (t5) {
                t5 = (((struct o30C_int *)(a4))->v);
                if ((int)0x7 > (int)t5) {
                    (((struct o30C_uint *)(a4))->v) = (t5 + 0x1);
                    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                } else {
                    if (((int)t5 >= (int)0x12) && ((int)0x15 > (int)t5)) {
                        (((struct o30C_uint *)(a4))->v) = (t5 + 0x1);
                        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                    } else {
                        if (((((struct o30C_int *)(a4))->v)) == 21) {
                            (((struct o30C_uint *)(a4))->v) = 0x11;
                            _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                        }
                    }
                }
            }
        }
    } else {
        t4 = 1;
    }
    if (t4) {
        t4 = (((struct o30C_int *)(a4))->v);
        if (((int)t4 > 0) && ((int)0x7 >= (int)t4)) {
            (((struct o30C_uint *)(a4))->v) = (t4 - 1);
            _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
        } else {
            if (t4 == 17) {
                (((struct o30C_uint *)(a4))->v) = 0x15;
                _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
            } else {
                if (((int)t4 > (int)0x12) && (t0 = (((struct o30C_int *)(a4))->v), (int)0x16 > (int)t0)) {
                    (((struct o30C_uint *)(a4))->v) = (t0 - 1);
                    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                }
            }
        }
    }
    t0 = (((struct o30C_int *)(a4))->v);
    if ((int)t0 > (int)0x11) {
        if (((int)t0 >= (int)0x12) && (t1 = (((struct o30C_int *)(a4))->v), (int)0x16 > (int)t1)) {
            (((struct o290_uint *)(a4))->v) = (t0 - 18);
        }
        (((struct o310_uint *)(a4))->v) = 0x0;
    } else {
        if ((int)t0 < 0) {
            if (((int)t0 >= (int)0x12) && (t2 = (((struct o30C_int *)(a4))->v), (int)0x16 > (int)t2)) {
                (((struct o290_uint *)(a4))->v) = (t0 - 18);
            }
            (((struct o310_uint *)(a4))->v) = 0x0;
        } else {
            switch ((t0 << 2)) {
                case 0:
                {
                    (((struct o314_float *)(a4))->v) = 0.0f;
                    (((struct o318_float *)(a4))->v) = 0.0f;
                    (((struct o310_uint *)(a4))->v) = 0x1;
                }
                    break;
                case 4:
                {
                    (((struct o314_float *)(a4))->v) = 40.0f;
                    (((struct o318_float *)(a4))->v) = 0.0f;
                    (((struct o310_uint *)(a4))->v) = 0x1;
                }
                    break;
                case 8:
                {
                    (((struct o314_float *)(a4))->v) = 80.0f;
                    (((struct o318_float *)(a4))->v) = 0.0f;
                    (((struct o310_uint *)(a4))->v) = 0x1;
                    FUN_8c05ebd8(a4);
                }
                    break;
                case 12:
                {
                    (((struct o314_float *)(a4))->v) = 120.0f;
                    (((struct o318_float *)(a4))->v) = 0.0f;
                    (((struct o310_uint *)(a4))->v) = 0x1;
                }
                    break;
                case 16:
                {
                    (((struct o314_float *)(a4))->v) = 160.0f;
                    (((struct o318_float *)(a4))->v) = 0.0f;
                    (((struct o310_uint *)(a4))->v) = 0x1;
                }
                    break;
                case 20:
                {
                    (((struct o314_float *)(a4))->v) = 0.0f;
                    (((struct o318_float *)(a4))->v) = 0.0f;
                    (((struct o310_uint *)(a4))->v) = 0x3;
                }
                    break;
                case 24:
                {
                    (((struct o314_float *)(a4))->v) = 0.0f;
                    (((struct o318_float *)(a4))->v) = 0.0f;
                    (((struct o310_uint *)(a4))->v) = 0x2;
                }
                    break;
                case 28:
                {
                    (((struct o314_float *)(a4))->v) = 67.0f;
                    (((struct o318_float *)(a4))->v) = 0.0f;
                    (((struct o310_uint *)(a4))->v) = 0x2;
                }
                    break;
                case 32:
                case 36:
                case 40:
                case 44:
                case 48:
                case 52:
                case 56:
                case 60:
                case 64:
                {
                    if (((int)t0 >= (int)0x12) && (t3 = (((struct o30C_int *)(a4))->v), (int)0x16 > (int)t3)) {
                        (((struct o290_uint *)(a4))->v) = (t0 - 18);
                    }
                    (((struct o310_uint *)(a4))->v) = 0x0;
                }
                    break;
                default:
                {
                    (((struct o314_float *)(a4))->v) = 67.0f;
                    (((struct o318_float *)(a4))->v) = 83.0f;
                    (((struct o310_uint *)(a4))->v) = 0x2;
                }
                    break;
            }
        }
    }
    t0 = *(int *)0x8C2E65D0;
    if ((t0 & 0x4) == 0) {
        if ((t0 & 0x2) != 0) {
            t0 = (((struct o30C_int *)(a4))->v);
            if (t0 == 6) {
                FUN_8c05e944(a4);
                t1 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF));
            } else {
                if ((int)t0 >= (int)0x8) {
                    FUN_8c05eaa8(a4);
                    (((struct o30C_uint *)(a4))->v) = 0x3;
                    t0 = 0x30C;
                } else {
                    (((struct o30C_uint *)(a4))->v) = 0x6;
                    t2 = 0x200;
                    if (((*(int *)0x8C2E65D0) & 0x200) != 0) {
                        (((struct o2F8_uint *)(a4))->v) = 0x1;
                        t2 = 0x2F8;
                    }
                    t0 = t2;
                }
                t1 = t0;
            }
            t0 = t1;
        } else {
            t1 = 0x200;
            if (((*(int *)0x8C2E65D0) & 0x200) != 0) {
                (((struct o2F8_uint *)(a4))->v) = 0x1;
                t1 = 0x2F8;
            }
            t0 = t1;
        }
        t1 = t0;
    } else {
        t0 = (((struct o30C_int *)(a4))->v);
        if ((int)t0 > (int)0x11) {
            FUN_8c05eaa8(a4);
            (((struct o30C_uint *)(a4))->v) = 0x3;
            t2 = 0x30C;
        } else {
            if ((int)t0 < 0) {
                FUN_8c05eaa8(a4);
                (((struct o30C_uint *)(a4))->v) = 0x3;
                t3 = 0x30C;
            } else {
                switch ((t0 << 2)) {
                    case 0:
                    {
                        FUN_8c05eb50(a4);
                        t0 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
                    }
                        break;
                    case 4:
                    {
                        FUN_8c05eb94(a4);
                        t0 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
                    }
                        break;
                    case 8:
                    {
                        FUN_8c05ebd8(a4);
                        t0 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
                    }
                        break;
                    case 12:
                    case 32:
                    case 36:
                    case 40:
                    case 44:
                    case 48:
                    case 52:
                    case 56:
                    case 60:
                    case 64:
                    {
                        FUN_8c05eaa8(a4);
                        (((struct o30C_uint *)(a4))->v) = 0x3;
                        t0 = 0x30C;
                    }
                        break;
                    case 16:
                    {
                        FUN_8c05ec50(a4);
                        t0 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
                    }
                        break;
                    case 20:
                    {
                        FUN_8c065a38(a4);
                        FUN_8c04a980(0x5);
                        t0 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
                    }
                        break;
                    case 24:
                    {
                        FUN_8c05e944(a4);
                        t0 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF));
                    }
                        break;
                    case 28:
                    {
                        FUN_8c065a38(a4);
                        FUN_8c04a980(0x4);
                        t0 = (_jtSndActSeSet(0x2, 0x0, 0x0, 0x1, 0x4, 0xFFFFFFFF));
                    }
                        break;
                    default:
                    {
                        (((struct o27C_uint *)(a4))->v) = 0x9;
                        (((struct o290_uint *)(a4))->v) = 0x0;
                        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF);
                        t4 = 0x200;
                        if (((*(int *)0x8C2E65D0) & 0x200) != 0) {
                            (((struct o2F8_uint *)(a4))->v) = 0x1;
                            t4 = 0x2F8;
                        }
                        t0 = t4;
                    }
                        break;
                }
                t3 = t0;
            }
            t2 = t3;
        }
        t1 = t2;
    }
    return t1;
}

int kmiFBControl(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[78];
    register int t89;

    register int R1;
    register int R3;
    int R6;
    int R7;
    int R12;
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
    register int v0_9;
    v0_0 = a4;
    v0_1 = a5;
    R6 = a6;
    R7 = a7;
    v0_2 = (((struct o4_int *)0x8C2A6AF8)->v);
    *(unsigned int *)(((((int)stk + 116) + 0x38) + 0x0)) = ((((struct o0_int *)0x8C2A6AF8)->v));
    *(unsigned int *)(((((int)stk + 116) + 0x38) + 0x4)) = v0_2;
    v0_2 = (((struct oC_int *)0x8C2A6AF8)->v);
    *(unsigned int *)(((((int)stk + 116) + 0x38) + 0x8)) = ((((struct o8_int *)0x8C2A6AF8)->v));
    *(unsigned int *)(((((int)stk + 116) + 0x38) + 0xC)) = v0_2;
    v0_2 = (((struct o14_int *)0x8C2A6AF8)->v);
    *(unsigned int *)(((((int)stk + 116) + 0x38) + 0x10)) = ((((struct o10_int *)0x8C2A6AF8)->v));
    *(unsigned int *)(((((int)stk + 116) + 0x38) + 0x14)) = v0_2;
    v0_2 = (((struct o1C_int *)0x8C2A6AF8)->v);
    *(unsigned int *)(((((int)stk + 116) + 0x24) + 0x0)) = ((((struct o18_int *)0x8C2A6AF8)->v));
    *(unsigned int *)(((((int)stk + 116) + 0x24) + 0x4)) = v0_2;
    v0_2 = (((struct o24_int *)0x8C2A6AF8)->v);
    *(unsigned int *)(((((int)stk + 116) + 0x24) + 0x8)) = ((((struct o20_int *)0x8C2A6AF8)->v));
    *(unsigned int *)(((((int)stk + 116) + 0x24) + 0xC)) = v0_2;
    *(unsigned int *)(((((int)stk + 116) + 0x24) + 0x10)) = ((((struct o28_int *)0x8C2A6AF8)->v));
    v0_2 = (((struct o30_int *)0x8C2A6AF8)->v);
    *(unsigned int *)(((((int)stk + 116) + 0x10) + 0x0)) = ((((struct o2C_int *)0x8C2A6AF8)->v));
    *(unsigned int *)(((((int)stk + 116) + 0x10) + 0x4)) = v0_2;
    v0_2 = (((struct o38_int *)0x8C2A6AF8)->v);
    *(unsigned int *)(((((int)stk + 116) + 0x10) + 0x8)) = ((((struct o34_int *)0x8C2A6AF8)->v));
    *(unsigned int *)(((((int)stk + 116) + 0x10) + 0xC)) = v0_2;
    *(unsigned int *)(((((int)stk + 116) + 0x10) + 0x10)) = ((((struct o3C_int *)0x8C2A6AF8)->v));
    v0_2 = *(int *)((((R6 << 2) + (((int)stk + 116) + 0x38)) + 0x0));
    (((struct o28_uint *)0x8C32F4FC)->v) = v0_0;
    (((struct o2C_uint *)0x8C32F4FC)->v) = v0_1;
    v0_4 = ((((int)stk + 116) + 0x24));
    v0_5 = (v0_2);
    R12 = (0x1);
    if (((((((struct o0_int *)0x8C32F4FC)->v)) & 0x1) == 1)) goto L_8C2835A2;
    if (((((((struct o0_int *)0x8C32F4FC)->v)) & 0x2C) != 32)) goto L_8C2835A2;
    if ((R12 == 0)) goto L_8C2835A2;
    (((struct o2C_uint *)0x8C32F4FC)->v) = ((unsigned int)((((struct o2C_int *)0x8C32F4FC)->v)) >> 1);
    L_8C2835A2:;
    if ((a9 == 0)) goto L_8C2835B8;
    if (((((((struct o0_int *)0x8C32F4FC)->v)) & 32) != 0)) goto L_8C2835B8;
    *(unsigned int *)(((int)stk + 124)) = 0x2;
    L_8C2835BA:;
    *(unsigned int *)(((((int)stk + 116) + 0x50) + 0x20)) = R12;
    *(unsigned int *)(((((int)stk + 116) + 0x50) + 0x38)) = 0x0;
    *(unsigned int *)(((((int)stk + 116) + 0x50) + 0x34)) = 0x0;
    (((struct o40_uint *)((((int)stk + 116) + 0x50)))->v) = 0x0;
    (((struct o70_uint *)((((int)stk + 116) + 0x50)))->v) = 0x0;
    (((struct o68_uint *)((((int)stk + 116) + 0x50)))->v) = 0x0;
    (((struct o64_uint *)((((int)stk + 116) + 0x50)))->v) = 0x0;
    v0_2 = (0x0);
    v0_3 = ((((int)stk + 116) + 0x50));
    if (((((((struct o0_int *)0x8C32F4FC)->v)) & R12) == 0)) goto L_8C283620;
    (((struct o6C_uint *)(v0_3))->v) = R12;
    v0_6 = (R12);
    L_8C28362C:;
    *(unsigned int *)(((int)stk + 128)) = v0_2;
    L_8C283634:;
    v0_8 = (v0_5);
    if ((v0_5 == 16)) goto L_8C283646;
    if ((v0_8 == 24)) goto L_8C283674;
    if (!((v0_8 == 32))) goto L_8C283688;
    *(unsigned int *)((v0_3 + 0x30)) = 0x6;
    *(unsigned int *)((v0_3 + 0x3C)) = 0x3;
    goto L_8C283686;
    L_8C283688:;
    *(unsigned int *)((v0_3 + 0x28)) = v0_2;
    *(unsigned int *)((v0_3 + 0x24)) = R7;
    *(unsigned int *)((v0_3 + 0x1C)) = v0_2;
    *(unsigned int *)(((int)stk + 120)) = (v0_0 * v0_5);
    v0_8 = ((v0_0 * v0_5));
    if (((int)(v0_0 * v0_5) >= 0)) goto L_8C28369A;
    v0_8 = ((v0_8 + 0x3F));
    L_8C28369A:;
    (((struct o44_uint *)(v0_3))->v) = ((int)v0_8 >> 6);
    *(unsigned int *)((v0_3 + 0x0)) = (((int)((int)(*(int *)(((int)stk + 120))) / (int)0x20)) - 1);
    v0_8 = (v0_5);
    R6 = (0x20);
    v0_7 = ((((int)((unsigned int)((int)((unsigned int)v0_1 + (unsigned int)0x0)) + ((((int)0x0 > (int)v0_1)) ? 1u : 0u))) >> 1));
    if (((int)v0_5 >= 0)) goto L_8C2836C2;
    v0_8 = ((v0_8 + 0x7));
    L_8C2836C2:;
    *(unsigned int *)(((int)stk + 116)) = ((((v0_8 >> 1) >> 1) >> 1) * v0_0);
    if ((R7 != 1)) goto L_8C283730;
    if (((((((struct o0_int *)0x8C32F4FC)->v)) & R6) == 0)) goto L_8C283720;
    *(unsigned int *)((v0_3 + 0x4)) = v0_7;
    *(unsigned int *)((v0_3 + 0x8)) = (((int)((int)(*(int *)(((int)stk + 120))) / (int)R6)) + 0x1);
    (((struct o0_uint *)0x8C32F6F4)->v) = v0_2;
    (((struct o4_uint *)0x8C32F6F4)->v) = (*(int *)(((int)stk + 116)));
    L_8C2837AE:;
    *(unsigned int *)((v0_3 + 0x4)) = ((*(int *)((v0_3 + 0x4))) - 1);
    R7 = (0x42);
    if ((a9 != 0)) goto L_8C2837C2;
    *(unsigned int *)((v0_3 + 0xC)) = v0_2;
    if (((((((struct o0_int *)0x8C32F4FC)->v)) & R12) != 1)) goto L_8C2838D4;
    if ((v0_2 == 0)) goto L_8C283940;
    L_8C2838EA:;
    if (((((((struct o0_int *)0x8C32F4FC)->v)) & R7) != 66)) goto L_8C283904;
    *(unsigned int *)((v0_3 + 0x10)) = (*(int *)(((((((struct o10_int *)0x8C32F4FC)->v)) << 2) + (((int)stk + 116) + 0x10))));
    L_8C283908:;
    (((struct o0_uint *)0x8C32F6F4)->v) = v0_2;
    (((struct o4_uint *)0x8C32F6F4)->v) = v0_2;
    *(unsigned int *)((v0_3 + 0x8)) = R12;
    *(unsigned int *)((v0_3 + 0x4)) = ((*(int *)((v0_3 + 0x4))) - 1);
    L_8C2839C4:;
    *(unsigned int *)(((int)stk + 116)) = R12;
    L_8C2839C6:;
    *(unsigned int *)((v0_3 + 0x14)) = 0x40;
    *(unsigned int *)((v0_3 + 0x18)) = 0x80;
    (((struct o0_uint *)0x8C32F938)->v) = (((int)((int)v0_0 / (int)R6)) * (*(int *)(((int)stk + 116))));
    (((struct o4_uint *)0x8C32F938)->v) = (((int)((int)((v0_1 * v0_6) * (*(int *)(((int)stk + 124)))) / (int)R6)) + (*(int *)(((int)stk + 128))));
    v0_8 = (0x9);
    R6 = (0xF);
    if (((unsigned int)((((struct o4_int *)0x8C32F938)->v)) <= (unsigned int)0xF)) goto L_8C283A08;
    (((struct o4_uint *)0x8C32F938)->v) = R6;
    L_8C283A08:;
    (((struct o4C_uint *)(v0_3))->v) = v0_8;
    (((struct o48_uint *)(v0_3))->v) = 0x6;
    if ((v0_5 != 16)) goto L_8C283A20;
    (((struct o50_uint *)(v0_3))->v) = 0x8;
    L_8C283A26:;
    (((struct o58_uint *)(v0_3))->v) = v0_2;
    (((struct o54_uint *)(v0_3))->v) = (v0_0 - 1);
    (((struct o60_uint *)(v0_3))->v) = v0_2;
    if (((((((struct o0_int *)0x8C32F4FC)->v)) & R12) != 1)) goto L_8C283A46;
    if ((v0_2 == 0)) goto L_8C283A8C;
    L_8C283A84:;
    (((struct o5C_uint *)(v0_3))->v) = (v0_7 - 1);
    L_8C283A92:;
    v0_0 = v0_3;
    v0_1 = ((int)stk + 0);
    for (;;) { t89 = *(int *)v0_0; v0_0 = (v0_0 + 4); if ((unsigned int)((v0_3 + 116)) < (unsigned int)v0_0) break; *(unsigned int *)v0_1 = t89; v0_1 = (v0_1 + 4); }
    kmiWriteFBRegister(*(Stk29 *)((int)stk + 0));
    (((struct o1C_uint *)0x8C32F4FC)->v) = v0_2;
    (((struct o18_uint *)0x8C32F4FC)->v) = v0_2;
    return v0_2;
    L_8C283A8C:;
    (((struct o5C_uint *)(v0_3))->v) = (v0_1 - 1);
    goto L_8C283A92;
    L_8C283A46:;
    if (((((((struct o0_int *)0x8C32F4FC)->v)) & 0x2C) != 32)) goto L_8C283A80;
    if ((R12 == 0)) goto L_8C283A8C;
    goto L_8C283A84;
    L_8C283A80:;
    if ((v0_2 == 0)) goto L_8C283A8C;
    goto L_8C283A84;
    L_8C283A20:;
    (((struct o50_uint *)(v0_3))->v) = 0xB;
    goto L_8C283A26;
    L_8C283904:;
    *(unsigned int *)((v0_3 + 0x10)) = 0x800;
    goto L_8C283908;
    L_8C283940:;
    if (((((((struct o0_int *)0x8C32F4FC)->v)) & R12) == 0)) goto L_8C28394E;
    *(unsigned int *)((v0_3 + 0x10)) = 0x400;
    goto L_8C2839C4;
    L_8C28394E:;
    if (((((((struct o0_int *)0x8C32F4FC)->v)) & R6) == 0)) goto L_8C283978;
    if (((((((struct o0_int *)0x8C32F4FC)->v)) & R7) != 66)) goto L_8C28396C;
    *(unsigned int *)((v0_3 + 0x10)) = (*(int *)((v0_4 + (((((struct o10_int *)0x8C32F4FC)->v)) << 2))));
    L_8C283970:;
    *(unsigned int *)((v0_3 + 0x4)) = ((*(int *)((v0_3 + 0x4))) - 1);
    goto L_8C2839C4;
    L_8C28396C:;
    *(unsigned int *)((v0_3 + 0x10)) = 0x401;
    goto L_8C283970;
    L_8C283978:;
    if (((((((struct o0_int *)0x8C32F4FC)->v)) & R7) != 66)) goto L_8C2839C0;
    *(unsigned int *)((v0_3 + 0x10)) = (*(int *)((v0_4 + (((((struct o10_int *)0x8C32F4FC)->v)) << 2))));
    *(unsigned int *)((v0_3 + 0x4)) = ((*(int *)((v0_3 + 0x4))) - 1);
    goto L_8C2839C4;
    L_8C2839C0:;
    *(unsigned int *)((v0_3 + 0x10)) = 0x400;
    goto L_8C2839C4;
    L_8C2838D4:;
    if (((((((struct o0_int *)0x8C32F4FC)->v)) & 0x2C) != 32)) goto L_8C2838E6;
    if ((R12 == 0)) goto L_8C283940;
    goto L_8C2838EA;
    L_8C2838E6:;
    if ((v0_2 == 0)) goto L_8C283940;
    goto L_8C2838EA;
    L_8C2837C2:;
    *(unsigned int *)0x8C32F544 = ((*(int *)0x8C32F544) | R12);
    *(unsigned int *)((v0_3 + 0xC)) = R12;
    *(unsigned int *)(((int)stk + 116)) = 0x2;
    *(unsigned int *)((v0_3 + 0x4)) = ((*(int *)((v0_3 + 0x4))) - 1);
    if (((((((struct o0_int *)0x8C32F4FC)->v)) & R12) == 0)) goto L_8C2837E4;
    *(unsigned int *)((v0_3 + 0x10)) = 0x401;
    goto L_8C2839C6;
    L_8C2837E4:;
    v0_9 = (((struct o0_int *)0x8C32F4FC)->v);
    v0_8 = ((v0_9 & 0xFFFFFFEC));
    if (((v0_9 & 0xFFFFFFEC) == 100)) goto L_8C283840;
    if ((v0_8 == 104)) goto L_8C283840;
    if ((v0_8 == 36)) goto L_8C283840;
    if ((v0_8 == 40)) goto L_8C283840;
    if ((v0_8 == 96)) goto L_8C283868;
    if ((v0_8 == 64)) goto L_8C283868;
    if ((v0_8 == 68)) goto L_8C283868;
    if ((v0_8 == 32)) goto L_8C283868;
    if ((v0_8 == 0)) goto L_8C283868;
    if ((v0_8 == 4)) goto L_8C283868;
    goto L_8C2839C6;
    L_8C283868:;
    (((struct o0_uint *)0x8C32F6F4)->v) = v0_2;
    (((struct o4_uint *)0x8C32F6F4)->v) = v0_2;
    if (((((((struct o0_int *)0x8C32F4FC)->v)) & R7) != 66)) goto L_8C28388A;
    *(unsigned int *)((v0_3 + 0x10)) = (*(int *)(((((int)stk + 116) + 0x10) + (((((struct o10_int *)0x8C32F4FC)->v)) << 2))));
    L_8C28388E:;
    *(unsigned int *)((v0_3 + 0x8)) = R12;
    goto L_8C2839C6;
    L_8C28388A:;
    *(unsigned int *)((v0_3 + 0x10)) = 0x800;
    goto L_8C28388E;
    L_8C283840:;
    if (((((((struct o0_int *)0x8C32F4FC)->v)) & R7) != 66)) goto L_8C283856;
    *(unsigned int *)((v0_3 + 0x10)) = (*(int *)((v0_4 + (((((struct o10_int *)0x8C32F4FC)->v)) << 2))));
    L_8C28385A:;
    *(unsigned int *)((v0_3 + 0x8)) = (((int)((int)(*(int *)(((int)stk + 120))) / (int)R6)) + 0x1);
    goto L_8C2839C6;
    L_8C283856:;
    *(unsigned int *)((v0_3 + 0x10)) = 0x401;
    goto L_8C28385A;
    L_8C283720:;
    *(unsigned int *)((v0_3 + 0x4)) = v0_1;
    (((struct o0_uint *)0x8C32F6F4)->v) = v0_2;
    (((struct o4_uint *)0x8C32F6F4)->v) = (*(int *)(((int)stk + 116)));
    *(unsigned int *)((v0_3 + 0x8)) = R12;
    goto L_8C2837AE;
    L_8C283730:;
    if (((((((struct o0_int *)0x8C32F4FC)->v)) & R12) == 0)) goto L_8C283748;
    *(unsigned int *)((v0_3 + 0x4)) = v0_1;
    (((struct o0_uint *)0x8C32F6F4)->v) = v0_2;
    (((struct o4_uint *)0x8C32F6F4)->v) = (*(int *)(((int)stk + 116)));
    *(unsigned int *)((v0_3 + 0x8)) = R12;
    goto L_8C2837AE;
    L_8C283748:;
    if (((((((struct o0_int *)0x8C32F4FC)->v)) & R6) == 0)) goto L_8C2837A0;
    *(unsigned int *)((v0_3 + 0x4)) = v0_7;
    (((struct o0_uint *)0x8C32F6F4)->v) = v0_2;
    (((struct o4_uint *)0x8C32F6F4)->v) = (*(int *)(((int)stk + 116)));
    *(unsigned int *)((v0_3 + 0x8)) = (((int)((int)(*(int *)(((int)stk + 120))) / (int)R6)) + 0x1);
    goto L_8C2837AE;
    L_8C2837A0:;
    *(unsigned int *)((v0_3 + 0x4)) = v0_1;
    (((struct o0_uint *)0x8C32F6F4)->v) = v0_2;
    (((struct o4_uint *)0x8C32F6F4)->v) = (*(int *)(((int)stk + 116)));
    *(unsigned int *)((v0_3 + 0x8)) = R12;
    goto L_8C2837AE;
    L_8C283686:;
    *(unsigned int *)((v0_3 + 0x2C)) = v0_2;
    goto L_8C283688;
    L_8C283674:;
    *(unsigned int *)((v0_3 + 0x30)) = 0x4;
    *(unsigned int *)((v0_3 + 0x3C)) = 0x2;
    goto L_8C283686;
    L_8C283646:;
    if ((R6 != 3)) goto L_8C283652;
    *(unsigned int *)((v0_3 + 0x30)) = 0x3;
    L_8C283664:;
    *(unsigned int *)((v0_3 + 0x3C)) = v0_2;
    L_8C28366C:;
    *(unsigned int *)((v0_3 + 0x2C)) = a8;
    goto L_8C283688;
    L_8C283652:;
    if ((R6 != 0)) goto L_8C28365C;
    *(unsigned int *)((v0_3 + 0x30)) = R12;
    *(unsigned int *)((v0_3 + 0x3C)) = R12;
    goto L_8C28366C;
    L_8C28365C:;
    if ((R6 != 1)) goto L_8C283668;
    *(unsigned int *)((v0_3 + 0x30)) = v0_2;
    goto L_8C283664;
    L_8C283668:;
    *(unsigned int *)((v0_3 + 0x30)) = R12;
    *(unsigned int *)((v0_3 + 0x3C)) = R12;
    goto L_8C28366C;
    L_8C283620:;
    (((struct o6C_uint *)(v0_3))->v) = v0_2;
    if ((R7 != 1)) goto L_8C283630;
    v0_6 = (0x2);
    goto L_8C28362C;
    L_8C283630:;
    *(unsigned int *)(((int)stk + 128)) = R12;
    v0_6 = (R12);
    goto L_8C283634;
    L_8C2835B8:;
    *(unsigned int *)(((int)stk + 124)) = R12;
    goto L_8C2835BA;
}

int kmRender(void)
{
    int stk[22];
    register int t1;
    register int t2;
    register int t4;
    register int t6;
    register int t17;
    register int t38;
    register int t40;
    register int t42;
    register int t43;
    register int t44;
    register int t52;
    register int t53;
    register int t55;
    register int t61;
    register int t67;
    register int t79;
    register int t80;
    register int t82;
    register int t84;
    register int t86;
    register int t103;
    register int t104;
    register int t105;
    register int t106;
    register int t107;
    register int t110;
    register int t112;
    register int t116;
    register int t118;
    register int t119;
    register int t127;
    register int t128;
    register int t131;
    register int t151;
    register int t158;
    register int t164;
    register int t166;
    register int t168;
    register int t169;
    register int t170;
    register int t173;
    register int t198;
    register int t209;
    register int t226;
    register int t227;
    register int t228;
    register int t229;
    register int t230;
    register int t249;
    register int t233;
    register int t234;
    register int t237;
    register int t238;
    register int t247;
    register int t258;
    register int t259;
    register int t260;
    register int t266;
    register int t267;
    register int t285;
    register int t287;
    register int t288;
    register int t289;
    register int t290;
    register int t291;
    register int t292;
    register int t294;
    register int t314;
    register int t323;
    register int t9;
    register int t10;
    int t11;
    register int t148;
    register int t149;
    register int t150;
    register int t193;
    register int t196;
    register int t253;
    register int t254;
    register int t255;
    register int t256;
    register int t308;
    register int t309;
    register int t310;
    register int t311;

    t1 = (((struct o4_int *)0x8C2A62D8)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x0)) = ((((struct o0_int *)0x8C2A62D8)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x4)) = t1;
    t2 = (((struct oC_int *)0x8C2A62D8)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x8)) = ((((struct o8_int *)0x8C2A62D8)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0xC)) = t2;
    t4 = (((struct o14_int *)0x8C2A62D8)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x10)) = ((((struct o10_int *)0x8C2A62D8)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x14)) = t4;
    t6 = (((struct o1C_int *)0x8C2A62D8)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x18)) = ((((struct o18_int *)0x8C2A62D8)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x1C)) = t6;
    if ((((*(int *)0x8C32F4E0) & 64) != 0) && ((t9 = (((struct o0_int *)0x8C32F98C)->v), t9 != 0) && ((t10 = (((struct o8_int *)0x8C32F98C)->v), t10 != 0) && (t11 = *(int *)0x8C32F6A0, t11 != 0)))) {
        kmiSetOpaqueDummy();
    }
    t17 = (((struct o18_int *)0x8C32F820)->v);
    *(unsigned int *)(((int)stk + 4)) = (((int)stk + 0) + 0x44);
    (((struct o44_uint *)(((int)stk + 0)))->v) = (0x8C32F85C + (t17 << 2));
    (((struct o48_uint *)(((int)stk + 0)))->v) = (0x8C32F86C + (t17 << 2));
    (((struct o4C_uint *)(((int)stk + 0)))->v) = (0x8C32F87C + (t17 << 2));
    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x50);
    (((struct o50_uint *)(((int)stk + 0)))->v) = (0x8C32F88C + (t17 << 2));
    (((struct o54_uint *)(((int)stk + 0)))->v) = (0x8C32F89C + (t17 << 2));
    *(unsigned int *)(((((int)stk + 0) + 0x30) + 0x0)) = (0x8C32F8AC + (t17 << 2));
    *(unsigned int *)(((((int)stk + 0) + 0x30) + 0x4)) = (0x8C32F8BC + (t17 << 2));
    *(unsigned int *)(((((int)stk + 0) + 0x30) + 0x8)) = (0x8C32F8CC + (t17 << 2));
    *(unsigned int *)(((((int)stk + 0) + 0x30) + 0xC)) = (0x8C32F8DC + (t17 << 2));
    *(unsigned int *)(((((int)stk + 0) + 0x30) + 0x10)) = ((t17 << 2) + 0x8C32F8EC);
    *(unsigned int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0)) = (*(int *)((((((struct o0_int *)0x8C32FB48)->v)) + 0x0)));
    *(unsigned int *)((((((struct o48_int *)(((int)stk + 0)))->v)) + 0x0)) = (*(int *)((((((struct o0_int *)0x8C32FB48)->v)) + 0x4)));
    *(unsigned int *)((((((struct o4C_int *)(((int)stk + 0)))->v)) + 0x0)) = (*(int *)((((((struct o0_int *)0x8C32FB48)->v)) + 0x8)));
    *(unsigned int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0x0)) = (*(int *)((((((struct o0_int *)0x8C32FB48)->v)) + 0xC)));
    *(unsigned int *)((((((struct o54_int *)(((int)stk + 0)))->v)) + 0x0)) = (*(int *)((((((struct o0_int *)0x8C32FB48)->v)) + 0x10)));
    if (((((struct o0_int *)0x8C32F820)->v)) != 0) {
        if ((((((struct o0_int *)0x8C32F8FC)->v)) & 32) == 0) {
            kmQueryFinishFlushVertexBuffer();
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            *(unsigned int *)(((int)stk + 8)) = (((int)stk + 0) + 0x10);
            for (;;) {
                t38 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 4)) = (t38 << 2);
                t40 = *(int *)((((((struct o4_int *)0x8C32FB48)->v)) + (t38 << 2)));
                t42 = *(int *)(((*(int *)(((((int)stk + 0) + 0x44) + (t38 << 2)))) + 0x0));
                t43 = *(int *)(((((int)stk + 0) + 0x30) + (t38 << 2)));
                t44 = (t40 - t42);
                if ((int)(t40 - t42) < 0) {
                    t44 = ((t40 - t42) + 0x3);
                }
                *(unsigned int *)((t43 + 0x0)) = (((t44 >> 1) >> 1) << 2);
                FUN_8c2259de((*(int *)((((((struct o4_int *)0x8C32FB48)->v)) + (*(int *)(((int)stk + 4)))))), 0x8C2A62D0, 0x4);
                t52 = *(int *)(((int)stk + 4));
                t53 = (((struct o4_int *)0x8C32FB48)->v);
                *(unsigned int *)((t53 + t52)) = ((*(int *)((t53 + t52))) + 0x20);
                t55 = *(int *)(((int)stk + 0));
                if ((((int)0x1 << (int)t55) & (*(int *)0x8C32F944)) == 0) {
                    *(unsigned int *)(((*(int *)(((((int)stk + 0) + 0x30) + (t55 << 2)))) + 0x0)) = 0x0;
                }
                t61 = *(int *)(((int)stk + 0));
                if ((((int)0x1 << (int)t61) & (*(int *)0x8C32F944)) != 0) {
                    *(unsigned int *)(((int)stk + 4)) = (t61 << 2);
                    if ((unsigned int)(*(int *)(((*(int *)(((((int)stk + 0) + 0x30) + (t61 << 2)))) + 0x0))) > (unsigned int)(*(int *)(((*(int *)(((int)stk + 4))) + 0x8C32FA10)))) {
                        t67 = *(int *)(((int)stk + 4));
                        *(unsigned int *)((t67 + 0x8C32FA10)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x30) + t67))) + 0x0)));
                    }
                    if ((unsigned int)(*(int *)(((*(int *)(((((int)stk + 0) + 0x30) + (*(int *)(((int)stk + 4)))))) + 0x0))) > (unsigned int)(*(int *)(((*(int *)(((int)stk + 4))) + 0x8C32F9A0)))) {
                        break;
                    }
                }
                t79 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t79 + 0x1);
                if ((int)(t79 + 0x1) < (int)0x5) continue;
                (((struct o4_uint *)0x8C2AAD0C)->v) = 0x0;
                t80 = (((struct o0_int *)0x8C2AAD0C)->v);
                (((struct o0_uint *)0x8C2AAD0C)->v) = ((t80 + 0x1) & 0x1);
                kmiFlipVertexBuffer(((t80 + 0x1) & 0x1));
                return 0x0;
            }
            t82 = 0x0;
            for (;;) {
                *(unsigned int *)(((int)stk + 0)) = (t82 << 2);
                if ((((int)0x1 << (int)t82) & (*(int *)0x8C32F944)) != 0) {
                    t84 = *(int *)(((int)stk + 8));
                    *(unsigned int *)((t84 + 0x0)) = (((*(int *)((t84 + 0x0))) & 0xF0FFFFFF) | ((t82 << 16) << 8));
                    t86 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 4)) = (t86 + (((int)stk + 0) + 0x44));
                    FUN_8c2259de((*(int *)(((*(int *)(((t86 + (((int)stk + 0) + 0x44)) + 0x0))) + 0x0))), (((int)stk + 0) + 0x10), 0x20);
                    FUN_8c2259de(((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0))) + 0x20), 0x8C2A62D0, 0x4);
                    *(unsigned int *)(((*(int *)(((((int)stk + 0) + 0x30) + (*(int *)(((int)stk + 0)))))) + 0x0)) = 0x20;
                } else {
                    *(unsigned int *)(((*(int *)((((t82 << 2) + (((int)stk + 0) + 0x30)) + 0x0))) + 0x0)) = 0x0;
                }
                t82 = (t82 + 0x1);
                if ((int)t82 >= (int)0x5) {
                    break;
                }
            }
            t103 = ((int (*)(int))(kmiFatalErrorEntry))(0x2);
        } else {
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            *(unsigned int *)(((int)stk + 4)) = (((int)stk + 0) + 0x10);
            t104 = 0x8C32FB48;
            t105 = (((int)stk + 0) + 0x4C);
            t106 = (((int)stk + 0) + 0x48);
            t107 = (((int)stk + 0) + 0x54);
            for (;;) {
                if ((*(int *)(((int)stk + 0))) == ((((struct o4_int *)0x8C32F8FC)->v))) {
                    t148 = t105;
                    t149 = t106;
                    t150 = t107;
                } else {
                    t110 = *(int *)(((int)stk + 0));
                    if ((((int)0x1 << (int)t110) & (*(int *)0x8C32F944)) != 0) {
                        *(unsigned int *)(((int)stk + 8)) = (t110 << 2);
                        *(unsigned int *)(((int)stk + 12)) = ((t110 << 2) + (((int)stk + 0) + 0x30));
                        t112 = *(int *)((((t110 << 2) + (((int)stk + 0) + 0x30)) + 0x0));
                        t116 = *(int *)((((((struct o4_int *)0x8C32FB48)->v)) + (*(int *)(((int)stk + 8)))));
                        t118 = *(int *)(((*(int *)(((*(int *)(((int)stk + 8))) + (((int)stk + 0) + 0x44)))) + 0x0));
                        t119 = (t116 - t118);
                        if ((int)(t116 - t118) < 0) {
                            t119 = ((t116 - t118) + 0x3);
                        }
                        t105 = 0x8C2A62D0;
                        *(unsigned int *)((t112 + 0x0)) = (((t119 >> 1) >> 1) << 2);
                        t106 = 0x4;
                        t104 = (*(int *)((((((struct o4_int *)0x8C32FB48)->v)) + (*(int *)(((int)stk + 8))))));
                        FUN_8c2259de(t104, t105, t106);
                        t127 = *(int *)(((int)stk + 8));
                        t128 = (((struct o4_int *)0x8C32FB48)->v);
                        *(unsigned int *)((t128 + t127)) = ((*(int *)((t128 + t127))) + 0x20);
                        t131 = *(int *)(((int)stk + 8));
                        if ((unsigned int)(*(int *)(((*(int *)(((*(int *)(((int)stk + 12))) + 0x0))) + 0x0))) > (unsigned int)(*(int *)((t131 + 0x8C32FA10)))) {
                            t104 = (*(int *)(((int)stk + 0)));
                            t104 = (t104 << 2);
                            *(unsigned int *)(((0x8C32FA10 + t104) + 0x0)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x30) + t104))) + 0x0)));
                        }
                        t104 = (*(int *)(((int)stk + 0)));
                        t104 = (t104 << 2);
                        if ((unsigned int)(*(int *)(((*(int *)(((((int)stk + 0) + 0x30) + t104))) + 0x0))) > (unsigned int)(*(int *)((0x8C32F9A0 + t104)))) {
                            break;
                        }
                    } else {
                        *(unsigned int *)(((*(int *)(((((int)stk + 0) + 0x30) + (t110 << 2)))) + 0x0)) = 0x0;
                        t148 = t105;
                        t149 = t106;
                        t150 = t107;
                    }
                }
                t151 = *(int *)(((int)stk + 0));
                t105 = t148;
                t106 = t149;
                t107 = t150;
                *(unsigned int *)(((int)stk + 0)) = (t151 + 0x1);
                if ((int)(t151 + 0x1) < (int)0x5) continue;
                if ((*(int *)(((((((struct o4_int *)0x8C32F8FC)->v)) << 2) + ((((struct o4_int *)0x8C32FB48)->v))))) != (*(int *)(((*(int *)((((((((struct o4_int *)0x8C32F8FC)->v)) << 2) + (((int)stk + 0) + 0x44)) + 0x0))) + 0x0)))) {
                    (((struct o4_uint *)0x8C2AAD0C)->v) = 0x0;
                    t158 = (((struct o0_int *)0x8C2AAD0C)->v);
                    (((struct o0_uint *)0x8C2AAD0C)->v) = ((t158 + 0x1) & 0x1);
                    t104 = ((t158 + 0x1) & 0x1);
                } else {
                    t104 = 0x10;
                    *(volatile unsigned int *)0xFF000038 = t104;
                    *(volatile unsigned int *)0xFF00003C = t104;
                    t104 = ((int)stk + 0);
                    t104 = (t104 + 0x10);
                    *(unsigned int *)((t104 + 0x0)) = ((0xF0FFFFFF & (*(int *)((t104 + 0x0)))) | (((((((struct o4_int *)0x8C32F8FC)->v)) & 0x7) << 16) << 8));
                    t105 = ((int)stk + 0);
                    t164 = *(int *)(((((((struct o4_int *)0x8C32F8FC)->v)) << 2) + ((((struct o4_int *)0x8C32FB48)->v))));
                    t105 = (t105 + 0x10);
                    t106 = 0x20;
                    t104 = ((t164 & 0x3FFFFFF) | 0xE0000000);
                    FUN_8c2259de(t104, t105, t106);
                    _builtin_prefetch((void *)((t164 & 0x3FFFFFF) | 0xE0000000));
                    (((struct o4_uint *)0x8C2AAD0C)->v) = 0x0;
                    t166 = (((struct o0_int *)0x8C2AAD0C)->v);
                    (((struct o0_uint *)0x8C2AAD0C)->v) = ((t166 + 0x1) & 0x1);
                    t104 = ((t166 + 0x1) & 0x1);
                }
                kmiFlipVertexBuffer(t104);
                return 0x0;
            }
            t168 = t131;
            t169 = t104;
            t170 = 0x0;
            for (;;) {
                if (t170 != ((((struct o4_int *)0x8C32F8FC)->v))) {
                    t168 = 0x8C32F944;
                    if ((((int)0x1 << (int)t170) & (*(int *)((t168 + 0x0)))) != 0) {
                        t173 = *(int *)(((int)stk + 4));
                        t169 = t170;
                        t169 = (t169 << 2);
                        t168 = (*(int *)((t173 + 0x0)));
                        t168 = (t168 & 0xF0FFFFFF);
                        t168 = (t168 | ((t170 << 16) << 8));
                        *(unsigned int *)((t173 + 0x0)) = t168;
                        *(unsigned int *)(((int)stk + 0)) = t169;
                        t169 = (t169 + (((int)stk + 0) + 0x44));
                        *(unsigned int *)(((int)stk + 8)) = t169;
                        t169 = (*(int *)((t169 + 0x0)));
                        t169 = (*(int *)((t169 + 0x0)));
                        FUN_8c2259de(t169, (((int)stk + 0) + 0x10), 0x20);
                        t169 = (*(int *)(((int)stk + 8)));
                        t169 = (*(int *)((t169 + 0x0)));
                        t169 = (*(int *)((t169 + 0x0)));
                        t169 = (t169 + 0x20);
                        FUN_8c2259de(t169, 0x8C2A62D0, 0x4);
                        *(unsigned int *)(((*(int *)(((((int)stk + 0) + 0x30) + (*(int *)(((int)stk + 0)))))) + 0x0)) = 0x20;
                    } else {
                        *(unsigned int *)(((*(int *)(((((int)stk + 0) + 0x30) + (t170 << 2)))) + 0x0)) = 0x0;
                        t193 = t168;
                        t196 = t169;
                    }
                } else {
                    *(unsigned int *)(((*(int *)(((((int)stk + 0) + 0x30) + (t170 << 2)))) + 0x0)) = 0x0;
                    t193 = t168;
                    t196 = t169;
                }
                t168 = t193;
                t170 = (t170 + 0x1);
                t169 = t196;
                if ((int)t170 >= (int)0x5) {
                    break;
                }
            }
            t198 = ((int (*)(int))(kmiFatalErrorEntry))(0x2);
            if ((*(int *)(((((((struct o4_int *)0x8C32F8FC)->v)) << 2) + ((((struct o4_int *)0x8C32FB48)->v))))) != (*(int *)(((*(int *)((((((((struct o4_int *)0x8C32F8FC)->v)) << 2) + (((int)stk + 0) + 0x44)) + 0x0))) + 0x0)))) {
            } else {
                *(volatile unsigned int *)0xFF000038 = 0x10;
                *(volatile unsigned int *)0xFF00003C = 0x10;
                *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x0)) = ((0xF0FFFFFF & (*(int *)(((((int)stk + 0) + 0x10) + 0x0)))) | (((((((struct o4_int *)0x8C32F8FC)->v)) & 0x7) << 16) << 8));
                t209 = *(int *)(((((((struct o4_int *)0x8C32F8FC)->v)) << 2) + ((((struct o4_int *)0x8C32FB48)->v))));
                FUN_8c2259de(((t209 & 0x3FFFFFF) | 0xE0000000), (((int)stk + 0) + 0x10), 0x20);
                _builtin_prefetch((void *)((t209 & 0x3FFFFFF) | 0xE0000000));
            }
        }
    } else {
        *(unsigned int *)(((int)stk + 4)) = 0x0;
        t226 = 0x8C32FB48;
        t227 = (((int)stk + 0) + 0x4C);
        t228 = (((int)stk + 0) + 0x48);
        t229 = (((int)stk + 0) + 0x54);
        for (;;) {
            t230 = *(int *)(((int)stk + 4));
            t249 = 0x8C32F944;
            if ((((int)0x1 << (int)t230) & (*(int *)0x8C32F944)) != 0) {
                *(unsigned int *)(((int)stk + 0)) = (t230 << 2);
                t233 = *(int *)(((((int)stk + 0) + 0x30) + (t230 << 2)));
                t234 = *(int *)((((((struct o4_int *)0x8C32FB48)->v)) + (t230 << 2)));
                t237 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + (((int)stk + 0) + 0x44)))) + 0x0));
                t238 = (t234 - t237);
                if ((int)(t234 - t237) < 0) {
                    t238 = ((t234 - t237) + 0x3);
                }
                t227 = 0x8C2A62D0;
                *(unsigned int *)((t233 + 0x0)) = (((t238 >> 1) >> 1) << 2);
                t228 = 0x4;
                t226 = (*(int *)((((((struct o4_int *)0x8C32FB48)->v)) + (*(int *)(((int)stk + 0))))));
                FUN_8c2259de(t226, t227, t228);
                t249 = *(int *)(((int)stk + 0));
                t247 = (((struct o4_int *)0x8C32FB48)->v);
                *(unsigned int *)((t247 + t249)) = ((*(int *)((t247 + t249))) + 0x20);
            } else {
                t253 = t226;
                t254 = t227;
                t255 = t228;
                t256 = t229;
            }
            t258 = *(int *)(((int)stk + 4));
            t226 = t253;
            t227 = t254;
            t228 = t255;
            t229 = t256;
            *(unsigned int *)(((int)stk + 4)) = (t258 + 0x1);
            if ((int)(t258 + 0x1) >= (int)0x5) {
                break;
            }
        }
        t259 = t249;
        t260 = 0x0;
        for (;;) {
            if ((((int)0x1 << (int)t260) & (*(int *)0x8C32F944)) == 0) {
                t259 = t260;
                t259 = (t259 << 2);
                *(unsigned int *)(((*(int *)(((((int)stk + 0) + 0x30) + t259))) + 0x0)) = 0x0;
            }
            t260 = (t260 + 0x1);
            if ((int)t260 >= (int)0x5) {
                break;
            }
        }
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x10);
        t266 = 0x0;
        t267 = t227;
        for (;;) {
            if ((((int)0x1 << (int)t266) & (*(int *)0x8C32F944)) != 0) {
                t267 = t266;
                t267 = (t267 << 2);
                if ((unsigned int)(*(int *)(((*(int *)(((((int)stk + 0) + 0x30) + t267))) + 0x0))) > (unsigned int)(*(int *)((0x8C32FA10 + t267)))) {
                    t267 = t266;
                    t267 = (t267 << 2);
                    *(unsigned int *)(((0x8C32FA10 + t267) + 0x0)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x30) + t267))) + 0x0)));
                }
                t267 = t266;
                t267 = (t267 << 2);
                if ((unsigned int)(*(int *)(((*(int *)(((((int)stk + 0) + 0x30) + t267))) + 0x0))) > (unsigned int)(*(int *)((0x8C32F9A0 + t267)))) {
                    break;
                }
            }
            t266 = (t266 + 0x1);
            if ((int)t266 >= (int)0x5) {
                (((struct o4_uint *)0x8C2AAD0C)->v) = 0x0;
                t285 = (((struct o0_int *)0x8C2AAD0C)->v);
                (((struct o0_uint *)0x8C2AAD0C)->v) = ((t285 + 0x1) & 0x1);
                t266 = ((t285 + 0x1) & 0x1);
                kmiFlipVertexBuffer(t266);
                return 0x0;
            }
        }
        t287 = t267;
        t288 = t266;
        t289 = t267;
        t290 = t228;
        t291 = t229;
        t292 = 0x0;
        for (;;) {
            if ((((int)0x1 << (int)t292) & (*(int *)0x8C32F944)) != 0) {
                t294 = *(int *)(((int)stk + 0));
                t287 = t292;
                t287 = (t287 << 16);
                t288 = t292;
                t287 = (t287 << 8);
                t289 = ((int)stk + 0);
                *(unsigned int *)((t294 + 0x0)) = (((*(int *)((t294 + 0x0))) & 0xF0FFFFFF) | t287);
                t288 = (t288 << 2);
                *(unsigned int *)(((int)stk + 8)) = t288;
                t288 = (t288 + (((int)stk + 0) + 0x44));
                *(unsigned int *)(((int)stk + 4)) = t288;
                t290 = 0x20;
                t288 = (*(int *)((t288 + 0x0)));
                t289 = (t289 + 0x10);
                t288 = (*(int *)((t288 + 0x0)));
                t287 = (FUN_8c2259de(t288, t289, t290));
                t288 = (*(int *)(((int)stk + 4)));
                t290 = 0x4;
                t289 = 0x8C2A62D0;
                t288 = (*(int *)((t288 + 0x0)));
                t288 = (*(int *)((t288 + 0x0)));
                t288 = (t288 + 0x20);
                t287 = (FUN_8c2259de(t288, t289, t290));
                t287 = (*(int *)(((int)stk + 8)));
                *(unsigned int *)(((*(int *)(((((int)stk + 0) + 0x30) + t287))) + 0x0)) = 0x20;
            } else {
                t308 = t288;
                t309 = t289;
                t310 = t290;
                t311 = t291;
            }
            t288 = t308;
            t289 = t309;
            t290 = t310;
            t291 = t311;
            t292 = (t292 + 0x1);
            if ((int)t292 >= (int)0x5) {
                break;
            }
        }
        t314 = ((int (*)(int, int, int, int))(kmiFatalErrorEntry))(0x2, t289, t290, t291);
    }
    (((struct o4_uint *)0x8C2AAD0C)->v) = 0x0;
    t323 = (((struct o0_int *)0x8C2AAD0C)->v);
    (((struct o0_uint *)0x8C2AAD0C)->v) = ((t323 + 0x1) & 0x1);
    kmiFlipVertexBuffer(((t323 + 0x1) & 0x1));
    return 0x0;
}
