/* Straight-line functions with calls and guards (batch gen_ir): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o120_int { char p[0x120]; int v; };
struct o128_int { char p[0x128]; int v; };
struct o238_int { char p[0x238]; int v; };
struct o240_int { char p[0x240]; int v; };
struct o248_int { char p[0x248]; int v; };
struct o258_int { char p[0x258]; int v; };
struct o26C_int { char p[0x26C]; int v; };
struct o28C_int { char p[0x28C]; int v; };
struct o294_int { char p[0x294]; int v; };
struct o378_int { char p[0x378]; int v; };
struct o3F4_int { char p[0x3F4]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o408_int { char p[0x408]; int v; };
struct o410_int { char p[0x410]; int v; };
struct o490_int { char p[0x490]; int v; };
struct o4BC_int { char p[0x4BC]; int v; };
struct o4C0_int { char p[0x4C0]; int v; };
struct o4C4_int { char p[0x4C4]; int v; };
struct o4D0_int { char p[0x4D0]; int v; };
struct o4E8_int { char p[0x4E8]; int v; };
struct o530_int { char p[0x530]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_int { char p[0x84]; int v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o94_int { char p[0x94]; int v; };
struct o9C_int { char p[0x9C]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oD8_int { char p[0xD8]; int v; };
int FUN_8c035da8(int, int, int, int);
int FUN_8c03c818(int, int, int);
int FUN_8c03c8fc(int);
int FUN_8c03c944(int);
int FUN_8c03c9ec(void);
int FUN_8c03c9fc(void);
int FUN_8c03e3dc(int, int);
int FUN_8c03efcc(int);
int FUN_8c0423cc(void);
int FUN_8c0423dc(void);
int FUN_8c06dbec(int);
int FUN_8c0ab17c(int);
int FUN_8c0c2c34(int);
int FUN_8c0c54d8(int);
int _jtActionGet(int);
int syFree(int);
int thunk_FUN_8c03c9fc(void);
int thunk_FUN_8c059d28_8c05db40(int, int);
int thunk_FUN_8c059d28_8c09b5ec(int, int);
int thunk_FUN_8c06f830(int, int);
int thunk_syFree(int);
int thunk_syFree_8c0b6ebc(int);
int thunk_syFree_8c0b6fe0(int);
int thunk_syFree_8c0b75f8(int);
int thunk_syFree_8c0b78c4(int);
int FUN_8c03c670(int a4, int a5);
int FUN_8c0198c4(int a4);
int FUN_8c05daac(int a4);
int FUN_8c09b584(int a4);
int FUN_8c07e9f0(int a4);
int FUN_8c0ecc40(int a4);
int FUN_8c0ea348(int a4);
int FUN_8c01dcc8(int a4);
int FUN_8c0ed8b0(int a4);
int FUN_8c08e5ec(int a4);
int FUN_8c101298(int a4);
int FUN_8c0fd44c(int a4);
int FUN_8c0e4ec0(int a4);
int FUN_8c0ee440(int a4);
int FUN_8c0f9960(int a4);
int FUN_8c08960c(int a4);
int FUN_8c0e6d9c(int a4);
int FUN_8c07a67c(int a4);
int FUN_8c096d9c(int a4);
int FUN_8c0a4ffc(int a4);
int FUN_8c0a9b3c(int a4);
int FUN_8c0e4568(int a4);
int FUN_8c0ff290(int a4);
int FUN_8c058cf8(int a4);
int FUN_8c05afd4(int a4);
int FUN_8c08dfc8(int a4);
int FUN_8c0963c8(int a4);
int FUN_8c0e25b0(int a4);
int FUN_8c0ef320(int a4);
int FUN_8c0ef6c0(int a4);
int FUN_8c0f0848(int a4);
int FUN_8c0f11f0(int a4);
int FUN_8c1017d4(int a4);
int FUN_8c101d84(int a4);
int FUN_8c046a38(int a4);

int FUN_8c03c670(int a4, int a5)
{
    register int t1;
    register int t4;
    register int t2;
    register int t3;
    register int t0;
    register int t6;

    t0 = _jtActionGet(0x62);
    t1 = *(int *)((a4 + 0x4));
    if ((unsigned int)t1 <= (unsigned int)0x40) {
        if ((unsigned int)t1 >= (unsigned int)0x40) {
            t2 = _jtActionGet(0x56);
            t3 = (FUN_8c035da8(t2, (*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), 0x1));
        } else {
            if ((unsigned int)t1 <= (unsigned int)0x10) {
                if ((unsigned int)t1 >= (unsigned int)0x10) {
                    t2 = (thunk_FUN_8c06f830(t0, (*(int *)((a4 + 0x8)))));
                } else {
                    t4 = t1;
                    if ((unsigned int)t1 > (unsigned int)0x8) {
                    } else {
                        t4 = t1;
                        if ((unsigned int)t1 < (unsigned int)0x1) {
                        } else {
                            if (t1 != 1) {
                                if (t1 != 2) {
                                    if (t1 != 4) {
                                        t6 = t1;
                                        if (t1 != 8) {
                                        } else {
                                            t4 = _jtActionGet(0x56);
                                            t6 = (FUN_8c035da8(t4, (*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), 0x0));
                                        }
                                        t4 = t6;
                                    } else {
                                        FUN_8c03c8fc(a4);
                                        t4 = (FUN_8c03c9fc());
                                    }
                                    t6 = t4;
                                } else {
                                    FUN_8c03c944(a4);
                                    t6 = (thunk_FUN_8c03c9fc());
                                }
                                t4 = t6;
                            } else {
                                FUN_8c03c818(t0, a4, a5);
                                t4 = (FUN_8c03c9ec());
                            }
                        }
                    }
                    t2 = t4;
                }
                t0 = t2;
            } else {
                t2 = t1;
                if (t1 != 32) {
                } else {
                    t4 = _jtActionGet(0x56);
                    t2 = (FUN_8c035da8(t4, (*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), 0x0));
                }
                t0 = t2;
            }
            t3 = t0;
        }
        return t3;
    } else {
        if ((unsigned int)t1 <= (unsigned int)0x100) {
            if ((unsigned int)t1 >= (unsigned int)0x100) {
                t2 = _jtActionGet(0x56);
                t3 = (FUN_8c035da8(t2, (*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), 0x3));
            } else {
                t2 = t1;
                if (0x80 != t1) {
                } else {
                    t4 = _jtActionGet(0x56);
                    t2 = (FUN_8c035da8(t4, (*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), 0x2));
                }
                t3 = t2;
            }
            t2 = t3;
        } else {
            if ((unsigned int)t1 <= (unsigned int)0x200) {
                t3 = t1;
                if (0x200 != t1) {
                } else {
                    t4 = _jtActionGet(0x56);
                    FUN_8c035da8(t4, (*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), 0x4);
                    t4 = _jtActionGet(0x56);
                    t3 = (FUN_8c035da8(t4, (*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), 0x5));
                }
                t4 = t3;
            } else {
                t3 = t1;
                if (0x400 != t1) {
                } else {
                    t1 = _jtActionGet(0x56);
                    t3 = (FUN_8c035da8(t1, (*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), 0x5));
                }
                t4 = t3;
            }
            t2 = t4;
        }
        return t2;
    }
    return t0;
}

int FUN_8c0198c4(int a4)
{
    register int t0;
    register int t1;

    thunk_syFree(((((struct o3F4_int *)(a4))->v)));
    thunk_syFree(((((struct o408_int *)(a4))->v)));
    thunk_syFree(((((struct o410_int *)(a4))->v)));
    thunk_syFree(((((struct o530_int *)(a4))->v)));
    thunk_syFree_8c0b6fe0(((((struct o4BC_int *)(a4))->v)));
    thunk_syFree_8c0b6fe0(((((struct o4C0_int *)(a4))->v)));
    thunk_syFree_8c0b6fe0(((((struct o4C4_int *)(a4))->v)));
    thunk_syFree_8c0b78c4(((((struct o4D0_int *)(a4))->v)));
    thunk_syFree_8c0b75f8(((((struct o490_int *)(a4))->v)));
    if ((int)0x3 > (int)0x0) {
        t0 = 0x0;
        t1 = 0x0;
        for (;;) {
            thunk_syFree((*(int *)(((a4 + 0x43C) + t0))));
            t1 = (t1 + 0x1);
            t0 = (t0 + 0x4);
            if ((int)0x3 <= (int)t1) {
                break;
            }
        }
    }
    if ((int)0x3 > (int)0x0) {
        t0 = 0x0;
        t1 = 0x0;
        for (;;) {
            thunk_syFree((*(int *)(((a4 + 0x478) + t0))));
            t1 = (t1 + 0x1);
            t0 = (t0 + 0x4);
            if ((int)0x3 <= (int)t1) {
                break;
            }
        }
    }
    FUN_8c03efcc(a4);
    t0 = (((struct o258_int *)(a4))->v);
    t1 = 0x258;
    if (t0 != 0) {
        return (FUN_8c0c54d8(t0));
    }
    return t1;
}

int FUN_8c05daac(int a4)
{

    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_0;
    v0_0 = a4;
    v0_3 = *(int *)0x8C2C6F60;
    v0_2 = (0x8C2C6F60);
    v0_0 = (v0_0);
    v0_1 = (v0_3);
    if ((v0_3 == 0)) goto L_8C05DB26;
    L_8C05DB20:;
    v0_3 = *(int *)((v0_1 + 0x0));
    v0_2 = (v0_3);
    if (!((v0_3 != 0))) goto L_8C05DB26;
    if (((*(int *)((v0_1 + 0x14))) == 0)) goto L_8C05DB1E;
    if ((v0_2 == 1)) goto L_8C05DAD2;
    if ((v0_2 == 2)) goto L_8C05DAFA;
    goto L_8C05DB1E;
    L_8C05DB26:;
    return v0_2;
    L_8C05DB1E:;
    v0_1 = ((v0_1 + 0x18));
    goto L_8C05DB20;
    L_8C05DAFA:;
    v0_2 = (FUN_8c0ab17c((*(int *)((v0_1 + 0xC))))) == 0;
    if (v0_2) goto L_8C05DB1A;
    if (((*(int *)((v0_1 + 0x10))) != 0)) goto L_8C05DB1E;
    *(unsigned int *)((v0_1 + 0x10)) = 0x1;
    thunk_FUN_8c059d28_8c05db40(v0_0, (*(int *)((v0_1 + 0x14))));
    goto L_8C05DB1E;
    L_8C05DB1A:;
    *(unsigned int *)((v0_1 + 0x10)) = 0x0;
    goto L_8C05DB1E;
    L_8C05DAD2:;
    v0_2 = (FUN_8c03e3dc((*(int *)((v0_1 + 0x8))), (*(int *)((v0_1 + 0x4))))) == 0;
    if (v0_2) goto L_8C05DAF4;
    if (((*(int *)((v0_1 + 0x10))) != 0)) goto L_8C05DB1E;
    *(unsigned int *)((v0_1 + 0x10)) = 0x1;
    thunk_FUN_8c059d28_8c05db40(v0_0, (*(int *)((v0_1 + 0x14))));
    goto L_8C05DB1E;
    L_8C05DAF4:;
    *(unsigned int *)((v0_1 + 0x10)) = 0x0;
    goto L_8C05DB1E;
}

int FUN_8c09b584(int a4)
{
    int t0;
    register int t1;

    if ((((((struct o4_int *)0x8C2C7968)->v)) == 0) && (t0 = (((struct o0_int *)0x8C2C7968)->v), t0 == 1)) {
        (((struct o4_uint *)0x8C2C7968)->v) = 0x1;
        t0 = FUN_8c0423cc();
        return (thunk_FUN_8c059d28_8c09b5ec(a4, t0));
    } else {
        t0 = (((struct o8_int *)0x8C2C7968)->v);
        t1 = t0;
        if (t0 == 0) {
            t0 = (((struct o0_int *)0x8C2C7968)->v);
            t1 = t0;
            if (t0 == 2) {
                (((struct o8_uint *)0x8C2C7968)->v) = 0x1;
                t0 = FUN_8c0423dc();
                return (thunk_FUN_8c059d28_8c09b5ec(a4, t0));
            }
        }
    }
    return t1;
}

int FUN_8c07e9f0(int a4)
{
    register int t2;
    register int t3;

    thunk_syFree(((((struct o378_int *)(a4))->v)));
    if ((int)0x14 > (int)0x0) {
        t2 = 0x0;
        t3 = 0x0;
        for (;;) {
            thunk_syFree_8c0b78c4((*(int *)(((a4 + 0x380) + t2))));
            t3 = (t3 + 0x1);
            t2 = (t2 + 0x4);
            if ((int)0x14 <= (int)t3) {
                break;
            }
        }
    }
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c0ecc40(int a4)
{
    register int t2;
    register int t3;

    thunk_syFree(((((struct o4E8_int *)(a4))->v)));
    if ((int)0x1E > (int)0x0) {
        t2 = 0x0;
        t3 = 0x0;
        for (;;) {
            thunk_syFree_8c0b78c4((*(int *)(((a4 + 0x4F0) + t2))));
            t3 = (t3 + 0x1);
            t2 = (t2 + 0x4);
            if ((int)0x1E <= (int)t3) {
                break;
            }
        }
    }
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c0ea348(int a4)
{
    register int t9;
    register int t12;

    thunk_syFree_8c0b75f8(((((struct oA0_int *)(a4))->v)));
    FUN_8c0c54d8(((((struct oAC_int *)(a4))->v)));
    if (((((struct o80_int *)(a4))->v)) != 0) {
        syFree(((((struct o7C_int *)(a4))->v)));
    }
    t9 = (((struct o8C_int *)(a4))->v);
    t12 = t9;
    if (t9 != 0) {
        return (syFree(((((struct o88_int *)(a4))->v))));
    }
    return t12;
}

int FUN_8c01dcc8(int a4)
{
    register int t0;
    register int t9;

    t0 = (((struct o6C_int *)(a4))->v);
    t9 = t0;
    if (t0 != 0) {
        thunk_syFree(((((struct o238_int *)(a4))->v)));
        thunk_syFree(((((struct o240_int *)(a4))->v)));
        thunk_syFree(((((struct o248_int *)(a4))->v)));
        return (thunk_syFree(((((struct o26C_int *)(a4))->v))));
    }
    return t9;
}

int FUN_8c0ed8b0(int a4)
{
    syFree(((((struct o84_int *)(a4))->v)));
    syFree(((((struct o88_int *)(a4))->v)));
    thunk_syFree_8c0b75f8(((((struct oA0_int *)(a4))->v)));
    thunk_syFree_8c0b75f8(((((struct oA4_int *)(a4))->v)));
    return (FUN_8c0c54d8(((((struct oA8_int *)(a4))->v))));
}

int FUN_8c08e5ec(int a4)
{
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned char *)((((((struct o94_int *)(a4))->v)) + 0x8C1BB390)) = 0x0;
    *(unsigned int *)(((((((struct o94_int *)(a4))->v)) << 2) + 0x8C1BB394)) = 0x0;
    thunk_syFree_8c0b78c4(((((struct o9C_int *)(a4))->v)));
    return (thunk_syFree_8c0b75f8(((((struct oA0_int *)(a4))->v))));
}

int FUN_8c101298(int a4)
{
    thunk_syFree_8c0b78c4(((((struct oB4_int *)(a4))->v)));
    thunk_syFree_8c0b75f8(((((struct oB8_int *)(a4))->v)));
    thunk_syFree_8c0b75f8(((((struct oBC_int *)(a4))->v)));
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oCC_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c0fd44c(int a4)
{
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)(((((((struct o94_int *)(a4))->v)) << 2) + 0x8C21D520)) = 0x0;
    thunk_syFree_8c0b78c4(((((struct oA0_int *)(a4))->v)));
    return (thunk_syFree_8c0b75f8(((((struct oA4_int *)(a4))->v))));
}

int FUN_8c0e4ec0(int a4)
{
    thunk_syFree_8c0b75f8(((((struct oA8_int *)(a4))->v)));
    thunk_syFree_8c0b78c4(((((struct oB0_int *)(a4))->v)));
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oB8_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c0ee440(int a4)
{
    register int t4;
    register int t6;

    thunk_syFree_8c0b75f8(((((struct o84_int *)(a4))->v)));
    thunk_syFree_8c0b75f8(((((struct o88_int *)(a4))->v)));
    t4 = (((struct o94_int *)(a4))->v);
    t6 = 0x94;
    if (t4 != 0) {
        return (FUN_8c0c54d8(t4));
    }
    return t6;
}

int FUN_8c0f9960(int a4)
{
    thunk_syFree_8c0b75f8(((((struct oB0_int *)(a4))->v)));
    thunk_syFree_8c0b78c4(((((struct oB8_int *)(a4))->v)));
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oC0_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c08960c(int a4)
{
    register int t2;

    thunk_syFree(((((struct oB8_int *)(a4))->v)));
    t2 = (((struct oC0_int *)(a4))->v);
    if (t2 != 0) {
        thunk_syFree_8c0b78c4(t2);
    }
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c0e6d9c(int a4)
{
    thunk_syFree_8c0b75f8(((((struct oA0_int *)(a4))->v)));
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oA8_int *)(a4))->v)) + 0x30)) = 0x0;
    *(unsigned int *)0x8C2FE800 = 0x0;
    return 0x8C2FE800;
}

int FUN_8c07a67c(int a4)
{
    thunk_syFree(((((struct oC4_int *)(a4))->v)));
    thunk_syFree_8c0b78c4(((((struct oCC_int *)(a4))->v)));
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c096d9c(int a4)
{
    thunk_syFree_8c0b6ebc(((((struct o9C_int *)(a4))->v)));
    thunk_syFree_8c0b78c4(((((struct oA4_int *)(a4))->v)));
    return (FUN_8c0c2c34((*(int *)((a4 + 0x4)))));
}

int FUN_8c0a4ffc(int a4)
{
    thunk_syFree(((((struct oA0_int *)(a4))->v)));
    thunk_syFree_8c0b78c4(((((struct oA8_int *)(a4))->v)));
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c0a9b3c(int a4)
{
    thunk_syFree(((((struct o28C_int *)(a4))->v)));
    thunk_syFree_8c0b78c4(((((struct o294_int *)(a4))->v)));
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c0e4568(int a4)
{
    thunk_syFree(((((struct oAC_int *)(a4))->v)));
    thunk_syFree_8c0b78c4(((((struct oB0_int *)(a4))->v)));
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c0ff290(int a4)
{
    thunk_syFree(((((struct o120_int *)(a4))->v)));
    thunk_syFree_8c0b78c4(((((struct o128_int *)(a4))->v)));
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c058cf8(int a4)
{
    thunk_syFree_8c0b78c4(((((struct oD8_int *)(a4))->v)));
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c05afd4(int a4)
{
    thunk_syFree_8c0b78c4(((((struct oA8_int *)(a4))->v)));
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c08dfc8(int a4)
{
    thunk_syFree_8c0b78c4(((((struct oAC_int *)(a4))->v)));
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oB4_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c0963c8(int a4)
{
    thunk_syFree_8c0b78c4(((((struct oAC_int *)(a4))->v)));
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oB4_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c0e25b0(int a4)
{
    thunk_syFree_8c0b78c4(((((struct oA4_int *)(a4))->v)));
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x24)) = 0x0;
    return 0x0;
}

int FUN_8c0ef320(int a4)
{
    thunk_syFree_8c0b78c4(((((struct oAC_int *)(a4))->v)));
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oB4_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c0ef6c0(int a4)
{
    thunk_syFree_8c0b78c4(((((struct oAC_int *)(a4))->v)));
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oB4_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c0f0848(int a4)
{
    thunk_syFree_8c0b78c4(((((struct oB0_int *)(a4))->v)));
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oB8_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c0f11f0(int a4)
{
    thunk_syFree_8c0b78c4(((((struct oAC_int *)(a4))->v)));
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oB4_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c1017d4(int a4)
{
    thunk_syFree_8c0b78c4(((((struct oB4_int *)(a4))->v)));
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oBC_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c101d84(int a4)
{
    thunk_syFree_8c0b78c4(((((struct oB0_int *)(a4))->v)));
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oB8_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c046a38(int a4)
{
    thunk_syFree(((((struct o7C_int *)(a4))->v)));
    return (syFree(((((struct o78_int *)(a4))->v))));
}
