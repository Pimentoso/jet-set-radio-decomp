/* Straight-line functions with calls and guards (batch gen_ca): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o140_uint { char p[0x140]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o42C_int { char p[0x42C]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_int { char p[0x94]; int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oCC_float { char p[0xCC]; float v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_float { char p[0xD0]; float v; };
struct oD4_float { char p[0xD4]; float v; };
int EnemyLibCalcAngle(int, int, int);
int FUN_8c06e028(int, int, int, int, int, float);
int FUN_8c0b3e84(int, int, int, int, int);
float FUN_8c0c35b8(int);
int FUN_8c104670(float, float, float);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
float jtStageGetCameraDistance(int);
int jtStageGetPlayerDistance(int, int, int);
int jtTranslate(float, float, float);
int njRotateXYZ(int, int, int, int);
int njUnitVector(int);
int sdBankDownload(int, int, int);
int sdMemBlkSetPrm(int, int, int, int, int);
int sdSndMemAllocateBank(int, int, int, int);
int sdSysErrTrap(int, int, int, int);
float FUN_8c088270(int a4, int a5);
int FUN_8c0ebb28(int a4);
int sdMultiUnitDownload(int a4, int a5, int a6, int a7);

float FUN_8c088270(int a4, int a5)
{
    int stk[5];
    register int t2;
    register float u21;
    register float u25;
    register float u5;
    float u6;
    register float u29;

    *(int *)((int)stk + 0) = ((int)stk + 4);
    FUN_8c06e028(a5, a5, 0x0, 0x0, ((int)stk + 4), 0.5f);
    t2 = *(int *)((((int)stk + 4) + 0x4));
    (((struct oCC_uint *)(a4))->v) = (*(int *)((((int)stk + 4) + 0x0)));
    *(unsigned int *)(((a4 + 0xCC) + 0x4)) = t2;
    *(unsigned int *)(((a4 + 0xCC) + 0x8)) = (*(int *)((((int)stk + 4) + 0x8)));
    if ((((((struct oCC_float *)(a4))->v)) == 0.0f) && ((u5 = (((struct oD0_float *)(a4))->v), u5 == 0.0f) && (u6 = (((struct oD4_float *)(a4))->v), u6 == 0.0f))) {
    } else {
        njUnitVector((a4 + 0xCC));
    }
    EnemyLibCalcAngle((((((struct o6C_int *)(a4))->v)) + 0x78), (a4 + 0xCC), 0x38E);
    (((struct o98_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v));
    if (2.22222233f > (((((struct o1C_float *)(a5))->v)) - ((((struct o18_float *)(a5))->v)))) {
        (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v) = 1.11111116f;
        u21 = (((struct oD0_float *)(a4))->v);
        (((struct o88_float *)(((((struct o6C_int *)(a4))->v))))->v) = (u21 * 1.11111116f);
        (((struct o70_uint *)(a4))->v) = 0x11;
        (((struct o140_uint *)(a4))->v) = 0xB;
        u29 = (u21 * 1.11111116f);
    } else {
        (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v) = 2.22222233f;
        u25 = (((struct oD0_float *)(a4))->v);
        (((struct o88_float *)(((((struct o6C_int *)(a4))->v))))->v) = (u25 * 2.22222233f);
        (((struct o70_uint *)(a4))->v) = 0x12;
        (((struct o140_uint *)(a4))->v) = 0xC;
        u29 = (u25 * 2.22222233f);
    }
    return u29;
}

int FUN_8c0ebb28(int a4)
{
    register int t0;
    register float u0;

    if (((((struct o98_int *)(a4))->v)) != 0) {
        u0 = FUN_8c0c35b8((a4 + 0x74));
        if (((((struct oA8_float *)(a4))->v)) > u0) {
            (((struct o90_uint *)(a4))->v) = ((((struct o94_int *)(a4))->v));
            (((struct o9C_uint *)(a4))->v) = ((((struct oA0_int *)(a4))->v));
        } else {
            (((struct o90_uint *)(a4))->v) = ((((struct o98_int *)(a4))->v));
            (((struct o9C_uint *)(a4))->v) = ((((struct oA4_int *)(a4))->v));
        }
    }
    u0 = jtStageGetCameraDistance((a4 + 0x74));
    FUN_8c27a9f8();
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
    t0 = (((struct oB8_int *)(a4))->v);
    if (t0 != 0) {
        if (((((struct o70_int *)(a4))->v)) == 0) {
            jtStageGetPlayerDistance(t0, (a4 + 0xBC), (*(int *)((a4 + 0x4))));
        } else {
            (((struct oBC_uint *)(a4))->v) = 0x0;
        }
    }
    FUN_8c104670(1.0f, 1.0f, ((((struct o8C_float *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    FUN_8c27a8a0();
    t0 = 0x8C0EBC6C;
    if (40000.0f > u0) {
        t0 = (FUN_8c0b3e84(a4, 0x8C0EBCBC, 0x8C0EBC80, 0x8C0EBCB8, 0x5C));
    }
    return t0;
}

int sdMultiUnitDownload(int a4, int a5, int a6, int a7)
{
    int stk[2];

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_4 = a4;
    v0_0 = a5;
    v0_0 = a6;
    v0_1 = a7;
    v0_2 = (0x0);
    v0_3 = (0x8C2AFD50);
    v0_7 = (0x0);
    if (((*(int *)0x8C2AFD50) != 0)) goto L_8C2A1D8C;
    v0_7 = (0xD000001);
    L_8C2A1E32:;
    if ((v0_7 == 0)) goto L_8C2A1E3E;
    sdSysErrTrap(0x8C2A1D68, v0_7, v0_0, v0_1);
    L_8C2A1E3E:;
    return v0_7;
    L_8C2A1D8C:;
    if ((v0_4 != 0)) goto L_8C2A1D96;
    v0_7 = (0x7000103);
    goto L_8C2A1E32;
    L_8C2A1D96:;
    v0_4 = *(int *)((v0_4 + 0xC));
    *(unsigned int *)(((int)stk + 4)) = v0_4;
    if ((v0_4 == 0)) goto L_8C2A1DA6;
    if (!(((*(int *)(((int)stk + 4))) != -1))) goto L_8C2A1DA6;
    if (((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) == 0x544C4D53)) goto L_8C2A1DBC;
    v0_7 = (0x9000101);
    goto L_8C2A1E32;
    L_8C2A1DA6:;
    v0_7 = (0x7000203);
    goto L_8C2A1E32;
    L_8C2A1DBC:;
    v0_4 = (((*(int *)(((int)stk + 4))) + 0x20));
    v0_5 = ((*(int *)(((*(int *)(((int)stk + 4))) + 0x8))));
    if (((unsigned char)(*(signed char *)(((*(int *)(((int)stk + 4))) + 0x4))) == 2)) goto L_8C2A1DD4;
    v0_7 = (0x9000102);
    goto L_8C2A1E32;
    L_8C2A1DD4:;
    v0_6 = (v0_2);
    if (((int)v0_5 <= 0)) goto L_8C2A1E32;
    v0_8 = (0x8C29EA00);
    L_8C2A1DDC:;
    if (((int)(*(int *)((v0_4 + 0xC))) < 0)) goto L_8C2A1DF4;
    v0_8 = sdSndMemAllocateBank((*(int *)((v0_4 + 0x0))), (*(int *)((v0_4 + 0x4))), (*(int *)((v0_4 + 0x8))), (*(int *)((v0_4 + 0xC))));
    v0_7 = (v0_8);
    if ((v0_8 != 0)) goto L_8C2A1E32;
    L_8C2A1DF4:;
    if (((int)(*(int *)((v0_4 + 0x14))) <= 0)) goto L_8C2A1E2A;
    v0_7 = *(int *)(((int)stk + 4));
    v0_8 = *(int *)((v0_4 + 0x10));
    v0_9 = *(int *)((v0_4 + 0x14));
    v0_10 = v0_2;
    *(int *)((int)stk + 0) = v0_10;
    v0_8 = sdMemBlkSetPrm(((((struct o42C_int *)((*(int *)((v0_3 + 0x0)))))->v)), (v0_7 + v0_8), v0_9, 0xFFFFFFFF, v0_10);
    v0_7 = (v0_8);
    if ((v0_8 != 0)) goto L_8C2A1E32;
    v0_8 = sdBankDownload(((((struct o42C_int *)((*(int *)((v0_3 + 0x0)))))->v)), (*(int *)((v0_4 + 0x0))), (*(int *)((v0_4 + 0x4))));
    v0_7 = (v0_8);
    if ((v0_8 != 0)) goto L_8C2A1E32;
    L_8C2A1E2A:;
    v0_8 = (int)(v0_6 + 0x1) < (int)v0_5;
    v0_6 = ((v0_6 + 0x1));
    v0_4 = ((v0_4 + 0x20));
    if (v0_8) goto L_8C2A1DDC;
    goto L_8C2A1E32;
}
