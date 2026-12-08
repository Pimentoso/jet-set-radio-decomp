/* Straight-line functions with calls and guards (batch gen_id): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o59C_float { char p[0x59C]; float v; };
struct o5AC_int { char p[0x5AC]; int v; };
struct o74_int { char p[0x74]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oB8_int { char p[0xB8]; int v; };
int player_ground_start(int, int, int, int, float, float, float, float, float, float, float, float);
int FUN_8c01b62c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c03dcb0(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c01b62c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t2;
    register int t1;

    if ((((((struct o74_int *)(a4))->v)) & 0x8) != 0) {
        if (((((struct oB8_int *)((*(int *)((a4 + 0x18)))))->v)) != 0) {
            t0 = (player_ground_start(a4, 0x0, a6, a7, f4, f5, f6, f7, f8, f9, f10, f11));
        } else {
            t1 = (((struct o5AC_int *)(a4))->v);
            t2 = t1;
            if (t1 != 0) {
                (((struct o59C_float *)(a4))->v) = 0.0f;
                t2 = 0x59C;
            }
            t0 = t2;
        }
        return t0;
    } else {
        t0 = (((struct oA0_int *)(a4))->v);
        t2 = t0;
        if (t0 == 0) {
            t2 = (player_ground_start(a4, 0x0, a6, a7, f4, f5, f6, f7, f8, f9, f10, f11));
        }
        return t2;
    }
    return t1;
}

int FUN_8c03dcb0(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t2;

    t0 = (((struct o5AC_int *)(a4))->v);
    t2 = t0;
    if (t0 != 0) {
        return (player_ground_start(a4, 0x1, a6, a7, f4, f5, f6, f7, f8, f9, f10, f11));
    }
    return t2;
}
