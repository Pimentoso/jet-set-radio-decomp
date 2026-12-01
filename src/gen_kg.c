/* Straight-line functions with calls and guards (batch gen_kg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct oDC_float { char p[0xDC]; float v; };
int FUN_8c03e0b8(int);
int FUN_8c059c18(int);
int FUN_8c0b6fec(int, int);
int FUN_8c0c2ee4(int);
int FUN_8c0c321c(int);
int FUN_8c0c323c(int, float);
int FUN_8c0f61f4(int);
int FUN_8c2766d4(int);
int _jtActionGet(int);
int FUN_8c0f4ef8(int a4);

int FUN_8c0f4ef8(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x6A);
    if (t0 != 0) {
        FUN_8c0c321c((t0 + 0xB8));
        FUN_8c0c323c((t0 + 0xD0), ((((struct oDC_float *)(t0))->v)));
    }
    t0 = *(int *)0x8C20D2BC;
    if (t0 != 0) {
        FUN_8c0b6fec(t0, 0x62);
    } else {
        t1 = t0;
    }
    FUN_8c0c2ee4(t1);
    FUN_8c059c18(a4);
    FUN_8c03e0b8(a4);
    FUN_8c0f61f4(a4);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    return 0xFFFFFFFF;
}
