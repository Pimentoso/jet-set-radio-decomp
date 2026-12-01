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
int FUN_8c0c7b20(int, int, int, int);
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
int rand(void);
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

int FUN_8c0a9e74(int a4)
{
    int stk[7];
    register int t23;
    register int t36;
    register int t24;
    register int t27;
    register int t34;
    register int t33;
    register int t37;
    register int t31;
    register int t35;
    register int t44;
    register int t1;
    register int t9;
    register int t26;
    register int t30;
    register int t42;
    float u6;
    register float u5;

    t1 = *(int *)(((a4 + 0xA0) + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct oA0_int *)(a4))->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)(((a4 + 0xA0) + 0x8)));
    njSubVector((((int)stk + 0) + 0xC), (a4 + 0x88));
    if (((*(float *)(((int)stk + 12))) == 0.0f) && ((u5 = *(float *)(((int)stk + 16)), u5 == 0.0f) && (u6 = *(float *)(((int)stk + 20)), u6 == 0.0f))) {
        return (FUN_8c0b408c(a4));
    } else {
        t9 = *(int *)(((((int)stk + 0) + 0xC) + 0x4));
        (((struct oD8_uint *)(a4))->v) = (*(int *)(((((int)stk + 0) + 0xC) + 0x0)));
        *(unsigned int *)(((a4 + 0xD8) + 0x4)) = t9;
        *(unsigned int *)(((a4 + 0xD8) + 0x8)) = (*(int *)(((((int)stk + 0) + 0xC) + 0x8)));
        njUnitVector((a4 + 0xD8));
        EnemyLibCalcAngle((a4 + 0xAC), (((int)stk + 0) + 0xC), 0x8000);
        (((struct o6C_ushort *)(a4))->v) = 0x1;
        (((struct oD0_uint *)(a4))->v) = (((((struct oD0_int *)(a4))->v)) | 0x270000);
        (((struct o280_float *)(a4))->v) = 0.0f;
        (((struct o27C_float *)(a4))->v) = 0.0f;
        (((struct o278_float *)(a4))->v) = 0.0f;
        (((struct o70_float *)(a4))->v) = 0.0f;
        (((struct o214_ushort *)(a4))->v) = 0x0;
        FUN_8c27a9f8();
        njUnitMatrix(0x0);
        njTranslateEx((a4 + 0x88));
        FUN_8c1045cc(((((struct oB0_int *)(a4))->v)));
        FUN_8c1045a0((-((((struct oAC_int *)(a4))->v))));
        jtCalcPoint(0x8C1CACF4, ((int)stk + 0));
        FUN_8c27a8a0();
        t23 = 0x0;
        t24 = 0x0;
        for (;;) {
            t26 = *(int *)((((int)stk + 0) + 0x4));
            t23 = (t23 + 0x2);
            *(unsigned int *)((((a4 + 0xE8) + t24) + 0x0)) = (*(int *)((((int)stk + 0) + 0x0)));
            t27 = ((a4 + 0xE8) + t24);
            t24 = (t24 + 0x18);
            *(unsigned int *)((t27 + 0x4)) = t26;
            *(unsigned int *)((t27 + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
            t30 = *(int *)((((int)stk + 0) + 0x4));
            *(unsigned int *)(((t27 + 0xC) + 0x0)) = (*(int *)((((int)stk + 0) + 0x0)));
            *(unsigned int *)(((t27 + 0xC) + 0x4)) = t30;
            t31 = *(int *)((((int)stk + 0) + 0x8));
            *(unsigned int *)(((t27 + 0xC) + 0x8)) = t31;
            if ((unsigned int)0x17 <= (unsigned int)t23) {
                break;
            }
        }
        t33 = t23;
        t34 = t24;
        t35 = t31;
        t36 = ((int)stk + 0);
        t37 = (((t23 << 1) + t23) << 2);
        for (;;) {
            if ((unsigned int)0x19 <= (unsigned int)t33) {
                break;
            }
            t35 = (*(int *)((((int)stk + 0) + 0x0)));
            t36 = (a4 + 0xE8);
            t36 = (t36 + t37);
            t34 = (*(int *)((((int)stk + 0) + 0x4)));
            t37 = (t37 + 0xC);
            t33 = (t33 + 0x1);
            *(unsigned int *)((t36 + 0x0)) = t35;
            *(unsigned int *)((t36 + 0x4)) = t34;
            t34 = (*(int *)((((int)stk + 0) + 0x8)));
            *(unsigned int *)((t36 + 0x8)) = t34;
        }
        (((struct o216_ushort *)(a4))->v) = 0x0;
        (((struct o224_uint *)(a4))->v) = 0x10000;
        (((struct o22C_float *)(a4))->v) = 10.0f;
        t42 = *(int *)(((a4 + 0x88) + 0x4));
        (((struct o94_uint *)(a4))->v) = ((((struct o88_int *)(a4))->v));
        *(unsigned int *)(((a4 + 0x94) + 0x4)) = t42;
        t44 = *(int *)(((a4 + 0x88) + 0x8));
        *(unsigned int *)(((a4 + 0x94) + 0x8)) = t44;
        (((struct o230_float *)(a4))->v) = 0.0f;
    }
    return t44;
}

int FUN_8c0e06c4(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    t2 = (t1 & 0x20);
    if ((t1 & 0x20) != 0) {
    } else {
        t1 = (((struct o160_int *)(a4))->v);
        if (t1 != 0) {
            if (((((struct oA8_int *)(t1))->v)) != 0) {
                FUN_8c0b408c(t1);
                (((struct o160_uint *)(a4))->v) = 0x0;
            } else {
                FUN_8c02d310(t1, (t0 + 0x6C));
            }
        }
        t0 = (((struct o11C_int *)(a4))->v);
        if (t0 != 0) {
            t1 = FUN_8c0be7d8(t0, (a4 + 0x134), 0x1, 1.0f);
            if (t1 != 0) {
                (((struct o11C_uint *)(a4))->v) = 0x0;
            }
        }
        FUN_8c0e0df4(a4);
        t0 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + 0x8C1D0F80)))))(a4, a5, a6, a7);
        FUN_8c0dfab8(a4);
        FUN_8c27a9f8();
        njTranslateEx((((((struct o6C_int *)(a4))->v)) + 0x6C));
        if ((unsigned int)0x2 >= (unsigned int)((((struct o70_int *)(a4))->v))) {
            FUN_8c1045f8(((((struct o80_int *)(((((struct o6C_int *)(a4))->v))))->v)));
            FUN_8c1045cc(((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)));
            FUN_8c1045a0(((((struct o78_int *)(((((struct o6C_int *)(a4))->v))))->v)));
        } else {
            FUN_8c1045cc(((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)));
            FUN_8c1045a0((-((((struct o78_int *)(((((struct o6C_int *)(a4))->v))))->v))));
            FUN_8c1045f8((-((((struct o80_int *)(((((struct o6C_int *)(a4))->v))))->v))));
        }
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
        FUN_8c2766d4((a4 + 0x2C));
        FUN_8c0e0ee8(a4);
        t0 = (((struct o108_int *)(((((struct o6C_int *)(a4))->v))))->v);
        if (t0 != 0) {
            FUN_8c0c54f0(t0);
            FUN_8c0c5844(((((struct o108_int *)(((((struct o6C_int *)(a4))->v))))->v)), 0x0);
        }
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFF7FFFF);
        if (((((struct o70_int *)(a4))->v)) == 2) {
            FUN_8c0b9804(((((struct oEC_int *)(a4))->v)), ((((struct o114_int *)(a4))->v)), 0x8C1D0E5C, 0.0f);
            FUN_8c0e1488(a4);
            t0 = *(int *)(((*(int *)0x8C1D0E5C) + 0x8));
            t1 = *(int *)((t0 + 0x4));
            (((struct oD8_uint *)(a4))->v) = (*(int *)((t0 + 0x0)));
            *(unsigned int *)(((a4 + 0xD8) + 0x4)) = t1;
            *(unsigned int *)(((a4 + 0xD8) + 0x8)) = (*(int *)((t0 + 0x8)));
        }
        return (FUN_8c27a8a0());
    }
    return t2;
}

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

