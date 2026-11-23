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
int FUN_8c01aee4(int, int);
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
int FUN_8c0c89b0(void);
int FUN_8c0c89f4(void);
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
int FUN_8c278644(int, int, int, int, int, int, int, int, int, int, int, int);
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
int _jtActionDelete(int, int);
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
int memcpy(int, int, int);
int memset(int, int, int);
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
int rand(void);
int _allzero(int a4, int a5);
int strcat(int a4, int a5);
int _mvsto2b(int a4, int a5);
float FUN_8c0278cc(int a4);
int FUN_8c02ec44(void);
int FUN_8c02ec70(void);
int FUN_8c02ece4(void);
int FUN_8c03c084(int a4);
int FUN_8c03c0ac(int a4);
int FUN_8c04a980(int a4);
int FUN_8c04dad4(int a4, int a5);
int FUN_8c04f25c(int a4);
int FUN_8c0530c0(int a4, int a5);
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
int FUN_8c27e730(void);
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
float FUN_8c0208f8(int a4, int a5);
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

float FUN_8c0106ec(float f4)
{
    register int t1;
    register int t2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;

    t1 = 0x6;
    t2 = 0x8C10297C;
    u3 = (*(float *)0x8C102978);
    for (;;) {
        u4 = *(float *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        t1 = (t1 - 1);
        u5 = (f4 * f4);
        u6 = u4;
        u6 = u6 + u5 * u3;
        u3 = u6;
        if ((int)t1 <= 0) {
            break;
        }
    }
    return (f4 * u3);
}

float _app_atans(float f4)
{
    register int t1;
    register int t2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;

    t1 = 0x5;
    t2 = 0x8C102944;
    u3 = (*(float *)0x8C102940);
    for (;;) {
        u4 = *(float *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        t1 = (t1 - 1);
        u5 = (f4 * f4);
        u6 = u4;
        u6 = u6 + u5 * u3;
        u3 = u6;
        if ((int)t1 <= 0) {
            break;
        }
    }
    return (f4 * u3);
}

int FUN_8c02bf68(int a4)
{
    if (((((struct o74_int *)(a4))->v)) == 0) {
        return 0x0;
    }
    if (((((struct o78_int *)(a4))->v)) == 0) {
        return 0x1;
    }
    return 0xFFFFFFFF;
}

int FUN_8c0325ac(void)
{
    (((struct o0_float *)0x8C10BA44)->v) = -1.0f;
    (((struct o4_float *)0x8C10BA44)->v) = -1.0f;
    (((struct o8_float *)0x8C10BA44)->v) = -1.0f;
    (((struct o10_uint *)0x8C10BA44)->v) = 0xFFFFFFA6;
    (((struct o14_uint *)0x8C10BA44)->v) = 0xFF003E7E;
    return 0xFF003E7E;
}

int FUN_8c02e4f4(void)
{
    register int t1;
    register int t3;

    _jtActionGet(0x297);
    t1 = FUN_8c0422f8();
    t3 = t1;
    if (t1 != 4) {
        t3 = (FUN_8c02d7ec());
    }
    return t3;
}

int FUN_8c0521a0(int a4, float f4, float f5, float f6)
{
    int stk[3];

    *(float *)(((int)stk + 0)) = f4;
    *(float *)(((int)stk + 4)) = f5;
    *(float *)(((int)stk + 8)) = f6;
    return (FUN_8c104710(((int)stk + 0), a4));
}

int FUN_8c055dec(int a4, float f4, float f5, float f6)
{
    int stk[3];

    *(float *)(((int)stk + 0)) = f4;
    *(float *)(((int)stk + 4)) = f5;
    *(float *)(((int)stk + 8)) = f6;
    return (jtCalcPoint(((int)stk + 0), a4));
}

int FUN_8c065fb4(void)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x225);
    t1 = t0;
    if (t0 != 0) {
        (((struct o6C_uint *)(t0))->v) = 0x0;
        (((struct oC8_uint *)(t0))->v) = 0x0;
        t1 = 0xC8;
    }
    return t1;
}

int FUN_8c06e24c(int a4)
{
    if (a4 == 0) {
        return 0x0;
    }
    if (((((struct o148_int *)(a4))->v)) == 0) {
        if (((((struct o14C_int *)(a4))->v)) == 0) {
            return 0x0;
        }
        return 0x1;
    }
    return 0x1;
}

int FUN_8c06e4d0(int a4)
{
    register int t0;
    register int t2;

    t0 = *(int *)((a4 + 0xC));
    t2 = *(int *)(((t0 + 0x8) + 0x4));
    *(unsigned int *)(((t0 + 0x14) + 0x0)) = (*(int *)(((t0 + 0x8) + 0x0)));
    *(unsigned int *)(((t0 + 0x14) + 0x4)) = t2;
    *(unsigned int *)(((t0 + 0x14) + 0x8)) = (*(int *)(((t0 + 0x8) + 0x8)));
    return jtCalcPoint(((*(int *)((a4 + 0x8))) + 0x30), ((*(int *)((a4 + 0xC))) + 0x8));
}

float FUN_8c08e824(int a4)
{
    register int t0;
    register float u6;

    t0 = (((struct o600_int *)(a4))->v);
    if (t0 != 0) {
        (((struct o600_uint *)(a4))->v) = (t0 + 0x4);
        (((struct o604_float *)(a4))->v) = 0.0f;
        (((struct o608_float *)(a4))->v) = 0.0f;
        u6 = 0.0f;
    }
    return u6;
}

