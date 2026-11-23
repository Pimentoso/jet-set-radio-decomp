/* Straight-line functions with calls and guards (batch gen_bp): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o150_int { char p[0x150]; int v; };
struct o154_int { char p[0x154]; int v; };
struct o158_int { char p[0x158]; int v; };
struct o168_int { char p[0x168]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_int { char p[0x8]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o90_float { char p[0x90]; float v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA8_float { char p[0xA8]; float v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
int ADXT_Stop(int, int, int, int);
int FUN_8c0b2f70(int, int, int);
int FUN_8c0b749c(int, int);
int FUN_8c0b7a94(int);
int FUN_8c1045cc(int);
int FUN_8c1046f0(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int FUN_8c29cc6c(int, int, int);
int jtArcTan(float, float);
int jtCalcPoint(int, int);
int njTranslateEx(int);
int sdHostCmdSet(int);
int sdMidiPlay(int, int, int, int);
int sdMidiStop(int);
int sdShotStop(int);
int sdSndMemGetBankStat(int, int, int, int);
int sdSysErrTrap(int, int, int, int);
int FUN_8c0e7dfc(int a4, int a5, int a6, int a7);
void FUN_8c0b73c4(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c01f8bc(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int sdShotPlay(int a4, int a5, int a6, int a7);

int FUN_8c0e7dfc(int a4, int a5, int a6, int a7)
{
    register int t1;
    int t2;
    int t16;
    int t26;

    t1 = *(int *)((((((struct o158_int *)(a4))->v)) + 0x0));
    if ((t1 == 0) && (t2 = (((struct o14C_int *)(a4))->v), t2 != 0)) {
        *(unsigned int *)0x8C2CBA78 = (sdShotStop((*(int *)((t2 + 0x0)))));
        *(unsigned int *)0x8C2CBA78 = (sdShotPlay((*(int *)((((((struct o14C_int *)(a4))->v)) + 0x0))), ((((struct oBC_int *)(a4))->v)), ((((struct oC0_int *)(a4))->v)), 0x0));
    } else {
        if ((t1 == 1) && (t16 = (((struct o150_int *)(a4))->v), t16 != 0)) {
            *(unsigned int *)0x8C2CBA78 = (sdMidiStop((*(int *)((t16 + 0x0)))));
            *(unsigned int *)0x8C2CBA78 = (sdMidiPlay((*(int *)((((((struct o150_int *)(a4))->v)) + 0x0))), ((((struct oBC_int *)(a4))->v)), ((((struct oC0_int *)(a4))->v)), 0x0));
        } else {
            if ((t1 == 2) && (t26 = (((struct o154_int *)(a4))->v), t26 != 0)) {
                ADXT_Stop((*(int *)((t26 + 0x0))), a5, a6, a7);
                FUN_8c29cc6c((*(int *)((((((struct o154_int *)(a4))->v)) + 0x0))), ((((struct oBC_int *)(a4))->v)), ((((struct oC0_int *)(a4))->v)));
            }
        }
    }
    (((struct oAC_uint *)(a4))->v) = 0x1;
    (((struct oD0_uint *)(a4))->v) = (((((struct oD0_int *)(a4))->v)) + 0x1);
    (((struct o84_uint *)(a4))->v) = 0x0;
    return 0x84;
}

void FUN_8c0b73c4(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            njTranslateEx((t0 + 0xC));
            FUN_8c27bdb0((t0 + 0x18), 0x0);
            FUN_8c27c48c((t0 + 0x24));
            t1 = *(short *)((t0 + 0x0));
            if ((unsigned short)t1 != 0) {
                if ((unsigned short)t1 != 6) {
                    break;
                }
                t1 = (*(int *)(((*(int *)((a5 + 0x0))) + 0x4)));
                t2 = *(int *)((t0 + 0x4));
                if ((*(int *)((t1 + 0x10))) != 0) {
                    FUN_8c1046f0((*(int *)((t2 + 0x0))), (*(int *)((t1 + 0x0))), (unsigned short)(*(short *)((t1 + 0xC))));
                    *(unsigned int *)((t1 + 0x10)) = 0x0;
                } else {
                    FUN_8c1046f0((*(int *)((t2 + 0x0))), (*(int *)((t1 + 0x4))), (unsigned short)(*(short *)((t1 + 0xC))));
                    *(unsigned int *)((t1 + 0x10)) = 0x1;
                }
                FUN_8c0b749c(a6, t1);
            }
            FUN_8c0b7a94((*(int *)((t0 + 0x8))));
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x18);
            t1 = ((int (*)(int, int, int))(FUN_8c0b73c4))((*(int *)((t0 + 0x3C))), a5, a6);
            FUN_8c27a8a0();
            t0 = (t0 + 0x40);
            t0 = (*(int *)((t0 + 0x0)));
            if (t0 == 0) {
                return;
            }
        }
        for (;;) {
        }
    }
}

int FUN_8c01f8bc(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[4];
    register int t1;

    t1 = (((struct o4_int *)0x8C10B9E0)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C10B9E0)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C10B9E0)->v));
    FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
    njTranslateEx((a5 + 0xB8));
    FUN_8c1045cc(((((struct o168_int *)(a5))->v)));
    jtCalcPoint(((int)stk + 0), (a4 + 0x88));
    jtCalcPoint(0x8C10BA2C, (a4 + 0xA0));
    FUN_8c27a8a0();
    (((struct oC4_uint *)(a4))->v) = (jtArcTan((((((struct o88_float *)(a4))->v)) - ((((struct oA0_float *)(a4))->v))), (((((struct o90_float *)(a4))->v)) - ((((struct oA8_float *)(a4))->v)))));
    (((struct oC0_uint *)(a4))->v) = 0x3555;
    (((struct oC8_uint *)(a4))->v) = (FUN_8c0b2f70(((((struct oC8_int *)(a4))->v)), 0x0, 0xB6));
    (((struct oD4_float *)(a4))->v) = 0.0f;
    return 0xD4;
}

int sdShotPlay(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t34;
    register int t39;
    register int t40;
    register int t5;
    int t8;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned char *)(((int)stk + 8)) = a6;
    t34 = 0xD000001;
    t39 = a6;
    t40 = a7;
    if ((*(int *)0x8C2AFD50) != 0) {
        t34 = 0x7000103;
        t39 = a6;
        t40 = a7;
        if ((*(int *)(((int)stk + 12))) != 0) {
            t34 = 0x3000001;
            if (((int)(signed char)a5 >= 0) && ((t5 = *(signed char *)(((int)stk + 8)), (int)t5 >= 0) && (((int)(signed char)a7 >= 0) && ((int)(signed char)a7 <= (int)0x1F)))) {
                sdSndMemGetBankStat(0x42534F53, a5, ((int)stk + 0), (((int)stk + 0) + 0x4));
                t34 = 0x9000110;
                if (((*(int *)(((int)stk + 0))) != 0) && (t8 = *(int *)(((int)stk + 4)), t8 != 0)) {
                    (((struct o0_uint *)0x8C35C748)->v) = 0x11;
                    (((struct o4_uchar *)0x8C35C748)->v) = (*(signed char *)(((*(int *)(((int)stk + 12))) + 0x0)));
                    (((struct o5_uchar *)0x8C35C748)->v) = a5;
                    (((struct o6_uchar *)0x8C35C748)->v) = (*(signed char *)(((int)stk + 8)));
                    (((struct o7_uchar *)0x8C35C748)->v) = (((signed char)a7 << 2) << 1);
                    t34 = (sdHostCmdSet(0x8C35C748));
                }
            } else {
                t39 = a6;
                t40 = a7;
            }
        }
    }
    if (t34 != 0) {
        sdSysErrTrap(0x8C2A444C, t34, t39, t40);
    }
    return t34;
}
