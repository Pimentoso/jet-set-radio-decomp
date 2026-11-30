/* Straight-line functions with calls and guards (batch gen_iw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o20_int { char p[0x20]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o278_int { char p[0x278]; int v; };
struct o27C_int { char p[0x27C]; int v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o2A8_uint { char p[0x2A8]; unsigned int v; };
struct o2AC_int { char p[0x2AC]; int v; };
struct o2AC_uint { char p[0x2AC]; unsigned int v; };
struct o2B0_int { char p[0x2B0]; int v; };
struct o2B0_uint { char p[0x2B0]; unsigned int v; };
struct o2DC_int { char p[0x2DC]; int v; };
struct o2E0_int { char p[0x2E0]; int v; };
struct o2E4_int { char p[0x2E4]; int v; };
struct o2F4_int { char p[0x2F4]; int v; };
struct o2F8_int { char p[0x2F8]; int v; };
struct o4_int { char p[0x4]; int v; };
int FUN_8c060b3c(int, int, int, int);
int FUN_8c065eb8(int);
float FUN_8c272f90(int);
float FUN_8c27cc70(int);
int FUN_8c06086c(int a4, int a5, int a6, int a7, float f4, float f5);

int FUN_8c06086c(int a4, int a5, int a6, int a7, float f4, float f5)
{
    register int t1;
    register int t7;
    register int t0;
    register int t12;
    int t4;
    register int t13;
    register int t11;
    register int t2;
    register int t5;
    register float u0;
    register float u1;
    register int t3;
    register int t6;
    register int t8;
    register int t9;
    register int t10;
    register int t14;
    register float u2;
    register int t15;

    t0 = (((struct o20_int *)0x8C2E656C)->v);
    u0 = (((struct o24_float *)0x8C2E656C)->v);
    t1 = (((struct o0_int *)0x8C2E656C)->v);
    t2 = (((struct o4_int *)0x8C2E656C)->v);
    t3 = t1;
    t4 = a5;
    t5 = a6;
    t6 = a7;
    if (((((struct o278_int *)(a4))->v)) != 0) {
        u1 = (u0 * (-(FUN_8c272f90(t0))));
        u2 = (u1 * 1.20000005f);
        u1 = (u0 * (FUN_8c27cc70(t0)));
        u0 = (u1 * 1.20000005f);
        t0 = (((struct o27C_int *)(a4))->v);
        t7 = (((struct o278_int *)(a4))->v);
        u1 = ((((float)(unsigned short)t2 / 255.0f) - ((float)(unsigned short)t1 / 255.0f)) * 1.20000005f);
        if (t0 == t7) {
            t1 = (((struct o2AC_int *)(a4))->v);
            t2 = (((struct o2B0_int *)(a4))->v);
            (((struct o2A8_uint *)(a4))->v) = (((((struct o2A8_int *)(a4))->v)) + (int)((u2 * 65536.0f) / 360.0f));
            (((struct o2AC_uint *)(a4))->v) = (t1 + (int)((u0 * 65536.0f) / 360.0f));
            (((struct o2B0_uint *)(a4))->v) = (t2 + (int)((u1 * 65536.0f) / 360.0f));
            t2 = t0;
            t8 = 0x2B0;
            t9 = (t1 + (int)((u0 * 65536.0f) / 360.0f));
            t1 = 0x2AC;
        } else {
            t10 = t0;
            if (t0 != 9) {
                t11 = t0;
                t12 = t0;
                if (t0 == 8) {
                    t11 = (t7 - 1);
                    t12 = 0x0;
                }
                t0 = t12;
                if ((unsigned int)t11 >= (unsigned int)t12) {
                    t7 = ((((((t12 << 2) << 1) + t12) << 2) << 1) + a4);
                    t13 = t12;
                    for (;;) {
                        t13 = (t13 + 0x1);
                        t12 = *(int *)(((t7 + 0x80) + 0x34));
                        t15 = *(int *)(((t7 + 0x80) + 0x38));
                        *(unsigned int *)(((t7 + 0x80) + 0x30)) = ((*(int *)(((t7 + 0x80) + 0x30))) + (int)((u2 * 65536.0f) / 360.0f));
                        *(unsigned int *)(((t7 + 0x80) + 0x34)) = (t12 + (int)((u0 * 65536.0f) / 360.0f));
                        t14 = (t7 + 0x80);
                        t7 = (t7 + 0x48);
                        *(unsigned int *)((t14 + 0x38)) = (t15 + (int)((u1 * 65536.0f) / 360.0f));
                        if ((unsigned int)t11 < (unsigned int)t13) {
                            break;
                        }
                    }
                    t0 = t13;
                    t7 = (t12 + (int)((u0 * 65536.0f) / 360.0f));
                    t11 = t14;
                    t12 = 0x80;
                }
                t10 = t0;
                t0 = t7;
                t7 = t11;
                t11 = t12;
            }
            t2 = t10;
            t8 = t0;
            t9 = t7;
            t1 = t11;
        }
        t3 = t2;
        t4 = t8;
        t5 = t9;
        t6 = t1;
    }
    FUN_8c060b3c(a4, t4, t5, t6);
    if (((((struct o2F4_int *)(a4))->v)) != 0) {
        return (FUN_8c065eb8(a4));
    } else {
        t1 = (((struct o2F8_int *)(a4))->v);
        t2 = t1;
        if (t1 != 0) {
            t1 = (((struct o27C_int *)(a4))->v);
            t4 = (((struct o278_int *)(a4))->v);
            if ((unsigned int)t4 > (unsigned int)t1) {
                *(unsigned int *)(((((((((t1 << 2) << 1) + t1) << 2) << 1) + a4) + 0x80) + 0x30)) = ((((struct o2DC_int *)(a4))->v));
                *(unsigned int *)(((((((((t1 << 2) << 1) + t1) << 2) << 1) + a4) + 0x80) + 0x34)) = ((((struct o2E0_int *)(a4))->v));
                t5 = (((struct o2E4_int *)(a4))->v);
                *(unsigned int *)(((((((((t1 << 2) << 1) + t1) << 2) << 1) + a4) + 0x80) + 0x38)) = t5;
                t6 = t5;
            } else {
                if ((t1 != t4) && (t4 != 0)) {
                    t4 = t1;
                    if (t1 == 8) {
                        t1 = (((struct o2DC_int *)(a4))->v);
                        t5 = *(int *)(((a4 + 0xC8) + 0x30));
                        t7 = *(int *)(((a4 + 0xC8) + 0x34));
                        t8 = (((struct o2E0_int *)(a4))->v);
                        t9 = *(int *)(((a4 + 0xC8) + 0x38));
                        t10 = (((struct o2E4_int *)(a4))->v);
                        t11 = 0x0;
                        t12 = a4;
                        t13 = t3;
                        for (;;) {
                            t3 = (((struct o278_int *)(a4))->v);
                            if ((unsigned int)t3 <= (unsigned int)t11) {
                                break;
                            }
                            t13 = t12;
                            t13 = (t13 + 0x80);
                            t12 = (t12 + 0x48);
                            t11 = (t11 + 0x1);
                            *(unsigned int *)((t13 + 0x30)) = ((*(int *)((t13 + 0x30))) - (t5 - t1));
                            *(unsigned int *)((t13 + 0x34)) = ((*(int *)((t13 + 0x34))) - (t7 - t8));
                            *(unsigned int *)((t13 + 0x38)) = ((*(int *)((t13 + 0x38))) - (t9 - t10));
                        }
                        t4 = t3;
                    }
                    t1 = t4;
                } else {
                    (((struct o2A8_uint *)(a4))->v) = ((((struct o2DC_int *)(a4))->v));
                    (((struct o2AC_uint *)(a4))->v) = ((((struct o2E0_int *)(a4))->v));
                    (((struct o2B0_uint *)(a4))->v) = ((((struct o2E4_int *)(a4))->v));
                    t1 = 0x2B0;
                }
                t6 = t1;
            }
            t2 = t6;
        }
        return t2;
    }
    return t0;
}
