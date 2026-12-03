/* Straight-line functions with calls and guards (batch gen_jk): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o70_int { char p[0x70]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct oA8_short { char p[0xA8]; short v; };
int ADXB_ExecOneAiff(int);
int ADXB_ExecOneWav(int);
int FUN_8c029088(int, int);
int FUN_8c02be98(int, int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c2983a0(int);
int FUN_8c298ac0(int, int, int, int);
int FUN_8c298d84(int, int, int, int);
int gdFsChangeDir(int);
int gdFsClose(int);
int gdFsGetFileSctSize(int, int);
int gdFsOpen(int, int);
int gdFsRead(int, int, int);
int jtZeroMemory(int, int);
int kmiDMAtoTARequest(int, int, int, int, int);
int sbExitSystem(void);
int sdHostCmdSet(int, int, int, int);
int sdSysErrTrap(int, int, int, int);
int syBtExit(void);
int syMalloc(int);
int kmiReqRestOfDMA(int a4);
int sdDrvPstmSetPitch(int a4, int a5, int a6);
int sdPstmSetDrctLev(int a4, int a5, int a6);
int sdDrvPstmSetPan(int a4, int a5, int a6);
int sdDrvPstmSetVol(int a4, int a5, int a6);
int FUN_8c08f158(int a4);
int kmFlushVertexBuffer(int a4);
int FUN_8c2a57bc(int a4, int a5);
int ADXB_ExecHndl(int a4, int a5, int a6, int a7);


int sdDrvPstmSetPitch(int a4, int a5, int a6)
{
    int stk[1];
    register int t4;
    register int t37;
    register int t0;
    register int t1;
    register int t5;
    register int t42;
    register int t43;
    register int t23;
    register int t28;
    int t3;
    register int t29;
    register int t2;
    register int t16;
    register int t17;

    *(unsigned char *)(((int)stk + 0)) = a5;
    t0 = *(int *)0x8C2AFD50;
    t37 = 0xD000001;
    t42 = a6;
    t43 = 0x0;
    if (t0 != 0) {
        t23 = 0x7000103;
        t28 = a6;
        t29 = 0x0;
        if (a4 != 0) {
            t1 = *(signed char *)((a4 + 0x0));
            t2 = *(int *)((t0 + 0x4));
            t3 = t1;
            t4 = 0x0;
            t5 = 0x0;
            for (;;) {
                if ((int)t4 >= (int)(*(signed char *)((((t1 * 0x2A0) + t2) + 0x9)))) {
                    t16 = a6; t17 = 0x0; break;
                }
                t3 = (*(signed char *)(((int)stk + 0)));
                if ((t3 != t4) && (t3 != -1)) {
                    t4 = (t4 + 0x1);
                    continue;
                }
                t3 = 0x8C35A1A8;
                (((struct o0_uint *)0x8C35A1A8)->v) = 0x28;
                (((struct o4_uchar *)0x8C35A1A8)->v) = (*(signed char *)((((0x21C + ((t1 * 0x2A0) + t2)) + t4) + 0x0)));
                (((struct o6_uchar *)0x8C35A1A8)->v) = ((short)a6 + 0x8000);
                (((struct o7_uchar *)0x8C35A1A8)->v) = ((int)((short)a6 + 0x8000) >> 8);
                t5 = (sdHostCmdSet(t3, t0, a6, 0x0));
                if (t5 == 0) {
                    t4 = (t4 + 0x1);
                    continue;
                }
                break;
            }
            t23 = t5;
            t28 = t16;
            t29 = t17;
        }
        t37 = t23;
        t42 = t28;
        t43 = t29;
    }
    if (t37 != 0) {
        sdSysErrTrap(0x8C2A367C, t37, t42, t43);
    }
    return t37;
}

int sdPstmSetDrctLev(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register int t2;
    register int t8;
    register int t13;
    register int t15;
    register int t16;
    register int t9;
    register int t14;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t10;
    register int t11;
    register int t12;
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register int t21;
    register int t22;

    t1 = *(int *)0x8C2AFD50;
    t2 = 0xD000001;
    t3 = a6;
    t4 = t1;
    if (t1 != 0) {
        t5 = 0x7000103;
        t6 = a6;
        t7 = t1;
        if (a4 != 0) {
            t8 = *(signed char *)((a4 + 0x0));
            t9 = *(int *)((t1 + 0x4));
            t10 = 0x3000001;
            t11 = a6;
            t12 = t1;
            if (((signed char)a5 == -1) || (((int)(signed char)a5 >= 0) && (t0 = *(signed char *)((((t8 * 0x2A0) + t9) + 0x9)), (int)t0 > (int)(signed char)a5))) {
                t0 = 0x80;
                t13 = t8;
                t14 = a5;
                t15 = a6;
                t16 = t1;
                t1 = 0x0;
                t17 = 0x0;
                for (;;) {
                    if ((int)t1 >= (int)(*(signed char *)((((t8 * 0x2A0) + t9) + 0x9)))) {
                        break;
                    }
                    if (((signed char)a5 != t1) && ((signed char)a5 != -1)) {
                        t18 = t0;
                        t19 = t13;
                        t20 = t14;
                        t21 = t15;
                        t22 = t16;
                    } else {
                        t0 = 0x8C35C300;
                        *(unsigned int *)((t0 + 0x0)) = 0x2B;
                        (((struct o0_uchar *)0x8C35C304)->v) = (*(signed char *)((((0x21C + ((t8 * 0x2A0) + t9)) + t1) + 0x0)));
                        (((struct o1_uchar *)0x8C35C304)->v) = ((signed char)a6 + 0x80);
                        t13 = t0;
                        t17 = (sdHostCmdSet(t13, t14, t15, t16));
                    }
                    t1 = (t1 + 0x1);
                    t0 = t18;
                    t13 = t19;
                    t14 = t20;
                    t15 = t21;
                    t16 = t22;
                }
                t10 = t17;
                t11 = t15;
                t12 = t16;
            }
            t5 = t10;
            t6 = t11;
            t7 = t12;
        }
        t2 = t5;
        t3 = t6;
        t4 = t7;
    }
    if (t2 != 0) {
        sdSysErrTrap(0x8C2A331C, t2, t3, t4);
    }
    return t2;
}

int sdDrvPstmSetPan(int a4, int a5, int a6)
{
    int stk[1];
    register int t3;
    register int t5;
    register int t9;
    register int t37;
    register int t6;
    register int t7;
    register int t1;
    register int t42;
    register int t43;
    int t4;
    register int t25;
    register int t30;
    register int t31;
    register int t2;
    register int t8;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t20;

    *(unsigned char *)(((int)stk + 0)) = a5;
    t5 = *(int *)0x8C2AFD50;
    t37 = 0xD000001;
    t42 = a6;
    t43 = 0x0;
    if (t5 != 0) {
        t25 = 0x7000103;
        t30 = a6;
        t31 = 0x0;
        if (a4 == 0) {
        } else {
            t1 = *(signed char *)((a4 + 0x0));
            t2 = *(int *)((t5 + 0x4));
            t3 = 0x80;
            t4 = t1;
            t6 = a6;
            t7 = 0x0;
            t8 = 0x0;
            t9 = 0x0;
            for (;;) {
                if ((int)t9 >= (int)(*(signed char *)((((t1 * 0x2A0) + t2) + 0x9)))) {
                    break;
                }
                t4 = (*(signed char *)(((int)stk + 0)));
                if ((t4 != t9) && (t4 != -1)) {
                    t16 = t3;
                    t17 = t4;
                    t18 = t5;
                    t19 = t6;
                    t20 = t7;
                } else {
                    t3 = 0x8C35A190;
                    *(unsigned int *)((t3 + 0x0)) = 0x26;
                    (((struct o0_uchar *)0x8C35A194)->v) = (*(signed char *)((((0x21C + ((t1 * 0x2A0) + t2)) + t9) + 0x0)));
                    (((struct o1_uchar *)0x8C35A194)->v) = ((signed char)a6 + 0x80);
                    t4 = t3;
                    t8 = (sdHostCmdSet(t4, t5, t6, t7));
                }
                t9 = (t9 + 0x1);
                t3 = t16;
                t4 = t17;
                t5 = t18;
                t6 = t19;
                t7 = t20;
            }
            t25 = t8;
            t30 = t6;
            t31 = t7;
        }
        t37 = t25;
        t42 = t30;
        t43 = t31;
    }
    if (t37 != 0) {
        sdSysErrTrap(0x8C2A3504, t37, t42, t43);
    }
    return t37;
}

int sdDrvPstmSetVol(int a4, int a5, int a6)
{
    int stk[1];
    register int t3;
    register int t5;
    register int t9;
    register int t37;
    register int t6;
    register int t7;
    register int t1;
    register int t42;
    register int t43;
    int t4;
    register int t25;
    register int t30;
    register int t31;
    register int t2;
    register int t8;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t20;

    *(unsigned char *)(((int)stk + 0)) = a5;
    t5 = *(int *)0x8C2AFD50;
    t37 = 0xD000001;
    t42 = a6;
    t43 = 0x0;
    if (t5 != 0) {
        t25 = 0x7000103;
        t30 = a6;
        t31 = 0x0;
        if (a4 == 0) {
        } else {
            t1 = *(signed char *)((a4 + 0x0));
            t2 = *(int *)((t5 + 0x4));
            t3 = 0x80;
            t4 = t1;
            t6 = a6;
            t7 = 0x0;
            t8 = 0x0;
            t9 = 0x0;
            for (;;) {
                if ((int)t9 >= (int)(*(signed char *)((((t1 * 0x2A0) + t2) + 0x9)))) {
                    break;
                }
                t4 = (*(signed char *)(((int)stk + 0)));
                if ((t4 != t9) && (t4 != -1)) {
                    t16 = t3;
                    t17 = t4;
                    t18 = t5;
                    t19 = t6;
                    t20 = t7;
                } else {
                    t3 = 0x8C35A1C0;
                    *(unsigned int *)((t3 + 0x0)) = 0x25;
                    (((struct o0_uchar *)0x8C35A1C4)->v) = (*(signed char *)((((0x21C + ((t1 * 0x2A0) + t2)) + t9) + 0x0)));
                    (((struct o1_uchar *)0x8C35A1C4)->v) = ((signed char)a6 + 0x80);
                    t4 = t3;
                    t8 = (sdHostCmdSet(t4, t5, t6, t7));
                }
                t9 = (t9 + 0x1);
                t3 = t16;
                t4 = t17;
                t5 = t18;
                t6 = t19;
                t7 = t20;
            }
            t25 = t8;
            t30 = t6;
            t31 = t7;
        }
        t37 = t25;
        t42 = t30;
        t43 = t31;
    }
    if (t37 != 0) {
        sdSysErrTrap(0x8C2A3888, t37, t42, t43);
    }
    return t37;
}


int FUN_8c2a57bc(int a4, int a5)
{
    int stk[3];
    register int t2;
    register int t11;
    register int t6;
    register int t18;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    gdFsChangeDir(0x8C2A90D0);
    t2 = gdFsOpen((*(int *)(((int)stk + 8))), 0x0);
    t11 = 0xFFFFFFFF;
    if (t2 != 0) {
        gdFsGetFileSctSize(t2, ((int)stk + 0));
        t6 = gdFsRead(t2, (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))));
        t11 = 0x0;
        if (t6 != 0) {
            t11 = 0xFFFFFFFF;
        }
        gdFsClose(t2);
    }
    sbExitSystem();
    if (t11 != 0) {
        syBtExit();
    }
    t18 = ((int (*)(void))((*(int *)(((int)stk + 4)))))();
    return 0x1;
}

int ADXB_ExecHndl(int a4, int a5, int a6, int a7)
{
    register int t14;

    if (((((struct oA8_short *)(a4))->v)) != 0) {
        if (((((struct oA8_short *)(a4))->v)) == 2) {
            return FUN_8c298d84(a4, a5, a6, a7);
        }
        if (((((struct oA8_short *)(a4))->v)) == 3) {
            return ADXB_ExecOneAiff(a4);
        }
        if (((((struct oA8_short *)(a4))->v)) == 4) {
            return FUN_8c2983a0(a4);
        }
        t14 = (((struct oA8_short *)(a4))->v);
        if (t14 == 1) {
            return ADXB_ExecOneWav(a4);
        }
        return t14;
    }
    return FUN_8c298ac0(a4, a5, a6, a7);
}
