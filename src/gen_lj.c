/* Straight-line functions with calls and guards (batch gen_lj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o108_int { char p[0x108]; int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o150_int { char p[0x150]; int v; };
struct o198_int { char p[0x198]; int v; };
struct o1A0_int { char p[0x1A0]; int v; };
struct o1A0_uint { char p[0x1A0]; unsigned int v; };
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
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_int { char p[0xF8]; int v; };
int FUN_8c02d310(int, int);
int FUN_8c070190(int, int);
int FUN_8c098f14(int);
int FUN_8c09a8d8(int);
int FUN_8c09a9ac(int);
int FUN_8c09aa3c(int);
int FUN_8c0b408c(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0bb374(int, int, int, int, float, float);
int FUN_8c0c54f0(int);
int FUN_8c0c5808(int);
int FUN_8c0c5844(int, int);
int FUN_8c0f0940(int, int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int jtClippingVisibleBall(int, int, float, float);
int njControl3D(int);
int njSetTexture(int);
int njTranslateEx(int);
int FUN_8c099f50(int a4, int a5, int a6, int a7);
int FUN_8c080308(int a4);

int FUN_8c099f50(int a4, int a5, int a6, int a7)
{
    register int t5;
    register int t0;
    register int t3;
    register int t1;
    int t4;
    register int t2;
    register int t6;

    t5 = (((struct oA8_int *)(a4))->v);
    t6 = (t5 & 0x20);
    if ((t5 & 0x20) != 0) {
    } else {
        t5 = (((struct o1A0_int *)(a4))->v);
        if (t5 != 0) {
            if (((((struct oA8_int *)(t5))->v)) != 0) {
                FUN_8c0b408c(t5);
                (((struct o1A0_uint *)(a4))->v) = 0x0;
            } else {
                FUN_8c02d310(t5, (a4 + 0x6C));
            }
        }
        FUN_8c09a8d8(a4);
        if ((unsigned char)(*(signed char *)((a4 + 0x114))) != 4) {
            FUN_8c09aa3c(a4);
        }
        t5 = ((int (*)(int, int, int, int))((*(int *)((((unsigned char)(*(signed char *)((a4 + 0x114))) << 2) + 0x8C1C8F2C)))))(a4, a5, a6, a7);
        t5 = ((int (*)(int, int, int, int))((*(int *)((((unsigned char)(*(signed char *)((a4 + 0x118))) << 2) + 0x8C1C8F6C)))))(a4, a5, a6, a7);
        FUN_8c098f14(a4);
        if (((((struct o150_int *)(a4))->v)) != 0) {
            FUN_8c0f0940((a4 + 0x6C), 0x0);
        }
        FUN_8c27a9f8();
        njTranslateEx((a4 + 0x6C));
        FUN_8c1045cc(((((struct oF4_int *)(a4))->v)));
        FUN_8c1045a0((-((((struct oF0_int *)(a4))->v))));
        FUN_8c1045f8((-((((struct oF8_int *)(a4))->v))));
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
        FUN_8c2766d4((a4 + 0x2C));
        FUN_8c09a9ac(a4);
        t5 = (((struct oA8_int *)(a4))->v);
        if ((t5 & 0x100) == 0) {
            (((struct oA8_uint *)(a4))->v) = (t5 & 0xFBFFFFFF);
            t5 = *(signed char *)((a4 + 0x114));
            if ((((unsigned char)t5 != 8) && (((unsigned char)t5 != 9) && ((unsigned char)t5 != 4))) || ((t0 = (((struct o198_int *)(a4))->v), t1 = (((struct o6C_int *)(t0))->v), t3 = (((struct o108_int *)(t1))->v), t3 == 0) || (t2 = (((struct o14C_int *)(t3))->v), t2 != 0))) {
            } else {
                FUN_8c0c54f0(t3);
                FUN_8c0c5844(((((struct o108_int *)(((((struct o6C_int *)(((((struct o198_int *)(a4))->v))))->v))))->v)), 0x0);
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x4000000);
            }
            t0 = (((struct oC0_int *)(((((struct o6C_int *)(((((struct o198_int *)(a4))->v))))->v))))->v);
            if ((t0 == 24) && (t4 = (((struct oA8_int *)(a4))->v), (t4 & 0x100) == 0)) {
                FUN_8c070190((a4 + 0x6C), t0);
            }
            if ((((((struct oA8_int *)(a4))->v)) & 0x1) == 0) {
                FUN_8c0c5808((a4 + 0x6C));
            }
        }
        return (FUN_8c27a8a0());
    }
    return t6;
}

int FUN_8c080308(int a4)
{
    int stk[1];
    register int t1;
    register int t46;
    register int t5;
    register int t26;

    t1 = jtClippingVisibleBall(0x8C1BA1B0, ((int)stk + 0), (*(float *)0x8C1BA1BC), 500.0f);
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
            njSetTexture(((((struct o0_int *)0x8C1B7964)->v)));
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
            FUN_8c0b93c4(((((struct o24_int *)0x8C1B7964)->v)), ((((struct o28_int *)0x8C1B7964)->v)), 0x1, (*(float *)((((((struct o70_int *)(a4))->v)) + 0x0))));
            return (FUN_8c27a8a0());
        }
    }
    return t46;
}
