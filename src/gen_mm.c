/* Straight-line functions with calls and guards (batch gen_mm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c01cd68(int);
int FUN_8c052acc(int, int);
int FUN_8c01d304(int a4, int a5, int a6, int a7);

int FUN_8c01d304(int a4, int a5, int a6, int a7)
{
    FUN_8c01cd68(a4);
    return (FUN_8c052acc(a4, 0x0));
}
