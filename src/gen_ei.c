/* Straight-line functions with calls and guards (batch gen_ei): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o278_int { char p[0x278]; int v; };
struct o2B4_float { char p[0x2B4]; float v; };
struct o2B4_int { char p[0x2B4]; int v; };
struct o2B8_float { char p[0x2B8]; float v; };
struct o2BC_float { char p[0x2BC]; float v; };
struct o2CC_float { char p[0x2CC]; float v; };
struct o2E8_uint { char p[0x2E8]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_int { char p[0x8]; int v; };
struct oC_int { char p[0xC]; int v; };
float FUN_8c0137a8(float);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27c50c(int);
int FUN_8c27c7b8(int, int);
int FUN_8c27c894(int);
float njDistanceP2P(float);
int njInitCamera(int);
int njProjectScreen(int, int, int);
int njTranslate(int, float, float, float);
int njUnitMatrix(int);
int FUN_8c065c44(int a4, int a5, int a6, int a7);

int FUN_8c065c44(int a4, int a5, int a6, int a7)
{
    int stk[28];
    register int t2;
    register int t4;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register float u13;
    register float u14;
    register float u44;
    register float u46;
    register float u50;
    register float u51;
    register float t53;
    register float t54;
    register int t55;
    register int t57;
    register int t58;
    register int t59;
    register int t75;
    register int t76;
    register float u12;
    int t21;
    register int t22;
    register int t23;
    register int t56;

    if (((((struct o278_int *)(a4))->v)) == 0) {
        (((struct o2BC_float *)(a4))->v) = 0.0f;
        (((struct o2B8_float *)(a4))->v) = 0.0f;
        (((struct o2B4_float *)(a4))->v) = 0.0f;
    } else {
        t2 = (((struct o4_int *)0x8C1B6110)->v);
        (((struct o54_uint *)(((int)stk + 0)))->v) = ((((struct o0_int *)0x8C1B6110)->v));
        *(unsigned int *)(((((int)stk + 0) + 0x54) + 0x4)) = t2;
        t4 = (((struct oC_int *)0x8C1B6110)->v);
        *(unsigned int *)(((((int)stk + 0) + 0x54) + 0x8)) = ((((struct o8_int *)0x8C1B6110)->v));
        *(unsigned int *)(((((int)stk + 0) + 0x54) + 0xC)) = t4;
        t11 = (((struct o10_int *)0x8C1B6110)->v);
        *(unsigned int *)(((((int)stk + 0) + 0x54) + 0x10)) = t11;
        t6 = (((struct o278_int *)(a4))->v);
        t7 = 0x278;
        t8 = 0x0;
        t9 = a4;
        t10 = 0x0;
        u13 = 0.0f;
        u14 = 0.0f;
        for (;;) {
            if ((unsigned int)t6 <= (unsigned int)t8) {
                break;
            }
            t7 = a4;
            t7 = (t7 + t10);
            t7 = (t7 + 0x80);
            t7 = (*(int *)((t7 + 0x20)));
            t11 = t9;
            u12 = 0.0f;
            t11 = (t11 + 0x80);
            if ((t7 != 0) && (t21 = *(int *)((t11 + 0x20)), t22 = (t7 == 0), t7 = t21, t23 = *(int *)((t7 + 0x4)), t7 = t23, t7 != 0)) {
                t7 = (t7 + 0x14);
                u12 = (*(float *)((t7 + 0x0)));
                if (u13 > u12) {
                } else {
                    u13 = u12;
                }
            }
            u14 = (u14 + u12);
            t9 = (t9 + 0x48);
            t10 = (t10 + 0x48);
            t8 = (t8 + 0x1);
        }
        FUN_8c27c894((((int)stk + 0) + 0x54));
        FUN_8c27a9f8();
        njUnitMatrix(0x0);
        njInitCamera((((int)stk + 0) + 0x14));
        FUN_8c27c7b8((((int)stk + 0) + 0x14), (int)((((((struct o2CC_float *)(a4))->v)) * 65536.0f) / 360.0f));
        FUN_8c27c50c((((int)stk + 0) + 0x14));
        FUN_8c27a9f8();
        njTranslate(0x0, 0.0f, 0.0f, -50.0f);
        *(float *)(((int)stk + 8)) = u14;
        *(float *)(((int)stk + 12)) = u13;
        (((struct o10_float *)(((int)stk + 0)))->v) = 0.0f;
        njProjectScreen(0x0, (((int)stk + 0) + 0x8), ((int)stk + 0));
        FUN_8c27a8a0();
        u44 = (((struct o4_float *)(((int)stk + 0)))->v);
        u46 = (((float)(*(int *)(((((((struct o7C_int *)(a4))->v)) << 2) + 0x8C180E98))) * 0.5f) / (njDistanceP2P(((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))) + -320.0f))));
        u50 = (((float)(*(int *)(((((((struct o7C_int *)(a4))->v)) << 2) + 0x8C180EA4))) * 0.5f) / (njDistanceP2P((u44 + -240.0f))));
        u51 = (u50 * 0.800000012f);
        if ((u50 * 0.800000012f) > (u46 * 0.800000012f)) {
            u51 = (u46 * 0.800000012f);
        }
        t53 = FUN_8c0137a8(u51);
        t54 = FUN_8c0137a8(2.0f);
        (((struct o2BC_float *)(a4))->v) = ((t53 / t54) * 25.0f);
        (((struct o2B8_float *)(a4))->v) = ((t53 / t54) * 25.0f);
        (((struct o2B4_float *)(a4))->v) = ((t53 / t54) * 25.0f);
        t55 = (a4 + 0x2B8);
        t57 = t56;
        t58 = a4;
        t59 = 0x0;
        for (;;) {
            if ((unsigned int)((((struct o278_int *)(a4))->v)) <= (unsigned int)t59) {
                break;
            }
            t57 = t58;
            t57 = (t57 + 0x80);
            t55 = t57;
            t55 = (t55 + 0x3C);
            *(float *)((t55 + 0x0)) = 0.0f;
            (((struct o40_float *)(t57))->v) = 0.0f;
            t57 = (t57 + 0x44);
            *(float *)((t57 + 0x0)) = 0.0f;
            t58 = (t58 + 0x48);
            t59 = (t59 + 0x1);
        }
    }
    t75 = *(int *)(((a4 + 0x2B4) + 0x4));
    (((struct o2E8_uint *)(a4))->v) = ((((struct o2B4_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0x2E8) + 0x4)) = t75;
    t76 = *(int *)(((a4 + 0x2B4) + 0x8));
    *(unsigned int *)(((a4 + 0x2E8) + 0x8)) = t76;
    return t76;
}
