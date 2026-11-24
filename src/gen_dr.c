/* Straight-line functions with calls and guards (batch gen_dr): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o168_int { char p[0x168]; int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o43C_int { char p[0x43C]; int v; };
struct o440_int { char p[0x440]; int v; };
struct o444_int { char p[0x444]; int v; };
struct o81C_float { char p[0x81C]; float v; };
struct o820_float { char p[0x820]; float v; };
struct o824_float { char p[0x824]; float v; };
struct o834_float { char p[0x834]; float v; };
struct o838_float { char p[0x838]; float v; };
struct o83C_float { char p[0x83C]; float v; };
struct oB8_float { char p[0xB8]; float v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC0_float { char p[0xC0]; float v; };
struct oDC_float { char p[0xDC]; float v; };
int FUN_8c052a68(int);
int FUN_8c055dec(int, float, float, float);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int jtTranslate(float, float, float);
int FUN_8c054844(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c054844(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[11];
    register int t28;
    register int t32;
    register int t36;

    FUN_8c052a68(a4);
    FUN_8c27a9f8();
    jtTranslate((((((struct oB8_float *)(a4))->v)) + ((((struct o81C_float *)(a4))->v))), (((((struct oBC_float *)(a4))->v)) + ((((struct o820_float *)(a4))->v))), (((((struct oC0_float *)(a4))->v)) + ((((struct o824_float *)(a4))->v))));
    FUN_8c1045a0(((((struct o16C_int *)(a4))->v)));
    FUN_8c1045f8(((((struct o170_int *)(a4))->v)));
    FUN_8c1045cc((((((struct o168_int *)(a4))->v)) + 0x8000));
    jtTranslate(((((struct o834_float *)(a4))->v)), ((((struct o838_float *)(a4))->v)), ((((struct o83C_float *)(a4))->v)));
    jtTranslate(0.0f, 0.0f, ((((struct oDC_float *)(a4))->v)));
    FUN_8c055dec((a4 + 0x418), 2.5f, -2.0f, -2.5f);
    FUN_8c055dec((a4 + 0x424), -2.5f, -2.0f, -2.5f);
    FUN_8c055dec((a4 + 0x430), 0.0f, -2.0f, 8.0f);
    FUN_8c055dec(((int)stk + 8), 2.5f, 3.0f, -2.5f);
    FUN_8c055dec((((int)stk + 8) + 0xC), -2.5f, 3.0f, -2.5f);
    FUN_8c055dec((((int)stk + 8) + 0x18), 0.0f, 3.0f, 8.0f);
    *(int *)((int)stk + 4) = 0x81;
    t28 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 0) = t28;
    FUN_8c0b6d34(((((struct o43C_int *)(a4))->v)), (((int)stk + 0) + 0x8), (a4 + 0x418), (a4 + 0x448), t28, 0x81);
    *(int *)((int)stk + 4) = 0x81;
    t32 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 0) = t32;
    FUN_8c0b6d34(((((struct o440_int *)(a4))->v)), (((int)stk + 8) + 0xC), (a4 + 0x424), (a4 + 0x44C), t32, 0x81);
    *(int *)((int)stk + 4) = 0x81;
    t36 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 0) = t36;
    FUN_8c0b6d34(((((struct o444_int *)(a4))->v)), (((int)stk + 8) + 0x18), (a4 + 0x430), (a4 + 0x450), t36, 0x81);
    return (FUN_8c27a8a0());
}
