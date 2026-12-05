/* Straight-line functions with calls and guards (batch gen_iv): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o11C_int { char p[0x11C]; int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o278_int { char p[0x278]; int v; };
struct o27C_int { char p[0x27C]; int v; };
struct o2B4_float { char p[0x2B4]; float v; };
struct o2B4_uint { char p[0x2B4]; unsigned int v; };
struct o2B8_float { char p[0x2B8]; float v; };
struct o2BC_float { char p[0x2BC]; float v; };
struct o2E8_int { char p[0x2E8]; int v; };
struct o2F4_int { char p[0x2F4]; int v; };
struct o2F8_int { char p[0x2F8]; int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oC_int { char p[0xC]; int v; };
int FUN_8c02f6f0(int, int);
int FUN_8c037d34(int, int, int, int, float);
int FUN_8c037f30(int, int, int, int, float);
int FUN_8c038194(int);
extern int FUN_8c0387cc();
int FUN_8c0422d4(void);
int FUN_8c060b3c(int, int);
int FUN_8c065c44(int);
int FUN_8c0c1778(int, int, int, int, float);
int FUN_8c0c1bd4(int);
float FUN_8c272f90(int);
float FUN_8c27cc70(int);
int njControl3D(int);
int game_sprintf(int, int, int, int, int, int, int, int, int, int);
void FUN_8c036de8(int a4, int a5, int a6, int a7, float f4);
int FUN_8c060614(int a4, int a5, float f4);


int FUN_8c060614(int a4, int a5, float f4)
{
    register int t4;
    register int t1;
    register float u0;
    register float u3;
    register float u4;
    register float u5;
    register int t0;
    register int t3;
    register float u1;
    register float u2;
    register int t2;
    register int t5;
    register float u6;
    register float u7;

    t0 = (((struct o20_int *)0x8C2E656C)->v);
    u0 = (((struct o24_float *)0x8C2E656C)->v);
    t1 = (((struct o0_int *)0x8C2E656C)->v);
    t2 = (((struct o4_int *)0x8C2E656C)->v);
    t3 = a5;
    if (((((struct o278_int *)(a4))->v)) == 0) {
    } else {
        u1 = (u0 * (FUN_8c27cc70(t0)));
        t4 = (((struct o27C_int *)(a4))->v);
        u2 = (u0 * (FUN_8c272f90(t0)));
        t0 = (((struct o278_int *)(a4))->v);
        if ((unsigned int)t0 > (unsigned int)t4) {
            u0 = (((struct o3C_float *)((((((((t4 << 2) << 1) + t4) << 2) << 1) + a4) + 0x80)))->v);
            u3 = (((struct o40_float *)((((((((t4 << 2) << 1) + t4) << 2) << 1) + a4) + 0x80)))->v);
            u4 = (u1 * 1.20000005f);
            u5 = (((struct o44_float *)((((((((t4 << 2) << 1) + t4) << 2) << 1) + a4) + 0x80)))->v);
            u6 = (u2 * 1.20000005f);
            u7 = ((((float)(unsigned short)t2 / 255.0f) - ((float)(unsigned short)t1 / 255.0f)) * 1.20000005f);
            if (-50.0f > (u0 + u4)) {
                (((struct o3C_float *)((((((((t4 << 2) << 1) + t4) << 2) << 1) + a4) + 0x80)))->v) = -50.0f;
            } else {
                if ((u0 + u4) > 50.0f) {
                    (((struct o3C_float *)((((((((t4 << 2) << 1) + t4) << 2) << 1) + a4) + 0x80)))->v) = 50.0f;
                } else {
                    (((struct o3C_float *)((((((((t4 << 2) << 1) + t4) << 2) << 1) + a4) + 0x80)))->v) = (u0 + u4);
                }
            }
            if (-50.0f > (u3 + u6)) {
                (((struct o40_float *)((((((((t4 << 2) << 1) + t4) << 2) << 1) + a4) + 0x80)))->v) = -50.0f;
            } else {
                if ((u3 + u6) > 50.0f) {
                    (((struct o40_float *)((((((((t4 << 2) << 1) + t4) << 2) << 1) + a4) + 0x80)))->v) = 50.0f;
                } else {
                    (((struct o40_float *)((((((((t4 << 2) << 1) + t4) << 2) << 1) + a4) + 0x80)))->v) = (u3 + u6);
                }
            }
            if (-50.0f > (u5 + u7)) {
                (((struct o44_float *)((((((((t4 << 2) << 1) + t4) << 2) << 1) + a4) + 0x80)))->v) = -50.0f;
            } else {
                if ((u5 + u7) > 50.0f) {
                    (((struct o44_float *)((((((((t4 << 2) << 1) + t4) << 2) << 1) + a4) + 0x80)))->v) = 50.0f;
                } else {
                    (((struct o44_float *)((((((((t4 << 2) << 1) + t4) << 2) << 1) + a4) + 0x80)))->v) = (u5 + u7);
                }
            }
            t5 = ((((((((t4 << 2) << 1) + t4) << 2) << 1) + a4) + 0x80) + 0x44);
        } else {
            if (t4 == t0) {
                u0 = (((struct o2B8_float *)(a4))->v);
                u3 = (((struct o2B4_float *)(a4))->v);
                u4 = (((struct o2BC_float *)(a4))->v);
                u5 = (u1 * 1.20000005f);
                u1 = (u2 * 1.20000005f);
                u2 = ((((float)(unsigned short)t2 / 255.0f) - ((float)(unsigned short)t1 / 255.0f)) * 1.20000005f);
                if (-50.0f > (u3 + u5)) {
                    (((struct o2B4_float *)(a4))->v) = -50.0f;
                } else {
                    if ((u3 + u5) > 100.0f) {
                        (((struct o2B4_float *)(a4))->v) = 100.0f;
                    } else {
                        (((struct o2B4_float *)(a4))->v) = (u3 + u5);
                    }
                }
                if (-50.0f > (u0 + u1)) {
                    (((struct o2B8_float *)(a4))->v) = -50.0f;
                } else {
                    if ((u0 + u1) > 100.0f) {
                        (((struct o2B8_float *)(a4))->v) = 100.0f;
                    } else {
                        (((struct o2B8_float *)(a4))->v) = (u0 + u1);
                    }
                }
                if (-50.0f > (u4 + u2)) {
                    (((struct o2BC_float *)(a4))->v) = -50.0f;
                } else {
                    if ((u4 + u2) > 100.0f) {
                        (((struct o2BC_float *)(a4))->v) = 100.0f;
                    } else {
                        (((struct o2BC_float *)(a4))->v) = (u4 + u2);
                    }
                }
            }
        }
        t3 = t5;
    }
    FUN_8c060b3c(a4, t3);
    if (((((struct o2F4_int *)(a4))->v)) != 0) {
        return (FUN_8c065c44(a4));
    } else {
        t1 = (((struct o2F8_int *)(a4))->v);
        t2 = t1;
        if (t1 != 0) {
            t1 = (((struct o27C_int *)(a4))->v);
            t3 = (((struct o278_int *)(a4))->v);
            if ((unsigned int)t3 > (unsigned int)t1) {
                t4 = *(int *)(((a4 + 0x2E8) + 0x4));
                *(unsigned int *)((((((((((t1 << 2) << 1) + t1) << 2) << 1) + a4) + 0x80) + 0x3C) + 0x0)) = ((((struct o2E8_int *)(a4))->v));
                *(unsigned int *)((((((((((t1 << 2) << 1) + t1) << 2) << 1) + a4) + 0x80) + 0x3C) + 0x4)) = t4;
                t4 = *(int *)(((a4 + 0x2E8) + 0x8));
                *(unsigned int *)((((((((((t1 << 2) << 1) + t1) << 2) << 1) + a4) + 0x80) + 0x3C) + 0x8)) = t4;
                t5 = t4;
            } else {
                t4 = t3;
                if (t1 == t3) {
                    t1 = *(int *)(((a4 + 0x2E8) + 0x4));
                    (((struct o2B4_uint *)(a4))->v) = ((((struct o2E8_int *)(a4))->v));
                    *(unsigned int *)(((a4 + 0x2B4) + 0x4)) = t1;
                    t1 = *(int *)(((a4 + 0x2E8) + 0x8));
                    *(unsigned int *)(((a4 + 0x2B4) + 0x8)) = t1;
                    t4 = t1;
                }
                t5 = t4;
            }
            t2 = t5;
        }
        return t2;
    }
    return t0;
}
