/* A function proven on cases written by hand (tools/6-agentic/handcase.py). */

struct oC_float { char p[0xC]; float v; };
extern int FUN_8c235b50();
int FUN_8c0ba1b0(int a4, int a5, int a6, float f4);

int FUN_8c0ba1b0(int a4, int a5, int a6, float f4)
{
    register int t1;
    register int t2;
    register int t0;
    register int t3;
    register float u0;

    t0 = *(int *)((a4 + 0x4));
    t1 = *(int *)(((*(int *)((a4 + 0x0))) + 0x4));
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    t2 = ((int (*)(int, int, int))(FUN_8c235b50))(a4, a5, a6);
    t2 = ((int)t1 >> 16);
    t1 = 0x8CE00000;
    for (;;) {
        u0 = (((struct oC_float *)(t1))->v);
        t3 = (t1 + 0xC);
        t1 = (t1 + 0x40);
        t2 = (t2 - 0x1);
        *(float *)((t3 + 0x0)) = ((-u0) / f4);
        if (t2 == 0) {
            break;
        }
    }
    *(unsigned int *)((a4 + 0x4)) = t0;
    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    t1 = ((int (*)(int))(FUN_8c235b50))(a4);
    *(unsigned int *)((a4 + 0x0)) = t0;
    return t1;
}