int FUN_8c0798c4(int a4)
{
    (((struct o1B0_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B727C)->v));
    (((struct o1B4_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B727C)->v));
    (((struct o1B8_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B727C)->v));
    (((struct o1C8_uint *)(a4))->v) = 0x8C1B7290;
    (((struct o258_uint *)(a4))->v) = 0x8C1B8C90;
    (((struct o25C_uint *)(a4))->v) = 0x8C1B8ED0;
    (((struct o208_uint *)(a4))->v) = 0x8;
    (((struct o204_uint *)(a4))->v) = 0x8;
    (((struct o200_uint *)(a4))->v) = 0x0;
    (((struct o20C_float *)(a4))->v) = 0.0f;
    (((struct o1E4_float *)(a4))->v) = 0.0f;
    (((struct o1EC_float *)(a4))->v) = 0.0f;
    (((struct o1E8_float *)(a4))->v) = 0.0f;
    (((struct oCC_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x101;
    (((struct o260_uint *)(a4))->v) = 0x0;
    (((struct o1C4_uint *)(a4))->v) = (*(int *)0x8C1B7D8C);
    (((struct o250_uint *)(a4))->v) = 0x0;
    (((struct o254_uint *)(a4))->v) = 0x0;
    (((struct oBC_uint *)(a4))->v) = 0x8C1B8800;
    (((struct o170_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o168_uint *)(a4))->v) = 0x8C1B8810;
    (((struct o178_uint *)(a4))->v) = 0x8C1B8828;
    (((struct o17C_uint *)(a4))->v) = 0x8C1B8840;
    (((struct o180_uint *)(a4))->v) = (*(int *)0x8C1B8848);
    (((struct o1D8_uint *)(a4))->v) = (((int (*)(int, int, int, int))(FUN_8c0be07c))(((((struct o1B4_int *)(a4))->v)), ((((struct o14_int *)0x8C1B727C)->v)), 0x1, 0x8C1B8840));
    (((struct o1DC_uint *)(a4))->v) = (((int (*)(int, int, int))(FUN_8c0be07c))(((((struct o1B4_int *)(a4))->v)), ((((struct o14_int *)0x8C1B727C)->v)), 0x1));
    (((struct o214_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o21C_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o220_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o224_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o234_uint *)(a4))->v) = (jtColiObjectMalloc(0x4, 0x5, 0x0, 0x8C1B8634));
    (((struct o238_uint *)(a4))->v) = (jtColiObjectMalloc(0x4, 0x5, 0x0, 0x8C1B8694));
    (((struct o23C_uint *)(a4))->v) = (jtColiObjectMalloc(0x4, 0x1, 0x0, 0x8C1B8794));
    (((struct o244_uint *)(a4))->v) = (jtColiMoveGroundMalloc(0x8C1B8740));
    return 0x244;
}

int FUN_8c0be4c4(int a4, int a5, int a6, int a7, int a8)
{
    register int t3;
    register int t2;
    register int t4;
    register int t0;
    register int t5;
    register int t9;
    register int t6;
    register int t7;
    register int t8;
    register int t1;
    register int t10;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            t2 = *(int *)((a7 + 0x0));
            t3 = *(int *)((a5 + 0x0));
            t4 = *(int *)((t2 + 0x4));
            t5 = *(int *)((t3 + 0x8));
            t6 = *(int *)((t3 + 0x4));
            t7 = *(int *)((t2 + 0xC));
            t8 = *(int *)((t3 + 0xC));
            t9 = *(int *)((t2 + 0x8));
            if (((*(int *)((t2 + 0x0))) & 0x1) != 0) {
                *(unsigned int *)((t3 + 0x0)) = ((*(int *)((t3 + 0x0))) | 0x1);
                t10 = *(int *)(((t4 + (((a8 << 1) + a8) << 2)) + 0x4));
                *(unsigned int *)(((t6 + (((a6 << 1) + a6) << 2)) + 0x0)) = (*(int *)(((t4 + (((a8 << 1) + a8) << 2)) + 0x0)));
                *(unsigned int *)(((t6 + (((a6 << 1) + a6) << 2)) + 0x4)) = t10;
                *(unsigned int *)(((t6 + (((a6 << 1) + a6) << 2)) + 0x8)) = (*(int *)(((t4 + (((a8 << 1) + a8) << 2)) + 0x8)));
            } else {
                *(unsigned int *)((t3 + 0x0)) = ((*(int *)((t3 + 0x0))) & 0xFFFFFFFE);
            }
            if (((*(int *)((t2 + 0x0))) & 0x8) != 0) {
                *(unsigned int *)((t3 + 0x0)) = ((*(int *)((t3 + 0x0))) | 0x8);
                t4 = *(int *)(((t9 + ((a8 << 2) << 2)) + 0x4));
                *(unsigned int *)(((t5 + ((a6 << 2) << 2)) + 0x0)) = (*(int *)(((t9 + ((a8 << 2) << 2)) + 0x0)));
                *(unsigned int *)(((t5 + ((a6 << 2) << 2)) + 0x4)) = t4;
                t4 = *(int *)(((t9 + ((a8 << 2) << 2)) + 0xC));
                *(unsigned int *)(((t5 + ((a6 << 2) << 2)) + 0x8)) = (*(int *)(((t9 + ((a8 << 2) << 2)) + 0x8)));
                *(unsigned int *)(((t5 + ((a6 << 2) << 2)) + 0xC)) = t4;
            } else {
                *(unsigned int *)((t3 + 0x0)) = ((*(int *)((t3 + 0x0))) & 0xFFFFFFF7);
            }
            if (((*(int *)((t2 + 0x0))) & 0x4) != 0) {
                *(unsigned int *)((t3 + 0x0)) = ((*(int *)((t3 + 0x0))) | 0x4);
                t2 = *(int *)(((t7 + (((a8 << 1) + a8) << 2)) + 0x4));
                *(unsigned int *)(((t8 + (((a6 << 1) + a6) << 2)) + 0x0)) = (*(int *)(((t7 + (((a8 << 1) + a8) << 2)) + 0x0)));
                *(unsigned int *)(((t8 + (((a6 << 1) + a6) << 2)) + 0x4)) = t2;
                *(unsigned int *)(((t8 + (((a6 << 1) + a6) << 2)) + 0x8)) = (*(int *)(((t7 + (((a8 << 1) + a8) << 2)) + 0x8)));
            } else {
                *(unsigned int *)((t3 + 0x0)) = ((*(int *)((t3 + 0x0))) & 0xFFFFFFFB);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            t2 = *(int *)((a7 + 0x0));
            *(unsigned int *)((a7 + 0x0)) = (t2 + 0x10);
            t3 = *(int *)((t0 + 0x2C));
            t1 = (t2 + 0x10);
            if (t3 != 0) {
                t1 = (FUN_8c0be3c0(t3, a5, a6, a7, a8));
            }
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 == 0) {
                break;
            }
        }
        return t1;
    }
    return t0;
}

int FUN_8c079dd0(int a4)
{
    (((struct o1B0_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B727C)->v));
    (((struct o1B4_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B727C)->v));
    (((struct o1B8_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B727C)->v));
    (((struct o1C8_uint *)(a4))->v) = 0x8C2C765C;
    (((struct o258_uint *)(a4))->v) = 0x8C1B8E80;
    (((struct o25C_uint *)(a4))->v) = 0x8C1B8ED0;
    (((struct o208_uint *)(a4))->v) = 0x8;
    (((struct o204_uint *)(a4))->v) = 0x8;
    (((struct o200_uint *)(a4))->v) = 0x0;
    (((struct o20C_float *)(a4))->v) = 0.0f;
    (((struct o1E4_float *)(a4))->v) = 0.0f;
    (((struct o1EC_float *)(a4))->v) = 0.0f;
    (((struct o1E8_float *)(a4))->v) = 0.0f;
    (((struct oCC_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x101;
    (((struct o260_uint *)(a4))->v) = 0x0;
    (((struct o1C4_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7D8C)->v));
    (((struct o250_uint *)(a4))->v) = 0x0;
    (((struct o254_uint *)(a4))->v) = 0x0;
    (((struct o170_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o168_uint *)(a4))->v) = 0x8C1B8810;
    (((struct o178_uint *)(a4))->v) = 0x8C1B8828;
    (((struct o17C_uint *)(a4))->v) = 0x8C1B8840;
    (((struct o180_uint *)(a4))->v) = (*(int *)0x8C1B8848);
    (((struct oBC_uint *)(a4))->v) = 0x8C1B8800;
    (((struct o1BC_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7D8C)->v));
    (((struct o1C0_uint *)(a4))->v) = ((((struct o20_int *)0x8C1B7D8C)->v));
    (((struct o1E0_uint *)(a4))->v) = 0x0;
    (((struct o158_uint *)(a4))->v) = 0x8C1B8E7C;
    (((struct o1D8_uint *)(a4))->v) = (((int (*)(int, int, int, int))(FUN_8c0be07c))(((((struct o1B4_int *)(a4))->v)), ((((struct o14_int *)0x8C1B727C)->v)), 0x1, 0x8C1B8800));
    (((struct o1DC_uint *)(a4))->v) = (((int (*)(int, int, int))(FUN_8c0be07c))(((((struct o1B4_int *)(a4))->v)), ((((struct o14_int *)0x8C1B727C)->v)), 0x1));
    (((struct o214_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o224_uint *)(a4))->v) = 0x0;
    (((struct o220_uint *)(a4))->v) = 0x0;
    (((struct o21C_uint *)(a4))->v) = 0x0;
    (((struct o234_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x5, 0x0, 0x8C1B8634));
    (((struct o238_uint *)(a4))->v) = ((((struct o234_int *)(a4))->v));
    (((struct o23C_uint *)(a4))->v) = 0x0;
    (((struct o244_uint *)(a4))->v) = 0x0;
    return 0x244;
}

int FUN_8c071a90(int a4)
{

    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register float w0_1;
    register float w0_0;
    register float w0_2;
    register int v0_4;
    v0_2 = a4;
    v0_0 = (v0_2);
    if (((int)(*(int *)0x8C1B648C) < 0)) goto L_8C071B18;
    v0_1 = (FUN_8c06e438()) == 0;
    if (v0_1) goto L_8C071B18;
    v0_1 = (((struct o6C_int *)(v0_0))->v);
    v0_1 = !(((((struct o20_float *)(((((struct o7C_int *)(v0_0))->v))))->v)) > (FUN_8c274194((((((struct oF4_int *)(v0_1))->v)) + 0xB8), (v0_1 + 0x6C))));
    if (v0_1) goto L_8C071B18;
    (((struct o70_uint *)(v0_0))->v) = 0x7;
    v0_1 = (((struct o6C_int *)(v0_0))->v);
    (((struct oD0_uint *)(v0_1))->v) = (((((struct oD0_int *)(v0_1))->v)) | 0x2);
    FUN_8c072c08(v0_0);
    v0_3 = (((struct oEC_int *)(((((struct o6C_int *)(v0_0))->v))))->v);
    v0_2 = (0xEC);
    v0_0 = ((v0_0 + 0x6C));
    v0_1 = (v0_3);
    v0_4 = (0xEC);
    if ((v0_3 == 0)) goto L_8C071BAC;
    (((struct oF0_uint *)(v0_1))->v) = 0x0;
    *(unsigned int *)(((*(int *)((v0_0 + 0x0))) + v0_4)) = 0x0;
    v0_0 = *(int *)((v0_0 + 0x0));
    (((struct oD4_uint *)(v0_0))->v) = (((((struct oF4_int *)(v0_0))->v)) + 0xB8);
    v0_2 = (0xD4);
    L_8C071BAC:;
    return v0_2;
    L_8C071B18:;
    v0_1 = (((struct o78_int *)(v0_0))->v);
    (((struct o78_uint *)(v0_0))->v) = (v0_1 + 0x1);
    if (((unsigned int)v0_1 <= (unsigned int)(*(int *)((((((struct o7C_int *)(v0_0))->v)) + 0x8))))) goto L_8C071B38;
    (((struct o70_uint *)(v0_0))->v) = 0x3;
    L_8C071B38:;
    v0_1 = (FUN_8c072140(v0_0)) == 0;
    if (v0_1) goto L_8C071B56;
    FUN_8c072af8(v0_0, ((((struct oC_float *)(((((struct o7C_int *)(v0_0))->v))))->v)));
    v0_3 = (((struct o6C_int *)(v0_0))->v);
    v0_1 = (((struct oEC_int *)(v0_3))->v);
    v0_2 = (v0_1);
    v0_3 = (v0_3);
    if ((v0_1 != 0)) goto L_8C071BAC;
    (((struct o98_uint *)(v0_3))->v) = (((((struct o98_int *)(v0_3))->v)) + 0x1);
    FUN_8c072738(v0_0);
    v0_2 = ((FUN_8c072b7c(v0_0)));
    goto L_8C071BAC;
    L_8C071B56:;
    v0_2 = (((struct o6C_int *)(v0_0))->v);
    w0_1 = (((struct o84_float *)(v0_2))->v);
    v0_1 = (0x84);
    v0_3 = ((v0_2 + 0x84));
    v0_2 = ((v0_0 + 0x6C));
    w0_0 = (0.0f);
    w0_2 = (w0_1);
    if ((!(w0_1 > 0.0f))) goto L_8C071B82;
    *(float *)((v0_3 + 0x0)) = (w0_2 - ((((struct o1C_float *)(((((struct o7C_int *)(v0_0))->v))))->v)));
    v0_2 = *(int *)((v0_2 + 0x0));
    w0_1 = *(float *)(((v0_2 + v0_1) + 0x0));
    v0_2 = ((v0_2 + v0_1));
    w0_2 = (w0_1);
    if ((!(w0_0 > w0_1))) goto L_8C071B82;
    *(float *)((v0_2 + 0x0)) = w0_0;
    L_8C071B82:;
    (((struct o70_uint *)(v0_0))->v) = 0x3;
    v0_2 = (0x70);
    goto L_8C071BAC;
}

int FUN_8c0821a0(int a4)
{
    register int t1;
    register int t0;
    register float u0;

    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE8_uint *)(a4))->v) = ((((struct o24_int *)0x8C1B78E8)->v));
        (((struct o100_float *)(a4))->v) = 0.0f;
        (((struct oF0_uint *)(a4))->v) = (*(int *)0x8C1B7934);
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x100000);
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        return 0xA4;
    } else {
        t1 = FUN_8c0be7d8(((((struct oE8_int *)(a4))->v)), (a4 + 0x100), 0x1, 1.0f);
        if (t1 != 0) {
            t1 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
            (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x80000);
        }
        FUN_8c0be7d8(((((struct oF0_int *)(a4))->v)), (a4 + 0x108), 0x0, -0.100000001f);
        u0 = (((struct o100_float *)(a4))->v);
        if ((u0 == 0.0f) || ((u0 == 19.0f) || (u0 == 30.0f))) {
            t1 = (((struct o148_int *)(a4))->v);
            if (t1 != 0) {
                FUN_8c0b408c(t1);
            }
            (((struct o148_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xB0004));
            if (((((struct o100_float *)(a4))->v)) == 30.0f) {
                (((struct oD0_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B78E8)->v));
                (((struct oD4_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B78E8)->v));
                (((struct oCC_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B78E8)->v));
                (((struct oFC_uint *)(a4))->v) = (*(int *)0x8C1B798C);
                (((struct o118_float *)(a4))->v) = -1.0f;
            }
        }
        return (FUN_8c082e20(a4));
    }
    return t0;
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

int FUN_8c086688(int a4)
{
    register int t0;
    register float u0;

    (((struct o140_uint *)(a4))->v) = 0x1;
    FUN_8c08806c(a4, ((((struct oC_float *)(((((struct o7C_int *)(a4))->v))))->v)));
    u0 = FUN_8c087978(a4);
    if (0.0f > u0) {
        (((struct o70_uint *)(a4))->v) = 0x2;
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFFFBF);
    } else {
        if (!(u0 > ((((struct o24_float *)(((((struct o7C_int *)(a4))->v))))->v)))) {
            (((struct o70_uint *)(a4))->v) = 0xB;
            FUN_8c0c5748((((((struct o6C_int *)(a4))->v)) + 0x6C), (a4 + 0x170));
        }
    }
    t0 = FUN_8c06e60c(((((struct o6C_int *)(a4))->v)));
    if (t0 != 0) {
        (((struct o70_uint *)(a4))->v) = 0x5;
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD4_uint *)(t0))->v) = (((((struct oF4_int *)(t0))->v)) + 0xB8);
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x100000);
        t0 = (((struct o164_int *)(a4))->v);
        if (t0 != 0) {
            FUN_8c0b408c(t0);
        }
        t0 = rand();
        if (0.5f > ((float)t0 / 32768.0f)) {
            (((struct o164_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(a4))->v)) + 0x6C), 0x110000));
        } else {
            (((struct o164_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(a4))->v)) + 0x6C), 0x110001));
        }
    }
    return (FUN_8c0880f4(a4));
}

