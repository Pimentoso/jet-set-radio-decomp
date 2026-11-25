/* Straight-line functions with calls and guards (batch gen_hw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o10_float { char p[0x10]; float v; };
struct o110_float { char p[0x110]; float v; };
struct o120_float { char p[0x120]; float v; };
struct o120_int { char p[0x120]; int v; };
struct o124_int { char p[0x124]; int v; };
struct o128_int { char p[0x128]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o80_float { char p[0x80]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oD8_float { char p[0xD8]; float v; };
struct oE4_float { char p[0xE4]; float v; };
int FUN_8c06e4d0(int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b77cc(int, int, int, int, int, float);
int FUN_8c105520(int, int);
float FUN_8c274194(int, int);
float FUN_8c279b70(int, int, float);
int _jtActionGet(int);
int FUN_8c0ff750(int a4);
float FUN_8c27a12c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7);

int FUN_8c0ff750(int a4)
{
    int stk[14];
    register float t25;
    register int t0;
    register int t3;
    register int t6;
    register int t9;
    register float u11;
    register float u14;
    register float u16;
    register int t22;
    register int t34;

    t0 = _jtActionGet(0x6A);
    FUN_8c105520((a4 + 0x7C), (((int)stk + 8) + 0xC));
    t3 = *(int *)(((a4 + 0x70) + 0x4));
    *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct o70_int *)(a4))->v));
    *(unsigned int *)((((int)stk + 8) + 0x4)) = t3;
    *(unsigned int *)((((int)stk + 8) + 0x8)) = (*(int *)(((a4 + 0x70) + 0x8)));
    t6 = *(int *)((((int)stk + 8) + 0x4));
    *(unsigned int *)(((((int)stk + 8) + 0x18) + 0x0)) = (*(int *)((((int)stk + 8) + 0x0)));
    *(unsigned int *)(((((int)stk + 8) + 0x18) + 0x4)) = t6;
    *(unsigned int *)(((((int)stk + 8) + 0x18) + 0x8)) = (*(int *)((((int)stk + 8) + 0x8)));
    t9 = *(int *)((((int)stk + 8) + 0x4));
    *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x0)) = (*(int *)((((int)stk + 8) + 0x0)));
    *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x4)) = t9;
    *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x8)) = (*(int *)((((int)stk + 8) + 0x8)));
    u11 = (((struct o10_float *)(((int)stk + 8)))->v);
    (((struct o28_float *)(((int)stk + 8)))->v) = ((*(float *)(((int)stk + 48))) + 5.0f);
    u14 = (((struct oC_float *)(((int)stk + 8)))->v);
    (((struct o1C_float *)(((int)stk + 8)))->v) = (((((struct o1C_float *)(((int)stk + 8)))->v)) + (((u11 * 3.33333349f)) + -5.0f));
    u16 = (((struct o14_float *)(((int)stk + 8)))->v);
    (((struct o18_float *)(((int)stk + 8)))->v) = (((((struct o18_float *)(((int)stk + 8)))->v)) + ((u14 * 6.66666698f)));
    (((struct o20_float *)(((int)stk + 8)))->v) = (((((struct o20_float *)(((int)stk + 8)))->v)) + ((u16 * 6.66666698f)));
    t22 = (*(int *)((a4 + 0x4)));
    FUN_8c0b6d34(((((struct o120_int *)(a4))->v)), (((int)stk + 0) + 0x2C), (((int)stk + 0) + 0x20), (a4 + 0x124), t22, 0x4);
    t25 = FUN_8c274194((a4 + 0x70), (t0 + 0xB8));
    if (50.0f > t25) {
        *(int *)((int)stk + 4) = 0x0;
        return (FUN_8c0b77cc(((((struct o128_int *)(a4))->v)), 0x0, (a4 + 0x12C), (*(int *)((a4 + 0x4))), 0x0, 0.0f));
    } else {
        t34 = 0x8C0FF8A8;
        if (70.0f > t25) {
            return (FUN_8c06e4d0(((((struct o128_int *)(a4))->v))));
        }
    }
    return t34;
}

float FUN_8c27a12c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7)
{
    register int t0;
    register float u1;
    register float u2;
    register float u3;
    register int t1;
    register int t3;
    register float u0;
    register int t2;
    register float u4;
    register int t4;
    register float u5;

    t0 = *(int *)0x8C35CE80;
    u0 = (((struct o0_float *)0x8C2AF274)->v);
    u1 = (((struct o0_float *)0x8C35CD24)->v);
    u2 = (((struct o4_float *)0x8C2AF274)->v);
    u3 = (((struct o4_float *)0x8C35CD24)->v);
    (((struct o8_float *)0x8C330C70)->v) = (((((struct o8_float *)0x8C2AF274)->v)) * ((((struct o8_float *)0x8C35CD24)->v)));
    (((struct o4_float *)0x8C330C70)->v) = (u2 * u3);
    (((struct o0_float *)0x8C330C70)->v) = (u0 * u1);
    if (t0 != 0) {
        t1 = 0x8C2AF280;
        t2 = 0x8C330C70;
        t3 = t0;
        for (;;) {
            t3 = (t3 - 1);
            t0 = *(int *)(((((*(int *)(((0x8C35CE00 + (t3 << 2)) + 0x0))) << 2) + 0x8C35CD60) + 0x0));
            u1 = (((struct o10_float *)0x8C35CD24)->v);
            u2 = (((struct o14_float *)0x8C35CD24)->v);
            u3 = (((struct oD8_float *)(t0))->v);
            u4 = (((struct o4_float *)((0xD8 + t0)))->v);
            (((struct o110_float *)(t0))->v) = (((((struct o18_float *)0x8C35CD24)->v)) * ((((struct o4_float *)(((0xD8 + t0) + 0x4)))->v)));
            *(float *)((((0x110 + t0) - 0x4) + 0x0)) = (u2 * u4);
            *(float *)(((((0x110 + t0) - 0x4) - 0x4) + 0x0)) = (u1 * u3);
            u1 = (((struct oE4_float *)(t0))->v);
            u2 = (((struct o4_float *)((0xE4 + t0)))->v);
            u3 = (((struct o4_float *)(((0xE4 + t0) + 0x4)))->v);
            u4 = (((struct o20_float *)0x8C35CD24)->v);
            u5 = (((struct o24_float *)0x8C35CD24)->v);
            (((struct o120_float *)(t0))->v) = (((((struct o4_float *)((((0xE4 + t0) + 0x4) + 0x4)))->v)) * ((((struct o28_float *)0x8C35CD24)->v)));
            *(float *)((((0x120 + t0) - 0x4) + 0x0)) = (u3 * u5);
            *(float *)(((((0x120 + t0) - 0x4) - 0x4) + 0x0)) = (u2 * u4);
            *(float *)((((((0x120 + t0) - 0x4) - 0x4) - 0x4) + 0x0)) = u1;
            (((struct o88_uint *)(t0))->v) = (int)((((struct o2C_float *)0x8C35CD24)->v));
            if ((0x38 & ((((struct o124_int *)(t0))->v))) != 0) {
                t1 = ((((struct o88_int *)(t0))->v));
                u0 = (FUN_8c279b70(t1, t2, ((((struct o70_float *)(t0))->v))));
                (((struct o80_float *)(t0))->v) = (1.0f / u0);
            } else {
                t0 = t1;
                t4 = t2;
            }
            t1 = t0;
            t2 = t4;
            if (t3 != 0) continue;
            break;
        }
        u1 = u0;
    }
    return u1;
}
