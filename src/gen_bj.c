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


int FUN_8c0488f8(int a4, int a5, int a6, int a7, float f4)
{

    register int R2;
    register float F5;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    register float w0_0;
    v0_0 = a4;
    v0_1 = a5;
    w0_0 = f4;
    v0_3 = *(int *)(((v0_0 << 2) + 0x8C1BBF50));
    v0_7 = (0x8C1BBF50);
    v0_2 = (v0_3);
    v0_0 = ((v0_0 << 2));
    if ((v0_3 == 0)) goto L_8C0489AC;
    v0_3 = (0x400);
    v0_4 = (v0_0);
    v0_5 = (0x4400);
    v0_6 = (0xFFFFFFFE);
    L_8C0489A6:;
    v0_8 = *(int *)((v0_2 + 0x0));
    v0_7 = (v0_8);
    if (!(((int)v0_8 > (int)v0_6))) goto L_8C0489AC;
    v0_7 = *(int *)((v0_4 + 0x8C180C00));
    v0_8 = (v0_7);
    if ((v0_7 == 0)) goto L_8C04893A;
    v0_7 = (((int (*)(int, int, int, int, float, float))(v0_8))(v0_0, v0_1, a6, a7, ((((struct o4_float *)(v0_2))->v)), ((((struct oC_float *)(v0_2))->v)))) != 0;
    if (v0_7) goto L_8C04893A;
    v0_2 = ((v0_2 + 0x34));
    goto L_8C0489A6;
    L_8C0489AC:;
    return v0_7;
    L_8C04893A:;
    v0_7 = *(int *)((v0_2 + 0x0));
    v0_8 = (v0_7);
    if (((int)v0_7 >= 0)) goto L_8C048944;
    v0_2 = ((v0_2 + 0x34));
    goto L_8C0489A6;
    L_8C048944:;
    v0_7 = (v0_8);
    v0_9 = ((*(int *)(((v0_8 << 2) + 0x8C1BCFDC))));
    v0_10 = ((*(int *)(((v0_8 << 2) + 0x8C1BCC20))));
    if ((v0_8 == 83)) goto L_8C04895E;
    if ((v0_7 == 84)) goto L_8C04895E;
    L_8C048964:;
    njSetTexture(v0_9);
    FUN_8c27a9f8();
    njTranslateEx((v0_2 + 0x4));
    FUN_8c27bdb0((v0_2 + 0x10), 0x0);
    FUN_8c27c48c((v0_2 + 0x1C));
    FUN_8c0caa14(v0_10, (*(float *)(((v0_4 + 0x8C180CB8) + 0x0))));
    FUN_8c27a8a0();
    njControl3D(v0_3);
    v0_2 = ((v0_2 + 0x34));
    goto L_8C0489A6;
    L_8C04895E:;
    njControl3D(v0_5);
    goto L_8C048964;
}

