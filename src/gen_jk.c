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


int FUN_8c08f158(int a4)
{
    int stk[4];
    register int t4;
    register int t3;
    register int t7;
    register int t1;

    t1 = (((struct o4_int *)0x8C1BB3D4)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1BB3D4)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1BB3D4)->v));
    t3 = (((struct o78_int *)(a4))->v);
    t4 = ((int)t3 >> 9);
    if ((t3 & 0x1FF) != 0) {
        t4 = (((int)t3 >> 9) + 0x1);
    }
    t7 = syMalloc(((t4 << 8) << 1));
    jtZeroMemory(t7, ((t4 << 8) << 1));
    FUN_8c27a488(t7, 0x8C800000, ((((struct o78_int *)(a4))->v)));
    FUN_8c02be98((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + ((int)stk + 0)))), t7, t4);
    (((struct o7C_uint *)(a4))->v) = (FUN_8c029088(a4, 0x0));
    return 0x7C;
}


