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


int FUN_8c235bbc(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register float u0;

    t0 = a4;
    for (;;) {
        t2 = *(short *)((t0 + 0x0));
        t0 = (t0 + 0x2);
        if (t2 == 0xFF) {
            break;
        }
        t3 = *(short *)((t0 + 0x0));
        t0 = (t0 + 0x2);
        t4 = t3;
        t1 = t2;
        t2 = *(short *)((t0 + 0x0));
        t0 = (t0 + 0x2);
        t4 = (unsigned short)t4;
        t3 = *(short *)((t0 + 0x0));
        t0 = (t0 + 0x2);
        if (t2 == 0) {
            (((struct o20_uint *)0x8C32FBD8)->v) = 0x0;
        }
        (((struct o0_uint *)0x8C32FBD8)->v) = t3;
        t5 = 0x10;
        (((struct o4_uint *)0x8C32FBD8)->v) = t0;
        (((struct o8_uint *)0x8C32FBD8)->v) = ((((t2 << 2) << 2) << 2) + a5);
        (((struct oC_uint *)0x8C32FBD8)->v) = ((0x3FFFFFF & ((((t2 << 2) << 2) << 2) + a5)) | 0xE0000000);
        *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)((((t2 << 2) << 2) << 2) + a5) >> 16) >> 8) & 0x1C);
        *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)((((t2 << 2) << 2) << 2) + a5) >> 16) >> 8) & 0x1C);
        *(float *)((0x8C32FBD8 + t5)) = (((((struct o0_float *)0x8C32FD98)->v)) * ((((struct o34_float *)0x8C32FD98)->v)));
        t5 = 0x14;
        *(float *)((0x8C32FBD8 + t5)) = (((((struct o0_float *)0x8C32FD98)->v)) * ((((struct o38_float *)0x8C32FD98)->v)));
        t5 = 0xC;
        u0 = *(float *)((0x8C32FD98 + t5));
        t5 = 0x18;
        *(float *)((0x8C32FBD8 + t5)) = u0;
        t5 = 0x10;
        u0 = *(float *)((0x8C32FD98 + t5));
        t5 = 0x1C;
        *(float *)((0x8C32FBD8 + t5)) = u0;
        t5 = (unsigned char)t1;
        t5 = (t5 - 32);
        t5 = (t5 << 2);
        *(unsigned int *)0x8C32FE08 = ((*(int *)0x8C32FE08) + t3);
        t5 = (((int (*)(int, int, int, int))((*(int *)((0x8C2AB048 + t5)))))(0x8C32FBD8, t3, a6, a7));
        t4 = (t4 << 1);
        t4 = (t4 - 2);
        t4 = (t4 << 1);
        (((struct o20_uint *)0x8C32FBD8)->v) = (((((struct o20_int *)0x8C32FBD8)->v)) + t5);
        t0 = (t0 + t4);
    }
    return t1;
}

