/* Straight-line functions with calls and guards (batch gen_as): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o34_uchar { char p[0x34]; unsigned char v; };
struct o35_uchar { char p[0x35]; unsigned char v; };
struct o36_uchar { char p[0x36]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
int FUN_8c0ca810(int, float, float);
int FUN_8c236c86(int);
int FUN_8c23771e(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_st_ext(float (*)[4]);
int njTranslateEx(int);
int sdHostCmdSet(int);
int sdSysErrTrap(int, int, int);
int sdSysSetSlotMax(int a4, int a5, int a6);
int FUN_8c0ca8a4(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0ca95c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
float njRotateZ(int a4, int a5);


int FUN_8c0ca8a4(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if (a4 != 0) {
        t2 = a4;
        for (;;) {
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            if (((*(int *)((t2 + 0x0))) & 0x1) == 0) {
                njTranslateEx((t2 + 0x8));
            }
            if (((*(int *)((t2 + 0x0))) & 0x2) == 0) {
                FUN_8c27bdb0((t2 + 0x14), 0x0);
            }
            if (((*(int *)((t2 + 0x0))) & 0x4) == 0) {
                FUN_8c27c48c((t2 + 0x20));
            }
            if ((((*(int *)((t2 + 0x0))) & 0x8) == 0) && (t0 = *(int *)((t2 + 0x4)), t1 = t0, t1 != 0)) {
                t4 = FUN_8c0ca810((t1 + 0x8), ((((struct o14_float *)(t1))->v)), f4);
                if (t4 != 0) {
                    FUN_8c236c86(t1);
                }
            }
            if (((*(int *)((t2 + 0x0))) & 0x10) == 0) {
                t4 = ((int (*)(int, float))(FUN_8c0ca8a4))((*(int *)((t2 + 0x2C))), f4);
            }
            t3 = FUN_8c27a8a0();
            t2 = (*(int *)((t2 + 0x30)));
            if (t2 == 0) {
                break;
            }
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c0ca95c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if (a4 != 0) {
        t2 = a4;
        for (;;) {
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            if (((*(int *)((t2 + 0x0))) & 0x1) == 0) {
                njTranslateEx((t2 + 0x8));
            }
            if (((*(int *)((t2 + 0x0))) & 0x2) == 0) {
                FUN_8c27bdb0((t2 + 0x14), 0x0);
            }
            if (((*(int *)((t2 + 0x0))) & 0x4) == 0) {
                FUN_8c27c48c((t2 + 0x20));
            }
            if ((((*(int *)((t2 + 0x0))) & 0x8) == 0) && (t0 = *(int *)((t2 + 0x4)), t1 = t0, t1 != 0)) {
                t4 = FUN_8c0ca810((t1 + 0x8), ((((struct o14_float *)(t1))->v)), f4);
                if (t4 != 0) {
                    FUN_8c23771e(t1);
                }
            }
            if (((*(int *)((t2 + 0x0))) & 0x10) == 0) {
                t4 = ((int (*)(int, float))(FUN_8c0ca95c))((*(int *)((t2 + 0x2C))), f4);
            }
            t3 = FUN_8c27a8a0();
            t2 = (*(int *)((t2 + 0x30)));
            if (t2 == 0) {
                break;
            }
        }
        t0 = t3;
    }
    return t0;
}

