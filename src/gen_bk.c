/* Straight-line functions with calls and guards (batch gen_bk): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o168_int { char p[0x168]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
int EnemyLibCalcAngle(int, int, int);
int FUN_8c0f0940(int, int);
float FUN_8c104fbc(int, int);
int njSubVector(int, int);
int FUN_8c0e1488(int a4);

int FUN_8c0e1488(int a4)
{
    int stk[4];
    register int t0;
    register int t1;
    register int t3;
    register int t5;
    register int t7;
    register int t12;
    register float t13;
    register int t15;
    register float t23;
    register int t25;
    register int t33;

    t0 = *(int *)0x8C1D0E5C;
    t1 = *(int *)((t0 + 0x14));
    t3 = *(int *)(((t1 + 0xC) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)(((t1 + 0xC) + 0x0)));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t3;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t1 + 0xC) + 0x8)));
    t5 = *(int *)((t0 + 0x14));
    t7 = *(int *)(((t5 + 0xC) + 0x4));
    (((struct oCC_uint *)(a4))->v) = (*(int *)(((t5 + 0xC) + 0x0)));
    *(unsigned int *)(((a4 + 0xCC) + 0x4)) = t7;
    *(unsigned int *)(((a4 + 0xCC) + 0x8)) = (*(int *)(((t5 + 0xC) + 0x8)));
    njSubVector(((int)stk + 0), (*(int *)(((*(int *)0x8C1D0E5C) + 0x14))));
    t12 = (((struct o168_int *)(a4))->v);
    if (t12 != 0) {
        t13 = FUN_8c104fbc(((int)stk + 0), (t12 + 0xC));
        t33 = 0x8C0E1560;
        if (-0.400000006f > t13) {
            EnemyLibCalcAngle((a4 + 0xB4), ((int)stk + 0), 0x8000);
            t15 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t15))->v) = (((((struct oD0_int *)(t15))->v)) | 0x80000);
            t33 = (FUN_8c0f0940((((((struct o6C_int *)(a4))->v)) + 0x6C), 0x2));
        }
    } else {
        t23 = FUN_8c104fbc(((int)stk + 0), (a4 + 0x94));
        t33 = 0x8C0E1580;
        if (t23 > 0.400000006f) {
            EnemyLibCalcAngle((a4 + 0xB4), ((int)stk + 0), 0x8000);
            t25 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t25))->v) = (((((struct oD0_int *)(t25))->v)) | 0x80000);
            t33 = (FUN_8c0f0940((((((struct o6C_int *)(a4))->v)) + 0x6C), 0x2));
        }
    }
    return t33;
}
