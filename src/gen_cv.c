/* Straight-line functions with calls and guards (batch gen_cv): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1D8_int { char p[0x1D8]; int v; };
struct o27C_int { char p[0x27C]; int v; };
struct o280_int { char p[0x280]; int v; };
struct o280_uint { char p[0x280]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o6EC_int { char p[0x6EC]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
int FUN_8c0b1c2c(int);
int FUN_8c0b1cd8(int);
int FUN_8c0b1d74(void);
int FUN_8c0b1e54(void);
int FUN_8c0b1eb8(void);
int game_error_exit(void);
int FUN_8c0bb80c(int, int, int, int, int, float, float);
int FUN_8c233068(int, int);
int FUN_8c29ae54(void);
int SetObjCarStop(int, int, int, int, int, int, int, int, int, int, int, int);
int _jtActionGet(int);
int asmEnemyLibAngleSupple(int, int, int);
int gdFsChangeDir(int);
int gdFsCreateDirhn(int, int);
int gdFsEntryErrFuncAll(int, int);
int gdFsLoadDir(int, int);
int kmiCopyToFrameBuffer(int, int, int);
int kmiDMAtoTARequest(int, ...);
int njSetVSyncFunction(int);
int sdLibInit(void);
int sdMemBlkSetTransferMode(int);
int sdSysSetSlotMax(int, int, int);
int syCfgInit(int);
int vmsfs_c_progress(int, int, int, int);
int vmsio_block_read(void);
int jtSndLibInit(void);
int FUN_8c0f6aa8(int a4, int a5);
int FUN_8c07d730(int a4);
int FUN_8c2801e0(int a4, int a5, int a6, int a7);
int vmsfs_read_retry(int a4, int a5, int a6);
int kmiReqRestOfDMA(int a4);

int jtSndLibInit(void)
{
    register int t0;
    register int t1;

    t0 = gdFsCreateDirhn(0x8C2CE98C, 0x200);
    *(unsigned int *)0x8C2E49CC = t0;
    t1 = gdFsLoadDir(0x8C1CE3C0, t0);
    (((struct o10_uint *)0x8C2CBA64)->v) = t1;
    if (t1 != 0) {
        game_error_exit();
    }
    t0 = gdFsLoadDir(0x8C1CE3C0, (*(int *)0x8C2E49CC));
    (((struct o10_uint *)0x8C2CBA64)->v) = t0;
    if (t0 != 0) {
        game_error_exit();
    }
    t0 = gdFsChangeDir(0x8C1CE3C0);
    (((struct o10_uint *)0x8C2CBA64)->v) = t0;
    if (t0 != 0) {
        game_error_exit();
    }
    syCfgInit(0x8C2C7A58);
    (((struct o0_uint *)0x8C2CBA64)->v) = 0x1;
    t0 = sdLibInit();
    (((struct o14_uint *)0x8C2CBA64)->v) = t0;
    if (t0 != 0) {
        game_error_exit();
    }
    (((struct o4_uint *)0x8C2CBA64)->v) = 0x1;
    FUN_8c29ae54();
    (((struct o8_uint *)0x8C2CBA64)->v) = 0x1;
    FUN_8c0b1c2c(0x8C1CE3CA);
    FUN_8c0b1cd8(0x8C1CE3D6);
    t0 = sdMemBlkSetTransferMode(0x1);
    (((struct o14_uint *)0x8C2CBA64)->v) = t0;
    if (t0 != 0) {
        game_error_exit();
    }
    njSetVSyncFunction(0x8C0B208C);
    gdFsEntryErrFuncAll(0x8C0B2040, 0x0);
    t0 = sdSysSetSlotMax(0x30, 0x8, 0x8);
    (((struct o14_uint *)0x8C2CBA64)->v) = t0;
    if (t0 != 0) {
        game_error_exit();
    }
    FUN_8c0b1d74();
    FUN_8c0b1e54();
    return (FUN_8c0b1eb8());
}


int FUN_8c07d730(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;

    (((struct o280_uint *)(a4))->v) = (asmEnemyLibAngleSupple(((((struct o280_int *)(a4))->v)), ((((struct o27C_int *)(a4))->v)), 0x71C));
    t0 = (((struct o280_int *)(a4))->v);
    t1 = 0x280;
    if (t0 != 0) {
        if ((int)t0 > 0) {
            t2 = (((struct o78_int *)(((((struct o1C8_int *)(a4))->v))))->v);
            if ((int)t0 >= (int)0x4000) {
                u0 = ((float)(unsigned short)(*(short *)((t2 + 0x2))) + -1.0f);
            } else {
                u0 = (((float)t0 / 16384.0f) * ((float)(unsigned short)(*(short *)((t2 + 0x2))) + -1.0f));
            }
            t3 = t2;
            u1 = u0;
        } else {
            t2 = (((struct o74_int *)(((((struct o1C8_int *)(a4))->v))))->v);
            if ((int)0xFFFFC000 >= (int)t0) {
                u0 = ((float)(unsigned short)(*(short *)((t2 + 0x2))) + -1.0f);
            } else {
                u0 = (((float)t0 / -16384.0f) * ((float)(unsigned short)(*(short *)((t2 + 0x2))) + -1.0f));
            }
            t3 = t2;
            u1 = u0;
        }
        t0 = (((struct o1D8_int *)(a4))->v);
        t1 = (FUN_8c0bb80c(((((struct o1B4_int *)(a4))->v)), t0, 0x0, t0, (t3), 0.0f, u1));
    }
    return t1;
}


