/* Straight-line functions with calls and guards (batch gen_av): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o16C_int { char p[0x16C]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4E0_int { char p[0x4E0]; int v; };
struct o4E4_float { char p[0x4E4]; float v; };
struct o4E8_float { char p[0x4E8]; float v; };
struct o4EC_float { char p[0x4EC]; float v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o81C_float { char p[0x81C]; float v; };
struct o820_float { char p[0x820]; float v; };
struct o824_float { char p[0x824]; float v; };
struct o88_int { char p[0x88]; int v; };
struct oC_float { char p[0xC]; float v; };
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0bac28(int);
int FUN_8c0c9a18(int, int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c236b68(int);
int FUN_8c2375ec(int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int FUN_8c296062(int);
int jtCalcPoint(int, int);
int jtMotionSetLightVector(int, float);
float jtStageGetCameraDistance(int);
int jtTranslate(float, float, float);
int njCalcVector(int, int, int, float, float, float, float, float, float, float, float);
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightColor(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njCnkSetSimpleLight(float, float, float);
int njCnkSetSimpleLightColor(float, float, float);
int njCnkSetSimpleLightIntensity(float, float);
int njPopMatrix(int);
int njPushMatrix(int);
int njScale(int, float, float, float);
int njTranslate(int, float, float, float);
int njTranslateEx(int);
int game_rand(void);
int sdDrvMidiSetPan(int, int);
int sdDrvMidiSetPitch(int, int);
int sdDrvMidiSetVol(int, int);
int sdDrvShotSetPan(int, int);
int sdDrvShotSetPitch(int, int);
int sdDrvShotSetVol(int, int);
int sdSysErrTrap(int, int, int);
int sdUtilCalculationFade(int, int, int, int);
int FUN_8c052dbc(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0c05c4(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0c08f0(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int sdMidiSetPitch(int a4, int a5, int a6);
int sdMidiSetVol(int a4, int a5, int a6);
int sdMidiSetPan(int a4, int a5, int a6);
int sdShotSetPitch(int a4, int a5, int a6);
int sdShotSetPan(int a4, int a5, int a6);
int sdShotSetVol(int a4, int a5, int a6);
int FUN_8c097144(int a4);
int FUN_8c09d980(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c09da2c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c23861c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c238e74(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);


int FUN_8c23861c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t1 = a4;
    for (;;) {
        FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
        if (((*(int *)((t1 + 0x0))) & 0x40) == 0) {
            t3 = ((int (*)(int, int, int, int))(((((struct o0_int *)0x8C32FC30)->v))))(t1, a5, a6, a7);
        } else {
            njTranslateEx((t1 + 0x8));
            FUN_8c27bdb0((t1 + 0x14), ((*(int *)((t1 + 0x0))) & 0x20));
            FUN_8c27c48c((t1 + 0x20));
        }
        t3 = (((struct o18_int *)0x8C32FC30)->v);
        if (t3 != 0) {
            t4 = ((int (*)(int, int, int, int))(t3))(t1, a5, a6, a7);
        }
        if (((*(int *)((t1 + 0x4))) != 0) && (t0 = *(int *)((t1 + 0x0)), (t0 & 8) == 0)) {
            FUN_8c236b68((*(int *)((t1 + 0x4))));
        }
        if ((*(int *)((t1 + 0x2C))) != 0) {
            t3 = ((int (*)(int))(FUN_8c23861c))((*(int *)((t1 + 0x2C))));
        }
        t2 = FUN_8c27a8a0();
        t1 = (*(int *)((t1 + 0x30)));
        if (t1 == 0) {
            break;
        }
    }
    return t2;
}

int FUN_8c238e74(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t1 = a4;
    for (;;) {
        FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
        if (((*(int *)((t1 + 0x0))) & 0x40) == 0) {
            t3 = ((int (*)(int, int, int, int))(((((struct o0_int *)0x8C32FC30)->v))))(t1, a5, a6, a7);
        } else {
            njTranslateEx((t1 + 0x8));
            FUN_8c27bdb0((t1 + 0x14), ((*(int *)((t1 + 0x0))) & 0x20));
            FUN_8c27c48c((t1 + 0x20));
        }
        t3 = (((struct o18_int *)0x8C32FC30)->v);
        if (t3 != 0) {
            t4 = ((int (*)(int, int, int, int))(t3))(t1, a5, a6, a7);
        }
        if (((*(int *)((t1 + 0x4))) != 0) && (t0 = *(int *)((t1 + 0x0)), (t0 & 8) == 0)) {
            FUN_8c2375ec((*(int *)((t1 + 0x4))));
        }
        if ((*(int *)((t1 + 0x2C))) != 0) {
            t3 = ((int (*)(int))(FUN_8c238e74))((*(int *)((t1 + 0x2C))));
        }
        t2 = FUN_8c27a8a0();
        t1 = (*(int *)((t1 + 0x30)));
        if (t1 == 0) {
            break;
        }
    }
    return t2;
}
