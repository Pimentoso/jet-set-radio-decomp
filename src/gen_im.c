/* Straight-line functions with calls and guards (batch gen_im): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct oA8_uint { char p[0xA8]; unsigned int v; };
int FUN_8c0146d4(void);
int FUN_8c01714c(int);
int FUN_8c0d9fec(void);
int FUN_8c016420(int a4);

int FUN_8c016420(int a4)
{
    register int t2;

    FUN_8c01714c(0x4);
    FUN_8c0d9fec();
    t2 = FUN_8c0146d4();
    if (t2 == 12) {
        (((struct oA8_uint *)(a4))->v) = 0x8C01623C;
    } else {
        (((struct oA8_uint *)(a4))->v) = 0x8C014818;
    }
    return 0xA8;
}
