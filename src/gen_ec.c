/* Straight-line functions with calls and guards (batch gen_ec): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_short { char p[0x20]; short v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o22_short { char p[0x22]; short v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o26_short { char p[0x26]; short v; };
struct o28_int { char p[0x28]; int v; };
struct o28_short { char p[0x28]; short v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o284_uint { char p[0x284]; unsigned int v; };
struct o2A_short { char p[0x2A]; short v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5C0_uint { char p[0x5C0]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o870_uint { char p[0x870]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oE_ushort { char p[0xE]; unsigned short v; };
int FUN_8c0186e4(void);
int FUN_8c018f94(int);
int FUN_8c030414(void);
int FUN_8c06d8f4(int);
int FUN_8c0b1b78(int, int);
int FUN_8c0b2098(void);
int FUN_8c0b408c(int);
int FUN_8c0b46e4(int);
int FUN_8c0b50a4(int);
int FUN_8c0b5984(int);
int FUN_8c0b5e44(int, int, int);
int FUN_8c0c8b1c(int, int);
int FUN_8c0d5df0(int);
int FUN_8c0d5e10(int);
int FUN_8c28d0c4(int);
int _jtActionGet(int);
int sdMemBlkCreate(int);
int sdMemBlkSetPrm(int, int, int, int, int);
int sdMultiUnitDownload(int);
int syFree(int);
int FUN_8c0b1cd8(int a4);
int FUN_8c0b5ad8(int a4);
int FUN_8c06d840(int a4, int a5);
int FUN_8c0d5d80(int a4);
int FUN_8c0b86d8(int a4, int a5);
int FUN_8c0c5294(int a4, int a5, int a6, int a7);
int FUN_8c0b82bc(int a4, int a5);
int _lsfts(int a4, int a5, int a6);
int FUN_8c0b84fc(int a4, int a5);
int syG2FifoWaitEmpty(void);

int FUN_8c0b1cd8(int a4)
{
    int stk[3];
    register int t0;
    register int t1;
    register int t8;
    register int t14;
    register int t23;

    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t0 = FUN_8c0b1b78(a4, (((int)stk + 4) + 0x4));
    if (t0 == 0) {
        *(unsigned int *)0x8C2EB980 = 0x1;
        t23 = 0x1;
    } else {
        t1 = sdMemBlkCreate(((int)stk + 4));
        *(unsigned int *)0x8C2CBA78 = t1;
        if (t1 != 0) {
            FUN_8c0b2098();
        }
        *(int *)((int)stk + 0) = 0x0;
        t8 = sdMemBlkSetPrm((*(int *)(((int)stk + 4))), t0, (*(int *)(((int)stk + 8))), 0xFFFFFFFF, 0x0);
        *(unsigned int *)0x8C2CBA78 = t8;
        if (t8 != 0) {
            FUN_8c0b2098();
        }
        t14 = sdMultiUnitDownload((*(int *)(((int)stk + 4))));
        *(unsigned int *)0x8C2CBA78 = t14;
        t23 = t14;
        if (t14 != 0) {
            t23 = (FUN_8c0b2098());
        }
        if (t0 != 0) {
            t23 = (syFree(t0));
        }
    }
    return t23;
}

int FUN_8c0b5ad8(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    if ((*(int *)((a4 + 0x10))) != 0) {
        t0 = (*(int *)((a4 + 0x0)));
        t1 = (*(int *)((a4 + 0x4)));
    } else {
        t0 = (*(int *)((a4 + 0x4)));
        t1 = (*(int *)((a4 + 0x0)));
    }
    t2 = *(short *)((a4 + 0xE));
    t3 = *(int *)((a4 + 0x8));
    t4 = t2;
    if ((unsigned int)(unsigned short)t2 > (unsigned int)0x0) {
        t5 = a4;
        t6 = t3;
        t3 = 0x0;
        for (;;) {
            t8 = (((struct o20_short *)(t6))->v);
            t7 = (unsigned short)t8;
            if (((unsigned short)((((struct o28_short *)(((((struct o28_int *)0x8C2F8454)->v))))->v)) & (unsigned short)t8) != 0) {
                t5 = ((((struct o38_int *)0x8C2F8454)->v));
                t8 = FUN_8c0c8b1c(t5, t6);
                t7 = t8;
                if (t8 != 0) {
                    (((struct o0_ushort *)0x8C2F8454)->v) = ((((struct o22_short *)(t6))->v));
                    t5 = t1;
                    t7 = (FUN_8c0b5e44(t5, t0, t6));
                }
            } else {
                t8 = t5;
            }
            t3 = (t3 + 0x1);
            t5 = t8;
            t6 = (t6 + 0x24);
            if ((unsigned int)(unsigned short)t2 <= (unsigned int)t3) {
                break;
            }
        }
        t4 = t7;
    }
    return t4;
}

int FUN_8c06d840(int a4, int a5)
{
    register int t0;

    (((struct o70_uint *)(a4))->v) = 0xB;
    (((struct o78_uint *)(a4))->v) = a5;
    (((struct o6C_uint *)(a4))->v) = 0x8C06D8F4;
    (((struct o5C0_uint *)(a4))->v) = 0x1;
    (((struct o284_uint *)(a4))->v) = 0x0;
    FUN_8c06d8f4(a4);
    (((struct o870_uint *)(a4))->v) = 0x0;
    t0 = _jtActionGet(0x1A);
    if (t0 != 0) {
        FUN_8c0b408c(t0);
    }
    FUN_8c030414();
    t0 = FUN_8c0186e4();
    if (t0 != 0) {
        t0 = (FUN_8c018f94(0x8));
    } else {
        t0 = (FUN_8c018f94(0x9));
    }
    return t0;
}

int FUN_8c0d5d80(int a4)
{
    int stk[3];
    register int t2;
    register int t3;

    *(unsigned short *)(((int)stk + 0)) = (FUN_8c0d5e10(a4));
    t2 = 0x0;
    t3 = ((unsigned short)(unsigned short)(*(short *)(((int)stk + 0))) - 2);
    for (;;) {
        *(unsigned int *)(((int)stk + 4)) = t3;
        t3 = (*(int *)(((int)stk + 4)));
        t3 = (t3 - 1);
        if ((*(int *)(((int)stk + 4))) == 0) {
            return 0x0;
        }
        FUN_8c0d5df0(a4);
        *(unsigned int *)(((int)stk + 8)) = t2;
        t2 = (*(int *)(((int)stk + 8)));
        t2 = (t2 + 0x1);
        if ((unsigned int)((*(int *)(((int)stk + 8))) + 0x1) > (unsigned int)0x186A0) {
            break;
        }
    }
    return 0xFFFFFFFF;
}

int FUN_8c0b86d8(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a5 + 0x8));
    (((struct o0_uint *)0x8C2F8448)->v) = t0;
    (((struct o8_uint *)0x8C2F8448)->v) = (*(int *)((a5 + 0x4)));
    t1 = *(int *)(((t0 << 2) + 0x8C2E65FC));
    t0 = t1;
    if (t1 == 0) {
        t1 = *(int *)((a5 + 0x0));
        (((struct o34_uint *)0x8C2F8448)->v) = t1;
        (((struct o3C_uint *)0x8C2F8448)->v) = t1;
        (((struct o38_uint *)0x8C2F8448)->v) = (t1 + 0x18);
        (((struct o0_uint *)0x8C2F8488)->v) = (t1 + 0xC);
        (((struct o4_uint *)0x8C2F8488)->v) = (t1 + 0x2C);
        (((struct o8_float *)0x8C2F8488)->v) = ((((struct o24_float *)(t1))->v));
        (((struct oC_float *)0x8C2F8488)->v) = ((((struct o24_float *)(t1))->v));
        (((struct oE_ushort *)0x8C2F8448)->v) = ((((struct o2A_short *)(t1))->v));
        t0 = (FUN_8c0b5984((*(int *)((a4 + 0x0)))));
    }
    return t0;
}

int FUN_8c0c5294(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;

    t0 = *(int *)((a4 + 0x8));
    t1 = 0x0;
    if ((int)t0 > 0) {
        t2 = 0x0;
        t3 = 0x2;
        t4 = 0x0;
        if ((int)t0 > (int)0x2) {
            t5 = *(int *)((a4 + 0x4));
            t6 = 0x0;
            t7 = 0x0;
            t8 = 0x0;
            for (;;) {
                t7 = (t7 + 0x2);
                t9 = ((*(int *)(((t5 + t8) + 0x8))) + t6);
                t6 = (*(int *)((((t5 + t8) + 0x10) + 0x8)));
                t8 = (t8 + 0x20);
                t6 = (t6 + t9);
                if ((int)(t0 - 2) <= (int)t7) {
                    break;
                }
            }
            t2 = t6;
            t3 = t9;
            t4 = t7;
        }
        t5 = t2;
        t2 = t3;
        t3 = ((t4 << 2) << 2);
        t6 = t4;
        for (;;) {
            if ((int)t0 <= (int)t6) {
                break;
            }
            t2 = (*(int *)((a4 + 0x4)));
            t6 = (t6 + 0x1);
            t2 = (t2 + t3);
            t2 = (*(int *)((t2 + 0x8)));
            t3 = (t3 + 0x10);
            t5 = (t5 + t2);
        }
        t1 = t5;
    }
    return t1;
}

int FUN_8c0b82bc(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a5 + 0x8));
    (((struct o0_uint *)0x8C2F8448)->v) = t0;
    (((struct o8_uint *)0x8C2F8448)->v) = (*(int *)((a5 + 0x4)));
    t1 = *(int *)(((t0 << 2) + 0x8C2E65FC));
    t0 = t1;
    if (t1 == 0) {
        t1 = *(int *)((a5 + 0x0));
        (((struct o10_uint *)0x8C2F8448)->v) = t1;
        (((struct o14_uint *)0x8C2F8448)->v) = t1;
        (((struct o20_uint *)0x8C2F8448)->v) = t1;
        (((struct o18_uint *)0x8C2F8448)->v) = (t1 + 0x28);
        (((struct o1C_uint *)0x8C2F8448)->v) = (t1 + 0xC);
        (((struct o24_uint *)0x8C2F8448)->v) = (t1 + 0x18);
        (((struct oE_ushort *)0x8C2F8448)->v) = ((((struct o26_short *)(t1))->v));
        t0 = (FUN_8c0b46e4((*(int *)((a4 + 0x0)))));
    }
    return t0;
}

int _lsfts(int a4, int a5, int a6)
{
    register int t10;
    register int t0;
    register int t1;
    register int t3;

    if ((short)(0x8 - a6) != 0) {
        t10 = 0x0;
        if ((unsigned int)((a5 - 1) + a4) >= (unsigned int)a4) {
            t0 = ((a5 - 1) + a4);
            t1 = 0x0;
            for (;;) {
                t3 = *(signed char *)((t0 + 0x0));
                *(unsigned char *)((t0 + 0x0)) = ((unsigned int)(*(signed char *)((t0 + 0x0))) << (int)(short)a6);
                *(unsigned char *)((t0 + 0x0)) = ((*(signed char *)((t0 + 0x0))) | t1);
                t0 = (t0 - 1);
                t1 = (unsigned char)(t3 & ((int)0xFF << (int)(short)(0x8 - a6)));
                t1 = ((unsigned int)t1 << (int)(-(short)(0x8 - a6)));
                if ((unsigned int)t0 < (unsigned int)a4) {
                    break;
                }
            }
            t10 = t1;
        }
        if ((unsigned char)t10 != 0) {
            return 0x1;
        }
        return 0x0;
    }
    return 0;
}

int FUN_8c0b84fc(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a5 + 0x8));
    (((struct o0_uint *)0x8C2F8448)->v) = t0;
    (((struct o8_uint *)0x8C2F8448)->v) = (*(int *)((a5 + 0x4)));
    t1 = *(int *)(((t0 << 2) + 0x8C2E65FC));
    t0 = t1;
    if (t1 == 0) {
        t1 = *(int *)((a5 + 0x0));
        (((struct o28_uint *)0x8C2F8448)->v) = t1;
        (((struct o2C_uint *)0x8C2F8448)->v) = t1;
        (((struct o30_float *)0x8C2F8448)->v) = ((((struct oC_float *)(t1))->v));
        (((struct oE_ushort *)0x8C2F8448)->v) = (*(short *)((t1 + 0x12)));
        t0 = (FUN_8c0b50a4((*(int *)((a4 + 0x0)))));
    }
    return t0;
}

int syG2FifoWaitEmpty(void)
{
    int stk[1];
    register int t2;

    for (;;) {
        FUN_8c28d0c4(((int)stk + 0));
        if ((*(int *)(((int)stk + 0))) != 1) continue;
        t2 = *(int *)0x8C2AF408;
        (((struct o10C_uint *)(t2))->v) = (((((struct o10C_int *)(t2))->v)) + 0x1);
        if ((*(int *)(((int)stk + 0))) == 1) {
            break;
        }
    }
    return 0x0;
}