int FUN_8c0ac9f4(int a4)
{
    register int t25;
    register int t33;
    int t26;

    FUN_8c0f0940((((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0x4);
    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE4_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7B28)->v));
        (((struct oFC_float *)(a4))->v) = 0.0f;
        (((struct oEC_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B7B28)->v));
        (((struct oB8_uint *)(a4))->v) = (FUN_8c0ab7a0(a4, (a4 + 0x108)));
        (((struct oC4_uint *)(a4))->v) = ((((struct oA0_int *)(((((struct o6C_int *)(a4))->v))))->v));
        (((struct oD8_uint *)(a4))->v) = ((((struct o1C_int *)0x8C1B7B28)->v));
        (((struct oF4_uint *)(a4))->v) = ((((struct o2C_int *)0x8C1B7B28)->v));
        (((struct o110_float *)(a4))->v) = 0.0f;
        if (((((struct o148_int *)(a4))->v)) == 0) {
            (((struct o148_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xE0002));
        }
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        return 0xA4;
    } else {
        t25 = FUN_8c0be858(((((struct oE4_int *)(a4))->v)), (a4 + 0xFC), 0x1, 1.0f, 0.0f, ((((struct o108_float *)(a4))->v)));
        if ((t25 != 0) && (t26 = (((struct oC4_int *)(a4))->v), t26 == 9)) {
            (((struct o98_uint *)(a4))->v) = 0x8;
        }
        FUN_8c0be7d8(((((struct oEC_int *)(a4))->v)), (a4 + 0x104), 0x0, 1.0f);
        return (FUN_8c0be7d8(((((struct oF4_int *)(a4))->v)), (a4 + 0x110), 0x1, 1.0f));
    }
    return t33;
}

