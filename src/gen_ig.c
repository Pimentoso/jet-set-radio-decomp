/* Straight-line functions with calls and guards (batch gen_ig): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o78_int { char p[0x78]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int FUN_8c0158c8(int a4);

int FUN_8c0158c8(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x7);
    t1 = t0;
    if (t0 == 0) {
        t0 = _jtActionGet(0x9);
        t1 = t0;
        if (t0 == 0) {
            t0 = (((struct o78_int *)(a4))->v);
            _jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, (((((t0 << 2) + t0) << 2) << 1) + 0x8C105F84), 0x0);
            (((struct oA8_uint *)(a4))->v) = 0x8C01594C;
            return 0xA8;
        }
    }
    return t1;
}
