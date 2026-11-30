/* Straight-line functions with calls and guards (batch gen_in): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct oA8_uint { char p[0xA8]; unsigned int v; };
int FUN_8c0b408c(int);
int FUN_8c0f51d8(int);
int _jtActionGet(int);
int FUN_8c0164f8(int a4);

int FUN_8c0164f8(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x7);
    t1 = t0;
    if (t0 == 0) {
        t0 = _jtActionGet(0x217);
        if (t0 != 0) {
            FUN_8c0b408c(t0);
        }
        FUN_8c0f51d8(a4);
        (((struct oA8_uint *)(a4))->v) = 0x8C016548;
        return 0xA8;
    }
    return t1;
}