int FUN_8c082658(int a4)
{
    register int t0;
    register int t2;
    float u0;

    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE8_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7918)->v));
        (((struct o100_float *)(a4))->v) = 0.0f;
        (((struct oF0_uint *)(a4))->v) = ((((struct o1C_int *)0x8C1B7918)->v));
        (((struct oAC_uint *)(a4))->v) = (((((struct oAC_int *)(a4))->v)) + ((((struct oB8_int *)(a4))->v)));
        (((struct oB8_uint *)(a4))->v) = 0x0;
        (((struct o104_float *)(a4))->v) = 0.0f;
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x100000);
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        return 0xA4;
    } else {
        t0 = FUN_8c0be7d8(((((struct oE8_int *)(a4))->v)), (a4 + 0x100), 0x1, 1.0f);
        if (t0 != 0) {
            (((struct o98_uint *)(a4))->v) = 0x7;
            (((struct oA4_uint *)(a4))->v) = 0x0;
        }
        FUN_8c0be7d8(((((struct oF0_int *)(a4))->v)), (a4 + 0x108), 0x0, 1.0f);
        u0 = (((struct o100_float *)(a4))->v);
        t0 = 0x8C082774;
        if ((u0 != 0.0f) && (u0 != 9.0f)) {
        } else {
            t2 = (((struct o148_int *)(a4))->v);
            if (t2 != 0) {
                FUN_8c0b408c(t2);
            }
            (((struct o148_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xB0004));
            return 0x148;
        }
    }
    return t0;
}

