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


int FUN_8c2801e0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = FUN_8c233068((*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x10))));
    if (((*(int *)((a4 + 0x18))) & 1) != 0) {
        t1 = (*(int *)(((t0 << 2) + 0x8C2AF324)));
        t2 = ((*(int *)(((t0 << 2) + 0x8C2AF35C))) + 0xA);
    } else {
        t1 = (*(int *)(((t0 << 2) + 0x8C2AF308)));
        t2 = (*(int *)(((t0 << 2) + 0x8C2AF340)));
    }
    if ((unsigned int)t1 >= (unsigned int)a6) {
        t0 = a7;
        t3 = 0x0;
        if ((unsigned int)a7 <= (unsigned int)(t1 - a6)) {
        } else {
            t4 = t2;
            if ((unsigned int)(a7 - (t1 - a6)) <= (unsigned int)t2) {
                t4 = (a7 - (t1 - a6));
            }
            t0 = (t1 - a6);
            t3 = t4;
        }
        t4 = t0;
        t0 = t3;
    } else {
        t3 = a7;
        if ((unsigned int)a7 > (unsigned int)t2) {
            t3 = t2;
        }
        t4 = 0x0;
        t0 = t3;
    }
    if (t4 != 0) {
        t2 = *(int *)((a4 + 0x1C));
        kmiCopyToFrameBuffer((t2 + a6), a5, t4);
        if (t0 != 0) {
            kmiCopyToFrameBuffer(((t2 + a6) + 0x800), (a5 + t4), t0);
        }
    } else {
        if (t0 != 0) {
            kmiCopyToFrameBuffer(((((*(int *)((a4 + 0x1C))) + a6) - t1) + 0x800), a5, t0);
        }
    }
    return 0x0;
}


