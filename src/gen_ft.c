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

int FUN_8c2753e8(int a4, int a5, int a6, int a7)
{
    int stk[56];
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u9;
    register float u10;
    register float u13;
    register float u14;
    register float u22;
    register float u23;
    register float u26;
    register float u27;
    register float u35;
    register float u36;
    register float u39;
    register float u40;
    register float u50;
    register float u55;
    register float u56;
    register float u57;
    register int t58;
    int t59;
    int t60;
    register int t61;
    register int t62;
    register int t63;
    register int t64;
    register int t65;
    register int t66;
    register float u69;
    register float u70;
    register float u71;
    register float u72;
    register float u73;
    register float u82;
    register float u84;
    register float u85;
    register float u86;
    register float u87;
    register float u88;
    register float u121;
    register float u124;
    register float u126;
    register float u129;
    register int t164;
    register float u67;
    register float u68;
    register float u74;
    register float u75;
    register float u76;

    u0 = (((struct o0_float *)0x8C32FD98)->v);
    u1 = (((struct oC_float *)0x8C32FD98)->v);
    u2 = (((struct o38_float *)0x8C32FD98)->v);
    u3 = (((struct o34_float *)0x8C32FD98)->v);
    u4 = (((struct o10_float *)0x8C32FD98)->v);
    *(unsigned int *)(((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(float *)((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) + 0x0)) = (1.0f / ((((struct o4_float *)(a4))->v)));
    u9 = ((((((struct o8_float *)(a4))->v)) - u4) * ((((struct o14_float *)((((int)stk + 0) + 0x68)))->v)));
    u10 = (1.0f / (u0 * u2));
    *(float *)(((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) + 0x0)) = (u9 * u10);
    u13 = ((((((struct oC_float *)(a4))->v)) - u1) * ((((struct o14_float *)((((int)stk + 0) + 0x68)))->v)));
    u14 = (1.0f / (u0 * u3));
    *(float *)((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u13 * u14);
    *(float *)(((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(a4))->v));
    *(float *)((((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(a4))->v));
    *(float *)(((((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(a4))->v));
    *(unsigned int *)(((((((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) + 0x0)) = (*(int *)((a5 + 0x0)));
    *(float *)((((((((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) + 0x0)) = (1.0f / ((((struct o4_float *)(a5))->v)));
    u22 = ((((((struct o8_float *)(a5))->v)) - u4) * ((((struct o14_float *)(((((int)stk + 0) + 0x68) + 0x1C)))->v)));
    u23 = (1.0f / (u0 * u2));
    *(float *)(((((((((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) + 0x0)) = (u22 * u23);
    u26 = ((((((struct oC_float *)(a5))->v)) - u1) * ((((struct o14_float *)(((((int)stk + 0) + 0x68) + 0x1C)))->v)));
    u27 = (1.0f / (u0 * u3));
    *(float *)((((((((((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u26 * u27);
    *(float *)(((((((((((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(a5))->v));
    *(float *)((((((((((((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(a5))->v));
    *(float *)(((((((((((((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(a5))->v));
    *(unsigned int *)(((((((((((((((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) + 0x0)) = (*(int *)((a6 + 0x0)));
    *(float *)((((((((((((((((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) + 0x0)) = (1.0f / ((((struct o4_float *)(a6))->v)));
    u35 = ((((((struct o8_float *)(a6))->v)) - u4) * ((((struct o14_float *)(((((int)stk + 0) + 0x68) + 0x38)))->v)));
    u36 = (1.0f / (u0 * u2));
    *(float *)(((((((((((((((((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) + 0x0)) = (u35 * u36);
    u39 = ((((((struct oC_float *)(a6))->v)) - u1) * ((((struct o14_float *)(((((int)stk + 0) + 0x68) + 0x38)))->v)));
    u40 = (1.0f / (u0 * u3));
    *(float *)((((((((((((((((((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u39 * u40);
    *(float *)(((((((((((((((((((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(a6))->v));
    *(float *)((((((((((((((((((((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(a6))->v));
    *(float *)(((((((((((((((((((((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(a6))->v));
    t58 = *(int *)(((((((int)stk + 0) + 0x68) + 0x1C) - 4) + 0x0));
    *(unsigned int *)(((((((((((((((((((((((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) + 0x0)) = t58;
    *(float *)((((((((((((((((((((((((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) + 0x0)) = (*(float *)((((((((int)stk + 0) + 0x68) + 0x1C) - 4) - 4) + 0x0)));
    *(float *)(((((((((((((((((((((((((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)(((((((((int)stk + 0) + 0x68) + 0x1C) - 4) - 4) - 4) + 0x0)));
    *(float *)((((((((((((((((((((((((((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)((((((((((int)stk + 0) + 0x68) + 0x1C) - 4) - 4) - 4) - 4) + 0x0)));
    *(float *)(((((((((((((((((((((((((((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)(((((((((((int)stk + 0) + 0x68) + 0x1C) - 4) - 4) - 4) - 4) - 4) + 0x0)));
    *(float *)((((((((((((((((((((((((((((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)((((((((((((int)stk + 0) + 0x68) + 0x1C) - 4) - 4) - 4) - 4) - 4) - 4) + 0x0)));
    u50 = *(float *)(((((((((((((int)stk + 0) + 0x68) + 0x1C) - 4) - 4) - 4) - 4) - 4) - 4) - 4) + 0x0));
    *(float *)(((((((((((((((((((((((((((((((((((((int)stk + 0) + 0x68) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u50;
    u55 = (((struct o2C_float *)0x8C32FD98)->v);
    u56 = (u0 * u3);
    u57 = (u0 * u2);
    t59 = (((int)stk + 0) + 0x68);
    t60 = 0x8C32FDCC;
    t61 = (*(int *)(((((int)stk + 0) + 0x68) + 0x18)));
    t62 = 0x0;
    t63 = 0x8C32FDC4;
    t64 = ((((int)stk + 0) + 0x68) + 0x1C);
    t65 = ((((int)stk + 0) + 0x28) + 0x10);
    t66 = ((((int)stk + 0) + 0x68) + 0x1C);
    u69 = u50;
    u70 = u55;
    u71 = ((((struct o14_float *)((((int)stk + 0) + 0x68)))->v));
    u72 = ((((struct o10_float *)((((int)stk + 0) + 0x68)))->v));
    u73 = ((((struct oC_float *)((((int)stk + 0) + 0x68)))->v));
    for (;;) {
        if ((unsigned int)t66 < (unsigned int)((((int)stk + 0) + 0x68) + 0x70)) {
            u74 = ((((struct o14_float *)(t66))->v));
            u70 = ((((struct o10_float *)(t66))->v));
            t63 = (*(int *)((t66 + 0x18)));
            *(float *)(((int)stk + 16)) = u70;
            u70 = ((((struct oC_float *)(t66))->v));
            *(float *)(((int)stk + 12)) = u70;
            t58 = (((u74 > u55)) ? 1 : 0);
            t58 = (t58 - 1);
            t58 = (-t58);
            if ((((((u71 > u55)) ? 1 : 0) ^ 0x1) ^ t58) == 0) {
            } else {
                u70 = u55;
                u70 = (u70 - u71);
                u69 = u74;
                u69 = (u69 - u71);
                u71 = u72;
                t60 = t61;
                t60 = ((unsigned int)t60 >> 16);
                u76 = u70;
                t60 = ((unsigned int)t60 >> 8);
                u76 = (u76 / u69);
                u70 = (*(float *)(((int)stk + 12)));
                u69 = u73;
                u70 = (u70 - u73);
                t60 = (unsigned char)t60;
                u67 = u76;
                u82 = u69;
                u82 = u82 + u67 * u70;
                u69 = u82;
                u70 = (*(float *)(((int)stk + 16)));
                u70 = (u70 - u72);
                u73 = u69;
                u84 = u71;
                u84 = u84 + u67 * u70;
                u71 = u84;
                u67 = u69;
                u70 = u1;
                u85 = (u56 * (1.0f / u55));
                u86 = u70;
                u86 = u86 + u67 * u85;
                u70 = u86;
                u67 = u71;
                *(float *)(((t65 - 0x4) + 0x0)) = u70;
                t65 = (t65 - 0x4);
                u70 = u4;
                u87 = (u57 * (1.0f / u55));
                u88 = u70;
                u88 = u88 + u67 * u87;
                u70 = u88;
                *(float *)(((t65 - 0x4) + 0x0)) = u70;
                t65 = (t65 - 0x4);
                *(float *)(((t65 - 0x4) + 0x0)) = (1.0f / u55);
                t65 = (t65 - 0x4);
                u70 = (float)t60;
                u69 = 0.0f;
                u71 = u70;
                if (u69 > u70) {
                    u70 = 4.2949673e+09f;
                    u71 = (u71 + u70);
                }
                t59 = t61;
                t59 = ((unsigned int)t59 >> 16);
                t59 = (unsigned char)t59;
                u69 = 0.0f;
                u70 = (float)t59;
                u72 = u70;
                if (u69 > u70) {
                    u70 = 4.2949673e+09f;
                    u72 = (u72 + u70);
                }
                t59 = t61;
                t59 = ((unsigned int)t59 >> 8);
                t59 = (unsigned char)t59;
                u69 = 0.0f;
                u70 = (float)t59;
                u73 = u70;
                if (u69 > u70) {
                    u70 = 4.2949673e+09f;
                    u73 = (u73 + u70);
                }
                t61 = (unsigned char)t61;
                u70 = 0.0f;
                u69 = (float)t61;
                u75 = u69;
                if (u70 > u69) {
                    u70 = u75;
                    u69 = 4.2949673e+09f;
                    u70 = (u70 + u69);
                } else {
                    u70 = u75;
                }
                t60 = t63;
                t60 = ((unsigned int)t60 >> 16);
                t60 = ((unsigned int)t60 >> 8);
                u68 = 0.0f;
                t60 = (unsigned char)t60;
                *(float *)(((int)stk + 20)) = u70;
                u69 = (float)t60;
                u75 = u69;
                if (u68 > u69) {
                    u69 = 4.2949673e+09f;
                    u75 = (u75 + u69);
                }
                t60 = t63;
                t60 = ((unsigned int)t60 >> 16);
                t60 = (unsigned char)t60;
                u69 = 0.0f;
                u70 = (float)t60;
                *(float *)(((int)stk + 8)) = u70;
                if (u69 > u70) {
                    u68 = 4.2949673e+09f;
                    u70 = (*(float *)(((int)stk + 8)));
                    u70 = (u70 + u68);
                } else {
                    u70 = (*(float *)(((int)stk + 8)));
                }
                t60 = t63;
                t60 = ((unsigned int)t60 >> 8);
                t60 = (unsigned char)t60;
                u68 = 0.0f;
                *(float *)(((int)stk + 36)) = u70;
                u69 = (float)t60;
                *(float *)(((int)stk + 4)) = u69;
                if (u68 > u69) {
                    u67 = 4.2949673e+09f;
                    u69 = (*(float *)(((int)stk + 4)));
                    u69 = (u69 + u67);
                } else {
                    u69 = (*(float *)(((int)stk + 4)));
                }
                t60 = (unsigned char)t63;
                u68 = 0.0f;
                *(float *)(((int)stk + 32)) = u69;
                u70 = (float)t60;
                *(float *)(((int)stk + 0)) = u70;
                if (u68 > u70) {
                    u70 = (*(float *)(((int)stk + 0)));
                    u67 = 4.2949673e+09f;
                    u70 = (u70 + u67);
                } else {
                    u70 = (*(float *)(((int)stk + 0)));
                }
                u75 = (u75 - u71);
                u69 = u71;
                u67 = u76;
                *(float *)(((int)stk + 24)) = u70;
                t60 = 0x4F000000;
                u121 = u69;
                u121 = u121 + u67 * u75;
                u69 = u121;
                u75 = u72;
                *(float *)(((int)stk + 28)) = u69;
                u68 = (*(float *)(((int)stk + 36)));
                u68 = (u68 - u72);
                u72 = u73;
                u124 = u75;
                u124 = u124 + u67 * u68;
                u75 = u124;
                u68 = (*(float *)(((int)stk + 32)));
                u68 = (u68 - u73);
                u126 = u72;
                u126 = u126 + u67 * u68;
                u72 = u126;
                u67 = (*(float *)(((int)stk + 20)));
                u68 = (*(float *)&(t60));
                u70 = (u70 - u67);
                u71 = u67;
                u67 = u76;
                u129 = u71;
                u129 = u129 + u67 * u70;
                u71 = u129;
                u70 = u69;
                if (!(u68 > u70)) {
                    u68 = (u68 + u68);
                    u70 = (u70 - u68);
                }
                t59 = 0x4F000000;
                t61 = (int)u70;
                t61 = (t61 << 16);
                u70 = (*(float *)&(t59));
                t61 = (t61 << 8);
                if (!(u70 > u75)) {
                    u70 = (u70 + u70);
                    u75 = (u75 - u70);
                }
                t59 = 0x4F000000;
                t60 = (int)u75;
                t60 = (t60 << 16);
                u70 = (*(float *)&(t59));
                t61 = (t61 | t60);
                if (!(u70 > u72)) {
                    u70 = (u70 + u70);
                    u72 = (u72 - u70);
                }
                t59 = 0x4F000000;
                t60 = (int)u72;
                t60 = (t60 << 8);
                u70 = (*(float *)&(t59));
                t61 = (t61 | t60);
                if (!(u70 > u71)) {
                    u70 = (u70 + u70);
                    u71 = (u71 - u70);
                }
                t62 = (t62 + 0x1);
                t60 = (int)u71;
                t61 = (t61 | t60);
                *(unsigned int *)(((t65 - 0x4) + 0x0)) = t61;
                t65 = (t65 - 0x4);
                t65 = (t65 + 0x20);
            }
            t61 = t63;
            if (u74 > u55) {
                u70 = (*(float *)((t64 + 0x0)));
                t62 = (t62 + 0x1);
                *(float *)(((t65 - 0x4) + 0x0)) = u70;
                t65 = (t65 - 0x4);
                u70 = ((((struct o4_float *)(t64))->v));
                *(float *)(((t65 - 0x4) + 0x0)) = u70;
                t65 = (t65 - 0x4);
                u70 = ((((struct o8_float *)(t64))->v));
                *(float *)(((t65 - 0x4) + 0x0)) = u70;
                t65 = (t65 - 0x4);
                *(unsigned int *)(((t65 - 0x4) + 0x0)) = t63;
                t65 = (t65 - 0x4);
                t65 = (t65 + 0x20);
            }
            u71 = u74;
            u72 = (*(float *)(((int)stk + 16)));
            u73 = (*(float *)(((int)stk + 12)));
            t66 = (t66 + 0x1C);
            t64 = (t64 + 0x1C);
            continue;
        }
        break;
    }
    *(unsigned int *)((((a7 + 0x1C) - 0x4) + 0x0)) = (*(int *)(((((int)stk + 0) + 0x28) + 0x0)));
    *(float *)((((((a7 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o4_float *)((((int)stk + 0) + 0x28)))->v));
    *(float *)(((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)((((int)stk + 0) + 0x28)))->v));
    *(float *)((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)((((int)stk + 0) + 0x28)))->v));
    *(unsigned int *)(((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)(((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)(((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = (*(int *)((((((int)stk + 0) + 0x28) + 0x10) + 0x0)));
    *(float *)(((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x28) + 0x10)))->v));
    *(float *)((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0x28) + 0x10)))->v));
    *(float *)(((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(((((int)stk + 0) + 0x28) + 0x10)))->v));
    *(unsigned int *)((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
    t164 = (((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    if (t62 != 3) {
        *(unsigned int *)(((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) + 0x0)) = (*(int *)((((((int)stk + 0) + 0x28) + 0x30) + 0x0)));
        *(float *)(((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x28) + 0x30)))->v));
        *(float *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0x28) + 0x30)))->v));
        *(float *)(((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(((((int)stk + 0) + 0x28) + 0x30)))->v));
        *(unsigned int *)((((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
        t164 = (((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    *(unsigned int *)((((t164 + 0x1C) - 0x4) + 0x0)) = (*(int *)((((((int)stk + 0) + 0x28) + 0x20) + 0x0)));
    *(float *)((((((t164 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x28) + 0x20)))->v));
    *(float *)(((((((t164 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0x28) + 0x20)))->v));
    *(float *)((((((((t164 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(((((int)stk + 0) + 0x28) + 0x20)))->v));
    *(unsigned int *)(((((((((t164 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
    _builtin_prefetch((void *)(((((((t164 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
    return ((((((((t164 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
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

int FUN_8c242978(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10)
{
    int stk[61];
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u5;
    register float u71;
    register float u72;
    register float u73;
    register int t6;
    register float u8;
    register float u9;
    register int t11;
    register float u13;
    register float u14;
    register int t16;
    register float u18;
    register float u19;
    register int t21;
    register float u23;
    register float u24;
    register int t26;
    register float u28;
    register float u29;
    register int t31;
    register float u33;
    register float u34;
    register int t36;
    register float u38;
    register float u39;
    register int t41;
    register float u43;
    register float u44;
    register int t46;
    register float u48;
    register float u49;
    register int t51;
    register float u53;
    register float u54;
    register int t56;
    register float u58;
    register float u59;
    register int t61;
    register float u63;
    register float u64;
    register int t75;
    register int t76;
    register int t77;
    register int t79;
    register float u81;
    register float u82;
    register float u83;
    register float u84;
    register float u85;
    register int t95;
    register float u99;
    register float u101;
    register float u102;
    register float u103;
    register float u105;
    register float u106;
    register float u115;
    register float u119;
    register float u123;
    register float u127;
    register int t163;
    register int t168;
    register int t172;
    register int t182;
    register int t176;
    register int t186;
    register int t78;
    register float u80;

    (((struct o68_uint *)(((int)stk + 0)))->v) = a4;
    *(unsigned int *)(((((int)stk + 0) + 0x68) + 0x4)) = a5;
    *(unsigned int *)(((((int)stk + 0) + 0x68) + 0x8)) = a6;
    u0 = (((struct o0_float *)0x8C32FD98)->v);
    u1 = (((struct o34_float *)0x8C32FD98)->v);
    u2 = (((struct o38_float *)0x8C32FD98)->v);
    u3 = (((struct oC_float *)0x8C32FD98)->v);
    u5 = (((struct o10_float *)0x8C32FD98)->v);
    t75 = 0x10;
    u71 = u2;
    u72 = u1;
    u73 = f8;
    if ((*(int *)((a4 + 0x20))) == 0) {
    } else {
        t6 = *(int *)((a4 + 0x30));
        u8 = u2;
        u9 = (float)(unsigned char)((unsigned int)((unsigned int)t6 >> 16) >> 8);
        if ((int)(unsigned char)((unsigned int)((unsigned int)t6 >> 16) >> 8) < 0) {
            u8 = 4.2949673e+09f;
            u9 = ((float)(unsigned char)((unsigned int)((unsigned int)t6 >> 16) >> 8) + 4.2949673e+09f);
        }
        (((struct o8_float *)(((int)stk + 0)))->v) = (u9 / 255.0f);
        t11 = *(int *)((a4 + 0x30));
        u13 = u8;
        u14 = (float)(unsigned char)((unsigned int)t11 >> 16);
        if ((int)(unsigned char)((unsigned int)t11 >> 16) < 0) {
            u13 = 4.2949673e+09f;
            u14 = ((float)(unsigned char)((unsigned int)t11 >> 16) + 4.2949673e+09f);
        }
        (((struct o4_float *)((((int)stk + 0) + 0x8)))->v) = (u14 / 255.0f);
        t16 = *(int *)((a4 + 0x30));
        u18 = u13;
        u19 = (float)(unsigned char)((unsigned int)t16 >> 8);
        if ((int)(unsigned char)((unsigned int)t16 >> 8) < 0) {
            u18 = 4.2949673e+09f;
            u19 = ((float)(unsigned char)((unsigned int)t16 >> 8) + 4.2949673e+09f);
        }
        (((struct o8_float *)((((int)stk + 0) + 0x8)))->v) = (u19 / 255.0f);
        t21 = *(int *)((a4 + 0x30));
        u23 = u18;
        u24 = (float)(unsigned char)t21;
        if ((int)(unsigned char)t21 < 0) {
            u23 = 4.2949673e+09f;
            u24 = ((float)(unsigned char)t21 + 4.2949673e+09f);
        }
        (((struct oC_float *)((((int)stk + 0) + 0x8)))->v) = (u24 / 255.0f);
        t26 = *(int *)((a5 + 0x34));
        u28 = u23;
        u29 = (float)(unsigned char)((unsigned int)((unsigned int)t26 >> 16) >> 8);
        if ((int)(unsigned char)((unsigned int)((unsigned int)t26 >> 16) >> 8) < 0) {
            u28 = 4.2949673e+09f;
            u29 = ((float)(unsigned char)((unsigned int)((unsigned int)t26 >> 16) >> 8) + 4.2949673e+09f);
        }
        (((struct o20_float *)((((int)stk + 0) + 0x8)))->v) = (u29 / 255.0f);
        t31 = *(int *)((a5 + 0x34));
        u33 = u28;
        u34 = (float)(unsigned char)((unsigned int)t31 >> 16);
        if ((int)(unsigned char)((unsigned int)t31 >> 16) < 0) {
            u33 = 4.2949673e+09f;
            u34 = ((float)(unsigned char)((unsigned int)t31 >> 16) + 4.2949673e+09f);
        }
        (((struct o4_float *)(((((int)stk + 0) + 0x8) + 0x20)))->v) = (u34 / 255.0f);
        t36 = *(int *)((a5 + 0x34));
        u38 = u33;
        u39 = (float)(unsigned char)((unsigned int)t36 >> 8);
        if ((int)(unsigned char)((unsigned int)t36 >> 8) < 0) {
            u38 = 4.2949673e+09f;
            u39 = ((float)(unsigned char)((unsigned int)t36 >> 8) + 4.2949673e+09f);
        }
        (((struct o8_float *)(((((int)stk + 0) + 0x8) + 0x20)))->v) = (u39 / 255.0f);
        t41 = *(int *)((a5 + 0x34));
        u43 = u38;
        u44 = (float)(unsigned char)t41;
        if ((int)(unsigned char)t41 < 0) {
            u43 = 4.2949673e+09f;
            u44 = ((float)(unsigned char)t41 + 4.2949673e+09f);
        }
        (((struct oC_float *)(((((int)stk + 0) + 0x8) + 0x20)))->v) = (u44 / 255.0f);
        t46 = *(int *)((a6 + 0x38));
        u48 = u43;
        u49 = (float)(unsigned char)((unsigned int)((unsigned int)t46 >> 16) >> 8);
        if ((int)(unsigned char)((unsigned int)((unsigned int)t46 >> 16) >> 8) < 0) {
            u48 = 4.2949673e+09f;
            u49 = ((float)(unsigned char)((unsigned int)((unsigned int)t46 >> 16) >> 8) + 4.2949673e+09f);
        }
        (((struct o40_float *)((((int)stk + 0) + 0x8)))->v) = (u49 / 255.0f);
        t51 = *(int *)((a6 + 0x38));
        u53 = u48;
        u54 = (float)(unsigned char)((unsigned int)t51 >> 16);
        if ((int)(unsigned char)((unsigned int)t51 >> 16) < 0) {
            u53 = 4.2949673e+09f;
            u54 = ((float)(unsigned char)((unsigned int)t51 >> 16) + 4.2949673e+09f);
        }
        (((struct o4_float *)(((((int)stk + 0) + 0x8) + 0x40)))->v) = (u54 / 255.0f);
        t56 = *(int *)((a6 + 0x38));
        u58 = u53;
        u59 = (float)(unsigned char)((unsigned int)t56 >> 8);
        if ((int)(unsigned char)((unsigned int)t56 >> 8) < 0) {
            u58 = 4.2949673e+09f;
            u59 = ((float)(unsigned char)((unsigned int)t56 >> 8) + 4.2949673e+09f);
        }
        (((struct o8_float *)(((((int)stk + 0) + 0x8) + 0x40)))->v) = (u59 / 255.0f);
        t61 = *(int *)((a6 + 0x38));
        u63 = u58;
        u64 = (float)(unsigned char)t61;
        if ((int)(unsigned char)t61 < 0) {
            u63 = 4.2949673e+09f;
            u64 = ((float)(unsigned char)t61 + 4.2949673e+09f);
        }
        (((struct oC_float *)(((((int)stk + 0) + 0x8) + 0x40)))->v) = (u64 / 255.0f);
        t75 = 0xC;
        u71 = u63;
        u72 = (u64 / 255.0f);
        u73 = 255.0f;
    }
    t76 = 0x0;
    t77 = 0x2;
    t79 = 0x0;
    u81 = u71;
    u82 = u72;
    u83 = u73;
    u84 = f9;
    u85 = f10;
    for (;;) {
        *(unsigned int *)(((int)stk + 4)) = ((t76 << 2) + (((int)stk + 0) + 0x68));
        if (((*(int *)(((*(int *)((((t77 << 2) + (((int)stk + 0) + 0x68)) + 0x0))) + 0x0))) ^ (*(int *)(((*(int *)((((t76 << 2) + (((int)stk + 0) + 0x68)) + 0x0))) + 0x0)))) != 0) {
            t75 = (*(int *)((((t77 << 2) + (((int)stk + 0) + 0x68)) + 0x0)));
            *(unsigned int *)(((int)stk + 0)) = t75;
            t78 = (*(int *)(((int)stk + 4)));
            u83 = ((((struct o18_float *)(t75))->v));
            t75 = 0x18;
            t78 = (*(int *)((t78 + 0x0)));
            u82 = u83;
            u81 = (*(float *)((t78 + t75)));
            t75 = 0x10;
            u82 = (-u82);
            u82 = (u82 + 1.0f);
            u81 = (u81 - u83);
            t95 = *(int *)(((int)stk + 0));
            u84 = (*(float *)((t95 + t75)));
            u83 = u82;
            u83 = (u83 / u81);
            u82 = (*(float *)((t78 + t75)));
            u81 = u84;
            t75 = 0x14;
            u82 = (u82 - u84);
            u85 = (*(float *)((t95 + t75)));
            u80 = u83;
            u99 = u81;
            u99 = u99 + u80 * u82;
            u81 = u99;
            u82 = (*(float *)((t78 + t75)));
            u82 = (u82 - u85);
            u84 = u81;
            u81 = u85;
            u101 = u81;
            u101 = u101 + u80 * u82;
            u81 = u101;
            u85 = u81;
            u82 = u3;
            u80 = u84;
            u102 = (u0 * u1);
            u103 = u82;
            u103 = u103 + u80 * u102;
            u82 = u103;
            u80 = u85;
            t75 = 0x1C;
            *(float *)((((((t79 << 2) << 2) << 1) + (((int)stk + 0) + 0x74)) + t75)) = u82;
            t75 = 0x18;
            u82 = u5;
            u105 = (u0 * u2);
            u106 = u82;
            u106 = u106 + u80 * u105;
            u82 = u106;
            *(float *)((((((t79 << 2) << 2) << 1) + (((int)stk + 0) + 0x74)) + t75)) = u82;
            t75 = 0x14;
            *(float *)((((((t79 << 2) << 2) << 1) + (((int)stk + 0) + 0x74)) + t75)) = 1.0f;
            if ((*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x20))) != 0) {
                u80 = u83;
                t78 = t79;
                t75 = 0x4;
                t78 = (t78 << 2);
                t78 = (t78 << 2);
                t78 = (t78 << 1);
                *(unsigned int *)(((int)stk + 0)) = ((((t76 << 2) << 2) << 1) + (((int)stk + 0) + 0x8));
                t78 = (t78 + (((int)stk + 0) + 0x74));
                u82 = (*(float *)((((((t76 << 2) << 2) << 1) + (((int)stk + 0) + 0x8)) + 0x0)));
                u84 = (*(float *)((((((t77 << 2) << 2) << 1) + (((int)stk + 0) + 0x8)) + 0x0)));
                u82 = (u82 - u84);
                u81 = u84;
                u115 = u81;
                u115 = u115 + u80 * u82;
                u81 = u115;
                *(float *)((t78 + 0x0)) = u81;
                u84 = (*(float *)((((((t77 << 2) << 2) << 1) + (((int)stk + 0) + 0x8)) + t75)));
                u82 = (*(float *)(((*(int *)(((int)stk + 0))) + t75)));
                u81 = u84;
                u82 = (u82 - u84);
                u119 = u81;
                u119 = u119 + u80 * u82;
                u81 = u119;
                *(float *)((t78 + t75)) = u81;
                t75 = 0x8;
                u82 = (*(float *)(((*(int *)(((int)stk + 0))) + t75)));
                u84 = (*(float *)((((((t77 << 2) << 2) << 1) + (((int)stk + 0) + 0x8)) + t75)));
                u82 = (u82 - u84);
                u81 = u84;
                u123 = u81;
                u123 = u123 + u80 * u82;
                u81 = u123;
                *(float *)((t78 + t75)) = u81;
                t75 = 0xC;
                u84 = (*(float *)((((((t77 << 2) << 2) << 1) + (((int)stk + 0) + 0x8)) + t75)));
                u82 = (*(float *)(((*(int *)(((int)stk + 0))) + t75)));
                u81 = u84;
                u82 = (u82 - u84);
                u127 = u81;
                u127 = u127 + u80 * u82;
                u81 = u127;
                *(float *)((t78 + t75)) = u81;
            } else {
                t77 = t79;
                t77 = (t77 << 2);
                t75 = 0x10;
                t77 = (t77 << 2);
                u82 = (*(float *)((0x8C35CD20 + t75)));
                t77 = (t77 << 1);
                t77 = (t77 + (((int)stk + 0) + 0x74));
                t75 = 0x14;
                *(float *)((t77 + 0x0)) = u82;
                u82 = (*(float *)((0x8C35CD20 + t75)));
                t75 = 0x4;
                *(float *)((t77 + t75)) = u82;
                t75 = 0x18;
                u82 = (*(float *)((0x8C35CD20 + t75)));
                t75 = 0x8;
                *(float *)((t77 + t75)) = u82;
                t75 = 0x1C;
                u82 = (*(float *)((0x8C35CD20 + t75)));
                t75 = 0xC;
                *(float *)((t77 + t75)) = u82;
            }
            t79 = (t79 + 0x1);
        }
        t78 = t76;
        t78 = (t78 << 2);
        t78 = (t78 + (((int)stk + 0) + 0x68));
        if ((*(int *)(((*(int *)((t78 + 0x0))) + 0x0))) == 0) {
            t77 = t79;
            t77 = (t77 << 2);
            t75 = 0x4;
            t77 = (t77 << 2);
            u82 = (*(float *)(((*(int *)((t78 + 0x0))) + t75)));
            t77 = (t77 << 1);
            t75 = 0x1C;
            t77 = (t77 + (((int)stk + 0) + 0x74));
            *(float *)((t77 + t75)) = u82;
            t75 = 0x8;
            u82 = (*(float *)(((*(int *)((t78 + 0x0))) + t75)));
            t75 = 0x18;
            *(float *)((t77 + t75)) = u82;
            t75 = 0xC;
            u82 = (*(float *)(((*(int *)((t78 + 0x0))) + t75)));
            t75 = 0x14;
            *(float *)((t77 + t75)) = u82;
            if ((*(int *)(((*(int *)((t78 + 0x0))) + 0x20))) != 0) {
                t77 = t76;
                t77 = (t77 << 2);
                t77 = (t77 << 2);
                t77 = (t77 << 1);
                t75 = 0x4;
                t77 = (t77 + (((int)stk + 0) + 0x8));
                u82 = (*(float *)((t77 + 0x0)));
                *(float *)((((((t79 << 2) << 2) << 1) + (((int)stk + 0) + 0x74)) + 0x0)) = u82;
                u81 = (*(float *)((t77 + t75)));
                *(float *)((((((t79 << 2) << 2) << 1) + (((int)stk + 0) + 0x74)) + t75)) = u81;
                t75 = 0x8;
                u82 = (*(float *)((t77 + t75)));
                *(float *)((((((t79 << 2) << 2) << 1) + (((int)stk + 0) + 0x74)) + t75)) = u82;
                t75 = 0xC;
                u82 = (*(float *)((t77 + t75)));
            } else {
                t75 = 0x10;
                u82 = (*(float *)((0x8C35CD20 + t75)));
                t75 = 0x14;
                *(float *)((((((t79 << 2) << 2) << 1) + (((int)stk + 0) + 0x74)) + 0x0)) = u82;
                u82 = (*(float *)((0x8C35CD20 + t75)));
                t75 = 0x4;
                *(float *)((((((t79 << 2) << 2) << 1) + (((int)stk + 0) + 0x74)) + t75)) = u82;
                t75 = 0x18;
                u82 = (*(float *)((0x8C35CD20 + t75)));
                t75 = 0x8;
                *(float *)((((((t79 << 2) << 2) << 1) + (((int)stk + 0) + 0x74)) + t75)) = u82;
                t75 = 0x1C;
                u82 = (*(float *)((0x8C35CD20 + t75)));
                t75 = 0xC;
            }
            t163 = ((((t79 << 2) << 2) << 1) + (((int)stk + 0) + 0x74));
            t79 = (t79 + 0x1);
            *(float *)((t163 + t75)) = u82;
        }
        t77 = t76;
        t76 = (t76 + 0x1);
        if ((int)t76 < (int)0x3) continue;
        break;
    }
    t168 = FUN_8c27b774((((int)stk + 0) + 0x74));
    *(unsigned int *)(((((int)stk + 0) + 0x74) + 0x10)) = t168;
    *(unsigned int *)((((a7 + 0x1C) - 0x4) + 0x0)) = t168;
    *(float *)((((((a7 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o14_float *)((((int)stk + 0) + 0x74)))->v));
    *(float *)(((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)((((int)stk + 0) + 0x74)))->v));
    *(float *)((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)((((int)stk + 0) + 0x74)))->v));
    *(unsigned int *)(((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)(((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
    t172 = FUN_8c27b774(((((int)stk + 0) + 0x74) + 0x20));
    *(unsigned int *)((((((int)stk + 0) + 0x74) + 0x20) + 0x10)) = t172;
    *(unsigned int *)(((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = t172;
    *(float *)(((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o14_float *)(((((int)stk + 0) + 0x74) + 0x20)))->v));
    *(float *)((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x74) + 0x20)))->v));
    *(float *)(((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x74) + 0x20)))->v));
    *(unsigned int *)((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
    t182 = (((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    if (t79 != 3) {
        t176 = FUN_8c27b774(((((int)stk + 0) + 0x74) + 0x60));
        *(unsigned int *)((((((int)stk + 0) + 0x74) + 0x60) + 0x10)) = t176;
        *(unsigned int *)(((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) + 0x0)) = t176;
        *(float *)(((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o14_float *)(((((int)stk + 0) + 0x74) + 0x60)))->v));
        *(float *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x74) + 0x60)))->v));
        *(float *)(((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x74) + 0x60)))->v));
        *(unsigned int *)((((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
        t182 = (((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    t186 = FUN_8c27b774(((((int)stk + 0) + 0x74) + 0x40));
    *(unsigned int *)((((((int)stk + 0) + 0x74) + 0x40) + 0x10)) = t186;
    *(unsigned int *)((((t182 + 0x1C) - 0x4) + 0x0)) = t186;
    *(float *)((((((t182 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o14_float *)(((((int)stk + 0) + 0x74) + 0x40)))->v));
    *(float *)(((((((t182 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x74) + 0x40)))->v));
    *(float *)((((((((t182 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x74) + 0x40)))->v));
    *(unsigned int *)(((((((((t182 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
    _builtin_prefetch((void *)(((((((t182 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)0x8C32FE10 = ((*(int *)0x8C32FE10) + t79);
    return ((((((((t182 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int FUN_8c2810a0(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[49];
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u9;
    register float u10;
    register float u13;
    register float u14;
    register float u22;
    register float u23;
    register float u26;
    register float u27;
    register float u35;
    register float u36;
    register float u38;
    register float u39;
    register float u40;
    register float u44;
    register float u45;
    register float u46;
    int t47;
    register int t48;
    register int t49;
    register int t50;
    register float u53;
    register float u54;
    register float u55;
    register float u61;
    register float u65;
    register float u68;
    register float u69;
    register float u71;
    register float u72;
    register float u73;
    register float u74;
    register float u75;
    register float u76;
    register float u119;
    register float u121;
    register float u124;
    register float u126;
    register float u128;
    register int t136;
    register int t169;
    register float u51;
    register float u52;
    register float u56;
    register float u57;
    register float u58;
    register float u59;
    register float u105;
    register float u117;

    u0 = (((struct o0_float *)0x8C32FD98)->v);
    u1 = (((struct oC_float *)0x8C32FD98)->v);
    u2 = (((struct o38_float *)0x8C32FD98)->v);
    u3 = (((struct o34_float *)0x8C32FD98)->v);
    u4 = (((struct o10_float *)0x8C32FD98)->v);
    *(unsigned int *)(((((((int)stk + 0) + 0x4C) + 0x1C) - 0x4) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(float *)((((((((int)stk + 0) + 0x4C) + 0x1C) - 0x4) - 0x4) + 0x0)) = (1.0f / ((((struct o4_float *)(a4))->v)));
    u9 = ((((((struct o8_float *)(a4))->v)) - u4) * ((((struct o14_float *)((((int)stk + 0) + 0x4C)))->v)));
    u10 = (1.0f / (u0 * u2));
    *(float *)(((((((((int)stk + 0) + 0x4C) + 0x1C) - 0x4) - 0x4) - 0x4) + 0x0)) = (u9 * u10);
    u13 = ((((((struct oC_float *)(a4))->v)) - u1) * ((((struct o14_float *)((((int)stk + 0) + 0x4C)))->v)));
    u14 = (1.0f / (u0 * u3));
    *(float *)((((((((((int)stk + 0) + 0x4C) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u13 * u14);
    *(float *)(((((((((((int)stk + 0) + 0x4C) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(a4))->v));
    *(float *)((((((((((((int)stk + 0) + 0x4C) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(a4))->v));
    *(float *)(((((((((((((int)stk + 0) + 0x4C) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(a4))->v));
    *(unsigned int *)(((((((((((((((int)stk + 0) + 0x4C) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) + 0x0)) = (*(int *)((a5 + 0x0)));
    *(float *)((((((((((((((((int)stk + 0) + 0x4C) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) + 0x0)) = (1.0f / ((((struct o4_float *)(a5))->v)));
    u22 = ((((((struct o8_float *)(a5))->v)) - u4) * ((((struct o14_float *)(((((int)stk + 0) + 0x4C) + 0x1C)))->v)));
    u23 = (1.0f / (u0 * u2));
    *(float *)(((((((((((((((((int)stk + 0) + 0x4C) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) + 0x0)) = (u22 * u23);
    u26 = ((((((struct oC_float *)(a5))->v)) - u1) * ((((struct o14_float *)(((((int)stk + 0) + 0x4C) + 0x1C)))->v)));
    u27 = (1.0f / (u0 * u3));
    *(float *)((((((((((((((((((int)stk + 0) + 0x4C) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u26 * u27);
    *(float *)(((((((((((((((((((int)stk + 0) + 0x4C) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(a5))->v));
    *(float *)((((((((((((((((((((int)stk + 0) + 0x4C) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(a5))->v));
    *(float *)(((((((((((((((((((((int)stk + 0) + 0x4C) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(a5))->v));
    *(unsigned int *)(((((((((((((((((((((((int)stk + 0) + 0x4C) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) + 0x0)) = (*(int *)((a6 + 0x0)));
    *(float *)((((((((((((((((((((((((int)stk + 0) + 0x4C) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) + 0x0)) = (1.0f / ((((struct o4_float *)(a6))->v)));
    u35 = ((((((struct o8_float *)(a6))->v)) - u4) * ((((struct o14_float *)(((((int)stk + 0) + 0x4C) + 0x38)))->v)));
    u36 = (1.0f / (u0 * u2));
    *(float *)(((((((((((((((((((((((((int)stk + 0) + 0x4C) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) + 0x0)) = (u35 * u36);
    u38 = (((struct o14_float *)(((((int)stk + 0) + 0x4C) + 0x38)))->v);
    u39 = ((((((struct oC_float *)(a6))->v)) - u1) * u38);
    u40 = (1.0f / (u0 * u3));
    *(float *)((((((((((((((((((((((((((int)stk + 0) + 0x4C) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u39 * u40);
    *(float *)(((((((((((((((((((((((((((int)stk + 0) + 0x4C) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(a6))->v));
    *(float *)((((((((((((((((((((((((((((int)stk + 0) + 0x4C) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(a6))->v));
    *(float *)(((((((((((((((((((((((((((((int)stk + 0) + 0x4C) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(a6))->v));
    u44 = (((struct o2C_float *)0x8C32FD98)->v);
    u45 = (u0 * u2);
    u46 = (u0 * u3);
    t47 = 0x8C32FDCC;
    t48 = 0x2;
    t49 = 0x0;
    t50 = 0x0;
    u53 = u38;
    u54 = (1.0f / (u0 * u2));
    u55 = f11;
    for (;;) {
        u61 = (((struct o14_float *)(((t50 * 0x1C) + (((int)stk + 0) + 0x4C))))->v);
        if ((((((((((struct o14_float *)(((t48 * 0x1C) + (((int)stk + 0) + 0x4C))))->v)) > u44)) ? 1 : 0) ^ 0x1) ^ (-((((u61 > u44)) ? 1 : 0) - 1))) == 0) {
        } else {
            u54 = ((((struct o14_float *)(((t48 * 0x1C) + (((int)stk + 0) + 0x4C))))->v));
            u53 = ((((struct o14_float *)(((t50 * 0x1C) + (((int)stk + 0) + 0x4C))))->v));
            u53 = (u53 - u54);
            u65 = (u44 - u54);
            u54 = ((((struct oC_float *)(((t48 * 0x1C) + (((int)stk + 0) + 0x4C))))->v));
            u59 = u65;
            u59 = (u59 / u53);
            u53 = u54;
            u55 = ((((struct o10_float *)(((t48 * 0x1C) + (((int)stk + 0) + 0x4C))))->v));
            u51 = u59;
            u68 = (((((struct oC_float *)(((t50 * 0x1C) + (((int)stk + 0) + 0x4C))))->v)) - u54);
            u69 = u53;
            u69 = u69 + u51 * u68;
            u53 = u69;
            u54 = u53;
            u53 = u55;
            u71 = (((((struct o10_float *)(((t50 * 0x1C) + (((int)stk + 0) + 0x4C))))->v)) - u55);
            u72 = u53;
            u72 = u72 + u51 * u71;
            u53 = u72;
            u51 = u54;
            u73 = (u46 * (1.0f / u44));
            u74 = u1;
            u74 = u74 + u51 * u73;
            u55 = u53;
            (((struct oC_float *)((((t49 << 2) << 2) + (((int)stk + 0) + 0x1C))))->v) = u74;
            u51 = u55;
            u75 = (u45 * (1.0f / u44));
            u76 = u4;
            u76 = u76 + u51 * u75;
            (((struct o8_float *)((((t49 << 2) << 2) + (((int)stk + 0) + 0x1C))))->v) = u76;
            (((struct o4_float *)((((t49 << 2) << 2) + (((int)stk + 0) + 0x1C))))->v) = (1.0f / u44);
            t48 = (*(int *)((((t48 * 0x1C) + (((int)stk + 0) + 0x4C)) + 0x18)));
            t47 = t48;
            t47 = ((unsigned int)t47 >> 16);
            t47 = ((unsigned int)t47 >> 8);
            t47 = (unsigned char)t47;
            u53 = 0.0f;
            u54 = (float)t47;
            if (u53 > (float)t47) {
                u54 = (u54 + 4.2949673e+09f);
            }
            u53 = 0.0f;
            u55 = (float)(unsigned char)((unsigned int)t48 >> 16);
            if (u53 > (float)(unsigned char)((unsigned int)t48 >> 16)) {
                u55 = (u55 + 4.2949673e+09f);
            }
            u53 = 0.0f;
            u58 = (float)(unsigned char)((unsigned int)t48 >> 8);
            if (u53 > (float)(unsigned char)((unsigned int)t48 >> 8)) {
                u58 = (u58 + 4.2949673e+09f);
            }
            t48 = (unsigned char)t48;
            u53 = 0.0f;
            u57 = (float)t48;
            if (u53 > (float)t48) {
                u57 = (u57 + 4.2949673e+09f);
            }
            t48 = (*(int *)((((t50 * 0x1C) + (((int)stk + 0) + 0x4C)) + 0x18)));
            u53 = 0.0f;
            u56 = (float)(unsigned char)((unsigned int)((unsigned int)t48 >> 16) >> 8);
            if (u53 > (float)(unsigned char)((unsigned int)((unsigned int)t48 >> 16) >> 8)) {
                u56 = (u56 + 4.2949673e+09f);
            }
            t47 = t48;
            t47 = ((unsigned int)t47 >> 16);
            t47 = (unsigned char)t47;
            u53 = 0.0f;
            *(float *)(((int)stk + 8)) = (float)t47;
            if (u53 > (float)t47) {
                u52 = 4.2949673e+09f;
                u105 = ((*(float *)(((int)stk + 8))) + u52);
            } else {
                u105 = (*(float *)(((int)stk + 8)));
            }
            t47 = t48;
            t47 = ((unsigned int)t47 >> 8);
            t47 = (unsigned char)t47;
            u52 = 0.0f;
            *(float *)(((int)stk + 24)) = u105;
            u53 = (float)t47;
            *(float *)(((int)stk + 4)) = u53;
            if (u52 > u53) {
                u51 = 4.2949673e+09f;
                u53 = (*(float *)(((int)stk + 4)));
                u53 = (u53 + u51);
            } else {
                u53 = (*(float *)(((int)stk + 4)));
            }
            t48 = (unsigned char)t48;
            *(float *)(((int)stk + 20)) = u53;
            u52 = (float)t48;
            *(float *)(((int)stk + 0)) = u52;
            if (0.0f > u52) {
                u52 = 4.2949673e+09f;
                u117 = ((*(float *)(((int)stk + 0))) + u52);
            } else {
                u117 = (*(float *)(((int)stk + 0)));
            }
            u56 = (u56 - u54);
            u53 = u54;
            u51 = u59;
            *(float *)(((int)stk + 12)) = u117;
            t47 = 0x4F000000;
            u119 = u53;
            u119 = u119 + u51 * u56;
            u53 = u119;
            u56 = u55;
            u54 = u57;
            u121 = u54;
            u121 = u121 + u51 * ((u117 - u57));
            u54 = u121;
            *(float *)(((int)stk + 16)) = u53;
            u52 = (*(float *)(((int)stk + 24)));
            u52 = (u52 - u55);
            u55 = u58;
            u124 = u56;
            u124 = u124 + u51 * u52;
            u56 = u124;
            u52 = (*(float *)(((int)stk + 20)));
            u52 = (u52 - u58);
            u126 = u55;
            u126 = u126 + u51 * u52;
            u55 = u126;
            u52 = (*(float *)&(t47));
            u128 = u53;
            if (!(u52 > u53)) {
                u52 = (u52 + u52);
                u128 = (u53 - u52);
            }
            t48 = (int)u128;
            t48 = (t48 << 16);
            t48 = (t48 << 8);
            if (!(2.14748365e+09f > u56)) {
                u56 = (u56 - (2.14748365e+09f + 2.14748365e+09f));
            }
            t47 = (int)u56;
            t47 = (t47 << 16);
            t48 = (t48 | t47);
            if (!(2.14748365e+09f > u55)) {
                u55 = (u55 - (2.14748365e+09f + 2.14748365e+09f));
            }
            t47 = (int)u55;
            t47 = (t47 << 8);
            t48 = (t48 | t47);
            if (!(2.14748365e+09f > u54)) {
                u54 = (u54 - (2.14748365e+09f + 2.14748365e+09f));
            }
            t136 = (((t49 << 2) << 2) + (((int)stk + 0) + 0x1C));
            t49 = (t49 + 0x1);
            t47 = (int)u54;
            t48 = (t48 | t47);
            *(unsigned int *)((t136 + 0x0)) = t48;
        }
        if (((((struct o14_float *)(((t50 * 0x1C) + (((int)stk + 0) + 0x4C))))->v)) > u44) {
            t48 = t49;
            t48 = (t48 << 2);
            t48 = (t48 << 2);
            t48 = (t48 + (((int)stk + 0) + 0x1C));
            (((struct oC_float *)(t48))->v) = (*(float *)((((t50 * 0x1C) + (((int)stk + 0) + 0x4C)) + 0x0)));
            t49 = (t49 + 0x1);
            (((struct o8_float *)(t48))->v) = ((((struct o4_float *)(((t50 * 0x1C) + (((int)stk + 0) + 0x4C))))->v));
            (((struct o4_float *)(t48))->v) = ((((struct o8_float *)(((t50 * 0x1C) + (((int)stk + 0) + 0x4C))))->v));
            t47 = (*(int *)((((t50 * 0x1C) + (((int)stk + 0) + 0x4C)) + 0x18)));
            *(unsigned int *)((t48 + 0x0)) = t47;
        }
        t48 = t50;
        t50 = (t50 + 0x1);
        if ((int)t50 < (int)0x3) continue;
        break;
    }
    *(unsigned int *)((((a7 + 0x1C) - 0x4) + 0x0)) = (*(int *)(((((int)stk + 0) + 0x1C) + 0x0)));
    *(float *)((((((a7 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o4_float *)((((int)stk + 0) + 0x1C)))->v));
    *(float *)(((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)((((int)stk + 0) + 0x1C)))->v));
    *(float *)((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)((((int)stk + 0) + 0x1C)))->v));
    *(unsigned int *)(((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)(((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)(((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = (*(int *)((((((int)stk + 0) + 0x1C) + 0x10) + 0x0)));
    *(float *)(((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x1C) + 0x10)))->v));
    *(float *)((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0x1C) + 0x10)))->v));
    *(float *)(((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(((((int)stk + 0) + 0x1C) + 0x10)))->v));
    *(unsigned int *)((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
    t169 = (((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    if (t49 != 3) {
        *(unsigned int *)(((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) + 0x0)) = (*(int *)((((((int)stk + 0) + 0x1C) + 0x30) + 0x0)));
        *(float *)(((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x1C) + 0x30)))->v));
        *(float *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0x1C) + 0x30)))->v));
        *(float *)(((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(((((int)stk + 0) + 0x1C) + 0x30)))->v));
        *(unsigned int *)((((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
        t169 = (((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    *(unsigned int *)((((t169 + 0x1C) - 0x4) + 0x0)) = (*(int *)((((((int)stk + 0) + 0x1C) + 0x20) + 0x0)));
    *(float *)((((((t169 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x1C) + 0x20)))->v));
    *(float *)(((((((t169 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0x1C) + 0x20)))->v));
    *(float *)((((((((t169 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(((((int)stk + 0) + 0x1C) + 0x20)))->v));
    *(unsigned int *)(((((((((t169 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
    _builtin_prefetch((void *)(((((((t169 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
    return ((((((((t169 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int FUN_8c257eac(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[74];
    register int t199;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u12;
    register float u13;
    register float u17;
    register float u18;
    register float u19;
    register float u28;
    register float u29;
    register float u33;
    register float u34;
    register float u35;
    register float u45;
    register float u46;
    register float u50;
    register float u51;
    register float u52;
    register float u56;
    register float u57;
    register float u58;
    register float u59;
    register float u60;
    register float u61;
    register float u63;
    register float u64;
    register float u65;
    register float u68;
    register float u69;
    register float u70;
    register float u71;
    register float u72;
    register float u74;
    register int t178;
    register int t75;
    register int t76;
    register int t77;
    register int t78;
    register int t79;
    register int t80;
    register int t81;
    register float u84;
    register float u85;
    register float u86;
    register float u87;
    register float u88;
    register float u89;
    register float u90;
    register int t95;
    register float u101;
    register float u103;
    register float u105;
    register float u107;
    register float u111;
    register float u114;
    register float u117;
    register float u120;
    register int t156;
    register int t82;
    register int t83;

    t199 = a7;
    if ((((((struct o0_int *)0x8C32FDE0)->v)) & 0x10000) != 0) {
    } else {
        u1 = (((struct o0_float *)0x8C32FD98)->v);
        u2 = (((struct o38_float *)0x8C32FD98)->v);
        u3 = (((struct o34_float *)0x8C32FD98)->v);
        *(float *)(((int)stk + 4)) = (u1 * u2);
        u4 = (((struct oC_float *)0x8C32FD98)->v);
        *(float *)(((int)stk + 0)) = ((((struct o10_float *)0x8C32FD98)->v));
        (((struct oA8_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a4))->v));
        (((struct o4_float *)((0xA8 + ((int)stk + 0))))->v) = ((((struct o8_float *)(a4))->v));
        (((struct o8_float *)((0xA8 + ((int)stk + 0))))->v) = ((((struct oC_float *)(a4))->v));
        (((struct o14_float *)((0xA8 + ((int)stk + 0))))->v) = (*(float *)((a4 + 0x0)));
        u12 = ((((((struct o4_float *)(a4))->v)) - u4) * (*(float *)((a4 + 0x0))));
        u13 = (1.0f / (u1 * u3));
        (((struct oC_float *)((0xA8 + ((int)stk + 0))))->v) = (u12 * u13);
        u17 = ((((((struct o8_float *)(a4))->v)) - (*(float *)(((int)stk + 0)))) * (*(float *)((a4 + 0x0))));
        u18 = (1.0f / (u1 * u2));
        (((struct o10_float *)((0xA8 + ((int)stk + 0))))->v) = (u17 * u18);
        u19 = (((struct o10_float *)(a4))->v);
        (((struct o20_float *)((0xA8 + ((int)stk + 0))))->v) = (u19 + f10);
        if (f10 > (u19 + f10)) {
            (((struct o20_float *)((0xA8 + ((int)stk + 0))))->v) = f10;
        }
        (((struct o24_float *)((0xA8 + ((int)stk + 0))))->v) = ((((struct o14_float *)(a4))->v));
        (((struct o18_float *)((0xA8 + ((int)stk + 0))))->v) = f4;
        (((struct o1C_float *)((0xA8 + ((int)stk + 0))))->v) = f5;
        (((struct o28_float *)((0xA8 + ((int)stk + 0))))->v) = ((((struct o4_float *)(a5))->v));
        (((struct o4_float *)(((0xA8 + ((int)stk + 0)) + 0x28)))->v) = ((((struct o8_float *)(a5))->v));
        (((struct o8_float *)(((0xA8 + ((int)stk + 0)) + 0x28)))->v) = ((((struct oC_float *)(a5))->v));
        (((struct o14_float *)(((0xA8 + ((int)stk + 0)) + 0x28)))->v) = (*(float *)((a5 + 0x0)));
        u28 = ((((((struct o4_float *)(a5))->v)) - u4) * (*(float *)((a5 + 0x0))));
        u29 = (1.0f / (u1 * u3));
        (((struct oC_float *)(((0xA8 + ((int)stk + 0)) + 0x28)))->v) = (u28 * u29);
        u33 = ((((((struct o8_float *)(a5))->v)) - (*(float *)(((int)stk + 0)))) * (*(float *)((a5 + 0x0))));
        u34 = (1.0f / (u1 * u2));
        (((struct o10_float *)(((0xA8 + ((int)stk + 0)) + 0x28)))->v) = (u33 * u34);
        u35 = (((struct o10_float *)(a5))->v);
        (((struct o20_float *)(((0xA8 + ((int)stk + 0)) + 0x28)))->v) = (u35 + f10);
        if (f10 > (u35 + f10)) {
            (((struct o48_float *)((0xA8 + ((int)stk + 0))))->v) = f10;
        }
        (((struct o24_float *)(((0xA8 + ((int)stk + 0)) + 0x28)))->v) = ((((struct o14_float *)(a5))->v));
        (((struct o18_float *)(((0xA8 + ((int)stk + 0)) + 0x28)))->v) = f6;
        (((struct o1C_float *)(((0xA8 + ((int)stk + 0)) + 0x28)))->v) = f7;
        (((struct o50_float *)((0xA8 + ((int)stk + 0))))->v) = ((((struct o4_float *)(a6))->v));
        (((struct o4_float *)(((0xA8 + ((int)stk + 0)) + 0x50)))->v) = ((((struct o8_float *)(a6))->v));
        (((struct o8_float *)(((0xA8 + ((int)stk + 0)) + 0x50)))->v) = ((((struct oC_float *)(a6))->v));
        (((struct o14_float *)(((0xA8 + ((int)stk + 0)) + 0x50)))->v) = (*(float *)((a6 + 0x0)));
        u45 = ((((((struct o4_float *)(a6))->v)) - u4) * (*(float *)((a6 + 0x0))));
        u46 = (1.0f / (u1 * u3));
        (((struct oC_float *)(((0xA8 + ((int)stk + 0)) + 0x50)))->v) = (u45 * u46);
        u50 = ((((((struct o8_float *)(a6))->v)) - (*(float *)(((int)stk + 0)))) * (*(float *)((a6 + 0x0))));
        u51 = (1.0f / (u1 * u2));
        (((struct o10_float *)(((0xA8 + ((int)stk + 0)) + 0x50)))->v) = (u50 * u51);
        u52 = (((struct o10_float *)(a6))->v);
        (((struct o20_float *)(((0xA8 + ((int)stk + 0)) + 0x50)))->v) = (u52 + f10);
        if (f10 > (u52 + f10)) {
            (((struct o70_float *)((0xA8 + ((int)stk + 0))))->v) = f10;
        }
        (((struct o24_float *)(((0xA8 + ((int)stk + 0)) + 0x50)))->v) = ((((struct o14_float *)(a6))->v));
        (((struct o18_float *)(((0xA8 + ((int)stk + 0)) + 0x50)))->v) = f8;
        (((struct o1C_float *)(((0xA8 + ((int)stk + 0)) + 0x50)))->v) = f9;
        u56 = (((struct o14_float *)(((0xA8 + ((int)stk + 0)) + 0x28)))->v);
        u57 = (((struct o10_float *)((0xA8 + ((int)stk + 0))))->v);
        u58 = (((struct o10_float *)(((0xA8 + ((int)stk + 0)) + 0x28)))->v);
        u59 = (((struct o14_float *)((0xA8 + ((int)stk + 0))))->v);
        u60 = (((struct oC_float *)(((0xA8 + ((int)stk + 0)) + 0x28)))->v);
        u61 = (((struct oC_float *)((0xA8 + ((int)stk + 0))))->v);
        u63 = (u58 * u59);
        u64 = (u60 * u59);
        u65 = (u56 * u61);
        u68 = (((u56 * u57)) - u63);
        u69 = (((((struct o10_float *)(((0xA8 + ((int)stk + 0)) + 0x50)))->v)) * (u64 - u65));
        u69 = u69 + u68 * ((((struct oC_float *)(((0xA8 + ((int)stk + 0)) + 0x50)))->v));
        u70 = (u58 * u61);
        u71 = (u60 * u57);
        u72 = (((struct o14_float *)(((0xA8 + ((int)stk + 0)) + 0x50)))->v);
        u74 = u69;
        u74 = u74 + ((u70 - u71)) * u72;
        t178 = a7;
        if (!(0.0f > (u74 * f11))) {
        } else {
            t75 = 0x14;
            t76 = 0x8C32FDE0;
            t77 = 0x8C32FDD0;
            t78 = 0x8C32FDCC;
            t79 = 0x0;
            t80 = 0x0;
            t81 = 0x2;
            u84 = (u70 - u71);
            u85 = u72;
            u86 = (u74 * f11);
            u87 = 0.0f;
            u88 = u57;
            u89 = u61;
            u90 = u58;
            for (;;) {
                if ((int)t80 < (int)0x3) {
                    t83 = t81;
                    t83 = (t83 << 2);
                    t78 = t81;
                    t83 = (t83 + t78);
                    t83 = (t83 << 2);
                    t82 = t80;
                    t83 = (t83 << 1);
                    t78 = t80;
                    t82 = (t82 << 2);
                    u87 = 1.0f;
                    t75 = 0x14;
                    t83 = (t83 + (0xA8 + ((int)stk + 0)));
                    u86 = (*(float *)((t83 + t75)));
                    t82 = (t82 + t78);
                    t82 = (t82 << 2);
                    t82 = (t82 << 1);
                    t76 = 0x14;
                    t82 = (t82 + (0xA8 + ((int)stk + 0)));
                    t76 = (t76 + t82);
                    t95 = (u86 > u87);
                    u86 = (*(float *)((t76 + 0x0)));
                    t75 = ((t95) ? 1 : 0);
                    t75 = (t75 ^ 0x1);
                    t77 = (((u86 > u87)) ? 1 : 0);
                    t77 = (t77 - 1);
                    t77 = (-t77);
                    t75 = (t75 ^ t77);
                    if (t75 != 0) {
                        t75 = 0x14;
                        u86 = 1.0f;
                        u88 = (*(float *)((t83 + t75)));
                        t81 = t79;
                        u85 = (*(float *)((t82 + t75)));
                        t75 = 0xC;
                        u87 = u88;
                        u87 = (-u87);
                        u87 = (u87 + u86);
                        u85 = (u85 - u88);
                        u89 = (*(float *)((t83 + t75)));
                        u88 = u87;
                        u88 = (u88 / u85);
                        u87 = (*(float *)((t82 + t75)));
                        u85 = u89;
                        t75 = 0x10;
                        u87 = (u87 - u89);
                        u90 = (*(float *)((t83 + t75)));
                        u89 = u4;
                        u84 = u88;
                        u101 = u85;
                        u101 = u101 + u84 * u87;
                        u85 = u101;
                        u87 = (*(float *)((t82 + t75)));
                        t75 = 0x4;
                        u84 = (u1 * u3);
                        u87 = (u87 - u90);
                        u103 = u89;
                        u103 = u103 + u84 * u85;
                        u89 = u103;
                        u85 = u90;
                        u84 = u88;
                        u90 = (*(float *)(((int)stk + 0)));
                        u105 = u85;
                        u105 = u105 + u84 * u87;
                        u85 = u105;
                        u84 = (*(float *)((((int)stk + 0) + t75)));
                        u107 = u90;
                        u107 = u107 + u84 * u85;
                        u90 = u107;
                        t81 = (t81 << 2);
                        t78 = t79;
                        t81 = (t81 + t78);
                        u84 = u88;
                        t81 = (t81 << 2);
                        t81 = (t81 << 1);
                        t75 = 0x4;
                        t81 = (t81 + (((int)stk + 0) + 0x8));
                        *(float *)((t81 + 0x0)) = u89;
                        *(float *)((t81 + t75)) = u90;
                        t75 = 0x8;
                        *(float *)((t81 + t75)) = u86;
                        t75 = 0x18;
                        u87 = (*(float *)((t82 + t75)));
                        u89 = (*(float *)((t83 + t75)));
                        u87 = (u87 - u89);
                        u86 = u89;
                        u111 = u86;
                        u111 = u111 + u84 * u87;
                        u86 = u111;
                        *(float *)((t81 + t75)) = u86;
                        t75 = 0x1C;
                        u87 = (*(float *)((t82 + t75)));
                        u89 = (*(float *)((t83 + t75)));
                        u87 = (u87 - u89);
                        u86 = u89;
                        u114 = u86;
                        u114 = u114 + u84 * u87;
                        u86 = u114;
                        *(float *)((t81 + t75)) = u86;
                        t75 = 0x20;
                        u87 = (*(float *)((t82 + t75)));
                        u89 = (*(float *)((t83 + t75)));
                        u87 = (u87 - u89);
                        u86 = u89;
                        u117 = u86;
                        u117 = u117 + u84 * u87;
                        u86 = u117;
                        *(float *)((t81 + t75)) = u86;
                        t75 = 0x24;
                        u87 = (*(float *)((t82 + t75)));
                        t79 = (t79 + 0x1);
                        u89 = (*(float *)((t83 + t75)));
                        u87 = (u87 - u89);
                        u86 = u89;
                        u120 = u86;
                        u120 = u120 + u84 * u87;
                        u86 = u120;
                        *(float *)((t81 + t75)) = u86;
                    }
                    t83 = t80;
                    t83 = (t83 << 2);
                    t78 = t80;
                    t83 = (t83 + t78);
                    t83 = (t83 << 2);
                    u87 = 1.0f;
                    t83 = (t83 << 1);
                    t75 = 0x14;
                    t83 = (t83 + (0xA8 + ((int)stk + 0)));
                    u86 = (*(float *)((t83 + t75)));
                    if (u86 > u87) {
                        t81 = t79;
                        t78 = t79;
                        t81 = (t81 << 2);
                        u88 = (*(float *)((t83 + 0x0)));
                        t81 = (t81 + t78);
                        t81 = (t81 << 2);
                        t75 = 0x4;
                        t81 = (t81 << 1);
                        u89 = (*(float *)((t83 + t75)));
                        t81 = (t81 + (((int)stk + 0) + 0x8));
                        t79 = (t79 + 0x1);
                        *(float *)((t81 + 0x0)) = u88;
                        *(float *)((t81 + t75)) = u89;
                        t75 = 0x8;
                        u86 = (*(float *)((t83 + t75)));
                        *(float *)((t81 + t75)) = u86;
                        t75 = 0x18;
                        u86 = (*(float *)((t83 + t75)));
                        *(float *)((t81 + t75)) = u86;
                        t75 = 0x1C;
                        u86 = (*(float *)((t83 + t75)));
                        *(float *)((t81 + t75)) = u86;
                        t75 = 0x20;
                        u86 = (*(float *)((t83 + t75)));
                        *(float *)((t81 + t75)) = u86;
                        t75 = 0x24;
                        u86 = (*(float *)((t83 + t75)));
                        *(float *)((t81 + t75)) = u86;
                    }
                    t81 = t80;
                    t80 = (t80 + 0x1);
                    continue;
                }
                break;
            }
            *(float *)((((a7 + 0x20) - 0x4) + 0x0)) = ((((struct o24_float *)((((int)stk + 0) + 0x8)))->v));
            *(float *)(((((a7 + 0x20) - 0x4) - 0x4) + 0x0)) = ((((struct o20_float *)((((int)stk + 0) + 0x8)))->v));
            *(float *)((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)((((int)stk + 0) + 0x8)))->v));
            *(float *)(((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)((((int)stk + 0) + 0x8)))->v));
            *(float *)((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)((((int)stk + 0) + 0x8)))->v));
            *(float *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((int)stk + 0) + 0x8)))->v));
            *(float *)((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(((int)stk + 0)))->v));
            *(unsigned int *)(((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
            _builtin_prefetch((void *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
            *(float *)(((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = ((((struct o24_float *)(((((int)stk + 0) + 0x8) + 0x28)))->v));
            *(float *)((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = ((((struct o20_float *)(((((int)stk + 0) + 0x8) + 0x28)))->v));
            *(float *)(((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x8) + 0x28)))->v));
            *(float *)((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x8) + 0x28)))->v));
            *(float *)(((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0x8) + 0x28)))->v));
            *(float *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x8) + 0x28)))->v));
            *(float *)(((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)((((int)stk + 0) + 0x8)))->v));
            *(unsigned int *)((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
            _builtin_prefetch((void *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
            t156 = (((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
            if (t79 != 3) {
                *(float *)(((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) + 0x0)) = ((((struct o24_float *)(((((int)stk + 0) + 0x8) + 0x78)))->v));
                *(float *)((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) + 0x0)) = ((((struct o20_float *)(((((int)stk + 0) + 0x8) + 0x78)))->v));
                *(float *)(((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x8) + 0x78)))->v));
                *(float *)((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x8) + 0x78)))->v));
                *(float *)(((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0x8) + 0x78)))->v));
                *(float *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x8) + 0x78)))->v));
                *(float *)(((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o78_float *)((((int)stk + 0) + 0x8)))->v));
                *(unsigned int *)((((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
                _builtin_prefetch((void *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
                t156 = (((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
            }
            *(float *)((((t156 + 0x20) - 0x4) + 0x0)) = ((((struct o24_float *)(((((int)stk + 0) + 0x8) + 0x50)))->v));
            *(float *)(((((t156 + 0x20) - 0x4) - 0x4) + 0x0)) = ((((struct o20_float *)(((((int)stk + 0) + 0x8) + 0x50)))->v));
            *(float *)((((((t156 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x8) + 0x50)))->v));
            *(float *)(((((((t156 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x8) + 0x50)))->v));
            *(float *)((((((((t156 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0x8) + 0x50)))->v));
            *(float *)(((((((((t156 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x8) + 0x50)))->v));
            *(float *)((((((((((t156 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o50_float *)((((int)stk + 0) + 0x8)))->v));
            *(unsigned int *)(((((((((((t156 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
            _builtin_prefetch((void *)(((((((((t156 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
            (((struct o30_uint *)0x8C32FDE0)->v) = (((((struct o30_int *)0x8C32FDE0)->v)) + t79);
            t178 = ((((((((((t156 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        }
        t199 = t178;
    }
    return t199;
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

int FUN_8c24d924(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[54];
    register int t171;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u12;
    register float u13;
    register float u16;
    register float u17;
    register float u25;
    register float u26;
    register float u29;
    register float u30;
    register float u38;
    register float u39;
    register float u41;
    register float u42;
    register float u43;
    register float u44;
    register int t45;
    register int t46;
    int t47;
    int t48;
    register int t49;
    register int t50;
    register int t51;
    register int t53;
    register float u56;
    register float u57;
    register float u58;
    register float u59;
    register float u60;
    register float u61;
    register int t67;
    register float u73;
    register float u75;
    register float u76;
    register float u77;
    register float u78;
    register float u79;
    register float u111;
    register float u112;
    register float u113;
    register float u115;
    register int t151;
    register int t52;
    register float u54;
    register float u55;
    register float u62;
    register float u63;
    register float u64;

    t171 = a7;
    if ((((((struct o0_int *)0x8C32FDE0)->v)) & 0x10000) != 0) {
    } else {
        u1 = (((struct o0_float *)0x8C32FD98)->v);
        u2 = (((struct o38_float *)0x8C32FD98)->v);
        u3 = (((struct o34_float *)0x8C32FD98)->v);
        u4 = (((struct oC_float *)0x8C32FD98)->v);
        u5 = (((struct o10_float *)0x8C32FD98)->v);
        (((struct o7C_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a4))->v));
        (((struct o4_float *)((((int)stk + 0) + 0x7C)))->v) = ((((struct o8_float *)(a4))->v));
        (((struct o8_float *)((((int)stk + 0) + 0x7C)))->v) = ((((struct oC_float *)(a4))->v));
        (((struct o14_float *)((((int)stk + 0) + 0x7C)))->v) = (*(float *)((a4 + 0x0)));
        u12 = ((((((struct o4_float *)(a4))->v)) - u4) * (*(float *)((a4 + 0x0))));
        u13 = (1.0f / (u1 * u3));
        (((struct oC_float *)((((int)stk + 0) + 0x7C)))->v) = (u12 * u13);
        u16 = ((((((struct o8_float *)(a4))->v)) - u5) * (*(float *)((a4 + 0x0))));
        u17 = (1.0f / (u1 * u2));
        (((struct o10_float *)((((int)stk + 0) + 0x7C)))->v) = (u16 * u17);
        (((struct o18_float *)((((int)stk + 0) + 0x7C)))->v) = ((((struct o10_float *)(a4))->v));
        (((struct o1C_float *)((((int)stk + 0) + 0x7C)))->v) = ((((struct o4_float *)(a5))->v));
        (((struct o4_float *)(((((int)stk + 0) + 0x7C) + 0x1C)))->v) = ((((struct o8_float *)(a5))->v));
        (((struct o8_float *)(((((int)stk + 0) + 0x7C) + 0x1C)))->v) = ((((struct oC_float *)(a5))->v));
        (((struct o14_float *)(((((int)stk + 0) + 0x7C) + 0x1C)))->v) = (*(float *)((a5 + 0x0)));
        u25 = ((((((struct o4_float *)(a5))->v)) - u4) * (*(float *)((a5 + 0x0))));
        u26 = (1.0f / (u1 * u3));
        (((struct oC_float *)(((((int)stk + 0) + 0x7C) + 0x1C)))->v) = (u25 * u26);
        u29 = ((((((struct o8_float *)(a5))->v)) - u5) * (*(float *)((a5 + 0x0))));
        u30 = (1.0f / (u1 * u2));
        (((struct o10_float *)(((((int)stk + 0) + 0x7C) + 0x1C)))->v) = (u29 * u30);
        (((struct o18_float *)(((((int)stk + 0) + 0x7C) + 0x1C)))->v) = ((((struct o10_float *)(a5))->v));
        (((struct o38_float *)((((int)stk + 0) + 0x7C)))->v) = ((((struct o4_float *)(a6))->v));
        (((struct o4_float *)(((((int)stk + 0) + 0x7C) + 0x38)))->v) = ((((struct o8_float *)(a6))->v));
        (((struct o8_float *)(((((int)stk + 0) + 0x7C) + 0x38)))->v) = ((((struct oC_float *)(a6))->v));
        (((struct o14_float *)(((((int)stk + 0) + 0x7C) + 0x38)))->v) = (*(float *)((a6 + 0x0)));
        u38 = ((((((struct o4_float *)(a6))->v)) - u4) * (*(float *)((a6 + 0x0))));
        u39 = (1.0f / (u1 * u3));
        (((struct oC_float *)(((((int)stk + 0) + 0x7C) + 0x38)))->v) = (u38 * u39);
        u41 = *(float *)((a6 + 0x0));
        u42 = ((((((struct o8_float *)(a6))->v)) - u5) * u41);
        u43 = (1.0f / (u1 * u2));
        (((struct o10_float *)(((((int)stk + 0) + 0x7C) + 0x38)))->v) = (u42 * u43);
        u44 = (((struct o10_float *)(a6))->v);
        (((struct o18_float *)(((((int)stk + 0) + 0x7C) + 0x38)))->v) = u44;
        t45 = 0x18;
        t46 = 0x8C32FDE0;
        t47 = 0x8C32FDD0;
        t48 = 0x8C32FDCC;
        t49 = 0x2;
        t50 = 0x0;
        t51 = 0x0;
        t53 = (((int)stk + 0) + 0x7C);
        u56 = u41;
        u57 = u44;
        u58 = (1.0f / (u1 * u3));
        u59 = (1.0f / (u1 * u2));
        u60 = f10;
        u61 = f11;
        for (;;) {
            if ((int)t51 < (int)0x3) {
                t45 = 0x14;
                u57 = 1.0f;
                t46 = 0x14;
                t53 = (t49 * 0x1C);
                t53 = (t53 + (((int)stk + 0) + 0x7C));
                u56 = (*(float *)((t53 + t45)));
                t52 = (t51 * 0x1C);
                t52 = (t52 + (((int)stk + 0) + 0x7C));
                t46 = (t46 + t52);
                t67 = (u56 > u57);
                u56 = (*(float *)((t46 + 0x0)));
                t45 = ((t67) ? 1 : 0);
                t45 = (t45 ^ 0x1);
                t47 = (((u56 > u57)) ? 1 : 0);
                t47 = (t47 - 1);
                t47 = (-t47);
                t45 = (t45 ^ t47);
                if (t45 == 0) {
                } else {
                    t45 = 0x14;
                    u56 = 1.0f;
                    u58 = (*(float *)((t53 + t45)));
                    u55 = (*(float *)((t52 + t45)));
                    t45 = 0xC;
                    u57 = u58;
                    u57 = (-u57);
                    u57 = (u57 + u56);
                    u55 = (u55 - u58);
                    u58 = (*(float *)((t53 + t45)));
                    u60 = u57;
                    u60 = (u60 / u55);
                    u57 = (*(float *)((t52 + t45)));
                    u55 = u58;
                    t45 = 0x10;
                    u57 = (u57 - u58);
                    u59 = (*(float *)((t53 + t45)));
                    t46 = (t50 * 0x1C);
                    t46 = (t46 + (((int)stk + 0) + 0xC));
                    u54 = u60;
                    u73 = u55;
                    u73 = u73 + u54 * u57;
                    u55 = u73;
                    u57 = (*(float *)((t52 + t45)));
                    u57 = (u57 - u59);
                    u58 = u55;
                    u55 = u59;
                    u75 = u55;
                    u75 = u75 + u54 * u57;
                    u55 = u75;
                    u54 = u58;
                    u57 = u4;
                    u76 = (u1 * u3);
                    u77 = u57;
                    u77 = u77 + u54 * u76;
                    u57 = u77;
                    u59 = u55;
                    *(float *)((t46 + 0x0)) = u57;
                    t49 = t53;
                    u54 = u59;
                    u55 = u5;
                    u78 = (u1 * u2);
                    u79 = u55;
                    u79 = u79 + u54 * u78;
                    u55 = u79;
                    t45 = 0x4;
                    *(float *)((t46 + t45)) = u55;
                    t45 = 0x8;
                    *(float *)((t46 + t45)) = u56;
                    t49 = (*(int *)((t49 + 0x18)));
                    u56 = 0.0f;
                    t48 = t49;
                    t48 = ((unsigned int)t48 >> 16);
                    t48 = ((unsigned int)t48 >> 8);
                    t48 = (unsigned char)t48;
                    u57 = (float)t48;
                    u58 = u57;
                    if (u56 > u57) {
                        t45 = 0x8C24DBB0;
                        u57 = (*(float *)((t45 + 0x0)));
                        u58 = (u58 + u57);
                    }
                    t47 = t49;
                    t47 = ((unsigned int)t47 >> 16);
                    t47 = (unsigned char)t47;
                    u56 = 0.0f;
                    u57 = (float)t47;
                    u59 = u57;
                    if (u56 > u57) {
                        t45 = 0x8C24DBB0;
                        u57 = (*(float *)((t45 + 0x0)));
                        u59 = (u59 + u57);
                    }
                    t47 = t49;
                    t47 = ((unsigned int)t47 >> 8);
                    t47 = (unsigned char)t47;
                    u56 = 0.0f;
                    u57 = (float)t47;
                    u61 = u57;
                    if (u56 > u57) {
                        t45 = 0x8C24DBB0;
                        u57 = (*(float *)((t45 + 0x0)));
                        u61 = (u61 + u57);
                    }
                    t49 = (unsigned char)t49;
                    u56 = 0.0f;
                    u57 = (float)t49;
                    u64 = u57;
                    if (u56 > u57) {
                        t45 = 0x8C24DBB0;
                        u57 = (*(float *)((t45 + 0x0)));
                        u64 = (u64 + u57);
                    }
                    t49 = t52;
                    t49 = (*(int *)((t49 + 0x18)));
                    u56 = 0.0f;
                    t48 = t49;
                    t48 = ((unsigned int)t48 >> 16);
                    t48 = ((unsigned int)t48 >> 8);
                    t48 = (unsigned char)t48;
                    u57 = (float)t48;
                    u63 = u57;
                    if (u56 > u57) {
                        t45 = 0x8C24DBB0;
                        u57 = (*(float *)((t45 + 0x0)));
                        u63 = (u63 + u57);
                    }
                    t47 = t49;
                    t47 = ((unsigned int)t47 >> 16);
                    t47 = (unsigned char)t47;
                    u56 = 0.0f;
                    u57 = (float)t47;
                    u62 = u57;
                    if (u56 > u57) {
                        t45 = 0x8C24DBB0;
                        u57 = (*(float *)((t45 + 0x0)));
                        u62 = (u62 + u57);
                    }
                    t47 = t49;
                    t47 = ((unsigned int)t47 >> 8);
                    t47 = (unsigned char)t47;
                    u56 = 0.0f;
                    u57 = (float)t47;
                    u55 = u57;
                    if (u56 > u57) {
                        t45 = 0x8C24DBB0;
                        u57 = (*(float *)((t45 + 0x0)));
                        u55 = (u55 + u57);
                    }
                    t49 = (unsigned char)t49;
                    u57 = 0.0f;
                    u56 = (float)t49;
                    *(float *)(((int)stk + 0)) = u56;
                    if (u57 > u56) {
                        t45 = 0x8C24DBB0;
                        u57 = (*(float *)(((int)stk + 0)));
                        u56 = (*(float *)((t45 + 0x0)));
                        u57 = (u57 + u56);
                    } else {
                        u57 = (*(float *)(((int)stk + 0)));
                    }
                    u63 = (u63 - u58);
                    t45 = 0x4;
                    *(float *)((((int)stk + 0) + t45)) = u57;
                    u55 = (u55 - u61);
                    u57 = (u57 - u64);
                    t48 = 0x4F000000;
                    u54 = u60;
                    u62 = (u62 - u59);
                    u56 = u58;
                    u111 = u56;
                    u111 = u111 + u54 * u63;
                    u56 = u111;
                    t45 = 0x8;
                    u63 = u59;
                    u58 = u64;
                    u112 = u58;
                    u112 = u112 + u54 * u57;
                    u58 = u112;
                    u59 = u61;
                    u113 = u59;
                    u113 = u113 + u54 * u55;
                    u59 = u113;
                    u55 = (*(float *)&(t48));
                    u57 = u56;
                    *(float *)((((int)stk + 0) + t45)) = u56;
                    u115 = u63;
                    u115 = u115 + u54 * u62;
                    u63 = u115;
                    if (!(u55 > u57)) {
                        u55 = (u55 + u55);
                        u57 = (u57 - u55);
                    }
                    t47 = 0x4F000000;
                    t49 = (int)u57;
                    t49 = (t49 << 16);
                    u57 = (*(float *)&(t47));
                    t49 = (t49 << 8);
                    if (!(u57 > u63)) {
                        u57 = (u57 + u57);
                        u63 = (u63 - u57);
                    }
                    t47 = 0x4F000000;
                    t48 = (int)u63;
                    t48 = (t48 << 16);
                    u57 = (*(float *)&(t47));
                    t49 = (t49 | t48);
                    if (!(u57 > u59)) {
                        u57 = (u57 + u57);
                        u59 = (u59 - u57);
                    }
                    t47 = 0x4F000000;
                    t48 = (int)u59;
                    t48 = (t48 << 8);
                    u57 = (*(float *)&(t47));
                    t49 = (t49 | t48);
                    if (!(u57 > u58)) {
                        u57 = (u57 + u57);
                        u58 = (u58 - u57);
                    }
                    t50 = (t50 + 0x1);
                    t48 = (int)u58;
                    t49 = (t49 | t48);
                    t48 = t46;
                    t48 = (t48 + 0x18);
                    *(unsigned int *)((t48 + 0x0)) = t49;
                }
                t45 = 0x14;
                u57 = 1.0f;
                t53 = (t51 * 0x1C);
                t53 = (t53 + (((int)stk + 0) + 0x7C));
                u56 = (*(float *)((t53 + t45)));
                if (u56 > u57) {
                    t45 = 0x4;
                    u56 = (*(float *)((t53 + 0x0)));
                    t49 = (t50 * 0x1C);
                    t50 = (t50 + 0x1);
                    t49 = (t49 + (((int)stk + 0) + 0xC));
                    *(float *)((t49 + 0x0)) = u56;
                    u55 = (*(float *)((t53 + t45)));
                    *(float *)((t49 + t45)) = u55;
                    t45 = 0x8;
                    u56 = (*(float *)((t53 + t45)));
                    *(float *)((t49 + t45)) = u56;
                    t45 = 0x18;
                    u56 = (*(float *)((t53 + t45)));
                    *(float *)((t49 + t45)) = u56;
                }
                t49 = t51;
                t51 = (t51 + 0x1);
                continue;
            }
            break;
        }
        *(float *)((((a7 + 0x1C) - 0x4) + 0x0)) = ((((struct o18_float *)((((int)stk + 0) + 0xC)))->v));
        *(float *)((((((a7 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o8_float *)((((int)stk + 0) + 0xC)))->v));
        *(float *)(((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((int)stk + 0) + 0xC)))->v));
        *(float *)((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(((int)stk + 0)))->v));
        *(unsigned int *)(((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)(((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
        *(float *)(((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0xC) + 0x1C)))->v));
        *(float *)(((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0xC) + 0x1C)))->v));
        *(float *)((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x1C)))->v));
        *(float *)(((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)((((int)stk + 0) + 0xC)))->v));
        *(unsigned int *)((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
        t151 = (((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        if (t50 != 3) {
            *(float *)(((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0xC) + 0x54)))->v));
            *(float *)(((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0xC) + 0x54)))->v));
            *(float *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x54)))->v));
            *(float *)(((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o54_float *)((((int)stk + 0) + 0xC)))->v));
            *(unsigned int *)((((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
            _builtin_prefetch((void *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
            t151 = (((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        }
        *(float *)((((t151 + 0x1C) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0xC) + 0x38)))->v));
        *(float *)((((((t151 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0xC) + 0x38)))->v));
        *(float *)(((((((t151 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x38)))->v));
        *(float *)((((((((t151 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((((int)stk + 0) + 0xC)))->v));
        *(unsigned int *)(((((((((t151 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
        _builtin_prefetch((void *)(((((((t151 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
        (((struct o30_uint *)0x8C32FDE0)->v) = (((((struct o30_int *)0x8C32FDE0)->v)) + t50);
        t171 = ((((((((t151 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    return t171;
}
