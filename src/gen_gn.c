/* Straight-line functions with calls and guards (batch gen_gn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o24_float { char p[0x24]; float v; };
struct o28_ushort { char p[0x28]; unsigned short v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
int FUN_8c0b736c(int, int, int);
int FUN_8c0b78d0(int, int, int);
int FUN_8c0b8664(void);
int FUN_8c0b8a9c(void);
int FUN_8c0b8ce8(void);
int FUN_8c0be8d0(int, int, float);
int FUN_8c0bee14(int, int, float);
int FUN_8c0bf2b4(int, int, float);
int FUN_8c0bf95c(int, int, float);
float FUN_8c104968(int, int);
int FUN_8c0b6ee8(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4);
int FUN_8c0b7238(int a4, int a5, int a6, int a7, int a8, float f4);
int FUN_8c0b72d0(int a4, int a5, int a6, int a7, int a8, float f4);
int FUN_8c0b77cc(int a4, int a5, int a6, int a7, int a8, float f4);
int FUN_8c0b7830(int a4, int a5, int a6, int a7, int a8, float f4);

int FUN_8c0b6ee8(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4)
{
    register int t0;

    if (a4 == 0) {
        for (;;) {
        }
    }
    if (a8 != 0) {
        *(unsigned int *)((a8 + 0x0)) = 0x0;
    }
    t0 = *(int *)((a5 + 0x4));
    *(unsigned int *)(((a4 + 0x18) + 0x0)) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((a4 + 0x18) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x18) + 0x8)) = (*(int *)((a5 + 0x8)));
    t0 = *(int *)((a6 + 0x4));
    *(unsigned int *)((a4 + 0x0)) = (*(int *)((a6 + 0x0)));
    *(unsigned int *)((a4 + 0x4)) = t0;
    *(unsigned int *)((a4 + 0x8)) = (*(int *)((a6 + 0x8)));
    t0 = *(int *)((a7 + 0x4));
    *(unsigned int *)(((a4 + 0xC) + 0x0)) = (*(int *)((a7 + 0x0)));
    *(unsigned int *)(((a4 + 0xC) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0xC) + 0x8)) = (*(int *)((a7 + 0x8)));
    (((struct o24_float *)(a4))->v) = f4;
    (((struct o28_ushort *)(a4))->v) = a10;
    (((struct o2C_float *)(a4))->v) = (((*(float *)((a7 + 0x0))) + (*(float *)((a6 + 0x0)))) * 0.5f);
    (((struct o30_float *)(a4))->v) = ((((((struct o4_float *)(a7))->v)) + ((((struct o4_float *)(a6))->v))) * 0.5f);
    (((struct o34_float *)(a4))->v) = ((((((struct o8_float *)(a7))->v)) + ((((struct o8_float *)(a6))->v))) * 0.5f);
    (((struct o38_float *)(a4))->v) = (f4 + (((FUN_8c104968(a6, a7)) * 0.5f)));
    t0 = FUN_8c0b8664();
    *(unsigned int *)((t0 + 0x0)) = a4;
    *(unsigned int *)((t0 + 0x4)) = a8;
    *(unsigned int *)((t0 + 0x8)) = a9;
    return t0;
}

int FUN_8c0b7238(int a4, int a5, int a6, int a7, int a8, float f4)
{
    register int t8;

    *(unsigned int *)0x8C2F8498 = a8;
    if (a5 != 0) {
        FUN_8c0bee14(a4, a5, f4);
    } else {
        FUN_8c0b736c((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8))), (a4 + 0x10));
    }
    if (a4 == 0) {
        for (;;) {
        }
    }
    if (a6 != 0) {
        *(unsigned int *)((a6 + 0x0)) = 0x0;
    }
    t8 = FUN_8c0b8a9c();
    *(unsigned int *)((t8 + 0x0)) = a4;
    *(unsigned int *)((t8 + 0x4)) = a6;
    *(unsigned int *)((t8 + 0x8)) = a7;
    return t8;
}

int FUN_8c0b72d0(int a4, int a5, int a6, int a7, int a8, float f4)
{
    register int t8;

    *(unsigned int *)0x8C2F8498 = a8;
    if (a5 != 0) {
        FUN_8c0bf95c(a4, a5, f4);
    } else {
        FUN_8c0b736c((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8))), (a4 + 0x10));
    }
    if (a4 == 0) {
        for (;;) {
        }
    }
    if (a6 != 0) {
        *(unsigned int *)((a6 + 0x0)) = 0x0;
    }
    t8 = FUN_8c0b8a9c();
    *(unsigned int *)((t8 + 0x0)) = a4;
    *(unsigned int *)((t8 + 0x4)) = a6;
    *(unsigned int *)((t8 + 0x8)) = a7;
    return t8;
}

int FUN_8c0b77cc(int a4, int a5, int a6, int a7, int a8, float f4)
{
    register int t8;

    *(unsigned int *)0x8C2F8498 = a8;
    if (a5 != 0) {
        FUN_8c0be8d0(a4, a5, f4);
    } else {
        FUN_8c0b78d0((*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), (a4 + 0x14));
    }
    if (a4 == 0) {
        for (;;) {
        }
    }
    if (a6 != 0) {
        *(unsigned int *)((a6 + 0x0)) = 0x0;
    }
    t8 = FUN_8c0b8ce8();
    *(unsigned int *)((t8 + 0x0)) = a4;
    *(unsigned int *)((t8 + 0x4)) = a6;
    *(unsigned int *)((t8 + 0x8)) = a7;
    return t8;
}

int FUN_8c0b7830(int a4, int a5, int a6, int a7, int a8, float f4)
{
    register int t8;

    *(unsigned int *)0x8C2F8498 = a8;
    if (a5 != 0) {
        FUN_8c0bf2b4(a4, a5, f4);
    } else {
        FUN_8c0b78d0((*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), (a4 + 0x14));
    }
    if (a4 == 0) {
        for (;;) {
        }
    }
    if (a6 != 0) {
        *(unsigned int *)((a6 + 0x0)) = 0x0;
    }
    t8 = FUN_8c0b8ce8();
    *(unsigned int *)((t8 + 0x0)) = a4;
    *(unsigned int *)((t8 + 0x4)) = a6;
    *(unsigned int *)((t8 + 0x8)) = a7;
    return t8;
}
