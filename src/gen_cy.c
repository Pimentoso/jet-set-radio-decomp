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
#pragma inline_asm(iaMovca)
static void iaMovca(int v, void *p)
{
    MOV R4,R0
    .DATA.W H'05C3
}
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

int FUN_8c258860(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    float u17[4];
    float u21[4];
    float u66[4];
    float u67[4];

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o4_float *)((a4 + 0x4)))->v);
    u3 = (((struct o4_float *)(((a4 + 0x4) + 0x4)))->v);
    t0 = *(int *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
    t1 = *(int *)((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
    t2 = *(int *)(((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
    _builtin_prefetch((void *)t1);
    u4 = (((struct o4_float *)(((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u5 = (((struct o4_float *)((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u6 = (((struct o4_float *)(((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u7 = (((struct o4_float *)((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    t3 = t0;
    t0 = t1;
    t1 = 0x0;
    for (;;) {
        u8 = *(float *)((t0 + 0x0));
        t0 = (t0 + 0x4);
        u9 = *(float *)((t0 + 0x0));
        t0 = (t0 + 0x4);
        u10 = *(float *)((t0 + 0x0));
        t0 = (t0 + 0x4);
        u17[0] = u8;
        u17[1] = u9;
        u17[2] = u10;
        u17[3] = 1.0f;
        _builtin_ftrv(u17, u17);
        u8 = *(float *)((t0 + 0x0));
        t0 = (t0 + 0x4);
        u9 = *(float *)((t0 + 0x0));
        t0 = (t0 + 0x4);
        u10 = *(float *)((t0 + 0x0));
        t0 = (t0 + 0x4);
        u21[0] = u8;
        u21[1] = u9;
        u21[2] = u10;
        u21[3] = 0.0f;
        _builtin_ftrv(u21, u21);
        t4 = *(int *)((t0 + 0x0));
        t0 = (t0 + 0x4);
        if ((unsigned char)((unsigned int)a5 >> 8) == 0) {
            iaMovca((unsigned char)((unsigned int)a5 >> 8), (void *)(((((short)t4 << 2) << 2) << 1) + t2));
            u8 = ((float)((unsigned int)t4 >> 16) * 0.00392156839f);
            u9 = ((float)((unsigned int)t4 >> 16) * 0.00392156839f);
            u10 = ((float)((unsigned int)t4 >> 16) * 0.00392156839f);
            *(float *)(((((((((short)t4 << 2) << 2) << 1) + t2) + 0x20) - 0x8) + 0x0)) = (u21[2] * u8);
            *(float *)((((((((((short)t4 << 2) << 2) << 1) + t2) + 0x20) - 0x8) + 0x0) + 4)) = 0.00392156839f;
            u8 = ((float)((unsigned int)t4 >> 16) * 0.00392156839f);
            *(float *)((((((((((short)t4 << 2) << 2) << 1) + t2) + 0x20) - 0x8) - 0x8) + 0x0)) = (u21[0] * u10);
            *(float *)(((((((((((short)t4 << 2) << 2) << 1) + t2) + 0x20) - 0x8) - 0x8) + 0x0) + 4)) = (u21[1] * u9);
            u9 = ((float)((unsigned int)t4 >> 16) * 0.00392156839f);
            *(float *)(((((((((((short)t4 << 2) << 2) << 1) + t2) + 0x20) - 0x8) - 0x8) - 0x8) + 0x0)) = (u17[2] * u8);
            *(float *)((((((((((((short)t4 << 2) << 2) << 1) + t2) + 0x20) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = ((float)((unsigned int)t4 >> 16) * 0.00392156839f);
            u8 = ((float)((unsigned int)t4 >> 16) * 0.00392156839f);
            *(float *)((((((((((((short)t4 << 2) << 2) << 1) + t2) + 0x20) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = (u17[0] * u8);
            *(float *)(((((((((((((short)t4 << 2) << 2) << 1) + t2) + 0x20) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = (u17[1] * u9);
        } else {
            _builtin_prefetch((void *)(((((short)t4 << 2) << 2) << 1) + t2));
            if ((unsigned char)((unsigned int)a5 >> 8) == 1) {
                u8 = ((float)((unsigned int)t4 >> 16) * 0.00392156839f);
                u9 = (*(float *)(((((((short)t4 << 2) << 2) << 1) + t2) + 0x0)));
                u9 = u9 + u8 * u17[0];
                *(float *)(((((((short)t4 << 2) << 2) << 1) + t2) + 0x0)) = u9;
                u8 = ((float)((unsigned int)t4 >> 16) * 0.00392156839f);
                u9 = ((((struct o4_float *)((((((short)t4 << 2) << 2) << 1) + t2)))->v));
                u9 = u9 + u8 * u17[1];
                (((struct o4_float *)((((((short)t4 << 2) << 2) << 1) + t2)))->v) = u9;
                u8 = ((float)((unsigned int)t4 >> 16) * 0.00392156839f);
                u9 = ((((struct o4_float *)(((((((short)t4 << 2) << 2) << 1) + t2) + 0x4)))->v));
                u9 = u9 + u8 * u17[2];
                (((struct o4_float *)(((((((short)t4 << 2) << 2) << 1) + t2) + 0x4)))->v) = u9;
                u8 = ((float)((unsigned int)t4 >> 16) * 0.00392156839f);
                u9 = ((((struct o8_float *)((((((((short)t4 << 2) << 2) << 1) + t2) + 0x4) + 0x4)))->v));
                u9 = u9 + u8 * u21[0];
                (((struct o8_float *)((((((((short)t4 << 2) << 2) << 1) + t2) + 0x4) + 0x4)))->v) = u9;
                u8 = ((float)((unsigned int)t4 >> 16) * 0.00392156839f);
                u9 = ((((struct o4_float *)(((((((((short)t4 << 2) << 2) << 1) + t2) + 0x4) + 0x4) + 0x8)))->v));
                u9 = u9 + u8 * u21[1];
                (((struct o4_float *)(((((((((short)t4 << 2) << 2) << 1) + t2) + 0x4) + 0x4) + 0x8)))->v) = u9;
                u8 = ((float)((unsigned int)t4 >> 16) * 0.00392156839f);
                u9 = ((((struct o4_float *)((((((((((short)t4 << 2) << 2) << 1) + t2) + 0x4) + 0x4) + 0x8) + 0x4)))->v));
                u9 = u9 + u8 * u21[2];
                (((struct o4_float *)((((((((((short)t4 << 2) << 2) << 1) + t2) + 0x4) + 0x4) + 0x8) + 0x4)))->v) = u9;
            } else {
                u8 = ((float)((unsigned int)t4 >> 16) * 0.00392156839f);
                u9 = (*(float *)(((((((short)t4 << 2) << 2) << 1) + t2) + 0x0)));
                u9 = u9 + u8 * u17[0];
                u8 = ((float)((unsigned int)t4 >> 16) * 0.00392156839f);
                u10 = ((((struct o4_float *)((((((short)t4 << 2) << 2) << 1) + t2)))->v));
                u10 = u10 + u8 * u17[1];
                u8 = ((float)((unsigned int)t4 >> 16) * 0.00392156839f);
                u11 = ((((struct o4_float *)(((((((short)t4 << 2) << 2) << 1) + t2) + 0x4)))->v));
                u11 = u11 + u8 * u17[2];
                u8 = ((float)((unsigned int)t4 >> 16) * 0.00392156839f);
                u12 = ((((struct o4_float *)(((((((((short)t4 << 2) << 2) << 1) + t2) + 0x4) + 0x4) + 0x4)))->v));
                u12 = u12 + u8 * u21[0];
                u8 = ((float)((unsigned int)t4 >> 16) * 0.00392156839f);
                u13 = ((((struct o4_float *)((((((((((short)t4 << 2) << 2) << 1) + t2) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
                u13 = u13 + u8 * u21[1];
                u8 = ((float)((unsigned int)t4 >> 16) * 0.00392156839f);
                u14 = ((((struct o4_float *)(((((((((((short)t4 << 2) << 2) << 1) + t2) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
                u14 = u14 + u8 * u21[2];
                *(float *)((((((((((((((short)t4 << 2) << 2) << 1) + t2) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 24) + 0x0)) = u11;
                u66[0] = (u0 * u3);
                u66[1] = (u1 * u3);
                u66[2] = (u2 * u3);
                u66[3] = 0.0f;
                u67[0] = u12;
                u67[1] = u13;
                u67[2] = u14;
                u67[3] = u12;
                u8 = _builtin_fipr(u66, u67);
                *(float *)((((((((((((((((short)t4 << 2) << 2) << 1) + t2) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 24) + 0x20) - 0x4) + 0x0)) = u13;
                *(float *)(((((((((((((((((short)t4 << 2) << 2) << 1) + t2) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 24) + 0x20) - 0x4) - 0x4) + 0x0)) = u12;
                u12 = (u10 * u5);
                u10 = (u9 * u4);
                *(float *)(((((((((((((((((((short)t4 << 2) << 2) << 1) + t2) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 24) + 0x20) - 0x4) - 0x4) - 4) - 0x4) + 0x0)) = u8;
                if (!(u11 > 1.0f)) {
                    t1 = (t1 + 0x1);
                }
                *(float *)((((((((((((((((((((short)t4 << 2) << 2) << 1) + t2) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 24) + 0x20) - 0x4) - 0x4) - 4) - 0x4) - 0x4) + 0x0)) = (1.0f / u11);
                *(float *)(((((((((((((((((((((short)t4 << 2) << 2) << 1) + t2) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 24) + 0x20) - 0x4) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x0)) = (((u12 * (1.0f / u11))) + u7);
                u9 = (u8 * u8);
                u12 = (u8 * u8);
                *(float *)((((((((((((((((((((((short)t4 << 2) << 2) << 1) + t2) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 24) + 0x20) - 0x4) - 0x4) - 4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (((u10 * (1.0f / u11))) + u6);
                u10 = (u9 * u12);
                u11 = (u9 * u12);
                u9 = (u10 * u11);
                u12 = (u10 * u11);
                u10 = (u9 * u12);
                (((struct o10_float *)(((((((((((((((((((((short)t4 << 2) << 2) << 1) + t2) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 24) + 0x20) - 0x4) - 0x4) - 4) - 0x4) - 0x4) - 0x4) - 0x4)))->v) = (u10 * u8);
            }
        }
        t3 = (t3 - 0x1);
        if (t3 == 0) {
            break;
        }
    }
    return t1;
}
