/* Straight-line functions with calls and guards (batch gen_ik): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
int FUN_8c014650(int);
int FUN_8c01714c(int);
int FUN_8c0ef8d8(int);
int FUN_8c27c50c(int);
int _jtActionGet(int);
int njCnkSetSimpleLight(float, float, float);
int njCnkSetSimpleLightIntensity(float, float);
int njInitCamera(int);
int FUN_8c024f28(int a4);
int FUN_8c024f5c(int a4);
int FUN_8c016304(int a4);
int FUN_8c0163c0(int a4);
int FUN_8c014c60(int a4);

int FUN_8c024f28(int a4)
{
    register int t4;

    t4 = (((struct o6C_int *)(a4))->v);
    if (t4 != 0) {
        
    } else {
        njInitCamera((a4 + 0x70));
        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
        return 0x6C;
    }
    return t4;
}

int FUN_8c024f5c(int a4)
{
    njCnkSetSimpleLight(0.0f, 0.0f, 1.0f);
    njCnkSetSimpleLightIntensity(1.0f, 0.5f);
    return (FUN_8c27c50c((a4 + 0x70)));
}

int FUN_8c016304(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x21F);
    t1 = t0;
    if (t0 == 0) {
        (((struct oA8_uint *)(a4))->v) = 0x8C016334;
        return 0xA8;
    }
    return t1;
}

int FUN_8c0163c0(int a4)
{
    FUN_8c014650(0xE);
    FUN_8c0ef8d8(a4);
    (((struct oA8_uint *)(a4))->v) = 0x8C0163F0;
    return 0xA8;
}

int FUN_8c014c60(int a4)
{
    FUN_8c01714c(0x7);
    (((struct oA8_uint *)(a4))->v) = 0x8C014C84;
    return 0xA8;
}
