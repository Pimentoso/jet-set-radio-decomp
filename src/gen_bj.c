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

float FUN_8c05a6ec(int a4)
{
    int stk[9];
    register int t2;
    register int t4;
    register float u9;
    register float u10;
    register float u15;
    register float u16;
    register int t17;
    int t18;
    register int t19;
    register int t20;
    register float u21;
    register int t22;
    register int t44;
    register int t45;
    register float u47;
    register float u54;
    register float u42;

    t20 = (((struct o0_int *)0x8C2C6F40)->v);
    if (t20 != 0) {
        t2 = (((struct o8_int *)0x8C2C6F40)->v);
        *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o4_int *)0x8C2C6F40)->v));
        *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
        *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct oC_int *)0x8C2C6F40)->v));
        t4 = FUN_8c0c3264();
        (((struct o4_float *)0x8C2C6F40)->v) = (*(float *)((t4 + 0x0)));
        (((struct o8_float *)0x8C2C6F40)->v) = ((((struct o4_float *)(t4))->v));
        (((struct oC_float *)0x8C2C6F40)->v) = ((((struct o8_float *)(t4))->v));
        u9 = *(float *)(((int)stk + 4));
        *(float *)(((int)stk + 12)) = (*(float *)(((int)stk + 0)));
        u10 = *(float *)(((int)stk + 8));
        *(float *)(((int)stk + 16)) = u9;
        *(float *)(((int)stk + 20)) = u10;
        *(float *)(((int)stk + 24)) = (((((struct o4_float *)0x8C2C6F40)->v)) - (*(float *)(((int)stk + 12))));
        *(float *)(((int)stk + 28)) = (((((struct o8_float *)0x8C2C6F40)->v)) - (*(float *)(((int)stk + 16))));
        u15 = *(float *)(((int)stk + 20));
        u16 = (((struct oC_float *)0x8C2C6F40)->v);
        *(float *)(((int)stk + 32)) = (u16 - u15);
        t17 = 0x20;
        t18 = 0x8C2C6F4C;
        t19 = 0x8C2C6F48;
        u21 = (u16 - u15);
        for (;;) {
            t22 = *(int *)((t20 + 0x0));
            if (t22 == 0) {
                break;
            }
            t17 = (*(int *)((t20 + 0x8)));
            t44 = t18;
            t45 = t19;
            u47 = u21;
            if (t17 != 0) {
                t17 = (*(int *)((t20 + 0xC)));
                t44 = t18;
                if (t17 != 0) {
                    t45 = t19;
                    u42 = u21;
                } else {
                    t17 = 0x8C0C39A8;
                    t17 = (FUN_8c0c39a8(t22, (((int)stk + 0) + 0xC)));
                    if (t17 != 0) {
                        t17 = 0x8C0C3A18;
                        t17 = (FUN_8c0c3a18((*(int *)((t20 + 0x0))), (((int)stk + 0) + 0xC)));
                        t18 = (*(int *)((t20 + 0x8)));
                        t17 = (t17 & t18);
                        if (t17 != 0) {
                            *(volatile int *)((t20 + 0x10));
                            t17 = 0x8C05A7CC;
                            t17 = (thunk_FUN_8c059d28());
                        } else {
                            t44 = t18;
                        }
                    }
                }
                u47 = u42;
            }
            u21 = u47;
            t20 = (t20 + 0x14);
            t18 = t44;
            t19 = t45;
        }
        u54 = u15;
    }
    return u54;
}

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

