/* Straight-line functions with calls and guards (batch gen_g): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o78_uint { char p[0x78]; unsigned int v; };
int _jtActionGet(int);
int FUN_8c1003ac(void);

int FUN_8c1003ac(void)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0xA03);
    t1 = t0;
    if (t0 != 0) {
        (((struct o78_uint *)(t0))->v) = 0x1;
        t1 = 0x78;
    }
    return t1;
}
