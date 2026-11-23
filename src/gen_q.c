/* Straight-line functions with calls and guards (batch gen_q): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o600_int { char p[0x600]; int v; };
int FUN_8c08e7dc(int);
int FUN_8c0c1518(int, int);
int sdModuleOpenPort(int, int);
int sdSysErrTrap(int, int);
int FUN_8c08e9c4(int a4);
int FUN_8c08ea7c(int a4);
int FUN_8c08eb38(int a4);
int sdMidiOpenPort(int a4);

int FUN_8c08e9c4(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o600_int *)(a4))->v);
    t1 = t0;
    if (t0 != 0) {
        t2 = FUN_8c0c1518((a4 + 0xB8), (*(int *)((t0 + 0x0))));
        t0 = t2;
        if (t2 != 0) {
            t2 = *(int *)(((*(int *)((((((struct o600_int *)(a4))->v)) + 0x0))) + 0x0));
            t0 = t2;
            if (t2 == 5) {
                t0 = (FUN_8c08e7dc(a4));
            }
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c08ea7c(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o600_int *)(a4))->v);
    t1 = t0;
    if (t0 != 0) {
        t2 = FUN_8c0c1518((a4 + 0xB8), (*(int *)((t0 + 0x0))));
        t0 = t2;
        if (t2 != 0) {
            t2 = *(int *)(((*(int *)((((((struct o600_int *)(a4))->v)) + 0x0))) + 0x0));
            t0 = t2;
            if (t2 == 6) {
                t0 = (FUN_8c08e7dc(a4));
            }
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c08eb38(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o600_int *)(a4))->v);
    t1 = t0;
    if (t0 != 0) {
        t2 = FUN_8c0c1518((a4 + 0xB8), (*(int *)((t0 + 0x0))));
        t0 = t2;
        if (t2 != 0) {
            t2 = *(int *)(((*(int *)((((((struct o600_int *)(a4))->v)) + 0x0))) + 0x0));
            t0 = t2;
            if (t2 == 8) {
                t0 = (FUN_8c08e7dc(a4));
            }
        }
        t1 = t0;
    }
    return t1;
}

int sdMidiOpenPort(int a4)
{
    register int t9;

    t9 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t9 = 0x0;
        if (a4 != 0) {
            t9 = (sdModuleOpenPort(a4, 0x4944494D));
        }
    }
    if (t9 != 0) {
        sdSysErrTrap(0x8C2A1174, t9);
    }
    return t9;
}
