/* Straight-line functions with calls and guards (batch gen_t): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
int syMalloc(int, int);
int FUN_8c0da574(int a4, int a5);

int FUN_8c0da574(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = syMalloc(0xC0, a5);
    t1 = *(int *)0x8C2CBB24;
    if (t1 != 0) {
        (((struct oB8_uint *)(t1))->v) = t0;
    }
    (((struct oBC_uint *)(t0))->v) = (*(int *)0x8C2CBB24);
    (((struct oB8_uint *)(t0))->v) = 0x0;
    *(unsigned int *)0x8C2CBB24 = t0;
    *(unsigned int *)((t0 + 0x0)) = 0x0;
    t1 = 0xE;
    t2 = (t0 + 0x38);
    t3 = a5;
    for (;;) {
        t4 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        t1 = (t1 - 0x1);
        *(unsigned int *)((t2 + 0x0)) = t4;
        t4 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        *(unsigned int *)((t2 + 0x4)) = t4;
        t2 = (t2 + 0x8);
        if (t1 == 0) {
            break;
        }
    }
    *(unsigned int *)((t2 + 0x0)) = (*(int *)((t3 + 0x0)));
    (((struct oB0_uint *)(t0))->v) = a4;
    (((struct oAC_uint *)(t0))->v) = 0x0;
    return t0;
}
