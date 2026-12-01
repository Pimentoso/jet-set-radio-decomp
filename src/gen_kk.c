/* Straight-line functions with calls and guards (batch gen_kk): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o6C_int { char p[0x6C]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
int FUN_8c06e60c(int, int, int, int);
int FUN_8c092608(int a4, int a5, int a6, int a7);

int FUN_8c092608(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = FUN_8c06e60c(((((struct o6C_int *)(a4))->v)), a5, a6, a7);
    t1 = t0;
    if (t0 != 0) {
        t0 = *(int *)0x8C2FE550;
        t1 = t0;
        if (t0 == 0) {
            t0 = *(int *)0x8C1B648C;
            t1 = t0;
            if ((int)t0 >= 0) {
                t0 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x2);
                (((struct o70_uint *)(a4))->v) = 0x3;
                return 0x70;
            }
        }
    }
    return t1;
}
