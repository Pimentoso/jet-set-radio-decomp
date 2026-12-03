/* Straight-line functions with calls and guards (batch gen_dg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_uint { unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
static const unsigned int fbits_FFFFFFFF = 0xFFFFFFFF;
extern void _builtin_ftrv(float *, float *);
int FUN_8c275b88(int a4, int a5, int a6, float f4, float f5, float f6, float f7);
int kmSetAutoSortMode(int a4);

int FUN_8c275b88(int a4, int a5, int a6, float f4, float f5, float f6, float f7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    float u10[4];

    t0 = 0x0;
    t1 = (*(int *)((a4 + 0x0)));
    t2 = a5;
    t3 = (a6 + 0x10);
    t4 = (*(int *)(((a4 + 0x4) + 0x0)));
    for (;;) {
        u0 = *(float *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        u1 = *(float *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        u2 = *(float *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        u10[0] = u0;
        u10[1] = u1;
        u10[2] = u2;
        u10[3] = 1.0f;
        _builtin_ftrv(u10, u10);
        u0 = (((struct o4_float *)0x8C32FDC4)->v);
        u1 = (*(float*)&fbits_FFFFFFFF);
        if (t4 != 0x0) {
            u2 = *(float *)((t4 + 0x0));
            t4 = (t4 + 0x4);
            u1 = u2;
        }
        u2 = (((struct o0_float *)0x8C32FDC4)->v);
        if (!(u10[2] > u0)) {
            u0 = (u10[0] * f4);
            u3 = (u10[1] * f5);
            *(float *)(((t3 - 0x4) + 0x0)) = (((u0 * (u10[3] / u10[2]))) + f6);
            t3 = (t3 - 0x4);
            *(float *)(((t3 - 0x4) + 0x0)) = (((u3 * (u10[3] / u10[2]))) + f7);
            t3 = (t3 - 0x4);
            *(float *)(((t3 - 0x4) + 0x0)) = (u10[3] / u10[2]);
            t3 = (t3 - 0x4);
            *(float *)(((t3 - 0x4) + 0x0)) = u1;
            t3 = (t3 - 0x4);
            t3 = (t3 + 0x20);
            if (!(u10[2] > u2)) {
                t0 = 0x1;
            }
            t2 = (t2 - 0x1);
            if (t2 == 0) {
                break;
            }
            continue;
        }
        t0 = 0xFFFFFFFF;
        return t0;
    }
    return t0;
}

int kmSetAutoSortMode(int a4)
{
    int stk[1];

    if (((((struct o4_int *)0x8C32F69C)->v)) == a4) {
        (((struct o0_uint *)0x8C32F69C)->v) = 0x3;
        if (a4 == 1) {
            (((struct o4_uint *)0x8C32F69C)->v) = 0x0;
        } else {
            (((struct o4_uint *)0x8C32F69C)->v) = 0x1;
        }
    }
    return ((int)stk + 4);
}
