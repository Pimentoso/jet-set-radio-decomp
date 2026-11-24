/* Straight-line functions with calls and guards (batch gen_gp): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
int FUN_8c0c3790(int);
int FUN_8c0c376c(int a4, int a5);

int FUN_8c0c376c(int a4, int a5)
{
    register int t0;

    t0 = 0x0;
    if (a4 != 0) {
        t0 = a4;
    }
    (((struct o0_uint *)0x8C2E4AC0)->v) = t0;
    (((struct o4_uint *)0x8C2E4AC0)->v) = a5;
    return FUN_8c0c3790(a5);
}
