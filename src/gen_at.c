/* Straight-line functions with calls and guards (batch gen_at): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uchar { unsigned char v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
int sdHostCmdSet(int);
int sdSysErrTrap(int, int, int, int);
int sdDrvPstmSetPan(int a4, int a5, int a6);
int sdDrvPstmSetVol(int a4, int a5, int a6);

int sdDrvPstmSetPan(int a4, int a5, int a6)
{
    int stk[1];
    register int t37;
    register int t42;
    register int t43;
    register int t25;
    register int t30;
    register int t31;
    register int t1;
    register int t2;
    register int t3;
    int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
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
                    t8 = (sdHostCmdSet(t4));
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
    register int t37;
    register int t42;
    register int t43;
    register int t25;
    register int t30;
    register int t31;
    register int t1;
    register int t2;
    register int t3;
    int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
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
                    t8 = (sdHostCmdSet(t4));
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
