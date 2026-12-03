/* Straight-line functions with calls and guards (batch gen_be): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o88_int { char p[0x88]; int v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
int sdHostCmdSet(int);
int sdPstmStopWrk(int);
int sdSndMemReadUint16(int, int);
int sdSysErrTrap(int, int);
int sdShotGetErr(int a4, int a5);
int sdSndStopAll(void);

int sdShotGetErr(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t34;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C2AFD50;
    t34 = 0xD000001;
    if (t0 == 0) {
    } else {
        t34 = 0x7000103;
        if (a4 == 0) {
        } else {
            t34 = 0x7000102;
            if (a4 == -1) {
            } else {
                t34 = 0x7000203;
                if (a5 == 0) {
                } else {
                    t34 = 0x7000202;
                    if (a5 == -1) {
                    } else {
                        t1 = *(signed char *)((a4 + 0x0));
                        t2 = (((struct o88_int *)(t0))->v);
                        *(unsigned int *)(((int)stk + 4)) = ((((t1 << 2) << 2) << 2) + (t2 + 0x200));
                        sdSndMemReadUint16((((((t1 << 2) << 2) << 2) + (t2 + 0x200)) + 0x2), ((int)stk + 0));
                        *(unsigned int *)((a5 + 0x0)) = (unsigned short)(*(short *)(((int)stk + 0)));
                        t34 = 0x0;
                    }
                }
            }
        }
    }
    if (t34 != 0) {
        sdSysErrTrap(0x8C2A3EC4, t34);
    }
    return t34;
}

int sdSndStopAll(void)
{
    register int t14;
    register int t1;
    register int t3;

    t14 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        (((struct o0_uint *)0x8C35C808)->v) = 0x80;
        (((struct o4_uchar *)0x8C35C808)->v) = 0x1;
        (((struct o5_uchar *)0x8C35C808)->v) = 0x1;
        (((struct o6_uchar *)0x8C35C808)->v) = 0x1;
        (((struct o7_uchar *)0x8C35C808)->v) = 0x1;
        (((struct o8_uchar *)0x8C35C808)->v) = 0x0;
        (((struct o9_uchar *)0x8C35C808)->v) = 0x0;
        t1 = sdHostCmdSet(0x8C35C808);
        if (t1 == 0) {
            t3 = 0x0;
            for (;;) {
                if ((unsigned int)t3 >= (unsigned int)0x700) {
                    break;
                }
                sdPstmStopWrk((((*(int *)(((*(int *)0x8C2AFD50) + 0x0))) + 0x2060) + t3));
                t3 = (t3 + 0x70);
            }
        }
        t14 = t1;
    }
    if (t14 != 0) {
        sdSysErrTrap(0x8C2A5294, t14);
    }
    return t14;
}
