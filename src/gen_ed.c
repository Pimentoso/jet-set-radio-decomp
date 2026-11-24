/* Straight-line functions with calls and guards (batch gen_ed): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o124_int { char p[0x124]; int v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o12C_int { char p[0x12C]; int v; };
struct o12C_uint { char p[0x12C]; unsigned int v; };
struct o130_int { char p[0x130]; int v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o134_int { char p[0x134]; int v; };
struct o134_uint { char p[0x134]; unsigned int v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o140_int { char p[0x140]; int v; };
struct o168_int { char p[0x168]; int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o178_uint { char p[0x178]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o180_uint { char p[0x180]; unsigned int v; };
struct o184_uint { char p[0x184]; unsigned int v; };
struct o188_uint { char p[0x188]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1D0_uint { char p[0x1D0]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o228_uint { char p[0x228]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o244_int { char p[0x244]; int v; };
struct o244_uint { char p[0x244]; unsigned int v; };
struct o278_int { char p[0x278]; int v; };
struct o27C_int { char p[0x27C]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o29C_float { char p[0x29C]; float v; };
struct o2A0_float { char p[0x2A0]; float v; };
struct o2A4_float { char p[0x2A4]; float v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o2AC_int { char p[0x2AC]; int v; };
struct o2B0_int { char p[0x2B0]; int v; };
struct o2B4_float { char p[0x2B4]; float v; };
struct o2B8_float { char p[0x2B8]; float v; };
struct o2BC_float { char p[0x2BC]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2CC_float { char p[0x2CC]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3E8_int { char p[0x3E8]; int v; };
struct o3F8_int { char p[0x3F8]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o40C_int { char p[0x40C]; int v; };
struct o414_int { char p[0x414]; int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o74_float { char p[0x74]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o81C_float { char p[0x81C]; float v; };
struct o81C_uint { char p[0x81C]; unsigned int v; };
struct o820_float { char p[0x820]; float v; };
struct o824_float { char p[0x824]; float v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_int { char p[0x90]; int v; };
struct o98_int { char p[0x98]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oEC_int { char p[0xEC]; int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oFC_float { char p[0xFC]; float v; };
int EnemyLibCalcAngle(int, int, int);
float FUN_8c0139ec(float, float);
int FUN_8c013ca8(int, int);
int FUN_8c013de0(int, int);
int FUN_8c0530c0(int, int);
int FUN_8c0531bc(int);
int FUN_8c055e10(int);
int FUN_8c0560d8(int, int);
int FUN_8c056174(int);
int FUN_8c0564b4(int);
int FUN_8c0569d8(int, int, int, int);
int FUN_8c056d20(int, int);
int FUN_8c056dc4(int);
int FUN_8c056de4(int);
int FUN_8c056e1c(int);
int FUN_8c056e50(int, int);
int FUN_8c056fc8(int);
int FUN_8c057288(int);
int FUN_8c0572fc(int);
int FUN_8c057360(int, int);
int FUN_8c06db1c(int, int);
int FUN_8c06e19c(int, int, int);
int FUN_8c080d00(int);
int FUN_8c08cbc0(int, float);
int FUN_8c0ae508(int);
int FUN_8c0b304c(int, int);
int FUN_8c0b6724(int, int, int, int, float);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b7238(int, int, int, int, int, float);
int FUN_8c0b77cc(int, int, int, int, int, float);
extern int FUN_8c0b9350();
int FUN_8c0d146c(int, int);
int FUN_8c0d194c(int, int);
int FUN_8c0d1c8c(int, int, int);
int FUN_8c0d1f50(int, int);
int FUN_8c0d7748(int, int, int);
int FUN_8c0d8564(int, int, int);
int FUN_8c1046f0(int, int, int);
float FUN_8c104968(int, int);
float FUN_8c104fac(float);
int FUN_8c105520(int, int);
int FUN_8c237732(int);
int FUN_8c275bf0(int, int, int);
int FUN_8c27854e(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
extern int FUN_8c27a9f8();
int FUN_8c27c50c(int);
int FUN_8c27c7b8(int, int);
int FUN_8c27c8cc(int);
float FUN_8c27cc70(int);
int FUN_8c281720(int, int, int, int);
extern void _builtin_prefetch(void *);
int njCnkSetSimpleLight(float, float, float);
int njCnkSetSimpleLightColor(float, float, float);
int njCnkSetSimpleLightIntensity(float, float);
int njControl3D(int);
float njDistanceP2P(float);
int njDrawPolygon(int, int, int);
int njInitCamera(int);
int njRotateXYZ(int, int, int, int);
int njScale(int, float, float, float);
int njTranslate(int, float, float, float);
int njUnitMatrix(int);
float njUnitVector(int);
int FUN_8c080a40(int a4);
int FUN_8c0ae248(int a4);
int FUN_8c032a30(int a4, float f4, float f5);
float FUN_8c08c638(int a4);
int FUN_8c054d98(int a4, int a5);
int FUN_8c0d82e8(int a4, int a5, int a6, int a7);
int FUN_8c06475c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int drGamePlayer(int a4, int a5);
int FUN_8c0b6ac0(int a4, int a5);
int FUN_8c2814d0(int a4, int a5, int a6, int a7);
int FUN_8c24b4cc(int a4, int a5, int a6, int a7, int a8);

int FUN_8c080a40(int a4)
{
    int stk[20];

    register int R1;
    register int R3;
    register int R5;
    register int R6;
    register int R7;
    register float F2;
    register float F3;
    register float F4;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    v0_0 = a4;
    v0_1 = (((struct o6C_int *)(((((struct o6C_int *)(v0_0))->v))))->v);
    v0_2 = (((struct oD0_int *)(v0_1))->v);
    v0_0 = (v0_0);
    v0_1 = (v0_1);
    v0_3 = (v0_2);
    if (((v0_2 & 0x1) == 0)) goto L_8C080A82;
    w0_0 = (((struct o70_float *)(v0_1))->v);
    (((struct o8C_float *)(v0_0))->v) = w0_0;
    (((struct o88_float *)(v0_0))->v) = w0_0;
    (((struct o80_float *)(v0_0))->v) = w0_0;
    (((struct o74_float *)(v0_0))->v) = w0_0;
    v0_2 = ((v0_0 + 0x80));
    v0_1 = ((v0_1 + 0x70));
    w0_1 = (w0_0);
    L_8C080C8E:;
    return v0_2;
    L_8C080A82:;
    if (((v0_3 & 0x80000) == 0)) goto L_8C080AC2;
    *(int *)((int)stk + 4) = 0x0;
    FUN_8c0b7238(((((struct o140_int *)(v0_0))->v)), ((((struct oF4_int *)(v0_0))->v)), (v0_0 + 0x144), (*(int *)((v0_0 + 0x4))), 0x0, 0.0f);
    (((struct o13C_uint *)(v0_0))->v) = 0x0;
    if (((((((struct oD0_int *)(v0_1))->v)) & 0x200000) != 0)) goto L_8C080AE0;
    v0_2 = ((FUN_8c080d00(v0_0)));
    goto L_8C080C8E;
    L_8C080AE0:;
    w0_2 = (((struct o84_float *)(v0_1))->v);
    w0_1 = (w0_2);
    w0_0 = (0.0f);
    if ((w0_2 != 0.0f)) goto L_8C080B1C;
    w0_2 = (((struct o88_float *)(v0_1))->v);
    v0_1 = ((v0_1 + 0x88));
    w0_1 = (w0_2);
    if ((w0_2 != w0_0)) goto L_8C080B1C;
    w0_2 = (((struct oBC_float *)(v0_0))->v);
    w0_1 = (w0_2);
    if ((w0_2 != w0_0)) goto L_8C080B1C;
    w0_2 = (((struct oC0_float *)(v0_0))->v);
    w0_1 = (w0_2);
    if ((w0_2 != w0_0)) goto L_8C080B1C;
    (((struct o12C_uint *)(v0_0))->v) = 0x0;
    (((struct o134_uint *)(v0_0))->v) = 0x0;
    v0_2 = (0x134);
    goto L_8C080C8E;
    L_8C080B1C:;
    v0_1 = (((struct o98_int *)(v0_0))->v);
    v0_2 = (v0_1);
    if ((v0_1 != 3)) goto L_8C080B30;
    (((struct o12C_uint *)(v0_0))->v) = 0x0;
    (((struct o134_uint *)(v0_0))->v) = 0x0;
    v0_2 = (0x134);
    goto L_8C080C8E;
    L_8C080B30:;
    if (((unsigned int)v0_2 < (unsigned int)0x4)) goto L_8C080B62;
    if (((unsigned int)0x8 < (unsigned int)v0_2)) goto L_8C080B62;
    FUN_8c1046f0(0x8C1BA1E4, (((int)stk + 8) + 0x18), 0x2);
    (((struct o88_float *)(v0_0))->v) = (*(float *)(((int)stk + 36)));
    w0_0 = (((struct o28_float *)(((int)stk + 8)))->v);
    (((struct o8C_float *)(v0_0))->v) = w0_0;
    v0_2 = (0x8C);
    w0_1 = (w0_0);
    goto L_8C080C8E;
    L_8C080B62:;
    v0_1 = *(int *)(((v0_0 + 0x70) + 0x4));
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x0)) = ((((struct o70_int *)(v0_0))->v));
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x4)) = v0_1;
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x8)) = (*(int *)(((v0_0 + 0x70) + 0x8)));
    v0_1 = *(int *)(((((int)stk + 8) + 0xC) + 0x4));
    *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x0)) = (*(int *)(((((int)stk + 8) + 0xC) + 0x0)));
    *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x4)) = v0_1;
    *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x8)) = (*(int *)(((((int)stk + 8) + 0xC) + 0x8)));
    v0_1 = *(int *)(((((int)stk + 8) + 0xC) + 0x4));
    *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x0)) = (*(int *)(((((int)stk + 8) + 0xC) + 0x0)));
    *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x4)) = v0_1;
    *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x8)) = (*(int *)(((((int)stk + 8) + 0xC) + 0x8)));
    w0_1 = (((struct o88_float *)(v0_0))->v);
    w0_0 = (w0_1);
    if ((!(w0_1 > ((((struct o74_float *)(v0_0))->v))))) goto L_8C080BB2;
    *(float *)(((int)stk + 72)) = w0_0;
    *(float *)(((int)stk + 60)) = w0_0;
    L_8C080BB6:;
    w0_0 = (((struct o34_float *)(((int)stk + 8)))->v);
    (((struct o40_float *)(((int)stk + 8)))->v) = (((((struct o40_float *)(((int)stk + 8)))->v)) + 5.0f);
    (((struct o34_float *)(((int)stk + 8)))->v) = (w0_0 - 1.0f);
    *(int *)((int)stk + 4) = 0x3;
    v0_1 = (*(int *)((v0_0 + 0x4)));
    *(int *)((int)stk + 0) = v0_1;
    FUN_8c0b6d34(((((struct o128_int *)(v0_0))->v)), (((int)stk + 0) + 0x44), (((int)stk + 0) + 0x38), (v0_0 + 0x12C), v0_1, 0x3);
    v0_1 = *(int *)(((v0_0 + 0x7C) + 0x4));
    *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct o7C_int *)(v0_0))->v));
    *(unsigned int *)((((int)stk + 8) + 0x4)) = v0_1;
    v0_1 = *(int *)(((v0_0 + 0x7C) + 0x8));
    *(unsigned int *)((((int)stk + 8) + 0x8)) = v0_1;
    v0_2 = *(int *)((((int)stk + 8) + 0x4));
    *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x0)) = (*(int *)((((int)stk + 8) + 0x0)));
    *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x4)) = v0_2;
    *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x8)) = (*(int *)((((int)stk + 8) + 0x8)));
    v0_2 = *(int *)((((int)stk + 8) + 0x4));
    *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x0)) = (*(int *)((((int)stk + 8) + 0x0)));
    *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x4)) = v0_2;
    *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x8)) = (*(int *)((((int)stk + 8) + 0x8)));
    w0_1 = (((struct o8C_float *)(v0_0))->v);
    v0_1 = (v0_1);
    w0_0 = (w0_1);
    if ((!(w0_1 > ((((struct o80_float *)(v0_0))->v))))) goto L_8C080C48;
    *(float *)(((int)stk + 72)) = w0_0;
    *(float *)(((int)stk + 60)) = w0_0;
    L_8C080C4C:;
    w0_0 = (((struct o34_float *)(((int)stk + 8)))->v);
    (((struct o40_float *)(((int)stk + 8)))->v) = (((((struct o40_float *)(((int)stk + 8)))->v)) + 5.0f);
    (((struct o34_float *)(((int)stk + 8)))->v) = (w0_0 - 1.0f);
    *(int *)((int)stk + 4) = 0x3;
    v0_1 = (*(int *)((v0_0 + 0x4)));
    *(int *)((int)stk + 0) = v0_1;
    v0_2 = ((FUN_8c0b6d34(((((struct o130_int *)(v0_0))->v)), (((int)stk + 0) + 0x44), (((int)stk + 0) + 0x38), (v0_0 + 0x134), v0_1, 0x3)));
    goto L_8C080C8E;
    L_8C080C48:;
    *(float *)(((int)stk + 60)) = w0_0;
    goto L_8C080C4C;
    L_8C080BB2:;
    *(float *)(((int)stk + 60)) = w0_0;
    goto L_8C080BB6;
    L_8C080AC2:;
    *(int *)((int)stk + 4) = (v0_0 + 0x70);
    FUN_8c0b77cc(((((struct o138_int *)(v0_0))->v)), ((((struct oF4_int *)(v0_0))->v)), (v0_0 + 0x13C), (*(int *)((v0_0 + 0x4))), (v0_0 + 0x70), 0.0f);
    goto L_8C080AE0;
}

int FUN_8c0ae248(int a4)
{
    int stk[20];

    register int R1;
    register int R3;
    register int R5;
    register int R6;
    register int R7;
    register float F2;
    register float F3;
    register float F4;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    v0_0 = a4;
    v0_1 = (((struct o6C_int *)(((((struct o6C_int *)(v0_0))->v))))->v);
    v0_2 = (((struct oD0_int *)(v0_1))->v);
    v0_0 = (v0_0);
    v0_1 = (v0_1);
    v0_3 = (v0_2);
    if (((v0_2 & 0x1) == 0)) goto L_8C0AE28A;
    w0_0 = (((struct o70_float *)(v0_1))->v);
    (((struct o8C_float *)(v0_0))->v) = w0_0;
    (((struct o88_float *)(v0_0))->v) = w0_0;
    (((struct o80_float *)(v0_0))->v) = w0_0;
    (((struct o74_float *)(v0_0))->v) = w0_0;
    v0_2 = ((v0_0 + 0x80));
    v0_1 = ((v0_1 + 0x70));
    w0_1 = (w0_0);
    L_8C0AE496:;
    return v0_2;
    L_8C0AE28A:;
    if (((v0_3 & 0x80000) == 0)) goto L_8C0AE2CA;
    *(int *)((int)stk + 4) = 0x0;
    FUN_8c0b7238(((((struct o13C_int *)(v0_0))->v)), ((((struct oF0_int *)(v0_0))->v)), (v0_0 + 0x140), (*(int *)((v0_0 + 0x4))), 0x0, 0.0f);
    (((struct o138_uint *)(v0_0))->v) = 0x0;
    if (((((((struct oD0_int *)(v0_1))->v)) & 0x200000) != 0)) goto L_8C0AE2E8;
    v0_2 = ((FUN_8c0ae508(v0_0)));
    goto L_8C0AE496;
    L_8C0AE2E8:;
    w0_2 = (((struct o84_float *)(v0_1))->v);
    w0_1 = (w0_2);
    w0_0 = (0.0f);
    if ((w0_2 != 0.0f)) goto L_8C0AE324;
    w0_2 = (((struct o88_float *)(v0_1))->v);
    v0_1 = ((v0_1 + 0x88));
    w0_1 = (w0_2);
    if ((w0_2 != w0_0)) goto L_8C0AE324;
    w0_2 = (((struct oBC_float *)(v0_0))->v);
    w0_1 = (w0_2);
    if ((w0_2 != w0_0)) goto L_8C0AE324;
    w0_2 = (((struct oC0_float *)(v0_0))->v);
    w0_1 = (w0_2);
    if ((w0_2 != w0_0)) goto L_8C0AE324;
    (((struct o128_uint *)(v0_0))->v) = 0x0;
    (((struct o130_uint *)(v0_0))->v) = 0x0;
    v0_2 = (0x130);
    goto L_8C0AE496;
    L_8C0AE324:;
    v0_1 = (((struct o98_int *)(v0_0))->v);
    v0_2 = (v0_1);
    if ((v0_1 != 3)) goto L_8C0AE338;
    (((struct o128_uint *)(v0_0))->v) = 0x0;
    (((struct o130_uint *)(v0_0))->v) = 0x0;
    v0_2 = (0x130);
    goto L_8C0AE496;
    L_8C0AE338:;
    if (((unsigned int)v0_2 < (unsigned int)0x4)) goto L_8C0AE36A;
    if (((unsigned int)0x8 < (unsigned int)v0_2)) goto L_8C0AE36A;
    FUN_8c1046f0(0x8C1CB1C4, (((int)stk + 8) + 0x18), 0x2);
    (((struct o88_float *)(v0_0))->v) = (*(float *)(((int)stk + 36)));
    w0_0 = (((struct o28_float *)(((int)stk + 8)))->v);
    (((struct o8C_float *)(v0_0))->v) = w0_0;
    v0_2 = (0x8C);
    w0_1 = (w0_0);
    goto L_8C0AE496;
    L_8C0AE36A:;
    v0_1 = *(int *)(((v0_0 + 0x70) + 0x4));
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x0)) = ((((struct o70_int *)(v0_0))->v));
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x4)) = v0_1;
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x8)) = (*(int *)(((v0_0 + 0x70) + 0x8)));
    v0_1 = *(int *)(((((int)stk + 8) + 0xC) + 0x4));
    *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x0)) = (*(int *)(((((int)stk + 8) + 0xC) + 0x0)));
    *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x4)) = v0_1;
    *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x8)) = (*(int *)(((((int)stk + 8) + 0xC) + 0x8)));
    v0_1 = *(int *)(((((int)stk + 8) + 0xC) + 0x4));
    *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x0)) = (*(int *)(((((int)stk + 8) + 0xC) + 0x0)));
    *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x4)) = v0_1;
    *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x8)) = (*(int *)(((((int)stk + 8) + 0xC) + 0x8)));
    w0_1 = (((struct o88_float *)(v0_0))->v);
    w0_0 = (w0_1);
    if ((!(w0_1 > ((((struct o74_float *)(v0_0))->v))))) goto L_8C0AE3BA;
    *(float *)(((int)stk + 72)) = w0_0;
    *(float *)(((int)stk + 60)) = w0_0;
    L_8C0AE3BE:;
    w0_0 = (((struct o34_float *)(((int)stk + 8)))->v);
    (((struct o40_float *)(((int)stk + 8)))->v) = (((((struct o40_float *)(((int)stk + 8)))->v)) + 5.0f);
    (((struct o34_float *)(((int)stk + 8)))->v) = (w0_0 - 1.0f);
    *(int *)((int)stk + 4) = 0x3;
    v0_1 = (*(int *)((v0_0 + 0x4)));
    *(int *)((int)stk + 0) = v0_1;
    FUN_8c0b6d34(((((struct o124_int *)(v0_0))->v)), (((int)stk + 0) + 0x44), (((int)stk + 0) + 0x38), (v0_0 + 0x128), v0_1, 0x3);
    v0_1 = *(int *)(((v0_0 + 0x7C) + 0x4));
    *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct o7C_int *)(v0_0))->v));
    *(unsigned int *)((((int)stk + 8) + 0x4)) = v0_1;
    v0_1 = *(int *)(((v0_0 + 0x7C) + 0x8));
    *(unsigned int *)((((int)stk + 8) + 0x8)) = v0_1;
    v0_2 = *(int *)((((int)stk + 8) + 0x4));
    *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x0)) = (*(int *)((((int)stk + 8) + 0x0)));
    *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x4)) = v0_2;
    *(unsigned int *)(((((int)stk + 8) + 0x30) + 0x8)) = (*(int *)((((int)stk + 8) + 0x8)));
    v0_2 = *(int *)((((int)stk + 8) + 0x4));
    *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x0)) = (*(int *)((((int)stk + 8) + 0x0)));
    *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x4)) = v0_2;
    *(unsigned int *)(((((int)stk + 8) + 0x3C) + 0x8)) = (*(int *)((((int)stk + 8) + 0x8)));
    w0_1 = (((struct o8C_float *)(v0_0))->v);
    v0_1 = (v0_1);
    w0_0 = (w0_1);
    if ((!(w0_1 > ((((struct o80_float *)(v0_0))->v))))) goto L_8C0AE450;
    *(float *)(((int)stk + 72)) = w0_0;
    *(float *)(((int)stk + 60)) = w0_0;
    L_8C0AE454:;
    w0_0 = (((struct o34_float *)(((int)stk + 8)))->v);
    (((struct o40_float *)(((int)stk + 8)))->v) = (((((struct o40_float *)(((int)stk + 8)))->v)) + 5.0f);
    (((struct o34_float *)(((int)stk + 8)))->v) = (w0_0 - 1.0f);
    *(int *)((int)stk + 4) = 0x3;
    v0_1 = (*(int *)((v0_0 + 0x4)));
    *(int *)((int)stk + 0) = v0_1;
    v0_2 = ((FUN_8c0b6d34(((((struct o12C_int *)(v0_0))->v)), (((int)stk + 0) + 0x44), (((int)stk + 0) + 0x38), (v0_0 + 0x130), v0_1, 0x3)));
    goto L_8C0AE496;
    L_8C0AE450:;
    *(float *)(((int)stk + 60)) = w0_0;
    goto L_8C0AE454;
    L_8C0AE3BA:;
    *(float *)(((int)stk + 60)) = w0_0;
    goto L_8C0AE3BE;
    L_8C0AE2CA:;
    *(int *)((int)stk + 4) = (v0_0 + 0x70);
    FUN_8c0b77cc(((((struct o134_int *)(v0_0))->v)), ((((struct oF0_int *)(v0_0))->v)), (v0_0 + 0x138), (*(int *)((v0_0 + 0x4))), (v0_0 + 0x70), 0.0f);
    goto L_8C0AE2E8;
}

int FUN_8c032a30(int a4, float f4, float f5)
{
    int stk[22];
    register int t0;
    register int t1;
    register float t26;
    register float t30;
    register int t41;

    t0 = (((struct o70_int *)(a4))->v);
    t1 = (((struct o7C_int *)(a4))->v);
    (((struct o18_float *)0x8C179258)->v) = (((((struct o0_float *)0x8C179258)->v)) + ((((float)t0 / 150.0f) * 240.0f)));
    (((struct o24_float *)0x8C179258)->v) = (((((struct oC_float *)0x8C179258)->v)) + ((((float)t0 / 150.0f) * 240.0f)));
    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (((((struct o0_float *)0x8C179258)->v)) + f4);
    (((struct o4_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)0x8C179258)->v)) + f5);
    (((struct o8_float *)(((int)stk + 0)))->v) = (-1.0f / ((((struct o8_float *)0x8C179258)->v)));
    *(unsigned int *)(((int)stk + 12)) = 0xFF25273B;
    (((struct o10_float *)(((int)stk + 0)))->v) = (((((struct oC_float *)0x8C179258)->v)) + f4);
    (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o10_float *)0x8C179258)->v)) + f5);
    (((struct o18_float *)(((int)stk + 0)))->v) = (-1.0f / ((((struct o14_float *)0x8C179258)->v)));
    *(unsigned int *)(((int)stk + 28)) = 0xFF25273B;
    (((struct o20_float *)(((int)stk + 0)))->v) = (((((struct o18_float *)0x8C179258)->v)) + f4);
    (((struct o24_float *)(((int)stk + 0)))->v) = (((((struct o1C_float *)0x8C179258)->v)) + f5);
    (((struct o28_float *)(((int)stk + 0)))->v) = (-1.0f / ((((struct o20_float *)0x8C179258)->v)));
    *(unsigned int *)(((int)stk + 44)) = 0xFF25273B;
    (((struct o30_float *)(((int)stk + 0)))->v) = (((((struct o24_float *)0x8C179258)->v)) + f4);
    (((struct o34_float *)(((int)stk + 0)))->v) = (((((struct o28_float *)0x8C179258)->v)) + f5);
    (((struct o38_float *)(((int)stk + 0)))->v) = (-1.0f / ((((struct o2C_float *)0x8C179258)->v)));
    *(unsigned int *)(((int)stk + 60)) = 0xFF25273B;
    njDrawPolygon(((int)stk + 0), 0x4, 0x0);
    (((struct o8_float *)0x8C179298)->v) = (((((struct o30_float *)0x8C179258)->v)) + ((((float)t1 / 150.0f) * 240.0f)));
    (((struct o14_float *)0x8C179298)->v) = (((((struct o3C_float *)0x8C179258)->v)) + ((((float)t1 / 150.0f) * 240.0f)));
    if ((unsigned char)(*(signed char *)((a4 + 0x80))) != 0) {
        t26 = FUN_8c27cc70(((((struct o84_int *)(a4))->v)));
        t41 = (((unsigned char)(int)((njDistanceP2P(t26)) * 255.0f) << 8) | 0xFFFF0000);
    } else {
        t41 = 0xFFFFAA00;
        if ((unsigned char)(*(signed char *)((a4 + 0x81))) != 0) {
            t30 = FUN_8c27cc70(((((struct o84_int *)(a4))->v)));
            t41 = ((unsigned char)(int)((njDistanceP2P(t30)) * 255.0f) | 0xFFFFAA00);
        }
    }
    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (((((struct o30_float *)0x8C179258)->v)) + f4);
    (((struct o4_float *)(((int)stk + 0)))->v) = (((((struct o34_float *)0x8C179258)->v)) + f5);
    (((struct o8_float *)(((int)stk + 0)))->v) = (-1.0f / ((((struct o38_float *)0x8C179258)->v)));
    *(unsigned int *)(((int)stk + 12)) = t41;
    (((struct o10_float *)(((int)stk + 0)))->v) = (((((struct o3C_float *)0x8C179258)->v)) + f4);
    (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o0_float *)0x8C179298)->v)) + f5);
    (((struct o18_float *)(((int)stk + 0)))->v) = (-1.0f / ((((struct o4_float *)0x8C179298)->v)));
    *(unsigned int *)(((int)stk + 28)) = t41;
    (((struct o20_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)0x8C179298)->v)) + f4);
    (((struct o24_float *)(((int)stk + 0)))->v) = (((((struct oC_float *)0x8C179298)->v)) + f5);
    (((struct o28_float *)(((int)stk + 0)))->v) = (-1.0f / ((((struct o10_float *)0x8C179298)->v)));
    *(unsigned int *)(((int)stk + 44)) = t41;
    (((struct o30_float *)(((int)stk + 0)))->v) = (((((struct o14_float *)0x8C179298)->v)) + f4);
    (((struct o34_float *)(((int)stk + 0)))->v) = (((((struct o18_float *)0x8C179298)->v)) + f5);
    (((struct o38_float *)(((int)stk + 0)))->v) = (-1.0f / ((((struct o1C_float *)0x8C179298)->v)));
    *(unsigned int *)(((int)stk + 60)) = t41;
    return (njDrawPolygon(((int)stk + 0), 0x4, 0x0));
}

float FUN_8c08c638(int a4)
{
    int stk[9];
    register int t0;
    register int t1;
    register float u7;
    register float u8;
    register float u10;
    register float t11;
    register int t12;
    register int t13;
    register float u38;
    register float u44;
    register float u104;
    register int t109;
    register int t111;
    register int t116;
    register int t119;
    register float u24;
    register float u25;
    register float u131;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD4_int *)(t0))->v);
    FUN_8c27a488((((int)stk + 0) + 0xC), (t0 + 0x78), 0xC);
    *(float *)(((int)stk + 24)) = ((*(float *)((t1 + 0x0))) - ((((struct o80_float *)(a4))->v)));
    *(float *)(((int)stk + 28)) = 0.0f;
    (((struct o20_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(t1))->v)) - ((((struct o8_float *)((a4 + 0x80)))->v)));
    u7 = (((struct o18_float *)(((int)stk + 0)))->v);
    u8 = (((struct o20_float *)(((int)stk + 0)))->v);
    u10 = (u8 * u8);
    t11 = FUN_8c104fac((((u7 * u7)) + u10));
    t12 = (((struct o6C_int *)(a4))->v);
    t13 = (((struct oEC_int *)(t12))->v);
    if (t13 != 0) {
        u24 = ((((struct o28_float *)(((((struct o7C_int *)(a4))->v))))->v));
        u25 = ((((struct o84_float *)(t13))->v));
    } else {
        u24 = ((((struct o2C_float *)(((((struct o7C_int *)(a4))->v))))->v));
        u25 = ((((struct oDC_float *)(((((struct oF4_int *)(t12))->v))))->v));
    }
    if ((((((struct oD0_int *)(t12))->v)) & 0x10000) != 0) {
        (((struct o84_float *)(t0))->v) = (((((struct o84_float *)(t0))->v)) - ((((struct o1C_float *)(((((struct o7C_int *)(a4))->v))))->v)));
    } else {
        if (u24 > t11) {
            if (((((struct oA8_float *)(a4))->v)) > t11) {
                (((struct oA8_float *)(a4))->v) = ((((struct o34_float *)(((((struct o7C_int *)(a4))->v))))->v));
                (((struct o8C_uint *)(a4))->v) = (*(int *)(((int)stk + 16)));
                u38 = (((struct o10_float *)(((((struct o7C_int *)(a4))->v))))->v);
                if (u25 > u38) {
                    (((struct o84_float *)(t0))->v) = u38;
                } else {
                    (((struct o84_float *)(t0))->v) = u25;
                }
                if (((((struct o84_float *)(t0))->v)) > t11) {
                    (((struct o84_float *)(t0))->v) = t11;
                }
            } else {
                (((struct oA8_float *)(a4))->v) = ((((struct o30_float *)(((((struct o7C_int *)(a4))->v))))->v));
                u44 = (((struct o84_float *)(t0))->v);
                if (u44 > u25) {
                    (((struct o84_float *)(t0))->v) = (u44 - ((((struct o1C_float *)(((((struct o7C_int *)(a4))->v))))->v)));
                }
            }
        } else {
            (((struct oA8_float *)(a4))->v) = ((((struct o30_float *)(((((struct o7C_int *)(a4))->v))))->v));
            if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x2) != 0) {
                FUN_8c08cbc0(a4, ((((struct o10_float *)(((((struct o7C_int *)(a4))->v))))->v)));
            } else {
                FUN_8c08cbc0(a4, ((((struct oC_float *)(((((struct o7C_int *)(a4))->v))))->v)));
            }
        }
    }
    if (0.0f > ((((struct o84_float *)(t0))->v))) {
        (((struct o84_float *)(t0))->v) = 0.0f;
    }
    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x200) != 0) {
        FUN_8c06e19c((a4 + 0x90), (((int)stk + 0) + 0xC), 0x1);
    }
    *(unsigned int *)(((int)stk + 12)) = 0x0;
    EnemyLibCalcAngle((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x18), ((((struct o54_int *)(((((struct o7C_int *)(a4))->v))))->v)));
    FUN_8c105520((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x18));
    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (((((((struct o18_float *)(((int)stk + 0)))->v)) * ((((struct o84_float *)(t0))->v)))) + ((((struct o80_float *)(a4))->v)));
    u104 = (((struct o20_float *)(((int)stk + 0)))->v);
    (((struct o4_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)((a4 + 0x80)))->v)) + ((((struct o88_float *)(((((struct o6C_int *)(a4))->v))))->v)));
    t109 = *(int *)0x8C2C7234;
    (((struct o8_float *)(((int)stk + 0)))->v) = (((u104 * ((((struct o84_float *)(t0))->v)))) + ((((struct o8_float *)((a4 + 0x80)))->v)));
    t111 = FUN_8c06db1c(t109, ((int)stk + 0));
    if ((int)t111 < 0) {
        (((struct o7C_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (*(int *)(((int)stk + 16)));
        u131 = -1.0f;
    } else {
        (((struct o8C_uint *)(((((struct o6C_int *)(a4))->v))))->v) = t111;
        t116 = *(int *)((((int)stk + 0) + 0x4));
        (((struct o80_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
        *(unsigned int *)(((a4 + 0x80) + 0x4)) = t116;
        *(unsigned int *)(((a4 + 0x80) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
        t119 = *(int *)(((((int)stk + 0) + 0x18) + 0x4));
        (((struct o9C_uint *)(a4))->v) = (*(int *)(((((int)stk + 0) + 0x18) + 0x0)));
        *(unsigned int *)(((a4 + 0x9C) + 0x4)) = t119;
        *(unsigned int *)(((a4 + 0x9C) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x18) + 0x8)));
        (((struct o8C_uint *)(a4))->v) = (*(int *)(((int)stk + 16)));
        u131 = (t11 - ((((struct o84_float *)(t0))->v)));
    }
    return u131;
}

int FUN_8c054d98(int a4, int a5)
{
    int stk[5];
    register int t97;
    register int t3;
    register int t7;
    register int t10;
    register int t12;
    register int t29;
    register int t32;
    register int t34;
    register int t44;
    register int t47;
    register int t58;
    register int t62;
    register int t64;
    register int t78;
    register int t80;
    register int t82;
    register int t87;

    t97 = 0x0;
    if (((((struct o90_int *)(a4))->v)) != 0) {
    } else {
        FUN_8c055e10(a4);
        t3 = FUN_8c0560d8(((((struct o3F8_int *)(a4))->v)), a5);
        t7 = t3;
        if (t3 == 0) {
            t7 = (FUN_8c0560d8(((((struct o40C_int *)(a4))->v)), a5));
        }
        if (t7 == 0) {
            t10 = *(int *)(((a4 + 0x3E8) + 0x4));
            (((struct oB8_uint *)(a4))->v) = ((((struct o3E8_int *)(a4))->v));
            *(unsigned int *)(((a4 + 0xB8) + 0x4)) = t10;
            *(unsigned int *)(((a4 + 0xB8) + 0x8)) = (*(int *)(((a4 + 0x3E8) + 0x8)));
            t12 = (((struct o414_int *)(a4))->v);
            if (t12 != 0) {
                (((struct o244_uint *)(a4))->v) = (FUN_8c0569d8((*(short *)((t12 + 0x0))), ((((struct o244_int *)(a4))->v)), (*(int *)((t12 + 0xC))), ((int)stk + 0)));
                (((struct oB8_float *)(a4))->v) = (*(float *)(((0x0 + ((int)stk + 0)) + 0x0)));
                (((struct oC0_float *)(a4))->v) = ((((struct o8_float *)(((int)stk + 0)))->v));
            }
            FUN_8c057360(a4, 0x0);
            t97 = (FUN_8c0564b4(a4));
        } else {
            t29 = *(int *)((t7 + 0xC));
            (((struct o178_uint *)(a4))->v) = (unsigned short)(*(short *)((t7 + 0x0)));
            FUN_8c057360(a4, 0x1);
            t32 = FUN_8c0530c0((unsigned short)(*(short *)((t7 + 0x0))), 0x8C10EE68);
            if (t32 != 0) {
                (((struct o81C_float *)(a4))->v) = 0.0f;
                (((struct o820_float *)(a4))->v) = 0.0f;
                (((struct o824_float *)(a4))->v) = 0.0f;
            } else {
                t34 = *(int *)(((t29 + 0x24) + 0x4));
                (((struct o81C_uint *)(a4))->v) = (*(int *)(((t29 + 0x24) + 0x0)));
                *(unsigned int *)(((a4 + 0x81C) + 0x4)) = t34;
                *(unsigned int *)(((a4 + 0x81C) + 0x8)) = (*(int *)(((t29 + 0x24) + 0x8)));
            }
            FUN_8c0531bc(a4);
            t44 = *(int *)((t29 + 0x4));
            (((struct oB8_uint *)(a4))->v) = (*(int *)((t29 + 0x0)));
            *(unsigned int *)(((a4 + 0xB8) + 0x4)) = t44;
            *(unsigned int *)(((a4 + 0xB8) + 0x8)) = (*(int *)((t29 + 0x8)));
            t47 = FUN_8c0530c0((unsigned short)(*(short *)((t7 + 0x0))), 0x8C10E8E0);
            if (t47 != 0) {
                (((struct o174_uint *)(a4))->v) = 0x0;
                (((struct o180_uint *)(a4))->v) = (FUN_8c056d20(((((struct o168_int *)(a4))->v)), t29));
                (((struct o184_uint *)(a4))->v) = 0x0;
                (((struct o16C_uint *)(a4))->v) = 0x0;
                (((struct o170_uint *)(a4))->v) = 0x0;
                (((struct o168_uint *)(a4))->v) = (((((struct o168_int *)(a4))->v)) + (*(int *)((t29 + 0x30))));
            } else {
                (((struct o174_uint *)(a4))->v) = (FUN_8c056d20(((((struct o168_int *)(a4))->v)), t29));
                (((struct o180_uint *)(a4))->v) = 0x0;
                (((struct o184_uint *)(a4))->v) = (FUN_8c056e1c(t29));
                (((struct o16C_uint *)(a4))->v) = (FUN_8c056dc4(t29));
                (((struct o170_uint *)(a4))->v) = (FUN_8c056de4(t29));
                t58 = FUN_8c0530c0((unsigned short)(*(short *)((t7 + 0x0))), 0x8C10ECC8);
                if (t58 != 0) {
                    FUN_8c056fc8(a4);
                    t62 = FUN_8c0569d8((*(short *)((t7 + 0x0))), ((((struct o168_int *)(a4))->v)), t29, (a4 + 0xB8));
                    t64 = FUN_8c0b304c(t62, ((((struct o168_int *)(a4))->v)));
                    if ((int)t64 < 0) {
                        (((struct o1D0_uint *)(a4))->v) = 0x1;
                    } else {
                        (((struct o1D0_uint *)(a4))->v) = 0x0;
                    }
                    (((struct o168_uint *)(a4))->v) = t62;
                } else {
                    (((struct o168_uint *)(a4))->v) = (((((struct o168_int *)(a4))->v)) + (*(int *)((t29 + 0x30))));
                }
            }
            t78 = *(int *)(((t29 + 0xC) + 0x4));
            (((struct o228_uint *)(a4))->v) = (*(int *)(((t29 + 0xC) + 0x0)));
            *(unsigned int *)(((a4 + 0x228) + 0x4)) = t78;
            t80 = *(int *)(((t29 + 0xC) + 0xC));
            *(unsigned int *)(((a4 + 0x228) + 0x8)) = (*(int *)(((t29 + 0xC) + 0x8)));
            *(unsigned int *)(((a4 + 0x228) + 0xC)) = t80;
            t82 = *(int *)(((t29 + 0xC) + 0x14));
            *(unsigned int *)(((a4 + 0x228) + 0x10)) = (*(int *)(((t29 + 0xC) + 0x10)));
            *(unsigned int *)(((a4 + 0x228) + 0x14)) = t82;
            (((struct o188_uint *)(a4))->v) = (FUN_8c056e50(((((struct o168_int *)(a4))->v)), t29));
            (((struct oFC_float *)(a4))->v) = ((((struct oBC_float *)(a4))->v));
            t87 = FUN_8c0530c0((unsigned short)(*(short *)((t7 + 0x0))), 0x8C10ECC8);
            if (t87 != 0) {
                FUN_8c0572fc(a4);
                t97 = 0x13;
            } else {
                FUN_8c057288(a4);
                t97 = (FUN_8c056174(a4));
            }
        }
    }
    return t97;
}

int FUN_8c0d82e8(int a4, int a5, int a6, int a7)
{
    int stk[27];

    register int R1;
    register int R5;
    register int R9;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    v0_2 = a4;
    v0_0 = a6;
    (((struct o50_uint *)(((int)stk + 0)))->v) = (*(int *)((v0_2 + 0x0)));
    (((struct o54_uint *)(((int)stk + 0)))->v) = (*(int *)((v0_2 + 0x4)));
    (((struct o58_uint *)(((int)stk + 0)))->v) = (*(int *)((v0_2 + 0x24)));
    (((struct o5C_uint *)(((int)stk + 0)))->v) = (*(int *)((v0_2 + 0x28)));
    (((struct o60_uint *)(((int)stk + 0)))->v) = 0x0;
    (((struct o64_uint *)(((int)stk + 0)))->v) = 0x0;
    (((struct o68_uint *)(((int)stk + 0)))->v) = 0x8C2FCB90;
    v0_1 = (0x0);
    v0_2 = (v0_2);
    L_8C0D84FE:;
    if (((unsigned int)(*(int *)((v0_2 + 0x4))) <= (unsigned int)v0_1)) goto L_8C0D8508;
    v0_3 = (0x0);
    L_8C0D84F0:;
    if (((unsigned int)(*(int *)((v0_2 + 0x0))) <= (unsigned int)v0_3)) goto L_8C0D84FA;
    *(unsigned int *)(((int)stk + 96)) = v0_3;
    *(unsigned int *)(((int)stk + 100)) = v0_1;
    (((struct o4C_uint *)(((int)stk + 0)))->v) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((v0_2 + 0xC)))))((((int)stk + 0) + 0x50), (*(int *)((v0_2 + 0x14))), v0_0, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    *(unsigned int *)(((int)stk + 36)) = (*(int *)(((int)stk + 76)));
    v0_4 = ((*(int *)(((int)stk + 36))));
    if (((int)(*(int *)(((int)stk + 36))) >= 0)) goto L_8C0D836E;
    v0_4 = (v0_4);
    L_8C0D8520:;
    return v0_4;
    L_8C0D836E:;
    FUN_8c0d1c8c(v0_2, (*(int *)((v0_2 + 0x24))), (*(int *)((v0_2 + 0x28))));
    FUN_8c0d1f50(v0_2, (*(int *)((v0_2 + 0x8))));
    FUN_8c0d146c(v0_2, (*(int *)((v0_2 + 0x8))));
    FUN_8c0d194c(v0_2, (*(int *)((v0_2 + 0x8))));
    v0_5 = *(int *)((v0_2 + 0x8));
    v0_4 = (v0_5);
    if ((v0_5 == 0)) goto L_8C0D83AE;
    if ((v0_4 == 1)) goto L_8C0D83F0;
    if ((v0_4 == 2)) goto L_8C0D8440;
    if (!((v0_4 == 3))) goto L_8C0D84A4;
    *(unsigned int *)(((int)stk + 52)) = (FUN_8c0d8564(v0_2, 0x8C2FD590, 0x0));
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((int)stk + 52)));
    v0_4 = ((*(int *)(((int)stk + 8))));
    if (((int)(*(int *)(((int)stk + 8))) >= 0)) goto L_8C0D84A4;
    v0_4 = (v0_4);
    goto L_8C0D8520;
    L_8C0D84A4:;
    *(unsigned int *)(((int)stk + 48)) = (FUN_8c0d8564(v0_2, 0x8C2FD790, 0x1));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 48)));
    v0_4 = ((*(int *)(((int)stk + 4))));
    if (((int)(*(int *)(((int)stk + 4))) >= 0)) goto L_8C0D84C8;
    v0_4 = (v0_4);
    goto L_8C0D8520;
    L_8C0D84C8:;
    *(unsigned int *)(((int)stk + 44)) = (FUN_8c0d8564(v0_2, 0x8C2FD990, 0x2));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((int)stk + 44)));
    v0_4 = ((*(int *)(((int)stk + 0))));
    if (((int)(*(int *)(((int)stk + 0))) >= 0)) goto L_8C0D84EC;
    v0_4 = (v0_4);
    goto L_8C0D8520;
    L_8C0D84EC:;
    v0_3 = ((v0_3 + (*(int *)((v0_2 + 0x24)))));
    goto L_8C0D84F0;
    L_8C0D8440:;
    *(unsigned int *)(((int)stk + 60)) = (FUN_8c0d8564(v0_2, 0x8C2FD590, 0x0));
    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 60)));
    v0_4 = ((*(int *)(((int)stk + 16))));
    if (((int)(*(int *)(((int)stk + 16))) >= 0)) goto L_8C0D8460;
    v0_4 = (v0_4);
    goto L_8C0D8520;
    L_8C0D8460:;
    *(unsigned int *)(((int)stk + 56)) = (FUN_8c0d8564(v0_2, 0x8C2FD690, 0x0));
    *(unsigned int *)(((int)stk + 12)) = (*(int *)(((int)stk + 56)));
    v0_4 = ((*(int *)(((int)stk + 12))));
    if (((int)(*(int *)(((int)stk + 12))) >= 0)) goto L_8C0D84A4;
    v0_4 = (v0_4);
    goto L_8C0D8520;
    L_8C0D83F0:;
    (((struct o44_uint *)(((int)stk + 0)))->v) = (FUN_8c0d8564(v0_2, 0x8C2FD590, 0x0));
    *(unsigned int *)(((int)stk + 24)) = (*(int *)(((int)stk + 68)));
    v0_4 = ((*(int *)(((int)stk + 24))));
    if (((int)(*(int *)(((int)stk + 24))) >= 0)) goto L_8C0D8416;
    v0_4 = (v0_4);
    goto L_8C0D8520;
    L_8C0D8416:;
    (((struct o40_uint *)(((int)stk + 0)))->v) = (FUN_8c0d8564(v0_2, 0x8C2FD610, 0x0));
    *(unsigned int *)(((int)stk + 20)) = (*(int *)(((int)stk + 64)));
    v0_4 = ((*(int *)(((int)stk + 20))));
    if (((int)(*(int *)(((int)stk + 20))) >= 0)) goto L_8C0D84A4;
    v0_4 = (v0_4);
    goto L_8C0D8520;
    L_8C0D83AE:;
    v0_5 = (0x0);
    L_8C0D83E6:;
    if (((int)0x3 >= (int)v0_5)) goto L_8C0D83B4;
    goto L_8C0D84A4;
    L_8C0D83B4:;
    *(unsigned int *)(((int)stk + 32)) = v0_5;
    (((struct o48_uint *)(((int)stk + 0)))->v) = (FUN_8c0d8564(v0_2, (((*(int *)(((int)stk + 32))) << 7) + 0x8C2FD590), 0x0));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)(((int)stk + 72)));
    v0_4 = ((*(int *)(((int)stk + 28))));
    if (((int)(*(int *)(((int)stk + 28))) >= 0)) goto L_8C0D83E4;
    v0_4 = (v0_4);
    goto L_8C0D8520;
    L_8C0D83E4:;
    v0_5 = ((v0_5 + 0x1));
    goto L_8C0D83E6;
    L_8C0D84FA:;
    v0_1 = ((v0_1 + (*(int *)((v0_2 + 0x28)))));
    goto L_8C0D84FE;
    L_8C0D8508:;
    *(unsigned int *)(((int)stk + 40)) = (FUN_8c0d7748(v0_2, (*(int *)((v0_2 + 0x1C))), ((unsigned int)((unsigned int)((*(int *)((v0_2 + 0x2C))) + 0x7) >> 2) >> 1)));
    v0_4 = ((*(int *)(((int)stk + 40))));
    goto L_8C0D8520;
}

int FUN_8c06475c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[19];
    register int t0;
    register int t6;
    register float t20;
    register float t22;
    register float t24;
    register int t26;
    register int t27;
    register int t28;
    register int t32;
    register float t38;
    register float t40;
    register int t60;
    register int t47;
    register int t48;
    register int t49;
    register float u55;
    register float u56;
    register float u57;

    t0 = ((int (*)(float, float, float, float, float, float, float, float))(FUN_8c27a9f8))(f4, f5, f6, f7, f8, f9, f10, f11);
    njUnitMatrix(0x0);
    njInitCamera((((int)stk + 0) + 0xC));
    FUN_8c27c7b8((((int)stk + 0) + 0xC), (int)((((((struct o2CC_float *)(a4))->v)) * 65536.0f) / 360.0f));
    FUN_8c27c50c((((int)stk + 0) + 0xC));
    t6 = ((int (*)(void))(FUN_8c27a9f8))();
    njTranslate(0x0, 0.0f, 0.0f, -50.0f);
    njCnkSetSimpleLightColor(1.0f, 1.0f, 1.0f);
    njCnkSetSimpleLight(0.0f, 0.0f, -1.0f);
    njCnkSetSimpleLightIntensity(1.0f, 0.5f);
    njTranslate(0x0, ((((struct o29C_float *)(a4))->v)), ((((struct o2A0_float *)(a4))->v)), ((((struct o2A4_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o2A8_int *)(a4))->v)), ((((struct o2AC_int *)(a4))->v)), ((((struct o2B0_int *)(a4))->v)));
    t20 = FUN_8c0139ec(2.0f, (((((struct o2B4_float *)(a4))->v)) / 25.0f));
    t22 = FUN_8c0139ec(2.0f, (((((struct o2B8_float *)(a4))->v)) / 25.0f));
    t24 = FUN_8c0139ec(2.0f, (((((struct o2BC_float *)(a4))->v)) / 25.0f));
    njScale(0x0, t20, t22, t24);
    t26 = (((struct o27C_int *)(a4))->v);
    t27 = *(int *)0x8C900000;
    t28 = (((struct o278_int *)(a4))->v);
    if (t28 == 0) {
    } else {
        if ((unsigned int)t28 > (unsigned int)t26) {
            t32 = *(int *)((((((((((t26 << 2) << 1) + t26) << 2) << 1) + a4) + 0x80) + 0x24) + 0x4));
            *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)((((((((((t26 << 2) << 1) + t26) << 2) << 1) + a4) + 0x80) + 0x24) + 0x0)));
            *(unsigned int *)((((int)stk + 0) + 0x4)) = t32;
            *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)((((((((((t26 << 2) << 1) + t26) << 2) << 1) + a4) + 0x80) + 0x24) + 0x8)));
            t49 = *(int *)(((((((((t26 << 2) << 1) + t26) << 2) << 1) + a4) + 0x80) + 0x30));
            t48 = *(int *)(((((((((t26 << 2) << 1) + t26) << 2) << 1) + a4) + 0x80) + 0x34));
            t47 = *(int *)(((((((((t26 << 2) << 1) + t26) << 2) << 1) + a4) + 0x80) + 0x38));
            t38 = FUN_8c0139ec(2.0f, (((((struct o3C_float *)((((((((t26 << 2) << 1) + t26) << 2) << 1) + a4) + 0x80)))->v)) / 25.0f));
            t40 = FUN_8c0139ec(2.0f, (((((struct o40_float *)((((((((t26 << 2) << 1) + t26) << 2) << 1) + a4) + 0x80)))->v)) / 25.0f));
            u55 = ((FUN_8c0139ec(2.0f, (((((struct o44_float *)((((((((t26 << 2) << 1) + t26) << 2) << 1) + a4) + 0x80)))->v)) / 25.0f))) * 0.25f);
            u56 = (t40 * 0.25f);
            u57 = (t38 * 0.25f);
        } else {
            *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (((((struct o24_float *)((((((((t26 << 2) << 1) + t26) << 2) << 1) + a4) + 0x38)))->v)) + 2.4000001f);
            (((struct o8_float *)(((int)stk + 0)))->v) = 0.0f;
            (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
            t47 = 0x0;
            t48 = 0x0;
            t49 = 0x0;
            u55 = 0.25f;
            u56 = 0.25f;
            u57 = 0.25f;
        }
        t60 = ((int (*)(void))(FUN_8c27a9f8))();
        njTranslate(0x0, (*(float *)(((0x0 + ((int)stk + 0)) + 0x0))), (*(float *)(((int)stk + 4))), (*(float *)(((int)stk + 8))));
        njRotateXYZ(0x0, t49, t48, t47);
        njScale(0x0, (u57 * 0.800000012f), (u56 * 0.800000012f), (u55 * 0.800000012f));
        FUN_8c237732(t27);
        FUN_8c27a8a0();
    }
    FUN_8c27a8a0();
    FUN_8c27a8a0();
    return (njControl3D(0x0));
}

int drGamePlayer(int a4, int a5)
{
    int stk[58];
    register int t1;
    register int t3;
    register int t5;
    register int t7;
    register int t9;
    register int t11;
    register int t13;
    register int t15;
    register int t17;
    register int t19;
    register int t21;
    register int t23;
    register int t25;
    register int t27;
    register int t29;
    register int t31;
    register int t34;
    register int t37;
    register int t38;
    register int t39;
    register int t40;
    register int t41;
    register int t42;
    register int t43;
    register int t64;
    register int t67;
    register int t98;
    register int t70;
    register int t71;
    register int t72;
    register int t73;
    register int t74;
    register int t75;
    register int t76;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t1 = (((struct o4_int *)0x8C10B840)->v);
    (((struct oB4_uint *)(((int)stk + 0)))->v) = ((((struct o0_int *)0x8C10B840)->v));
    *(unsigned int *)(((0xB4 + ((int)stk + 0)) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C10B840)->v);
    *(unsigned int *)(((0xB4 + ((int)stk + 0)) + 0x8)) = ((((struct o8_int *)0x8C10B840)->v));
    *(unsigned int *)(((0xB4 + ((int)stk + 0)) + 0xC)) = t3;
    t5 = (((struct o14_int *)0x8C10B840)->v);
    *(unsigned int *)(((0xB4 + ((int)stk + 0)) + 0x10)) = ((((struct o10_int *)0x8C10B840)->v));
    *(unsigned int *)(((0xB4 + ((int)stk + 0)) + 0x14)) = t5;
    t7 = (((struct o1C_int *)0x8C10B840)->v);
    *(unsigned int *)(((0xB4 + ((int)stk + 0)) + 0x18)) = ((((struct o18_int *)0x8C10B840)->v));
    *(unsigned int *)(((0xB4 + ((int)stk + 0)) + 0x1C)) = t7;
    t9 = (((struct o24_int *)0x8C10B840)->v);
    *(unsigned int *)(((0xB4 + ((int)stk + 0)) + 0x20)) = ((((struct o20_int *)0x8C10B840)->v));
    *(unsigned int *)(((0xB4 + ((int)stk + 0)) + 0x24)) = t9;
    t11 = (((struct o2C_int *)0x8C10B840)->v);
    *(unsigned int *)(((0xB4 + ((int)stk + 0)) + 0x28)) = ((((struct o28_int *)0x8C10B840)->v));
    *(unsigned int *)(((0xB4 + ((int)stk + 0)) + 0x2C)) = t11;
    t13 = (((struct o34_int *)0x8C10B840)->v);
    (((struct o84_uint *)(((int)stk + 0)))->v) = ((((struct o30_int *)0x8C10B840)->v));
    *(unsigned int *)(((0x84 + ((int)stk + 0)) + 0x4)) = t13;
    t15 = (((struct o3C_int *)0x8C10B840)->v);
    *(unsigned int *)(((0x84 + ((int)stk + 0)) + 0x8)) = ((((struct o38_int *)0x8C10B840)->v));
    *(unsigned int *)(((0x84 + ((int)stk + 0)) + 0xC)) = t15;
    t17 = (((struct o4_int *)0x8C10B880)->v);
    *(unsigned int *)(((0x84 + ((int)stk + 0)) + 0x10)) = ((((struct o0_int *)0x8C10B880)->v));
    *(unsigned int *)(((0x84 + ((int)stk + 0)) + 0x14)) = t17;
    t19 = (((struct oC_int *)0x8C10B880)->v);
    *(unsigned int *)(((0x84 + ((int)stk + 0)) + 0x18)) = ((((struct o8_int *)0x8C10B880)->v));
    *(unsigned int *)(((0x84 + ((int)stk + 0)) + 0x1C)) = t19;
    t21 = (((struct o14_int *)0x8C10B880)->v);
    *(unsigned int *)(((0x84 + ((int)stk + 0)) + 0x20)) = ((((struct o10_int *)0x8C10B880)->v));
    *(unsigned int *)(((0x84 + ((int)stk + 0)) + 0x24)) = t21;
    t23 = (((struct o1C_int *)0x8C10B880)->v);
    *(unsigned int *)(((0x84 + ((int)stk + 0)) + 0x28)) = ((((struct o18_int *)0x8C10B880)->v));
    *(unsigned int *)(((0x84 + ((int)stk + 0)) + 0x2C)) = t23;
    t25 = (((struct o24_int *)0x8C10B880)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = ((((struct o20_int *)0x8C10B880)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x4)) = t25;
    t27 = (((struct o2C_int *)0x8C10B880)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x8)) = ((((struct o28_int *)0x8C10B880)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0xC)) = t27;
    t29 = (((struct o34_int *)0x8C10B880)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = ((((struct o30_int *)0x8C10B880)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = t29;
    t31 = (((struct o3C_int *)0x8C10B880)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x8)) = ((((struct o38_int *)0x8C10B880)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0xC)) = t31;
    FUN_8c27c8cc(0x203);
    t34 = FUN_8c013de0((*(int *)(((int)stk + 0))), 0xA);
    if ((int)0x4 > (int)0x0) {
        t37 = FUN_8c013de0(t34, 0x4);
        t38 = FUN_8c013ca8(t34, 0x4);
        t39 = 0x0;
        t40 = (0x0 + (0xB4 + ((int)stk + 0)));
        t41 = (0x0 + (((int)stk + 0) + 0x24));
        t42 = 0x0;
        t43 = 0x0;
        for (;;) {
            FUN_8c27a488(t41, t40, 0xC);
            *(float *)(((t43 + (((int)stk + 0) + 0x30)) + 0x0)) = ((((float)t37 * 0.25f)) + (*(float *)(((t42 + (((int)stk + 0) + 0x14)) + 0x0))));
            t39 = (t39 + 0x1);
            *(float *)(((t43 + (((int)stk + 0) + 0x34)) + 0x0)) = ((((float)t38 * 0.319999993f)) + (*(float *)(((t42 + (((int)stk + 0) + 0x4)) + 0x0))));
            t40 = (t40 + 0xC);
            *(unsigned int *)((t43 + (((int)stk + 0) + 0x38))) = a5;
            t41 = (t41 + 0x18);
            t42 = (t42 + 0x4);
            t43 = (t43 + 0x18);
            if ((int)0x4 <= (int)t39) {
                break;
            }
        }
    }
    FUN_8c275bf0((((int)stk + 0) + 0x24), 0x4, 0x1);
    t64 = 0x0;
    if (t34 == 9) {
        t64 = 0x1;
    }
    t67 = FUN_8c013ca8((*(int *)(((int)stk + 0))), 0xA);
    t98 = t67;
    if ((int)(t64 + t67) > 0) {
        if ((int)0x4 > (int)0x0) {
            t70 = FUN_8c013de0(((t64 + t67) - 1), 0x4);
            t71 = FUN_8c013ca8(((t64 + t67) - 1), 0x4);
            t72 = 0x0;
            t73 = 0x0;
            t74 = 0x0;
            t75 = (0x0 + (((int)stk + 0) + 0x24));
            t76 = (0x0 + (0x84 + ((int)stk + 0)));
            for (;;) {
                FUN_8c27a488(t75, t76, 0xC);
                *(float *)(((t73 + (((int)stk + 0) + 0x30)) + 0x0)) = ((((float)t70 * 0.25f)) + (*(float *)(((t74 + (((int)stk + 0) + 0x14)) + 0x0))));
                t72 = (t72 + 0x1);
                *(float *)(((t73 + (((int)stk + 0) + 0x34)) + 0x0)) = ((((float)t71 * 0.330000013f)) + (*(float *)(((t74 + (((int)stk + 0) + 0x4)) + 0x0))));
                t76 = (t76 + 0xC);
                *(unsigned int *)((t73 + (((int)stk + 0) + 0x38))) = a5;
                t75 = (t75 + 0x18);
                t74 = (t74 + 0x4);
                t73 = (t73 + 0x18);
                if ((int)0x4 <= (int)t72) {
                    break;
                }
            }
        }
        t98 = (FUN_8c275bf0((((int)stk + 0) + 0x24), 0x4, 0x1));
    }
    return t98;
}

int FUN_8c0b6ac0(int a4, int a5)
{
    int stk[11];
    register float t0;
    register float u18;
    register float u37;
    register int t39;
    register int t41;
    register int t44;
    register int t47;
    register int t50;
    register int t52;
    register int t53;
    register int t56;
    register int t60;
    register int t62;
    register int t65;
    register int t68;
    register int t71;
    register int t74;
    register int t77;
    register float u8;
    float u9;
    register float u27;
    float u28;
    register int t34;

    t0 = FUN_8c104968((a4 + 0x8), (a5 + 0x8));
    (((struct oC_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(a4))->v)) - ((((struct o14_float *)(a4))->v)));
    (((struct o10_float *)(((int)stk + 0)))->v) = (((((struct oC_float *)(a4))->v)) - ((((struct o18_float *)(a4))->v)));
    (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o10_float *)(a4))->v)) - ((((struct o1C_float *)(a4))->v)));
    u18 = 0.0f;
    if ((((((struct oC_float *)(((int)stk + 0)))->v)) == 0.0f) && ((u8 = *(float *)(((int)stk + 16)), u8 == 0.0f) && (u9 = *(float *)(((int)stk + 20)), u9 == 0.0f))) {
    } else {
        u18 = (njUnitVector((((int)stk + 0) + 0xC)));
    }
    *(float *)(((int)stk + 0)) = (((((struct o8_float *)(a5))->v)) - ((((struct o14_float *)(a5))->v)));
    (((struct o4_float *)(((int)stk + 0)))->v) = (((((struct oC_float *)(a5))->v)) - ((((struct o18_float *)(a5))->v)));
    (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct o10_float *)(a5))->v)) - ((((struct o1C_float *)(a5))->v)));
    u37 = 0.0f;
    if (((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))) == 0.0f) && ((u27 = *(float *)(((int)stk + 4)), u27 == 0.0f) && (u28 = *(float *)(((int)stk + 8)), u28 == 0.0f))) {
        t34 = (a5 + 0xC);
    } else {
        u37 = (njUnitVector(((int)stk + 0)));
    }
    t39 = ((int (*)(void))(FUN_8c0b9350))();
    t41 = *(int *)(((((int)stk + 0) + 0xC) + 0x4));
    *(unsigned int *)((t39 + 0x0)) = (*(int *)(((((int)stk + 0) + 0xC) + 0x0)));
    *(unsigned int *)((t39 + 0x4)) = t41;
    *(unsigned int *)((t39 + 0x8)) = (*(int *)(((((int)stk + 0) + 0xC) + 0x8)));
    t44 = *(int *)((((int)stk + 0) + 0x4));
    *(unsigned int *)(((t39 + 0xC) + 0x0)) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((t39 + 0xC) + 0x4)) = t44;
    *(unsigned int *)(((t39 + 0xC) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    (((struct o18_float *)(t39))->v) = u18;
    (((struct o1C_float *)(t39))->v) = u37;
    t47 = *(int *)(((a4 + 0x8) + 0x4));
    *(unsigned int *)(((t39 + 0x20) + 0x0)) = (*(int *)(((a4 + 0x8) + 0x0)));
    *(unsigned int *)(((t39 + 0x20) + 0x4)) = t47;
    *(unsigned int *)(((t39 + 0x20) + 0x8)) = (*(int *)(((a4 + 0x8) + 0x8)));
    t50 = *(int *)(((a5 + 0x8) + 0x4));
    *(unsigned int *)(((t39 + 0x2C) + 0x0)) = (*(int *)(((a5 + 0x8) + 0x0)));
    *(unsigned int *)(((t39 + 0x2C) + 0x4)) = t50;
    *(unsigned int *)(((t39 + 0x2C) + 0x8)) = (*(int *)(((a5 + 0x8) + 0x8)));
    t52 = *(int *)(((a4 + 0x14) + 0x0));
    t53 = *(int *)(((a4 + 0x14) + 0x4));
    *(unsigned int *)(((t39 + 0x38) + 0x0)) = t52;
    *(unsigned int *)(((t39 + 0x38) + 0x4)) = t53;
    *(unsigned int *)(((t39 + 0x38) + 0x8)) = (*(int *)(((a4 + 0x14) + 0x8)));
    t56 = *(int *)(((a5 + 0x14) + 0x4));
    (((struct o44_uint *)(t39))->v) = (*(int *)(((a5 + 0x14) + 0x0)));
    *(unsigned int *)(((t39 + 0x44) + 0x4)) = t56;
    *(unsigned int *)(((t39 + 0x44) + 0x8)) = (*(int *)(((a5 + 0x14) + 0x8)));
    (((struct o50_uint *)(t39))->v) = (unsigned short)(*(short *)((a4 + 0x2)));
    (((struct o54_uint *)(t39))->v) = (unsigned short)(*(short *)((a5 + 0x2)));
    t60 = ((int (*)(void))(FUN_8c0b9350))();
    t62 = *(int *)((((int)stk + 0) + 0x4));
    *(unsigned int *)((t60 + 0x0)) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)((t60 + 0x4)) = t62;
    *(unsigned int *)((t60 + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t65 = *(int *)(((((int)stk + 0) + 0xC) + 0x4));
    *(unsigned int *)(((t60 + 0xC) + 0x0)) = (*(int *)(((((int)stk + 0) + 0xC) + 0x0)));
    *(unsigned int *)(((t60 + 0xC) + 0x4)) = t65;
    *(unsigned int *)(((t60 + 0xC) + 0x8)) = (*(int *)(((((int)stk + 0) + 0xC) + 0x8)));
    (((struct o18_float *)(t60))->v) = u37;
    (((struct o1C_float *)(t60))->v) = u18;
    t68 = *(int *)(((a5 + 0x8) + 0x4));
    *(unsigned int *)(((t60 + 0x20) + 0x0)) = (*(int *)(((a5 + 0x8) + 0x0)));
    *(unsigned int *)(((t60 + 0x20) + 0x4)) = t68;
    *(unsigned int *)(((t60 + 0x20) + 0x8)) = (*(int *)(((a5 + 0x8) + 0x8)));
    t71 = *(int *)(((a4 + 0x8) + 0x4));
    *(unsigned int *)(((t60 + 0x2C) + 0x0)) = (*(int *)(((a4 + 0x8) + 0x0)));
    *(unsigned int *)(((t60 + 0x2C) + 0x4)) = t71;
    *(unsigned int *)(((t60 + 0x2C) + 0x8)) = (*(int *)(((a4 + 0x8) + 0x8)));
    t74 = *(int *)(((a5 + 0x14) + 0x4));
    *(unsigned int *)(((t60 + 0x38) + 0x0)) = (*(int *)(((a5 + 0x14) + 0x0)));
    *(unsigned int *)(((t60 + 0x38) + 0x4)) = t74;
    *(unsigned int *)(((t60 + 0x38) + 0x8)) = (*(int *)(((a5 + 0x14) + 0x8)));
    t77 = *(int *)(((a4 + 0x14) + 0x4));
    (((struct o44_uint *)(t60))->v) = (*(int *)(((a4 + 0x14) + 0x0)));
    *(unsigned int *)(((t60 + 0x44) + 0x4)) = t77;
    *(unsigned int *)(((t60 + 0x44) + 0x8)) = (*(int *)(((a4 + 0x14) + 0x8)));
    (((struct o50_uint *)(t60))->v) = (unsigned short)(*(short *)((a5 + 0x2)));
    (((struct o54_uint *)(t60))->v) = (unsigned short)(*(short *)((a4 + 0x2)));
    return (FUN_8c0b6724(0x4, t60, t39, 0x54, t0));
}

int FUN_8c2814d0(int a4, int a5, int a6, int a7)
{
    int stk[13];
    register int t0;
    register int t3;
    register float u6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register float u15;
    register int t17;
    register int t23;
    register float u51;
    register int t82;
    register int t86;
    register int t94;
    register int t98;
    register int t99;
    register int t100;
    register int t101;
    register int t102;
    register int t103;
    register int t104;
    register float u14;
    register float u19;
    register float u20;
    register float u21;
    float u22;
    register int t71;
    register int t72;
    register int t75;
    register int t77;
    register int t78;
    register float u79;
    register float u52;
    float u53;
    register float u54;
    float u55;
    register float u67;

    if ((int)a7 > 0) {
        *(int *)((int)stk + 48) = 0x0;
        *(int *)((int)stk + 44) = 0x0;
        *(int *)((int)stk + 36) = a5;
        *(int *)((int)stk + 32) = 0x0;
        *(unsigned int *)(((int)stk + 4)) = a4;
        *(unsigned int *)(((int)stk + 0)) = a5;
        *(unsigned int *)(((int)stk + 16)) = 0x1;
        t0 = *(int *)(((int)stk + 0));
        *(unsigned int *)(((int)stk + 12)) = (t0 - 1);
        *(unsigned int *)(((int)stk + 8)) = 0x0;
        t3 = *(int *)(((int)stk + 4));
        t9 = *(int *)(((int)stk + 16));
        *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) - 2);
        u6 = *(float *)0x8C32FDC4;
        t7 = 0x8C32FDC4;
        t8 = t3;
        t10 = a7;
        t11 = 0x0;
        t12 = a6;
        t13 = ((((((t0 - 1) << 1) + (t0 - 1)) << 2) << 1) + t3);
        for (;;) {
            u15 = (((struct oC_float *)(t8))->v);
            t17 = *(int *)(((int)stk + 4));
            t23 = 0x1;
            if ((u15 > 0.0f) && (((1.0f / u6) > u15) && ((u19 = (((struct oC_float *)(t13))->v), u14 = u19, u14 > 0.0f) && ((u20 = (((struct oC_float *)(t13))->v), (1.0f / u6) > u20) && ((u21 = (((struct oC_float *)((((((t9 << 1) + t9) << 2) << 1) + t17)))->v), u14 = u21, u14 > 0.0f) && (u22 = (((struct oC_float *)((((((t9 << 1) + t9) << 2) << 1) + t17)))->v), (1.0f / u6) > u22)))))) {
                t23 = 0x0;
            }
            if (t23 == 0) {
                if (t11 == 0) {
                    t12 = (t12 + 0x1C);
                    *(unsigned int *)(((t12 - 0x4) + 0x0)) = (*(int *)((t8 + 0x0)));
                    t12 = (t12 - 0x4);
                    *(float *)(((t12 - 0x4) + 0x0)) = ((((struct o4_float *)(t8))->v));
                    t12 = (t12 - 0x4);
                    *(float *)(((t12 - 0x4) + 0x0)) = ((((struct o8_float *)(t8))->v));
                    t12 = (t12 - 0x4);
                    *(float *)(((t12 - 0x4) + 0x0)) = ((((struct oC_float *)(t8))->v));
                    t12 = (t12 - 0x4);
                    *(float *)(((t12 - 0x4) + 0x0)) = ((((struct o10_float *)(t8))->v));
                    t12 = (t12 - 0x4);
                    *(float *)(((t12 - 0x4) + 0x0)) = ((((struct o14_float *)(t8))->v));
                    t12 = (t12 - 0x4);
                    *(unsigned int *)(((t12 - 0x4) + 0x0)) = 0xE0000000;
                    t12 = (t12 - 0x4);
                    _builtin_prefetch((void *)t12);
                    t11 = (t11 + 0x1);
                    t12 = (t12 + 0x20);
                }
                t12 = (t12 + 0x1C);
                *(unsigned int *)(((t12 - 0x4) + 0x0)) = (*(int *)((t13 + 0x0)));
                t12 = (t12 - 0x4);
                *(float *)(((t12 - 0x4) + 0x0)) = ((((struct o4_float *)(t13))->v));
                t12 = (t12 - 0x4);
                *(float *)(((t12 - 0x4) + 0x0)) = ((((struct o8_float *)(t13))->v));
                t12 = (t12 - 0x4);
                *(float *)(((t12 - 0x4) + 0x0)) = ((((struct oC_float *)(t13))->v));
                t12 = (t12 - 0x4);
                *(float *)(((t12 - 0x4) + 0x0)) = ((((struct o10_float *)(t13))->v));
                t12 = (t12 - 0x4);
                *(float *)(((t12 - 0x4) + 0x0)) = ((((struct o14_float *)(t13))->v));
                t12 = (t12 - 0x4);
                *(unsigned int *)(((t12 - 0x4) + 0x0)) = 0xE0000000;
                t12 = (t12 - 0x4);
                _builtin_prefetch((void *)t12);
                t12 = (t12 + 0x20);
                t71 = t7;
                t72 = (((((t9 << 1) + t9) << 2) << 1) + t17);
                t75 = t8;
                t77 = t9;
                t78 = t10;
                u79 = u14;
            } else {
                if (t11 != 0) {
                    t12 = (t12 + 0x1C);
                    *(unsigned int *)(((t12 - 0x4) + 0x0)) = (*(int *)((t13 + 0x0)));
                    t12 = (t12 - 0x4);
                    *(float *)(((t12 - 0x4) + 0x0)) = ((((struct o4_float *)(t13))->v));
                    t12 = (t12 - 0x4);
                    *(float *)(((t12 - 0x4) + 0x0)) = ((((struct o8_float *)(t13))->v));
                    t12 = (t12 - 0x4);
                    *(float *)(((t12 - 0x4) + 0x0)) = ((((struct oC_float *)(t13))->v));
                    t12 = (t12 - 0x4);
                    *(float *)(((t12 - 0x4) + 0x0)) = ((((struct o10_float *)(t13))->v));
                    t12 = (t12 - 0x4);
                    *(float *)(((t12 - 0x4) + 0x0)) = ((((struct o14_float *)(t13))->v));
                    t12 = (t12 - 0x4);
                    *(unsigned int *)(((t12 - 0x4) + 0x0)) = 0xF0000000;
                    t12 = (t12 - 0x4);
                    _builtin_prefetch((void *)t12);
                    t11 = 0x0;
                    t12 = (t12 + 0x20);
                }
                u51 = (((struct oC_float *)(t8))->v);
                t72 = (((((t9 << 1) + t9) << 2) << 1) + t17);
                if (((u51 > 0.0f) && ((1.0f / u6) > u51)) || (((u52 = (((struct oC_float *)(t13))->v), u14 = u52, u14 > 0.0f) && (u53 = (((struct oC_float *)(t13))->v), u14 = u53, (1.0f / u6) > u14)) || ((u54 = (((struct oC_float *)((((((t9 << 1) + t9) << 2) << 1) + t17)))->v), u14 = u54, u14 > 0.0f) && (u55 = (((struct oC_float *)((((((t9 << 1) + t9) << 2) << 1) + t17)))->v), u14 = u55, (1.0f / u6) > u14)))) {
                    t72 = (((((t9 << 1) + t9) << 2) << 1) + t17);
                    t9 = (((((t9 << 1) + t9) << 2) << 1) + t17);
                    t10 = t12;
                    t12 = (FUN_8c281720(t8, t13, t9, t10));
                } else {
                    t71 = t7;
                    t75 = t8;
                    t77 = t9;
                    t78 = t10;
                    u67 = u14;
                }
                u79 = u67;
            }
            t82 = *(int *)(((int)stk + 8));
            u14 = u79;
            t7 = t71;
            t8 = t75;
            t9 = t77;
            t10 = t78;
            *(unsigned int *)(((int)stk + 8)) = (t82 + 0x1);
            if (((t82 + 0x1) & 0x1) != 0) {
                t9 = (*(int *)(((int)stk + 12)));
                t9 = (t9 - 1);
                *(unsigned int *)(((int)stk + 12)) = t9;
            } else {
                t9 = (*(int *)(((int)stk + 16)));
                t9 = (t9 + 0x1);
                *(unsigned int *)(((int)stk + 16)) = t9;
            }
            t86 = *(int *)(((int)stk + 0));
            t8 = t13;
            *(unsigned int *)(((int)stk + 0)) = (t86 - 1);
            t13 = t72;
            if ((int)(t86 - 1) > 0) continue;
            break;
        }
        t94 = t12;
        if (t11 != 0) {
            *(unsigned int *)((((t12 + 0x1C) - 0x4) + 0x0)) = (*(int *)((t72 + 0x0)));
            *(float *)(((((t12 + 0x1C) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(t72))->v));
            *(float *)((((((t12 + 0x1C) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(t72))->v));
            *(float *)(((((((t12 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(t72))->v));
            *(float *)((((((((t12 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o10_float *)(t72))->v));
            *(float *)(((((((((t12 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o14_float *)(t72))->v));
            *(unsigned int *)((((((((((t12 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
            _builtin_prefetch((void *)((((((((t12 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
            t94 = (((((((((t12 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        }
        return t94;
    }
    t98 = 0x0;
    t99 = a5;
    t100 = a6;
    t101 = 0x0;
    t102 = a5;
    t103 = 0xE0000000;
    t104 = 0x0;
    for (;;) {
        t100 = (t100 + 0x1C);
        *(unsigned int *)(((t100 - 0x4) + 0x0)) = (*(int *)(((((((t98 << 1) + t98) << 2) << 1) + a4) + 0x0)));
        t100 = (t100 - 0x4);
        *(float *)(((t100 - 0x4) + 0x0)) = ((((struct o4_float *)((((((t98 << 1) + t98) << 2) << 1) + a4)))->v));
        t100 = (t100 - 0x4);
        *(float *)(((t100 - 0x4) + 0x0)) = ((((struct o4_float *)(((((((t98 << 1) + t98) << 2) << 1) + a4) + 0x4)))->v));
        t100 = (t100 - 0x4);
        *(float *)(((t100 - 0x4) + 0x0)) = ((((struct o4_float *)((((((((t98 << 1) + t98) << 2) << 1) + a4) + 0x4) + 0x4)))->v));
        t100 = (t100 - 0x4);
        *(float *)(((t100 - 0x4) + 0x0)) = ((((struct o4_float *)(((((((((t98 << 1) + t98) << 2) << 1) + a4) + 0x4) + 0x4) + 0x4)))->v));
        t100 = (t100 - 0x4);
        *(float *)(((t100 - 0x4) + 0x0)) = ((((struct o4_float *)((((((((((t98 << 1) + t98) << 2) << 1) + a4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        t100 = (t100 - 0x4);
        *(unsigned int *)(((t100 - 0x4) + 0x0)) = t103;
        t100 = (t100 - 0x4);
        _builtin_prefetch((void *)t100);
        t104 = (t104 + 0x1);
        t100 = (t100 + 0x20);
        if ((t104 & 0x1) != 0) {
            t102 = (t102 - 1);
            t98 = t102;
        } else {
            t101 = (t101 + 0x1);
            t98 = t101;
        }
        t99 = (t99 - 0x1);
        if (t99 == 0) {
            t103 = 0xF0000000;
        }
        if ((int)t99 < 0) {
            break;
        }
    }
    return t100;
}

int FUN_8c24b4cc(int a4, int a5, int a6, int a7, int a8)
{
    register int t90;
    int t2;
    register int t3;
    register float u10;
    register float u14;
    register float u17;
    register float u20;
    register float u23;
    register float u26;
    register float u29;
    register float u33;
    register float u36;
    register float u41;
    register float u45;
    register float u49;
    register int t127;
    register int t98;
    register float u101;
    register float u105;
    register float u109;
    register float u113;
    int t133;
    register float u136;
    register float u140;
    register float u144;
    register float u148;

    t90 = a5;
    if ((0x1 & ((unsigned char)a4 - 16)) == 0) {
    } else {
        t2 = (((struct o0_int *)0x8C32FDE0)->v);
        t3 = *(int *)((a5 + 0x0));
        if ((0x10 & t2) != 0) {
            *(float *)((a6 + 0x0)) = ((((struct o3C_float *)0x8C32FDE0)->v));
            (((struct o4_float *)(a6))->v) = ((((struct o0_float *)0x8C32FE20)->v));
            (((struct o4_float *)((a6 + 0x4)))->v) = ((((struct o4_float *)0x8C32FE20)->v));
            (((struct o4_float *)(((a6 + 0x4) + 0x4)))->v) = ((((struct o8_float *)0x8C32FE20)->v));
        } else {
            if (a6 != 0) {
                if ((t2 & 0x20) != 0) {
                    u10 = (float)(unsigned char)((unsigned int)((unsigned int)t3 >> 16) >> 8);
                    if ((int)(unsigned char)((unsigned int)((unsigned int)t3 >> 16) >> 8) < 0) {
                        u10 = ((float)(unsigned char)((unsigned int)((unsigned int)t3 >> 16) >> 8) + 4.2949673e+09f);
                    }
                    u14 = ((((struct o3C_float *)0x8C32FDE0)->v));
                    u14 = u14 + 0.00392156979f * u10;
                    *(float *)((a6 + 0x0)) = u14;
                    u17 = (float)(unsigned char)((unsigned int)t3 >> 16);
                    if ((int)(unsigned char)((unsigned int)t3 >> 16) < 0) {
                        u17 = ((float)(unsigned char)((unsigned int)t3 >> 16) + 4.2949673e+09f);
                    }
                    u20 = ((((struct o0_float *)0x8C32FE20)->v));
                    u20 = u20 + 0.00392156979f * u17;
                    (((struct o4_float *)(a6))->v) = u20;
                    u23 = (float)(unsigned char)((unsigned int)t3 >> 8);
                    if ((int)(unsigned char)((unsigned int)t3 >> 8) < 0) {
                        u23 = ((float)(unsigned char)((unsigned int)t3 >> 8) + 4.2949673e+09f);
                    }
                    u26 = ((((struct o4_float *)0x8C32FE20)->v));
                    u26 = u26 + 0.00392156979f * u23;
                    (((struct o4_float *)((a6 + 0x4)))->v) = u26;
                    u29 = (float)(unsigned char)t3;
                    if ((int)(unsigned char)t3 < 0) {
                        u29 = ((float)(unsigned char)t3 + 4.2949673e+09f);
                    }
                    u33 = ((((struct o8_float *)0x8C32FE20)->v));
                    u33 = u33 + 0.00392156979f * u29;
                    (((struct o4_float *)(((a6 + 0x4) + 0x4)))->v) = u33;
                } else {
                    u36 = (float)(unsigned char)((unsigned int)((unsigned int)t3 >> 16) >> 8);
                    if ((int)(unsigned char)((unsigned int)((unsigned int)t3 >> 16) >> 8) < 0) {
                        u36 = ((float)(unsigned char)((unsigned int)((unsigned int)t3 >> 16) >> 8) + 4.2949673e+09f);
                    }
                    *(float *)((a6 + 0x0)) = (u36 * 0.00392156979f);
                    u41 = (float)(unsigned char)((unsigned int)t3 >> 16);
                    if ((int)(unsigned char)((unsigned int)t3 >> 16) < 0) {
                        u41 = ((float)(unsigned char)((unsigned int)t3 >> 16) + 4.2949673e+09f);
                    }
                    (((struct o4_float *)(a6))->v) = (u41 * 0.00392156979f);
                    u45 = (float)(unsigned char)((unsigned int)t3 >> 8);
                    if ((int)(unsigned char)((unsigned int)t3 >> 8) < 0) {
                        u45 = ((float)(unsigned char)((unsigned int)t3 >> 8) + 4.2949673e+09f);
                    }
                    (((struct o4_float *)((a6 + 0x4)))->v) = (u45 * 0.00392156979f);
                    u49 = (float)(unsigned char)t3;
                    if ((int)(unsigned char)t3 < 0) {
                        u49 = ((float)(unsigned char)t3 + 4.2949673e+09f);
                    }
                    (((struct o4_float *)(((a6 + 0x4) + 0x4)))->v) = (u49 * 0.00392156979f);
                }
            }
        }
        t90 = (a5 + 0x4);
    }
    t127 = t90;
    if ((0x2 & ((unsigned char)a4 - 16)) != 0) {
        t98 = *(int *)((t90 + 0x0));
        if (a7 != 0) {
            u101 = (float)(unsigned char)((unsigned int)((unsigned int)t98 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t98 >> 16) >> 8) < 0) {
                u101 = ((float)(unsigned char)((unsigned int)((unsigned int)t98 >> 16) >> 8) + 4.2949673e+09f);
            }
            *(float *)((a7 + 0x0)) = (u101 * 0.00392156979f);
            u105 = (float)(unsigned char)((unsigned int)t98 >> 16);
            if ((int)(unsigned char)((unsigned int)t98 >> 16) < 0) {
                u105 = ((float)(unsigned char)((unsigned int)t98 >> 16) + 4.2949673e+09f);
            }
            (((struct o4_float *)(a7))->v) = (u105 * 0.00392156979f);
            u109 = (float)(unsigned char)((unsigned int)t98 >> 8);
            if ((int)(unsigned char)((unsigned int)t98 >> 8) < 0) {
                u109 = ((float)(unsigned char)((unsigned int)t98 >> 8) + 4.2949673e+09f);
            }
            (((struct o4_float *)((a7 + 0x4)))->v) = (u109 * 0.00392156979f);
            u113 = (float)(unsigned char)t98;
            if ((int)(unsigned char)t98 < 0) {
                u113 = ((float)(unsigned char)t98 + 4.2949673e+09f);
            }
            (((struct o4_float *)(((a7 + 0x4) + 0x4)))->v) = (u113 * 0.00392156979f);
        }
        t127 = (t90 + 0x4);
    }
    if (((((unsigned char)a4 - 16) & 0x4) != 0) && (t133 = *(int *)((t127 + 0x0)), a8 != 0)) {
        if ((int)(unsigned char)((unsigned int)((unsigned int)t133 >> 16) >> 8) < 0) {
            u136 = ((float)(unsigned char)((unsigned int)((unsigned int)t133 >> 16) >> 8) + 4.2949673e+09f);
        } else {
            u136 = (float)(unsigned char)((unsigned int)((unsigned int)t133 >> 16) >> 8);
        }
        *(float *)((a8 + 0x0)) = (u136 * 0.00392156979f);
        if ((int)(unsigned char)((unsigned int)t133 >> 16) < 0) {
            u140 = ((float)(unsigned char)((unsigned int)t133 >> 16) + 4.2949673e+09f);
        } else {
            u140 = (float)(unsigned char)((unsigned int)t133 >> 16);
        }
        (((struct o4_float *)(a8))->v) = (u140 * 0.00392156979f);
        if ((int)(unsigned char)((unsigned int)t133 >> 8) < 0) {
            u144 = ((float)(unsigned char)((unsigned int)t133 >> 8) + 4.2949673e+09f);
        } else {
            u144 = (float)(unsigned char)((unsigned int)t133 >> 8);
        }
        (((struct o4_float *)((a8 + 0x4)))->v) = (u144 * 0.00392156979f);
        if ((int)(unsigned char)t133 < 0) {
            u148 = ((float)(unsigned char)t133 + 4.2949673e+09f);
        } else {
            u148 = (float)(unsigned char)t133;
        }
        (((struct o4_float *)(((a8 + 0x4) + 0x4)))->v) = (u148 * 0.00392156979f);
    }
    return FUN_8c27854e(a4);
}
