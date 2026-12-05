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

int _unpack(int a4, int a5, int a6, float f4, float f5)
{
    int stk[3];
    register int t1;
    register int t4;
    register int t5;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register int t25;

    (((struct o4_float *)(((int)stk + 0)))->v) = f5;
    (((struct o8_float *)(((int)stk + 0)))->v) = f4;
    t1 = 0x1;
    if (((unsigned short)(*(short *)((((((int)stk + 0) + 0x4) + 0x6) + 0x0))) & 0x8000) == 0x8000) {
        t1 = 0xFFFFFFFF;
    }
    *(unsigned char *)((a4 + 0x0)) = t1;
    *(unsigned short *)((a5 + 0x0)) = (*(short *)((((((int)stk + 0) + 0x4) + 0x6) + 0x0)));
    t4 = *(short *)((a5 + 0x0));
    t5 = _builtin_get_fpscr();
    *(unsigned short *)((a5 + 0x0)) = ((int)(t4 & 0x7FF0) >> 4);
    _builtin_set_fpscr((t5 & 0xFFE7FFFF));
    _mvito4b(((int)stk + 0), (((((int)stk + 0) + 0x4) + 0x6) - 2));
    _builtin_set_fpscr(((_builtin_get_fpscr()) & 0xFFE7FFFF));
    game_memcpy(a6, (((int)stk + 0) + 0x1), 0x3);
    _builtin_set_fpscr(((_builtin_get_fpscr()) & 0xFFE7FFFF));
    _mvito4b(((int)stk + 0), (((((int)stk + 0) + 0x4) + 0x6) - 6));
    _builtin_set_fpscr(((_builtin_get_fpscr()) & 0xFFE7FFFF));
    game_memcpy((a6 + 0x3), ((int)stk + 0), 0x4);
    _builtin_set_fpscr(((_builtin_get_fpscr()) & 0xFFE7FFFF));
    _lsfts(a6, 0x7, 0x3);
    if ((int)(*(short *)((a5 + 0x0))) > 0) {
        t16 = *(signed char *)((a6 + 0x0));
        *(unsigned char *)((a6 + 0x0)) = (t16 | 0x80);
        t25 = (t16 | 0x80);
    } else {
        t17 = *(short *)((a5 + 0x0));
        *(unsigned short *)((a5 + 0x0)) = (t17 + 0x1);
        t18 = *(signed char *)((a6 + 0x0));
        *(unsigned char *)((a6 + 0x0)) = (t18 & 0x7F);
        t19 = (t18 & 0x7F);
        t20 = (t17 + 0x1);
        for (;;) {
            if (((unsigned char)(*(signed char *)((a6 + 0x0))) & 0x80) != 0) {
                break;
            }
            t20 = (_builtin_get_fpscr());
            t20 = (t20 & 0xFFE7FFFF);
            _builtin_set_fpscr(t20);
            t19 = (_lsfts(a6, 0x7, 0x1));
            t20 = (*(short *)((a5 + 0x0)));
            t20 = (t20 - 1);
            *(unsigned short *)((a5 + 0x0)) = t20;
        }
        t25 = t19;
    }
    return t25;
}

