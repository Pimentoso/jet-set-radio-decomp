/* Straight-line functions with calls and guards (batch gen_cd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o14_uchar { char p[0x14]; unsigned char v; };
struct o220_int { char p[0x220]; int v; };
struct o88_int { char p[0x88]; int v; };
extern int FUN_8c2375ec();
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int FUN_8c2a4e60(int, int);
int njTranslateEx(int);
int sdSndMemGetBankStat(int, int, int, int);
int sdSysErrTrap(int, int, int);
int sdPstmGetCurAdr(int a4, int a5, int a6);
int FUN_8c237642(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int sdPstmGetCurAdr(int a4, int a5, int a6)
{
    int stk[6];
    register int t0;
    register int t64;
    register int t69;
    register int t4;
    register int t5;
    register int t14;
    register int t15;
    register int t26;
    int t7;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)0x8C2AFD50;
    t64 = 0xD000001;
    t69 = a6;
    if (t0 == 0) {
    } else {
        t64 = 0x7000103;
        t69 = a6;
        if (a4 == 0) {
        } else {
            t64 = 0x7000203;
            t69 = a6;
            if ((*(int *)(((int)stk + 4))) == 0) {
            } else {
                t4 = *(signed char *)((a4 + 0x0));
                t5 = *(int *)((t0 + 0x4));
                *(unsigned int *)(((int)stk + 16)) = (signed char)a5;
                (((struct o14_uchar *)(((int)stk + 0)))->v) = (*(signed char *)((((signed char)a5 + (0x218 + (((short)t4 * (short)0x2A0) + t5))) + 0x0)));
                t64 = 0x3000001;
                if (((int)(signed char)a5 >= 0) && (t7 = *(signed char *)(((((short)t4 * (short)0x2A0) + t5) + 0x9)), (int)t7 > (int)(signed char)a5)) {
                    FUN_8c2a4e60((((((((struct o88_int *)(t0))->v)) + 0x1200) + ((((*(signed char *)((((0x21C + (((short)t4 * (short)0x2A0) + t5)) + (*(int *)(((int)stk + 16)))) + 0x0))) << 2) << 2) << 2)) + 0x1C), ((int)stk + 0));
                    sdSndMemGetBankStat(0x52535053, (*(signed char *)(((int)stk + 20))), (((int)stk + 0) + 0x8), (((int)stk + 0) + 0xC));
                    t14 = (((struct o220_int *)((((short)t4 * (short)0x2A0) + t5)))->v);
                    if (t14 != 1) {
                        if (t14 != 0) {
                            if (t14 != 2) {
                            } else {
                                t15 = *(int *)(((int)stk + 0));
                                *(unsigned int *)(((int)stk + 0)) = (((int)((unsigned int)((int)((unsigned int)t15 + (unsigned int)0x0)) + ((((int)0x0 > (int)t15)) ? 1u : 0u))) >> 1);
                            }
                        }
                    } else {
                        t26 = *(int *)(((int)stk + 0));
                        *(unsigned int *)(((int)stk + 0)) = (t26 + t26);
                    }
                    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((int)stk + 0)));
                    t64 = 0x0;
                } else {
                    t69 = a6;
                }
            }
        }
    }
    if (t64 != 0) {
        sdSysErrTrap(0x8C2A1F64, t64, t69);
    }
    return t64;
}

int FUN_8c237642(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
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
                t43 = (((int (*)(int, int, int))(FUN_8c2375ec))(t0, a5, a6));
            } else {
                t8 = t0;
            }
            t0 = t8;
            if ((t3 & 0x10) == 0) {
                t0 = (*(int *)((t1 + 0x2C)));
                t43 = (((int (*)(int))(FUN_8c237642))(t0));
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
                t2 = (((int (*)(int))(FUN_8c2375ec))(t0));
            }
            if (((t3 & 0x10) == 0) && (((t3 & 0x100) == 0) || (t2 == 0))) {
                t0 = (*(int *)((t1 + 0x2C)));
                t38 = ((int (*)(int))(FUN_8c237642))(t0);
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
