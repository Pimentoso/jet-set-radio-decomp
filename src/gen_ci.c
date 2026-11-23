/* Straight-line functions with calls and guards (batch gen_ci): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
int sdHostCmdSet(int, int, int, int);
extern int sdPstmStopWrk();
int sdSysErrTrap(int, int);
int sdPstmStop(int a4, int a5, int a6, int a7);

int sdPstmStop(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = *(int *)0x8C2AFD50;
    t1 = 0xD000001;
    if (t0 != 0) {
        t2 = 0x7000103;
        if (a4 == 0) {
        } else {
            t3 = *(signed char *)((a4 + 0x0));
            t4 = *(int *)((t0 + 0x4));
            t0 = *(signed char *)(((t4 + ((short)t3 * (short)0x2A0)) + 0x9));
            if ((int)t0 > 0) {
                t5 = (0x21C + (t4 + ((short)t3 * (short)0x2A0)));
                t4 = 0x0;
                for (;;) {
                    (((struct o0_uint *)0x8C35C330)->v) = 0x22;
                    t7 = *(signed char *)((t5 + 0x0));
                    t5 = (t5 + 0x1);
                    (((struct o4_uchar *)0x8C35C330)->v) = t7;
                    t6 = sdHostCmdSet(0x8C35C330, 0x0, ((short)t3 * (short)0x2A0), a7);
                    if (t6 == 0) {
                        t4 = (t4 + 0x1);
                        if ((int)t4 >= (int)t0) {
                            break;
                        }
                        continue;
                    }
                    if (t6 != 0) {
                        sdSysErrTrap(0x8C2A39FC, t6);
                        return t6;
                    }
                    return t6;
                }
                t0 = ((int (*)(int))(sdPstmStopWrk))(a4);
                t0 = t6;
            } else {
                t4 = ((int (*)(int, int, int, int))(sdPstmStopWrk))(a4, 0x0, ((short)t3 * (short)0x2A0), a7);
                t0 = 0x0;
            }
            t2 = t0;
        }
        t1 = t2;
    }
    if (t1 != 0) {
        sdSysErrTrap(0x8C2A39FC, t1);
    }
    return t1;
}
