/* Straight-line functions with calls and guards (batch gen_di): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int kmSetColorClampValue(int, int, int, int, int, int);
int FUN_8c27f20e(int a4, int a5, int a6, int a7);

int FUN_8c27f20e(int a4, int a5, int a6, int a7)
{
    return (kmSetColorClampValue(a4, a5, a6, a7, a4, a5));
}