int FUN_8c08ea54(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o600_int *)(a4))->v);
    t1 = t0;
    if (t0 != 0) {
        t2 = *(int *)(((*(int *)((t0 + 0x0))) + 0x0));
        t0 = t2;
        if (t2 == 9) {
            t2 = (((struct o60C_int *)(a4))->v);
            t0 = 0x60C;
            if (t2 != 0) {
                *(unsigned int *)((t2 + 0x0)) = 0x1;
                t0 = 0x1;
            }
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c052b38(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    FUN_8c053db8(a4, (((((struct o8C_int *)(a4))->v)) + 0x1F4), a5, f4, f5, f6, f7, f8, f9, f10, f11);
    return (FUN_8c01abe0(a4));
}

int FUN_8c0a525c(int a4)
{
    return (FUN_8c0b77cc(((((struct oA8_int *)(a4))->v)), 0x0, (a4 + 0xAC), (*(int *)((a4 + 0x4))), 0x0, 0.0f));
}

int FUN_8c0965f8(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t0;

    t2 = 0x2;
    if (a4 == 5) {
    } else {
        t0 = FUN_8c096620(a4, a5, a6, a7);
        t2 = (FUN_8c05e350(t0));
    }
    return t2;
}

int FUN_8c0b304c(int a4, int a5)
{
    register int t0;
    register int t3;

    t0 = ((unsigned short)a5 - (a4 & 0xFFFF));
    if ((int)((unsigned short)a5 - (a4 & 0xFFFF)) > (int)0x7FFF) {
        t0 = (((unsigned short)a5 - (a4 & 0xFFFF)) - 0x10000);
    }
    t3 = t0;
    if ((int)0xFFFF8000 > (int)t0) {
        t3 = (t0 + 0x10000);
    }
    return t3;
}

int FUN_8c0b2bc4(int a4)
{
    register int t4;

    t4 = 0x0;
    if (a4 != 0) {
        FUN_8c29c522((*(int *)((a4 + 0x0))));
        ADXT_Stop((*(int *)((a4 + 0x0))));
        t4 = 0x1;
    }
    return t4;
}

int FUN_8c0b3ca8(Stk4 s)
{
    return (_jtActionSet(s.w[0], s.w[1], 0x1, 0x0));
}

int FUN_8c0b3cf4(Stk4 s)
{
    return (_jtActionSet(s.w[0], s.w[1], 0x2, 0x20));
}

float FUN_8c0c323c(int a4, float f4)
{
    register float u2;

    (((struct o4_float *)0x8C2E4B90)->v) = (*(float *)((a4 + 0x0)));
    (((struct o8_float *)0x8C2E4B90)->v) = ((((struct o4_float *)(a4))->v));
    u2 = (((struct o8_float *)(a4))->v);
    (((struct oC_float *)0x8C2E4B90)->v) = u2;
    (((struct o0_float *)0x8C2E4B90)->v) = f4;
    return u2;
}

int FUN_8c0c935c(int a4, int a5)
{
    register int t0;

    t0 = *(int *)((a4 + 0x0));
    if ((unsigned int)((t0 & 0x7FFF) + ((a5 + 0x20) & 0xFFFFFFE0)) >= (unsigned int)0x8000) {
        for (;;) {
        }
    }
    *(unsigned int *)((a4 + 0x0)) = (t0 + ((a5 + 0x20) & 0xFFFFFFE0));
    return 0x8000;
}

int FUN_8c052a40(int a4)
{
    register int t0;

    t0 = FUN_8c055298(a4);
    FUN_8c01a99c(a4);
    return t0;
}

int ntInfGetNetworkInfo(int a4)
{
    register int t0;

    t0 = check_valid(0x0);
    if (t0 == 0) {
        *(unsigned int *)((a4 + 0x0)) = (*(int *)0x8C1CFB5C);
    }
    return t0;
}

int FUN_8c0ce334(void)
{
    register int t0;

    t0 = *(int *)0x8C2FCB70;
    (((struct oC8_uint *)(t0))->v) = 0x0;
    (((struct oD0_uint *)((*(int *)0x8C2FCB70)))->v) = 0x0;
    (((struct o6C_uint *)(t0))->v) = (((unsigned int)((((struct o6C_int *)(t0))->v)) >> 1) << 1);
    return 0x6C;
}

int FUN_8c0c179c(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    register int t3;

    if ((*(int *)0x8C2EB97C) == 0) {
        t3 = (FUN_8c0c17c8(a4, a5, a6, a7, f4, f5, f6));
    } else {
        t3 = (FUN_8c0c19ec(a4, a5, a6, a7, f4, f5, f6));
    }
    return t3;
}

float FUN_8c0ceac4(int a4, int a5)
{
    register float u1;

    (((struct oB0_uint *)(a4))->v) = ((((struct oAC_int *)(a4))->v));
    u1 = (((struct oBC_float *)(a4))->v);
    (((struct oC0_float *)(a4))->v) = u1;
    (((struct oAC_uint *)(a4))->v) = a5;
    return u1;
}

float FUN_8c0cfbac(int a4, int a5)
{
    register float u1;

    (((struct oB0_uint *)(a4))->v) = ((((struct oAC_int *)(a4))->v));
    u1 = (((struct oBC_float *)(a4))->v);
    (((struct oC0_float *)(a4))->v) = u1;
    (((struct oAC_uint *)(a4))->v) = a5;
    return u1;
}

int FUN_8c0d5df0(int a4)
{
    register int t0;

    t0 = (((struct o48_int *)(a4))->v);
    (((struct o48_uint *)(a4))->v) = (t0 + 0x1);
    return (unsigned char)(*(signed char *)((t0 + 0x0)));
}

int FUN_8c0cff78(int a4)
{
    register int t0;

    t0 = FUN_8c04fba8();
    (((struct o88_uint *)((_jtActionGet(t0))))->v) = a4;
    return 0x88;
}

int FUN_8c0d9040(int a4, int a5, int a6)
{
    register int t5;

    *(unsigned int *)((a4 + 0x0)) = (unsigned short)((((struct o9C_short *)((*(int *)0x8C2FE578)))->v));
    *(unsigned int *)((a5 + 0x0)) = (unsigned short)((((struct o9E_short *)((*(int *)0x8C2FE578)))->v));
    t5 = (((struct o78_int *)((*(int *)0x8C2FE578)))->v);
    *(unsigned int *)((a6 + 0x0)) = t5;
    return t5;
}

int FUN_8c0e710c(int a4)
{
    if ((a4 != 22) && ((a4 != 32) && ((a4 != 33) && (a4 != 34)))) {
        return 0x10;
    }
    return 0x11;
}

int FUN_8c0de344(void)
{
    register int t0;
    register int t3;

    t0 = _jtActionGet(0x8A6);
    t3 = t0;
    if (t0 != 0) {
        FUN_8c0d8f54(0x0);
        t3 = (FUN_8c0de1e8());
    }
    return t3;
}

int FUN_8c0e8cb8(int a4)
{
    register int t0;

    t0 = (((struct o80_int *)(a4))->v);
    if (t0 != 4) {
        return t0;
    }
    t0 = (((struct oC0_int *)(a4))->v);
    if (t0 != 0) {
        return t0;
    }
    (((struct oC8_uint *)(a4))->v) = 0x0;
    return 0xC8;
}

int FUN_8c0ee6c0(void)
{
    register int t0;

    t0 = FUN_8c0ee6ec();
    if (t0 != 0) {
        (((struct oB8_uint *)(t0))->v) = (*(int *)0x8C1842D8);
    }
    return t0;
}

int FUN_8c0ee690(void)
{
    register int t0;

    t0 = FUN_8c0ee6ec();
    if (t0 != 0) {
        (((struct oB8_uint *)(t0))->v) = (*(int *)0x8C184330);
    }
    return t0;
}

int FUN_8c100260(void)
{
    register int t0;
    register int t3;

    t0 = FUN_8c042658();
    t3 = 0x0;
    if (t0 != 0) {
        t3 = (*(int *)((t0 + ((*(int *)0x8C2EB97C) << 2))));
    }
    return t3;
}

int FUN_8c0fd6b0(int a4, int a5, int a6)
{
    register int t0;

    t0 = FUN_8c0fd6d4(a4, a5);
    (((struct o70_uint *)(t0))->v) = (((((struct o70_int *)(t0))->v)) | a6);
    return t0;
}

int asmEnemyLibAngleSupple(int a4, int a5, int a6)
{
    if ((int)(short)(a5 - a4) > (int)a6) {
        return (a4 + a6);
    }
    if ((int)(-a6) > (int)(short)(a5 - a4)) {
        return (a4 + (-a6));
    }
    return a5;
}

int FUN_8c0529f8(int a4)
{
    register int t0;

    t0 = FUN_8c055098(a4);
    FUN_8c01a99c(a4);
    return t0;
}

int FUN_8c1005b0(int a4, int a5, int a6)
{
    register int t0;

    t0 = FUN_8c1005d4(a4, a5);
    (((struct o70_uint *)(t0))->v) = (((((struct o70_int *)(t0))->v)) | a6);
    return t0;
}

int mwRnaIsPause(int a4)
{
    if (a4 == 0) {
        mwRnaErrCallFunc(0x8C2A5948);
        return 0x0;
    }
    return (unsigned char)(*(signed char *)((a4 + 0x7)));
}

int mwRnaGetStat(int a4)
{
    if (a4 == 0) {
        mwRnaErrCallFunc(0x8C2A5948);
        return 0xFFFFFFFF;
    }
    return (unsigned char)(*(signed char *)((a4 + 0x1)));
}

int mwRnaSetStartSmpl(int a4, int a5)
{
    if (a4 == 0) {
        return (mwRnaErrCallFunc(0x8C2A5948));
    }
    (((struct o44_uint *)(a4))->v) = a5;
    return 0x44;
}

int mwRnaGetOutVol(int a4)
{
    if (a4 == 0) {
        mwRnaErrCallFunc(0x8C2A5948);
        return 0xFFFFFFFF;
    }
    return ((((struct o60_int *)(a4))->v));
}

int FUN_8c1008dc(int a4, int a5, int a6, int a7)
{
    FUN_8c100a8c(a4, a5, a6, a7);
    FUN_8c10096c();
    (((struct o0_uint *)0x8C21DA50)->v) = 0x0;
    (((struct o10_uint *)0x8C21DA50)->v) = 0x0;
    (((struct o20_uint *)0x8C21DA50)->v) = 0x0;
    (((struct o30_uint *)0x8C21DA50)->v) = 0x0;
    return 0x0;
}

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

int buFbrInit(void)
{
    memset(0x8C33B360, 0x0, 0x1AF8);
    (((struct o0_uint *)0x8C33CE58)->v) = 0x0;
    (((struct o4_uint *)0x8C33CE58)->v) = 0x0;
    (((struct o8_uint *)0x8C33CE58)->v) = 0x0;
    return 0x8C33CE60;
}

int vmsfs_memcmp(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = a4;
    t1 = a5;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        t2 = (t2 + 0x1);
        if ((*(signed char *)((t0 + 0x0))) != (*(signed char *)((t1 + 0x0)))) {
            t3 = 0xFFFFFFFF;
        }
        t0 = (t0 + 0x1);
        t1 = (t1 + 0x1);
        if ((int)t2 >= (int)0x200) {
            break;
        }
    }
    return t3;
}

int get_fat(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;

    t1 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x24));
    t2 = *(int *)(((*(int *)0x8C3407F4) + 0xC));
    return ((int (*)(int, int, int, int))(t2))(t1, (a5 << 1), a6, a7);
}

int ADXB_Reset(int a4)
{
    register int t0;
    register int t3;

    t0 = *(int *)((a4 + 0x4));
    t3 = t0;
    if (t0 == 3) {
        FUN_8c29daba((*(int *)((a4 + 0x8))));
        (((struct o9C_uint *)(a4))->v) = 0x0;
        *(unsigned int *)((a4 + 0x4)) = 0x0;
        t3 = 0x9C;
    }
    return t3;
}

int buMountDisk(int a4, int a5, int a6)
{
    register int t0;

    t0 = vmsfs_setwork(a4, a5, a6);
    if (t0 == 0) {
        return buMount(a4);
    }
    return t0;
}

void ADXSTM_SetEos(int a4, int a5)
{
    register int t1;
    register int t3;

    if ((int)a5 >= 0) {
        *(unsigned int *)((a4 + 0x30)) = a5;
    } else {
        t1 = *(int *)((a4 + 0x14));
        t3 = (t1 + 0x7FF);
        if ((int)(t1 + 0x7FF) < 0) {
            t3 = ((t1 + 0x7FF) + 0x7FF);
        }
        *(unsigned int *)((a4 + 0x30)) = ((int)t3 >> 11);
    }
}

