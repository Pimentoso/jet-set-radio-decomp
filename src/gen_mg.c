/* Straight-line functions with calls and guards (batch gen_mg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o6C_int { char p[0x6C]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
int FUN_8c06e60c(int);
int FUN_8c092790(int, float);
int FUN_8c092660(int a4, float f4);

int FUN_8c092660(int a4, float f4)
{
    register int t0;
    int t1;

    FUN_8c092790(a4, f4);
    if (((*(int *)0x8C2FE550) == 0) && (t1 = (((struct o6C_int *)(a4))->v), t0 = (((struct oD0_int *)(t1))->v), (t0 & 0x2) != 0)) {
        t0 = FUN_8c06e60c(t1);
        if (t0 == 0) {
            (((struct o70_uint *)(a4))->v) = 0x4;
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFFFFD);
        } else {
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x20000);
        }
    } else {
        (((struct o70_uint *)(a4))->v) = 0x4;
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFFFFD);
    }
    return 0xD0;
}
