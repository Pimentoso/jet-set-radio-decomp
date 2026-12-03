/* Straight-line functions with calls and guards (batch gen_mp): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o4_float { char p[0x4]; float v; };
extern float _builtin_fipr(float *, float *);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_prefetch(void *);
#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}
int FUN_8c2587a0(int a4);
int FUN_8c258528(int a4);

int FUN_8c2587a0(int a4)
{
    register int t0;
    register int t3;
    register float u9;
    register float u10;
    register float u8;
    register int t1;
    register float u11;
    register int t2;
    register int t4;
    register int t5;
    register int t6;
    register float u3;
    register float u12;
    register float u0;
    register float u1;
    register float u2;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    float u21[4];
    float u25[4];
    float u27[4];
    float u28[4];

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o4_float *)((a4 + 0x4)))->v);
    u3 = (((struct o4_float *)(((a4 + 0x4) + 0x4)))->v);
    t0 = *(int *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
    t1 = *(int *)((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
    t2 = *(int *)(((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
    _builtin_prefetch((void *)t1);
    t3 = *(int *)((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
    u4 = (((struct o4_float *)(((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u5 = (((struct o4_float *)((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u6 = (((struct o4_float *)(((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u7 = (((struct o4_float *)((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_prefetch((void *)(t1 + 0x1C));
    t4 = t0;
    t0 = t3;
    t3 = t1;
    t5 = (t1 + 0x1C);
    t1 = 0x0;
    t6 = t2;
    for (;;) {
        u8 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u9 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u10 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u21[0] = u8;
        u21[1] = u9;
        u21[2] = u10;
        u21[3] = 1.0f;
        _builtin_ftrv(u21, u21);
        u8 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u9 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u10 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u25[0] = u8;
        u25[1] = u9;
        u25[2] = u10;
        u25[3] = 0.0f;
        _builtin_ftrv(u25, u25);
        t2 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        t5 = (t5 + 0x1C);
        _builtin_prefetch((void *)t5);
        *(float *)((t0 + 0x0)) = u21[2];
        u27[0] = (u0 * u3);
        u27[1] = (u1 * u3);
        u27[2] = (u2 * u3);
        u27[3] = 0.0f;
        u28[0] = u25[0];
        u28[1] = u25[1];
        u28[2] = u25[2];
        u28[3] = u25[3];
        u8 = _builtin_fipr(u27, u28);
        t0 = (t0 + 0x20);
        *(float *)(((t0 - 0x4) + 0x0)) = u25[1];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u25[0];
        t0 = (t0 - 0x4);
        u9 = (u21[1] * u5);
        t0 = (t0 - 4);
        u10 = (u21[0] * u4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = ((((unsigned int)((unsigned int)t2 >> 16) >> 8) * 0x10101) | 0xFF000000);
        t0 = (t0 - 0x4);
        if (!(u21[2] > 1.0f)) {
            t1 = (t1 + 0x1);
        }
        *(float *)(((t0 - 0x4) + 0x0)) = (1.0f / u21[2]);
        t0 = (t0 - 0x4);
        u11 = (u9 * (1.0f / u21[2]));
        u9 = (u10 * (1.0f / u21[2]));
        *(float *)(((t0 - 0x4) + 0x0)) = (u11 + u7);
        t0 = (t0 - 0x4);
        u10 = (u8 * u8);
        u11 = (u8 * u8);
        *(float *)(((t0 - 0x4) + 0x0)) = (u9 + u6);
        t0 = (t0 - 0x4);
        u9 = (u10 * u11);
        u12 = (u10 * u11);
        iaOcbi((void *)t6);
        t0 = (t0 + 0x10);
        u10 = (u9 * u12);
        u11 = (u9 * u12);
        t6 = (t6 + 0x20);
        u9 = (u10 * u11);
        t4 = (t4 - 0x1);
        *(float *)((t0 + 0x0)) = (u9 * u8);
        _builtin_prefetch((void *)t0);
        t0 = (t0 + 0xC);
        if (t4 == 0) {
            break;
        }
    }
    return t1;
}

int FUN_8c258528(int a4)
{
    register int t0;
    register int t3;
    register int t1;
    register int t2;
    register float u4;
    register int t4;
    register int t5;
    register int t6;
    register float u5;
    register float u6;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    float u17[4];

    t0 = *(int *)(((a4 + 0x14) + 0x0));
    t1 = *(int *)((((a4 + 0x14) + 0x4) + 0x0));
    t2 = *(int *)(((((a4 + 0x14) + 0x4) + 0x4) + 0x0));
    _builtin_prefetch((void *)t1);
    t3 = *(int *)((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x0));
    u0 = (((struct o4_float *)(((((a4 + 0x14) + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)(((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)((((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_prefetch((void *)(t1 + 0x10));
    t4 = t0;
    t0 = t3;
    t3 = t1;
    t5 = (t1 + 0x10);
    t1 = 0x0;
    t6 = t2;
    for (;;) {
        u4 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u5 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u6 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u17[0] = u4;
        u17[1] = u5;
        u17[2] = u6;
        u17[3] = 1.0f;
        _builtin_ftrv(u17, u17);
        t2 = *(int *)((t3 + 0x0));
        t5 = (t5 + 0x10);
        _builtin_prefetch((void *)t5);
        *(float *)((t0 + 0x0)) = u17[2];
        t0 = (t0 + 0x20);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[1];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[0];
        t0 = (t0 - 0x4);
        t0 = (t0 - 4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = ((((unsigned int)((unsigned int)t2 >> 16) >> 8) * 0x10101) | 0xFF000000);
        t0 = (t0 - 0x4);
        if (!(u17[2] > 1.0f)) {
            t1 = (t1 + 0x1);
        }
        *(float *)(((t0 - 0x4) + 0x0)) = (1.0f / u17[2]);
        t0 = (t0 - 0x4);
        u4 = (u17[1] * u1);
        t2 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u5 = (u17[0] * u0);
        iaOcbi((void *)t6);
        u6 = (u4 * (1.0f / u17[2]));
        *(float *)(((t0 - 0x4) + 0x0)) = (u6 + u3);
        t0 = (t0 - 0x4);
        u4 = (u5 * (1.0f / u17[2]));
        *(float *)(((t0 - 0x4) + 0x0)) = (u4 + u2);
        t0 = (t0 - 0x4);
        t6 = (t6 + 0x20);
        t0 = (t0 + 0x10);
        *(float *)((t0 + 0x0)) = ((float)(short)t2 * 3.05175763e-05f);
        t4 = (t4 - 0x1);
        _builtin_prefetch((void *)t0);
        t0 = (t0 + 0xC);
        if (t4 == 0) {
            break;
        }
    }
    return t1;
}
