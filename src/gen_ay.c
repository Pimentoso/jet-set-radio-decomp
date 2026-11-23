/* Straight-line functions with calls and guards (batch gen_ay): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int EnemyLibCalcAngle(int, int, int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int njControl3D(int);
int njSubVector(int, int);
int njTranslateEx(int);
int njUnitMatrix(int);
int FUN_8c06e37c(int a4, int a5, int a6, float f4);

int FUN_8c06e37c(int a4, int a5, int a6, float f4)
{
    int stk[9];
    register int t1;
    register int t16;

    if (a5 != 0) {
        t1 = *(int *)((a6 + 0x4));
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = (*(int *)((a6 + 0x0)));
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t1;
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)((a6 + 0x8)));
        njSubVector((((int)stk + 0) + 0xC), (a6 + 0xC));
        EnemyLibCalcAngle(((int)stk + 0), (((int)stk + 0) + 0xC), 0x8000);
        FUN_8c27a9f8();
        njUnitMatrix(0x0);
        njTranslateEx(a6);
        FUN_8c1045cc((*(int *)(((int)stk + 4))));
        FUN_8c1045a0((-(*(int *)(((int)stk + 0)))));
        FUN_8c1045f8(0x8000);
        njControl3D(0x0);
        FUN_8c0b93c4(a4, a5, 0x1, f4);
        t16 = (FUN_8c27a8a0());
    }
    return t16;
}
