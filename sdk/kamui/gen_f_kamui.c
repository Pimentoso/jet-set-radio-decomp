/* Straight-line functions with calls and guards (batch gen_f): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o158_int { char p[0x158]; int v; };
struct o15C_int { char p[0x15C]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o204_int { char p[0x204]; int v; };
struct o214_short { char p[0x214]; short v; };
struct o214_ushort { char p[0x214]; unsigned short v; };
struct o248_int { char p[0x248]; int v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o2A_ushort { char p[0x2A]; unsigned short v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o58_int { char p[0x58]; int v; };
struct o5C8_uint { char p[0x5C8]; unsigned int v; };
struct o5CC_uint { char p[0x5CC]; unsigned int v; };
struct o5D0_float { char p[0x5D0]; float v; };
struct o5D4_float { char p[0x5D4]; float v; };
struct o60_int { char p[0x60]; int v; };
struct o600_int { char p[0x600]; int v; };
struct o600_uint { char p[0x600]; unsigned int v; };
struct o604_float { char p[0x604]; float v; };
struct o608_float { char p[0x608]; float v; };
struct o60C_int { char p[0x60C]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_short { char p[0x9C]; short v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct o9E_short { char p[0x9E]; short v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAA_short { char p[0xAA]; short v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
int ADXB_ExecOneAu16(int);
int ADXB_ExecOneAu8(int);
int ADXB_ExecOneAuUlaw(int);
int ADXCRS_Lock(void);
int ADXCRS_Unlock(void);
int ADXSTM_Tell(int);
int ADXT_Pause(int, int);
int ADXT_Stop(int);
float FUN_8c013708(float);
int FUN_8c01a99c(int);
int FUN_8c01abe0(int);
int player_random(int, int);
int FUN_8c021010(int, float);
int FUN_8c021078(int, int, int, int);
int FUN_8c02d5bc(int);
int FUN_8c02d698(int);
int FUN_8c02d7ec(void);
int FUN_8c02ed10(void);
int FUN_8c0422f8(void);
int FUN_8c042658(void);
int FUN_8c04fba8(void);
int FUN_8c053db8(int, int, int, float, float, float, float, float, float, float, float);
int FUN_8c0541bc(int, int, float, float, float, float, float, float, float, float);
int FUN_8c055098(int);
int FUN_8c055298(int);
int FUN_8c05d2bc(int);
int FUN_8c05d6a8(int, int);
int FUN_8c05e350(int);
int FUN_8c096620(int, int, int, int);
int FUN_8c0a4784(int);
int FUN_8c0a4b30(int);
int FUN_8c0b2238(int, int, int, int);
int FUN_8c0b2dd4(int);
int FUN_8c0b2de0(int, int);
int FUN_8c0b408c(int);
int FUN_8c0b77cc(int, int, int, int, int, float);
int FUN_8c0c17c8(int, int, int, int, float, float, float);
int FUN_8c0c19ec(int, int, int, int, float, float, float);
int FUN_8c0c2c6c(int);
int FUN_8c0c4480(int, int, float);
int FUN_8c0c47b4(int, int);
int FUN_8c0c7bdc(int, int, int, int);
int FUN_8c0c7cb4(int, int);
int FUN_8c0c89b0(int);
int FUN_8c0c89f4(int);
int FUN_8c0d5d80(int);
int FUN_8c0d80cc(int, int, int, int);
int FUN_8c0d8f54(int);
int FUN_8c0de1e8(void);
int FUN_8c0ee6ec(void);
int FUN_8c0f65f4(int, float);
int FUN_8c0fd6d4(int, int);
int FUN_8c1003ac(int, int, int, int);
int FUN_8c1005d4(int, int);
int FUN_8c10096c(void);
int FUN_8c100a8c(int, int, int, int);
int FUN_8c102594(int);
int FUN_8c104710(int, int);
int FUN_8c104fac(float);
int FUN_8c2259de(int, int, int);
int FUN_8c235968(int);
int tex_load_entry(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c27a274(void);
int FUN_8c27a3c0(void);
int FUN_8c27a488(int, int, int);
float FUN_8c27f3ec(int);
int FUN_8c280de0(void);
int FUN_8c287728(int, int, int);
int FUN_8c287750(int);
int FUN_8c298962(int, int, int);
int FUN_8c299c96(int, ...);
int FUN_8c29b8e2(int, int, int, int);
int FUN_8c29b8ee(int);
int FUN_8c29b91e(int);
int FUN_8c29bd3c(int, int, int, int, int);
int FUN_8c29c522(int);
int FUN_8c29daa4(int);
int FUN_8c29daba(int);
int FUN_8c29e4d4(int, ...);
extern float _builtin_fipr(float *, float *);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_prefetch(void *);
extern float _builtin_sqrtf(float);
extern void _builtin_st_ext(float (*)[4]);
int player_clip_motion(int, int);
int _jtActionGet(int);
int _jtActionSet(int, ...);
int buMount(int);
int check_valid(int);
int gdFsGetDirInfo(int, int);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int jtArcTan(float, float);
int jtCalcPoint(int, int);
int kdSetHandler(int, int);
int kmQueryFinishLastTextureDMA(int);
int kmRender(void);
int kmiQueryFinishDMA(int);
int kmiRegisterCallback(int, int, int, int, int, int);
int kmiUnloadDevice(void);
int kmiWriteRegister(int, int);
int game_memcpy(int, int, int);
int game_memset(int, int, int);
int mwRnaErrCallFunc(int, ...);
int njGetkmPointer(void);
int njSetkmPointer(int, ...);
int ntInfExit(void);
int ntInfInit(void);
int pdInitPeripheralEx(int, int, int, int, int);
int sdHostCmdServer(int, int, int, int);
int sdPstmPlay(int, int, int, float);
int sdSysErrTrap(int, int);
int syMalloc(int);
int thunk_FUN_8c01da84(int);
int vmsfs_c_exit(void);
int vmsfs_c_getstate(int);
int vmsfs_exit(void);
int vmsfs_setwork(int, int, int);
float FUN_8c0106ec(float f4);
float _app_atans(float f4);
int FUN_8c02bf68(int a4);
int FUN_8c0325ac(void);
int FUN_8c02e4f4(void);
int FUN_8c0521a0(int a4, float f4, float f5, float f6);
int FUN_8c055dec(int a4, float f4, float f5, float f6);
int FUN_8c065fb4(void);
int FUN_8c06e24c(int a4);
int FUN_8c06e4d0(int a4);
float FUN_8c08e824(int a4);
int FUN_8c08ea54(int a4);
int FUN_8c052b38(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0a525c(int a4);
int FUN_8c0965f8(int a4, int a5, int a6, int a7);
int FUN_8c0b304c(int a4, int a5);
int FUN_8c0b2bc4(int a4);
int FUN_8c0b3ca8(Stk4 s);
int FUN_8c0b3cf4(Stk4 s);
float FUN_8c0c323c(int a4, float f4);
int FUN_8c0c935c(int a4, int a5);
int FUN_8c052a40(int a4);
int ntInfGetNetworkInfo(int a4);
int FUN_8c0ce334(void);
int FUN_8c0c179c(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
float FUN_8c0ceac4(int a4, int a5);
float FUN_8c0cfbac(int a4, int a5);
int FUN_8c0d5df0(int a4);
int FUN_8c0cff78(int a4);
int FUN_8c0d9040(int a4, int a5, int a6);
int FUN_8c0e710c(int a4);
int FUN_8c0de344(void);
int FUN_8c0e8cb8(int a4);
int FUN_8c0ee6c0(void);
int FUN_8c0ee690(void);
int FUN_8c100260(void);
int FUN_8c0fd6b0(int a4, int a5, int a6);
int asmEnemyLibAngleSupple(int a4, int a5, int a6);
int FUN_8c0529f8(int a4);
int FUN_8c1005b0(int a4, int a5, int a6);
int mwRnaIsPause(int a4);
int mwRnaGetStat(int a4);
int mwRnaSetStartSmpl(int a4, int a5);
int mwRnaGetOutVol(int a4);
int FUN_8c1008dc(int a4, int a5, int a6, int a7);
int kmiWriteRegisters(int a4, int a5, int a6, int a7);
int kmSetPaletteMode(int a4);
float FUN_8c27c3bc(float f4);
void FUN_8c2826d8(int a4);
int FUN_8c27f17c(int a4);
float njUnitVector(int a4);
int buFbrInit(void);
int vmsfs_memcmp(int a4, int a5);
int get_fat(int a4, int a5, int a6, int a7);
int ADXB_Reset(int a4);
int buMountDisk(int a4, int a5, int a6);
void ADXSTM_SetEos(int a4, int a5);
int ADXSTM_GetCurOfst(int a4, int a5);
int FUN_8c29e142(int a4, int a5);
int FUN_8c235b50(int a4);
int sdPstmPlayMw(int a4, int a5, int a6, float f4);
int sdSysFlushHostCmd(int a4, int a5, int a6, int a7);
int game_rand(void);
int _allzero(int a4, int a5);
int game_strcat(int a4, int a5);
int _mvsto2b(int a4, int a5);
float pad_analog_amount(int a4);
int FUN_8c02ec44(void);
int FUN_8c02ec70(void);
int FUN_8c02ece4(void);
int FUN_8c03c084(int a4);
int FUN_8c03c0ac(int a4);
int FUN_8c04a980(int a4);
int FUN_8c04dad4(int a4, int a5);
int FUN_8c04f25c(int a4);
int int_list_contains(int a4, int a5);
int FUN_8c065a14(int a4, int a5);
int FUN_8c05d4c4(int a4);
int FUN_8c06e4b0(int a4);
int FUN_8c071150(int a4, int a5);
int FUN_8c07572c(int a4);
int FUN_8c052b68(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0aa25c(int a4);
int FUN_8c0c9a18(int a4, int a5);
int FUN_8c0c7c90(int a4, int a5, int a6);
int FUN_8c0cff54(int a4);
int FUN_8c0dacd8(int a4);
int FUN_8c0d037c(void);
int FUN_8c0e6f24(int a4, int a5, int a6, int a7);
int FUN_8c0e6f54(int a4, int a5, int a6, int a7);
int FUN_8c0ecb3c(int a4);
float FUN_8c1046f0(int a4, int a5, int a6);
float FUN_8c104724(int a4, int a5, int a6);
int mwRnaGetNumData(int a4);
int mwRnaGetBitPerSmpl(int a4);
int mwRnaGetSfreq(int a4);
int FUN_8c1001c0(int a4, int a5, int a6, int a7);
int SJUNI_GetNumChunk(int a4, int a5);
int mwRnaErrEntryFunc(int a4, int a5);
int FUN_8c225692(void);
int kmiResetBoard(void);
int FUN_8c2259c0(int a4, int a5, int a6);
int kmChangeContextDepthMode(int a4);
int kmChangeContextCullingMode(int a4);
int kmChangeContextFlipUV(int a4);
int kmChangeContextClampUV(int a4);
int kmChangeContextStripLength(int a4);
int kmGetCurrentVertexOffset(int a4);
int FUN_8c22f0aa(int a4);
int frame_end(void);
int buExitForce(void);
int FUN_8c29ac30(int a4);
int FUN_8c29ac6c(int a4);
int FUN_8c29ac8a(int a4);
int FUN_8c29acda(int a4);
int FUN_8c29acf8(int a4);
int FUN_8c29c5c2(int a4);
int FUN_8c29c5e0(int a4, int a5, int a6, int a7);
int FUN_8c29bf72(int a4, int a5);
int FUN_8c29c5fe(int a4);
int FUN_8c29da56(int a4, int a5, int a6, int a7);
int FUN_8c29bfbe(int a4, int a5);
int FUN_8c29da74(int a4, int a5, int a6, int a7, int a8);
int FUN_8c29ded4(int a4);
int FUN_8c29def2(int a4);
int FUN_8c29e0e6(int a4);
float _app_coss(float f4);
int _mvito4b(int a4, int a5);
int FUN_8c0146f8(void);
int FUN_8c0146d4(void);
int FUN_8c018f94(int a4);
float player_clip_frames(int a4, int a5);
int FUN_8c020fe8(void);
int FUN_8c035e00(int a4);
int FUN_8c02ed98(void);
int FUN_8c02edc4(void);
int FUN_8c04a09c(void);
int FUN_8c05df58(int a4);
int FUN_8c0699d0(int a4, int a5);
int FUN_8c09d72c(int a4);
int FUN_8c0b2c24(int a4, int a5);
float FUN_8c0c321c(int a4);
int FUN_8c0c3eac(float f4, float f5);
int FUN_8c0c3ed4(float f4, float f5);
int FUN_8c0c3efc(float f4, float f5);
int FUN_8c0c7ad8(int a4);
int FUN_8c0c7b00(int a4, int a5, int a6);
int FUN_8c0c8dcc(void);
int FUN_8c0a4694(int a4);
int FUN_8c0cab8c(int a4);
int FUN_8c0cabb0(int a4);
int FUN_8c0cabd4(int a4);
int FUN_8c0cabf8(int a4);
int FUN_8c0cca88(int a4, int a5);
int FUN_8c0ccad0(int a4, int a5);
int FUN_8c0ccaf8(int a4, int a5);
int FUN_8c0ccb20(int a4, int a5);
int FUN_8c0cd64c(int a4, int a5);
int FUN_8c0cd624(int a4, int a5);
int FUN_8c0cd6ac(int a4, int a5);
int FUN_8c0cff30(void);
int FUN_8c0e573c(void);
int FUN_8c0e6b3c(void);
int FUN_8c0e83e0(int a4);
int ntInfIsNetworkInfo(void);
float FUN_8c0e9e00(int a4);
int FUN_8c0fd62c(void);
int FUN_8c100238(void);
float FUN_8c104968(int a4, int a5);
void FUN_8c21df14(void);
void FUN_8c220c1c(void);
void FUN_8c220f30(void);
void kmytex_FBEnQueueEntry(int a4, int a5, int a6);
int kmiReleaseHardware(void);
int kmSetEORCallback(int a4, int a5);
int kmSetTexOverflowCallback(int a4, int a5);
int kmSetStripOverRunCallback(int a4, int a5);
int kmSetEndOfVertexCallback(int a4, int a5);
int kmSetEndOfYUVCallback(int a4, int a5);
int kmSetWaitVsyncCallback(int a4, int a5);
int kmSetCullingRegister(float f4);
int FUN_8c22f110(int a4, int a5, int a6, int a7);
int kmQueryFinishFlushVertexBuffer(void);
int FUN_8c278044(int a4);
void FUN_8c284668(int a4, int a5, int a6);
int FUN_8c279b48(int a4);
int buFbrWakeupFiber(int a4, int a5);
int vmsfs_c_setcompletecallback(int a4);
int vmsfs_c_setprogresscallback(int a4);
int vmsfs_c_setcallbackparam(int a4);
int FUN_8c2983a0(int a4);
int FUN_8c29e126(int a4, int a5, int a6, int a7);
int FUN_8c29beb4(int a4);
int _pow5(int a4, int a5);
int FUN_8c0186e4(void);
int FUN_8c018678(void);
int FUN_8c01869c(void);
int FUN_8c018708(void);
int FUN_8c0186c0(void);
int FUN_8c02786c(int a4, int a5);
int FUN_8c017350(void);
int FUN_8c03fde0(int a4, int a5, int a6);
int FUN_8c04227c(int a4);
int FUN_8c04fb6c(void);
int FUN_8c051d04(void);
int FUN_8c056dc4(int a4);
int FUN_8c0326a0(int a4, float f4);
int FUN_8c05da34(int a4, int a5);
int FUN_8c03a618(int a4, float f4);
int FUN_8c05db4c(int a4, int a5);
int FUN_8c069760(int a4, int a5);
int FUN_8c069898(int a4, int a5);
int FUN_8c06fc1c(int a4);
float FUN_8c082e04(int a4, int a5, float f4);
int FUN_8c085b00(int a4);
int FUN_8c08b8f4(int a4, int a5);
float FUN_8c0acd34(int a4, int a5, float f4);
int FUN_8c0b2f50(int a4, int a5);
int FUN_8c0b3fe4(int a4);
int FUN_8c0b2324(int a4, int a5, int a6, int a7);
int FUN_8c0b6d14(int a4);
int jtColiMoveMalloc(int a4);
int FUN_8c0b6ec8(int a4);
int FUN_8c0c8660(int a4, int a5);
int FUN_8c0c8680(int a4, int a5);
int FUN_8c0c88c4(int a4, int a5);
int FUN_8c0cca64(int a4, float f4, float f5, float f6);
int FUN_8c0cac74(void);
int FUN_8c0ccb48(int a4, int a5, float f4);
int FUN_8c0cd3a8(int a4);
int FUN_8c0cd5e0(int a4, float f4, float f5, float f6);
int FUN_8c0cd6d4(int a4, int a5, float f4);
int FUN_8c0d131c(void);
int FUN_8c0db0b0(void);
int FUN_8c0d5e5c(int a4);
int FUN_8c0d82c8(int a4, int a5, int a6, int a7);
int FUN_8c0e98ac(void);
int FUN_8c1002c0(void);
int jtInitPeripheral(void);
int SJUNI_GetNumChainPool(int a4);
int kmiDefaultInterruptHandler(int a4, int a5, int a6, int a7);
int kmfSetFatalErrorCallback(int a4);
int kmSetPALEXTCallback(int a4);
void njAddVector(int a4, int a5);
int FUN_8c0f658c(float f4);
float FUN_8c2769f8(int a4, int a5);
int FUN_8c272f2c(int a4);
void njSubVector(int a4, int a5);
float FUN_8c27c86c(int a4);
int FUN_8c28056e(int a4);
int FUN_8c2851b0(int a4);
int syG2DmaResume(int a4);
int buStat(int a4);
int vmsfs_c_settime(int a4, int a5);
int FUN_8c29435a(int a4);
int FUN_8c294984(int a4, int a5);
int syCfgGetIDAddress(int a4, int a5, int a6);
int FUN_8c299c58(void);
int FUN_8c299c72(void);
int FUN_8c2987e0(int a4);
int FUN_8c29b3fe(int a4);
int FUN_8c04e390(void);
int FUN_8c2989c4(int a4, int a5, int a6, int a7);
int FUN_8c02ecc0(void);
int FUN_8c09d78c(void);


int kmiWriteRegisters(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t3;
    register int t0;
    register int t1;

    t2 = 0x0;
    t3 = a7;
    for (;;) {
        if ((unsigned int)t2 >= (unsigned int)a4) {
            break;
        }
        t1 = t2;
        t1 = (t1 << 2);
        t1 = (t1 << 1);
        t1 = (t1 + a5);
        t0 = (*(int *)((t1 + 0x0)));
        t3 = (*(int *)((t1 + 0x4)));
        t1 = 0xA05F8000;
        t0 = (t0 + t1);
        *(unsigned int *)((t0 + 0x0)) = t3;
        t2 = (t2 + 0x1);
    }
    return t0;
}

int kmSetPaletteMode(int a4)
{
    if ((0xFFFFFFFC & a4) == 0) {
        *(unsigned int *)0x8C32F578 = a4;
        kmiWriteRegister(0x108, a4);
    }
    return 0x0;
}

float FUN_8c27c3bc(float f4)
{
    register float t0;

    if (0.0f > f4) {
        t0 = FUN_8c013708(_builtin_fabsf(f4));
        return (-t0);
    }
    return FUN_8c013708(_builtin_fabsf(f4));
}

void FUN_8c2826d8(int a4)
{
    float u0[16];

    if (a4 != 0) {
        *(float *)((((a4 + 0x40) - 0x4) + 0x0)) = 1.0f;
        *(float *)(((((a4 + 0x40) - 0x4) - 0x4) + 0x0)) = 0.0f;
        *(float *)((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
        *(float *)(((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
        return;
    }
    _builtin_st_ext((float (*)[4])u0);
    u0[14] = 0.0f;
    u0[15] = 1.0f;
    u0[12] = 0.0f;
    u0[13] = 0.0f;
    _builtin_ld_ext((float (*)[4])u0);
}

int FUN_8c27f17c(int a4)
{
    register int t3;

    FUN_8c27a488(a4, (*(int *)0x8C3304AC), 0xC0);
    (((struct o0_uint *)0x8C330A30)->v) = ((((struct o0_int *)0x8C2AF1B8)->v));
    t3 = (((struct o4_int *)0x8C2AF1B8)->v);
    (((struct o4_uint *)0x8C330A30)->v) = t3;
    return t3;
}

float njUnitVector(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u5;
    register float u6;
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
    u5 = _builtin_fipr(u3, u4);
    u6 = iaFsrra(u5);
    *(float *)((((((a4 + 0x4) + 0x4) + 0x4) - 0x4) + 0x0)) = (u2 * u6);
    *(float *)(((((((a4 + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) + 0x0)) = (u1 * u6);
    *(float *)((((((((a4 + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (u0 * u6);
    return (u5 * u6);
}


int FUN_8c235b50(int a4)
{
    FUN_8c27a274();
    njGetkmPointer();
    FUN_8c235968(a4);
    njSetkmPointer(a4);
    return FUN_8c27a3c0();
}


int FUN_8c225692(void)
{
    *(volatile unsigned int *)0xA05F6908 = 0x2;
    if ((*(int *)0x8C32FA38) == 0) {
        *(unsigned int *)0x8C32F78C = ((*(int *)0x8C32F78C) | 0x10);
    }
    *(unsigned int *)0x8C32FA38 = 0x0;
    return 0x0;
}

int kmiResetBoard(void)
{
    kmiWriteRegister(0x8, 0x3);
    kmiWriteRegister(0x0, 0x0);
    return (kmiWriteRegister(0x8, 0x0));
}

int FUN_8c2259c0(int a4, int a5, int a6)
{
    register int t1;
    register int t2;
    register int t3;
    register float u4;
    register float u5;

    if ((((a4 | a5) | a6) & 7) == 0) {
        t1 = a4;
        t2 = a5;
        t3 = ((unsigned int)((unsigned int)a6 >> 2) >> 1);
        for (;;) {
            u4 = *(float *)((t2 + 0x0));
            u5 = *(float *)(((t2 + 0x0) + 4));
            t2 = (t2 + 0x8);
            t3 = (t3 - 0x1);
            *(float *)((t1 + 0x0)) = u4;
            *(float *)(((t1 + 0x0) + 4)) = u5;
            t1 = (t1 + 0x8);
            if (t3 == 0) {
                break;
            }
        }
        return ((a4 | a5) | a6);
    }
    return FUN_8c2259de(a4, a5, a6);
}

int kmChangeContextDepthMode(int a4)
{
    *(unsigned int *)0x8C32FA68 = (((*(int *)0x8C32FA68) & 0x1FFFFFFF) | (a4 << 29));
    *(unsigned int *)0x8C2AADAC = (*(int *)0x8C32FA68);
    return 0x0;
}

int kmChangeContextCullingMode(int a4)
{
    *(unsigned int *)0x8C32FA68 = (((*(int *)0x8C32FA68) & 0xE7FFFFFF) | (a4 << 27));
    *(unsigned int *)0x8C2AADAC = (*(int *)0x8C32FA68);
    return 0x0;
}

int kmChangeContextFlipUV(int a4)
{
    *(unsigned int *)0x8C32FA6C = (((*(int *)0x8C32FA6C) & 0xFFF9FFFF) | ((a4 << 16) << 1));
    *(unsigned int *)0x8C2AADB0 = (*(int *)0x8C32FA6C);
    return 0x0;
}

int kmChangeContextClampUV(int a4)
{
    *(unsigned int *)0x8C32FA6C = (((*(int *)0x8C32FA6C) & 0xFFFE7FFF) | (a4 << 15));
    *(unsigned int *)0x8C2AADB0 = (*(int *)0x8C32FA6C);
    return 0x0;
}

int kmChangeContextStripLength(int a4)
{
    register int t0;

    t0 = *(int *)0x8C32FA58;
    *(unsigned int *)0x8C32FA58 = (((t0 & 0xFFF3FFFF) | ((a4 << 16) << 2)) | 0x800000);
    *(unsigned int *)0x8C2AADA8 = (((t0 & 0xFFF3FFFF) | ((a4 << 16) << 2)) | 0x800000);
    return 0x0;
}

int kmGetCurrentVertexOffset(int a4)
{
    register int t1;
    register int t2;
    register int t3;

    t1 = *(int *)(((a4 << 2) + (*(int *)0x8C32FB4C)));
    t2 = *(int *)(((a4 << 2) + 0x8C32FB98));
    t3 = (t1 - t2);
    if ((int)(t1 - t2) < 0) {
        t3 = ((t1 - t2) + 0x3);
    }
    return ((t3 >> 1) >> 1);
}

int FUN_8c22f0aa(int a4)
{
    register int t5;
    register int t0;

    t5 = 0x1;
    if ((0x2000000 & a4) != 0) {
        t0 = 0x2;
        if ((0x1000000 & a4) != 0) {
            t0 = 0x3;
        }
        t5 = t0;
        if ((a4 & 0x400000) == 0) {
            t5 = (t0 + 0x1);
        }
    }
    return t5;
}

int frame_end(void)
{
    register int t0;

    *(unsigned int *)0x8C32FFC4 = 0x1;
    t0 = kmRender();
    (((struct o0_uint *)0x8C32FE08)->v) = 0x0;
    (((struct o4_uint *)0x8C32FE08)->v) = 0x0;
    (((struct o8_uint *)0x8C32FE08)->v) = 0x0;
    return t0;
}


void kmytex_FBEnQueueEntry(int a4, int a5, int a6)
{
    register int t3;

    if ((*(int *)((a6 + 0x8))) == 0) {
        *(unsigned int *)((a4 + 0x0)) = a5;
        *(unsigned int *)((a5 + 0x4)) = a6;
        t3 = 0x0;
    } else {
        *(unsigned int *)(((*(int *)((a6 + 0x8))) + 0x4)) = a5;
        *(unsigned int *)((a5 + 0x4)) = a6;
        t3 = (*(int *)((a6 + 0x8)));
    }
    *(unsigned int *)((a5 + 0x8)) = t3;
    *(unsigned int *)((a6 + 0x8)) = a5;
}

int kmiReleaseHardware(void)
{
    register int t2;

    if ((*(int *)0x8C2AACF0) != 0) {
        t2 = kmiUnloadDevice();
        *(unsigned int *)0x8C2AACF0 = 0x0;
    }
    return t2;
}

int kmSetEORCallback(int a4, int a5)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    kmiRegisterCallback((*(int *)0x8C2AACF0), 0x0, (*(int *)(((int)stk + 0))), a5, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
    return 0x0;
}

int kmSetTexOverflowCallback(int a4, int a5)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    kmiRegisterCallback((*(int *)0x8C2AACF0), 0x3, (*(int *)(((int)stk + 0))), a5, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
    return 0x0;
}

int kmSetStripOverRunCallback(int a4, int a5)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    kmiRegisterCallback((*(int *)0x8C2AACF0), 0x4, (*(int *)(((int)stk + 0))), a5, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
    return 0x0;
}

int kmSetEndOfVertexCallback(int a4, int a5)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    kmiRegisterCallback((*(int *)0x8C2AACF0), 0x5, (*(int *)(((int)stk + 0))), a5, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
    return 0x0;
}

int kmSetEndOfYUVCallback(int a4, int a5)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    kmiRegisterCallback((*(int *)0x8C2AACF0), 0x6, (*(int *)(((int)stk + 0))), a5, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
    return 0x0;
}

int kmSetWaitVsyncCallback(int a4, int a5)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    kmiRegisterCallback((*(int *)0x8C2AACF0), 0x7, (*(int *)(((int)stk + 0))), a5, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
    return 0x0;
}

int kmSetCullingRegister(float f4)
{
    int stk[1];

    *(float *)(((int)stk + 0)) = f4;
    kmiWriteRegister(0x78, ((*(int *)((((int)stk + 0) + 0x0))) & 0x7FFFFFFF));
    return 0x0;
}

int FUN_8c22f110(int a4, int a5, int a6, int a7)
{
    register int t3;

    t3 = a5;
    if ((a4 & 0x2000000) != 0) {
        *(unsigned int *)(((a5 << 2) + 0x8C32F580)) = a6;
        *(unsigned int *)((((a5 + 0x1) << 2) + 0x8C32F580)) = a7;
        t3 = ((a5 + 0x1) + 0x1);
    }
    return t3;
}

int kmQueryFinishFlushVertexBuffer(void)
{
    register int t1;

    t1 = kmiQueryFinishDMA((*(int *)0x8C32F904));
    if (t1 != 1) {
        return 0xD;
    }
    return 0x0;
}

int FUN_8c278044(int a4)
{
    *(unsigned int *)((((a4 + 0x8) - 0x4) + 0x0)) = 0x20000000;
    *(unsigned int *)(((((a4 + 0x8) - 0x4) - 0x4) + 0x0)) = (((*(int *)0x8C330B28) & 0x30000) | 0x81000040);
    _builtin_prefetch((void *)(((a4 + 0x8) - 0x4) - 0x4));
    return ((((a4 + 0x8) - 0x4) - 0x4) + 0x20);
}

void FUN_8c284668(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = a6;
    if ((int)a6 < 0) {
        t0 = (a6 + 0x3);
    }
    t1 = a4;
    t2 = a5;
    t3 = ((t0 >> 1) >> 1);
    for (;;) {
        t0 = (int)t3 <= 0;
        t3 = (t3 - 1);
        if (t0) {
            break;
        }
        t0 = (*(int *)((t1 + 0x0)));
        t1 = (t1 + 0x4);
        *(unsigned int *)((t2 + 0x0)) = t0;
        t2 = (t2 + 0x4);
    }
}

int FUN_8c279b48(int a4)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 0)) = a4;
    FUN_8c280de0();
    return (tex_load_entry((*(int *)0x8C2AF1AC), (*(int *)(((int)stk + 0))), 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28)));
}


int kmiDefaultInterruptHandler(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;

    t1 = *(int *)((((a4 << 2) << 1) + 0x8C32F70C));
    t2 = *(int *)(((0x8C32F70C + ((a4 << 2) << 1)) + 0x4));
    return ((int (*)(int, int, int, int))(t1))(t2, a5, a6, a7);
}

int kmfSetFatalErrorCallback(int a4)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 0)) = a4;
    kmiRegisterCallback((*(int *)0x8C2AACF0), 0x8, a4, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
    return 0x0;
}

int kmSetPALEXTCallback(int a4)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 0)) = a4;
    kmiRegisterCallback((*(int *)0x8C2AACF0), 0x9, a4, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
    return 0x0;
}

void njAddVector(int a4, int a5)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    u0 = *(float *)((a4 + 0x0));
    u1 = *(float *)((a5 + 0x0));
    u2 = (((struct o4_float *)(a4))->v);
    u3 = (((struct o4_float *)(a5))->v);
    (((struct o4_float *)((a4 + 0x4)))->v) = (((((struct o4_float *)((a5 + 0x4)))->v)) + ((((struct o4_float *)((a4 + 0x4)))->v)));
    *(float *)(((((a4 + 0x4) + 0x4) - 0x4) + 0x0)) = (u3 + u2);
    *(float *)((((((a4 + 0x4) + 0x4) - 0x4) - 0x4) + 0x0)) = (u1 + u0);
}


float FUN_8c2769f8(int a4, int a5)
{
    float u6[4];
    float u7[4];

    u6[0] = (*(float *)((a5 + 0x0)));
    u6[1] = ((((struct o4_float *)(a5))->v));
    u6[2] = ((((struct o8_float *)(a5))->v));
    u6[3] = 0.0f;
    u7[0] = (*(float *)((a4 + 0x0)));
    u7[1] = ((((struct o4_float *)(a4))->v));
    u7[2] = ((((struct o8_float *)(a4))->v));
    u7[3] = 0.0f;
    return (_builtin_fipr(u6, u7));
}

int FUN_8c272f2c(int a4)
{
    (((struct o0_float *)0x8C32FE1C)->v) = (*(float *)((a4 + 0x0)));
    (((struct o4_float *)0x8C32FE1C)->v) = ((((struct o4_float *)(a4))->v));
    (((struct o8_float *)0x8C32FE1C)->v) = ((((struct o8_float *)(a4))->v));
    (((struct oC_float *)0x8C32FE1C)->v) = ((((struct oC_float *)(a4))->v));
    return 0xC;
}

void njSubVector(int a4, int a5)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    u0 = *(float *)((a5 + 0x0));
    u1 = *(float *)((a4 + 0x0));
    u2 = (((struct o4_float *)(a5))->v);
    u3 = (((struct o4_float *)(a4))->v);
    (((struct o4_float *)((a4 + 0x4)))->v) = (((((struct o4_float *)((a4 + 0x4)))->v)) - ((((struct o4_float *)((a5 + 0x4)))->v)));
    *(float *)(((((a4 + 0x4) + 0x4) - 0x4) + 0x0)) = (u3 - u2);
    *(float *)((((((a4 + 0x4) + 0x4) - 0x4) - 0x4) + 0x0)) = (u1 - u0);
}

float FUN_8c27c86c(int a4)
{
    register float t1;

    t1 = FUN_8c27f3ec((a4 >> 1));
    (((struct o0_float *)0x8C32FD98)->v) = (((((struct o4_float *)0x8C32FD98)->v)) / (t1 + t1));
    return (t1 + t1);
}

int FUN_8c28056e(int a4)
{
    register int t0;

    t0 = kmQueryFinishLastTextureDMA(a4);
    if (t0 == 0) {
        return 0x1;
    }
    return 0xFFFFFFFF;
}


