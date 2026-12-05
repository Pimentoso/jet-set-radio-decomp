/* Straight-line functions with calls and guards (batch gen_bz): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o114_int { char p[0x114]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o148_int { char p[0x148]; int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o154_uint { char p[0x154]; unsigned int v; };
struct o168_int { char p[0x168]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o278_int { char p[0x278]; int v; };
struct o27C_int { char p[0x27C]; int v; };
struct o27C_uint { char p[0x27C]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o284_int { char p[0x284]; int v; };
struct o294_float { char p[0x294]; float v; };
struct o298_float { char p[0x298]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o300_float { char p[0x300]; float v; };
struct o304_float { char p[0x304]; float v; };
struct o30C_uint { char p[0x30C]; unsigned int v; };
struct o34_int { char p[0x34]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_short { char p[0x48]; short v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_short { char p[0x4A]; short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_float { char p[0x68]; float v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_ushort { char p[0x7C]; unsigned short v; };
struct o7E_ushort { char p[0x7E]; unsigned short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o828_float { char p[0x828]; float v; };
struct o82C_float { char p[0x82C]; float v; };
struct o830_float { char p[0x830]; float v; };
struct o84_float { char p[0x84]; float v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct o94_int { char p[0x94]; int v; };
struct o98_float { char p[0x98]; float v; };
struct o98_short { char p[0x98]; short v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o98_ushort { char p[0x98]; unsigned short v; };
struct o9A_short { char p[0x9A]; short v; };
struct o9A_ushort { char p[0x9A]; unsigned short v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_short { char p[0x9C]; short v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct o9C_ushort { char p[0x9C]; unsigned short v; };
struct o9E_short { char p[0x9E]; short v; };
struct o9E_ushort { char p[0x9E]; unsigned short v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_ushort { char p[0xA8]; unsigned short v; };
struct oAA_ushort { char p[0xAA]; unsigned short v; };
struct oB8_float { char p[0xB8]; float v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oD0_int { char p[0xD0]; int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int ADXB_DecodeHeader(int, int, int);
int EnemyLibCalcAngle(int, int, int);
float FUN_8c013668(float);
float FUN_8c013708(float);
int FUN_8c02d310(int, int);
int FUN_8c05e5c8(int);
int FUN_8c065f70(int);
int FUN_8c06e4d0(int);
float FUN_8c07ab28(float, float);
int FUN_8c09643c(int, int, int);
int FUN_8c0b3904(int);
int FUN_8c0b3bf4(int);
int FUN_8c0b408c(int);
int FUN_8c0b424c(void);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b7238(int, int, int, int, int, float);
int FUN_8c0b77cc(int, int, int, int, int, float);
int FUN_8c0ba6d8(int, int, int, float);
int FUN_8c0c5df0(int, int);
int FUN_8c0c5f18(int);
int FUN_8c0c8dcc(void);
int FUN_8c0ca748(int);
int FUN_8c0d74c4(int, int, int);
int FUN_8c0da12c(void);
int FUN_8c0ddb60(void);
int FUN_8c0ddb6c(void);
int FUN_8c0edb00(int, int, int);
int FUN_8c0ee1b4(int);
int FUN_8c101f5c(void);
int FUN_8c1045cc(int);
int FUN_8c104710(int, int);
float FUN_8c104fac(float);
int FUN_8c1053f0(int, int, int, float);
int FUN_8c105520(int, int);
int FUN_8c1056c0(void);
float FUN_8c276548(float);
int FUN_8c2766d4(int);
float FUN_8c2769f8(int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27aa44(int);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
float FUN_8c27c4cc(int);
int FUN_8c27d824(float);
int FUN_8c283b00(void);
int FUN_8c29444e(int, int, int);
int FUN_8c297ec2(int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c298704(int);
int FUN_8c29da52(int);
int FUN_8c2a4f34(int, int);
int FUN_8c2a4f84(int, int);
int SJ_SplitChunk(int, int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
int _jtActionGet(int);
int _jtSndActSeSet(int, int, int, int, int, int);
int _lsfts(int, int, int);
int _mvito4b(int, int);
int buIsFormat(int);
int get_fat(int, int, int);
int get_vmstime(int, int);
int jtArcTan(float, float);
int game_memcpy(int, int, int);
int game_memset(int, int, int);
int mwRnaErrCallFunc(int, int, int, int, int);
int mwRnaLockCs(int);
int mwRnaSetBitPerSmpl(int, int);
int mwRnaSetNumChan(int, int);
int mwRnaSetSfreq(int, int);
int mwRnaUnlockCs(int);
int mwlRnaAlloc(void);
int mwlRnaSetInitMember(int);
int njAddVector(int, int);
int njFogDisable(void);
int njTranslateEx(int);
int njUnitMatrix(int);
int sdArm7ResetKeep(void);
int sdArm7ResetRel(void);
int sdDrvGetExecuteCounter(int);
int sdDrvGetInfo(void);
extern int sdHostCmdPrimBufFlush();
int sdHostCmdPrimBufSet(int);
int sdMemBlkExecuteCallback(int);
int sdMemBlkSetRealUseCallback(int, int, int);
int sdMemBlkSetRealUsePrm(int, int, int, int, int);
int sdMemBlkTransfer(int, int);
int sdSndMemClear(void);
int sdSysErrTrap(int, int);
int syTmrGetCount(void);
int vmsfs_fclose(int, int);
int vmsfs_fcreate(int, int, int, int);
int vmsfs_fopen(int, int, int);
int vmsfs_fwrite1(int, int);
int vmsfs_memcmp(int, int);
int vmsfs_read_retry(int, int, int);
int vmsfs_unmount(int);
int vmsfs_xcreate(int, int, int, int);
int vmsfs_xwrite1(int, int);
int vmsio_ismount(int);
int vmsio_isready(int);
int _unpack(int a4, int a5, int a6, float f4, float f5);
int FUN_8c05715c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0c12ec(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0e0ee8(int a4);
int syG2DmaReset(int a4);
int vmsfs_save_file_verify(int a4, int a5, int a6, int a7, int a8, int a9);
int vmsfs_save_exec_file_verify(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c04ae88(int a4);
float FUN_8c07adf8(int a4);
int FUN_8c0bc434(int a4, int a5, int a6, int a7, int a8, int a9, float f4);
int FUN_8c0b37c0(int a4, int a5, int a6, int a7);
int FUN_8c0edc2c(int a4);
int FUN_8c0f868c(int a4, float f4, float f5, float f6, float f7);
int mwRnaCreate(int a4, int a5, int a6, int a7);
int vmsfs_fread1(int a4, int a5);
int sdDrvInit(int a4);
int FUN_8c05e944(int a4, int a5, int a6, int a7);
int FUN_8c0bb374(int a4, int a5, int a6, int a7, float f4, float f5);
int FUN_8c0d72cc(int a4, int a5, int a6);
int FUN_8c0f0bbc(int a4);
int vmsfs_fgetinfo(int a4, int a5, int a6);
int FUN_8c29b418(int a4, int a5, int a6, int a7);
int sdHostCmd2ndBufSend(void);
int FUN_8c233548(int a4);
int FUN_8c24cd5c(int a4);
int ADXB_ExecOneWav16(int a4, int a5, int a6, int a7);
int kmiInitVGA(void);
int ADXB_DecodeHeaderAu(int a4, int a5, int a6);


int sdDrvInit(int a4)
{
    int stk[6];
    register int t51;
    register int t0;
    register int t42;
    register int t33;
    register int t24;

    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t51 = 0x7000103;
    if (a4 != 0) {
        t0 = *(int *)((a4 + 0xC));
        *(unsigned int *)(((int)stk + 8)) = t0;
        t42 = 0x9000101;
        if ((*(int *)((t0 + 0x0))) == 0x56524453) {
            t33 = 0xB000002;
            if ((unsigned char)(*(signed char *)((0x10 + (*(int *)(((int)stk + 8)))))) != 2) {
            } else {
                sdArm7ResetKeep();
                sdSndMemClear();
                *(int *)((int)stk + 0) = 0x0;
                sdMemBlkSetRealUsePrm(a4, ((*(int *)(((int)stk + 8))) + 0x20), ((*(int *)(((*(int *)(((int)stk + 8))) + 0x8))) - 32), 0xFFFFFFFF, 0x0);
                sdMemBlkTransfer(a4, 0x0);
                sdDrvGetInfo();
                sdArm7ResetRel();
                (((struct o4_uint *)0x8C2AFD50)->v) = 0x1;
                for (;;) {
                    sdDrvGetExecuteCounter(((int)stk + 4));
                    if ((*(int *)(((int)stk + 4))) != 0x44504D44) {
                        break;
                    }
                }
                for (;;) {
                    sdDrvGetExecuteCounter(((int)stk + 4));
                    if ((unsigned int)(*(int *)(((int)stk + 4))) >= (unsigned int)0xA) {
                        break;
                    }
                }
                for (;;) {
                    FUN_8c2a4f34((((((struct o80_int *)(((((struct o0_int *)0x8C2AFD50)->v))))->v)) + 0xD8), (((int)stk + 4) + 0x8));
                    if ((*(int *)(((int)stk + 12))) == 0x43455845) {
                        break;
                    }
                }
                *(unsigned int *)(((int)stk + 20)) = (*(int *)((a4 + 0x14)));
                t24 = *(int *)((a4 + 0x18));
                *(unsigned int *)(((int)stk + 16)) = t24;
                sdMemBlkSetRealUseCallback(a4, (*(int *)(((int)stk + 20))), t24);
                sdMemBlkExecuteCallback(a4);
                t33 = 0x0;
            }
            t42 = t33;
        }
        t51 = t42;
    }
    if (t51 != 0) {
        sdSysErrTrap(0x8C29EE04, t51);
    }
    return t51;
}


int FUN_8c29b418(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t0;
    register int t2;
    register int t4;
    register int t5;
    register int t7;
    register int t9;
    register int t12;
    register int t13;
    register int t15;
    register int t24;
    register int t27;
    register int t35;
    int t8;

    t0 = *(int *)((a4 + 0x8));
    t2 = *(int *)((a4 + 0x4));
    t4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x18)))))(t0, 0x1, 0x1000, (((int)stk + 0) + 0xC), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t5 = *(int *)(((int)stk + 16));
    if ((int)t5 >= (int)0x10) {
        t7 = ADXB_DecodeHeader(t2, (*(int *)(((int)stk + 12))), t5);
        if ((t7 != 0) && (t8 = *(int *)(((int)stk + 16)), (int)t7 <= (int)t8)) {
            (((struct o98_uint *)(a4))->v) = t7;
            t9 = FUN_8c298704(t2);
            if (t9 == 4) {
                *(unsigned char *)((a4 + 0x3)) = 0x1;
            }
            t12 = FUN_8c298704(t2);
            if (t12 == 2) {
                t13 = *(int *)(((int)stk + 16));
                *(unsigned int *)(((int)stk + 0)) = t13;
                t15 = 0x40;
                if ((int)t13 < (int)0x40) {
                    t15 = (*(int *)(((int)stk + 0)));
                }
                game_memcpy((a4 + 0x58), (*(int *)(((int)stk + 12))), t15);
            }
            SJ_SplitChunk((((int)stk + 0) + 0xC), t7, (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x4));
            t24 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x20)))))(t0, 0x0, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            t27 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x1C)))))(t0, 0x1, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            *(unsigned char *)((a4 + 0x1)) = 0x2;
            t35 = 0x2;
        } else {
            t35 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x1C)))))(t0, 0x1, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
        }
    } else {
        t35 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x1C)))))(t0, 0x1, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    }
    return t35;
}

int sdHostCmd2ndBufSend(void)
{
    int stk[3];
    register int t1;
    register int t49;
    register int t2;
    register int t41;
    register int t36;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    int t7;
    register int t25;
    int t19;

    *(unsigned int *)(((int)stk + 8)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t1 = *(int *)0x8C2AFD50;
    t49 = 0xD000001;
    if (t1 == 0) {
    } else {
        t2 = *(int *)(((t1 + 0x8) + 0xC));
        *(unsigned int *)(((int)stk + 4)) = (*(int *)(((t1 + 0x8) + 0x10)));
        t41 = 0x0;
        if (t2 != 0) {
            FUN_8c2a4f84(((((struct o8C_int *)(t1))->v)), ((int)stk + 0));
            t36 = 0xB000003;
            if (((*(signed char *)(((int)stk + 0))) == 0) && (t7 = *(int *)(((t1 + 0x8) + 0x1C)), t7 != 1)) {
                *(unsigned int *)(((t1 + 0x8) + 0x1C)) = 0x1;
                if ((int)t2 > 0) {
                    t8 = 0x0;
                    t9 = 0x0;
                    t10 = 0x0;
                    for (;;) {
                        t11 = *(int *)(((t1 + 0x8) + 0x18));
                        *(unsigned int *)(((t1 + 0x8) + 0x18)) = (t11 + 0x1);
                        t12 = *(int *)(((t1 + 0x8) + 0x8));
                        if ((*(int *)(((t1 + 0x8) + 0x18))) == t2) {
                            *(unsigned int *)(((t1 + 0x8) + 0x18)) = 0x0;
                        }
                        if ((*(int *)((((((((t11 + 0x1) - 1) << 2) << 2) << 1) + t12) + 0x0))) == 1) {
                            t10 = (sdHostCmdPrimBufSet(((((((t11 + 0x1) - 1) << 2) << 2) << 1) + t12)));
                            if (t10 == 0) {
                                t9 = (t9 + 0x1);
                                if ((t9 != 32) && (t19 = *(int *)(((int)stk + 4)), t9 != t19)) {
                                    t8 = (t8 + 0x1);
                                    if ((int)t8 >= (int)t2) {
                                        break;
                                    }
                                    continue;
                                }
                                break;
                            }
                            _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 8))) & 0xF) << 2) << 2) >> 4));
                            if (t10 != 0) {
                                sdSysErrTrap(0x8C29F5B8, t10);
                                return t10;
                            }
                            return t10;
                        }
                        t8 = (t8 + 0x1);
                        if ((int)t8 >= (int)t2) {
                            t25 = ((((((t11 + 0x1) - 1) << 2) << 2) << 1) + t12); break;
                        }
                    }
                    t36 = (((int (*)(void))(sdHostCmdPrimBufFlush))());
                } else {
                    t36 = (((int (*)(void))(sdHostCmdPrimBufFlush))());
                }
            }
            t41 = t36;
        }
        t49 = t41;
    }
    _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 8))) & 0xF) << 2) << 2) >> 4));
    if (t49 != 0) {
        sdSysErrTrap(0x8C29F5B8, t49);
    }
    return t49;
}


int ADXB_ExecOneWav16(int a4, int a5, int a6, int a7)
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

    t0 = (((struct o50_int *)(a4))->v);
    t1 = a7;
    if ((*(int *)((a4 + 0x4))) == 1) {
        t2 = FUN_8c29da52((*(int *)((a4 + 0x8))));
        if (t2 == 0) {
            t2 = ((int (*)(int, int, int, int))(((((struct o88_int *)(a4))->v))))(((((struct o8C_int *)(a4))->v)), ((a4 + 0x50) + 0x20), ((a4 + 0x50) + 0x24), ((a4 + 0x50) + 0x28));
            t2 = *(int *)(((a4 + 0x50) + 0x18));
            t3 = *(int *)(((a4 + 0x50) + 0x20));
            t4 = *(int *)(((a4 + 0x50) + 0x4));
            t5 = (t2 - t3);
            if ((int)(t2 - t3) > (int)(*(int *)(((a4 + 0x50) + 0x24)))) {
                t5 = (*(int *)(((a4 + 0x50) + 0x24)));
            }
            t2 = *(int *)(((a4 + 0x50) + 0x14));
            t3 = t5;
            if ((int)t5 > (int)t4) {
                t3 = (*(int *)(((a4 + 0x50) + 0x4)));
            }
            t4 = *(int *)(((a4 + 0x50) + 0x20));
            if ((*(signed char *)((a4 + 0xE))) == 2) {
                t5 = *(int *)(((a4 + 0x50) + 0x1C));
                t6 = *(int *)(((a4 + 0x50) + 0x20));
                if ((int)t3 > 0) {
                    t7 = 0x0;
                    t8 = 0x0;
                    t9 = 0x0;
                    for (;;) {
                        t9 = (t9 + 0x1);
                        *(unsigned short *)((((t4 << 1) + t2) + t8)) = (*(short *)((((t7 << 1) + t0) + 0x0)));
                        t10 = *(short *)(((((t7 + 0x1) << 1) + t0) + 0x0));
                        t7 = (t7 + 0x2);
                        *(unsigned short *)(((((t5 + t6) << 1) + t2) + t8)) = t10;
                        t8 = (t8 + 0x2);
                        if ((int)t9 >= (int)t3) {
                            break;
                        }
                    }
                }
            } else {
                if ((int)t3 > 0) {
                    t5 = 0x0;
                    t6 = 0x0;
                    for (;;) {
                        t6 = (t6 + 0x1);
                        *(unsigned short *)((((t4 << 1) + t2) + t5)) = (*(short *)((t0 + t5)));
                        t5 = (t5 + 0x2);
                        if ((int)t6 >= (int)t3) {
                            break;
                        }
                    }
                }
            }
            (((struct oA0_uint *)(a4))->v) = t3;
            (((struct oA4_uint *)(a4))->v) = ((t3 * (*(signed char *)((a4 + 0xE)))) << 1);
            *(unsigned int *)((a4 + 0x4)) = 0x2;
            t0 = 0x0;
        }
        t1 = t0;
    }
    t0 = *(int *)((a4 + 0x4));
    t2 = t0;
    if (t0 == 2) {
        t0 = ((int (*)(int, int, int, int))(((((struct o90_int *)(a4))->v))))(((((struct o94_int *)(a4))->v)), ((((struct oA4_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), t1);
        *(unsigned int *)((a4 + 0x4)) = 0x3;
        t2 = t0;
    }
    return t2;
}


int ADXB_DecodeHeaderAu(int a4, int a5, int a6)
{
    int stk[11];
    register int t2;
    register int t14;

    *(unsigned int *)(((int)stk + 36)) = a5;
    *(unsigned int *)(((int)stk + 40)) = a6;
    *(unsigned short *)((a4 + 0x2)) = 0x1;
    *(int *)((int)stk + 24) = (((int)stk + 28) + 0x4);
    *(int *)((int)stk + 20) = (a4 + 0x10);
    *(int *)((int)stk + 16) = (a4 + 0x18);
    *(int *)((int)stk + 12) = (a4 + 0x14);
    *(int *)((int)stk + 8) = (a4 + 0xE);
    *(int *)((int)stk + 4) = (a4 + 0xF);
    *(int *)((int)stk + 0) = (a4 + 0xD);
    t2 = FUN_8c297ec2((*(int *)(((int)stk + 36))), (*(int *)(((int)stk + 40))), (((int)stk + 0) + 0x1C), (a4 + 0xC), (a4 + 0xD), (a4 + 0xF), (a4 + 0xE), (a4 + 0x14), (a4 + 0x18), (a4 + 0x10), (((int)stk + 28) + 0x4));
    t14 = 0x0;
    if ((int)t2 < 0) {
    } else {
        *(unsigned short *)((a4 + 0x1C)) = 0x0;
        (((struct o4A_ushort *)(a4))->v) = 0x0;
        (((struct o48_ushort *)(a4))->v) = 0x0;
        (((struct o26_ushort *)(a4))->v) = 0x0;
        (((struct o24_ushort *)(a4))->v) = 0x0;
        *(unsigned int *)((a4 + 0x34)) = 0x0;
        *(unsigned int *)((a4 + 0x30)) = 0x0;
        *(unsigned int *)((a4 + 0x2C)) = 0x0;
        *(unsigned int *)((a4 + 0x28)) = 0x0;
        *(unsigned int *)((a4 + 0x20)) = 0x0;
        (((struct o58_uint *)(a4))->v) = (*(signed char *)((a4 + 0xE)));
        (((struct o5C_uint *)(a4))->v) = (*(signed char *)((a4 + 0xF)));
        (((struct o60_uint *)(a4))->v) = (*(int *)((a4 + 0x10)));
        (((struct o64_uint *)(a4))->v) = (*(int *)((a4 + 0x3C)));
        (((struct o68_uint *)(a4))->v) = ((((struct o40_int *)(a4))->v));
        (((struct o6C_uint *)(a4))->v) = ((((struct o44_int *)(a4))->v));
        (((struct o7C_ushort *)(a4))->v) = ((((struct o48_short *)(a4))->v));
        (((struct o7E_ushort *)(a4))->v) = ((((struct o4A_short *)(a4))->v));
        (((struct o80_uint *)(a4))->v) = (a4 + 0x4C);
        (((struct o9C_uint *)(a4))->v) = 0x0;
        (((struct o98_uint *)(a4))->v) = 0x0;
        (((struct oA8_ushort *)(a4))->v) = 0x4;
        (((struct oAA_ushort *)(a4))->v) = (*(int *)(((int)stk + 32)));
        game_memset((a4 + 0x4C), 0x0, 0x4);
        t14 = (*(short *)(((int)stk + 28)));
    }
    return t14;
}
