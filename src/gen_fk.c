/* Straight-line functions with calls and guards (batch gen_fk): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_float { char p[0x50]; float v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o52_ushort { char p[0x52]; unsigned short v; };
struct o54_ushort { char p[0x54]; unsigned short v; };
struct o56_ushort { char p[0x56]; unsigned short v; };
struct o58_ushort { char p[0x58]; unsigned short v; };
struct o5A_ushort { char p[0x5A]; unsigned short v; };
struct o5C_ushort { char p[0x5C]; unsigned short v; };
struct o5E_ushort { char p[0x5E]; unsigned short v; };
struct o60_ushort { char p[0x60]; unsigned short v; };
struct o62_ushort { char p[0x62]; unsigned short v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD8_int { char p[0xD8]; int v; };
struct oDC_int { char p[0xDC]; int v; };
struct oE0_int { char p[0xE0]; int v; };
int FUN_8c013ca8(int, int);
int FUN_8c04abe0(int, int);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0c1760(int, int, int, float);
int FUN_8c0c1bd4(int);
int FUN_8c0c1d70(int);
int FUN_8c0c6538(int, int, int, float, float, float);
int FUN_8c0c78fc(int, int, float, float, float, float, float);
int FUN_8c236d26(int, int, int);
int FUN_8c24b4cc(int, int, int, int, int);
int FUN_8c2774b0(void);
int FUN_8c277582(void);
int FUN_8c27760c(void);
int FUN_8c2776b8(void);
int FUN_8c27807c(int);
int FUN_8c2780c4(int);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27a240(int);
int FUN_8c27b774(int);
int FUN_8c27c894(int);
extern void _builtin_prefetch(void *);
int late_DrawSprite2D(int, int, int, float);
int njControl3D(int);
int njTextureFilterMode(int);
int FUN_8c253b88(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c068cf4(int a4);
float FUN_8c235c84(int a4, int a5, int a6, int a7);
int FUN_8c25cbac(int a4, int a5, int a6, int a7, int a8, int a9, float f4);


int FUN_8c068cf4(int a4)
{
    int stk[30];
    register int t1;
    register int t3;
    register int t6;
    register float u7;
    register int t8;
    register int t9;
    register float u13;
    register int t14;
    register int t15;
    register float u16;
    register float u17;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register float u25;
    register float u28;
    register float u29;
    register float u30;
    register float u31;
    register float u32;
    register float u36;
    register float u37;
    register float u33;
    register float u44;
    register float u45;
    register float u40;
    register float u52;
    register float u53;
    register float u49;
    register float u60;
    register float u61;
    register float u56;
    register float u67;
    register float u71;
    register float u69;
    register float u73;
    register float u77;
    register float u75;
    register float u79;
    register float u83;
    register float u81;
    register float u85;
    register float u89;
    register float u87;
    register float u104;
    register int t110;
    register float u111;
    register float u119;
    register int t125;
    register int t126;
    register float u127;
    register float u146;
    register int t147;
    register float u150;
    register float u152;
    register float u155;
    register float u159;
    register float u163;
    register float u169;
    register int t181;
    register int t182;
    register int t194;
    register int t203;

    t1 = (((struct o4_int *)0x8C1B620C)->v);
    (((struct o64_uint *)(((int)stk + 0)))->v) = ((((struct o0_int *)0x8C1B620C)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1B620C)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x8)) = ((((struct o8_int *)0x8C1B620C)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0xC)) = t3;
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x10)) = ((((struct o10_int *)0x8C1B620C)->v));
    t6 = (((struct o78_int *)(a4))->v);
    u7 = *(float *)((((((((struct oC4_int *)(a4))->v)) << 2) + 0x8C1B61A8) + 0x0));
    t8 = *(int *)(((t6 << 2) + 0x8C180E98));
    t9 = *(int *)(((t6 << 2) + 0x8C180EA4));
    *(float *)(((int)stk + 4)) = 512.0f;
    if (512.0f > (u7 * (float)t8)) {
        *(float *)(((int)stk + 4)) = (u7 * (float)t8);
    }
    *(float *)(((int)stk + 0)) = 256.0f;
    if (256.0f > (u7 * (float)t9)) {
        *(float *)(((int)stk + 0)) = (u7 * (float)t9);
    }
    u13 = *(float *)(((int)stk + 4));
    t14 = *(int *)(((t6 << 2) + 0x8C180E80));
    *(float *)(((int)stk + 12)) = ((*(float *)(((int)stk + 0))) * 0.5f);
    t15 = *(int *)(((t6 << 2) + 0x8C180E8C));
    *(float *)(((int)stk + 20)) = 0.5f;
    u16 = (((struct o84_float *)(a4))->v);
    u17 = *(float *)((((t6 << 2) + 0x8C180EB0) + 0x0));
    u20 = *(float *)(((int)stk + 20));
    u21 = (u13 * 0.5f);
    u22 = ((float)t14 / ((u7 * (float)t8) / (*(float *)(((int)stk + 4)))));
    u23 = (((struct o88_float *)(a4))->v);
    *(float *)(((int)stk + 16)) = (*(float *)((((t6 << 2) + 0x8C180EBC) + 0x0)));
    u25 = *(float *)(((int)stk + 16));
    u28 = *(float *)(((int)stk + 20));
    u29 = ((float)t15 / ((u7 * (float)t9) / (*(float *)(((int)stk + 0)))));
    u30 = *(float *)(((int)stk + 12));
    u31 = (u29 * u28);
    u32 = (u29 * u28);
    u36 = ((u16 - u17) - ((u22 * u20)));
    u37 = ((u16 - u17) + ((u22 * u20)));
    if ((u22 * u20) > (u16 - u17)) {
        u33 = (u22 * u20);
        u36 = 0.0f;
        u37 = (u33 * 2.0f);
    }
    u44 = u36;
    u45 = u37;
    if ((u16 - u17) > ((float)t14 - ((u22 * u20)))) {
        u40 = (u22 * u20);
        u44 = ((float)t14 - ((u40 * 2.0f)));
        u45 = (float)t14;
    }
    u52 = ((u23 - u25) + u32);
    u53 = ((u23 - u25) - u31);
    if ((u29 * u28) > (u23 - u25)) {
        u49 = (u29 * u28);
        u52 = (u49 * 2.0f);
        u53 = 0.0f;
    }
    u60 = u52;
    u61 = u53;
    if ((u23 - u25) > ((float)t15 - ((u29 * u28)))) {
        u56 = (u29 * u28);
        u60 = (float)t15;
        u61 = ((float)t15 - ((u56 * 2.0f)));
    }
    (((struct o50_ushort *)(((int)stk + 0)))->v) = (int)(*(float *)(((int)stk + 4)));
    (((struct o52_ushort *)(((int)stk + 0)))->v) = (int)(*(float *)(((int)stk + 0)));
    (((struct o54_ushort *)(((int)stk + 0)))->v) = 0x0;
    (((struct o56_ushort *)(((int)stk + 0)))->v) = 0x0;
    u67 = (u44 * (256.0f / (float)t14));
    if (0.0f > (u44 * (256.0f / (float)t14))) {
        u67 = 0.0f;
    }
    u71 = 256.0f;
    if (256.0f > u67) {
        u69 = (u44 * (256.0f / (float)t14));
        if (0.0f > (u44 * (256.0f / (float)t14))) {
            u69 = 0.0f;
        }
        u71 = u69;
    }
    (((struct o58_ushort *)(((int)stk + 0)))->v) = (int)u71;
    u73 = (u61 * (256.0f / (float)t15));
    if (0.0f > (u61 * (256.0f / (float)t15))) {
        u73 = 0.0f;
    }
    u77 = 256.0f;
    if (256.0f > u73) {
        u75 = (u61 * (256.0f / (float)t15));
        if (0.0f > (u61 * (256.0f / (float)t15))) {
            u75 = 0.0f;
        }
        u77 = u75;
    }
    (((struct o5A_ushort *)(((int)stk + 0)))->v) = (int)u77;
    u79 = (u45 * (256.0f / (float)t14));
    if (0.0f > (u45 * (256.0f / (float)t14))) {
        u79 = 0.0f;
    }
    u83 = 256.0f;
    if (256.0f > u79) {
        u81 = (u45 * (256.0f / (float)t14));
        if (0.0f > (u45 * (256.0f / (float)t14))) {
            u81 = 0.0f;
        }
        u83 = u81;
    }
    (((struct o5C_ushort *)(((int)stk + 0)))->v) = (int)u83;
    u85 = (u60 * (256.0f / (float)t15));
    if (0.0f > (u60 * (256.0f / (float)t15))) {
        u85 = 0.0f;
    }
    u89 = 256.0f;
    if (256.0f > u85) {
        u87 = (u60 * (256.0f / (float)t15));
        if (0.0f > (u60 * (256.0f / (float)t15))) {
            u87 = 0.0f;
        }
        u89 = u87;
    }
    (((struct o5E_ushort *)(((int)stk + 0)))->v) = (int)u89;
    (((struct o62_ushort *)(((int)stk + 0)))->v) = 0x0;
    (((struct o48_uint *)(((int)stk + 0)))->v) = ((((struct o74_int *)(a4))->v));
    (((struct o4C_uint *)(((int)stk + 0)))->v) = (((int)stk + 0) + 0x50);
    (((struct o44_uint *)(((int)stk + 0)))->v) = 0x0;
    (((struct o3C_float *)(((int)stk + 0)))->v) = 1.0f;
    (((struct o40_float *)(((int)stk + 0)))->v) = 1.0f;
    (((struct o30_float *)(((int)stk + 0)))->v) = (320.0f - u21);
    (((struct o34_float *)(((int)stk + 0)))->v) = (192.0f - u30);
    FUN_8c27c894((((int)stk + 0) + 0x64));
    FUN_8c0b1288(((((struct o8_int *)0x8C90000C)->v)), 0.0f, 0.0f, -32767.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o8_int *)0x8C90000C)->v)));
    FUN_8c0b1288(((((struct oC_int *)0x8C90000C)->v)), 0.0f, 0.0f, -32766.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct oC_int *)0x8C90000C)->v)));
    njTextureFilterMode(0x0);
    if (((((struct o70_int *)(a4))->v)) == 2) {
        u104 = *(float *)((((((((struct o80_int *)(a4))->v)) << 2) + 0x8C180EC8) + 0x0));
        if (u7 == 1.0f) {
            FUN_8c0c6538(((((struct o74_int *)(a4))->v)), 0x2, 0x20, (320.0f - u21), (192.0f - u30), (u104 + 0.5f));
        } else {
            (((struct o60_ushort *)(((int)stk + 0)))->v) = 0x2;
            late_DrawSprite2D((((int)stk + 0) + 0x30), 0x0, 0x20, (u104 + 0.5f));
        }
        t110 = (((struct o80_int *)(a4))->v);
        u111 = *(float *)(((((((t110 == 0)) ? 1 : 0) << 2) + 0x8C180EC8) + 0x0));
        njControl3D(0x0);
        if (u7 == 1.0f) {
            FUN_8c0c6538(((((struct o74_int *)(a4))->v)), (((t110 == 0)) ? 1 : 0), 0x20, (320.0f - u21), (192.0f - u30), u111);
        } else {
            (((struct o60_ushort *)(((int)stk + 0)))->v) = (((t110 == 0)) ? 1 : 0);
            late_DrawSprite2D((((int)stk + 0) + 0x30), 0x0, 0x20, u111);
        }
    } else {
        u119 = *(float *)((((((((struct o80_int *)(a4))->v)) << 2) + 0x8C180EC8) + 0x0));
        if (u7 == 1.0f) {
            FUN_8c0c6538(((((struct o74_int *)(a4))->v)), 0x2, 0x20, (320.0f - u21), (192.0f - u30), (u119 + 0.5f));
        } else {
            (((struct o60_ushort *)(((int)stk + 0)))->v) = 0x2;
            late_DrawSprite2D((((int)stk + 0) + 0x30), 0x0, 0x20, (u119 + 0.5f));
        }
        t125 = 0x0;
        t126 = 0x0;
        for (;;) {
            u127 = *(float *)(((t125 + 0x8C180EC8) + 0x0));
            njControl3D(0x0);
            if (u7 == 1.0f) {
                FUN_8c0c6538(((((struct o74_int *)(a4))->v)), t126, 0x20, (320.0f - u21), (192.0f - u30), u127);
            } else {
                (((struct o60_ushort *)(((int)stk + 0)))->v) = t126;
                late_DrawSprite2D((((int)stk + 0) + 0x30), 0x0, 0x20, u127);
            }
            t126 = (t126 + 0x1);
            t125 = (t125 + 0x4);
            if ((unsigned int)0x2 <= (unsigned int)t126) {
                break;
            }
        }
    }
    if (u7 == 1.0f) {
        FUN_8c0c6538(((((struct o74_int *)(a4))->v)), 0x3, 0x20, (320.0f - u21), (192.0f - u30), (*(float *)0x8C180ED4));
    } else {
        (((struct o60_ushort *)(((int)stk + 0)))->v) = 0x3;
        late_DrawSprite2D((((int)stk + 0) + 0x30), 0x0, 0x20, (*(float *)0x8C180ED4));
    }
    if (u7 > 0.0f) {
        *(float *)(((int)stk + 8)) = ((192.0f - u30) + (*(float *)(((int)stk + 0))));
        u146 = *(float *)(((int)stk + 4));
        t147 = 0x0;
        for (;;) {
            u150 = (float)t147;
            if (0.0f > (float)t147) {
                u150 = ((float)t147 + 4.2949673e+09f);
            }
            u152 = *(float *)(((int)stk + 8));
            u155 = (float)t147;
            if (0.0f > (float)t147) {
                u155 = ((float)t147 + 4.2949673e+09f);
            }
            u159 = (float)t147;
            if (0.0f > (float)t147) {
                u159 = ((float)t147 + 4.2949673e+09f);
            }
            u163 = (float)t147;
            if (0.0f > (float)t147) {
                u163 = ((float)t147 + 4.2949673e+09f);
            }
            FUN_8c0c78fc(0xFF787878, 0x0, ((320.0f - u21) + u163), ((192.0f - u30) + u159), (((320.0f - u21) + u146) - u155), (u152 - u150), -2.5f);
            t147 = (t147 + 0x1);
            u169 = (float)t147;
            if (0.0f > (float)t147) {
                u169 = ((float)t147 + 4.2949673e+09f);
            }
            if (!(u7 > u169)) {
                break;
            }
        }
    }
    njTextureFilterMode(0x1);
    FUN_8c0c1d70(0x0);
    t181 = FUN_8c0c1bd4(((((struct oD0_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)));
    t182 = FUN_8c013ca8(t181, 0x2);
    FUN_8c0c1760((0x170 - t182), 0x22, ((((struct oD0_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), -2.0f);
    *(unsigned int *)(((int)stk + 24)) = ((((struct oD4_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
    *(unsigned int *)(((int)stk + 28)) = ((((struct oD8_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
    *(unsigned int *)(((int)stk + 32)) = ((((struct oDC_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
    *(unsigned int *)(((int)stk + 36)) = ((((struct oE0_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
    *(unsigned int *)(((int)stk + 40)) = 0x0;
    *(unsigned int *)(((int)stk + 44)) = 0x0;
    t194 = (((struct oD8_int *)(a4))->v);
    if (t194 != 0) {
        t203 = t194;
        if (t194 != 1) {
        } else {
            t203 = (FUN_8c04abe0((((int)stk + 0) + 0x18), 0x2));
        }
    } else {
        t203 = (FUN_8c04abe0((((int)stk + 0) + 0x18), 0x1));
    }
    return t203;
}