int FUN_8c049314(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t3;
    int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t9;
    register int t10;

    t1 = _jtActionGet(0x8A7);
    t2 = t1;
    if (t1 != 0) {
        t3 = *(int *)(((a5 << 2) + 0x8C1BC178));
        if (t3 != 0) {
            t4 = 0x8C1BC178;
            t5 = t3;
            for (;;) {
                t3 = *(int *)((t5 + 0x0));
                if (t3 == 0) {
                    break;
                }
                t6 = (*(int *)((t3 + 0x0)));
                if ((int)t6 < 0) {
                    t5 = (t5 + 0x4);
                } else {
                    t4 = (*(int *)((t3 + 0x30)));
                    t7 = t2;
                    if (t4 == 0) {
                        t4 = t6;
                        if ((t4 != 3) && ((t4 != 4) && (t4 != 5))) {
                            if (t4 != 6) {
                                t4 = 0x8C0C2BF4;
                                t4 = (jtStageGetStageObjectID(0x69D, 0x79C));
                                if ((int)t4 >= 0) {
                                    t2 = 0x0;
                                    t7 = t4;
                                    t4 = 0xF0;
                                    t9 = t4;
                                    t4 = 0x8C05AFD4;
                                    t10 = t4;
                                    t4 = 0x8C0B3DCC;
                                    t4 = (_jtActionSetInit(t1, 0x8C05B004, 0x8C05B1D4, 0x8C05AEC8, t10, t9, t7, (t3), (t2)));
                                    *(unsigned int *)((t3 + 0x30)) = t4;
                                    t7 = *(int *)((t3 + 0x30));
                                    if (t7 != 0) {
                                        t4 = 0x8C0E6F9C;
                                        t4 = (FUN_8c0e6f9c(t6));
                                        t2 = t4;
                                        t4 = 0xD4;
                                        *(unsigned int *)((t7 + t4)) = t2;
                                        t6 = t2;
                                    }
                                    t7 = t6;
                                }
                                t6 = t7;
                            } else {
                                t4 = 0x8C095F68;
                                t4 = (FUN_8c095f68(t1, t3, 0xAA));
                                *(unsigned int *)((t3 + 0x30)) = t4;
                            }
                            t7 = t6;
                        } else {
                            t4 = 0x8C0E6828;
                            t4 = (FUN_8c0e6828(t1, t3));
                            *(unsigned int *)((t3 + 0x30)) = t4;
                        }
                    }
                    t5 = (t5 + 0x4);
                    t2 = t7;
                }
            }
            t2 = t4;
        } else {
            t2 = 0x8C1BC178;
        }
    }
    return t2;
}