int FUN_8c05715c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[9];
    register float t9;
    register float t10;
    register float u14;
    register float u18;

    FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
    njUnitMatrix(0x0);
    FUN_8c1045cc((((((struct o168_int *)(a4))->v)) + 0x8000));
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 28)) = 0.0f;
    *(float *)(((int)stk + 32)) = 1.0f;
    FUN_8c104710((((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC));
    *(float *)(((int)stk + 24)) = 0.0f;
    (((struct o1C_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o20_float *)(((int)stk + 0)))->v) = ((((struct oDC_float *)(a4))->v));
    FUN_8c104710((((int)stk + 0) + 0x18), ((int)stk + 0));
    FUN_8c27a8a0();
    njAddVector(((int)stk + 0), (a4 + 0x828));
    t9 = FUN_8c27c4cc(((int)stk + 0));
    t10 = FUN_8c2769f8(((int)stk + 0), (((int)stk + 0) + 0xC));
    if (!(0.0f > t10)) {
        (((struct oDC_float *)(a4))->v) = t9;
    } else {
        (((struct oDC_float *)(a4))->v) = (-t9);
    }
    u14 = (((struct o68_float *)(((((struct o8C_int *)(a4))->v))))->v);
    if (((((struct oDC_float *)(a4))->v)) > u14) {
        (((struct oDC_float *)(a4))->v) = u14;
    }
    u18 = (((struct o68_float *)(((((struct o8C_int *)(a4))->v))))->v);
    if ((-u18) > ((((struct oDC_float *)(a4))->v))) {
        (((struct oDC_float *)(a4))->v) = (-u18);
    }
    (((struct o828_float *)(a4))->v) = 0.0f;
    (((struct o82C_float *)(a4))->v) = 0.0f;
    (((struct o830_float *)(a4))->v) = 0.0f;
    return 0x830;
}

int FUN_8c0c12ec(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            t2 = *(int *)((a6 + 0x0));
            *(unsigned int *)((a6 + 0x0)) = (t2 + 0xC);
            t3 = *(int *)((a6 + 0x0));
            *(unsigned int *)((a6 + 0x0)) = (t3 + 0x10);
            t4 = *(int *)((a6 + 0x0));
            *(unsigned int *)((a6 + 0x0)) = (t4 + 0xC);
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x1) != 0) {
                njTranslateEx(t2);
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x1) == 0) {
                    njTranslateEx((t0 + 0x8));
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x8) != 0) {
                FUN_8c27aa44(t3);
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x2) == 0) {
                    FUN_8c27bdb0((t0 + 0x14), 0x0);
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x4) != 0) {
                FUN_8c27c48c(t4);
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x4) == 0) {
                    FUN_8c27c48c((t0 + 0x20));
                }
            }
            t2 = *(int *)((t0 + 0x4));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int, int))((*(int *)(((a7 << 2) + 0x8C1CE5F8)))))(t2, a5, a6, a7);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            t2 = *(int *)((t0 + 0x2C));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int, int))(FUN_8c0c12ec))(t2, a5, a6, a7);
            }
            t1 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0e0ee8(int a4)
{
    int stk[8];
    register int t0;
    int t3;
    register int t5;
    register int t8;
    register float u10;
    register int t13;
    register float u21;
    register int t40;

    t0 = (((struct o6C_int *)(a4))->v);
    if ((((((struct oD0_int *)(t0))->v)) & 0x10100) != 0) {
        (((struct o150_uint *)(a4))->v) = 0x0;
        (((struct o154_uint *)(a4))->v) = 0x0;
        t40 = 0x154;
    } else {
        t3 = (((struct o70_int *)(a4))->v);
        if ((t3 != 4) && (t3 != 4)) {
        } else {
            t5 = *(int *)(((t0 + 0x6C) + 0x4));
            *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x0)) = ((((struct o6C_int *)(t0))->v));
            *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x4)) = t5;
            *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x8)) = (*(int *)(((t0 + 0x6C) + 0x8)));
            t8 = *(int *)(((a4 + 0x74) + 0x4));
            *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct o74_int *)(a4))->v));
            *(unsigned int *)((((int)stk + 8) + 0x4)) = t8;
            *(unsigned int *)((((int)stk + 8) + 0x8)) = (*(int *)(((a4 + 0x74) + 0x8)));
            u10 = (((struct o4_float *)(((int)stk + 8)))->v);
            (((struct o10_float *)(((int)stk + 8)))->v) = (((((struct o10_float *)(((int)stk + 8)))->v)) + 3.0f);
            (((struct o4_float *)(((int)stk + 8)))->v) = (u10 - 1.0f);
            *(int *)((int)stk + 4) = 0x63;
            t13 = (*(int *)((a4 + 0x4)));
            *(int *)((int)stk + 0) = t13;
            FUN_8c0b6d34(((((struct o148_int *)(a4))->v)), (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8), (a4 + 0x150), t13, 0x63);
        }
        u21 = (((struct oA0_float *)(((((struct o6C_int *)(a4))->v))))->v);
        if (50.0f > u21) {
            *(int *)((int)stk + 4) = 0x0;
            t40 = (FUN_8c0b77cc(((((struct o14C_int *)(a4))->v)), ((((struct o114_int *)(a4))->v)), (a4 + 0x154), (*(int *)((a4 + 0x4))), 0x0, 0.0f));
        } else {
            if (70.0f > u21) {
                t40 = (FUN_8c06e4d0(((((struct o14C_int *)(a4))->v))));
            } else {
                (((struct o154_uint *)(a4))->v) = 0x0;
                t40 = 0x154;
            }
        }
    }
    return t40;
}


