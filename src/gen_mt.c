/* A function proven on cases written by hand (tools/6-agentic/handcase.py). */

int FUN_8c052388(int, int, int, int);
int FUN_8c0529f8(int);
int FUN_8c08e928(int);
int sbGamePlayerGraffitiCheck(int);
int player_wallride_state(int a4, int a5, int a6, int a7);

int player_wallride_state(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t6;
    register int t0;
    register int t2;
    register int t5;
    register int t8;
    register int t9;
    register int t14;

    t0 = FUN_8c0529f8(a4);
    t2 = *(int *)((((FUN_8c052388(a4, (((int)stk + 0) + 0x4), ((int)stk + 0), 0x0)) << 2) + 0x8C10B960));
    t6 = 0;
    if (t2 != 0) {
        t5 = ((int (*)(int, int, int, int, float))(t2))(a4, (*(int *)(((int)stk + 4))), a6, a7, (*(float *)(((0x0 + ((int)stk + 0)) + 0x0))));
        if (t5 == 0) {
            t6 = 1;
        }
    } else {
        t6 = 1;
    }
    if (t6) {
        sbGamePlayerGraffitiCheck(a4);
        t8 = *(int *)(((t0 << 2) + 0x8C10B98C));
        if (t8 != 0) {
            t9 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t8))(a4, t0, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        }
        return (FUN_8c08e928(a4));
    } else {
        return t5;
    }
    return t14;
}