int FUN_8c238274(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register float u0;
    register float u1;

    t0 = (((struct o38_short *)0x8C330638)->v);
    t1 = (((struct o0_int *)0x8C330638)->v);
    if ((unsigned short)t0 != 1) {
        if ((unsigned short)t0 != 2) {
            if ((unsigned short)t0 != 3) {
                if ((unsigned short)t0 != 4) {
                } else {
                    (((struct o4_uint *)0x8C330638)->v) = t1;
                    (((struct o8_uint *)0x8C330638)->v) = (t1 + 0x10);
                }
            } else {
                (((struct o4_uint *)0x8C330638)->v) = t1;
                (((struct o8_uint *)0x8C330638)->v) = (t1 + 0xC);
            }
        } else {
            (((struct o4_uint *)0x8C330638)->v) = t1;
            (((struct o8_uint *)0x8C330638)->v) = (t1 + 0x8);
        }
    } else {
        (((struct o4_uint *)0x8C330638)->v) = t1;
        (((struct o8_uint *)0x8C330638)->v) = (t1 + 0x4);
    }
    u0 = (((struct oC_float *)0x8C330638)->v);
    t0 = *(int *)((((((struct o4_int *)0x8C330638)->v)) + 0x0));
    t1 = *(int *)((((((struct o8_int *)0x8C330638)->v)) + 0x0));
    u1 = u0;
    if (u0 > ((((struct o0_float *)0x8C2384C0)->v))) {
        u1 = (u0 + ((((struct o4_float *)0x8C2384C0)->v)));
    }
    t2 = 0x8C330670;
    t3 = 0x0;
    t4 = 0x8C330638;
    t5 = t1;
    for (;;) {
        if ((unsigned int)(t5 - t3) <= (unsigned int)0x1) {
            break;
        }
        t4 = t3;
        t4 = (t4 + t5);
        t4 = ((unsigned int)t4 >> 1);
        t2 = (*(int *)(((((t4 << 2) << 2) + t0) + 0x0)));
        if ((unsigned int)(int)u1 >= (unsigned int)t2) {
            t3 = t4;
        } else {
            t5 = t4;
        }
    }
    t2 = *(int *)(((a5 << 2) + 0x8C2AB00C));
    return ((int (*)(int, int, int, int, float))(t2))(t0, t3, t1, a4, u0);
}

int FUN_8c27ff84(int a4, int a5)
{
    int stk[6];
    register int t1;
    register int t44;
    register int t2;
    register int t7;
    register int t10;
    register int t11;
    register int t13;
    register int t19;
    register int t20;
    register int t4;

    *(unsigned int *)(((int)stk + 4)) = a4;
    t1 = njGetSurfacePvr(a5, (*(int *)((a4 + 0x4))), ((int)stk + 0));
    t44 = t1;
    if ((int)t1 < 0) {
    } else {
        t2 = *(int *)(((int)stk + 0));
        t4 = *(int *)((a5 + 0x18));
        *(unsigned int *)(((int)stk + 0)) = (t2 - 8);
        if ((int)(t2 - 8) > (int)t4) {
            *(unsigned int *)(((int)stk + 0)) = ((t2 - 8) - t4);
        } else {
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            t4 = (t2 - 8);
        }
        t7 = (((struct o4_int *)0x8C32FFBC)->v);
        t11 = t7;
        if ((unsigned int)t4 <= (unsigned int)t7) {
            t11 = t4;
        }
        if ((int)t4 > 0) {
            t10 = 0x0;
            for (;;) {
                t13 = FUN_8c27f45c(((((struct o0_int *)0x8C32FFBC)->v)), t11);
                if ((int)t13 < 0) {
                    break;
                }
                FUN_8c28dd1e(((((struct o0_int *)0x8C32FFBC)->v)), t11);
                FUN_8c280316((a5 + 0x4), ((((struct o0_int *)0x8C32FFBC)->v)), t10, t11);
                t10 = (t10 + t11);
                if ((unsigned int)(t4 - t10) < (unsigned int)((((struct o4_int *)0x8C32FFBC)->v))) {
                    t11 = (t4 - t10);
                    for (;;) {
                        t19 = kmQueryFinishLastTextureDMA();
                        if (t19 == 0) {
                            break;
                        }
                    }
                } else {
                    for (;;) {
                        t20 = kmQueryFinishLastTextureDMA();
                        if (t20 == 0) {
                            break;
                        }
                    }
                }
                if (t10 == t4) {
                    if ((int)(*(int *)(((int)stk + 0))) > 0) {
                        nuTexFseek((*(int *)(((int)stk + 0))), 0x1);
                        return 0x1;
                    }
                    return 0x1;
                }
            }
            kmFreeTexture((a5 + 0x4));
            t44 = 0xFFFFFFFF;
        } else {
            if ((int)(*(int *)(((int)stk + 0))) > 0) {
                nuTexFseek((*(int *)(((int)stk + 0))), 0x1);
            }
            t44 = 0x1;
        }
    }
    return t44;
}


