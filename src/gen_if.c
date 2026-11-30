/* Straight-line functions with calls and guards (batch gen_if): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o20_ushort { char p[0x20]; unsigned short v; };
struct o22_ushort { char p[0x22]; unsigned short v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o28_ushort { char p[0x28]; unsigned short v; };
struct o2A_ushort { char p[0x2A]; unsigned short v; };
struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct o30_ushort { char p[0x30]; unsigned short v; };
struct o32_ushort { char p[0x32]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o8_int { char p[0x8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
int FUN_8c01469c(int);
int FUN_8c01714c(int);
int FUN_8c0172fc(void);
int FUN_8c020ecc(int);
int FUN_8c020f84(int, int, float);
int FUN_8c020fb0(int);
int FUN_8c020fe8(void);
int FUN_8c0246cc(void);
int FUN_8c02f26c(int);
int FUN_8c0955fc(int);
int FUN_8c0959a4(int);
int FUN_8c0b408c(int);
int FUN_8c0c1778(int, int, int, int, float);
int _jtActionGet(int);
int _jtSndActSeSet(int, int, int, int, int, int);
int buGetDiskFree(int, int);
int buGetDiskInfo(int, int);
int buGetFileInfo(int, int, int);
int late_DrawSprite2D(int, int, int, float);
int FUN_8c02493c(int a4);
int FUN_8c015290(int a4);
int FUN_8c0246f0(int a4);
int FUN_8c0244d4(int a4);
int FUN_8c024878(int a4);
int FUN_8c024af8(int a4);
int FUN_8c024614(int a4);
int FUN_8c014ff4(int a4);
void FUN_8c0244cc(void);
void FUN_8c0244d0(void);
void FUN_8c0246ec(void);
void FUN_8c024938(void);

int FUN_8c02493c(int a4)
{
    int stk[10];
    register int t48;
    register int t13;
    register int t0;
    register int t51;
    register int t19;
    register int t20;
    register int t27;
    register int t42;
    register int t54;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    int t33;

    t0 = (((struct o6C_int *)(a4))->v);
    t54 = 0x7;
    if ((int)t0 > (int)0x7) {
    } else {
        t51 = 0x7;
        if ((int)t0 >= 0) {
            switch ((t0 << 2)) {
                case 0:
                {
                    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    t48 = 0x6C;
                }
                    break;
                case 4:
                {
                    t2 = buGetFileInfo(0x0, 0x8C10F0AC, (((int)stk + 0) + 0x14));
                    t13 = 0x1;
                    if (t2 == 0) {
                    } else {
                        t3 = buGetFileInfo(0x1, 0x8C10F0AC, ((int)stk + 0));
                        t13 = 0x1;
                        if (t3 == 0) {
                        } else {
                            t4 = buGetDiskFree(0x0, 0x0);
                            t13 = 0x1;
                            if ((int)t4 >= (int)0x4) {
                            } else {
                                t5 = buGetDiskFree(0x1, 0x0);
                                t13 = 0x0;
                                if ((int)t5 >= (int)0x4) {
                                    t13 = 0x1;
                                }
                            }
                        }
                    }
                    if (t13 != 0) {
                        (((struct o6C_uint *)(a4))->v) = 0x7;
                    } else {
                        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    }
                    t48 = 0x6C;
                }
                    break;
                case 8:
                {
                    t19 = _jtActionGet(0xF);
                    t48 = t19;
                    if (t19 == 0) {
                        t20 = FUN_8c020ecc(a4);
                        *(unsigned int *)0x8C2C49C8 = t20;
                        FUN_8c020f84(t20, 0xFF000000, -0.0480000004f);
                        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                        t48 = 0x6C;
                    }
                }
                    break;
                case 12:
                {
                    t27 = FUN_8c020fb0((*(int *)0x8C2C49C8));
                    t48 = t27;
                    if (t27 == 0) {
                        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                        t48 = 0x6C;
                    }
                }
                    break;
                case 16:
                {
                    if ((((*(int *)0x8C2E65CC) & 0x4) == 0) && (t33 = (((struct o70_int *)(a4))->v), (int)t33 <= (int)0x96)) {
                    } else {
                        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    }
                    (((struct o70_uint *)(a4))->v) = (((((struct o70_int *)(a4))->v)) + 0x1);
                    t48 = 0x70;
                }
                    break;
                case 20:
                {
                    FUN_8c020f84((*(int *)0x8C2C49C8), 0xFFFFFFFF, 0.0480000004f);
                    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    t48 = 0x6C;
                }
                    break;
                case 24:
                {
                    t42 = FUN_8c020fb0((*(int *)0x8C2C49C8));
                    t48 = t42;
                    if (t42 == 0) {
                        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                        t48 = 0x6C;
                    }
                }
                    break;
                default:
                {
                    t48 = (FUN_8c0b408c(a4));
                }
                    break;
            }
            t51 = t48;
        }
        return t51;
    }
    return t54;
}

int FUN_8c015290(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c02f26c(0x0);
    t1 = *(int *)0x8C2E65D0;
    if ((t1 & 0x4) != 0) {
        FUN_8c020fe8();
        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF);
        if ((*(int *)0x8C106544) != 0) {
            FUN_8c01469c(0xC);
        } else {
            FUN_8c01469c(0x5);
        }
        (((struct oA8_uint *)(a4))->v) = 0x8C015450;
    } else {
        if (((t1 & 0x80) == 0) && ((t1 & 0x40) == 0)) {
            if (((*(float *)0x8C2E6590) > ((*(float *)0x8C2C4774) + 0.5f)) && (((t0 & 0x8) != 0) || ((t0 & 0x4) != 0))) {
                *(unsigned int *)0x8C106544 = ((((*(int *)0x8C106544) == 0)) ? 1 : 0);
                _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
            }
        } else {
            *(unsigned int *)0x8C106544 = ((((*(int *)0x8C106544) == 0)) ? 1 : 0);
            _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
        }
    }
    t0 = *(int *)0x8C2EB97C;
    *(float *)0x8C2C4774 = (*(float *)0x8C2E6590);
    FUN_8c0c1778(0xE0, 0xE4, (*(int *)((((((struct o0_int *)0x8C21C4A0)->v)) + (t0 << 2)))), 0xFFFFFFFF, -0.0500000007f);
    if ((*(int *)0x8C106544) != 0) {
        FUN_8c0c1778(0xE0, 0x108, (*(int *)((((((struct o4_int *)0x8C21C4A0)->v)) + ((*(int *)0x8C2EB97C) << 2)))), 0xFFFFFFFF, -0.0500000007f);
        return (FUN_8c0c1778(0x158, 0x108, (*(int *)((((((struct o8_int *)0x8C21C4A0)->v)) + ((*(int *)0x8C2EB97C) << 2)))), 0xFF808080, -0.0500000007f));
    } else {
        FUN_8c0c1778(0xE0, 0x108, (*(int *)((((((struct o4_int *)0x8C21C4A0)->v)) + ((*(int *)0x8C2EB97C) << 2)))), 0xFF808080, -0.0500000007f);
        return (FUN_8c0c1778(0x158, 0x108, (*(int *)((((((struct o8_int *)0x8C21C4A0)->v)) + ((*(int *)0x8C2EB97C) << 2)))), 0xFFFFFFFF, -0.0500000007f));
    }
    return t0;
}

int FUN_8c0246f0(int a4)
{
    int stk[28];
    register int t39;
    register int t0;
    register int t43;
    register int t9;
    register int t10;
    register int t17;
    register int t33;
    register int t47;
    register int t2;
    register int t3;
    int t23;

    t0 = (((struct o6C_int *)(a4))->v);
    t47 = 0x7;
    if ((int)t0 > (int)0x7) {
    } else {
        t43 = 0x7;
        if ((int)t0 >= 0) {
            switch ((t0 << 2)) {
                case 0:
                {
                    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    t39 = 0x6C;
                }
                    break;
                case 4:
                {
                    t2 = buGetDiskInfo(0x0, (((int)stk + 0) + 0x38));
                    if (t2 != 0) {
                        t3 = buGetDiskInfo(0x1, ((int)stk + 0));
                        if (t3 == 0) {
                            (((struct o6C_uint *)(a4))->v) = 0x7;
                        } else {
                            (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                        }
                    } else {
                        (((struct o6C_uint *)(a4))->v) = 0x7;
                    }
                    t39 = 0x6C;
                }
                    break;
                case 8:
                {
                    t9 = _jtActionGet(0xF);
                    t39 = t9;
                    if (t9 == 0) {
                        t10 = FUN_8c020ecc(a4);
                        *(unsigned int *)0x8C2C49C4 = t10;
                        FUN_8c020f84(t10, 0xFF000000, -0.0480000004f);
                        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                        t39 = 0x6C;
                    }
                }
                    break;
                case 12:
                {
                    t17 = FUN_8c020fb0((*(int *)0x8C2C49C4));
                    t39 = t17;
                    if (t17 == 0) {
                        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                        t39 = 0x6C;
                    }
                }
                    break;
                case 16:
                {
                    if ((((*(int *)0x8C2E65CC) & 0x4) == 0) && (t23 = (((struct o70_int *)(a4))->v), (int)t23 <= (int)0x96)) {
                    } else {
                        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                        *(unsigned int *)0x8C10F0A8 = 0x0;
                    }
                    (((struct o70_uint *)(a4))->v) = (((((struct o70_int *)(a4))->v)) + 0x1);
                    t39 = 0x70;
                }
                    break;
                case 20:
                {
                    FUN_8c020f84((*(int *)0x8C2C49C4), 0xFFFFFFFF, 0.0480000004f);
                    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    t39 = 0x6C;
                }
                    break;
                case 24:
                {
                    t33 = FUN_8c020fb0((*(int *)0x8C2C49C4));
                    t39 = t33;
                    if (t33 == 0) {
                        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                        t39 = 0x6C;
                    }
                }
                    break;
                default:
                {
                    t39 = (FUN_8c0b408c(a4));
                }
                    break;
            }
            t43 = t39;
        }
        return t43;
    }
    return t47;
}

int FUN_8c0244d4(int a4)
{
    register int t2;
    register int t0;
    register int t3;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = 0x7;
    if (((int)t0 <= (int)0x7) && ((int)t0 >= 0)) {
        switch ((t0 << 2)) {
            case 0:
            {
                (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                t0 = 0x6C;
            }
                break;
            case 4:
            {
                t2 = FUN_8c0246cc();
                if (t2 != 0) {
                    (((struct o6C_uint *)(a4))->v) = 0x7;
                } else {
                    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                }
                t0 = 0x6C;
            }
                break;
            case 8:
            {
                t2 = _jtActionGet(0xF);
                t3 = t2;
                if (t2 == 0) {
                    t2 = FUN_8c020ecc(a4);
                    *(unsigned int *)0x8C2C49C0 = t2;
                    FUN_8c020f84(t2, 0xFF000000, -0.0480000004f);
                    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    t3 = 0x6C;
                }
                t0 = t3;
            }
                break;
            case 12:
            {
                t2 = FUN_8c020fb0((*(int *)0x8C2C49C0));
                t3 = t2;
                if (t2 == 0) {
                    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    t3 = 0x6C;
                }
                t0 = t3;
            }
                break;
            case 16:
            {
                t2 = FUN_8c0246cc();
                t3 = t2;
                if (t2 != 0) {
                    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    t3 = 0x6C;
                }
                t0 = t3;
            }
                break;
            case 20:
            {
                FUN_8c020f84((*(int *)0x8C2C49C0), 0xFFFFFFFF, 0.0480000004f);
                (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                t0 = 0x6C;
            }
                break;
            case 24:
            {
                t2 = FUN_8c020fb0((*(int *)0x8C2C49C0));
                t3 = t2;
                if (t2 == 0) {
                    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    t3 = 0x6C;
                }
                t0 = t3;
            }
                break;
            default:
            {
                t0 = (FUN_8c0b408c(a4));
            }
                break;
        }
        return t0;
    }
    return t1;
}

int FUN_8c024878(int a4)
{
    int stk[13];
    register int t0;
    register int t2;

    t0 = (((struct o6C_int *)(a4))->v);
    t2 = (t0 - 5);
    if ((t0 != 4) && ((t0 != 3) && ((unsigned int)0x1 < (unsigned int)(t0 - 5)))) {
    } else {
        (((struct o20_ushort *)(((int)stk + 0)))->v) = 0x280;
        (((struct o22_ushort *)(((int)stk + 0)))->v) = 0x1E0;
        (((struct o24_ushort *)(((int)stk + 0)))->v) = 0x0;
        *(unsigned int *)(((int)stk + 24)) = 0x8C183FBC;
        (((struct o26_ushort *)(((int)stk + 0)))->v) = 0x0;
        (((struct o28_ushort *)(((int)stk + 0)))->v) = 0x0;
        *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x20);
        (((struct o2A_ushort *)(((int)stk + 0)))->v) = 0x0;
        *(unsigned int *)(((int)stk + 20)) = 0x0;
        (((struct o2C_ushort *)(((int)stk + 0)))->v) = 0xA0;
        (((struct o2E_ushort *)(((int)stk + 0)))->v) = 0x78;
        (((struct oC_float *)(((int)stk + 0)))->v) = 1.0f;
        (((struct o30_ushort *)(((int)stk + 0)))->v) = 0x2;
        (((struct o10_float *)(((int)stk + 0)))->v) = 1.0f;
        *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = 0.0f;
        (((struct o32_ushort *)(((int)stk + 0)))->v) = 0x0;
        (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
        return (late_DrawSprite2D(((int)stk + 0), 0x0, 0x0, -5.0f));
    }
    return t2;
}

int FUN_8c024af8(int a4)
{
    int stk[13];
    register int t0;
    register int t2;

    t0 = (((struct o6C_int *)(a4))->v);
    t2 = (t0 - 5);
    if ((t0 != 4) && ((t0 != 3) && ((unsigned int)0x1 < (unsigned int)(t0 - 5)))) {
    } else {
        (((struct o20_ushort *)(((int)stk + 0)))->v) = 0x280;
        (((struct o22_ushort *)(((int)stk + 0)))->v) = 0x1E0;
        (((struct o24_ushort *)(((int)stk + 0)))->v) = 0x0;
        *(unsigned int *)(((int)stk + 24)) = 0x8C183FBC;
        (((struct o26_ushort *)(((int)stk + 0)))->v) = 0x0;
        (((struct o28_ushort *)(((int)stk + 0)))->v) = 0x0;
        *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x20);
        (((struct o2A_ushort *)(((int)stk + 0)))->v) = 0x0;
        *(unsigned int *)(((int)stk + 20)) = 0x0;
        (((struct o2C_ushort *)(((int)stk + 0)))->v) = 0xA0;
        (((struct o2E_ushort *)(((int)stk + 0)))->v) = 0x78;
        (((struct oC_float *)(((int)stk + 0)))->v) = 1.0f;
        (((struct o30_ushort *)(((int)stk + 0)))->v) = 0x1;
        (((struct o10_float *)(((int)stk + 0)))->v) = 1.0f;
        *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = 0.0f;
        (((struct o32_ushort *)(((int)stk + 0)))->v) = 0x0;
        (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
        return (late_DrawSprite2D(((int)stk + 0), 0x0, 0x0, -5.0f));
    }
    return t2;
}

int FUN_8c024614(int a4)
{
    int stk[13];
    register int t0;
    register int t2;

    t0 = (((struct o6C_int *)(a4))->v);
    t2 = (t0 - 5);
    if ((t0 != 4) && ((t0 != 3) && ((unsigned int)0x1 < (unsigned int)(t0 - 5)))) {
    } else {
        (((struct o20_ushort *)(((int)stk + 0)))->v) = 0x280;
        (((struct o22_ushort *)(((int)stk + 0)))->v) = 0x1E0;
        (((struct o24_ushort *)(((int)stk + 0)))->v) = 0x0;
        *(unsigned int *)(((int)stk + 24)) = 0x8C183FBC;
        (((struct o26_ushort *)(((int)stk + 0)))->v) = 0x0;
        (((struct o28_ushort *)(((int)stk + 0)))->v) = 0x0;
        *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x20);
        (((struct o2A_ushort *)(((int)stk + 0)))->v) = 0x0;
        *(unsigned int *)(((int)stk + 20)) = 0x0;
        (((struct o2C_ushort *)(((int)stk + 0)))->v) = 0xA0;
        (((struct o2E_ushort *)(((int)stk + 0)))->v) = 0x78;
        (((struct oC_float *)(((int)stk + 0)))->v) = 1.0f;
        (((struct o30_ushort *)(((int)stk + 0)))->v) = 0x0;
        (((struct o10_float *)(((int)stk + 0)))->v) = 1.0f;
        *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = 0.0f;
        (((struct o32_ushort *)(((int)stk + 0)))->v) = 0x0;
        (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
        return (late_DrawSprite2D(((int)stk + 0), 0x0, 0x0, -5.0f));
    }
    return t2;
}

int FUN_8c014ff4(int a4)
{
    FUN_8c0959a4(0x7);
    if (((((struct o74_int *)(a4))->v)) == 0x223) {
        FUN_8c01714c(0x4);
        (((struct oA8_uint *)(a4))->v) = 0x8C015058;
    } else {
        FUN_8c01714c(0x4);
        FUN_8c0955fc(0x7);
        FUN_8c0172fc();
        (((struct oA8_uint *)(a4))->v) = 0x8C0158C8;
    }
    return 0xA8;
}

void FUN_8c0244cc(void)
{
    
}

void FUN_8c0244d0(void)
{
    
}

void FUN_8c0246ec(void)
{
    
}

void FUN_8c024938(void)
{
    
}
