/* Straight-line functions with calls and guards (batch gen_v): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o38_uchar { char p[0x38]; unsigned char v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o68_int { char p[0x68]; int v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o88_int { char p[0x88]; int v; };
int FUN_8c2a4f34(int, int);
int sdHostCmdSet(int);
int sdMemBlkTransfer(int, int);
int sdModuleOpenPort(int, int);
int sdSndMemGetBankStat(int, int, int, int);
int sdSndMemReadSint8(int, int);
int sdSysErrTrap(int, int);
int sdShotGetVol(int a4, int a5);
int sdShotOpenPort(int a4);
int sdDrvMidiSetSpeed(int a4, int a5);
int sdMidiStop(int a4);
int sdShotGetTotalSmpFrame(int a4, int a5);
int sdShotStop(int a4);
int sdBankDownload(int a4, int a5, int a6);
int sdDrvMidiSetPitch(int a4, int a5);
int sdDrvShotSetPitch(int a4, int a5);
int sdSndSetPanMode(int a4, int a5);

int sdShotGetVol(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t14;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C2AFD50;
    t14 = 0xD000001;
    if (t0 == 0) {
    } else {
        t14 = 0x7000103;
        if (a4 == 0) {
        } else {
            sdSndMemReadSint8(((((((*(signed char *)((a4 + 0x0))) << 2) << 2) << 2) + (((((struct o88_int *)(t0))->v)) + 0x200)) + 0x5), ((int)stk + 0));
            *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x0)) = ((*(signed char *)(((int)stk + 0))) - 128);
            t14 = 0x0;
        }
    }
    if (t14 != 0) {
        sdSysErrTrap(0x8C2A4358, t14);
    }
    return t14;
}

int sdShotOpenPort(int a4)
{
    register int t0;
    register int t1;
    register int t4;

    t0 = *(int *)0x8C2AFD50;
    t1 = 0xD000001;
    if (t0 == 0) {
    } else {
        t1 = 0x7000103;
        if (a4 == 0) {
        } else {
            t1 = 0x5000001;
            if ((*(signed char *)((t0 + 0x38))) == (*(signed char *)((t0 + 0x35)))) {
            } else {
                t0 = sdModuleOpenPort(a4, 0x544F4853);
                if (t0 == 0) {
                    t4 = *(int *)0x8C2AFD50;
                    (((struct o38_uchar *)(t4))->v) = ((*(signed char *)((t4 + 0x38))) + 0x1);
                }
                t1 = t0;
            }
        }
    }
    if (t1 != 0) {
        sdSysErrTrap(0x8C2A43D0, t1);
    }
    return t1;
}

int sdDrvMidiSetSpeed(int a4, int a5)
{
    register int t10;

    t10 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t10 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C35A160)->v) = 0x7;
            (((struct o4_uchar *)0x8C35A160)->v) = (*(signed char *)((a4 + 0x0)));
            (((struct o6_uchar *)0x8C35A160)->v) = (((short)a5 << 2) + 0x8000);
            (((struct o7_uchar *)0x8C35A160)->v) = ((int)(((short)a5 << 2) + 0x8000) >> 8);
            t10 = (sdHostCmdSet(0x8C35A160));
        }
    }
    if (t10 != 0) {
        sdSysErrTrap(0x8C29F044, t10);
    }
    return t10;
}

int sdMidiStop(int a4)
{
    register int t14;
    register int t3;

    t14 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t14 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C35C2B8)->v) = 0x2;
            (((struct o4_uchar *)0x8C35C2B8)->v) = (*(signed char *)((a4 + 0x0)));
            t3 = 0x1;
            if (((((struct o68_int *)(a4))->v)) == 0) {
                t3 = 0x0;
            }
            (((struct o5_uchar *)0x8C35C2B8)->v) = t3;
            t14 = (sdHostCmdSet(0x8C35C2B8));
        }
    }
    if (t14 != 0) {
        sdSysErrTrap(0x8C2A1864, t14);
    }
    return t14;
}

int sdShotGetTotalSmpFrame(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t14;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C2AFD50;
    t14 = 0xD000001;
    if (t0 == 0) {
    } else {
        t14 = 0x7000103;
        if (a4 == 0) {
        } else {
            FUN_8c2a4f34(((((((*(signed char *)((a4 + 0x0))) << 2) << 2) << 2) + (((((struct o88_int *)(t0))->v)) + 0x200)) + 0x20), ((int)stk + 0));
            *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((int)stk + 0)));
            t14 = 0x0;
        }
    }
    if (t14 != 0) {
        sdSysErrTrap(0x8C2A42E0, t14);
    }
    return t14;
}

int sdShotStop(int a4)
{
    register int t14;
    register int t3;

    t14 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t14 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C35C790)->v) = 0x12;
            (((struct o4_uchar *)0x8C35C790)->v) = (*(signed char *)((a4 + 0x0)));
            t3 = 0x1;
            if (((((struct o68_int *)(a4))->v)) == 0) {
                t3 = 0x0;
            }
            (((struct o5_uchar *)0x8C35C790)->v) = t3;
            t14 = (sdHostCmdSet(0x8C35C790));
        }
    }
    if (t14 != 0) {
        sdSysErrTrap(0x8C2A4A48, t14);
    }
    return t14;
}

int sdBankDownload(int a4, int a5, int a6)
{
    int stk[5];
    register int t2;
    register int t14;
    int t6;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned char *)(((int)stk + 16)) = a6;
    t2 = sdSndMemGetBankStat((*(int *)(((int)stk + 12))), (*(signed char *)(((int)stk + 16))), ((int)stk + 0), (((int)stk + 0) + 0x4));
    t14 = t2;
    if (t2 == 0) {
        t14 = 0x9000110;
        if (((*(int *)(((int)stk + 0))) != 0) && (t6 = *(int *)(((int)stk + 4)), (int)t6 > 0)) {
            t14 = (sdMemBlkTransfer((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 0)))));
        }
    }
    if (t14 != 0) {
        sdSysErrTrap(0x8C29EA00, t14);
    }
    return t14;
}

int sdDrvMidiSetPitch(int a4, int a5)
{
    register int t10;

    t10 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t10 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C35A148)->v) = 0x8;
            (((struct o4_uchar *)0x8C35A148)->v) = (*(signed char *)((a4 + 0x0)));
            (((struct o6_uchar *)0x8C35A148)->v) = ((short)a5 + 0x8000);
            (((struct o7_uchar *)0x8C35A148)->v) = ((int)((short)a5 + 0x8000) >> 8);
            t10 = (sdHostCmdSet(0x8C35A148));
        }
    }
    if (t10 != 0) {
        sdSysErrTrap(0x8C29EFC0, t10);
    }
    return t10;
}

int sdDrvShotSetPitch(int a4, int a5)
{
    register int t10;

    t10 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t10 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C35A1F0)->v) = 0x18;
            (((struct o4_uchar *)0x8C35A1F0)->v) = (*(signed char *)((a4 + 0x0)));
            (((struct o6_uchar *)0x8C35A1F0)->v) = ((short)a5 + 0x8000);
            (((struct o7_uchar *)0x8C35A1F0)->v) = ((int)((short)a5 + 0x8000) >> 8);
            t10 = (sdHostCmdSet(0x8C35A1F0));
        }
    }
    if (t10 != 0) {
        sdSysErrTrap(0x8C29F410, t10);
    }
    return t10;
}

int sdSndSetPanMode(int a4, int a5)
{
    register int t18;

    t18 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        (((struct o0_uint *)0x8C35C7F0)->v) = 0x8A;
        if (a4 != 0) {
            t18 = 0x3000001;
            if (a4 != 1) {
            } else {
                (((struct o4_uchar *)0x8C35C7F0)->v) = 0x0;
                t18 = (sdHostCmdSet(0x8C35C7F0));
            }
        } else {
            (((struct o4_uchar *)0x8C35C7F0)->v) = 0xFF;
            t18 = (sdHostCmdSet(0x8C35C7F0));
        }
    }
    if (t18 != 0) {
        sdSysErrTrap(0x8C2A5218, t18);
    }
    return t18;
}
