/* Straight-line functions with calls and guards (batch gen_gr): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o10C_float { char p[0x10C]; float v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o80_float { char p[0x80]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o90_float { char p[0x90]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o98_int { char p[0x98]; int v; };
struct o9C_int { char p[0x9C]; int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_int { char p[0xB8]; int v; };
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0be7d8(int, int, int, float);
float FUN_8c0c35b8(int);
int FUN_8c0c3d80(int);
int FUN_8c0c3ed4(float, float);
int FUN_8c0c4a40(float);
int FUN_8c0e2270(int, int, int, int, float);
int FUN_8c104670(float, float, float);
int FUN_8c236c86(int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27c48c(int);
float jtStageGetCameraDistance(int);
int njControl3D(int);
int njSetTexture(int);
int njTranslateEx(int);
int game_rand(void);
int FUN_8c0471c0(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
void FUN_8c0921e0(int a4);
int FUN_8c095de0(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c0471c0(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register float u0;
    register float u1;

    FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
    njTranslateEx((a4 + 0x6C));
    u0 = (((struct o90_float *)(a4))->v);
    u1 = (((float)(game_rand()) / 32768.0f) * 0.5f);
    FUN_8c104670((u0 + u1), (u0 + u1), (u0 + u1));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    FUN_8c27a8a0();
    t0 = FUN_8c0be7d8(((((struct o88_int *)(a4))->v)), (a4 + 0x8C), 0x1, 1.20000005f);
    if (t0 != 0) {
        t0 = (FUN_8c0b408c(a4));
    } else {
        FUN_8c0b3e84(a4, 0x8C047348, 0x8C04731C, 0x0, 0x58);
        (((struct o6C_float *)(a4))->v) = (((((struct o6C_float *)(a4))->v)) + ((((struct o78_float *)(a4))->v)));
        (((struct o70_float *)(a4))->v) = (((((struct o70_float *)(a4))->v)) + ((((struct o7C_float *)(a4))->v)));
        (((struct o74_float *)(a4))->v) = (((((struct o74_float *)(a4))->v)) + ((((struct o80_float *)(a4))->v)));
        t0 = 0x80;
    }
    return t0;
}

/* manual: void. It returns nothing of its own: what the original leaves in fr0 is its last callee's. It was written to return an
   earlier callee's value, kept across the calls. */
void FUN_8c0921e0(int a4)
{

    register int R2;
    register int R6;
    register float F0;
    register float F4;
    register float F5;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register float w0_0;
    register float w0_1;
    v0_2 = a4;
    v0_3 = FUN_8c0c3ed4(((((struct o74_float *)(v0_2))->v)), ((((struct o7C_float *)(v0_2))->v)));
    v0_1 = (v0_3);
    v0_0 = (v0_2);
    if ((v0_3 == 0)) goto L_8C092286;
    v0_2 = FUN_8c0c3d80((v0_0 + 0x74));
    v0_1 = (v0_2);
    if ((v0_2 == 0)) goto L_8C092286;
    FUN_8c0c4a40(F4);
    njControl3D(0x4400);
    njSetTexture(((((struct oB4_int *)(v0_0))->v)));
    w0_0 = FUN_8c0c35b8((v0_0 + 0x74));
    F0 = (w0_0);
    w0_1 = (90000.0f);
    if ((!(90000.0f > w0_0))) goto L_8C092234;
    v0_2 = (((((struct oAC_int *)(v0_0))->v)));
    L_8C092238:;
    (((struct oA8_uint *)(v0_0))->v) = v0_2;
    v0_2 = (((struct o70_int *)(v0_0))->v);
    v0_1 = (v0_2);
    v0_3 = (0xA8);
    if ((v0_2 == 2)) goto L_8C092250;
    if ((v0_1 == 3)) goto L_8C092250;
    v0_0 = *(int *)((v0_0 + v0_3));
    v0_1 = (v0_0);
    if ((v0_0 == 0)) goto L_8C092286;
    v0_1 = *(int *)((v0_1 + 0x2C));
    v0_0 = *(int *)((v0_1 + 0x4));
    v0_1 = (v0_1);
    v0_2 = (v0_0);
    if ((v0_0 == 0)) goto L_8C092286;
    v0_1 = ((FUN_8c236c86(v0_2)));
    L_8C092286:;
    return;
    L_8C092250:;
    v0_3 = (((struct oA8_int *)(v0_0))->v);
    v0_1 = (0xA8);
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C092286;
    v0_3 = (((struct oB8_int *)(v0_0))->v);
    v0_1 = (0xB8);
    v0_1 = (v0_3);
    if ((v0_3 == 0)) goto L_8C092286;
    v0_1 = ((FUN_8c0b93c4(v0_2, v0_1, 0x1, ((((struct o10C_float *)(v0_0))->v)))));
    v0_0 = ((v0_0 + 0x10C));
    goto L_8C092286;
    L_8C092234:;
    v0_2 = (((((struct oB0_int *)(v0_0))->v)));
    goto L_8C092238;
}

int FUN_8c095de0(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register float t25;

    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 != 0) {
        if (t0 == 1) {
            (((struct oA8_float *)(a4))->v) = (((((struct oA8_float *)(a4))->v)) + 1.20000005f);
            if (!(((float)(unsigned short)(*(short *)((((((struct o9C_int *)(a4))->v)) + 0x2))) + -1.0f) > ((((struct oA8_float *)(a4))->v)))) {
                (((struct oA8_float *)(a4))->v) = 0.0f;
            }
        }
    } else {
        (((struct o6C_uint *)(a4))->v) = 0x1;
    }
    FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
    njTranslateEx((a4 + 0x70));
    FUN_8c27c48c((a4 + 0x88));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    t25 = jtStageGetCameraDistance((a4 + 0x70));
    if (2500.0f > t25) {
        FUN_8c0e2270(a4, ((((struct o94_int *)(a4))->v)), ((((struct o98_int *)(a4))->v)), 0x0, 0.0f);
    }
    return (FUN_8c27a8a0());
}
