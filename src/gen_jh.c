/* Straight-line functions with calls and guards (batch gen_jh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o6EC_int { char p[0x6EC]; int v; };
int SetObjCarStop(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int);
int _jtActionGet(int);
int FUN_8c048cb0(int a4, int a5);
int FUN_8c030e54(int a4, int a5);
int FUN_8c0f5c10(int a4, int a5);
int FUN_8c0f6aa8(int a4, int a5);
int FUN_8c03919c(int a4, int a5);

int FUN_8c048cb0(int a4, int a5)
{
    register int t5;
    register int t6;
    register int t4;
    register int t2;
    register int t0;
    register int t3;
    register int t1;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register int t21;
    register int t22;

    t0 = _jtActionGet(0x8A9);
    t1 = t0;
    if (t0 != 0) {
        t2 = (((struct o6EC_int *)(a4))->v);
        t3 = 0x6EC;
        if (t2 != 0) {
            t4 = *(int *)((t2 + (a5 << 2)));
            if (t4 != 0) {
                t5 = (a5 << 2);
                t6 = t2;
                t2 = t4;
                for (;;) {
                    t4 = *(int *)((t2 + 0x0));
                    if (t4 == 0) {
                        break;
                    }
                    t5 = (*(int *)((t4 + 0x24)));
                    if (t5 == 0) {
                        t6 = (*(int *)((t4 + 0x0)));
                        if (((int)t6 < 0) || (t5 = 0xC, (int)t6 > (int)t5)) {
                            t6 = 0x0;
                        }
                        t6 = (t6 << 2);
                        t5 = 0x8C1BE0E0;
                        t5 = (*(int *)((t6 + t5)));
                        t7 = t5;
                        t5 = 0x8C1BE0B8;
                        t5 = (*(int *)((t6 + t5)));
                        t8 = t5;
                        t5 = 0x8C1BE090;
                        t5 = (*(int *)((t6 + t5)));
                        t9 = t5;
                        t5 = 0x8C1BE068;
                        t5 = (*(int *)((t6 + t5)));
                        t10 = t5;
                        t5 = 0x8C1BE040;
                        t5 = (*(int *)((t6 + t5)));
                        t11 = t5;
                        t5 = 0x8C1BE00C;
                        t5 = (*(int *)((t6 + t5)));
                        t12 = t5;
                        t5 = 0x0;
                        t13 = t5;
                        t5 = 0x8C1C8B68;
                        t5 = (*(int *)((t6 + t5)));
                        t14 = t5;
                        t5 = 0x8C1BDFD8;
                        t5 = (*(int *)((t6 + t5)));
                        t15 = t5;
                        t5 = 0x8C1BDFA4;
                        t5 = (*(int *)((t6 + t5)));
                        t16 = t5;
                        t5 = 0x8C1BE108;
                        t5 = (*(int *)((t5 + 0x0)));
                        t17 = t5;
                        t5 = 0x8C1C8B40;
                        t5 = (*(int *)((t6 + t5)));
                        t18 = t5;
                        t5 = 0x8C1BDF70;
                        t5 = (*(int *)((t6 + t5)));
                        t19 = t5;
                        t5 = 0x8C1BDF3C;
                        t5 = (*(int *)((t6 + t5)));
                        t20 = t5;
                        t5 = 0x8C1C8B18;
                        t21 = *(int *)((t6 + t5));
                        t5 = 0x8C1BDF08;
                        t22 = *(int *)((t6 + t5));
                        t5 = 0x8C1BDED4;
                        t5 = (SetObjCarStop(t0, (*(int *)((t6 + t5))), t22, t21, t20, t19, t18, t17, t16, t15, t14, t13, t12, t11, t10, t9, t8, t7, (t4)));
                        *(unsigned int *)((t4 + 0x24)) = t5;
                    } else {
                        t4 = t6;
                    }
                    t2 = (t2 + 0x4);
                    t6 = t4;
                }
                t0 = t5;
            } else {
                t0 = (a5 << 2);
            }
            t3 = t0;
        }
        return t3;
    }
    return t1;
}

int FUN_8c030e54(int a4, int a5)
{
    register int t6;
    register int t7;
    register int t5;
    register int t3;
    register int t4;
    register int t8;
    register int t1;
    register int t2;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register int t21;
    register int t22;
    register int t23;

    t1 = _jtActionGet(0x8A9);
    t2 = t1;
    if (t1 != 0) {
        t3 = (((struct o6EC_int *)(a4))->v);
        t4 = 0x6EC;
        if (t3 != 0) {
            t5 = *(int *)((t3 + (a5 << 2)));
            if (t5 != 0) {
                t6 = (a5 << 2);
                t7 = t3;
                t3 = t5;
                for (;;) {
                    t5 = *(int *)((t3 + 0x0));
                    if (t5 == 0) {
                        break;
                    }
                    t6 = (*(int *)((t5 + 0x24)));
                    if ((t6 == 0) && (t4 = *(int *)((t5 + 0x0)), t7 = t4, (int)t7 >= 0)) {
                        t6 = 0x12;
                        if ((int)t6 > (int)t7) {
                            t7 = (t7 << 2);
                            t6 = 0x8C108ED0;
                            t6 = (*(int *)((t7 + t6)));
                            t8 = t6;
                            t6 = 0x8C108E88;
                            t6 = (*(int *)((t7 + t6)));
                            t9 = t6;
                            t6 = 0x8C108E40;
                            t6 = (*(int *)((t7 + t6)));
                            t10 = t6;
                            t6 = 0x8C108DF8;
                            t6 = (*(int *)((t7 + t6)));
                            t11 = t6;
                            t6 = 0x8C108DB0;
                            t6 = (*(int *)((t7 + t6)));
                            t12 = t6;
                            t6 = 0x8C108D68;
                            t6 = (*(int *)((t7 + t6)));
                            t13 = t6;
                            t6 = 0x0;
                            t14 = t6;
                            t6 = 0x8C108D20;
                            t6 = (*(int *)((t7 + t6)));
                            t15 = t6;
                            t6 = 0x8C108CD8;
                            t6 = (*(int *)((t7 + t6)));
                            t16 = t6;
                            t6 = 0x8C108C90;
                            t6 = (*(int *)((t7 + t6)));
                            t17 = t6;
                            t6 = 0x8C108F18;
                            t6 = (*(int *)((t6 + 0x0)));
                            t18 = t6;
                            t6 = 0x8C108C48;
                            t6 = (*(int *)((t7 + t6)));
                            t19 = t6;
                            t6 = 0x8C108C00;
                            t6 = (*(int *)((t7 + t6)));
                            t20 = t6;
                            t6 = 0x8C108BB8;
                            t6 = (*(int *)((t7 + t6)));
                            t21 = t6;
                            t6 = 0x8C108B70;
                            t22 = *(int *)((t7 + t6));
                            t6 = 0x8C108B28;
                            t23 = *(int *)((t7 + t6));
                            t6 = 0x8C108AE0;
                            t6 = (SetObjCarStop(t1, (*(int *)((t7 + t6))), t23, t22, t21, t20, t19, t18, t17, t16, t15, t14, t13, t12, t11, t10, t9, t8, (t5)));
                            *(unsigned int *)((t5 + 0x24)) = t6;
                        } else {
                            t5 = t7;
                        }
                        t8 = t5;
                    } else {
                        t8 = t7;
                    }
                    t3 = (t3 + 0x4);
                    t7 = t8;
                }
                t4 = t6;
            } else {
                t4 = (a5 << 2);
            }
        }
        return t4;
    }
    return t2;
}

int FUN_8c0f5c10(int a4, int a5)
{
    register int t5;
    register int t6;
    register int t4;
    register int t2;
    register int t0;
    register int t3;
    register int t1;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register int t21;
    register int t22;

    t0 = _jtActionGet(0x8A9);
    t1 = t0;
    if (t0 != 0) {
        t2 = (((struct o6EC_int *)(a4))->v);
        t3 = 0x6EC;
        if (t2 != 0) {
            t4 = *(int *)((t2 + (a5 << 2)));
            if (t4 != 0) {
                t5 = (a5 << 2);
                t6 = t2;
                t2 = t4;
                for (;;) {
                    t4 = *(int *)((t2 + 0x0));
                    if (t4 == 0) {
                        break;
                    }
                    t5 = (*(int *)((t4 + 0x24)));
                    if (t5 == 0) {
                        t6 = (*(int *)((t4 + 0x0)));
                        t6 = (t6 << 2);
                        t5 = 0x8C2061FC;
                        t5 = (*(int *)((t6 + t5)));
                        t7 = t5;
                        t5 = 0x8C2061B8;
                        t5 = (*(int *)((t6 + t5)));
                        t8 = t5;
                        t5 = 0x8C206174;
                        t5 = (*(int *)((t6 + t5)));
                        t9 = t5;
                        t5 = 0x8C206130;
                        t5 = (*(int *)((t6 + t5)));
                        t10 = t5;
                        t5 = 0x8C2060EC;
                        t5 = (*(int *)((t6 + t5)));
                        t11 = t5;
                        t5 = 0x8C2060A8;
                        t5 = (*(int *)((t6 + t5)));
                        t12 = t5;
                        t5 = 0x0;
                        t13 = t5;
                        t5 = 0x8C20C4B0;
                        t5 = (*(int *)((t6 + t5)));
                        t14 = t5;
                        t5 = 0x8C206064;
                        t5 = (*(int *)((t6 + t5)));
                        t15 = t5;
                        t5 = 0x8C206020;
                        t5 = (*(int *)((t6 + t5)));
                        t16 = t5;
                        t5 = 0x8C206240;
                        t5 = (*(int *)((t5 + 0x0)));
                        t17 = t5;
                        t5 = 0x8C20C470;
                        t5 = (*(int *)((t6 + t5)));
                        t18 = t5;
                        t5 = 0x8C205FDC;
                        t5 = (*(int *)((t6 + t5)));
                        t19 = t5;
                        t5 = 0x8C205F98;
                        t5 = (*(int *)((t6 + t5)));
                        t20 = t5;
                        t5 = 0x8C20C430;
                        t21 = *(int *)((t6 + t5));
                        t5 = 0x8C205F54;
                        t22 = *(int *)((t6 + t5));
                        t5 = 0x8C205F10;
                        t5 = (SetObjCarStop(t0, (*(int *)((t6 + t5))), t22, t21, t20, t19, t18, t17, t16, t15, t14, t13, t12, t11, t10, t9, t8, t7, (t4)));
                        *(unsigned int *)((t4 + 0x24)) = t5;
                    } else {
                        t4 = t6;
                    }
                    t2 = (t2 + 0x4);
                    t6 = t4;
                }
                t0 = t5;
            } else {
                t0 = (a5 << 2);
            }
            t3 = t0;
        }
        return t3;
    }
    return t1;
}

int FUN_8c0f6aa8(int a4, int a5)
{
    register int t5;
    register int t6;
    register int t4;
    register int t2;
    register int t0;
    register int t3;
    register int t1;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register int t21;
    register int t22;

    t0 = _jtActionGet(0x8A9);
    t1 = t0;
    if (t0 != 0) {
        t2 = (((struct o6EC_int *)(a4))->v);
        t3 = 0x6EC;
        if (t2 != 0) {
            t4 = *(int *)((t2 + (a5 << 2)));
            if (t4 != 0) {
                t5 = (a5 << 2);
                t6 = t2;
                t2 = t4;
                for (;;) {
                    t4 = *(int *)((t2 + 0x0));
                    if (t4 == 0) {
                        break;
                    }
                    t5 = (*(int *)((t4 + 0x24)));
                    if (t5 == 0) {
                        t6 = (*(int *)((t4 + 0x0)));
                        t6 = (t6 << 2);
                        t5 = 0x8C20D748;
                        t5 = (*(int *)((t6 + t5)));
                        t7 = t5;
                        t5 = 0x8C20D704;
                        t5 = (*(int *)((t6 + t5)));
                        t8 = t5;
                        t5 = 0x8C20D6C0;
                        t5 = (*(int *)((t6 + t5)));
                        t9 = t5;
                        t5 = 0x8C20D67C;
                        t5 = (*(int *)((t6 + t5)));
                        t10 = t5;
                        t5 = 0x8C20D638;
                        t5 = (*(int *)((t6 + t5)));
                        t11 = t5;
                        t5 = 0x8C20D5F4;
                        t5 = (*(int *)((t6 + t5)));
                        t12 = t5;
                        t5 = 0x0;
                        t13 = t5;
                        t5 = 0x8C21BBD0;
                        t5 = (*(int *)((t6 + t5)));
                        t14 = t5;
                        t5 = 0x8C20D5B0;
                        t5 = (*(int *)((t6 + t5)));
                        t15 = t5;
                        t5 = 0x8C20D56C;
                        t5 = (*(int *)((t6 + t5)));
                        t16 = t5;
                        t5 = 0x8C20D78C;
                        t5 = (*(int *)((t5 + 0x0)));
                        t17 = t5;
                        t5 = 0x8C21BB8C;
                        t5 = (*(int *)((t6 + t5)));
                        t18 = t5;
                        t5 = 0x8C20D528;
                        t5 = (*(int *)((t6 + t5)));
                        t19 = t5;
                        t5 = 0x8C20D4E4;
                        t5 = (*(int *)((t6 + t5)));
                        t20 = t5;
                        t5 = 0x8C21BB48;
                        t21 = *(int *)((t6 + t5));
                        t5 = 0x8C20D4A0;
                        t22 = *(int *)((t6 + t5));
                        t5 = 0x8C20D45C;
                        t5 = (SetObjCarStop(t0, (*(int *)((t6 + t5))), t22, t21, t20, t19, t18, t17, t16, t15, t14, t13, t12, t11, t10, t9, t8, t7, (t4)));
                        *(unsigned int *)((t4 + 0x24)) = t5;
                    } else {
                        t4 = t6;
                    }
                    t2 = (t2 + 0x4);
                    t6 = t4;
                }
                t0 = t5;
            } else {
                t0 = (a5 << 2);
            }
            t3 = t0;
        }
        return t3;
    }
    return t1;
}

int FUN_8c03919c(int a4, int a5)
{
    register int t6;
    register int t5;
    register int t4;
    register int t2;
    register int t0;
    register int t3;
    register int t7;
    register int t1;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register int t21;
    register int t22;

    t0 = _jtActionGet(0x8A9);
    t1 = t0;
    if (t0 != 0) {
        t2 = (((struct o6EC_int *)(a4))->v);
        t3 = 0x6EC;
        if (t2 != 0) {
            t4 = *(int *)((t2 + (a5 << 2)));
            if (t4 != 0) {
                t5 = (a5 << 2);
                t6 = t2;
                t2 = t4;
                for (;;) {
                    t4 = *(int *)((t2 + 0x0));
                    if (t4 == 0) {
                        break;
                    }
                    t5 = (*(int *)((t4 + 0x24)));
                    t7 = t6;
                    if (t5 == 0) {
                        t5 = (*(int *)((t4 + 0x0)));
                        if ((int)t5 >= 0) {
                            t6 = 0x0;
                            t8 = t6;
                            t9 = t6;
                            t10 = t6;
                            t11 = t6;
                            t12 = t6;
                            t5 = 0x8C10B820;
                            t5 = (*(int *)((t5 + 0x0)));
                            t13 = t5;
                            t14 = t6;
                            t15 = t6;
                            t16 = t6;
                            t17 = t6;
                            t18 = t6;
                            t19 = t6;
                            t20 = t6;
                            t21 = t6;
                            t5 = 0x8C10B818;
                            t6 = 0x8C10B814;
                            t22 = *(int *)((t5 + 0x0));
                            t5 = 0x8C091268;
                            t5 = (SetObjCarStop(t0, (*(int *)((t6 + 0x0))), t22, (*(int *)0x8C10B81C), t21, t20, t19, t18, t17, t16, t15, t14, t13, t12, t11, t10, t9, t8, (t4)));
                            *(unsigned int *)((t4 + 0x24)) = t5;
                        } else {
                            t4 = t6;
                        }
                        t7 = t4;
                    }
                    t2 = (t2 + 0x4);
                    t6 = t7;
                }
                t0 = t5;
            } else {
                t0 = (a5 << 2);
            }
            t3 = t0;
        }
        return t3;
    }
    return t1;
}
