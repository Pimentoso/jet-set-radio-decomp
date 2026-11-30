/* Straight-line functions with calls and guards (batch gen_il): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct oA8_uint { char p[0xA8]; unsigned int v; };
int FUN_8c0146f8(void);
int FUN_8c01714c(int);
int FUN_8c0171fc(int);
int _jtActionGet(int);
int FUN_8c016334(int a4);
int FUN_8c0163f0(int a4);

int FUN_8c016334(int a4)
{
    int t2;

    FUN_8c01714c(0x4);
    FUN_8c0171fc(0x1);
    t2 = FUN_8c0146f8();
    if ((int)t2 <= (int)0xE) {
        if ((int)t2 >= (int)0xE) {
            (((struct oA8_uint *)(a4))->v) = 0x8C014818;
        } else {
            if (((int)t2 <= (int)0x7) && ((int)t2 >= (int)0x3)) {
                if (t2 != 3) {
                    if ((t2 != 5) && (t2 != 7)) {
                        (((struct oA8_uint *)(a4))->v) = 0x8C014818;
                    } else {
                        (((struct oA8_uint *)(a4))->v) = 0x8C014ECC;
                    }
                } else {
                    (((struct oA8_uint *)(a4))->v) = 0x8C014C84;
                }
            } else {
                (((struct oA8_uint *)(a4))->v) = 0x8C014818;
            }
        }
    } else {
        if (t2 != 15) {
            (((struct oA8_uint *)(a4))->v) = 0x8C014818;
        } else {
            (((struct oA8_uint *)(a4))->v) = 0x8C014ECC;
        }
    }
    return 0xA8;
}

int FUN_8c0163f0(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x9FF);
    t1 = t0;
    if (t0 == 0) {
        (((struct oA8_uint *)(a4))->v) = 0x8C016420;
        return 0xA8;
    }
    return t1;
}
