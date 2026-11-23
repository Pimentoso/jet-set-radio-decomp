/* Straight-line functions with calls and guards (batch gen_bo): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o98_float { char p[0x98]; float v; };
struct oC_float { char p[0xC]; float v; };
int FUN_8c013de0(void);
int FUN_8c02f3c0(int, float);
int FUN_8c034f18(void);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0baad0(int, int, float, float, float, float);
int FUN_8c0c2c54(void);
float FUN_8c0c35b8(int);
int FUN_8c1045f8(int);
int FUN_8c104670(float, float, float);
int FUN_8c2766d4(int);
float jtStageGetCameraDistance(int);
int jtTranslate(float, float, float);
int njPopMatrix(int);
int njPushMatrix(int);
int FUN_8c035000(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4, float f5);
int FUN_8c050a7c(int a4);

int FUN_8c035000(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4, float f5)
{
    register int t0;
    register float u0;
    register float u1;

    FUN_8c0c2c54();
    FUN_8c034f18();
    njPushMatrix(0x0);
    u0 = (((((struct oC_float *)(((((struct o80_int *)(a4))->v))))->v)) * 0.0120000001f);
    u1 = (*(float *)&a10 * (0.0102399997f - u0));
    u1 = -u1;
    jtTranslate((*(float *)&a8 * (0.0102399997f - u0)), u1, f5);
    u0 = (((struct oC_float *)(((((struct o80_int *)(a4))->v))))->v);
    FUN_8c104670(((f4 * 0.0350000001f) / u0), ((f4 * 0.0350000001f) / u0), (0.0350000001f / u0));
    FUN_8c1045f8(a5);
    if (a7 == 0) {
        FUN_8c02f3c0(a6, -0.5f);
    } else {
        *(volatile short *)((a7 + 0x2));
        *(volatile int *)((a4 + 0x88));
        t0 = FUN_8c013de0();
        FUN_8c0baad0(a6, a7, (float)t0, 0.0f, 0.0f, 1.0f);
    }
    return (njPopMatrix(0x1));
}

int FUN_8c050a7c(int a4)
{
    register int t0;
    register float u0;

    if (((((struct o7C_int *)(a4))->v)) != 0) {
        u0 = FUN_8c0c35b8((a4 + 0x90));
        if (((((struct o8C_float *)(a4))->v)) > u0) {
            (((struct o74_uint *)(a4))->v) = ((((struct o78_int *)(a4))->v));
            (((struct o80_uint *)(a4))->v) = ((((struct o84_int *)(a4))->v));
        } else {
            (((struct o74_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
            (((struct o80_uint *)(a4))->v) = ((((struct o88_int *)(a4))->v));
        }
    }
    u0 = jtStageGetCameraDistance((a4 + 0x90));
    njPushMatrix(0x0);
    jtTranslate(((((struct o90_float *)(a4))->v)), ((((struct o94_float *)(a4))->v)), ((((struct o98_float *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    njPopMatrix(0x1);
    t0 = 0x8C050B68;
    if (10000.0f > u0) {
        t0 = (FUN_8c0b3e84(a4, 0x8C050BB8, 0x8C050B7C, 0x8C050BB4, 0x5C));
    }
    return t0;
}