int ADXSTM_GetCurOfst(int a4, int a5)
{
    *(unsigned int *)((a5 + 0x0)) = ((ADXSTM_Tell(a4)) - (*(int *)((a4 + 0xC))));
    return 0x1;
}

int FUN_8c29e142(int a4, int a5)
{
    if (a4 == 0) {
        return (FUN_8c29e4d4(0x8C2A8F14));
    }
    *(unsigned char *)((a4 + 0x3)) = a5;
    return a5;
}

int FUN_8c235b50(int a4)
{
    FUN_8c27a274();
    njGetkmPointer();
    FUN_8c235968(a4);
    njSetkmPointer(a4);
    return FUN_8c27a3c0();
}

int sdPstmPlayMw(int a4, int a5, int a6, float f4)
{
    register int t0;

    t0 = sdPstmPlay(a4, a5, a6, f4);
    if (t0 != 0) {
        sdSysErrTrap(0x8C2A2CD4, t0);
    }
    return t0;
}

int sdSysFlushHostCmd(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = sdHostCmdServer(a4, a5, a6, a7);
    if (t0 != 0) {
        sdSysErrTrap(0x8C2A5444, t0);
    }
    return t0;
}

int rand(void)
{
    register int t0;

    t0 = *(int *)0x8C105760;
    *(unsigned int *)0x8C105760 = ((t0 * 0x41C64E6D) + 0x3039);
    return (((unsigned int)((t0 * 0x41C64E6D) + 0x3039) >> 16) & 0x7FFF);
}

int _allzero(int a4, int a5)
{
    register int t0;
    register int t1;

    if ((int)a5 > 0) {
        t0 = a4;
        t1 = 0x0;
        for (;;) {
            if ((*(signed char *)((t0 + 0x0))) != 0) {
                break;
            }
            t1 = (t1 + 0x1);
            t0 = (t0 + 0x1);
            if ((int)t1 >= (int)a5) {
                return 0x1;
            }
        }
        return 0x0;
    }
    return 0x1;
}

int strcat(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = a4;
    for (;;) {
        if ((*(signed char *)((t0 + 0x0))) == 0) {
            break;
        }
        t0 = (t0 + 0x1);
    }
    t1 = t0;
    t0 = a5;
    for (;;) {
        t2 = *(signed char *)((t0 + 0x0));
        t0 = (t0 + 0x1);
        *(unsigned char *)((t1 + 0x0)) = t2;
        t1 = (t1 + 0x1);
        if ((unsigned char)t2 == 0) {
            break;
        }
    }
    return a4;
}

int _mvsto2b(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = a4;
    t1 = 0x8;
    for (;;) {
        *(unsigned char *)((t0 + 0x0)) = ((unsigned int)(unsigned short)(*(short *)((a5 + 0x0))) << (int)(-t1));
        t0 = (t0 + 0x1);
        t1 = (t1 - 8);
        if ((unsigned int)t0 >= (unsigned int)(a4 + 0x2)) {
            break;
        }
    }
    return (a4 + 0x2);
}

float FUN_8c0278cc(int a4)
{
    if (a4 != 0) {
        return ((float)(unsigned char)(unsigned char)(*(signed char *)(((a4 + 0x6F) + 0x0))) * 0.00392156886f);
    }
    return 0.0f;
}

int FUN_8c02ec44(void)
{
    register int t1;
    register int t3;

    t1 = (((struct o74_int *)((_jtActionGet(0x297))))->v);
    t3 = t1;
    if (t1 == 0) {
        t3 = (FUN_8c02d5bc(0x1));
    }
    return t3;
}

int FUN_8c02ec70(void)
{
    register int t1;
    register int t3;

    t1 = (((struct o74_int *)((_jtActionGet(0x297))))->v);
    t3 = t1;
    if (t1 != 1) {
        t3 = (FUN_8c02d5bc(0x1));
    }
    return t3;
}

int FUN_8c02ece4(void)
{
    register int t1;
    register int t3;

    t1 = (((struct o74_int *)((_jtActionGet(0x297))))->v);
    t3 = t1;
    if (t1 != 1) {
        t3 = (FUN_8c02d5bc(0x1));
    }
    return t3;
}

int FUN_8c03c084(int a4)
{
    (((struct o78_uint *)(a4))->v) = (*(int *)((((FUN_8c01aee4(a4, 0x4)) << 2) + 0x8C17F9E4)));
    return 0x78;
}

int FUN_8c03c0ac(int a4)
{
    (((struct o78_uint *)(a4))->v) = (*(int *)((((FUN_8c01aee4(a4, 0x4)) << 2) + 0x8C17F9F4)));
    return 0x78;
}

int FUN_8c04a980(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x223);
    t1 = t0;
    if (t0 != 0) {
        (((struct o84_uint *)(t0))->v) = a4;
        t1 = 0x84;
    }
    return t1;
}

int FUN_8c04dad4(int a4, int a5)
{
    (((struct o0_uint *)0x8C2C6F00)->v) = a5;
    (((struct o20_uint *)0x8C2C6F00)->v) = 0x0;
    (((struct o4_uint *)0x8C2C6F00)->v) = 0x0;
    (((struct o8_uint *)0x8C2C6F00)->v) = 0x0;
    (((struct oC_uint *)0x8C2C6F00)->v) = 0x0;
    (((struct o10_uint *)0x8C2C6F00)->v) = 0x0;
    (((struct o14_uint *)0x8C2C6F00)->v) = 0x0;
    (((struct o18_uint *)0x8C2C6F00)->v) = 0x0;
    (((struct o1C_uint *)0x8C2C6F00)->v) = 0x0;
    return 0x8C2C6F1C;
}

int FUN_8c04f25c(int a4)
{
    register int t0;

    t0 = _jtActionGet(0x956);
    (((struct o94_uint *)(t0))->v) = (((((struct o94_int *)(t0))->v)) | a4);
    return 0x94;
}

int FUN_8c0530c0(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        if ((int)(*(int *)((a5 + t0))) < 0) {
            t0 = 0x0;
            return t0;
        }
        if ((*(int *)((a5 + t0))) == a4) {
            break;
        }
        t0 = (t0 + 0x4);
        t1 = (t1 + 0x1);
    }
    return 0x1;
}

int FUN_8c065a14(int a4, int a5)
{
    if ((unsigned int)0x100 > (unsigned int)a4) {
        *(unsigned char *)((a5 + 0x0)) = (unsigned char)a4;
        *(unsigned char *)((a5 + 0x1)) = 0x0;
        return 0x0;
    }
    *(unsigned char *)((a5 + 0x0)) = (unsigned char)((unsigned int)a4 >> 8);
    *(unsigned char *)((a5 + 0x1)) = (unsigned char)a4;
    return (unsigned char)a4;
}

int FUN_8c05d4c4(int a4)
{
    register int t0;
    register int t2;
    int t1;

    t0 = FUN_8c05d6a8(a4, 0x0);
    t2 = t0;
    if ((t0 != 0) && (t1 = (((struct o6C_int *)(t0))->v), t1 == 0)) {
        t2 = 0x0;
    }
    return t2;
}

int FUN_8c06e4b0(int a4)
{
    if ((a4 != 1) && ((a4 != 4) && ((a4 != 18) && (a4 != 29)))) {
        return 0x0;
    }
    return 0x1;
}

int FUN_8c071150(int a4, int a5)
{
    register int t1;
    register int t3;

    (((struct oBC_uint *)(a4))->v) = (*(int *)((a5 + 0xC)));
    t1 = (((struct oBC_int *)(a4))->v);
    t3 = t1;
    if (t1 == 0) {
        (((struct oD0_uint *)(a4))->v) = (((((struct oD0_int *)(a4))->v)) | 0x20);
        t3 = 0xD0;
    }
    return t3;
}

int FUN_8c07572c(int a4)
{
    register int t1;

    t1 = (((struct o248_int *)(a4))->v);
    if (t1 != 0) {
        for (;;) {
            if ((*(int *)((t1 + 0x4))) != 106) {
                t1 = (*(int *)((t1 + 0x10)));
                if (t1 == 0) {
                    return 0x0;
                }
                continue;
            }
            break;
        }
        return 0x1;
    }
    return 0x0;
}

int FUN_8c052b68(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    FUN_8c0541bc(a4, (((((struct o8C_int *)(a4))->v)) + 0x238), f4, f5, f6, f7, f8, f9, f10, f11);
    return (FUN_8c01abe0(a4));
}

int FUN_8c0aa25c(int a4)
{
    (((struct o214_ushort *)(a4))->v) = (((((struct o214_short *)(a4))->v)) + 0x1);
    if ((int)(short)((((struct o214_short *)(a4))->v)) >= (int)0x19) {
        (((struct o214_ushort *)(a4))->v) = 0x0;
    }
    return 0x214;
}

int FUN_8c0c9a18(int a4, int a5)
{
    register int t0;

    if (a5 != 0) {
        *(unsigned int *)((a5 + 0x0)) = 0x0;
    }
    t0 = *(int *)0x8C2CC78C;
    *(unsigned int *)(((t0 << 2) + 0x8C2CC7B8)) = a4;
    *(unsigned int *)(((t0 << 2) + 0x8C2CC790)) = a5;
    t0 = *(int *)0x8C2CC78C;
    *(unsigned int *)0x8C2CC78C = (t0 + 0x1);
    return (t0 + 0x1);
}

