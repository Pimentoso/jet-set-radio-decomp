/* Straight-line functions with calls and guards (batch gen_li): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o100_float { char p[0x100]; float v; };
struct o100_uint { char p[0x100]; unsigned int v; };
struct o104_float { char p[0x104]; float v; };
struct o104_int { char p[0x104]; int v; };
struct o108_float { char p[0x108]; float v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o114_uint { char p[0x114]; unsigned int v; };
struct o115_uchar { char p[0x115]; unsigned char v; };
struct o116_uchar { char p[0x116]; unsigned char v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o124_float { char p[0x124]; float v; };
struct o124_int { char p[0x124]; int v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o128_float { char p[0x128]; float v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o12C_float { char p[0x12C]; float v; };
struct o12C_int { char p[0x12C]; int v; };
struct o12C_uint { char p[0x12C]; unsigned int v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o134_uint { char p[0x134]; unsigned int v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_float { char p[0x13C]; float v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o140_float { char p[0x140]; float v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_float { char p[0x144]; float v; };
struct o148_float { char p[0x148]; float v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o150_int { char p[0x150]; int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o158_float { char p[0x158]; float v; };
struct o160_int { char p[0x160]; int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o164_uint { char p[0x164]; unsigned int v; };
struct o168_float { char p[0x168]; float v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o174_int { char p[0x174]; int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o178_uint { char p[0x178]; unsigned int v; };
struct o17C_uint { char p[0x17C]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o180_uint { char p[0x180]; unsigned int v; };
struct o1B0_uint { char p[0x1B0]; unsigned int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1B4_uint { char p[0x1B4]; unsigned int v; };
struct o1B8_uint { char p[0x1B8]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C4_uint { char p[0x1C4]; unsigned int v; };
struct o1C8_uint { char p[0x1C8]; unsigned int v; };
struct o1D8_uint { char p[0x1D8]; unsigned int v; };
struct o1DC_uint { char p[0x1DC]; unsigned int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1E8_float { char p[0x1E8]; float v; };
struct o1EC_float { char p[0x1EC]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o208_uint { char p[0x208]; unsigned int v; };
struct o20C_float { char p[0x20C]; float v; };
struct o214_uint { char p[0x214]; unsigned int v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o21C_uint { char p[0x21C]; unsigned int v; };
struct o220_uint { char p[0x220]; unsigned int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o234_uint { char p[0x234]; unsigned int v; };
struct o238_uint { char p[0x238]; unsigned int v; };
struct o23C_uint { char p[0x23C]; unsigned int v; };
struct o244_uint { char p[0x244]; unsigned int v; };
struct o250_uint { char p[0x250]; unsigned int v; };
struct o254_uint { char p[0x254]; unsigned int v; };
struct o258_uint { char p[0x258]; unsigned int v; };
struct o25C_uint { char p[0x25C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o54_float { char p[0x54]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6C_ushort { char p[0x6C]; unsigned short v; };
struct o6E_short { char p[0x6E]; short v; };
struct o6E_ushort { char p[0x6E]; unsigned short v; };
struct o6FC_int { char p[0x6FC]; int v; };
struct o6FC_uint { char p[0x6FC]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o74_float { char p[0x74]; float v; };
struct o74_short { char p[0x74]; short v; };
struct o74_ushort { char p[0x74]; unsigned short v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_float { char p[0x98]; float v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_float { char p[0xE8]; float v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_float { char p[0xEC]; float v; };
struct oEC_int { char p[0xEC]; int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_int { char p[0xFC]; int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int EnemyLibCalcAngle(int, int, int);
int EnemyLibSubAngle(int, int);
int FUN_8c0301a8(int);
int FUN_8c030c90(int, int, int);
int FUN_8c05dddc(int, int, int);
extern int FUN_8c06db1c();
int FUN_8c06dbb0(void);
int FUN_8c06e56c(int);
int FUN_8c06e680(int, int, int, float);
int FUN_8c075130(int);
int FUN_8c07563c(int, float);
int FUN_8c078b70(int);
int FUN_8c085b00(int);
int FUN_8c0880f4(int);
int FUN_8c088904(int);
int FUN_8c09643c(int, int, int);
int FUN_8c0a4b30(int);
int FUN_8c0b408c(int);
int FUN_8c0b6d14(int);
int FUN_8c0be07c(int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c3cf4(int, float);
int FUN_8c0c7b00(int, int, int);
int FUN_8c0c7b20(int, int, int, int);
int FUN_8c0c7b54(int, int, int);
int FUN_8c0fc234(int);
int FUN_8c1045cc(int);
int FUN_8c1046f0(int, int, int);
int FUN_8c104fd4(int, int, int);
int FUN_8c105520(int, int);
int FUN_8c27a468(int, int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27fd4a(int, int, int);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_prefetch(void *);
extern int _builtin_tas(char *);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int gdFsGet1DirEnt(int, int);
int gdFsReadWG(int, int, int);
#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}
int jtColiMoveGroundMalloc(int);
int jtColiObjectMalloc(int, int, int, int);
int jtZeroMemory(int, int);
int kdDevGetFD(int, int);
int kdRecvFrame(void);
int kdSetCallback(int, int, int);
int kmRenderTexture(int);
int kmSetPixelClipping(int, int, int, int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_get_autoflash(void);
int mpdrv_get_debugmode(void);
int mpdrv_get_dreqcount(void);
int mpdrv_get_gunmode(void);
int mpdrv_get_nopcount(void);
int mpdrv_get_optimize(void);
int mpdrv_get_rootplay(void);
int mpdrv_get_speed(void);
int mpdrv_get_swapmode(void);
int mpdrv_get_timeout(void);
int mpdrv_set_bwrite_ns(int, int, int, int, int, int, int);
int njSubVector(int, int);
int njTranslateEx(int);
int njUnitMatrix(int);
int rand(void);
int syMalloc(int);
int FUN_8c06f184(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c093f78(int a4);
int FUN_8c076510(int a4);
int FUN_8c0863e8(int a4, int a5, int a6);
int FUN_8c0bdae8(int a4, int a5);
int FUN_8c07967c(int a4, int a5);
int FUN_8c03007c(int a4, int a5);
int FUN_8c0ad3c8(int a4, int a5);
int FUN_8c0a41f4(int a4);
float FUN_8c0ad1ec(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0a4498(int a4);
int FUN_8c088ddc(int a4);
int gdFsGetDirEnt(int a4, int a5, int a6, int a7);
int FUN_8c0e00b4(int a4);
int FUN_8c0af4b8(int a4);
int FUN_8c0be0cc(int a4, int a5);
int FUN_8c07c628(int a4, int a5);
int FUN_8c085164(int a4);
float FUN_8c08452c(int a4, int a5, int a6, int a7);
int FUN_8c07c9dc(int a4, float f4);
int FUN_8c09c258(int a4);
int FUN_8c0b0434(int a4, int a5);
int FUN_8c270098(int a4);
int FUN_8c07e320(int a4);
int FUN_8c099338(int a4);
int FUN_8c28898c(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);
int FUN_8c0fb66c(int a4);
int FUN_8c2808b6(int a4);
int FUN_8c074158(int a4);
int kdGetDriverMode(int a4);
int FUN_8c08c390(int a4, int a5, int a6);
int FUN_8c0e02e4(int a4, int a5);
int kdDevGetStorageInfo(int a4, int a5);

int FUN_8c06f184(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[42];
    register int t0;
    register int t1;
    register int t70;
    register int t53;
    register float u32;
    register float u47;
    register float u19;
    register float u20;
    register float u22;
    register float u24;
    register float u26;
    register float u43;
    register float u33;
    register float u34;
    register float u39;
    register float u40;

    t0 = (((struct oC8_int *)(a4))->v);
    t1 = (((struct oF4_int *)(a4))->v);
    *(float *)(((int)stk + 136)) = 0.0f;
    *(float *)(((int)stk + 148)) = 0.0f;
    *(float *)(((int)stk + 160)) = 0.0f;
    (((struct o30_float *)(((int)stk + 0)))->v) = (*(float *)((t0 + 0x0)));
    (((struct o38_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(t0))->v));
    (((struct o3C_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)(t0))->v));
    (((struct o44_float *)(((int)stk + 0)))->v) = ((((struct oC_float *)(t0))->v));
    (((struct o48_float *)(((int)stk + 0)))->v) = ((((struct o10_float *)(t0))->v));
    (((struct o50_float *)(((int)stk + 0)))->v) = ((((struct o14_float *)(t0))->v));
    (((struct o54_float *)(((int)stk + 0)))->v) = ((((struct o18_float *)(t0))->v));
    (((struct o5C_float *)(((int)stk + 0)))->v) = ((((struct o1C_float *)(t0))->v));
    (((struct o58_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o4C_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o40_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o34_float *)(((int)stk + 0)))->v) = 0.0f;
    FUN_8c27a9f8();
    njUnitMatrix(0x0);
    njTranslateEx((a4 + 0x6C));
    FUN_8c1045cc(((((struct o7C_int *)(a4))->v)));
    FUN_8c1046f0((((int)stk + 0) + 0x30), ((int)stk + 0), 0x4);
    FUN_8c27a8a0();
    u19 = *(float *)(((int)stk + 8));
    *(float *)(((int)stk + 156)) = ((*(float *)(((int)stk + 0))) - ((((struct oB8_float *)(t1))->v)));
    u20 = *(float *)(((int)stk + 12));
    *(float *)(((int)stk + 164)) = (u19 - ((((struct o8_float *)((t1 + 0xB8)))->v)));
    u22 = (((struct o14_float *)(((int)stk + 0)))->v);
    (((struct o90_float *)(((int)stk + 0)))->v) = (u20 - ((((struct oB8_float *)(t1))->v)));
    u24 = (((struct o18_float *)(((int)stk + 0)))->v);
    (((struct o98_float *)(((int)stk + 0)))->v) = (u22 - ((((struct o8_float *)((t1 + 0xB8)))->v)));
    u26 = (((struct o20_float *)(((int)stk + 0)))->v);
    (((struct o84_float *)(((int)stk + 0)))->v) = (u24 - ((((struct oB8_float *)(t1))->v)));
    (((struct o8C_float *)(((int)stk + 0)))->v) = (u26 - ((((struct o8_float *)((t1 + 0xB8)))->v)));
    FUN_8c104fd4((0x9C + ((int)stk + 0)), (0x90 + ((int)stk + 0)), (((int)stk + 0) + 0x78));
    FUN_8c104fd4((0x90 + ((int)stk + 0)), (0x84 + ((int)stk + 0)), (((int)stk + 0) + 0x6C));
    FUN_8c104fd4((0x84 + ((int)stk + 0)), (0x9C + ((int)stk + 0)), (((int)stk + 0) + 0x60));
    u32 = *(float *)(((int)stk + 124));
    t70 = 0x1;
    if ((0.0f > u32) || ((u33 = *(float *)(((int)stk + 112)), 0.0f > u33) || (u34 = *(float *)(((int)stk + 100)), 0.0f > u34))) {
        t70 = 0x1;
        if ((u32 > 0.0f) || ((u39 = *(float *)(((int)stk + 112)), u39 > 0.0f) || (u40 = *(float *)(((int)stk + 100)), u40 > 0.0f))) {
            u43 = *(float *)(((int)stk + 44));
            *(float *)(((int)stk + 156)) = ((*(float *)(((int)stk + 36))) - ((((struct oB8_float *)(t1))->v)));
            (((struct oA4_float *)(((int)stk + 0)))->v) = (u43 - ((((struct o8_float *)((t1 + 0xB8)))->v)));
            FUN_8c104fd4((0x9C + ((int)stk + 0)), (0x90 + ((int)stk + 0)), (((int)stk + 0) + 0x78));
            FUN_8c104fd4((0x84 + ((int)stk + 0)), (0x9C + ((int)stk + 0)), (((int)stk + 0) + 0x60));
            u47 = *(float *)(((int)stk + 124));
            t53 = 0;
            if (!(0.0f > u47)) {
                if (!(0.0f > (*(float *)(((int)stk + 112))))) {
                    if (0.0f > (*(float *)(((int)stk + 100)))) {
                        t53 = 1;
                    }
                } else {
                    t53 = 1;
                }
            } else {
                t53 = 1;
            }
            if (t53) {
                t70 = 0x0;
                if (!(u47 > 0.0f)) {
                    t70 = 0x0;
                    if (!((*(float *)(((int)stk + 112))) > 0.0f)) {
                        t70 = 0x0;
                        if (!((*(float *)(((int)stk + 100))) > 0.0f)) {
                            return 0x1;
                        }
                    }
                }
            } else {
                return 0x1;
            }
        }
    }
    return t70;
}

int FUN_8c093f78(int a4)
{
    int t0;
    register int t2;
    register int t1;

    if (((((struct o148_int *)(a4))->v)) == 0) {
        if (((((struct oFC_int *)(a4))->v)) == 0) {
            (((struct o128_uint *)(a4))->v) = ((((struct o6C_int *)(((((struct o124_int *)(a4))->v))))->v));
        } else {
            (((struct o128_uint *)(a4))->v) = ((((struct o78_int *)(((((struct o124_int *)(a4))->v))))->v));
        }
        (((struct o138_uint *)(a4))->v) = (*(int *)0x8C1B7DA0);
        (((struct o13C_float *)(a4))->v) = 0.0f;
        (((struct o148_uint *)(a4))->v) = (((((struct o148_int *)(a4))->v)) + 0x1);
        (((struct o144_float *)(a4))->v) = 0.0f;
        t1 = (((struct o174_int *)(a4))->v);
        t2 = t1;
        if (t1 == 0) {
            (((struct o174_uint *)(a4))->v) = (FUN_8c09643c(a4, (a4 + 0x6C), 0xB));
            t2 = 0x174;
        }
        return t2;
    } else {
        t2 = FUN_8c0be7d8(((((struct o128_int *)(a4))->v)), (a4 + 0x13C), 0x1, 1.0f);
        if ((t2 != 0) && (t0 = (((struct oA8_int *)(a4))->v), (t0 & 0x2) == 0)) {
            (((struct o14C_uint *)(a4))->v) = 0x3;
        }
        t0 = (((struct o138_int *)(a4))->v);
        if (t0 != 0) {
            t2 = FUN_8c0be7d8(t0, (a4 + 0x144), 0x1, 1.0f);
            if (t2 != 0) {
                (((struct o138_uint *)(a4))->v) = 0x0;
            }
        }
        t0 = EnemyLibSubAngle(((((struct o7C_int *)(a4))->v)), ((((struct o104_int *)(a4))->v)));
        if (t0 == 0) {
            (((struct o12C_uint *)(a4))->v) = 0x0;
            (((struct o140_float *)(a4))->v) = 0.0f;
            t2 = 0x140;
        } else {
            if ((int)t0 > 0) {
                if (((((struct oFC_int *)(a4))->v)) == 0) {
                    (((struct o12C_uint *)(a4))->v) = ((((struct o88_int *)(((((struct o124_int *)(a4))->v))))->v));
                } else {
                    (((struct o12C_uint *)(a4))->v) = ((((struct o90_int *)(((((struct o124_int *)(a4))->v))))->v));
                }
                t0 = (FUN_8c0be7d8(((((struct o12C_int *)(a4))->v)), (a4 + 0x140), 0x0, 1.0f));
            } else {
                if (((((struct oFC_int *)(a4))->v)) == 0) {
                    (((struct o12C_uint *)(a4))->v) = ((((struct o84_int *)(((((struct o124_int *)(a4))->v))))->v));
                } else {
                    (((struct o12C_uint *)(a4))->v) = ((((struct o8C_int *)(((((struct o124_int *)(a4))->v))))->v));
                }
                t0 = (FUN_8c0be7d8(((((struct o12C_int *)(a4))->v)), (a4 + 0x140), 0x0, 1.0f));
            }
            t2 = t0;
        }
        return t2;
    }
    return t1;
}

int FUN_8c076510(int a4)
{
    (((struct o1B0_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B71D0)->v));
    (((struct o1B4_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B71D0)->v));
    (((struct o1B8_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B71D0)->v));
    (((struct o1C8_uint *)(a4))->v) = 0x8C1B71E4;
    (((struct o258_uint *)(a4))->v) = 0x8C1B89C8;
    (((struct o25C_uint *)(a4))->v) = 0x8C1B8A18;
    (((struct o208_uint *)(a4))->v) = 0x8;
    (((struct o204_uint *)(a4))->v) = 0x8;
    (((struct o200_uint *)(a4))->v) = 0x0;
    (((struct o20C_float *)(a4))->v) = 0.0f;
    (((struct o1E4_float *)(a4))->v) = 0.0f;
    (((struct o1EC_float *)(a4))->v) = 0.0f;
    (((struct o1E8_float *)(a4))->v) = 0.0f;
    (((struct oCC_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x101;
    (((struct o1C4_uint *)(a4))->v) = (*(int *)0x8C1B7D8C);
    (((struct o250_uint *)(a4))->v) = 0x0;
    (((struct o254_uint *)(a4))->v) = 0x0;
    (((struct oBC_uint *)(a4))->v) = 0x8C1B8800;
    (((struct o170_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o168_uint *)(a4))->v) = 0x8C1B8810;
    (((struct o178_uint *)(a4))->v) = 0x8C1B8828;
    (((struct o17C_uint *)(a4))->v) = 0x8C1B8840;
    (((struct o180_uint *)(a4))->v) = (*(int *)0x8C1B8848);
    (((struct o1D8_uint *)(a4))->v) = (((int (*)(int, int, int, int))(FUN_8c0be07c))(((((struct o1B4_int *)(a4))->v)), ((((struct o14_int *)0x8C1B71D0)->v)), 0x1, 0x8C1B8840));
    (((struct o1DC_uint *)(a4))->v) = (((int (*)(int, int, int))(FUN_8c0be07c))(((((struct o1B4_int *)(a4))->v)), ((((struct o14_int *)0x8C1B71D0)->v)), 0x1));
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

int FUN_8c0863e8(int a4, int a5, int a6)
{
    register int t3;
    int t1;
    register int t2;
    register int t0;
    register float u0;
    register int t4;

    (((struct o78_uint *)(a4))->v) = 0x0;
    if (((int)(*(int *)0x8C1B648C) < 0) && (t1 = (((struct o6C_int *)(a4))->v), t0 = (((struct oD0_int *)(t1))->v), (t0 & 0x100000) != 0)) {
        u0 = (((struct o84_float *)(t1))->v);
        if (u0 > 0.0f) {
            (((struct o84_float *)(t1))->v) = (u0 - ((((struct o1C_float *)(((((struct o7C_int *)(a4))->v))))->v)));
            t0 = (((struct o6C_int *)(a4))->v);
            if (0.0f > ((((struct o84_float *)(t0))->v))) {
                (((struct o84_float *)(t0))->v) = 0.0f;
            }
        }
        t0 = (((struct o6C_int *)(a4))->v);
        t1 = (((struct oD0_int *)(t0))->v);
        t2 = (t1 & 0x80);
        if ((t1 & 0x80) != 0) {
            (((struct o84_float *)(a4))->v) = (((((struct o84_float *)(a4))->v)) + ((((struct o88_float *)(t0))->v)));
            t2 = 0x88;
        }
        return t2;
    } else {
        (((struct o8C_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (((int (*)(int, int, int))(FUN_8c06db1c))((*(int *)0x8C2C7234), (((((struct o6C_int *)(a4))->v)) + 0x6C), a6));
        t1 = (((struct o6C_int *)(a4))->v);
        if ((int)((((struct o8C_int *)(t1))->v)) < 0) {
            t2 = ((int (*)(int, int))(FUN_8c06db1c))((*(int *)0x8C2C7234), (a4 + 0xEC));
            if ((int)t2 < 0) {
                t3 = (((struct o6C_int *)(a4))->v);
                u0 = (((struct o84_float *)(t3))->v);
                t4 = t2;
                if (u0 > 0.0f) {
                    (((struct o84_float *)(t3))->v) = (u0 - ((((struct o1C_float *)(((((struct o7C_int *)(a4))->v))))->v)));
                    t3 = (((struct o6C_int *)(a4))->v);
                    if (0.0f > ((((struct o84_float *)(t3))->v))) {
                        (((struct o84_float *)(t3))->v) = 0.0f;
                    }
                    t4 = (t3 + 0x84);
                }
                t3 = t4;
            } else {
                (((struct oD4_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (((*(int *)(((*(int *)0x8C2C7234) + 0x4))) + (t2 * 0x2C)) + 0x18);
                (((struct o70_uint *)(a4))->v) = 0x6;
                t3 = 0x70;
            }
            t2 = t3;
        } else {
            t3 = FUN_8c06e56c(t1);
            if (t3 == 1) {
                (((struct o70_uint *)(a4))->v) = 0x3;
            } else {
                if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x100000) != 0) {
                    (((struct o70_uint *)(a4))->v) = 0x5;
                } else {
                    (((struct o70_uint *)(a4))->v) = 0x4;
                }
            }
            t2 = (FUN_8c0880f4(a4));
        }
        return t2;
    }
    return t0;
}

int FUN_8c0bdae8(int a4, int a5)
{
    int stk[4];
    register int t28;
    register int t29;
    register int t32;
    register int t1;
    register int t31;
    register int t33;
    register int t4;
    register int t23;
    register int t3;
    register int t30;
    register int t37;
    register int t44;
    register int t20;
    register int t2;
    register int t21;
    register int t24;
    register int t27;
    register int t34;
    register int t35;
    register int t0;
    register int t63;
    register int t25;
    register int t26;
    register int t52;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = *(int *)((a4 + 0x0));
    t20 = (((a5 << 2) << 2) + 0x8);
    if ((unsigned int)a5 > (unsigned int)0x0) {
        t1 = a5;
        t2 = 0x0;
        t3 = t0;
        t4 = (((a5 << 2) << 2) + 0x8);
        for (;;) {
            if ((*(int *)((t3 + 0x8))) != 0) {
                t1 = (*(int *)((a4 + 0x4)));
                t4 = (t4 + (((t1 << 1) + t1) << 2));
            }
            if ((*(int *)((t3 + 0xC))) != 0) {
                t1 = (*(int *)((a4 + 0x4)));
                t4 = (t4 + (((t1 << 1) + t1) << 2));
            }
            t1 = (*(int *)(((int)stk + 0)));
            t2 = (t2 + 0x1);
            t3 = (t3 + 0x10);
            if ((unsigned int)t1 <= (unsigned int)t2) {
                break;
            }
        }
        t20 = t4;
    }
    t21 = syMalloc(t20);
    *(unsigned int *)(((int)stk + 8)) = t21;
    t63 = 0x0;
    if (t21 != 0) {
        jtZeroMemory(t21, t20);
        t23 = *(int *)(((int)stk + 8));
        *(unsigned short *)((t23 + 0x0)) = 0x3;
        t24 = *(int *)((a4 + 0x4));
        *(unsigned short *)((t23 + 0x2)) = t24;
        *(unsigned int *)(((int)stk + 4)) = 0x0;
        t25 = *(int *)(((int)stk + 0));
        t26 = *(int *)((a4 + 0x0));
        t27 = *(int *)(((int)stk + 8));
        *(unsigned int *)((t27 + 0x4)) = (t23 + 0x8);
        if ((unsigned int)t25 > (unsigned int)0x0) {
            t28 = t24;
            t29 = t27;
            t30 = t26;
            t31 = ((t23 + 0x8) + ((a5 << 2) << 2));
            t32 = ((a5 << 2) << 2);
            t33 = (t23 + 0x8);
            for (;;) {
                t34 = *(int *)((t30 + 0x0));
                t35 = *(int *)((t30 + 0x4));
                if (t34 != 0) {
                    t28 = (*(int *)((t33 + 0x0)));
                    t32 = 0x0;
                    t28 = (t28 | 0x1);
                    *(unsigned int *)((t33 + 0x0)) = t28;
                    *(unsigned int *)((t33 + 0x4)) = t31;
                    t37 = t34;
                    for (;;) {
                        t28 = (*(int *)((a4 + 0x4)));
                        if ((unsigned int)t28 <= (unsigned int)t32) {
                            break;
                        }
                        t28 = 0x8C27A488;
                        t28 = (FUN_8c27a488(t31, (t37 + 0x4), 0xC));
                        t28 = (*(int *)((t37 + 0x10)));
                        t29 = t32;
                        t29 = (t29 + 0x1);
                        if (t29 == t28) {
                            t37 = (t37 + 0x10);
                        }
                        t32 = (t32 + 0x1);
                        t31 = (t31 + 0xC);
                    }
                }
                if (t35 != 0) {
                    t28 = (*(int *)((t33 + 0x0)));
                    t32 = 0x0;
                    t28 = (t28 | 0x2);
                    *(unsigned int *)((t33 + 0x0)) = t28;
                    *(unsigned int *)((t33 + 0x8)) = t31;
                    t44 = t35;
                    for (;;) {
                        t28 = (*(int *)((a4 + 0x4)));
                        if ((unsigned int)t28 <= (unsigned int)t32) {
                            break;
                        }
                        t28 = (FUN_8c27a488(t31, (t44 + 0x4), 0xC));
                        t28 = (*(int *)((t44 + 0x10)));
                        t29 = t32;
                        t29 = (t29 + 0x1);
                        if (t29 == t28) {
                            t44 = (t44 + 0x10);
                        }
                        t32 = (t32 + 0x1);
                        t31 = (t31 + 0xC);
                    }
                }
                t29 = (*(int *)(((int)stk + 4)));
                t30 = (t30 + 0x10);
                t29 = (t29 + 0x1);
                *(unsigned int *)(((int)stk + 4)) = t29;
                t52 = t29;
                t29 = (*(int *)(((int)stk + 0)));
                t33 = (t33 + 0x10);
                if ((unsigned int)t29 <= (unsigned int)t52) {
                    break;
                }
            }
        }
        return (*(int *)(((int)stk + 8)));
    }
    return t63;
}

int FUN_8c07967c(int a4, int a5)
{
    int stk[3];
    register int t5;
    register int t6;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t4;
    register int t20;
    register int t26;

    FUN_8c0c7b00(0x8C1B7280, a4, a5);
    FUN_8c0c7b00(0x8C1B7284, a4, a5);
    FUN_8c0c7b00(0x8C1B7288, a4, a5);
    FUN_8c0c7b00(0x8C1B728C, a4, a5);
    t4 = 0x0;
    t5 = 0x8C1B7290;
    t6 = 0x0;
    for (;;) {
        if ((*(int *)((t6 + 0x8C1B7290))) == 0) {
            break;
        }
        FUN_8c0c7b20((*(int *)0x8C1B7280), t5, a4, a5);
        t5 = (t5 + 0x4);
        t6 = (t6 + 0x4);
        t4 = (t4 + 0x1);
    }
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    t10 = 0x8C1B7324;
    t11 = 0x8C1B7350;
    t12 = 0x8C1B733C;
    t13 = 0x8C1B7334;
    t14 = 0x8C1B732C;
    for (;;) {
        FUN_8c0c7b00(t10, a4, a5);
        FUN_8c0c7b00(t14, a4, a5);
        FUN_8c0c7b00(t13, a4, a5);
        FUN_8c0c7b00(t12, a4, a5);
        FUN_8c0c7b54(t11, a4, a5);
        t20 = *(int *)(((int)stk + 0));
        t10 = (t10 + 0x4);
        *(unsigned int *)(((int)stk + 0)) = (t20 + 0x1);
        t14 = (t14 + 0x4);
        t13 = (t13 + 0x4);
        t12 = (t12 + 0x4);
        t11 = (t11 + 0x4);
        if ((unsigned int)0x2 <= (unsigned int)(t20 + 0x1)) {
            break;
        }
    }
    FUN_8c0c7b20(((((struct o0_int *)0x8C1B7324)->v)), 0x8C1B7344, a4, a5);
    FUN_8c0c7b20(((((struct o8_int *)0x8C1B7324)->v)), 0x8C1B7348, a4, a5);
    FUN_8c27a468(0x8C2C765C, 0x8C1B7290, 0x24);
    t26 = (((struct o0_int *)0x8C2C7680)->v);
    (((struct o8_uint *)0x8C2C7680)->v) = t26;
    return t26;
}

int FUN_8c03007c(int a4, int a5)
{
    register int t0;

    t0 = _jtActionGet(0x62);
    FUN_8c030c90(t0, a4, a5);
    FUN_8c05dddc(t0, a4, a5);
    FUN_8c0301a8(a4);
    if (((int)a4 <= (int)0x10) && ((int)a4 >= (int)0xB)) {
        switch (((a4 - 0xB) << 2)) {
            case 0:
            {
                (((struct o6FC_uint *)(t0))->v) = (((((struct o6FC_int *)(t0))->v)) | 0x2);
            }
                break;
            case 4:
            {
                (((struct o6FC_uint *)(t0))->v) = (((((struct o6FC_int *)(t0))->v)) | 0x4);
            }
                break;
            case 8:
            {
                (((struct o6FC_uint *)(t0))->v) = (((((struct o6FC_int *)(t0))->v)) | 0x1);
            }
                break;
            case 12:
            case 16:
            {
                (((struct o6FC_uint *)(t0))->v) = (((((struct o6FC_int *)(t0))->v)) | 0x8);
            }
                break;
            default:
            {
                (((struct o6FC_uint *)(t0))->v) = (((((struct o6FC_int *)(t0))->v)) | 0x10);
            }
                break;
        }
    }
    if (a4 == 3) {
        FUN_8c0c3cf4(0x0, 2000.0f);
    }
    if (a5 == 3) {
        FUN_8c0c3cf4(0x0, 350.0f);
    }
    if ((a5 != 42) && ((a5 != 40) && (a5 != 38))) {
    } else {
        FUN_8c0c3cf4(0x0, 350.0f);
    }
    t0 = a4;
    if ((a4 != 42) && ((a4 != 40) && (a4 != 38))) {
    } else {
        return (FUN_8c0c3cf4(0x0, 600.0f));
    }
    return t0;
}

int FUN_8c0ad3c8(int a4, int a5)
{
    register int t1;
    register int t0;
    register int t2;

    FUN_8c0c7b00(0x8C1B7ADC, a4, a5);
    FUN_8c0c7b00(0x8C1B7AE0, a4, a5);
    FUN_8c0c7b00(0x8C1B7AE4, a4, a5);
    FUN_8c0c7b00(0x8C1B7AE8, a4, a5);
    FUN_8c0c7b00(0x8C1B7AF4, a4, a5);
    t0 = 0x0;
    t1 = 0x8C1B7AF8;
    t2 = 0x0;
    for (;;) {
        if ((*(int *)((t0 + 0x8C1B7AF8))) == 0) {
            break;
        }
        FUN_8c0c7b20((*(int *)0x8C1B7ADC), t1, a4, a5);
        t1 = (t1 + 0x4);
        t0 = (t0 + 0x4);
        t2 = (t2 + 0x1);
    }
    FUN_8c0c7b54(0x8C1B7B38, a4, a5);
    FUN_8c0c7b54(0x8C1B7B3C, a4, a5);
    t0 = 0x8C1B7B44;
    t1 = 0x0;
    t2 = 0x0;
    for (;;) {
        if ((*(int *)((t1 + 0x8C1B7B44))) == 0) {
            break;
        }
        FUN_8c0c7b00(t0, a4, a5);
        t0 = (t0 + 0x4);
        t1 = (t1 + 0x4);
        t2 = (t2 + 0x1);
    }
    t0 = 0x8C1B7B54;
    t1 = 0x0;
    t2 = 0x0;
    for (;;) {
        if ((*(int *)((t1 + 0x8C1B7B54))) == 0) {
            break;
        }
        FUN_8c0c7b20((*(int *)((t1 + 0x8C1B7B44))), t0, a4, a5);
        t0 = (t0 + 0x4);
        t1 = (t1 + 0x4);
        t2 = (t2 + 0x1);
    }
    FUN_8c0c7b00(0x8C1B7B64, a4, a5);
    return (FUN_8c0c7b20((*(int *)0x8C1B7B64), 0x8C1B7B68, a4, a5));
}

int FUN_8c0a41f4(int a4)
{
    int stk[14];
    register int t3;
    register int t7;
    register int t16;
    register int t5;
    register int t9;
    register int t12;
    register int t18;
    register float u22;
    register float u25;

    (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v) = ((((struct oC_float *)(((((struct oBC_int *)(a4))->v))))->v));
    t3 = (((struct oBC_int *)(a4))->v);
    t5 = *(int *)((t3 + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)((t3 + 0x0)));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t5;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)((t3 + 0x8)));
    t7 = (((struct o6C_int *)(a4))->v);
    t9 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o6C_uint *)(t7))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((t7 + 0x6C) + 0x4)) = t9;
    *(unsigned int *)(((t7 + 0x6C) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t12 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o80_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x80) + 0x4)) = t12;
    *(unsigned int *)(((a4 + 0x80) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    (((struct oD0_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x101;
    (((struct o8C_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x1;
    FUN_8c0a4b30(a4);
    t16 = (((struct oBC_int *)(a4))->v);
    t18 = *(int *)(((t16 + 0x18) + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = (*(int *)(((t16 + 0x18) + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x4)) = t18;
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x8)) = (*(int *)(((t16 + 0x18) + 0x8)));
    u22 = (((struct o1C_float *)(((int)stk + 0)))->v);
    (((struct oC_float *)(((int)stk + 0)))->v) = (((((struct o18_float *)(((int)stk + 0)))->v)) - ((((struct o6C_float *)(((((struct o6C_int *)(a4))->v))))->v)));
    u25 = (((struct o20_float *)(((int)stk + 0)))->v);
    (((struct o10_float *)(((int)stk + 0)))->v) = (u22 - ((((struct o70_float *)(((((struct o6C_int *)(a4))->v))))->v)));
    (((struct o14_float *)(((int)stk + 0)))->v) = (u25 - ((((struct o74_float *)(((((struct o6C_int *)(a4))->v))))->v)));
    EnemyLibCalcAngle((((((struct o6C_int *)(a4))->v)) + 0x78), (((int)stk + 0) + 0xC), 0x8000);
    (((struct o70_ushort *)(a4))->v) = 0x1;
    return 0x70;
}

float FUN_8c0ad1ec(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[3];
    register int t0;
    register float u23;
    register int t7;
    register float u31;

    t0 = (((struct o6C_int *)(a4))->v);
    if ((((((struct oD0_int *)(t0))->v)) & 0x200) != 0) {
        FUN_8c105520((t0 + 0x78), ((int)stk + 0));
        *(float *)(((int)stk + 0)) = (-(*(float *)(((int)stk + 0))));
        (((struct o8_float *)(((int)stk + 0)))->v) = (-(*(float *)(((int)stk + 8))));
        EnemyLibCalcAngle((((((struct o6C_int *)(a4))->v)) + 0x78), ((int)stk + 0), 0x8000);
        t7 = (((struct o6C_int *)(a4))->v);
        (((struct o84_float *)(t7))->v) = (((((struct o84_float *)(t7))->v)) * 0.5f);
    } else {
        FUN_8c105520((t0 + 0x78), ((int)stk + 0));
    }
    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x80) != 0) {
        u23 = ((((struct o84_float *)(t0))->v));
    } else {
        u23 = (((((struct o84_float *)(t0))->v)) * (*(float *)0x8C1CB1BC));
    }
    (((struct o7C_float *)(a4))->v) = ((((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))) * u23)) + ((((struct o6C_float *)(t0))->v)));
    (((struct o80_float *)(a4))->v) = (((((struct o70_float *)(t0))->v)) + ((((struct o88_float *)(t0))->v)));
    u31 = (((struct o74_float *)(t0))->v);
    (((struct o84_float *)(a4))->v) = (((((((struct o8_float *)(((int)stk + 0)))->v)) * u23)) + u31);
    return u31;
}

int FUN_8c0a4498(int a4)
{
    int stk[3];
    register int t13;
    register int t6;
    register int t30;
    register int t0;
    register int t27;
    register int t9;
    register int t1;
    register int t5;
    register int t29;
    register int t31;
    register int t11;
    register int t35;

    t0 = (((struct o74_short *)(a4))->v);
    t27 = 0;
    if ((unsigned short)t0 != 0) {
        if ((unsigned short)t0 != 1) {
            t1 = (unsigned short)t0;
            if ((unsigned short)t0 != 2) {
            } else {
                (((struct o70_ushort *)(a4))->v) = 0x3;
                t1 = 0x70;
            }
        } else {
            t27 = 1;
        }
    } else {
        t5 = (((struct oE8_int *)(((((struct o6C_int *)(a4))->v))))->v);
        t6 = (((struct o8C_int *)(a4))->v);
        t9 = (((struct oBC_int *)(a4))->v);
        t11 = *(int *)(((((((t6 << 1) + t6) << 2) << 1) + t9) + 0x4));
        *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)(((((((t6 << 1) + t6) << 2) << 1) + t9) + 0x0)));
        *(unsigned int *)((((int)stk + 0) + 0x4)) = t11;
        *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((((((t6 << 1) + t6) << 2) << 1) + t9) + 0x8)));
        if (t5 != 0) {
            t13 = t5;
            for (;;) {
                *(unsigned int *)((t13 + 0x3C)) = ((*(int *)((t13 + 0x3C))) | 0x20000);
                t13 = (t13 + 0x5C);
                t13 = (*(int *)((t13 + 0x0)));
                if (t13 == 0) {
                    break;
                }
            }
        }
        (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v) = 0.0f;
        njSubVector(((int)stk + 0), (((((struct o6C_int *)(a4))->v)) + 0x6C));
        EnemyLibCalcAngle((((((struct o6C_int *)(a4))->v)) + 0x78), ((int)stk + 0), 0x8000);
        (((struct o78_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        (((struct o74_ushort *)(a4))->v) = (((((struct o74_short *)(a4))->v)) + 0x1);
        t27 = 1;
    }
    if (t27) {
        t29 = (((struct oE8_int *)(((((struct o6C_int *)(a4))->v))))->v);
        if (t29 != 0) {
            t30 = t29;
            for (;;) {
                t31 = *(int *)((t30 + 0x3C));
                if ((t31 & 0x20000) == 0) {
                    t30 = (t30 + 0x5C);
                    t30 = (*(int *)((t30 + 0x0)));
                    if (t30 == 0) {
                        break;
                    }
                    continue;
                }
                return (t31 & 0x20000);
            }
        }
        (((struct o74_ushort *)(a4))->v) = (((((struct o74_short *)(a4))->v)) + 0x1);
        return 0x74;
    } else {
        return t1;
    }
    return t35;
}

int FUN_8c088ddc(int a4)
{
    register float u15;
    register int t27;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        (((struct o12C_float *)(a4))->v) = -1.0f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        if (((((struct oAC_int *)(a4))->v)) != 0) {
            (((struct o114_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B77FC)->v));
        } else {
            (((struct o114_uint *)(a4))->v) = ((((struct o14_int *)0x8C1B77FC)->v));
        }
    }
    if (((((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v)) != 0.0f) {
        (((struct o10C_uint *)(a4))->v) = ((((struct o3C_int *)0x8C1B77FC)->v));
        (((struct o110_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B77FC)->v));
        u15 = (((struct o148_float *)(a4))->v);
        (((struct o128_float *)(a4))->v) = u15;
        (((struct o124_float *)(a4))->v) = u15;
        FUN_8c088904(a4);
    } else {
        (((struct o10C_uint *)(a4))->v) = ((((struct o20_int *)0x8C1B77FC)->v));
        FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x124), 0x0, 1.0f);
    }
    if (((((struct oAC_int *)(a4))->v)) != 0) {
        return (FUN_8c0be7d8(((((struct o8_int *)0x8C1B77FC)->v)), (a4 + 0x12C), 0x1, 1.0f));
    } else {
        return (FUN_8c0be7d8(((((struct o14_int *)0x8C1B77FC)->v)), (a4 + 0x12C), 0x1, 1.0f));
    }
    return t27;
}

int gdFsGetDirEnt(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t7;
    register int t4;
    register int t6;
    register int t3;
    register int t5;
    register int t12;
    register int t15;
    register int t27;
    register int t8;
    int t9;
    int t17;
    register int t23;
    int t24;
    register int t25;
    int t26;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    t27 = 0x0;
    if ((*(int *)((a6 + 0x8))) != a5) {
        *(unsigned int *)((a6 + 0x8)) = (*(int *)(((int)stk + 0)));
        t3 = *(int *)((a6 + 0x4));
        *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 4))) + 0x800);
        t4 = a7;
        t5 = (a6 + 0x10);
        t7 = 0x0;
        for (;;) {
            if ((int)t4 <= 0) {
                *(unsigned int *)((a6 + 0x0)) = t7;
                if ((t7 == t3) && ((t4 != 0) && ((t4 != 0x800) || ((t8 = *(int *)(((int)stk + 8)), (unsigned int)t6 < (unsigned int)t8) && (t9 = *(signed char *)((t6 + 0x0)), t9 != 0))))) {
                    *(unsigned int *)((a6 + 0x8)) = 0x0;
                    return 0xFFFFFFF4;
                }
                return 0x0;
            }
            t12 = gdFsReadWG((*(int *)(((int)stk + 0))), 0x1, (*(int *)(((int)stk + 4))));
            if (t12 != 0) {
                break;
            }
            t6 = (*(int *)(((int)stk + 4)));
            if ((int)t7 < (int)t3) {
                for (;;) {
                    t15 = gdFsGet1DirEnt(t6, t5);
                    if (t15 != 0) {
                        if ((t7 == 0) && (t17 = *(int *)((t5 + 0x4)), t17 != t4)) {
                            t4 = (*(int *)((t5 + 0x4)));
                        }
                        t6 = (t6 + t15);
                        t5 = (t5 + 0x2C);
                        t7 = (t7 + 0x1);
                        if (((unsigned int)t6 < (unsigned int)(*(int *)(((int)stk + 8)))) && ((int)t7 < (int)t3)) continue;
                        break;
                    }
                    break;
                }
                if ((int)t7 < (int)t3) {
                    t4 = (t4 - 0x800);
                    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x1);
                    continue;
                }
                *(unsigned int *)((a6 + 0x0)) = t7;
                if ((t7 == t3) && ((t4 != 0) && ((t4 != 0x800) || ((t23 = *(int *)(((int)stk + 8)), (unsigned int)t6 < (unsigned int)t23) && (t24 = *(signed char *)((t6 + 0x0)), t24 != 0))))) {
                    *(unsigned int *)((a6 + 0x8)) = 0x0;
                    return 0xFFFFFFF4;
                }
                return 0x0;
            }
            *(unsigned int *)((a6 + 0x0)) = t7;
            if ((t7 == t3) && ((t4 != 0) && ((t4 != 0x800) || ((t25 = *(int *)(((int)stk + 8)), (unsigned int)t6 < (unsigned int)t25) && (t26 = *(signed char *)((t6 + 0x0)), t26 != 0))))) {
                *(unsigned int *)((a6 + 0x8)) = 0x0;
                return 0xFFFFFFF4;
            }
            return 0x0;
        }
        *(unsigned int *)((a6 + 0x8)) = 0x0;
        return t12;
    }
    return t27;
}

int FUN_8c0e00b4(int a4)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;

    (((struct o70_float *)(a4))->v) = (((((((struct o9C_float *)(a4))->v)) * ((((struct o88_float *)(a4))->v)))) + ((((struct o70_float *)(a4))->v)));
    (((struct o78_float *)(a4))->v) = (((((((struct oA4_float *)(a4))->v)) * ((((struct o88_float *)(a4))->v)))) + ((((struct o78_float *)(a4))->v)));
    (((struct o74_float *)(a4))->v) = (((((struct o74_float *)(a4))->v)) + ((((struct o8C_float *)(a4))->v)));
    (((struct o8C_float *)(a4))->v) = (((((struct o8C_float *)(a4))->v)) - 0.200000003f);
    if (-2.0f > ((((struct o8C_float *)(a4))->v))) {
        (((struct o8C_float *)(a4))->v) = -2.0f;
    }
    (((struct o90_uint *)(a4))->v) = (((((struct o90_int *)(a4))->v)) + 0x500);
    (((struct o94_uint *)(a4))->v) = (((((struct o94_int *)(a4))->v)) + 0x800);
    (((struct o98_uint *)(a4))->v) = (((((struct o98_int *)(a4))->v)) + 0x1000);
    u0 = (((struct o70_float *)(a4))->v);
    u1 = (((struct o7C_float *)(a4))->v);
    u2 = (((struct o78_float *)(a4))->v);
    u3 = (((struct o84_float *)(a4))->v);
    u4 = ((u2 - u3) * (u2 - u3));
    if (!(9.0f > ((((u0 - u1) * (u0 - u1))) + u4))) {
        t0 = (((struct o6E_short *)(a4))->v);
        (((struct o6E_ushort *)(a4))->v) = (t0 + 0x1);
        t1 = 0x6E;
        if ((unsigned int)(unsigned short)(t0 + 0x1) > (unsigned int)0x7D) {
            (((struct o6C_ushort *)(a4))->v) = 0x2;
            t1 = 0x6C;
        }
        return t1;
    } else {
        (((struct o6C_ushort *)(a4))->v) = 0x2;
        return 0x6C;
    }
    return t0;
}

int FUN_8c0af4b8(int a4)
{
    (((struct o10C_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B73AC)->v));
    (((struct o110_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B73AC)->v));
    (((struct o114_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B73AC)->v));
    (((struct o124_uint *)(a4))->v) = 0x8C1B73B8;
    (((struct o16C_uint *)(a4))->v) = 0x8C1CB2D8;
    (((struct o170_uint *)(a4))->v) = 0x8C1CB2F0;
    (((struct o150_uint *)(a4))->v) = 0x0;
    (((struct o14C_uint *)(a4))->v) = 0x0;
    (((struct o148_uint *)(a4))->v) = 0x0;
    (((struct o13C_float *)(a4))->v) = 0.0f;
    (((struct o140_float *)(a4))->v) = 0.0f;
    (((struct oCC_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x100;
    (((struct o120_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7D8C)->v));
    (((struct o164_uint *)(a4))->v) = 0x8C0AF60C;
    (((struct o168_uint *)(a4))->v) = 0x0;
    (((struct oBC_uint *)(a4))->v) = 0x8C1B8800;
    (((struct o118_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7D8C)->v));
    (((struct o11C_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B7D8C)->v));
    (((struct o138_uint *)(a4))->v) = 0x0;
    (((struct o100_uint *)(a4))->v) = 0x8C1CB2D4;
    (((struct o130_uint *)(a4))->v) = (((int (*)(int, int, int, int))(FUN_8c0be07c))(((((struct o110_int *)(a4))->v)), ((((struct oC_int *)0x8C1B73AC)->v)), 0x1, 0x8C0BE07C));
    (((struct o134_uint *)(a4))->v) = (((int (*)(int, int, int))(FUN_8c0be07c))(((((struct o110_int *)(a4))->v)), ((((struct oC_int *)0x8C1B73AC)->v)), 0x1));
    return 0x134;
}

int FUN_8c0be0cc(int a4, int a5)
{
    register int t4;
    register int t3;
    register int t0;
    register int t1;
    register int t2;

    t0 = (((a5 << 2) << 2) + 0x8);
    if ((unsigned int)a5 > (unsigned int)0x0) {
        t1 = (((a5 << 2) << 2) + 0x8);
        t2 = 0x0;
        if ((unsigned int)a5 > (unsigned int)0x2) {
            t3 = 0x0;
            t4 = (((a5 << 2) << 2) + 0x8);
            for (;;) {
                t4 = (t4 + (((a4 << 1) + a4) << 2));
                t4 = (t4 + (((a4 << 1) + a4) << 2));
                t4 = (t4 + (((a4 << 1) + a4) << 2));
                t4 = (t4 + (((a4 << 1) + a4) << 2));
                t4 = (t4 + (((a4 << 1) + a4) << 2));
                t3 = (t3 + 0x2);
                t4 = (t4 + (((a4 << 1) + a4) << 2));
                if ((unsigned int)(a5 - 2) <= (unsigned int)t3) {
                    break;
                }
            }
            t1 = t4;
            t2 = t3;
        }
        t3 = t2;
        t2 = t1;
        for (;;) {
            if ((unsigned int)a5 <= (unsigned int)t3) {
                break;
            }
            t2 = (t2 + (((a4 << 1) + a4) << 2));
            t2 = (t2 + (((a4 << 1) + a4) << 2));
            t2 = (t2 + (((a4 << 1) + a4) << 2));
            t3 = (t3 + 0x1);
        }
        t0 = t2;
    }
    t1 = syMalloc(t0);
    t2 = 0x0;
    if (t1 != 0) {
        jtZeroMemory(t1, t0);
        *(unsigned short *)((t1 + 0x0)) = 0x7;
        *(unsigned short *)((t1 + 0x2)) = a4;
        *(unsigned int *)((t1 + 0x4)) = (t1 + 0x8);
        if ((unsigned int)a5 > (unsigned int)0x0) {
            t0 = ((t1 + 0x8) + ((a5 << 2) << 2));
            t3 = (t1 + 0x8);
            t4 = 0x0;
            for (;;) {
                *(unsigned int *)((t3 + 0x4)) = t0;
                t4 = (t4 + 0x1);
                t0 = (t0 + (((a4 << 1) + a4) << 2));
                *(unsigned int *)((t3 + 0x8)) = t0;
                t0 = (t0 + (((a4 << 1) + a4) << 2));
                *(unsigned int *)((t3 + 0xC)) = t0;
                t0 = (t0 + (((a4 << 1) + a4) << 2));
                t3 = (t3 + 0x10);
                if ((unsigned int)a5 <= (unsigned int)t4) {
                    break;
                }
            }
        }
        return t1;
    }
    return t2;
}

int FUN_8c07c628(int a4, int a5)
{
    register int t2;
    register int t3;
    register int t4;

    FUN_8c0c7b00(0x8C1B7574, a4, a5);
    FUN_8c0c7b00(0x8C1B7578, a4, a5);
    t2 = 0x0;
    t3 = 0x8C1B757C;
    t4 = 0x0;
    for (;;) {
        if ((*(int *)((t2 + 0x8C1B757C))) == 0) {
            break;
        }
        FUN_8c0c7b20((*(int *)0x8C1B7574), t3, a4, a5);
        t3 = (t3 + 0x4);
        t2 = (t2 + 0x4);
        t4 = (t4 + 0x1);
    }
    FUN_8c0c7b00(0x8C1B760C, a4, a5);
    FUN_8c0c7b00(0x8C1B7610, a4, a5);
    FUN_8c0c7b20(((((struct o0_int *)0x8C1B760C)->v)), 0x8C1B7614, a4, a5);
    FUN_8c0c7b00(0x8C1B7618, a4, a5);
    FUN_8c0c7b00(0x8C1B761C, a4, a5);
    FUN_8c0c7b20(((((struct oC_int *)0x8C1B760C)->v)), 0x8C1B7620, a4, a5);
    FUN_8c0c7b00(0x8C1B7624, a4, a5);
    return (FUN_8c0c7b00(0x8C1B7628, a4, a5));
}

int FUN_8c085164(int a4)
{
    register int t1;
    register int t0;

    if (((((struct oE8_float *)(a4))->v)) == 14.0f) {
        t0 = (((struct o124_int *)(a4))->v);
        if (t0 != 0) {
            FUN_8c0b408c(t0);
        }
        (((struct o124_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xC0000));
        FUN_8c085b00(a4);
    }
    if (((((struct o90_int *)(a4))->v)) == 0) {
        (((struct oD4_uint *)(a4))->v) = (*(int *)0x8C1B79BC);
        (((struct oE8_float *)(a4))->v) = 0.0f;
        (((struct oDC_uint *)(a4))->v) = 0x0;
        (((struct o98_uint *)(a4))->v) = (((((struct o98_int *)(a4))->v)) + ((((struct oA4_int *)(a4))->v)));
        (((struct o90_uint *)(a4))->v) = (((((struct o90_int *)(a4))->v)) + 0x1);
        return 0x90;
    } else {
        t1 = FUN_8c0be7d8(((((struct oD4_int *)(a4))->v)), (a4 + 0xE8), 0x1, 1.0f);
        t0 = t1;
        if (t1 != 0) {
            t1 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
            (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x80000);
            return 0xD0;
        }
    }
    return t0;
}

float FUN_8c08452c(int a4, int a5, int a6, int a7)
{
    int t0;
    register float u1;
    register float u0;
    register int t1;
    register float u2;

    t0 = (((struct o84_int *)(a4))->v);
    if ((t0 != 4) && (t0 != 5)) {
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x110000);
        (((struct oCC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x8C083280;
        (((struct o84_uint *)(a4))->v) = ((((struct o88_int *)(a4))->v));
    } else {
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        u0 = (((struct o84_float *)(t0))->v);
        if (u0 != 0.0f) {
            (((struct o84_float *)(t0))->v) = (u0 - (*(float *)0x8C1BA4DC));
            t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
            u0 = (((struct o84_float *)(t0))->v);
            if (0.0f > u0) {
                (((struct o84_float *)(t0))->v) = 0.0f;
            }
            u1 = u0;
        }
        t0 = (((struct o6C_int *)(a4))->v);
        t1 = (((struct o6C_int *)(t0))->v);
        u0 = u1;
        if ((((((struct oD0_int *)(t1))->v)) & 0x80) == 0) {
            u1 = (((struct o84_float *)(t1))->v);
            u2 = u1;
            if (u1 == 0.0f) {
                u1 = (((struct o88_float *)(t1))->v);
                if (u1 == 0.0f) {
                    (((struct oCC_uint *)(t0))->v) = 0x0;
                }
                u2 = u1;
            }
            u0 = u2;
        }
        u1 = u0;
    }
    return u1;
}

int FUN_8c07c9dc(int a4, float f4)
{
    int stk[8];
    register int t2;
    register int t5;
    register int t8;

    FUN_8c07563c(a4, f4);
    t2 = *(int *)(((a4 + 0x6C) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o6C_int *)(a4))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((a4 + 0x6C) + 0x8)));
    t5 = *(int *)((((int)stk + 0) + 0x4));
    (((struct oE0_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0xE0) + 0x4)) = t5;
    *(unsigned int *)(((a4 + 0xE0) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t8 = *(int *)((((int)stk + 0) + 0x4));
    (((struct oD4_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0xD4) + 0x4)) = t8;
    *(unsigned int *)(((a4 + 0xD4) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    (((struct o218_uint *)(a4))->v) = 0x0;
    (((struct oCC_uint *)(a4))->v) = 0x1;
    (((struct o204_uint *)(a4))->v) = 0x14;
    (((struct o1E4_float *)(a4))->v) = 0.0f;
    (((struct o1EC_float *)(a4))->v) = 0.0f;
    (((struct o1E8_float *)(a4))->v) = 0.0f;
    (((struct o20C_float *)(a4))->v) = 0.0f;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o78_uint *)(a4))->v) = 0x0;
    return 0x78;
}

int FUN_8c09c258(int a4)
{
    (((struct oD8_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B7784)->v));
    (((struct oDC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7784)->v));
    (((struct oE0_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7784)->v));
    (((struct o120_uint *)(a4))->v) = 0x0;
    (((struct o11C_uint *)(a4))->v) = 0x0;
    (((struct o118_uint *)(a4))->v) = 0x0;
    (((struct o100_float *)(a4))->v) = 0.0f;
    (((struct o108_float *)(a4))->v) = 0.0f;
    (((struct o104_float *)(a4))->v) = 0.0f;
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct oE8_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7D8C)->v));
    (((struct oE4_uint *)(a4))->v) = ((((struct o20_int *)0x8C1B7D8C)->v));
    (((struct oFC_uint *)(a4))->v) = 0x0;
    (((struct oF8_uint *)(a4))->v) = (FUN_8c0be07c(((((struct oDC_int *)(a4))->v)), ((((struct oC_int *)0x8C1B7784)->v)), 0x1, 0x8C0BE07C));
    (((struct o124_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o12C_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, 0x8C1C9CF4));
    return 0x12C;
}

int FUN_8c0b0434(int a4, int a5)
{
    register int t5;
    register int t4;
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t6;

    t0 = *(int *)((a5 + 0x10));
    (((struct oE8_uint *)(a4))->v) = 0x0;
    t1 = t0;
    t0 = 0x0;
    t2 = 0x0;
    for (;;) {
        t3 = (((struct oBC_int *)(a4))->v);
        if ((unsigned int)t3 <= (unsigned int)t2) {
            break;
        }
        t4 = (FUN_8c06dbb0());
        t5 = (_jtActionSet(a4, 0x8C0B0550, 0x0, 0x8C0B04F8, 0x8C0B0524, 0xE0, t4, 0x0));
        t4 = 0x0;
        (((struct oCC_uint *)(t5))->v) = a4;
        (((struct oC4_uint *)(t5))->v) = t4;
        (((struct oC8_uint *)(t5))->v) = t4;
        (((struct oC0_uint *)(t5))->v) = t5;
        if (t2 == 0) {
            t4 = t5;
            t4 = (t4 + 0x6C);
            (((struct oE8_uint *)(a4))->v) = t4;
        }
        if (t0 != 0) {
            t4 = t5;
            t4 = (t4 + 0x6C);
            (((struct o5C_uint *)(t0))->v) = t4;
            (((struct oC4_uint *)(t5))->v) = t0;
        }
        t5 = (t5 + 0x6C);
        (((struct o40_uint *)(t5))->v) = t2;
        t0 = t5;
        t4 = (*(int *)((t1 + 0x0)));
        t2 = (t2 + 0x1);
        t6 = *(int *)((t1 + 0x4));
        *(unsigned int *)((t5 + 0x0)) = t4;
        *(unsigned int *)((t5 + 0x4)) = t6;
        *(unsigned int *)((t5 + 0x8)) = (*(int *)((t1 + 0x8)));
        t1 = (t1 + 0xC);
    }
    return t3;
}

int FUN_8c270098(int a4)
{
    register int t0;
    register int t1;
    register int t3;
    register float u4;
    register float u5;
    register float u6;
    register int t4;
    register int t5;
    register int t6;
    register int t2;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u7;
    float u18[4];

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
        u5 = *(float *)(((t3 + 0x0) + 4));
        t3 = (t3 + 0x8);
        u6 = *(float *)((t3 + 0x0));
        u7 = *(float *)(((t3 + 0x0) + 4));
        t3 = (t3 + 0x8);
        u18[0] = u4;
        u18[1] = u5;
        u18[2] = u6;
        u18[3] = u7;
        _builtin_ftrv(u18, u18);
        t6 = (t6 + 0x10);
        _builtin_prefetch((void *)t6);
        t0 = (t0 + 0x40);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u6;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u5;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u4;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        _builtin_prefetch((void *)t0);
        t0 = (t0 - 4);
        *(float *)(((t0 - 0x4) + 0x0)) = u18[2];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u18[1];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u18[0];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = (1.0f / u18[2]);
        t0 = (t0 - 0x4);
        u4 = (u18[1] * u1);
        u5 = u3;
        u5 = u5 + ((1.0f / u18[2])) * u4;
        u4 = (u18[0] * u0);
        u6 = u2;
        u6 = u6 + ((1.0f / u18[2])) * u4;
        *(float *)(((t0 - 0x4) + 0x0)) = u5;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u6;
        t0 = (t0 - 0x4);
        t4 = (t4 + (((1.0f > u18[2])) ? 1 : 0));
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = (((1.0f > u18[2])) ? 1 : 0);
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

int FUN_8c07e320(int a4)
{
    register int t0;
    register int t2;
    register int t4;
    register int t1;

    FUN_8c075130(a4);
    t0 = (((struct oA8_int *)(a4))->v);
    if ((t0 & 0x2) != 0) {
        (((struct oCC_uint *)(a4))->v) = 0x4;
        return 0xCC;
    } else {
        if ((t0 & 0x2000) != 0) {
            (((struct oCC_uint *)(a4))->v) = 0x17;
            (((struct o204_uint *)(a4))->v) = 0x17;
            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xF7FFFFFF);
            (((struct o84_float *)(a4))->v) = 0.0f;
            t0 = 0xA8;
        } else {
            FUN_8c078b70(a4);
            t2 = (((struct oA8_int *)(a4))->v);
            t0 = (t2 & 0x40);
            if ((t2 & 0x40) != 0) {
                t2 = (a4 + 0x84);
                if (((((struct o84_float *)(a4))->v)) == 0.0f) {
                    t4 = rand();
                    t2 = 0x8C07E3D4;
                    if (0.00200000009f > ((float)t4 / 32768.0f)) {
                        (((struct oCC_uint *)(a4))->v) = 0x14;
                        t2 = 0xCC;
                    }
                }
                t0 = t2;
            }
        }
        return t0;
    }
    return t1;
}

int FUN_8c099338(int a4)
{
    register int t1;
    register int t3;
    register int t0;

    if ((unsigned char)(*(signed char *)((a4 + 0x115))) == 0) {
        (((struct o138_uint *)(a4))->v) = (*(int *)0x8C1B7658);
        (((struct o158_float *)(a4))->v) = 0.0f;
        (((struct o150_uint *)(a4))->v) = (*(int *)0x8C1B76AC);
        (((struct o168_float *)(a4))->v) = 0.0f;
        (((struct o115_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x115))) + 0x1);
        return 0x115;
    } else {
        t1 = FUN_8c0be7d8(((((struct o138_int *)(a4))->v)), (a4 + 0x158), 0x1, 1.0f);
        if (t1 != 0) {
            (((struct o116_uchar *)(a4))->v) = 0xA;
        }
        t1 = (((struct o150_int *)(a4))->v);
        t0 = t1;
        if (t1 != 0) {
            t3 = *(short *)((t1 + 0x2));
            t1 = ((unsigned short)t3 - 1);
            if (!((float)((unsigned short)t3 - 1) > ((((struct o168_float *)(a4))->v)))) {
                (((struct o150_uint *)(a4))->v) = 0x0;
                t1 = 0x150;
            }
            return t1;
        }
    }
    return t0;
}

int FUN_8c28898c(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
    int stk[1];
    register int t3;

    *(unsigned int *)(((int)stk + 0)) = a4;
    if (_builtin_tas((char *)(*(int *)0x8C28AA1C)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C2A71A8);
        return 0xFFFFFFFE;
    }
    t3 = mpdrv_set_bwrite_ns((*(int *)(((int)stk + 0))), a5, a6, a7, a8, a9, a10);
    if ((int)t3 > 0) {
        kdSetCallback((*(int *)(((int)stk + 0))), a11, t3);
    }
    *(unsigned char *)(((*(int *)0x8C28AA1C) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
        kdRecvFrame();
    }
    return t3;
}

int FUN_8c0fb66c(int a4)
{
    int t0;
    register int t1;

    FUN_8c0fc234(a4);
    if ((((((struct o16C_int *)(a4))->v)) == 0) && (t0 = (((struct o160_int *)(a4))->v), t0 == 0)) {
        if (0.0f > ((((struct oEC_float *)(a4))->v))) {
            (((struct o160_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(a4))->v)) + 0x6C), 0x150002));
            (((struct o16C_uint *)(a4))->v) = 0x1;
        }
    }
    t0 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = (t0 & 0x80);
    if ((t0 & 0x80) == 0) {
        (((struct o70_uint *)(a4))->v) = 0xF;
        (((struct o140_uint *)(a4))->v) = 0xB;
        (((struct oEC_float *)(a4))->v) = 0.0f;
        (((struct o88_float *)(((((struct o6C_int *)(a4))->v))))->v) = 0.0f;
        return 0x88;
    }
    return t1;
}

int FUN_8c2808b6(int a4)
{
    register int t2;
    register int t3;

    t2 = FUN_8c27fd4a(((((struct o0_int *)0x8C2AF1B0)->v)), ((((struct o4_int *)0x8C2AF1B0)->v)), a4);
    if ((int)t2 >= 0) {
        t3 = (((struct o0_int *)0x8C2AF1B0)->v);
        kmSetPixelClipping(0x0, 0x0, ((*(int *)(((((((t2 << 2) << 2) + t2) << 2) + t3) + 0x24))) - 1), ((*(int *)(((((((t2 << 2) << 2) + t2) << 2) + t3) + 0x28))) - 1));
        kmRenderTexture(((((((t2 << 2) << 2) + t2) << 2) + ((((struct o0_int *)0x8C2AF1B0)->v))) + 0x18));
        return kmSetPixelClipping(0x0, 0x0, (((((struct o0_int *)0x8C32FDF8)->v)) - 1), (((((struct o4_int *)0x8C32FDF8)->v)) - 1));
    }
    return t2;
}

int FUN_8c074158(int a4)
{
    register int t0;
    int t1;
    register int t4;
    int t3;
    register int t2;

    t4 = (((struct o6C_int *)(a4))->v);
    if ((((((struct oEC_int *)(t4))->v)) == 0) && ((t0 = (((struct oD0_int *)(t4))->v), (t0 & 0x2) != 0) && (t1 = (((struct oC0_int *)(t4))->v), t2 = *(int *)(((t1 << 2) + 0x8C2C754C)), t2 != 0))) {
        t0 = t2;
        for (;;) {
            t1 = *(int *)((t0 + 0x0));
            if ((t1 != t4) && (t3 = (((struct oD0_int *)(t1))->v), (t3 & 0x2) != 0)) {
                break;
            }
            t0 = (*(int *)((t0 + 0x4)));
            if (t0 == 0) {
                t0 = 0xD0;
                t1 = *(int *)((t4 + t0));
                if ((t1 & 0x2) != 0) {
                    (((struct o70_uint *)(a4))->v) = 0x2;
                    t2 = (((struct o6C_int *)(a4))->v);
                    *(unsigned int *)((t2 + t0)) = ((*(int *)((t2 + t0))) | 0x8);
                    return t0;
                }
                return (t1 & 0x2);
            }
        }
        (((struct oD0_uint *)(t4))->v) = (((((struct oD0_int *)(t4))->v)) & 0xFFFFFFFD);
        return 0xD0;
    }
    t0 = (((struct oD0_int *)(t4))->v);
    t1 = (t0 & 0x2);
    if ((t0 & 0x2) != 0) {
        (((struct o70_uint *)(a4))->v) = 0x2;
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x8);
        return 0xD0;
    }
    return t1;
}

int kdGetDriverMode(int a4)
{
    if (a4 != 1) {
        if (a4 != 2) {
            if (a4 != 4) {
                if (a4 != 3) {
                    if (a4 != 6) {
                        if (a4 != 5) {
                            if (a4 != 0) {
                                if (a4 != 7) {
                                    if (a4 != 8) {
                                        if (a4 != 9) {
                                            return 0xFFFFFFFF;
                                        }
                                        return mpdrv_get_autoflash();
                                    }
                                    return mpdrv_get_gunmode();
                                }
                                return mpdrv_get_rootplay();
                            }
                            return mpdrv_get_optimize();
                        }
                        return mpdrv_get_swapmode();
                    }
                    return mpdrv_get_debugmode();
                }
                return mpdrv_get_speed();
            }
            return mpdrv_get_dreqcount();
        }
        return mpdrv_get_timeout();
    }
    return mpdrv_get_nopcount();
}

int FUN_8c08c390(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    if ((t1 & 0x100) != 0) {
        (((struct oD0_uint *)(t0))->v) = (t1 | 0x20);
    } else {
        t1 = FUN_8c06e680(t0, 0xD0, a6, ((((struct o40_float *)(((((struct o7C_int *)(a4))->v))))->v)));
        if (t1 == 0) {
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x20);
        } else {
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFFFEF);
        }
    }
    (((struct o70_uint *)(a4))->v) = 0x9;
    return 0x70;
}

int FUN_8c0e02e4(int a4, int a5)
{
    FUN_8c0c7b00(0x8C1B7C30, a4, a5);
    FUN_8c0c7b00(0x8C1B7C3C, a4, a5);
    FUN_8c0c7b00(0x8C1B7C48, a4, a5);
    FUN_8c0c7b00(0x8C1B7C54, a4, a5);
    FUN_8c0c7b20((*(int *)0x8C1B7C30), 0x8C1B7C98, a4, a5);
    FUN_8c0c7b20((*(int *)0x8C1B7C30), 0x8C1B7C9C, a4, a5);
    return (FUN_8c0c7b20((*(int *)0x8C1B7C30), 0x8C1B7CA0, a4, a5));
}

int kdDevGetStorageInfo(int a4, int a5)
{
    register int t0;

    t0 = kdDevGetFD(a5, 0x2);
    if (t0 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned short *)((a4 + 0x0)) = ((unsigned char)(*(signed char *)((t0 + 0x0))) + 0x1);
    *(unsigned short *)((a4 + 0x2)) = (((((unsigned char)(*(signed char *)((t0 + 0x1))) + 0x1) << 2) << 2) << 1);
    *(unsigned short *)((a4 + 0x4)) = (((unsigned int)((unsigned int)(unsigned char)(*(signed char *)(((t0 + 0x2) + 0x0))) >> 2) >> 2) & 0xF);
    *(unsigned short *)((a4 + 0x6)) = ((unsigned char)(*(signed char *)(((t0 + 0x2) + 0x0))) & 0xF);
    *(unsigned short *)((a4 + 0x8)) = (((unsigned int)(unsigned char)(*(signed char *)((t0 + 0x3))) >> 7) & 0x1);
    return 0x0;
}
