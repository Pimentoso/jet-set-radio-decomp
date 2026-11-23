/* Straight-line functions with calls and guards (batch gen_an): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
extern float _builtin_fipr(float *, float *);
extern void _builtin_ftrv(float *, float *);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int njMultiMatrix(int, int);
int njUnitMatrix(int);
int syMalloc(int, int, int);
float njCalcVector(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0b4180(int a4, int a5, int a6);
int FUN_8c0b3bf4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

float njCalcVector(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register float u0;
    register float u1;
    register float u2;
    register float u4;
    register float u5;
    register float u6;
    register float u9;
    float u3[4];
    float u7[4];
    float u8[4];
    float u13[4];
    float u14[4];
    float u19[4];
    float u20[4];
    float u37[4];
    float u38[4];

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    u2 = (((struct o4_float *)((a5 + 0x4)))->v);
    if (a4 == 0) {
        u3[0] = u0;
        u3[1] = u1;
        u3[2] = u2;
        u3[3] = 0.0f;
        _builtin_ftrv(u3, u3);
        u4 = u3[0];
        u5 = u3[1];
        u6 = u3[2];
    } else {
        u7[0] = u0;
        u7[1] = u1;
        u7[2] = u2;
        u7[3] = 0.0f;
        u8[0] = (*(float *)((a4 + 0x0)));
        u8[1] = ((((struct o10_float *)(a4))->v));
        u8[2] = ((((struct o20_float *)(a4))->v));
        u8[3] = 0.0f;
        u13[0] = u0;
        u13[1] = u1;
        u13[2] = u2;
        u13[3] = 0.0f;
        u14[0] = ((((struct o4_float *)(a4))->v));
        u14[1] = ((((struct o14_float *)(a4))->v));
        u14[2] = ((((struct o24_float *)(a4))->v));
        u14[3] = 0.0f;
        u19[0] = u0;
        u19[1] = u1;
        u19[2] = u2;
        u19[3] = 0.0f;
        u20[0] = ((((struct o8_float *)(a4))->v));
        u20[1] = ((((struct o18_float *)(a4))->v));
        u20[2] = ((((struct o28_float *)(a4))->v));
        u20[3] = 0.0f;
        u4 = (_builtin_fipr(u7, u8));
        u5 = (_builtin_fipr(u13, u14));
        u6 = (_builtin_fipr(u19, u20));
    }
    u0 = u4;
    u1 = u5;
    u2 = u6;
    if ((*(int *)0x8C330A38) != 0) {
        u37[0] = u4;
        u37[1] = u5;
        u37[2] = u6;
        u37[3] = 0.0f;
        u38[0] = u4;
        u38[1] = u5;
        u38[2] = u6;
        u38[3] = 0.0f;
        u9 = iaFsrra((_builtin_fipr(u37, u38)));
        u0 = (u4 * u9);
        u1 = (u5 * u9);
        u2 = (u6 * u9);
    }
    *(float *)((((a6 + 0xC) - 0x4) + 0x0)) = u2;
    *(float *)(((((a6 + 0xC) - 0x4) - 0x4) + 0x0)) = u1;
    *(float *)((((((a6 + 0xC) - 0x4) - 0x4) - 0x4) + 0x0)) = u0;
    return u0;
}

int FUN_8c0b4180(int a4, int a5, int a6)
{
    register int t9;
    register int t10;

    *(unsigned int *)((a4 + 0x28)) = (syMalloc(0x20, a5, a6));
    *(unsigned int *)(((*(int *)((a4 + 0x28))) + 0x0)) = a5;
    (((struct o4_float *)((*(int *)((a4 + 0x28)))))->v) = 0.0f;
    (((struct o8_float *)((*(int *)((a4 + 0x28)))))->v) = 0.0f;
    (((struct oC_float *)((*(int *)((a4 + 0x28)))))->v) = 0.0f;
    (((struct o10_float *)((*(int *)((a4 + 0x28)))))->v) = 0.0f;
    (((struct o14_float *)((*(int *)((a4 + 0x28)))))->v) = 0.0f;
    (((struct o18_float *)((*(int *)((a4 + 0x28)))))->v) = 0.0f;
    *(unsigned int *)(((*(int *)((a4 + 0x28))) + 0x1C)) = a6;
    t9 = *(int *)((a4 + 0x4));
    t10 = t9;
    if (t9 == 106) {
        (((struct o0_float *)0x8C2E5564)->v) = 0.0f;
        (((struct o4_float *)0x8C2E5564)->v) = 0.0f;
        (((struct o8_float *)0x8C2E5564)->v) = 0.0f;
        t10 = 0x8C2E5568;
    }
    return t10;
}

int FUN_8c0b3bf4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            *(unsigned int *)0x8C2F7B44 = 0x0;
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            njMultiMatrix(0x0, (t0 + 0xC));
            t2 = *(int *)((t0 + 0x0));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int, int))(t2))(t0, a5, a6, a7);
            }
            FUN_8c27a8a0();
            t2 = *(int *)0x8C2F7B44;
            t1 = t2;
            if (t2 != 0) {
                njUnitMatrix(0x0);
                t2 = *(int *)0x8C2EB6A0;
                t3 = 0x4B;
                if ((unsigned int)0x4B > (unsigned int)t2) {
                    t4 = *(int *)(((t2 << 2) + 0x8C2EB6A8));
                    t2 = 0x8C2EB6A8;
                    if (t4 != 0) {
                        t2 = (((int (*)(int, int, int, int))((*(int *)((t4 + 0x0)))))(t4, a5, a6, a7));
                    }
                    t3 = t2;
                }
                t1 = t3;
            }
            t0 = (*(int *)((t0 + 0x8)));
            if (t0 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}
