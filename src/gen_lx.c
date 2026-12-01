/* Straight-line functions with calls and guards (batch gen_lx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o204_uint { char p[0x204]; unsigned int v; };
struct o270_uint { char p[0x270]; unsigned int v; };
struct o274_int { char p[0x274]; int v; };
struct o274_uint { char p[0x274]; unsigned int v; };
struct o284_uchar { char p[0x284]; unsigned char v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
int FUN_8c07563c(int);
int FUN_8c0b408c(int);
int FUN_8c07e3d8(int a4);

int FUN_8c07e3d8(int a4)
{
    register int t0;
    register float u0;

    (((struct oCC_uint *)(a4))->v) = 0x5;
    (((struct o204_uint *)(a4))->v) = 0x14;
    t0 = (((struct o274_int *)(a4))->v);
    if (t0 != 0) {
        FUN_8c0b408c(t0);
    }
    (((struct o274_uint *)(a4))->v) = 0x0;
    t0 = *(int *)0x8C2C72F0;
    u0 = (float)t0;
    if (0.0f > (float)t0) {
        u0 = ((float)t0 + 4.2949673e+09f);
    }
    (((struct o284_uchar *)(a4))->v) = (int)(u0 + -5.0f);
    t0 = *(signed char *)((a4 + 0x284));
    if ((int)(signed char)t0 < 0) {
        (((struct o284_uchar *)(a4))->v) = (t0 + 0x19);
    }
    if ((signed char)(*(signed char *)((a4 + 0x287))) == 1) {
        (((struct o270_uint *)(a4))->v) = 0x7D;
    } else {
        (((struct o270_uint *)(a4))->v) = 0x4B;
    }
    FUN_8c07563c(a4);
    *(unsigned int *)0x8C2C7238 = 0x1;
    return 0x1;
}
