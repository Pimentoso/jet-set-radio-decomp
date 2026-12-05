/* Straight-line functions with calls and guards (batch gen_mu): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o34_int { char p[0x34]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c27319c(int, int, int);
extern float _builtin_fipr(float *, float *);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_prefetch(void *);
#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}
int game_sprintf(int, int, int, int, int, int, float);
int game_strlen(int);
int FUN_8c273930(int a4, int a5, float f4);
int FUN_8c2589a0(int a4);
int FUN_8c258450(int a4);

int FUN_8c273930(int a4, int a5, float f4)
{
    int stk[7];
    register int t40;
    register int t41;
    register int t36;
    register float u15;
    register int t37;
    register int t59;
    register float u29;
    register int t42;
    register int t43;
    register int t44;
    register int t52;
    register int t53;
    register int t58;
    register int t60;
    register int t1;
    register int t2;
    register int t4;
    register int t6;
    register int t8;
    register int t10;
    register int t12;
    register int t14;
    register int t22;
    register float u18;
    register int t77;
    register int t79;
    register float u19;
    register int t45;
    register int t57;
    register int t61;
    register int t26;
    register int t27;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)0x8C2AF1B8 = 0xFFFFFFFE;
    t1 = *(int *)(((*(int *)0x8C3304CC) + 0x8));
    (((struct o4_uint *)0x8C32FCB8)->v) = t1;
    (((struct oC_uint *)0x8C32FCB8)->v) = (t1 & 0xFC000000);
    t2 = (((struct o4_int *)0x8C32FCB8)->v);
    (((struct o8_uint *)0x8C32FCB8)->v) = (((unsigned int)((unsigned int)t2 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t2 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF00003C = ((((struct o8_int *)0x8C32FCB8)->v));
    t4 = (((struct o4_int *)0x8C32FCB8)->v);
    (((struct o0_uint *)0x8C32FCB8)->v) = ((((t4 & 0x3FFFFFF) | 0xE0000000) + 0x14) - 4);
    *(unsigned int *)((((((t4 & 0x3FFFFFF) | 0xE0000000) + 0x14) - 4) + 0x0)) = ((((struct o0_int *)0x8C32FC78)->v));
    t6 = (((struct o0_int *)0x8C32FCB8)->v);
    (((struct o0_uint *)0x8C32FCB8)->v) = (t6 - 4);
    *(unsigned int *)(((t6 - 4) + 0x0)) = ((((struct o30_int *)0x8C32FC78)->v));
    t8 = (((struct o0_int *)0x8C32FCB8)->v);
    (((struct o0_uint *)0x8C32FCB8)->v) = (t8 - 4);
    *(unsigned int *)(((t8 - 4) + 0x0)) = ((((struct o34_int *)0x8C32FC78)->v));
    t10 = (((struct o0_int *)0x8C32FCB8)->v);
    (((struct o0_uint *)0x8C32FCB8)->v) = (t10 - 4);
    *(unsigned int *)(((t10 - 4) + 0x0)) = ((((struct o3C_int *)0x8C32FC78)->v));
    t12 = (((struct o0_int *)0x8C32FCB8)->v);
    (((struct o0_uint *)0x8C32FCB8)->v) = (t12 - 4);
    *(unsigned int *)(((t12 - 4) + 0x0)) = ((((struct o38_int *)0x8C32FC78)->v));
    t14 = (((struct o0_int *)0x8C32FCB8)->v);
    _builtin_prefetch((void *)t14);
    (((struct o0_uint *)0x8C32FCB8)->v) = (t14 + 0x20);
    u15 = (((struct o4_float *)0x8C32FC78)->v);
    t22 = (int)((float)(short)((unsigned int)a4 >> 16) * u15);
    u29 = f4;
    if (0.0f > f4) {
        FUN_8c27319c((int)((float)(short)((unsigned int)a4 >> 16) * u15), (int)((float)(short)a4 * u15), 0x2D);
        u18 = f4;
        u18 *= -1.0f;
        u19 = (float)(short)(int)((float)(short)((unsigned int)a4 >> 16) * u15);
        t22 = (int)(u19 + ((((struct o4_float *)0x8C32FC78)->v)));
        u29 = u18;
    } else {
        t26 = 0x8C32FCC0;
        t27 = 0x8C32FCBC;
    }
    *(float *)(((int)stk + 0)) = u29;
    game_sprintf((((int)stk + 4) + 0x4), t26, t27, 0x0, 0x8C2A68B0, 0x5, u29);
    t36 = game_strlen((((int)stk + 4) + 0x4));
    if ((int)t36 > 0) {
        t37 = 0x0;
        for (;;) {
            if ((*(signed char *)(((((int)stk + 4) + 0x4) + t37))) != 46) {
                t37 = (t37 + 0x1);
                if ((int)t37 >= (int)t36) {
                    break;
                }
                continue;
            }
            break;
        }
        t40 = t37;
    } else {
        t40 = 0x0;
    }
    t41 = *(int *)(((int)stk + 4));
    if ((int)(t36 + (t41 - t40)) >= (int)(t41 - t40)) {
        t42 = t36;
        t43 = (t36 + (t41 - t40));
        t44 = (((t36 + (t41 - t40)) + (((int)stk + 4) + 0x4)) + 0x1);
        for (;;) {
            t43 = (t43 - 1);
            t45 = *(signed char *)(((((int)stk + 4) + 0x4) + t42));
            t42 = (t42 - 1);
            *(unsigned char *)(((t44 - 0x1) + 0x0)) = t45;
            t44 = (t44 - 0x1);
            if ((int)t43 < (int)(t41 - t40)) {
                break;
            }
        }
    }
    *(unsigned int *)(((int)stk + 4)) = (((int)stk + 4) + 0x4);
    if ((int)(t41 - t40) > 0) {
        t52 = (((int)stk + 4) + 0x4);
        t53 = 0x0;
        for (;;) {
            t53 = (t53 + 0x1);
            *(unsigned char *)((t52 + 0x0)) = 0x30;
            t52 = (t52 + 0x1);
            if ((int)t53 >= (int)(t41 - t40)) {
                break;
            }
        }
    }
    t57 = *(int *)(((int)stk + 4));
    if ((int)(t36 + (t41 - t40)) > 0) {
        t58 = 0x0;
        t59 = t22;
        t60 = t57;
        for (;;) {
            t61 = *(signed char *)((t60 + 0x0));
            t60 = (t60 + 0x1);
            FUN_8c27319c(t59, (int)((float)(short)a4 * u15), t61);
            t59 = (short)t59;
            t58 = (t58 + 0x1);
            t59 = (int)((float)t59 + ((((struct o4_float *)0x8C32FC78)->v)));
            if ((int)t58 >= (int)(t36 + (t41 - t40))) {
                break;
            }
        }
    }
    t77 = (((struct o0_int *)0x8C32FCB8)->v);
    t79 = (((struct oC_int *)0x8C32FCB8)->v);
    *(unsigned int *)(((*(int *)0x8C3304CC) + 0x8)) = ((t77 & 0x3FFFFFF) | t79);
    return ((t77 & 0x3FFFFFF) | t79);
}

int FUN_8c2589a0(int a4)
{
    register int t0;
    register int t3;
    register float u9;
    register int t2;
    register float u10;
    register float u8;
    register int t1;
    register float u11;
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
        u10 = (u21[0] * u4);
        t0 = (t0 - 4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = (((((((0x0 + ((((((unsigned int)((unsigned int)((unsigned int)((unsigned int)t2 >> 16) >> 8) >> 2) >> 2) & 0xF) << 2) << 2) + (((unsigned int)((unsigned int)((unsigned int)((unsigned int)t2 >> 16) >> 8) >> 2) >> 2) & 0xF))) << 8) + ((((((unsigned int)((unsigned int)t2 >> 16) >> 8) & 0xF) << 2) << 2) + (((unsigned int)((unsigned int)t2 >> 16) >> 8) & 0xF))) << 8) + ((((((unsigned int)((unsigned int)((unsigned int)t2 >> 16) >> 2) >> 2) & 0xF) << 2) << 2) + (((unsigned int)((unsigned int)((unsigned int)t2 >> 16) >> 2) >> 2) & 0xF))) << 8) + ((((((unsigned int)t2 >> 16) & 0xF) << 2) << 2) + (((unsigned int)t2 >> 16) & 0xF)));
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
        u10 = (u9 * u12);
        u11 = (u9 * u12);
        t6 = (t6 + 0x20);
        t0 = (t0 + 0x10);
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

int FUN_8c258450(int a4)
{
    register int t0;
    register int t3;
    register int t1;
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
    t6 = *(int *)(((((a4 + 0x14) + 0x4) + 0x4) + 0x0));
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
        t0 = (t0 + 0x20);
        t5 = (t5 + 0x10);
        _builtin_prefetch((void *)t5);
        t3 = (t3 + 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[1];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[0];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = 0.0f;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = 1.0f;
        t0 = (t0 - 0x4);
        if (!(u17[2] > 1.0f)) {
            t1 = (t1 + 0x1);
        }
        u4 = (u17[1] * u1);
        *(float *)(((t0 - 0x4) + 0x0)) = (1.0f / u17[2]);
        t0 = (t0 - 0x4);
        u5 = (u17[0] * u0);
        iaOcbi((void *)t6);
        u6 = (u4 * (1.0f / u17[2]));
        *(float *)(((t0 - 0x4) + 0x0)) = (u6 + u3);
        t0 = (t0 - 0x4);
        u4 = (u5 * (1.0f / u17[2]));
        *(float *)(((t0 - 0x4) + 0x0)) = (u4 + u2);
        t0 = (t0 - 0x4);
        t6 = (t6 + 0x20);
        t4 = (t4 - 0x1);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[2];
        t0 = (t0 - 0x4);
        _builtin_prefetch((void *)t0);
        t0 = (t0 + 0x20);
        if (t4 == 0) {
            break;
        }
    }
    return t1;
}
