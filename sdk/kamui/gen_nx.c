/* A function proven on cases written by hand (tools/6-agentic/handcase.py). */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
extern void _builtin_prefetch(void *);
int FUN_8c24d658(int a4, int a5, int a6, int a7);

int FUN_8c24d658(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t0;
    register int t5;
    register int t6;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register int t7;
    register int t1;
    register int t3;
    register int t4;

    _builtin_prefetch((void *)(a4 + 0x6));
    t0 = a4;
    t1 = (a6 & 0x3FFF);
    t2 = a7;
    t3 = 0x0;
    t4 = 0x0;
    for (;;) {
        t5 = *(short *)((t0 + 0x0));
        t0 = (t0 + 0x2);
        t6 = *(short *)((t0 + 0x0));
        t0 = (t0 + 0x2);
        _builtin_prefetch((void *)((((t6 << 2) << 2) << 1) + a5));
        t7 = t5;
        if ((int)t5 < 0) {
            t7 = (-t5);
        }
        _builtin_prefetch((void *)(t0 + 0x6));
        u0 = (((struct o4_float *)(((((t6 << 2) << 2) << 1) + a5)))->v);
        t4 = (t4 + t7);
        t3 = (t3 + t7);
        u1 = (((struct o4_float *)((((((t6 << 2) << 2) << 1) + a5) + 0x4)))->v);
        u2 = (((struct o4_float *)(((((((t6 << 2) << 2) << 1) + a5) + 0x4) + 0x4)))->v);
        u3 = (((struct o4_float *)((((((((t6 << 2) << 2) << 1) + a5) + 0x4) + 0x4) + 0x4)))->v);
        t5 = *(short *)((t0 + 0x0));
        t0 = (t0 + 0x2);
        _builtin_prefetch((void *)((((t5 << 2) << 2) << 1) + a5));
        t2 = (t2 + 0x1C);
        *(float *)(((t2 - 0x4) + 0x0)) = u3;
        t2 = (t2 - 0x4);
        t2 = (t2 - 8);
        *(float *)(((t2 - 0x4) + 0x0)) = u2;
        t2 = (t2 - 0x4);
        *(float *)(((t2 - 0x4) + 0x0)) = u1;
        t2 = (t2 - 0x4);
        *(float *)(((t2 - 0x4) + 0x0)) = u0;
        t2 = (t2 - 0x4);
        *(unsigned int *)(((t2 - 0x4) + 0x0)) = 0xE0000000;
        t2 = (t2 - 0x4);
        _builtin_prefetch((void *)t2);
        t2 = (t2 + 0x20);
        _builtin_prefetch((void *)(t0 + 0x6));
        t6 = (t7 - 2);
        u0 = ((((struct o4_float *)((((((((t5 << 2) << 2) << 1) + a5) + 0x4) + 0x4) + 0x4)))->v));
        u1 = ((((struct o4_float *)(((((t5 << 2) << 2) << 1) + a5)))->v));
        u2 = ((((struct o4_float *)(((((((t5 << 2) << 2) << 1) + a5) + 0x4) + 0x4)))->v));
        u3 = ((((struct o4_float *)((((((t5 << 2) << 2) << 1) + a5) + 0x4)))->v));
        for (;;) {
            t5 = *(short *)((t0 + 0x0));
            t0 = (t0 + 0x2);
            _builtin_prefetch((void *)((((t5 << 2) << 2) << 1) + a5));
            t2 = (t2 + 0x1C);
            *(float *)(((t2 - 0x4) + 0x0)) = u0;
            t2 = (t2 - 0x4);
            t2 = (t2 - 8);
            *(float *)(((t2 - 0x4) + 0x0)) = u2;
            t2 = (t2 - 0x4);
            *(float *)(((t2 - 0x4) + 0x0)) = u3;
            t2 = (t2 - 0x4);
            *(float *)(((t2 - 0x4) + 0x0)) = u1;
            t2 = (t2 - 0x4);
            *(unsigned int *)(((t2 - 0x4) + 0x0)) = 0xE0000000;
            t2 = (t2 - 0x4);
            _builtin_prefetch((void *)t2);
            t0 = (t0 + ((0x3 & ((unsigned int)a6 >> 14)) << 1));
            t2 = (t2 + 0x20);
            _builtin_prefetch((void *)(t0 + 0x6));
            u1 = ((((struct o4_float *)(((((t5 << 2) << 2) << 1) + a5)))->v));
            t6 = (t6 - 0x1);
            u3 = ((((struct o4_float *)((((((t5 << 2) << 2) << 1) + a5) + 0x4)))->v));
            u2 = ((((struct o4_float *)(((((((t5 << 2) << 2) << 1) + a5) + 0x4) + 0x4)))->v));
            u0 = ((((struct o4_float *)((((((((t5 << 2) << 2) << 1) + a5) + 0x4) + 0x4) + 0x4)))->v));
            if (t6 == 0) {
                break;
            }
        }
        t2 = (t2 + 0x1C);
        *(float *)(((t2 - 0x4) + 0x0)) = u0;
        t2 = (t2 - 0x4);
        t2 = (t2 - 8);
        *(float *)(((t2 - 0x4) + 0x0)) = u2;
        t2 = (t2 - 0x4);
        *(float *)(((t2 - 0x4) + 0x0)) = u3;
        t2 = (t2 - 0x4);
        *(float *)(((t2 - 0x4) + 0x0)) = u1;
        t2 = (t2 - 0x4);
        *(unsigned int *)(((t2 - 0x4) + 0x0)) = 0xF0000000;
        t2 = (t2 - 0x4);
        _builtin_prefetch((void *)t2);
        t1 = (t1 - 0x1);
        t2 = (t2 + 0x20);
        if (t1 == 0) {
            break;
        }
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + t3);
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t4);
    return t2;
}