int FUN_8c04ae88(int a4)
{
    int stk[19];
    register int t1;
    register int t3;
    register int t5;
    register int t7;
    register int t9;
    register int t11;
    register int t13;
    register int t15;
    register int t16;
    register int t17;
    register int t18;
    register int t19;

    t1 = (((struct o4_int *)0x8C180ED8)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C180ED8)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C180ED8)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C180ED8)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t3;
    t5 = (((struct o14_int *)0x8C180ED8)->v);
    *(unsigned int *)((((int)stk + 0) + 0x10)) = ((((struct o10_int *)0x8C180ED8)->v));
    *(unsigned int *)((((int)stk + 0) + 0x14)) = t5;
    t7 = (((struct o1C_int *)0x8C180ED8)->v);
    *(unsigned int *)((((int)stk + 0) + 0x18)) = ((((struct o18_int *)0x8C180ED8)->v));
    *(unsigned int *)((((int)stk + 0) + 0x1C)) = t7;
    t9 = (((struct o24_int *)0x8C180ED8)->v);
    *(unsigned int *)((((int)stk + 0) + 0x20)) = ((((struct o20_int *)0x8C180ED8)->v));
    *(unsigned int *)((((int)stk + 0) + 0x24)) = t9;
    t11 = (((struct o2C_int *)0x8C180ED8)->v);
    *(unsigned int *)((((int)stk + 0) + 0x28)) = ((((struct o28_int *)0x8C180ED8)->v));
    *(unsigned int *)((((int)stk + 0) + 0x2C)) = t11;
    t13 = (((struct o34_int *)0x8C180ED8)->v);
    *(unsigned int *)((((int)stk + 0) + 0x30)) = ((((struct o30_int *)0x8C180ED8)->v));
    *(unsigned int *)((((int)stk + 0) + 0x34)) = t13;
    t15 = (((struct o3C_int *)0x8C180ED8)->v);
    *(unsigned int *)((((int)stk + 0) + 0x38)) = ((((struct o38_int *)0x8C180ED8)->v));
    *(unsigned int *)((((int)stk + 0) + 0x3C)) = t15;
    t16 = _jtActionGet(0x224);
    t17 = _jtActionGet(0x225);
    t18 = 0x0;
    t19 = 0x0;
    for (;;) {
        t18 = (t18 + 0x1);
        *(unsigned int *)((t19 + ((int)stk + 0))) = (*(int *)(((((((struct o7C_int *)(a4))->v)) << 2) + 0x8C180E80)));
        *(unsigned int *)((t19 + (((int)stk + 0) + 0x4))) = (*(int *)(((((((struct o7C_int *)(a4))->v)) << 2) + 0x8C180E8C)));
        t19 = (t19 + 0x10);
        if ((unsigned int)0x4 <= (unsigned int)t18) {
            break;
        }
    }
    FUN_8c0c5f18(((((struct o78_int *)(a4))->v)));
    (((struct o78_uint *)(a4))->v) = (FUN_8c0c5df0(((int)stk + 0), 0x4));
    (((struct o80_uint *)(a4))->v) = 0x0;
    if (t17 == 0) {
        FUN_8c065f70(a4);
    }
    if (t16 == 0) {
        FUN_8c05e5c8(a4);
    }
    (((struct o84_uint *)(a4))->v) = 0x3;
    return (FUN_8c0c8dcc());
}

