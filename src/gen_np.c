/* Straight-line functions with calls and guards (batch gen_np): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o14C_int { char p[0x14C]; int v; };
struct o150_int { char p[0x150]; int v; };
struct o154_int { char p[0x154]; int v; };
struct o158_int { char p[0x158]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_int { char p[0x84]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB4_int { char p[0xB4]; int v; };
int FUN_8c29c522(int);
int sdMidiGetStat(int, int);
int sdShotGetStat(int, int);
int snd_object_status(int a4);

int snd_object_status(int a4)
{
    int stk[14];
    register int t72;
    register int t1;
    register int t38;
    register int t19;
    register float u41;
    register int t54;
    int t2;
    register int t18;
    int t12;
    int t14;
    register int t20;
    register int t31;
    int t37;
    int t43;
    register int t44;
    int t52;
    register int t56;
    register int t59;

    t1 = *(int *)((((((struct o158_int *)(a4))->v)) + 0x0));
    if ((t1 == 0) && (t2 = (((struct o14C_int *)(a4))->v), t2 != 0)) {
        *(unsigned int *)0x8C2CBA78 = (sdShotGetStat((*(int *)((t2 + 0x0))), (((int)stk + 0) + 0x1C)));
        t72 = 0x1;
        if ((((*(int *)(((int)stk + 52))) & 0x1) != 0) && (t12 = (((struct oAC_int *)(a4))->v), t12 != 0)) {
            return 0x2;
        }
    } else {
        if ((t1 == 1) && (t14 = (((struct o150_int *)(a4))->v), t14 != 0)) {
            t18 = sdMidiGetStat((*(int *)((t14 + 0x0))), ((int)stk + 0));
            t19 = *(int *)(((int)stk + 24));
            *(unsigned int *)0x8C2CBA78 = t18;
            t72 = 0x3;
            if (((t19 & 0x2) == 0) || (t20 = (((struct oAC_int *)(a4))->v), t20 == 0)) {
                t72 = 0x2;
                if (((t19 & 0x1) == 0) || (t31 = (((struct oAC_int *)(a4))->v), t31 == 0)) {
                    t72 = 0x1;
                    if ((((((struct o80_int *)(a4))->v)) == 17) && (t37 = (((struct oAC_int *)(a4))->v), t37 != 0)) {
                        t38 = (((struct o84_int *)(a4))->v);
                        u41 = (float)t38;
                        if (0.0f > (float)t38) {
                            u41 = ((float)t38 + 4.2949673e+09f);
                        }
                        t72 = 0x2;
                        if ((u41 > 375.0f) && (t43 = (((struct o158_int *)(a4))->v), t44 = *(int *)((t43 + 0x14)), t44 != -1)) {
                            return 0x1;
                        }
                    }
                }
            }
        } else {
            t72 = 0x0;
            if ((t1 == 2) && (t52 = (((struct o154_int *)(a4))->v), t52 != 0)) {
                t54 = FUN_8c29c522((*(int *)((t52 + 0x0))));
                t72 = 0x3;
                if ((((((struct oB4_int *)(a4))->v)) != 1) || (t56 = (((struct oAC_int *)(a4))->v), t56 == 0)) {
                    t72 = 0x2;
                    if ((t54 == 0) || ((t54 == 5) || (t59 = (((struct oAC_int *)(a4))->v), t59 == 0))) {
                        (((struct oAC_uint *)(a4))->v) = 0x0;
                        return 0x1;
                    }
                }
            }
        }
    }
    return t72;
}