int FUN_8c275114(int a4, int a5, int a6, float f4, float f5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    u0 = (((struct o0_float *)0x8C32FD98)->v);
    t0 = FUN_8c275220(a4, a5, (*(int *)0x8C32FE00), (((((struct o34_float *)0x8C32FD98)->v)) * u0), (((((struct o38_float *)0x8C32FD98)->v)) * u0), ((((struct oC_float *)0x8C32FD98)->v)), ((((struct o10_float *)0x8C32FD98)->v)));
    if (((int)(((unsigned int)t0) >> 31)) == 0) {
        njGetkmPointer();
        if (a6 != 0) {
            FUN_8c2780c4(0x2100002);
            t1 = 0x8C277582;
        } else {
            FUN_8c2780c4(0x80002);
            t1 = 0x8C2774B0;
        }
        t2 = ((int (*)(void))(t1))();
        t1 = *(int *)0x8C32FE00;
        if ((t0 << 1) != 0) {
            t3 = (FUN_8c27527c(t1, a5, t2));
        } else {
            t4 = (t2 + 0x20);
            t2 = t1;
            t1 = a5;
            for (;;) {
                u0 = *(float *)((t2 + 0x0));
                t2 = (t2 + 0x4);
                u2 = *(float *)((t2 + 0x0));
                t2 = (t2 + 0x4);
                u1 = *(float *)((t2 + 0x0));
                t2 = (t2 + 0x4);
                t1 = (t1 - 0x1);
                u3 = *(float *)((t2 + 0x0));
                t2 = (t2 + 0x4);
                if (t1 != 0) {
                    *(float *)(((t4 - 0x8) + 0x0)) = u0;
                    *(float *)((((t4 - 0x8) + 0x0) + 4)) = f5;
                    t4 = (t4 - 0x8);
                    t4 = (t4 - 8);
                    *(float *)(((t4 - 0x8) + 0x0)) = u1;
                    *(float *)((((t4 - 0x8) + 0x0) + 4)) = u2;
                    t4 = (t4 - 0x8);
                    *(float *)(((t4 - 0x8) + 0x0)) = -3.68934881e+19f;
                    *(float *)((((t4 - 0x8) + 0x0) + 4)) = u3;
                    t4 = (t4 - 0x8);
                    _builtin_prefetch((void *)t4);
                    t4 = (t4 + 0x40);
                    continue;
                }
                break;
            }
            *(float *)(((t4 - 0x8) + 0x0)) = u0;
            *(float *)((((t4 - 0x8) + 0x0) + 4)) = f5;
            *(float *)(((((t4 - 0x8) - 8) - 0x8) + 0x0)) = u1;
            *(float *)((((((t4 - 0x8) - 8) - 0x8) + 0x0) + 4)) = u2;
            *(float *)((((((t4 - 0x8) - 8) - 0x8) - 0x8) + 0x0)) = -1.58456325e+29f;
            *(float *)(((((((t4 - 0x8) - 8) - 0x8) - 0x8) + 0x0) + 4)) = u3;
            _builtin_prefetch((void *)((((t4 - 0x8) - 8) - 0x8) - 0x8));
            t3 = (((((t4 - 0x8) - 8) - 0x8) - 0x8) + 0x20);
        }
        FUN_8c27807c(t3);
        return (njSetkmPointer());
    }
    return (t0 << 1);
}


