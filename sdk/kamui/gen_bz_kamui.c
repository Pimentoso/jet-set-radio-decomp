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


int FUN_8c233548(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o8_float *)(a4))->v);
    u2 = (u0 * u0);
    u2 = u2 + u1 * u1;
    t0 = 0x0;
    u0 = 0.0f;
    u1 = 1.0f;
    if ((int)(((*(int *)(((a4 + 0x8) + 0x0))) | (*(int *)((a4 + 0x0)))) & 0x7FFFFFFF) < (int)0x10000000) {
    } else {
        t1 = *(int *)(((a4 + 0x8) + 0x0));
        if ((int)((*(int *)((a4 + 0x0))) & 0x7FFFFFFF) >= (int)(t1 & 0x7FFFFFFF)) {
            t2 = 0x0;
            u3 = ((((struct o8_float *)(a4))->v));
            u4 = (*(float *)((a4 + 0x0)));
        } else {
            t2 = 0x1;
            u3 = (*(float *)((a4 + 0x0)));
            u4 = ((((struct o8_float *)(a4))->v));
        }
        t3 = (t1 & 0x7FFFFFFF);
        t0 = t2;
        u0 = u3;
        u1 = u4;
    }
    u3 = 9.99999975e-06f;
    if (((*(int *)(((a4 + 0x4) + 0x0))) & 0x80000000) != 0) {
    } else {
        u3 = ((((struct o4_float *)(a4))->v));
    }
    t1 = *(int *)(((a4 + 0x8) + 0x0));
    u4 = u2;
    u4 = u4 + u3 * u3;
    t2 = *(int *)((a4 + 0x0));
    u3 = (_builtin_fabsf((u0 / u1)) * 11.5628119f);
    u5 = *(float *)((((t0 | ((((int)t1 >> 29) & 0x4) | (((int)t2 >> 30) & 0x2))) << 2) + 0x8C2A6618));
    u6 = ((43.5628128f - u3) * _builtin_fabsf((u0 / u1)));
    u0 = (_builtin_fabsf((u6 - u5)) - 64.0f);
    if (0.0f > (_builtin_fabsf((u6 - u5)) - 64.0f)) {
        u0 = ((_builtin_fabsf((u6 - u5)) - 64.0f) + 255.0f);
    }
    t0 = (0x0 | ((unsigned char)(int)u0 & 0xFF));
    if (u0 > 255.0f) {
        t0 = 0xFF;
    }
    t1 = (((unsigned char)(int)(_builtin_sqrtf((u2 / u4)) * 255.0f) & 0xFF) << 8);
    t2 = (t0 | (((unsigned char)(int)(_builtin_sqrtf((u2 / u4)) * 255.0f) & 0xFF) << 8));
    if ((_builtin_sqrtf((u2 / u4)) * 255.0f) > 255.0f) {
        t1 = t3;
        t2 = (t0 | 0xFF00);
    }
    return (t2 | 0x80000000);
}

int FUN_8c24cd5c(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o8_float *)(a4))->v);
    u2 = (u0 * u0);
    u2 = u2 + u1 * u1;
    t0 = 0x0;
    u0 = 0.0f;
    u1 = 1.0f;
    if ((int)(((*(int *)(((a4 + 0x8) + 0x0))) | (*(int *)((a4 + 0x0)))) & 0x7FFFFFFF) < (int)0x10000000) {
    } else {
        t1 = *(int *)(((a4 + 0x8) + 0x0));
        if ((int)((*(int *)((a4 + 0x0))) & 0x7FFFFFFF) >= (int)(t1 & 0x7FFFFFFF)) {
            t2 = 0x0;
            u3 = ((((struct o8_float *)(a4))->v));
            u4 = (*(float *)((a4 + 0x0)));
        } else {
            t2 = 0x1;
            u3 = (*(float *)((a4 + 0x0)));
            u4 = ((((struct o8_float *)(a4))->v));
        }
        t3 = (t1 & 0x7FFFFFFF);
        t0 = t2;
        u0 = u3;
        u1 = u4;
    }
    u3 = 9.99999975e-06f;
    if (((*(int *)(((a4 + 0x4) + 0x0))) & 0x80000000) != 0) {
    } else {
        u3 = ((((struct o4_float *)(a4))->v));
    }
    t1 = *(int *)(((a4 + 0x8) + 0x0));
    u4 = u2;
    u4 = u4 + u3 * u3;
    t2 = *(int *)((a4 + 0x0));
    u3 = (_builtin_fabsf((u0 / u1)) * 11.5628119f);
    u5 = *(float *)((((t0 | ((((int)t1 >> 29) & 0x4) | (((int)t2 >> 30) & 0x2))) << 2) + 0x8C2A6680));
    u6 = ((43.5628128f - u3) * _builtin_fabsf((u0 / u1)));
    u0 = (_builtin_fabsf((u6 - u5)) - 64.0f);
    if (0.0f > (_builtin_fabsf((u6 - u5)) - 64.0f)) {
        u0 = ((_builtin_fabsf((u6 - u5)) - 64.0f) + 255.0f);
    }
    t0 = (0x0 | ((unsigned char)(int)u0 & 0xFF));
    if (u0 > 255.0f) {
        t0 = 0xFF;
    }
    t1 = (((unsigned char)(int)(_builtin_sqrtf((u2 / u4)) * 255.0f) & 0xFF) << 8);
    t2 = (t0 | (((unsigned char)(int)(_builtin_sqrtf((u2 / u4)) * 255.0f) & 0xFF) << 8));
    if ((_builtin_sqrtf((u2 / u4)) * 255.0f) > 255.0f) {
        t1 = t3;
        t2 = (t0 | 0xFF00);
    }
    return (t2 | 0x80000000);
}


