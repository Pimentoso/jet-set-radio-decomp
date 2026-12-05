/* Straight-line functions with calls and guards (batch gen_a): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c0275b4(int);
int _c_strcmp1(int, int);
int game_strlen(int a4);
int FUN_8c01143e(int a4);
void FUN_8c013c98(int a4, int a5);
int FUN_8c013b38(int a4, int a5);
void FUN_8c013b0c(int a4);
int FUN_8c018770(int a4);
int FUN_8c018764(int a4);
int FUN_8c018758(int a4);
int thunk_FUN_8c0275b4(int a4);

int game_strlen(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = a4;
    t1 = 0x0;
    for (;;) {
        t2 = *(signed char *)((t0 + 0x0));
        t0 = (t0 + 0x1);
        if (t2 == 0) {
            break;
        }
        t1 = (t1 + 0x1);
    }
    return t1;
}

int FUN_8c01143e(int a4)
{
    register int t0;

    t0 = *(int *)((a4 + 0x0));
    if (t0 == 1) {
        *(unsigned char *)(((*(int *)((a4 + 0x4))) + 0x0)) = 0x0;
    }
    return t0;
}

void FUN_8c013c98(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = a4;
    t1 = a5;
    for (;;) {
        t2 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        *(unsigned char *)((t0 + 0x0)) = t2;
        t0 = (t0 + 0x1);
        if (t2 == 0) {
            break;
        }
    }
}

int FUN_8c013b38(int a4, int a5)
{
    return (_c_strcmp1(a4, a5));
}

void FUN_8c013b0c(int a4)
{
    *(unsigned int *)0x8C105760 = a4;
}

int FUN_8c018770(int a4)
{
    *(unsigned int *)0x8C2C497C = a4;
    return 0x8C2C497C;
}

int FUN_8c018764(int a4)
{
    *(unsigned int *)0x8C2C4978 = a4;
    return 0x8C2C4978;
}

int FUN_8c018758(int a4)
{
    *(unsigned int *)0x8C2C4970 = a4;
    return 0x8C2C4970;
}

int thunk_FUN_8c0275b4(int a4)
{
    return FUN_8c0275b4(a4);
}