int kmiUpdateRenderStatus(void)
{
    int t0;
    register int t1;
    register int t2;

    t2 = 0x0;
    for (;;) {
        if (((*(int *)(((t2 << 2) + 0x8C32F828))) != 5) && (t0 = *(int *)(((t2 << 2) + 0x8C32F828)), t0 != -3)) {
            t2 = (t2 + 0x1);
            if ((int)t2 >= (int)0x4) {
                return t0;
            }
            continue;
        }
        break;
    }
    *(unsigned int *)(((t2 << 2) + 0x8C32F828)) = 0x7;
    if (((((((struct o0_int *)0x8C32F4FC)->v)) & 0x1) != 1) && ((t1 = (((struct o0_int *)0x8C32F4FC)->v), (t1 & 0x2C) == 32) && (0x1 != 0))) {
        *(volatile unsigned int *)0xA05F8050 = (((((struct o30_int *)0x8C32F7E0)->v)) + ((((struct o0_int *)0x8C32F6F4)->v)));
        *(volatile unsigned int *)0xA05F8054 = (((((struct o34_int *)0x8C32F7E0)->v)) + ((((struct o4_int *)0x8C32F6F4)->v)));
    } else {
        if (((((struct o14_int *)0x8C32F4FC)->v)) != 1) {
            *(volatile unsigned int *)0xA05F8050 = ((*(int *)((((t2 & 0x1) << 2) + 0x8C32F810))) + ((((struct o0_int *)0x8C32F6F4)->v)));
            *(volatile unsigned int *)0xA05F8054 = ((*(int *)((((t2 & 0x1) << 2) + 0x8C32F810))) + ((((struct o4_int *)0x8C32F6F4)->v)));
        }
    }
    t0 = *(int *)(((t2 << 2) + 0x8C32F828));
    t1 = t0;
    if (t0 != -3) {
        t0 = (((struct o0_int *)0x8C32F784)->v);
        t2 = t0;
        if (t0 == 1) {
            *(volatile unsigned int *)0xA05F80E8 = ((((struct o0_int *)0x8C32F7E0)->v));
            *(volatile unsigned int *)0xA05F8044 = ((((struct o20_int *)0x8C32F784)->v));
            (((struct o0_uint *)0x8C32F784)->v) = 0x0;
            t2 = 0x8C32F7A4;
        }
        t1 = t2;
    }
    return t1;
}

float FUN_8c24c820(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t3;
    register int t5;
    register int t6;
    register int t7;
    register float u12;
    register int t14;
    register float u17;
    register float u21;
    register float u24;

    { struct mv2 { int w[2]; }; *(struct mv2 *)((((int)stk + 0) + 0x4)) = *(struct mv2 *)(0x8C2A6668); }
    *(unsigned int *)(((int)stk + 0)) = (((((int)((unsigned int)((a5 + a6) - 1) % (unsigned int)a6)) << 2) << 1) + a4);
    t3 = (int)((unsigned int)(a5 + 0x1) % (unsigned int)a6);
    t5 = (int)((unsigned int)(a5 + 0x2) % (unsigned int)a6);
    t6 = *(int *)(((((a5 << 2) << 1) + a4) + 0x0));
    t7 = *(int *)(((((t3 << 2) << 1) + a4) + 0x0));
    u12 = (float)(t7 - t6);
    if (0.0f > (float)(t7 - t6)) {
        u12 = ((float)(t7 - t6) + (*(float *)0x8C24CAA4));
    }
    (((struct o4_float *)((((int)stk + 0) + 0x4)))->v) = u12;
    t14 = *(int *)(((((a5 << 2) << 1) + a4) + 0x0));
    u17 = (float)t14;
    if ((int)t14 < 0) {
        u17 = ((float)t14 + 4.2949673e+09f);
    }
    u21 = *(float *)0x8C330660;
    u24 = *(float *)(((((int)stk + 0) + 0x4) + (((((int)((*(int *)(((((t3 << 2) << 1) + a4) + 0x0))) - t14) > 0)) ? 1 : 0) << 2)));
    *(unsigned int *)((a7 + 0x0)) = (*(int *)(((*(int *)(((int)stk + 0))) + 0x4)));
    *(unsigned int *)((a7 + 0x4)) = (*(int *)(((((a5 << 2) << 1) + a4) + 0x4)));
    *(unsigned int *)((a7 + 0x8)) = (*(int *)(((((t3 << 2) << 1) + a4) + 0x4)));
    *(unsigned int *)((a7 + 0xC)) = (*(int *)(((((t5 << 2) << 1) + a4) + 0x4)));
    return ((u21 - u17) / u24);
}