int fmMngAddData(int a4)
{
    register int t0;
    register int t3;
    register int t4;

    t0 = 0xFFFFFFFA;
    if ((*(short *)((a4 + 0x2))) == 0) {
        (((struct o34_ushort *)(a4))->v) = (*(int *)((a4 + 0x28)));
        thunk_FUN_8c28468e((*(int *)((a4 + 0x30))), ((a4 + 0x34) + 0x2), 0x3C);
        (((struct o3E_ushort *)((a4 + 0x34)))->v) = (fmcalccrc(0x3E, (a4 + 0x34)));
        FUN_8c284668((a4 + 0x34), ((*(int *)((a4 + 0xC))) + (((((*(int *)((a4 + 0x28))) + 0x1) << 2) << 2) << 2)), 0x40);
        t0 = 0xFFFFFFF6;
        if ((int)(*(int *)((a4 + 0x10))) >= (int)(*(int *)((a4 + 0x14)))) {
        } else {
            t0 = *(int *)((a4 + 0x14));
            fmMngNum2Bit(((*(int *)((a4 + 0x10))) + 0x1), ((*(int *)((a4 + 0xC))) + ((((t0 + 0x1) << 2) << 2) << 2)), (*(int *)((a4 + 0x18))));
            t3 = FUN_8c28d72c(((*(int *)((a4 + 0x4))) + ((((t0 + 0x1) << 2) << 2) << 2)), ((*(int *)((a4 + 0xC))) + ((((t0 + 0x1) << 2) << 2) << 2)), ((((*(int *)((a4 + 0x18))) << 2) << 2) << 2));
            t0 = 0xFFFFFFFE;
            if (t3 == ((((*(int *)((a4 + 0x18))) << 2) << 2) << 2)) {
                t3 = *(int *)((a4 + 0x10));
                *(unsigned int *)((a4 + 0x10)) = ((*(int *)((a4 + 0x10))) + 0x1);
                t4 = FUN_8c28d72c(((*(int *)((a4 + 0x4))) + ((((t3 + 0x1) << 2) << 2) << 2)), (a4 + 0x34), 0x40);
                t3 = 0x0;
                if (t4 != 64) {
                    t3 = 0xFFFFFFFE;
                }
                t0 = t3;
            }
        }
    }
    return t0;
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

int vmsfs_findnext(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    t1 = 0xFFFFFF01;
    if ((*(signed char *)((((a4 * 0x148) + 0x8C3407F8) + 0x2))) != 0) {
        t2 = vmsio_isready(a4);
        if (t2 == 0) {
            vmsfs_unmount(a4);
            t2 = 0xFFFFFF01;
        } else {
            t3 = vmsio_ismount(a4);
            t4 = 0xFFFFFF01;
            if ((t3 != 0) && (t0 = *(signed char *)((((a4 * 0x148) + 0x8C3407F8) + 0x8)), t0 != 0)) {
                t0 = buIsFormat(a4);
                t3 = 0xFFFFFF03;
                if ((int)t0 >= 0) {
                    t0 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x18));
                    t5 = (FUN_8c29496c(a4, (*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x18)))));
                    t6 = t0;
                    for (;;) {
                        t7 = *(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x30));
                        if ((int)t6 >= (int)t7) {
                            if (0x0 == 0) {
                                return 0xFFFFFF05;
                            }
                            t6 = t5;
                            t5 = a5;
                            t6 = (t6 + 0x4);
                            t8 = t7;
                            t7 = (t5 + 0xC);
                            for (;;) {
                                if ((unsigned int)t5 >= (unsigned int)t7) {
                                    break;
                                }
                                t8 = (*(signed char *)((t6 + 0x0)));
                                t6 = (t6 + 0x1);
                                *(unsigned char *)((t5 + 0x0)) = t8;
                                t5 = (t5 + 0x1);
                            }
                            *(unsigned char *)((t7 + 0x0)) = 0x0;
                            return 0x0;
                        }
                        t0 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x18));
                        *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x18)) = (t0 + 0x1);
                        t7 = *(signed char *)((t5 + 0x0));
                        if (((unsigned char)t7 != 51) && ((unsigned char)t7 != 0xCC)) {
                            t5 = (t5 + 0x20);
                            t6 = (t6 + 0x1);
                            continue;
                        }
                        break;
                    }
                    t6 = 0xFFFFFF05;
                    if (0x1 != 0) {
                        t7 = (t0 + 0x1);
                        t0 = a5;
                        t8 = (t5 + 0x4);
                        for (;;) {
                            if ((unsigned int)t0 >= (unsigned int)(a5 + 0xC)) {
                                break;
                            }
                            t7 = (*(signed char *)((t8 + 0x0)));
                            t8 = (t8 + 0x1);
                            *(unsigned char *)((t0 + 0x0)) = t7;
                            t0 = (t0 + 0x1);
                        }
                        *(unsigned char *)(((a5 + 0xC) + 0x0)) = 0x0;
                        t6 = 0x0;
                    }
                    t3 = t6;
                }
                t4 = t3;
            }
            t2 = t4;
        }
        t1 = t2;
    }
    return t1;
}