int FUN_8c092c38(int a4, int a5)
{
    if (a5 == 1) {
        (((struct o94_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B78E0)->v));
        (((struct o98_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B78E0)->v));
        (((struct o9C_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B78E0)->v));
        (((struct oA4_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7938)->v));
        (((struct oA0_uint *)(a4))->v) = ((((struct o18_int *)0x8C1B78E0)->v));
        (((struct o88_uint *)(a4))->v) = 0x8C1BA1B0;
        (((struct oAC_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B7938)->v));
        (((struct oB0_uint *)(a4))->v) = 0x0;
        *(unsigned int *)0x8C1BA1FC = ((((struct o10_int *)0x8C1B78E0)->v));
        (((struct oB4_uint *)(a4))->v) = (FUN_8c0da574(0xA, 0x8C1BA1FC));
        (((struct oBC_uint *)(a4))->v) = 0x8C1BB7B8;
    } else {
        (((struct o94_uint *)(a4))->v) = ((((struct o14_int *)0x8C1B7938)->v));
        (((struct o98_uint *)(a4))->v) = ((((struct o18_int *)0x8C1B7938)->v));
        (((struct o9C_uint *)(a4))->v) = ((((struct o1C_int *)0x8C1B7938)->v));
        (((struct oA4_uint *)(a4))->v) = ((((struct o24_int *)0x8C1B7938)->v));
        (((struct oA0_uint *)(a4))->v) = ((((struct o20_int *)0x8C1B7938)->v));
        (((struct o88_uint *)(a4))->v) = 0x8C1BB7A8;
        (((struct oAC_uint *)(a4))->v) = ((((struct o28_int *)0x8C1B7938)->v));
        (((struct oB0_uint *)(a4))->v) = 0x0;
        *(unsigned int *)0x8C1BA1FC = ((((struct o10_int *)0x8C1B78E0)->v));
        (((struct oB4_uint *)(a4))->v) = (FUN_8c0da574(0xA, 0x8C1BA1FC));
        (((struct oBC_uint *)(a4))->v) = 0x8C1BB7D0;
        (((struct oB8_uint *)(a4))->v) = (FUN_8c0da574(0xA, 0x8C1BA1FC));
        (((struct oC0_uint *)(a4))->v) = 0x8C1BB7E8;
    }
    (((struct o84_uint *)(a4))->v) = 0x100;
    (((struct o8C_uint *)(a4))->v) = 0x0;
    return 0x8C;
}

