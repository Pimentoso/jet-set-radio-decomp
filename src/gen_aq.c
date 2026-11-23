/* Straight-line functions with calls and guards (batch gen_aq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o124_int { char p[0x124]; int v; };
struct o12C_int { char p[0x12C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
int EnemyLibSubAngle(int, int);
int FUN_8c0569d8(int, int, int, int);
int FUN_8c1045cc(int);
int FUN_8c104710(int, int);
int FUN_8c105520(int, int, float, float, float, float, float, float, float, float);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int jtArcTan(float, float);
int njUnitMatrix(int);
int FUN_8c0ff67c(int a4);
int FUN_8c06e19c(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c0ff67c(int a4)
{
    int stk[3];
    register int t0;
    register int t1;
    register int t21;
    register int t23;

    t0 = (((struct o124_int *)(a4))->v);
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0xC));
        (((struct o80_uint *)(a4))->v) = ((FUN_8c0569d8((*(short *)((t0 + 0x0))), (((((struct o80_int *)(a4))->v)) + 0x8000), t1, (a4 + 0x70))) - 32768);
        FUN_8c27a9f8();
        njUnitMatrix(0x0);
        FUN_8c1045cc((-((((struct o80_int *)(a4))->v))));
        FUN_8c104710((t1 + 0x18), ((int)stk + 0));
        FUN_8c27a8a0();
        (((struct o7C_uint *)(a4))->v) = (-(jtArcTan(((((struct o8_float *)(((int)stk + 0)))->v)), ((((struct o4_float *)(((int)stk + 0)))->v)))));
    } else {
        (((struct o88_uint *)(a4))->v) = (((((struct o88_int *)(a4))->v)) | 0x2);
    }
    t21 = (((struct o12C_int *)(a4))->v);
    t23 = t21;
    if (t21 != 0) {
        (((struct o88_uint *)(a4))->v) = (((((struct o88_int *)(a4))->v)) | 0x1);
        t23 = 0x88;
    }
    return t23;
}

int FUN_8c06e19c(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[4];
    register int t0;
    register float u3;
    register int t9;
    register float u12;
    register int t18;
    register int t21;
    register int t23;
    float u4;
    register int t8;
    float u13;
    register int t17;
    register int t25;

    t0 = 0xFFFFC000;
    if (a6 != 0) {
        t0 = 0x4000;
    }
    FUN_8c105520(a5, ((int)stk + 0), f4, f5, f6, f7, f8, f9, f10, f11);
    u3 = *(float *)(((int)stk + 8));
    t9 = 0x1;
    if ((u3 == 0.0f) && (u4 = *(float *)(((int)stk + 0)), u4 == 0.0f)) {
    } else {
        t8 = (jtArcTan((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))), u3));
        t9 = 0x0;
    }
    u12 = (((struct o8_float *)(a4))->v);
    t18 = 0x1;
    if ((u12 == 0.0f) && (u13 = *(float *)((a4 + 0x0)), u13 == 0.0f)) {
    } else {
        t17 = (jtArcTan((*(float *)((a4 + 0x0))), u12));
        t18 = t9;
    }
    if (t18 != 0) {
        t21 = *(int *)((a5 + 0x4));
        *(unsigned int *)((a5 + 0x4)) = (t21 + t0);
        t25 = (t21 + t0);
    } else {
        t25 = EnemyLibSubAngle(t17, t8);
        t23 = (t17 - t0);
        if ((int)t25 >= 0) {
            t23 = (t17 + t0);
        }
        *(unsigned int *)((a5 + 0x4)) = t23;
    }
    return t25;
}