int FUN_8c0c7c90(int a4, int a5, int a6)
{
    register int t1;

    *(unsigned int *)((a4 + 0x0)) = (((*(int *)((a4 + 0x0))) + a6) - a5);
    t1 = *(int *)((a4 + 0x0));
    *(unsigned int *)((t1 + 0x0)) = ((*(int *)((t1 + 0x0))) + a6);
    return FUN_8c0c7bdc(0x0, ((*(int *)((a4 + 0x0))) + 0x4), 0x0, a6);
}

int FUN_8c0cff54(int a4)
{
    if (a4 != 0) {
        for (;;) {
        }
    }
    return (FUN_8c0e6b3c());
}

int FUN_8c0dacd8(int a4)
{
    register int t0;

    t0 = *(int *)0x8C2CBB1C;
    if (t0 != 0) {
        (((struct oB8_uint *)(t0))->v) = a4;
    }
    (((struct oBC_uint *)(a4))->v) = (*(int *)0x8C2CBB1C);
    (((struct oB8_uint *)(a4))->v) = 0x0;
    *(unsigned int *)0x8C2CBB1C = a4;
    return 0xB8;
}

int FUN_8c0d037c(void)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x2);
    t2 = t0;
    if (t0 != 0) {
        t2 = (thunk_FUN_8c01da84((t0 + 0x80)));
    }
    return t2;
}

int FUN_8c0e6f24(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;

    t0 = FUN_8c021078(a4, a5, a6, a7);
    t2 = t0;
    if (t0 == 0) {
        t2 = (FUN_8c021010(0xFF000000, -0.0480000004f));
    }
    return t2;
}

int FUN_8c0e6f54(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;

    t0 = FUN_8c021078(a4, a5, a6, a7);
    t2 = t0;
    if (t0 == 0) {
        t2 = (FUN_8c021010(0xFF000000, 0.0480000004f));
    }
    return t2;
}

int FUN_8c0ecb3c(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o4C_int *)(a4))->v);
    t1 = *(int *)((t0 + 0x10));
    if (t1 != 4) {
        return t1;
    }
    t1 = *(int *)((t0 + 0x18));
    if (t1 != 0) {
        return t1;
    }
    *(unsigned int *)((t0 + 0x20)) = 0x0;
    return 0x0;
}

float FUN_8c1046f0(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register float u3;
    register float u4;
    register float u5;
    float u6[4];

    t0 = a4;
    t1 = (a5 + 0xC);
    t2 = a6;
    for (;;) {
        u3 = *(float *)((t0 + 0x0));
        t0 = (t0 + 0x4);
        u4 = *(float *)((t0 + 0x0));
        t0 = (t0 + 0x4);
        u5 = *(float *)((t0 + 0x0));
        t0 = (t0 + 0x4);
        _builtin_prefetch((void *)t1);
        u6[0] = u3;
        u6[1] = u4;
        u6[2] = u5;
        u6[3] = 1.0f;
        _builtin_ftrv(u6, u6);
        *(float *)(((t1 - 0x4) + 0x0)) = u6[2];
        t1 = (t1 - 0x4);
        *(float *)(((t1 - 0x4) + 0x0)) = u6[1];
        t1 = (t1 - 0x4);
        *(float *)(((t1 - 0x4) + 0x0)) = u6[0];
        t1 = (t1 - 0x4);
        t2 = (t2 - 0x1);
        t1 = (t1 + 0x18);
        if (t2 == 0) {
            break;
        }
    }
    return u6[0];
}

float FUN_8c104724(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register float u3;
    register float u4;
    register float u5;
    float u6[4];

    t0 = a4;
    t1 = (a5 + 0xC);
    t2 = a6;
    for (;;) {
        u3 = *(float *)((t0 + 0x0));
        t0 = (t0 + 0x4);
        u4 = *(float *)((t0 + 0x0));
        t0 = (t0 + 0x4);
        u5 = *(float *)((t0 + 0x0));
        t0 = (t0 + 0x4);
        _builtin_prefetch((void *)t1);
        u6[0] = u3;
        u6[1] = u4;
        u6[2] = u5;
        u6[3] = 0.0f;
        _builtin_ftrv(u6, u6);
        *(float *)(((t1 - 0x4) + 0x0)) = u6[2];
        t1 = (t1 - 0x4);
        *(float *)(((t1 - 0x4) + 0x0)) = u6[1];
        t1 = (t1 - 0x4);
        *(float *)(((t1 - 0x4) + 0x0)) = u6[0];
        t1 = (t1 - 0x4);
        t2 = (t2 - 0x1);
        t1 = (t1 + 0x18);
        if (t2 == 0) {
            break;
        }
    }
    return u6[0];
}

int mwRnaGetNumData(int a4)
{
    if (a4 == 0) {
        mwRnaErrCallFunc(0x8C2A5948);
        return 0xFFFFFFFF;
    }
    return (*(int *)((a4 + 0x34)));
}

int mwRnaGetBitPerSmpl(int a4)
{
    if (a4 == 0) {
        mwRnaErrCallFunc(0x8C2A5948);
        return 0xFFFFFFFF;
    }
    return (*(int *)((a4 + 0x8)));
}

int mwRnaGetSfreq(int a4)
{
    if (a4 == 0) {
        mwRnaErrCallFunc(0x8C2A5948);
        return 0xFFFFFFFF;
    }
    return (*(int *)((a4 + 0xC)));
}

int FUN_8c1001c0(int a4, int a5, int a6, int a7)
{
    FUN_8c1003ac(a4, a5, a6, a7);
    FUN_8c102594(0x18);
    return (FUN_8c05d2bc(a4));
}

int SJUNI_GetNumChunk(int a4, int a5)
{
    register int t1;
    register int t2;

    t1 = (*(int *)((((a5 << 2) + (a4 + 0x18)) + 0x0)));
    t2 = 0x0;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        t1 = (*(int *)((t1 + 0x0)));
        t2 = (t2 + 0x1);
    }
    return t2;
}

