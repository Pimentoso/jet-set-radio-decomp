/* Straight-line functions with calls and guards (batch gen_cy): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o10_float { char p[0x10]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
int FUN_8c0b7a94(int);
int FUN_8c0b7af0(int, int);
int FUN_8c0c8c34(int, int);
int FUN_8c0c8c48(int, int);
int FUN_8c0c8cec(int, int);
int FUN_8c1046f0(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
extern float _builtin_fipr(float *, float *);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_prefetch(void *);
int jtCalcPoint(int, int);
int njTranslateEx(int);
void FUN_8c0b7920(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c258860(int a4, int a5);

void FUN_8c0b7920(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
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
                if ((unsigned short)t1 != 2) {
                    if ((unsigned short)t1 != 3) {
                        if ((unsigned short)t1 != 4) {
                            break;
                        }
                        t1 = (*(int *)(((*(int *)((a5 + 0x0))) + 0x4)));
                        FUN_8c1046f0((*(int *)((t0 + 0x4))), t1, 0x8);
                        FUN_8c0c8c48(t1, ((*(int *)((a5 + 0x0))) + 0x20));
                        FUN_8c0b7af0(a6, ((*(int *)((a5 + 0x0))) + 0x20));
                    } else {
                        t1 = (*(int *)((t0 + 0x4)));
                        t2 = (*(int *)(((*(int *)((a5 + 0x0))) + 0x4)));
                        jtCalcPoint(t1, t2);
                        jtCalcPoint((t1 + 0xC), (t2 + 0xC));
                        t1 = (t1 + 0x18);
                        (((struct o18_float *)(t2))->v) = (*(float *)((t1 + 0x0)));
                        FUN_8c0c8cec(t2, ((*(int *)((a5 + 0x0))) + 0x20));
                        FUN_8c0b7af0(a6, ((*(int *)((a5 + 0x0))) + 0x20));
                    }
                } else {
                    t2 = (*(int *)((t0 + 0x4)));
                    t1 = (*(int *)(((*(int *)((a5 + 0x0))) + 0x4)));
                    jtCalcPoint(t2, t1);
                    t2 = (t2 + 0xC);
                    (((struct oC_float *)(t1))->v) = (*(float *)((t2 + 0x0)));
                    FUN_8c0c8c34(t1, ((*(int *)((a5 + 0x0))) + 0x20));
                    FUN_8c0b7af0(a6, ((*(int *)((a5 + 0x0))) + 0x20));
                }
            }
            FUN_8c0b7a94((*(int *)((t0 + 0x8))));
            t1 = *(int *)((a5 + 0x0));
            t2 = *(int *)(((t1 + 0x8) + 0x4));
            *(unsigned int *)(((t1 + 0x14) + 0x0)) = (*(int *)(((t1 + 0x8) + 0x0)));
            *(unsigned int *)(((t1 + 0x14) + 0x4)) = t2;
            *(unsigned int *)(((t1 + 0x14) + 0x8)) = (*(int *)(((t1 + 0x8) + 0x8)));
            jtCalcPoint((t0 + 0x30), ((*(int *)((a5 + 0x0))) + 0x8));
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x30);
            t1 = ((int (*)(int, int, int))(FUN_8c0b7920))((*(int *)((t0 + 0x3C))), a5, a6);
            FUN_8c27a8a0();
            t0 = (t0 + 0x40);
            t0 = (*(int *)((t0 + 0x0)));
            if (t0 != 0) continue;
            return;
        }
        for (;;) {
        }
    }
}

