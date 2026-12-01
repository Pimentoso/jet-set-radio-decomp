/* A function proven on cases written by hand (tools/6-agentic/handcase.py). */

struct oA8_int { char p[0xA8]; int v; };
struct oD0_int { char p[0xD0]; int v; };
int FUN_8c0b0550(int a4, int a5, int a6, int a7);

int FUN_8c0b0550(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t4;

    t0 = (((struct oA8_int *)(a4))->v);
    t4 = (t0 & 0x20);
    if ((t0 & 0x20) == 0) {
        return (((int (*)(int, int, int, int))((*(int *)(((((((struct oD0_int *)(a4))->v)) << 2) + 0x8C1CB4BC)))))(a4, a5, a6, a7));
    }
    return t4;
}
