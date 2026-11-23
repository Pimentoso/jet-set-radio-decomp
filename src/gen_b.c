/* Straight-line functions with calls and guards (batch gen_b): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_int { char p[0x100]; int v; };
struct o10F4_uint { char p[0x10F4]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1D4_int { char p[0x1D4]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_short { char p[0x24]; short v; };
struct o27C_uint { char p[0x27C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o3E_ushort { char p[0x3E]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_short { char p[0x40]; short v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_int { char p[0x60]; int v; };
struct o60C_int { char p[0x60C]; int v; };
struct o610_uint { char p[0x610]; unsigned int v; };
struct o64_int { char p[0x64]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uchar { char p[0x6C]; unsigned char v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6D_uchar { char p[0x6D]; unsigned char v; };
struct o70_float { char p[0x70]; float v; };
struct o70_uchar { char p[0x70]; unsigned char v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o94_int { char p[0x94]; int v; };
struct o9C_int { char p[0x9C]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_short { char p[0xA8]; short v; };
struct oAA_short { char p[0xAA]; short v; };
struct oB8_int { char p[0xB8]; int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD8_int { char p[0xD8]; int v; };
struct oDC_int { char p[0xDC]; int v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
int ADXB_ExecOneAiff16(int);
int ADXB_ExecOneAiff8(int);
int ADXB_GetOutBps(int);
int FUN_8c013e94(int, int);
int FUN_8c018f48(int, int);
int FUN_8c01aee4(int, int);
int FUN_8c01da84(int);
int FUN_8c021010(int, float);
int FUN_8c026c78(float);
int FUN_8c026cec(float);
int FUN_8c026d60(int, float);
int FUN_8c02d5bc(int);
int FUN_8c02d738(int);
int FUN_8c02e4f4(int, int, int, int);
int FUN_8c03027c(int);
int FUN_8c03de18(int);
int FUN_8c04dc3c(int, int);
int FUN_8c04dd74(int, int);
int FUN_8c04ef14(int, int, int, int);
int FUN_8c04f140(int);
int FUN_8c04f25c(int);
int FUN_8c04fe14(int, int, float, float, float, float);
int FUN_8c05b69c(int, int, int);
int FUN_8c05d4f4(int, int);
int FUN_8c05d570(int, int);
int FUN_8c05d59c(int, int);
int FUN_8c05d5c8(int, int);
int FUN_8c05d71c(int, int);
int FUN_8c06bf04(int, int, float, float, float, float, float, float, float, float);
int FUN_8c06f830(void);
int FUN_8c0b0b38(int, float);
int FUN_8c0b2324(int, int, int, int);
int FUN_8c0b23e8(int, int, int, int);
int FUN_8c0c179c(int, int, int, int, float, float, float);
int FUN_8c0c1bec(int, int, int, float);
int FUN_8c0c1c68(int, int, int, int, float);
int FUN_8c0c47b4(int, int);
int FUN_8c0c50c0(int, int, int, int);
int FUN_8c0c58e0(int, int);
int FUN_8c0c5b64(int, int, int);
int FUN_8c0c7d74(int, int);
int FUN_8c0c88e4(int);
int FUN_8c0c89b0(void);
int FUN_8c0c89f4(void);
int FUN_8c0cab8c(int);
int FUN_8c0cabb0(int);
int FUN_8c0cabd4(int);
int FUN_8c0cabf8(int);
int FUN_8c0cac1c(int, int, int, int);
int FUN_8c0db25c(int, int);
int FUN_8c0db39c(int, int);
int FUN_8c0db644(int, int);
int FUN_8c0db784(int, int);
int FUN_8c0e4f08(int, int, int, int, float, float);
int FUN_8c0e5284(int, int, int, int, float, float);
int FUN_8c0fcff0(int, float, float);
int FUN_8c0fd5e0(int, int, int, int);
int FUN_8c0fd62c(int, int, int, int);
int FUN_8c0fdac0(int, int, int, int);
int FUN_8c0fdbc4(int, int, int, int);
int FUN_8c0fdcec(int, int, int, int);
int FUN_8c1001ec(int, int, int, int);
int FUN_8c100238(int, int, int, int);
int FUN_8c10037c(int, int, int, int);
int FUN_8c27807c(int);
int FUN_8c27f1d4(int);
int FUN_8c28465c(int, int, int);
int FUN_8c28468e(int, int, int);
int FUN_8c2866d8(int, int);
int FUN_8c28ac92(int);
int FUN_8c28acea(int);
int FUN_8c29def2(int);
int FUN_8c29e142(int);
extern float _builtin_fipr(float *, float *);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_ld_ext(float (*)[4]);
extern float _builtin_sqrtf(float);
extern void _builtin_st_ext(float (*)[4]);
int _jtActionGet(int);
int _jtActionGetFreeID(int, int);
int buExecServer(void);
int buFbrDestroyServer(int, int, int, int);
int buFbrExecFiberServer(int);
int buFbrSleepVFiber(void);
int buLoadFile(int, int, int, int);
int buMount(int);
int gdFsClose(int, int, int, int);
int gdFsGetFileSctSize(int, int);
int gdFsGetNumRd(int);
int gdFsGetStat(int);
int gdFsOpen(void);
static float iaFscaC(int a)
{
    float s;
    float c;

    _builtin_fsca(a, &s, &c);
    return c;
}
static float iaFscaS(int a)
{
    float s;
    float c;

    _builtin_fsca(a, &s, &c);
    return s;
}
int jtArcTan(float, float);
int kmFreeTexture(int);
int memset(int, int, int);
int modff(int, float);
int mwRnaErrEntryFunc(int, int);
int mwRnaGetNumData(int);
int njSetkmPointer(void);
int sdPstmResetPrm(int, int);
int sdPstmSetDrctLev(int, int, int);
int sdPstmSetPan(int, int, int, int);
int sdPstmSetPitch(int, int, int, int);
int sdPstmSetUseSlotNum(int, int);
int vmsfs_c_dispatch(int, int, int);
int vmsfs_c_setcallbackparam(int);
int vmsfs_c_setcompletecallback(int);
int vmsfs_c_setprogresscallback(int);
int vmsfs_isformat(int);
int vmsfs_ismount(int);
int FUN_8c0278f0(int a4);
int FUN_8c04dd5c(int a4, int a5);
int FUN_8c04dc24(int a4, int a5);
int FUN_8c08eb80(int a4);
int FUN_8c09b4d8(void);
int FUN_8c0badd0(float f4, float f5, float f6);
int FUN_8c0c25c8(void);
int FUN_8c0c5728(int a4);
int FUN_8c0c85a8(void);
int FUN_8c0c7b54(int a4, int a5, int a6);
int FUN_8c0c85bc(void);
int FUN_8c0c8600(void);
int FUN_8c0c8614(void);
int FUN_8c0c87d4(void);
int FUN_8c0c87e8(void);
int FUN_8c0c8810(void);
int FUN_8c0c87fc(void);
int FUN_8c0c9e50(void);
int jtAfterImageInit(void);
int FUN_8c0db62c(int a4, int a5);
int FUN_8c0db244(int a4, int a5);
int FUN_8c0db384(int a4, int a5);
int jtTunnelInit(void);
int FUN_8c0db76c(int a4, int a5);
int FUN_8c0f2d04(int a4);
int FUN_8c2259de(int a4, int a5, int a6);
void kmiWaitVlank(void);
int kmSetBorderColor(Stk4 s);
int kmSetFogVertexColor(Stk4 s);
int njCnkSetEasyLightColor(float f4, float f5, float f6);
int njCnkSetSimpleLightColor(float f4, float f5, float f6);
float FUN_8c27c4cc(int a4);
int FUN_8c27594c(void);
int FUN_8c2764fc(void);
int AvepppSetDisconnectScript(int a4);
int kdSetHandler(int a4, int a5);
int FUN_8c28506a(void);
int FUN_8c284fc8(void);
int syHwCacheFinish(int a4, int a5, int a6, int a7);
void FUN_8c290868(int a4, int a5, int a6);
int vmsfs_c_getstate(int a4);
void vmsfs_c_setfunc(int a4, int a5);
int ADXB_ExecOneAiff(int a4);
int FUN_8c29b0b2(int a4);
int FUN_8c29b972(int a4, int a5, int a6, int a7);
int FUN_8c0208e4(int a4);
int FUN_8c0208d0(int a4);
int FUN_8c02cfb4(int a4);
int FUN_8c05eaa8(int a4);
int FUN_8c06d8f4(int a4);
int FUN_8c0b408c(int a4);
int FUN_8c0b409c(int a4);
int FUN_8c0c58d0(int a4, int a5);
int FUN_8c0ef6f4(int a4, int a5);
int FUN_8c1008c8(void);
void jtTranslate(float f4, float f5, float f6);
void SJRBF_Reset(int a4);
int mwlSbGetPitch(int a4, int a5, int a6);
int mwlSbGetFx(int a4, int a5, int a6);
int kmiGetDstVertexBuffer(void);
int njCnkSetEasyLightIntensity(float f4, float f5);
int njCnkSetSimpleLightIntensity(float f4, float f5);
int FUN_8c27a468(int a4, int a5, int a6);
int FUN_8c27a488(int a4, int a5, int a6);
float FUN_8c27c4e0(int a4);
void FUN_8c27c8ac(int a4, int a5, int a6, int a7, int a8);
int FUN_8c285018(int a4, int a5);
int FUN_8c2850d6(int a4, int a5);
int FUN_8c28ca7c(int a4);
int FUN_8c28d0c4(int a4);
int njCnkSetTinyLightIntensity(float f4, float f5);
void FUN_8c2987d2(int a4);
int FUN_8c29b0f0(int a4);
int FUN_8c29daba(int a4);
int FUN_8c020958(int a4);
int FUN_8c02cd24(int a4);
int FUN_8c036240(int a4, float f4, float f5);
int FUN_8c05d3e8(int a4, int a5);
int FUN_8c05dcec(int a4, int a5);
int FUN_8c06fd84(int a4);
int FUN_8c0b129c(int a4, float f4, float f5);
int FUN_8c0c1d70(int a4);
int FUN_8c0c3e70(float f4, float f5);
int FUN_8c0c3720(void);
int FUN_8c0c3e84(float f4, float f5);
int FUN_8c0c3e98(float f4, float f5);
int FUN_8c0c79c4(void);
int FUN_8c0c967c(void);
int FUN_8c0ceb0c(int a4, int a5);
int FUN_8c0cfbf4(int a4, int a5);
int FUN_8c0dfa88(void);
int FUN_8c0e6dd8(void);
int FUN_8c0e6df0(void);
int FUN_8c0ef9c8(int a4, int a5);
int FUN_8c105004(float f4);
void mwSndBufSetNo(int a4, int a5);
int mwSbGetPan(int a4, int a5);
int kmfSetVertexBufferBaseAddress(int a4, int a5);
int kmiAddSysConfigFlag(int a4);
void njPrintSize(int a4);
void FUN_8c27c8ba(int a4, int a5, int a6, int a7);
int FUN_8c27d90c(int a4);
int FUN_8c284548(int a4, int a5);
int FUN_8c284570(int a4, int a5);
int FUN_8c28455c(int a4, int a5);
int FUN_8c284598(int a4, int a5);
int FUN_8c284584(int a4, int a5);
int FUN_8c2845c0(int a4, int a5);
int FUN_8c2845d4(int a4, int a5);
int FUN_8c28a9f0(void);
int FUN_8c29b8d6(int a4);
int FUN_8c29b8ee(int a4);
int FUN_8c29b8fa(int a4);
int FUN_8c29b91e(int a4);
int FUN_8c29b936(int a4);
int FUN_8c29c6ae(int a4, int a5);
int FUN_8c0361dc(int a4);
int FUN_8c03dcd0(int a4);
int FUN_8c04237c(void);
int FUN_8c04238c(void);
int FUN_8c04239c(void);
int FUN_8c0423ac(void);
int FUN_8c0423cc(void);
int FUN_8c0423bc(void);
int FUN_8c0423ec(void);
int FUN_8c0423dc(void);
int FUN_8c0423fc(void);
int FUN_8c04240c(void);
int FUN_8c04241c(void);
int FUN_8c04242c(void);
int FUN_8c042454(void);
int FUN_8c04247c(void);
int FUN_8c042468(void);
int FUN_8c042608(void);
int FUN_8c04261c(void);
int FUN_8c042630(void);
int FUN_8c042644(void);
int FUN_8c042658(void);
int FUN_8c04fb90(void);
int FUN_8c051d28(void);
int FUN_8c05ddc4(void);
int FUN_8c0701d8(int a4);
int FUN_8c0a07d0(void);
int FUN_8c0a07e0(void);
int FUN_8c0a07f0(void);
int FUN_8c0b2b3c(int a4);
int FUN_8c0c3ccc(int a4, float f4);
int FUN_8c0c3ce0(int a4, float f4);
int FUN_8c0c3cf4(int a4, float f4);
int FUN_8c0cbb08(void);
int FUN_8c0cc860(float f4);
int FUN_8c0cc838(void);
int FUN_8c0cc84c(void);
int FUN_8c0cc824(void);
int FUN_8c0cd520(void);
int FUN_8c0cc874(void);
int FUN_8c0cc888(void);
int FUN_8c0cc89c(float f4);
int FUN_8c0de3f8(int a4, int a5);
void mwRnaSetupSnd(int a4, int a5);
int mwSbFinish(void);
void SJMEM_Reset(int a4);
int kmiFatalErrorEntry(int a4, int a5, int a6, int a7);
int kmSetWaitVsyncCount(int a4);
int kmiWriteRegister(int a4, int a5);
void FUN_8c272f22(int a4, int a5);
float FUN_8c272f90(int a4);
void FUN_8c27c4f4(float f4, float f5);
float FUN_8c27f3ec(int a4);
int FUN_8c280950(int a4, int a5);
int FUN_8c287728(int a4, int a5, int a6);
int FUN_8c287750(int a4, int a5, int a6);
int syCfgExit(void);
int FUN_8c28d704(int a4, int a5, int a6);
int FUN_8c28d718(int a4, int a5, int a6);
int FUN_8c28d72c(int a4, int a5, int a6);
int FUN_8c28d740(int a4, int a5, int a6);
int FUN_8c2986ec(int a4, int a5, int a6);
void FUN_8c29a0ec(void);
int ADXF_GetPtinfoSize(int a4);
int FUN_8c29b270(void);
int FUN_8c29b8ac(int a4, int a5, int a6);
void FUN_8c29bd32(void);
int FUN_8c29d9a0(void);
void FUN_8c29ff16(void);
int FUN_8c0237d0(int a4);
int FUN_8c02d7dc(void);
int FUN_8c02f7d8(int a4);
int FUN_8c031d54(int a4);
int FUN_8c0361d0(void);
int FUN_8c039c48(int a4);
int FUN_8c03dce0(int a4);
int FUN_8c0422d4(void);
int FUN_8c0422e0(void);
int FUN_8c0422f8(void);
int FUN_8c0422ec(void);
int FUN_8c042304(void);
int FUN_8c042310(void);
int FUN_8c04231c(void);
int FUN_8c042328(void);
int FUN_8c042334(void);
int FUN_8c042340(void);
int FUN_8c04234c(void);
int FUN_8c042358(void);
int FUN_8c042364(void);
int FUN_8c042370(void);
int FUN_8c04243c(void);
int FUN_8c042448(void);
int FUN_8c04ae58(int a4);
int FUN_8c04ae64(int a4);
int FUN_8c04dabc(void);
int FUN_8c04fb60(void);
int FUN_8c05aeb0(int a4);
int FUN_8c05b4d0(int a4);
int FUN_8c05b4dc(int a4);
int FUN_8c05b4e8(int a4);
int FUN_8c05e350(int a4);
int FUN_8c069aac(void);
int FUN_8c096d8c(int a4);
int FUN_8c0a0740(void);
int FUN_8c0a0758(void);
int FUN_8c0a074c(void);
int FUN_8c0a0764(void);
int FUN_8c0a0770(void);
int FUN_8c0a0788(void);
int FUN_8c0a077c(void);
int FUN_8c0a0794(void);
int FUN_8c0a07a0(void);
int FUN_8c0a07c4(void);
int FUN_8c0a07ac(void);
int FUN_8c0a07b8(void);
int FUN_8c0b6fec(int a4, int a5);
int FUN_8c0b4174(void);
int FUN_8c0b8e58(void);
int FUN_8c0c2c78(int a4, int a5);
int FUN_8c0c2ca8(void);
int FUN_8c0c2cb4(void);
int FUN_8c0c42f8(void);
int FUN_8c0c45cc(void);
int FUN_8c0c9354(int a4);
int FUN_8c0cab5c(int a4, int a5);
int FUN_8c0cab50(int a4, int a5);
int FUN_8c0cab68(int a4, int a5);
int FUN_8c0cab74(int a4, int a5);
int FUN_8c0cbb18(void);
int FUN_8c0c176c(int a4, int a5, int a6, float f4, float f5);
int FUN_8c0c1778(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0cc9dc(int a4);
int FUN_8c0cd4d4(void);
int FUN_8c0d134c(void);
int FUN_8c0d1454(void);
int FUN_8c0d1460(void);
int FUN_8c0d9fec(void);
int FUN_8c0ddb60(void);
int FUN_8c0ddc58(void);
int FUN_8c0df9e8(void);
int FUN_8c0e5624(void);
int FUN_8c0e6f84(void);
int FUN_8c0e6f90(void);
int FUN_8c0e8c04(void);
int FUN_8c0f5fe0(void);
int FUN_8c0f5fec(void);
int FUN_8c0f6ee8(void);
int FUN_8c0f6edc(void);
int FUN_8c0f8680(int a4);
int FUN_8c227a18(int a4);
int kmSetStripLength(int a4);
int kmiSetSysConfigFlag(int a4);
int FUN_8c27313a(void);
int FUN_8c276548(float f4);
void FUN_8c27a3c0(void);
float FUN_8c27cc70(int a4);
int FUN_8c27f454(int a4, int a5, int a6, int a7);
int FUN_8c221424(void);
int FUN_8c22141c(void);
int vmsfs_setretry(int a4);
int vmsfb_exit(int a4, int a5, int a6, int a7);
int vmsfb_exec(void);
void vmsio_init(void);
int FUN_8c2949cc(int a4);
void FUN_8c2994dc(void);
int FUN_8c29ba7a(int a4);
int FUN_8c29bf40(int a4, int a5, int a6);
void FUN_8c29dacc(void);
int FUN_8c01877c(int a4);
int FUN_8c020fb0(int a4);
int FUN_8c0229ac(int a4);
int FUN_8c02094c(int a4);
int FUN_8c0361ec(void);
void FUN_8c03624c(int a4, float f4);
int thunk_FUN_8c026c78(float f4);
int FUN_8c0301a8(int a4);
int FUN_8c026c0c(float f4);
int thunk_FUN_8c026cec(float f4);
int BupLoad(int a4, int a5, int a6);
int thunk_FUN_8c04fe14(int a4, int a5, float f4, float f5, float f6, float f7);
int FUN_8c03c3a0(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int thunk_FUN_8c06f830(void);
int thunk_FUN_8c03de18(int a4);
int FUN_8c04c828(int a4);
int FUN_8c04dac8(void);
int FUN_8c04fba8(void);
int FUN_8c05d280(int a4);
int thunk_FUN_8c0c88e4(int a4);
int FUN_8c05d28c(int a4);
int FUN_8c05d298(int a4);
int FUN_8c05d2a4(int a4);
int FUN_8c05d2b0(int a4);
int FUN_8c05d2bc(int a4);
int FUN_8c05d2e0(int a4);
int FUN_8c05d3d0(int a4);
int FUN_8c05d3dc(int a4);
int FUN_8c05d2d4(int a4);
int FUN_8c05d2c8(int a4);
int FUN_8c05d338(int a4);
int FUN_8c05d32c(int a4);
int FUN_8c05d344(int a4);
int FUN_8c05d4e8(int a4);
int FUN_8c05d3fc(int a4);
int FUN_8c05d45c(int a4);
int FUN_8c05d468(int a4);
int FUN_8c05e0c8(int a4);
int FUN_8c069abc(int a4);
int FUN_8c069d84(int a4, int a5, int a6, int a7);
int FUN_8c069d90(int a4, int a5);
int EnemyLibSubAngle(int a4, int a5);
int FUN_8c06b20c(int a4, int a5);
int thunk_FUN_8c0b2324(int a4, int a5, int a6, int a7);
int FUN_8c09b4c0(void);
int FUN_8c09b4cc(void);
int thunk_FUN_8c01da84(int a4);
int FUN_8c0ab198(void);
int FUN_8c0b2de0(int a4, int a5);
int FUN_8c0badc4(int a4);
int FUN_8c0b2dd4(int a4);
int FUN_8c0c1bd4(int a4, int a5, int a6);
int FUN_8c0c2c54(void);
int FUN_8c0c2c60(void);
int FUN_8c0c1be0(int a4, int a5, int a6, int a7);
int FUN_8c0c2c6c(int a4);
int FUN_8c0c2c84(int a4);
int FUN_8c0c2c90(int a4);
int FUN_8c0c2c9c(void);
int FUN_8c0c3264(void);
int FUN_8c0c3270(void);
float FUN_8c0c327c(void);
int FUN_8c0c41dc(int a4);
int FUN_8c0c4bd4(void);
int thunk_FUN_8c0c50c0(int a4, int a5, int a6, int a7);
int FUN_8c0c54c0(int a4);
int FUN_8c0c54cc(int a4);
int FUN_8c0cbb24(void);
int FUN_8c0c1790(int a4, int a5, int a6, int a7, float f4, float f5);
int FUN_8c0c1784(int a4, int a5, int a6, float f4, float f5, float f6);
int FUN_8c0c1760(int a4, int a5, int a6, float f4);
int thunk_FUN_8c0cac1c(int a4, int a5, int a6, int a7);
int FUN_8c0cf01c(int a4);
int thunk_FUN_8c02e4f4(int a4, int a5, int a6, int a7);
int FUN_8c0ce2d0(void);
int FUN_8c0d1340(void);
int FUN_8c0d1448(void);
int thunk_FUN_8c0fd5e0(int a4, int a5, int a6, int a7);
int thunk_FUN_8c0fd62c(int a4, int a5, int a6, int a7);
int thunk_FUN_8c1001ec(int a4, int a5, int a6, int a7);
int FUN_8c0d03a8(void);
int thunk_FUN_8c100238(int a4, int a5, int a6, int a7);
int FUN_8c0d714c(void);
int FUN_8c0dd070(int a4);
int FUN_8c0dd078(int a4);
int FUN_8c0ddc4c(int a4);
int FUN_8c0de1dc(int a4);
int FUN_8c0de40c(void);
int FUN_8c0de3ec(int a4);
int FUN_8c0dfa7c(int a4);
int thunk_FUN_8c0cbb18(void);
int FUN_8c0e4fdc(int a4, int a5, int a6, int a7, float f4, float f5);
int FUN_8c0e4fb8(int a4, int a5, int a6, int a7, float f4, float f5);
int FUN_8c0e4fe8(int a4, int a5, int a6, int a7, float f4, float f5);
int FUN_8c0e4fd0(int a4, int a5, int a6, int a7, float f4, float f5);
int FUN_8c0e4ff4(int a4, int a5, int a6, int a7, float f4, float f5);
int FUN_8c0e5310(int a4, int a5, int a6, int a7, float f4, float f5);
int FUN_8c0e4fc4(int a4, int a5, int a6, int a7, float f4, float f5);
int FUN_8c0e531c(int a4, int a5, int a6, int a7, float f4, float f5);
int thunk_FUN_8c02d738(int a4);
int FUN_8c0e5328(int a4, int a5, int a6, int a7, float f4, float f5);
int FUN_8c0e6e40(void);
int FUN_8c0e6e4c(int a4);
int FUN_8c0e6e58(int a4);
int FUN_8c0e5334(int a4, int a5, int a6, int a7, float f4, float f5);
int FUN_8c0ea1ac(void);
int FUN_8c0ea1b8(void);
int FUN_8c0ea1c4(int a4);
int FUN_8c0ea1d0(int a4);
int FUN_8c0ed774(int a4);
int thunk_FUN_8c0b23e8(int a4, int a5, int a6, int a7);
int FUN_8c0e5340(int a4, int a5, int a6, int a7, float f4, float f5);
int FUN_8c0e534c(int a4, int a5, int a6, int a7, float f4, float f5);
int thunk_FUN_8c0fcff0(int a4, float f4, float f5);
int FUN_8c101e24(void);
int FUN_8c0fdab4(void);
float FUN_8c104fac(float f4);
int thunk_FUN_8c10037c(int a4, int a5, int a6, int a7);
int thunk_FUN_8c0fdcec(int a4, int a5, int a6, int a7);
int thunk_FUN_8c0fdac0(int a4, int a5, int a6, int a7);
int thunk_FUN_8c0fdbc4(int a4, int a5, int a6, int a7);
int mwRnaIsOvrflw(int a4);
int mwRnaClearOvrflwFlg(int a4);
void mwSndBufDestroy(int a4);
int mwRnaEntryErrFunc(int a4, int a5);
int mwSbGetVol(int a4);
int mwlSbGetDrctLvl(int a4);
int FUN_8c220baa(void);
int kmiVerifyWriteRegister(int a4, int a5);
int kmiReadRegister(int a4);
int kmiGetSysConfigFlag(void);
void njControl3D(int a4);
void FUN_8c27314e(int a4);
int FUN_8c2767a8(void);
int FUN_8c285128(void);
void kdSetGunCallback(int a4);
int FUN_8c28a9e6(int a4);
int FUN_8c28bf56(int a4);
int buGetVersion(void);
void buSetPrintFunc(int a4);
int buIsReady(int a4);
int buSetCompleteCallback(int a4);
int buSetProgressCallback(int a4);
int buSetRetryCount(int a4);
int buSetCallbackParam(int a4);
int buIsFormat(int a4);
int vmsfs_c_synch(void);
int vmsfb_sleep(void);
int FUN_8c298704(int a4);
int FUN_8c298766(int a4);
int FUN_8c298834(int a4);
int FUN_8c29883a(int a4);
int thunk_FUN_8c21f444(int a4);
int FUN_8c29b180(void);
int FUN_8c29b8be(int a4, int a5);
int FUN_8c29b8ca(int a4, int a5);
int FUN_8c29b990(int a4);
void FUN_8c29bd0c(int a4, int a5, int a6);
int FUN_8c29c6cc(int a4);
int FUN_8c29c716(int a4, int a5);
int FUN_8c29c816(int a4, int a5);
int FUN_8c29c910(int a4, int a5);
int FUN_8c29c91a(int a4, int a5);
int FUN_8c29c920(int a4);
int ADXAMP_Stop(int a4);
int thunk_FUN_8c28758a(void);
int thunk_FUN_8c287258(int a4);
int thunk_FUN_8c287270(int a4);
int thunk_FUN_8c286cfa(int a4, int a5);
int sdPstmResetPrmMw(int a4, int a5);
int sdPstmSetDrctLevMw(int a4, int a5, int a6);
int sdPstmSetUseChMw(int a4, int a5);
int sdPstmSetPanMw(int a4, int a5, int a6, int a7);
int sdPstmSetPitchMw(int a4, int a5, int a6, int a7);
int sbGamePlayerMotionGetAngY(void);
void FUN_8c02e524(void);
void FUN_8c02ec40(void);
void FUN_8c03a584(void);
void FUN_8c03c9e8(void);
void FUN_8c03c9ec(void);
void FUN_8c03c9fc(void);
void FUN_8c03ca0c(void);
void FUN_8c051094(void);
void FUN_8c05a0e4(void);
void FUN_8c05a0e8(void);
void FUN_8c05a4d8(void);
void FUN_8c05a634(void);
void FUN_8c05a4dc(void);
void FUN_8c05da00(void);
void FUN_8c05da04(void);
void FUN_8c05ddd8(void);
void FUN_8c05df54(void);
void FUN_8c05df78(void);
void FUN_8c05df7c(void);
void FUN_8c069ab8(void);
void FUN_8c069bc0(void);
void FUN_8c069c34(void);
void FUN_8c069bc4(void);
void FUN_8c069c38(void);
void FUN_8c069d7c(void);
void FUN_8c069d80(void);
void FUN_8c06b208(void);
void FUN_8c06b204(void);
void FUN_8c06be90(void);
void FUN_8c06be94(void);
void FUN_8c06f82c(void);
void FUN_8c096598(void);
void FUN_8c09659c(void);
void FUN_8c0b11f8(void);
void FUN_8c0cab48(void);
void FUN_8c0cab4c(void);
void FUN_8c0cff2c(void);
void FUN_8c0cffa4(void);
void FUN_8c0d12a0(void);
void FUN_8c0d12a4(void);
void FUN_8c0d1358(void);
void FUN_8c0db004(void);
void FUN_8c0db008(void);
int FUN_8c0db4c4(int a4);
void FUN_8c0ec918(void);
int FUN_8c0f2e0c(void);
int FUN_8c21e31a(int a4);
int FUN_8c21e31e(int a4);
int FUN_8c21e322(int a4);
void FUN_8c21e32c(void);
void mwlRnaClearBuf(void);
void mwRnaInitCs(void);
void mwRnaFinishCs(void);
int mwSndBufGetNo(int a4);
void mwSbSetSfreq(int a4, int a5);
int mwSbGetSfreq(int a4);
void mwSbSetBitPerSmpl(int a4, int a5);
void SJMEM_Error(void);
void kmiUnloadDevice(void);
void kmiCheckRenderer(void);
int kmiInitTimer(void);
void kmiModuleInitialize(void);
void kmiInitRenderer(void);
void FUN_8c27c7b8(int a4, int a5);
void FUN_8c27cc7c(void);
void kmiFastTA(void);
void kmiFastTADirect(void);
int FUN_8c284540(void);
int FUN_8c284544(void);
int thunk_FUN_8c28465c(int a4, int a5, int a6);
int thunk_FUN_8c28468e(int a4, int a5, int a6);
int thunk_FUN_8c2866d8(int a4, int a5);
int buRemount(int a4);
void vmsio_exit(void);
int vmsfs_stat(void);
int FUN_8c2949d4(void);
int FUN_8c29870e(int a4);
int FUN_8c29875a(int a4);
int FUN_8c29877c(int a4);
int buInterruptHandler(void);
void FUN_8c29b1dc(void);
int FUN_8c29b3d0(int a4);
void FUN_8c29b3d4(int a4, int a5);
void FUN_8c29b3e4(int a4, int a5);
int FUN_8c29b896(int a4);
void FUN_8c29b89a(int a4, int a5);
void FUN_8c29b8b6(int a4, int a5);
void FUN_8c29b9f2(void);
int FUN_8c29bf0c(int a4);
int FUN_8c29c522(int a4);
void FUN_8c29d650(void);
int FUN_8c29da52(int a4);
int FUN_8c29dac8(int a4);
int ADXAMP_GetStat(int a4);
void FUN_8c29e494(int a4, int a5);
void FUN_8c29e574(void);
void FUN_8c29e578(void);
int vmsfs_c_fiber2(int a4, int a5, int a6);
int vmsfs_c_fiber0(int a4, int a5, int a6);
int vmsfs_c_fiber1(int a4, int a5, int a6);
int vmsfs_c_fiber5(int a4, int a5, int a6);
int vmsfs_c_fiber3(int a4, int a5, int a6);
int vmsfs_c_fiber4(int a4, int a5, int a6);
int vmsfs_c_fiber7(int a4, int a5, int a6);

int FUN_8c0278f0(int a4)
{
    if (a4 != 0) {
        return ((((struct oB8_int *)(a4))->v));
    }
    return 0x0;
}

int FUN_8c04dd5c(int a4, int a5)
{
    *(unsigned int *)(((a5 << 2) + 0x8C2C6F04)) = 0x0;
    return FUN_8c04dd74(a4, a5);
}

int FUN_8c04dc24(int a4, int a5)
{
    *(unsigned int *)(((a5 << 2) + 0x8C2C6F04)) = 0x1;
    return FUN_8c04dc3c(a4, a5);
}

int FUN_8c08eb80(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o60C_int *)(a4))->v);
    t1 = 0x60C;
    if (t0 != 0) {
        *(unsigned int *)((t0 + 0x0)) = 0x2;
        t1 = 0x2;
    }
    return t1;
}

int FUN_8c09b4d8(void)
{
    (((struct o0_uint *)0x8C2C7968)->v) = 0x0;
    (((struct o4_uint *)0x8C2C7968)->v) = 0x0;
    (((struct o8_uint *)0x8C2C7968)->v) = 0x0;
    return 0x8C2C7970;
}

int FUN_8c0badd0(float f4, float f5, float f6)
{
    (((struct o0_float *)0x8C1CE6F0)->v) = f4;
    (((struct o4_float *)0x8C1CE6F0)->v) = f5;
    (((struct o8_float *)0x8C1CE6F0)->v) = f6;
    return 0x8C1CE6F4;
}

int FUN_8c0c25c8(void)
{
    *(unsigned int *)0x8C2E6568 = 0x0;
    *(unsigned int *)0x8C2E5CA4 = 0x0;
    *(unsigned int *)0x8C2E59D0 = 0x0;
    return 0x8C2E59D0;
}

int FUN_8c0c5728(int a4)
{
    return FUN_8c0c5b64(a4, ((((struct oBC_int *)(a4))->v)), ((((struct o100_int *)(((((struct oB8_int *)(a4))->v))))->v)));
}

int FUN_8c0c85a8(void)
{
    return (*(int *)(((FUN_8c0c89b0()) + 0x4)));
}

int FUN_8c0c7b54(int a4, int a5, int a6)
{
    *(unsigned int *)((a4 + 0x0)) = (((*(int *)((a4 + 0x0))) + a6) - a5);
    return FUN_8c0c7d74((*(int *)((a4 + 0x0))), a6);
}

int FUN_8c0c85bc(void)
{
    return (*(int *)(((FUN_8c0c89b0()) + 0x24)));
}

int FUN_8c0c8600(void)
{
    return (*(int *)(((FUN_8c0c89b0()) + 0x14)));
}

int FUN_8c0c8614(void)
{
    return (*(int *)(((FUN_8c0c89b0()) + 0x34)));
}

int FUN_8c0c87d4(void)
{
    return (*(int *)(((FUN_8c0c89f4()) + 0x4)));
}

int FUN_8c0c87e8(void)
{
    return (*(int *)(((FUN_8c0c89f4()) + 0x24)));
}

int FUN_8c0c8810(void)
{
    return (*(int *)(((FUN_8c0c89f4()) + 0x34)));
}

int FUN_8c0c87fc(void)
{
    return (*(int *)(((FUN_8c0c89f4()) + 0x14)));
}

int FUN_8c0c9e50(void)
{
    *(unsigned int *)0x8C2CC3E4 = 0x0;
    *(unsigned int *)0x8C2CBCB0 = 0x0;
    *(unsigned int *)0x8C2CBBE0 = 0x0;
    return 0x8C2CBBE0;
}

int jtAfterImageInit(void)
{
    (((struct o8_uint *)0x8C2CBB1C)->v) = 0x0;
    (((struct o4_uint *)0x8C2CBB1C)->v) = 0x0;
    (((struct o0_uint *)0x8C2CBB1C)->v) = 0x0;
    return 0x8C2CBB1C;
}

int FUN_8c0db62c(int a4, int a5)
{
    *(unsigned int *)(((a5 << 2) + 0x8C2FE5CC)) = 0x1;
    return FUN_8c0db644(a4, a5);
}

int FUN_8c0db244(int a4, int a5)
{
    *(unsigned int *)(((a5 << 2) + 0x8C2FE5A4)) = 0x1;
    return FUN_8c0db25c(a4, a5);
}

int FUN_8c0db384(int a4, int a5)
{
    *(unsigned int *)(((a5 << 2) + 0x8C2FE5A4)) = 0x0;
    return FUN_8c0db39c(a4, a5);
}

int jtTunnelInit(void)
{
    (((struct o0_uint *)0x8C2CBB00)->v) = 0x0;
    (((struct o14_uint *)0x8C2CBB00)->v) = 0x0;
    (((struct o4_uint *)0x8C2CBB00)->v) = 0x0;
    return 0x8C2CBB04;
}

int FUN_8c0db76c(int a4, int a5)
{
    *(unsigned int *)(((a5 << 2) + 0x8C2FE5CC)) = 0x0;
    return FUN_8c0db784(a4, a5);
}

int FUN_8c0f2d04(int a4)
{
    (((struct o78_uint *)(a4))->v) = ((((struct o74_int *)(((((struct o9C_int *)(a4))->v))))->v));
    return 0x2;
}

int FUN_8c2259de(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = a4;
    t1 = a5;
    t2 = ((unsigned int)a6 >> 2);
    for (;;) {
        t3 = *(int *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        t2 = (t2 - 0x1);
        *(unsigned int *)((t0 + 0x0)) = t3;
        t0 = (t0 + 0x4);
        if (t2 == 0) {
            break;
        }
    }
    return t3;
}

void kmiWaitVlank(void)
{
    register int t0;

    t0 = *(int *)0x8C32F84C;
    for (;;) {
        if (t0 != (*(int *)0x8C32F84C)) {
            break;
        }
    }
}

int kmSetBorderColor(Stk4 s)
{
    kmiWriteRegister(0x40, s.w[0]);
    return 0x0;
}

int kmSetFogVertexColor(Stk4 s)
{
    kmiWriteRegister(0xB4, s.w[0]);
    return 0x0;
}

int njCnkSetEasyLightColor(float f4, float f5, float f6)
{
    (((struct o0_float *)0x8C2AFE04)->v) = f4;
    (((struct o4_float *)0x8C2AFE04)->v) = f5;
    (((struct o8_float *)0x8C2AFE04)->v) = f6;
    return 0xC;
}

int njCnkSetSimpleLightColor(float f4, float f5, float f6)
{
    (((struct o0_float *)0x8C2AFE24)->v) = f4;
    (((struct o4_float *)0x8C2AFE24)->v) = f5;
    (((struct o8_float *)0x8C2AFE24)->v) = f6;
    return 0xC;
}

float FUN_8c27c4cc(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    float u3[4];
    float u4[4];

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o4_float *)((a4 + 0x4)))->v);
    u3[0] = u0;
    u3[1] = u1;
    u3[2] = u2;
    u3[3] = 0.0f;
    u4[0] = u0;
    u4[1] = u1;
    u4[2] = u2;
    u4[3] = 0.0f;
    return _builtin_sqrtf((_builtin_fipr(u3, u4)));
}

int FUN_8c27594c(void)
{
    FUN_8c27807c((*(int *)0x8C330A40));
    return njSetkmPointer();
}

int FUN_8c2764fc(void)
{
    FUN_8c27807c((*(int *)0x8C330A44));
    return njSetkmPointer();
}

int AvepppSetDisconnectScript(int a4)
{
    register int t0;

    for (t0 = 0; ; t0++) { *(unsigned char *)(0x8C32FE98 + t0) = *(unsigned char *)(a4 + t0); if (*(unsigned char *)(a4 + t0) == 0) break; }
    return 0x8C32FE98;
}

int kdSetHandler(int a4, int a5)
{
    register int t0;

    if ((unsigned int)a4 <= (unsigned int)0x1F) {
        *(unsigned int *)(((a4 << 2) + 0x8C338D78)) = a5;
        t0 = 0x8C338D78;
    }
    return t0;
}

int FUN_8c28506a(void)
{
    return (FUN_8c284548(0x16, 0x0));
}

int FUN_8c284fc8(void)
{
    return (FUN_8c284548(0x18, 0x0));
}

int syHwCacheFinish(int a4, int a5, int a6, int a7)
{
    return ((int (*)(int, int, int, int))(0xAC28E626))(0xAC28E626, a5, a6, a7);
}

void FUN_8c290868(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = a4;
    t1 = a5;
    t2 = ((unsigned int)a6 >> 2);
    for (;;) {
        t3 = *(int *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        t2 = (t2 - 0x1);
        *(unsigned int *)((t0 + 0x0)) = t3;
        t0 = (t0 + 0x4);
        if (t2 == 0) {
            break;
        }
    }
}

int vmsfs_c_getstate(int a4)
{
    return (*(int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8) + 0x4)));
}

void vmsfs_c_setfunc(int a4, int a5)
{
    *(unsigned int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8) + 0x8)) = a5;
}

int ADXB_ExecOneAiff(int a4)
{
    if (((((struct oAA_short *)(a4))->v)) == 1) {
        return ADXB_ExecOneAiff8(a4);
    }
    return ADXB_ExecOneAiff16(a4);
}

int FUN_8c29b0b2(int a4)
{
    return FUN_8c29e142(((((struct o94_int *)(a4))->v)));
}

int FUN_8c29b972(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(int *)((a4 + 0x4));
    return ((int (*)(int, int, int, int))(0x8C298778))(t0, a5, a6, a7);
}

int FUN_8c0208e4(int a4)
{
    return (*(int *)((0x8C10BA94 + ((a4 << 2) << 2))));
}

int FUN_8c0208d0(int a4)
{
    return (*(int *)((0x8C10BA90 + ((a4 << 2) << 2))));
}

int FUN_8c02cfb4(int a4)
{
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = 0x1;
    return 0x6C;
}

int FUN_8c05eaa8(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x2;
    (((struct o27C_uint *)(a4))->v) = 0x9;
    return 0x27C;
}

int FUN_8c06d8f4(int a4)
{
    (((struct o80_uint *)(a4))->v) = 0x9;
    (((struct o610_uint *)(a4))->v) = 0x0;
    return 0x610;
}

int FUN_8c0b408c(int a4)
{
    register int t0;
    register int t1;

    if (a4 != 0) {
        t0 = *(int *)((a4 + 0x0));
        *(unsigned int *)((a4 + 0x0)) = (t0 | 0x1);
        t1 = (t0 | 0x1);
    }
    return t1;
}

int FUN_8c0b409c(int a4)
{
    register int t0;
    register int t1;

    if (a4 != 0) {
        t0 = *(int *)((a4 + 0x0));
        *(unsigned int *)((a4 + 0x0)) = (t0 | 0x3);
        t1 = (t0 | 0x3);
    }
    return t1;
}

int FUN_8c0c58d0(int a4, int a5)
{
    register int t0;

    t0 = *(int *)((a4 + 0x4));
    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((a5 + 0x4)) = t0;
    t0 = *(int *)((a4 + 0x8));
    *(unsigned int *)((a5 + 0x8)) = t0;
    return t0;
}

int FUN_8c0ef6f4(int a4, int a5)
{
    return (*(int *)(((*(int *)(((a4 << 2) + 0x8C1E6EBC))) + (a5 << 2))));
}

int FUN_8c1008c8(void)
{
    (((struct o0_uint *)0x8C21DA50)->v) = 0x0;
    (((struct o10_uint *)0x8C21DA50)->v) = 0x0;
    (((struct o20_uint *)0x8C21DA50)->v) = 0x0;
    (((struct o30_uint *)0x8C21DA50)->v) = 0x0;
    return 0x0;
}

void jtTranslate(float f4, float f5, float f6)
{
    float u0[4];
    float u1[16];

    u0[0] = f4;
    u0[1] = f5;
    u0[2] = f6;
    u0[3] = 1.0f;
    _builtin_ftrv(u0, u0);
    _builtin_st_ext((float (*)[4])u1);
    u1[12] = u0[0];
    u1[13] = u0[1];
    u1[14] = u0[2];
    u1[15] = u0[3];
    _builtin_ld_ext((float (*)[4])u1);
}

void SJRBF_Reset(int a4)
{
    *(unsigned int *)((a4 + 0xC)) = 0x0;
    *(unsigned int *)((a4 + 0x10)) = (*(int *)((a4 + 0x20)));
    *(unsigned int *)((a4 + 0x14)) = 0x0;
    *(unsigned int *)((a4 + 0x18)) = 0x0;
}

int mwlSbGetPitch(int a4, int a5, int a6)
{
    *(unsigned int *)((a5 + 0x0)) = ((((struct o5C_int *)(a4))->v));
    *(unsigned int *)((a6 + 0x0)) = ((((struct o60_int *)(a4))->v));
    return 0x60;
}

int mwlSbGetFx(int a4, int a5, int a6)
{
    *(unsigned int *)((a5 + 0x0)) = ((((struct o54_int *)(a4))->v));
    *(unsigned int *)((a6 + 0x0)) = ((((struct o58_int *)(a4))->v));
    return 0x58;
}

int kmiGetDstVertexBuffer(void)
{
    return (((*(int *)0x8C32FBAC) << 2) + (*(int *)0x8C32FB4C));
}

int njCnkSetEasyLightIntensity(float f4, float f5)
{
    (((struct o0_float *)0x8C330A54)->v) = (-f4);
    (((struct o4_float *)0x8C330A54)->v) = f5;
    return 0x10;
}

int njCnkSetSimpleLightIntensity(float f4, float f5)
{
    (((struct o0_float *)0x8C330A94)->v) = (-f4);
    (((struct o4_float *)0x8C330A94)->v) = f5;
    return 0x10;
}

int FUN_8c27a468(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = a4;
    t1 = a5;
    t2 = a6;
    for (;;) {
        t3 = *(int *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        t2 = (t2 - 0x1);
        *(unsigned int *)((t0 + 0x0)) = t3;
        t0 = (t0 + 0x4);
        if (t2 == 0) {
            break;
        }
    }
    return t3;
}

int FUN_8c27a488(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = a4;
    t1 = a5;
    t2 = a6;
    for (;;) {
        t3 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        t2 = (t2 - 0x1);
        *(unsigned char *)((t0 + 0x0)) = t3;
        t0 = (t0 + 0x1);
        if (t2 == 0) {
            break;
        }
    }
    return t3;
}

float FUN_8c27c4e0(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    float u3[4];
    float u4[4];

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o4_float *)((a4 + 0x4)))->v);
    u3[0] = u0;
    u3[1] = u1;
    u3[2] = u2;
    u3[3] = 0.0f;
    u4[0] = u0;
    u4[1] = u1;
    u4[2] = u2;
    u4[3] = 0.0f;
    return (_builtin_fipr(u3, u4));
}

void FUN_8c27c8ac(int a4, int a5, int a6, int a7, int a8)
{
    *(unsigned int *)((a4 + 0x0)) = a5;
    *(unsigned int *)((a4 + 0x10)) = a7;
    *(unsigned int *)((a4 + 0x14)) = a8;
    *(unsigned int *)((a4 + 0x4)) = (a6 << 16);
}

int FUN_8c285018(int a4, int a5)
{
    return (FUN_8c2845d4(a4, a5));
}

int FUN_8c2850d6(int a4, int a5)
{
    FUN_8c284570(a4, a5);
    return 0x1;
}

int FUN_8c28ca7c(int a4)
{
    register int t0;

    t0 = *(volatile int *)0xA05F688C;
    *(unsigned int *)((a4 + 0x0)) = ((((t0 & 1) == 0)) ? 1 : 0);
    return 0x0;
}

int FUN_8c28d0c4(int a4)
{
    register int t0;

    t0 = *(volatile int *)0xA05F688C;
    *(unsigned int *)((a4 + 0x0)) = ((((t0 & 16) == 0)) ? 1 : 0);
    return 0x0;
}

int njCnkSetTinyLightIntensity(float f4, float f5)
{
    (((struct o0_float *)0x8C346B14)->v) = (-f4);
    (((struct o4_float *)0x8C346B14)->v) = f5;
    return 0x10;
}

void FUN_8c2987d2(int a4)
{
    if ((*(int *)((a4 + 0x4))) == 0) {
        *(unsigned int *)((a4 + 0x4)) = 0x1;
    }
}

int FUN_8c29b0f0(int a4)
{
    return FUN_8c29def2(((((struct o94_int *)(a4))->v)));
}

int FUN_8c29daba(int a4)
{
    register int t0;

    t0 = *(int *)((a4 + 0xC));
    if (t0 == 3) {
        *(unsigned int *)((a4 + 0xC)) = 0x0;
    }
    return t0;
}

int FUN_8c020958(int a4)
{
    return (*(int *)(((((((struct o1D4_int *)(a4))->v)) << 2) + 0x8C10E6C0)));
}

int FUN_8c02cd24(int a4)
{
    return (0x8C2C4B3C + (a4 * 0x4C));
}

int FUN_8c036240(int a4, float f4, float f5)
{
    (((struct o70_float *)(a4))->v) = f4;
    (((struct o74_float *)(a4))->v) = f5;
    return (a4 + 0x70);
}

int FUN_8c05d3e8(int a4, int a5)
{
    return FUN_8c05d570(a4, (*(int *)(((a5 << 2) + 0x8C195C28))));
}

int FUN_8c05dcec(int a4, int a5)
{
    (((struct o0_uint *)0x8C2C6FA8)->v) = a5;
    (((struct o4_uint *)0x8C2C6FA8)->v) = 0x0;
    return 0x0;
}

int FUN_8c06fd84(int a4)
{
    return (signed char)(*(signed char *)(((*(int *)(((a4 << 2) + 0x8C1B63F4))) + 0x1)));
}

int FUN_8c0b129c(int a4, float f4, float f5)
{
    (((struct o18_float *)(a4))->v) = f4;
    (((struct o1C_float *)(a4))->v) = f5;
    return (a4 + 0x18);
}

int FUN_8c0c1d70(int a4)
{
    register int t0;

    t0 = *(int *)(((a4 << 2) + 0x8C1CF3F8));
    *(unsigned int *)0x8C1CF408 = t0;
    return t0;
}

int FUN_8c0c3e70(float f4, float f5)
{
    (((struct o4_float *)0x8C2E4A2C)->v) = (f4 * f4);
    (((struct o0_float *)0x8C2E4A2C)->v) = f5;
    return 0x8C2E4A2C;
}

int FUN_8c0c3720(void)
{
    *(unsigned int *)0x8C2E4AFC = 0x0;
    return FUN_8c0ddc58();
}

int FUN_8c0c3e84(float f4, float f5)
{
    (((struct o4_float *)0x8C2E4A18)->v) = (f4 * f4);
    (((struct o0_float *)0x8C2E4A18)->v) = f5;
    return 0x8C2E4A18;
}

int FUN_8c0c3e98(float f4, float f5)
{
    (((struct o4_float *)0x8C2E4A04)->v) = (f4 * f4);
    (((struct o0_float *)0x8C2E4A04)->v) = f5;
    return 0x8C2E4A04;
}

int FUN_8c0c79c4(void)
{
    (((struct o0_uint *)0x8C2CC880)->v) = 0x0;
    (((struct o4_uint *)0x8C2CC880)->v) = 0x0;
    return 0x8C2CC884;
}

int FUN_8c0c967c(void)
{
    *(unsigned int *)0x8C2CC78C = 0x0;
    *(unsigned int *)0x8C2CC5F8 = 0x0;
    return 0x8C2CC5F8;
}

int FUN_8c0ceb0c(int a4, int a5)
{
    (((struct o74_uint *)(a4))->v) = a5;
    (((struct o70_uint *)(a4))->v) = 0x3;
    return 0x70;
}

int FUN_8c0cfbf4(int a4, int a5)
{
    (((struct o70_uint *)(a4))->v) = a5;
    (((struct o6C_uint *)(a4))->v) = 0x3;
    return 0x6C;
}

int FUN_8c0dfa88(void)
{
    (((struct o14_uint *)0x8C2CBB00)->v) = 0x0;
    (((struct o0_uint *)0x8C2CBB00)->v) = 0x0;
    return 0x8C2CBB00;
}

int FUN_8c0e6dd8(void)
{
    return FUN_8c021010(0xFF000000, -0.0480000004f);
}

int FUN_8c0e6df0(void)
{
    return FUN_8c021010(0xFF000000, 0.0480000004f);
}

int FUN_8c0ef9c8(int a4, int a5)
{
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o70_uint *)(a4))->v) = 0x0;
    return 0x70;
}

int FUN_8c105004(float f4)
{
    return jtArcTan(_builtin_sqrtf((1.0f - ((f4 * f4)))), f4);
}

void mwSndBufSetNo(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x4)) = a5;
}

int mwSbGetPan(int a4, int a5)
{
    return (*(int *)(((a4 + 0x4C) + (a5 << 2))));
}

int kmfSetVertexBufferBaseAddress(int a4, int a5)
{
    (((struct o0_uint *)0x8C32F91C)->v) = a4;
    (((struct o4_uint *)0x8C32F91C)->v) = a5;
    return 0x0;
}

int kmiAddSysConfigFlag(int a4)
{
    register int t0;

    t0 = *(int *)0x8C2AAEE8;
    *(unsigned int *)0x8C2AAEE8 = (t0 | a4);
    return (t0 | a4);
}

void njPrintSize(int a4)
{
    *(float *)0x8C32FC7C = (float)(unsigned short)a4;
}

void FUN_8c27c8ba(int a4, int a5, int a6, int a7)
{
    *(unsigned int *)((a4 + 0x0)) = a5;
    *(unsigned int *)((a4 + 0x4)) = a7;
    *(unsigned int *)((a4 + 0x8)) = a6;
}

int FUN_8c27d90c(int a4)
{
    register int t0;

    t0 = *(volatile int *)0xA05F688C;
    *(unsigned int *)((a4 + 0x0)) = ((((t0 & 32) == 0)) ? 1 : 0);
    return t0;
}

int FUN_8c284548(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x0);
}

int FUN_8c284570(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x2);
}

int FUN_8c28455c(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x1);
}

int FUN_8c284598(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x4);
}

int FUN_8c284584(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x3);
}

int FUN_8c2845c0(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x6);
}

int FUN_8c2845d4(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x7);
}

int FUN_8c28a9f0(void)
{
    (((struct o10F4_uint *)((*(int *)0x8C33AB34)))->v) = 0xA05F6C00;
    return 0x10F4;
}

int FUN_8c29b8d6(int a4)
{
    return FUN_8c298704((*(int *)((a4 + 0x4))));
}

int FUN_8c29b8ee(int a4)
{
    return FUN_8c29870e((*(int *)((a4 + 0x4))));
}

int FUN_8c29b8fa(int a4)
{
    return ADXB_GetOutBps((*(int *)((a4 + 0x4))));
}

int FUN_8c29b91e(int a4)
{
    return FUN_8c29875a((*(int *)((a4 + 0x4))));
}

int FUN_8c29b936(int a4)
{
    return FUN_8c298766((*(int *)((a4 + 0x4))));
}

int FUN_8c29c6ae(int a4, int a5)
{
    return (*(short *)(((a4 + 0x42) + (a5 << 1))));
}

int FUN_8c0361dc(int a4)
{
    register int t0;

    t0 = *(int *)0x8C17A698;
    *(unsigned int *)0x8C17A698 = (t0 + a4);
    return (t0 + a4);
}

int FUN_8c03dcd0(int a4)
{
    *(unsigned int *)(((a4 << 2) + 0x8C2C5568)) = 0x1;
    return 0x8C2C5568;
}

int FUN_8c04237c(void)
{
    return ((((struct o40_int *)((*(int *)0x8C17FD40)))->v));
}

int FUN_8c04238c(void)
{
    return ((((struct o44_int *)((*(int *)0x8C17FD40)))->v));
}

int FUN_8c04239c(void)
{
    return ((((struct o48_int *)((*(int *)0x8C17FD40)))->v));
}

int FUN_8c0423ac(void)
{
    return ((((struct o4C_int *)((*(int *)0x8C17FD40)))->v));
}

int FUN_8c0423cc(void)
{
    return ((((struct o54_int *)((*(int *)0x8C17FD40)))->v));
}

int FUN_8c0423bc(void)
{
    return ((((struct o50_int *)((*(int *)0x8C17FD40)))->v));
}

int FUN_8c0423ec(void)
{
    return ((((struct o5C_int *)((*(int *)0x8C17FD40)))->v));
}

int FUN_8c0423dc(void)
{
    return ((((struct o58_int *)((*(int *)0x8C17FD40)))->v));
}

int FUN_8c0423fc(void)
{
    return ((((struct o60_int *)((*(int *)0x8C17FD40)))->v));
}

int FUN_8c04240c(void)
{
    return ((((struct o64_int *)((*(int *)0x8C17FD40)))->v));
}

int FUN_8c04241c(void)
{
    return ((((struct o68_int *)((*(int *)0x8C17FD40)))->v));
}

int FUN_8c04242c(void)
{
    return ((((struct o6C_int *)((*(int *)0x8C17FD40)))->v));
}

int FUN_8c042454(void)
{
    return ((*(int *)0x8C17FD40) + 0x88);
}

int FUN_8c04247c(void)
{
    return ((((struct oA0_int *)((*(int *)0x8C17FD40)))->v));
}

int FUN_8c042468(void)
{
    return ((*(int *)0x8C17FD40) + 0x94);
}

int FUN_8c042608(void)
{
    return ((((struct oD4_int *)((*(int *)0x8C17FD40)))->v));
}

int FUN_8c04261c(void)
{
    return ((((struct oD8_int *)((*(int *)0x8C17FD40)))->v));
}

int FUN_8c042630(void)
{
    return ((((struct oE0_int *)((*(int *)0x8C17FD40)))->v));
}

int FUN_8c042644(void)
{
    return ((((struct oE4_int *)((*(int *)0x8C17FD40)))->v));
}

int FUN_8c042658(void)
{
    return ((((struct oE8_int *)((*(int *)0x8C17FD40)))->v));
}

int FUN_8c04fb90(void)
{
    return _jtActionGetFreeID(0x958, 0x9EE);
}

int FUN_8c051d28(void)
{
    return _jtActionGetFreeID(0x8BD, 0x955);
}

int FUN_8c05ddc4(void)
{
    register int t0;

    t0 = *(int *)0x8C2FCA10;
    *(unsigned int *)0x8C2C6FB8 = t0;
    return t0;
}

int FUN_8c0701d8(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = (*(int *)0x8C2C7244);
    return 0x8C2C7248;
}

int FUN_8c0a07d0(void)
{
    return ((((struct o40_int *)((*(int *)0x8C1CA3E0)))->v));
}

int FUN_8c0a07e0(void)
{
    return ((((struct o44_int *)((*(int *)0x8C1CA3E0)))->v));
}

int FUN_8c0a07f0(void)
{
    return ((((struct o48_int *)((*(int *)0x8C1CA3E0)))->v));
}

int FUN_8c0b2b3c(int a4)
{
    return FUN_8c013e94(((((struct oDC_int *)(a4))->v)), 0x1E);
}

int FUN_8c0c3ccc(int a4, float f4)
{
    (((struct o4_uint *)0x8C2E4AB4)->v) = a4;
    (((struct o0_float *)0x8C2E4AB4)->v) = f4;
    return 0x8C2E4AB4;
}

int FUN_8c0c3ce0(int a4, float f4)
{
    (((struct o4_uint *)0x8C2E4A88)->v) = a4;
    (((struct o0_float *)0x8C2E4A88)->v) = f4;
    return 0x8C2E4A88;
}

int FUN_8c0c3cf4(int a4, float f4)
{
    (((struct o4_uint *)0x8C2E4A5C)->v) = a4;
    (((struct o0_float *)0x8C2E4A5C)->v) = f4;
    return 0x8C2E4A5C;
}

int FUN_8c0cbb08(void)
{
    return ((((*(int *)0x8C2FCA38) == 0)) ? 1 : 0);
}

int FUN_8c0cc860(float f4)
{
    return FUN_8c026c78((f4 / 30.0f));
}

int FUN_8c0cc838(void)
{
    return FUN_8c026c78(0.5f);
}

int FUN_8c0cc84c(void)
{
    return FUN_8c026c78(0.0399999991f);
}

int FUN_8c0cc824(void)
{
    return FUN_8c026cec(0.0399999991f);
}

int FUN_8c0cd520(void)
{
    return FUN_8c02cfb4((*(int *)0x8C2FCAF0));
}

int FUN_8c0cc874(void)
{
    return FUN_8c026cec(0.5f);
}

int FUN_8c0cc888(void)
{
    return FUN_8c026cec(0.0399999991f);
}

int FUN_8c0cc89c(float f4)
{
    return FUN_8c026cec((f4 / 30.0f));
}

int FUN_8c0de3f8(int a4, int a5)
{
    (((struct o4_uint *)0x8C2E4BBC)->v) = a4;
    (((struct o0_uint *)0x8C2E4BBC)->v) = a5;
    return 0x8C2E4BBC;
}

void mwRnaSetupSnd(int a4, int a5)
{
    (((struct o0_uint *)0x8C2A9128)->v) = a4;
    (((struct o4_uint *)0x8C2A9128)->v) = a5;
}

int mwSbFinish(void)
{
    return memset(0x8C302CE8, 0x0, 0x340);
}

void SJMEM_Reset(int a4)
{
    *(unsigned int *)((a4 + 0xC)) = (*(int *)((a4 + 0x18)));
    *(unsigned int *)((a4 + 0x10)) = 0x0;
}

int kmiFatalErrorEntry(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(int *)0x8C32F74C;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, a7);
}

int kmSetWaitVsyncCount(int a4)
{
    *(unsigned int *)0x8C32F6C0 = (a4 - 1);
    return 0x0;
}

int kmiWriteRegister(int a4, int a5)
{
    *(unsigned int *)(((a4 + 0xA05F8000) + 0x0)) = a5;
    return 0x1;
}

void FUN_8c272f22(int a4, int a5)
{
    (((struct o0_uint *)0x8C32FE14)->v) = a4;
    (((struct o4_uint *)0x8C32FE14)->v) = a5;
}

float FUN_8c272f90(int a4)
{
    iaFscaS((unsigned short)a4);
    return (iaFscaC((unsigned short)a4));
}

void FUN_8c27c4f4(float f4, float f5)
{
    (((struct o0_float *)0x8C32FDCC)->v) = f4;
    (((struct o4_float *)0x8C32FDCC)->v) = f5;
}

float FUN_8c27f3ec(int a4)
{
    register float u0;
    register float u1;

    u0 = iaFscaS((unsigned short)a4);
    u1 = iaFscaC((unsigned short)a4);
    return (u0 / u1);
}

int FUN_8c280950(int a4, int a5)
{
    *(unsigned char *)((a5 + 0x0)) = a4;
    *(unsigned char *)((a5 + 0x1)) = ((unsigned int)a4 >> 8);
    return ((unsigned int)a4 >> 8);
}

int FUN_8c287728(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)0x8C0000B0;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, 0x0);
}

int FUN_8c287750(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)0x8C0000B0;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, 0x3);
}

int syCfgExit(void)
{
    *(unsigned int *)0x8C2AF3F8 = 0x0;
    return 0x0;
}

int FUN_8c28d704(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)0x8C0000B8;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, 0x0);
}

int FUN_8c28d718(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)0x8C0000B8;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, 0x1);
}

int FUN_8c28d72c(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)0x8C0000B8;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, 0x2);
}

int FUN_8c28d740(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)0x8C0000B8;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, 0x3);
}

int FUN_8c2986ec(int a4, int a5, int a6)
{
    (((struct o88_uint *)(a4))->v) = a5;
    (((struct o8C_uint *)(a4))->v) = a6;
    return 0x8C;
}

void FUN_8c29a0ec(void)
{
    register int t0;

    t0 = 0xC350;
    for (;;) {
        t0 = (t0 - 0x1);
        if (t0 == 0) {
            break;
        }
    }
}

int ADXF_GetPtinfoSize(int a4)
{
    return (*(int *)(((*(int *)(((a4 << 2) + 0x8C3474D0))) + 0x4)));
}

int FUN_8c29b270(void)
{
    return memset(0x8C34C9F8, 0x0, 0x4E0);
}

int FUN_8c29b8ac(int a4, int a5, int a6)
{
    (((struct o48_uint *)(a4))->v) = a5;
    (((struct o4C_uint *)(a4))->v) = a6;
    return 0x4C;
}

void FUN_8c29bd32(void)
{
    *(unsigned int *)0x8C2AFCEC = ((*(int *)0x8C2AFCEC) + 0x1);
}

int FUN_8c29d9a0(void)
{
    return memset(0x8C34DB58, 0x0, 0x1A0);
}

void FUN_8c29ff16(void)
{
    *(unsigned int *)0x8C2AFD78 = ((*(int *)0x8C2AFD78) + 0x1);
}

int FUN_8c0237d0(int a4)
{
    (((struct oE8_uint *)(a4))->v) = 0x0;
    return 0xE8;
}

int FUN_8c02d7dc(void)
{
    return FUN_8c02d5bc(0xAF);
}

int FUN_8c02f7d8(int a4)
{
    return (*(int *)(((a4 << 2) + 0x8C174E68)));
}

int FUN_8c031d54(int a4)
{
    return (*(int *)(((a4 << 2) + 0x8C177C40)));
}

int FUN_8c0361d0(void)
{
    *(unsigned int *)0x8C17A698 = 0x0;
    return 0x0;
}

int FUN_8c039c48(int a4)
{
    return (*(int *)(((a4 << 2) + 0x8C17AA18)));
}

int FUN_8c03dce0(int a4)
{
    return (*(int *)(((a4 << 2) + 0x8C2C5568)));
}

int FUN_8c0422d4(void)
{
    return (*(int *)(((*(int *)0x8C17FD40) + 0x8)));
}

int FUN_8c0422e0(void)
{
    return (*(int *)(((*(int *)0x8C17FD40) + 0xC)));
}

int FUN_8c0422f8(void)
{
    return (*(int *)(((*(int *)0x8C17FD40) + 0x14)));
}

int FUN_8c0422ec(void)
{
    return (*(int *)(((*(int *)0x8C17FD40) + 0x10)));
}

int FUN_8c042304(void)
{
    return (*(int *)(((*(int *)0x8C17FD40) + 0x18)));
}

int FUN_8c042310(void)
{
    return (*(int *)(((*(int *)0x8C17FD40) + 0x1C)));
}

int FUN_8c04231c(void)
{
    return (*(int *)(((*(int *)0x8C17FD40) + 0x20)));
}

int FUN_8c042328(void)
{
    return (*(int *)(((*(int *)0x8C17FD40) + 0x24)));
}

int FUN_8c042334(void)
{
    return (*(int *)(((*(int *)0x8C17FD40) + 0x28)));
}

int FUN_8c042340(void)
{
    return (*(int *)(((*(int *)0x8C17FD40) + 0x2C)));
}

int FUN_8c04234c(void)
{
    return (*(int *)(((*(int *)0x8C17FD40) + 0x30)));
}

int FUN_8c042358(void)
{
    return (*(int *)(((*(int *)0x8C17FD40) + 0x34)));
}

int FUN_8c042364(void)
{
    return (*(int *)(((*(int *)0x8C17FD40) + 0x38)));
}

int FUN_8c042370(void)
{
    return (*(int *)(((*(int *)0x8C17FD40) + 0x3C)));
}

int FUN_8c04243c(void)
{
    return ((*(int *)0x8C17FD40) + 0x70);
}

int FUN_8c042448(void)
{
    return ((*(int *)0x8C17FD40) + 0x7C);
}

int FUN_8c04ae58(int a4)
{
    (((struct o84_uint *)(a4))->v) = 0x0;
    return 0x84;
}

int FUN_8c04ae64(int a4)
{
    (((struct o84_uint *)(a4))->v) = 0x1;
    return 0x84;
}

int FUN_8c04dabc(void)
{
    *(unsigned int *)0x8C2C6F20 = 0x1;
    return 0x1;
}

int FUN_8c04fb60(void)
{
    return (signed char)(*(signed char *)0x8C183C50);
}

int FUN_8c05aeb0(int a4)
{
    return (*(int *)(((a4 << 2) + 0x8C184290)));
}

int FUN_8c05b4d0(int a4)
{
    return FUN_8c05b69c(a4, 0x0, 0x6);
}

int FUN_8c05b4dc(int a4)
{
    return FUN_8c05b69c(a4, 0x0, 0x4);
}

int FUN_8c05b4e8(int a4)
{
    return FUN_8c05b69c(a4, 0x0, 0x5);
}

int FUN_8c05e350(int a4)
{
    return (*(int *)(((a4 << 2) + 0x8C2C6FE0)));
}

int FUN_8c069aac(void)
{
    *(unsigned int *)0x8C2C7028 = 0x0;
    return 0x0;
}

int FUN_8c096d8c(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x2;
    return 0x6C;
}

int FUN_8c0a0740(void)
{
    return (*(int *)(((*(int *)0x8C1CA3E0) + 0x10)));
}

int FUN_8c0a0758(void)
{
    return (*(int *)(((*(int *)0x8C1CA3E0) + 0x18)));
}

int FUN_8c0a074c(void)
{
    return (*(int *)(((*(int *)0x8C1CA3E0) + 0x14)));
}

int FUN_8c0a0764(void)
{
    return (*(int *)(((*(int *)0x8C1CA3E0) + 0x1C)));
}

int FUN_8c0a0770(void)
{
    return (*(int *)(((*(int *)0x8C1CA3E0) + 0x20)));
}

int FUN_8c0a0788(void)
{
    return (*(int *)(((*(int *)0x8C1CA3E0) + 0x28)));
}

int FUN_8c0a077c(void)
{
    return (*(int *)(((*(int *)0x8C1CA3E0) + 0x24)));
}

int FUN_8c0a0794(void)
{
    return (*(int *)(((*(int *)0x8C1CA3E0) + 0x2C)));
}

int FUN_8c0a07a0(void)
{
    return (*(int *)(((*(int *)0x8C1CA3E0) + 0x30)));
}

int FUN_8c0a07c4(void)
{
    return (*(int *)(((*(int *)0x8C1CA3E0) + 0x3C)));
}

int FUN_8c0a07ac(void)
{
    return (*(int *)(((*(int *)0x8C1CA3E0) + 0x34)));
}

int FUN_8c0a07b8(void)
{
    return (*(int *)(((*(int *)0x8C1CA3E0) + 0x38)));
}

int FUN_8c0b6fec(int a4, int a5)
{
    (((struct o0_uint *)0x8C2F7F5C)->v) = a4;
    (((struct o4_uint *)0x8C2F7F5C)->v) = a5;
    return 0x8C2F7F5C;
}

int FUN_8c0b4174(void)
{
    *(unsigned int *)0x8C2F7B40 = 0x1;
    return 0x1;
}

int FUN_8c0b8e58(void)
{
    *(unsigned int *)0x8C2F7F5C = 0x0;
    return 0x0;
}

int FUN_8c0c2c78(int a4, int a5)
{
    *(unsigned int *)(((a5 << 2) + 0x8C2E4B38)) = a4;
    return 0x8C2E4B38;
}

int FUN_8c0c2ca8(void)
{
    *(unsigned int *)0x8C2E4B14 = 0x0;
    return 0x0;
}

int FUN_8c0c2cb4(void)
{
    *(unsigned int *)0x8C2E4B14 = 0x1;
    return 0x1;
}

int FUN_8c0c42f8(void)
{
    *(unsigned int *)0x8C2FCA00 = 0x0;
    return 0x0;
}

int FUN_8c0c45cc(void)
{
    *(unsigned int *)0x8C2FCA04 = 0x0;
    return 0x0;
}

int FUN_8c0c9354(int a4)
{
    *(unsigned int *)((a4 + 0xFFFFFFE0)) = 0x0;
    return 0xFFFFFFE0;
}

int FUN_8c0cab5c(int a4, int a5)
{
    return FUN_8c0cabb0((*(int *)(((a5 + 0x4) + 0x0))));
}

int FUN_8c0cab50(int a4, int a5)
{
    return FUN_8c0cab8c((*(int *)(((a5 + 0x4) + 0x0))));
}

int FUN_8c0cab68(int a4, int a5)
{
    return FUN_8c0cabd4((*(int *)(((a5 + 0x4) + 0x0))));
}

int FUN_8c0cab74(int a4, int a5)
{
    return FUN_8c0cabf8((*(int *)(((a5 + 0x4) + 0x0))));
}

int FUN_8c0cbb18(void)
{
    *(unsigned int *)0x8C2FCA3C = 0x1;
    return 0x1;
}

int FUN_8c0c176c(int a4, int a5, int a6, float f4, float f5)
{
    return FUN_8c0c179c(a4, a5, a6, 0xFFFFFFFF, f4, f5, f5);
}

int FUN_8c0c1778(int a4, int a5, int a6, int a7, float f4)
{
    return FUN_8c0c179c(a4, a5, a6, a7, f4, 1.0f, 1.0f);
}

int FUN_8c0cc9dc(int a4)
{
    return (*(int *)(((a4 << 2) + 0x8C2FCA48)));
}

int FUN_8c0cd4d4(void)
{
    *(unsigned int *)0x8C2FCAF0 = 0x0;
    return 0x0;
}

int FUN_8c0d134c(void)
{
    *(unsigned int *)0x8C2FCB88 = 0x0;
    return 0x0;
}

int FUN_8c0d1454(void)
{
    *(unsigned int *)0x8C2FCB88 = 0x1;
    return 0x1;
}

int FUN_8c0d1460(void)
{
    *(unsigned int *)0x8C2FCB88 = 0x0;
    return 0x0;
}

int FUN_8c0d9fec(void)
{
    *(unsigned int *)0x8C2CBB18 = 0x1;
    return 0x1;
}

int FUN_8c0ddb60(void)
{
    *(unsigned int *)0x8C2E4BCC = 0x0;
    return 0x0;
}

int FUN_8c0ddc58(void)
{
    *(unsigned int *)0x8C2E4BDC = 0x0;
    return 0x0;
}

int FUN_8c0df9e8(void)
{
    *(unsigned int *)0x8C2CBB04 = 0x0;
    return 0x0;
}

int FUN_8c0e5624(void)
{
    return _jtActionGet(0x8BE);
}

int FUN_8c0e6f84(void)
{
    *(unsigned int *)0x8C2FE808 = 0x0;
    return 0x0;
}

int FUN_8c0e6f90(void)
{
    *(unsigned int *)0x8C2FE808 = 0x0;
    return 0x0;
}

int FUN_8c0e8c04(void)
{
    return _jtActionGet(0x232);
}

int FUN_8c0f5fe0(void)
{
    *(unsigned int *)0x8C2FEA90 = 0x0;
    return 0x0;
}

int FUN_8c0f5fec(void)
{
    *(unsigned int *)0x8C2FEA90 = 0x0;
    return 0x0;
}

int FUN_8c0f6ee8(void)
{
    *(unsigned int *)0x8C2FEAA0 = 0x0;
    return 0x0;
}

int FUN_8c0f6edc(void)
{
    *(unsigned int *)0x8C2FEAA0 = 0x0;
    return 0x0;
}

int FUN_8c0f8680(int a4)
{
    (((struct oE8_uint *)(a4))->v) = 0x0;
    return 0xE8;
}

int FUN_8c227a18(int a4)
{
    *(unsigned int *)0x8C32F9C8 = a4;
    return 0x0;
}

int kmSetStripLength(int a4)
{
    *(unsigned int *)0x8C32F6B8 = a4;
    return 0x0;
}

int kmiSetSysConfigFlag(int a4)
{
    *(unsigned int *)0x8C2AAEE8 = a4;
    return a4;
}

int FUN_8c27313a(void)
{
    return kmFreeTexture(0x8C32FC80);
}

int FUN_8c276548(float f4)
{
    return modff(0x8C32FD90, f4);
}

void FUN_8c27a3c0(void)
{
    *(unsigned int *)0x8C35CE80 = 0x0;
}

float FUN_8c27cc70(int a4)
{
    register float u0;

    u0 = iaFscaS((unsigned short)a4);
    iaFscaC((unsigned short)a4);
    return u0;
}

int FUN_8c27f454(int a4, int a5, int a6, int a7)
{
    return gdFsClose((*(int *)0x8C338C88), a5, a6, a7);
}

int FUN_8c221424(void)
{
    return FUN_8c28acea((*(int *)0x8C2A6000));
}

int FUN_8c22141c(void)
{
    return FUN_8c28ac92((*(int *)0x8C2A6000));
}

int vmsfs_setretry(int a4)
{
    *(unsigned int *)0x8C33E398 = a4;
    return a4;
}

int vmsfb_exit(int a4, int a5, int a6, int a7)
{
    return buFbrDestroyServer((*(int *)0x8C3407D8), a5, a6, a7);
}

int vmsfb_exec(void)
{
    return buFbrExecFiberServer((*(int *)0x8C3407D8));
}

void vmsio_init(void)
{
    *(unsigned int *)0x8C2AF428 = 0x0;
}

int FUN_8c2949cc(int a4)
{
    return memset(a4, 0x0, 0x48);
}

void FUN_8c2994dc(void)
{
    *(unsigned int *)0x8C2AF7D8 = 0x0;
}

int FUN_8c29ba7a(int a4)
{
    return memset(a4, 0x0, 0x64);
}

int FUN_8c29bf40(int a4, int a5, int a6)
{
    *(unsigned int *)((a4 + 0x1C)) = a5;
    *(unsigned int *)((a4 + 0x18)) = a6;
    return 0x1;
}

void FUN_8c29dacc(void)
{
    *(unsigned int *)0x8C2AFD10 = 0x1;
}

int FUN_8c01877c(int a4)
{
    *(unsigned int *)0x8C2C4980 = a4;
    return 0x8C2C4980;
}

int FUN_8c020fb0(int a4)
{
    return ((((struct o6C_int *)(a4))->v));
}

int FUN_8c0229ac(int a4)
{
    return ((((struct o6C_int *)(a4))->v));
}

int FUN_8c02094c(int a4)
{
    return FUN_8c01aee4(a4, 0x6);
}

int FUN_8c0361ec(void)
{
    return (*(int *)0x8C17A698);
}

void FUN_8c03624c(int a4, float f4)
{
    (((struct o78_float *)(a4))->v) = f4;
}

int thunk_FUN_8c026c78(float f4)
{
    return FUN_8c026c78(f4);
}

int FUN_8c0301a8(int a4)
{
    return FUN_8c0c47b4(a4, 0x1E);
}

int FUN_8c026c0c(float f4)
{
    return FUN_8c026d60(0x2, f4);
}

int thunk_FUN_8c026cec(float f4)
{
    return FUN_8c026cec(f4);
}

int BupLoad(int a4, int a5, int a6)
{
    return buLoadFile(a4, a5, a6, 0x4);
}

int thunk_FUN_8c04fe14(int a4, int a5, float f4, float f5, float f6, float f7)
{
    return FUN_8c04fe14(a4, a5, f4, f5, f6, f7);
}

int FUN_8c03c3a0(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    return FUN_8c06bf04(a4, 0x7, f4, f5, f6, f7, f8, f9, f10, f11);
}

int thunk_FUN_8c06f830(void)
{
    return FUN_8c06f830();
}

int thunk_FUN_8c03de18(int a4)
{
    return FUN_8c03de18(a4);
}

int FUN_8c04c828(int a4)
{
    return ((((struct o6C_int *)(a4))->v));
}

int FUN_8c04dac8(void)
{
    return (*(int *)0x8C2C6F20);
}

int FUN_8c04fba8(void)
{
    return 0x956;
}

int FUN_8c05d280(int a4)
{
    return FUN_8c05d5c8(a4, 0x0);
}

int thunk_FUN_8c0c88e4(int a4)
{
    return FUN_8c0c88e4(a4);
}

int FUN_8c05d28c(int a4)
{
    return FUN_8c05d5c8(a4, 0xA);
}

int FUN_8c05d298(int a4)
{
    return FUN_8c05d5c8(a4, 0xC);
}

int FUN_8c05d2a4(int a4)
{
    return FUN_8c05d5c8(a4, 0xF);
}

int FUN_8c05d2b0(int a4)
{
    return FUN_8c05d570(a4, 0xB);
}

int FUN_8c05d2bc(int a4)
{
    return FUN_8c05d59c(a4, 0xD);
}

int FUN_8c05d2e0(int a4)
{
    return FUN_8c05d570(a4, 0xF);
}

int FUN_8c05d3d0(int a4)
{
    return FUN_8c05d570(a4, 0xA);
}

int FUN_8c05d3dc(int a4)
{
    return FUN_8c05d59c(a4, 0xC);
}

int FUN_8c05d2d4(int a4)
{
    return FUN_8c05d4f4(a4, 0xB);
}

int FUN_8c05d2c8(int a4)
{
    return FUN_8c05d4f4(a4, 0xB);
}

int FUN_8c05d338(int a4)
{
    return FUN_8c05d4f4(a4, 0x12);
}

int FUN_8c05d32c(int a4)
{
    return FUN_8c05d4f4(a4, 0x9);
}

int FUN_8c05d344(int a4)
{
    return FUN_8c05d4f4(a4, 0x7);
}

int FUN_8c05d4e8(int a4)
{
    return FUN_8c05d71c(a4, 0x28);
}

int FUN_8c05d3fc(int a4)
{
    return FUN_8c05d4f4(a4, 0x3);
}

int FUN_8c05d45c(int a4)
{
    return FUN_8c05d4f4(a4, 0xC);
}

int FUN_8c05d468(int a4)
{
    return FUN_8c05d4f4(a4, 0x4);
}

int FUN_8c05e0c8(int a4)
{
    *(unsigned int *)0x8C2C6FC4 = a4;
    return 0x8C2C6FC4;
}

int FUN_8c069abc(int a4)
{
    *(unsigned int *)0x8C2C7028 = a4;
    return 0x8C2C7028;
}

int FUN_8c069d84(int a4, int a5, int a6, int a7)
{
    return FUN_8c04ef14((*(int *)((a5 + 0x4))), a5, a6, a7);
}

int FUN_8c069d90(int a4, int a5)
{
    return FUN_8c04f140((*(int *)((a5 + 0x4))));
}

int EnemyLibSubAngle(int a4, int a5)
{
    return (short)(a5 - a4);
}

int FUN_8c06b20c(int a4, int a5)
{
    return FUN_8c018f48(a4, (*(int *)((a5 + 0x4))));
}

int thunk_FUN_8c0b2324(int a4, int a5, int a6, int a7)
{
    return FUN_8c0b2324(a4, a5, a6, a7);
}

int FUN_8c09b4c0(void)
{
    return 0x8C2C7968;
}

int FUN_8c09b4cc(void)
{
    return 0x8C2C7974;
}

int thunk_FUN_8c01da84(int a4)
{
    return FUN_8c01da84(a4);
}

int FUN_8c0ab198(void)
{
    return (*(int *)0x8C2C7A08);
}

int FUN_8c0b2de0(int a4, int a5)
{
    return FUN_8c29c91a((*(int *)((a4 + 0x0))), a5);
}

int FUN_8c0badc4(int a4)
{
    *(unsigned int *)0x8C2F84BC = a4;
    return 0x8C2F84BC;
}

int FUN_8c0b2dd4(int a4)
{
    return FUN_8c29c920((*(int *)((a4 + 0x0))));
}

int FUN_8c0c1bd4(int a4, int a5, int a6)
{
    return FUN_8c0c1bec(a4, a5, a6, 1.0f);
}

int FUN_8c0c2c54(void)
{
    return (*(int *)0x8C2E4B58);
}

int FUN_8c0c2c60(void)
{
    return (*(int *)0x8C2E4AF4);
}

int FUN_8c0c1be0(int a4, int a5, int a6, int a7)
{
    return FUN_8c0c1c68(a4, a5, a6, a7, 1.0f);
}

int FUN_8c0c2c6c(int a4)
{
    *(unsigned int *)0x8C2E4AF4 = a4;
    return 0x8C2E4AF4;
}

int FUN_8c0c2c84(int a4)
{
    *(unsigned int *)0x8C2E4B10 = a4;
    return 0x8C2E4B10;
}

int FUN_8c0c2c90(int a4)
{
    *(unsigned int *)0x8C2E4B18 = a4;
    return 0x8C2E4B18;
}

int FUN_8c0c2c9c(void)
{
    return (*(int *)0x8C2E4B18);
}

int FUN_8c0c3264(void)
{
    return 0x8C2E4BAC;
}

int FUN_8c0c3270(void)
{
    return 0x8C2E4B94;
}

float FUN_8c0c327c(void)
{
    return (*(float *)0x8C2E4B90);
}

int FUN_8c0c41dc(int a4)
{
    *(unsigned int *)0x8C2E49D0 = a4;
    return 0x8C2E49D0;
}

int FUN_8c0c4bd4(void)
{
    return 0x8C2FC9BC;
}

int thunk_FUN_8c0c50c0(int a4, int a5, int a6, int a7)
{
    return FUN_8c0c50c0(a4, a5, a6, a7);
}

int FUN_8c0c54c0(int a4)
{
    return FUN_8c0c58e0(a4, 0x0);
}

int FUN_8c0c54cc(int a4)
{
    return FUN_8c0c58e0(a4, 0x1);
}

int FUN_8c0cbb24(void)
{
    return (*(int *)0x8C2FCA3C);
}

int FUN_8c0c1790(int a4, int a5, int a6, int a7, float f4, float f5)
{
    return FUN_8c0c179c(a4, a5, a6, a7, f4, f5, f5);
}

int FUN_8c0c1784(int a4, int a5, int a6, float f4, float f5, float f6)
{
    return FUN_8c0c179c(a4, a5, a6, 0xFFFFFFFF, f4, f5, f6);
}

int FUN_8c0c1760(int a4, int a5, int a6, float f4)
{
    return FUN_8c0c176c(a4, a5, a6, f4, 1.0f);
}

int thunk_FUN_8c0cac1c(int a4, int a5, int a6, int a7)
{
    return FUN_8c0cac1c(a4, a5, a6, a7);
}

int FUN_8c0cf01c(int a4)
{
    return FUN_8c0b0b38(a4, 1.0f);
}

int thunk_FUN_8c02e4f4(int a4, int a5, int a6, int a7)
{
    return FUN_8c02e4f4(a4, a5, a6, a7);
}

int FUN_8c0ce2d0(void)
{
    return FUN_8c04f25c(0x1);
}

int FUN_8c0d1340(void)
{
    return FUN_8c03027c(0xB);
}

int FUN_8c0d1448(void)
{
    return (*(int *)0x8C2FCB88);
}

int thunk_FUN_8c0fd5e0(int a4, int a5, int a6, int a7)
{
    return FUN_8c0fd5e0(a4, a5, a6, a7);
}

int thunk_FUN_8c0fd62c(int a4, int a5, int a6, int a7)
{
    return FUN_8c0fd62c(a4, a5, a6, a7);
}

int thunk_FUN_8c1001ec(int a4, int a5, int a6, int a7)
{
    return FUN_8c1001ec(a4, a5, a6, a7);
}

int FUN_8c0d03a8(void)
{
    return FUN_8c04f25c(0x2);
}

int thunk_FUN_8c100238(int a4, int a5, int a6, int a7)
{
    return FUN_8c100238(a4, a5, a6, a7);
}

int FUN_8c0d714c(void)
{
    return 0x0;
}

int FUN_8c0dd070(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0xFFFFFFFF;
    return 0xFFFFFFFF;
}

int FUN_8c0dd078(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0xFFFFFFFF;
    return 0xFFFFFFFF;
}

int FUN_8c0ddc4c(int a4)
{
    *(unsigned int *)0x8C2E4BDC = a4;
    return 0x8C2E4BDC;
}

int FUN_8c0de1dc(int a4)
{
    *(unsigned int *)0x8C1D0D58 = a4;
    return 0x8C1D0D58;
}

int FUN_8c0de40c(void)
{
    return (*(int *)0x8C2E4BC0);
}

int FUN_8c0de3ec(int a4)
{
    *(unsigned int *)0x8C2E4BB8 = a4;
    return 0x8C2E4BB8;
}

int FUN_8c0dfa7c(int a4)
{
    *(unsigned int *)0x8C2CBB14 = a4;
    return 0x8C2CBB14;
}

int thunk_FUN_8c0cbb18(void)
{
    return FUN_8c0cbb18();
}

int FUN_8c0e4fdc(int a4, int a5, int a6, int a7, float f4, float f5)
{
    return FUN_8c0e4f08(a4, a5, 0x3, a7, f4, f5);
}

int FUN_8c0e4fb8(int a4, int a5, int a6, int a7, float f4, float f5)
{
    return FUN_8c0e4f08(a4, a5, 0x0, a7, f4, f5);
}

int FUN_8c0e4fe8(int a4, int a5, int a6, int a7, float f4, float f5)
{
    return FUN_8c0e4f08(a4, a5, 0x4, a7, f4, f5);
}

int FUN_8c0e4fd0(int a4, int a5, int a6, int a7, float f4, float f5)
{
    return FUN_8c0e4f08(a4, a5, 0x2, a7, f4, f5);
}

int FUN_8c0e4ff4(int a4, int a5, int a6, int a7, float f4, float f5)
{
    return FUN_8c0e4f08(a4, a5, 0x5, a7, f4, f5);
}

int FUN_8c0e5310(int a4, int a5, int a6, int a7, float f4, float f5)
{
    return FUN_8c0e5284(a4, a5, 0x0, a7, f4, f5);
}

int FUN_8c0e4fc4(int a4, int a5, int a6, int a7, float f4, float f5)
{
    return FUN_8c0e4f08(a4, a5, 0x1, a7, f4, f5);
}

int FUN_8c0e531c(int a4, int a5, int a6, int a7, float f4, float f5)
{
    return FUN_8c0e5284(a4, a5, 0x1, a7, f4, f5);
}

int thunk_FUN_8c02d738(int a4)
{
    return FUN_8c02d738(a4);
}

int FUN_8c0e5328(int a4, int a5, int a6, int a7, float f4, float f5)
{
    return FUN_8c0e5284(a4, a5, 0x2, a7, f4, f5);
}

int FUN_8c0e6e40(void)
{
    return (*(int *)0x8C1D26C8);
}

int FUN_8c0e6e4c(int a4)
{
    *(unsigned int *)0x8C1D26C8 = a4;
    return 0x8C1D26C8;
}

int FUN_8c0e6e58(int a4)
{
    *(unsigned int *)0x8C1D26CC = a4;
    return 0x8C1D26CC;
}

int FUN_8c0e5334(int a4, int a5, int a6, int a7, float f4, float f5)
{
    return FUN_8c0e5284(a4, a5, 0x3, a7, f4, f5);
}

int FUN_8c0ea1ac(void)
{
    return (*(int *)0x8C1DD290);
}

int FUN_8c0ea1b8(void)
{
    return (*(int *)0x8C1DD294);
}

int FUN_8c0ea1c4(int a4)
{
    *(unsigned int *)0x8C1DD290 = a4;
    return 0x8C1DD290;
}

int FUN_8c0ea1d0(int a4)
{
    *(unsigned int *)0x8C1DD294 = a4;
    return 0x8C1DD294;
}

int FUN_8c0ed774(int a4)
{
    *(unsigned int *)0x8C2FE8E8 = a4;
    return 0x8C2FE8E8;
}

int thunk_FUN_8c0b23e8(int a4, int a5, int a6, int a7)
{
    return FUN_8c0b23e8(a4, a5, a6, a7);
}

int FUN_8c0e5340(int a4, int a5, int a6, int a7, float f4, float f5)
{
    return FUN_8c0e5284(a4, a5, 0x4, a7, f4, f5);
}

int FUN_8c0e534c(int a4, int a5, int a6, int a7, float f4, float f5)
{
    return FUN_8c0e5284(a4, a5, 0x5, a7, f4, f5);
}

int thunk_FUN_8c0fcff0(int a4, float f4, float f5)
{
    return FUN_8c0fcff0(a4, f4, f5);
}

int FUN_8c101e24(void)
{
    return (*(int *)0x8C21DD54);
}

int FUN_8c0fdab4(void)
{
    return FUN_8c27f1d4(0x0);
}

float FUN_8c104fac(float f4)
{
    return _builtin_sqrtf(f4);
}

int thunk_FUN_8c10037c(int a4, int a5, int a6, int a7)
{
    return FUN_8c10037c(a4, a5, a6, a7);
}

int thunk_FUN_8c0fdcec(int a4, int a5, int a6, int a7)
{
    return FUN_8c0fdcec(a4, a5, a6, a7);
}

int thunk_FUN_8c0fdac0(int a4, int a5, int a6, int a7)
{
    return FUN_8c0fdac0(a4, a5, a6, a7);
}

int thunk_FUN_8c0fdbc4(int a4, int a5, int a6, int a7)
{
    return FUN_8c0fdbc4(a4, a5, a6, a7);
}

int mwRnaIsOvrflw(int a4)
{
    return (unsigned char)(*(signed char *)((a4 + 0x4)));
}

int mwRnaClearOvrflwFlg(int a4)
{
    *(unsigned char *)((a4 + 0x4)) = 0x0;
    return 0x0;
}

void mwSndBufDestroy(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x0;
}

int mwRnaEntryErrFunc(int a4, int a5)
{
    return mwRnaErrEntryFunc(a4, a5);
}

int mwSbGetVol(int a4)
{
    return ((((struct o48_int *)(a4))->v));
}

int mwlSbGetDrctLvl(int a4)
{
    return ((((struct o64_int *)(a4))->v));
}

int FUN_8c220baa(void)
{
    return 0x8C2A9144;
}

int kmiVerifyWriteRegister(int a4, int a5)
{
    return kmiWriteRegister(a4, a5);
}

int kmiReadRegister(int a4)
{
    return (*(int *)((a4 + 0xA05F8000)));
}

int kmiGetSysConfigFlag(void)
{
    return (*(int *)0x8C2AAEE8);
}

void njControl3D(int a4)
{
    *(unsigned int *)0x8C32FDE0 = a4;
}

void FUN_8c27314e(int a4)
{
    *(unsigned int *)0x8C32FC78 = a4;
}

int FUN_8c2767a8(void)
{
    return (*(int *)0x8C2AF1B8);
}

int FUN_8c285128(void)
{
    return 0x8C2A6E78;
}

void kdSetGunCallback(int a4)
{
    *(unsigned int *)0x8C339074 = a4;
}

int FUN_8c28a9e6(int a4)
{
    return (0xFFFFFFF & a4);
}

int FUN_8c28bf56(int a4)
{
    return (a4 - 48);
}

int buGetVersion(void)
{
    return (*(int *)0x8C2AF420);
}

void buSetPrintFunc(int a4)
{
    *(unsigned int *)0x8C2AF430 = a4;
}

int buIsReady(int a4)
{
    return vmsfs_ismount(a4);
}

int buSetCompleteCallback(int a4)
{
    return vmsfs_c_setcompletecallback(a4);
}

int buSetProgressCallback(int a4)
{
    return vmsfs_c_setprogresscallback(a4);
}

int buSetRetryCount(int a4)
{
    return vmsfs_setretry(a4);
}

int buSetCallbackParam(int a4)
{
    return vmsfs_c_setcallbackparam(a4);
}

int buIsFormat(int a4)
{
    return vmsfs_isformat(a4);
}

int vmsfs_c_synch(void)
{
    return vmsfb_exec();
}

int vmsfb_sleep(void)
{
    return buFbrSleepVFiber();
}

int FUN_8c298704(int a4)
{
    return ((((struct oA8_short *)(a4))->v));
}

int FUN_8c298766(int a4)
{
    return ((((struct o24_short *)(a4))->v));
}

int FUN_8c298834(int a4)
{
    return ((((struct oA4_int *)(a4))->v));
}

int FUN_8c29883a(int a4)
{
    return ((((struct oA0_int *)(a4))->v));
}

int thunk_FUN_8c21f444(int a4)
{
    return mwRnaGetNumData(a4);
}

int FUN_8c29b180(void)
{
    return 0x7FFFFFFF;
}

int FUN_8c29b8be(int a4, int a5)
{
    (((struct o40_uint *)(a4))->v) = a5;
    return 0x40;
}

int FUN_8c29b8ca(int a4, int a5)
{
    (((struct o44_uint *)(a4))->v) = a5;
    return 0x44;
}

int FUN_8c29b990(int a4)
{
    return (a4 + 0x58);
}

void FUN_8c29bd0c(int a4, int a5, int a6)
{
    *(unsigned int *)((a4 + 0x38)) = a5;
    *(unsigned int *)((a4 + 0x3C)) = a6;
}

int FUN_8c29c6cc(int a4)
{
    return ((((struct o40_short *)(a4))->v));
}

int FUN_8c29c716(int a4, int a5)
{
    (((struct o3E_ushort *)(a4))->v) = a5;
    return 0x3E;
}

int FUN_8c29c816(int a4, int a5)
{
    (((struct o6D_uchar *)(a4))->v) = a5;
    return 0x6D;
}

int FUN_8c29c910(int a4, int a5)
{
    (((struct o6C_uchar *)(a4))->v) = a5;
    return 0x6C;
}

int FUN_8c29c91a(int a4, int a5)
{
    (((struct o70_uchar *)(a4))->v) = a5;
    return 0x70;
}

int FUN_8c29c920(int a4)
{
    return (*(signed char *)((a4 + 0x71)));
}

int ADXAMP_Stop(int a4)
{
    *(unsigned char *)((a4 + 0x1)) = 0x0;
    return 0x0;
}

int thunk_FUN_8c28758a(void)
{
    return gdFsOpen();
}

int thunk_FUN_8c287258(int a4)
{
    return gdFsGetStat(a4);
}

int thunk_FUN_8c287270(int a4)
{
    return gdFsGetNumRd(a4);
}

int thunk_FUN_8c286cfa(int a4, int a5)
{
    return gdFsGetFileSctSize(a4, a5);
}

int sdPstmResetPrmMw(int a4, int a5)
{
    return sdPstmResetPrm(a4, a5);
}

int sdPstmSetDrctLevMw(int a4, int a5, int a6)
{
    return sdPstmSetDrctLev(a4, a5, a6);
}

int sdPstmSetUseChMw(int a4, int a5)
{
    return sdPstmSetUseSlotNum(a4, a5);
}

int sdPstmSetPanMw(int a4, int a5, int a6, int a7)
{
    return sdPstmSetPan(a4, a5, a6, a7);
}

int sdPstmSetPitchMw(int a4, int a5, int a6, int a7)
{
    return sdPstmSetPitch(a4, a5, a6, a7);
}

int sbGamePlayerMotionGetAngY(void)
{
    return 0x0;
}

void FUN_8c02e524(void)
{
    
}

void FUN_8c02ec40(void)
{
    
}

void FUN_8c03a584(void)
{
    
}

void FUN_8c03c9e8(void)
{
    
}

void FUN_8c03c9ec(void)
{
    
}

void FUN_8c03c9fc(void)
{
    
}

void FUN_8c03ca0c(void)
{
    
}

void FUN_8c051094(void)
{
    
}

void FUN_8c05a0e4(void)
{
    
}

void FUN_8c05a0e8(void)
{
    
}

void FUN_8c05a4d8(void)
{
    
}

void FUN_8c05a634(void)
{
    
}

void FUN_8c05a4dc(void)
{
    
}

void FUN_8c05da00(void)
{
    
}

void FUN_8c05da04(void)
{
    
}

void FUN_8c05ddd8(void)
{
    
}

void FUN_8c05df54(void)
{
    
}

void FUN_8c05df78(void)
{
    
}

void FUN_8c05df7c(void)
{
    
}

void FUN_8c069ab8(void)
{
    
}

void FUN_8c069bc0(void)
{
    
}

void FUN_8c069c34(void)
{
    
}

void FUN_8c069bc4(void)
{
    
}

void FUN_8c069c38(void)
{
    
}

void FUN_8c069d7c(void)
{
    
}

void FUN_8c069d80(void)
{
    
}

void FUN_8c06b208(void)
{
    
}

void FUN_8c06b204(void)
{
    
}

void FUN_8c06be90(void)
{
    
}

void FUN_8c06be94(void)
{
    
}

void FUN_8c06f82c(void)
{
    
}

void FUN_8c096598(void)
{
    
}

void FUN_8c09659c(void)
{
    
}

void FUN_8c0b11f8(void)
{
    
}

void FUN_8c0cab48(void)
{
    
}

void FUN_8c0cab4c(void)
{
    
}

void FUN_8c0cff2c(void)
{
    
}

void FUN_8c0cffa4(void)
{
    
}

void FUN_8c0d12a0(void)
{
    
}

void FUN_8c0d12a4(void)
{
    
}

void FUN_8c0d1358(void)
{
    
}

void FUN_8c0db004(void)
{
    
}

void FUN_8c0db008(void)
{
    
}

int FUN_8c0db4c4(int a4)
{
    return a4;
}

void FUN_8c0ec918(void)
{
    
}

int FUN_8c0f2e0c(void)
{
    return 0x0;
}

int FUN_8c21e31a(int a4)
{
    return (*(int *)((a4 + 0x1C)));
}

int FUN_8c21e31e(int a4)
{
    return (*(int *)((a4 + 0x20)));
}

int FUN_8c21e322(int a4)
{
    return (*(int *)((a4 + 0x24)));
}

void FUN_8c21e32c(void)
{
    
}

void mwlRnaClearBuf(void)
{
    
}

void mwRnaInitCs(void)
{
    
}

void mwRnaFinishCs(void)
{
    
}

int mwSndBufGetNo(int a4)
{
    return (*(int *)((a4 + 0x4)));
}

void mwSbSetSfreq(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x14)) = a5;
}

int mwSbGetSfreq(int a4)
{
    return (*(int *)((a4 + 0x14)));
}

void mwSbSetBitPerSmpl(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x10)) = a5;
}

void SJMEM_Error(void)
{
    for (;;) {
    }
}

void kmiUnloadDevice(void)
{
    
}

void kmiCheckRenderer(void)
{
    
}

int kmiInitTimer(void)
{
    return 0x0;
}

void kmiModuleInitialize(void)
{
    
}

void kmiInitRenderer(void)
{
    
}

void FUN_8c27c7b8(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x1C)) = a5;
}

void FUN_8c27cc7c(void)
{
    
}

void kmiFastTA(void)
{
    
}

void kmiFastTADirect(void)
{
    
}

int FUN_8c284540(void)
{
    return 0x1;
}

int FUN_8c284544(void)
{
    return 0x1;
}

int thunk_FUN_8c28465c(int a4, int a5, int a6)
{
    return FUN_8c28465c(a4, a5, a6);
}

int thunk_FUN_8c28468e(int a4, int a5, int a6)
{
    return FUN_8c28468e(a4, a5, a6);
}

int thunk_FUN_8c2866d8(int a4, int a5)
{
    return FUN_8c2866d8(a4, a5);
}

int buRemount(int a4)
{
    return buMount(a4);
}

void vmsio_exit(void)
{
    
}

int vmsfs_stat(void)
{
    return 0x0;
}

int FUN_8c2949d4(void)
{
    return 0x0;
}

int FUN_8c29870e(int a4)
{
    return (*(signed char *)((a4 + 0xE)));
}

int FUN_8c29875a(int a4)
{
    return (*(int *)((a4 + 0x18)));
}

int FUN_8c29877c(int a4)
{
    return (*(int *)((a4 + 0x4)));
}

int buInterruptHandler(void)
{
    return buExecServer();
}

void FUN_8c29b1dc(void)
{
    
}

int FUN_8c29b3d0(int a4)
{
    return (*(signed char *)((a4 + 0x1)));
}

void FUN_8c29b3d4(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x8)) = a5;
}

void FUN_8c29b3e4(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x38)) = a5;
}

int FUN_8c29b896(int a4)
{
    return (*(int *)((a4 + 0x2C)));
}

void FUN_8c29b89a(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x34)) = a5;
}

void FUN_8c29b8b6(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x3C)) = a5;
}

void FUN_8c29b9f2(void)
{
    
}

int FUN_8c29bf0c(int a4)
{
    return (*(signed char *)((a4 + 0x1)));
}

int FUN_8c29c522(int a4)
{
    return (*(signed char *)((a4 + 0x1)));
}

void FUN_8c29d650(void)
{
    
}

int FUN_8c29da52(int a4)
{
    return (*(int *)((a4 + 0xC)));
}

int FUN_8c29dac8(int a4)
{
    return (*(int *)((a4 + 0x10)));
}

int ADXAMP_GetStat(int a4)
{
    return (*(signed char *)((a4 + 0x1)));
}

void FUN_8c29e494(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x20)) = a5;
}

void FUN_8c29e574(void)
{
    
}

void FUN_8c29e578(void)
{
    
}

int vmsfs_c_fiber2(int a4, int a5, int a6)
{
    return vmsfs_c_dispatch(0x2, a5, a6);
}

int vmsfs_c_fiber0(int a4, int a5, int a6)
{
    return vmsfs_c_dispatch(0x0, a5, a6);
}

int vmsfs_c_fiber1(int a4, int a5, int a6)
{
    return vmsfs_c_dispatch(0x1, a5, a6);
}

int vmsfs_c_fiber5(int a4, int a5, int a6)
{
    return vmsfs_c_dispatch(0x5, a5, a6);
}

int vmsfs_c_fiber3(int a4, int a5, int a6)
{
    return vmsfs_c_dispatch(0x3, a5, a6);
}

int vmsfs_c_fiber4(int a4, int a5, int a6)
{
    return vmsfs_c_dispatch(0x4, a5, a6);
}

int vmsfs_c_fiber7(int a4, int a5, int a6)
{
    return vmsfs_c_dispatch(0x7, a5, a6);
}