float FUN_8c077c44(int a4, float f4)
{
    int stk[12];
    register float u18;
    register int t2;
    register int t5;
    register int t8;
    register int t11;
    register int t14;

    FUN_8c07563c(a4, f4);
    t2 = *(int *)(((a4 + 0xB0) + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct oB0_int *)(a4))->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t2;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)(((a4 + 0xB0) + 0x8)));
    t5 = *(int *)(((((int)stk + 0) + 0xC) + 0x4));
    (((struct oE0_uint *)(a4))->v) = (*(int *)(((((int)stk + 0) + 0xC) + 0x0)));
    *(unsigned int *)(((a4 + 0xE0) + 0x4)) = t5;
    *(unsigned int *)(((a4 + 0xE0) + 0x8)) = (*(int *)(((((int)stk + 0) + 0xC) + 0x8)));
    t8 = *(int *)(((((int)stk + 0) + 0xC) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)(((((int)stk + 0) + 0xC) + 0x0)));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t8;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((((int)stk + 0) + 0xC) + 0x8)));
    t11 = *(int *)((((int)stk + 0) + 0x4));
    (((struct oD4_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0xD4) + 0x4)) = t11;
    *(unsigned int *)(((a4 + 0xD4) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t14 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o6C_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x6C) + 0x4)) = t14;
    *(unsigned int *)(((a4 + 0x6C) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    (((struct o218_uint *)(a4))->v) = 0x0;
    (((struct oCC_uint *)(a4))->v) = 0x1;
    (((struct o204_uint *)(a4))->v) = 0x8;
    (((struct o1E4_float *)(a4))->v) = 0.0f;
    (((struct o1EC_float *)(a4))->v) = 0.0f;
    (((struct o1E8_float *)(a4))->v) = 0.0f;
    (((struct o20C_float *)(a4))->v) = 0.0f;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o78_uint *)(a4))->v) = 0x0;
    u18 = (((struct o30_float *)(((((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v);
    (((struct o18C_float *)(a4))->v) = u18;
    (((struct o190_uint *)(a4))->v) = 0x0;
    return u18;
}

float FUN_8c08be60(int a4)
{
    int stk[7];
    register int t17;
    register int t0;
    register int t7;
    register int t18;
    register int t11;
    register int t15;
    register float u25;
    register int t2;
    register int t5;
    register int t9;
    register int t20;

    t0 = (((struct o6C_int *)(a4))->v);
    t2 = *(int *)(((t0 + 0xA4) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct oA4_int *)(t0))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t0 + 0xA4) + 0x8)));
    t5 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o80_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x80) + 0x4)) = t5;
    *(unsigned int *)(((a4 + 0x80) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t7 = (((struct o6C_int *)(a4))->v);
    t9 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o6C_uint *)(t7))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((t7 + 0x6C) + 0x4)) = t9;
    *(unsigned int *)(((t7 + 0x6C) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t11 = (((struct o6C_int *)(a4))->v);
    FUN_8c27a488((t11 + 0x78), (t11 + 0xB0), 0xC);
    (((struct oEC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    (((struct oF0_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    t15 = (((struct o6C_int *)(a4))->v);
    (((struct oD4_uint *)(t15))->v) = (((((struct oF4_int *)(t15))->v)) + 0xB8);
    t17 = (((struct o6C_int *)(a4))->v);
    t18 = (((struct oF4_int *)(t17))->v);
    t20 = *(int *)(((t18 + 0xB8) + 0x4));
    (((struct oF8_uint *)(t17))->v) = ((((struct oB8_int *)(t18))->v));
    *(unsigned int *)(((t17 + 0xF8) + 0x4)) = t20;
    *(unsigned int *)(((t17 + 0xF8) + 0x8)) = (*(int *)(((t18 + 0xB8) + 0x8)));
    (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    (((struct o78_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x1;
    (((struct oD0_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x101;
    u25 = (((struct o30_float *)(((((struct o7C_int *)(a4))->v))))->v);
    (((struct oA8_float *)(a4))->v) = u25;
    return u25;
}

int FUN_8c09772c(int a4)
{
    register int t1;
    register int t0;

    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x800000) != 0) {
        (((struct o70_ushort *)(a4))->v) = 0x9;
    } else {
        t0 = FUN_8c098c18(a4);
        if (t0 != 0) {
            t0 = FUN_8c098c80(a4);
            if (t0 != 0) {
                if (((((struct oB0_int *)(a4))->v)) != 0) {
                    (((struct o70_ushort *)(a4))->v) = 0x8;
                } else {
                    (((struct o70_ushort *)(a4))->v) = 0x6;
                }
            } else {
                if (((((struct oB0_int *)(a4))->v)) != 0) {
                    (((struct o70_ushort *)(a4))->v) = 0x5;
                } else {
                    (((struct o70_ushort *)(a4))->v) = 0x7;
                }
            }
        } else {
            t0 = (((struct oE8_int *)(((((struct o6C_int *)(a4))->v))))->v);
            if (t0 != 0) {
                t1 = t0;
                for (;;) {
                    *(unsigned int *)((t1 + 0x3C)) = ((*(int *)((t1 + 0x3C))) & 0xFFFFFFFD);
                    t1 = (t1 + 0x5C);
                    t1 = (*(int *)((t1 + 0x0)));
                    if (t1 == 0) {
                        break;
                    }
                }
            }
            if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x100000) != 0) {
                (((struct o70_ushort *)(a4))->v) = 0xA;
            } else {
                if (((((struct oA8_int *)(a4))->v)) == ((((struct oAC_int *)(a4))->v))) {
                    (((struct o70_ushort *)(a4))->v) = 0x4;
                } else {
                    (((struct o70_ushort *)(a4))->v) = 0x7;
                }
            }
        }
    }
    (((struct o76_ushort *)(a4))->v) = 0x0;
    (((struct o78_uint *)(a4))->v) = 0x0;
    return 0x78;
}

int FUN_8c086dec(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct o98_int *)(t0))->v);
    (((struct o98_uint *)(t0))->v) = (t1 + 0x1);
    if (t1 == 0) {
        (((struct o140_uint *)(a4))->v) = 0x7;
        (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v) = 0.0f;
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD4_uint *)(t0))->v) = (((((struct oF4_int *)(t0))->v)) + 0xB8);
        (((struct o120_uint *)(a4))->v) = 0x0;
        t0 = (((struct o164_int *)(a4))->v);
        if (t0 != 0) {
            FUN_8c0b408c(t0);
        }
        t0 = (((struct o6C_int *)(a4))->v);
        if (((((struct o70_int *)(((((struct oF4_int *)(t0))->v))))->v)) == 8) {
            (((struct o164_uint *)(a4))->v) = (FUN_8c09643c(a4, (t0 + 0x6C), 0x110004));
        } else {
            (((struct o164_uint *)(a4))->v) = (FUN_8c09643c(a4, (t0 + 0x6C), 0x110003));
        }
        return 0x164;
    } else {
        t1 = (((struct o6C_int *)(a4))->v);
        t2 = (((struct o98_int *)(t1))->v);
        t0 = t2;
        if ((int)t2 >= (int)0x4B) {
            (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) & 0xFFFDFFFF);
            (((struct o70_uint *)(a4))->v) = 0x2;
            t1 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) & 0xFFFFFFFD);
            (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
            return 0x98;
        }
    }
    return t0;
}

int FUN_8c0ad6f8(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;

    t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    t2 = (t1 & 0x20);
    if ((t1 & 0x20) == 0) {
        FUN_8c0adc50(a4);
        FUN_8c0ae674(a4);
        FUN_8c0ab5e0(a4);
        FUN_8c27a9f8();
        njTranslateEx((t0 + 0x6C));
        FUN_8c1045cc(((((struct oAC_int *)(a4))->v)));
        FUN_8c1045a0((-((((struct oA8_int *)(a4))->v))));
        FUN_8c1045f8((-((((struct oB0_int *)(a4))->v))));
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
        FUN_8c2766d4((a4 + 0x2C));
        FUN_8c0ae248(a4);
        FUN_8c27a8a0();
        t1 = 0x80100;
        if ((((((struct oD0_int *)(t0))->v)) & 0x80100) == 0) {
            u0 = FUN_8c274194((t0 + 0x6C), (((((struct oF4_int *)(t0))->v)) + 0xB8));
            if (500.0f > u0) {
                FUN_8c0b3e84(a4, 0x8C0ADB10, 0x8C0AD9BC, 0x8C0ADAE4, 0x78);
            }
            t1 = (FUN_8c0c5808((t0 + 0x6C)));
        }
        return t1;
    }
    return t2;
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

int FUN_8c07c174(int a4)
{
    register int t0;
    register float u0;

    FUN_8c075130(a4);
    t0 = (((struct oA8_int *)(a4))->v);
    if ((t0 & 0x2) != 0) {
        (((struct oCC_uint *)(a4))->v) = 0x4;
        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xF7FFFFFF);
    } else {
        if ((t0 & 0x2000) != 0) {
            (((struct oCC_uint *)(a4))->v) = 0x14;
            (((struct o204_uint *)(a4))->v) = 0x15;
            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xF7FFFFFF);
            (((struct o84_float *)(a4))->v) = 0.0f;
        } else {
            FUN_8c078b70(a4);
            u0 = (((struct oA0_float *)(a4))->v);
            if (20.0f > u0) {
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x8000000);
            } else {
                t0 = (((struct oA8_int *)(a4))->v);
                if ((t0 & 0x8000000) != 0) {
                    if (25.0f > u0) {
                        (((struct oA8_uint *)(a4))->v) = (t0 | 0x8000000);
                    } else {
                        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xF7FFFFFF);
                    }
                } else {
                    (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xF7FFFFFF);
                }
            }
        }
    }
    return 0xA8;
}

