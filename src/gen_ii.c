/* Straight-line functions with calls and guards (batch gen_ii): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct oA8_uint { char p[0xA8]; unsigned int v; };
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int FUN_8c014bec(int a4);
int FUN_8c01511c(int a4);
int FUN_8c015a34(int a4);

int FUN_8c014bec(int a4)
{
    _jtActionSet(a4, 0x8C024BB0, 0x8C024E24, 0x0, 0x0, 0x7C, 0xF, 0x0);
    (((struct oA8_uint *)(a4))->v) = 0x8C014C2C;
    return 0xA8;
}

int FUN_8c01511c(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x223);
    t1 = t0;
    if (t0 == 0) {
        (((struct oA8_uint *)(a4))->v) = 0x8C01514C;
        return 0xA8;
    }
    return t1;
}

int FUN_8c015a34(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x1C);
    t1 = t0;
    if (t0 == 0) {
        (((struct oA8_uint *)(a4))->v) = 0x8C015A5C;
        return 0xA8;
    }
    return t1;
}