float FUN_8c07adf8(int a4)
{
    int stk[6];
    register int t0;
    register int t2;
    register float u6;
    register float u9;
    register float u12;
    register float u13;
    register float u17;
    register float u19;
    register float u21;
    register float u22;
    register float u24;
    register float t28;

    t0 = _jtActionGet(0x6A);
    t2 = (((struct o4_int *)0x8C1B8F7C)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1B8F7C)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1B8F7C)->v));
    *(unsigned int *)(((int)stk + 4)) = (((((struct o168_int *)(t0))->v)) + 0x8000);
    FUN_8c105520(((int)stk + 0), (((int)stk + 0) + 0xC));
    u6 = *(float *)(((int)stk + 12));
    u9 = (u6 * ((((struct oDC_float *)(t0))->v)));
    u12 = (u6 * 30.0f);
    *(float *)(((int)stk + 12)) = (((((u9 * 12.5f)) + ((((struct oB8_float *)(t0))->v))) + u12) - ((((struct o80_float *)(a4))->v)));
    *(float *)(((int)stk + 16)) = 0.0f;
    u13 = *(float *)(((int)stk + 20));
    u17 = (u13 * ((((struct oDC_float *)(t0))->v)));
    u19 = (u13 * 30.0f);
    (((struct o14_float *)(((int)stk + 0)))->v) = (((((u17 * 12.5f)) + ((((struct oC0_float *)(t0))->v))) + u19) - ((((struct o88_float *)(a4))->v)));
    EnemyLibCalcAngle((a4 + 0x8C), (((int)stk + 0) + 0xC), 0x8000);
    u21 = *(float *)(((int)stk + 12));
    u22 = (((struct o14_float *)(((int)stk + 0)))->v);
    u24 = (u22 * u22);
    (((struct o98_float *)(a4))->v) = ((FUN_8c104fac((((u21 * u21)) + u24))) / 12.5f);
    t28 = FUN_8c07ab28(((((struct o84_float *)(a4))->v)), ((((struct oBC_float *)(t0))->v)));
    (((struct o9C_float *)(a4))->v) = t28;
    return t28;
}

int FUN_8c0bc434(int a4, int a5, int a6, int a7, int a8, int a9, float f4)
{
    int stk[11];
    register int t3;
    register int t4;
    register int t11;
    register int t31;
    register int t32;
    register int t39;

    if (((*(int *)(((*(int *)((a7 + 0x0))) + 0x0))) & 0x4) != 0) {
        t3 = *(int *)((a7 + 0x8));
        t4 = *(int *)((a7 + 0x4));
        FUN_8c1053f0((((int)stk + 0) + 0xC), ((((t4 << 1) + t4) << 2) + a6), ((((t3 << 1) + t3) << 2) + a6), ((((struct oC_float *)(a7))->v)));
    } else {
        if (((*(int *)((a4 + 0x0))) & 0x4) != 0) {
            *(float *)(((int)stk + 20)) = 1.0f;
            *(float *)(((int)stk + 16)) = 1.0f;
            *(float *)(((int)stk + 12)) = 1.0f;
        } else {
            t11 = *(int *)(((a4 + 0x20) + 0x4));
            *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = (*(int *)(((a4 + 0x20) + 0x0)));
            *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t11;
            *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)(((a4 + 0x20) + 0x8)));
        }
    }
    if (((*(int *)(((*(int *)((a9 + 0x0))) + 0x0))) & 0x4) != 0) {
        t31 = *(int *)((a9 + 0x8));
        t32 = *(int *)((a9 + 0x4));
        FUN_8c1053f0(((int)stk + 0), ((((t32 << 1) + t32) << 2) + a8), ((((t31 << 1) + t31) << 2) + a8), ((((struct oC_float *)(a9))->v)));
    } else {
        if (((*(int *)((a4 + 0x0))) & 0x4) != 0) {
            *(float *)(((int)stk + 8)) = 1.0f;
            *(float *)(((int)stk + 4)) = 1.0f;
            *(float *)(((int)stk + 0)) = 1.0f;
        } else {
            t39 = *(int *)(((a4 + 0x20) + 0x4));
            *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)(((a4 + 0x20) + 0x0)));
            *(unsigned int *)((((int)stk + 0) + 0x4)) = t39;
            *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((a4 + 0x20) + 0x8)));
        }
    }
    return (FUN_8c1053f0(a5, (((int)stk + 0) + 0xC), ((int)stk + 0), f4));
}