int FUN_8c27c9f2(int a4)
{
    register int t1;
    int t5;
    register int t8;
    register int t6;
    register int t9;
    register int t10;
    register int t11;
    register int t13;
    register int t20;
    register int t21;
    register int t25;

    t1 = ConvertUVnum((*(int *)(((a4 + 0x18) + 0xC))));
    *(unsigned int *)((a4 + 0x8)) = ((((t1 << 2) << 1) & 0xFFFFFFF8) | (ConvertUVnum((*(int *)(((a4 + 0x18) + 0x10))))));
    t5 = *(int *)(((a4 + 0x18) + 0x18));
    t8 = ((0x1 & t5) & 0x1);
    t6 = (int)(((unsigned int)t8 >> 1) | ((unsigned int)t8 << 31));
    t9 = *(int *)(((a4 + 0x18) + 0x8));
    t10 = *(int *)((a4 + 0x18));
    t11 = *(int *)(((a4 + 0x18) + 0x1C));
    if (((((unsigned int)t10 >> 16) & 0xFF00) != 0x500) && ((((unsigned int)t10 >> 16) & 0xFF00) != 0x600)) {
        t21 = (((unsigned int)t10 >> 16) & 0xFF00);
        t25 = ((((((((((t6 & 0xBFFFFFFF) | ((0x8 & t5) << 27)) & 0xC7FFFFFF) | (t9 & 0x38000000)) & 0xFBFFFFFF) | ((((~(t5 & 0x4)) & 0x4) << 16) << 8)) & 0xFDFFFFFF) | ((t5 & 0x10) << 21)) & 0xFF800000) | ((unsigned int)((unsigned int)t11 >> 2) >> 1));
        if (((((unsigned int)t10 >> 16) & 0xFF00) == 0x700) || ((((unsigned int)t10 >> 16) & 0xFF00) == 0x800)) {
            t13 = *(int *)((a4 + 0x4));
            t21 = (t13 & 0x30);
            t25 = (((t13 & 0x30) << 21) | (0xF81FFFFF & ((((((((((t6 & 0xBFFFFFFF) | ((0x8 & t5) << 27)) & 0xC7FFFFFF) | (t9 & 0x38000000)) & 0xFBFFFFFF) | ((((~(t5 & 0x4)) & 0x4) << 16) << 8)) & 0xFDFFFFFF) | ((t5 & 0x10) << 21)) & 0xFF800000) | ((unsigned int)((unsigned int)t11 >> 2) >> 1))));
        }
    } else {
        t20 = *(int *)((a4 + 0x4));
        t21 = (t20 & 0x3F);
        t25 = (((t20 & 0x3F) << 21) | (0xF81FFFFF & ((((((((((t6 & 0xBFFFFFFF) | ((0x8 & t5) << 27)) & 0xC7FFFFFF) | (t9 & 0x38000000)) & 0xFBFFFFFF) | ((((~(t5 & 0x4)) & 0x4) << 16) << 8)) & 0xFDFFFFFF) | ((t5 & 0x10) << 21)) & 0xFF800000) | ((unsigned int)((unsigned int)t11 >> 2) >> 1))));
    }
    *(unsigned int *)((a4 + 0xC)) = t25;
    return t21;
}