int mwRnaErrEntryFunc(int a4, int a5)
{
    if (a4 == 0) {
        (((struct o0_uint *)0x8C2A9138)->v) = 0x0;
        (((struct o4_uint *)0x8C2A9138)->v) = 0x0;
    } else {
        (((struct o0_uint *)0x8C2A9138)->v) = a4;
        (((struct o4_uint *)0x8C2A9138)->v) = a5;
    }
    return memset(0x8C302BA8, 0x0, 0x100);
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

int FUN_8c27e730(void)
{
    register int t0;

    *(unsigned int *)0x8C32FFC4 = 0x1;
    t0 = kmRender();
    (((struct o0_uint *)0x8C32FE08)->v) = 0x0;
    (((struct o4_uint *)0x8C32FE08)->v) = 0x0;
    (((struct o8_uint *)0x8C32FE08)->v) = 0x0;
    return t0;
}

int buExitForce(void)
{
    *(unsigned int *)0x8C2AF424 = 0x0;
    kdSetHandler((*(int *)0x8C2A7CF8), 0x0);
    vmsfs_c_exit();
    return vmsfs_exit();
}

int FUN_8c29ac30(int a4)
{
    if (a4 == 0) {
        FUN_8c299c96(0x8C2A824C);
        return 0xFFFFFFFD;
    }
    return (*(int *)((a4 + 0x18)));
}

int FUN_8c29ac6c(int a4)
{
    if (a4 == 0) {
        FUN_8c299c96(0x8C2A8274);
        return 0xFFFFFFFD;
    }
    return (*(int *)((a4 + 0x10)));
}

int FUN_8c29ac8a(int a4)
{
    if (a4 == 0) {
        FUN_8c299c96(0x8C2A82A0);
        return 0xFFFFFFFD;
    }
    return (*(int *)((a4 + 0x14)));
}

int FUN_8c29acda(int a4)
{
    if (a4 == 0) {
        FUN_8c299c96(0x8C2A8300);
        return 0xFFFFFFFD;
    }
    return (*(int *)((a4 + 0x24)));
}

int FUN_8c29acf8(int a4)
{
    if (a4 == 0) {
        FUN_8c299c96(0x8C2A8330);
        return 0xFFFFFFFD;
    }
    return (*(signed char *)((a4 + 0x1)));
}

int FUN_8c29c5c2(int a4)
{
    if ((int)(*(signed char *)((a4 + 0x1))) >= (int)0x2) {
        return FUN_8c29b91e((*(int *)((a4 + 0x4))));
    }
    return 0x0;
}

int FUN_8c29c5e0(int a4, int a5, int a6, int a7)
{
    if ((int)(*(signed char *)((a4 + 0x1))) >= (int)0x2) {
        return FUN_8c29b8e2((*(int *)((a4 + 0x4))), a5, a6, a7);
    }
    return 0x0;
}

int FUN_8c29bf72(int a4, int a5)
{
    int stk[4];
    register int t0;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = gdFsGetDirInfo(a4, (((int)stk + 0) + 0x4));
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = (*(int *)(((int)stk + 4)));
    return t0;
}

int FUN_8c29c5fe(int a4)
{
    if ((int)(*(signed char *)((a4 + 0x1))) >= (int)0x2) {
        return FUN_8c29b8ee((*(int *)((a4 + 0x4))));
    }
    return 0x0;
}

int FUN_8c29da56(int a4, int a5, int a6, int a7)
{
    if ((*(int *)((a4 + 0xC))) == 0) {
        *(unsigned int *)((a4 + 0x14)) = 0x1;
        *(unsigned int *)((a4 + 0x18)) = a5;
        *(unsigned int *)((a4 + 0x1C)) = a6;
        *(unsigned int *)((a4 + 0x20)) = a7;
        *(unsigned int *)((a4 + 0x24)) = 0x0;
        return 0x1;
    }
    return 0x0;
}

int FUN_8c29bfbe(int a4, int a5)
{
    int stk[4];
    register int t0;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = gdFsGetDirInfo(a4, (((int)stk + 0) + 0x4));
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = (*(int *)(((int)stk + 8)));
    return t0;
}

int FUN_8c29da74(int a4, int a5, int a6, int a7, int a8)
{
    if ((*(int *)((a4 + 0xC))) == 0) {
        *(unsigned int *)((a4 + 0x14)) = 0x2;
        *(unsigned int *)((a4 + 0x18)) = a5;
        *(unsigned int *)((a4 + 0x1C)) = a6;
        *(unsigned int *)((a4 + 0x20)) = a7;
        *(unsigned int *)((a4 + 0x24)) = a8;
        return 0x1;
    }
    return 0x0;
}

int FUN_8c29ded4(int a4)
{
    if (a4 == 0) {
        FUN_8c29e4d4(0x8C2A8F14);
        return 0xFFFFFFFF;
    }
    return (*(signed char *)((a4 + 0x1)));
}

int FUN_8c29def2(int a4)
{
    if (a4 == 0) {
        FUN_8c29e4d4(0x8C2A8F14);
        return 0xFFFFFFFF;
    }
    return (*(int *)((a4 + 0x24)));
}

int FUN_8c29e0e6(int a4)
{
    if (a4 == 0) {
        FUN_8c29e4d4(0x8C2A8F14);
        return 0xFFFFFFFF;
    }
    return (*(int *)((a4 + 0x14)));
}

float _app_coss(float f4)
{
    register int t1;
    register int t2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;

    t1 = 0x6;
    t2 = 0x8C10295C;
    u3 = (*(float *)0x8C102958);
    for (;;) {
        u4 = *(float *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        t1 = (t1 - 1);
        u5 = (f4 * f4);
        u6 = u4;
        u6 = u6 + u5 * u3;
        u3 = u6;
        if ((int)t1 <= 0) {
            break;
        }
    }
    return u3;
}

int _mvito4b(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = a4;
    t1 = 0x18;
    for (;;) {
        *(unsigned char *)((t0 + 0x0)) = ((unsigned int)(*(int *)((a5 + 0x0))) << (int)(-t1));
        t0 = (t0 + 0x1);
        t1 = (t1 - 8);
        if ((unsigned int)t0 >= (unsigned int)(a4 + 0x4)) {
            break;
        }
    }
    return (a4 + 0x4);
}

int FUN_8c0146f8(void)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x6);
    t2 = 0x0;
    if (t0 != 0) {
        t2 = ((((struct oB4_int *)(t0))->v));
    }
    return t2;
}

int FUN_8c0146d4(void)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x6);
    t2 = 0x0;
    if (t0 != 0) {
        t2 = ((((struct oAC_int *)(t0))->v));
    }
    return t2;
}

int FUN_8c018f94(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x19);
    t1 = t0;
    if (t0 != 0) {
        (((struct o6C_uint *)(t0))->v) = a4;
        t1 = 0x6C;
    }
    return t1;
}

float FUN_8c0208f8(int a4, int a5)
{
    register int t1;

    t1 = *(short *)(((_jtActionDelete(a4, a5)) + 0x2));
    return ((float)(unsigned short)t1 * 0.833333313f);
}

int FUN_8c020fe8(void)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x217);
    t2 = t0;
    if (t0 != 0) {
        t2 = (FUN_8c0b408c(t0));
    }
    return t2;
}

int FUN_8c035e00(int a4)
{
    register int t1;

    if (a4 != 0) {
        (((struct o70_uint *)(a4))->v) = (((((struct o70_int *)(a4))->v)) & 0xFFFFFFFD);
        (((struct o6C_uint *)(a4))->v) = 0x0;
        t1 = 0x6C;
    }
    return t1;
}

int FUN_8c02ed98(void)
{
    register int t1;

    t1 = (((struct o15C_int *)((_jtActionGet(0x298))))->v);
    return (FUN_8c0b2dd4(t1));
}

int FUN_8c02edc4(void)
{
    register int t1;

    t1 = (((struct o15C_int *)((_jtActionGet(0x298))))->v);
    return (FUN_8c0b2de0(t1, 0x0));
}

int FUN_8c04a09c(void)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x5A);
    t2 = 0xFFFFFFFF;
    if (t0 == 0) {
    } else {
        t2 = ((((struct oC0_int *)(t0))->v));
    }
    return t2;
}

int FUN_8c05df58(int a4)
{
    register int t1;

    t1 = 0x2;
    if ((a4 != 5) && (a4 != 0)) {
        t1 = (FUN_8c05e350(a4));
    }
    return t1;
}

int FUN_8c0699d0(int a4, int a5)
{
    register int t2;
    register int t0;
    register int t1;

    *(unsigned int *)0x8C2C7020 = a5;
    t2 = 0x8C2C7020;
    if (a5 != 0) {
        t0 = a5;
        for (;;) {
            t1 = *(int *)((t0 + 0x0));
            if (t1 == 0) {
                break;
            }
            *(unsigned int *)((t0 + 0x4)) = 0x0;
            *(unsigned int *)((t0 + 0x8)) = 0x0;
            t0 = (t0 + 0x10);
        }
        t2 = t1;
    }
    return t2;
}

int FUN_8c09d72c(int a4)
{
    (((struct o74_uint *)((_jtActionGet((*(int *)0x8C2C7990)))))->v) = a4;
    return 0x74;
}

int FUN_8c0b2c24(int a4, int a5)
{
    register int t2;

    t2 = 0x0;
    if ((a4 != 0) && ((unsigned int)0x1 >= (unsigned int)a5)) {
        ADXT_Pause((*(int *)((a4 + 0x0))), a5);
        t2 = 0x1;
    }
    return t2;
}

float FUN_8c0c321c(int a4)
{
    register float u2;

    (((struct o0_float *)0x8C2E4BAC)->v) = (*(float *)((a4 + 0x0)));
    (((struct o4_float *)0x8C2E4BAC)->v) = ((((struct o4_float *)(a4))->v));
    u2 = (((struct o8_float *)(a4))->v);
    (((struct o8_float *)0x8C2E4BAC)->v) = u2;
    return u2;
}

int FUN_8c0c3eac(float f4, float f5)
{
    register float u0;
    register float u1;
    register float u4;

    u0 = (((struct o4_float *)0x8C2E4A24)->v);
    u1 = (((struct o0_float *)0x8C2E4A24)->v);
    u4 = ((u1 - f5) * (u1 - f5));
    return (((((((struct oC_float *)0x8C2E4A24)->v)) > ((((u0 - f4) * (u0 - f4))) + u4))) ? 1 : 0);
}

int FUN_8c0c3ed4(float f4, float f5)
{
    register float u0;
    register float u1;
    register float u4;

    u0 = (((struct o4_float *)0x8C2E4A10)->v);
    u1 = (((struct o0_float *)0x8C2E4A10)->v);
    u4 = ((u1 - f5) * (u1 - f5));
    return (((((((struct oC_float *)0x8C2E4A10)->v)) > ((((u0 - f4) * (u0 - f4))) + u4))) ? 1 : 0);
}

int FUN_8c0c3efc(float f4, float f5)
{
    register float u0;
    register float u1;
    register float u4;

    u0 = (((struct o4_float *)0x8C2E49FC)->v);
    u1 = (((struct o0_float *)0x8C2E49FC)->v);
    u4 = ((u1 - f5) * (u1 - f5));
    return (((((((struct oC_float *)0x8C2E49FC)->v)) > ((((u0 - f4) * (u0 - f4))) + u4))) ? 1 : 0);
}

int FUN_8c0c7ad8(int a4)
{
    register int t0;

    t0 = *(int *)0x8C2CC884;
    if ((unsigned int)0xA <= (unsigned int)t0) {
        for (;;) {
        }
    }
    *(unsigned int *)(((t0 << 2) + 0x8C2CC888)) = a4;
    t0 = *(int *)0x8C2CC884;
    *(unsigned int *)0x8C2CC884 = (t0 + 0x1);
    return (t0 + 0x1);
}

