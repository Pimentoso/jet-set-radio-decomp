/* Straight-line functions with calls and guards (batch gen_gt): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o6C_int { char p[0x6C]; int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o86C_int { char p[0x86C]; int v; };
struct o98_int { char p[0x98]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_float { char p[0xAC]; float v; };
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c35b8(int);
int FUN_8c0c3eac(float, float);
int FUN_8c0c4a40(void);
int FUN_8c1045a0(int);
int FUN_8c104670(float, float, float);
int FUN_8c272f22(int, int);
int FUN_8c272f2c(int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int njControl3D(int);
int njSetTexture(int);
int njTranslateEx(int);
int FUN_8c04805c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c101cc0(int a4);

int FUN_8c04805c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[3];
    register int t0;
    register int t1;
    register int t16;
    register int t2;
    register int t5;

    t0 = *(int *)((a4 + 0x18));
    (((struct o80_uint *)(a4))->v) = 0x0;
    t1 = (((struct o86C_int *)(t0))->v);
    t16 = t1;
    if (t1 != 0) {
        t2 = (((struct o7C_int *)(a4))->v);
        t5 = *(int *)((((((t2 << 1) + t2) << 2) + (t0 + 0x674)) + 0x4));
        *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)((((((t2 << 1) + t2) << 2) + (t0 + 0x674)) + 0x0)));
        *(unsigned int *)((((int)stk + 0) + 0x4)) = t5;
        *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)((((((t2 << 1) + t2) << 2) + (t0 + 0x674)) + 0x8)));
        FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
        njTranslateEx(((int)stk + 0));
        FUN_8c1045a0(0x4000);
        FUN_8c104670(1.0f, 1.0f, 1.0f);
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
        FUN_8c2766d4((a4 + 0x2C));
        FUN_8c27a8a0();
        FUN_8c0be7d8(((((struct o74_int *)(a4))->v)), (a4 + 0x78), 0x0, 1.20000005f);
        (((struct o80_uint *)(a4))->v) = 0x1;
        t16 = 0x80;
    }
    return t16;
}

int FUN_8c101cc0(int a4)
{
    register int t2;
    register int t19;

    t2 = FUN_8c0c3eac(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    t19 = t2;
    if (t2 != 0) {
        if ((int)((((struct o6C_int *)(a4))->v)) >= (int)0x3) {
            njControl3D(0xC20);
            FUN_8c272f22(0xFFFFFFFF, 0x800);
            FUN_8c272f2c((a4 + 0xC0));
        } else {
            njControl3D(0x400);
        }
        FUN_8c0c4a40();
        FUN_8c0c35b8((a4 + 0x74));
        njSetTexture(((((struct o98_int *)(a4))->v)));
        t19 = (FUN_8c0b93c4(((((struct oA0_int *)(a4))->v)), ((((struct oA8_int *)(a4))->v)), 0x1, ((((struct oAC_float *)(a4))->v))));
    }
    return t19;
}
