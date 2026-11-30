/* Straight-line functions with calls and guards (batch gen_hy): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_float { char p[0x98]; float v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
int FUN_8c02d310(int, int);
int FUN_8c058484(int);
int FUN_8c06a930(int);
int FUN_8c0b408c(int);
int FUN_8c0c3270(void);
float FUN_8c0c327c(void);
int FUN_8c0e5bc8(int);
int FUN_8c1045cc(int);
int FUN_8c104670(float, float, float);
int FUN_8c104710(int, int);
float FUN_8c272f90(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int _jtSndActSeSet(int, int, int, int, int, int);
int jtColiObjectMalloc(int, int, int, int);
int jtTranslate(float, float, float);
float njDistanceP2P(float);
int njPopMatrix(int);
int njPushMatrix(int);
int njRotateXYZ(int, int, int, int);
int njUnitMatrix(int);
int FUN_8c058218(int a4);
int FUN_8c06a4d0(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c06a6d8(int a4);
int FUN_8c0e57dc(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0e2404(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c058218(int a4)
{
    int stk[8];
    register int t72;
    register int t3;
    register int t19;
    register int t22;
    register int t42;
    register int t1;
    register float t21;
    register float u34;
    register float t35;
    register float t36;
    register float t37;
    int t20;
    register int t39;
    int t40;

    t1 = (((struct o4_int *)0x8C184248)->v);
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C184248)->v));
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C184248)->v));
    t3 = (((struct o70_int *)(a4))->v);
    if (t3 != 0) {
        if (t3 != 1) {
        } else {
            (((struct oA4_float *)(a4))->v) = (((((struct oA4_float *)(a4))->v)) + 1.20000005f);
            if (((((struct oA4_float *)(a4))->v)) > (float)((unsigned short)(*(short *)((((((struct o98_int *)(a4))->v)) + 0x2))) - 1)) {
                (((struct oA4_float *)(a4))->v) = 0.0f;
                (((struct o70_uint *)(a4))->v) = 0x0;
            }
        }
    } else {
        t19 = (((struct oA0_int *)(a4))->v);
        if ((t19 != 0) && (t20 = *(int *)((t19 + 0x4)), t20 == 106)) {
            t21 = FUN_8c0c327c();
            if (t21 > 0.75f) {
                t22 = FUN_8c0c3270();
                njPushMatrix(0x0);
                njUnitMatrix(0x0);
                FUN_8c1045cc(((((struct o84_int *)(a4))->v)));
                FUN_8c104710((((int)stk + 8) + 0xC), ((int)stk + 8));
                njPopMatrix(0x1);
                u34 = ((*(float *)((t22 + 0x0))) * ((((struct o8_float *)(((int)stk + 8)))->v)));
                t35 = njDistanceP2P((((((((struct o8_float *)(t22))->v)) * (*(float *)(((0x0 + ((int)stk + 8)) + 0x0))))) - u34));
                t36 = FUN_8c272f90(0x1555);
                t37 = njDistanceP2P(t36);
                if (t35 > t37) {
                    (((struct o8C_float *)(a4))->v) = 1.0f;
                    (((struct oA4_float *)(a4))->v) = 0.0f;
                    if ((((((struct oA8_int *)(a4))->v)) == 0) && ((t39 = *(int *)0x8C2AFEA0, t39 == 0) && (t40 = (((struct oB0_int *)(a4))->v), (int)t40 >= 0))) {
                        *(int *)((int)stk + 4) = 0xFFFFFFFF;
                        t42 = ((((struct oB0_int *)(a4))->v));
                        *(int *)((int)stk + 0) = t42;
                        (((struct oA8_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, (a4 + 0x74), 0x10, t42, 0xFFFFFFFF));
                    }
                    (((struct o70_uint *)(a4))->v) = 0x1;
                }
            }
        }
    }
    t72 = (((struct oA8_int *)(a4))->v);
    if (t72 != 0) {
        if (((((struct oA8_int *)(t72))->v)) != 0) {
            FUN_8c0b408c(t72);
            (((struct oA8_uint *)(a4))->v) = 0x0;
        } else {
            FUN_8c02d310(t72, (a4 + 0x74));
        }
    }
    return (FUN_8c058484(a4));
}

int FUN_8c06a4d0(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t1;
    register int t0;
    register int t2;

    t0 = *(int *)((a5 + 0x0));
    (((struct o74_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct oB8_uint *)(a4))->v) = (*(int *)((a5 + 0x20)));
    (((struct oA0_uint *)(a4))->v) = (*(int *)((((((struct o18_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct o10_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct oA4_uint *)(a4))->v) = t2;
    (((struct o9C_uint *)(a4))->v) = ((((struct oA0_int *)(a4))->v));
    (((struct oAC_uint *)(a4))->v) = (*(int *)((((((struct o14_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct oC_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct oB0_uint *)(a4))->v) = t2;
    (((struct oA8_uint *)(a4))->v) = ((((struct oAC_int *)(a4))->v));
    (((struct oB4_float *)(a4))->v) = ((((struct o0_float *)0x8C2E4B5C)->v));
    t1 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o78_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x78) + 0x4)) = t1;
    *(unsigned int *)(((a4 + 0x78) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o8C_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o90_float *)(a4))->v) = 1.0f;
    (((struct o94_float *)(a4))->v) = 1.0f;
    (((struct o98_float *)(a4))->v) = 1.0f;
    (((struct oBC_float *)(a4))->v) = 0.0f;
    (((struct oD0_uint *)(a4))->v) = 0x1;
    (((struct oD4_uint *)(a4))->v) = 0x10;
    (((struct oC8_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8();
    jtTranslate(((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)), ((((struct o80_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)), ((((struct o8C_int *)(a4))->v)));
    FUN_8c104670(((((struct o90_float *)(a4))->v)), ((((struct o94_float *)(a4))->v)), ((((struct o98_float *)(a4))->v)));
    (((struct oC0_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, (*(int *)((((((struct o8_int *)0x8C2E4B5C)->v)) + (t0 << 2))))));
    FUN_8c27a8a0();
    return (FUN_8c06a930(a4));
}

int FUN_8c06a6d8(int a4)
{
    int stk[8];
    register int t68;
    register int t3;
    register int t21;
    register int t23;
    register float u37;
    register int t43;
    register int t1;
    register float u35;
    register int t77;
    int t22;
    register int t40;
    int t41;

    t1 = (((struct o4_int *)0x8C1B6230)->v);
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C1B6230)->v));
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C1B6230)->v));
    t3 = (((struct o74_int *)(a4))->v);
    if (t3 != 0) {
        if (t3 != 1) {
        } else {
            (((struct oBC_float *)(a4))->v) = (((((struct oBC_float *)(a4))->v)) + 1.20000005f);
            if (((((struct oBC_float *)(a4))->v)) > (float)((unsigned short)(*(short *)((((((struct oB8_int *)(a4))->v)) + 0x2))) - 1)) {
                (((struct oBC_float *)(a4))->v) = 0.0f;
                (((struct o74_uint *)(a4))->v) = 0x0;
            }
            FUN_8c06a930(a4);
        }
    } else {
        t21 = (((struct oC4_int *)(a4))->v);
        if ((t21 != 0) && (t22 = *(int *)((t21 + 0x4)), t22 == 106)) {
            t23 = FUN_8c0c3270();
            njPushMatrix(0x0);
            njUnitMatrix(0x0);
            FUN_8c1045cc(((((struct o88_int *)(a4))->v)));
            FUN_8c104710((((int)stk + 8) + 0xC), ((int)stk + 8));
            njPopMatrix(0x1);
            u35 = ((*(float *)((t23 + 0x0))) * (*(float *)(((int)stk + 16))));
            u37 = -1.0f;
            if ((((((((struct o8_float *)(t23))->v)) * (*(float *)(((int)stk + 8))))) - u35) > 0.0f) {
                u37 = 1.0f;
            }
            (((struct o98_float *)(a4))->v) = u37;
            (((struct oBC_float *)(a4))->v) = 0.0f;
            (((struct o74_uint *)(a4))->v) = 0x1;
            if ((((((struct oC8_int *)(a4))->v)) == 0) && ((t40 = *(int *)0x8C2AFEA0, t40 == 0) && (t41 = (((struct oD0_int *)(a4))->v), (int)t41 >= 0))) {
                *(int *)((int)stk + 4) = 0xFFFFFFFF;
                t43 = ((((struct oD0_int *)(a4))->v));
                *(int *)((int)stk + 0) = t43;
                (((struct oC8_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, (a4 + 0x78), ((((struct oD4_int *)(a4))->v)), t43, 0xFFFFFFFF));
            }
        }
        FUN_8c06a930(a4);
    }
    t68 = (((struct oC8_int *)(a4))->v);
    t77 = 0xC8;
    if (t68 != 0) {
        if (((((struct oA8_int *)(t68))->v)) != 0) {
            FUN_8c0b408c(t68);
            (((struct oC8_uint *)(a4))->v) = 0x0;
            return 0xC8;
        } else {
            return (FUN_8c02d310(t68, (a4 + 0x78)));
        }
    }
    return t77;
}

int FUN_8c0e57dc(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t1;
    register int t0;
    register int t2;

    t0 = *(int *)((a5 + 0x0));
    (((struct o74_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct oB8_uint *)(a4))->v) = (*(int *)((a5 + 0x20)));
    (((struct oA0_uint *)(a4))->v) = (*(int *)((((((struct o18_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct o10_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct oA4_uint *)(a4))->v) = t2;
    (((struct o9C_uint *)(a4))->v) = ((((struct oA0_int *)(a4))->v));
    (((struct oAC_uint *)(a4))->v) = (*(int *)((((((struct o14_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct oC_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct oB0_uint *)(a4))->v) = t2;
    (((struct oA8_uint *)(a4))->v) = ((((struct oAC_int *)(a4))->v));
    (((struct oB4_float *)(a4))->v) = ((((struct o0_float *)0x8C2E4B5C)->v));
    t1 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o78_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x78) + 0x4)) = t1;
    *(unsigned int *)(((a4 + 0x78) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o8C_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o90_float *)(a4))->v) = 1.0f;
    (((struct o94_float *)(a4))->v) = 1.0f;
    (((struct o98_float *)(a4))->v) = 1.0f;
    (((struct oBC_float *)(a4))->v) = 0.0f;
    (((struct oD0_uint *)(a4))->v) = 0x1;
    (((struct oC8_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8();
    jtTranslate(((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)), ((((struct o80_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)), ((((struct o8C_int *)(a4))->v)));
    FUN_8c104670(((((struct o90_float *)(a4))->v)), ((((struct o94_float *)(a4))->v)), ((((struct o98_float *)(a4))->v)));
    (((struct oC0_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, (*(int *)((((((struct o8_int *)0x8C2E4B5C)->v)) + (t0 << 2))))));
    FUN_8c27a8a0();
    return (FUN_8c0e5bc8(a4));
}

int FUN_8c0e2404(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t31;

    t0 = *(int *)((a5 + 0x0));
    (((struct o70_uint *)(a4))->v) = 0x0;
    switch (t0) {
    case 6:
        (((struct o9C_uint *)(a4))->v) = ((((struct o0_int *)0x8C1070E4)->v));
        (((struct oA0_uint *)(a4))->v) = ((((struct o4_int *)0x8C1070E4)->v));
        break;
    case 7:
        (((struct o9C_uint *)(a4))->v) = ((((struct oC_int *)0x8C1070E4)->v));
        (((struct oA0_uint *)(a4))->v) = ((((struct o8_int *)0x8C1070E4)->v));
        break;
    case 8:
        (((struct o9C_uint *)(a4))->v) = ((((struct o14_int *)0x8C1070E4)->v));
        (((struct oA0_uint *)(a4))->v) = ((((struct o10_int *)0x8C1070E4)->v));
        break;
    case 9:
        (((struct o9C_uint *)(a4))->v) = ((((struct o18_int *)0x8C1070E4)->v));
        (((struct oA0_uint *)(a4))->v) = ((((struct o1C_int *)0x8C1070E4)->v));
        break;
    }
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o90_uint *)(a4))->v) = (*(int *)((((((struct o10_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct o94_uint *)(a4))->v) = (*(int *)((((((struct oC_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct o98_uint *)(a4))->v) = ((((struct o9C_int *)(a4))->v));
    t31 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t31;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o8C_float *)(a4))->v) = 1.0f;
    (((struct oB0_float *)(a4))->v) = 1.20000005f;
    (((struct oBC_uint *)(a4))->v) = 0x1;
    (((struct oB4_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8();
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
    (((struct oA4_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x5, 0x0, (*(int *)((((((struct o0_int *)0x8C2E4B64)->v)) + (t0 << 2))))));
    return (FUN_8c27a8a0());
}
