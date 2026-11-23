/* Straight-line functions with calls and guards (batch gen_dh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c0cc7d4(void);
int FUN_8c0cc824(void);
int FUN_8c0cc838(void);
int FUN_8c0cc84c(void);
int FUN_8c0cc860(float);
int FUN_8c0cc874(void);
int FUN_8c0cc888(void);
int FUN_8c0cc89c(float);
int FUN_8c0cc970(int);
int FUN_8c0cc9e8(int, int);
int FUN_8c0cca64(int, float, float, float);
int FUN_8c0cca88(int, int);
int FUN_8c0ccab0(int, int);
int FUN_8c0ccad0(int, int);
int FUN_8c0ccaf8(int, int);
int FUN_8c0ccb20(int, int);
int FUN_8c0ccb48(int, int, float);
int FUN_8c0ccb70(int, int, int);
int FUN_8c0ccbdc(int, int, int, int);
int FUN_8c0ccc50(int, int);
int FUN_8c0cccb0(int);
int FUN_8c0cd534(int, int, int, int);
int FUN_8c0cd5e0(int, float, float, float);
int FUN_8c0cd604(int, int, float);
int FUN_8c0cd624(int, int);
int FUN_8c0cd64c(int, int);
int FUN_8c0cd674(int, int);
int FUN_8c0cd6ac(int, int);
int FUN_8c0cd6d4(int, int, float);
int FUN_8c0cd6fc(int, int, int, int);
int FUN_8c0cd770(int, int, int);
int FUN_8c0cd818(int, int);
int FUN_8c0cd848(int);
int FUN_8c0cdeb4(void);
int FUN_8c0cdf1c(float, float, float);
int FUN_8c0cdf78(int);
int FUN_8c0cdf98(int, float);
int FUN_8c0ce040(int, int, float);
int FUN_8c0ce0e0(int, float);
int FUN_8c0ce188(int, int, float);
int FUN_8c0ce2d0(void);
int FUN_8c0ce2dc(void);
int FUN_8c0ce334(void);
int FUN_8c0ce360(int, int);
int FUN_8c0ce3e4(int);
int FUN_8c0cf028(void);
int FUN_8c0cf090(float, float, float);
int FUN_8c0cf0ec(int);
int FUN_8c0cf11c(int);
int FUN_8c0cf14c(int, float);
int FUN_8c0cf1fc(int, int, float);
int FUN_8c0cf2a4(int, float);
int FUN_8c0cf354(int, int, float);
int FUN_8c0cf3fc(int, int);
int FUN_8c0cf480(int);
int FUN_8c0cf4d4(void);
int FUN_8c0d0010(void);
int FUN_8c0d00b0(float, float, float);
int FUN_8c0d00f8(float, float, float);
int FUN_8c0d0140(int);
int FUN_8c0d01ac(int, int);
int FUN_8c0d022c(int, int);
int FUN_8c0d02b4(float, float, float);
int FUN_8c0d02fc(float, float, float);
int FUN_8c0d03a8(void);
int FUN_8c0de524(float, float, float);
int FUN_8c0de95c(int, float, float, float);
int FUN_8c0e32f0(int, float, float, float);
int FUN_8c0e33a0(int, int);
int FUN_8c0e3968(int, int);
int FUN_8c0e4fb8(int, int, int, int, float, float);
int FUN_8c0e4fc4(int, int, int, int, float, float);
int FUN_8c0e4fd0(int, int, int, int, float, float);
int FUN_8c0e4fdc(int, int, int, int, float, float);
int FUN_8c0e4fe8(int, int, int, int, float, float);
int FUN_8c0e4ff4(int, int, int, int, float, float);
int FUN_8c0e5000(void);
int FUN_8c0e51d8(int, int, int, int);
int FUN_8c0e5310(int, int, int, int, float, float);
int FUN_8c0e531c(int, int, int, int, float, float);
int FUN_8c0e5328(int, int, int, int, float, float);
int FUN_8c0e5334(int, int, int, int, float, float);
int FUN_8c0e5340(int, int, int, int, float, float);
int FUN_8c0e534c(int, int, int, int, float, float);
int FUN_8c0cc108(int a4);
int FUN_8c0cc244(int a4);
int FUN_8c0cc378(int a4);
int FUN_8c0cbffc(int a4, int a5, int a6, int a7);
int FUN_8c0cc49c(int a4);
int FUN_8c0cbde0(int a4, int a5, int a6, int a7);
int FUN_8c0df04c(int a4, int a5, int a6, int a7);
int FUN_8c0cc684(int a4);
int FUN_8c0cbee4(int a4, float f4);

int FUN_8c0cc108(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a4 + 0x0));
    t1 = 0x2C;
    if ((int)t0 <= (int)0x2C) {
        t2 = 0x20;
        if ((int)t0 >= (int)0x20) {
            switch (((t0 - 0x20) << 2)) {
                case 0:
                {
                    t0 = (FUN_8c0cc970((*(int *)((a4 + 0x4)))));
                }
                    break;
                case 4:
                {
                    t0 = (FUN_8c0cc9e8((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8)))));
                }
                    break;
                case 8:
                {
                    t0 = (FUN_8c0cca64((*(int *)((a4 + 0x4))), (float)(*(int *)((a4 + 0x8))), (float)(*(int *)((a4 + 0xC))), (float)(*(int *)((a4 + 0x10)))));
                }
                    break;
                case 12:
                {
                    t0 = (FUN_8c0cca88((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8)))));
                }
                    break;
                case 16:
                {
                    t0 = (FUN_8c0ccab0((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8)))));
                }
                    break;
                case 20:
                {
                    t0 = (FUN_8c0ccad0((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8)))));
                }
                    break;
                case 24:
                {
                    t0 = (FUN_8c0ccaf8((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8)))));
                }
                    break;
                case 28:
                {
                    t0 = (FUN_8c0ccb20((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8)))));
                }
                    break;
                case 32:
                {
                    t0 = (FUN_8c0ccb48((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8))), (float)(*(int *)((a4 + 0xC)))));
                }
                    break;
                case 36:
                {
                    t0 = (FUN_8c0ccb70((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC)))));
                }
                    break;
                case 40:
                {
                    t0 = (FUN_8c0ccbdc((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x10)))));
                }
                    break;
                case 44:
                {
                    t0 = (FUN_8c0ccc50((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8)))));
                }
                    break;
                default:
                {
                    t0 = (FUN_8c0cccb0((*(int *)((a4 + 0x4)))));
                }
                    break;
            }
            t2 = t0;
        }
        t1 = t2;
    }
    return t1;
}

int FUN_8c0cc244(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a4 + 0x0));
    t1 = 0x38;
    if ((int)t0 <= (int)0x38) {
        t2 = 0x2D;
        if ((int)t0 >= (int)0x2D) {
            switch (((t0 - 0x2D) << 2)) {
                case 0:
                {
                    t0 = (FUN_8c0cd534((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x10)))));
                }
                    break;
                case 4:
                {
                    t0 = (FUN_8c0cd5e0((*(int *)((a4 + 0x4))), (float)(*(int *)((a4 + 0x8))), (float)(*(int *)((a4 + 0xC))), (float)(*(int *)((a4 + 0x10)))));
                }
                    break;
                case 8:
                {
                    t0 = (FUN_8c0cd604((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8))), (float)(*(int *)((a4 + 0xC)))));
                }
                    break;
                case 12:
                {
                    t0 = (FUN_8c0cd624((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8)))));
                }
                    break;
                case 16:
                {
                    t0 = (FUN_8c0cd64c((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8)))));
                }
                    break;
                case 20:
                {
                    t0 = (FUN_8c0cd674((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8)))));
                }
                    break;
                case 24:
                {
                    t0 = (FUN_8c0cd6ac((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8)))));
                }
                    break;
                case 28:
                {
                    t0 = (FUN_8c0cd6d4((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8))), (float)(*(int *)((a4 + 0xC)))));
                }
                    break;
                case 32:
                {
                    t0 = (FUN_8c0cd6fc((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x10)))));
                }
                    break;
                case 36:
                {
                    t0 = (FUN_8c0cd770((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC)))));
                }
                    break;
                case 40:
                {
                    t0 = (FUN_8c0cd818((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8)))));
                }
                    break;
                default:
                {
                    t0 = (FUN_8c0cd848((*(int *)((a4 + 0x4)))));
                }
                    break;
            }
            t2 = t0;
        }
        t1 = t2;
    }
    return t1;
}

int FUN_8c0cc378(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a4 + 0x0));
    t1 = 0x44;
    if ((int)t0 <= (int)0x44) {
        t2 = 0x39;
        if ((int)t0 >= (int)0x39) {
            switch (((t0 - 0x39) << 2)) {
                case 0:
                {
                    t0 = (FUN_8c0cdeb4());
                }
                    break;
                case 4:
                {
                    t0 = (FUN_8c0cdf1c((float)(*(int *)((a4 + 0x4))), (float)(*(int *)((a4 + 0x8))), (float)(*(int *)((a4 + 0xC)))));
                }
                    break;
                case 8:
                {
                    t0 = (FUN_8c0cdf78((*(int *)((a4 + 0x4)))));
                }
                    break;
                case 12:
                {
                    t0 = (FUN_8c0cdf98((*(int *)((a4 + 0x4))), (float)(*(int *)((a4 + 0x8)))));
                }
                    break;
                case 16:
                {
                    t0 = (FUN_8c0ce040((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8))), (float)(*(int *)((a4 + 0xC)))));
                }
                    break;
                case 20:
                {
                    t0 = (FUN_8c0ce0e0((*(int *)((a4 + 0x4))), (float)(*(int *)((a4 + 0x8)))));
                }
                    break;
                case 24:
                {
                    t0 = (FUN_8c0ce188((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8))), (float)(*(int *)((a4 + 0xC)))));
                }
                    break;
                case 28:
                {
                    t0 = (FUN_8c0ce2d0());
                }
                    break;
                case 32:
                {
                    t0 = (FUN_8c0ce2dc());
                }
                    break;
                case 36:
                {
                    t0 = (FUN_8c0ce334());
                }
                    break;
                case 40:
                {
                    t0 = (FUN_8c0ce360((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8)))));
                }
                    break;
                default:
                {
                    t0 = (FUN_8c0ce3e4((*(int *)((a4 + 0x4)))));
                }
                    break;
            }
            t2 = t0;
        }
        t1 = t2;
    }
    return t1;
}

int FUN_8c0cbffc(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a4 + 0x0));
    t1 = 0x1F;
    if ((int)t0 <= (int)0x1F) {
        t2 = 0x18;
        if ((int)t0 >= (int)0x18) {
            switch (((t0 - 0x18) << 2)) {
                case 0:
                {
                    t0 = (FUN_8c0e4fb8((*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x10))), a6, a7, (float)(*(int *)((a4 + 0x4))), (float)(*(int *)((a4 + 0x8)))));
                }
                    break;
                case 4:
                {
                    t0 = (FUN_8c0e4fb8((*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x10))), a6, a7, (float)(*(int *)((a4 + 0x4))), (float)(*(int *)((a4 + 0x8)))));
                }
                    break;
                case 8:
                {
                    t0 = (FUN_8c0e4fc4((*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x10))), a6, a7, (float)(*(int *)((a4 + 0x4))), (float)(*(int *)((a4 + 0x8)))));
                }
                    break;
                case 12:
                {
                    t0 = (FUN_8c0e4fd0((*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x10))), a6, a7, (float)(*(int *)((a4 + 0x4))), (float)(*(int *)((a4 + 0x8)))));
                }
                    break;
                case 16:
                {
                    t0 = (FUN_8c0e4fdc((*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x10))), a6, a7, (float)(*(int *)((a4 + 0x4))), (float)(*(int *)((a4 + 0x8)))));
                }
                    break;
                case 20:
                {
                    t0 = (FUN_8c0e4fe8((*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x10))), a6, a7, (float)(*(int *)((a4 + 0x4))), (float)(*(int *)((a4 + 0x8)))));
                }
                    break;
                case 24:
                {
                    t0 = (FUN_8c0e4ff4((*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x10))), a6, a7, (float)(*(int *)((a4 + 0x4))), (float)(*(int *)((a4 + 0x8)))));
                }
                    break;
                default:
                {
                    t0 = (FUN_8c0e5000());
                }
                    break;
            }
            t2 = t0;
        }
        t1 = t2;
    }
    return t1;
}

int FUN_8c0cc49c(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a4 + 0x0));
    t1 = 0x4F;
    if ((int)t0 <= (int)0x4F) {
        t2 = 0x45;
        if ((int)t0 >= (int)0x45) {
            switch (((t0 - 0x45) << 2)) {
                case 0:
                {
                    t0 = (FUN_8c0cf028());
                }
                    break;
                case 4:
                {
                    t0 = (FUN_8c0cf090((float)(*(int *)((a4 + 0x4))), (float)(*(int *)((a4 + 0x8))), (float)(*(int *)((a4 + 0xC)))));
                }
                    break;
                case 8:
                {
                    t0 = (FUN_8c0cf0ec((*(int *)((a4 + 0x4)))));
                }
                    break;
                case 12:
                {
                    t0 = (FUN_8c0cf11c((*(int *)((a4 + 0x4)))));
                }
                    break;
                case 16:
                {
                    t0 = (FUN_8c0cf14c((*(int *)((a4 + 0x4))), (float)(*(int *)((a4 + 0x8)))));
                }
                    break;
                case 20:
                {
                    t0 = (FUN_8c0cf1fc((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8))), (float)(*(int *)((a4 + 0xC)))));
                }
                    break;
                case 24:
                {
                    t0 = (FUN_8c0cf2a4((*(int *)((a4 + 0x4))), (float)(*(int *)((a4 + 0x8)))));
                }
                    break;
                case 28:
                {
                    t0 = (FUN_8c0cf354((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8))), (float)(*(int *)((a4 + 0xC)))));
                }
                    break;
                case 32:
                {
                    t0 = (FUN_8c0cf3fc((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8)))));
                }
                    break;
                case 36:
                {
                    t0 = (FUN_8c0cf480((*(int *)((a4 + 0x4)))));
                }
                    break;
                default:
                {
                    t0 = (FUN_8c0cf4d4());
                }
                    break;
            }
            t2 = t0;
        }
        t1 = t2;
    }
    return t1;
}

int FUN_8c0cbde0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a4 + 0x0));
    t1 = 0xB;
    if ((int)t0 <= (int)0xB) {
        t2 = 0x3;
        if ((int)t0 >= (int)0x3) {
            switch (((t0 - 0x3) << 2)) {
                case 0:
                {
                    t0 = (FUN_8c0d0010());
                }
                    break;
                case 4:
                {
                    t0 = (FUN_8c0d00b0((float)(*(int *)((a4 + 0x4))), (float)(*(int *)((a4 + 0x8))), (float)(*(int *)((a4 + 0xC)))));
                }
                    break;
                case 8:
                {
                    t0 = (FUN_8c0d00f8((float)(*(int *)((a4 + 0x4))), (float)(*(int *)((a4 + 0x8))), (float)(*(int *)((a4 + 0xC)))));
                }
                    break;
                case 12:
                {
                    t0 = (FUN_8c0d0140((*(int *)((a4 + 0x4)))));
                }
                    break;
                case 16:
                {
                    t0 = (FUN_8c0d01ac((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8)))));
                }
                    break;
                case 20:
                {
                    t0 = (FUN_8c0d022c((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8)))));
                }
                    break;
                case 24:
                {
                    t0 = (FUN_8c0d02b4((float)(*(int *)((a4 + 0x4))), (float)(*(int *)((a4 + 0x8))), (float)(*(int *)((a4 + 0xC)))));
                }
                    break;
                case 28:
                {
                    t0 = (FUN_8c0d02fc((float)(*(int *)((a4 + 0x4))), (float)(*(int *)((a4 + 0x8))), (float)(*(int *)((a4 + 0xC)))));
                }
                    break;
                default:
                {
                    t0 = (FUN_8c0d03a8());
                }
                    break;
            }
            t2 = t0;
        }
        t1 = t2;
    }
    return t1;
}

int FUN_8c0df04c(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a4 + 0x0));
    t1 = 0xA;
    if ((int)t0 <= (int)0xA) {
        t2 = 0x4;
        if ((int)t0 >= (int)0x4) {
            switch (((t0 - 0x4) << 2)) {
                case 0:
                {
                    t0 = (FUN_8c0e51d8((*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x10))), (*(int *)((a4 + 0x14))), a7));
                }
                    break;
                case 4:
                {
                    t0 = (FUN_8c0e5310((*(int *)((a4 + 0x14))), (*(int *)((a4 + 0x18))), a6, a7, (float)(*(int *)((a4 + 0xC))), (float)(*(int *)((a4 + 0x10)))));
                }
                    break;
                case 8:
                {
                    t0 = (FUN_8c0e531c((*(int *)((a4 + 0x14))), (*(int *)((a4 + 0x18))), a6, a7, (float)(*(int *)((a4 + 0xC))), (float)(*(int *)((a4 + 0x10)))));
                }
                    break;
                case 12:
                {
                    t0 = (FUN_8c0e5328((*(int *)((a4 + 0x14))), (*(int *)((a4 + 0x18))), a6, a7, (float)(*(int *)((a4 + 0xC))), (float)(*(int *)((a4 + 0x10)))));
                }
                    break;
                case 16:
                {
                    t0 = (FUN_8c0e5334((*(int *)((a4 + 0x14))), (*(int *)((a4 + 0x18))), a6, a7, (float)(*(int *)((a4 + 0xC))), (float)(*(int *)((a4 + 0x10)))));
                }
                    break;
                case 20:
                {
                    t0 = (FUN_8c0e5340((*(int *)((a4 + 0x14))), (*(int *)((a4 + 0x18))), a6, a7, (float)(*(int *)((a4 + 0xC))), (float)(*(int *)((a4 + 0x10)))));
                }
                    break;
                default:
                {
                    t0 = (FUN_8c0e534c((*(int *)((a4 + 0x14))), (*(int *)((a4 + 0x18))), a6, a7, (float)(*(int *)((a4 + 0xC))), (float)(*(int *)((a4 + 0x10)))));
                }
                    break;
            }
            t2 = t0;
        }
        t1 = t2;
    }
    return t1;
}

int FUN_8c0cc684(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a4 + 0x0));
    t1 = 0x5F;
    if ((int)t0 <= (int)0x5F) {
        t2 = 0x5B;
        if ((int)t0 >= (int)0x5B) {
            switch (((t0 - 0x5B) << 2)) {
                case 0:
                {
                    t0 = (FUN_8c0de524((float)(*(int *)((a4 + 0x4))), (float)(*(int *)((a4 + 0x8))), (float)(*(int *)((a4 + 0xC)))));
                }
                    break;
                case 4:
                {
                    t0 = (FUN_8c0de95c((*(int *)((a4 + 0x4))), (float)(*(int *)((a4 + 0x8))), (float)(*(int *)((a4 + 0xC))), (float)(*(int *)((a4 + 0x10)))));
                }
                    break;
                case 8:
                {
                    t0 = (FUN_8c0e3968((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8)))));
                }
                    break;
                case 12:
                {
                    t0 = (FUN_8c0e32f0((*(int *)((a4 + 0x10))), (float)(*(int *)((a4 + 0x4))), (float)(*(int *)((a4 + 0x8))), (float)(*(int *)((a4 + 0xC)))));
                }
                    break;
                default:
                {
                    t0 = (FUN_8c0e33a0((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8)))));
                }
                    break;
            }
            t2 = t0;
        }
        t1 = t2;
    }
    return t1;
}

int FUN_8c0cbee4(int a4, float f4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a4 + 0x0));
    t1 = 0x13;
    if ((int)t0 <= (int)0x13) {
        t2 = 0xC;
        if ((int)t0 >= (int)0xC) {
            switch (((t0 - 0xC) << 2)) {
                case 0:
                {
                    t0 = (FUN_8c0cc7d4());
                }
                    break;
                case 4:
                {
                    t0 = (FUN_8c0cc838());
                }
                    break;
                case 8:
                {
                    t0 = (FUN_8c0cc860((float)(*(int *)((a4 + 0x4)))));
                }
                    break;
                case 12:
                {
                    t0 = (FUN_8c0cc84c());
                }
                    break;
                case 16:
                {
                    t0 = (FUN_8c0cc874());
                }
                    break;
                case 20:
                {
                    t0 = (FUN_8c0cc89c((float)(*(int *)((a4 + 0x4)))));
                }
                    break;
                case 24:
                {
                    t0 = (FUN_8c0cc888());
                }
                    break;
                default:
                {
                    t0 = (FUN_8c0cc824());
                }
                    break;
            }
            t2 = t0;
        }
        t1 = t2;
    }
    return t1;
}
