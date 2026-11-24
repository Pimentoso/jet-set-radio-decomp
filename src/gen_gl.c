/* Straight-line functions with calls and guards (batch gen_gl): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct oA8_short { char p[0xA8]; short v; };
int ADXAMP_ExecHndl(int);
int ADXB_ExecOneAiff(int);
int ADXB_ExecOneWav(int);
int FUN_8c2983a0(int);
int FUN_8c298ac0(int, int, int, int);
int FUN_8c298d84(int, int, int, int);
int ADXB_ExecHndl(int a4, int a5, int a6, int a7);
int FUN_8c298b7a(int a4, int a5, int a6, int a7);
int FUN_8c29e468(void);

int ADXB_ExecHndl(int a4, int a5, int a6, int a7)
{
    register int t14;

    if (((((struct oA8_short *)(a4))->v)) != 0) {
        if (((((struct oA8_short *)(a4))->v)) == 2) {
            return FUN_8c298d84(a4, a5, a6, a7);
        }
        if (((((struct oA8_short *)(a4))->v)) == 3) {
            return ADXB_ExecOneAiff(a4);
        }
        if (((((struct oA8_short *)(a4))->v)) == 4) {
            return FUN_8c2983a0(a4);
        }
        t14 = (((struct oA8_short *)(a4))->v);
        if (t14 == 1) {
            return ADXB_ExecOneWav(a4);
        }
        return t14;
    }
    return FUN_8c298ac0(a4, a5, a6, a7);
}

int FUN_8c298b7a(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = 0x8C346B70;
    for (;;) {
        t1 = *(short *)((t0 + 0x0));
        t3 = t1;
        if (t1 == 1) {
            t3 = (ADXB_ExecHndl(t0, a5, a6, a7));
        }
        t0 = (t0 + 0xAC);
        if ((unsigned int)t0 >= (unsigned int)0x8C3470D0) {
            break;
        }
    }
    return t3;
}

int FUN_8c29e468(void)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = 0x8C34DCF8;
    for (;;) {
        t1 = *(signed char *)((t0 + 0x0));
        t3 = t1;
        if (t1 == 1) {
            t3 = (ADXAMP_ExecHndl(t0));
        }
        t0 = (t0 + 0x30);
        if ((unsigned int)t0 >= (unsigned int)0x8C34DE78) {
            break;
        }
    }
    return t3;
}
