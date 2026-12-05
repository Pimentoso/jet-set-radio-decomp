/* Straight-line functions with calls and guards (batch gen_cm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o168_int { char p[0x168]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o84_float { char p[0x84]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o9C_float { char p[0x9C]; float v; };
struct oB8_float { char p[0xB8]; float v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC0_float { char p[0xC0]; float v; };
struct oDC_float { char p[0xDC]; float v; };
int EnemyLibCalcAngle(int, int, int);
int FUN_8c04949c(int, int, int, float);
float FUN_8c07ab28(float, float);
int FUN_8c0be7d8(int, int, int, float);
float FUN_8c104fac(float);
int FUN_8c105520(int, int);
int FUN_8c237732(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c29422e(int);
int FUN_8c29444e(int, int, int);
int FUN_8c29496c(int, int);
int FUN_8c294984(int, int);
int FUN_8c2949d4(void);
int FUN_8c296076(int);
int _jtActionGet(int);
int buIsFormat(int);
int jtTranslate(float, float, float);
int njRotateXYZ(int, int, int, int);
int njSetTexture(int);
int game_rand(void);
int set_vmstime(int, int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int FUN_8c022724(float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0f7cac(float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int vmsfs_fsettime(int a4, int a5, int a6);
int vmsfs_frename(int a4, int a5, int a6);
float FUN_8c07ac80(int a4);

int FUN_8c022724(float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    if ((int)0xF > (int)0x0) {
        t2 = 0x8C107004;
        t3 = 0x0;
        t4 = 0x0;
        for (;;) {
            if (((unsigned char)(*(signed char *)((0x8C110660 + t4))) == 1) && (t0 = *(int *)((t3 + 0x8C106E24)), t1 = *(int *)((t0 + 0x0)), t1 != 0)) {
                t5 = (*(int *)(((*(int *)((t3 + 0x8C106FC8))) + 0x0)));
                t6 = (*(int *)(((*(int *)((t3 + 0x8C106DE8))) + 0x0)));
                FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
                if ((*(int *)(((*(int *)((t3 + 0x8C106DE8))) + 0x0))) != 0) {
                    jtTranslate(((((struct o8_float *)(t6))->v)), ((((struct oC_float *)(t6))->v)), ((((struct o10_float *)(t6))->v)));
                    njRotateXYZ(0x0, (*(int *)((t6 + 0x14))), (*(int *)((t6 + 0x18))), (*(int *)((t6 + 0x1C))));
                }
                njSetTexture((*(int *)((t3 + 0x8C106D6C))));
                if (t5 != 0) {
                    t6 = FUN_8c0be7d8(t5, t2, 0x1, 1.20000005f);
                    if (t6 != 0) {
                        t6 = game_rand();
                        if (0.75f > ((float)t6 / 32768.0f)) {
                            *(unsigned int *)((t3 + 0x8C106FC8)) = (*(int *)((t3 + 0x8C106ED8)));
                        } else {
                            *(unsigned int *)((t3 + 0x8C106FC8)) = (*(int *)((t3 + 0x8C106F14)));
                        }
                        *(float *)(((t3 + 0x8C107004) + 0x0)) = 0.0f;
                    }
                    FUN_8c04949c((*(int *)(((*(int *)((t3 + 0x8C106E24))) + 0x0))), (*(int *)(((*(int *)((t3 + 0x8C106E9C))) + 0x0))), t5, (*(float *)(((t3 + 0x8C107004) + 0x0))));
                } else {
                    FUN_8c296076((*(int *)(((*(int *)((t3 + 0x8C106E24))) + 0x0))));
                }
                FUN_8c27a8a0();
            }
            t4 = (t4 + 0x1);
            t3 = (t3 + 0x4);
            t2 = (t2 + 0x4);
            if ((int)0xF <= (int)t4) {
                break;
            }
        }
    }
    return 0xF;
}

int FUN_8c0f7cac(float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    if ((int)0xF > (int)0x0) {
        t2 = 0x8C107004;
        t3 = 0x0;
        t4 = 0x0;
        for (;;) {
            if (((unsigned char)(*(signed char *)((0x8C110660 + t4))) == 1) && (t0 = *(int *)((t3 + 0x8C106E24)), t1 = *(int *)((t0 + 0x0)), t1 != 0)) {
                t5 = (*(int *)(((*(int *)((t3 + 0x8C106FC8))) + 0x0)));
                t6 = (*(int *)(((*(int *)((t3 + 0x8C106DE8))) + 0x0)));
                FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
                if ((*(int *)(((*(int *)((t3 + 0x8C106DE8))) + 0x0))) != 0) {
                    jtTranslate(((((struct o8_float *)(t6))->v)), ((((struct oC_float *)(t6))->v)), ((((struct o10_float *)(t6))->v)));
                    njRotateXYZ(0x0, (*(int *)((t6 + 0x14))), (*(int *)((t6 + 0x18))), (*(int *)((t6 + 0x1C))));
                }
                njSetTexture((*(int *)((t3 + 0x8C106D6C))));
                if (t5 != 0) {
                    t6 = FUN_8c0be7d8(t5, t2, 0x1, 1.20000005f);
                    if (t6 != 0) {
                        t6 = game_rand();
                        if (0.75f > ((float)t6 / 32768.0f)) {
                            *(unsigned int *)((t3 + 0x8C106FC8)) = (*(int *)((t3 + 0x8C106ED8)));
                        } else {
                            *(unsigned int *)((t3 + 0x8C106FC8)) = (*(int *)((t3 + 0x8C106F14)));
                        }
                        *(float *)(((t3 + 0x8C107004) + 0x0)) = 0.0f;
                    }
                    FUN_8c04949c((*(int *)(((*(int *)((t3 + 0x8C106E24))) + 0x0))), (*(int *)(((*(int *)((t3 + 0x8C106E9C))) + 0x0))), t5, (*(float *)(((t3 + 0x8C107004) + 0x0))));
                } else {
                    FUN_8c237732((*(int *)(((*(int *)((t3 + 0x8C106E24))) + 0x0))));
                }
                FUN_8c27a8a0();
            }
            t4 = (t4 + 0x1);
            t3 = (t3 + 0x4);
            t2 = (t2 + 0x4);
            if ((int)0xF <= (int)t4) {
                break;
            }
        }
    }
    return 0xF;
}


float FUN_8c07ac80(int a4)
{
    int stk[6];
    register int t0;
    register int t2;
    register int t4;
    register float u11;
    register float u14;
    register float u17;
    register float u18;
    register float u22;
    register float u24;
    register float u26;
    register float u27;
    register float u29;
    register float t33;

    t0 = _jtActionGet(0x6A);
    t2 = (((struct o4_int *)0x8C1B8F70)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1B8F70)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1B8F70)->v));
    t4 = game_rand();
    if (((float)t4 / 32768.0f) > 0.5f) {
        *(unsigned int *)(((int)stk + 4)) = (((((struct o168_int *)(t0))->v)) + 0x6000);
    } else {
        *(unsigned int *)(((int)stk + 4)) = (((((struct o168_int *)(t0))->v)) + 0xA000);
    }
    FUN_8c105520(((int)stk + 0), (((int)stk + 0) + 0xC));
    u11 = *(float *)(((int)stk + 12));
    u14 = (u11 * ((((struct oDC_float *)(t0))->v)));
    u17 = (u11 * 10.0f);
    *(float *)(((int)stk + 12)) = (((((u14 * 12.5f)) + ((((struct oB8_float *)(t0))->v))) + u17) - ((((struct o80_float *)(a4))->v)));
    *(float *)(((int)stk + 16)) = 0.0f;
    u18 = *(float *)(((int)stk + 20));
    u22 = (u18 * ((((struct oDC_float *)(t0))->v)));
    u24 = (u18 * 10.0f);
    (((struct o14_float *)(((int)stk + 0)))->v) = (((((u22 * 12.5f)) + ((((struct oC0_float *)(t0))->v))) + u24) - ((((struct o88_float *)(a4))->v)));
    EnemyLibCalcAngle((a4 + 0x8C), (((int)stk + 0) + 0xC), 0x8000);
    u26 = *(float *)(((int)stk + 12));
    u27 = (((struct o14_float *)(((int)stk + 0)))->v);
    u29 = (u27 * u27);
    (((struct o98_float *)(a4))->v) = ((FUN_8c104fac((((u26 * u26)) + u29))) / 12.5f);
    t33 = FUN_8c07ab28(((((struct o84_float *)(a4))->v)), ((((struct oBC_float *)(t0))->v)));
    (((struct o9C_float *)(a4))->v) = t33;
    return t33;
}
