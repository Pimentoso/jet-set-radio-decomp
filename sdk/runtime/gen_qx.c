/* Straight-line functions with calls and guards (batch gen_qx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int game_malloc(int a4, int a5, int a6, int a7);

int game_malloc(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = *(int *)(((*(int *)0x8C33E2F8) + 0x0));
    return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
}
