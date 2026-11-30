/* Straight-line functions with calls and guards (batch gen_io): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct oA8_uint { char p[0xA8]; unsigned int v; };
int _jtActionGet(int);
int FUN_8c016548(int a4);

int FUN_8c016548(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0xA00);
    t1 = t0;
    if (t0 == 0) {
        (((struct oA8_uint *)(a4))->v) = 0x8C016578;
        return 0xA8;
    }
    return t1;
}