int vmsfs_rewrite_exec_file(int a4, int a5, int a6, int a7, int a8)
{
    int stk[6];
    register int t1;
    register int t41;
    register int t34;
    register int t6;
    register int t27;
    register int t8;
    register int t20;
    register int t13;
    register int t9;
    register int t10;
    register int t11;
    register int t12;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x30)) = 0x1;
    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x34)) = a8;
    t1 = vmsfs_fgetinfo(a4, (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x4));
    t41 = t1;
    if ((int)t1 >= 0) {
        t34 = 0xFFFFFF0B;
        if ((unsigned char)(*(signed char *)(((int)stk + 10))) == 1) {
            t6 = *(short *)(((int)stk + 8));
            t27 = 0xFFFFFF00;
            if (((unsigned int)a7 < (unsigned int)(unsigned short)t6) && (((unsigned int)a8 <= (unsigned int)(unsigned short)t6) && ((unsigned int)(a7 + a8) <= (unsigned int)(unsigned short)t6))) {
                t8 = check_file_correct(a4, (*(int *)(((int)stk + 0))));
                t20 = t8;
                if ((int)t8 >= 0) {
                    t13 = 0x0;
                    if ((unsigned int)0x0 < (unsigned int)a8) {
                        t9 = 0x0;
                        t10 = a6;
                        t11 = a7;
                        for (;;) {
                            t12 = vmsfs_write_retry(a4, t11, t10);
                            if ((int)t12 < 0) {
                                break;
                            }
                            t9 = (t9 + 0x1);
                            t10 = (t10 + 0x200);
                            t11 = (t11 + 0x1);
                            if ((unsigned int)t9 >= (unsigned int)a8) {
                                return 0x0;
                            }
                        }
                        t13 = t12;
                    }
                    t20 = t13;
                }
                t27 = t20;
            }
            t34 = t27;
        }
        t41 = t34;
    }
    return t41;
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

int FUN_8c048cb0(int a4, int a5)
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
    register int t14;
    register int t15;
    register int t16;

    t0 = _jtActionGet(0x8A9);
    t1 = t0;
    if (t0 != 0) {
        t2 = (((struct o6EC_int *)(a4))->v);
        t3 = 0x6EC;
        if (t2 != 0) {
            t4 = *(int *)((t2 + (a5 << 2)));
            if (t4 != 0) {
                t5 = (a5 << 2);
                t6 = t2;
                t2 = t4;
                for (;;) {
                    t4 = *(int *)((t2 + 0x0));
                    if (t4 == 0) {
                        break;
                    }
                    t5 = (*(int *)((t4 + 0x24)));
                    if (t5 == 0) {
                        t6 = (*(int *)((t4 + 0x0)));
                        if (((int)t6 < 0) || (t5 = 0xC, (int)t6 > (int)t5)) {
                            t6 = 0x0;
                        }
                        t6 = (t6 << 2);
                        t5 = 0x8C1BE0E0;
                        t5 = (*(int *)((t6 + t5)));
                        t5 = 0x8C1BE0B8;
                        t5 = (*(int *)((t6 + t5)));
                        t5 = 0x8C1BE090;
                        t5 = (*(int *)((t6 + t5)));
                        t5 = 0x8C1BE068;
                        t5 = (*(int *)((t6 + t5)));
                        t5 = 0x8C1BE040;
                        t5 = (*(int *)((t6 + t5)));
                        t5 = 0x8C1BE00C;
                        t5 = (*(int *)((t6 + t5)));
                        t5 = 0x0;
                        t7 = t5;
                        t5 = 0x8C1C8B68;
                        t5 = (*(int *)((t6 + t5)));
                        t8 = t5;
                        t5 = 0x8C1BDFD8;
                        t5 = (*(int *)((t6 + t5)));
                        t9 = t5;
                        t5 = 0x8C1BDFA4;
                        t5 = (*(int *)((t6 + t5)));
                        t10 = t5;
                        t5 = 0x8C1BE108;
                        t5 = (*(int *)((t5 + 0x0)));
                        t11 = t5;
                        t5 = 0x8C1C8B40;
                        t5 = (*(int *)((t6 + t5)));
                        t12 = t5;
                        t5 = 0x8C1BDF70;
                        t5 = (*(int *)((t6 + t5)));
                        t13 = t5;
                        t5 = 0x8C1BDF3C;
                        t5 = (*(int *)((t6 + t5)));
                        t14 = t5;
                        t5 = 0x8C1C8B18;
                        t15 = *(int *)((t6 + t5));
                        t5 = 0x8C1BDF08;
                        t16 = *(int *)((t6 + t5));
                        t5 = 0x8C1BDED4;
                        t5 = (SetObjCarStop(t0, (*(int *)((t6 + t5))), t16, t15, t14, t13, t12, t11, t10, t9, t8, t7));
                        *(unsigned int *)((t4 + 0x24)) = t5;
                    } else {
                        t4 = t6;
                    }
                    t2 = (t2 + 0x4);
                    t6 = t4;
                }
                t0 = t5;
            } else {
                t0 = (a5 << 2);
            }
            t3 = t0;
        }
        t1 = t3;
    }
    return t1;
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

