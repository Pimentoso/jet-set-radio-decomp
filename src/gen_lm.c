/* Straight-line functions with calls and guards (batch gen_lm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o118_int { char p[0x118]; int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o138_int { char p[0x138]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o168_int { char p[0x168]; int v; };
struct o16C_float { char p[0x16C]; float v; };
struct o170_int { char p[0x170]; int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o174_int { char p[0x174]; int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o180_int { char p[0x180]; int v; };
struct o188_int { char p[0x188]; int v; };
struct o188_uint { char p[0x188]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1F8_float { char p[0x1F8]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o204_int { char p[0x204]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o24C_int { char p[0x24C]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o86_short { char p[0x86]; short v; };
struct o86_ushort { char p[0x86]; unsigned short v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE8_int { char p[0xE8]; int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF4_int { char p[0xF4]; int v; };
int EnemyLibCalcAngle(int, int, int);
int FUN_8c06e438(void);
int FUN_8c06e4b0(int);
int FUN_8c06e60c(int, int, int, int);
int FUN_8c07923c(int, float);
int FUN_8c084714(int);
int FUN_8c089468(int, int, int, int, int);
int FUN_8c0963fc(int, int, int, int, int);
int FUN_8c09d1f4(int);
int FUN_8c09d5e8(int);
int FUN_8c1045cc(int);
float FUN_8c104fac(float);
int FUN_8c22f0aa(int);
int FUN_8c22f0c8(int, int, int);
int FUN_8c25cbac(int, int, int, int, int, int, float);
int FUN_8c261dac(int, int, int, int, float, float, float);
int FUN_8c266608(int, int, int, int, float);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27b774(int);
extern void _builtin_prefetch(void *);
int jtCalcPoint(int, int);
int kmiBGPlanePutColor(int, int, int);
int kmiBGPlaneSetPCW(int, int, int);
int njAddVector(int, int);
int njUnitMatrix(int);
int FUN_8c23d840(int a4, int a5, int a6, int a7, int a8, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int FUN_8c23f300(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c243150(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);
float FUN_8c0787a0(int a4);
int FUN_8c073dfc(int a4);
int FUN_8c082f10(int a4);
int FUN_8c09c8c4(int a4, int a5, int a6, int a7);
int FUN_8c2308e0(int a4);


float FUN_8c0787a0(int a4)
{
    int stk[10];

    register int v0_0;
    register int v0_1;
    register float w0_0;
    register int v0_2;
    register float w0_1;
    register float w0_2;
    register float F4;
    register float F0;
    register int v0_3;
    register float w0_3;
    v0_1 = a4;
    v0_0 = *(int *)(((v0_1 + 0x6C) + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = ((((struct o6C_int *)(v0_1))->v));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x4)) = v0_0;
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x8)) = (*(int *)(((v0_1 + 0x6C) + 0x8)));
    v0_0 = (((struct o170_int *)(v0_1))->v);
    v0_2 = (((struct oF4_int *)(((((struct o6C_int *)(((((struct o24C_int *)(v0_1))->v))))->v))))->v);
    v0_3 = *(int *)((((v0_2 + 0x7DC) + (((v0_0 << 1) + v0_0) << 2)) + 0x4));
    (((struct o6C_uint *)(v0_1))->v) = (*(int *)((((v0_2 + 0x7DC) + (((v0_0 << 1) + v0_0) << 2)) + 0x0)));
    *(unsigned int *)(((v0_1 + 0x6C) + 0x4)) = v0_3;
    *(unsigned int *)(((v0_1 + 0x6C) + 0x8)) = (*(int *)((((v0_2 + 0x7DC) + (((v0_0 << 1) + v0_0) << 2)) + 0x8)));
    v0_0 = (v0_1);
    v0_2 = ((v0_1 + 0x6C));
    if ((((((struct o204_int *)(v0_1))->v)) != 16)) goto L_8C078840;
    w0_0 = (((struct o1F8_float *)(v0_0))->v);
    w0_1 = (w0_0 * (*(float *)(((int)stk + 24))));
    *(float *)((v0_2 + 0x0)) = ((((1.0f - w0_0) * (*(float *)((v0_2 + 0x0))))) + w0_1);
    w0_0 = (((struct o1F8_float *)(v0_0))->v);
    w0_1 = (w0_0 * ((((struct o1C_float *)(((int)stk + 0)))->v)));
    (((struct o70_float *)(v0_0))->v) = ((((1.0f - w0_0) * ((((struct o70_float *)(v0_0))->v)))) + w0_1);
    w0_2 = (((struct o1F8_float *)(v0_0))->v);
    w0_0 = (((struct o74_float *)(v0_0))->v);
    w0_1 = (((struct o20_float *)(((int)stk + 0)))->v);
    w0_3 = (w0_2 * w0_1);
    (((struct o74_float *)(v0_0))->v) = ((((1.0f - w0_2) * w0_0)) + w0_3);
    v0_1 = ((v0_0 + 0x70));
    v0_0 = ((v0_0 + 0x74));
    F0 = (w0_1);
    w0_0 = (w0_0);
    L_8C078A18:;
    return F0;
    L_8C078840:;
    FUN_8c27a488((((int)stk + 0) + 0xC), (v0_0 + 0x78), 0xC);
    *(float *)(((int)stk + 24)) = (((((struct o6C_float *)(v0_0))->v)) - (*(float *)(((int)stk + 24))));
    (((struct o1C_float *)(((int)stk + 0)))->v) = (((((struct o70_float *)(v0_0))->v)) - ((((struct o1C_float *)(((int)stk + 0)))->v)));
    (((struct o20_float *)(((int)stk + 0)))->v) = (((((struct o74_float *)(v0_0))->v)) - ((((struct o20_float *)(((int)stk + 0)))->v)));
    w0_0 = (((struct o18_float *)(((int)stk + 0)))->v);
    w0_2 = (((struct o1C_float *)(((int)stk + 0)))->v);
    w0_1 = (((struct o20_float *)(((int)stk + 0)))->v);
    w0_2 = (w0_2 * w0_2);
    w0_1 = (w0_1 * w0_1);
    (((struct o16C_float *)(v0_0))->v) = (((((struct o16C_float *)(v0_0))->v)) + (FUN_8c104fac(((((w0_0 * w0_0)) + w0_2) + w0_1))));
    EnemyLibCalcAngle((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x18), 0x38E);
    (((struct o7C_uint *)(v0_0))->v) = (*(int *)(((int)stk + 16)));
    if ((((((struct o188_int *)(v0_0))->v)) == 2)) goto L_8C0788EA;
    if ((((((struct o70_int *)(((((struct oF4_int *)(((((struct o6C_int *)(((((struct o24C_int *)(v0_0))->v))))->v))))->v))))->v)) != 2)) goto L_8C0788EA;
    (((struct o174_uint *)(v0_0))->v) = (((((struct o174_int *)(v0_0))->v)) - 1);
    L_8C0788EA:;
    (((struct o188_uint *)(v0_0))->v) = ((((struct o70_int *)(((((struct oF4_int *)(((((struct o6C_int *)(((((struct o24C_int *)(v0_0))->v))))->v))))->v))))->v));
    v0_1 = (0xF4);
    v0_2 = (0x24C);
    if ((((((struct o16C_float *)(v0_0))->v)) > 200.0f)) goto L_8C07894E;
    if ((((((struct o70_int *)((*(int *)((((((struct o6C_int *)((*(int *)((v0_0 + v0_2)))))->v)) + v0_1)))))->v)) == 9)) goto L_8C07894E;
    v0_1 = (FUN_8c06e438()) == 0;
    if (v0_1) goto L_8C07894E;
    if (((((((struct oA8_int *)(v0_0))->v)) & 0x10) != 0)) goto L_8C07894E;
    if (((int)((((struct o174_int *)(v0_0))->v)) <= 0)) goto L_8C07894E;
    v0_2 = FUN_8c07923c(v0_0, F4);
    v0_1 = (v0_2);
    if ((v0_2 == 0)) goto L_8C078A18;
    L_8C07894E:;
    v0_1 = *(int *)(((v0_0 + 0x6C) + 0x4));
    (((struct oD4_uint *)(v0_0))->v) = ((((struct o6C_int *)(v0_0))->v));
    *(unsigned int *)(((v0_0 + 0xD4) + 0x4)) = v0_1;
    *(unsigned int *)(((v0_0 + 0xD4) + 0x8)) = (*(int *)(((v0_0 + 0x6C) + 0x8)));
    FUN_8c27a9f8();
    njUnitMatrix(0x0);
    if ((((((struct o170_int *)(v0_0))->v)) != 0)) goto L_8C07899C;
    FUN_8c1045cc(((((((struct o7C_int *)(v0_0))->v)) + ((((struct o180_int *)(v0_0))->v))) + 0x8000));
    jtCalcPoint(((((struct o168_int *)(v0_0))->v)), ((int)stk + 0));
    (((struct oCC_uint *)(v0_0))->v) = 0x12;
    L_8C0789BC:;
    FUN_8c27a8a0();
    njAddVector((v0_0 + 0xD4), ((int)stk + 0));
    *(unsigned int *)(((((((struct oF4_int *)(((((struct o6C_int *)(((((struct o24C_int *)(v0_0))->v))))->v))))->v)) + 0x800) + (((((struct o170_int *)(v0_0))->v)) << 2))) = 0x0;
    (((struct o170_uint *)(v0_0))->v) = 0xFFFFFFFF;
    (((struct oA8_uint *)(v0_0))->v) = (((((struct oA8_int *)(v0_0))->v)) | 0x1000000);
    (((struct oA8_uint *)(v0_0))->v) = (((((struct oA8_int *)(v0_0))->v)) & 0xFBFFFFF9);
    (((struct oF0_float *)(v0_0))->v) = 0.100000001f;
    (((struct oEC_uint *)(v0_0))->v) = ((((struct o7C_int *)(v0_0))->v));
    v0_1 = (0xEC);
    F0 = (0.100000001f);
    goto L_8C078A18;
    L_8C07899C:;
    FUN_8c1045cc((((((struct o7C_int *)(v0_0))->v)) + 0x8000));
    jtCalcPoint((((((struct o168_int *)(v0_0))->v)) + 0xC), ((int)stk + 0));
    (((struct oCC_uint *)(v0_0))->v) = 0x11;
    goto L_8C0789BC;
}

int FUN_8c073dfc(int a4)
{

    int R6;
    register int v0_0;
    register int v0_1;
    register int v0_5;
    register int v0_3;
    register int v0_2;
    register int v0_4;
    register int v0_6;
    v0_2 = a4;
    v0_3 = (((struct o6C_int *)(v0_2))->v);
    v0_1 = (((struct oD0_int *)(v0_3))->v);
    v0_0 = (v0_2);
    v0_4 = (v0_3);
    v0_3 = (v0_1);
    v0_2 = (0xD0);
    if (((v0_1 & 0x10) != 0)) goto L_8C073E1E;
    if (((v0_3 & 0x2) != 0)) goto L_8C073E34;
    L_8C073E1E:;
    (((struct o70_uint *)(v0_0))->v) = 0x0;
    v0_1 = (((struct o6C_int *)(v0_0))->v);
    (((struct oD0_uint *)(v0_1))->v) = (((((struct oD0_int *)(v0_1))->v)) & 0xFFFFFFFD);
    v0_1 = (0xD0);
    v0_0 = ((v0_0 + 0x6C));
    L_8C073FF6:;
    return v0_1;
    L_8C073E34:;
    if ((((((struct oEC_int *)(v0_4))->v)) != 0)) goto L_8C073EF0;
    if (((int)((((struct o7C_int *)(v0_0))->v)) > 0)) goto L_8C073E90;
    R6 = (0x80000000);
    if (((v0_3 & 0x80000000) != 0)) goto L_8C073E90;
    v0_0 = (((struct oF0_int *)(v0_4))->v);
    v0_1 = (0xF0);
    v0_5 = (v0_0);
    if ((v0_0 == 0)) goto L_8C073E6E;
    v0_3 = (v0_1);
    L_8C073E58:;
    v0_0 = *(int *)((v0_5 + v0_2));
    v0_1 = ((v0_0 & R6));
    if (((v0_0 & R6) == 0)) goto L_8C073E66;
    goto L_8C073FF6;
    L_8C073E66:;
    v0_0 = *(int *)((v0_5 + v0_3));
    v0_1 = (v0_3);
    v0_5 = (v0_0);
    if ((v0_0 != 0)) goto L_8C073E58;
    L_8C073E6E:;
    if ((v0_4 != 0)) goto L_8C073E76;
    goto L_8C073FF6;
    L_8C073E76:;
    v0_3 = (0xF0);
    v0_5 = (0xD0);
    R6 = (0xFFFFFFFD);
    L_8C073E7C:;
    *(unsigned int *)((v0_4 + v0_5)) = ((*(int *)((v0_4 + v0_5))) & R6);
    v0_0 = *(int *)((v0_4 + v0_3));
    v0_1 = (v0_3);
    v0_4 = (v0_0);
    if ((v0_0 != 0)) goto L_8C073E7C;
    goto L_8C073FF6;
    L_8C073E90:;
    v0_1 = (((struct o74_int *)(v0_0))->v);
    (((struct o74_uint *)(v0_0))->v) = (v0_1 + 0x1);
    v0_3 = (0x74);
    if (((unsigned int)v0_1 < (unsigned int)(*(int *)((((((struct o84_int *)(v0_0))->v)) + 0x0))))) goto L_8C073EF0;
    *(unsigned int *)((v0_0 + v0_3)) = 0x0;
    (((struct o7C_uint *)(v0_0))->v) = (((((struct o7C_int *)(v0_0))->v)) - 1);
    v0_1 = (((struct o6C_int *)(v0_0))->v);
    (((struct oD0_uint *)(v0_1))->v) = (((((struct oD0_int *)(v0_1))->v)) | 0x80000000);
    v0_5 = ((v0_0 + 0x6C));
    if ((((((struct o8C_int *)(v0_0))->v)) != 0)) goto L_8C073EF0;
    v0_1 = *(int *)((v0_5 + 0x0));
    (((struct o8C_uint *)(v0_0))->v) = (FUN_8c0963fc(v0_0, (v0_1 + 0x6C), ((((struct oC0_int *)(v0_1))->v)), 0x3, 0x1));
    L_8C073EF0:;
    v0_1 = (((struct o6C_int *)(v0_0))->v);
    v0_2 = ((v0_0 + 0x6C));
    v0_5 = (v0_1);
    if (((((((struct oD0_int *)(v0_1))->v)) & 0x80000000) != 0)) goto L_8C073F5C;
    (((struct o80_uint *)(v0_0))->v) = ((((struct oE8_int *)(v0_5))->v));
    v0_3 = *(int *)((v0_2 + 0x0));
    v0_4 = (((struct oEC_int *)(v0_3))->v);
    v0_1 = (v0_4);
    v0_3 = (v0_3);
    if ((v0_4 != 0)) goto L_8C073FF6;
    (((struct o9C_uint *)(v0_3))->v) = 0x5;
    (((struct o78_uint *)(v0_0))->v) = (*(int *)((((((struct o84_int *)(v0_0))->v)) + 0x4)));
    if (((*(int *)0x8C2FE550) != 0)) goto L_8C073F52;
    if (((int)(*(int *)0x8C1B648C) >= 0)) goto L_8C073F40;
    if ((((((struct oC0_int *)((*(int *)((v0_2 + 0x0)))))->v)) != 4)) goto L_8C073F52;
    L_8C073F40:;
    v0_2 = (((struct oD0_int *)(((((struct o6C_int *)(v0_0))->v))))->v);
    v0_1 = ((v0_2 & 0x4000));
    if (((v0_2 & 0x4000) == 0)) goto L_8C073FF6;
    L_8C073F52:;
    (((struct o7C_uint *)(v0_0))->v) = 0x0;
    v0_1 = (0x7C);
    goto L_8C073FF6;
    L_8C073F5C:;
    v0_3 = (0x9C);
    if (((int)((((struct o9C_int *)(v0_5))->v)) <= 0)) goto L_8C073F78;
    v0_4 = (0x80);
    if ((((((struct o80_int *)(v0_0))->v)) == 0)) goto L_8C073F78;
    if (!(((*(int *)0x8C2FE550) == 0))) goto L_8C073F78;
    v0_5 = (((struct o78_int *)(v0_0))->v);
    (((struct o78_uint *)(v0_0))->v) = (v0_5 + 0x1);
    v0_6 = *(int *)((((((struct o84_int *)(v0_0))->v)) + 0x4));
    v0_1 = (v0_6);
    R6 = (0x78);
    if (((unsigned int)v0_5 < (unsigned int)v0_6)) goto L_8C073FF6;
    *(unsigned int *)((v0_0 + R6)) = 0x0;
    v0_5 = *(int *)((v0_0 + v0_4));
    v0_1 = (v0_4);
    R6 = (v0_5);
    if ((v0_5 == 0)) goto L_8C073FC6;
    *(unsigned int *)((R6 + 0x3C)) = ((*(int *)((R6 + 0x3C))) | 0x80000002);
    *(unsigned int *)((v0_0 + v0_1)) = ((((struct o5C_int *)((*(int *)((v0_0 + v0_1)))))->v));
    v0_1 = *(int *)((v0_2 + 0x0));
    *(unsigned int *)((v0_1 + v0_3)) = ((*(int *)((v0_1 + v0_3))) - 1);
    goto L_8C073FC6;
    L_8C073F78:;
    (((struct oD0_uint *)(v0_5))->v) = (((((struct oD0_int *)(v0_5))->v)) & 0x7FFFFFFF);
    v0_1 = (0xD0);
    goto L_8C073FF6;
    L_8C073FC6:;
    v0_2 = (((struct o80_int *)(v0_0))->v);
    v0_1 = (v0_2);
    if ((v0_2 != 0)) goto L_8C073FF6;
    v0_2 = (((struct o6C_int *)(v0_0))->v);
    v0_5 = (((struct oF0_int *)(v0_2))->v);
    v0_1 = (0xF0);
    v0_0 = ((v0_0 + 0x6C));
    v0_4 = (v0_2);
    v0_3 = (v0_5);
    v0_2 = (0xF0);
    if ((v0_5 == 0)) goto L_8C073FF6;
    v0_5 = (((struct o9C_int *)(v0_4))->v);
    v0_1 = (0x9C);
    v0_4 = (v0_5);
    if (((int)v0_5 <= 0)) goto L_8C073FF6;
    *(unsigned int *)((v0_3 + v0_1)) = v0_4;
    v0_0 = *(int *)(((*(int *)((v0_0 + 0x0))) + v0_2));
    (((struct oD0_uint *)(v0_0))->v) = (((((struct oD0_int *)(v0_0))->v)) | 0x80000002);
    v0_1 = (0xD0);
    goto L_8C073FF6;
}

int FUN_8c082f10(int a4)
{
    int stk[7];
    register int t0;
    register int t10;
    register int t11;
    register int t16;
    register int t2;
    register int t46;
    register int t25;
    register int t63;
    register int t3;
    register int t79;
    register int t18;
    register int t55;
    register float u72;
    register float u6;
    float u7;
    register int t45;

    t0 = (((struct o6C_int *)(a4))->v);
    t2 = (((struct oD0_int *)(a4))->v);
    t3 = *(int *)(((t0 + 0x6C) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o6C_int *)(t0))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t3;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t0 + 0x6C) + 0x8)));
    t79 = (t0 + 0x88);
    if (((((((struct oD0_int *)(t0))->v)) & 0x80) == 0) && ((u6 = (((struct o84_float *)(t0))->v), u6 == 0.0f) && (u7 = (((struct o88_float *)(t0))->v), u7 == 0.0f))) {
    } else {
        t10 = (((struct o108_int *)(t2))->v);
        t46 = 0x0;
        if (t10 != 0) {
            t11 = *(int *)((t10 + 0xC));
            (((struct o6C_float *)(t0))->v) = (*(float *)((t11 + 0x0)));
            (((struct o74_float *)(t0))->v) = ((((struct o8_float *)(t11))->v));
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFFDFF);
            FUN_8c27a488((a4 + 0xAC), (t11 + 0x18), 0xC);
            t25 = t10;
            if (t10 != 0) {
                t16 = t10;
                for (;;) {
                    t18 = FUN_8c06e4b0((unsigned short)(*(short *)((t16 + 0x0))));
                    if (t18 != 0) {
                        t16 = (*(int *)((t16 + 0x10)));
                        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x200);
                        if (t16 == 0) {
                            break;
                        }
                        continue;
                    }
                    break;
                }
                t25 = t16;
            }
            t46 = 0x0;
            if (t25 != 0) {
                (((struct o70_float *)(t0))->v) = ((((struct o4_float *)(t11))->v));
                (((struct o88_float *)(t0))->v) = (((((struct o70_float *)(t0))->v)) - ((((struct o4_float *)(((int)stk + 0)))->v)));
                (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFFF7F);
                (((struct oA8_uint *)(a4))->v) = 0x0;
                FUN_8c27a488((a4 + 0xAC), (t11 + 0x18), 0xC);
                t46 = 0x1;
            }
        } else {
            t63 = (t0 + 0x6C);
            t45 = ((int)stk + 0);
        }
        if (t46 == 0) {
            (((struct o88_float *)(t0))->v) = (((((struct o80_float *)(a4))->v)) - ((((struct o70_float *)(t0))->v)));
            (((struct o88_float *)(t0))->v) = (((((struct o88_float *)(t0))->v)) - ((((struct o0_float *)0x8C1BA4E0)->v)));
            if (((((struct o88_float *)(t0))->v)) > 3.33333349f) {
                (((struct o88_float *)(t0))->v) = 3.33333349f;
            }
            t55 = *(int *)(((a4 + 0x7C) + 0x4));
            (((struct o6C_uint *)(t0))->v) = ((((struct o7C_int *)(a4))->v));
            *(unsigned int *)(((t0 + 0x6C) + 0x4)) = t55;
            *(unsigned int *)(((t0 + 0x6C) + 0x8)) = (*(int *)(((a4 + 0x7C) + 0x8)));
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x80);
            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) + 0x1);
            t63 = (t0 + 0x6C);
        }
        if (((((struct o118_int *)(t2))->v)) != 0) {
            return (FUN_8c084714(t2));
        } else {
            (((struct oC_float *)(((int)stk + 0)))->v) = (((((struct o6C_float *)(t0))->v)) - (*(float *)(((int)stk + 0))));
            u72 = (((struct o8_float *)(((int)stk + 0)))->v);
            (((struct o10_float *)(((int)stk + 0)))->v) = (((((struct o70_float *)(t0))->v)) - ((((struct o4_float *)(((int)stk + 0)))->v)));
            (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o74_float *)(t0))->v)) - u72);
            return (EnemyLibCalcAngle((t0 + 0x78), (((int)stk + 0) + 0xC), ((((struct o10_int *)0x8C1BA4E0)->v))));
        }
    }
    return t79;
}

int FUN_8c09c8c4(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t4;
    register float u0;
    register float u1;
    register float u2;
    register int t1;
    register int t5;
    register int t2;
    register int t3;

    u0 = (((struct o0_float *)0x8C1C9C94)->v);
    u1 = (((struct oDC_float *)(((((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v);
    u2 = (u1 * u0);
    if ((u1 * u0) > 2.14748365e+09f) {
        u2 = (((u1 * u0)) + -4.2949673e+09f);
    }
    (((struct o0_uint *)0x8C2C7238)->v) = 0x1;
    if ((unsigned int)(int)u2 >= (unsigned int)0x19) {
        (((struct o86_ushort *)(a4))->v) = ((*(int *)0x8C2C72F0) + 0x1);
        if ((int)(short)((((struct o86_short *)(a4))->v)) >= (int)0x19) {
            (((struct o86_ushort *)(a4))->v) = 0x0;
        }
    } else {
        (((struct o86_ushort *)(a4))->v) = ((*(int *)0x8C2C72F0) - (int)u2);
        t4 = (((struct o86_short *)(a4))->v);
        if ((int)(short)t4 < 0) {
            (((struct o86_ushort *)(a4))->v) = (t4 + 0x19);
        }
    }
    t4 = FUN_8c06e60c(((((struct o6C_int *)(a4))->v)), a5, a6, a7);
    if (t4 == 0) {
        (((struct o70_uint *)(a4))->v) = 0x2;
        (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    } else {
        t4 = FUN_8c09d1f4(a4);
        if (t4 != 0) {
            (((struct o70_uint *)(a4))->v) = 0x6;
            (((struct o11C_uint *)(a4))->v) = 0x2;
        } else {
            t4 = (((struct o6C_int *)(a4))->v);
            t5 = (((struct o98_int *)(t4))->v);
            (((struct o98_uint *)(t4))->v) = (t5 - 1);
            if ((int)(t5 - 1) <= 0) {
                (((struct o70_uint *)(a4))->v) = 0x4;
                (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = ((((struct o8_int *)0x8C1C9C94)->v));
            } else {
                t4 = (((struct o6C_int *)(a4))->v);
                if (((unsigned int)((((struct oC_int *)0x8C1C9C94)->v)) >= (unsigned int)((((struct o98_int *)(t4))->v))) && (t0 = (((struct oD0_int *)(t4))->v), (t0 & 0x40000) == 0)) {
                    (((struct oD0_uint *)(t4))->v) = (t0 | 0xC0000);
                    t0 = *(int *)0x8C2C72F0;
                    FUN_8c089468((a4 + 0xC8), ((((t0 << 1) + t0) << 2) + 0x8C2C72F4), 0x2, ((((struct oC0_int *)(((((struct o6C_int *)(a4))->v))))->v)), (a4 + 0xD4));
                } else {
                    if ((((((struct oD0_int *)(t4))->v)) & 0x80000) != 0) {
                        if ((((((struct oD4_int *)(a4))->v)) == 0) && ((t1 = (((struct oF4_int *)(t4))->v), t2 = (((struct o70_int *)(t1))->v), t2 != 1) || (t3 = (((struct o10C_int *)(t1))->v), t3 == 0))) {
                            t0 = FUN_8c06e438();
                            if (t0 == 0) {
                                t0 = (((struct o6C_int *)(a4))->v);
                                (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFF7FFFF);
                            } else {
                                (((struct o4_uint *)0x8C2C7238)->v) = 0x1;
                            }
                        } else {
                            t0 = (((struct o6C_int *)(a4))->v);
                            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFF7FFFF);
                        }
                    }
                }
            }
        }
    }
    if (((((struct o138_int *)(a4))->v)) != 0) {
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x20000);
    } else {
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFDFFFF);
    }
    return (FUN_8c09d5e8(a4));
}

