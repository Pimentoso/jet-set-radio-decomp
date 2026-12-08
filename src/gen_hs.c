/* Straight-line functions with calls and guards (batch gen_hs): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o504_int { char p[0x504]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o8_int { char p[0x8]; int v; };
struct o870_int { char p[0x870]; int v; };
struct o870_uint { char p[0x870]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
int FUN_8c02786c(int, int);
int FUN_8c03d64c(int);
int FUN_8c052388(int, int, int, int);
int player_air_contact_event(int);
int FUN_8c0b2ed0(int);
int FUN_8c0e8f90(int);
int FUN_8c0e8fc4(int);
int FUN_8c0e9144(int);
int FUN_8c0e91e0(int);
int FUN_8c0e93ac(int);
int FUN_8c0e94a0(int);
int FUN_8c0e9588(int);
int FUN_8c0e96fc(int);
int jtZeroMemory(int, int);
int njSetMatrix(int, int);
int njUnitMatrix(int);
int sbGamePlayerGraffitiCheck(int);
int FUN_8c0b3e84(int a4, int a5, int a6, int a7, int a8);
int FUN_8c01bb84(int a4, int a5, int a6, int a7);
int FUN_8c03d7b0(int a4, int a5, int a6, int a7);
int FUN_8c0e7870(int a4);

int FUN_8c0b3e84(int a4, int a5, int a6, int a7, int a8)
{
    register int t31;
    register int t1;
    register int t14;
    int t2;

    t31 = 0x0;
    if ((((((struct o0_int *)0x8C2EB694)->v)) == 0) && ((t1 = (((struct o8_int *)0x8C2EB694)->v), t1 == 0) && (t2 = (((struct o4_int *)0x8C2EB694)->v), t2 == 0))) {
        t31 = 0x0;
        if ((((((struct o10_int *)0x8C2EB694)->v)) != 0) && (a5 != 0)) {
            t31 = FUN_8c0b2ed0(a8);
            jtZeroMemory(t31, a8);
            *(unsigned int *)((t31 + 0x0)) = a5;
            *(unsigned int *)((t31 + 0x4)) = a7;
            *(unsigned int *)((t31 + 0x8)) = 0x0;
            if (((*(int *)((a4 + 0x0))) & 0x4) != 0) {
                njSetMatrix((t31 + 0xC), (a4 + 0x2C));
            } else {
                njUnitMatrix((t31 + 0xC));
            }
            if (a6 != 0) {
                t14 = ((int (*)(int, int, int, int))(a6))(a4, t31, a6, a7);
            }
            if ((*(int *)((a4 + 0x4))) == 1) {
                (((struct o14_uint *)0x8C2EB694)->v) = t31;
            } else {
                *(unsigned int *)((((((struct o10_int *)0x8C2EB694)->v)) + 0x0)) = t31;
                (((struct o10_uint *)0x8C2EB694)->v) = (t31 + 0x8);
            }
        }
    }
    return t31;
}

int FUN_8c01bb84(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t15;
    register int t17;
    register int t0;
    register int t11;
    register int t14;
    register int t23;

    t0 = player_air_contact_event(a4);
    if (((((struct o504_int *)(a4))->v)) != 0) {
        return (FUN_8c03d64c(a4));
    } else {
        if (((((struct oF4_int *)(a4))->v)) != 0) {
            (((struct oF4_uint *)(a4))->v) = (FUN_8c02786c((*(int *)((a4 + 0x18))), 0x1));
        }
        t11 = *(int *)((((FUN_8c052388(a4, (((int)stk + 0) + 0x4), ((int)stk + 0), 0x1)) << 2) + 0x8C10B8E4));
        t15 = 0;
        if (t11 != 0) {
            t14 = ((int (*)(int, int, int, int, float))(t11))(a4, (*(int *)(((int)stk + 4))), a6, a7, (*(float *)(((0x0 + ((int)stk + 0)) + 0x0))));
            if (t14 == 0) {
                t15 = 1;
            }
        } else {
            t15 = 1;
        }
        if (t15) {
            sbGamePlayerGraffitiCheck(a4);
            t17 = *(int *)(((t0 << 2) + 0x8C10B910));
            t23 = t17;
            if (t17 != 0) {
                return (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t17))(a4, t0, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
            }
        } else {
            return t14;
        }
    }
    return t23;
}

int FUN_8c03d7b0(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t15;
    register int t16;
    register int t11;
    register int t14;
    register int t7;
    int t1;
    register int t21;

    if ((((((struct oA8_int *)(a4))->v)) == 0) && (t1 = (((struct o870_int *)(a4))->v), (int)t1 > 0)) {
        (((struct o870_uint *)(a4))->v) = (*(int *)((((((struct o88_int *)(a4))->v)) + 0x0)));
    }
    t7 = player_air_contact_event(a4);
    if (((((struct o504_int *)(a4))->v)) != 0) {
        return (FUN_8c03d64c(a4));
    } else {
        t11 = *(int *)((((FUN_8c052388(a4, (((int)stk + 0) + 0x4), ((int)stk + 0), 0x1)) << 2) + 0x8C17FAAC));
        t15 = 0;
        if (t11 != 0) {
            t14 = ((int (*)(int, int, int, int, float))(t11))(a4, (*(int *)(((int)stk + 4))), a6, a7, (*(float *)(((0x0 + ((int)stk + 0)) + 0x0))));
            if (t14 == 0) {
                t15 = 1;
            }
        } else {
            t15 = 1;
        }
        if (t15) {
            t16 = *(int *)(((t7 << 2) + 0x8C17FAD8));
            t21 = t16;
            if (t16 != 0) {
                return (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t16))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
            }
        } else {
            return t14;
        }
    }
    return t21;
}

int FUN_8c0e7870(int a4)
{
    register int t1;
    register int t0;

    FUN_8c0e8f90(a4);
    FUN_8c0e8fc4(a4);
    FUN_8c0e96fc(a4);
    FUN_8c0e9144(a4);
    if (((((struct o70_int *)(a4))->v)) != 0) {
        return (FUN_8c0e91e0(a4));
    } else {
        t1 = (((struct o6C_int *)(a4))->v);
        if (t1 != 0) {
            if (t1 != 1) {
                t0 = t1;
                if (t1 != 2) {
                } else {
                    t0 = (FUN_8c0e9588(a4));
                }
                t1 = t0;
            } else {
                FUN_8c0e94a0(a4);
                t1 = (FUN_8c0e9588(a4));
            }
            return t1;
        } else {
            FUN_8c0e93ac(a4);
            return (FUN_8c0e9588(a4));
        }
    }
    return t0;
}