int FUN_8c07563c(int a4, float f4)
{
    int stk[3];
    register int t0;
    int t3;
    register int t29;

    t0 = *(int *)((a4 + 0x18));
    (((struct o184_uint *)(a4))->v) = (*(int *)(((a4 + 0x78) + 0x4)));
    if (((((((struct oA8_int *)(a4))->v)) & 0x2) == 0) && (t3 = (((struct oD0_int *)(t0))->v), (t3 & 0x2) == 0)) {
        (((struct o78_uint *)(a4))->v) = (asmEnemyLibAngleSupple(((((struct o78_int *)(a4))->v)), ((((struct o78_int *)(t0))->v)), ((((struct o54_int *)(((((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v))));
        t29 = asmEnemyLibAngleSupple((*(int *)(((a4 + 0x78) + 0x4))), ((((struct o7C_int *)(t0))->v)), ((((struct o54_int *)(((((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)));
        *(unsigned int *)(((a4 + 0x78) + 0x4)) = t29;
    } else {
        *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (((((struct oB8_float *)(((((struct oF4_int *)(t0))->v))))->v)) - ((((struct o6C_float *)(a4))->v)));
        (((struct o4_float *)(((int)stk + 0)))->v) = (((((struct oBC_float *)(((((struct oF4_int *)(t0))->v))))->v)) - ((((struct o70_float *)(a4))->v)));
        (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct oC0_float *)(((((struct oF4_int *)(t0))->v))))->v)) - ((((struct o74_float *)(a4))->v)));
        t29 = (EnemyLibCalcAngle((a4 + 0x78), ((int)stk + 0), ((((struct o54_int *)(((((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)), f4));
    }
    return t29;
}

float FUN_8c098484(int a4)
{
    int stk[3];
    register int t1;
    register int t3;
    register float u7;
    register float u8;
    register float u9;
    register float u11;
    register float u12;
    register float t13;
    register int t20;
    register int t25;
    register int t30;
    register float u33;

    t1 = (((struct oD4_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t3 = *(int *)((t1 + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)((t1 + 0x0)));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t3;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)((t1 + 0x8)));
    njSubVector(((int)stk + 0), (((((struct o6C_int *)(a4))->v)) + 0x6C));
    u7 = (((struct o4_float *)(((int)stk + 0)))->v);
    u8 = *(float *)(((int)stk + 0));
    u9 = (((struct o8_float *)(((int)stk + 0)))->v);
    u11 = (u7 * u7);
    u12 = (u9 * u9);
    t13 = FUN_8c104fac(((((u8 * u8)) + u11) + u12));
    FUN_8c098328(a4, t13);
    FUN_8c0983c0(a4, ((int)stk + 0));
    
    FUN_8c105520((((((struct o6C_int *)(a4))->v)) + 0x78), ((int)stk + 0));
    t20 = (((struct o6C_int *)(a4))->v);
    (((struct o6C_float *)(t20))->v) = ((((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))) * ((((struct o84_float *)(t20))->v)))) + ((((struct o6C_float *)(t20))->v)));
    t25 = (((struct o6C_int *)(a4))->v);
    (((struct o70_float *)(t25))->v) = (((((((struct o4_float *)(((int)stk + 0)))->v)) * ((((struct o84_float *)(t25))->v)))) + ((((struct o70_float *)(t25))->v)));
    t30 = (((struct o6C_int *)(a4))->v);
    u33 = (((struct o74_float *)(t30))->v);
    (((struct o74_float *)(t30))->v) = (((((((struct o8_float *)(((int)stk + 0)))->v)) * ((((struct o84_float *)(t30))->v)))) + u33);
    return u33;
}

int FUN_8c0c40c4(void)
{
    register int t0;
    register int t1;

    t0 = (((struct o4_int *)0x8C2FC8EC)->v);
    t1 = (((struct o0_int *)0x8C2E49DC)->v);
    (((struct o0_uint *)0x8C2FC8EC)->v) = (((((struct o0_int *)0x8C2FC8EC)->v)) + ((((struct o4_int *)0x8C2E49DC)->v)));
    (((struct o4_uint *)0x8C2FC8EC)->v) = (t0 + t1);
    njControl3D(0x800);
    FUN_8c272f22(0xFFFFFFFF, 0x700);
    njPushMatrix(0x0);
    njRotateY(0x0, ((((struct o0_int *)0x8C2FC8EC)->v)));
    if (((((struct o1C_int *)0x8C2E49DC)->v)) != 0) {
        t0 = (((struct o10_int *)0x8C2E49DC)->v);
        if (t0 != 0) {
            njSetTexture(t0);
        }
        FUN_8c237732(((((struct o1C_int *)0x8C2E49DC)->v)));
    }
    njRotateY(0x0, (((((struct o4_int *)0x8C2FC8EC)->v)) - ((((struct o0_int *)0x8C2FC8EC)->v))));
    if (((((struct o18_int *)0x8C2E49DC)->v)) != 0) {
        t0 = (((struct oC_int *)0x8C2E49DC)->v);
        if (t0 != 0) {
            njSetTexture(t0);
        }
        FUN_8c237732(((((struct o18_int *)0x8C2E49DC)->v)));
    }
    njRotateY(0x0, (((((struct o8_int *)0x8C2FC8EC)->v)) - ((((struct o4_int *)0x8C2FC8EC)->v))));
    if (((((struct o14_int *)0x8C2E49DC)->v)) != 0) {
        t0 = (((struct o8_int *)0x8C2E49DC)->v);
        if (t0 != 0) {
            njSetTexture(t0);
        }
        FUN_8c237732(((((struct o14_int *)0x8C2E49DC)->v)));
    }
    return (njPopMatrix(0x1));
}


int FUN_8c059af8(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t36;
    register int t4;
    register int t5;
    int t3;
    register int t20;
    register int t24;
    register int t28;
    register int t32;

    t0 = _jtActionGet(0x8A3);
    t1 = _jtActionGet(0x8A7);
    t2 = _jtActionGet(0x8A5);
    t36 = t2;
    if (a4 != 0) {
        t4 = a4;
        for (;;) {
            t5 = *(int *)((t4 + 0x0));
            if (t5 == 0) {
                break;
            }
            switch (t5) {
            case 2:
                if ((t0 != 0) && (t3 = t4, t3 = (t3 + 0x4), t32 = *(int *)((t3 + 0x4)), t32 != 0)) {
                    FUN_8c0b408c(t32);
                    *(unsigned int *)((t3 + 0x4)) = 0x0;
                }
                break;
            case 3:
                if ((t1 != 0) && (t3 = t4, t3 = (t3 + 0x4), t28 = *(int *)((t3 + 0x18)), t28 != 0)) {
                    FUN_8c0b408c(t28);
                    *(unsigned int *)((t3 + 0x18)) = 0x0;
                }
                break;
            case 9:
                if ((t1 != 0) && (t3 = t4, t3 = (t3 + 0x4), t24 = *(int *)((t3 + 0x18)), t24 != 0)) {
                    FUN_8c0b408c(t24);
                    *(unsigned int *)((t3 + 0x18)) = 0x0;
                }
                break;
            case 12:
                if ((t2 != 0) && (t3 = t4, t3 = (t3 + 0x4), t20 = *(int *)((t3 + 0xC)), t20 != 0)) {
                    FUN_8c0b408c(t20);
                    *(unsigned int *)((t3 + 0xC)) = 0x0;
                }
                break;
            }
            t4 = (t4 + 0x20);
        }
        t36 = t5;
    }
    return t36;
}

int FUN_8c077640(int a4)
{
    register float u0;
    register float u1;
    register float u2;

    u0 = (((struct o84_float *)(a4))->v);
    (((struct o1CC_uint *)(a4))->v) = ((((struct o5C_int *)(((((struct o1C8_int *)(a4))->v))))->v));
    (((struct o1D0_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x1C)));
    u1 = (((struct o20C_float *)(a4))->v);
    (((struct o1E4_float *)(a4))->v) = u1;
    (((struct o1E8_float *)(a4))->v) = u1;
    u1 = (u0 / 1.66666675f);
    if ((u0 / 1.66666675f) > 1.0f) {
        u1 = 1.0f;
    }
    u0 = (((struct o210_float *)(a4))->v);
    u2 = njDistanceP2P((u1 - u0));
    if (0.100000001f > u2) {
        (((struct o210_float *)(a4))->v) = u1;
    } else {
        if ((u1 - u0) > 0.0f) {
            (((struct o210_float *)(a4))->v) = (((((struct o210_float *)(a4))->v)) + 0.100000001f);
        } else {
            (((struct o210_float *)(a4))->v) = (((((struct o210_float *)(a4))->v)) - 0.100000001f);
        }
    }
    (((struct o1F8_float *)(a4))->v) = ((((struct o210_float *)(a4))->v));
    return (FUN_8c0be7d8(((((struct o5C_int *)(((((struct o1C8_int *)(a4))->v))))->v)), (a4 + 0x20C), 0x0, 1.0f));
}

int FUN_8c0c38c8(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register float u2;
    register float u6;
    register int t8;
    register float u9;
    register float u10;
    int t11;
    register int t12;
    int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register int t24;
    register int t32;
    register int t33;
    register int t34;
    register int t36;
    register int t37;
    register int t38;
    register float u39;
    register float u40;
    register float u41;
    register float u42;
    register int t30;

    *(float *)(((int)stk + 0)) = ((((struct o0_float *)0x8C2E4BA0)->v));
    u2 = (((struct oC_float *)0x8C2E4BA0)->v);
    *(float *)(((int)stk + 4)) = ((((struct o4_float *)0x8C2E4BA0)->v));
    (((struct o8_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)0x8C2E4BA0)->v));
    t18 = *(int *)0x8C2E4AC4;
    (((struct oC_float *)(((int)stk + 0)))->v) = (u2 - (*(float *)(((0x0 + ((int)stk + 0)) + 0x0))));
    u6 = (((struct o10_float *)0x8C2E4BA0)->v);
    t8 = *(int *)0x8C2E4B58;
    (((struct o10_float *)(((int)stk + 0)))->v) = (u6 - ((((struct o4_float *)(((int)stk + 0)))->v)));
    u9 = (((struct o14_float *)0x8C2E4BA0)->v);
    u10 = (((struct o8_float *)(((int)stk + 0)))->v);
    (((struct o0_float *)0x8C2E4BA0)->v) = u2;
    (((struct o14_float *)(((int)stk + 0)))->v) = (u9 - u10);
    (((struct o4_float *)0x8C2E4BA0)->v) = u6;
    (((struct o8_float *)0x8C2E4BA0)->v) = u9;
    if (t18 != 0) {
        t11 = 0x8C2E4BB0;
        t12 = (0x14 + ((int)stk + 0));
        t13 = 0x8C2E4BB4;
        t14 = 0x8C2E4BA8;
        t15 = 0x8C2E4BA0;
        t16 = 0x8C2E4AC4;
        t17 = 0x8C2E4B58;
        t19 = 0x0;
        u20 = u10;
        u21 = u9;
        u22 = u6;
        u23 = u2;
        for (;;) {
            t24 = *(int *)((t18 + 0x0));
            if (t24 == 0) {
                break;
            }
            t11 = (*(int *)((t24 + 0x0)));
            if ((t11 != t8) && (t11 != 6)) {
                t32 = t12;
                t33 = t13;
                t34 = t14;
                t36 = t15;
                t37 = t16;
                t38 = t17;
                u39 = u20;
                u40 = u21;
                u41 = u22;
                u42 = u23;
            } else {
                t11 = 0x8C0C39A8;
                t15 = ((int)stk + 0);
                t11 = (FUN_8c0c39a8(t24, t15));
                if (t11 != 0) {
                    t11 = 0x8C0C3A18;
                    t15 = ((int)stk + 0);
                    t11 = (FUN_8c0c3a18((*(int *)((t18 + 0x0))), t15));
                    if ((t11 != 0) && (t13 = 0x8C2E4AC0, t30 = *(int *)((t13 + 0x0)), t13 = t30, t13 != 0)) {
                        t15 = t11;
                        t11 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t13))(t19, t15, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                    }
                }
            }
            u20 = u39;
            u21 = u40;
            u22 = u41;
            u23 = u42;
            t12 = t32;
            t18 = (t18 + 0x4);
            t13 = t33;
            t14 = t34;
            t15 = t36;
            t16 = t37;
            t17 = t38;
            t19 = (t19 + 0x1);
        }
    }
    return 0xFFFFFFFF;
}

float FUN_8c0fc234(int a4, int a5, int a6, int a7)
{
    register float u37;

    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x200) != 0) {
        (((struct o80_float *)(a4))->v) = (((((struct o80_float *)(a4))->v)) + ((((((struct o9C_float *)(a4))->v)) * 3.0f)));
        (((struct o84_float *)(a4))->v) = (((((struct o84_float *)(a4))->v)) + ((((((struct oA0_float *)(a4))->v)) * 3.0f)));
        (((struct o88_float *)(a4))->v) = (((((struct o88_float *)(a4))->v)) + ((((((struct oA4_float *)(a4))->v)) * 3.0f)));
        (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v) = 0.0f;
    }
    (((struct o80_float *)(a4))->v) = (((((((struct oF0_float *)(a4))->v)) * ((((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v)))) + ((((struct o80_float *)(a4))->v)));
    (((struct o84_float *)(a4))->v) = (((((struct o84_float *)(a4))->v)) + ((((struct oEC_float *)(a4))->v)));
    (((struct o88_float *)(a4))->v) = (((((((struct oF8_float *)(a4))->v)) * ((((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v)))) + ((((struct o88_float *)(a4))->v)));
    u37 = (((struct o44_float *)(((((struct o7C_int *)(a4))->v))))->v);
    (((struct oEC_float *)(a4))->v) = (((((struct oEC_float *)(a4))->v)) - u37);
    return u37;
}


int exFirstCheckVm(int a4)
{
    register int t6;
    register int t7;

    if (((((struct o160_int *)(a4))->v)) == 1) {
        t6 = (buGetFileInfo(0x0, 0x8C174D2C, (a4 + 0xAC)));
        t7 = (buGetFileInfo(0x1, 0x8C174D2C, (a4 + 0xC0)));
    } else {
        t6 = (buGetDiskInfo(0x0, (a4 + 0xD4)));
        t7 = (buGetDiskInfo(0x1, (a4 + 0x10C)));
    }
    if (0xFFFFFF01 != t6) {
        if (t6 != 0) {
            (((struct o74_uint *)(a4))->v) = 0x3;
        } else {
            if (((((struct o78_int *)(a4))->v)) != 0) {
                (((struct o74_uint *)(a4))->v) = 0x0;
            } else {
                (((struct o74_uint *)(a4))->v) = 0x1;
            }
        }
    } else {
        (((struct o74_uint *)(a4))->v) = 0x2;
    }
    if (0xFFFFFF01 != t7) {
        if (t7 != 0) {
            (((struct o78_uint *)(a4))->v) = 0x3;
        } else {
            if (((((struct o74_int *)(a4))->v)) != 0) {
                (((struct o78_uint *)(a4))->v) = 0x0;
            } else {
                (((struct o78_uint *)(a4))->v) = 0x1;
            }
        }
    } else {
        (((struct o78_uint *)(a4))->v) = 0x2;
    }
    return 0x78;
}


int FUN_8c049e44(int a4)
{
    int stk[9];
    register int t0;
    int t1;
    register int t26;
    register float u4;
    register float u6;
    register int t10;
    float u9;

    t0 = _jtActionGet(0x6A);
    t1 = _jtActionGet(0x1);
    t26 = 0x0;
    if ((t0 != 0) && (t1 != 0)) {
        u4 = (((struct oC0_float *)(t0))->v);
        (((struct o18_float *)(((int)stk + 0)))->v) = (((((struct o70_float *)(a4))->v)) - ((((struct oB8_float *)(t0))->v)));
        (((struct o1C_float *)(((int)stk + 0)))->v) = 0.0f;
        (((struct o20_float *)(((int)stk + 0)))->v) = (((((struct o78_float *)(a4))->v)) - u4);
        u6 = (((struct o18_float *)(((int)stk + 0)))->v);
        (((struct oC_float *)(((int)stk + 0)))->v) = ((((struct o19C_float *)(t1))->v));
        (((struct o10_float *)(((int)stk + 0)))->v) = 0.0f;
        (((struct o14_float *)(((int)stk + 0)))->v) = ((((struct o1A4_float *)(t1))->v));
        t26 = 0x0;
        if ((u6 == 0.0f) && (u9 = *(float *)(((int)stk + 32)), u9 == 0.0f)) {
        } else {
            t10 = FUN_8c1055dc((((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC));
            njOuterProduct((((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), ((int)stk + 0));
            t26 = t10;
            if (0.0f > (*(float *)(((int)stk + 4)))) {
                t26 = (0x10000 - t10);
            }
        }
    }
    return t26;
}

float FUN_8c0c464c(int a4, int a5, int a6, int a7, int a8, int a9, float f4, float f5, float f6, float f7)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    (((struct o3C_float *)0x8C2FC9A4)->v) = ((f4 - ((((struct o18_float *)0x8C2FC9A4)->v))) / f7);
    u0 = (((struct o0_float *)0x8C2FC9A4)->v);
    u1 = (((struct o4_float *)0x8C2FC9A4)->v);
    u2 = (((struct o8_float *)0x8C2FC9A4)->v);
    u3 = (((struct oC_float *)0x8C2FC9A4)->v);
    u4 = (((struct o10_float *)0x8C2FC9A4)->v);
    u5 = (((struct o14_float *)0x8C2FC9A4)->v);
    (((struct oC_float *)0x8C2FC9E4)->v) = f7;
    (((struct o24_float *)0x8C2FC9A4)->v) = (((float)(unsigned char)a4 - u0) / f7);
    (((struct o28_float *)0x8C2FC9A4)->v) = (((float)(unsigned char)a5 - u1) / f7);
    (((struct o2C_float *)0x8C2FC9A4)->v) = (((float)(unsigned char)a6 - u2) / f7);
    (((struct o30_float *)0x8C2FC9A4)->v) = (((float)(unsigned char)a7 - u3) / f7);
    (((struct o34_float *)0x8C2FC9A4)->v) = (((float)(unsigned char)(unsigned char)((signed char)(a8 >> 0)) - u4) / f7);
    (((struct o38_float *)0x8C2FC9A4)->v) = (((float)(unsigned char)(unsigned char)((signed char)(a9 >> 0)) - u5) / f7);
    (((struct o0_float *)0x8C2FC9E4)->v) = ((f5 - ((((struct o1C_float *)0x8C2FC9A4)->v))) / f7);
    u0 = (((struct o20_float *)0x8C2FC9A4)->v);
    (((struct o4_float *)0x8C2FC9E4)->v) = ((f6 - u0) / f7);
    return u0;
}

int FUN_8c0c9910(int a4, int a5)
{
    register int t0;

    FUN_8c0c9a44((a4 + 0x9C), a4);
    jtCalcPoint((a4 + 0x90), (a4 + 0x12C));
    t0 = *(int *)(((a4 + 0x138) + 0x4));
    (((struct o144_uint *)(a4))->v) = ((((struct o138_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0x144) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x144) + 0x8)) = (*(int *)(((a4 + 0x138) + 0x8)));
    t0 = *(int *)(((a4 + 0x12C) + 0x4));
    (((struct o138_uint *)(a4))->v) = ((((struct o12C_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0x138) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x138) + 0x8)) = (*(int *)(((a4 + 0x12C) + 0x8)));
    t0 = *(int *)(((a4 + 0x150) + 0x4));
    (((struct o174_uint *)(a4))->v) = ((((struct o150_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0x174) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x174) + 0x8)) = (*(int *)(((a4 + 0x150) + 0x8)));
    t0 = *(int *)(((a4 + 0x15C) + 0x4));
    (((struct o180_uint *)(a4))->v) = ((((struct o15C_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0x180) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x180) + 0x8)) = (*(int *)(((a4 + 0x15C) + 0x8)));
    t0 = *(int *)(((a4 + 0x168) + 0x4));
    (((struct o18C_uint *)(a4))->v) = ((((struct o168_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0x18C) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x18C) + 0x8)) = (*(int *)(((a4 + 0x168) + 0x8)));
    FUN_8c0c9a78((a4 + 0x150));
    if (a5 != 0) {
        *(unsigned int *)((a5 + 0x0)) = 0x0;
    }
    t0 = *(int *)0x8C2CC5F8;
    *(unsigned int *)(((t0 << 2) + 0x8C2CC6C4)) = a4;
    *(unsigned int *)(((t0 << 2) + 0x8C2CC5FC)) = a5;
    t0 = *(int *)0x8C2CC5F8;
    *(unsigned int *)0x8C2CC5F8 = (t0 + 0x1);
    return (t0 + 0x1);
}

int FUN_8c0ca11c(int a4, int a5, int a6, int a7, int a8)
{
    int stk[50];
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
    register int t11;
    register int t13;

    t0 = 0x20;
    t1 = 0x8C1CF528;
    t2 = (((int)stk + 0) + 0x58);
    for (;;) {
        t3 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        t0 = (t0 - 0x1);
        *(unsigned char *)((t2 + 0x0)) = t3;
        t4 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        *(unsigned char *)((t2 + 0x1)) = t4;
        t2 = (t2 + 0x2);
        if (t0 == 0) {
            break;
        }
    }
    t5 = 0x20;
    t6 = 0x8C1CF568;
    t7 = (((int)stk + 0) + 0x18);
    for (;;) {
        t8 = *(signed char *)((t6 + 0x0));
        t6 = (t6 + 0x1);
        t5 = (t5 - 0x1);
        *(unsigned char *)((t7 + 0x0)) = t8;
        t9 = *(signed char *)((t6 + 0x0));
        t6 = (t6 + 0x1);
        *(unsigned char *)((t7 + 0x1)) = t9;
        t7 = (t7 + 0x2);
        if (t5 == 0) {
            break;
        }
    }
    *(unsigned int *)(((int)stk + 180)) = a4;
    (((struct oB8_uint *)(((int)stk + 0)))->v) = a8;
    (((struct oBC_uint *)(((int)stk + 0)))->v) = 0x0;
    (((struct oC0_uint *)(((int)stk + 0)))->v) = a5;
    jtZeroMemory(((int)stk + 0), 0x18, t7);
    (((struct o98_uint *)(((int)stk + 0)))->v) = a6;
    (((struct o9C_uint *)(((int)stk + 0)))->v) = a7;
    (((struct oA0_uint *)(((int)stk + 0)))->v) = 0x0;
    (((struct oA4_uint *)(((int)stk + 0)))->v) = 0x8C0CA228;
    (((struct oA8_uint *)(((int)stk + 0)))->v) = 0x8C0CA300;
    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x58);
    (((struct oAC_uint *)(((int)stk + 0)))->v) = (0xB4 + ((int)stk + 0));
    *(unsigned int *)(((int)stk + 4)) = (((int)stk + 0) + 0x18);
    (((struct oB0_uint *)(((int)stk + 0)))->v) = ((int)stk + 0);
    t11 = FUN_8c0d8ac4((0x98 + ((int)stk + 0)));
    t13 = 0xFFFFFFFF;
    if ((int)t11 < 0) {
    } else {
        t13 = ((((struct oBC_int *)(((int)stk + 0)))->v));
    }
    return t13;
}


int FUN_8c088904(int a4)
{
    register float u0;
    register float u1;
    register float u2;

    u0 = (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v);
    (((struct o10C_uint *)(a4))->v) = ((((struct o3C_int *)0x8C1B77FC)->v));
    (((struct o110_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B77FC)->v));
    u1 = (((struct o148_float *)(a4))->v);
    (((struct o124_float *)(a4))->v) = u1;
    (((struct o128_float *)(a4))->v) = u1;
    u1 = (u0 / 3.33333349f);
    if ((u0 / 3.33333349f) > 1.0f) {
        u1 = 1.0f;
    }
    u0 = (((struct o14C_float *)(a4))->v);
    u2 = njDistanceP2P((u1 - u0));
    if (0.100000001f > u2) {
        (((struct o14C_float *)(a4))->v) = u1;
    } else {
        if ((u1 - u0) > 0.0f) {
            (((struct o14C_float *)(a4))->v) = (((((struct o14C_float *)(a4))->v)) + 0.100000001f);
        } else {
            (((struct o14C_float *)(a4))->v) = (((((struct o14C_float *)(a4))->v)) - 0.100000001f);
        }
    }
    (((struct o134_float *)(a4))->v) = ((((struct o14C_float *)(a4))->v));
    return (FUN_8c0be7d8(((((struct o3C_int *)0x8C1B77FC)->v)), (a4 + 0x148), 0x0, 1.0f));
}
