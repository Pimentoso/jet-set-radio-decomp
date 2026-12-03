/* Straight-line functions with calls and guards (batch gen_bj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o124_float { char p[0x124]; float v; };
struct o128_float { char p[0x128]; float v; };
struct o12C_int { char p[0x12C]; int v; };
struct o134_float { char p[0x134]; float v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o148_float { char p[0x148]; float v; };
struct o14C_float { char p[0x14C]; float v; };
struct o150_int { char p[0x150]; int v; };
struct o15C_int { char p[0x15C]; int v; };
struct o160_int { char p[0x160]; int v; };
struct o168_int { char p[0x168]; int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o180_uint { char p[0x180]; unsigned int v; };
struct o184_uint { char p[0x184]; unsigned int v; };
struct o18C_uint { char p[0x18C]; unsigned int v; };
struct o19C_float { char p[0x19C]; float v; };
struct o1A4_float { char p[0x1A4]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1D0_uint { char p[0x1D0]; unsigned int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1E8_float { char p[0x1E8]; float v; };
struct o1F8_float { char p[0x1F8]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o20C_float { char p[0x20C]; float v; };
struct o210_float { char p[0x210]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o24C_int { char p[0x24C]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o34_ushort { char p[0x34]; unsigned short v; };
struct o38_float { char p[0x38]; float v; };
struct o38_short { char p[0x38]; short v; };
struct o3A_short { char p[0x3A]; short v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3E_ushort { char p[0x3E]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_int { char p[0x60]; int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6EC_int { char p[0x6EC]; int v; };
struct o70_float { char p[0x70]; float v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o84_float { char p[0x84]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oEC_float { char p[0xEC]; float v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_float { char p[0xF8]; float v; };
int ConvertUVnum(int);
int EnemyLibCalcAngle(int, int, int, float);
int FUN_8c095f68(int, int, int);
int FUN_8c098328(int, float);
int FUN_8c0983c0(int, int);
int FUN_8c0b408c(int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c3264(void);
int FUN_8c0c39a8(int, int);
int FUN_8c0c3a18(int, int);
int FUN_8c0c9a44(int, int);
int FUN_8c0c9a78(int);
int FUN_8c0caa14(int, float);
int FUN_8c0d8ac4(int);
int FUN_8c0e6828(int, int);
int FUN_8c0e6f9c(int);
float FUN_8c104fac(float);
int FUN_8c105520(int, int);
int FUN_8c1055dc(int, int);
int FUN_8c220edc(void);
int FUN_8c220ef4(int, int);
int FUN_8c237732(int);
int FUN_8c272f22(int, int);
int FUN_8c275220(int, int, int, float, float, float, float);
int FUN_8c27527c(int, int, int);
int FUN_8c27760c(void);
int FUN_8c2776b8(void);
int FUN_8c27807c(int);
int FUN_8c2780c4(int);
int FUN_8c27822c(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int FUN_8c27f45c(int, int);
int FUN_8c280316(int, int, int, int);
int FUN_8c284668(int, int, int);
int FUN_8c28d72c(int, int, int);
int FUN_8c28dd1e(int, int);
int FUN_8c29496c(int, int);
int FUN_8c2a4f84(int, int);
int SetObjCarStop(int, int, int, int, int, int, int, int, int, int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int adxb_DecodeInfoAuSub(int, int, int, int, int, int, int);
int asmEnemyLibAngleSupple(int, int, int);
int buGetDiskInfo(int, int);
int buGetFileInfo(int, int, int);
int buIsFormat(int);
int check_file_correct(int, int);
int fmMngNum2Bit(int, int, int);
int fmcalccrc(int, int);
int jtCalcPoint(int, int);
int jtStageGetStageObjectID(int, int);
int jtZeroMemory(int, int, int);
int kmFreeTexture(int);
int kmGarbageCollectTexture(int);
int kmQueryFinishLastTextureDMA(void);
int njControl3D(int);
float njDistanceP2P(float);
int njGetSurfacePvr(int, int, int);
int njGetkmPointer(void);
int njOuterProduct(int, int, int);
int njPopMatrix(int);
int njPushMatrix(int);
int njRotateY(int, int);
int njSetTexture(int);
int njSetkmPointer(void);
int njSubVector(int, int);
int njTranslateEx(int);
int nuTexFseek(int, int);
int sdMemBlkCpuTransfer(int, int);
int sdMemBlkDmaTransfer(int, int);
int sdMemBlkExecuteCallback(int);
int sdMemBlkQueueGetPushNum(int);
int sdMemBlkQueuePop(int, int);
int sdSysErrTrap(int, int);
int syTmrCountToMicro(int);
int syTmrGetCount(void);
int thunk_FUN_8c059d28(void);
int thunk_FUN_8c28468e(int, int, int);
int vmsfs_fgetinfo(int, int, int);
int vmsfs_unmount(int);
int vmsfs_write_retry(int, int, int);
int vmsio_ismount(int);
int vmsio_isready(int);
float FUN_8c05a6ec(int a4);
void SJUNI_PutChunk(int a4, int a5, int a6, int a7);
int FUN_8c235bbc(int a4, int a5, int a6, int a7);
int FUN_8c238274(int a4, int a5);
int FUN_8c27ff84(int a4, int a5);
int fmMngAddData(int a4);
int sdMidiGetFlg(int a4, int a5);
void sdMemBlkEndTransferHandller(int a4);
int FUN_8c0488f8(int a4, int a5, int a6, int a7, float f4);
int FUN_8c049314(int a4, int a5);
int FUN_8c07563c(int a4, float f4);
float FUN_8c098484(int a4);
int FUN_8c0c40c4(void);
int FUN_8c275114(int a4, int a5, int a6, float f4, float f5);
int vmsfs_findnext(int a4, int a5, int a6, int a7);
int vmsfs_rewrite_exec_file(int a4, int a5, int a6, int a7, int a8);
int FUN_8c059af8(int a4);
int FUN_8c077640(int a4);
int FUN_8c0c38c8(int a4, int a5, int a6, int a7);
float FUN_8c0fc234(int a4, int a5, int a6, int a7);
int kmiUpdateRenderStatus(void);
float FUN_8c24c820(int a4, int a5, int a6, int a7);
int FUN_8c27c9f2(int a4);
int njDrawTexture(int a4, int a5, int a6, int a7);
int FUN_8c280d16(int a4, int a5);
int FUN_8c297ec2(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14);
int exFirstCheckVm(int a4);
int FUN_8c048cb0(int a4, int a5);
int FUN_8c049e44(int a4);
float FUN_8c0c464c(int a4, int a5, int a6, int a7, int a8, int a9, float f4, float f5, float f6, float f7);
int FUN_8c0c9910(int a4, int a5);
int FUN_8c0ca11c(int a4, int a5, int a6, int a7, int a8);
int FUN_8c23145c(void);
int FUN_8c23833c(int a4, int a5);
int FUN_8c030e54(int a4, int a5);
int FUN_8c088904(int a4);


void SJUNI_PutChunk(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    if (((int)a5 >= 0) && ((int)a5 < (int)0x4)) {
        if (((int)(*(int *)((a6 + 0x4))) > 0) && (t0 = *(int *)((a6 + 0x0)), t0 != 0)) {
            t0 = FUN_8c220edc();
            t5 = ((a5 << 2) + (a4 + 0x18));
            t6 = 0x0;
            t7 = t1;
            for (;;) {
                if ((*(int *)((t5 + 0x0))) == 0) {
                    break;
                }
                t7 = (*(int *)((t5 + 0x0)));
                t5 = t7;
                t6 = t7;
            }
            if (((*(signed char *)((a4 + 0x5))) == 1) && ((t6 != 0) && (t2 = *(int *)((t6 + 0x8)), t3 = *(int *)((t6 + 0xC)), t4 = *(int *)((a6 + 0x0)), (t2 + t3) == t4))) {
                *(unsigned int *)((t6 + 0xC)) = ((*(int *)((t6 + 0xC))) + (*(int *)((a6 + 0x4))));
            } else {
                t1 = *(int *)((a4 + 0x14));
                if (t1 == 0) {
                    if ((*(int *)((a4 + 0x28))) != 0) {
                        t2 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x28)))))((*(int *)((a4 + 0x2C))), 0xFFFFFFFD, t7, 0x0);
                    }
                } else {
                    *(unsigned int *)((a4 + 0x14)) = (*(int *)((t1 + 0x0)));
                    *(unsigned int *)((t1 + 0x0)) = 0x0;
                    { struct mv2 { int w[2]; }; *(struct mv2 *)((t1 + 0x8)) = *(struct mv2 *)(a6); }
                    *(unsigned int *)((t5 + 0x0)) = t1;
                }
            }
            FUN_8c220ef4(a4, t0);
    return;
        }
        return;
    }
    if ((*(int *)((a4 + 0x28))) != 0) {
        ((int (*)(int, int, int, int))((*(int *)((a4 + 0x28)))))((*(int *)((a4 + 0x2C))), 0xFFFFFFFD, a6, a7);
    return;
    }
}


int sdMidiGetFlg(int a4, int a5)
{
    int stk[1];
    register int t0;
    register int t51;

    t0 = *(int *)0x8C2AFD50;
    t51 = 0xD000001;
    if (t0 == 0) {
    } else {
        t51 = 0x7000103;
        if (a4 == 0) {
        } else {
            t51 = 0x7000203;
            if (a5 == 0) {
            } else {
                FUN_8c2a4f84((((((*(signed char *)((a4 + 0x0))) << 2) << 2) << 2) + ((((struct o88_int *)(t0))->v))), ((int)stk + 0));
                *(unsigned int *)((a5 + 0x0)) = (unsigned char)(*(signed char *)(((int)stk + 0)));
                if (((((struct o44_int *)(a4))->v)) != 0) {
                    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) | 0x4);
                } else {
                    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) & 0xFFFFFFFB);
                }
                if (((((struct o48_int *)(a4))->v)) != 0) {
                    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) | 0x10);
                } else {
                    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) & 0xFFFFFFEF);
                }
                if (((((struct o60_int *)(a4))->v)) != 0) {
                    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) | 0x8);
                } else {
                    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) & 0xFFFFFFF7);
                }
                if (((((struct o5C_int *)(a4))->v)) != 0) {
                    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) | 0x20);
                } else {
                    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) & 0xFFFFFFDF);
                }
                t51 = 0x0;
            }
        }
    }
    if (t51 != 0) {
        sdSysErrTrap(0x8C2A0C90, t51);
    }
    return t51;
}

void sdMemBlkEndTransferHandller(int a4)
{
    int stk[4];
    register int t2;
    register int t6;
    register int t12;

    *(unsigned int *)(((int)stk + 12)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    if ((*(int *)((a4 + 0x4))) != 1) {
        t2 = syTmrGetCount();
        *(unsigned int *)((a4 + 0x30)) = (syTmrCountToMicro(t2));
        *(unsigned int *)((a4 + 0x4)) = 0x1;
        sdMemBlkExecuteCallback(a4);
        (((struct o64_uint *)((*(int *)0x8C2AFD50)))->v) = 0x0;
        t6 = *(int *)0x8C2AFD50;
        (((struct o5C_uint *)(t6))->v) = (((((struct o5C_int *)(t6))->v)) + 0x1);
        sdMemBlkQueueGetPushNum((((int)stk + 0) + 0x8));
        if ((int)(*(int *)(((int)stk + 8))) > 0) {
            sdMemBlkQueuePop(((int)stk + 0), (((int)stk + 0) + 0x4));
            t12 = (((struct o7C_int *)((*(int *)0x8C2AFD50)))->v);
            if (t12 != 0) {
                if (t12 != 1) {
                } else {
                    sdMemBlkDmaTransfer((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))));
                }
            } else {
                sdMemBlkCpuTransfer((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))));
            }
        }
    }
    _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 12))) & 0xF) << 2) << 2) >> 4));
}


int FUN_8c297ec2(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14)
{
    int stk[10];
    register int t2;
    register int t3;
    register int t10;
    register int t11;
    register int t12;

    *(unsigned int *)(((int)stk + 32)) = a4;
    *(unsigned int *)(((int)stk + 28)) = a6;
    *(unsigned int *)(((int)stk + 36)) = a7;
    if ((int)a5 < (int)0x8) {
        *(unsigned short *)(((*(int *)(((int)stk + 28))) + 0x0)) = 0x0;
        return 0xFFFFFFFF;
    }
    *(int *)((int)stk + 8) = a14;
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x10);
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x10);
    t2 = adxb_DecodeInfoAuSub((*(int *)(((int)stk + 32))), a5, (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x10), (((int)stk + 4) + 0x10), (((int)stk + 8) + 0x10), a14);
    if (t2 != 0) {
        t3 = *(int *)(((int)stk + 32));
        *(unsigned short *)(((*(int *)(((int)stk + 28))) + 0x0)) = (t2 - t3);
        if ((int)(short)(t2 - t3) <= 0) {
            return 0xFFFFFFFF;
        }
        *(unsigned int *)((a11 + 0x0)) = (*(int *)(((int)stk + 12)));
        *(unsigned char *)((a10 + 0x0)) = (*(int *)(((int)stk + 16)));
        *(unsigned char *)((a8 + 0x0)) = (*(int *)(((int)stk + 20)));
        *(unsigned int *)((a12 + 0x0)) = (*(int *)(((int)stk + 24)));
        *(unsigned char *)(((*(int *)(((int)stk + 36))) + 0x0)) = 0xFFFFFFFF;
        t10 = *(signed char *)((a10 + 0x0));
        t11 = *(signed char *)((a8 + 0x0));
        t12 = ((short)t10 * (short)t11);
        if ((int)((short)t10 * (short)t11) < 0) {
            t12 = (((short)t10 * (short)t11) + 0x7);
        }
        *(unsigned char *)((a9 + 0x0)) = (((t12 >> 1) >> 1) >> 1);
        *(unsigned int *)((a13 + 0x0)) = 0x1;
        return 0x0;
    }
    return 0xFFFFFFFF;
}