int FUN_8c0b37c0(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    syTmrGetCount();
    njFogDisable();
    njUnitMatrix(0x0);
    FUN_8c0ddb60();
    FUN_8c101f5c();
    if (((((struct o4_int *)0x8C2EB694)->v)) != 0) {
        t1 = (((struct o0_int *)0x8C2EB900)->v);
        if (t1 != 0) {
            t2 = *(int *)((t1 + 0x14));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int, int))(t2))(t1, a5, a6, a7);
            } else {
                FUN_8c0b424c();
            }
        } else {
            FUN_8c0b424c();
        }
    } else {
        t1 = (((struct o4_int *)0x8C2EB900)->v);
        if (t1 != 0) {
            t2 = *(int *)((t1 + 0x14));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int, int))(t2))(t1, a5, a6, a7);
            } else {
                FUN_8c0b424c();
            }
        } else {
            FUN_8c0b424c();
        }
    }
    FUN_8c1056c0();
    FUN_8c0ddb6c();
    FUN_8c0ca748(0x8C2EB630);
    t1 = (((struct o24_int *)0x8C2EB900)->v);
    if (t1 != 0) {
        FUN_8c0b3904(t1);
    }
    if ((((((struct o0_int *)0x8C2EB694)->v)) != 0) && (t0 = (((struct oC_int *)0x8C2EB694)->v), (unsigned int)0x4B > (unsigned int)t0)) {
        t1 = *(int *)(((t0 << 2) + 0x8C2EB6A8));
        if (t1 != 0) {
            t0 = ((int (*)(int, int, int, int))((*(int *)((t1 + 0x0)))))(t1, a5, a6, a7);
        }
        FUN_8c0ddb60();
        FUN_8c0ddb6c();
        FUN_8c0b3bf4((*(int *)(((((((struct oC_int *)0x8C2EB694)->v)) << 2) + 0x8C2EB7D4))));
    }
    FUN_8c1056c0();
    FUN_8c0da12c();
    return (FUN_8c1056c0());
}