int FUN_8c02fd4c(int a4)
{
    register int t0;

    t0 = _jtActionGet(0x6A);
    if (t0 != 0) {
        FUN_8c0c321c((t0 + 0xB8));
        FUN_8c0c323c((t0 + 0xD0), ((((struct oDC_float *)(t0))->v)));
        FUN_8c0dfa9c((t0 + 0xB8));
    }
    FUN_8c0c2ee4();
    FUN_8c031b40(a4);
    FUN_8c059c18(a4);
    FUN_8c03e0b8(a4);
    FUN_8c0db9b0(a4);
    FUN_8c0c2724(0x8C175A3C);
    FUN_8c0c2724(0x8C175AAC);
    FUN_8c0c2724(0x8C175B1C);
    FUN_8c0c2724(0x8C175B8C);
    FUN_8c02fec8(a4);
    FUN_8c02fefc(a4);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    return 0xFFFFFFFF;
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

int FUN_8c07d890(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o200_int *)(a4))->v);
    if (t0 == 0) {
        (((struct o200_uint *)(a4))->v) = (t0 + 0x1);
        (((struct o1CC_uint *)(a4))->v) = ((((struct o68_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        (((struct o274_uint *)(a4))->v) = (FUN_8c07e8e4(a4, (a4 + 0x268), (signed char)(*(signed char *)((a4 + 0x287)))));
        t0 = (((struct o260_int *)(a4))->v);
        t1 = t0;
        if (t0 == 0) {
            (((struct o260_uint *)(a4))->v) = (FUN_8c0963fc(a4, (a4 + 0x6C), ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)), 0x4, 0x1));
            t1 = 0x260;
        }
        return t1;
    } else {
        FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x0, 1.0f);
        t1 = (((struct o7C_int *)(((((struct o274_int *)(a4))->v))))->v);
        t0 = (t1 & 0x4);
        if ((t1 & 0x4) != 0) {
            (((struct o204_uint *)(a4))->v) = 0x16;
            return 0x204;
        }
    }
    return t0;
}

int FUN_8c097cd8(int a4)
{

    register int v0_2;
    register int v0_1;
    register int v0_0;
    register int v0_3;
    v0_2 = a4;
    v0_3 = (((struct o76_short *)(v0_2))->v);
    v0_1 = ((unsigned short)v0_3);
    v0_0 = (v0_2);
    if (((unsigned short)v0_3 == 0)) goto L_8C097CF6;
    if ((v0_1 == 1)) goto L_8C097D0E;
    if ((v0_1 == 2)) goto L_8C097D38;
    L_8C097D60:;
    return v0_1;
    L_8C097D38:;
    v0_2 = FUN_8c098484(v0_0);
    v0_1 = (v0_2);
    if ((v0_2 == 0)) goto L_8C097D60;
    FUN_8c098814(v0_0);
    v0_2 = (((struct oD0_int *)(((((struct o6C_int *)(v0_0))->v))))->v);
    v0_1 = ((v0_2 & 0x800000));
    if (((v0_2 & 0x800000) != 0)) goto L_8C097D60;
    (((struct o70_ushort *)(v0_0))->v) = 0x3;
    v0_1 = (0x70);
    goto L_8C097D60;
    L_8C097D0E:;
    v0_2 = (((struct oE8_int *)(((((struct o6C_int *)(v0_0))->v))))->v);
    v0_1 = (v0_2);
    if ((v0_2 == 0)) goto L_8C097D2C;
    v0_2 = (0x800000);
    L_8C097D1E:;
    *(unsigned int *)((v0_1 + 0x3C)) = ((*(int *)((v0_1 + 0x3C))) | v0_2);
    v0_3 = (((struct o5C_int *)(v0_1))->v);
    v0_1 = (v0_3);
    if ((v0_3 != 0)) goto L_8C097D1E;
    L_8C097D2C:;
    (((struct o76_ushort *)(v0_0))->v) = (((((struct o76_short *)(v0_0))->v)) + 0x1);
    goto L_8C097D38;
    L_8C097CF6:;
    v0_2 = FUN_8c098ba8(v0_2, 0x10000);
    v0_1 = (v0_2);
    if ((v0_2 != 0)) goto L_8C097D60;
    (((struct o76_ushort *)(v0_0))->v) = (((((struct o76_short *)(v0_0))->v)) + 0x1);
    goto L_8C097D0E;
}

int FUN_8c0ed04c(int a4)
{
    int t0;

    if ((((((struct o7C_int *)(a4))->v)) & 0x4) != 0) {
        (((struct o6C_uint *)(a4))->v) = 0x2;
    }
    FUN_8c0ed614(a4);
    if (((((((struct o7C_int *)(a4))->v)) & 0x18) == 0) && (t0 = *(signed char *)((a4 + 0x8F)), (int)0x1D > (int)(signed char)t0)) {
        (((struct o8F_uchar *)(a4))->v) = (t0 + 0x1);
    }
    FUN_8c0ed140(a4);
    t0 = (((struct o80_int *)(a4))->v);
    (((struct o80_uint *)(a4))->v) = (t0 + 0x1);
    if ((unsigned int)t0 >= (unsigned int)(*(int *)((((((struct o84_int *)(a4))->v)) + 0x8)))) {
        (((struct o6C_uint *)(a4))->v) = 0x2;
        (((struct o7C_uint *)(a4))->v) = (((((struct o7C_int *)(a4))->v)) | 0x4);
        t0 = (((struct o5E0_int *)(a4))->v);
        if (t0 != 0) {
            FUN_8c0b408c(t0);
            (((struct o5E0_uint *)(a4))->v) = 0x0;
        }
    }
    return (FUN_8c0ed4d4(a4));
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

float FUN_8c0951b8(int a4)
{

    register int v0_0;
    register int v0_1;
    register int v0_2;
    register float F0;
    v0_1 = a4;
    FUN_8c075990(v0_1);
    FUN_8c075528(v0_1);
    v0_0 = (v0_1);
    if (((((((struct oA8_int *)(v0_1))->v)) & 0x4) == 0)) goto L_8C0951E0;
    v0_2 = FUN_8c078c84(v0_0);
    v0_1 = (v0_2);
    if ((v0_2 != 0)) goto L_8C095234;
    L_8C0951E0:;
    v0_1 = (0x80);
    if (((((((struct oA8_int *)(v0_0))->v)) & 0x80) != 0)) goto L_8C095234;
    (((struct oCC_uint *)(v0_0))->v) = 0x13;
    (((struct o78_uint *)(v0_0))->v) = 0x0;
    (((struct o204_uint *)(v0_0))->v) = 0x5;
    (((struct o84_float *)(v0_0))->v) = 0.0f;
    v0_2 = (((struct o260_int *)(v0_0))->v);
    v0_1 = (v0_2);
    F0 = (0.0f);
    if ((v0_2 != 0)) goto L_8C095234;
    (((struct o260_uint *)(v0_0))->v) = (FUN_8c0963fc(v0_0, (v0_0 + 0x6C), ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(v0_0))->v))))->v))))->v)), 0x4, 0x1));
    v0_1 = (0x260);
    L_8C095234:;
    return F0;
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

