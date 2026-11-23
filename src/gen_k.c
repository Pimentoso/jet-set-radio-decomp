/* Straight-line functions with calls and guards (batch gen_k): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
int _jtActionSetInit(int, ...);
int FUN_8c0b3ccc(Stk4 s);

int FUN_8c0b3ccc(Stk4 s)
{
    return (_jtActionSetInit(s.w[0], s.w[1], 0x1, s.w[2], 0x0));
}
