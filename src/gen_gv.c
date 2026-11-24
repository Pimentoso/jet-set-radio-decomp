/* Straight-line functions with calls and guards (batch gen_gv): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o58_float { char p[0x58]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o98_int { char p[0x98]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_float { char p[0xAC]; float v; };
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0c35b8(int);
int FUN_8c0c3ed4(float, float);
int FUN_8c0c4a40(float);
int FUN_8c101808(int, int, int, int);
int FUN_8c236c86(int);
int FUN_8c236c9a(int);
int FUN_8c2766d4(int);
float jtStageGetCameraDistance(int);
int jtStageGetPlayerDistance(int, int, int);
int njControl3D(int);
int njSetTexture(int);
int FUN_8c101730(int a4, int a5, int a6, int a7);
int FUN_8c0512bc(int a4, float f4);
int FUN_8c0923f0(int a4, float f4);
int FUN_8c0a0698(int a4);

int FUN_8c101730(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = FUN_8c101808(a4, a5, a6, a7);
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3ed4(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
        t1 = t0;
        if (t0 != 0) {
            njControl3D(0x400);
            FUN_8c0c35b8((a4 + 0x74));
            njSetTexture(((((struct o98_int *)(a4))->v)));
            if ((int)0x1 >= (int)((((struct o6C_int *)(a4))->v))) {
                t0 = (FUN_8c236c9a(((((struct oA0_int *)(a4))->v))));
            } else {
                t0 = (FUN_8c0b93c4(((((struct oA0_int *)(a4))->v)), ((((struct oA8_int *)(a4))->v)), 0x1, ((((struct oAC_float *)(a4))->v))));
            }
            t1 = t0;
        }
    }
    return t1;
}

int FUN_8c0512bc(int a4, float f4)
{
    register int t9;
    register int t16;

    FUN_8c0c4a40(f4);
    njControl3D(0x400);
    if (((((struct o74_int *)(a4))->v)) != 0) {
        njSetTexture(((((struct o7C_int *)(a4))->v)));
        FUN_8c236c9a(((((struct o74_int *)(a4))->v)));
    }
    t9 = (((struct o70_int *)(a4))->v);
    t16 = t9;
    if (t9 != 0) {
        *(unsigned char *)((((((struct o80_int *)(a4))->v)) + 0x0)) = (int)((((struct o88_float *)(a4))->v));
        njSetTexture(((((struct o78_int *)(a4))->v)));
        t16 = (FUN_8c236c9a(((((struct o70_int *)(a4))->v))));
    }
    return t16;
}

int FUN_8c0923f0(int a4, float f4)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;

    FUN_8c0c4a40(f4);
    njControl3D(0x4400);
    njSetTexture(((((struct o50_int *)(a4))->v)));
    t0 = (((struct o4C_int *)(a4))->v);
    t1 = 0;
    if (t0 != 0) {
        t4 = (((struct o54_int *)(a4))->v);
        if (t4 != 0) {
            t3 = FUN_8c0b93c4(t0, t4, 0x1, ((((struct o58_float *)(a4))->v)));
        } else {
            t4 = (a4 + 0x54);
            t1 = 1;
        }
    } else {
        t4 = (a4 + 0x4C);
        t1 = 1;
    }
    if (t1) {
        t1 = t4;
        if (t0 != 0) {
            t4 = *(int *)((t0 + 0x2C));
            t0 = *(int *)((t4 + 0x4));
            if (t0 != 0) {
                t4 = (FUN_8c236c86(t0));
            }
            t1 = t4;
        }
        t0 = t1;
    } else {
        t0 = t3;
    }
    return t0;
}

int FUN_8c0a0698(int a4)
{
    register float t2;
    int t1;

    if ((((((struct o80_int *)(a4))->v)) == 0) && (t1 = (((struct o78_int *)(a4))->v), t1 != 0)) {
        t2 = jtStageGetCameraDistance((a4 + 0xF4));
        if (2500.0f > t2) {
            jtStageGetPlayerDistance(((((struct o78_int *)(a4))->v)), (a4 + 0x80), (*(int *)((a4 + 0x4))));
        } else {
            (((struct o80_uint *)(a4))->v) = 0x0;
        }
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    return (FUN_8c2766d4((a4 + 0x2C)));
}
