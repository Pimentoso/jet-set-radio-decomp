/* Straight-line functions with calls and guards (batch gen_ft): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o31C_int { char p[0x31C]; int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o54_float { char p[0x54]; float v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oCC_int { char p[0xCC]; int v; };
int FUN_8c013ca8(int, int);
int FUN_8c026798(int, int, int, int);
int FUN_8c049508(int, int, int, float);
int FUN_8c04abe0(int, int);
int FUN_8c063fa8(int, int);
int FUN_8c064384(int, int, float);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c1760(int, int, int, float);
int FUN_8c0c1bd4(int);
int FUN_8c0c1d70(int);
int FUN_8c0c78fc(int, int, float, float, float, float, float);
int FUN_8c0da6d8(int, int);
int FUN_8c0dac54(int);
int FUN_8c0dacd8(int);
int FUN_8c0dadf0(int);
int FUN_8c0daf80(int, int);
int FUN_8c104710(int, int);
int FUN_8c23192c(int, int, float);
int FUN_8c236c9a(int);
int FUN_8c27a8a0(void);
extern int FUN_8c27a9f8();
int FUN_8c27b774(int);
float FUN_8c27c3bc(float);
int FUN_8c27c50c(int);
int FUN_8c27c7b8(int, int);
int FUN_8c27c7c0(int, float, float);
int FUN_8c27c894(int);
int FUN_8c27edbe(int, int);
int FUN_8c296076(int);
extern void _builtin_prefetch(void *);
int jtMotionSetLightVector(int, float);
int jtTranslate(float, float, float);
int njCnkEasyDrawMotion(int, int, float);
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightColor(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njCnkSetSimpleLight(float, float, float);
int njCnkSetSimpleLightColor(float, float, float);
int njCnkSetSimpleLightIntensity(float, float);
int njCnkSetTinyLight(float, float, float);
int njCnkSetTinyLightIntensity(float, float);
int njCnkSetTinyShade(int, int);
int njColorBlendingMode(int, int);
int njControl3D(int);
int njInitCamera(int);
int njRotateXYZ(int, int, int, int);
int njSetTexture(int);
int njUnitMatrix(int);
int njUnitVector(int);
int FUN_8c064c64(int a4);
int FUN_8c2753e8(int a4, int a5, int a6, int a7);
int FUN_8c0da12c(void);
int FUN_8c242978(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int FUN_8c2810a0(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c257eac(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c02635c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c24d924(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c064c64(int a4)
{
    int stk[48];
    register int t1;
    register int t3;
    register int t6;
    register int t8;
    register int t10;
    register int t12;
    register int t14;
    register int t16;
    register int t18;
    register int t21;
    register int t23;
    register int t25;
    register int t27;
    register int t29;
    register int t31;
    register int t33;
    register int t35;
    register float u36;
    register float u37;
    register float u38;
    register float u39;
    register float u40;
    register float u42;
    register float u43;
    register float u44;
    register int t52;
    register int t61;
    register int t69;
    register int t74;
    register int t79;
    register int t84;
    register int t89;
    register int t100;
    register int t101;
    register int t109;
    register int t117;

    t1 = (((struct o4_int *)0x8C1B5F6C)->v);
    (((struct oA0_uint *)(((int)stk + 0)))->v) = ((((struct o0_int *)0x8C1B5F6C)->v));
    *(unsigned int *)(((0xA0 + ((int)stk + 0)) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1B5F6C)->v);
    *(unsigned int *)(((0xA0 + ((int)stk + 0)) + 0x8)) = ((((struct o8_int *)0x8C1B5F6C)->v));
    *(unsigned int *)(((0xA0 + ((int)stk + 0)) + 0xC)) = t3;
    *(unsigned int *)(((0xA0 + ((int)stk + 0)) + 0x10)) = ((((struct o10_int *)0x8C1B5F6C)->v));
    t6 = (((struct o18_int *)0x8C1B5F6C)->v);
    (((struct o64_uint *)(((int)stk + 0)))->v) = ((((struct o14_int *)0x8C1B5F6C)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x4)) = t6;
    t8 = (((struct o20_int *)0x8C1B5F6C)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x8)) = ((((struct o1C_int *)0x8C1B5F6C)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0xC)) = t8;
    t10 = (((struct o28_int *)0x8C1B5F6C)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x10)) = ((((struct o24_int *)0x8C1B5F6C)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x14)) = t10;
    t12 = (((struct o30_int *)0x8C1B5F6C)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x18)) = ((((struct o2C_int *)0x8C1B5F6C)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x1C)) = t12;
    t14 = (((struct o38_int *)0x8C1B5F6C)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x20)) = ((((struct o34_int *)0x8C1B5F6C)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x24)) = t14;
    t16 = (((struct o0_int *)0x8C1B5FAC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x28)) = ((((struct o3C_int *)0x8C1B5F6C)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x2C)) = t16;
    t18 = (((struct o8_int *)0x8C1B5FAC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x30)) = ((((struct o4_int *)0x8C1B5FAC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x34)) = t18;
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x38)) = ((((struct oC_int *)0x8C1B5FAC)->v));
    t21 = (((struct o14_int *)0x8C1B5FAC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0x0)) = ((((struct o10_int *)0x8C1B5FAC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0x4)) = t21;
    t23 = (((struct o1C_int *)0x8C1B5FAC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0x8)) = ((((struct o18_int *)0x8C1B5FAC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0xC)) = t23;
    t25 = (((struct o24_int *)0x8C1B5FAC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0x10)) = ((((struct o20_int *)0x8C1B5FAC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0x14)) = t25;
    t27 = (((struct o2C_int *)0x8C1B5FAC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0x18)) = ((((struct o28_int *)0x8C1B5FAC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0x1C)) = t27;
    t29 = (((struct o34_int *)0x8C1B5FAC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0x20)) = ((((struct o30_int *)0x8C1B5FAC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0x24)) = t29;
    t31 = (((struct o3C_int *)0x8C1B5FAC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0x28)) = ((((struct o38_int *)0x8C1B5FAC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0x2C)) = t31;
    t33 = (((struct o4_int *)0x8C1B5FEC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0x30)) = ((((struct o0_int *)0x8C1B5FEC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0x34)) = t33;
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0x38)) = ((((struct o8_int *)0x8C1B5FEC)->v));
    t35 = (((struct o7C_int *)(a4))->v);
    u36 = (((struct oC_float *)(((((t35 << 2) + t35) << 2) + (((int)stk + 0) + 0x28))))->v);
    u37 = (((struct o4_float *)(((((t35 << 2) + t35) << 2) + (((int)stk + 0) + 0x28))))->v);
    u38 = (((struct o10_float *)(((((t35 << 2) + t35) << 2) + (((int)stk + 0) + 0x28))))->v);
    u39 = (u37 * 0.5f);
    u40 = (((struct o8_float *)(((((t35 << 2) + t35) << 2) + (((int)stk + 0) + 0x28))))->v);
    u42 = (u40 * 0.5f);
    u43 = (u37 * 0.5f);
    u44 = (u40 * 0.5f);
    FUN_8c0b1288(((((struct o8_int *)0x8C90000C)->v)), 0.0f, 0.0f, -32767.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o8_int *)0x8C90000C)->v)));
    FUN_8c0b1288(((((struct oC_int *)0x8C90000C)->v)), 0.0f, 0.0f, -32766.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct oC_int *)0x8C90000C)->v)));
    t52 = (((struct o70_int *)(a4))->v);
    if (t52 != 0) {
        if (t52 == 1) {
            FUN_8c0b1288((*(int *)0x8C9000B8), 0.0f, 0.0f, -32765.5f);
            FUN_8c0b1234(0x8C1B6178, (*(int *)0x8C9000B8));
            *(float *)(((int)stk + 24)) = (FUN_8c27c3bc(((u36 - u39) / 32.0f)));
            *(float *)(((int)stk + 28)) = (FUN_8c27c3bc(((u38 - u42) / 32.0f)));
            *(float *)(((int)stk + 32)) = ((FUN_8c27c3bc(((u36 + u43) / 32.0f))) + -1.0f);
            (((struct o24_float *)(((int)stk + 0)))->v) = ((FUN_8c27c3bc(((u38 + u44) / 32.0f))) + -1.0f);
            t61 = (((struct o7C_int *)(a4))->v);
            FUN_8c27c894(((((t61 << 2) + t61) << 2) + (((int)stk + 0) + 0x28)));
            FUN_8c27edbe(0x2, (((int)stk + 0) + 0x18));
            FUN_8c064384(a4, 0x0, 0.75f);
            FUN_8c27edbe(0x0, (((int)stk + 0) + 0x18));
            FUN_8c0c78fc(0xFF787878, 0x0, (u36 - u39), (u38 - u42), (u36 + u43), (u38 + u44), -1.0f);
        }
    } else {
        t69 = (((struct o7C_int *)(a4))->v);
        (((struct o18_float *)(((int)stk + 0)))->v) = (FUN_8c27c3bc((((*(float *)((((((t69 << 2) + t69) << 2) + (((int)stk + 0) + 0x70)) + 0x0))) - (((*(float *)((((((t69 << 2) + t69) << 2) + (((int)stk + 0) + 0x68)) + 0x0))) * 0.5f))) / 32.0f)));
        t74 = (((struct o7C_int *)(a4))->v);
        (((struct o1C_float *)(((int)stk + 0)))->v) = (FUN_8c27c3bc((((*(float *)((((((t74 << 2) + t74) << 2) + (((int)stk + 0) + 0x74)) + 0x0))) - (((*(float *)((((((t74 << 2) + t74) << 2) + (((int)stk + 0) + 0x6C)) + 0x0))) * 0.5f))) / 32.0f)));
        t79 = (((struct o7C_int *)(a4))->v);
        *(float *)(((int)stk + 32)) = ((FUN_8c27c3bc((((*(float *)((((((t79 << 2) + t79) << 2) + (((int)stk + 0) + 0x70)) + 0x0))) + (((*(float *)((((((t79 << 2) + t79) << 2) + (((int)stk + 0) + 0x68)) + 0x0))) * 0.5f))) / 32.0f))) + -1.0f);
        t84 = (((struct o7C_int *)(a4))->v);
        (((struct o24_float *)(((int)stk + 0)))->v) = ((FUN_8c27c3bc((((*(float *)((((((t84 << 2) + t84) << 2) + (((int)stk + 0) + 0x74)) + 0x0))) + (((*(float *)((((((t84 << 2) + t84) << 2) + (((int)stk + 0) + 0x6C)) + 0x0))) * 0.5f))) / 32.0f))) + -1.0f);
        t89 = (((struct o7C_int *)(a4))->v);
        FUN_8c27c894(((((t89 << 2) + t89) << 2) + (((int)stk + 0) + 0x64)));
        FUN_8c27edbe(0x2, (((int)stk + 0) + 0x18));
        FUN_8c063fa8(a4, 0x0);
        FUN_8c27edbe(0x0, (((int)stk + 0) + 0x18));
    }
    FUN_8c27c894((0xA0 + ((int)stk + 0)));
    FUN_8c0c1d70(0x0);
    t100 = FUN_8c0c1bd4(((((struct oC4_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)));
    t101 = FUN_8c013ca8(t100, 0x2);
    FUN_8c0c1760((0x170 - t101), 0x22, ((((struct oC4_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), -2.0f);
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    *(unsigned int *)(((int)stk + 4)) = ((((struct oC8_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
    *(unsigned int *)(((int)stk + 8)) = ((((struct oCC_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
    *(unsigned int *)(((int)stk + 12)) = 0x0;
    *(unsigned int *)(((int)stk + 16)) = 0x0;
    *(unsigned int *)(((int)stk + 20)) = 0x0;
    t109 = (((struct o31C_int *)(a4))->v);
    if (t109 != 0) {
        t117 = t109;
        if (t109 != 1) {
        } else {
            t117 = (FUN_8c04abe0(((int)stk + 0), 0x2));
        }
    } else {
        t117 = (FUN_8c04abe0(((int)stk + 0), 0x1));
    }
    return t117;
}


int FUN_8c0da12c(void)
{
    int stk[2];

    register float F0;
    register float F1;
    register float F2;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_11;
    register int v0_12;
    register int v0_13;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    if ((((((struct o0_int *)0x8C2CBB18)->v)) == 0)) goto L_8C0DA1A8;
    v0_0 = (((struct oC_int *)0x8C2CBB18)->v);
    v0_1 = (v0_0);
    if ((v0_0 == 0)) goto L_8C0DA16A;
    L_8C0DA14E:;
    v0_2 = (((struct oAC_int *)(v0_1))->v);
    v0_0 = (v0_2);
    if ((v0_2 == 0)) goto L_8C0DA162;
    FUN_8c0dacd8(v0_0);
    (((struct oAC_uint *)(v0_1))->v) = 0x0;
    L_8C0DA162:;
    v0_0 = (((struct oBC_int *)(v0_1))->v);
    v0_1 = (v0_0);
    if ((v0_0 != 0)) goto L_8C0DA14E;
    L_8C0DA16A:;
    v0_1 = (((struct o4_int *)0x8C2CBB18)->v);
    v0_3 = (0x8C2CBB1C);
    v0_0 = (v0_1);
    if ((v0_1 != 0)) goto L_8C0DA176;
    L_8C0DA548:;
    return v0_3;
    L_8C0DA176:;
    v0_1 = (((struct oBC_int *)(v0_0))->v);
    v0_3 = ((FUN_8c0dac54(v0_0)));
    v0_0 = (v0_1);
    if ((v0_1 != 0)) goto L_8C0DA176;
    goto L_8C0DA548;
    L_8C0DA1A8:;
    if (!(((*(int *)0x8C2EB69C) == 0))) goto L_8C0DA4E4;
    v0_0 = (((struct oC_int *)0x8C2CBB18)->v);
    v0_4 = (v0_0);
    if ((v0_0 != 0)) goto L_8C0DA1C0;
    goto L_8C0DA330;
    L_8C0DA4E4:;
    v0_0 = (((struct oC_int *)0x8C2CBB18)->v);
    v0_1 = (v0_0);
    if ((v0_0 == 0)) goto L_8C0DA512;
    L_8C0DA4EC:;
    njColorBlendingMode(0x0, 0x8);
    njColorBlendingMode(0x1, 0x6);
    v0_2 = (((struct oAC_int *)(v0_1))->v);
    v0_0 = (v0_2);
    if ((v0_2 == 0)) goto L_8C0DA50A;
    FUN_8c0dadf0(v0_0);
    L_8C0DA50A:;
    v0_0 = (((struct oBC_int *)(v0_1))->v);
    v0_1 = (v0_0);
    if ((v0_0 != 0)) goto L_8C0DA4EC;
    L_8C0DA512:;
    v0_0 = (((struct o4_int *)0x8C2CBB18)->v);
    v0_1 = (v0_0);
    if ((v0_0 == 0)) goto L_8C0DA538;
    L_8C0DA51A:;
    njColorBlendingMode(0x0, 0x8);
    njColorBlendingMode(0x1, 0x6);
    FUN_8c0dadf0(v0_1);
    v0_0 = (((struct oBC_int *)(v0_1))->v);
    v0_1 = (v0_0);
    if ((v0_0 != 0)) goto L_8C0DA51A;
    L_8C0DA538:;
    njColorBlendingMode(0x0, 0x8);
    v0_3 = ((njColorBlendingMode(0x1, 0x6)));
    goto L_8C0DA548;
    L_8C0DA330:;
    v0_1 = (((struct o4_int *)0x8C2CBB18)->v);
    v0_0 = (v0_1);
    if ((v0_1 != 0)) goto L_8C0DA33C;
    goto L_8C0DA4E4;
    L_8C0DA33C:;
    *(unsigned int *)(((int)stk + 0)) = ((((struct oBC_int *)(v0_0))->v));
    v0_1 = (((struct o80_int *)(v0_0))->v);
    v0_3 = (0x80);
    v0_5 = (v0_1);
    if (((unsigned int)0x2 < (unsigned int)v0_1)) goto L_8C0DA370;
    FUN_8c0dac54(v0_0);
    L_8C0DA4D8:;
    v0_1 = *(int *)(((int)stk + 0));
    v0_0 = (v0_1);
    if ((v0_1 == 0)) goto L_8C0DA4E4;
    goto L_8C0DA33C;
    L_8C0DA370:;
    *(unsigned int *)((v0_0 + v0_3)) = (v0_5 - 1);
    v0_1 = *(int *)((v0_0 + v0_3));
    v0_3 = (0x84);
    v0_5 = (v0_1);
    if (((unsigned int)((((struct o84_int *)(v0_0))->v)) <= (unsigned int)v0_1)) goto L_8C0DA380;
    *(unsigned int *)((v0_0 + v0_3)) = v0_5;
    L_8C0DA380:;
    v0_7 = ((v0_0 + 0x78));
    if ((((((struct o78_int *)(v0_0))->v)) == 0)) goto L_8C0DA400;
    v0_3 = (0x84);
    v0_2 = ((v0_0 + 0x90));
    v0_6 = ((v0_0 + 0x8C));
    v0_5 = ((v0_0 + 0x88));
    v0_8 = (0x0);
    v0_9 = (0x0);
    v0_10 = ((v0_0 + 0x94));
    L_8C0DA3FA:;
    if (!(((unsigned int)(*(int *)((v0_0 + v0_3))) > (unsigned int)v0_9))) goto L_8C0DA400;
    v0_1 = *(int *)((v0_7 + 0x0));
    *(float *)(((v0_1 + v0_8) + 0x0)) = ((*(float *)(((v0_1 + v0_8) + 0x0))) + (*(float *)((v0_5 + 0x0))));
    v0_1 = *(int *)((v0_7 + 0x0));
    *(float *)((((v0_1 + 0x4) + v0_8) + 0x0)) = ((*(float *)((((v0_1 + 0x4) + v0_8) + 0x0))) + (*(float *)((v0_6 + 0x0))));
    v0_1 = *(int *)((v0_7 + 0x0));
    *(float *)((((v0_1 + 0x8) + v0_8) + 0x0)) = ((*(float *)((((v0_1 + 0x8) + v0_8) + 0x0))) + (*(float *)((v0_2 + 0x0))));
    v0_1 = *(int *)((v0_7 + 0x0));
    *(float *)((((v0_1 + 0xC) + v0_8) + 0x0)) = ((*(float *)((((v0_1 + 0xC) + v0_8) + 0x0))) + (*(float *)((v0_10 + 0x0))));
    v0_8 = ((v0_8 + 0x10));
    v0_9 = ((v0_9 + 0x1));
    goto L_8C0DA3FA;
    L_8C0DA400:;
    v0_3 = (0x84);
    v0_2 = (0x0);
    v0_4 = (0x0);
    v0_10 = ((v0_0 + 0x7C));
    v0_11 = ((v0_0 + 0x98));
    v0_12 = ((v0_0 + 0x9C));
    v0_6 = ((v0_0 + 0xB0));
    v0_5 = ((v0_0 + 0xAC));
    v0_7 = ((v0_0 + 0xA8));
    v0_8 = ((v0_0 + 0xA4));
    v0_9 = ((v0_0 + 0xA0));
    v0_1 = ((v0_0 + 0xB4));
    L_8C0DA4D2:;
    if (((unsigned int)(*(int *)((v0_0 + v0_3))) > (unsigned int)v0_2)) goto L_8C0DA460;
    goto L_8C0DA4D8;
    L_8C0DA460:;
    v0_13 = *(int *)((v0_10 + 0x0));
    *(float *)(((v0_13 + v0_4) + 0x0)) = ((*(float *)(((v0_13 + v0_4) + 0x0))) + (*(float *)((v0_11 + 0x0))));
    v0_13 = *(int *)((v0_10 + 0x0));
    *(float *)((((v0_13 + 0x4) + v0_4) + 0x0)) = ((*(float *)((((v0_13 + 0x4) + v0_4) + 0x0))) + (*(float *)((v0_12 + 0x0))));
    v0_13 = *(int *)((v0_10 + 0x0));
    *(float *)((((v0_13 + 0x8) + v0_4) + 0x0)) = ((*(float *)((((v0_13 + 0x8) + v0_4) + 0x0))) + (*(float *)((v0_9 + 0x0))));
    v0_13 = *(int *)((v0_10 + 0x0));
    *(float *)((((v0_13 + 0xC) + v0_4) + 0x0)) = ((*(float *)((((v0_13 + 0xC) + v0_4) + 0x0))) + (*(float *)((v0_8 + 0x0))));
    v0_13 = *(int *)((v0_10 + 0x0));
    *(float *)((((v0_13 + 0x10) + v0_4) + 0x0)) = ((*(float *)((((v0_13 + 0x10) + v0_4) + 0x0))) + (*(float *)((v0_7 + 0x0))));
    v0_13 = *(int *)((v0_10 + 0x0));
    *(float *)((((v0_13 + 0x14) + v0_4) + 0x0)) = ((*(float *)((((v0_13 + 0x14) + v0_4) + 0x0))) + (*(float *)((v0_5 + 0x0))));
    v0_13 = *(int *)((v0_10 + 0x0));
    *(float *)((((v0_13 + 0x18) + v0_4) + 0x0)) = ((*(float *)((((v0_13 + 0x18) + v0_4) + 0x0))) + (*(float *)((v0_6 + 0x0))));
    v0_13 = *(int *)((v0_10 + 0x0));
    *(float *)((((v0_13 + 0x1C) + v0_4) + 0x0)) = ((*(float *)((((v0_13 + 0x1C) + v0_4) + 0x0))) + (*(float *)((v0_1 + 0x0))));
    v0_2 = ((v0_2 + 0x1));
    v0_4 = ((v0_4 + 0x20));
    goto L_8C0DA4D2;
    L_8C0DA1C0:;
    v0_2 = (0xFFFFFFF4);
    v0_1 = (0xFFFFFFFE);
    v0_10 = (0xFFFFFFE8);
    L_8C0DA1C6:;
    if (((*(int *)((v0_4 + 0x0))) == 0)) goto L_8C0DA216;
    v0_0 = (FUN_8c0daf80((v0_4 + 0x4), (v0_4 + 0x1C))) == 0;
    if (v0_0) goto L_8C0DA1FC;
    (((struct o34_float *)(v0_4))->v) = -1.0f;
    L_8C0DA220:;
    if ((0.0f > ((((struct o34_float *)(v0_4))->v)))) goto L_8C0DA310;
    if ((((((struct oAC_int *)(v0_4))->v)) != 0)) goto L_8C0DA246;
    (((struct oAC_uint *)(v0_4))->v) = (FUN_8c0da6d8(((((struct oB0_int *)(v0_4))->v)), (v0_4 + 0x38)));
    L_8C0DA246:;
    v0_0 = (((struct oAC_int *)(v0_4))->v);
    v0_3 = (((struct o80_int *)(v0_0))->v);
    v0_6 = (((v0_3 << 1) + v0_1));
    v0_0 = (v0_0);
    if ((((v0_3 << 1) + v0_1) == 0)) goto L_8C0DA298;
    v0_3 = ((v0_0 + 0x74));
    v0_5 = ((((v0_6 << 1) + v0_6) << 2));
    L_8C0DA262:;
    v0_7 = *(int *)((v0_3 + 0x0));
    v0_8 = *(int *)((((v0_7 + v0_10) + v0_5) + 0x4));
    *(unsigned int *)(((v0_7 + v0_5) + 0x0)) = (*(int *)((((v0_7 + v0_10) + v0_5) + 0x0)));
    *(unsigned int *)(((v0_7 + v0_5) + 0x4)) = v0_8;
    *(unsigned int *)(((v0_7 + v0_5) + 0x8)) = (*(int *)((((v0_7 + v0_10) + v0_5) + 0x8)));
    v0_7 = *(int *)((v0_3 + 0x0));
    v0_8 = *(int *)((((v0_7 + v0_2) + v0_5) + 0x4));
    *(unsigned int *)((((v0_7 + 0xC) + v0_5) + 0x0)) = (*(int *)((((v0_7 + v0_2) + v0_5) + 0x0)));
    *(unsigned int *)((((v0_7 + 0xC) + v0_5) + 0x4)) = v0_8;
    v0_8 = (v0_6 - 2) != 0;
    *(unsigned int *)((((v0_7 + 0xC) + v0_5) + 0x8)) = (*(int *)((((v0_7 + v0_2) + v0_5) + 0x8)));
    v0_6 = ((v0_6 - 2));
    v0_5 = ((v0_5 - 24));
    if (v0_8) goto L_8C0DA262;
    L_8C0DA298:;
    *(float *)((((((struct o74_int *)(v0_0))->v)) + 0x0)) = ((((struct o1C_float *)(v0_4))->v));
    (((struct o4_float *)(((((struct o74_int *)(v0_0))->v))))->v) = ((((struct o20_float *)(v0_4))->v));
    (((struct o8_float *)(((((struct o74_int *)(v0_0))->v))))->v) = ((((struct oC_float *)(v0_4))->v));
    (((struct oC_float *)(((((struct o74_int *)(v0_0))->v))))->v) = ((((struct o24_float *)(v0_4))->v));
    (((struct o10_float *)(((((struct o74_int *)(v0_0))->v))))->v) = ((((struct o28_float *)(v0_4))->v));
    (((struct o14_float *)(((((struct o74_int *)(v0_0))->v))))->v) = ((((struct o18_float *)(v0_4))->v));
    v0_3 = (((struct o84_int *)(v0_0))->v);
    v0_6 = (v0_3);
    v0_5 = (0x84);
    if (((unsigned int)((((struct o80_int *)(v0_0))->v)) <= (unsigned int)v0_3)) goto L_8C0DA324;
    *(unsigned int *)((v0_0 + v0_5)) = (v0_6 + 0x1);
    L_8C0DA324:;
    v0_0 = (((struct oBC_int *)(v0_4))->v);
    v0_4 = (v0_0);
    if ((v0_0 == 0)) goto L_8C0DA330;
    goto L_8C0DA1C6;
    L_8C0DA310:;
    v0_3 = (((struct oAC_int *)(v0_4))->v);
    v0_0 = (v0_3);
    if ((v0_3 == 0)) goto L_8C0DA324;
    FUN_8c0dacd8(v0_0);
    (((struct oAC_uint *)(v0_4))->v) = 0x0;
    goto L_8C0DA324;
    L_8C0DA1FC:;
    (((struct oC_float *)(v0_4))->v) = (1.0f / ((((struct oC_float *)(v0_4))->v)));
    (((struct o18_float *)(v0_4))->v) = (1.0f / ((((struct o18_float *)(v0_4))->v)));
    goto L_8C0DA220;
    L_8C0DA216:;
    (((struct o34_float *)(v0_4))->v) = -1.0f;
    goto L_8C0DA220;
}


int FUN_8c02635c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[23];
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t6;
    register int t10;
    register int t12;
    register int t18;
    register float u24;
    register int t25;
    register int t26;
    register float u29;
    register float u38;
    register float u33;
    register int t66;
    register float u67;
    register int t69;
    register float u72;
    register int t95;
    register int t98;
    register int t99;
    register int t101;
    register int t104;
    register int t116;
    register int t117;

    t0 = (((struct o70_int *)(a4))->v);
    t1 = *(int *)(((t0 << 2) + 0x8C2C49E8));
    t2 = t0;
    for (;;) {
        t2 = (t2 - 1);
        if (t2 == 0xFFFFFFFF) {
            t2 = 0xE;
        }
        t4 = *(int *)(((t2 << 2) + 0x8C2C49E8));
        if ((int)(signed char)(*(signed char *)((t4 + 0x8C2C49D8))) >= 0) {
            break;
        }
    }
    t6 = t0;
    for (;;) {
        t6 = (t6 + 0x1);
        if (t6 == 15) {
            t6 = 0x0;
        }
        t10 = *(int *)(((t6 << 2) + 0x8C2C49E8));
        if ((int)(signed char)(*(signed char *)((t10 + 0x8C2C49D8))) >= 0) {
            break;
        }
    }
    t12 = ((int (*)(float, float, float, float, float, float, float, float))(FUN_8c27a9f8))(f4, f5, f6, f7, f8, f9, f10, f11);
    njUnitMatrix(0x0);
    njInitCamera((((int)stk + 0) + 0x18));
    FUN_8c27c7b8((((int)stk + 0) + 0x18), (*(int *)(((*(int *)(((t1 << 2) + 0x8C107040))) + 0x1C))));
    t18 = *(int *)(((t1 << 2) + 0x8C107040));
    FUN_8c27c7c0((((int)stk + 0) + 0x18), ((((struct o20_float *)(t18))->v)), ((((struct o24_float *)(t18))->v)));
    FUN_8c27c50c((((int)stk + 0) + 0x18));
    u24 = *(float *)((((t1 << 2) + 0x8C107004) + 0x0));
    t25 = *(int *)(((*(int *)(((t1 << 2) + 0x8C10707C))) + 0x0));
    t26 = *(int *)((t25 + 0x4));
    u29 = (float)t26;
    if (0.0f > (float)t26) {
        u29 = ((float)t26 + 4.2949673e+09f);
    }
    u38 = u24;
    if (u29 > u24) {
    } else {
        u33 = (float)(t26 - 1);
        if (0.0f > (float)(t26 - 1)) {
            u33 = ((float)(t26 - 1) + 4.2949673e+09f);
        }
        u38 = u33;
    }
    FUN_8c23192c((((int)stk + 0) + 0x18), t25, u38);
    *(float *)(((int)stk + 12)) = 0.0f;
    *(float *)(((int)stk + 16)) = -0.400000006f;
    (((struct o14_float *)(((int)stk + 0)))->v) = 0.340000004f;
    FUN_8c104710((((int)stk + 0) + 0xC), ((int)stk + 0));
    njUnitVector(((int)stk + 0));
    njCnkSetSimpleLightColor(1.0f, 1.0f, 1.0f);
    njCnkSetSimpleLight((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))), ((((struct o4_float *)(((int)stk + 0)))->v)), (*(float *)(((int)stk + 8))));
    njCnkSetSimpleLightIntensity(1.0f, 0.5f);
    njCnkSetTinyLight((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))), ((((struct o4_float *)(((int)stk + 0)))->v)), (*(float *)(((int)stk + 8))));
    njCnkSetTinyLightIntensity(1.0f, 0.0f);
    njCnkSetTinyShade(0xFFFFFFFF, 0xFF5F7597);
    njCnkSetEasyLightColor(1.0f, 1.0f, 1.0f);
    njCnkSetEasyLight((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))), ((((struct o4_float *)(((int)stk + 0)))->v)), (*(float *)(((int)stk + 8))));
    njCnkSetEasyLightIntensity(0.449999988f, 0.400000006f);
    jtMotionSetLightVector(((int)stk + 0), 30.0f);
    njControl3D(0x400);
    njSetTexture(((((struct o4_int *)0x8C106A20)->v)));
    t66 = (((struct o8_int *)0x8C106A20)->v);
    u67 = (((struct o0_float *)0x8C2C4A2C)->v);
    t69 = *(int *)(((*(int *)((t66 + 0x0))) + 0x4));
    u72 = (float)(t69 - 1);
    if (0.0f > (float)(t69 - 1)) {
        u72 = ((float)(t69 - 1) + 4.2949673e+09f);
    }
    if (u72 > u67) {
        (((struct o0_float *)0x8C2C4A2C)->v) = (((((struct o0_float *)0x8C2C4A2C)->v)) + 1.20000005f);
    } else {
        (((struct o0_float *)0x8C2C4A2C)->v) = 0.0f;
    }
    njCnkEasyDrawMotion((*(int *)((((((struct o0_int *)0x8C106A20)->v)) + 0x0))), (*(int *)((t66 + 0x0))), ((((struct o0_float *)0x8C2C4A2C)->v)));
    njControl3D(0x0);
    if ((*(int *)(((*(int *)(((t1 << 2) + 0x8C106E24))) + 0x0))) == 0) {
    } else {
        t95 = *(int *)(((*(int *)(((t1 << 2) + 0x8C106FC8))) + 0x0));
        t98 = *(int *)(((*(int *)(((t1 << 2) + 0x8C106F50))) + 0x0));
        t99 = *(int *)(((*(int *)0x8C106DE8) + 0x0));
        t101 = t98;
        if (t98 != 0) {
        } else {
            (((struct o80_uint *)(a4))->v) = 0x4;
            t101 = t95;
        }
        t104 = ((int (*)(void))(FUN_8c27a9f8))();
        jtTranslate(((((struct o8_float *)(t99))->v)), ((((struct oC_float *)(t99))->v)), ((((struct o10_float *)(t99))->v)));
        njRotateXYZ(0x0, (*(int *)((t99 + 0x14))), (*(int *)((t99 + 0x18))), (*(int *)((t99 + 0x1C))));
        njSetTexture((*(int *)(((t1 << 2) + 0x8C106D6C))));
        if (t101 != 0) {
            t116 = (((struct o80_int *)(a4))->v);
            if (t116 != 1) {
                if (t116 != 3) {
                } else {
                    t117 = FUN_8c0be7d8(t101, ((t1 << 2) + 0x8C107004), 0x1, 1.0f);
                    if (t117 != 0) {
                        (((struct o80_uint *)(a4))->v) = 0x4;
                    }
                }
            } else {
                (((struct o4_float *)0x8C2C4A2C)->v) = (*(float *)((((t1 << 2) + 0x8C107004) + 0x0)));
                FUN_8c0be7d8(t101, ((t1 << 2) + 0x8C107004), 0x1, 1.0f);
                (((struct o80_uint *)(a4))->v) = 0x3;
            }
            FUN_8c049508((*(int *)(((*(int *)(((t1 << 2) + 0x8C106E24))) + 0x0))), (*(int *)(((*(int *)(((t1 << 2) + 0x8C106E9C))) + 0x0))), t101, (*(float *)((((t1 << 2) + 0x8C107004) + 0x0))));
        } else {
            FUN_8c296076((*(int *)(((*(int *)(((t1 << 2) + 0x8C106E24))) + 0x0))));
        }
        FUN_8c27a8a0();
    }
    if ((unsigned char)(*(signed char *)0x8C110672) == 1) {
        njSetTexture(0x8C10F534);
        FUN_8c236c9a((*(int *)0x8C800264));
    }
    FUN_8c27a8a0();
    return (FUN_8c026798(a4, t4, t1, t10));
}