int FUN_8c0edc2c(int a4)
{
    int t0;
    register int t1;

    t1 = (((struct o9E_short *)(a4))->v);
    (((struct o9E_ushort *)(a4))->v) = (t1 + 0x1);
    if ((unsigned int)(unsigned short)(t1 + 0x1) > (unsigned int)0xA) {
        (((struct o9E_ushort *)(a4))->v) = 0x0;
        FUN_8c0edb00(a4, ((((struct oC_int *)0x8C1D25B4)->v)), 0x10);
    }
    if (((*(int *)0x8C2EB698) != 0) && (t0 = *(int *)0x8C2FE7F8, (int)t0 > 0)) {
        (((struct o98_ushort *)(a4))->v) = 0x0;
    } else {
        t0 = (((struct o98_short *)(a4))->v);
        (((struct o98_ushort *)(a4))->v) = (t0 + 0x1);
        if ((int)(short)(t0 + 0x1) >= (int)(unsigned short)(*(short *)((((((struct o18_int *)0x8C1D25B4)->v)) + 0x2)))) {
            (((struct o98_ushort *)(a4))->v) = 0x0;
        }
    }
    t0 = (((struct o9A_short *)(a4))->v);
    (((struct o9A_ushort *)(a4))->v) = (t0 + 0x1);
    if ((int)(short)(t0 + 0x1) >= (int)(unsigned short)(*(short *)((((((struct o0_int *)0x8C1D25B4)->v)) + 0x2)))) {
        (((struct o9A_ushort *)(a4))->v) = 0x0;
    }
    t0 = (((struct o9C_short *)(a4))->v);
    (((struct o9C_ushort *)(a4))->v) = (t0 + 0x1);
    if ((int)(short)(t0 + 0x1) >= (int)(unsigned short)(*(short *)((((((struct o4_int *)0x8C1D25B4)->v)) + 0x2)))) {
        (((struct o9C_ushort *)(a4))->v) = 0x0;
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    if ((*(int *)0x8C2EB698) == 0) {
        FUN_8c0b7238(((((struct oA0_int *)(a4))->v)), ((((struct o18_int *)0x8C1D25B4)->v)), 0x0, (*(int *)((a4 + 0x4))), 0x0, (float)(short)((((struct o98_short *)(a4))->v)));
        FUN_8c0ee1b4(a4);
    }
    return (FUN_8c0ba6d8(((((struct o10_int *)0x8C1D25B4)->v)), ((((struct o18_int *)0x8C1D25B4)->v)), 0x8C1E0548, (float)(short)((((struct o98_short *)(a4))->v))));
}

int FUN_8c0f868c(int a4, float f4, float f5, float f6, float f7)
{
    int stk[13];
    register int t2;
    register float u4;
    int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register float u10;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    register float u19;
    register float u57;
    register float u58;
    register int t24;
    register float u47;
    register float u48;
    register float u11;
    register float u12;
    register float u17;
    register float u18;
    register int t21;
    register int t55;
    register int t56;
    register float u59;
    register float u60;
    register float u61;
    register float u62;
    float u29;
    register float u51;
    register float u52;
    register float u43;
    register float u44;

    *(float *)(((int)stk + 0)) = f5;
    *(float *)(((int)stk + 4)) = f6;
    *(float *)(((int)stk + 8)) = f7;
    t8 = (((struct o78_int *)(a4))->v);
    t2 = *(int *)(((*(int *)(((t8 << 2) + 0x8C21CCB8))) + 0x0));
    *(float *)(((int)stk + 16)) = ((((struct o8_float *)(t2))->v));
    u4 = (((struct oC_float *)(t2))->v);
    *(float *)(((int)stk + 12)) = u4;
    t5 = (t2 + 0xC);
    t6 = a4;
    t7 = 0x0;
    t9 = 0x0;
    u10 = u4;
    u13 = f4;
    u14 = f5;
    u15 = f6;
    u16 = f7;
    u19 = 1280.0f;
    for (;;) {
        u57 = u11;
        u58 = u12;
        if ((t9 != ((((struct o78_int *)(a4))->v))) && (t5 = a4, t5 = (t5 + 0xEC), t21 = *(signed char *)((t5 + t9)), (unsigned char)t21 == 0)) {
            t5 = (*(int *)((t7 + 0x8C21CCB8)));
            u10 = ((((struct o10_float *)(((int)stk + 0)))->v));
            t24 = *(int *)((t5 + 0x0));
            t5 = t24;
            t5 = (t5 + 0x8);
            u18 = (*(float *)((t5 + 0x0)));
            u17 = ((((struct oC_float *)(t24))->v));
            u18 = (u18 - u10);
            u10 = ((((struct oC_float *)(((int)stk + 0)))->v));
            u14 = u18;
            u17 = (u17 - u10);
            u13 = u17;
            u11 = 360.0f;
            u12 = (float)(jtArcTan(u13, u14));
            u10 = 65536.0f;
            u12 = (u12 * u11);
            u12 = (u12 / u10);
            if ((u12 > f4) && (u29 = *(float *)(((int)stk + 0)), u10 = u29, !(u12 > u10))) {
                u18 = (u18 * u18);
                u17 = (u17 * u17);
                u18 = (u18 + u17);
                u13 = u18;
                u10 = (FUN_8c104fac(u13));
                if (u19 > u10) {
                    u19 = u10;
                    t8 = t9;
                }
            } else {
                u10 = (*(float *)(((int)stk + 4)));
                u47 = u11;
                u48 = u12;
                if (!(u10 > u12)) {
                    u10 = (*(float *)(((int)stk + 8)));
                    if (u10 > u12) {
                        u18 = (u18 * u18);
                        u17 = (u17 * u17);
                        u18 = (u18 + u17);
                        u13 = u18;
                        u10 = (FUN_8c104fac(u13));
                        if (u19 > u10) {
                            u19 = u10;
                            t8 = t9;
                        }
                    } else {
                        u43 = u11;
                        u44 = u12;
                    }
                    u47 = u43;
                    u48 = u44;
                }
                u51 = u47;
                u52 = u48;
            }
            u57 = u51;
            u58 = u52;
        } else {
            t55 = t5;
            t56 = t6;
            u59 = u13;
            u60 = u14;
            u61 = u15;
            u62 = u16;
        }
        u11 = u57;
        u12 = u58;
        u13 = u59;
        u14 = u60;
        u15 = u61;
        u16 = u62;
        t9 = (t9 + 0x1);
        t5 = t55;
        t6 = t56;
        t7 = (t7 + 0x4);
        if ((int)0x9 <= (int)t9) {
            break;
        }
    }
    return t8;
}


int FUN_8c05e944(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;

    (((struct o6C_uint *)(a4))->v) = 0x1;
    (((struct o27C_uint *)(a4))->v) = ((((struct o284_int *)(a4))->v));
    (((struct o30C_uint *)(a4))->v) = 0x0;
    t0 = (((struct o278_int *)(a4))->v);
    if (t0 != 0) {
        t1 = (((struct o27C_int *)(a4))->v);
        if ((unsigned int)t0 > (unsigned int)t1) {
            (((struct o300_float *)(a4))->v) = (((((((struct o4_float *)((((((((t1 << 2) << 1) + t1) << 2) << 1) + a4) + 0x80)))->v)) * 80.0f)) + 516.0f);
            (((struct o304_float *)(a4))->v) = (((((((struct o8_float *)((((((((t1 << 2) << 1) + t1) << 2) << 1) + a4) + 0x80)))->v)) * 80.0f)) + 190.0f);
        } else {
            t0 = 0x0;
            t1 = 0x294;
            t2 = a4;
            for (;;) {
                if ((unsigned int)((((struct o278_int *)(a4))->v)) <= (unsigned int)t0) {
                    break;
                }
                t1 = t2;
                t1 = (t1 + 0x80);
                u0 = ((((struct o294_float *)(a4))->v));
                t3 = t1;
                t1 = (t1 + 0x8);
                (((struct o4_float *)(t3))->v) = u0;
                t2 = (t2 + 0x48);
                u0 = ((((struct o298_float *)(a4))->v));
                t0 = (t0 + 0x1);
                *(float *)((t1 + 0x0)) = u0;
            }
            (((struct o300_float *)(a4))->v) = (((((((struct o294_float *)(a4))->v)) * 80.0f)) + 516.0f);
            (((struct o304_float *)(a4))->v) = (((((((struct o298_float *)(a4))->v)) * 80.0f)) + 190.0f);
        }
    } else {
        (((struct o300_float *)(a4))->v) = 516.0f;
        (((struct o304_float *)(a4))->v) = 190.0f;
    }
    return 0x8C05EA54;
}

int FUN_8c0bb374(int a4, int a5, int a6, int a7, float f4, float f5)
{
    int stk[17];
    register int t1;
    register float t2;
    register float u4;
    register float t7;
    register float u9;
    register int t13;
    register float t17;
    register float u19;
    register float t22;
    register float u24;
    register int t28;
    register int t33;

    t1 = *(int *)((((unsigned short)(*(short *)((a5 + 0x0))) << 2) + 0x8C1CE624));
    t2 = FUN_8c013708(f4);
    u4 = t2;
    if (t2 > 2.14748365e+09f) {
        u4 = (t2 + -4.2949673e+09f);
    }
    t7 = FUN_8c013668(f4);
    u9 = t7;
    if (t7 > 2.14748365e+09f) {
        u9 = (t7 + -4.2949673e+09f);
    }
    t13 = (int)u9;
    if ((unsigned int)(int)u9 >= (unsigned int)(unsigned short)(*(short *)((a5 + 0x2)))) {
        t13 = 0x0;
    }
    *(unsigned int *)(((int)stk + 20)) = (*(int *)((a5 + 0x4)));
    *(unsigned int *)(((int)stk + 24)) = (int)u4;
    *(unsigned int *)(((int)stk + 28)) = t13;
    *(float *)(((int)stk + 32)) = (FUN_8c276548(f4));
    *(unsigned int *)(((int)stk + 36)) = a7;
    t17 = FUN_8c013708(f5);
    u19 = t17;
    if (t17 > 2.14748365e+09f) {
        u19 = (t17 + -4.2949673e+09f);
    }
    t22 = FUN_8c013668(f5);
    u24 = t22;
    if (t22 > 2.14748365e+09f) {
        u24 = (t22 + -4.2949673e+09f);
    }
    t28 = (int)u24;
    if ((unsigned int)(int)u24 >= (unsigned int)(unsigned short)(*(short *)((a6 + 0x2)))) {
        t28 = 0x0;
    }
    *(unsigned int *)(((int)stk + 0)) = (*(int *)((a6 + 0x4)));
    *(unsigned int *)(((int)stk + 4)) = (int)u19;
    *(unsigned int *)(((int)stk + 8)) = t28;
    *(float *)(((int)stk + 12)) = (FUN_8c276548(f5));
    *(unsigned int *)(((int)stk + 16)) = a7;
    t33 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((t1 << 2) + 0x8C1CE714)))))(a4, (((int)stk + 0) + 0x14), ((int)stk + 0), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    return 0x1;
}