int FUN_8c0c7b00(int a4, int a5, int a6)
{
    register int t0;
    register int t3;

    t0 = *(int *)((a4 + 0x0));
    t3 = t0;
    if (t0 != -1) {
        *(unsigned int *)((a4 + 0x0)) = ((t0 + a6) - a5);
        t3 = (FUN_8c0c7cb4((*(int *)((a4 + 0x0))), a6));
    }
    return t3;
}

int FUN_8c0c8dcc(void)
{
    register int t0;
    register int t1;

    t0 = 0x0;
    t1 = 0x8CB00000;
    for (;;) {
        *(unsigned int *)((t1 + 0x0)) = 0x0;
        t0 = (t0 + 0x2);
        t1 = (t1 + 0x8000);
        *(unsigned int *)((t1 + 0x0)) = 0x0;
        t1 = (t1 + 0x8000);
        if ((unsigned int)0x40 <= (unsigned int)t0) {
            break;
        }
    }
    return 0x40;
}

int FUN_8c0a4694(int a4)
{
    register int t0;
    register int t2;

    t0 = FUN_8c0a4784(a4);
    t2 = t0;
    if (t0 != 0) {
        t2 = (FUN_8c0a4b30(a4));
    }
    return t2;
}

int FUN_8c0cab8c(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x1C);
    t1 = t0;
    if (t0 != 0) {
        (((struct o90_uint *)(t0))->v) = a4;
        t1 = 0x90;
    }
    return t1;
}

int FUN_8c0cabb0(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x1C);
    t1 = t0;
    if (t0 != 0) {
        (((struct o94_uint *)(t0))->v) = a4;
        t1 = 0x94;
    }
    return t1;
}

int FUN_8c0cabd4(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x1C);
    t1 = t0;
    if (t0 != 0) {
        (((struct o98_uint *)(t0))->v) = a4;
        t1 = 0x98;
    }
    return t1;
}

int FUN_8c0cabf8(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x1C);
    t1 = t0;
    if (t0 != 0) {
        (((struct o9C_uint *)(t0))->v) = a4;
        t1 = 0x9C;
    }
    return t1;
}

int FUN_8c0cca88(int a4, int a5)
{
    register int t0;

    t0 = *(int *)(((a4 << 2) + 0x8C2FCA48));
    (((struct oAC_uint *)(t0))->v) = a5;
    (((struct oB4_float *)(t0))->v) = 0.0f;
    (((struct o6C_uint *)(t0))->v) = 0x2;
    return 0x6C;
}

int FUN_8c0ccad0(int a4, int a5)
{
    register int t0;

    t0 = *(int *)(((a4 << 2) + 0x8C2FCA48));
    (((struct oAC_uint *)(t0))->v) = a5;
    (((struct oB4_float *)(t0))->v) = 0.0f;
    (((struct o6C_uint *)(t0))->v) = 0x2;
    return 0x6C;
}

int FUN_8c0ccaf8(int a4, int a5)
{
    register int t0;

    t0 = *(int *)(((a4 << 2) + 0x8C2FCA48));
    (((struct oAC_uint *)(t0))->v) = a5;
    (((struct oB4_float *)(t0))->v) = 0.0f;
    (((struct o6C_uint *)(t0))->v) = 0x3;
    return 0x6C;
}

int FUN_8c0ccb20(int a4, int a5)
{
    register int t0;

    t0 = *(int *)(((a4 << 2) + 0x8C2FCA48));
    (((struct oAC_uint *)(t0))->v) = a5;
    (((struct oB4_float *)(t0))->v) = 0.0f;
    (((struct o6C_uint *)(t0))->v) = 0x4;
    return 0x6C;
}

int FUN_8c0cd64c(int a4, int a5)
{
    register int t0;

    t0 = *(int *)(((a4 << 2) + 0x8C2FCAF8));
    (((struct oA4_uint *)(t0))->v) = a5;
    (((struct oB0_float *)(t0))->v) = 0.0f;
    (((struct o70_uint *)(t0))->v) = 0x3;
    return 0x70;
}

int FUN_8c0cd624(int a4, int a5)
{
    register int t0;

    t0 = *(int *)(((a4 << 2) + 0x8C2FCAF8));
    (((struct oA4_uint *)(t0))->v) = a5;
    (((struct oB0_float *)(t0))->v) = 0.0f;
    (((struct o70_uint *)(t0))->v) = 0x2;
    return 0x70;
}

int FUN_8c0cd6ac(int a4, int a5)
{
    register int t0;

    t0 = *(int *)(((a4 << 2) + 0x8C2FCAF8));
    (((struct oA4_uint *)(t0))->v) = a5;
    (((struct oB0_float *)(t0))->v) = 0.0f;
    (((struct o70_uint *)(t0))->v) = 0x4;
    return 0x70;
}

int FUN_8c0cff30(void)
{
    register int t0;
    register int t2;

    t0 = *(int *)0x8C1CFF48;
    t2 = 0x8C1CFF48;
    if ((int)t0 >= 0) {
        FUN_8c0c2c6c(t0);
        *(unsigned int *)0x8C1CFF48 = 0xFFFFFFFF;
        t2 = 0xFFFFFFFF;
    }
    return t2;
}

int FUN_8c0e573c(void)
{
    register int t0;
    register int t2;

    t0 = *(int *)0x8C2FE7F0;
    t2 = 0x8C2FE7F0;
    if (t0 != 0) {
        FUN_8c0b408c(t0);
        *(unsigned int *)0x8C2FE7F0 = 0x0;
        t2 = 0x0;
    }
    return t2;
}

int FUN_8c0e6b3c(void)
{
    register int t0;

    t0 = *(int *)0x8C2FE800;
    if (t0 != 0) {
        (((struct o70_uint *)(t0))->v) = (((((struct o70_int *)(t0))->v)) | 0x1);
        t0 = 0x70;
    }
    return t0;
}

int FUN_8c0e83e0(int a4)
{
    int t2;

    t2 = *(int *)((((((struct o158_int *)(a4))->v)) + 0x14));
    if (((int)t2 <= (int)((((struct oD0_int *)(a4))->v))) && (t2 != -1)) {
        return 0x0;
    }
    return 0x1;
}

int ntInfIsNetworkInfo(void)
{
    register int t1;

    ntInfInit();
    t1 = check_valid(0x0);
    ntInfExit();
    return t1;
}

float FUN_8c0e9e00(int a4)
{
    register float u2;

    *(float *)((a4 + 0x0)) = ((((struct o0_float *)0x8C1DD280)->v));
    (((struct o4_float *)(a4))->v) = ((((struct o4_float *)0x8C1DD280)->v));
    u2 = (((struct o8_float *)0x8C1DD280)->v);
    (((struct o8_float *)(a4))->v) = u2;
    return u2;
}

int FUN_8c0fd62c(void)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x8AC);
    t2 = t0;
    if (t0 != 0) {
        t2 = (FUN_8c0b408c(t0));
    }
    return t2;
}

int FUN_8c100238(void)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0xA03);
    t2 = t0;
    if (t0 != 0) {
        t2 = (FUN_8c0b408c(t0));
    }
    return t2;
}

float FUN_8c104968(int a4, int a5)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    float u6[4];
    float u7[4];

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o4_float *)((a4 + 0x4)))->v);
    u3 = *(float *)((a5 + 0x0));
    u4 = (((struct o4_float *)(a5))->v);
    u5 = (((struct o4_float *)((a5 + 0x4)))->v);
    u6[0] = (u0 - u3);
    u6[1] = (u1 - u4);
    u6[2] = (u2 - u5);
    u6[3] = 0.0f;
    u7[0] = (u0 - u3);
    u7[1] = (u1 - u4);
    u7[2] = (u2 - u5);
    u7[3] = 0.0f;
    return _builtin_sqrtf((_builtin_fipr(u6, u7)));
}

void FUN_8c21df14(void)
{
    register int t0;

    t0 = *(int *)0x8C2A911C;
    *(unsigned int *)0x8C2A911C = (t0 - 1);
    if ((t0 - 1) == 0) {
        memset(0x8C300AE0, 0x0, 0xC00);
    return;
    }
}

void FUN_8c220c1c(void)
{
    register int t0;

    t0 = *(int *)0x8C2A91E8;
    *(unsigned int *)0x8C2A91E8 = (t0 - 1);
    if ((t0 - 1) == 0) {
        memset(0x8C303238, 0x0, 0x480);
    return;
    }
}

void FUN_8c220f30(void)
{
    register int t0;

    t0 = *(int *)0x8C2A9220;
    *(unsigned int *)0x8C2A9220 = (t0 - 1);
    if ((t0 - 1) == 0) {
        memset(0x8C3036B8, 0x0, 0xC00);
    return;
    }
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
    return (FUN_8c278644((*(int *)0x8C2AF1AC), (*(int *)(((int)stk + 0))), 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28)));
}

int buFbrWakeupFiber(int a4, int a5)
{
    register int t2;

    if ((*(int *)((((a5 * 0x124) + (0x210 + a4)) + 0xC))) != 0) {
        *(unsigned int *)((((a5 * 0x124) + (0x210 + a4)) + 0x14)) = ((((struct o204_int *)(a4))->v));
        t2 = 0x204;
    }
    return t2;
}

