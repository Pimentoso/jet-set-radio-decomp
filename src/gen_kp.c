/* Straight-line functions with calls and guards (batch gen_kp): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_float { char p[0x100]; float v; };
struct o100_int { char p[0x100]; int v; };
struct o104_int { char p[0x104]; int v; };
struct o108_float { char p[0x108]; float v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o110_float { char p[0x110]; float v; };
struct o114_int { char p[0x114]; int v; };
struct o118_int { char p[0x118]; int v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o12C_uint { char p[0x12C]; unsigned int v; };
struct o134_uint { char p[0x134]; unsigned int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o168_float { char p[0x168]; float v; };
struct o16C_float { char p[0x16C]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o184_int { char p[0x184]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1D0_uint { char p[0x1D0]; unsigned int v; };
struct o1D4_int { char p[0x1D4]; int v; };
struct o1D4_uint { char p[0x1D4]; unsigned int v; };
struct o1E0_int { char p[0x1E0]; int v; };
struct o1E0_uint { char p[0x1E0]; unsigned int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1E8_float { char p[0x1E8]; float v; };
struct o1EC_float { char p[0x1EC]; float v; };
struct o1F0_float { char p[0x1F0]; float v; };
struct o1F4_float { char p[0x1F4]; float v; };
struct o2_short { char p[0x2]; short v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o20C_float { char p[0x20C]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o260_int { char p[0x260]; int v; };
struct o260_uint { char p[0x260]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6F4_int { char p[0x6F4]; int v; };
struct o6F4_uint { char p[0x6F4]; unsigned int v; };
struct o6F8_uint { char p[0x6F8]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_float { char p[0xCC]; float v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD8_int { char p[0xD8]; int v; };
struct oDC_int { char p[0xDC]; int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oFC_int { char p[0xFC]; int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int EnemyLibSubAngle(int, int);
int FUN_8c02d310(int, int);
int FUN_8c0422f8(void);
int FUN_8c042644(void);
int FUN_8c04dad4(int, int);
int FUN_8c04dc24(int, int);
int FUN_8c059758(int, int);
int FUN_8c06def0(int, float, float);
int FUN_8c06df7c(int, float, float, float);
int FUN_8c06e274(int, int);
int FUN_8c06fb50(int);
float FUN_8c0722dc(int);
int FUN_8c077640(int);
int FUN_8c07a4d0(int, int, int);
int FUN_8c0963fc(int, int, int, int, int);
int FUN_8c09643c(int, int, int);
int FUN_8c09bc0c(int);
int FUN_8c09cd28(int);
int FUN_8c09cd94(int);
int FUN_8c09d518(int);
int FUN_8c0a07b8(void);
int FUN_8c0a07c4(void);
int FUN_8c0b408c(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0b9804(int, int, int, float);
int FUN_8c0badc4(int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c2c84(int);
int FUN_8c0c2c90(int);
int FUN_8c0c2cc0(void);
int FUN_8c0c3ccc(int, float);
int FUN_8c0c3e70(float, float);
int FUN_8c0c3e84(float, float);
int FUN_8c0c3e98(float, float);
int FUN_8c0c4264(int, float, float, float, float, float, float, float, float);
int FUN_8c0c4500(int, int, int, int, int, int, int, int, int, int, float, float, float);
int FUN_8c0c54f0(int);
int FUN_8c0c5844(int, int);
int FUN_8c0d8eb4(int, int, float);
int FUN_8c0db0d4(int, int);
int FUN_8c0db244(int, int);
int FUN_8c0ea1dc(int, int, int);
int FUN_8c0ea900(int);
int FUN_8c0ed71c(int);
int FUN_8c0ee2f8(int, int);
int FUN_8c0fc87c(int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c104670(float, float, float);
int FUN_8c1053f0(int, int, int, float);
int FUN_8c22f0aa(int);
int FUN_8c22f0c8(int, int, int);
int FUN_8c23145c(void);
int FUN_8c23151e(void);
int FUN_8c2315d6(void);
int FUN_8c2316e6(void);
int FUN_8c231aa0(void);
int FUN_8c233068(int, int);
int FUN_8c236c9a(int);
int FUN_8c242978(int, int, int, int, float, float, float);
int FUN_8c24b718(int);
float FUN_8c24c8e4(int, int, int, int);
int FUN_8c24cb6e(int, int, int, float);
int FUN_8c24cb98(int, int, int, float);
int FUN_8c273000(int, int, float);
int FUN_8c2766d4(int);
int FUN_8c27a468(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27b774(int);
int FUN_8c27c50c(int);
extern void _builtin_prefetch(void *);
int jtTranslate(float, float, float);
int kmiBGPlanePutColor(int, int, int);
int kmiBGPlaneSetPCW(int, int, int);
int njSetTexture(int);
int njTranslateEx(int);
int game_rand(void);
int syMalloc(int);
int FUN_8c24b788(int a4, int a5, int a6, int a7, float f4, float f5);
int FUN_8c2426bc(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c0fe690(int a4, int a5, int a6, int a7);
int FUN_8c0e5e54(int a4);
int FUN_8c07a1b0(int a4);
int FUN_8c231b48(int a4, float f4);
int FUN_8c231ce4(int a4, int a5, float f4);
int FUN_8c22f820(int a4);
int FUN_8c0fa9a4(int a4);
int FUN_8c0c0c9c(int a4, int a5, int a6, int a7);
float FUN_8c08195c(int a4);
int FUN_8c233258(int a4);
int FUN_8c09c3c8(int a4, int a5, int a6, int a7);
int FUN_8c071dc8(int a4);


int FUN_8c0fe690(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;
    register int t6;
    register int t3;
    register int t5;
    register int t7;
    register int t8;
    register float u0;
    register int t4;
    register int t1;

    t0 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = (t0 & 0x20);
    if ((t0 & 0x20) == 0) {
        t0 = FUN_8c06def0(0x8C21D868, ((((struct o0_float *)0x8C21D878)->v)), ((((struct o4_float *)0x8C21D878)->v)));
        if (t0 == 0) {
            t2 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t2))->v) = (((((struct oD0_int *)(t2))->v)) | 0x10000);
        } else {
            t2 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t2))->v) = (((((struct oD0_int *)(t2))->v)) & 0xFFFEFFFF);
        }
        t2 = (((struct o6C_int *)(a4))->v);
        t3 = (((struct oD0_int *)(t2))->v);
        t4 = (t3 & 0x100);
        if ((t3 & 0x100) == 0) {
            if (t0 != 0) {
                if (t0 == 1) {
                    t0 = (((struct o80_int *)(a4))->v);
                    FUN_8c0badc4(((*(int *)0x8C2C72EC) - ((((struct o7C_int *)(t2))->v))));
                    FUN_8c0b93c4(((((struct o88_int *)(a4))->v)), ((((struct o8C_int *)(a4))->v)), 0x6, ((((struct o90_float *)(a4))->v)));
                    t2 = t0;
                    t0 = 0x0;
                } else {
                    t2 = ((((struct o84_int *)(a4))->v));
                    t0 = 0x1;
                }
                njSetTexture(((((struct o7C_int *)(a4))->v)));
                FUN_8c0b93c4(t2, ((((struct o8C_int *)(a4))->v)), t0, ((((struct o90_float *)(a4))->v)));
            }
            njSetTexture((a4 + 0xD0));
            FUN_8c27a9f8();
            jtTranslate(((((struct oC4_float *)(a4))->v)), 0.0f, ((((struct oCC_float *)(a4))->v)));
            t0 = 0x0;
            t2 = 0x0;
            for (;;) {
                if ((int)(*(int *)(((a4 + 0xAC) + t0))) > 0) {
                    FUN_8c27a9f8();
                    FUN_8c1045cc((*(int *)(((a4 + 0xB8) + t0))));
                    FUN_8c236c9a((*(int *)((t0 + 0x8C1B7D74))));
                    FUN_8c27a8a0();
                }
                t2 = (t2 + 0x1);
                t0 = (t0 + 0x4);
                if ((unsigned int)0x3 <= (unsigned int)t2) {
                    break;
                }
            }
            FUN_8c27a8a0();
            if (((((struct o70_int *)(a4))->v)) != 5) {
                njSetTexture(((((struct o4_int *)0x8C1B7D80)->v)));
                if ((int)0x2 > (int)0x0) {
                    t0 = 0x0;
                    t2 = (0x0 + a4);
                    for (;;) {
                        FUN_8c27a9f8();
                        njTranslateEx((t2 + 0x150));
                        u0 = (((struct o168_float *)(a4))->v);
                        FUN_8c104670(u0, u0, u0);
                        FUN_8c0b93c4(((((struct o0_int *)0x8C1B7D80)->v)), ((((struct o8_int *)0x8C1B7D80)->v)), 0x1, ((((struct o16C_float *)(a4))->v)));
                        FUN_8c27a8a0();
                        t0 = (t0 + 0x1);
                        t2 = (t2 + 0xC);
                        if ((int)0x2 <= (int)t0) {
                            break;
                        }
                    }
                }
            }
            t0 = *(int *)(((a4 + 0xD8) + 0x4));
            (((struct o144_uint *)(a4))->v) = ((((struct oD8_int *)(a4))->v));
            *(unsigned int *)(((a4 + 0x144) + 0x4)) = t0;
            *(unsigned int *)(((a4 + 0x144) + 0x8)) = (*(int *)(((a4 + 0xD8) + 0x8)));
            t0 = 0x0;
            t2 = 0x0;
            for (;;) {
                t3 = *(int *)((((a4 + 0xE4) + t0) + 0x4));
                t2 = (t2 + 0x2);
                *(unsigned int *)((((a4 + 0xD8) + t0) + 0x0)) = (*(int *)((((a4 + 0xE4) + t0) + 0x0)));
                t5 = ((a4 + 0xE4) + t0);
                t6 = ((a4 + 0xD8) + t0);
                t0 = (t0 + 0x18);
                *(unsigned int *)((t6 + 0x4)) = t3;
                *(unsigned int *)((t6 + 0x8)) = (*(int *)((t5 + 0x8)));
                t3 = *(int *)(((t5 + 0xC) + 0x4));
                *(unsigned int *)(((t6 + 0xC) + 0x0)) = (*(int *)(((t5 + 0xC) + 0x0)));
                *(unsigned int *)(((t6 + 0xC) + 0x4)) = t3;
                *(unsigned int *)(((t6 + 0xC) + 0x8)) = (*(int *)(((t5 + 0xC) + 0x8)));
                if ((unsigned int)0x7 <= (unsigned int)t2) {
                    break;
                }
            }
            t3 = 0xD8;
            t5 = (a4 + 0xD8);
            t6 = 0x7;
            t7 = t0;
            t0 = t2;
            t8 = (((t2 << 1) + t2) << 2);
            for (;;) {
                if ((unsigned int)0x9 <= (unsigned int)t0) {
                    break;
                }
                t6 = (a4 + 0xE4);
                t6 = (t6 + t8);
                t5 = (*(int *)((t6 + 0x0)));
                t7 = (a4 + 0xD8);
                t7 = (t7 + t8);
                t3 = (*(int *)((t6 + 0x4)));
                t8 = (t8 + 0xC);
                t0 = (t0 + 0x1);
                *(unsigned int *)((t7 + 0x0)) = t5;
                *(unsigned int *)((t7 + 0x4)) = t3;
                t3 = (*(int *)((t6 + 0x8)));
                *(unsigned int *)((t7 + 0x8)) = t3;
            }
            t4 = 0x9;
        }
        return t4;
    }
    return t1;
}

int FUN_8c0e5e54(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o0_int *)0x8C108F1C)->v);
    t1 = (((struct o4_int *)0x8C108F1C)->v);
    t2 = (((struct o8_int *)0x8C108F1C)->v);
    t3 = (((struct oC_int *)0x8C108F1C)->v);
    (((struct o28_uint *)0x8C2C4DCC)->v) = 0x0;
    (((struct o24_uint *)0x8C2C4DCC)->v) = t0;
    t0 = (((struct o14_int *)0x8C108F1C)->v);
    (((struct o20_uint *)0x8C2C4DCC)->v) = t2;
    t2 = (((struct o10_int *)0x8C108F1C)->v);
    (((struct o1C_uint *)0x8C2C4DCC)->v) = t1;
    t1 = (((struct o18_int *)0x8C108F1C)->v);
    (((struct o18_uint *)0x8C2C4DCC)->v) = t3;
    t3 = (((struct o1C_int *)0x8C108F1C)->v);
    (((struct o14_uint *)0x8C2C4DCC)->v) = t0;
    t0 = (((struct o20_int *)0x8C108F1C)->v);
    (((struct o10_uint *)0x8C2C4DCC)->v) = t2;
    t2 = (((struct o24_int *)0x8C108F1C)->v);
    (((struct oC_uint *)0x8C2C4DCC)->v) = t1;
    (((struct o8_uint *)0x8C2C4DCC)->v) = t3;
    (((struct o4_uint *)0x8C2C4DCC)->v) = t0;
    (((struct o0_uint *)0x8C2C4DCC)->v) = t2;
    (((struct o6F8_uint *)(a4))->v) = 0x0;
    (((struct o6F4_uint *)(a4))->v) = (syMalloc(0x14));
    t0 = (((struct o6F4_int *)(a4))->v);
    *(unsigned int *)((t0 + 0x4)) = (FUN_8c0ea900(a4));
    t1 = *(int *)0x8C1D2554;
    (((struct o0_uint *)0x8C2FE7F8)->v) = 0x0;
    (((struct o4_uint *)0x8C2FE7F8)->v) = 0x0;
    FUN_8c0ea1dc(a4, (*(int *)((t1 + 0x0))), 0x0);
    FUN_8c0ea1dc(a4, (*(int *)(((*(int *)0x8C1D2554) + 0x4))), 0x1);
    FUN_8c0ea1dc(a4, (*(int *)(((*(int *)0x8C1D2554) + 0x8))), 0x2);
    FUN_8c0ea1dc(a4, (*(int *)(((*(int *)0x8C1D2554) + 0xC))), 0x3);
    FUN_8c0ee2f8(a4, 0x0);
    FUN_8c0ed71c(a4);
    FUN_8c06fb50(a4);
    FUN_8c0422f8();
    t1 = FUN_8c042644();
    FUN_8c0c2cc0();
    if (t1 != 0) {
        FUN_8c0c2c90((t1 * 0x19));
        FUN_8c0c2c84(0x8C0E6550);
    }
    FUN_8c0c3ccc(0x7D0, 200.0f);
    FUN_8c0c3e70(120.0f, 110.0f);
    FUN_8c0c3e84(1200.0f, 800.0f);
    FUN_8c0c3e98(1750.0f, 1250.0f);
    FUN_8c0c4264(0x0, 0.639999986f, 0.829999983f, 1.0f, 0.0900000036f, 0.839999974f, -0.00999999978f, 0.949999988f, 0.730000019f);
    FUN_8c0c4500(0x8C10BA54, 0x8C10BA58, 0x8C10BA44, 0x0, 0x70, 0xAD, 0xFE, 0xB4, 0x55, 0x0, -0.00999999978f, -0.600000024f, 0.0399999991f);
    *(unsigned int *)((t0 + 0x0)) = 0x0;
    *(unsigned int *)((t0 + 0x8)) = 0x0;
    *(unsigned int *)((t0 + 0xC)) = 0x0;
    *(unsigned int *)((t0 + 0x10)) = 0x0;
    FUN_8c059758(a4, 0x0);
    t0 = FUN_8c0a07b8();
    t1 = FUN_8c0a07c4();
    FUN_8c04dad4(a4, t0);
    FUN_8c0db0d4(a4, t1);
    FUN_8c04dc24(a4, 0x0);
    return (FUN_8c0db244(a4, 0x0));
}

int FUN_8c07a1b0(int a4)
{
    int stk[4];
    register int t24;
    register float u44;
    register int t62;
    register int t2;
    register int t57;
    register int t63;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        t2 = *(int *)(((a4 + 0x6C) + 0x4));
        *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o6C_int *)(a4))->v));
        *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
        *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((a4 + 0x6C) + 0x8)));
        (((struct o1F4_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        (((struct o1F0_float *)(a4))->v) = -1.0f;
        (((struct o4_float *)(((int)stk + 0)))->v) = ((*(float *)(((int)stk + 4))) + 10.0f);
        FUN_8c07a4d0(a4, ((int)stk + 0), ((((struct o114_int *)(a4))->v)));
        if (((((struct o260_int *)(a4))->v)) == 0) {
            (((struct o260_uint *)(a4))->v) = (FUN_8c09643c(a4, (a4 + 0x6C), 0x1000C));
        }
    }
    if (((((struct o84_float *)(a4))->v)) == 0.0f) {
        (((struct o1CC_uint *)(a4))->v) = ((((struct o70_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        (((struct o1E4_float *)(a4))->v) = ((((struct o1F4_float *)(a4))->v));
        t24 = EnemyLibSubAngle(((((struct o7C_int *)(a4))->v)), ((((struct o184_int *)(a4))->v)));
        if (t24 == 0) {
            (((struct o1D4_uint *)(a4))->v) = 0x0;
            (((struct o1EC_float *)(a4))->v) = 0.0f;
        } else {
            if ((int)t24 > 0) {
                (((struct o1D4_uint *)(a4))->v) = ((((struct o8C_int *)(((((struct o1C8_int *)(a4))->v))))->v));
                FUN_8c0be7d8(((((struct o1D4_int *)(a4))->v)), (a4 + 0x1EC), 0x0, 1.0f);
            } else {
                (((struct o1D4_uint *)(a4))->v) = ((((struct o88_int *)(((((struct o1C8_int *)(a4))->v))))->v));
                FUN_8c0be7d8(((((struct o1D4_int *)(a4))->v)), (a4 + 0x1EC), 0x0, 1.0f);
            }
        }
    } else {
        (((struct o1CC_uint *)(a4))->v) = ((((struct o5C_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        (((struct o1D0_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x1C)));
        u44 = (((struct o20C_float *)(a4))->v);
        (((struct o1E8_float *)(a4))->v) = u44;
        (((struct o1E4_float *)(a4))->v) = u44;
        (((struct o1D4_uint *)(a4))->v) = ((((struct o74_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        (((struct o1EC_float *)(a4))->v) = ((((struct o1F4_float *)(a4))->v));
        FUN_8c077640(a4);
    }
    (((struct o1E0_uint *)(a4))->v) = (*(int *)0x8C1B7DB0);
    t57 = FUN_8c0be7d8(((((struct o74_int *)(((((struct o1C8_int *)(a4))->v))))->v)), (a4 + 0x1F4), 0x1, 1.0f);
    if (t57 != 0) {
        (((struct o204_uint *)(a4))->v) = 0x16;
    }
    t62 = FUN_8c0be7d8(((((struct o1E0_int *)(a4))->v)), (a4 + 0x1F0), 0x1, 1.0f);
    t63 = t62;
    if (t62 != 0) {
        (((struct o1E0_uint *)(a4))->v) = 0x0;
        return 0x1E0;
    }
    return t63;
}


int FUN_8c0fa9a4(int a4)
{
    register int t0;
    register int t3;
    register int t1;
    register int t4;

    t0 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = (t0 & 0x120);
    if ((t0 & 0x120) != 0) {
    } else {
        t0 = (((struct o70_int *)(a4))->v);
        if (((unsigned int)t0 >= (unsigned int)0x7) && ((unsigned int)0x9 >= (unsigned int)t0)) {
            FUN_8c0fc87c(a4);
        }
        t0 = FUN_8c06df7c(0x8C21D120, ((((struct o0_float *)0x8C21D21C)->v)), ((((struct o4_float *)0x8C21D21C)->v)), ((((struct o8_float *)0x8C21D21C)->v)));
        if (t0 == 0) {
            t1 = (((struct o6C_int *)(a4))->v);
            t3 = (((struct oD0_int *)(t1))->v);
            t4 = (t3 & 0x10);
            if ((t3 & 0x10) != 0) {
                (((struct oD0_uint *)(t1))->v) = (t3 | 0x20);
                t4 = 0xD0;
            }
            return t4;
        } else {
            if (t0 == 1) {
                (((struct oFC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7CB0)->v));
                FUN_8c0badc4(((*(int *)0x8C2C72EC) - ((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v))));
                FUN_8c0b93c4(((((struct o104_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), 0x6, 0.0f);
                t3 = 0x0;
            } else {
                if (t0 == 2) {
                    (((struct oFC_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7CB0)->v));
                    FUN_8c0badc4(((*(int *)0x8C2C72EC) - ((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v))));
                    FUN_8c0b93c4(((((struct o104_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), 0x6, 0.0f);
                    t0 = 0x0;
                } else {
                    (((struct oFC_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7CB0)->v));
                    t0 = 0x1;
                }
                t3 = t0;
            }
            t0 = (((struct o6C_int *)(a4))->v);
            t4 = FUN_8c06e274(((((struct o108_int *)(t0))->v)), (t0 + 0x110));
            if (t4 != 0) {
                njSetTexture(((((struct o10C_int *)(((((struct o6C_int *)(a4))->v))))->v)));
                FUN_8c0b93c4(((((struct oBC_int *)(((((struct o108_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v)), ((((struct o118_int *)(a4))->v)), 0x2, 0.0f);
            }
            njSetTexture(((((struct o100_int *)(a4))->v)));
            return (FUN_8c0b93c4(((((struct oFC_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), t3, 0.0f));
        }
    }
    return t1;
}

int FUN_8c0c0c9c(int a4, int a5, int a6, int a7)
{
    int stk[16];
    register int t12;
    register int t15;
    register int t13;
    register int t14;
    register int t1;
    register int t9;
    register float u19;
    register float u23;
    register float u27;
    register float u16;
    register int t52;

    if (a5 == 0) {
        t1 = *(int *)((a4 + 0x0));
        t52 = (t1 & 0x1);
        if ((t1 & 0x1) == 0) {
            return (njTranslateEx((a4 + 0x8)));
        }
    } else {
        t9 = *(int *)((a6 + 0x8));
        if (t9 == 0) {
            FUN_8c1053f0((((int)stk + 0) + 0x30), ((a5 + (((a7 - 1) << 2) << 2)) + 0x4), (a5 + 0x4), ((((struct oC_float *)(a6))->v)));
        } else {
            t12 = a5;
            for (;;) {
                t13 = *(int *)((t12 + 0x0));
                if ((unsigned int)t9 <= (unsigned int)t13) {
                    break;
                }
                t12 = (t12 + 0x10);
            }
            t14 = *(int *)((a6 + 0x4));
            t15 = *(int *)(((t12 - 16) + 0x0));
            u16 = (((struct oC_float *)(a6))->v);
            u19 = (float)t14;
            if (0.0f > (float)t14) {
                u19 = ((float)t14 + 4.2949673e+09f);
            }
            u23 = (float)t15;
            if (0.0f > (float)t15) {
                u23 = ((float)t15 + 4.2949673e+09f);
            }
            u27 = (float)(t13 - t15);
            if (0.0f > (float)(t13 - t15)) {
                u27 = ((float)(t13 - t15) + 4.2949673e+09f);
            }
            FUN_8c27a468((((int)stk + 0) + 0xC), ((t12 - 16) + 0x4), 0x3);
            FUN_8c27a468((((int)stk + 0) + 0x18), (t12 + 0x4), 0x3);
            if ((*(int *)((a6 + 0x4))) == 0) {
                FUN_8c27a468(((int)stk + 0), ((t12 - 16) + 0x4), 0x3);
            } else {
                FUN_8c27a468(((int)stk + 0), ((t12 - 16) - 12), 0x3);
            }
            if ((*(int *)((t12 + 0x0))) == (a7 - 1)) {
                FUN_8c27a468((((int)stk + 0) + 0x24), (t12 + 0x4), 0x3);
            } else {
                FUN_8c27a468((((int)stk + 0) + 0x24), ((t12 + 0x10) + 0x4), 0x3);
            }
            FUN_8c273000(((int)stk + 0), (((int)stk + 0) + 0x30), (((((u16 + u19) - u23) / u27) + 1.0f) * 0.333299994f));
        }
        return (njTranslateEx((((int)stk + 0) + 0x30)));
    }
    return t52;
}

float FUN_8c08195c(int a4)
{
    int stk[6];
    register int t15;
    register float u30;
    register float u27;
    register int t17;
    register int t20;
    register int t23;

    (((struct oE8_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7928)->v));
    (((struct o100_float *)(a4))->v) = 0.0f;
    (((struct oF0_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7928)->v));
    (((struct o108_float *)(a4))->v) = ((float)(unsigned short)(*(short *)((((((struct oF0_int *)(a4))->v)) + 0x2))) * ((float)(game_rand()) / 32768.0f));
    (((struct o110_float *)(a4))->v) = 0.0f;
    (((struct oEC_uint *)(a4))->v) = 0x0;
    (((struct o98_uint *)(a4))->v) = 0x1;
    (((struct oA4_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = ((((struct o78_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v));
    (((struct oAC_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v));
    (((struct oB0_uint *)(a4))->v) = ((((struct o80_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v));
    t15 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t17 = *(int *)(((t15 + 0x6C) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o6C_int *)(t15))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t17;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t15 + 0x6C) + 0x8)));
    t20 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o7C_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x7C) + 0x4)) = t20;
    *(unsigned int *)(((a4 + 0x7C) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t23 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o70_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x70) + 0x4)) = t23;
    *(unsigned int *)(((a4 + 0x70) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    u27 = (((struct o70_float *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v);
    (((struct o8C_float *)(a4))->v) = u27;
    (((struct o88_float *)(a4))->v) = u27;
    u30 = (((struct o70_float *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v);
    (((struct o94_float *)(a4))->v) = u30;
    (((struct o90_float *)(a4))->v) = u30;
    (((struct oC0_float *)(a4))->v) = 0.0f;
    (((struct oBC_float *)(a4))->v) = 0.0f;
    (((struct o134_uint *)(a4))->v) = 0x0;
    (((struct o12C_uint *)(a4))->v) = 0x0;
    (((struct o124_uint *)(a4))->v) = 0x0;
    return u30;
}


int FUN_8c09c3c8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    t2 = (t1 & 0x20);
    if ((t1 & 0x20) == 0) {
        t1 = (((struct o13C_int *)(a4))->v);
        if (t1 != 0) {
            if (((((struct oA8_int *)(t1))->v)) != 0) {
                FUN_8c0b408c(t1);
                (((struct o13C_uint *)(a4))->v) = 0x0;
            } else {
                FUN_8c02d310(t1, (t0 + 0x6C));
            }
        }
        FUN_8c09cd28(a4);
        t0 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + 0x8C1C9D98)))))(a4, a5, a6, a7);
        FUN_8c09bc0c(a4);
        FUN_8c27a9f8();
        njTranslateEx((((((struct o6C_int *)(a4))->v)) + 0x6C));
        FUN_8c1045cc(((((struct oBC_int *)(a4))->v)));
        FUN_8c1045a0((-((((struct o78_int *)(((((struct o6C_int *)(a4))->v))))->v))));
        FUN_8c1045f8((-((((struct o80_int *)(((((struct o6C_int *)(a4))->v))))->v))));
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
        FUN_8c2766d4((a4 + 0x2C));
        FUN_8c09cd94(a4);
        if (((((struct o70_int *)(a4))->v)) == 3) {
            FUN_8c0b9804(((((struct oDC_int *)(a4))->v)), ((((struct oF8_int *)(a4))->v)), 0x8C1C9CD4, 0.0f);
            t0 = *(int *)(((*(int *)0x8C1C9CD4) + 0x8));
            t1 = *(int *)((t0 + 0x4));
            (((struct oC8_uint *)(a4))->v) = (*(int *)((t0 + 0x0)));
            *(unsigned int *)(((a4 + 0xC8) + 0x4)) = t1;
            *(unsigned int *)(((a4 + 0xC8) + 0x8)) = (*(int *)((t0 + 0x8)));
            FUN_8c09d518(a4);
        }
        t0 = (((struct o108_int *)(((((struct o6C_int *)(a4))->v))))->v);
        if (t0 != 0) {
            FUN_8c0c54f0(t0);
            FUN_8c0c5844(((((struct o108_int *)(((((struct o6C_int *)(a4))->v))))->v)), 0x0);
        }
        return (FUN_8c27a8a0());
    }
    return t2;
}

int FUN_8c071dc8(int a4)
{
    register int t0;
    int t1;
    register int t3;
    register int t7;
    register int t4;
    register int t2;
    register int t5;
    register int t6;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    if ((t1 & 0x2) == 0) {
        (((struct o70_uint *)(a4))->v) = 0x8;
        t2 = (((struct oC4_int *)(a4))->v);
        if (t2 != 0) {
            FUN_8c0b408c(t2);
            (((struct oC4_uint *)(a4))->v) = 0x0;
        }
        return 0xC4;
    } else {
        (((struct oD0_uint *)(t0))->v) = (t1 | 0x20000);
        if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x8) != 0) {
            t0 = (((struct oC4_int *)(a4))->v);
            if (t0 != 0) {
                FUN_8c0b408c(t0);
                (((struct oC4_uint *)(a4))->v) = 0x0;
            }
            t0 = 0xC4;
        } else {
            (((struct oA0_float *)(((((struct o6C_int *)(a4))->v))))->v) = (FUN_8c0722dc(a4));
            t1 = (((struct oC4_int *)(a4))->v);
            if (t1 != 0) {
                if (((((struct oA8_int *)(t1))->v)) != 0) {
                    FUN_8c0b408c(t1);
                    (((struct oC4_uint *)(a4))->v) = 0x0;
                } else {
                    FUN_8c02d310(t1, (((((struct o6C_int *)(a4))->v)) + 0x6C));
                }
            } else {
                t3 = (((struct o6C_int *)(a4))->v);
                t4 = (((struct oE8_int *)(t3))->v);
                t5 = 0x0;
                if (t4 != 0) {
                    t6 = 0x0;
                    t7 = t4;
                    for (;;) {
                        if (((*(int *)((t7 + 0x3C))) & 0x40) != 0) {
                            t6 = (t6 + 0x1);
                        }
                        t7 = (t7 + 0x5C);
                        t7 = (*(int *)((t7 + 0x0)));
                        if (t7 == 0) {
                            break;
                        }
                    }
                    t5 = t6;
                }
                if ((t5 != 0) && (t1 == 0)) {
                    (((struct oC4_uint *)(a4))->v) = (FUN_8c0963fc(a4, (t3 + 0x6C), ((((struct oC0_int *)(t3))->v)), 0x1, (t5)));
                }
            }
            t1 = (((struct o6C_int *)(a4))->v);
            t3 = (((struct oEC_int *)(t1))->v);
            t4 = t3;
            if (t3 == 0) {
                t4 = (FUN_8c0d8eb4(((((struct oC0_int *)(t1))->v)), ((((struct oBC_int *)(t1))->v)), ((((struct oA0_float *)(t1))->v))));
            }
            t0 = t4;
        }
        return t0;
    }
    return t2;
}