int FUN_8c0d72cc(int a4, int a5, int a6)
{
    int stk[7];
    register int t24;
    register int t5;
    register int t6;
    register int t7;
    register int t12;
    register int t18;
    register int t4;

    *(unsigned short *)(((int)stk + 0)) = 0x0;
    *(unsigned int *)(((int)stk + 24)) = (FUN_8c0d74c4(a4, ((int)stk + 0), 0x10));
    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 24)));
    t24 = (*(int *)(((int)stk + 16)));
    if ((int)(*(int *)(((int)stk + 16))) < 0) {
    } else {
        t5 = 0x0;
        t6 = a6;
        t7 = 0x0;
        for (;;) {
            if ((int)0x10 <= (int)t5) {
                break;
            }
            t7 = (*(short *)((t6 + 0x2)));
            if ((unsigned short)t7 != 0) {
                t4 = 0x10;
                t4 = (t4 - t7);
                t4 = (-t4);
                t12 = ((int)(unsigned short)(unsigned short)(*(short *)(((int)stk + 0))) << (int)t4);
                t4 = (*(short *)((t6 + 0x0)));
                t4 = (unsigned short)t4;
                if (t12 != t4) {
                    t6 = (t6 + 0x4);
                    t5 = (t5 + 0x1);
                    continue;
                }
                *(unsigned int *)(((int)stk + 12)) = a4;
                t4 = (*(int *)(((int)stk + 12)));
                *(unsigned int *)((t4 + 0x38)) = ((*(int *)(((*(int *)(((int)stk + 12))) + 0x38))) - (0x10 - (unsigned short)t7));
                if (t5 != 0) {
                    *(unsigned int *)(((int)stk + 20)) = (FUN_8c0d74c4(a4, a5, t5));
                    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((int)stk + 20)));
                    t18 = *(int *)(((int)stk + 8));
                    if ((int)(*(int *)(((int)stk + 8))) < 0) {
                        return t18;
                    }
                    t4 = t5;
                    t4 = (t4 - 1);
                    if (((short)(*(short *)((a5 + 0x0))) & ((unsigned int)0x1 << (int)t4)) == 0) {
                        *(unsigned int *)(((int)stk + 4)) = a5;
                        t4 = (*(short *)(((*(int *)(((int)stk + 4))) + 0x0)));
                        t4 = (t4 - (((unsigned int)0x1 << (int)t5) - 1));
                        *(unsigned short *)(((*(int *)(((int)stk + 4))) + 0x0)) = t4;
                        return 0x0;
                    }
                    return 0x0;
                }
                *(unsigned short *)((a5 + 0x0)) = 0x0;
                return 0x0;
            }
            t6 = (t6 + 0x4);
            t5 = (t5 + 0x1);
        }
        t24 = 0xFFFFFFFF;
    }
    return t24;
}

