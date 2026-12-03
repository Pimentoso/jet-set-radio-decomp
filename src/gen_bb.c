/* Straight-line functions with calls and guards (batch gen_bb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o148_int { char p[0x148]; int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o264_int { char p[0x264]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o9C_float { char p[0x9C]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oD0_float { char p[0xD0]; float v; };
struct oD8_float { char p[0xD8]; float v; };
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c104670(float, float, float);
int FUN_8c1046f0(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int FUN_8c282690(int);
int FUN_8c29452a(int);
int FUN_8c296062(int);
int njTranslateEx(int);
int read_dir(int);
int read_fat(int);
int sdPstmOnMemStop(int, int, int, int);
int sdSysErrTrap(int, int, int);
int vmsfs_isformat(int);
int sdPstmStopWrk(int a4, int a5, int a6, int a7);
int FUN_8c06e274(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0a3ce0(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0c047c(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int check_cache(int a4);


int FUN_8c06e274(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t26;
    register int t17;

    t26 = 0x0;
    if (a4 == 0) {
    } else {
        t26 = 0x1;
        if (((((struct o14C_int *)(a4))->v)) != 0) {
        } else {
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            njTranslateEx((((((struct oB8_int *)(a4))->v)) + 0x40));
            FUN_8c282690(0x0);
            FUN_8c104670(1.0f, -1.0f, -1.0f);
            FUN_8c27c48c((((((struct oB8_int *)(a4))->v)) + 0x4C));
            FUN_8c0b93c4((*(int *)0x8C184298), (*(int *)0x8C18433C), 0x2, (*(float *)((a5 + 0x0))));
            FUN_8c0be7d8((*(int *)0x8C18433C), a5, 0x0, 1.0f);
            FUN_8c27a8a0();
            t26 = (((int)((unsigned int)((int)((unsigned int)t17 - (unsigned int)t17)) - (((((((struct o148_int *)(a4))->v)) == 0)) ? 1u : 0u))) + 0x1);
        }
    }
    return t26;
}

int FUN_8c0a3ce0(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    (((struct oD0_float *)(a4))->v) = (((((((struct o94_float *)(a4))->v)) * ((((struct o84_float *)(a4))->v)))) + ((((struct oD0_float *)(a4))->v)));
    (((struct oD8_float *)(a4))->v) = (((((((struct o9C_float *)(a4))->v)) * ((((struct o84_float *)(a4))->v)))) + ((((struct oD8_float *)(a4))->v)));
    FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
    njTranslateEx((a4 + 0xD0));
    FUN_8c1045cc(a5);
    FUN_8c1045a0((-((((struct o78_int *)(a4))->v))));
    FUN_8c1045f8((-((((struct o80_int *)(a4))->v))));
    FUN_8c1046f0(0x8C1CA778, (a4 + 0x108), 0x4);
    return (FUN_8c27a8a0());
}

int FUN_8c0c047c(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            t2 = *(int *)((a5 + 0x0));
            t3 = *(int *)((t2 + 0x0));
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            t4 = ((int (*)(int, int, int, int))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE7DC)))))(t0, t3, a5, (*(int *)((t2 + 0x4))));
            if (((*(int *)((t0 + 0x0))) & 0x2) == 0) {
                FUN_8c27bdb0((t0 + 0x14), 0x0);
            }
            if (((*(int *)((t0 + 0x0))) & 0x4) == 0) {
                FUN_8c27c48c((t0 + 0x20));
            }
            t2 = *(int *)((t0 + 0x4));
            if (t2 != 0) {
                FUN_8c296062(t2);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x8);
            t2 = *(int *)((t0 + 0x2C));
            if (t2 != 0) {
                t3 = ((int (*)(int, int))(FUN_8c0c047c))(t2, a5);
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

