/* Straight-line functions with calls and guards (batch gen_ma): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_float { char p[0x100]; float v; };
struct o104_float { char p[0x104]; float v; };
struct o108_float { char p[0x108]; float v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o110_float { char p[0x110]; float v; };
struct o114_int { char p[0x114]; int v; };
struct o114_uint { char p[0x114]; unsigned int v; };
struct o115_uchar { char p[0x115]; unsigned char v; };
struct o116_uchar { char p[0x116]; unsigned char v; };
struct o118_float { char p[0x118]; float v; };
struct o118_int { char p[0x118]; int v; };
struct o11C_int { char p[0x11C]; int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o124_float { char p[0x124]; float v; };
struct o12C_float { char p[0x12C]; float v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o150_int { char p[0x150]; int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o158_float { char p[0x158]; float v; };
struct o158_int { char p[0x158]; int v; };
struct o158_uint { char p[0x158]; unsigned int v; };
struct o160_float { char p[0x160]; float v; };
struct o160_int { char p[0x160]; int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o164_int { char p[0x164]; int v; };
struct o164_uint { char p[0x164]; unsigned int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o178_uint { char p[0x178]; unsigned int v; };
struct o17C_uint { char p[0x17C]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o180_uint { char p[0x180]; unsigned int v; };
struct o18C_float { char p[0x18C]; float v; };
struct o190_uint { char p[0x190]; unsigned int v; };
struct o1AC_int { char p[0x1AC]; int v; };
struct o1AC_uint { char p[0x1AC]; unsigned int v; };
struct o1B0_uint { char p[0x1B0]; unsigned int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1B4_uint { char p[0x1B4]; unsigned int v; };
struct o1B8_uint { char p[0x1B8]; unsigned int v; };
struct o1BC_uint { char p[0x1BC]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1C0_uint { char p[0x1C0]; unsigned int v; };
struct o1C4_uint { char p[0x1C4]; unsigned int v; };
struct o1C8_float { char p[0x1C8]; float v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1C8_uint { char p[0x1C8]; unsigned int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1D8_float { char p[0x1D8]; float v; };
struct o1D8_uint { char p[0x1D8]; unsigned int v; };
struct o1DC_float { char p[0x1DC]; float v; };
struct o1DC_uint { char p[0x1DC]; unsigned int v; };
struct o1E0_uint { char p[0x1E0]; unsigned int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1E8_float { char p[0x1E8]; float v; };
struct o1EC_float { char p[0x1EC]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o208_uint { char p[0x208]; unsigned int v; };
struct o20C_float { char p[0x20C]; float v; };
struct o214_uint { char p[0x214]; unsigned int v; };
struct o214_ushort { char p[0x214]; unsigned short v; };
struct o216_ushort { char p[0x216]; unsigned short v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o21C_uint { char p[0x21C]; unsigned int v; };
struct o220_uint { char p[0x220]; unsigned int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o22C_float { char p[0x22C]; float v; };
struct o230_float { char p[0x230]; float v; };
struct o234_int { char p[0x234]; int v; };
struct o234_uint { char p[0x234]; unsigned int v; };
struct o238_uint { char p[0x238]; unsigned int v; };
struct o23C_uint { char p[0x23C]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o244_uint { char p[0x244]; unsigned int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o250_uint { char p[0x250]; unsigned int v; };
struct o254_uint { char p[0x254]; unsigned int v; };
struct o258_uint { char p[0x258]; unsigned int v; };
struct o25C_uint { char p[0x25C]; unsigned int v; };
struct o260_int { char p[0x260]; int v; };
struct o260_uint { char p[0x260]; unsigned int v; };
struct o274_int { char p[0x274]; int v; };
struct o274_uint { char p[0x274]; unsigned int v; };
struct o278_float { char p[0x278]; float v; };
struct o27C_float { char p[0x27C]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o280_float { char p[0x280]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5E0_int { char p[0x5E0]; int v; };
struct o5E0_uint { char p[0x5E0]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6C_ushort { char p[0x6C]; unsigned short v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o76_short { char p[0x76]; short v; };
struct o76_ushort { char p[0x76]; unsigned short v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o8F_uchar { char p[0x8F]; unsigned char v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDE_short { char p[0xDE]; short v; };
struct oDE_ushort { char p[0xDE]; unsigned short v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE2_ushort { char p[0xE2]; unsigned short v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_float { char p[0xFC]; float v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int EnemyLibCalcAngle(int, int, int);
int FUN_8c02d310(int, int);
int FUN_8c02fec8(int);
int FUN_8c02fefc(int);
int FUN_8c031b40(int);
int FUN_8c03e0b8(int);
int FUN_8c059c18(int);
int FUN_8c06dbec(int);
int FUN_8c06e438(void);
int FUN_8c06e60c(int);
int FUN_8c072140(int);
int FUN_8c072738(int);
int FUN_8c072af8(int, float);
int FUN_8c072b7c(int);
int FUN_8c072c08(int);
int FUN_8c075130(int);
int FUN_8c075528(int);
int FUN_8c07563c(int, float);
int FUN_8c075990(int);
int FUN_8c078b70(int);
int FUN_8c078c84(int);
int FUN_8c07e8e4(int, int, int);
int FUN_8c082e20(int);
float FUN_8c087978(int);
int FUN_8c08806c(int, float);
int FUN_8c0880f4(int);
int FUN_8c0963fc(int, int, int, int, int);
int FUN_8c09643c(int, int, int);
int FUN_8c098484(int);
int FUN_8c098814(int);
int FUN_8c098ba8(int, int);
int FUN_8c098c18(int);
int FUN_8c098c80(int);
int FUN_8c0ab5e0(int);
int FUN_8c0ab7a0(int, int);
int FUN_8c0adc50(int);
int FUN_8c0ae248(int);
int FUN_8c0ae674(int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b6d14(int);
int FUN_8c0b9804(int, int, int, float);
extern int FUN_8c0be07c();
int FUN_8c0be3c0(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0be858(int, int, int, float, float, float);
int FUN_8c0c2724(int);
int FUN_8c0c2ee4(void);
int FUN_8c0c321c(int);
int FUN_8c0c323c(int, float);
int FUN_8c0c54f0(int);
int FUN_8c0c5748(int, int);
int FUN_8c0c5808(int);
int FUN_8c0c5844(int, int);
int FUN_8c0c7b00(int, int, int);
int motion_relocate(int, int, int, int);
int FUN_8c0da574(int, int);
int FUN_8c0db9b0(int);
int FUN_8c0dfa9c(int);
int FUN_8c0dfab8(int);
int FUN_8c0e0df4(int);
int FUN_8c0e0ee8(int);
int FUN_8c0e1488(int);
int FUN_8c0e3fd0(int);
int FUN_8c0ed140(int);
int FUN_8c0ed4d4(int);
int FUN_8c0ed614(int);
int FUN_8c0f0940(int, int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c22f0aa(int);
int FUN_8c27319c(int, int, int);
float FUN_8c274194(int, int);
int FUN_8c2766d4(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
extern float _builtin_fipr(float *, float *);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_prefetch(void *);
int _jtActionGet(int);
#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}
int jtCalcPoint(int, int);
int jtColiMoveGroundMalloc(int);
int jtColiObjectMalloc(int, int, int, int);
int kmiBGPlaneSetPCW(int, int, int);
int kmiFBSearchFree(int, int, int);
int njSubVector(int, int);
int njTranslateEx(int);
int njUnitMatrix(int);
int njUnitVector(int);
int game_rand(void);
int syFree(int);
int thunk_syFree(int);
int thunk_syFree_8c0b78c4(int);
int FUN_8c0a9e74(int a4);
int FUN_8c0e06c4(int a4, int a5, int a6, int a7);
int FUN_8c2305a8(int a4);
int FUN_8c0798c4(int a4);
int FUN_8c0be4c4(int a4, int a5, int a6, int a7, int a8);
int FUN_8c079dd0(int a4);
int FUN_8c071a90(int a4);
int FUN_8c0821a0(int a4);
int FUN_8c2736c4(int a4, int a5, int a6);
int FUN_8c086688(int a4);
int FUN_8c0ac9f4(int a4);
int FUN_8c082658(int a4);
int FUN_8c092c38(int a4, int a5);
float FUN_8c077c44(int a4, float f4);
float FUN_8c08be60(int a4);
int FUN_8c09772c(int a4);
int FUN_8c086dec(int a4);
int FUN_8c0ad6f8(int a4);
int FUN_8c2702f4(int a4);
int FUN_8c07c174(int a4);
int FUN_8c02fd4c(int a4);
int FUN_8c258344(int a4);
int FUN_8c270924(int a4);
int FUN_8c07d890(int a4);
int FUN_8c097cd8(int a4);
int FUN_8c0ed04c(int a4);
int FUN_8c277944(int a4, int a5);
float FUN_8c0951b8(int a4);
int FUN_8c224000(int a4);
int FUN_8c0a19bc(int a4);
int FUN_8c085ba8(int a4, int a5);
float FUN_8c099180(int a4);
int FUN_8c0e3f10(int a4);
int FUN_8c0fa684(int a4);
int FUN_8c0fa1e8(int a4);


int FUN_8c2305a8(int a4)
{
    int stk[4];
    register float u14;
    register float u22;
    register float u30;
    register int t3;
    register int t5;
    register int t31;

    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)) = (*(int *)((a4 + 0x8)));
    t3 = (((struct o4_int *)0x8C32F678)->v);
    *(unsigned int *)(((int)stk + 0)) = ((((struct o8_int *)0x8C32F678)->v));
    t5 = (((struct oC_int *)0x8C32F678)->v);
    (((struct o0_uint *)0x8C32F580)->v) = t3;
    (((struct o4_uint *)0x8C32F580)->v) = (*(int *)(((int)stk + 0)));
    (((struct o8_uint *)0x8C32F580)->v) = t5;
    (((struct oC_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x4)));
    (((struct o10_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x8)));
    (((struct o14_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    u14 = (((struct o10_float *)((*(int *)(((((int)stk + 0) + 0x4) + 0x0)))))->v);
    (((struct o18_uint *)0x8C32F580)->v) = ((((((int)(u14 * 255.0f) << 16) << 8) | ((int)(u14 * 255.0f) << 16)) | ((int)(u14 * 255.0f) << 8)) | (int)(u14 * 255.0f));
    (((struct o1C_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x4)));
    (((struct o20_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x8)));
    (((struct o24_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0xC)));
    u22 = (((struct o10_float *)((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)))))->v);
    (((struct o28_uint *)0x8C32F580)->v) = ((((((int)(u22 * 255.0f) << 16) << 8) | ((int)(u22 * 255.0f) << 16)) | ((int)(u22 * 255.0f) << 8)) | (int)(u22 * 255.0f));
    (((struct o2C_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x4)));
    (((struct o30_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x8)));
    (((struct o34_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0xC)));
    u30 = (((struct o10_float *)((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)))))->v);
    (((struct o38_uint *)0x8C32F580)->v) = ((((((int)(u30 * 255.0f) << 16) << 8) | ((int)(u30 * 255.0f) << 16)) | ((int)(u30 * 255.0f) << 8)) | (int)(u30 * 255.0f));
    (((struct o0_uint *)0x8C32F678)->v) = 0x3C;
    t31 = FUN_8c22f0aa(t3);
    kmiBGPlaneSetPCW(t31, 0x0, 0x0);
    (((struct o14_uint *)0x8C32F678)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    return 0x0;
}


int FUN_8c2736c4(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register float u0;

    *(unsigned int *)0x8C2AF1B8 = 0xFFFFFFFE;
    t0 = *(int *)(((*(int *)0x8C3304CC) + 0x8));
    (((struct o4_uint *)0x8C32FCB8)->v) = t0;
    (((struct oC_uint *)0x8C32FCB8)->v) = (t0 & 0xFC000000);
    t0 = (((struct o4_int *)0x8C32FCB8)->v);
    (((struct o8_uint *)0x8C32FCB8)->v) = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF00003C = ((((struct o8_int *)0x8C32FCB8)->v));
    t0 = (((struct o4_int *)0x8C32FCB8)->v);
    (((struct o0_uint *)0x8C32FCB8)->v) = ((((t0 & 0x3FFFFFF) | 0xE0000000) + 0x14) - 4);
    *(unsigned int *)((((((t0 & 0x3FFFFFF) | 0xE0000000) + 0x14) - 4) + 0x0)) = ((((struct o0_int *)0x8C32FC78)->v));
    t0 = (((struct o0_int *)0x8C32FCB8)->v);
    (((struct o0_uint *)0x8C32FCB8)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = ((((struct o30_int *)0x8C32FC78)->v));
    t0 = (((struct o0_int *)0x8C32FCB8)->v);
    (((struct o0_uint *)0x8C32FCB8)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = ((((struct o34_int *)0x8C32FC78)->v));
    t0 = (((struct o0_int *)0x8C32FCB8)->v);
    (((struct o0_uint *)0x8C32FCB8)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = ((((struct o3C_int *)0x8C32FC78)->v));
    t0 = (((struct o0_int *)0x8C32FCB8)->v);
    (((struct o0_uint *)0x8C32FCB8)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = ((((struct o38_int *)0x8C32FC78)->v));
    t0 = (((struct o0_int *)0x8C32FCB8)->v);
    _builtin_prefetch((void *)t0);
    (((struct o0_uint *)0x8C32FCB8)->v) = (t0 + 0x20);
    u0 = (((struct o4_float *)0x8C32FC78)->v);
    if ((int)(a6 - 1) >= 0) {
        t0 = (int)((float)(short)((unsigned int)a4 >> 16) * u0);
        t1 = (a6 - 1);
        for (;;) {
            FUN_8c27319c(t0, (int)((float)(short)a4 * u0), ((0x1 & ((unsigned int)a5 << (int)(-t1))) + 0x30));
            t0 = (short)t0;
            t1 = (t1 - 1);
            t0 = (int)((float)t0 + ((((struct o4_float *)0x8C32FC78)->v)));
            if ((int)t1 < 0) {
                break;
            }
        }
    }
    t0 = (((struct o0_int *)0x8C32FCB8)->v);
    t1 = (((struct oC_int *)0x8C32FCB8)->v);
    *(unsigned int *)(((*(int *)0x8C3304CC) + 0x8)) = ((t0 & 0x3FFFFFF) | t1);
    return ((t0 & 0x3FFFFFF) | t1);
}


int FUN_8c2702f4(int a4)
{
    register int t0;
    register int t3;
    register int t1;
    register float u4;
    register float u5;
    register float u6;
    register int t2;
    register int t4;
    register int t5;
    register int t6;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    float u17[4];

    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)(((a4 + 0x4) + 0x0));
    t2 = *(int *)((((a4 + 0x4) + 0x4) + 0x0));
    _builtin_prefetch((void *)t1);
    t3 = *(int *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x0));
    u0 = (((struct o4_float *)((((a4 + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_prefetch((void *)(t1 + 0x10));
    t4 = 0x0;
    t5 = t0;
    t0 = t3;
    t3 = t1;
    t6 = (t1 + 0x10);
    t1 = t2;
    for (;;) {
        u4 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u5 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u6 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u17[0] = u4;
        u17[1] = u5;
        u17[2] = u6;
        u17[3] = 1.0f;
        _builtin_ftrv(u17, u17);
        t2 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        t6 = (t6 + 0x10);
        _builtin_prefetch((void *)t6);
        t0 = (t0 + 0x40);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = ((((unsigned int)(unsigned short)t2 >> 8) * 0x10101) | 0xFF000000);
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = ((((unsigned int)((unsigned int)t2 >> 16) >> 8) * 0x10101) | 0xFF000000);
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u6;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u5;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u4;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x1;
        t0 = (t0 - 0x4);
        _builtin_prefetch((void *)t0);
        t0 = (t0 - 4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[2];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[1];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[0];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = (1.0f / u17[2]);
        t0 = (t0 - 0x4);
        u4 = (u17[1] * u1);
        u5 = u3;
        u5 = u5 + ((1.0f / u17[2])) * u4;
        u4 = (u17[0] * u0);
        u6 = u2;
        u6 = u6 + ((1.0f / u17[2])) * u4;
        *(float *)(((t0 - 0x4) + 0x0)) = u5;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u6;
        t0 = (t0 - 0x4);
        t4 = (t4 + (((1.0f > u17[2])) ? 1 : 0));
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = (((1.0f > u17[2])) ? 1 : 0);
        t0 = (t0 - 0x4);
        iaOcbi((void *)t1);
        t1 = (t1 + 0x20);
        iaOcbi((void *)t1);
        t1 = (t1 + 0x20);
        t5 = (t5 - 0x1);
        _builtin_prefetch((void *)t0);
        t0 = (t0 + 0x40);
        if (t5 == 0) {
            break;
        }
    }
    return t4;
}


int FUN_8c258344(int a4)
{
    register int t0;
    register int t3;
    register float u8;
    register float u9;
    register float u10;
    register int t1;
    register float u11;
    register int t4;
    register int t5;
    register int t6;
    register float u3;
    register float u12;
    register float u0;
    register float u1;
    register float u2;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    float u22[4];
    float u27[4];
    float u28[4];
    float u29[4];

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o4_float *)((a4 + 0x4)))->v);
    u3 = (((struct o4_float *)(((a4 + 0x4) + 0x4)))->v);
    t0 = *(int *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
    t1 = *(int *)((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
    t6 = *(int *)(((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
    _builtin_prefetch((void *)t1);
    t3 = *(int *)((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
    u4 = (((struct o4_float *)(((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u5 = (((struct o4_float *)((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u6 = (((struct o4_float *)(((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u7 = (((struct o4_float *)((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_prefetch((void *)(t1 + 0x20));
    t4 = t0;
    t0 = t3;
    t3 = t1;
    t5 = (t1 + 0x20);
    t1 = 0x0;
    for (;;) {
        u8 = *(float *)((t3 + 0x0));
        u9 = *(float *)(((t3 + 0x0) + 4));
        t3 = (t3 + 0x8);
        u10 = *(float *)((t3 + 0x0));
        u11 = *(float *)(((t3 + 0x0) + 4));
        t3 = (t3 + 0x8);
        u22[0] = u8;
        u22[1] = u9;
        u22[2] = u10;
        u22[3] = u11;
        _builtin_ftrv(u22, u22);
        u8 = *(float *)((t3 + 0x0));
        u9 = *(float *)(((t3 + 0x0) + 4));
        t3 = (t3 + 0x8);
        u10 = *(float *)((t3 + 0x0));
        u11 = *(float *)(((t3 + 0x0) + 4));
        t3 = (t3 + 0x8);
        u27[0] = u8;
        u27[1] = u9;
        u27[2] = u10;
        u27[3] = u11;
        _builtin_ftrv(u27, u27);
        t5 = (t5 + 0x20);
        _builtin_prefetch((void *)t5);
        *(float *)((t0 + 0x0)) = u22[2];
        u28[0] = (u0 * u3);
        u28[1] = (u1 * u3);
        u28[2] = (u2 * u3);
        u28[3] = 0.0f;
        u29[0] = u27[0];
        u29[1] = u27[1];
        u29[2] = u27[2];
        u29[3] = u27[3];
        u8 = _builtin_fipr(u28, u29);
        t0 = (t0 + 0x20);
        *(float *)(((t0 - 0x4) + 0x0)) = u27[1];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u27[0];
        t0 = (t0 - 0x4);
        u9 = (u22[1] * u5);
        u10 = (u22[0] * u4);
        t0 = (t0 - 4);
        *(float *)(((t0 - 0x4) + 0x0)) = u8;
        t0 = (t0 - 0x4);
        if (!(u22[2] > 1.0f)) {
            t1 = (t1 + 0x1);
        }
        *(float *)(((t0 - 0x4) + 0x0)) = (1.0f / u22[2]);
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = (((u9 * (1.0f / u22[2]))) + u7);
        t0 = (t0 - 0x4);
        u9 = (u8 * u8);
        u11 = (u8 * u8);
        *(float *)(((t0 - 0x4) + 0x0)) = (((u10 * (1.0f / u22[2]))) + u6);
        t0 = (t0 - 0x4);
        u10 = (u9 * u11);
        u12 = (u9 * u11);
        iaOcbi((void *)t6);
        u9 = (u10 * u12);
        u11 = (u10 * u12);
        t6 = (t6 + 0x20);
        u10 = (u9 * u11);
        t0 = (t0 + 0x10);
        t4 = (t4 - 0x1);
        *(float *)((t0 + 0x0)) = (u10 * u8);
        _builtin_prefetch((void *)t0);
        t0 = (t0 + 0xC);
        if (t4 == 0) {
            break;
        }
    }
    return t1;
}

int FUN_8c270924(int a4)
{
    register int t0;
    register int t3;
    register int t1;
    register float u4;
    register float u5;
    register float u6;
    register int t2;
    register int t4;
    register int t5;
    register int t6;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    float u17[4];
    float u21[4];

    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)(((a4 + 0x4) + 0x0));
    t2 = *(int *)((((a4 + 0x4) + 0x4) + 0x0));
    _builtin_prefetch((void *)t1);
    t3 = *(int *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x0));
    u0 = (((struct o4_float *)((((a4 + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_prefetch((void *)(t1 + 0x1C));
    t4 = 0x0;
    t5 = t0;
    t0 = t3;
    t3 = t1;
    t6 = (t1 + 0x1C);
    t1 = t2;
    for (;;) {
        u4 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u5 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u6 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u17[0] = u4;
        u17[1] = u5;
        u17[2] = u6;
        u17[3] = 1.0f;
        _builtin_ftrv(u17, u17);
        u4 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u5 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u6 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u21[0] = u4;
        u21[1] = u5;
        u21[2] = u6;
        u21[3] = 0.0f;
        _builtin_ftrv(u21, u21);
        t2 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        t6 = (t6 + 0x1C);
        _builtin_prefetch((void *)t6);
        t0 = (t0 + 0x40);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = t2;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u21[2];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u21[1];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u21[0];
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        _builtin_prefetch((void *)t0);
        t0 = (t0 - 4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[2];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[1];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[0];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = (1.0f / u17[2]);
        t0 = (t0 - 0x4);
        u4 = (u17[1] * u1);
        u5 = u3;
        u5 = u5 + ((1.0f / u17[2])) * u4;
        u4 = (u17[0] * u0);
        u6 = u2;
        u6 = u6 + ((1.0f / u17[2])) * u4;
        *(float *)(((t0 - 0x4) + 0x0)) = u5;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u6;
        t0 = (t0 - 0x4);
        t4 = (t4 + (((1.0f > u17[2])) ? 1 : 0));
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = (((1.0f > u17[2])) ? 1 : 0);
        t0 = (t0 - 0x4);
        iaOcbi((void *)t1);
        t1 = (t1 + 0x20);
        iaOcbi((void *)t1);
        t1 = (t1 + 0x20);
        t5 = (t5 - 0x1);
        _builtin_prefetch((void *)t0);
        t0 = (t0 + 0x40);
        if (t5 == 0) {
            break;
        }
    }
    return t4;
}


int FUN_8c277944(int a4, int a5)
{
    int t0;
    register int t1;

    t0 = (((struct o10_int *)0x8C330B28)->v);
    (((struct o24_uint *)0x8C330B28)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    t1 = (((struct o8_int *)0x8C330B28)->v);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) + 0x0)) = ((t1 & 0x3EFFFFF) | 0x20080000);
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) + 0x0)) = ((t1 & 0x3EFFFFF) | 0x20080000);
    *(unsigned int *)(((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C330B28)->v));
    *(unsigned int *)((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o0_int *)0x8C330B28)->v));
    _builtin_prefetch((void *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = (*(int *)(((a5 + 0xC) + 0x0)));
    *(unsigned int *)(((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a5 + 0xC) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a5 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a5 + 0xC) - 4) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((a4 + 0xC) + 0x0)));
    *(unsigned int *)(((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a4 + 0xC) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a4 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a4 + 0xC) - 4) - 4) - 4) + 0x0)));
    _builtin_prefetch((void *)(((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C330B28)->v) = 0x8C330B38;
    return ((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}


int FUN_8c224000(int a4)
{
    int t0;
    register int t3;
    register int t5;
    register int t4;
    register int t6;
    register int t1;
    register int t2;

    t3 = ((~(((~a4) + 0x1) & 0x1F)) + 0x1);
    if ((int)a4 >= 0) {
        t3 = (a4 & 0x1F);
    }
    t4 = a4;
    if (t3 != 0) {
        t4 = (a4 + (0x20 - t3));
    }
    t5 = (((struct o14_int *)0x8C2AAA34)->v);
    if (t5 != 0) {
        t6 = t3;
        t3 = t5;
        for (;;) {
            if (((int)(*(int *)((t3 + 0x10))) >= (int)t4) && (t0 = *(int *)((t3 + 0xC)), t1 = *(int *)((t3 + 0x10)), t2 = *(int *)((t3 + 0xC)), (int)t2 <= (int)((t0 + t1) - t4))) {
                t5 = t2;
                for (;;) {
                    t6 = 0x1;
                    t6 = (kmiFBSearchFree(t6, (((((struct o0_int *)0x8C2AAA34)->v)) + t5), t4));
                    if (t6 == 0) {
                        return t5;
                    }
                    t5 = (t5 + 0x20);
                    if ((int)t5 > (int)((t0 + t1) - t4)) {
                        break;
                    }
                }
            }
            t3 = (*(int *)((t3 + 0x8)));
            if (t3 == 0) {
                return 0xFFFFFFFF;
            }
        }
    }
    return 0xFFFFFFFF;
}