int FUN_8c0a19bc(int a4)
{
    register int t6;
    register int t10;

    if ((unsigned short)((((struct oDE_short *)(a4))->v)) == 0) {
        (((struct o1AC_uint *)(a4))->v) = (*(int *)0x8C1B7850);
        (((struct o1C8_float *)(a4))->v) = 0.0f;
        (((struct o1BC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B78D4)->v));
        (((struct o1C0_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B78D4)->v));
        (((struct o1D8_float *)(a4))->v) = 0.0f;
        (((struct o1DC_float *)(a4))->v) = 0.0f;
        (((struct o160_float *)(a4))->v) = 0.0f;
        (((struct oDE_ushort *)(a4))->v) = (((((struct oDE_short *)(a4))->v)) + 0x1);
        return 0xDE;
    } else {
        t6 = FUN_8c0be7d8(((((struct o1AC_int *)(a4))->v)), (a4 + 0x1C8), 0x1, 1.0f);
        t10 = t6;
        if (t6 != 0) {
            (((struct oE2_ushort *)(a4))->v) = 0x0;
            return 0xE2;
        }
    }
    return t10;
}

int FUN_8c085ba8(int a4, int a5)
{
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    FUN_8c0c7b00(0x8C1B77C8, a4, a5);
    FUN_8c0c7b00(0x8C1B77CC, a4, a5);
    FUN_8c0c7b00(0x8C1B77D0, a4, a5);
    FUN_8c0c7b00(0x8C1B77D4, a4, a5);
    t4 = 0x0;
    t5 = 0x8C1B77DC;
    t6 = 0x0;
    for (;;) {
        t7 = *(int *)((t4 + 0x8C1B77DC));
        if (t7 == 0) {
            break;
        }
        FUN_8c0c7b20((*(int *)0x8C1B77C8), t5, a4, a5);
        t5 = (t5 + 0x4);
        t4 = (t4 + 0x4);
        t6 = (t6 + 0x1);
    }
    return t7;
}

float FUN_8c099180(int a4)
{
    register float u14;
    register int t6;

    if ((unsigned char)(*(signed char *)((a4 + 0x115))) == 0) {
        (((struct o138_uint *)(a4))->v) = (*(int *)0x8C1B7648);
        (((struct o158_float *)(a4))->v) = 0.0f;
        (((struct o150_uint *)(a4))->v) = (*(int *)0x8C1B76A8);
        (((struct o115_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x115))) + 0x1);
        u14 = 0.0f;
    } else {
        FUN_8c0be7d8(((((struct o138_int *)(a4))->v)), (a4 + 0x158), 0x0, 1.0f);
        t6 = rand();
        if (0.00100000005f > ((float)t6 / 32768.0f)) {
            (((struct o116_uchar *)(a4))->v) = 0x2;
        }
        u14 = 0.00100000005f;
    }
    return u14;
}

int FUN_8c0e3f10(int a4)
{
    int t0;
    register int t1;
    register int t2;

    if ((((((struct o7C_int *)(a4))->v)) & 0x4) != 0) {
        (((struct o6C_uint *)(a4))->v) = 0x2;
    }
    if (((((((struct o7C_int *)(a4))->v)) & 0x18) == 0) && (t0 = *(signed char *)((a4 + 0x8F)), (int)0x1D > (int)(signed char)t0)) {
        (((struct o8F_uchar *)(a4))->v) = (t0 + 0x1);
    }
    FUN_8c0e3fd0(a4);
    t0 = (((struct o80_int *)(a4))->v);
    (((struct o80_uint *)(a4))->v) = (t0 + 0x1);
    t1 = *(int *)((((((struct o84_int *)(a4))->v)) + 0x8));
    t2 = t1;
    if ((unsigned int)t0 >= (unsigned int)t1) {
        (((struct o6C_uint *)(a4))->v) = 0x2;
        (((struct o7C_uint *)(a4))->v) = (((((struct o7C_int *)(a4))->v)) | 0x4);
        return 0x7C;
    }
    return t2;
}

int FUN_8c0fa684(int a4)
{
    register int t8;
    register int t9;

    syFree(((((struct o118_int *)(a4))->v)));
    syFree(((((struct o11C_int *)(a4))->v)));
    thunk_syFree(((((struct o150_int *)(a4))->v)));
    thunk_syFree_8c0b78c4(((((struct o158_int *)(a4))->v)));
    t8 = 0x0;
    t9 = 0x0;
    for (;;) {
        thunk_syFree_8c0b78c4((*(int *)(((a4 + 0x4C4) + t8))));
        t9 = (t9 + 0x1);
        t8 = (t8 + 0x4);
        if ((unsigned int)0x6 <= (unsigned int)t9) {
            break;
        }
    }
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c0fa1e8(int a4)
{
    register int t5;
    register int t9;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        (((struct o10C_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7CF8)->v));
        (((struct o114_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7CF8)->v));
        (((struct o124_float *)(a4))->v) = 0.0f;
        (((struct o12C_float *)(a4))->v) = 0.0f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        return 0x13C;
    } else {
        t5 = FUN_8c0be7d8(((((struct o114_int *)(a4))->v)), (a4 + 0x12C), 0x1, 1.0f);
        t9 = t5;
        if (t5 != 0) {
            (((struct o140_uint *)(a4))->v) = 0x5;
            return 0x140;
        }
    }
    return t9;
}
