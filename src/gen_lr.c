/* Straight-line functions with calls and guards (batch gen_lr): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o100_float { char p[0x100]; float v; };
struct o104_float { char p[0x104]; float v; };
struct o108_int { char p[0x108]; int v; };
struct o10B4_int { char p[0x10B4]; int v; };
struct o10C_float { char p[0x10C]; float v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o110_float { char p[0x110]; float v; };
struct o114_float { char p[0x114]; float v; };
struct o114_uint { char p[0x114]; unsigned int v; };
struct o11C_int { char p[0x11C]; int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o124_float { char p[0x124]; float v; };
struct o130_int { char p[0x130]; int v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o150_float { char p[0x150]; float v; };
struct o15C_float { char p[0x15C]; float v; };
struct o164_float { char p[0x164]; float v; };
struct o164_int { char p[0x164]; int v; };
struct o168_int { char p[0x168]; int v; };
struct o174_int { char p[0x174]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1B0_int { char p[0x1B0]; int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1B8_int { char p[0x1B8]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C4_int { char p[0x1C4]; int v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1D0_uint { char p[0x1D0]; unsigned int v; };
struct o1D4_uint { char p[0x1D4]; unsigned int v; };
struct o1D8_int { char p[0x1D8]; int v; };
struct o1D8_uint { char p[0x1D8]; unsigned int v; };
struct o1DC_int { char p[0x1DC]; int v; };
struct o1DC_uint { char p[0x1DC]; unsigned int v; };
struct o1E0_uint { char p[0x1E0]; unsigned int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1E4_uint { char p[0x1E4]; unsigned int v; };
struct o1E8_float { char p[0x1E8]; float v; };
struct o1EC_float { char p[0x1EC]; float v; };
struct o1EC_uint { char p[0x1EC]; unsigned int v; };
struct o1F8_float { char p[0x1F8]; float v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_int { char p[0x204]; int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o20C_float { char p[0x20C]; float v; };
struct o214_short { char p[0x214]; short v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24C_int { char p[0x24C]; int v; };
struct o26_uchar { char p[0x26]; unsigned char v; };
struct o260_int { char p[0x260]; int v; };
struct o260_uint { char p[0x260]; unsigned int v; };
struct o270_uint { char p[0x270]; unsigned int v; };
struct o274_int { char p[0x274]; int v; };
struct o274_uint { char p[0x274]; unsigned int v; };
struct o278_uint { char p[0x278]; unsigned int v; };
struct o27C_uint { char p[0x27C]; unsigned int v; };
struct o280_uint { char p[0x280]; unsigned int v; };
struct o285_uchar { char p[0x285]; unsigned char v; };
struct o286_uchar { char p[0x286]; unsigned char v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C4_float { char p[0x3C4]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o4E0_uint { char p[0x4E0]; unsigned int v; };
struct o4E4_uint { char p[0x4E4]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_int { char p[0x58]; int v; };
struct o58_short { char p[0x58]; short v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5A_short { char p[0x5A]; short v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_float { char p[0x60]; float v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_float { char p[0x64]; float v; };
struct o64_int { char p[0x64]; int v; };
struct o68_float { char p[0x68]; float v; };
struct o68_int { char p[0x68]; int v; };
struct o68_short { char p[0x68]; short v; };
struct o6A_short { char p[0x6A]; short v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6F4_int { char p[0x6F4]; int v; };
struct o6F4_uint { char p[0x6F4]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uchar { char p[0x70]; unsigned char v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o74_ushort { char p[0x74]; unsigned short v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o78_int { char p[0x78]; int v; };
struct o78_short { char p[0x78]; short v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o78_ushort { char p[0x78]; unsigned short v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o86_short { char p[0x86]; short v; };
struct o86_ushort { char p[0x86]; unsigned short v; };
struct o88_int { char p[0x88]; int v; };
struct o884_uint { char p[0x884]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA6_short { char p[0xA6]; short v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oD8_int { char p[0xD8]; int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE0_float { char p[0xE0]; float v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE8_float { char p[0xE8]; float v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_float { char p[0xFC]; float v; };
struct oFC_int { char p[0xFC]; int v; };
int EnemyLibCalcAngle(int, int, int);
int EnemyLibSubAngle(int, int);
int FUN_8c02094c(int);
int FUN_8c020958(int);
int FUN_8c02bee8(void);
int FUN_8c038f64(int);
int FUN_8c039ad0(void);
int FUN_8c03cdac(int);
int FUN_8c03fe0c(int, int);
int FUN_8c051098(int);
int FUN_8c052a68(int);
int FUN_8c052b38(int, int);
int FUN_8c052dbc(int);
int FUN_8c059910(int);
int FUN_8c05b53c(int);
int FUN_8c05d118(int);
int FUN_8c05d14c(int);
int FUN_8c05d32c(int);
int FUN_8c05df7c(void);
int FUN_8c06db1c(int, int);
float FUN_8c06ddbc(int, float);
int FUN_8c06def0(int, float, float);
int FUN_8c06e274(int, int);
int FUN_8c06e37c(int, int, int, float);
int FUN_8c06e438(void);
int FUN_8c06e60c(int, int, int, int);
int FUN_8c06fe18(int);
float FUN_8c0722dc(int);
int FUN_8c072738(int);
int FUN_8c072b7c(int);
int FUN_8c072c08(int);
int FUN_8c08186c(int, int);
int FUN_8c089468(int, int, int, int, int);
int FUN_8c095498(int);
int FUN_8c0963fc(int, int, int, int, int);
int FUN_8c09643c(int, int, int);
int FUN_8c09d280(int);
int FUN_8c0a4b30(int);
int FUN_8c0a4bec(int);
int FUN_8c0a7040(int, int, int, int);
int FUN_8c0a70e0(int, int, int, int, float);
int FUN_8c0a878c(int);
int FUN_8c0a8bdc(int);
int FUN_8c0a8e94(int);
int FUN_8c0a9208(int);
int FUN_8c0a95a4(int);
int FUN_8c0aa25c(int);
int FUN_8c0b2c44(int);
int FUN_8c0b2ed0(int);
int FUN_8c0b408c(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0b9c24(int, int, int, int, float);
int FUN_8c0badc4(int);
int FUN_8c0bafc8(int, int, int, int);
int FUN_8c0bc634(int, int, int, int, float, float, float);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0be858(int, int, int, float, float, float);
int FUN_8c0c1194(int, int, int);
int FUN_8c0c1688(void);
int FUN_8c0c1704(void);
int FUN_8c0c3720(void);
int FUN_8c0c42f8(void);
int FUN_8c0c45cc(void);
int FUN_8c0c7b00(int, int, int);
int FUN_8c0c7b20(int, int, int, int);
int FUN_8c0dbc34(int);
int FUN_8c0dfa88(void);
int FUN_8c0e125c(int);
int FUN_8c0e6e64(int);
int FUN_8c0f0940(int, int);
int FUN_8c0fb758(int);
int FUN_8c0fc0c0(int, float);
int FUN_8c0fc0f4(int);
int FUN_8c0fc148(int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c220bc8(void);
int FUN_8c27a468(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int SJMEM_Unlock(int, int);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_prefetch(void *);
extern int _builtin_tas(char *);
int asmEnemyLibAngleSupple(int, int, int);
#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}
int jtCalcPoint(int, int);
int jtClippingVisibleBall(int, int, float, float);
int kdRecvFrame(void);
int kdSetCallback(int, int, int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_make_exdevicedata(int, int, int, int, int);
int mpdrv_make_rootdevicedata(int, int, int, int);
int mpdrv_set_dreq_ns(int);
int mwlSbCalcNumTrans(int, int, int);
int mwlSbReplaceDat(int, int, int, int);
int njControl3D(int);
float njDistanceP2P(float);
int njSetTexture(int);
int njTranslateEx(int);
int rand(void);
int sdMemBlkGetTransferMode(int);
int sdMemBlkSetTransferMode(int);
int syFree(int);
int thunk_FUN_8c03de18(int);
int FUN_8c09c540(int a4, int a5);
int FUN_8c07e5dc(int a4);
int FUN_8c071bf4(int a4);
int FUN_8c0a6c08(int a4);
float FUN_8c071810(int a4, int a5, int a6, int a7);
int mpdrv_make_devicedata(int a4, int a5);
int FUN_8c082c14(int a4);
int FUN_8c0ad9bc(int a4, int a5);
int FUN_8c08da20(int a4);
int FUN_8c078220(int a4);
int FUN_8c094e70(int a4);
int FUN_8c020a08(int a4);
int FUN_8c076dd8(int a4);
int FUN_8c089a20(int a4, int a5, int a6);
int FUN_8c09cad4(int a4);
int FUN_8c08cf48(int a4);
int FUN_8c0a8094(int a4);
void FUN_8c220de0(int a4, int a5, int a6, int a7);
int FUN_8c27025c(int a4);
int FUN_8c07c710(int a4, int a5);
int FUN_8c0859f0(int a4);
int FUN_8c220b24(int a4, int a5);
int FUN_8c076394(int a4, int a5);
int FUN_8c06d734(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
float FUN_8c076d40(int a4);
float FUN_8c07870c(int a4);
int FUN_8c02bd14(void);
int FUN_8c0a43b8(int a4);
int FUN_8c0fae24(int a4);
int FUN_8c09cc4c(int a4);
int FUN_8c03a108(int a4);
int FUN_8c09513c(int a4);
int kdSetDeviceRequestEx(int a4, int a5, int a6, int a7);
int FUN_8c07d818(int a4);
int FUN_8c0a5a0c(int a4);
int FUN_8c0a7b48(int a4);
int FUN_8c0fe98c(int a4);
int FUN_8c0fa0ec(int a4);
int FUN_8c0aa1f8(int a4);
int FUN_8c0e0d08(int a4);
int FUN_8c084168(int a4);
float FUN_8c078aac(int a4);

int FUN_8c09c540(int a4, int a5)
{
    register int t0;
    register int t2;
    register int t3;
    register int t1;

    t0 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = (t0 & 0x20);
    if ((t0 & 0x20) != 0) {
    } else {
        t0 = FUN_8c06def0(0x8C1C9C60, ((((struct o0_float *)0x8C1C9C70)->v)), ((((struct o4_float *)0x8C1C9C70)->v)));
        if (t0 == 0) {
            t2 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t2))->v) = (((((struct oD0_int *)(t2))->v)) | 0x10000);
        } else {
            t2 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t2))->v) = (((((struct oD0_int *)(t2))->v)) & 0xFFFEFFFF);
        }
        t2 = (((struct o6C_int *)(a4))->v);
        t3 = (((struct oD0_int *)(t2))->v);
        t1 = (t3 & 0x100);
        if ((t3 & 0x100) == 0) {
            if (t0 != 0) {
                if (t0 == 1) {
                    t0 = (((struct oDC_int *)(a4))->v);
                    FUN_8c0badc4(((*(int *)0x8C2C72EC) - ((((struct o7C_int *)(t2))->v))));
                    FUN_8c0b93c4(((((struct oE8_int *)(a4))->v)), ((((struct oF8_int *)(a4))->v)), 0x6, 0.0f);
                    t2 = t0;
                    t0 = 0x0;
                } else {
                    t2 = ((((struct oE0_int *)(a4))->v));
                    t0 = 0x1;
                }
                t3 = FUN_8c06e274(((((struct o108_int *)(((((struct o6C_int *)(a4))->v))))->v)), (a4 + 0x110));
                if (t3 != 0) {
                    njSetTexture(((((struct o10C_int *)(((((struct o6C_int *)(a4))->v))))->v)));
                    FUN_8c0b93c4(((((struct oBC_int *)(((((struct o108_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v)), ((((struct oF8_int *)(a4))->v)), 0x2, 0.0f);
                }
                njSetTexture(((((struct oD8_int *)(a4))->v)));
                if (((((struct oFC_int *)(a4))->v)) != 0) {
                    FUN_8c0b9c24(t2, ((((struct oF8_int *)(a4))->v)), t0, 0x8C1C9CD4, 0.0f);
                    njSetTexture((*(int *)0x8C1B7D98));
                    FUN_8c06e37c(((((struct oE4_int *)(a4))->v)), ((((struct oFC_int *)(a4))->v)), (*(int *)(((*(int *)0x8C1C9CD4) + 0x8))), ((((struct o10C_float *)(a4))->v)));
                } else {
                    FUN_8c0b93c4(t2, ((((struct oF8_int *)(a4))->v)), t0, 0.0f);
                }
            }
            t0 = (((struct o70_int *)(a4))->v);
            t2 = t0;
            if (t0 == 3) {
                t2 = (FUN_8c09d280(a4));
            }
            return t2;
        }
    }
    return t1;
}

int FUN_8c07e5dc(int a4)
{
    int stk[9];
    register int t3;
    register int t14;
    register int t1;
    register float u38;

    t1 = (((struct o4_int *)0x8C1BA11C)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C1BA11C)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C1BA11C)->v));
    (((struct oCC_uint *)(a4))->v) = 0x15;
    (((struct o204_uint *)(a4))->v) = 0x14;
    t3 = (((struct o274_int *)(a4))->v);
    if (t3 != 0) {
        FUN_8c0b408c(t3);
    }
    (((struct o274_uint *)(a4))->v) = 0x0;
    if ((signed char)(*(signed char *)((a4 + 0x285))) == 0) {
        (((struct o286_uchar *)(a4))->v) = (int)(((float)(rand()) / 32768.0f) * 3.0f);
    } else {
        t14 = *(signed char *)(((a4 + 0x286) + 0x0));
        (((struct o286_uchar *)(a4))->v) = (t14 + 0x1);
        if ((int)(signed char)(t14 + 0x1) >= (int)0x4) {
            (((struct o286_uchar *)(a4))->v) = 0x0;
        }
    }
    (((struct o270_uint *)(a4))->v) = (*(int *)(((((signed char)(*(signed char *)((a4 + 0x286))) << 2) << 2) + 0x8C1BA07C)));
    (((struct o285_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x285))) + 0x1);
    FUN_8c27a9f8();
    njTranslateEx((a4 + 0x6C));
    FUN_8c1045cc((((((struct o7C_int *)(a4))->v)) + 0x8000));
    jtCalcPoint(((((signed char)(*(signed char *)((a4 + 0x286))) << 2) << 2) + 0x8C1BA070), ((int)stk + 0));
    FUN_8c27a8a0();
    (((struct o18_float *)(((int)stk + 0)))->v) = ((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))) - ((((struct o6C_float *)(a4))->v)));
    u38 = (((struct o8_float *)(((int)stk + 0)))->v);
    (((struct o1C_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(((int)stk + 0)))->v)) - (((((struct o70_float *)(a4))->v)) + 10.0f));
    (((struct o20_float *)(((int)stk + 0)))->v) = (u38 - ((((struct o74_float *)(a4))->v)));
    EnemyLibCalcAngle((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x18), 0x8000);
    (((struct o278_uint *)(a4))->v) = (*(int *)(((int)stk + 12)));
    (((struct o27C_uint *)(a4))->v) = (EnemyLibSubAngle((*(int *)(((int)stk + 16))), ((((struct o7C_int *)(a4))->v))));
    (((struct o280_uint *)(a4))->v) = 0x0;
    return 0x280;
}

int FUN_8c071bf4(int a4)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    if (((((struct oEC_int *)(((((struct o6C_int *)(a4))->v))))->v)) == 0) {
        FUN_8c072738(a4);
        t2 = (((struct o6C_int *)(a4))->v);
        (((struct o98_uint *)(t2))->v) = (((((struct o98_int *)(t2))->v)) + 0x1);
    }
    (((struct oA0_float *)(((((struct o6C_int *)(a4))->v))))->v) = (FUN_8c0722dc(a4));
    t2 = (((struct o6C_int *)(a4))->v);
    if (!(0.0f > ((((struct oA0_float *)(t2))->v)))) {
        t3 = FUN_8c06db1c((*(int *)0x8C2C7234), ((((struct oD4_int *)(t2))->v)));
        t2 = (((struct o6C_int *)(a4))->v);
        if (((((struct o8C_int *)(t2))->v)) != t3) {
            (((struct o70_uint *)(a4))->v) = 0x3;
            t3 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t3))->v) = (((((struct oD0_int *)(t3))->v)) & 0xFFFFFFBF);
            t3 = 0xD0;
        } else {
            t4 = (((struct oEC_int *)(t2))->v);
            if ((t4 != 0) && (t0 = (((struct o7C_int *)(a4))->v), u0 = (((struct o24_float *)(t0))->v), u1 = (((struct oA0_float *)(t2))->v), !(u1 > u0))) {
                (((struct oD0_uint *)(t2))->v) = (((((struct oD0_int *)(t2))->v)) | 0x40);
                t0 = (FUN_8c072b7c(a4));
            } else {
                if ((t4 != 0) && (t1 = (((struct o7C_int *)(a4))->v), u2 = (((struct o24_float *)(t1))->v), u3 = (((struct oA0_float *)(t2))->v), u3 > u2)) {
                    (((struct oD0_uint *)(t2))->v) = (((((struct oD0_int *)(t2))->v)) & 0xFFFFFFBF);
                    t1 = 0xD0;
                } else {
                    if (!(((((struct oA0_float *)(t2))->v)) > ((((struct o20_float *)(((((struct o7C_int *)(a4))->v))))->v)))) {
                        t2 = FUN_8c06e438();
                        t4 = t2;
                        if (t2 != 0) {
                            (((struct o70_uint *)(a4))->v) = 0x7;
                            t2 = (((struct o6C_int *)(a4))->v);
                            (((struct oD0_uint *)(t2))->v) = (((((struct oD0_int *)(t2))->v)) | 0x2);
                            t4 = (FUN_8c072c08(a4));
                        }
                        t2 = t4;
                    } else {
                        t2 = (FUN_8c072b7c(a4));
                    }
                    t1 = t2;
                }
                t0 = t1;
            }
            t3 = t0;
        }
        return t3;
    } else {
        (((struct o70_uint *)(a4))->v) = 0x3;
        t1 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) & 0xFFFFFFBF);
        return 0xD0;
    }
    return t0;
}

int FUN_8c0a6c08(int a4)
{
    int stk[1];
    register int t10;
    register int t54;
    register int t11;
    register int t0;
    register int t2;
    register int t30;

    t0 = (((struct o78_int *)(a4))->v);
    t2 = jtClippingVisibleBall(t0, ((int)stk + 0), ((((struct oC_float *)(t0))->v)), 500.0f);
    t54 = t2;
    if (t2 != 0) {
        njSetTexture(((((struct o4C_int *)(a4))->v)));
        if (((((struct o70_int *)(a4))->v)) != 0) {
            FUN_8c0bafc8(((((struct o50_int *)(a4))->v)), ((((struct o54_int *)(a4))->v)), (short)((((struct o58_short *)(a4))->v)), 0x0);
            t10 = (((struct o70_int *)(a4))->v);
            t11 = *(int *)((t10 + 0x0));
            if (t11 == 16) {
                return (FUN_8c0a7040((*(int *)((t10 + 0x4))), (*(int *)((t10 + 0x8))), (t10 + 0xC), (t10 + 0x18)));
            } else {
                t54 = t11;
                if (t11 == 17) {
                    return (FUN_8c0a70e0((*(int *)((t10 + 0x4))), (*(int *)((t10 + 0x8))), (t10 + 0xC), (t10 + 0x18), (float)(short)((((struct o58_short *)(a4))->v))));
                }
            }
        } else {
            FUN_8c0c1194(((((struct o50_int *)(a4))->v)), ((((struct o54_int *)(a4))->v)), 0x0);
            t30 = (((struct o5A_short *)(a4))->v);
            t54 = (short)t30;
            if ((int)(short)t30 >= 0) {
                FUN_8c27a8a0();
                FUN_8c27a9f8();
                njTranslateEx((a4 + 0x5C));
                FUN_8c1045cc(((((struct o6C_int *)(a4))->v)));
                FUN_8c1045a0((-((((struct o68_int *)(a4))->v))));
                njControl3D(0x0);
                njSetTexture(((((struct o0_int *)0x8C1B7D98)->v)));
                FUN_8c0bafc8(((((struct o1C_int *)0x8C1B7D98)->v)), ((((struct o20_int *)0x8C1B7D98)->v)), (short)((((struct o5A_short *)(a4))->v)), 0x1);
                FUN_8c27a8a0();
                return (FUN_8c27a9f8());
            }
        }
    }
    return t54;
}

float FUN_8c071810(int a4, int a5, int a6, int a7)
{

    int R5;
    register int v0_3;
    register int v0_1;
    register int v0_4;
    register int v0_0;
    register int v0_2;
    register int v0_5;
    register int R12;
    register float w0_0;
    register float F0;
    register float w0_1;
    v0_3 = a4;
    R5 = a5;
    v0_1 = a6;
    v0_2 = a7;
    v0_0 = R12;
    v0_4 = (((struct o6C_int *)(v0_3))->v);
    v0_5 = (((((struct oD0_int *)(v0_4))->v)) & 0x100) == 0;
    v0_0 = (v0_3);
    v0_4 = (v0_4);
    if (v0_5) goto L_8C07188C;
    v0_4 = (((struct oE8_int *)(v0_4))->v);
    v0_5 = (0xE8);
    R12 = (v0_4);
    v0_3 = (0x1);
    if ((v0_4 == 0)) goto L_8C071858;
    L_8C071836:;
    w0_0 = FUN_8c06ddbc(R12, ((((struct o40_float *)(((((struct o7C_int *)(v0_0))->v))))->v)));
    F0 = (w0_0);
    w0_1 = (0.0f);
    if ((0.0f > w0_0)) goto L_8C071850;
    v0_3 = (0x0);
    L_8C071858:;
    if ((v0_3 == 0)) goto L_8C07190C;
    v0_3 = (((struct o6C_int *)(v0_0))->v);
    (((struct oD0_uint *)(v0_3))->v) = (((((struct oD0_int *)(v0_3))->v)) & 0xFFFFFEFF);
    v0_4 = (((struct oE8_int *)(((((struct o6C_int *)(v0_0))->v))))->v);
    v0_3 = (v0_4);
    R5 = (0xFFFFFEFF);
    if ((v0_4 == 0)) goto L_8C07188C;
    L_8C071876:;
    *(unsigned int *)((v0_3 + 0x3C)) = ((*(int *)((v0_3 + 0x3C))) & R5);
    v0_4 = (((struct o5C_int *)(v0_3))->v);
    v0_3 = (v0_4);
    if ((v0_4 != 0)) goto L_8C071876;
    L_8C07188C:;
    v0_1 = FUN_8c06e60c(((((struct o6C_int *)(v0_0))->v)), R5, v0_1, v0_2);
    v0_5 = (v0_1);
    if ((v0_1 == 0)) goto L_8C07190C;
    v0_2 = (((struct o6C_int *)(v0_0))->v);
    v0_1 = (((struct oE8_int *)(v0_2))->v);
    (((struct oD0_uint *)(v0_2))->v) = (((((struct oD0_int *)(v0_2))->v)) & 0xFFFFFFFE);
    v0_3 = (v0_1);
    R5 = (0xFFFFFFFE);
    if ((v0_1 == 0)) goto L_8C0718C2;
    L_8C0718B4:;
    *(unsigned int *)((v0_3 + 0x3C)) = ((*(int *)((v0_3 + 0x3C))) & R5);
    v0_1 = (((struct o5C_int *)(v0_3))->v);
    v0_3 = (v0_1);
    if ((v0_1 != 0)) goto L_8C0718B4;
    L_8C0718C2:;
    v0_1 = ((((struct oC0_int *)(((((struct o6C_int *)(v0_0))->v))))->v)) != 7;
    v0_4 = (0xC0);
    v0_3 = ((v0_0 + 0x6C));
    if (v0_1) goto L_8C0718E0;
    (((struct o70_uint *)(v0_0))->v) = 0x2;
    (((struct o78_uint *)(v0_0))->v) = 0x0;
    v0_5 = (0x78);
    L_8C07190C:;
    return F0;
    L_8C0718E0:;
    (((struct o70_uint *)(v0_0))->v) = 0x3;
    v0_1 = *(int *)((v0_0 + v0_4));
    v0_5 = (v0_1);
    if ((v0_1 != 0)) goto L_8C07190C;
    v0_1 = *(int *)((v0_3 + 0x0));
    v0_2 = ((((struct oBC_int *)(v0_1))->v));
    (((struct oC0_uint *)(v0_0))->v) = (FUN_8c0963fc(v0_0, (v0_1 + 0x6C), (*(int *)((v0_1 + v0_4))), 0x0, v0_2));
    v0_5 = (0xC0);
    goto L_8C07190C;
    L_8C071850:;
    v0_4 = (((struct o5C_int *)(R12))->v);
    R12 = (v0_4);
    if ((v0_4 != 0)) goto L_8C071836;
    goto L_8C071858;
}

int mpdrv_make_devicedata(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t0;
    register int t5;

    t0 = *(int *)0x8C33AB34;
    t1 = *(int *)0x8C33AB34;
    t2 = *(int *)0x8C33AB34;
    t3 = *(int *)0x8C33AB34;
    t4 = (((struct o10B4_int *)(t3))->v);
    t5 = *(int *)(((a4 << 2) + ((t3 + 0xFE8) + (((((((-t4) + 0x1) << 1) + ((-t4) + 0x1)) << 2) << 2) << 1))));
    *(unsigned char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x1)) = (*(signed char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x0)));
    *(unsigned char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x5)) = (*(signed char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x4)));
    if ((*(int *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x1C))) != 0) {
        *(unsigned int *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x20)) = (*(int *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x1C)));
        *(unsigned int *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x1C)) = 0x0;
    }
    t3 = *(signed char *)((a4 + 0x8C2A72C8));
    if ((unsigned char)(t3 & 0x1F) != 0) {
        t4 = (mpdrv_make_exdevicedata((t3 & 0x1F), (((a5 << 2) << 1) + (t0 + 0x4)), ((t2 + 0x44C) + (a4 * 0x78)), ((t1 + 0x28) + (a4 * 0x2C)), (t5)));
    } else {
        t4 = (mpdrv_make_rootdevicedata(a5, ((t2 + 0x44C) + (a4 * 0x78)), ((t1 + 0x28) + (a4 * 0x2C)), t5));
    }
    if ((*(signed char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x7))) != 0) {
        t0 = *(int *)0x8C33AB34;
        t2 = (((struct o10B4_int *)(t0))->v);
        *(unsigned int *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x10)) = (*(int *)((((((((((-t2) + 0x1) << 1) + ((-t2) + 0x1)) << 2) << 2) << 1) + (t0 + 0xFE8)) + (a4 << 2))));
    }
    if ((*(signed char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0xD))) != 0) {
        *(unsigned char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0xC)) = 0x0;
        *(unsigned char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0xD)) = 0x0;
    }
    *(unsigned char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0xC)) = ((*(signed char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0xC))) | (*(signed char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x2))));
    *(unsigned char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0xC)) = ((*(signed char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0xC))) | (*(signed char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x3))));
    return t4;
}

int FUN_8c082c14(int a4)
{
    register int t25;
    register int t33;
    int t26;

    FUN_8c0f0940((((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0x3);
    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE8_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7930)->v));
        (((struct o100_float *)(a4))->v) = 0.0f;
        (((struct oF0_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7930)->v));
        (((struct oB8_uint *)(a4))->v) = (FUN_8c08186c(a4, (a4 + 0x10C)));
        (((struct oC4_uint *)(a4))->v) = ((((struct oA0_int *)(((((struct o6C_int *)(a4))->v))))->v));
        (((struct oDC_uint *)(a4))->v) = ((((struct o3C_int *)0x8C1B7930)->v));
        (((struct oF8_uint *)(a4))->v) = (*(int *)0x8C1B797C);
        (((struct o114_float *)(a4))->v) = 0.0f;
        if (((((struct o14C_int *)(a4))->v)) == 0) {
            (((struct o14C_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xB0006));
        }
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        return 0xA4;
    } else {
        t25 = FUN_8c0be858(((((struct oE8_int *)(a4))->v)), (a4 + 0x100), 0x1, 1.0f, 0.0f, ((((struct o10C_float *)(a4))->v)));
        if ((t25 != 0) && (t26 = (((struct oC4_int *)(a4))->v), t26 == 10)) {
            (((struct o98_uint *)(a4))->v) = 0x7;
        }
        FUN_8c0be7d8(((((struct oF0_int *)(a4))->v)), (a4 + 0x108), 0x0, 1.0f);
        return (FUN_8c0be7d8(((((struct oF8_int *)(a4))->v)), (a4 + 0x114), 0x1, 1.0f));
    }
    return t33;
}

int FUN_8c0ad9bc(int a4, int a5)
{
    register int t1;
    register int t0;
    register int t2;

    (((struct o4C_uint *)(a5))->v) = ((((struct oC8_int *)(a4))->v));
    (((struct o50_uint *)(a5))->v) = ((((struct oCC_int *)(a4))->v));
    (((struct o58_uint *)(a5))->v) = ((((struct oE4_int *)(a4))->v));
    (((struct o5C_uint *)(a5))->v) = ((((struct oEC_int *)(a4))->v));
    (((struct o64_float *)(a5))->v) = ((((struct oFC_float *)(a4))->v));
    (((struct o68_float *)(a5))->v) = ((((struct o104_float *)(a4))->v));
    t0 = (((struct oD8_int *)(a4))->v);
    (((struct o54_uint *)(a5))->v) = t0;
    (((struct o60_uint *)(a5))->v) = ((((struct oF4_int *)(a4))->v));
    (((struct o6C_float *)(a5))->v) = ((((struct o110_float *)(a4))->v));
    if (((((struct oF8_int *)(a4))->v)) != 0) {
        (((struct o70_uint *)(a5))->v) = (FUN_8c0b2ed0(0x18));
        *(float *)((((((struct o70_int *)(a5))->v)) + 0x0)) = ((((struct o114_float *)(a4))->v));
        *(unsigned int *)((((((struct o70_int *)(a5))->v)) + 0x4)) = ((((struct oA8_int *)(a4))->v));
        *(unsigned int *)((((((struct o70_int *)(a5))->v)) + 0x8)) = ((((struct oB0_int *)(a4))->v));
        t1 = (((struct o70_int *)(a5))->v);
        t2 = *(int *)(((a4 + 0x14C) + 0x4));
        *(unsigned int *)(((t1 + 0xC) + 0x0)) = ((((struct o14C_int *)(a4))->v));
        *(unsigned int *)(((t1 + 0xC) + 0x4)) = t2;
        *(unsigned int *)(((t1 + 0xC) + 0x8)) = (*(int *)(((a4 + 0x14C) + 0x8)));
        t1 = (a5 + 0x70);
    } else {
        (((struct o70_uint *)(a5))->v) = 0x0;
        t1 = 0x60;
        t2 = t0;
        t0 = 0x54;
    }
    (((struct o74_uint *)(a5))->v) = ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v));
    return (FUN_8c06fe18(((((struct o74_int *)(a5))->v))));
}

int FUN_8c08da20(int a4)
{
    int stk[1];
    register int t1;
    register int t38;
    register int t5;
    register int t23;
    register int t30;
    int t19;

    t1 = jtClippingVisibleBall(0x8C1BB130, ((int)stk + 0), (*(float *)0x8C1BB13C), 500.0f);
    t38 = t1;
    if (t1 != 0) {
        njControl3D(0x0);
        njSetTexture((*(int *)0x8C1B74E0));
        t5 = (((struct o54_int *)(a4))->v);
        if (t5 != 0) {
            FUN_8c0bc634(((((struct o4C_int *)(a4))->v)), ((((struct o50_int *)(a4))->v)), t5, 0x0, ((((struct o60_float *)(a4))->v)), ((((struct o64_float *)(a4))->v)), ((((struct o6C_float *)(a4))->v)));
        } else {
            FUN_8c0b93c4(((((struct o4C_int *)(a4))->v)), ((((struct o50_int *)(a4))->v)), 0x0, ((((struct o60_float *)(a4))->v)));
        }
        if ((((((struct o58_int *)(a4))->v)) == 0) && (t19 = (((struct o5C_int *)(a4))->v), t19 == 0)) {
        } else {
            njSetTexture(((((struct o0_int *)0x8C1B7558)->v)));
        }
        t23 = (((struct o58_int *)(a4))->v);
        if (t23 != 0) {
            FUN_8c0bafc8(((((struct o4_int *)0x8C1B7558)->v)), t23, (unsigned short)((((struct o68_short *)(a4))->v)), 0x2);
        }
        t30 = (((struct o5C_int *)(a4))->v);
        t38 = (a4 + 0x5C);
        if (t30 != 0) {
            return (FUN_8c0bafc8(((((struct o4_int *)0x8C1B7558)->v)), t30, (unsigned short)((((struct o6A_short *)(a4))->v)), 0x2));
        }
    }
    return t38;
}

int FUN_8c078220(int a4)
{
    register int t0;
    register float u0;
    register int t1;

    u0 = (((struct o84_float *)(a4))->v);
    if (u0 != 0.0f) {
        (((struct oD4_float *)(a4))->v) = (((((((struct o15C_float *)(a4))->v)) * u0)) + ((((struct oD4_float *)(a4))->v)));
        (((struct oD8_float *)(a4))->v) = (((((struct oD8_float *)(a4))->v)) + ((((struct oF0_float *)(a4))->v)));
        (((struct oDC_float *)(a4))->v) = (((((((struct o164_float *)(a4))->v)) * ((((struct o84_float *)(a4))->v)))) + ((((struct oDC_float *)(a4))->v)));
        (((struct o7C_uint *)(a4))->v) = ((((struct oEC_int *)(a4))->v));
        EnemyLibCalcAngle((a4 + 0x78), (a4 + 0x15C), 0x38E);
        (((struct oEC_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
        (((struct o84_float *)(a4))->v) = (((((struct o84_float *)(a4))->v)) - 0.13333334f);
        if (0.0f > ((((struct o84_float *)(a4))->v))) {
            (((struct o84_float *)(a4))->v) = 0.0f;
        }
    }
    t0 = (((struct o204_int *)(a4))->v);
    t1 = t0;
    if (t0 != 10) {
        (((struct oCC_uint *)(a4))->v) = 0xC;
        (((struct o204_uint *)(a4))->v) = 0xC;
        (((struct o84_float *)(a4))->v) = 0.0f;
        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFBFFFFFF);
        t0 = *(int *)(((a4 + 0x6C) + 0x4));
        (((struct oD4_uint *)(a4))->v) = ((((struct o6C_int *)(a4))->v));
        *(unsigned int *)(((a4 + 0xD4) + 0x4)) = t0;
        t0 = *(int *)(((a4 + 0x6C) + 0x8));
        *(unsigned int *)(((a4 + 0xD4) + 0x8)) = t0;
        return t0;
    }
    return t1;
}

int FUN_8c094e70(int a4)
{
    register int t2;
    register int t0;

    t0 = 0x120;
    if ((((((struct oA8_int *)(a4))->v)) & 0x120) == 0) {
        t0 = (((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v);
        t2 = FUN_8c06def0(0x8C1BB8E8, ((((struct o38_float *)(t0))->v)), ((((struct o40_float *)(t0))->v)));
        if (t2 == 0) {
            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x40000);
            return 0xA8;
        } else {
            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFBFFFF);
            njSetTexture(((((struct o1B0_int *)(a4))->v)));
            if (t2 == 1) {
                FUN_8c0b93c4(((((struct o1B4_int *)(a4))->v)), ((((struct o1D8_int *)(a4))->v)), 0x0, 0.0f);
                FUN_8c0badc4(0x0);
                return (FUN_8c0b93c4(((((struct o1C4_int *)(a4))->v)), ((((struct o1D8_int *)(a4))->v)), 0x6, 0.0f));
            } else {
                if (t2 == 2) {
                    FUN_8c0b93c4(((((struct o1B8_int *)(a4))->v)), ((((struct o1D8_int *)(a4))->v)), 0x0, 0.0f);
                    FUN_8c0badc4(0x0);
                    t2 = (FUN_8c0b93c4(((((struct o1C4_int *)(a4))->v)), ((((struct o1D8_int *)(a4))->v)), 0x6, 0.0f));
                } else {
                    t2 = (FUN_8c0b93c4(((((struct o1B8_int *)(a4))->v)), ((((struct o1D8_int *)(a4))->v)), 0x1, 0.0f));
                }
                return t2;
            }
        }
    }
    return t0;
}

int FUN_8c020a08(int a4)
{
    int t0;

    (((struct o80_uint *)(a4))->v) = 0x4;
    FUN_8c05d32c(a4);
    FUN_8c052b38(a4, 0x1);
    if ((((((struct oDC_float *)(a4))->v)) == 0.0f) && (t0 = (((struct o174_int *)(a4))->v), (int)t0 < 0)) {
        (((struct oDC_float *)(a4))->v) = 0.111111112f;
    }
    (((struct o6C_uint *)(a4))->v) = 0x8C020B1C;
    (((struct o1D4_uint *)(a4))->v) = (FUN_8c02094c(a4));
    (((struct o78_uint *)(a4))->v) = (FUN_8c020958(a4));
    (((struct o1D8_uint *)(a4))->v) = 0x5;
    (((struct o1DC_uint *)(a4))->v) = 0x0;
    (((struct o1E0_uint *)(a4))->v) = 0x0;
    (((struct o1E4_uint *)(a4))->v) = 0x0;
    (((struct o3C4_float *)(a4))->v) = 0.0f;
    FUN_8c05b53c(a4);
    FUN_8c03fe0c(a4, 0x0);
    (((struct o70_uint *)(a4))->v) = 0x3;
    if (((((struct o164_int *)(a4))->v)) != 0) {
        (((struct o1EC_uint *)(a4))->v) = 0x5;
    } else {
        (((struct o1EC_uint *)(a4))->v) = 0x0;
    }
    (((struct o884_uint *)(a4))->v) = 0x8;
    t0 = 0x8C020B18;
    if (((((struct oDC_float *)(a4))->v)) > 2.22222233f) {
        (((struct o884_uint *)(a4))->v) = 0x9;
        return 0x884;
    }
    return t0;
}

int FUN_8c076dd8(int a4)
{
    register float u10;
    register int t23;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        FUN_8c0be358(((((struct o1B4_int *)(a4))->v)), ((((struct o1DC_int *)(a4))->v)), 0x0, ((((struct o1D8_int *)(a4))->v)), 0x0);
        (((struct o1CC_uint *)(a4))->v) = ((((struct o50_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        (((struct o1E4_float *)(a4))->v) = 0.0f;
        (((struct o1D0_uint *)(a4))->v) = ((((struct o1DC_int *)(a4))->v));
        (((struct o1E8_float *)(a4))->v) = 0.0f;
        (((struct o1FC_float *)(a4))->v) = 0.800000012f;
        (((struct o1F8_float *)(a4))->v) = 0.800000012f;
        (((struct o84_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        return 0x200;
    } else {
        u10 = (((struct o1FC_float *)(a4))->v);
        if (!(u10 > 0.0f)) {
            return (FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x0, 1.0f));
        } else {
            (((struct o1FC_float *)(a4))->v) = (u10 - 0.200000003f);
            if (0.0f > ((((struct o1FC_float *)(a4))->v))) {
                (((struct o1FC_float *)(a4))->v) = 0.0f;
            }
            (((struct o1F8_float *)(a4))->v) = ((((struct o1FC_float *)(a4))->v));
            return 0x1F8;
        }
    }
    return t23;
}

int FUN_8c089a20(int a4, int a5, int a6)
{
    register int t1;
    register int t0;
    register int t2;

    t0 = (((struct oBC_int *)(a4))->v);
    if (t0 != 0) {
        if ((unsigned short)((((struct oA6_short *)(a4))->v)) == 2) {
            (((struct o6C_uint *)(a4))->v) = 0x6;
            t1 = (((struct oA8_int *)(a4))->v);
            *(unsigned int *)((t1 + 0x0)) = 0x1;
            t2 = t1;
        } else {
            t1 = *(int *)((t0 + 0xC));
            t0 = *(int *)((t1 + 0x4));
            (((struct o70_uint *)(a4))->v) = (*(int *)((t1 + 0x0)));
            *(unsigned int *)(((a4 + 0x70) + 0x4)) = t0;
            *(unsigned int *)(((a4 + 0x70) + 0x8)) = (*(int *)((t1 + 0x8)));
            (((struct o94_uint *)(a4))->v) = 0x4000;
            (((struct o9C_uint *)(a4))->v) = 0x0;
            (((struct o98_uint *)(a4))->v) = 0x0;
            EnemyLibCalcAngle((a4 + 0x94), (t1 + 0x18), 0x8000);
            (((struct o6C_uint *)(a4))->v) = 0x5;
            (((struct oA0_uint *)(a4))->v) = 0x0;
            t2 = 0xA0;
        }
        return t2;
    } else {
        t1 = (((struct oA6_short *)(a4))->v);
        if ((unsigned short)t1 == 2) {
            (((struct o6C_uint *)(a4))->v) = 0x6;
            t2 = (((struct oA8_int *)(a4))->v);
            *(unsigned int *)((t2 + 0x0)) = 0x0;
            return t2;
        } else {
            if ((unsigned short)t1 == 0) {
                (((struct o6C_uint *)(a4))->v) = 0x3;
            } else {
                t1 = *(int *)(((a4 + 0x88) + 0x4));
                (((struct o70_uint *)(a4))->v) = ((((struct o88_int *)(a4))->v));
                *(unsigned int *)(((a4 + 0x70) + 0x4)) = t1;
                *(unsigned int *)(((a4 + 0x70) + 0x8)) = (*(int *)(((a4 + 0x88) + 0x8)));
                (((struct o6C_uint *)(a4))->v) = 0x2;
            }
            return 0x6C;
        }
    }
    return t0;
}

int FUN_8c09cad4(int a4)
{
    register int t0;

    (((struct o70_uint *)(a4))->v) = 0x5;
    (((struct o11C_uint *)(a4))->v) = 0x1;
    t0 = (((struct o86_short *)(a4))->v);
    (((struct o86_ushort *)(a4))->v) = (t0 + 0x1);
    if ((int)(short)(t0 + 0x1) >= (int)0x19) {
        (((struct o86_ushort *)(a4))->v) = 0x0;
    }
    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x80000) != 0) {
        t0 = *(int *)0x8C2C72F0;
        (((struct o4_uint *)0x8C2C7238)->v) = 0x1;
        FUN_8c089468((a4 + 0xC8), ((((t0 << 1) + t0) << 2) + 0x8C2C72F4), 0x1, ((((struct oC0_int *)(((((struct o6C_int *)(a4))->v))))->v)), 0x0);
    } else {
        (((struct o0_uint *)0x8C2C7238)->v) = 0x1;
        t0 = (((struct o86_short *)(a4))->v);
        FUN_8c089468((a4 + 0xC8), (((((short)t0 << 1) + (short)t0) << 2) + 0x8C2C72F4), 0x0, ((((struct oC0_int *)(((((struct o6C_int *)(a4))->v))))->v)), 0x0);
    }
    t0 = (((struct o6C_int *)(a4))->v);
    (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFF3FFFF);
    return 0xD0;
}

int FUN_8c08cf48(int a4)
{
    if ((((((struct oBC_float *)(((((struct oF4_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v))))->v)) - ((((struct o70_float *)(a4))->v))) > 5.0f) {
        (((struct o1CC_uint *)(a4))->v) = ((((struct o64_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        (((struct o204_uint *)(a4))->v) = 0x14;
        (((struct o114_uint *)(a4))->v) = 0x1;
        if (((((struct o260_int *)(a4))->v)) == 0) {
            (((struct o260_uint *)(a4))->v) = (FUN_8c09643c(a4, (a4 + 0x6C), 0x60002));
        }
    } else {
        (((struct o1CC_uint *)(a4))->v) = ((((struct o68_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        (((struct o204_uint *)(a4))->v) = 0x15;
        (((struct o114_uint *)(a4))->v) = 0x0;
        if (((((struct o260_int *)(a4))->v)) == 0) {
            (((struct o260_uint *)(a4))->v) = (FUN_8c09643c(a4, (a4 + 0x6C), 0x60003));
        }
    }
    (((struct o1E4_float *)(a4))->v) = 0.0f;
    (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
    return 0x200;
}

int FUN_8c0a8094(int a4)
{
    register int t1;
    register int t0;

    FUN_8c0a878c(a4);
    (((struct o78_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (asmEnemyLibAngleSupple(((((struct o78_int *)(((((struct o6C_int *)(a4))->v))))->v)), 0x0, (*(int *)((((((struct o7C_int *)(a4))->v)) + 0x2C)))));
    (((struct o80_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (asmEnemyLibAngleSupple(((((struct o80_int *)(((((struct o6C_int *)(a4))->v))))->v)), 0x0, (*(int *)((((((struct o7C_int *)(a4))->v)) + 0x2C)))));
    (((struct oC8_uint *)(a4))->v) = (FUN_8c0a95a4(a4));
    t0 = FUN_8c0a9208(a4);
    if (t0 != 0) {
        (((struct o70_uchar *)(a4))->v) = 0x6;
        return 0x70;
    } else {
        t1 = (((struct o78_short *)(a4))->v);
        (((struct o78_ushort *)(a4))->v) = (t1 + 0x1);
        t0 = 0x78;
        if ((int)(short)(t1 + 0x1) > (int)0x19) {
            (((struct o70_uchar *)(a4))->v) = 0x2;
            t1 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) & 0xFDFFFFFF);
            return 0xD0;
        }
    }
    return t0;
}

void FUN_8c220de0(int a4, int a5, int a6, int a7)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    if (((int)(*(int *)((a6 + 0x4))) > 0) && (t0 = *(int *)((a6 + 0x0)), t0 != 0)) {
        t0 = FUN_8c220bc8();
        if (a5 == 0) {
            if ((*(int *)((a4 + 0x1C))) == 0) {
            } else {
                t2 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x1C)))))((*(int *)((a4 + 0x20))), 0xFFFFFFFD, a6, a7);
            }
        } else {
            if (a5 == 1) {
                t2 = *(int *)((a4 + 0x10));
                t3 = *(int *)((a6 + 0x4));
                t4 = (t2 - t3);
                if ((int)(t2 - t3) <= 0) {
                    t4 = 0x0;
                }
                *(unsigned int *)((a4 + 0x10)) = t4;
                t2 = *(int *)((a6 + 0x4));
                t3 = *(int *)((a4 + 0xC));
                t5 = *(int *)((a4 + 0x18));
                t6 = (t3 + t2);
                if ((int)t5 < (int)(t3 + t2)) {
                    t6 = t5;
                }
                *(unsigned int *)((a4 + 0xC)) = t6;
                if ((t4 != ((*(int *)((a6 + 0x0))) - (*(int *)((a4 + 0x14))))) && (t1 = *(int *)((a4 + 0x1C)), t1 != 0)) {
                    t1 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x1C)))))((*(int *)((a4 + 0x20))), 0xFFFFFFFD, t5, a7);
                }
            } else {
                *(unsigned int *)((a6 + 0x4)) = 0x0;
                *(unsigned int *)((a6 + 0x0)) = 0x0;
                if ((*(int *)((a4 + 0x1C))) != 0) {
                    t1 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x1C)))))((*(int *)((a4 + 0x20))), 0xFFFFFFFD, a6, a7);
                }
            }
        }
        SJMEM_Unlock(a4, t0);
    return;
    }
}

int FUN_8c27025c(int a4)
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
        t6 = (t6 + 0x10);
        _builtin_prefetch((void *)t6);
        t0 = (t0 + 0x40);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        t2 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = t2;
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

int FUN_8c07c710(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t0;

    t0 = 0xFFFFFFFF;
    if (((int)a4 <= (int)0x7) && ((int)a4 >= 0)) {
        switch ((a4 << 2)) {
            case 0:
            {
                t1 = rand();
                t2 = 0x70001;
                if (0.5f > ((float)t1 / 32768.0f)) {
                    t2 = 0x70000;
                }
                t1 = t2;
            }
                break;
            case 4:
            case 12:
            case 16:
            case 24:
            {
                t1 = 0xFFFFFFFF;
            }
                break;
            case 8:
            {
                t1 = 0x70003;
            }
                break;
            case 20:
            {
                t2 = 0xFFFF0003;
                if (a5 == 1) {
                } else {
                    t2 = 0xFFFF0005;
                    if ((int)0x3 >= (int)a5) {
                        t2 = 0xFFFF0004;
                    }
                }
                t1 = t2;
            }
                break;
            default:
            {
                t1 = 0x7000E;
            }
                break;
        }
        return t1;
    }
    return t0;
}

int FUN_8c0859f0(int a4)
{
    register int t8;
    register int t17;

    FUN_8c0f0940((((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0x5);
    if (((((struct o90_int *)(a4))->v)) == 0) {
        (((struct oD4_uint *)(a4))->v) = ((((struct o18_int *)0x8C1B79D0)->v));
        (((struct oE8_float *)(a4))->v) = 0.0f;
        (((struct oDC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B79D0)->v));
        (((struct o90_uint *)(a4))->v) = (((((struct o90_int *)(a4))->v)) + 0x1);
        return 0x90;
    } else {
        t8 = FUN_8c0be7d8(((((struct oD4_int *)(a4))->v)), (a4 + 0xE8), 0x1, 1.0f);
        if (t8 != 0) {
            (((struct o84_uint *)(a4))->v) = 0xA;
        }
        FUN_8c0be7d8(((((struct oDC_int *)(a4))->v)), (a4 + 0xF0), 0x0, 1.0f);
        (((struct o98_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v));
        return 0x98;
    }
    return t17;
}

int FUN_8c220b24(int a4, int a5)
{
    int stk[2];
    register int t1;
    register int t3;
    register int t9;
    register int t15;

    t1 = (int)((int)0x100 / (int)(*(int *)((a4 + 0x10))));
    t3 = (int)((int)a5 / (int)((t1 << 2) << 1));
    t15 = 0x0;
    if ((int)t3 <= 0) {
    } else {
        (((struct o44_uint *)(a4))->v) = (((t1 << 2) << 1) - ((int)((int)a5 % (int)((t1 << 2) << 1))));
        mwlSbCalcNumTrans(a5, t3, ((int)stk + 0));
        sdMemBlkGetTransferMode((((int)stk + 0) + 0x4));
        sdMemBlkSetTransferMode(0x0);
        t9 = 0x0;
        for (;;) {
            if ((int)t9 >= (int)(*(int *)((a4 + 0xC)))) {
                break;
            }
            mwlSbReplaceDat(a4, t9, t3, (*(int *)(((int)stk + 0))));
            t9 = (t9 + 0x1);
        }
        sdMemBlkSetTransferMode((*(int *)(((int)stk + 4))));
        return (t3 * ((t1 << 2) << 1));
    }
    return t15;
}

int FUN_8c076394(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    FUN_8c0c7b00(0x8C1B71D0, a4, a5);
    FUN_8c0c7b00(0x8C1B71D4, a4, a5);
    FUN_8c0c7b00(0x8C1B71D8, a4, a5);
    FUN_8c0c7b00(0x8C1B71DC, a4, a5);
    t0 = 0x0;
    t1 = 0x8C1B71E4;
    t2 = 0x0;
    for (;;) {
        if ((*(int *)((t0 + 0x8C1B71E4))) == 0) {
            break;
        }
        FUN_8c0c7b20((*(int *)0x8C1B71D0), t1, a4, a5);
        t1 = (t1 + 0x4);
        t0 = (t0 + 0x4);
        t2 = (t2 + 0x1);
    }
    FUN_8c27a468(0x8C2C76EC, 0x8C1B71E4, 0x25);
    t0 = *(int *)0x8C2C776C;
    *(unsigned int *)0x8C2C7710 = t0;
    return t0;
}

int FUN_8c06d734(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t7;
    register int t12;

    if (!(2.77777767f > ((((struct oDC_float *)(a4))->v)))) {
        FUN_8c03cdac(a4);
        return (FUN_8c05d118(a4));
    } else {
        (((struct o78_uint *)(a4))->v) = 0x5F;
        (((struct oDC_float *)(a4))->v) = (((((struct oDC_float *)(a4))->v)) * 0.5f);
        (((struct o218_uint *)(a4))->v) = 0x1;
        FUN_8c052a68(a4);
        (((struct o4E0_uint *)(a4))->v) = ((((struct o168_int *)(a4))->v));
        t7 = *(int *)(((a4 + 0xB8) + 0x4));
        (((struct o4E4_uint *)(a4))->v) = ((((struct oB8_int *)(a4))->v));
        *(unsigned int *)(((a4 + 0x4E4) + 0x4)) = t7;
        *(unsigned int *)(((a4 + 0x4E4) + 0x8)) = (*(int *)(((a4 + 0xB8) + 0x8)));
        FUN_8c052dbc(a4);
        FUN_8c05d14c(a4);
        return (FUN_8c0e6e64(a4));
    }
    return t12;
}

float FUN_8c076d40(int a4)
{
    float u0;
    register float u1;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        (((struct o1CC_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x20)));
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
    }
    if ((((((struct o6C_float *)(a4))->v)) == ((((struct oE0_float *)(a4))->v))) && (u0 = (((struct o74_float *)(a4))->v), u1 = (((struct oE8_float *)(a4))->v), u0 == u1)) {
        (((struct o204_uint *)(a4))->v) = 0x3;
        u0 = u1;
    } else {
        FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x20C), 0x0, 1.0f);
        u1 = (((struct o20C_float *)(a4))->v);
        (((struct o1E4_float *)(a4))->v) = u1;
        u0 = u1;
    }
    return u0;
}

float FUN_8c07870c(int a4)
{
    register float u1;

    u1 = (((struct oF0_float *)(a4))->v);
    (((struct oD8_float *)(a4))->v) = (((((struct oD8_float *)(a4))->v)) + u1);
    if (((((struct o204_int *)(a4))->v)) != 15) {
        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFEFFFFFF);
        if ((((((struct oA8_int *)(a4))->v)) & 0x1) != 0) {
            (((struct oCC_uint *)(a4))->v) = 0x1;
            (((struct o204_uint *)(a4))->v) = 0x8;
            return u1;
        }
        if ((((((struct oD0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)) & 0x10000) != 0) {
            (((struct oCC_uint *)(a4))->v) = 0x9;
            (((struct o204_uint *)(a4))->v) = 0x2;
            return u1;
        }
        (((struct oCC_uint *)(a4))->v) = 0x3;
        (((struct o204_uint *)(a4))->v) = 0x0;
        return u1;
    }
    return u1;
}

int FUN_8c02bd14(void)
{
    FUN_8c0c1688();
    (((struct o26_uchar *)0x8C11066A)->v) = (*(int *)0x8C2C4B28);
    if ((unsigned char)(*(signed char *)0x8C110714) == 100) {
        (((struct o1_uchar *)0x8C11066A)->v) = 0x1;
    }
    if ((unsigned char)(*(signed char *)0x8C110715) == 100) {
        (((struct o0_uchar *)0x8C11066A)->v) = 0x1;
    }
    if ((unsigned char)(*(signed char *)0x8C110716) == 100) {
        (((struct o2_uchar *)0x8C11066A)->v) = 0x1;
    }
    FUN_8c02bee8();
    FUN_8c0b2c44((int)((*(float *)0x8C110338) * 16.0f));
    return (FUN_8c0c1704());
}

int FUN_8c0a43b8(int a4)
{
    register int t0;
    register float u0;

    t0 = FUN_8c0a4bec(a4);
    if (t0 != 0) {
        (((struct o70_ushort *)(a4))->v) = 0x6;
    } else {
        t0 = FUN_8c0a4b30(a4);
        if (t0 != 0) {
            (((struct o70_ushort *)(a4))->v) = 0x4;
        } else {
            t0 = EnemyLibSubAngle(((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)), ((((struct oB4_int *)(a4))->v)));
            u0 = njDistanceP2P((float)t0);
            if (21845.0f > u0) {
                (((struct o70_ushort *)(a4))->v) = 0x3;
            } else {
                (((struct o70_ushort *)(a4))->v) = 0x5;
            }
        }
    }
    (((struct o74_ushort *)(a4))->v) = 0x0;
    (((struct o78_uint *)(a4))->v) = 0x0;
    return 0x78;
}

int FUN_8c0fae24(int a4)
{
    register int t0;

    (((struct o140_uint *)(a4))->v) = 0x1;
    FUN_8c0fc0c0(a4, ((((struct oC_float *)(((((struct o7C_int *)(a4))->v))))->v)));
    t0 = (((struct o78_int *)(a4))->v);
    (((struct o78_uint *)(a4))->v) = (t0 + 0x1);
    if ((unsigned int)t0 > (unsigned int)(*(int *)((((((struct o7C_int *)(a4))->v)) + 0x8)))) {
        (((struct o70_uint *)(a4))->v) = 0x3;
    }
    t0 = FUN_8c0fb758(a4);
    if (t0 == 0) {
        (((struct o70_uint *)(a4))->v) = 0x3;
    }
    t0 = FUN_8c0fc148(a4);
    if (t0 != 0) {
        (((struct o70_uint *)(a4))->v) = 0xD;
        return 0x70;
    } else {
        return (FUN_8c0fc0f4(a4));
    }
    return t0;
}

int FUN_8c09cc4c(int a4)
{
    register int t7;
    register int t9;

    (((struct o7C_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (asmEnemyLibAngleSupple(((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)), ((((struct oB4_int *)(a4))->v)), (*(int *)0x8C1C9C78)));
    if (((((struct o11C_int *)(a4))->v)) != 2) {
        (((struct o70_uint *)(a4))->v) = 0x8;
        t7 = (((struct o6C_int *)(a4))->v);
        t9 = *(int *)(((t7 + 0x6C) + 0x4));
        (((struct o74_uint *)(a4))->v) = ((((struct o6C_int *)(t7))->v));
        *(unsigned int *)(((a4 + 0x74) + 0x4)) = t9;
        *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((t7 + 0x6C) + 0x8)));
        (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    }
    (((struct oBC_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v));
    return 0xBC;
}

int FUN_8c03a108(int a4)
{
    register int t11;

    FUN_8c0c42f8();
    FUN_8c0c45cc();
    FUN_8c059910(a4);
    thunk_FUN_8c03de18(a4);
    FUN_8c0dbc34(a4);
    FUN_8c05df7c();
    FUN_8c038f64(a4);
    FUN_8c039ad0();
    FUN_8c051098(a4);
    FUN_8c0c3720();
    FUN_8c0dfa88();
    t11 = (((struct o6F4_int *)(a4))->v);
    if (t11 != 0) {
        syFree(t11);
        (((struct o6F4_uint *)(a4))->v) = 0x0;
    }
    return 0x6F4;
}

int FUN_8c09513c(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct oA8_int *)(a4))->v);
    if ((t0 & 0x10) != 0) {
        (((struct oCC_uint *)(a4))->v) = 0x3;
        (((struct o204_uint *)(a4))->v) = 0x1;
        return 0x204;
    } else {
        if ((t0 & 0x1) == 0) {
            (((struct oCC_uint *)(a4))->v) = 0x2;
            (((struct o204_uint *)(a4))->v) = 0x9;
            return 0x204;
        } else {
            if ((t0 & 0x40000) == 0) {
                (((struct o84_float *)(a4))->v) = 0.777777791f;
                t0 = (FUN_8c095498(a4));
            } else {
                (((struct o84_float *)(a4))->v) = 0.0f;
                t0 = 0x84;
            }
            return t0;
        }
    }
    return t1;
}

int kdSetDeviceRequestEx(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C28AA1C)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C2A71A8);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_dreq_ns(a4);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a5, t2);
    }
    *(unsigned char *)(((*(int *)0x8C28AA1C) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int FUN_8c07d818(int a4)
{
    register int t5;
    register int t9;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        (((struct o1EC_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        (((struct o1FC_float *)(a4))->v) = 0.0f;
        (((struct o1CC_uint *)(a4))->v) = ((((struct o64_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        return 0x1CC;
    } else {
        t5 = FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x1, 1.0f);
        t9 = t5;
        if (t5 != 0) {
            (((struct o204_uint *)(a4))->v) = 0x15;
            return 0x204;
        }
    }
    return t9;
}

int FUN_8c0a5a0c(int a4)
{
    register int t5;
    register int t9;

    if ((unsigned char)(unsigned char)(*(signed char *)(((a4 + 0x74) + 0x0))) == 0) {
        (((struct o138_uint *)(a4))->v) = (*(int *)((((((struct o130_int *)(a4))->v)) + 0x8)));
        (((struct o150_float *)(a4))->v) = 0.0f;
        (((struct o74_uchar *)(a4))->v) = ((unsigned char)(*(signed char *)(((a4 + 0x74) + 0x0))) + 0x1);
        return 0x74;
    } else {
        t5 = FUN_8c0be7d8(((((struct o138_int *)(a4))->v)), (a4 + 0x150), 0x1, 1.0f);
        t9 = t5;
        if (t5 != 0) {
            (((struct o75_uchar *)(a4))->v) = 0x2;
            return 0x75;
        }
    }
    return t9;
}

int FUN_8c0a7b48(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0a8e94(a4);
    if (t0 != 0) {
        FUN_8c0a8bdc(a4);
    }
    (((struct o78_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (asmEnemyLibAngleSupple(((((struct o78_int *)(((((struct o6C_int *)(a4))->v))))->v)), 0x0, (*(int *)((((((struct o7C_int *)(a4))->v)) + 0x2C)))));
    t0 = *(signed char *)(((a4 + 0x75) + 0x0));
    t1 = (unsigned char)(unsigned char)t0;
    if ((unsigned char)(unsigned char)t0 != 1) {
        (((struct o70_uchar *)(a4))->v) = 0x9;
        return 0x70;
    }
    return t1;
}

int FUN_8c0fe98c(int a4)
{
    register int t1;
    register int t0;
    register int t13;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    if ((t1 & 0x10000) != 0) {
        (((struct oD0_uint *)(t0))->v) = (t1 & 0xFFFFFEFF);
        (((struct o70_uint *)(a4))->v) = 0x2;
        (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (*(int *)0x8C21D888);
        return 0x98;
    } else {
        t13 = (t1 & 0x10);
        if ((t1 & 0x10) != 0) {
            (((struct oD0_uint *)(t0))->v) = (t1 | 0x20);
            return (FUN_8c0b408c(a4));
        }
    }
    return t13;
}

int FUN_8c0fa0ec(int a4)
{
    register int t4;
    register int t8;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        (((struct o10C_uint *)(a4))->v) = (*(int *)0x8C1B7CBC);
        (((struct o124_float *)(a4))->v) = 0.0f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        return 0x13C;
    } else {
        t4 = FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x124), 0x1, 1.0f);
        t8 = t4;
        if (t4 != 0) {
            (((struct o140_uint *)(a4))->v) = 0x0;
            return 0x140;
        }
    }
    return t8;
}

int FUN_8c0aa1f8(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct oD4_int *)(a4))->v);
    (((struct oD4_uint *)(a4))->v) = (t0 + 0x1);
    if ((int)(t0 + 0x1) >= (int)0x19) {
        FUN_8c0b408c(a4);
    }
    FUN_8c0aa25c(a4);
    t0 = (((struct o214_short *)(a4))->v);
    t1 = *(int *)(((a4 + 0x88) + 0x4));
    *(unsigned int *)(((((((short)t0 << 1) + (short)t0) << 2) + (a4 + 0xE8)) + 0x0)) = ((((struct o88_int *)(a4))->v));
    *(unsigned int *)(((((((short)t0 << 1) + (short)t0) << 2) + (a4 + 0xE8)) + 0x4)) = t1;
    t1 = *(int *)(((a4 + 0x88) + 0x8));
    *(unsigned int *)(((((((short)t0 << 1) + (short)t0) << 2) + (a4 + 0xE8)) + 0x8)) = t1;
    return t1;
}

int FUN_8c0e0d08(int a4)
{
    (((struct o7C_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (asmEnemyLibAngleSupple(((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)), ((((struct oB0_int *)(a4))->v)), (*(int *)0x8C1D0DC8)));
    if (((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)) == ((((struct oB0_int *)(a4))->v))) {
        (((struct o70_uint *)(a4))->v) = 0x4;
    }
    return (FUN_8c0e125c(a4));
}

int FUN_8c084168(int a4)
{
    register int t0;
    register int t2;

    t0 = (((struct o84_int *)(a4))->v);
    if (t0 != 12) {
        if (t0 == 11) {
            return t0;
        }
        t2 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t2))->v) = (((((struct oD0_int *)(t2))->v)) | 0x800000);
        if ((((((struct oA0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x1) != 0) {
            (((struct o84_uint *)(a4))->v) = 0xB;
            return 0x84;
        }
        (((struct o84_uint *)(a4))->v) = 0xC;
        return 0x84;
    }
    return t0;
}

float FUN_8c078aac(int a4)
{
    register float u1;
    int t2;

    u1 = (((struct oF0_float *)(a4))->v);
    (((struct oD8_float *)(a4))->v) = (((((struct oD8_float *)(a4))->v)) + u1);
    t2 = (((struct o204_int *)(a4))->v);
    if ((t2 != 16) && (t2 != 17)) {
        if (t2 != 18) {
            (((struct oCC_uint *)(a4))->v) = 0xC;
            (((struct o204_uint *)(a4))->v) = 0xC;
        }
    } else {
        (((struct o204_uint *)(a4))->v) = 0x12;
    }
    (((struct o7C_uint *)(a4))->v) = ((((struct oEC_int *)(a4))->v));
    return u1;
}
