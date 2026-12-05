/* Straight-line functions with calls and guards (batch gen_qz): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int FUN_8c0b3ccc(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_8c0b3cf4(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0b3ca8(int a4, int a5, int a6, int a7, int a8, int a9);

int FUN_8c0b3ccc(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    return (_jtActionSetInit(a4, a5, a6, a7, a8, a9, 0x1, a10, 0x0));
}

int FUN_8c0b3cf4(int a4, int a5, int a6, int a7, int a8, int a9)
{
    return (_jtActionSet(a4, a5, a6, a7, a8, a9, 0x2, 0x20));
}

int FUN_8c0b3ca8(int a4, int a5, int a6, int a7, int a8, int a9)
{
    return (_jtActionSet(a4, a5, a6, a7, a8, a9, 0x1, 0x0));
}