int FUN_8c030e54(int a4, int a5)
{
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
    register int t14;
    register int t15;
    register int t16;
    register int t17;

    t1 = _jtActionGet(0x8A9);
    t2 = t1;
    if (t1 != 0) {
        t3 = (((struct o6EC_int *)(a4))->v);
        t4 = 0x6EC;
        if (t3 != 0) {
            t5 = *(int *)((t3 + (a5 << 2)));
            if (t5 != 0) {
                t6 = (a5 << 2);
                t7 = t3;
                t3 = t5;
                for (;;) {
                    t5 = *(int *)((t3 + 0x0));
                    if (t5 == 0) {
                        break;
                    }
                    t6 = (*(int *)((t5 + 0x24)));
                    if ((t6 == 0) && (t4 = *(int *)((t5 + 0x0)), t7 = t4, (int)t7 >= 0)) {
                        t6 = 0x12;
                        if ((int)t6 > (int)t7) {
                            t7 = (t7 << 2);
                            t6 = 0x8C108ED0;
                            t6 = (*(int *)((t7 + t6)));
                            t6 = 0x8C108E88;
                            t6 = (*(int *)((t7 + t6)));
                            t6 = 0x8C108E40;
                            t6 = (*(int *)((t7 + t6)));
                            t6 = 0x8C108DF8;
                            t6 = (*(int *)((t7 + t6)));
                            t6 = 0x8C108DB0;
                            t6 = (*(int *)((t7 + t6)));
                            t6 = 0x8C108D68;
                            t6 = (*(int *)((t7 + t6)));
                            t6 = 0x0;
                            t8 = t6;
                            t6 = 0x8C108D20;
                            t6 = (*(int *)((t7 + t6)));
                            t9 = t6;
                            t6 = 0x8C108CD8;
                            t6 = (*(int *)((t7 + t6)));
                            t10 = t6;
                            t6 = 0x8C108C90;
                            t6 = (*(int *)((t7 + t6)));
                            t11 = t6;
                            t6 = 0x8C108F18;
                            t6 = (*(int *)((t6 + 0x0)));
                            t12 = t6;
                            t6 = 0x8C108C48;
                            t6 = (*(int *)((t7 + t6)));
                            t13 = t6;
                            t6 = 0x8C108C00;
                            t6 = (*(int *)((t7 + t6)));
                            t14 = t6;
                            t6 = 0x8C108BB8;
                            t6 = (*(int *)((t7 + t6)));
                            t15 = t6;
                            t6 = 0x8C108B70;
                            t16 = *(int *)((t7 + t6));
                            t6 = 0x8C108B28;
                            t17 = *(int *)((t7 + t6));
                            t6 = 0x8C108AE0;
                            t6 = (SetObjCarStop(t1, (*(int *)((t7 + t6))), t17, t16, t15, t14, t13, t12, t11, t10, t9, t8));
                            *(unsigned int *)((t5 + 0x24)) = t6;
                        } else {
                            t5 = t7;
                        }
                        t8 = t5;
                    } else {
                        t8 = t7;
                    }
                    t3 = (t3 + 0x4);
                    t7 = t8;
                }
                t4 = t6;
            } else {
                t4 = (a5 << 2);
            }
        }
        t2 = t4;
    }
    return t2;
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