int vmsfs_c_setcompletecallback(int a4)
{
    register int t0;

    t0 = 0x8C33E3D8;
    for (;;) {
        (((struct o74_uint *)(t0))->v) = a4;
        t0 = (t0 + 0x80);
        if ((unsigned int)t0 >= (unsigned int)0x8C33E7D8) {
            break;
        }
    }
    return 0x74;
}

int vmsfs_c_setprogresscallback(int a4)
{
    register int t0;

    t0 = 0x8C33E3D8;
    for (;;) {
        (((struct o78_uint *)(t0))->v) = a4;
        t0 = (t0 + 0x80);
        if ((unsigned int)t0 >= (unsigned int)0x8C33E7D8) {
            break;
        }
    }
    return 0x78;
}

int vmsfs_c_setcallbackparam(int a4)
{
    register int t0;

    t0 = 0x8C33E3D8;
    for (;;) {
        (((struct o7C_uint *)(t0))->v) = a4;
        t0 = (t0 + 0x80);
        if ((unsigned int)t0 >= (unsigned int)0x8C33E7D8) {
            break;
        }
    }
    return 0x7C;
}

int FUN_8c2983a0(int a4)
{
    if (((((struct oAA_short *)(a4))->v)) == 2) {
        return ADXB_ExecOneAuUlaw(a4);
    }
    if (((((struct oAA_short *)(a4))->v)) == 1) {
        return ADXB_ExecOneAu8(a4);
    }
    return ADXB_ExecOneAu16(a4);
}

int FUN_8c29e126(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t4;

    t0 = (((struct o0_int *)0x8C2AFD18)->v);
    if (t0 != 0) {
        t4 = (((int (*)(int, int, int, int))(t0))(((((struct o4_int *)0x8C2AFD18)->v)), ((((struct o8_int *)0x8C2AFD18)->v)), a6, a7));
    }
    return t4;
}

int FUN_8c29beb4(int a4)
{
    ADXCRS_Lock();
    if ((*(signed char *)((a4 + 0x1))) == 2) {
        FUN_8c29bd3c(a4, 0x0, 0x0, 0x0, a4);
    }
    return ADXCRS_Unlock();
}

int _pow5(int a4, int a5)
{
    return memcpy(a5, (((a4 << 2) << 1) + 0x8C102BA8), 0x8);
}

int FUN_8c0186e4(void)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x1E);
    t2 = 0x0;
    if (t0 != 0) {
    } else {
        t2 = (*(int *)0x8C2C497C);
    }
    return t2;
}

int FUN_8c018678(void)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x1E);
    t2 = 0x0;
    if (t0 != 0) {
    } else {
        t2 = (*(int *)0x8C2C4970);
    }
    return t2;
}

int FUN_8c01869c(void)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x1E);
    t2 = 0x0;
    if (t0 != 0) {
    } else {
        t2 = (*(int *)0x8C2C4974);
    }
    return t2;
}

int FUN_8c018708(void)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x1E);
    t2 = 0x0;
    if (t0 != 0) {
    } else {
        t2 = (*(int *)0x8C2C4980);
    }
    return t2;
}

int FUN_8c0186c0(void)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x1E);
    t2 = 0x0;
    if (t0 != 0) {
    } else {
        t2 = (*(int *)0x8C2C4978);
    }
    return t2;
}

int FUN_8c02786c(int a4, int a5)
{
    if (a4 != 0) {
        if (((unsigned char)(unsigned char)(*(signed char *)(((a4 + 0x6D) + 0x0))) & a5) != 0) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c017350(void)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0xB);
    t2 = t0;
    if (t0 != 0) {
        t2 = (FUN_8c0b408c(t0));
    }
    return t2;
}

int FUN_8c03fde0(int a4, int a5, int a6)
{
    (((struct o5CC_uint *)(a4))->v) = a5;
    (((struct o5C8_uint *)(a4))->v) = a6;
    (((struct o5D0_float *)(a4))->v) = 0.0f;
    (((struct o5D4_float *)(a4))->v) = 0.0f;
    return 0x5D4;
}

int FUN_8c04227c(int a4)
{
    if ((*(int *)0x8C2AFEA0) != 0) {
        return 0x0;
    }
    return ((((((((struct o74_int *)(a4))->v)) & 0x2000) == 0)) ? 1 : 0);
}

int FUN_8c04fb6c(void)
{
    register int t3;
    register int t1;

    t3 = (int)((unsigned int)((int)((unsigned int)t1 - (unsigned int)t1)) - ((((_jtActionGet(0x956)) == 0)) ? 1u : 0u));
    return (t3 + 0x1);
}

int FUN_8c051d04(void)
{
    register int t3;
    register int t1;

    t3 = (int)((unsigned int)((int)((unsigned int)t1 - (unsigned int)t1)) - ((((_jtActionGet(0x8BE)) == 0)) ? 1u : 0u));
    return (t3 + 0x1);
}

int FUN_8c056dc4(int a4)
{
    register int t2;

    t2 = jtArcTan((-((((struct o20_float *)(a4))->v))), ((((struct o1C_float *)(a4))->v)));
    return (-t2);
}

int FUN_8c0326a0(int a4, float f4)
{
    FUN_8c0c4480(a4, 0x1E, f4);
    return (FUN_8c0c47b4(a4, 0x1E));
}

int FUN_8c05da34(int a4, int a5)
{
    register int t2;
    register int t0;
    register int t1;

    *(unsigned int *)0x8C2C6F60 = a5;
    t2 = 0x8C2C6F60;
    if (a5 != 0) {
        t0 = a5;
        for (;;) {
            t1 = *(int *)((t0 + 0x0));
            if (t1 == 0) {
                break;
            }
            *(unsigned int *)((t0 + 0x10)) = 0x0;
            t0 = (t0 + 0x18);
        }
        t2 = t1;
    }
    return t2;
}

int FUN_8c03a618(int a4, float f4)
{
    FUN_8c0c4480(a4, 0xA, f4);
    return (FUN_8c0c47b4(a4, 0xA));
}

int FUN_8c05db4c(int a4, int a5)
{
    (((struct o0_uint *)0x8C2C6F68)->v) = a5;
    (((struct o4_uint *)0x8C2C6F68)->v) = 0x0;
    (((struct o8_uint *)0x8C2C6F68)->v) = 0x0;
    (((struct oC_uint *)0x8C2C6F68)->v) = 0x0;
    (((struct o10_uint *)0x8C2C6F68)->v) = 0x0;
    (((struct o14_uint *)0x8C2C6F68)->v) = 0x0;
    (((struct o18_uint *)0x8C2C6F68)->v) = 0x0;
    (((struct o1C_uint *)0x8C2C6F68)->v) = 0x0;
    return 0x8C2C6F70;
}

int FUN_8c069760(int a4, int a5)
{
    register int t2;
    register int t0;
    register int t1;

    *(unsigned int *)0x8C2C7010 = a5;
    t2 = 0x8C2C7010;
    if (a5 != 0) {
        t0 = a5;
        for (;;) {
            t1 = *(int *)((t0 + 0x0));
            if (t1 == 0) {
                break;
            }
            *(unsigned int *)((t0 + 0x8)) = 0x0;
            t0 = (t0 + 0x10);
        }
        t2 = t1;
    }
    return t2;
}

int FUN_8c069898(int a4, int a5)
{
    register int t2;
    register int t0;
    register int t1;

    *(unsigned int *)0x8C2C7018 = a5;
    t2 = 0x8C2C7018;
    if (a5 != 0) {
        t0 = a5;
        for (;;) {
            t1 = *(int *)((t0 + 0x0));
            if (t1 == 0) {
                break;
            }
            *(unsigned int *)((t0 + 0x8)) = 0x0;
            t0 = (t0 + 0x10);
        }
        t2 = t1;
    }
    return t2;
}

int FUN_8c06fc1c(int a4)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a4 + 0x1C));
    if (t0 != 0) {
        t1 = t0;
        for (;;) {
            (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x1000);
            t1 = (*(int *)((t1 + 0x24)));
            if (t1 == 0) {
                break;
            }
        }
        t0 = 0xD0;
    }
    return t0;
}

float FUN_8c082e04(int a4, int a5, float f4)
{
    register int t0;

    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)((a4 + 0x0)) = (int)((((float)(short)(a5 - t0) * f4)) + (float)t0);
    return (float)t0;
}

int FUN_8c085b00(int a4)
{
    (((struct oC0_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7998)->v));
    (((struct oC4_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7998)->v));
    (((struct oBC_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7998)->v));
    return 0xBC;
}

int FUN_8c08b8f4(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a5 + 0x0));
    *(unsigned int *)((a5 + 0x0)) = (t0 + 0x1);
    t1 = *(short *)((a4 + 0x2));
    if ((unsigned int)(t0 + 0x1) >= (unsigned int)(unsigned short)t1) {
        *(unsigned int *)((a5 + 0x0)) = ((unsigned short)t1 - 1);
        return 0x1;
    }
    return 0x0;
}

float FUN_8c0acd34(int a4, int a5, float f4)
{
    register int t0;

    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)((a4 + 0x0)) = (int)((((float)(short)(a5 - t0) * f4)) + (float)t0);
    return (float)t0;
}

