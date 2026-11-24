/* Straight-line functions with calls and guards (batch gen_gm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int fmMngExecServer(void);
int wait_done(void);

int wait_done(void)
{
    int t0;

    for (;;) {
        t0 = fmMngExecServer();
        if ((t0 != 1) && (t0 != 3)) continue;
        break;
    }
    return t0;
}
