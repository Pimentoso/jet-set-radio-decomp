/* Straight-line functions with calls and guards (batch gen_dp): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o4_int { char p[0x4]; int v; };
struct o8_int { char p[0x8]; int v; };
int FUN_8c0ca810(int, float, float);
int FUN_8c0ca87c(float f4, float f5);

int FUN_8c0ca87c(float f4, float f5)
{
    int stk[3];
    register int t1;

    t1 = (((struct o4_int *)0x8C1CF5C0)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1CF5C0)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1CF5C0)->v));
    return (FUN_8c0ca810(((int)stk + 0), f4, f5));
}
