/* Straight-line functions with calls and guards (batch gen_fo): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_int { char p[0x100]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o150_int { char p[0x150]; int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o154_int { char p[0x154]; int v; };
struct o154_uint { char p[0x154]; unsigned int v; };
struct o158_int { char p[0x158]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o188_int { char p[0x188]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o278_int { char p[0x278]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o28C_uint { char p[0x28C]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o30C_int { char p[0x30C]; int v; };
struct o30C_uint { char p[0x30C]; unsigned int v; };
struct o310_int { char p[0x310]; int v; };
struct o310_uint { char p[0x310]; unsigned int v; };
struct o314_float { char p[0x314]; float v; };
struct o318_float { char p[0x318]; float v; };
struct o324_int { char p[0x324]; int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o54_float { char p[0x54]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_float { char p[0x60]; float v; };
struct o64_float { char p[0x64]; float v; };
struct o6C_float { char p[0x6C]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
int ADXT_Stop(int, int, int, int);
int EnemyLibCalcAngle(int, int, int);
int FUN_8c013ca8(int, int);
int FUN_8c013de0(int, int);
int FUN_8c02d5bc(int);
int FUN_8c02d698(int);
int FUN_8c042304(void);
int FUN_8c04a980(int);
int FUN_8c04a9ac(int);
int FUN_8c05e944(int);
int FUN_8c05eaa8(int);
int FUN_8c05eb50(int);
int FUN_8c05eb94(int);
int FUN_8c05ebd8(int);
int FUN_8c05ec34(int);
int FUN_8c063fa8(int, int);
int FUN_8c06475c(int);
int FUN_8c065a38(int);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0b12a8(int, int);
int FUN_8c0b2238(void);
int FUN_8c0b408c(int);
int FUN_8c0c1760(int, int, int, float);
int FUN_8c0c1790(int, int, int, int, float, float);
int FUN_8c0c1bd4(int);
int FUN_8c0c1bec(int, float);
int FUN_8c0c1d70(int);
int FUN_8c0c4be0(int, int, int);
int FUN_8c1045cc(int);
int FUN_8c1046f0(int, int, int);
int FUN_8c2763f4(int);
int FUN_8c27644c(int, int);
int FUN_8c2764fc(void);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
float FUN_8c27c3bc(float);
int FUN_8c27c894(int);
int FUN_8c27edbe(int, int);
int FUN_8c280c60(int);
extern void _builtin_prefetch(void *);
int _jtActionGet(int);
int _jtSndActSeSet(int, int, int, int, int, int);
int njAddVector(int, int);
int njColorBlendingMode(int, int);
int njControl3D(int);
int njSetTexture(int);
int njTextureClampMode(int);
int njUnitMatrix(int);
int sdMidiStop(int);
int sdShotStop(int);
extern int syMalloc();
int FUN_8c0da6d8(int a4, int a5);
int FUN_8c0621d4(int a4);
int FUN_8c0fc87c(int a4);
int FUN_8c0b23e8(int a4, int a5, int a6, int a7);
int FUN_8c234c44(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0619d8(int a4);
int FUN_8c02e580(int a4, int a5, int a6, int a7);

int FUN_8c0da6d8(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register float u0;
    register float u1;
    register float u2;

    t0 = ((int (*)(int, int))(syMalloc))(0xC0, a5);
    t1 = t0;
    t2 = 0xE;
    t3 = a5;
    for (;;) {
        t4 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        t2 = (t2 - 0x1);
        *(unsigned int *)((t1 + 0x0)) = t4;
        t4 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        *(unsigned int *)((t1 + 0x4)) = t4;
        t1 = (t1 + 0x8);
        if (t2 == 0) {
            break;
        }
    }
    *(unsigned int *)((t1 + 0x0)) = (*(int *)((t3 + 0x0)));
    (((struct o74_uint *)(t0))->v) = (((int (*)(int, int))(syMalloc))(((((a4 << 1) + a4) << 2) << 1), (t3 + 0x4)));
    if ((*(int *)((a5 + 0x0))) != 0) {
        (((struct o78_uint *)(t0))->v) = (((int (*)(int))(syMalloc))(((a4 << 2) << 2)));
        u0 = (((struct o48_float *)(a5))->v);
        u1 = (((struct o58_float *)(a5))->v);
        u2 = (float)(a4 - 1);
        if (0.0f > (float)(a4 - 1)) {
            u2 = ((float)(a4 - 1) + 4.2949673e+09f);
        }
        (((struct o88_float *)(t0))->v) = ((u1 - u0) / u2);
        u0 = (((struct o4C_float *)(a5))->v);
        u1 = (((struct o5C_float *)(a5))->v);
        u2 = (float)(a4 - 1);
        if (0.0f > (float)(a4 - 1)) {
            u2 = ((float)(a4 - 1) + 4.2949673e+09f);
        }
        (((struct o8C_float *)(t0))->v) = ((u1 - u0) / u2);
        u0 = (((struct o50_float *)(a5))->v);
        u1 = (((struct o60_float *)(a5))->v);
        u2 = (float)(a4 - 1);
        if (0.0f > (float)(a4 - 1)) {
            u2 = ((float)(a4 - 1) + 4.2949673e+09f);
        }
        (((struct o90_float *)(t0))->v) = ((u1 - u0) / u2);
        u0 = (((struct o64_float *)(a5))->v);
        u1 = (((struct o54_float *)(a5))->v);
        u2 = (float)(a4 - 1);
        if (0.0f > (float)(a4 - 1)) {
            u2 = ((float)(a4 - 1) + 4.2949673e+09f);
        }
        (((struct o94_float *)(t0))->v) = ((u0 - u1) / u2);
    } else {
        (((struct o78_uint *)(t0))->v) = 0x0;
    }
    (((struct o7C_uint *)(t0))->v) = (((int (*)(int))(syMalloc))((((a4 << 2) << 2) << 1)));
    u0 = (((struct o8_float *)(a5))->v);
    u1 = (((struct o28_float *)(a5))->v);
    u2 = (float)(a4 - 1);
    if (0.0f > (float)(a4 - 1)) {
        u2 = ((float)(a4 - 1) + 4.2949673e+09f);
    }
    (((struct o98_float *)(t0))->v) = ((u1 - u0) / u2);
    u0 = (((struct oC_float *)(a5))->v);
    u1 = (((struct o2C_float *)(a5))->v);
    u2 = (float)(a4 - 1);
    if (0.0f > (float)(a4 - 1)) {
        u2 = ((float)(a4 - 1) + 4.2949673e+09f);
    }
    (((struct o9C_float *)(t0))->v) = ((u1 - u0) / u2);
    u0 = (((struct o10_float *)(a5))->v);
    u1 = (((struct o30_float *)(a5))->v);
    u2 = (float)(a4 - 1);
    if (0.0f > (float)(a4 - 1)) {
        u2 = ((float)(a4 - 1) + 4.2949673e+09f);
    }
    (((struct oA0_float *)(t0))->v) = ((u1 - u0) / u2);
    u0 = (((struct o14_float *)(a5))->v);
    u1 = (((struct o34_float *)(a5))->v);
    u2 = (float)(a4 - 1);
    if (0.0f > (float)(a4 - 1)) {
        u2 = ((float)(a4 - 1) + 4.2949673e+09f);
    }
    (((struct oA4_float *)(t0))->v) = ((u1 - u0) / u2);
    u0 = (((struct o18_float *)(a5))->v);
    u1 = (((struct o38_float *)(a5))->v);
    u2 = (float)(a4 - 1);
    if (0.0f > (float)(a4 - 1)) {
        u2 = ((float)(a4 - 1) + 4.2949673e+09f);
    }
    (((struct oA8_float *)(t0))->v) = ((u1 - u0) / u2);
    u0 = (((struct o1C_float *)(a5))->v);
    u1 = (((struct o3C_float *)(a5))->v);
    u2 = (float)(a4 - 1);
    if (0.0f > (float)(a4 - 1)) {
        u2 = ((float)(a4 - 1) + 4.2949673e+09f);
    }
    (((struct oAC_float *)(t0))->v) = ((u1 - u0) / u2);
    u0 = (((struct o20_float *)(a5))->v);
    u1 = (((struct o40_float *)(a5))->v);
    u2 = (float)(a4 - 1);
    if (0.0f > (float)(a4 - 1)) {
        u2 = ((float)(a4 - 1) + 4.2949673e+09f);
    }
    (((struct oB0_float *)(t0))->v) = ((u1 - u0) / u2);
    u0 = (((struct o44_float *)(a5))->v);
    u1 = (((struct o24_float *)(a5))->v);
    u2 = (float)(a4 - 1);
    if (0.0f > (float)(a4 - 1)) {
        u2 = ((float)(a4 - 1) + 4.2949673e+09f);
    }
    (((struct oB4_float *)(t0))->v) = ((u0 - u1) / u2);
    if ((((((struct o78_int *)(t0))->v)) != 0) && ((unsigned int)a4 > (unsigned int)0x0)) {
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            t3 = (((struct o78_int *)(t0))->v);
            u0 = (((struct o88_float *)(t0))->v);
            u1 = (float)t1;
            if (0.0f > (float)t1) {
                u1 = ((float)t1 + 4.2949673e+09f);
            }
            *(float *)(((t3 + t2) + 0x0)) = (((u0 * u1)) + ((((struct o48_float *)(a5))->v)));
            t3 = (((struct o78_int *)(t0))->v);
            u0 = (((struct o8C_float *)(t0))->v);
            u1 = (float)t1;
            if (0.0f > (float)t1) {
                u1 = ((float)t1 + 4.2949673e+09f);
            }
            *(float *)((((t3 + 0x4) + t2) + 0x0)) = (((u0 * u1)) + ((((struct o4C_float *)(a5))->v)));
            t3 = (((struct o78_int *)(t0))->v);
            u0 = (((struct o90_float *)(t0))->v);
            u1 = (float)t1;
            if (0.0f > (float)t1) {
                u1 = ((float)t1 + 4.2949673e+09f);
            }
            *(float *)((((t3 + 0x8) + t2) + 0x0)) = (((u0 * u1)) + ((((struct o50_float *)(a5))->v)));
            t3 = (((struct o78_int *)(t0))->v);
            u0 = (((struct o94_float *)(t0))->v);
            u1 = (float)t1;
            if (0.0f > (float)t1) {
                u1 = ((float)t1 + 4.2949673e+09f);
            }
            t1 = (t1 + 0x1);
            t4 = ((t3 + 0xC) + t2);
            t2 = (t2 + 0x10);
            *(float *)((t4 + 0x0)) = (((u0 * u1)) + ((((struct o54_float *)(a5))->v)));
            if ((unsigned int)a4 <= (unsigned int)t1) {
                break;
            }
        }
    }
    if ((unsigned int)a4 <= (unsigned int)0x0) {
    } else {
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            t3 = (((struct o7C_int *)(t0))->v);
            u0 = (((struct o98_float *)(t0))->v);
            u1 = (float)t2;
            if (0.0f > (float)t2) {
                u1 = ((float)t2 + 4.2949673e+09f);
            }
            *(float *)(((t3 + t1) + 0x0)) = (((u0 * u1)) + ((((struct o8_float *)(a5))->v)));
            t3 = (((struct o7C_int *)(t0))->v);
            u0 = (((struct o9C_float *)(t0))->v);
            u1 = (float)t2;
            if (0.0f > (float)t2) {
                u1 = ((float)t2 + 4.2949673e+09f);
            }
            *(float *)((((t3 + 0x4) + t1) + 0x0)) = (((u0 * u1)) + ((((struct oC_float *)(a5))->v)));
            t3 = (((struct o7C_int *)(t0))->v);
            u0 = (((struct oA0_float *)(t0))->v);
            u1 = (float)t2;
            if (0.0f > (float)t2) {
                u1 = ((float)t2 + 4.2949673e+09f);
            }
            *(float *)((((t3 + 0x8) + t1) + 0x0)) = (((u0 * u1)) + ((((struct o10_float *)(a5))->v)));
            t3 = (((struct o7C_int *)(t0))->v);
            u0 = (((struct oA4_float *)(t0))->v);
            u1 = (float)t2;
            if (0.0f > (float)t2) {
                u1 = ((float)t2 + 4.2949673e+09f);
            }
            *(float *)((((t3 + 0xC) + t1) + 0x0)) = (((u0 * u1)) + ((((struct o14_float *)(a5))->v)));
            t3 = (((struct o7C_int *)(t0))->v);
            u0 = (((struct oA8_float *)(t0))->v);
            u1 = (float)t2;
            if (0.0f > (float)t2) {
                u1 = ((float)t2 + 4.2949673e+09f);
            }
            *(float *)((((t3 + 0x10) + t1) + 0x0)) = (((u0 * u1)) + ((((struct o18_float *)(a5))->v)));
            t3 = (((struct o7C_int *)(t0))->v);
            u0 = (((struct oAC_float *)(t0))->v);
            u1 = (float)t2;
            if (0.0f > (float)t2) {
                u1 = ((float)t2 + 4.2949673e+09f);
            }
            *(float *)((((t3 + 0x14) + t1) + 0x0)) = (((u0 * u1)) + ((((struct o1C_float *)(a5))->v)));
            t3 = (((struct o7C_int *)(t0))->v);
            u0 = (((struct oB0_float *)(t0))->v);
            u1 = (float)t2;
            if (0.0f > (float)t2) {
                u1 = ((float)t2 + 4.2949673e+09f);
            }
            *(float *)((((t3 + 0x18) + t1) + 0x0)) = (((u0 * u1)) + ((((struct o20_float *)(a5))->v)));
            t3 = (((struct o7C_int *)(t0))->v);
            u0 = (((struct oB4_float *)(t0))->v);
            u1 = (float)t2;
            if (0.0f > (float)t2) {
                u1 = ((float)t2 + 4.2949673e+09f);
            }
            t2 = (t2 + 0x1);
            *(float *)((((t3 + 0x1C) + t1) + 0x0)) = (((u0 * u1)) + ((((struct o24_float *)(a5))->v)));
            t1 = (t1 + 0x20);
            if ((unsigned int)a4 > (unsigned int)t2) continue;
            break;
        }
    }
    (((struct o80_uint *)(t0))->v) = a4;
    (((struct o84_uint *)(t0))->v) = 0x0;
    (((struct oB8_uint *)(t0))->v) = 0x0;
    (((struct oBC_uint *)(t0))->v) = 0x0;
    return t0;
}


int FUN_8c0fc87c(int a4)
{
    int stk[73];
    register float u1;
    register float u2;
    register float u4;
    register float u7;
    register float u11;
    register float u13;
    register float u16;
    register float u20;
    register float u22;
    register float u25;
    register int t52;
    register int t86;
    register int t87;
    register int t88;
    register float u92;
    register int t93;
    register float u94;
    register int t95;
    register int t101;
    register int t53;
    register int t85;

    FUN_8c0c4be0((((int)stk + 0) + 0x20), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x18));
    u1 = (((struct o1C_float *)(((int)stk + 0)))->v);
    u2 = (((struct o18_float *)(((int)stk + 0)))->v);
    (((struct o20_float *)(((int)stk + 0)))->v) = ((*(float *)(((int)stk + 32))) * 255.0f);
    (((struct o1C_float *)(((int)stk + 0)))->v) = (u1 * 255.0f);
    (((struct o18_float *)(((int)stk + 0)))->v) = (u2 * 255.0f);
    u4 = (((struct o20_float *)(((int)stk + 0)))->v);
    u7 = u4;
    if (u4 > 2.14748365e+09f) {
        u7 = (u4 + -4.2949673e+09f);
    }
    u11 = (float)((int)u7 << 8);
    if (0.0f > (float)((int)u7 << 8)) {
        u11 = ((float)((int)u7 << 8) + 4.2949673e+09f);
    }
    u13 = *(float *)(((int)stk + 28));
    u16 = (u11 + u13);
    if ((u11 + u13) > 2.14748365e+09f) {
        u16 = ((u11 + u13) + -4.2949673e+09f);
    }
    u20 = (float)((int)u16 << 8);
    if (0.0f > (float)((int)u16 << 8)) {
        u20 = ((float)((int)u16 << 8) + 4.2949673e+09f);
    }
    u22 = *(float *)(((int)stk + 24));
    u25 = (u20 + u22);
    if ((u20 + u22) > 2.14748365e+09f) {
        u25 = ((u20 + u22) + -4.2949673e+09f);
    }
    *(unsigned int *)(((int)stk + 128)) = ((int)u25 | 0xFF000000);
    *(unsigned int *)(((int)stk + 224)) = ((int)u25 | 0xFF000000);
    *(unsigned int *)(((int)stk + 104)) = ((int)u25 | 0xFF000000);
    *(unsigned int *)(((int)stk + 200)) = ((int)u25 | 0xFF000000);
    *(unsigned int *)(((int)stk + 80)) = ((int)u25 | 0xFF000000);
    *(unsigned int *)(((int)stk + 176)) = ((int)u25 | 0xFF000000);
    *(unsigned int *)(((int)stk + 56)) = ((int)u25 | 0xFF000000);
    *(unsigned int *)(((int)stk + 152)) = ((int)u25 | 0xFF000000);
    *(float *)(((int)stk + 48)) = 0.0f;
    *(float *)(((int)stk + 144)) = 0.0f;
    *(float *)(((int)stk + 72)) = 0.0f;
    *(float *)(((int)stk + 168)) = 0.0f;
    *(float *)(((int)stk + 96)) = 1.0f;
    *(float *)(((int)stk + 192)) = 1.0f;
    *(float *)(((int)stk + 120)) = 1.0f;
    *(float *)(((int)stk + 216)) = 1.0f;
    *(float *)(((int)stk + 148)) = 0.5f;
    *(float *)(((int)stk + 52)) = 0.5f;
    *(float *)(((int)stk + 172)) = 1.0f;
    *(float *)(((int)stk + 76)) = 1.0f;
    *(float *)(((int)stk + 196)) = 0.5f;
    *(float *)(((int)stk + 100)) = 0.5f;
    (((struct oDC_float *)(((int)stk + 0)))->v) = 1.0f;
    (((struct o7C_float *)(((int)stk + 0)))->v) = 1.0f;
    EnemyLibCalcAngle((0xE4 + ((int)stk + 0)), 0x8C2EB63C, 0x8000);
    FUN_8c27a9f8();
    njUnitMatrix(0x0);
    FUN_8c1045cc((*(int *)(((int)stk + 232))));
    FUN_8c1046f0(0x8C21D2C4, (0xF0 + ((int)stk + 0)), 0x4);
    FUN_8c27a8a0();
    FUN_8c27a9f8();
    njControl3D(0x0);
    njSetTexture(((((struct o100_int *)(a4))->v)));
    FUN_8c280c60(0x1);
    njTextureClampMode(0x2);
    FUN_8c27a488((0x84 + ((int)stk + 0)), (a4 + 0x18C), 0xC);
    *(unsigned int *)(((int)stk + 16)) = (0x9C + ((int)stk + 0));
    FUN_8c27a488((0x9C + ((int)stk + 0)), (a4 + 0x18C), 0xC);
    FUN_8c27a488((((int)stk + 0) + 0x24), (a4 + 0x18C), 0xC);
    *(unsigned int *)(((int)stk + 12)) = (((int)stk + 0) + 0x3C);
    FUN_8c27a488((((int)stk + 0) + 0x3C), (a4 + 0x18C), 0xC);
    njAddVector((0x84 + ((int)stk + 0)), (0xF0 + ((int)stk + 0)));
    *(unsigned int *)(((int)stk + 8)) = (0xFC + ((int)stk + 0));
    njAddVector((*(int *)(((int)stk + 16))), (0xFC + ((int)stk + 0)));
    *(unsigned int *)(((int)stk + 4)) = (0x108 + ((int)stk + 0));
    njAddVector((((int)stk + 0) + 0x24), (0x108 + ((int)stk + 0)));
    *(unsigned int *)(((int)stk + 0)) = (0x114 + ((int)stk + 0));
    njAddVector((*(int *)(((int)stk + 12))), (0x114 + ((int)stk + 0)));
    FUN_8c2763f4(0x0);
    *(unsigned int *)(((int)stk + 20)) = 0x1;
    t52 = (0xC + a4);
    for (;;) {
        if ((int)((((struct o188_int *)(a4))->v)) <= (int)(*(int *)(((((int)stk + 0) + 0x14) + 0x0)))) {
            break;
        }
        t53 = t52;
        t53 = (t53 + 0x18C);
        FUN_8c27a488((0xB4 + ((int)stk + 0)), t53, 0xC);
        FUN_8c27a488((0xCC + ((int)stk + 0)), t53, 0xC);
        FUN_8c27a488((((int)stk + 0) + 0x54), t53, 0xC);
        FUN_8c27a488((((int)stk + 0) + 0x6C), t53, 0xC);
        njAddVector((0xB4 + ((int)stk + 0)), (0xF0 + ((int)stk + 0)));
        njAddVector((0xCC + ((int)stk + 0)), (*(int *)(((int)stk + 8))));
        njAddVector((((int)stk + 0) + 0x54), (*(int *)(((int)stk + 4))));
        njAddVector((((int)stk + 0) + 0x6C), (*(int *)(((int)stk + 0))));
        FUN_8c27644c((0x84 + ((int)stk + 0)), 0x4);
        FUN_8c27644c((((int)stk + 0) + 0x24), 0x4);
        FUN_8c27a488((0x84 + ((int)stk + 0)), (0xB4 + ((int)stk + 0)), 0xC);
        FUN_8c27a488((*(int *)(((int)stk + 16))), (0xCC + ((int)stk + 0)), 0xC);
        FUN_8c27a488((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x54), 0xC);
        FUN_8c27a488((*(int *)(((int)stk + 12))), (((int)stk + 0) + 0x6C), 0xC);
        t52 = (t52 + 0xC);
        *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + 0x1);
    }
    FUN_8c2764fc();
    FUN_8c27a488((0x84 + ((int)stk + 0)), (a4 + 0x27C), 0xC);
    FUN_8c27a488((*(int *)(((((int)stk + 0) + 0x10) + 0x0))), (a4 + 0x18C), 0xC);
    *(float *)(((int)stk + 148)) = 0.0f;
    *(float *)(((int)stk + 172)) = 0.5f;
    *(float *)(((int)stk + 196)) = 0.0f;
    (((struct oDC_float *)(((int)stk + 0)))->v) = 0.5f;
    (((struct o98_uint *)(((int)stk + 0)))->v) = (((((struct o98_int *)(((int)stk + 0)))->v)) & 0xFFFFFF);
    (((struct oB0_uint *)(((int)stk + 0)))->v) = (((((struct oB0_int *)(((int)stk + 0)))->v)) & 0xFFFFFF);
    njColorBlendingMode(0x1, 0xA);
    FUN_8c2763f4(0x1);
    t86 = (0xC + a4);
    t87 = 0x4;
    t88 = 0x1;
    for (;;) {
        if ((int)((((struct o188_int *)(a4))->v)) <= (int)t88) {
            break;
        }
        FUN_8c27a488((0xB4 + ((int)stk + 0)), (t86 + 0x27C), 0xC);
        FUN_8c27a488((0xCC + ((int)stk + 0)), (t86 + 0x18C), 0xC);
        t85 = 0xC8;
        u92 = *(float *)((((a4 + 0x474) + t87) + 0x0));
        t85 = (t85 + ((int)stk + 0));
        t93 = *(int *)((t85 + 0x0));
        u94 = (u92 * 255.0f);
        t85 = 0xC8;
        t85 = (t85 + ((int)stk + 0));
        *(unsigned int *)((t85 + 0x0)) = ((t93 & 0xFFFFFF) | (((int)(u94 * u92) << 16) << 8));
        t85 = 0xC8;
        t85 = (t85 + ((int)stk + 0));
        t95 = *(int *)((t85 + 0x0));
        t85 = 0xE0;
        t85 = (t85 + ((int)stk + 0));
        *(unsigned int *)((t85 + 0x0)) = t95;
        FUN_8c27644c((0x84 + ((int)stk + 0)), 0x4);
        FUN_8c27a488((0x84 + ((int)stk + 0)), (0xB4 + ((int)stk + 0)), 0xC);
        FUN_8c27a488((*(int *)(((int)stk + 16))), (0xCC + ((int)stk + 0)), 0xC);
        t86 = (t86 + 0xC);
        t85 = 0x98;
        t87 = (t87 + 0x4);
        t85 = (t85 + ((int)stk + 0));
        t88 = (t88 + 0x1);
        *(unsigned int *)((t85 + 0x0)) = (*(int *)(((int)stk + 200)));
        t85 = 0xE0;
        t85 = (t85 + ((int)stk + 0));
        t101 = *(int *)((t85 + 0x0));
        t85 = 0xB0;
        t85 = (t85 + ((int)stk + 0));
        *(unsigned int *)((t85 + 0x0)) = t101;
    }
    FUN_8c2764fc();
    return (FUN_8c27a8a0());
}


int FUN_8c234c44(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[68];
    register int t205;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u13;
    register float u14;
    register float u17;
    register float u18;
    register float u26;
    register float u27;
    register float u30;
    register float u31;
    register float u39;
    register float u40;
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
    register int t54;
    register float u57;
    register float u58;
    register float u59;
    register float u60;
    register float u61;
    register float u62;
    register float u63;
    register float u64;
    register float u65;
    register float u66;
    register int t72;
    register float u78;
    register float u80;
    register float u81;
    register float u82;
    register float u86;
    register float u90;
    register float u95;
    register float u129;
    register float u130;
    register float u131;
    register float u133;
    register float u163;
    register float u169;
    register int t182;
    register float u175;
    register float u186;
    register int t52;
    register int t53;
    register float u55;
    register float u56;

    t205 = a7;
    if ((((((struct o0_int *)0x8C32FDE0)->v)) & 0x10000) != 0) {
    } else {
        u1 = (((struct o0_float *)0x8C32FD98)->v);
        u2 = (((struct oC_float *)0x8C32FD98)->v);
        u3 = (((struct o34_float *)0x8C32FD98)->v);
        u4 = (((struct o10_float *)0x8C32FD98)->v);
        u5 = (((struct o38_float *)0x8C32FD98)->v);
        (((struct o20_float *)((0x9C + ((int)stk + 0))))->v) = (1.0f / ((((struct o8_float *)(a4))->v)));
        (((struct o9C_float *)(((int)stk + 0)))->v) = ((((struct oC_float *)(a4))->v));
        (((struct o8_float *)((0x9C + ((int)stk + 0))))->v) = f4;
        (((struct o4_float *)((0x9C + ((int)stk + 0))))->v) = f5;
        (((struct o14_float *)((0x9C + ((int)stk + 0))))->v) = (*(float *)((a4 + 0x0)));
        (((struct o10_float *)((0x9C + ((int)stk + 0))))->v) = ((((struct o4_float *)(a4))->v));
        (((struct oC_float *)((0x9C + ((int)stk + 0))))->v) = ((((struct o8_float *)(a4))->v));
        u13 = (((*(float *)((a4 + 0x0))) - u2) * ((((struct o20_float *)((0x9C + ((int)stk + 0))))->v)));
        u14 = (1.0f / (u1 * u3));
        (((struct o18_float *)((0x9C + ((int)stk + 0))))->v) = (u13 * u14);
        u17 = ((((((struct o4_float *)(a4))->v)) - u4) * ((((struct o20_float *)((0x9C + ((int)stk + 0))))->v)));
        u18 = (1.0f / (u1 * u5));
        (((struct o1C_float *)((0x9C + ((int)stk + 0))))->v) = (u17 * u18);
        (((struct o20_float *)(((0x9C + ((int)stk + 0)) + 0x24)))->v) = (1.0f / ((((struct o8_float *)(a5))->v)));
        (((struct o24_float *)((0x9C + ((int)stk + 0))))->v) = ((((struct oC_float *)(a5))->v));
        (((struct o8_float *)(((0x9C + ((int)stk + 0)) + 0x24)))->v) = f6;
        (((struct o4_float *)(((0x9C + ((int)stk + 0)) + 0x24)))->v) = f7;
        (((struct o14_float *)(((0x9C + ((int)stk + 0)) + 0x24)))->v) = (*(float *)((a5 + 0x0)));
        (((struct o10_float *)(((0x9C + ((int)stk + 0)) + 0x24)))->v) = ((((struct o4_float *)(a5))->v));
        (((struct oC_float *)(((0x9C + ((int)stk + 0)) + 0x24)))->v) = ((((struct o8_float *)(a5))->v));
        u26 = (((*(float *)((a5 + 0x0))) - u2) * ((((struct o20_float *)(((0x9C + ((int)stk + 0)) + 0x24)))->v)));
        u27 = (1.0f / (u1 * u3));
        (((struct o18_float *)(((0x9C + ((int)stk + 0)) + 0x24)))->v) = (u26 * u27);
        u30 = ((((((struct o4_float *)(a5))->v)) - u4) * ((((struct o20_float *)(((0x9C + ((int)stk + 0)) + 0x24)))->v)));
        u31 = (1.0f / (u1 * u5));
        (((struct o1C_float *)(((0x9C + ((int)stk + 0)) + 0x24)))->v) = (u30 * u31);
        (((struct o20_float *)(((0x9C + ((int)stk + 0)) + 0x48)))->v) = (1.0f / ((((struct o8_float *)(a6))->v)));
        (((struct o48_float *)((0x9C + ((int)stk + 0))))->v) = ((((struct oC_float *)(a6))->v));
        (((struct o8_float *)(((0x9C + ((int)stk + 0)) + 0x48)))->v) = f8;
        (((struct o4_float *)(((0x9C + ((int)stk + 0)) + 0x48)))->v) = f9;
        (((struct o14_float *)(((0x9C + ((int)stk + 0)) + 0x48)))->v) = (*(float *)((a6 + 0x0)));
        (((struct o10_float *)(((0x9C + ((int)stk + 0)) + 0x48)))->v) = ((((struct o4_float *)(a6))->v));
        (((struct oC_float *)(((0x9C + ((int)stk + 0)) + 0x48)))->v) = ((((struct o8_float *)(a6))->v));
        u39 = (((*(float *)((a6 + 0x0))) - u2) * ((((struct o20_float *)(((0x9C + ((int)stk + 0)) + 0x48)))->v)));
        u40 = (1.0f / (u1 * u3));
        (((struct o18_float *)(((0x9C + ((int)stk + 0)) + 0x48)))->v) = (u39 * u40);
        u42 = (((struct o20_float *)(((0x9C + ((int)stk + 0)) + 0x48)))->v);
        u43 = ((((((struct o4_float *)(a6))->v)) - u4) * u42);
        u44 = (1.0f / (u1 * u5));
        (((struct o1C_float *)(((0x9C + ((int)stk + 0)) + 0x48)))->v) = (u43 * u44);
        t45 = 0x1C;
        t46 = 0x8C32FDE0;
        t47 = 0x8C32FDD0;
        t48 = 0x8C32FDCC;
        t49 = 0x2;
        t50 = 0x0;
        t51 = 0x0;
        t54 = 0x0;
        u57 = u42;
        u58 = (u43 * u44);
        u59 = f4;
        u60 = f5;
        u61 = f6;
        u62 = f7;
        u63 = f8;
        u64 = f9;
        u65 = (1.0f / (u1 * u3));
        u66 = (1.0f / (u1 * u5));
        for (;;) {
            if ((int)t50 < (int)0x3) {
                t53 = t49;
                t53 = (t53 << 2);
                t53 = (t53 << 1);
                t48 = t49;
                t53 = (t53 + t48);
                t52 = t50;
                t53 = (t53 << 2);
                t48 = t50;
                t52 = (t52 << 2);
                u58 = 1.0f;
                t45 = 0x20;
                t53 = (t53 + (0x9C + ((int)stk + 0)));
                u57 = (*(float *)((t53 + t45)));
                t52 = (t52 << 1);
                t52 = (t52 + t48);
                t52 = (t52 << 2);
                t46 = 0x20;
                t52 = (t52 + (0x9C + ((int)stk + 0)));
                t46 = (t46 + t52);
                t72 = (u57 > u58);
                u57 = (*(float *)((t46 + 0x0)));
                t45 = ((t72) ? 1 : 0);
                t45 = (t45 ^ 0x1);
                t47 = (((u57 > u58)) ? 1 : 0);
                t47 = (t47 - 1);
                t47 = (-t47);
                t45 = (t45 ^ t47);
                if (t45 == 0) {
                } else {
                    t45 = 0x20;
                    u57 = 1.0f;
                    u59 = (*(float *)((t53 + t45)));
                    t48 = t54;
                    u56 = (*(float *)((t52 + t45)));
                    t45 = 0x18;
                    u58 = u59;
                    t51 = t54;
                    u58 = (-u58);
                    u58 = (u58 + u57);
                    u56 = (u56 - u59);
                    u60 = (*(float *)((t53 + t45)));
                    u59 = u58;
                    u59 = (u59 / u56);
                    u58 = (*(float *)((t52 + t45)));
                    u56 = u60;
                    t45 = 0x1C;
                    u58 = (u58 - u60);
                    u61 = (*(float *)((t53 + t45)));
                    u60 = u2;
                    u55 = u59;
                    u78 = u56;
                    u78 = u78 + u55 * u58;
                    u56 = u78;
                    u58 = (*(float *)((t52 + t45)));
                    u55 = (u1 * u3);
                    u58 = (u58 - u61);
                    u80 = u60;
                    u80 = u80 + u55 * u56;
                    u60 = u80;
                    u56 = u61;
                    u55 = u59;
                    u61 = u4;
                    u81 = u56;
                    u81 = u81 + u55 * u58;
                    u56 = u81;
                    u55 = (u1 * u5);
                    u82 = u61;
                    u82 = u82 + u55 * u56;
                    u61 = u82;
                    t51 = (t51 << 2);
                    u55 = u59;
                    t51 = (t51 << 1);
                    t51 = (t51 + t48);
                    t48 = t49;
                    t51 = (t51 << 2);
                    t51 = (t51 + (((int)stk + 0) + 0xC));
                    t51 = (t51 + 0x18);
                    t45 = 0x8;
                    *(float *)(((t51 - 0x4) + 0x0)) = u60;
                    t51 = (t51 - 0x4);
                    *(float *)(((t51 - 0x4) + 0x0)) = u61;
                    t51 = (t51 - 0x4);
                    *(float *)(((t51 - 0x4) + 0x0)) = u57;
                    t51 = (t51 - 0x4);
                    u60 = (*(float *)((t53 + t45)));
                    u58 = (*(float *)((t52 + t45)));
                    t45 = 0x4;
                    u57 = u60;
                    u58 = (u58 - u60);
                    u86 = u57;
                    u86 = u86 + u55 * u58;
                    u57 = u86;
                    *(float *)(((t51 - 0x4) + 0x0)) = u57;
                    t51 = (t51 - 0x4);
                    u58 = (*(float *)((t52 + t45)));
                    u60 = (*(float *)((t53 + t45)));
                    t53 = t49;
                    t53 = (t53 << 2);
                    u58 = (u58 - u60);
                    u57 = u60;
                    t53 = (t53 << 1);
                    t53 = (t53 + t48);
                    t53 = (t53 << 2);
                    u90 = u57;
                    u90 = u90 + u55 * u58;
                    u57 = u90;
                    *(float *)(((t51 - 0x4) + 0x0)) = u57;
                    t51 = (t51 - 0x4);
                    t45 = (*(int *)0x8C330AC8);
                    t53 = (t53 + (0x9C + ((int)stk + 0)));
                    if (t45 != 35) {
                        t48 = t50;
                        t48 = (t48 << 2);
                        t47 = t50;
                        t48 = (t48 << 1);
                        t48 = (t48 + t47);
                        u55 = u59;
                        t48 = (t48 << 2);
                        *(unsigned int *)(((int)stk + 4)) = t53;
                        t48 = (t48 + (0x9C + ((int)stk + 0)));
                        u60 = (*(float *)((t53 + 0x0)));
                        u58 = (*(float *)((t48 + 0x0)));
                        u57 = u60;
                        u58 = (u58 - u60);
                        u95 = u57;
                        u95 = u95 + u55 * u58;
                        u57 = u95;
                        *(float *)(((t51 - 0x4) + 0x0)) = u57;
                        t51 = (t51 - 0x4);
                    } else {
                        t49 = (*(int *)((t53 + 0x0)));
                        u57 = 0.0f;
                        t47 = t49;
                        t47 = ((unsigned int)t47 >> 16);
                        t47 = ((unsigned int)t47 >> 8);
                        t47 = (unsigned char)t47;
                        u58 = (float)t47;
                        u60 = u58;
                        if (u57 > u58) {
                            t45 = 0x8C234F80;
                            u58 = (*(float *)((t45 + 0x0)));
                            u60 = (u60 + u58);
                        }
                        t47 = t49;
                        t47 = ((unsigned int)t47 >> 16);
                        t47 = (unsigned char)t47;
                        u57 = 0.0f;
                        u58 = (float)t47;
                        u61 = u58;
                        if (u57 > u58) {
                            t45 = 0x8C234F80;
                            u58 = (*(float *)((t45 + 0x0)));
                            u61 = (u61 + u58);
                        }
                        t47 = t49;
                        t47 = ((unsigned int)t47 >> 8);
                        t47 = (unsigned char)t47;
                        u57 = 0.0f;
                        u58 = (float)t47;
                        u62 = u58;
                        if (u57 > u58) {
                            t45 = 0x8C234F80;
                            u58 = (*(float *)((t45 + 0x0)));
                            u62 = (u62 + u58);
                        }
                        t49 = (unsigned char)t49;
                        u57 = 0.0f;
                        u58 = (float)t49;
                        u63 = u58;
                        if (u57 > u58) {
                            t45 = 0x8C234F80;
                            u64 = u63;
                            u58 = (*(float *)((t45 + 0x0)));
                            u64 = (u64 + u58);
                        } else {
                            u64 = u63;
                        }
                        t49 = t50;
                        t49 = (t49 << 2);
                        t49 = (t49 << 1);
                        t48 = t50;
                        t49 = (t49 + t48);
                        u57 = 0.0f;
                        t49 = (t49 << 2);
                        t49 = (t49 + (0x9C + ((int)stk + 0)));
                        t49 = (*(int *)((t49 + 0x0)));
                        t47 = t49;
                        t47 = ((unsigned int)t47 >> 16);
                        t47 = ((unsigned int)t47 >> 8);
                        t47 = (unsigned char)t47;
                        u58 = (float)t47;
                        u63 = u58;
                        if (u57 > u58) {
                            t45 = 0x8C234F80;
                            u58 = (*(float *)((t45 + 0x0)));
                            u63 = (u63 + u58);
                        }
                        t47 = t49;
                        t47 = ((unsigned int)t47 >> 16);
                        t47 = (unsigned char)t47;
                        u57 = 0.0f;
                        u58 = (float)t47;
                        u65 = u58;
                        if (u57 > u58) {
                            t45 = 0x8C234F80;
                            u58 = (*(float *)((t45 + 0x0)));
                            u65 = (u65 + u58);
                        }
                        t47 = t49;
                        t47 = ((unsigned int)t47 >> 8);
                        t47 = (unsigned char)t47;
                        u57 = 0.0f;
                        u58 = (float)t47;
                        u66 = u58;
                        if (u57 > u58) {
                            t45 = 0x8C234F80;
                            u58 = (*(float *)((t45 + 0x0)));
                            u66 = (u66 + u58);
                        }
                        t49 = (unsigned char)t49;
                        u58 = 0.0f;
                        u57 = (float)t49;
                        *(float *)(((int)stk + 0)) = u57;
                        if (u58 > u57) {
                            t45 = 0x8C234F80;
                            u58 = (*(float *)(((int)stk + 0)));
                            u57 = (*(float *)((t45 + 0x0)));
                            u58 = (u58 + u57);
                        } else {
                            u58 = (*(float *)(((int)stk + 0)));
                        }
                        u63 = (u63 - u60);
                        u57 = u60;
                        u55 = u59;
                        t45 = 0x8;
                        *(float *)((((int)stk + 0) + t45)) = u58;
                        u58 = (u58 - u64);
                        t48 = 0x4F000000;
                        u65 = (u65 - u61);
                        u129 = u57;
                        u129 = u129 + u55 * u63;
                        u57 = u129;
                        u56 = u61;
                        u66 = (u66 - u62);
                        u60 = u62;
                        u130 = u56;
                        u130 = u130 + u55 * u65;
                        u56 = u130;
                        u63 = u57;
                        u57 = u64;
                        u131 = u57;
                        u131 = u131 + u55 * u58;
                        u57 = u131;
                        u58 = u63;
                        u61 = u56;
                        u59 = u57;
                        u57 = (*(float *)&(t48));
                        u133 = u60;
                        u133 = u133 + u55 * u66;
                        u60 = u133;
                        if (!(u57 > u58)) {
                            u57 = (u57 + u57);
                            u58 = (u58 - u57);
                        }
                        t47 = 0x4F000000;
                        t49 = (int)u58;
                        t49 = (t49 << 16);
                        u58 = (*(float *)&(t47));
                        t49 = (t49 << 8);
                        if (!(u58 > u61)) {
                            u58 = (u58 + u58);
                            u61 = (u61 - u58);
                        }
                        t47 = 0x4F000000;
                        t48 = (int)u61;
                        t48 = (t48 << 16);
                        u58 = (*(float *)&(t47));
                        t49 = (t49 | t48);
                        if (!(u58 > u60)) {
                            u58 = (u58 + u58);
                            u60 = (u60 - u58);
                        }
                        t47 = 0x4F000000;
                        t48 = (int)u60;
                        t48 = (t48 << 8);
                        u58 = (*(float *)&(t47));
                        t49 = (t49 | t48);
                        if (!(u58 > u59)) {
                            u58 = (u58 + u58);
                            u59 = (u59 - u58);
                        }
                        t48 = (int)u59;
                        t49 = (t49 | t48);
                        *(unsigned int *)(((t51 - 0x4) + 0x0)) = t49;
                        t51 = (t51 - 0x4);
                    }
                    t54 = (t54 + 0x1);
                }
                t51 = t50;
                t51 = (t51 << 2);
                t51 = (t51 << 1);
                t48 = t50;
                t51 = (t51 + t48);
                u58 = 1.0f;
                t51 = (t51 << 2);
                t45 = 0x20;
                t51 = (t51 + (0x9C + ((int)stk + 0)));
                u57 = (*(float *)((t51 + t45)));
                if (u57 > u58) {
                    t49 = t54;
                    t49 = (t49 << 2);
                    t49 = (t49 << 1);
                    t48 = t54;
                    t49 = (t49 + t48);
                    t51 = (t51 + 0x14);
                    t49 = (t49 << 2);
                    u57 = (*(float *)((t51 + 0x0)));
                    t49 = (t49 + (((int)stk + 0) + 0xC));
                    t49 = (t49 + 0x18);
                    t51 = (t51 - 4);
                    *(float *)(((t49 - 0x4) + 0x0)) = u57;
                    t49 = (t49 - 0x4);
                    u57 = (*(float *)((t51 + 0x0)));
                    t51 = (t51 - 4);
                    t54 = (t54 + 0x1);
                    *(float *)(((t49 - 0x4) + 0x0)) = u57;
                    t49 = (t49 - 0x4);
                    u57 = (*(float *)((t51 + 0x0)));
                    t51 = (t51 - 4);
                    *(float *)(((t49 - 0x4) + 0x0)) = u57;
                    t49 = (t49 - 0x4);
                    u57 = (*(float *)((t51 + 0x0)));
                    t51 = (t51 - 4);
                    *(float *)(((t49 - 0x4) + 0x0)) = u57;
                    t49 = (t49 - 0x4);
                    u57 = (*(float *)((t51 + 0x0)));
                    t51 = (t51 - 4);
                    *(float *)(((t49 - 0x4) + 0x0)) = u57;
                    t49 = (t49 - 0x4);
                    u56 = (*(float *)((t51 + 0x0)));
                    *(float *)(((t49 - 0x4) + 0x0)) = u56;
                    t49 = (t49 - 0x4);
                }
                t49 = t50;
                t50 = (t50 + 0x1);
                continue;
            }
            break;
        }
        if ((*(int *)0x8C2AF174) != 0) {
            (((struct o48_float *)((((int)stk + 0) + 0xC)))->v) = ((((struct o48_float *)((0x9C + ((int)stk + 0))))->v));
            (((struct o6C_float *)((((int)stk + 0) + 0xC)))->v) = ((((struct o48_float *)((0x9C + ((int)stk + 0))))->v));
        }
        u163 = (((struct oC_float *)(((int)stk + 0)))->v);
        *(float *)((((a7 + 0x20) - 0x4) + 0x0)) = (u163 + -1.0f);
        *(float *)(((((a7 + 0x20) - 0x4) - 0x4) + 0x0)) = u163;
        *(float *)((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((int)stk + 0) + 0xC)))->v));
        *(float *)(((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x4)))->v));
        *(float *)((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((((int)stk + 0) + 0xC) + 0x4) + 0x4)))->v));
        *(float *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((((int)stk + 0) + 0xC) + 0x4) + 0x4) + 0x4)))->v));
        *(float *)((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((((((int)stk + 0) + 0xC) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        *(unsigned int *)(((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        u169 = (((struct o24_float *)((((int)stk + 0) + 0xC)))->v);
        *(float *)(((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = (u169 + -1.0f);
        *(float *)((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = u169;
        *(float *)(((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x24)))->v));
        *(float *)((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((((int)stk + 0) + 0xC) + 0x24) + 0x4)))->v));
        *(float *)(((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((((int)stk + 0) + 0xC) + 0x24) + 0x4) + 0x4)))->v));
        *(float *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((((((int)stk + 0) + 0xC) + 0x24) + 0x4) + 0x4) + 0x4)))->v));
        *(float *)(((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((((((int)stk + 0) + 0xC) + 0x24) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        *(unsigned int *)((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        t182 = (((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        if (t54 != 3) {
            u175 = (((struct o6C_float *)((((int)stk + 0) + 0xC)))->v);
            *(float *)(((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) + 0x0)) = (u175 + -1.0f);
            *(float *)((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) + 0x0)) = u175;
            *(float *)(((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x6C)))->v));
            *(float *)((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((((int)stk + 0) + 0xC) + 0x6C) + 0x4)))->v));
            *(float *)(((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((((int)stk + 0) + 0xC) + 0x6C) + 0x4) + 0x4)))->v));
            *(float *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((((((int)stk + 0) + 0xC) + 0x6C) + 0x4) + 0x4) + 0x4)))->v));
            *(float *)(((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((((((int)stk + 0) + 0xC) + 0x6C) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
            *(unsigned int *)((((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
            _builtin_prefetch((void *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
            t182 = (((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        }
        u186 = (((struct o48_float *)((((int)stk + 0) + 0xC)))->v);
        *(float *)((((t182 + 0x20) - 0x4) + 0x0)) = (u186 + -1.0f);
        *(float *)(((((t182 + 0x20) - 0x4) - 0x4) + 0x0)) = u186;
        *(float *)((((((t182 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x48)))->v));
        *(float *)(((((((t182 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((((int)stk + 0) + 0xC) + 0x48) + 0x4)))->v));
        *(float *)((((((((t182 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((((int)stk + 0) + 0xC) + 0x48) + 0x4) + 0x4)))->v));
        *(float *)(((((((((t182 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((((((int)stk + 0) + 0xC) + 0x48) + 0x4) + 0x4) + 0x4)))->v));
        *(float *)((((((((((t182 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((((((int)stk + 0) + 0xC) + 0x48) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        *(unsigned int *)(((((((((((t182 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
        _builtin_prefetch((void *)(((((((((t182 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        (((struct o30_uint *)0x8C32FDE0)->v) = (((((struct o30_int *)0x8C32FDE0)->v)) + t54);
        t205 = ((((((((((t182 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    return t205;
}

int FUN_8c0619d8(int a4)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;

    t2 = 0;
    if (((*(int *)0x8C2E65D0) & 0x40) == 0) {
        t3 = FUN_8c04a9ac(0x40);
        if (t3 != 0) {
            t2 = 1;
        } else {
            t3 = 0;
            if (((*(int *)0x8C2E65D0) & 0x80) == 0) {
                t4 = FUN_8c04a9ac(0x80);
                if (t4 != 0) {
                    t3 = 1;
                }
            } else {
                t3 = 1;
            }
            if (t3) {
                t3 = (((struct o30C_int *)(a4))->v);
                if ((int)0x7 > (int)t3) {
                    (((struct o30C_uint *)(a4))->v) = (t3 + 0x1);
                    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                } else {
                    if (((int)t3 >= (int)0x12) && ((int)0x92 > (int)t3)) {
                        (((struct o30C_uint *)(a4))->v) = ((FUN_8c013de0((t3 - 17), 0x80)) + 0x12);
                        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                    }
                }
            }
        }
    } else {
        t2 = 1;
    }
    if (t2) {
        t2 = (((struct o30C_int *)(a4))->v);
        if (((int)t2 > 0) && ((int)0x7 >= (int)t2)) {
            (((struct o30C_uint *)(a4))->v) = (t2 - 1);
            _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
        } else {
            if (((int)t2 >= (int)0x12) && (t0 = (((struct o30C_int *)(a4))->v), (int)0x92 > (int)t0)) {
                (((struct o30C_uint *)(a4))->v) = ((FUN_8c013de0((t2 + 0x6D), 0x80)) + 0x12);
                _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
            }
        }
    }
    t0 = (((struct o30C_int *)(a4))->v);
    t2 = 0;
    if ((int)t0 > (int)0x7) {
        t2 = 1;
    } else if ((int)t0 < 0) {
        t2 = 1;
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
            default:
            {
                (((struct o314_float *)(a4))->v) = 67.0f;
                (((struct o318_float *)(a4))->v) = 0.0f;
                (((struct o310_uint *)(a4))->v) = 0x2;
            }
                break;
        }
    }
    if (t2) {
        if (((int)t0 >= (int)0x12) && (t1 = (((struct o30C_int *)(a4))->v), (int)0x92 > (int)t1)) {
            (((struct o28C_uint *)(a4))->v) = (t0 - 18);
        }
        (((struct o310_uint *)(a4))->v) = 0x0;
    }
    t0 = *(int *)0x8C2E65D0;
    if ((t0 & 0x4) == 0) {
        t1 = (t0 & 0x2);
        if ((t0 & 0x2) != 0) {
            t0 = (((struct o30C_int *)(a4))->v);
            if (t0 == 6) {
                FUN_8c05e944(a4);
                t2 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF));
            } else {
                if ((int)t0 >= (int)0x12) {
                    FUN_8c05eaa8(a4);
                    (((struct o30C_uint *)(a4))->v) = 0x4;
                } else {
                    (((struct o30C_uint *)(a4))->v) = 0x6;
                }
                t2 = 0x30C;
            }
            t1 = t2;
        }
        t0 = t1;
    } else {
        t1 = (((struct o30C_int *)(a4))->v);
        if ((int)t1 > (int)0x7) {
            FUN_8c05eaa8(a4);
            (((struct o30C_uint *)(a4))->v) = 0x4;
            t2 = 0x30C;
        } else {
            if ((int)t1 < 0) {
                FUN_8c05eaa8(a4);
                (((struct o30C_uint *)(a4))->v) = 0x4;
                t3 = 0x30C;
            } else {
                switch ((t1 << 2)) {
                    case 0:
                    {
                        FUN_8c05eb50(a4);
                        t1 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
                    }
                        break;
                    case 4:
                    {
                        FUN_8c05eb94(a4);
                        t1 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
                    }
                        break;
                    case 8:
                    {
                        FUN_8c05ebd8(a4);
                        t1 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
                    }
                        break;
                    case 12:
                    {
                        FUN_8c05ec34(a4);
                        t1 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
                    }
                        break;
                    case 16:
                    {
                        FUN_8c05eaa8(a4);
                        (((struct o30C_uint *)(a4))->v) = 0x4;
                        t1 = 0x30C;
                    }
                        break;
                    case 20:
                    {
                        FUN_8c065a38(a4);
                        FUN_8c04a980(0x5);
                        t1 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
                    }
                        break;
                    case 24:
                    {
                        FUN_8c05e944(a4);
                        t1 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF));
                    }
                        break;
                    default:
                    {
                        FUN_8c065a38(a4);
                        FUN_8c04a980(0x4);
                        t1 = (_jtSndActSeSet(0x2, 0x0, 0x0, 0x1, 0x4, 0xFFFFFFFF));
                    }
                        break;
                }
                t3 = t1;
            }
            t2 = t3;
        }
        t0 = t2;
    }
    return t0;
}

