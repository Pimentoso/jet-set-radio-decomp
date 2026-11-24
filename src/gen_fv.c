/* Straight-line functions with calls and guards (batch gen_fv): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct oA8_int { char p[0xA8]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oF4_int { char p[0xF4]; int v; };
int FUN_8c1046f0(int, int, int);
int FUN_8c104710(int, int);
int FUN_8c104724(int, int, int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int jtCalcPoint(int, int);
int njTranslateEx(int);
int FUN_8c0c54f0(int a4);

int FUN_8c0c54f0(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register float u0;

    if (a4 == 0) {
    } else {
        jtCalcPoint((((((struct oB8_int *)(a4))->v)) + 0x28), a4);
        FUN_8c104710((((((struct oB8_int *)(a4))->v)) + 0x34), (a4 + 0xC));
        FUN_8c1046f0((((((struct oB8_int *)(a4))->v)) + 0x58), (a4 + 0x18), 0x6);
        FUN_8c104724((((((struct oB8_int *)(a4))->v)) + 0xA0), (a4 + 0x60), 0x6);
        t4 = t0;
        t0 = t1;
        t1 = t2;
        t2 = 0x0;
        t5 = 0x0;
        for (;;) {
            if ((unsigned int)((((struct oAC_int *)(a4))->v)) <= (unsigned int)t5) {
                break;
            }
            t6 = 0x8C1046DC;
            t0 = ((((struct oA8_int *)(a4))->v));
            t0 = (t0 + t2);
            t7 = ((((struct oB8_int *)(a4))->v));
            t4 = ((((struct oEC_int *)(t7))->v));
            t4 = (t4 + t2);
            jtCalcPoint(t4, t0);
            t4 = 0xA8;
            t5 = (t5 + 0x1);
            t7 = 0xB8;
            t1 = (*(int *)((a4 + t4)));
            t6 = 0xEC;
            t0 = (*(int *)((a4 + t7)));
            t1 = (t1 + 0xC);
            t0 = (*(int *)((t0 + t6)));
            t0 = (t0 + 0xC);
            t0 = (*(int *)((t0 + t2)));
            *(unsigned int *)((t1 + t2)) = t0;
            t1 = (*(int *)((a4 + t4)));
            t0 = (*(int *)((a4 + t7)));
            t1 = (t1 + 0x10);
            t0 = (*(int *)((t0 + t6)));
            t0 = (t0 + 0x10);
            t0 = (*(int *)((t0 + t2)));
            *(unsigned int *)((t1 + t2)) = t0;
            t1 = (*(int *)((a4 + t4)));
            t0 = (*(int *)((a4 + t7)));
            t1 = (t1 + 0x14);
            t0 = (*(int *)((t0 + t6)));
            t0 = (t0 + 0x14);
            t0 = (*(int *)((t0 + t2)));
            *(unsigned int *)((t1 + t2)) = t0;
            t1 = (*(int *)((a4 + t4)));
            t0 = (*(int *)((a4 + t7)));
            t1 = (t1 + 0x18);
            t0 = (*(int *)((t0 + t6)));
            t0 = (t0 + 0x18);
            t0 = (*(int *)((t0 + t2)));
            *(unsigned int *)((t1 + t2)) = t0;
            t4 = (*(int *)((a4 + t4)));
            t7 = (*(int *)((a4 + t7)));
            t4 = (t4 + 0x1C);
            t6 = (*(int *)((t7 + t6)));
            t6 = (t6 + 0x1C);
            t6 = (*(int *)((t6 + t2)));
            t8 = t2;
            t2 = (t2 + 0x20);
            *(unsigned int *)((t4 + t8)) = t6;
        }
        t2 = t6;
        t5 = t7;
        t6 = t4;
        t4 = t0;
        t0 = t1;
        t1 = t3;
        t3 = (0x0 * 0xB0);
        t7 = 0x0;
        for (;;) {
            if ((unsigned int)((((struct oB4_int *)(a4))->v)) <= (unsigned int)t7) {
                break;
            }
            t0 = 0x6;
            t2 = 0x8C1046F0;
            t4 = ((((struct oB0_int *)(a4))->v));
            t4 = (t4 + t3);
            t5 = ((((struct oB8_int *)(a4))->v));
            t6 = ((((struct oF4_int *)(t5))->v));
            t6 = (t6 + t3);
            FUN_8c1046f0(t6, t4, t0);
            t0 = 0x6;
            t2 = 0x8C104724;
            t4 = ((((struct oB0_int *)(a4))->v));
            t4 = (t4 + t3);
            t4 = (t4 + 0x48);
            t5 = ((((struct oB8_int *)(a4))->v));
            t6 = ((((struct oF4_int *)(t5))->v));
            t6 = (t6 + t3);
            t6 = (t6 + 0x48);
            FUN_8c104724(t6, t4, t0);
            t0 = 0x90;
            t4 = ((((struct oB0_int *)(a4))->v));
            t2 = 0x8C1046DC;
            t4 = (t4 + t3);
            t4 = (t4 + t0);
            t5 = ((((struct oB8_int *)(a4))->v));
            t6 = ((((struct oF4_int *)(t5))->v));
            t6 = (t6 + t3);
            t6 = (t6 + t0);
            jtCalcPoint(t6, t4);
            t2 = 0xB0;
            t7 = (t7 + 0x1);
            t1 = 0xB8;
            t8 = (*(int *)((a4 + t2)));
            t4 = 0xA8;
            t5 = (*(int *)((a4 + t1)));
            t8 = (t8 + t4);
            t0 = 0xF4;
            t6 = 0xAC;
            t5 = (*(int *)((t5 + t0)));
            t5 = (t5 + t4);
            t5 = (*(int *)((t5 + t3)));
            *(unsigned int *)((t8 + t3)) = t5;
            t4 = (*(int *)((a4 + t2)));
            t5 = (*(int *)((a4 + t1)));
            t4 = (t4 + t6);
            t4 = (t4 + t3);
            u0 = (*(float *)(((((*(int *)((t5 + t0))) + t6) + t3) + 0x0)));
            t3 = (t3 + t2);
            *(float *)((t4 + 0x0)) = u0;
        }
        FUN_8c27a9f8();
        njTranslateEx((((((struct oB8_int *)(a4))->v)) + 0x4));
        FUN_8c27bdb0((((((struct oB8_int *)(a4))->v)) + 0x10), 0x0);
        FUN_8c27c48c((((((struct oB8_int *)(a4))->v)) + 0x1C));
        FUN_8c2766d4((a4 + 0xC0));
        FUN_8c27a8a0();
        FUN_8c27a9f8();
        FUN_8c2766d4((a4 + 0x100));
        t0 = (FUN_8c27a8a0());
    }
    return t0;
}
