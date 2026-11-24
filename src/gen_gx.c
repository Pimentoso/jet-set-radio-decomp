/* Straight-line functions with calls and guards (batch gen_gx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o58_float { char p[0x58]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o74_float { char p[0x74]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o80_float { char p[0x80]; float v; };
struct o98_int { char p[0x98]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_float { char p[0xAC]; float v; };
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0c35b8(int);
int FUN_8c0c3eac(float, float);
int FUN_8c0c4a40(float);
int FUN_8c236c9a(int);
int njCnkEasyDrawMotion(int, int, float);
int njControl3D(int);
int njSetTexture(int);
int FUN_8c101220(int a4);
int FUN_8c04da6c(int a4, float f4);
int FUN_8c05ae60(int a4, float f4);
int FUN_8c0ebcbc(int a4, float f4);
int FUN_8c0e29cc(int a4, float f4);
int FUN_8c0f1c80(int a4, float f4);
int FUN_8c0eedbc(int a4, float f4);
int FUN_8c04a8f8(int a4, float f4);
int FUN_8c04d3dc(int a4, float f4);

int FUN_8c101220(int a4)
{
    register int t2;
    register int t11;

    t2 = FUN_8c0c3eac(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    t11 = t2;
    if (t2 != 0) {
        njControl3D(0x400);
        FUN_8c0c35b8((a4 + 0x74));
        njSetTexture(((((struct o98_int *)(a4))->v)));
        t11 = (FUN_8c0b93c4(((((struct oA0_int *)(a4))->v)), ((((struct oA8_int *)(a4))->v)), 0x1, ((((struct oAC_float *)(a4))->v))));
    }
    return t11;
}

int FUN_8c04da6c(int a4, float f4)
{
    FUN_8c0c4a40(f4);
    njControl3D(0x400);
    njSetTexture(((((struct o50_int *)(a4))->v)));
    return (FUN_8c0b93c4(((((struct o4C_int *)(a4))->v)), ((((struct o54_int *)(a4))->v)), 0x1, ((((struct o58_float *)(a4))->v))));
}

int FUN_8c05ae60(int a4, float f4)
{
    FUN_8c0c4a40(f4);
    njControl3D(0x400);
    njSetTexture(((((struct o50_int *)(a4))->v)));
    return (FUN_8c0b93c4(((((struct o4C_int *)(a4))->v)), ((((struct o54_int *)(a4))->v)), 0x1, ((((struct o58_float *)(a4))->v))));
}

int FUN_8c0ebcbc(int a4, float f4)
{
    FUN_8c0c4a40(f4);
    njControl3D(0x400);
    njSetTexture(((((struct o50_int *)(a4))->v)));
    return (FUN_8c0b93c4(((((struct o4C_int *)(a4))->v)), ((((struct o54_int *)(a4))->v)), 0x1, ((((struct o58_float *)(a4))->v))));
}

int FUN_8c0e29cc(int a4, float f4)
{
    FUN_8c0c4a40(f4);
    njControl3D(0x400);
    njSetTexture(((((struct o50_int *)(a4))->v)));
    return (njCnkEasyDrawMotion(((((struct o4C_int *)(a4))->v)), ((((struct o54_int *)(a4))->v)), ((((struct o58_float *)(a4))->v))));
}

int FUN_8c0f1c80(int a4, float f4)
{
    FUN_8c0c4a40(f4);
    njControl3D(0x400);
    njSetTexture(((((struct o50_int *)(a4))->v)));
    return (njCnkEasyDrawMotion(((((struct o4C_int *)(a4))->v)), ((((struct o54_int *)(a4))->v)), ((((struct o58_float *)(a4))->v))));
}

int FUN_8c0eedbc(int a4, float f4)
{
    FUN_8c0c4a40(f4);
    njControl3D(0x0);
    return (FUN_8c0b93c4(((((struct o6C_int *)(a4))->v)), ((((struct o70_int *)(a4))->v)), 0x1, ((((struct o80_float *)(a4))->v))));
}

int FUN_8c04a8f8(int a4, float f4)
{
    FUN_8c0c4a40(f4);
    njControl3D(0x400);
    njSetTexture(((((struct o50_int *)(a4))->v)));
    return (FUN_8c236c9a(((((struct o4C_int *)(a4))->v))));
}

int FUN_8c04d3dc(int a4, float f4)
{
    FUN_8c0c4a40(f4);
    njControl3D(0x400);
    njSetTexture(((((struct o50_int *)(a4))->v)));
    return (FUN_8c236c9a(((((struct o4C_int *)(a4))->v))));
}
