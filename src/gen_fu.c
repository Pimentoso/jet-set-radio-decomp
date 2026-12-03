/* Straight-line functions with calls and guards (batch gen_fu): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o18C_float { char p[0x18C]; float v; };
struct o190_int { char p[0x190]; int v; };
struct o190_uint { char p[0x190]; unsigned int v; };
struct o198_int { char p[0x198]; int v; };
struct o198_uint { char p[0x198]; unsigned int v; };
struct o19C_uint { char p[0x19C]; unsigned int v; };
struct o1A8_int { char p[0x1A8]; int v; };
struct o1A8_uint { char p[0x1A8]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_float { char p[0x50]; float v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_float { char p[0x54]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_float { char p[0x58]; float v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_uchar { char p[0x80]; unsigned char v; };
struct o84_float { char p[0x84]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB8_float { char p[0xB8]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF4_int { char p[0xF4]; int v; };
int EnemyLibSubAngle(int, int);
int FUN_8c06e19c(int, int, int);
int FUN_8c075750(int, float);
int FUN_8c0d7748(int, int, int);
int FUN_8c0d78a4(int, int, int);
int FUN_8c0d7a3c(int, int, int, int);
float FUN_8c104fac(float);
int FUN_8c105520(int, int);
float FUN_8c274194(int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c27c4f4(float, float);
int FUN_8c27c894(int);
int FUN_8c27c8cc(int);
extern void _builtin_prefetch(void *);
extern float _builtin_sqrtf(float);
int asmEnemyLibAngleSupple(int, int, int);
int jtArcTan(float, float);
int njControl3D(int);
extern int njDrawPolygon2D();
int FUN_8c0d7a98(int a4);
float FUN_8c075130(int a4);
int FUN_8c101f5c(void);
int FUN_8c282220(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10);


float FUN_8c075130(int a4)
{
    int stk[6];
    register float u6;
    register float u7;
    register float u9;
    register float t10;
    register int t11;
    register int t12;
    register int t19;
    register int t29;
    register float u30;
    register float u32;
    register float u44;
    register float u46;
    register float u61;
    register int t133;
    register float t136;
    register int t145;
    register int t149;
    register int t151;
    register int t152;
    register int t154;
    register int t162;
    register float u193;
    register float u120;
    register float u123;
    register float u27;
    register float u108;
    register float u190;

    (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFFFFBF);
    FUN_8c27a488(((int)stk + 0), (a4 + 0x78), 0xC);
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    *(float *)(((int)stk + 12)) = (((((struct oB0_float *)(a4))->v)) - ((((struct oD4_float *)(a4))->v)));
    (((struct o10_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)((a4 + 0xB0)))->v)) - ((((struct o8_float *)((a4 + 0xD4)))->v)));
    u6 = (((struct oC_float *)(((int)stk + 0)))->v);
    u7 = (((struct o14_float *)(((int)stk + 0)))->v);
    u9 = (u7 * u7);
    t10 = FUN_8c104fac((((u6 * u6)) + u9));
    t11 = (((struct o24C_int *)(a4))->v);
    t12 = (((struct o7C_int *)(t11))->v);
    if (!(((((struct o28_float *)(t12))->v)) > t10)) {
        if ((((((struct oA8_int *)(a4))->v)) & 0x80) == 0) {
            (((struct o18C_float *)(a4))->v) = ((((struct o30_float *)(t12))->v));
            t19 = (((struct o24C_int *)(a4))->v);
            if ((((((struct oD0_int *)(((((struct o6C_int *)(t19))->v))))->v)) & 0x2) != 0) {
                u27 = ((((struct o10_float *)(((((struct o7C_int *)(t19))->v))))->v));
            } else {
                u27 = ((((struct oC_float *)(((((struct o7C_int *)(t19))->v))))->v));
            }
            t29 = (((struct o7C_int *)(t19))->v);
            u30 = (((struct o14_float *)(t29))->v);
            u32 = u27;
            if ((t10 - ((((struct o24_float *)(t29))->v))) > (u27 + u30)) {
                u32 = (u27 + u30);
            }
            FUN_8c075750(a4, u32);
        }
        u120 = t10;
    } else {
        u44 = (((struct o84_float *)(((((struct o6C_int *)(t11))->v))))->v);
        if (((((struct o18C_float *)(a4))->v)) > t10) {
            (((struct o18C_float *)(a4))->v) = ((((struct o34_float *)(t12))->v));
            (((struct o84_float *)(a4))->v) = u44;
            u46 = (t10 - 1.0f);
            if (0.0f > (t10 - 1.0f)) {
                u46 = 0.0f;
            }
            if (((((struct o84_float *)(a4))->v)) > u46) {
                (((struct o84_float *)(a4))->v) = u46;
            }
            (((struct oC_float *)(((int)stk + 0)))->v) = (((((struct oB8_float *)(((((struct oF4_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v))))->v)) - ((((struct oD4_float *)(a4))->v)));
            (((struct o10_float *)(((int)stk + 0)))->v) = 0.0f;
            (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct oC0_float *)(((((struct oF4_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v))))->v)) - ((((struct o8_float *)((a4 + 0xD4)))->v)));
            u108 = u46;
        } else {
            (((struct o18C_float *)(a4))->v) = ((((struct o30_float *)(t12))->v));
            u61 = (((struct o84_float *)(a4))->v);
            if (u61 > u44) {
                (((struct o84_float *)(a4))->v) = (u61 - ((((struct o1C_float *)(((((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)));
                if (0.0f > ((((struct o84_float *)(a4))->v))) {
                    (((struct o84_float *)(a4))->v) = 0.0f;
                }
            } else {
                if (u61 == 0.0f) {
                    (((struct oC_float *)(((int)stk + 0)))->v) = (((((struct oB8_float *)(((((struct oF4_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v))))->v)) - ((((struct oD4_float *)(a4))->v)));
                    (((struct o10_float *)(((int)stk + 0)))->v) = 0.0f;
                    (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct oC0_float *)(((((struct oF4_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v))))->v)) - ((((struct o8_float *)((a4 + 0xD4)))->v)));
                }
            }
            u108 = t10;
        }
        u120 = u108;
        u123 = u44;
    }
    if (((((struct o24_float *)(((((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)) > u120) {
        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x40);
    }
    t133 = (((struct o198_int *)(a4))->v);
    if ((int)t133 > 0) {
        (((struct o198_uint *)(a4))->v) = (t133 - 1);
        u190 = u123;
    } else {
        if ((((((struct oA8_int *)(a4))->v)) & 0x200) != 0) {
            t136 = FUN_8c274194((a4 + 0x6C), (a4 + 0x19C));
            if (t136 > 2.0f) {
                FUN_8c06e19c((a4 + 0x108), ((int)stk + 0), 0x1);
            } else {
                FUN_8c06e19c((a4 + 0x108), ((int)stk + 0), ((((struct o1A8_int *)(a4))->v)));
                (((struct o1A8_uint *)(a4))->v) = (((((((struct o1A8_int *)(a4))->v)) == 0)) ? 1 : 0);
            }
            (((struct o198_uint *)(a4))->v) = 0xC;
            t145 = *(int *)(((a4 + 0x6C) + 0x4));
            (((struct o19C_uint *)(a4))->v) = ((((struct o6C_int *)(a4))->v));
            *(unsigned int *)(((a4 + 0x19C) + 0x4)) = t145;
            *(unsigned int *)(((a4 + 0x19C) + 0x8)) = (*(int *)(((a4 + 0x6C) + 0x8)));
        } else {
            t149 = jtArcTan(((((struct oC_float *)(((int)stk + 0)))->v)), ((((struct o14_float *)(((int)stk + 0)))->v)));
            t151 = EnemyLibSubAngle((*(int *)(((int)stk + 4))), t149);
            t152 = t151;
            if ((int)t151 < 0) {
                t152 = (-t151);
            }
            t154 = (((struct o190_int *)(a4))->v);
            if ((int)t154 > (int)t152) {
                (((struct o190_uint *)(a4))->v) = t152;
            } else {
                (((struct o190_uint *)(a4))->v) = (asmEnemyLibAngleSupple(t154, t152, ((((struct o58_int *)(((((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v))));
                t162 = (((struct o54_int *)(((((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v);
                if ((int)((((struct o190_int *)(a4))->v)) > (int)t162) {
                    (((struct o190_uint *)(a4))->v) = t162;
                }
            }
            *(unsigned int *)(((int)stk + 4)) = (asmEnemyLibAngleSupple((*(int *)(((int)stk + 4))), t149, ((((struct o190_int *)(a4))->v))));
        }
    }
    FUN_8c105520(((int)stk + 0), (((int)stk + 0) + 0xC));
    u193 = (((struct o84_float *)(a4))->v);
    if (u193 == 0.0f) {
        (((struct o7C_uint *)(a4))->v) = (*(int *)(((int)stk + 4)));
    } else {
        (((struct oD4_float *)(a4))->v) = ((((*(float *)(((int)stk + 12))) * u193)) + ((((struct oD4_float *)(a4))->v)));
        (((struct o8_float *)((a4 + 0xD4)))->v) = (((((((struct o14_float *)(((int)stk + 0)))->v)) * ((((struct o84_float *)(a4))->v)))) + ((((struct o8_float *)((a4 + 0xD4)))->v)));
    }
    (((struct o4_float *)((a4 + 0xD4)))->v) = (((((struct o4_float *)((a4 + 0xD4)))->v)) + ((((struct oF0_float *)(a4))->v)));
    return (u120 - ((((struct o84_float *)(a4))->v)));
}

int FUN_8c101f5c(void)
{
    int stk[24];
    register int t1;
    register int t3;
    register int t5;
    register int t7;
    register int t9;
    register int t11;
    register int t13;
    register int t15;
    register int t98;
    register int t17;
    int t23;
    register float u24;
    register int t29;
    register int t30;
    register int t35;
    register float u37;
    register int t42;
    register int t43;
    register int t45;
    int t49;
    register float u50;
    register float u60;
    register int t73;
    register int t74;
    int t78;
    register float u79;
    register float u86;
    register int t93;

    t1 = (((struct o0_int *)0x8C21DD94)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x2C) + 0x0)) = ((((struct o3C_int *)0x8C21DD54)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x2C) + 0x4)) = t1;
    t3 = (((struct o8_int *)0x8C21DD94)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x2C) + 0x8)) = ((((struct o4_int *)0x8C21DD94)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x2C) + 0xC)) = t3;
    t5 = (((struct o10_int *)0x8C21DD94)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0x0)) = ((((struct oC_int *)0x8C21DD94)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0x4)) = t5;
    t7 = (((struct o18_int *)0x8C21DD94)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0x8)) = ((((struct o14_int *)0x8C21DD94)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0xC)) = t7;
    t9 = (((struct o20_int *)0x8C21DD94)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o1C_int *)0x8C21DD94)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t9;
    t11 = (((struct o28_int *)0x8C21DD94)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = ((((struct o24_int *)0x8C21DD94)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0xC)) = t11;
    t13 = (((struct o30_int *)0x8C21DD94)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o2C_int *)0x8C21DD94)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t13;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o34_int *)0x8C21DD94)->v));
    t15 = (((struct o0_int *)0x8C21DD54)->v);
    t98 = t15;
    if (t15 == -1) {
    } else {
        njControl3D(0x0);
        *(unsigned int *)(((int)stk + 12)) = (((int)stk + 0) + 0x3C);
        *(unsigned int *)(((int)stk + 16)) = (((int)stk + 0) + 0x2C);
        t17 = (((struct o0_int *)0x8C21DD54)->v);
        FUN_8c27a488((((int)stk + 0) + 0x3C), (*(int *)(((((t17 << 1) + t17) << 2) + 0x8C21DC40))), 0x20);
        FUN_8c27c8cc((*(int *)(((int)stk + 8))));
        t23 = (((struct o0_int *)0x8C21DD54)->v);
        if ((t23 != 0) && (t23 != 1)) {
            if ((t23 == 2) || (t23 == 3)) {
                u24 = (((struct o10_float *)0x8C21DD54)->v);
                (((struct o40_float *)(((int)stk + 0)))->v) = ((*(float *)(((int)stk + 64))) + u24);
                (((struct o48_float *)(((int)stk + 0)))->v) = (((((struct o48_float *)(((int)stk + 0)))->v)) + u24);
                (((struct o50_float *)(((int)stk + 0)))->v) = (((((struct o50_float *)(((int)stk + 0)))->v)) + u24);
                (((struct o58_float *)(((int)stk + 0)))->v) = (((((struct o58_float *)(((int)stk + 0)))->v)) + u24);
                t29 = (((struct o1C_int *)0x8C21DD54)->v);
                *(unsigned int *)(((int)stk + 20)) = (((t29 << 2) << 2) + 0x8C21DCB0);
                t30 = ((int (*)(int, int, int, int, float))(njDrawPolygon2D))((((int)stk + 0) + 0xC), 0x4, 0x80000060, (((t29 << 2) << 2) + 0x8C21DCB0), -1.00100005f);
                (((struct o3C_float *)(((int)stk + 0)))->v) = ((*(float *)(((int)stk + 60))) + 512.0f);
                (((struct o44_float *)(((int)stk + 0)))->v) = (((((struct o44_float *)(((int)stk + 0)))->v)) + 512.0f);
                (((struct o4C_float *)(((int)stk + 0)))->v) = (((((struct o4C_float *)(((int)stk + 0)))->v)) + 512.0f);
                (((struct o54_float *)(((int)stk + 0)))->v) = (((((struct o54_float *)(((int)stk + 0)))->v)) + 512.0f);
                t35 = ((int (*)(int, int, int, float))(njDrawPolygon2D))((((int)stk + 0) + 0xC), 0x4, 0x80000060, -1.00100005f);
            }
        } else {
            u37 = (((struct o10_float *)0x8C21DD54)->v);
            (((struct o3C_float *)(((int)stk + 0)))->v) = ((*(float *)(((int)stk + 60))) + u37);
            (((struct o44_float *)(((int)stk + 0)))->v) = (((((struct o44_float *)(((int)stk + 0)))->v)) + u37);
            (((struct o4C_float *)(((int)stk + 0)))->v) = (((((struct o4C_float *)(((int)stk + 0)))->v)) + u37);
            (((struct o54_float *)(((int)stk + 0)))->v) = (((((struct o54_float *)(((int)stk + 0)))->v)) + u37);
            t42 = (((struct o1C_int *)0x8C21DD54)->v);
            *(unsigned int *)(((int)stk + 20)) = (((t42 << 2) << 2) + 0x8C21DC70);
            t43 = ((int (*)(int, int, int, int, float))(njDrawPolygon2D))((((int)stk + 0) + 0xC), 0x4, 0x80000060, (((t42 << 2) << 2) + 0x8C21DC70), -1.00100005f);
        }
        t45 = (((struct o0_int *)0x8C21DD54)->v);
        FUN_8c27a488((((int)stk + 0) + 0x3C), (*(int *)(((((t45 << 1) + t45) << 2) + 0x8C21DC44))), 0x20);
        t49 = (((struct o0_int *)0x8C21DD54)->v);
        if ((t49 != 0) && (t49 != 1)) {
            if ((t49 == 2) || (t49 == 3)) {
                u50 = (((struct o10_float *)0x8C21DD54)->v);
                (((struct o40_float *)(((int)stk + 0)))->v) = (((((struct o40_float *)(((int)stk + 0)))->v)) + u50);
                (((struct o48_float *)(((int)stk + 0)))->v) = (((((struct o48_float *)(((int)stk + 0)))->v)) + u50);
                (((struct o50_float *)(((int)stk + 0)))->v) = (((((struct o50_float *)(((int)stk + 0)))->v)) + u50);
                (((struct o58_float *)(((int)stk + 0)))->v) = (((((struct o58_float *)(((int)stk + 0)))->v)) + u50);
                *(unsigned int *)(((int)stk + 20)) = (((((((struct oC_int *)0x8C21DD54)->v)) << 2) << 2) + 0x8C21DD10);
            }
        } else {
            u60 = (((struct o10_float *)0x8C21DD54)->v);
            (((struct o3C_float *)(((int)stk + 0)))->v) = (((((struct o3C_float *)(((int)stk + 0)))->v)) + u60);
            (((struct o44_float *)(((int)stk + 0)))->v) = (((((struct o44_float *)(((int)stk + 0)))->v)) + u60);
            (((struct o4C_float *)(((int)stk + 0)))->v) = (((((struct o4C_float *)(((int)stk + 0)))->v)) + u60);
            (((struct o54_float *)(((int)stk + 0)))->v) = (((((struct o54_float *)(((int)stk + 0)))->v)) + u60);
            *(unsigned int *)(((int)stk + 20)) = (((((((struct oC_int *)0x8C21DD54)->v)) << 2) << 2) + 0x8C21DCF0);
        }
        FUN_8c27c8cc((*(int *)(((((((struct o8_int *)0x8C21DD54)->v)) << 2) + ((int)stk + 0)))));
        t73 = ((int (*)(int, int, int, float))(njDrawPolygon2D))((((int)stk + 0) + 0xC), 0x4, 0x80000020, -1.0f);
        t74 = (((struct o0_int *)0x8C21DD54)->v);
        FUN_8c27a488((((int)stk + 0) + 0x3C), (*(int *)(((((t74 << 1) + t74) << 2) + 0x8C21DC48))), 0x20);
        *(unsigned int *)(((int)stk + 16)) = (((int)stk + 0) + 0x1C);
        t78 = (((struct o0_int *)0x8C21DD54)->v);
        if ((t78 != 0) && (t78 != 1)) {
            if ((t78 == 2) || (t78 == 3)) {
                u79 = (((struct o10_float *)0x8C21DD54)->v);
                *(float *)(((int)stk + 64)) = ((*(float *)(((int)stk + 64))) + u79);
                *(float *)(((int)stk + 72)) = ((*(float *)(((int)stk + 72))) + u79);
                *(float *)(((int)stk + 80)) = ((*(float *)(((int)stk + 80))) + u79);
                *(float *)(((int)stk + 88)) = ((*(float *)(((int)stk + 88))) + u79);
            }
        } else {
            u86 = (((struct o10_float *)0x8C21DD54)->v);
            *(float *)(((int)stk + 60)) = ((*(float *)(((int)stk + 60))) + u86);
            *(float *)(((int)stk + 68)) = ((*(float *)(((int)stk + 68))) + u86);
            *(float *)(((int)stk + 76)) = ((*(float *)(((int)stk + 76))) + u86);
            *(float *)(((int)stk + 84)) = ((*(float *)(((int)stk + 84))) + u86);
        }
        t93 = ((int (*)(int, int, int, float))(njDrawPolygon2D))((((int)stk + 0) + 0xC), 0x4, 0x20, -1.00100005f);
        FUN_8c27c894(0x8C21DD74);
        t98 = (FUN_8c27c4f4(((((struct o34_float *)0x8C21DD54)->v)), ((((struct o38_float *)0x8C21DD54)->v))));
    }
    return t98;
}

