/* Straight-line functions with calls and guards (batch gen_ea): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o118_int { char p[0x118]; int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_float { char p[0x11C]; float v; };
struct o120_float { char p[0x120]; float v; };
struct o168_int { char p[0x168]; int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o68_float { char p[0x68]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct oDC_float { char p[0xDC]; float v; };
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c104710(int, int);
float FUN_8c104744(int);
float FUN_8c2769f8(int, int);
int FUN_8c27a8a0(void);
extern int FUN_8c27a9f8();
int njAddVector(int, int);
int njUnitMatrix(int);
int FUN_8c056fc8(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c056fc8(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[12];
    register int t0;
    register int t7;
    register float t20;
    register float t21;
    register float u25;
    register float u29;

    t0 = ((int (*)(float, float, float, float, float, float, float, float))(FUN_8c27a9f8))(f4, f5, f6, f7, f8, f9, f10, f11);
    njUnitMatrix(0x0);
    FUN_8c1045cc(((((struct o118_int *)(a4))->v)));
    *(float *)(((int)stk + 36)) = 0.0f;
    (((struct o28_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o2C_float *)(((int)stk + 0)))->v) = (-((((struct o11C_float *)(a4))->v)));
    FUN_8c104710((((int)stk + 0) + 0x24), ((int)stk + 0));
    FUN_8c27a8a0();
    t7 = ((int (*)(void))(FUN_8c27a9f8))();
    njUnitMatrix(0x0);
    FUN_8c1045a0(((((struct o16C_int *)(a4))->v)));
    FUN_8c1045f8(((((struct o170_int *)(a4))->v)));
    FUN_8c1045cc((((((struct o168_int *)(a4))->v)) + 0x8000));
    *(float *)(((int)stk + 36)) = 0.0f;
    *(float *)(((int)stk + 40)) = 0.0f;
    *(float *)(((int)stk + 44)) = 1.0f;
    FUN_8c104710((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x18));
    *(float *)(((int)stk + 36)) = 0.0f;
    (((struct o28_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o2C_float *)(((int)stk + 0)))->v) = ((((struct oDC_float *)(a4))->v));
    FUN_8c104710((((int)stk + 0) + 0x24), (((int)stk + 0) + 0xC));
    FUN_8c27a8a0();
    njAddVector((((int)stk + 0) + 0xC), ((int)stk + 0));
    t20 = FUN_8c104744((((int)stk + 0) + 0xC));
    t21 = FUN_8c2769f8((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x18));
    if (!(0.0f > t21)) {
        (((struct oDC_float *)(a4))->v) = t20;
    } else {
        (((struct oDC_float *)(a4))->v) = (-t20);
    }
    u25 = (((struct o68_float *)(((((struct o8C_int *)(a4))->v))))->v);
    if (((((struct oDC_float *)(a4))->v)) > u25) {
        (((struct oDC_float *)(a4))->v) = u25;
    }
    u29 = (((struct o68_float *)(((((struct o8C_int *)(a4))->v))))->v);
    if ((-u29) > ((((struct oDC_float *)(a4))->v))) {
        (((struct oDC_float *)(a4))->v) = (-u29);
    }
    (((struct o118_uint *)(a4))->v) = 0x0;
    (((struct o11C_float *)(a4))->v) = 0.0f;
    (((struct o120_float *)(a4))->v) = 0.0f;
    return 0x120;
}