int njDrawTexture(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    if (a7 != 0) {
        njGetkmPointer();
        FUN_8c2780c4(0x210000A);
        FUN_8c27822c(a6);
        t0 = (FUN_8c2776b8());
    } else {
        njGetkmPointer();
        FUN_8c2780c4(0x8000A);
        FUN_8c27822c(a6);
        t0 = (FUN_8c27760c());
    }
    t1 = (t0 + 0x1C);
    t0 = a5;
    t2 = a4;
    for (;;) {
        t8 = *(int *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        t7 = *(int *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        t6 = *(int *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        t5 = *(int *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        t4 = *(int *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        t3 = *(int *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        _builtin_prefetch((void *)t2);
        t0 = (t0 - 0x1);
        if (t0 != 0) {
            *(unsigned int *)(((t1 - 0x4) + 0x0)) = t3;
            t1 = (t1 - 0x4);
            *(unsigned int *)(((t1 - 0x4) + 0x0)) = t4;
            t1 = (t1 - 0x4);
            *(unsigned int *)(((t1 - 0x4) + 0x0)) = t5;
            t1 = (t1 - 0x4);
            *(unsigned int *)(((t1 - 0x4) + 0x0)) = t6;
            t1 = (t1 - 0x4);
            *(unsigned int *)(((t1 - 0x4) + 0x0)) = t7;
            t1 = (t1 - 0x4);
            *(unsigned int *)(((t1 - 0x4) + 0x0)) = t8;
            t1 = (t1 - 0x4);
            *(unsigned int *)(((t1 - 0x4) + 0x0)) = 0xE0000000;
            t1 = (t1 - 0x4);
            _builtin_prefetch((void *)t1);
            t1 = (t1 + 0x3C);
            continue;
        }
        break;
    }
    *(unsigned int *)(((t1 - 0x4) + 0x0)) = t3;
    *(unsigned int *)((((t1 - 0x4) - 0x4) + 0x0)) = t4;
    *(unsigned int *)(((((t1 - 0x4) - 0x4) - 0x4) + 0x0)) = t5;
    *(unsigned int *)((((((t1 - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = t6;
    *(unsigned int *)(((((((t1 - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = t7;
    *(unsigned int *)((((((((t1 - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = t8;
    *(unsigned int *)(((((((((t1 - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
    _builtin_prefetch((void *)(((((((t1 - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    FUN_8c27807c(((((((((t1 - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20));
    return njSetkmPointer();
}

int FUN_8c280d16(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;

    t2 = (kmGarbageCollectTexture(a4));
    t3 = t0;
    t0 = t1;
    t1 = 0x0;
    t4 = a4;
    t5 = a4;
    t6 = a4;
    for (;;) {
        if ((unsigned int)t1 >= (unsigned int)a5) {
            break;
        }
        t3 = t1;
        t3 = (t3 << 2);
        t3 = (t3 << 2);
        t7 = t1;
        t8 = a4;
        t3 = (t3 + t7);
        t3 = (t3 << 2);
        t3 = (t3 + t8);
        t2 = (*(int *)((t3 + 0x0)));
        t0 = t2;
        if (t2 != -1) {
            t2 = (*(int *)((t3 + 0x10)));
            if ((t2 & 2) != 0) {
                t2 = (*(int *)((t5 + 0x10)));
                if ((t2 & 8) != 0) {
                    t8 = (*(int *)((t4 + 0x34)));
                    t7 = 0x0;
                    t3 = a4;
                    if ((unsigned int)t7 < (unsigned int)a5) {
                        t9 = a4;
                        t10 = 0x0;
                        for (;;) {
                            t10 = (t10 + 0x1);
                            if (t0 == (*(int *)((t9 + 0x0)))) {
                                *(unsigned int *)((t3 + 0x34)) = t8;
                            }
                            t3 = (t3 + 0x44);
                            t9 = (t9 + 0x44);
                            if ((unsigned int)t10 >= (unsigned int)a5) {
                                break;
                            }
                        }
                    }
                }
                t8 = 0x8C27C9F2;
                t3 = t6;
                t2 = (FUN_8c27c9f2(t3));
            } else {
                t9 = t8;
                t10 = t7;
                t11 = t3;
                t12 = t0;
            }
            t13 = t9;
            t9 = t10;
            t10 = t11;
            t11 = t12;
        } else {
            t13 = t8;
            t9 = t7;
            t10 = t3;
            t11 = t0;
        }
        t4 = (t4 + 0x44);
        t8 = t13;
        t7 = t9;
        t3 = t10;
        t0 = t11;
        t5 = (t5 + 0x44);
        t1 = (t1 + 0x1);
        t6 = (t6 + 0x44);
    }
    return t2;
}


int FUN_8c23145c(void)
{
    int stk[3];
    register int t0;
    register int t2;
    register int t27;
    register int t7;
    register float u8;
    register float u11;
    register int t14;
    register int t15;
    register int t23;
    register int t16;

    t0 = (((struct o10_int *)0x8C33067C)->v);
    t27 = (((struct o0_int *)0x8C33067C)->v);
    t2 = *(int *)(((t0 << 2) + t27));
    if (t2 != 0) {
        t7 = *(int *)(((t0 << 2) + ((((struct o4_int *)0x8C33067C)->v))));
        u8 = (((struct o8_float *)0x8C33067C)->v);
        u11 = u8;
        if (u8 > 2.14748365e+09f) {
            u11 = (u8 + -4.2949673e+09f);
        }
        t14 = 0x0;
        t15 = t7;
        for (;;) {
            if ((unsigned int)(t15 - t14) <= (unsigned int)0x1) {
                break;
            }
            t16 = t14;
            t16 = (t16 + t15);
            t16 = ((unsigned int)t16 >> 1);
            if ((unsigned int)(int)u11 >= (unsigned int)((*(int *)(((((t16 << 2) << 2) + t2) + 0x0))))) {
                t14 = t16;
            } else {
                t15 = t16;
            }
        }
        t23 = ((int (*)(int, int, int, int, float))((*(int *)0x8C3309B8)))(t2, t14, t7, ((int)stk + 0), u8);
        (((struct o0_float *)0x8C32FE4C)->v) = (*(float *)((((int)stk + 0) + 0x0)));
        (((struct o4_float *)0x8C32FE4C)->v) = ((((struct o4_float *)(((int)stk + 0)))->v));
        (((struct o8_float *)0x8C32FE4C)->v) = ((((struct o8_float *)(((int)stk + 0)))->v));
        t27 = 0x8;
    }
    (((struct o10_uint *)0x8C33067C)->v) = (((((struct o10_int *)0x8C33067C)->v)) + 0x1);
    return t27;
}

int FUN_8c23833c(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register float u0;
    register float u1;

    t0 = 0x0;
    if (((unsigned short)((((struct o3A_short *)0x8C330638)->v)) & 0x1) != 0) {
        t0 = 0x1;
    }
    t1 = (((struct o38_short *)0x8C330638)->v);
    t2 = (((struct o0_int *)0x8C330638)->v);
    if ((unsigned short)t1 != 1) {
        if ((unsigned short)t1 != 2) {
            if ((unsigned short)t1 != 3) {
                if ((unsigned short)t1 != 4) {
                } else {
                    (((struct o4_uint *)0x8C330638)->v) = t2;
                    (((struct o8_uint *)0x8C330638)->v) = (t2 + 0x10);
                }
            } else {
                (((struct o4_uint *)0x8C330638)->v) = t2;
                (((struct o8_uint *)0x8C330638)->v) = (t2 + 0xC);
            }
        } else {
            (((struct o4_uint *)0x8C330638)->v) = t2;
            (((struct o8_uint *)0x8C330638)->v) = (t2 + 0x8);
        }
    } else {
        (((struct o4_uint *)0x8C330638)->v) = t2;
        (((struct o8_uint *)0x8C330638)->v) = (t2 + 0x4);
    }
    t1 = *(int *)(((t0 << 2) + ((((struct o4_int *)0x8C330638)->v))));
    t2 = *(int *)(((t0 << 2) + ((((struct o8_int *)0x8C330638)->v))));
    u0 = (((struct oC_float *)0x8C330638)->v);
    u1 = u0;
    if (u0 > 2.14748365e+09f) {
        u1 = (u0 + -4.2949673e+09f);
    }
    t0 = 0x8C330670;
    t3 = 0x0;
    t4 = 0x8C330638;
    t5 = t2;
    for (;;) {
        if ((unsigned int)(t5 - t3) <= (unsigned int)0x1) {
            break;
        }
        t4 = t3;
        t4 = (t4 + t5);
        t4 = ((unsigned int)t4 >> 1);
        t0 = (*(int *)(((((t4 << 2) << 2) + t1) + 0x0)));
        if ((unsigned int)(int)u1 >= (unsigned int)t0) {
            t3 = t4;
        } else {
            t5 = t4;
        }
    }
    t0 = *(int *)(((a5 << 2) + 0x8C2AB014));
    return ((int (*)(int, int, int, int, float))(t0))(t1, t3, t2, a4, u0);
}