int FUN_8c0b2f50(int a4, int a5)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u5;

    u0 = *(float *)((a4 + 0x0));
    u1 = *(float *)((a5 + 0x0));
    u2 = (((struct o8_float *)(a4))->v);
    u3 = (((struct o8_float *)(a5))->v);
    u5 = ((u2 - u3) * (u2 - u3));
    return FUN_8c104fac(((((u0 - u1) * (u0 - u1))) + u5));
}

int FUN_8c0b3fe4(int a4)
{
    register int t0;

    if (a4 != 0) {
        t0 = *(int *)((a4 + 0x4));
        if ((*(int *)(((t0 << 2) + 0x8C2E8E14))) != 0) {
            for (;;) {
            }
        }
        *(unsigned int *)(((t0 << 2) + 0x8C2E8E14)) = a4;
        t0 = 0x8C2E8E14;
    }
    return t0;
}

int FUN_8c0b2324(int a4, int a5, int a6, int a7)
{
    FUN_8c0b2238(a4, a5, a6, a7);
    FUN_8c02ed10();
    return (FUN_8c02d698(0xFFFFFFFF));
}

int FUN_8c0b6d14(int a4)
{
    register int t0;

    t0 = syMalloc(0x38);
    (((struct o26_ushort *)(t0))->v) = a4;
    return t0;
}

int jtColiMoveMalloc(int a4)
{
    register int t0;

    t0 = syMalloc(0x14);
    *(unsigned short *)((t0 + 0x12)) = a4;
    return t0;
}

int FUN_8c0b6ec8(int a4)
{
    register int t0;

    t0 = syMalloc(0x3C);
    (((struct o2A_ushort *)(t0))->v) = a4;
    return t0;
}

int FUN_8c0c8660(int a4, int a5)
{
    return ((((struct o48_int *)(((FUN_8c0c89b0()) + (a5 << 2))))->v));
}

int FUN_8c0c8680(int a4, int a5)
{
    return ((((struct o58_int *)(((FUN_8c0c89b0()) + (a5 << 2))))->v));
}

int FUN_8c0c88c4(int a4, int a5)
{
    return ((((struct o58_int *)(((FUN_8c0c89f4()) + (a5 << 2))))->v));
}

int FUN_8c0cca64(int a4, float f4, float f5, float f6)
{
    register int t0;

    t0 = *(int *)(((a4 << 2) + 0x8C2FCA48));
    (((struct o78_float *)(t0))->v) = f4;
    (((struct o7C_float *)(t0))->v) = f5;
    (((struct o80_float *)(t0))->v) = f6;
    return 0x80;
}

int FUN_8c0cac74(void)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x1C);
    t2 = t0;
    if (t0 != 0) {
        t2 = (FUN_8c0b408c(t0));
    }
    return t2;
}

int FUN_8c0ccb48(int a4, int a5, float f4)
{
    register int t0;

    t0 = *(int *)(((a4 << 2) + 0x8C2FCA48));
    (((struct oAC_uint *)(t0))->v) = a5;
    (((struct oB4_float *)(t0))->v) = f4;
    (((struct o6C_uint *)(t0))->v) = 0x5;
    return 0x6C;
}

int FUN_8c0cd3a8(int a4)
{
    if ((a4 != 18) && ((a4 != 19) && (a4 != 20))) {
        return 0x0;
    }
    return 0x1;
}

int FUN_8c0cd5e0(int a4, float f4, float f5, float f6)
{
    register int t0;

    t0 = *(int *)(((a4 << 2) + 0x8C2FCAF8));
    (((struct o78_float *)(t0))->v) = f4;
    (((struct o7C_float *)(t0))->v) = f5;
    (((struct o80_float *)(t0))->v) = f6;
    return 0x80;
}

int FUN_8c0cd6d4(int a4, int a5, float f4)
{
    register int t0;

    t0 = *(int *)(((a4 << 2) + 0x8C2FCAF8));
    (((struct oA4_uint *)(t0))->v) = a5;
    (((struct oB0_float *)(t0))->v) = f4;
    (((struct o70_uint *)(t0))->v) = 0x5;
    return 0x70;
}

int FUN_8c0d131c(void)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x5A);
    t2 = t0;
    if (t0 != 0) {
        t2 = (FUN_8c0b408c(t0));
    }
    return t2;
}

int FUN_8c0db0b0(void)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x5A);
    t2 = t0;
    if (t0 != 0) {
        t2 = (FUN_8c0b408c(t0));
    }
    return t2;
}

int FUN_8c0d5e5c(int a4)
{
    return (FUN_8c0d5d80(a4));
}

int FUN_8c0d82c8(int a4, int a5, int a6, int a7)
{
    return (FUN_8c0d80cc(a4, a5, a6, a7));
}

int FUN_8c0e98ac(void)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x4);
    t1 = t0;
    if (t0 != 0) {
        (((struct o74_uint *)(t0))->v) = 0x1;
        t1 = 0x74;
    }
    return t1;
}

int FUN_8c1002c0(void)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x56);
    t2 = t0;
    if (t0 != 0) {
        t2 = (FUN_8c035e00(t0));
    }
    return t2;
}

int jtInitPeripheral(void)
{
    return (pdInitPeripheralEx(0x0, 0x8C1CE560, 0x8C1CE590, 0x8C2F1B20, 0xC));
}

int SJUNI_GetNumChainPool(int a4)
{
    register int t1;
    register int t2;

    t1 = (*(int *)((a4 + 0x14)));
    t2 = 0x0;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        t1 = (*(int *)((t1 + 0x0)));
        t2 = (t2 + 0x1);
    }
    return t2;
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

int FUN_8c0f658c(float f4)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        FUN_8c0f65f4(t0, f4);
        t0 = (t0 + 0x1);
        if ((int)0x51 <= (int)t0) {
            break;
        }
    }
    return 0x51;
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

int FUN_8c2851b0(int a4)
{
    return ((((((int)(0xF0 & (signed char)a4) >> 4) << 2) + ((int)(0xF0 & (signed char)a4) >> 4)) << 1) + (0xF & (signed char)a4));
}

int syG2DmaResume(int a4)
{
    *(unsigned int *)(((((((*(int *)((a4 + 0x0))) << 2) << 2) << 1) + (*(int *)(((*(int *)0x8C2AF408) + 0x0)))) + 0x1C)) = 0x0;
    return 0x0;
}

int buStat(int a4)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return 0x0;
}

int vmsfs_c_settime(int a4, int a5)
{
    return memcpy(((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8) + 0x6C), a5, 0x8);
}

int FUN_8c29435a(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = a4;
    t1 = 0x0;
    t2 = 0x0;
    for (;;) {
        if ((*(signed char *)((t0 + 0x0))) != 0) {
            t2 = (t2 + 0x1);
            t1 = (t1 + 0x1);
            t0 = (t0 + 0x1);
            if ((int)t2 >= (int)0xC) {
                break;
            }
            continue;
        }
        break;
    }
    return t1;
}

int FUN_8c294984(int a4, int a5)
{
    *(unsigned char *)(((((int)a5 >> 4) + (((a4 * 0x148) + 0x8C3407F8) + 0x48)) + 0x0)) = 0x1;
    return (((a4 * 0x148) + 0x8C3407F8) + 0x48);
}

int syCfgGetIDAddress(int a4, int a5, int a6)
{
    register int t0;

    t0 = FUN_8c287728(0x0, a5, a6);
    if (t0 != 0) {
        return 0x0;
    }
    return FUN_8c287750(t0);
}

int FUN_8c299c58(void)
{
    register int t0;

    t0 = memset(0x8C3470D0, 0x0, 0x100);
    (((struct o0_uint *)0x8C2AF7E0)->v) = 0x0;
    (((struct o4_uint *)0x8C2AF7E0)->v) = 0x0;
    return t0;
}

int FUN_8c299c72(void)
{
    register int t0;

    t0 = memset(0x8C3470D0, 0x0, 0x100);
    (((struct o0_uint *)0x8C2AF7E0)->v) = 0x0;
    (((struct o4_uint *)0x8C2AF7E0)->v) = 0x0;
    return t0;
}

int FUN_8c2987e0(int a4)
{
    register int t1;

    t1 = FUN_8c29daa4((*(int *)((a4 + 0x8))));
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    return t1;
}

int FUN_8c29b3fe(int a4)
{
    FUN_8c2987e0((*(int *)((a4 + 0x4))));
    *(unsigned char *)((a4 + 0x1)) = 0x0;
    return 0x0;
}

int FUN_8c04e390(void)
{
    register int t0;

    t0 = _jtActionGet(0x22);
    (((struct o84_uint *)(t0))->v) = ((((struct o7C_int *)(t0))->v));
    return 0x84;
}

int FUN_8c2989c4(int a4, int a5, int a6, int a7)
{
    return FUN_8c298962(a4, ((a5 << 1) + a4), a7);
}

int FUN_8c02ecc0(void)
{
    _jtActionGet(0x297);
    return (FUN_8c02ed10());
}

int FUN_8c09d78c(void)
{
    return ((((struct o6C_int *)((_jtActionGet((*(int *)0x8C2C7990)))))->v));
}
