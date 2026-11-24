/* Straight-line functions with calls and guards (batch gen_hi): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o7A_short { char p[0x7A]; short v; };
struct o80_int { char p[0x80]; int v; };
struct o84_int { char p[0x84]; int v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_int { char p[0xAC]; int v; };
int FUN_8c06e37c(int, int, int, float);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0b9c24(int, int, int, int, float);
int FUN_8c0badc4(int);
int FUN_8c0bafc8(int, int, int, int);
int FUN_8c1045cc(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c296076(int);
int njSetTexture(int);
int njTranslateEx(int);
int FUN_8c0dd868(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c0dd868(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t5;
    register int t1;
    register float u0;
    register int t2;
    register int t3;
    register int t0;
    register int t4;

    t1 = 0x0;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        t4 = *(signed char *)(((a4 + 0x78) + 0x0));
        if ((int)(signed char)t4 > (int)t3) {
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            njTranslateEx((((((struct o6C_int *)(a4))->v)) + t2));
            FUN_8c1045cc((*(int *)((((((struct o70_int *)(a4))->v)) + t1))));
            njSetTexture(((((struct o84_int *)(a4))->v)));
            if (((((struct oA4_int *)(a4))->v)) != 0) {
                t5 = *(int *)(((a4 + 0x90) + t1));
                u0 = (float)t5;
                if (0.0f > (float)t5) {
                    u0 = ((float)t5 + 4.2949673e+09f);
                }
                FUN_8c0b9c24(((((struct o80_int *)(a4))->v)), ((((struct o8C_int *)(a4))->v)), 0x0, 0x8C1D0D30, u0);
                njSetTexture(((((struct oA8_int *)(a4))->v)));
                FUN_8c06e37c(((((struct oA4_int *)(a4))->v)), ((((struct oAC_int *)(a4))->v)), (*(int *)(((*(int *)0x8C1D0D30) + 0x8))), (*(float *)((((a4 + 0xB0) + t1) + 0x0))));
            } else {
                t5 = (((struct o8C_int *)(a4))->v);
                if (t5 != 0) {
                    FUN_8c0bafc8(((((struct o80_int *)(a4))->v)), t5, (*(int *)(((a4 + 0x90) + t1))), 0x0);
                } else {
                    FUN_8c296076(((((struct o80_int *)(a4))->v)));
                }
            }
            if ((((((struct o88_int *)(a4))->v)) != 0) && ((t0 = (((struct o7A_short *)(a4))->v), (unsigned short)t0 != 13) && ((unsigned short)t0 != 15))) {
                FUN_8c0badc4(((*(int *)0x8C2C72EC) - (*(int *)((((((struct o70_int *)(a4))->v)) + 0x4)))));
                t5 = *(int *)(((a4 + 0x90) + t1));
                u0 = (float)t5;
                if (0.0f > (float)t5) {
                    u0 = ((float)t5 + 4.2949673e+09f);
                }
                FUN_8c0b93c4(((((struct o88_int *)(a4))->v)), ((((struct o8C_int *)(a4))->v)), 0x6, u0);
            }
            FUN_8c27a8a0();
            t2 = (t2 + 0xC);
            t1 = (t1 + 0x4);
            t3 = (t3 + 0x1);
            continue;
        }
        break;
    }
    return (signed char)t4;
}
