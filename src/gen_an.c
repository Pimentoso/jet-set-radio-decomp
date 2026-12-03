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
int njMultiMatrix(int, int);
int njUnitMatrix(int);
int syMalloc(int, int, int);
float njCalcVector(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0b4180(int a4, int a5, int a6);
int FUN_8c0b3bf4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);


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
