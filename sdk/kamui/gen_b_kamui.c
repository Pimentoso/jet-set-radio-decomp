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
int player_random(int, int);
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
int trick_name_show(int, int, int);
int FUN_8c05d4f4(int, int);
int FUN_8c05d570(int, int);
int FUN_8c05d59c(int, int);
int FUN_8c05d5c8(int, int);
int FUN_8c05d71c(int, int);
int player_ground_start(int, int, float, float, float, float, float, float, float, float);
int FUN_8c06f830(int, int, int, int);
int FUN_8c0b0b38(int, float);
int FUN_8c0b2324(int, int, int, int);
int snd_slot_command(int, int, int, int);
int FUN_8c0c179c(int, int, int, int, float, float, float);
int FUN_8c0c1bec(int, int, int, float);
int FUN_8c0c1c68(int, int, int, int, float);
int FUN_8c0c47b4(int, int);
int FUN_8c0c50c0(int, int, int, int);
int FUN_8c0c58e0(int, int);
int FUN_8c0c5b64(int, int, int);
int FUN_8c0c7d74(int, int);
int FUN_8c0c88e4(int);
int FUN_8c0c89b0(int);
int FUN_8c0c89f4(int);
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
int game_memset(int, int, int);
int game_modff(int, float);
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
int FUN_8c0c85a8(int);
int FUN_8c0c7b54(int a4, int a5, int a6);
int FUN_8c0c85bc(int);
int FUN_8c0c8600(int);
int FUN_8c0c8614(int);
int FUN_8c0c87d4(int);
int FUN_8c0c87e8(int);
int FUN_8c0c8810(int);
int FUN_8c0c87fc(int);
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
int clip_flags(int a4);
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
int player_grind_action(int a4);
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
int trick_name_show_wallride(int a4);
int trick_name_show_180(int a4);
int trick_name_show_turn(int a4);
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
int player_grind_pick(int a4);
int FUN_8c0361ec(void);
void FUN_8c03624c(int a4, float f4);
int thunk_FUN_8c026c78(float f4);
int FUN_8c0301a8(int a4);
int FUN_8c026c0c(float f4);
int thunk_FUN_8c026cec(float f4);
int BupLoad(int a4, int a5, int a6);
int thunk_FUN_8c04fe14(int a4, int a5, float f4, float f5, float f6, float f7);
int FUN_8c03c3a0(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int thunk_FUN_8c06f830(int, int, int, int);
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
    return game_modff(0x8C32FD90, f4);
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


