/* Straight-line functions with calls and guards (batch gen_ia): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_float { char p[0x50]; float v; };
struct o50_int { char p[0x50]; int v; };
struct o54_float { char p[0x54]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o54_short { char p[0x54]; short v; };
struct o6C_int { char p[0x6C]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o7AC_int { char p[0x7AC]; int v; };
struct o7B8_int { char p[0x7B8]; int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
float FUN_8c0b2f50(int, int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0ca87c(float, float);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c104670(float, float, float);
int FUN_8c236c9a(int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c282690(int);
int _jtActionGet(int);
int jtArcTan(float, float);
int njControl3D(int);
int njSetTexture(int);
int njTranslateEx(int);
int FUN_8c044498(int a4);
int FUN_8c0ec0ec(int a4);
int FUN_8c04426c(int a4);
int FUN_8c043f38(int a4);

int FUN_8c044498(int a4)
{
    int stk[8];
    register int t1;
    register float u28;
    register int t32;
    register int t3;
    register int t6;
    register int t12;
    register float t13;
    register int t16;
    register int t26;

    t1 = _jtActionGet(((((struct o6C_int *)(a4))->v)));
    t32 = t1;
    if (t1 != 0) {
        t3 = *(int *)(((t1 + 0x7AC) + 0x4));
        *(unsigned int *)((((int)stk + 4) + 0x0)) = ((((struct o7AC_int *)(t1))->v));
        *(unsigned int *)((((int)stk + 4) + 0x4)) = t3;
        *(unsigned int *)((((int)stk + 4) + 0x8)) = (*(int *)(((t1 + 0x7AC) + 0x8)));
        t6 = *(int *)(((t1 + 0x7B8) + 0x4));
        *(unsigned int *)(((((int)stk + 4) + 0xC) + 0x0)) = ((((struct o7B8_int *)(t1))->v));
        *(unsigned int *)(((((int)stk + 4) + 0xC) + 0x4)) = t6;
        *(unsigned int *)(((((int)stk + 4) + 0xC) + 0x8)) = (*(int *)(((t1 + 0x7B8) + 0x8)));
        t12 = jtArcTan((((((struct oC_float *)(((int)stk + 4)))->v)) - (*(float *)(((0x0 + ((int)stk + 4)) + 0x0)))), (((((struct o14_float *)(((int)stk + 4)))->v)) - ((((struct o8_float *)(((int)stk + 4)))->v))));
        t13 = FUN_8c0b2f50(((int)stk + 4), (((int)stk + 4) + 0xC));
        t16 = jtArcTan((((((struct o4_float *)(((int)stk + 4)))->v)) - ((((struct o10_float *)(((int)stk + 4)))->v))), t13);
        FUN_8c27a9f8();
        njTranslateEx(((int)stk + 4));
        FUN_8c1045cc(t12);
        FUN_8c1045a0(t16);
        FUN_8c104670(0.5f, 0.5f, 0.5f);
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
        FUN_8c2766d4((a4 + 0x2C));
        FUN_8c27a8a0();
        t26 = FUN_8c0be7d8(((((struct o74_int *)(a4))->v)), (a4 + 0x78), 0x1, 1.20000005f);
        if (t26 != 0) {
            return (FUN_8c0b408c(a4));
        } else {
            u28 = (((struct o7C_float *)(a4))->v);
            (((struct o7C_float *)(a4))->v) = (u28 - (float)(((u28 > 0.0f)) ? 1 : 0));
            *(int *)((int)stk + 0) = 0x5C;
            return (FUN_8c0b3e84(a4, 0x8C0446D4, 0x8C0446A8, 0x0, 0x5C));
        }
    }
    return t32;
}

int FUN_8c0ec0ec(int a4)
{
    register int t0;
    register float u0;

    njControl3D(0x0);
    njSetTexture((*(int *)0x8C1B7DFC));
    t0 = *(int *)(((*(int *)((((((struct o4C_int *)(a4))->v)) + 0x4))) + 0x4));
    *(unsigned short *)((t0 + 0xA)) = ((*(short *)((t0 + 0xA))) & 0xC000);
    t0 = *(int *)(((*(int *)((((((struct o4C_int *)(a4))->v)) + 0x4))) + 0x4));
    *(unsigned short *)((t0 + 0xA)) = ((*(short *)((t0 + 0xA))) | ((((struct o54_short *)(a4))->v)));
    FUN_8c27a9f8();
    FUN_8c282690(0x0);
    u0 = (((struct o50_float *)(a4))->v);
    FUN_8c104670(u0, (-u0), (-u0));
    FUN_8c236c9a(((((struct o4C_int *)(a4))->v)));
    return (FUN_8c27a8a0());
}

int FUN_8c04426c(int a4)
{
    register float u5;
    register int t0;
    register int t12;

    t0 = FUN_8c0ca87c(25.0f, 500.0f);
    t12 = t0;
    if (t0 != 0) {
        njControl3D(0x0);
        FUN_8c27a9f8();
        FUN_8c282690(0x0);
        FUN_8c1045f8(0x8000);
        u5 = (((struct o4C_float *)(a4))->v);
        FUN_8c104670(u5, u5, u5);
        njSetTexture(((((struct o54_int *)(a4))->v)));
        FUN_8c236c9a(((((struct o50_int *)(a4))->v)));
        return (FUN_8c27a8a0());
    }
    return t12;
}

int FUN_8c043f38(int a4)
{
    register int t0;
    register int t9;

    t0 = FUN_8c0ca87c(25.0f, 500.0f);
    t9 = t0;
    if (t0 != 0) {
        njControl3D(0x0);
        FUN_8c27a9f8();
        FUN_8c282690(0x0);
        FUN_8c0b93c4(((((struct o4C_int *)(a4))->v)), ((((struct o50_int *)(a4))->v)), 0x1, ((((struct o54_float *)(a4))->v)));
        return (FUN_8c27a8a0());
    }
    return t9;
}
