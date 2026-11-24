/* Straight-line functions with calls and guards (batch gen_en): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o128_int { char p[0x128]; int v; };
struct o168_int { char p[0x168]; int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA8_float { char p[0xA8]; float v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
float FUN_8c0b2f50(int, int);
int FUN_8c0b2f70(int, int, int);
float FUN_8c0b2fec(float, float, float);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
float FUN_8c272f90(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
float FUN_8c27cc70(int);
int jtArcTan(float, float);
int jtCalcPoint(int, int);
int njTranslateEx(int);
int FUN_8c01f9c0(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c01f9c0(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[7];
    register int t1;
    register int t3;
    register int t19;
    register int t24;
    register int t25;
    register float t27;
    register float t29;

    t1 = (((struct o4_int *)0x8C10B9EC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C10B9EC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C10B9EC)->v));
    t3 = (((struct oC_int *)0x8C10B9EC)->v);
    FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
    njTranslateEx((a5 + 0xB8));
    FUN_8c1045a0(((((struct o16C_int *)(a5))->v)));
    FUN_8c1045f8(((((struct o170_int *)(a5))->v)));
    FUN_8c1045cc(((((struct o168_int *)(a5))->v)));
    jtCalcPoint((((int)stk + 0) + 0xC), ((int)stk + 0));
    jtCalcPoint(0x8C10BA2C, (a4 + 0xA0));
    FUN_8c27a8a0();
    t19 = jtArcTan((((((struct o88_float *)(a4))->v)) - ((((struct oA0_float *)(a4))->v))), (((((struct o90_float *)(a4))->v)) - ((((struct oA8_float *)(a4))->v))));
    t24 = jtArcTan(((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))) - ((((struct oA0_float *)(a4))->v))), (((((struct o8_float *)(((int)stk + 0)))->v)) - ((((struct oA8_float *)(a4))->v))));
    t25 = FUN_8c0b2f70(t19, t24, 0x48);
    FUN_8c0b2f50((a4 + 0x88), (a4 + 0xA0));
    t27 = FUN_8c0b2f50(((int)stk + 0), (a4 + 0xA0));
    t29 = FUN_8c0b2fec(((((struct oBC_float *)(a4))->v)), t27, 0.555555582f);
    (((struct o88_float *)(a4))->v) = (((t29 * (FUN_8c27cc70(t25)))) + ((((struct oA0_float *)(a4))->v)));
    (((struct o8C_float *)(a4))->v) = (FUN_8c0b2fec(((((struct o8C_float *)(a4))->v)), ((((struct o4_float *)(((int)stk + 0)))->v)), 2.22222233f));
    (((struct o90_float *)(a4))->v) = (((t29 * (FUN_8c272f90(t25)))) + ((((struct oA8_float *)(a4))->v)));
    (((struct oC4_uint *)(a4))->v) = (jtArcTan((((((struct o88_float *)(a4))->v)) - ((((struct oA0_float *)(a4))->v))), (((((struct o90_float *)(a4))->v)) - ((((struct oA8_float *)(a4))->v)))));
    (((struct oC0_uint *)(a4))->v) = (FUN_8c0b2f70(((((struct oC0_int *)(a4))->v)), t3, 0x222));
    if (((((struct o128_int *)(a5))->v)) != 0) {
        (((struct oC8_uint *)(a4))->v) = (FUN_8c0b2f70(((((struct oC8_int *)(a4))->v)), 0x4000, 0xB6));
    } else {
        (((struct oC8_uint *)(a4))->v) = (FUN_8c0b2f70(((((struct oC8_int *)(a4))->v)), 0xFFFFC000, 0xB6));
    }
    return 0xC8;
}
