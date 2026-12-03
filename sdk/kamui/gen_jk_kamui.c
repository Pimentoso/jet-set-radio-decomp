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

int kmiReqRestOfDMA(int a4)
{
    int stk[3];
    register int t2;
    register int t1;
    register int t3;
    register int t4;
    register int t7;
    register int t6;
    register int t0;
    register int t5;
    register int t19;
    register int t15;
    int t9;
    register int t30;
    register int t31;
    register int t32;
    register int t13;
    register int t14;

    *(unsigned int *)(((int)stk + 8)) = a4;
    t0 = *(int *)0x8C32F838;
    t2 = 0x8C32F838;
    t3 = t0;
    t4 = (t0 << 2);
    t5 = (0x8C32F85C + (t0 << 2));
    t6 = (0x8C32F8AC + (t0 << 2));
    t7 = 0x0;
    for (;;) {
        if (((*(int *)((t6 + 0x0))) != 0) && (t9 = *(int *)(((int)stk + 8)), t2 = t9, t2 != t7)) {
            t1 = ((((struct o0_int *)0x8C32F910)->v));
            if ((t1 == 1) && ((t13 = (t1 == 1), t1 = t7, t1 == 1) || (t14 = (t1 == 1), t1 = t7, t1 == 3))) {
                t2 = 0x8C32F914;
                t15 = *(int *)((t2 + 0x0));
                t1 = t2;
                t2 = t7;
                t2 = (t2 << 16);
                t2 = (t2 << 8);
                *(unsigned int *)((t15 + 0x0)) = (((*(int *)(((*(int *)((t1 + 0x0))) + 0x0))) & 0xF0FFFFFF) | t2);
                for (;;) {
                    t2 = ((int)stk + 4);
                    t19 = t2;
                    *(int *)((int)stk + 0) = t19;
                    t2 = 0x8C32F914;
                    t4 = (*(int *)((t2 + 0x0)));
                    t3 = 0x10000000;
                    t1 = (kmiDMAtoTARequest(t3, t4, ((((struct o8_int *)0x8C32F910)->v)), 0x10, t19));
                    if (t1 != 0x100) {
                        break;
                    }
                }
                for (;;) {
                    *(int *)((int)stk + 0) = ((int)stk + 4);
                    t4 = (*(int *)((t5 + 0x0)));
                    t3 = 0x10000000;
                    t1 = (kmiDMAtoTARequest(t3, t4, ((*(int *)((t6 + 0x0))) + 0x20), 0x10, ((int)stk + 4)));
                    if (t1 != 0x100) {
                        break;
                    }
                }
            } else {
                for (;;) {
                    *(int *)((int)stk + 0) = ((int)stk + 4);
                    t4 = (*(int *)((t5 + 0x0)));
                    t3 = 0x10000000;
                    t1 = (kmiDMAtoTARequest(t3, t4, ((*(int *)((t6 + 0x0))) + 0x20), 0x10, ((int)stk + 4)));
                    if (t1 != 0x100) {
                        break;
                    }
                }
            }
        } else {
            t30 = t2;
            t31 = t3;
            t32 = t4;
        }
        t2 = t30;
        t3 = t31;
        t4 = t32;
        t7 = (t7 + 0x1);
        t6 = (t6 + 0x10);
        t5 = (t5 + 0x10);
        if ((unsigned int)t7 >= (unsigned int)0x5) {
            break;
        }
    }
    return t1;
}


int kmFlushVertexBuffer(int a4)
{
    int stk[1];
    register int t1;
    register int t2;
    register int t3;
    register int t8;

    t1 = *(int *)(((a4 << 2) + (*(int *)0x8C32FB4C)));
    t2 = *(int *)(((a4 << 2) + 0x8C32FB98));
    t3 = (t1 - t2);
    if ((int)(t1 - t2) < 0) {
        t3 = ((t1 - t2) + 0x3);
    }
    for (;;) {
        t8 = kmiDMAtoTARequest(0x10000000, (*(int *)((((a4 << 2) + 0x8C32FB98) + 0x0))), (((t3 >> 1) >> 1) << 2), 0x10, ((int)stk + 0));
        if (t8 != 0x100) {
            break;
        }
    }
    *(unsigned int *)((((*(int *)0x8C32FB4C) + (a4 << 2)) + 0x0)) = (((*(int *)(((a4 << 2) + 0x8C32FBB8))) << 2) + (*(int *)(((a4 << 2) + 0x8C32FB98))));
    *(unsigned int *)0x8C32F904 = (*(int *)(((*(int *)(((int)stk + 0))) + 0x0)));
    return 0x0;
}


