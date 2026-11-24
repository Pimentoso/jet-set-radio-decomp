/* Straight-line functions with calls and guards (batch gen_er): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o100_uint { char p[0x100]; unsigned int v; };
struct o104_uint { char p[0x104]; unsigned int v; };
struct o108_uint { char p[0x108]; unsigned int v; };
struct o10C_float { char p[0x10C]; float v; };
struct o110_float { char p[0x110]; float v; };
struct o114_float { char p[0x114]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
int FUN_8c230ffc(int, int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int jtColiObjectMalloc(int, int, int, int);
int jtStageGetStageObjectID(int, int);
int njCalcPoint(int, int, int);
int njTranslateEx(int);
int FUN_8c0a0474(int a4, int a5);

int FUN_8c0a0474(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t1 = 0x0;
    if ((int)t0 < 0) {
    } else {
        t1 = _jtActionSetInit(a4, 0x8C0A0698, 0x8C0A070C, 0x8C0A062C, 0x8C0A0664, 0x118, (t0), 0x0, 0x0);
        if (t1 != 0) {
            t0 = *(int *)((a5 + 0x0));
            t3 = *(int *)(((a5 + 0x4) + 0x4));
            (((struct oF4_uint *)(t1))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
            *(unsigned int *)(((t1 + 0xF4) + 0x4)) = t3;
            *(unsigned int *)(((t1 + 0xF4) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
            (((struct o100_uint *)(t1))->v) = (*(int *)((a5 + 0x10)));
            (((struct o104_uint *)(t1))->v) = (*(int *)((a5 + 0x14)));
            (((struct o108_uint *)(t1))->v) = (*(int *)((a5 + 0x18)));
            (((struct o10C_float *)(t1))->v) = ((((struct o1C_float *)(a5))->v));
            (((struct o110_float *)(t1))->v) = ((((struct o20_float *)(a5))->v));
            (((struct o114_float *)(t1))->v) = ((((struct o24_float *)(a5))->v));
            (((struct o7C_uint *)(t1))->v) = (*(int *)(((*(int *)0x8C2E4B64) + (t0 << 2))));
            FUN_8c27a9f8();
            njTranslateEx((t1 + 0xF4));
            FUN_8c27bdb0((t1 + 0x100), 0x0);
            FUN_8c27c48c((t1 + 0x10C));
            (((struct o78_uint *)(t1))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, (*(int *)(((*(int *)0x8C2E4B64) + (t0 << 2))))));
            t0 = (((struct o7C_int *)(t1))->v);
            t3 = *(short *)((t0 + 0x0));
            if ((unsigned short)t3 == 4) {
                FUN_8c230ffc(0x0, (*(int *)((t0 + 0x4))), (t1 + 0x84), 0x8);
            } else {
                if ((unsigned short)t3 == 2) {
                    njCalcPoint(0x0, (*(int *)((t0 + 0x4))), (t1 + 0xE4));
                    (((struct oF0_float *)(t1))->v) = ((((struct oC_float *)((*(int *)((((((struct o7C_int *)(t1))->v)) + 0x4)))))->v));
                }
            }
            FUN_8c27a8a0();
            (((struct o74_uint *)(t1))->v) = a5;
        }
    }
    return t1;
}
