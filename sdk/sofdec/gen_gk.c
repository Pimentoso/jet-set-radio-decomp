/* Straight-line functions with calls and guards (batch gen_gk): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c29d290(int);
int FUN_8c29d650(void);
int FUN_8c29d74c(int);
int adxt_stat_decend(int);
int adxt_stat_playing(int, int, int, int);
int adxt_stat_prep(int, int, int, int);
int FUN_8c29d954(int a4, int a5, int a6, int a7);

int FUN_8c29d954(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(signed char *)((a4 + 0x1));
    if (t0 == 3) {
        adxt_stat_playing(a4, a5, a6, a7);
    } else {
        if (t0 == 1) {
            FUN_8c29d290(a4);
        } else {
            t0 = *(signed char *)((a4 + 0x1));
            if (t0 == 2) {
                adxt_stat_prep(a4, a5, a6, a7);
            } else {
                if (t0 == 4) {
                    adxt_stat_decend(a4);
                } else {
                    if ((*(signed char *)((a4 + 0x1))) == 5) {
                        FUN_8c29d650();
                    }
                }
            }
        }
    }
    return FUN_8c29d74c(a4);
}
