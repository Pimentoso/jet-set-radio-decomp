/* Straight-line functions with calls and guards (batch gen_hk): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oAC_float { char p[0xAC]; float v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
int FUN_8c04fbf0(int);
int FUN_8c0595e8(int);
int FUN_8c104670(float, float, float);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27c50c(int);
int _jtActionGet(int);
int jtColiObjectMalloc(int, int, int, int);
int jtTranslate(float, float, float);
int njPopMatrix(int);
int njProjectScreen(int, int, int);
int njPushMatrix(int);
int njRotateXYZ(int, int, int, int);
int njSetMatrix(int, int);
int FUN_8c04ea64(int a4, int a5);
int FUN_8c0591ac(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c04ea64(int a4, int a5)
{
    int stk[22];
    register int t1;
    register float u17;
    register int t2;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    FUN_8c04fbf0((a4 + 0x74));
    t1 = _jtActionGet(0x6A);
    t2 = _jtActionGet(0x1);
    (((struct o48_float *)(((int)stk + 0)))->v) = ((((struct oB8_float *)(t1))->v));
    (((struct o4C_float *)(((int)stk + 0)))->v) = (((((struct oBC_float *)(t1))->v)) + 10.0f);
    (((struct o50_float *)(((int)stk + 0)))->v) = ((((struct oC0_float *)(t1))->v));
    FUN_8c2766d4((((int)stk + 0) + 0x8));
    njPushMatrix(0x0);
    FUN_8c27c50c((t2 + 0x150));
    njProjectScreen(0x0, (((int)stk + 0) + 0x48), ((int)stk + 0));
    njPopMatrix(0x1);
    njSetMatrix(0x0, (((int)stk + 0) + 0x8));
    (((struct o98_float *)(a4))->v) = (*(float *)(((int)stk + 0)));
    (((struct o9C_float *)(a4))->v) = ((((struct o4_float *)(((int)stk + 0)))->v));
    (((struct oA0_float *)(a4))->v) = -100.0f;
    (((struct oA4_float *)(a4))->v) = 0.0f;
    (((struct oA8_float *)(a4))->v) = 480.0f;
    (((struct oAC_float *)(a4))->v) = (*(float *)0x8C102DB0);
    (((struct oB0_uint *)(a4))->v) = 0x0;
    u17 = (float)a5;
    if (0.0f > (float)a5) {
        u17 = ((float)a5 + 4.2949673e+09f);
    }
    (((struct oB4_uint *)(a4))->v) = (int)((u17 * 65536.0f) / 360.0f);
    return 0xB4;
}

int FUN_8c0591ac(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t6;

    t0 = *(int *)((a5 + 0x0));
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o98_uint *)(a4))->v) = (*(int *)((((((struct o10_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct o9C_uint *)(a4))->v) = (*(int *)((((((struct oC_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    t6 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t6;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o8C_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
    (((struct o90_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
    (((struct o94_float *)(a4))->v) = ((((struct o24_float *)(a5))->v));
    (((struct oC0_float *)(a4))->v) = 10.0f;
    (((struct oD0_uint *)(a4))->v) = 0x1B;
    (((struct oC8_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
    FUN_8c104670(((((struct o8C_float *)(a4))->v)), ((((struct o90_float *)(a4))->v)), ((((struct o94_float *)(a4))->v)));
    (((struct oA4_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, (*(int *)((((((struct o0_int *)0x8C2E4B64)->v)) + (t0 << 2))))));
    FUN_8c27a8a0();
    return (FUN_8c0595e8(a4));
}
