/* Straight-line functions with calls and guards (batch gen_je): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o4_int { char p[0x4]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
int FUN_8c02d310(int, int);
int FUN_8c04d274(int);
int FUN_8c09ba64(int);
int FUN_8c0b408c(int);
int FUN_8c0c3270(void);
float FUN_8c0c327c(void);
int FUN_8c1045cc(int);
int FUN_8c104710(int, int);
float FUN_8c272f90(int);
int _jtSndActSeSet(int, int, int, int, int, int);
float njDistanceP2P(float);
int njPopMatrix(int);
int njPushMatrix(int);
int njUnitMatrix(int);
int FUN_8c09b80c(int a4, int a5, int a6);
int FUN_8c04d04c(int a4, int a5, int a6);

int FUN_8c09b80c(int a4, int a5, int a6)
{
    int stk[8];
    register int t72;
    register int t3;
    register int t23;
    register int t25;
    register float u36;
    register float u37;
    register float u42;
    register int t48;
    register int t1;
    register float t38;
    register float t39;
    register float t40;
    int t24;
    register int t45;
    int t46;

    t1 = (((struct o4_int *)0x8C1C9C40)->v);
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C1C9C40)->v));
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C1C9C40)->v));
    t3 = (((struct o70_int *)(a4))->v);
    if (t3 != 0) {
        if (t3 != 1) {
        } else {
            (((struct o80_uint *)(a4))->v) = (((((struct o80_int *)(a4))->v)) + ((((struct o8C_int *)(a4))->v)));
            if (((((struct oC0_float *)(a4))->v)) > 8.21666622f) {
                (((struct o70_uint *)(a4))->v) = 0x2;
            }
            (((struct oC0_float *)(a4))->v) = (((((struct oC0_float *)(a4))->v)) + 1.0f);
        }
    } else {
        t23 = (((struct oBC_int *)(a4))->v);
        if ((t23 != 0) && (t24 = *(int *)((t23 + 0x4)), t24 == 106)) {
            t25 = FUN_8c0c3270();
            njPushMatrix(0x0);
            njUnitMatrix(0x0);
            FUN_8c1045cc(((((struct o84_int *)(a4))->v)));
            FUN_8c104710((((int)stk + 8) + 0xC), ((int)stk + 8));
            njPopMatrix(0x1);
            u36 = (((((struct o8_float *)(t25))->v)) * (*(float *)(((0x0 + ((int)stk + 8)) + 0x0))));
            u37 = ((*(float *)((t25 + 0x0))) * ((((struct o8_float *)(((int)stk + 8)))->v)));
            t38 = njDistanceP2P((u36 - u37));
            t39 = FUN_8c272f90(0x1555);
            t40 = njDistanceP2P(t39);
            if (t38 > t40) {
                u42 = 1440.0f;
                if ((u36 - u37) > 0.0f) {
                    u42 = -1440.0f;
                }
                (((struct o8C_uint *)(a4))->v) = (int)u42;
                (((struct oC0_float *)(a4))->v) = 0.0f;
                if ((((((struct oC4_int *)(a4))->v)) == 0) && ((t45 = *(int *)0x8C2AFEA0, t45 == 0) && (t46 = (((struct oCC_int *)(a4))->v), (int)t46 >= 0))) {
                    *(int *)((int)stk + 4) = 0xFFFFFFFF;
                    t48 = ((((struct oCC_int *)(a4))->v));
                    *(int *)((int)stk + 0) = t48;
                    (((struct oC4_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, (a4 + 0x74), 0x11, t48, 0xFFFFFFFF));
                }
                (((struct o70_uint *)(a4))->v) = 0x1;
            }
        }
    }
    t72 = (((struct oC4_int *)(a4))->v);
    if (t72 != 0) {
        if (((((struct oA8_int *)(t72))->v)) != 0) {
            FUN_8c0b408c(t72);
            (((struct oC4_uint *)(a4))->v) = 0x0;
        } else {
            FUN_8c02d310(t72, (a4 + 0x74));
        }
    }
    return (FUN_8c09ba64(a4));
}

int FUN_8c04d04c(int a4, int a5, int a6)
{
    int stk[6];
    register int t79;
    register int t3;
    register int t23;
    register int t26;
    register float u37;
    register float u38;
    register float u43;
    register int t1;
    register float t25;
    register float t39;
    register float t40;
    register float t41;
    int t24;

    t1 = (((struct o4_int *)0x8C181260)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C181260)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C181260)->v));
    t3 = (((struct o70_int *)(a4))->v);
    if (t3 != 0) {
        if (t3 != 1) {
        } else {
            (((struct o80_uint *)(a4))->v) = (((((struct o80_int *)(a4))->v)) + ((((struct o8C_int *)(a4))->v)));
            if (((((struct oC0_float *)(a4))->v)) > 19.7199993f) {
                (((struct o70_uint *)(a4))->v) = 0x2;
            }
            (((struct oC0_float *)(a4))->v) = (((((struct oC0_float *)(a4))->v)) + 1.0f);
        }
    } else {
        t23 = (((struct oBC_int *)(a4))->v);
        if ((t23 != 0) && (t24 = *(int *)((t23 + 0x4)), t24 == 106)) {
            t25 = FUN_8c0c327c();
            if (t25 > 0.75f) {
                t26 = FUN_8c0c3270();
                njPushMatrix(0x0);
                njUnitMatrix(0x0);
                FUN_8c1045cc(((((struct o84_int *)(a4))->v)));
                FUN_8c104710((((int)stk + 0) + 0xC), ((int)stk + 0));
                njPopMatrix(0x1);
                u37 = (((((struct o8_float *)(t26))->v)) * (*(float *)(((0x0 + ((int)stk + 0)) + 0x0))));
                u38 = ((*(float *)((t26 + 0x0))) * ((((struct o8_float *)(((int)stk + 0)))->v)));
                t39 = njDistanceP2P((u37 - u38));
                t40 = FUN_8c272f90(0x1555);
                t41 = njDistanceP2P(t40);
                if (t39 > t41) {
                    u43 = 600.0f;
                    if ((u37 - u38) > 0.0f) {
                        u43 = -600.0f;
                    }
                    (((struct o8C_uint *)(a4))->v) = (int)u43;
                    (((struct oC0_float *)(a4))->v) = 0.0f;
                    (((struct o70_uint *)(a4))->v) = 0x1;
                }
            }
        }
    }
    t79 = (((struct oC4_int *)(a4))->v);
    if (t79 != 0) {
        if (((((struct oA8_int *)(t79))->v)) != 0) {
            FUN_8c0b408c(t79);
            (((struct oC4_uint *)(a4))->v) = 0x0;
        } else {
            FUN_8c02d310(t79, (a4 + 0x74));
        }
    }
    return (FUN_8c04d274(a4));
}
