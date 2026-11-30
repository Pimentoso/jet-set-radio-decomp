/* Straight-line functions with calls and guards (batch gen_he): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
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
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_float { char p[0x98]; float v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_float { char p[0xB0]; float v; };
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
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
int FUN_8c02d310(int, int);
int FUN_8c04a78c(int);
int FUN_8c05cf14(int);
int FUN_8c06a250(int);
int FUN_8c06b00c(int);
int FUN_8c09ba64(int);
int FUN_8c0b408c(int);
int FUN_8c0c3270(void);
int FUN_8c1045cc(int);
int FUN_8c104670(float, float, float);
int FUN_8c104710(int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int _jtSndActSeSet(int, int, int, int, int, int);
int jtColiMoveGroundMalloc(int);
int jtColiObjectMalloc(int, int, int, int);
int jtTranslate(float, float, float);
int njPopMatrix(int);
int njPushMatrix(int);
int njRotateXYZ(int, int, int, int);
int njUnitMatrix(int);
int FUN_8c05c994(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c069e18(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c06abdc(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c06a018(int a4);
int FUN_8c06add4(int a4);
int FUN_8c04d49c(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0eb794(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c058668(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c05a870(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c04a388(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c09b674(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c05c994(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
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
    return (FUN_8c05cf14(a4));
}

int FUN_8c069e18(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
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
    return (FUN_8c06a250(a4));
}

int FUN_8c06abdc(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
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
    (((struct oC0_uint *)(a4))->v) = (jtColiMoveGroundMalloc((*(int *)((((((struct o8_int *)0x8C2E4B5C)->v)) + (t0 << 2))))));
    FUN_8c27a8a0();
    return (FUN_8c06b00c(a4));
}

int FUN_8c06a018(int a4)
{
    int stk[8];
    register int t68;
    register int t3;
    register int t21;
    register int t23;
    register int t40;
    register int t1;
    register float u35;
    register int t77;
    int t22;
    register int t37;
    int t38;

    t1 = (((struct o4_int *)0x8C1B6220)->v);
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C1B6220)->v));
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C1B6220)->v));
    t3 = (((struct o74_int *)(a4))->v);
    if (t3 != 0) {
        if (t3 != 1) {
        } else {
            (((struct oBC_float *)(a4))->v) = (((((struct oBC_float *)(a4))->v)) + 1.20000005f);
            if (((((struct oBC_float *)(a4))->v)) > (float)((unsigned short)(*(short *)((((((struct oB8_int *)(a4))->v)) + 0x2))) - 1)) {
                (((struct oBC_float *)(a4))->v) = 0.0f;
                (((struct o74_uint *)(a4))->v) = 0x0;
            }
            FUN_8c06a250(a4);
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
            if ((((((((struct o8_float *)(t23))->v)) * (*(float *)(((int)stk + 8))))) - u35) > 0.0f) {
                (((struct oBC_float *)(a4))->v) = 0.0f;
                (((struct o74_uint *)(a4))->v) = 0x1;
                if ((((((struct oC8_int *)(a4))->v)) == 0) && ((t37 = *(int *)0x8C2AFEA0, t37 == 0) && (t38 = (((struct oD0_int *)(a4))->v), (int)t38 >= 0))) {
                    *(int *)((int)stk + 4) = 0xFFFFFFFF;
                    t40 = ((((struct oD0_int *)(a4))->v));
                    *(int *)((int)stk + 0) = t40;
                    (((struct oC8_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, (a4 + 0x78), 0x10, t40, 0xFFFFFFFF));
                }
            }
        }
        FUN_8c06a250(a4);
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

int FUN_8c06add4(int a4)
{
    int stk[8];
    register int t68;
    register int t3;
    register int t21;
    register int t23;
    register int t40;
    register int t1;
    register float u35;
    register int t77;
    int t22;
    register int t37;
    int t38;

    t1 = (((struct o4_int *)0x8C1B6240)->v);
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C1B6240)->v));
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C1B6240)->v));
    t3 = (((struct o74_int *)(a4))->v);
    if (t3 != 0) {
        if (t3 != 1) {
        } else {
            (((struct oBC_float *)(a4))->v) = (((((struct oBC_float *)(a4))->v)) + 1.20000005f);
            if (((((struct oBC_float *)(a4))->v)) > (float)((unsigned short)(*(short *)((((((struct oB8_int *)(a4))->v)) + 0x2))) - 1)) {
                (((struct oBC_float *)(a4))->v) = 0.0f;
                (((struct o74_uint *)(a4))->v) = 0x0;
            }
            FUN_8c06b00c(a4);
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
            if ((((((((struct o8_float *)(t23))->v)) * (*(float *)(((int)stk + 8))))) - u35) > 0.0f) {
                (((struct oBC_float *)(a4))->v) = 0.0f;
                (((struct o74_uint *)(a4))->v) = 0x1;
                if ((((((struct oC8_int *)(a4))->v)) == 0) && ((t37 = *(int *)0x8C2AFEA0, t37 == 0) && (t38 = (((struct oD0_int *)(a4))->v), (int)t38 >= 0))) {
                    *(int *)((int)stk + 4) = 0xFFFFFFFF;
                    t40 = ((((struct oD0_int *)(a4))->v));
                    *(int *)((int)stk + 0) = t40;
                    (((struct oC8_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, (a4 + 0x78), 0x10, t40, 0xFFFFFFFF));
                }
            }
        }
        FUN_8c06b00c(a4);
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

int FUN_8c04d49c(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t1;
    register int t0;
    register int t2;

    t0 = *(int *)((a5 + 0x0));
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o94_uint *)(a4))->v) = (*(int *)((((((struct o18_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct o10_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct o98_uint *)(a4))->v) = t2;
    (((struct o90_uint *)(a4))->v) = ((((struct o94_int *)(a4))->v));
    (((struct oA0_uint *)(a4))->v) = (*(int *)((((((struct o14_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct oC_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct oA4_uint *)(a4))->v) = t2;
    (((struct o9C_uint *)(a4))->v) = ((((struct oA0_int *)(a4))->v));
    (((struct oA8_float *)(a4))->v) = ((((struct o0_float *)0x8C2E4B5C)->v));
    (((struct oAC_uint *)(a4))->v) = (*(int *)((a5 + 0x20)));
    t1 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t1;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o8C_float *)(a4))->v) = 1.0f;
    (((struct oB0_float *)(a4))->v) = 0.0f;
    (((struct oB4_float *)(a4))->v) = 1.20000005f;
    (((struct oC8_uint *)(a4))->v) = 0x1;
    (((struct oC0_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8();
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
    (((struct oB8_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x5, 0x0, (*(int *)((((((struct o8_int *)0x8C2E4B5C)->v)) + (t0 << 2))))));
    return (FUN_8c27a8a0());
}

int FUN_8c0eb794(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t1;
    register int t0;
    register int t2;

    t0 = *(int *)((a5 + 0x0));
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o94_uint *)(a4))->v) = (*(int *)((((((struct o18_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct o10_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct o98_uint *)(a4))->v) = t2;
    (((struct o90_uint *)(a4))->v) = ((((struct o94_int *)(a4))->v));
    (((struct oA0_uint *)(a4))->v) = (*(int *)((((((struct o14_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct oC_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct oA4_uint *)(a4))->v) = t2;
    (((struct o9C_uint *)(a4))->v) = ((((struct oA0_int *)(a4))->v));
    (((struct oA8_float *)(a4))->v) = ((((struct o0_float *)0x8C2E4B5C)->v));
    (((struct oAC_uint *)(a4))->v) = (*(int *)((a5 + 0x20)));
    t1 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t1;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o8C_float *)(a4))->v) = 1.0f;
    (((struct oB0_float *)(a4))->v) = 0.0f;
    (((struct oB4_float *)(a4))->v) = 0.600000024f;
    (((struct oC8_uint *)(a4))->v) = 0x1;
    (((struct oC0_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8();
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
    (((struct oB8_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x5, 0x0, (*(int *)((((((struct o8_int *)0x8C2E4B5C)->v)) + (t0 << 2))))));
    return (FUN_8c27a8a0());
}

int FUN_8c058668(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t1;
    register int t0;
    register int t2;

    t0 = *(int *)((a5 + 0x0));
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o94_uint *)(a4))->v) = (*(int *)((((((struct o18_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct o10_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct o98_uint *)(a4))->v) = t2;
    (((struct o90_uint *)(a4))->v) = ((((struct o94_int *)(a4))->v));
    (((struct oA0_uint *)(a4))->v) = (*(int *)((((((struct o14_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct oC_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct oA4_uint *)(a4))->v) = t2;
    (((struct o9C_uint *)(a4))->v) = ((((struct oA0_int *)(a4))->v));
    (((struct oA8_float *)(a4))->v) = ((((struct o0_float *)0x8C2E4B5C)->v));
    (((struct oAC_uint *)(a4))->v) = (*(int *)0x8C108F80);
    t1 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t1;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o8C_float *)(a4))->v) = 1.0f;
    (((struct oB0_float *)(a4))->v) = 0.0f;
    (((struct oC4_uint *)(a4))->v) = 0x1;
    (((struct oBC_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8();
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
    (((struct oB4_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, (*(int *)((((((struct o8_int *)0x8C2E4B5C)->v)) + (t0 << 2))))));
    return (FUN_8c27a8a0());
}

int FUN_8c05a870(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t1;
    register int t0;
    register int t2;

    t0 = *(int *)((a5 + 0x0));
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct oAC_uint *)(a4))->v) = (*(int *)((a5 + 0x20)));
    (((struct o94_uint *)(a4))->v) = (*(int *)((((((struct o18_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct o10_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct o98_uint *)(a4))->v) = t2;
    (((struct o90_uint *)(a4))->v) = ((((struct o94_int *)(a4))->v));
    (((struct oA0_uint *)(a4))->v) = (*(int *)((((((struct o14_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct oC_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct oA4_uint *)(a4))->v) = t2;
    (((struct o9C_uint *)(a4))->v) = ((((struct oA0_int *)(a4))->v));
    (((struct oA8_float *)(a4))->v) = ((((struct o0_float *)0x8C2E4B5C)->v));
    t1 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t1;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o8C_float *)(a4))->v) = 1.0f;
    (((struct oBC_float *)(a4))->v) = 1.20000005f;
    (((struct oC8_uint *)(a4))->v) = 0x1;
    (((struct oC0_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8();
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
    (((struct oB0_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x5, 0x0, (*(int *)((((((struct o8_int *)0x8C2E4B5C)->v)) + (t0 << 2))))));
    return (FUN_8c27a8a0());
}

int FUN_8c04a388(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t1;
    register int t0;
    register int t2;

    t0 = *(int *)((a5 + 0x0));
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o90_uint *)(a4))->v) = (*(int *)((((((struct o18_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct o10_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct o94_uint *)(a4))->v) = t2;
    (((struct o8C_uint *)(a4))->v) = ((((struct o90_int *)(a4))->v));
    (((struct o9C_uint *)(a4))->v) = (*(int *)((((((struct o14_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct oC_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct oA0_uint *)(a4))->v) = t2;
    (((struct o98_uint *)(a4))->v) = ((((struct o9C_int *)(a4))->v));
    (((struct oA4_float *)(a4))->v) = ((((struct o0_float *)0x8C2E4B5C)->v));
    t1 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t1;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct oC0_uint *)(a4))->v) = 0x1C;
    (((struct oB8_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8();
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
    (((struct oAC_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, (*(int *)((((((struct o8_int *)0x8C2E4B5C)->v)) + (t0 << 2))))));
    FUN_8c27a8a0();
    return (FUN_8c04a78c(a4));
}

int FUN_8c09b674(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t1;
    register int t0;
    register int t2;

    t0 = *(int *)((a5 + 0x0));
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o9C_uint *)(a4))->v) = (*(int *)((((((struct o18_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct o10_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct oA0_uint *)(a4))->v) = t2;
    (((struct o98_uint *)(a4))->v) = ((((struct o9C_int *)(a4))->v));
    (((struct oA8_uint *)(a4))->v) = (*(int *)((((((struct o14_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct oC_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct oAC_uint *)(a4))->v) = t2;
    (((struct oA4_uint *)(a4))->v) = ((((struct oA8_int *)(a4))->v));
    (((struct oB0_float *)(a4))->v) = ((((struct o0_float *)0x8C2E4B5C)->v));
    t1 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t1;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct oCC_uint *)(a4))->v) = 0x8;
    (((struct oC4_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8();
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
    (((struct oB8_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, (*(int *)((((((struct o8_int *)0x8C2E4B5C)->v)) + (t0 << 2))))));
    FUN_8c27a8a0();
    return (FUN_8c09ba64(a4));
}
