/* Straight-line functions with calls and guards (batch gen_br): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o118_int { char p[0x118]; int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_float { char p[0x11C]; float v; };
struct o120_float { char p[0x120]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o81C_int { char p[0x81C]; int v; };
struct o828_float { char p[0x828]; float v; };
struct o828_uint { char p[0x828]; unsigned int v; };
struct o82C_float { char p[0x82C]; float v; };
struct o830_float { char p[0x830]; float v; };
int FUN_8c013de0(void);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0bb2ac(int, int, int, int);
int FUN_8c0bb2dc(int, int, int, int);
int FUN_8c0bb310(int, int, int, int);
int FUN_8c0bb340(int, int, int, int);
int FUN_8c1045cc(int);
int FUN_8c104710(int, int);
int FUN_8c235968(int);
int FUN_8c236c9a(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int jtTranslate(float, float, float);
int njPopMatrix(int);
int njPushMatrix(int, float);
int njTranslateEx(int);
int njUnitMatrix(int);
int sdHostCmdSet(int);
int sdPstmResetPrmWrk(int, int);
int sdSysErrTrap(int, int, int);
int FUN_8c0530e0(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c235aa4(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int sdPstmResetPrm(int a4, int a5);
int FUN_8c0baff8(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0bb0bc(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c028ed0(int a4, int a5, int a6, int a7, int a8, float f4);

int FUN_8c0530e0(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[3];
    register int t1;

    t1 = *(int *)(((a4 + 0x81C) + 0x4));
    (((struct o828_uint *)(a4))->v) = ((((struct o81C_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0x828) + 0x4)) = t1;
    *(unsigned int *)(((a4 + 0x828) + 0x8)) = (*(int *)(((a4 + 0x81C) + 0x8)));
    FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
    njUnitMatrix(0x0);
    FUN_8c1045cc(((((struct o118_int *)(a4))->v)));
    *(float *)(((int)stk + 0)) = 0.0f;
    (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o8_float *)(((int)stk + 0)))->v) = (-((((struct o11C_float *)(a4))->v)));
    FUN_8c104710(((int)stk + 0), ((int)stk + 0));
    FUN_8c27a8a0();
    (((struct o828_float *)(a4))->v) = (((((struct o828_float *)(a4))->v)) + (*(float *)(((int)stk + 0))));
    (((struct o82C_float *)(a4))->v) = (((((struct o82C_float *)(a4))->v)) + (*(float *)(((int)stk + 4))));
    (((struct o830_float *)(a4))->v) = (((((struct o830_float *)(a4))->v)) + ((((struct o8_float *)(((int)stk + 0)))->v)));
    (((struct o118_uint *)(a4))->v) = 0x0;
    (((struct o11C_float *)(a4))->v) = 0.0f;
    (((struct o120_float *)(a4))->v) = 0.0f;
    return 0x118;
}

int FUN_8c235aa4(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    int t3;
    register int t38;
    register int t2;
    register int t43;
    register int t45;
    register int t8;

    t0 = a4;
    t1 = a4;
    for (;;) {
        t3 = *(int *)((t1 + 0x0));
        if ((0x7 & t3) == 7) {
            t43 = (0x7 & t3);
            if ((t3 & 0x8) == 0) {
                t0 = (*(int *)((t1 + 0x4)));
                t43 = (FUN_8c235968(t0));
            } else {
                t8 = t0;
            }
            t0 = t8;
            if ((t3 & 0x10) == 0) {
                t0 = (*(int *)((t1 + 0x2C)));
                t43 = (((int (*)(int))(FUN_8c235aa4))(t0));
            } else {
                t45 = t0;
            }
        } else {
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            if ((0x1 & t3) == 0) {
                t0 = t1;
                t0 = (t0 + 0x8);
                njTranslateEx(t0);
            }
            if ((0x2 & t3) == 0) {
                t2 = 0x20;
                t2 = (t2 & t3);
                t0 = t1;
                t0 = (t0 + 0x14);
                FUN_8c27bdb0(t0, t2);
            }
            if ((t3 & 0x4) == 0) {
                t0 = t1;
                t0 = (t0 + 0x20);
                FUN_8c27c48c(t0);
            }
            if ((t3 & 0x8) == 0) {
                t0 = (*(int *)((t1 + 0x4)));
                t2 = (FUN_8c235968(t0));
            }
            if (((t3 & 0x10) == 0) && (((t3 & 0x100) == 0) || (t2 == 0))) {
                t0 = (*(int *)((t1 + 0x2C)));
                t38 = ((int (*)(int))(FUN_8c235aa4))(t0);
            }
            t43 = (FUN_8c27a8a0());
        }
        t1 = (*(int *)((t1 + 0x30)));
        t0 = t45;
        if (t1 == 0) {
            break;
        }
    }
    return t43;
}

int sdPstmResetPrm(int a4, int a5)
{
    int stk[1];
    register int t32;
    register int t37;
    register int t21;
    register int t26;
    register int t1;
    register int t2;
    register int t4;
    register int t5;
    register int t6;
    int t3;
    register int t17;
    register int t10;

    *(unsigned char *)(((int)stk + 0)) = a5;
    t4 = *(int *)0x8C2AFD50;
    t32 = 0xD000001;
    t37 = 0x0;
    if (t4 != 0) {
        t21 = 0x7000103;
        t26 = 0x0;
        if (a4 != 0) {
            t1 = *(signed char *)((a4 + 0x0));
            t2 = *(int *)((t4 + 0x4));
            t5 = 0x0;
            t6 = 0x0;
            for (;;) {
                if ((int)t6 >= (int)0x4) {
                    t17 = 0x0; break;
                }
                t4 = (*(signed char *)(((int)stk + 0)));
                if (((t4 != t6) && (t3 = t4, t3 != -1)) || (t10 = *(signed char *)((((0x21C + ((t1 * 0x2A0) + t2)) + t6) + 0x0)), (int)t10 < 0)) {
                    t6 = (t6 + 0x1);
                    continue;
                }
                (((struct o0_uint *)0x8C35C2E8)->v) = 0x2E;
                t3 = (*(signed char *)((((0x21C + ((t1 * 0x2A0) + t2)) + t6) + 0x0)));
                (((struct o4_uchar *)0x8C35C2E8)->v) = t3;
                t4 = 0x8C35C2E8;
                t3 = (sdHostCmdSet(t4));
                t5 = t3;
                if (t5 == 0) {
                    t4 = a4;
                    t3 = (sdPstmResetPrmWrk(t4, t6));
                    t6 = (t6 + 0x1);
                    continue;
                }
                break;
            }
            t21 = t5;
            t26 = t17;
        }
        t32 = t21;
        t37 = t26;
    }
    if (t32 != 0) {
        sdSysErrTrap(0x8C2A2D00, t32, t37);
    }
    return t32;
}

int FUN_8c0baff8(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            t2 = *(int *)((a5 + 0x0));
            t3 = *(int *)((t2 + 0x0));
            t4 = *(int *)((t2 + 0x4));
            t5 = *(int *)((t2 + 0x8));
            t6 = *(int *)((t2 + 0xC));
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            FUN_8c0bb2ac(t0, t4, a6, (t3 & 0x1));
            FUN_8c0bb2dc(t0, t5, a6, (t3 & 0x2));
            FUN_8c0bb310(t0, t6, a6, (t3 & 0x4));
            t2 = *(int *)((t0 + 0x4));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int, int))((*(int *)(((a7 << 2) + 0x8C1CE5F8)))))(t2, a5, a6, a7);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            t2 = *(int *)((t0 + 0x2C));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int, int))(FUN_8c0baff8))(t2, a5, a6, a7);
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

int FUN_8c0bb0bc(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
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
            FUN_8c0bb2ac(t0, t3, a6, ((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x1));
            FUN_8c0bb340(t0, t4, a6, ((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x8));
            FUN_8c0bb310(t0, t5, a6, ((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x4));
            t2 = *(int *)((t0 + 0x4));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int, int))((*(int *)(((a7 << 2) + 0x8C1CE5F8)))))(t2, a5, a6, a7);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            t2 = *(int *)((t0 + 0x2C));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int, int))(FUN_8c0bb0bc))(t2, a5, a6, a7);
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

int FUN_8c028ed0(int a4, int a5, int a6, int a7, int a8, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    int t4;
    register int t5;
    register int t6;
    register int t7;
    register float u0;

    t0 = 0x0;
    t1 = (a4 + (a7 << 2));
    t2 = (a5 + (a7 << 2));
    t3 = 0x0;
    t4 = a7;
    for (;;) {
        t5 = *(int *)((t1 + 0x0));
        if ((t5 != 0) && ((int)a8 > (int)t3)) {
            t0 = (*(int *)((t2 + 0x0)));
            if ((t0 != 0) && (t4 == a6)) {
                t0 = (*(int *)((t0 + 0x0)));
                t0 = (*(short *)((t0 + 0x2)));
                t6 = (int)f4;
                if ((int)t6 >= (int)(unsigned short)t0) {
                    t0 = 0x8C013DE0;
                    t0 = (FUN_8c013de0());
                    t6 = t0;
                } else {
                    u0 = f4;
                }
                t0 = 0x8C27A974;
                t0 = (njPushMatrix(0x0, u0));
                t0 = 0x8C028F80;
                u0 = *(float *)((t0 + 0x0));
                t0 = 0x8C104624;
                t0 = (jtTranslate(0.0f, 0.0f, u0));
                t0 = (*(int *)((t2 + 0x0)));
                t7 = *(int *)((t0 + 0x0));
                t0 = 0x8C0B93C4;
                t0 = (FUN_8c0b93c4((*(int *)(((*(int *)((t1 + 0x0))) + 0x0))), t7, 0x1, (float)t6));
                t0 = 0x8C27A85C;
                t0 = (njPopMatrix(0x1));
                t0 = 0x0;
            } else {
                t0 = 0x8C236C9A;
                t0 = (FUN_8c236c9a((*(int *)((t5 + 0x0)))));
                t0 = 0x1;
            }
            t2 = (t2 + 0x4);
            t1 = (t1 + 0x4);
            t4 = (t4 + 0x1);
            t3 = (t3 + 0x1);
            continue;
        }
        break;
    }
    return t0;
}
