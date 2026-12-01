/* Straight-line functions with calls and guards (batch gen_lo): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o24_int { char p[0x24]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_int { char p[0x60]; int v; };
struct o64_float { char p[0x64]; float v; };
struct o68_float { char p[0x68]; float v; };
struct o6C_float { char p[0x6C]; float v; };
struct o70_int { char p[0x70]; int v; };
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0bb374(int, int, int, int, float, float);
int FUN_8c1045a0(int);
int FUN_8c1045f8(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int jtClippingVisibleBall(int, int, float, float);
int njControl3D(int);
int njSetTexture(int);
int njTranslateEx(int);
int FUN_8c0adb10(int a4);

int FUN_8c0adb10(int a4)
{
    int stk[1];
    register int t1;
    register int t46;
    register int t5;
    register int t26;

    t1 = jtClippingVisibleBall(0x8C1CB190, ((int)stk + 0), (*(float *)0x8C1CB19C), 500.0f);
    t46 = t1;
    if (t1 != 0) {
        njControl3D(0x0);
        njSetTexture(((((struct o4C_int *)(a4))->v)));
        t5 = (((struct o5C_int *)(a4))->v);
        if (t5 != 0) {
            FUN_8c0bb374(((((struct o50_int *)(a4))->v)), ((((struct o58_int *)(a4))->v)), t5, 0x0, ((((struct o64_float *)(a4))->v)), ((((struct o68_float *)(a4))->v)));
        } else {
            FUN_8c0b93c4(((((struct o50_int *)(a4))->v)), ((((struct o58_int *)(a4))->v)), 0x0, ((((struct o64_float *)(a4))->v)));
        }
        if (((((struct o60_int *)(a4))->v)) != 0) {
            njSetTexture(((((struct o0_int *)0x8C1B7B40)->v)));
            FUN_8c0b93c4(((((struct o54_int *)(a4))->v)), ((((struct o60_int *)(a4))->v)), 0x1, ((((struct o6C_float *)(a4))->v)));
        }
        t26 = (((struct o70_int *)(a4))->v);
        t46 = t26;
        if (t26 != 0) {
            FUN_8c27a9f8();
            FUN_8c1045f8((*(int *)((((((struct o70_int *)(a4))->v)) + 0x8))));
            FUN_8c1045a0((*(int *)((((((struct o70_int *)(a4))->v)) + 0x4))));
            njTranslateEx((((((struct o70_int *)(a4))->v)) + 0xC));
            njControl3D(0x400);
            FUN_8c0b93c4(((((struct o24_int *)0x8C1B7B40)->v)), ((((struct o28_int *)0x8C1B7B40)->v)), 0x1, (*(float *)((((((struct o70_int *)(a4))->v)) + 0x0))));
            return (FUN_8c27a8a0());
        }
    }
    return t46;
}
