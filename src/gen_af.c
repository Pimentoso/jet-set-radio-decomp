/* Straight-line functions with calls and guards (batch gen_af): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct oC_int { char p[0xC]; int v; };
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0b9644(int, int, int);
int FUN_8c0b969c(int, int, int);
int FUN_8c0b96f8(int, int, int);
int FUN_8c0b9750(int, int, int);
int FUN_8c0b97a8(int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c272f22(int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int njControl3D(int);
int njSetTexture(int);
int FUN_8c0b95ac(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0b947c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0b9514(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c04974c(float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c0b95ac(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            t2 = *(int *)((a5 + 0x0));
            t3 = *(int *)((t2 + 0x4));
            t4 = *(int *)((t2 + 0x8));
            t5 = *(int *)((t2 + 0xC));
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            FUN_8c0b9644(t0, t3, a5);
            FUN_8c0b97a8(t0, t4, a5);
            FUN_8c0b96f8(t0, t5, a5);
            t2 = *(int *)((t0 + 0x4));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int, int))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE5F8)))))(t2, a5, a6, a7);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            t2 = *(int *)((t0 + 0x2C));
            if (t2 != 0) {
                t3 = ((int (*)(int, int))(FUN_8c0b95ac))(t2, a5);
            }
            t1 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0b947c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            t2 = *(int *)((a5 + 0x0));
            t3 = *(int *)((t2 + 0x4));
            t4 = *(int *)((t2 + 0x8));
            t5 = *(int *)((t2 + 0xC));
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            FUN_8c0b9644(t0, t3, a5);
            FUN_8c0b969c(t0, t4, a5);
            FUN_8c0b96f8(t0, t5, a5);
            t2 = *(int *)((t0 + 0x4));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int, int))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE5F8)))))(t2, a5, a6, a7);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            t2 = *(int *)((t0 + 0x2C));
            if (t2 != 0) {
                t3 = ((int (*)(int, int))(FUN_8c0b947c))(t2, a5);
            }
            t1 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0b9514(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            t2 = *(int *)((a5 + 0x0));
            t3 = *(int *)((t2 + 0x4));
            t4 = *(int *)((t2 + 0x8));
            t5 = *(int *)((t2 + 0xC));
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            FUN_8c0b9644(t0, t3, a5);
            FUN_8c0b9750(t0, t4, a5);
            FUN_8c0b96f8(t0, t5, a5);
            t2 = *(int *)((t0 + 0x4));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int, int))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE5F8)))))(t2, a5, a6, a7);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            t2 = *(int *)((t0 + 0x2C));
            if (t2 != 0) {
                t3 = ((int (*)(int, int))(FUN_8c0b9514))(t2, a5);
            }
            t1 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c04974c(float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(signed char *)0x8C11068F;
    t1 = (signed char)t0;
    t2 = 0x0;
    t3 = 0x0;
    t4 = 0x0;
    if ((signed char)t0 == 2) {
        t0 = *(signed char *)0x8C110675;
        t1 = (unsigned char)t0;
        t2 = 0x0;
        t3 = 0x0;
        t4 = 0x0;
        if ((unsigned char)t0 != 1) {
            t1 = 0x8C8000B4;
            t2 = 0x8C10F504;
            t3 = ((((struct oC_int *)0x8C8000A8)->v));
            t4 = ((((struct o0_int *)0x8C8000A8)->v));
        }
    }
    t0 = t1;
    if (t4 != 0) {
        FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
        njSetTexture(t2);
        FUN_8c0be7d8(t3, 0x8C2C5594, 0x0, 1.20000005f);
        njControl3D(0xC00);
        FUN_8c272f22(0xFFFFFFFF, 0x800);
        FUN_8c0b93c4(t4, t3, 0x1, (*(float *)0x8C2C5594));
        t0 = (FUN_8c27a8a0());
    }
    return t0;
}
