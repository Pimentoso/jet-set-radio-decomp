/* Straight-line functions with calls and guards (batch gen_gy): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10C_float { char p[0x10C]; float v; };
struct o120_int { char p[0x120]; int v; };
struct o128_int { char p[0x128]; int v; };
struct o12C_int { char p[0x12C]; int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o158_int { char p[0x158]; int v; };
struct o15C_int { char p[0x15C]; int v; };
struct o28C_int { char p[0x28C]; int v; };
struct o294_int { char p[0x294]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_float { char p[0x54]; float v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_float { char p[0x58]; float v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5AC_int { char p[0x5AC]; int v; };
struct o5C_float { char p[0x5C]; float v; };
struct o610_uint { char p[0x610]; unsigned int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uchar { char p[0x6C]; unsigned char v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6C_ushort { char p[0x6C]; unsigned short v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7A_short { char p[0x7A]; short v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uchar { char p[0x7C]; unsigned char v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_float { char p[0x98]; float v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uchar { char p[0xB0]; unsigned char v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB4_uchar { char p[0xB4]; unsigned char v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD8_float { char p[0xD8]; float v; };
struct oD8_int { char p[0xD8]; int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE8_int { char p[0xE8]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
int BupExit(void);
int FUN_8c01469c(int);
int FUN_8c01714c(int);
int FUN_8c0172b8(int);
int FUN_8c02065c(int, int);
int FUN_8c0210ac(void);
int FUN_8c023914(int);
int FUN_8c025a34(int);
int FUN_8c02635c(int, float, float, float, float, float, float, float, float);
int FUN_8c026c78(float);
int FUN_8c026cec(float);
int FUN_8c026dc8(int, int);
int FUN_8c02d738(int);
int FUN_8c0361d0(void);
int FUN_8c0361dc(int);
int FUN_8c04caf0(int, int, int, float);
int FUN_8c04de84(int, int);
int FUN_8c057698(int, int, int);
int FUN_8c06dbec(int);
int FUN_8c06fd38(void);
int FUN_8c06fef8(int);
int FUN_8c0916e4(int);
int FUN_8c0959a4(int);
int FUN_8c09de98(int, float);
int FUN_8c0b0ecc(int);
int FUN_8c0b1150(int);
int FUN_8c0b116c(int);
int FUN_8c0b11d8(int);
int FUN_8c0b11f8(void);
extern int FUN_8c0b2bc4();
int FUN_8c0b4180(int, int, int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0badd0(float, float, float);
int FUN_8c0c1778(int, int, int, int, float);
int FUN_8c0c2c34(int);
int FUN_8c0c37b4(int);
int FUN_8c0c4a40(float);
int FUN_8c0c54d8(int);
int FUN_8c0c5f18(int);
int FUN_8c0d9fec(void);
int FUN_8c0da66c(int);
int FUN_8c0dc260(int, int);
int FUN_8c0e1d90(int, float, float, float, float, float, float, float, float);
int FUN_8c0e2088(int, int, int, int);
int FUN_8c0e7ef0(int);
int FUN_8c0e8bc8(int, int, int, int);
int FUN_8c0ea1c4(int);
int FUN_8c0ea1d0(int);
int FUN_8c0ed990(int);
int FUN_8c0edc2c(int);
int FUN_8c0edd60(int);
int FUN_8c0ede7c(int);
int FUN_8c0ee030(int);
int FUN_8c0ef864(void);
int FUN_8c0f0a3c(int);
int FUN_8c0f0bbc(int);
int FUN_8c0f87c0(int);
int FUN_8c104744(int);
int FUN_8c236c9a(int);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int FUN_8c27c86c(int);
int FUN_8c27f20e(int, int, int, int);
int FUN_8c296076(int);
int FUN_8c299c96(int, int, int, int, int, int);
int _jtActionGet(int);
int _jtSndActSeSet(int, int, int, int, int, int);
int buSetCompleteCallback(int);
int buSetProgressCallback(int);
int gdFsExecServerG(void);
int njControl3D(int);
int njFogDisable(void);
int njSetBackColor(int, int, int);
int njSetTexture(int);
int njTranslateEx(int);
int sdMemBlkExecuteCallback(int);
int sdMemBlkSetRealUseCallback(int, int, int, int);
int sdSysServer(int, int, int, int);
int syFree(int);
int thunk_syFree(void);
int thunk_syFree_8c0b6ebc(void);
int thunk_syFree_8c0b75f8(void);
int thunk_syFree_8c0b78c4(void);
int FUN_8c05d7b4(int a4, int a5);
int FUN_8c05d7ec(int a4, int a5);
int FUN_8c05d824(int a4, int a5);
int FUN_8c0918ac(int a4);
int FUN_8c09bbc8(int a4, float f4);
int FUN_8c0e4ec0(int a4);
int FUN_8c0ed94c(int a4);
int FUN_8c0ee440(int a4);
int FUN_8c0f9960(int a4);
int FUN_8c018fc4(int a4);
int FUN_8c03e968(int a4);
int FUN_8c0442fc(int a4, int a5);
float FUN_8c050b7c(int a4, int a5);
int FUN_8c0ed910(int a4);
int FUN_8c2a3d22(int a4, int a5, int a6, int a7);
int FUN_8c05d85c(int a4, int a5);
int FUN_8c08960c(int a4);
int FUN_8c0a0630(int a4);
int FUN_8c0a0664(int a4);
int FUN_8c0b0e28(int a4);
float FUN_8c04da30(int a4, int a5);
int FUN_8c058014(int a4);
float FUN_8c058568(int a4, int a5);
float FUN_8c058ae4(int a4, int a5);
int FUN_8c059720(int a4);
float FUN_8c05ae24(int a4, int a5);
int FUN_8c05bcd4(int a4, float f4, float f5, float f6);
int FUN_8c05be6c(int a4, float f4, float f5, float f6);
float FUN_8c05c880(int a4, int a5);
float FUN_8c05d094(int a4, int a5);
float FUN_8c06a3d0(int a4, int a5);
float FUN_8c06aadc(int a4, int a5);
float FUN_8c06b180(int a4, int a5);
float FUN_8c06be14(int a4, int a5);
int FUN_8c089d9c(void);
int FUN_8c08e314(int a4);
float FUN_8c0923b4(int a4, int a5);
float FUN_8c0969e0(int a4, int a5);
int FUN_8c097214(int a4, int a5);
float FUN_8c0ddff4(int a4, int a5);
int FUN_8c0df994(int a4);
int FUN_8c0e1d58(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
float FUN_8c0e2990(int a4, int a5);
float FUN_8c0e3270(int a4, int a5);
float FUN_8c0e5d48(int a4, int a5);
int FUN_8c0e6d9c(int a4);
int FUN_8c0eb6e0(int a4);
float FUN_8c0ebc80(int a4, int a5);
int FUN_8c0eeea8(int a4);
float FUN_8c0f1694(int a4, int a5);
float FUN_8c0f1c44(int a4, int a5);
int FUN_8c0fd16c(int a4);
int FUN_8c07a67c(int a4);
int FUN_8c096d9c(int a4);
int FUN_8c0a4ffc(int a4);
int FUN_8c0a9b3c(int a4);
int FUN_8c0dff7c(int a4);
int FUN_8c0e4568(int a4);
int FUN_8c0ff290(int a4);
int FUN_8c04e3b0(int a4);
int FUN_8c051288(int a4, int a5, int a6, int a7);
int FUN_8c058cf8(int a4);
int FUN_8c05afd4(int a4);
int FUN_8c08dfc8(int a4);
int FUN_8c0963c8(int a4);
int FUN_8c0ef320(int a4);
int FUN_8c0ef6c0(int a4);
int FUN_8c0f0848(int a4);
int FUN_8c0f11f0(int a4);
int FUN_8c1017d4(int a4);
int FUN_8c101d84(int a4);
int FUN_8c06dae4(int a4);
int FUN_8c070628(int a4);
int FUN_8c0dd7a0(int a4);
int FUN_8c27d8aa(void);
int FUN_8c02112c(int a4);
int FUN_8c025a08(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c036270(int a4);
int FUN_8c041bd0(int a4);
int FUN_8c0468ec(int a4);
int FUN_8c046a38(int a4);
int FUN_8c04e04c(int a4);
int FUN_8c08a374(int a4);
int FUN_8c0915b4(int a4);
int FUN_8c0dc00c(int a4);
int FUN_8c0dc43c(int a4);
int FUN_8c0e79a8(int a4, int a5, int a6, int a7);
int FUN_8c0ebea0(int a4);
float FUN_8c0eee80(int a4, int a5);
int FUN_8c0f4264(int a4);
int FUN_8c0f522c(int a4);
int FUN_8c0506a0(int a4);
float FUN_8c0ab4f4(int a4, int a5);
int FUN_8c0c3790(int a4);
int FUN_8c0d10e0(int a4, int a5);
int FUN_8c0e7848(int a4, int a5, int a6, int a7);
int FUN_8c0ef708(int a4);
int FUN_8c0f00cc(int a4);
int FUN_8c2983e4(int a4, int a5, int a6, int a7);
int FUN_8c0174d0(void);
int FUN_8c057714(int a4, int a5, int a6);
int FUN_8c05e35c(int a4, int a5);
int FUN_8c0703dc(int a4, int a5);
int FUN_8c07d370(int a4);
int FUN_8c0b07bc(int a4);
int FUN_8c024fd8(int a4, int a5, int a6, int a7);
int FUN_8c0238ec(int a4);
int FUN_8c051bcc(int a4);
int FUN_8c095b0c(int a4, int a5);
int FUN_8c095f44(int a4);
int FUN_8c0e6aa8(int a4);
int FUN_8c0f8798(int a4);
int FUN_8c0fda58(int a4);
int FUN_8c1008a4(int a4);
int FUN_8c285636(int a4, int a5, int a6, int a7);
int FUN_8c29ae3a(int a4, int a5, int a6, int a7);
int FUN_8c019058(void);
int FUN_8c027fec(void);
int FUN_8c02ce44(void);
int FUN_8c036254(int a4);
int FUN_8c04de68(int a4, int a5);
int FUN_8c0ce5e0(int a4);
int FUN_8c0cf684(int a4);
int FUN_8c0dc244(int a4, int a5);
int FUN_8c0f0a1c(int a4);
int FUN_8c017374(int a4);
int FUN_8c0281d0(int a4, int a5);
int FUN_8c0b0a08(int a4, int a5, int a6, int a7);
int FUN_8c0d8c3c(int a4, int a5);
int FUN_8c0e22cc(int a4, int a5);
int FUN_8c0ec380(int a4);
int FUN_8c04a8d8(int a4, int a5);
int FUN_8c04b638(int a4, int a5, int a6, int a7);
int FUN_8c04c91c(int a4);
int FUN_8c04d3bc(int a4, int a5);
int FUN_8c04f988(void);
int FUN_8c057ff4(int a4, int a5);
int FUN_8c059700(int a4, int a5);
int FUN_8c05ba50(int a4);
int FUN_8c071350(int a4);
int FUN_8c09bba8(int a4, int a5);
int FUN_8c0dcaa4(void);
int FUN_8c0df974(int a4, int a5);
int FUN_8c0e98cc(int a4);
int FUN_8c0eb6c0(int a4, int a5);
int FUN_8c0f5218(int a4);
int FUN_8c0ff8f0(int a4);
int FUN_8c23a696(int a4);
int FUN_8c298402(int a4, int a5, int a6);
int FUN_8c03bac4(int a4, int a5);
int FUN_8c04c830(int a4);
int FUN_8c09d894(int a4);
int FUN_8c01e140(int a4);
int FUN_8c07133c(int a4);
int FUN_8c09d91c(int a4);
int FUN_8c0c35e8(void);
int FUN_8c0ccf0c(int a4);
int FUN_8c0cde20(int a4);
int FUN_8c0d0918(void);
int FUN_8c285650(int a4);
int FUN_8c07061c(int a4);
int FUN_8c0ef918(int a4);
int FUN_8c0fde60(int a4, int a5, int a6, int a7);
int FUN_8c23a67e(int a4);
int FUN_8c23a68a(int a4);
int FUN_8c042268(int a4);
int FUN_8c23a674(int a4);
int FUN_8c23a6a8(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c290878(int a4, int a5);
int FUN_8c0160c0(int a4, int a5, int a6, int a7);
int FUN_8c04b9ac(int a4);
int FUN_8c05213c(int a4);
int FUN_8c06d90c(int a4);
int FUN_8c0915ac(int a4);
int FUN_8c091850(int a4, float f4);
int FUN_8c096174(int a4);
int FUN_8c09674c(int a4);
int FUN_8c096b88(int a4);
int FUN_8c096d94(int a4);
int FUN_8c0ab28c(int a4);
int FUN_8c0d1100(void);
int FUN_8c0d90b4(void);
int FUN_8c0ddd78(int a4);
int FUN_8c0e51cc(void);
int FUN_8c102600(int a4);
void FUN_8c27d8cc(void);
void FUN_8c27da66(int a4);
int FUN_8c290882(int a4, int a5);
void FUN_8c29088a(int a4, int a5, int a6);
int FUN_8c016794(int a4);
int FUN_8c021248(void);
int FUN_8c0279e0(int a4, int a5, int a6, int a7);
int FUN_8c03ba64(int a4, int a5);
int FUN_8c03ca14(int a4);
int FUN_8c03e4a4(int a4);
int FUN_8c045abc(int a4, int a5);
int FUN_8c04de58(int a4);
int FUN_8c05127c(int a4);
int FUN_8c069d6c(int a4);
int FUN_8c070248(void);
int FUN_8c089d90(int a4);
int FUN_8c091844(int a4, int a5);
int FUN_8c096754(int a4);
int FUN_8c096b90(int a4);
int FUN_8c0a0080(void);
int FUN_8c0a08d4(int a4);
int FUN_8c0ab294(int a4);
int FUN_8c0b208c(int a4, int a5, int a6, int a7);
int FUN_8c0db480(int a4);
int FUN_8c0db868(int a4);
int FUN_8c0ddd80(int a4);
int FUN_8c0dfed0(int a4);
int FUN_8c0e3a74(int a4);
int FUN_8c0ee898(int a4);
int FUN_8c0eed28(int a4);
void FUN_8c226032(int a4);
void FUN_8c27d8d4(int a4);
void FUN_8c290892(int a4, int a5, int a6);
void FUN_8c017108(void);
void FUN_8c019054(void);
void FUN_8c021a58(void);
void FUN_8c021a5c(void);
void FUN_8c022894(void);
void FUN_8c0241b8(void);
void FUN_8c027238(void);
void FUN_8c027d84(void);
void FUN_8c028cd4(void);
void FUN_8c02d1b0(void);
void FUN_8c032a2c(void);
void FUN_8c035438(void);
void FUN_8c0361cc(void);
void FUN_8c0362d0(void);
void FUN_8c03ca10(void);
void FUN_8c03ca20(void);
void FUN_8c03e4a0(void);
void FUN_8c03e4b0(void);
void FUN_8c049ad8(void);
void FUN_8c04a8f4(void);
void FUN_8c04c774(void);
void FUN_8c04c93c(void);
void FUN_8c04d3d8(void);
void FUN_8c04da68(void);
void FUN_8c04de54(void);
void FUN_8c04de64(void);
void FUN_8c04ea0c(void);
void FUN_8c04ef10(void);
void FUN_8c04f984(void);
void FUN_8c050bb4(void);
void FUN_8c052198(void);
void FUN_8c05219c(void);
void FUN_8c058010(void);
void FUN_8c0585a0(void);
void FUN_8c058b1c(void);
void FUN_8c05971c(void);
void FUN_8c05ae5c(void);
void FUN_8c05c8b8(void);
void FUN_8c05d0cc(void);
void FUN_8c069370(void);
void FUN_8c069d68(void);
void FUN_8c069d78(void);
void FUN_8c06a408(void);
void FUN_8c06ab14(void);
void FUN_8c06b1b8(void);
void FUN_8c06be48(void);
void FUN_8c08f668(void);
void FUN_8c090024(void);
void FUN_8c091264(void);
void FUN_8c09184c(void);
void FUN_8c0923ec(void);
void FUN_8c096a18(void);
void FUN_8c09724c(void);
void FUN_8c09b184(void);
void FUN_8c09b188(void);
void FUN_8c09b4b8(void);
void FUN_8c09b4bc(void);
void FUN_8c09bbc4(void);
void FUN_8c09d930(void);
void FUN_8c0a062c(void);
void FUN_8c0a070c(void);
void FUN_8c0ab520(void);
void FUN_8c0b07d8(void);
void FUN_8c0b090c(void);
void FUN_8c0b0b28(void);
void FUN_8c0b0b2c(void);
void FUN_8c0b0dd8(void);
void FUN_8c0b0e24(void);
void FUN_8c0b0e68(void);
void FUN_8c0b0ec8(void);
void FUN_8c0db47c(void);
void FUN_8c0db48c(void);
void FUN_8c0db864(void);
void FUN_8c0db874(void);
void FUN_8c0dcaa0(void);
void FUN_8c0de02c(void);
void FUN_8c0de958(void);
void FUN_8c0deef8(void);
void FUN_8c0df990(void);
void FUN_8c0e2260(void);
void FUN_8c0e2384(void);
void FUN_8c0e29c8(void);
void FUN_8c0e32a8(void);
void FUN_8c0e3850(void);
void FUN_8c0e5620(void);
void FUN_8c0e5d80(void);
void FUN_8c0e7840(void);
void FUN_8c0e7844(void);
void FUN_8c0e7904(void);
void FUN_8c0e9b60(void);
void FUN_8c0e9b64(void);
void FUN_8c0eaa04(void);
void FUN_8c0eb6dc(void);
void FUN_8c0ebcb8(void);
void FUN_8c0eeea4(void);
void FUN_8c0ef72c(void);
void FUN_8c0ef860(void);
void FUN_8c0ef924(void);
void FUN_8c0ef9c4(void);
void FUN_8c0f00f0(void);
void FUN_8c0f04ec(void);
void FUN_8c0f0a18(void);
void FUN_8c0f16cc(void);
void FUN_8c0f1c7c(void);
void FUN_8c0f1d90(void);
void FUN_8c0f4284(void);
void FUN_8c0f8f14(void);
void FUN_8c0fcea4(void);
void FUN_8c0ff904(void);
void FUN_8c102608(void);
void FUN_8c21deee(void);
void FUN_8c225fb2(void);
void FUN_8c225fb6(void);
void FUN_8c225fba(void);
void FUN_8c225fe0(void);
void FUN_8c225fe4(void);
void FUN_8c225fe8(void);
void FUN_8c225fec(void);
void FUN_8c225ff0(void);
void FUN_8c279c94(void);

int FUN_8c05d7b4(int a4, int a5)
{
    (((struct o6C_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, ((*(int *)((a4 + 0x18))) + 0x7C4), ((unsigned int)a5 >> 16), (unsigned short)a5, 0xFFFFFFFF));
    return 0x6C;
}

int FUN_8c05d7ec(int a4, int a5)
{
    (((struct o6C_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, ((*(int *)((a4 + 0x18))) + 0x74C), ((unsigned int)a5 >> 16), (unsigned short)a5, 0xFFFFFFFF));
    return 0x6C;
}

int FUN_8c05d824(int a4, int a5)
{
    (((struct o6C_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, ((*(int *)((a4 + 0x18))) + 0x74C), ((unsigned int)a5 >> 16), (unsigned short)a5, 0xFFFFFFFF));
    return 0x6C;
}

int FUN_8c0918ac(int a4)
{
    register int t0;

    t0 = (((struct oC0_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b75f8();
    }
    t0 = (((struct oC4_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b75f8();
    }
    return (FUN_8c0c2c34((*(int *)((a4 + 0x4)))));
}

int FUN_8c09bbc8(int a4, float f4)
{
    FUN_8c0c4a40(f4);
    njControl3D(0x400);
    njSetTexture(((((struct o50_int *)(a4))->v)));
    return (FUN_8c236c9a(((((struct o4C_int *)(a4))->v))));
}

int FUN_8c0e4ec0(int a4)
{
    thunk_syFree_8c0b75f8();
    thunk_syFree_8c0b78c4();
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oB8_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c0ed94c(int a4)
{
    register int t4;

    njControl3D(0x400);
    if ((int)0x5 > (int)(*(int *)0x8C2FE7F8)) {
        t4 = (FUN_8c0ede7c(a4));
    } else {
        t4 = (FUN_8c0ee030(a4));
    }
    return t4;
}

int FUN_8c0ee440(int a4)
{
    register int t4;
    register int t6;

    thunk_syFree_8c0b75f8();
    thunk_syFree_8c0b75f8();
    t4 = (((struct o94_int *)(a4))->v);
    t6 = 0x94;
    if (t4 != 0) {
        t6 = (FUN_8c0c54d8(t4));
    }
    return t6;
}

int FUN_8c0f9960(int a4)
{
    thunk_syFree_8c0b75f8();
    thunk_syFree_8c0b78c4();
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oC0_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c018fc4(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x4A;
    (((struct o70_float *)(a4))->v) = 0.0f;
    FUN_8c026dc8(0xFF000000, 0x2);
    FUN_8c026c78(0.5f);
    return (FUN_8c0d9fec());
}

int FUN_8c03e968(int a4)
{
    register int t0;

    t0 = (((struct oC4_int *)(a4))->v);
    if (t0 != 0) {
        syFree(t0);
    }
    FUN_8c0c54d8(((((struct o6C_int *)(a4))->v)));
    return (FUN_8c0c2c34((*(int *)((a4 + 0x4)))));
}

int FUN_8c0442fc(int a4, int a5)
{
    register int t0;
    register int t2;

    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o70_uint *)(a4))->v) = 0x4B;
    (((struct o74_uint *)(a4))->v) = 0x0;
    t0 = (((struct o6C_int *)(a4))->v);
    t2 = t0;
    if (t0 != 106) {
        t2 = (FUN_8c0b4180(a4, 0x800, t0));
    }
    return t2;
}

float FUN_8c050b7c(int a4, int a5)
{
    register float u3;

    (((struct o50_uint *)(a5))->v) = ((((struct o80_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o74_int *)(a4))->v));
    (((struct o54_float *)(a5))->v) = ((((struct o9C_float *)(a4))->v));
    u3 = (((struct oA0_float *)(a4))->v);
    (((struct o58_float *)(a5))->v) = u3;
    return u3;
}

int FUN_8c0ed910(int a4)
{
    if ((int)0x5 > (int)(*(int *)0x8C2FE7F8)) {
        FUN_8c0edc2c(a4);
    } else {
        FUN_8c0edd60(a4);
    }
    return (FUN_8c0ed990(a4));
}

int FUN_8c2a3d22(int a4, int a5, int a6, int a7)
{
    sdMemBlkSetRealUseCallback((*(int *)((a4 + 0x8))), (*(int *)(((*(int *)((a4 + 0x8))) + 0x14))), (*(int *)(((*(int *)((a4 + 0x8))) + 0x18))), a7);
    return (sdMemBlkExecuteCallback((*(int *)((a4 + 0x8)))));
}

int FUN_8c05d85c(int a4, int a5)
{
    (((struct o6C_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, ((*(int *)((a4 + 0x18))) + 0x74C), 0x10, a5, 0xFFFFFFFF));
    return 0x6C;
}

int FUN_8c08960c(int a4)
{
    register int t2;

    thunk_syFree();
    t2 = (((struct oC0_int *)(a4))->v);
    if (t2 != 0) {
        thunk_syFree_8c0b78c4();
    }
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c0a0630(int a4)
{
    register int t0;

    t0 = (((struct o78_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4();
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o70_int *)(a4))->v)) + 0x24)) = 0x0;
    return 0x0;
}

int FUN_8c0a0664(int a4)
{
    register int t0;

    t0 = (((struct o78_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4();
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o74_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c0b0e28(int a4)
{
    FUN_8c0b0ecc(a4);
    FUN_8c0b1150(a4);
    FUN_8c0b116c(a4);
    FUN_8c0b11d8(a4);
    return (FUN_8c0b11f8());
}

float FUN_8c04da30(int a4, int a5)
{
    register float u3;

    (((struct o4C_uint *)(a5))->v) = ((((struct o94_int *)(a4))->v));
    (((struct o50_uint *)(a5))->v) = ((((struct oA0_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct oAC_int *)(a4))->v));
    u3 = (((struct oB0_float *)(a4))->v);
    (((struct o58_float *)(a5))->v) = u3;
    return u3;
}

int FUN_8c058014(int a4)
{
    njControl3D(0x400);
    njSetTexture(((((struct o50_int *)(a4))->v)));
    return (FUN_8c236c9a(((((struct o4C_int *)(a4))->v))));
}

float FUN_8c058568(int a4, int a5)
{
    register float u3;

    (((struct o50_uint *)(a5))->v) = ((((struct o94_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o90_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct o98_int *)(a4))->v));
    u3 = (((struct oA4_float *)(a4))->v);
    (((struct o58_float *)(a5))->v) = u3;
    return u3;
}

float FUN_8c058ae4(int a4, int a5)
{
    register float u3;

    (((struct o50_uint *)(a5))->v) = ((((struct o9C_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o90_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct oAC_int *)(a4))->v));
    u3 = (((struct oB0_float *)(a4))->v);
    (((struct o58_float *)(a5))->v) = u3;
    return u3;
}

int FUN_8c059720(int a4)
{
    njControl3D(0x400);
    njSetTexture(((((struct o50_int *)(a4))->v)));
    return (FUN_8c236c9a(((((struct o4C_int *)(a4))->v))));
}

float FUN_8c05ae24(int a4, int a5)
{
    register float u3;

    (((struct o50_uint *)(a5))->v) = ((((struct o9C_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o90_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct oAC_int *)(a4))->v));
    u3 = (((struct oB8_float *)(a4))->v);
    (((struct o58_float *)(a5))->v) = u3;
    return u3;
}

int FUN_8c05bcd4(int a4, float f4, float f5, float f6)
{
    return FUN_8c0c1778((int)((((struct o7C_float *)(a4))->v)), (int)((((struct o80_float *)(a4))->v)), ((((struct o78_int *)(a4))->v)), 0xFFFFFFFF, ((((struct o84_float *)(a4))->v)));
}

int FUN_8c05be6c(int a4, float f4, float f5, float f6)
{
    return FUN_8c0c1778((int)((((struct oD4_float *)(a4))->v)), (int)((((struct oD8_float *)(a4))->v)), (a4 + 0x70), 0xFFF79C00, ((((struct oDC_float *)(a4))->v)));
}

float FUN_8c05c880(int a4, int a5)
{
    register float u3;

    (((struct o50_uint *)(a5))->v) = ((((struct o98_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o94_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct o9C_int *)(a4))->v));
    u3 = (((struct oA0_float *)(a4))->v);
    (((struct o58_float *)(a5))->v) = u3;
    return u3;
}

float FUN_8c05d094(int a4, int a5)
{
    register float u3;

    (((struct o50_uint *)(a5))->v) = ((((struct oA8_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o9C_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct oB8_int *)(a4))->v));
    u3 = (((struct oBC_float *)(a4))->v);
    (((struct o58_float *)(a5))->v) = u3;
    return u3;
}

float FUN_8c06a3d0(int a4, int a5)
{
    register float u3;

    (((struct o50_uint *)(a5))->v) = ((((struct oA8_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o9C_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct oB8_int *)(a4))->v));
    u3 = (((struct oBC_float *)(a4))->v);
    (((struct o58_float *)(a5))->v) = u3;
    return u3;
}

float FUN_8c06aadc(int a4, int a5)
{
    register float u3;

    (((struct o50_uint *)(a5))->v) = ((((struct oA8_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o9C_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct oB8_int *)(a4))->v));
    u3 = (((struct oBC_float *)(a4))->v);
    (((struct o58_float *)(a5))->v) = u3;
    return u3;
}

float FUN_8c06b180(int a4, int a5)
{
    register float u3;

    (((struct o50_uint *)(a5))->v) = ((((struct oA8_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o9C_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct oB8_int *)(a4))->v));
    u3 = (((struct oBC_float *)(a4))->v);
    (((struct o58_float *)(a5))->v) = u3;
    return u3;
}

float FUN_8c06be14(int a4, int a5)
{
    register float u3;

    (((struct o50_uint *)(a5))->v) = ((((struct o88_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o7C_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct o8C_int *)(a4))->v));
    u3 = (((struct oAC_float *)(a4))->v);
    (((struct o58_float *)(a5))->v) = u3;
    return u3;
}

int FUN_8c089d9c(void)
{
    register int t0;
    register int t5;
    register int t2;

    t0 = _jtActionGet(0x6A);
    t5 = t0;
    if (t0 != 0) {
        t2 = *(int *)(((t0 + 0xD0) + 0x4));
        (((struct o0_uint *)0x8C2C7878)->v) = ((((struct oD0_int *)(t0))->v));
        (((struct o4_uint *)0x8C2C7878)->v) = t2;
        (((struct o8_uint *)0x8C2C7878)->v) = (*(int *)(((t0 + 0xD0) + 0x8)));
        t5 = (FUN_8c104744(0x8C2C7878));
    }
    return t5;
}

int FUN_8c08e314(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o8C_uint *)(a4))->v) = 0x8CCCE8DC;
    (((struct o88_uint *)(a4))->v) = 0x8C1C4358;
    (((struct o90_uint *)(a4))->v) = 0x8CDB5420;
    (((struct o98_float *)(a4))->v) = 0.0f;
    (((struct oB0_uchar *)(a4))->v) = 0x0;
    return 0xB0;
}

float FUN_8c0923b4(int a4, int a5)
{
    register float u3;

    (((struct o4C_uint *)(a5))->v) = ((((struct oA8_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct oB8_int *)(a4))->v));
    (((struct o50_uint *)(a5))->v) = ((((struct oB4_int *)(a4))->v));
    u3 = (((struct o10C_float *)(a4))->v);
    (((struct o58_float *)(a5))->v) = u3;
    return u3;
}

float FUN_8c0969e0(int a4, int a5)
{
    register float u3;

    (((struct o50_uint *)(a5))->v) = ((((struct o8C_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o88_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct o90_int *)(a4))->v));
    u3 = (((struct o94_float *)(a4))->v);
    (((struct o58_float *)(a5))->v) = u3;
    return u3;
}

int FUN_8c097214(int a4, int a5)
{
    (((struct o50_uint *)(a5))->v) = ((((struct o94_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o88_int *)(a4))->v));
    (((struct o58_uint *)(a5))->v) = ((((struct oAC_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct o98_int *)(a4))->v));
    return 0x54;
}

float FUN_8c0ddff4(int a4, int a5)
{
    register float u3;

    (((struct o50_uint *)(a5))->v) = ((((struct o8C_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o88_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct o90_int *)(a4))->v));
    u3 = (((struct o94_float *)(a4))->v);
    (((struct o58_float *)(a5))->v) = u3;
    return u3;
}

int FUN_8c0df994(int a4)
{
    njControl3D(0x400);
    njSetTexture(((((struct o50_int *)(a4))->v)));
    return (FUN_8c236c9a(((((struct o4C_int *)(a4))->v))));
}

int FUN_8c0e1d58(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t3;
    register int t8;

    if (((((struct o84_int *)(a4))->v)) != 0) {
        t8 = (FUN_8c0e1d90(a4, f4, f5, f6, f7, f8, f9, f10, f11));
    } else {
        t3 = (((struct o90_int *)(a4))->v);
        t8 = t3;
        if (t3 != 0) {
            t8 = (FUN_8c0e2088(a4, a5, a6, a7));
        }
    }
    return t8;
}

float FUN_8c0e2990(int a4, int a5)
{
    register float u3;

    (((struct o50_uint *)(a5))->v) = ((((struct o94_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o90_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct o98_int *)(a4))->v));
    u3 = (((struct oAC_float *)(a4))->v);
    (((struct o58_float *)(a5))->v) = u3;
    return u3;
}

float FUN_8c0e3270(int a4, int a5)
{
    register float u3;

    (((struct o50_uint *)(a5))->v) = ((((struct oA8_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o9C_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct oB4_int *)(a4))->v));
    u3 = (((struct oB8_float *)(a4))->v);
    (((struct o58_float *)(a5))->v) = u3;
    return u3;
}

float FUN_8c0e5d48(int a4, int a5)
{
    register float u3;

    (((struct o50_uint *)(a5))->v) = ((((struct oA8_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o9C_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct oB8_int *)(a4))->v));
    u3 = (((struct oBC_float *)(a4))->v);
    (((struct o58_float *)(a5))->v) = u3;
    return u3;
}

int FUN_8c0e6d9c(int a4)
{
    thunk_syFree_8c0b75f8();
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oA8_int *)(a4))->v)) + 0x30)) = 0x0;
    *(unsigned int *)0x8C2FE800 = 0x0;
    return 0x8C2FE800;
}

int FUN_8c0eb6e0(int a4)
{
    njControl3D(0x400);
    njSetTexture(((((struct o50_int *)(a4))->v)));
    return (FUN_8c236c9a(((((struct o4C_int *)(a4))->v))));
}

float FUN_8c0ebc80(int a4, int a5)
{
    register float u3;

    (((struct o4C_uint *)(a5))->v) = ((((struct o94_int *)(a4))->v));
    (((struct o50_uint *)(a5))->v) = ((((struct oA0_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct oAC_int *)(a4))->v));
    u3 = (((struct oB0_float *)(a4))->v);
    (((struct o58_float *)(a5))->v) = u3;
    return u3;
}

int FUN_8c0eeea8(int a4)
{
    njControl3D(0x0);
    return (FUN_8c0b93c4(((((struct o4C_int *)(a4))->v)), ((((struct o50_int *)(a4))->v)), 0x1, ((((struct o54_float *)(a4))->v))));
}

float FUN_8c0f1694(int a4, int a5)
{
    register float u3;

    (((struct o50_uint *)(a5))->v) = ((((struct o90_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o8C_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct o94_int *)(a4))->v));
    u3 = (((struct o98_float *)(a4))->v);
    (((struct o58_float *)(a5))->v) = u3;
    return u3;
}

float FUN_8c0f1c44(int a4, int a5)
{
    register float u3;

    (((struct o50_uint *)(a5))->v) = ((((struct o94_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o90_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct o98_int *)(a4))->v));
    u3 = (((struct oAC_float *)(a4))->v);
    (((struct o58_float *)(a5))->v) = u3;
    return u3;
}

int FUN_8c0fd16c(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o8C_uint *)(a4))->v) = 0x8CC0CB10;
    (((struct o88_uint *)(a4))->v) = (*(int *)0x8C20C4FC);
    (((struct o90_uint *)(a4))->v) = 0x0;
    (((struct o98_float *)(a4))->v) = 0.0f;
    (((struct oB4_uchar *)(a4))->v) = 0x0;
    return 0xB4;
}

int FUN_8c07a67c(int a4)
{
    thunk_syFree();
    thunk_syFree_8c0b78c4();
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c096d9c(int a4)
{
    thunk_syFree_8c0b6ebc();
    thunk_syFree_8c0b78c4();
    return (FUN_8c0c2c34((*(int *)((a4 + 0x4)))));
}

int FUN_8c0a4ffc(int a4)
{
    thunk_syFree();
    thunk_syFree_8c0b78c4();
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c0a9b3c(int a4)
{
    thunk_syFree();
    thunk_syFree_8c0b78c4();
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c0dff7c(int a4)
{
    njControl3D(0x0);
    njSetTexture(((((struct oB0_int *)(a4))->v)));
    return (FUN_8c296076(((((struct oAC_int *)(a4))->v))));
}

int FUN_8c0e4568(int a4)
{
    thunk_syFree();
    thunk_syFree_8c0b78c4();
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c0ff290(int a4)
{
    thunk_syFree();
    thunk_syFree_8c0b78c4();
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c04e3b0(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o7C_uint *)(a4))->v) = 0x0;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o84_uint *)(a4))->v) = 0x0;
    (((struct o8C_uint *)(a4))->v) = 0x0;
    (((struct o90_uint *)(a4))->v) = 0xFFFF0000;
    (((struct oA0_uint *)(a4))->v) = 0x1;
    return 0xA0;
}

int FUN_8c051288(int a4, int a5, int a6, int a7)
{
    (((struct o88_float *)(a4))->v) = (((((struct o88_float *)(a4))->v)) + 1.20000005f);
    if (((((struct o88_float *)(a4))->v)) > 15.0f) {
        (((struct o88_float *)(a4))->v) = 0.0f;
    }
    return ((int (*)(int, int, int, int))(0x8C051344))(a4, a5, a6, a7);
}

int FUN_8c058cf8(int a4)
{
    thunk_syFree_8c0b78c4();
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c05afd4(int a4)
{
    thunk_syFree_8c0b78c4();
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c08dfc8(int a4)
{
    thunk_syFree_8c0b78c4();
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oB4_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c0963c8(int a4)
{
    thunk_syFree_8c0b78c4();
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oB4_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c0ef320(int a4)
{
    thunk_syFree_8c0b78c4();
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oB4_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c0ef6c0(int a4)
{
    thunk_syFree_8c0b78c4();
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oB4_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c0f0848(int a4)
{
    thunk_syFree_8c0b78c4();
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oB8_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c0f11f0(int a4)
{
    thunk_syFree_8c0b78c4();
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oB4_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c1017d4(int a4)
{
    thunk_syFree_8c0b78c4();
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oBC_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c101d84(int a4)
{
    thunk_syFree_8c0b78c4();
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oB8_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c06dae4(int a4)
{
    register int t0;
    register int t1;

    (((struct o80_uint *)(a4))->v) = 0x8;
    (((struct o610_uint *)(a4))->v) = 0x1;
    t0 = (((struct o5AC_int *)(a4))->v);
    t1 = t0;
    if (t0 != 0) {
        (((struct o6C_uint *)(a4))->v) = 0x8C06DACC;
        (((struct o94_uint *)(a4))->v) = 0x1;
        t1 = 0x94;
    }
    return t1;
}

int FUN_8c070628(int a4)
{
    register int t0;

    t0 = (((struct o74_int *)(a4))->v);
    if (t0 != 0) {
        FUN_8c0c54d8(t0);
    }
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c0dd7a0(int a4)
{
    *(unsigned int *)0x8C2EB684 = 0x1;
    FUN_8c06dbec((*(int *)((a4 + 0x4))));
    return (FUN_8c06fef8((unsigned short)((((struct o7A_short *)(a4))->v))));
}

int FUN_8c27d8aa(void)
{
    register int t0;
    register int t2;

    (((struct o0_uint *)0x8C32FFC4)->v) = 0x0;
    (((struct o8_uint *)0x8C32FFC4)->v) = 0x1;
    t0 = *(int *)0x8C2AF194;
    t2 = 0x8C32FFCC;
    if (t0 != 0) {
        t2 = (((int (*)(void))(t0))());
    }
    return t2;
}

int FUN_8c02112c(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0xFF000000;
    (((struct o74_float *)(a4))->v) = 0.0f;
    (((struct o78_float *)(a4))->v) = 0.0f;
    (((struct o7C_uchar *)(a4))->v) = 0x0;
    return 0x7C;
}

int FUN_8c025a08(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t3;

    if (((((struct o80_int *)(a4))->v)) == 0) {
        t3 = (FUN_8c025a34(a4));
    } else {
        t3 = (FUN_8c02635c(a4, f4, f5, f6, f7, f8, f9, f10, f11));
    }
    return t3;
}

int FUN_8c036270(int a4)
{
    int t0;

    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 != 0) {
        if ((t0 != 1) && (t0 != 2)) {
            return t0;
        }
        return t0;
    }
    (((struct o6C_uint *)(a4))->v) = 0x1;
    return 0x6C;
}

int FUN_8c041bd0(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x14;
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o74_float *)(a4))->v) = 96.0f;
    (((struct o7C_uint *)(a4))->v) = 0x0;
    (((struct o78_uint *)(a4))->v) = 0x0;
    return 0x78;
}

int FUN_8c0468ec(int a4)
{
    FUN_8c0da66c(((((struct o70_int *)(a4))->v)));
    return (FUN_8c0da66c(((((struct o74_int *)(a4))->v))));
}

int FUN_8c046a38(int a4)
{
    thunk_syFree();
    return (syFree(((((struct o78_int *)(a4))->v))));
}

int FUN_8c04e04c(int a4)
{
    register int t0;

    t0 = (((struct oBC_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4();
    }
    return (FUN_8c0c2c34((*(int *)((a4 + 0x4)))));
}

int FUN_8c08a374(int a4)
{
    register int t0;

    t0 = (((struct oE8_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree();
    }
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c0915b4(int a4)
{
    register int t0;

    t0 = (((struct o94_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b75f8();
    }
    return (FUN_8c0c2c34((*(int *)((a4 + 0x4)))));
}

int FUN_8c0dc00c(int a4)
{
    register int t0;

    t0 = (((struct oBC_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4();
    }
    return (FUN_8c0c2c34((*(int *)((a4 + 0x4)))));
}

int FUN_8c0dc43c(int a4)
{
    register int t0;

    t0 = (((struct oBC_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4();
    }
    return (FUN_8c0c2c34((*(int *)((a4 + 0x4)))));
}

int FUN_8c0e79a8(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = ((int (*)(int))(FUN_8c0b2bc4))(((((struct o158_int *)(a4))->v)));
    return (((int (*)(int))(FUN_8c0b2bc4))(((((struct o15C_int *)(a4))->v))));
}

int FUN_8c0ebea0(int a4)
{
    register int t0;

    t0 = (((struct o8C_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4();
    }
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

float FUN_8c0eee80(int a4, int a5)
{
    register float u2;

    (((struct o4C_uint *)(a5))->v) = ((((struct o6C_int *)(a4))->v));
    (((struct o50_uint *)(a5))->v) = ((((struct o70_int *)(a4))->v));
    u2 = (((struct o80_float *)(a4))->v);
    (((struct o54_float *)(a5))->v) = u2;
    return u2;
}

int FUN_8c0f4264(int a4)
{
    (((struct o6C_uchar *)(a4))->v) = 0x0;
    (((struct o70_float *)(a4))->v) = 0.0f;
    (((struct o74_float *)(a4))->v) = 0.0f;
    (((struct o78_float *)(a4))->v) = 0.0f;
    (((struct o7C_float *)(a4))->v) = 0.0f;
    return (a4 + 0x78);
}

int FUN_8c0f522c(int a4)
{
    register int t3;

    if (((((struct o70_int *)(a4))->v)) != 0) {
        t3 = (FUN_8c01469c(0xC));
    } else {
        t3 = (FUN_8c01469c(0x5));
    }
    return t3;
}

int FUN_8c0506a0(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o88_int *)(a4))->v);
    t1 = t0;
    if (t0 != 0) {
        t0 = (((struct o7C_int *)(a4))->v);
        t1 = t0;
        if (t0 != 0) {
            t1 = (FUN_8c02d738(0xFFFFFFFF));
        }
    }
    return t1;
}

float FUN_8c0ab4f4(int a4, int a5)
{
    register float u2;

    (((struct o4C_uint *)(a5))->v) = ((((struct o88_int *)(a4))->v));
    (((struct o50_uint *)(a5))->v) = ((((struct o8C_int *)(a4))->v));
    u2 = (((struct o90_float *)(a4))->v);
    (((struct o54_float *)(a5))->v) = u2;
    return u2;
}

int FUN_8c0c3790(int a4)
{
    register int t1;
    register int t2;
    register int t0;

    t1 = a4;
    for (;;) {
        t2 = *(int *)((t1 + 0x0));
        if (t2 == 0) {
            break;
        }
        t0 = 0x8C0C37B4;
        t0 = (FUN_8c0c37b4(t2));
        t1 = (t1 + 0x4);
    }
    return t0;
}

int FUN_8c0d10e0(int a4, int a5)
{
    (((struct o70_uint *)(a4))->v) = a5;
    if (((((struct o70_int *)(a4))->v)) != 0) {
        (((struct o6C_uint *)(a4))->v) = 0x0;
        return 0x6C;
    }
    (((struct o6C_uint *)(a4))->v) = 0x3;
    return 0x6C;
}

int FUN_8c0e7848(int a4, int a5, int a6, int a7)
{
    (((struct o6C_uint *)(a4))->v) = 0x9;
    FUN_8c0e8bc8(a4, a5, a6, a7);
    return (FUN_8c0e7ef0(a4));
}

int FUN_8c0ef708(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = (_jtActionGet(0x6));
    return 0x70;
}

int FUN_8c0f00cc(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = (_jtActionGet(0x6));
    return 0x70;
}

int FUN_8c2983e4(int a4, int a5, int a6, int a7)
{
    *(unsigned int *)((a5 + 0x0)) = ((((struct o9C_int *)(a4))->v));
    *(unsigned int *)((a6 + 0x0)) = (((((struct o40_int *)(a4))->v)) - ((((struct o9C_int *)(a4))->v)));
    *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a4 + 0x18))) - ((((struct o98_int *)(a4))->v)));
    return (*(int *)((a4 + 0x3C)));
}

int FUN_8c0174d0(void)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x62);
    t2 = t0;
    if (t0 == 0) {
        t2 = (njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000));
    }
    return t2;
}

int FUN_8c057714(int a4, int a5, int a6)
{
    register int t0;

    t0 = FUN_8c057698(a4, a5, a6);
    if (t0 != 0) {
        (((struct oF0_uint *)(t0))->v) = 0x11;
    }
    return t0;
}

int FUN_8c05e35c(int a4, int a5)
{
    (((struct o74_uint *)(a4))->v) = a5;
    (((struct o78_uint *)(a4))->v) = 0x0;
    (((struct o7C_uint *)(a4))->v) = 0x0;
    *(unsigned int *)(((((((struct o74_int *)(a4))->v)) << 2) + 0x8C2C6FE0)) = 0x1;
    return 0x8C2C6FE0;
}

int FUN_8c0703dc(int a4, int a5)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    *(unsigned char *)(((*(int *)(((a5 << 2) + 0x8C1B63F4))) + 0x0)) = 0x1;
    (((struct o70_uint *)(a4))->v) = a5;
    (((struct o80_uint *)(a4))->v) = 0x0;
    return 0x80;
}

int FUN_8c07d370(int a4)
{
    syFree(((((struct o9C_int *)(a4))->v)));
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c0b07bc(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o74_uint *)(a4))->v) = 0x1;
    (((struct o78_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o7C_uint *)(a4))->v) = 0xFFFFFFFF;
    return 0x7C;
}

int FUN_8c024fd8(int a4, int a5, int a6, int a7)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o84_uint *)(a4))->v) = a5;
    (((struct o88_uint *)(a4))->v) = 0x0;
    (((struct o90_uint *)(a4))->v) = 0x0;
    (((struct o94_uint *)(a4))->v) = 0x0;
    return FUN_8c0ef864();
}

int FUN_8c0238ec(int a4)
{
    FUN_8c27c86c(0x5555);
    return (FUN_8c023914(a4));
}

int FUN_8c051bcc(int a4)
{
    FUN_8c0ea1c4(0xFFFFFFFF);
    return (FUN_8c0ea1d0(((((struct o70_int *)(a4))->v))));
}

int FUN_8c095b0c(int a4, int a5)
{
    (((struct o70_uint *)(a4))->v) = (((unsigned int)a5 >> 16) & 0xFFFF);
    (((struct o74_uint *)(a4))->v) = (unsigned short)a5;
    (((struct o6C_uint *)(a4))->v) = 0x0;
    return 0x6C;
}

int FUN_8c095f44(int a4)
{
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oA4_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c0e6aa8(int a4)
{
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oA0_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c0f8798(int a4)
{
    FUN_8c27c86c(0x5555);
    return (FUN_8c0f87c0(a4));
}

int FUN_8c0fda58(int a4)
{
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oB0_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c1008a4(int a4)
{
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oB0_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c285636(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t5;
    register int t6;
    int t1;

    t0 = *(int *)((a4 + 0x1C));
    t5 = 0x0;
    t6 = 0x0;
    if ((t0 != 0) && (t1 = *(int *)((t0 + 0x2C)), t1 != 0)) {
        t5 = (*(int *)((t0 + 0x2C)));
        t6 = (*(int *)((t0 + 0x30)));
    }
    return ((int (*)(int, int, int, int))(0x8C2845AC))(t5, t6, t0, a7);
}

int FUN_8c29ae3a(int a4, int a5, int a6, int a7)
{
    return (FUN_8c299c96(a4, a5, a6, a7, 0x8C2A83F8, a5));
}

int FUN_8c019058(void)
{
    FUN_8c0d9fec();
    return (FUN_8c026cec(0.5f));
}

int FUN_8c027fec(void)
{
    FUN_8c0959a4(0x7);
    return (FUN_8c026cec(0.0399999991f));
}

int FUN_8c02ce44(void)
{
    buSetCompleteCallback(0x8C02CE6C);
    return (buSetProgressCallback(0x8C02CEE4));
}

int FUN_8c036254(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_float *)(a4))->v) = 0.0f;
    (((struct o74_float *)(a4))->v) = 0.0f;
    return FUN_8c0361d0();
}

int FUN_8c04de68(int a4, int a5)
{
    FUN_8c04de84(a4, a5);
    (((struct o74_uint *)(a4))->v) = 0x1;
    return 0x74;
}

int FUN_8c0ce5e0(int a4)
{
    syFree(((((struct o13C_int *)(a4))->v)));
    *(unsigned int *)0x8C2FCB70 = 0x0;
    return 0x0;
}

int FUN_8c0cf684(int a4)
{
    syFree(((((struct o12C_int *)(a4))->v)));
    *(unsigned int *)0x8C2FCB78 = 0x0;
    return 0x0;
}

int FUN_8c0dc244(int a4, int a5)
{
    FUN_8c0dc260(a4, a5);
    (((struct o78_uint *)(a4))->v) = 0x1;
    return 0x78;
}

int FUN_8c0f0a1c(int a4)
{
    FUN_8c0f0a3c(a4);
    return (FUN_8c0f0bbc(a4));
}

int FUN_8c017374(int a4)
{
    (((struct o70_float *)(a4))->v) = 0.0f;
    (((struct o6C_float *)(a4))->v) = 0.0f;
    return njSetBackColor(0xFF37640A, 0xFF37640A, 0xFF37640A);
}

int FUN_8c0281d0(int a4, int a5)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o74_uint *)(a4))->v) = ((unsigned int)a5 >> 16);
    (((struct o78_uint *)(a4))->v) = (unsigned short)a5;
    return 0x78;
}

int FUN_8c0b0a08(int a4, int a5, int a6, int a7)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o74_uint *)(a4))->v) = 0x8C1CBE70;
    (((struct o7C_uint *)(a4))->v) = (*(int *)0x8C1CBE74);
    return ((int (*)(int, int, int, int))(0x8C0B0B30))(a4, a5, a6, a7);
}

int FUN_8c0d8c3c(int a4, int a5)
{
    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((a5 + 0x4)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((a5 + 0x8)) = (*(int *)((a4 + 0x8)));
    return 0x0;
}

int FUN_8c0e22cc(int a4, int a5)
{
    (((struct o54_uint *)(a5))->v) = 0x0;
    (((struct o50_uint *)(a5))->v) = 0x0;
    (((struct o58_uint *)(a5))->v) = 0x0;
    (((struct o5C_float *)(a5))->v) = 0.0f;
    return 0x58;
}

int FUN_8c0ec380(int a4)
{
    register int t0;
    register int t2;

    t0 = (((struct o4C_int *)(a4))->v);
    if (t0 != 0) {
        t2 = (syFree(t0));
    }
    return t2;
}

int FUN_8c04a8d8(int a4, int a5)
{
    (((struct o50_uint *)(a5))->v) = ((((struct o98_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o8C_int *)(a4))->v));
    return 0x4C;
}

int FUN_8c04b638(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;

    t0 = (((struct oA8_int *)(a4))->v);
    t2 = t0;
    if (t0 != 0) {
        t2 = (((int (*)(int, int, int, int))(t0))(a4, a5, a6, a7));
    }
    return t2;
}

int FUN_8c04c91c(int a4)
{
    return FUN_8c04caf0(0x8C2C55F8, ((((struct o70_int *)(a4))->v)), ((((struct o74_int *)(a4))->v)), -0.200000003f);
}

int FUN_8c04d3bc(int a4, int a5)
{
    (((struct o50_uint *)(a5))->v) = ((((struct oA4_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o98_int *)(a4))->v));
    return 0x4C;
}

int FUN_8c04f988(void)
{
    FUN_8c01714c(0xD);
    return (FUN_8c06fd38());
}

int FUN_8c057ff4(int a4, int a5)
{
    (((struct o50_uint *)(a5))->v) = ((((struct oA8_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o9C_int *)(a4))->v));
    return 0x4C;
}

int FUN_8c059700(int a4, int a5)
{
    (((struct o50_uint *)(a5))->v) = ((((struct o9C_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o98_int *)(a4))->v));
    return 0x4C;
}

int FUN_8c05ba50(int a4)
{
    return FUN_8c0361dc((((((struct o70_int *)(a4))->v)) * ((((struct o74_int *)(a4))->v))));
}

int FUN_8c071350(int a4)
{
    FUN_8c06dbec((*(int *)((a4 + 0x4))));
    *(unsigned int *)0x8C2C7240 = 0x0;
    return 0x0;
}

int FUN_8c09bba8(int a4, int a5)
{
    (((struct o50_uint *)(a5))->v) = ((((struct oA4_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o98_int *)(a4))->v));
    return 0x4C;
}

int FUN_8c0dcaa4(void)
{
    BupExit();
    *(unsigned int *)0x8C2FE780 = 0x0;
    return 0x0;
}

int FUN_8c0df974(int a4, int a5)
{
    (((struct o50_uint *)(a5))->v) = ((((struct oA4_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o9C_int *)(a4))->v));
    return 0x4C;
}

int FUN_8c0e98cc(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o74_uint *)(a4))->v) = 0x0;
    (((struct o78_uint *)(a4))->v) = 0x0;
    return 0x78;
}

int FUN_8c0eb6c0(int a4, int a5)
{
    (((struct o50_uint *)(a5))->v) = ((((struct oA8_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o9C_int *)(a4))->v));
    return 0x4C;
}

int FUN_8c0f5218(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x1;
    (((struct o74_float *)(a4))->v) = 0.0f;
    return 0x70;
}

int FUN_8c0ff8f0(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o78_float *)(a4))->v) = 0.0f;
    (((struct o74_uint *)(a4))->v) = 0x0;
    return 0x74;
}

int FUN_8c23a696(int a4)
{
    return FUN_8c27bdb0((a4 + 0x14), ((*(int *)((a4 + 0x0))) & 0x20));
}

int FUN_8c298402(int a4, int a5, int a6)
{
    (((struct o9C_uint *)(a4))->v) = (((((struct o9C_int *)(a4))->v)) + a6);
    (((struct o98_uint *)(a4))->v) = (((((struct o98_int *)(a4))->v)) + a6);
    return 0x98;
}

int FUN_8c03bac4(int a4, int a5)
{
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o144_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    return 0x144;
}

int FUN_8c04c830(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o74_uint *)(a4))->v) = 0x0;
    return 0x74;
}

int FUN_8c09d894(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o74_uint *)(a4))->v) = 0x0;
    (((struct o78_uint *)(a4))->v) = 0x0;
    return 0x78;
}

int FUN_8c01e140(int a4)
{
    return FUN_8c02065c((a4 + 0x190), (a4 + 0x1D0));
}

int FUN_8c07133c(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    *(unsigned int *)0x8C2C7240 = 0x1;
    return 0x1;
}

int FUN_8c09d91c(int a4)
{
    return FUN_8c09de98(((((struct o78_int *)(a4))->v)), ((((struct o70_float *)(a4))->v)));
}

int FUN_8c0c35e8(void)
{
    return (*(int *)((((((struct o14_int *)0x8C2E4AF4)->v)) + (((((struct o0_int *)0x8C2E4AF4)->v)) << 2))));
}

int FUN_8c0ccf0c(int a4)
{
    *(unsigned int *)(((((((struct o74_int *)(a4))->v)) << 2) + 0x8C2FCA48)) = 0x0;
    return 0x8C2FCA48;
}

int FUN_8c0cde20(int a4)
{
    *(unsigned int *)(((((((struct o74_int *)(a4))->v)) << 2) + 0x8C2FCAF8)) = 0x0;
    return 0x8C2FCAF8;
}

int FUN_8c0d0918(void)
{
    return FUN_8c0badd0(30.0f, 10.0f, 30.0f);
}

int FUN_8c285650(int a4)
{
    register int t0;

    t0 = *(int *)((a4 + 0x20));
    if (t0 != 1) {
        return gdFsExecServerG();
    }
    return t0;
}

int FUN_8c07061c(int a4)
{
    (((struct o6C_ushort *)(a4))->v) = 0x0;
    (((struct o74_uint *)(a4))->v) = 0x0;
    return 0x74;
}

int FUN_8c0ef918(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    return 0x70;
}

int FUN_8c0fde60(int a4, int a5, int a6, int a7)
{
    *(unsigned int *)0x8C2FEAC0 = 0x0;
    return FUN_8c27f20e(0xFFFFFFFF, 0x0, a6, a7);
}

int FUN_8c23a67e(int a4)
{
    return FUN_8c27bdb0((a4 + 0x14), 0x0);
}

int FUN_8c23a68a(int a4)
{
    return FUN_8c27bdb0((a4 + 0x14), 0x1);
}

int FUN_8c042268(int a4)
{
    return FUN_8c0361dc(((((struct o94_int *)(a4))->v)));
}

int FUN_8c23a674(int a4)
{
    return njTranslateEx((a4 + 0x8));
}

int FUN_8c23a6a8(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    return FUN_8c27c48c((a4 + 0x20));
}

int FUN_8c290878(int a4, int a5)
{
    register int t0;

    t0 = *(short *)(((a4 + a5) + 0x0));
    return (unsigned short)((((unsigned int)t0) & 0xFFFF0000) | ((((unsigned int)t0) & 0xFF) << 8) | ((((unsigned int)t0) >> 8) & 0xFF));
}

int FUN_8c0160c0(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = (((struct oA8_int *)(a4))->v);
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, a7);
}

int FUN_8c04b9ac(int a4)
{
    return FUN_8c0c5f18(((((struct o78_int *)(a4))->v)));
}

int FUN_8c05213c(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    return 0x6C;
}

int FUN_8c06d90c(int a4)
{
    (((struct o610_uint *)(a4))->v) = 0x0;
    return 0x610;
}

int FUN_8c0915ac(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    return 0x6C;
}

int FUN_8c091850(int a4, float f4)
{
    return FUN_8c0916e4(((((struct o4C_int *)(a4))->v)));
}

int FUN_8c096174(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    return 0x6C;
}

int FUN_8c09674c(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    return 0x6C;
}

int FUN_8c096b88(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    return 0x6C;
}

int FUN_8c096d94(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    return 0x6C;
}

int FUN_8c0ab28c(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    return 0x6C;
}

int FUN_8c0d1100(void)
{
    *(unsigned int *)0x8C2EB68C = 0x1;
    return 0x1;
}

int FUN_8c0d90b4(void)
{
    *(unsigned int *)0x8C2FE578 = 0x0;
    return 0x0;
}

int FUN_8c0ddd78(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    return 0x6C;
}

int FUN_8c0e51cc(void)
{
    *(unsigned int *)0x8C2FE7E8 = 0x0;
    return 0x0;
}

int FUN_8c102600(int a4)
{
    (((struct o6C_ushort *)(a4))->v) = 0x0;
    return 0x6C;
}

void FUN_8c27d8cc(void)
{
    *(unsigned int *)0x8C32FFC8 = 0x0;
}

void FUN_8c27da66(int a4)
{
    *(unsigned int *)((a4 + 0x4)) = (*(int *)0x8C32FFD0);
}

int FUN_8c290882(int a4, int a5)
{
    return (unsigned short)(*(short *)(((a4 + a5) + 0x0)));
}

void FUN_8c29088a(int a4, int a5, int a6)
{
    *(unsigned short *)(((a4 + a5) + 0x0)) = ((((unsigned int)a6) & 0xFFFF0000) | ((((unsigned int)a6) & 0xFF) << 8) | ((((unsigned int)a6) >> 8) & 0xFF));
}

int FUN_8c016794(int a4)
{
    return FUN_8c0172b8(a4);
}

int FUN_8c021248(void)
{
    return njFogDisable();
}

int FUN_8c0279e0(int a4, int a5, int a6, int a7)
{
    return FUN_8c0210ac();
}

int FUN_8c03ba64(int a4, int a5)
{
    (((struct o6C_uint *)(a4))->v) = a5;
    return 0x6C;
}

int FUN_8c03ca14(int a4)
{
    return FUN_8c0c2c34((*(int *)((a4 + 0x4))));
}

int FUN_8c03e4a4(int a4)
{
    return FUN_8c0c2c34((*(int *)((a4 + 0x4))));
}

int FUN_8c045abc(int a4, int a5)
{
    (((struct o6C_uint *)(a4))->v) = a5;
    return 0x6C;
}

int FUN_8c04de58(int a4)
{
    return FUN_8c0c2c34((*(int *)((a4 + 0x4))));
}

int FUN_8c05127c(int a4)
{
    return FUN_8c0c2c34((*(int *)((a4 + 0x4))));
}

int FUN_8c069d6c(int a4)
{
    return FUN_8c0c2c34((*(int *)((a4 + 0x4))));
}

int FUN_8c070248(void)
{
    return FUN_8c01714c(0xC);
}

int FUN_8c089d90(int a4)
{
    return FUN_8c06dbec((*(int *)((a4 + 0x4))));
}

int FUN_8c091844(int a4, int a5)
{
    (((struct o4C_uint *)(a5))->v) = a4;
    return 0x4C;
}

int FUN_8c096754(int a4)
{
    return FUN_8c0c2c34((*(int *)((a4 + 0x4))));
}

int FUN_8c096b90(int a4)
{
    return FUN_8c0c2c34((*(int *)((a4 + 0x4))));
}

int FUN_8c0a0080(void)
{
    return FUN_8c0959a4(0x7);
}

int FUN_8c0a08d4(int a4)
{
    return FUN_8c06dbec((*(int *)((a4 + 0x4))));
}

int FUN_8c0ab294(int a4)
{
    return FUN_8c0c2c34((*(int *)((a4 + 0x4))));
}

int FUN_8c0b208c(int a4, int a5, int a6, int a7)
{
    return sdSysServer(a4, a5, a6, a7);
}

int FUN_8c0db480(int a4)
{
    return FUN_8c0c2c34((*(int *)((a4 + 0x4))));
}

int FUN_8c0db868(int a4)
{
    return FUN_8c0c2c34((*(int *)((a4 + 0x4))));
}

int FUN_8c0ddd80(int a4)
{
    return FUN_8c0c2c34((*(int *)((a4 + 0x4))));
}

int FUN_8c0dfed0(int a4)
{
    return FUN_8c06dbec((*(int *)((a4 + 0x4))));
}

int FUN_8c0e3a74(int a4)
{
    return FUN_8c06dbec((*(int *)((a4 + 0x4))));
}

int FUN_8c0ee898(int a4)
{
    return FUN_8c0c2c34((*(int *)((a4 + 0x4))));
}

int FUN_8c0eed28(int a4)
{
    return FUN_8c0c2c34((*(int *)((a4 + 0x4))));
}

void FUN_8c226032(int a4)
{
    *(unsigned int *)((a4 + 0x4)) = 0x1;
}

void FUN_8c27d8d4(int a4)
{
    *(unsigned int *)0x8C32FE48 = a4;
}

void FUN_8c290892(int a4, int a5, int a6)
{
    *(unsigned short *)(((a4 + a5) + 0x0)) = a6;
}

void FUN_8c017108(void)
{
    
}

void FUN_8c019054(void)
{
    
}

void FUN_8c021a58(void)
{
    
}

void FUN_8c021a5c(void)
{
    
}

void FUN_8c022894(void)
{
    
}

void FUN_8c0241b8(void)
{
    
}

void FUN_8c027238(void)
{
    
}

void FUN_8c027d84(void)
{
    
}

void FUN_8c028cd4(void)
{
    
}

void FUN_8c02d1b0(void)
{
    
}

void FUN_8c032a2c(void)
{
    
}

void FUN_8c035438(void)
{
    
}

void FUN_8c0361cc(void)
{
    
}

void FUN_8c0362d0(void)
{
    
}

void FUN_8c03ca10(void)
{
    
}

void FUN_8c03ca20(void)
{
    
}

void FUN_8c03e4a0(void)
{
    
}

void FUN_8c03e4b0(void)
{
    
}

void FUN_8c049ad8(void)
{
    
}

void FUN_8c04a8f4(void)
{
    
}

void FUN_8c04c774(void)
{
    
}

void FUN_8c04c93c(void)
{
    
}

void FUN_8c04d3d8(void)
{
    
}

void FUN_8c04da68(void)
{
    
}

void FUN_8c04de54(void)
{
    
}

void FUN_8c04de64(void)
{
    
}

void FUN_8c04ea0c(void)
{
    
}

void FUN_8c04ef10(void)
{
    
}

void FUN_8c04f984(void)
{
    
}

void FUN_8c050bb4(void)
{
    
}

void FUN_8c052198(void)
{
    
}

void FUN_8c05219c(void)
{
    
}

void FUN_8c058010(void)
{
    
}

void FUN_8c0585a0(void)
{
    
}

void FUN_8c058b1c(void)
{
    
}

void FUN_8c05971c(void)
{
    
}

void FUN_8c05ae5c(void)
{
    
}

void FUN_8c05c8b8(void)
{
    
}

void FUN_8c05d0cc(void)
{
    
}

void FUN_8c069370(void)
{
    
}

void FUN_8c069d68(void)
{
    
}

void FUN_8c069d78(void)
{
    
}

void FUN_8c06a408(void)
{
    
}

void FUN_8c06ab14(void)
{
    
}

void FUN_8c06b1b8(void)
{
    
}

void FUN_8c06be48(void)
{
    
}

void FUN_8c08f668(void)
{
    
}

void FUN_8c090024(void)
{
    
}

void FUN_8c091264(void)
{
    
}

void FUN_8c09184c(void)
{
    
}

void FUN_8c0923ec(void)
{
    
}

void FUN_8c096a18(void)
{
    
}

void FUN_8c09724c(void)
{
    
}

void FUN_8c09b184(void)
{
    
}

void FUN_8c09b188(void)
{
    
}

void FUN_8c09b4b8(void)
{
    
}

void FUN_8c09b4bc(void)
{
    
}

void FUN_8c09bbc4(void)
{
    
}

void FUN_8c09d930(void)
{
    
}

void FUN_8c0a062c(void)
{
    
}

void FUN_8c0a070c(void)
{
    
}

void FUN_8c0ab520(void)
{
    
}

void FUN_8c0b07d8(void)
{
    
}

void FUN_8c0b090c(void)
{
    
}

void FUN_8c0b0b28(void)
{
    
}

void FUN_8c0b0b2c(void)
{
    
}

void FUN_8c0b0dd8(void)
{
    
}

void FUN_8c0b0e24(void)
{
    
}

void FUN_8c0b0e68(void)
{
    
}

void FUN_8c0b0ec8(void)
{
    
}

void FUN_8c0db47c(void)
{
    
}

void FUN_8c0db48c(void)
{
    
}

void FUN_8c0db864(void)
{
    
}

void FUN_8c0db874(void)
{
    
}

void FUN_8c0dcaa0(void)
{
    
}

void FUN_8c0de02c(void)
{
    
}

void FUN_8c0de958(void)
{
    
}

void FUN_8c0deef8(void)
{
    
}

void FUN_8c0df990(void)
{
    
}

void FUN_8c0e2260(void)
{
    
}

void FUN_8c0e2384(void)
{
    
}

void FUN_8c0e29c8(void)
{
    
}

void FUN_8c0e32a8(void)
{
    
}

void FUN_8c0e3850(void)
{
    
}

void FUN_8c0e5620(void)
{
    
}

void FUN_8c0e5d80(void)
{
    
}

void FUN_8c0e7840(void)
{
    
}

void FUN_8c0e7844(void)
{
    
}

void FUN_8c0e7904(void)
{
    
}

void FUN_8c0e9b60(void)
{
    
}

void FUN_8c0e9b64(void)
{
    
}

void FUN_8c0eaa04(void)
{
    
}

void FUN_8c0eb6dc(void)
{
    
}

void FUN_8c0ebcb8(void)
{
    
}

void FUN_8c0eeea4(void)
{
    
}

void FUN_8c0ef72c(void)
{
    
}

void FUN_8c0ef860(void)
{
    
}

void FUN_8c0ef924(void)
{
    
}

void FUN_8c0ef9c4(void)
{
    
}

void FUN_8c0f00f0(void)
{
    
}

void FUN_8c0f04ec(void)
{
    
}

void FUN_8c0f0a18(void)
{
    
}

void FUN_8c0f16cc(void)
{
    
}

void FUN_8c0f1c7c(void)
{
    
}

void FUN_8c0f1d90(void)
{
    
}

void FUN_8c0f4284(void)
{
    
}

void FUN_8c0f8f14(void)
{
    
}

void FUN_8c0fcea4(void)
{
    
}

void FUN_8c0ff904(void)
{
    
}

void FUN_8c102608(void)
{
    
}

void FUN_8c21deee(void)
{
    for (;;) {
    }
}

void FUN_8c225fb2(void)
{
    
}

void FUN_8c225fb6(void)
{
    
}

void FUN_8c225fba(void)
{
    
}

void FUN_8c225fe0(void)
{
    
}

void FUN_8c225fe4(void)
{
    
}

void FUN_8c225fe8(void)
{
    
}

void FUN_8c225fec(void)
{
    
}

void FUN_8c225ff0(void)
{
    
}

void FUN_8c279c94(void)
{
    
}