int FUN_8c0f0bbc(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = 0x8C2FE980;
    t1 = 0x0;
    t2 = 0x0;
    for (;;) {
        if ((int)(signed char)(*(signed char *)((t2 + 0x8C2FEA1C))) > 0) {
            t3 = *(int *)(((a4 + 0x74) + t1));
            if (t3 == 0) {
                if (t2 == 2) {
                    if ((*(int *)0x8C2AFEA0) != 0) {
                        t4 = 0x0;
                    } else {
                        t4 = (_jtSndActSeSet(0x0, a4, t0, 0x5, ((*(int *)((t1 + 0x8C1F6D50)))), 0xFFFFFFFF));
                    }
                    *(unsigned int *)(((a4 + 0x74) + t1)) = t4;
                } else {
                    t4 = (FUN_8c09643c(a4, t0, (*(int *)((t1 + 0x8C1F6D50)))));
                    *(unsigned int *)(((a4 + 0x74) + t1)) = t4;
                }
                t5 = t4;
            } else {
                if (((((struct oA8_int *)(t3))->v)) != 0) {
                    FUN_8c0b408c(t3);
                    t4 = a4;
                    t4 = (t4 + 0x74);
                    *(unsigned int *)((t4 + t1)) = 0x0;
                    t5 = t4;
                } else {
                    FUN_8c02d310(t3, t0);
                }
            }
            t4 = t5;
            *(unsigned char *)((t2 + 0x8C2FEA1C)) = 0x0;
        } else {
            t3 = *(int *)(((a4 + 0x74) + t1));
            if (t3 != 0) {
                FUN_8c0b408c(t3);
                t4 = a4;
                t4 = (t4 + 0x74);
                *(unsigned int *)((t4 + t1)) = 0x0;
            }
        }
        t2 = (t2 + 0x1);
        t3 = t1;
        t1 = (t1 + 0x4);
        *(float *)(((t3 + 0x8C2FE94C) + 0x0)) = 500.0f;
        t0 = (t0 + 0xC);
        if ((int)0xD <= (int)t2) {
            break;
        }
    }
    return 0xD;
}


