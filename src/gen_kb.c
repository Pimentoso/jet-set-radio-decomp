/* Straight-line functions with calls and guards (batch gen_kb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o100_float { char p[0x100]; float v; };
struct o100_int { char p[0x100]; int v; };
struct o104_float { char p[0x104]; float v; };
struct o104_int { char p[0x104]; int v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o114_float { char p[0x114]; float v; };
struct o115_uchar { char p[0x115]; unsigned char v; };
struct o116_uchar { char p[0x116]; unsigned char v; };
struct o118_int { char p[0x118]; int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o120_int { char p[0x120]; int v; };
struct o124_float { char p[0x124]; float v; };
struct o124_int { char p[0x124]; int v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o130_float { char p[0x130]; float v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_float { char p[0x13C]; float v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_int { char p[0x144]; int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o154_int { char p[0x154]; int v; };
struct o158_float { char p[0x158]; float v; };
struct o158_uint { char p[0x158]; unsigned int v; };
struct o15C_int { char p[0x15C]; int v; };
struct o164_int { char p[0x164]; int v; };
struct o168_float { char p[0x168]; float v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o174_int { char p[0x174]; int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o178_uint { char p[0x178]; unsigned int v; };
struct o17C_uint { char p[0x17C]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o180_uint { char p[0x180]; unsigned int v; };
struct o1AC_int { char p[0x1AC]; int v; };
struct o1AC_uint { char p[0x1AC]; unsigned int v; };
struct o1B0_uint { char p[0x1B0]; unsigned int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1B4_uint { char p[0x1B4]; unsigned int v; };
struct o1B8_uint { char p[0x1B8]; unsigned int v; };
struct o1BC_uint { char p[0x1BC]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C0_uint { char p[0x1C0]; unsigned int v; };
struct o1C4_uint { char p[0x1C4]; unsigned int v; };
struct o1C8_float { char p[0x1C8]; float v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1C8_uint { char p[0x1C8]; unsigned int v; };
struct o1CC_float { char p[0x1CC]; float v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1D0_uint { char p[0x1D0]; unsigned int v; };
struct o1D4_int { char p[0x1D4]; int v; };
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
struct o1EC_int { char p[0x1EC]; int v; };
struct o1EC_uint { char p[0x1EC]; unsigned int v; };
struct o1F8_float { char p[0x1F8]; float v; };
struct o1F8_uint { char p[0x1F8]; unsigned int v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o208_uint { char p[0x208]; unsigned int v; };
struct o20C_float { char p[0x20C]; float v; };
struct o210_int { char p[0x210]; int v; };
struct o214_int { char p[0x214]; int v; };
struct o214_uint { char p[0x214]; unsigned int v; };
struct o21C_int { char p[0x21C]; int v; };
struct o220_int { char p[0x220]; int v; };
struct o224_int { char p[0x224]; int v; };
struct o234_int { char p[0x234]; int v; };
struct o234_uint { char p[0x234]; unsigned int v; };
struct o238_int { char p[0x238]; int v; };
struct o238_uint { char p[0x238]; unsigned int v; };
struct o23C_int { char p[0x23C]; int v; };
struct o23C_uint { char p[0x23C]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o244_int { char p[0x244]; int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o250_uint { char p[0x250]; unsigned int v; };
struct o254_uint { char p[0x254]; unsigned int v; };
struct o258_uint { char p[0x258]; unsigned int v; };
struct o25C_uint { char p[0x25C]; unsigned int v; };
struct o260_int { char p[0x260]; int v; };
struct o260_uint { char p[0x260]; unsigned int v; };
struct o270_int { char p[0x270]; int v; };
struct o270_uint { char p[0x270]; unsigned int v; };
struct o274_int { char p[0x274]; int v; };
struct o274_uint { char p[0x274]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o34_int { char p[0x34]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C4_float { char p[0x3C4]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_int { char p[0x60]; int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6F4_int { char p[0x6F4]; int v; };
struct o6F4_uint { char p[0x6F4]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uchar { char p[0x70]; unsigned char v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o78_ushort { char p[0x78]; unsigned short v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_short { char p[0x84]; short v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o874_uint { char p[0x874]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC8_float { char p[0xC8]; float v; };
struct oC8_int { char p[0xC8]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_int { char p[0xD8]; int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDE_short { char p[0xDE]; short v; };
struct oDE_ushort { char p[0xDE]; unsigned short v; };
struct oE0_float { char p[0xE0]; float v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE2_ushort { char p[0xE2]; unsigned short v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_float { char p[0xE8]; float v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_float { char p[0xF4]; float v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_float { char p[0xFC]; float v; };
struct oFC_int { char p[0xFC]; int v; };
int FUN_8c01714c(int);
int FUN_8c01bb54(int, int);
int FUN_8c01bc30(int, int, int, float);
int FUN_8c01bf30(int);
int FUN_8c020be4(int);
int FUN_8c027888(int, int);
float FUN_8c0278cc(int);
int FUN_8c02d310(int, int);
int FUN_8c03dd5c(void);
int FUN_8c052acc(int, int);
int FUN_8c052b38(int, int);
int FUN_8c052b68(int);
int FUN_8c05b37c(int, int);
int FUN_8c05b4d0(int);
int FUN_8c05b594(int);
int FUN_8c05d180(int);
int FUN_8c05d468(int);
int FUN_8c06dbec(int);
int FUN_8c06df7c(int, float, float, float);
int FUN_8c06e274(int, int);
int FUN_8c06e37c(int, int, int, float);
int FUN_8c06e60c(int, int);
int FUN_8c075528(int);
int FUN_8c075990(int);
int FUN_8c077f4c(int, float, float, float, float, float, float, float, float);
int FUN_8c07c3e0(int);
int FUN_8c0877fc(int);
int FUN_8c08b26c(int);
int FUN_8c092dec(int);
int FUN_8c092ee8(int);
int FUN_8c0963fc(int, int, int, int, int);
int FUN_8c09643c(int, int, int);
int FUN_8c0a8598(int);
int FUN_8c0b408c(int);
int FUN_8c0b6d14(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0b9c24(int, int, int, int, float);
int FUN_8c0badc4(int);
extern int FUN_8c0be07c();
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c42f8(void);
int FUN_8c0c45cc(void);
int FUN_8c0c54f0(int);
int FUN_8c0c5844(int, int);
int FUN_8c0d9fec(void);
int FUN_8c0e4360(int, int);
int FUN_8c0e6e94(int);
int FUN_8c0f0940(int, int);
int FUN_8c1045cc(int);
int FUN_8c104fd4(int, int, int);
int FUN_8c105520(int, int);
float FUN_8c274194(int, int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c28af1c(int, int, int);
int FUN_8c29c522(int);
int FUN_8c29c5e0(int);
int FUN_8c29c5fe(int);
extern int FUN_8c29e4d4();
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int _jtActionGet(int);
int _pd_peripheral_error(int, int, int);
int _pd_peripheral_set_id(int, int);
int _pd_peripheral_set_null(int);
int asmEnemyLibAngleSupple(int, int, int);
int gdFsReopenHn(int, int, int, int);
int gdFsWaitCompleteReq(int);
int jtColiObjectMalloc(int, int, int, int);
int jtStageGetPlayerDistance(int, int, int);
int kdGetDevice(int);
int kdGetDeviceInfo(int);
int kdInitSystemEx(int, int, int, int);
int memset(int, int, int);
int mpdrv_check_port(int);
int mpdrv_make_devicedata(int, int);
int njSetBackColor(int, int, int);
int njSetTexture(int);
int njTranslateEx(int);
int rand(void);
int syFree(int);
int syG2Read(int, int, int, int, int, int);
int syRtcDbgWriteLog(int);
int thunk_syFree(int);
int thunk_syFree_8c0b75f8(int);
int thunk_syFree_8c0b78c4(int);
int FUN_8c0860b8(int a4);
int FUN_8c06eb18(int a4);
int FUN_8c0fe9f4(int a4);
int FUN_8c07c7c8(int a4);
int FUN_8c08ace4(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0930b4(int a4, int a5, int a6, int a7);
float FUN_8c08113c(int a4);
int FUN_8c07c24c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
float FUN_8c094258(int a4);
int FUN_8c0ac58c(int a4);
int FUN_8c020d68(int a4);
int pdExecPeripheralServerUser(void);
int FUN_8c081d78(int a4);
int FUN_8c073654(int a4);
int FUN_8c077738(int a4);
int FUN_8c076440(int a4, int a5);
int FUN_8c09c04c(int a4);
int pdInitPeripheralEx(int a4, int a5, int a6, int a7, int a8);
float FUN_8c0842e0(int a4, int a5, int a6, int a7);
int FUN_8c077070(int a4);
int FUN_8c0a7fe0(int a4, int a5, int a6);
float FUN_8c0a1550(int a4);
int FUN_8c014d60(int a4);
int gdFsGetTocG(int a4, int a5, int a6, int a7);
int FUN_8c042ce8(int a4, int a5, int a6, int a7, float f4);
int mpdrv_frame_recv_main(int a4);
int FUN_8c0871c0(int a4, int a5);
int FUN_8c01d968(int a4);
int FUN_8c088cdc(int a4);
int FUN_8c03d334(int a4);
float FUN_8c29c770(int a4, int a5, int a6, int a7);
int FUN_8c09bfd0(int a4);
int FUN_8c29dfec(int a4, int a5, int a6, int a7);
int syRtcAicaGetCount(int a4);
int FUN_8c0994e8(int a4);
int FUN_8c28c9a2(int a4, int a5);
int FUN_8c0e5de0(int a4);
int FUN_8c0af860(int a4);
int FUN_8c0892e0(int a4);

int FUN_8c0860b8(int a4)
{
    register int t0;
    register int t3;
    register int t1;
    register int t4;

    t0 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = (t0 & 0x120);
    if ((t0 & 0x120) != 0) {
    } else {
        t0 = FUN_8c06df7c(0x8C1BA7B8, ((((struct o0_float *)0x8C1BA8B4)->v)), ((((struct o4_float *)0x8C1BA8B4)->v)), ((((struct o8_float *)0x8C1BA8B4)->v)));
        if (t0 == 0) {
            t1 = (((struct o6C_int *)(a4))->v);
            t3 = (((struct oD0_int *)(t1))->v);
            t4 = (t3 & 0x10);
            if ((t3 & 0x10) == 0) {
            } else {
                (((struct oD0_uint *)(t1))->v) = (t3 | 0x20);
                t4 = 0xD0;
            }
            return t4;
        } else {
            if (t0 == 1) {
                (((struct oF8_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B77C8)->v));
                FUN_8c0badc4(((*(int *)0x8C2C72EC) - ((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v))));
                FUN_8c0b93c4(((((struct o100_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), 0x6, 0.0f);
                t3 = 0x0;
            } else {
                if (t0 == 2) {
                    (((struct oF8_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B77C8)->v));
                    FUN_8c0badc4(((*(int *)0x8C2C72EC) - ((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v))));
                    FUN_8c0b93c4(((((struct o100_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), 0x6, 0.0f);
                    t0 = 0x0;
                } else {
                    (((struct oF8_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B77C8)->v));
                    t0 = 0x1;
                }
                t3 = t0;
            }
            t0 = (((struct o6C_int *)(a4))->v);
            t4 = FUN_8c06e274(((((struct o108_int *)(t0))->v)), (t0 + 0x110));
            if (t4 != 0) {
                njSetTexture(((((struct o10C_int *)(((((struct o6C_int *)(a4))->v))))->v)));
                FUN_8c0b93c4(((((struct oBC_int *)(((((struct o108_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v)), ((((struct o118_int *)(a4))->v)), 0x2, 0.0f);
            }
            njSetTexture(((((struct oFC_int *)(a4))->v)));
            if (((((struct o120_int *)(a4))->v)) != 0) {
                FUN_8c0b9c24(((((struct oF8_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), t3, 0x8C1BA930, 0.0f);
                njSetTexture((*(int *)0x8C1B7D98));
                t0 = (FUN_8c06e37c(((((struct o104_int *)(a4))->v)), ((((struct o120_int *)(a4))->v)), (*(int *)(((*(int *)0x8C1BA930) + 0x8))), ((((struct o130_float *)(a4))->v))));
            } else {
                t0 = (FUN_8c0b93c4(((((struct oF8_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), t3, 0.0f));
            }
            return t0;
        }
    }
    return t1;
}

int FUN_8c06eb18(int a4)
{
    int stk[18];
    register int t0;
    register int t1;
    register int t56;
    register int t38;
    register float u17;
    register float u32;
    register float u18;
    register float u19;
    register float u24;
    register float u25;

    t0 = (((struct oC8_int *)(a4))->v);
    t1 = (((struct oF4_int *)(a4))->v);
    *(float *)(((int)stk + 40)) = 0.0f;
    *(float *)(((int)stk + 52)) = 0.0f;
    *(float *)(((int)stk + 64)) = 0.0f;
    (((struct o3C_float *)(((int)stk + 0)))->v) = ((*(float *)((t0 + 0x0))) - ((((struct oB8_float *)(t1))->v)));
    (((struct o44_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(t0))->v)) - ((((struct o8_float *)((t1 + 0xB8)))->v)));
    (((struct o30_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(t0))->v)) - ((((struct oB8_float *)(t1))->v)));
    (((struct o38_float *)(((int)stk + 0)))->v) = (((((struct oC_float *)(t0))->v)) - ((((struct o8_float *)((t1 + 0xB8)))->v)));
    (((struct o24_float *)(((int)stk + 0)))->v) = (((((struct o10_float *)(t0))->v)) - ((((struct oB8_float *)(t1))->v)));
    (((struct o2C_float *)(((int)stk + 0)))->v) = (((((struct o14_float *)(t0))->v)) - ((((struct o8_float *)((t1 + 0xB8)))->v)));
    FUN_8c104fd4((((int)stk + 0) + 0x3C), (((int)stk + 0) + 0x30), (((int)stk + 0) + 0x18));
    FUN_8c104fd4((((int)stk + 0) + 0x30), (((int)stk + 0) + 0x24), (((int)stk + 0) + 0xC));
    FUN_8c104fd4((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x3C), ((int)stk + 0));
    u17 = *(float *)(((int)stk + 28));
    t56 = 0x1;
    if ((0.0f > u17) || ((u18 = *(float *)(((int)stk + 16)), 0.0f > u18) || (u19 = *(float *)(((int)stk + 4)), 0.0f > u19))) {
        t56 = 0x1;
        if ((u17 > 0.0f) || ((u24 = *(float *)(((int)stk + 16)), u24 > 0.0f) || (u25 = *(float *)(((int)stk + 4)), u25 > 0.0f))) {
            *(float *)(((int)stk + 60)) = (((((struct o18_float *)(t0))->v)) - ((((struct oB8_float *)(t1))->v)));
            (((struct o44_float *)(((int)stk + 0)))->v) = (((((struct o1C_float *)(t0))->v)) - ((((struct o8_float *)((t1 + 0xB8)))->v)));
            FUN_8c104fd4((((int)stk + 0) + 0x3C), (((int)stk + 0) + 0x30), (((int)stk + 0) + 0x18));
            FUN_8c104fd4((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x3C), ((int)stk + 0));
            u32 = *(float *)(((int)stk + 28));
            t38 = 0;
            if (!(0.0f > u32)) {
                if (!(0.0f > (*(float *)(((int)stk + 16))))) {
                    if (0.0f > (*(float *)(((int)stk + 4)))) {
                        t38 = 1;
                    }
                } else {
                    t38 = 1;
                }
            } else {
                t38 = 1;
            }
            if (t38) {
                t56 = 0x0;
                if (!(u32 > 0.0f)) {
                    t56 = 0x0;
                    if (!((*(float *)(((int)stk + 16))) > 0.0f)) {
                        t56 = 0x0;
                        if (!((*(float *)(((int)stk + 4))) > 0.0f)) {
                            return 0x1;
                        }
                    }
                }
            } else {
                return 0x1;
            }
        }
    }
    return t56;
}

int FUN_8c0fe9f4(int a4)
{
    register int t0;
    register int t1;
    register float u0;
    register int t2;
    register float u1;

    FUN_8c0f0940((((((struct o6C_int *)(a4))->v)) + 0x6C), 0xB);
    if ((int)0x3 > (int)0x0) {
        t0 = 0x0;
        t1 = 0x0;
        for (;;) {
            t2 = *(int *)((((a4 + 0xAC) + t0) + 0x0));
            *(unsigned int *)((((a4 + 0xAC) + t0) + 0x0)) = (t2 - 1);
            if ((int)(-((((struct oA8_int *)(a4))->v))) > (int)(t2 - 1)) {
                *(unsigned int *)(((a4 + 0xAC) + t0)) = 0x9;
                u0 = (float)(rand());
                u0 = (u0 / (32768.0f));
                u0 = (u0 * 65536.0f);
                *(unsigned int *)(((a4 + 0xB8) + t0)) = (int)u0;
            }
            t1 = (t1 + 0x1);
            t0 = (t0 + 0x4);
            if ((int)0x3 <= (int)t1) {
                break;
            }
        }
    }
    t0 = (((struct oA8_int *)(a4))->v);
    (((struct oA8_uint *)(a4))->v) = (t0 - 1);
    if ((int)(t0 - 1) < 0) {
        (((struct oA8_uint *)(a4))->v) = 0x0;
    }
    t0 = (((struct o4_int *)0x8C21D884)->v);
    u0 = (((struct o168_float *)(a4))->v);
    u1 = (float)t0;
    if (0.0f > (float)t0) {
        u1 = ((float)t0 + 4.2949673e+09f);
    }
    (((struct o168_float *)(a4))->v) = (u0 + (1.5f / u1));
    if (((((struct o168_float *)(a4))->v)) > 1.5f) {
        (((struct o168_float *)(a4))->v) = 1.5f;
    }
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct o98_int *)(t0))->v);
    (((struct o98_uint *)(t0))->v) = (t1 - 1);
    t0 = 0x98;
    if ((int)(t1 - 1) < 0) {
        (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        t1 = FUN_8c06e60c(((((struct o6C_int *)(a4))->v)), (a4 + 0x6C));
        t2 = t1;
        if (t1 != 0) {
            (((struct o70_uint *)(a4))->v) = 0x3;
            (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = ((((struct o0_int *)0x8C21D884)->v));
            (((struct o98_uint *)(a4))->v) = 0x2;
            (((struct o78_uint *)(a4))->v) = 0x0;
            (((struct oA8_uint *)(a4))->v) = 0x0;
            (((struct oAC_uint *)(a4))->v) = 0x1;
            (((struct oB0_uint *)(a4))->v) = 0x1;
            (((struct oB4_uint *)(a4))->v) = 0x1;
            (((struct o168_float *)(a4))->v) = 1.5f;
            t1 = (((struct o170_int *)(a4))->v);
            if (t1 != 0) {
                FUN_8c0b408c(t1);
            }
            (((struct o170_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(a4))->v)) + 0x6C), 0x160000));
            t2 = 0x170;
        }
        return t2;
    }
    return t0;
}

int FUN_8c07c7c8(int a4)
{
    (((struct o1B0_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7570)->v));
    (((struct o1B4_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7570)->v));
    (((struct o1B8_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B7570)->v));
    (((struct o1C8_uint *)(a4))->v) = 0x8C1B757C;
    (((struct o258_uint *)(a4))->v) = 0x8C1B99E4;
    (((struct o25C_uint *)(a4))->v) = 0x8C1B9A40;
    (((struct o208_uint *)(a4))->v) = 0x14;
    (((struct o204_uint *)(a4))->v) = 0x14;
    (((struct o200_uint *)(a4))->v) = 0x0;
    (((struct o20C_float *)(a4))->v) = 0.0f;
    (((struct o1E4_float *)(a4))->v) = 0.0f;
    (((struct o1EC_float *)(a4))->v) = 0.0f;
    (((struct o1E8_float *)(a4))->v) = 0.0f;
    (((struct oCC_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x100101;
    (((struct o260_uint *)(a4))->v) = 0x0;
    (((struct oF0_float *)(a4))->v) = 0.0f;
    (((struct o84_float *)(a4))->v) = 0.0f;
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
    (((struct o1C0_uint *)(a4))->v) = ((((struct o18_int *)0x8C1B7D8C)->v));
    (((struct o1E0_uint *)(a4))->v) = 0x0;
    (((struct o158_uint *)(a4))->v) = 0x8C1B99E0;
    (((struct o1D8_uint *)(a4))->v) = (((int (*)(int, int, int, int))(FUN_8c0be07c))(((((struct o1B4_int *)(a4))->v)), ((((struct oC_int *)0x8C1B7570)->v)), 0x1, 0x8C1B8800));
    (((struct o1DC_uint *)(a4))->v) = (((int (*)(int, int, int))(FUN_8c0be07c))(((((struct o1B4_int *)(a4))->v)), ((((struct oC_int *)0x8C1B7570)->v)), 0x1));
    (((struct o214_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o234_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x5, 0x0, 0x8C1B8634));
    (((struct o238_uint *)(a4))->v) = ((((struct o234_int *)(a4))->v));
    (((struct o23C_uint *)(a4))->v) = 0x0;
    return 0x23C;
}

int FUN_8c08ace4(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t1;
    register int t2;
    register int t0;

    if ((((((struct o98_int *)(a4))->v)) & 0x1) != 0) {
        (((struct o9C_uint *)(a4))->v) = 0x0;
        *(unsigned int *)(((((((struct oB0_int *)(a4))->v)) << 2) + 0x8C2C7830)) = 0x0;
        return 0x8C2C7830;
    } else {
        FUN_8c105520((a4 + 0x84), (a4 + 0xC0));
        (((struct o78_float *)(a4))->v) = (((((((struct oC0_float *)(a4))->v)) * ((((struct o90_float *)(a4))->v)))) + ((((struct o78_float *)(a4))->v)));
        (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) + ((((struct o94_float *)(a4))->v)));
        (((struct o80_float *)(a4))->v) = (((((((struct oC8_float *)(a4))->v)) * ((((struct o90_float *)(a4))->v)))) + ((((struct o80_float *)(a4))->v)));
        t1 = (((struct oE4_int *)(a4))->v);
        (((struct oE4_uint *)(a4))->v) = (t1 + 0x1);
        if ((unsigned int)(t1 + 0x1) >= (unsigned int)0x10) {
            *(unsigned int *)(((((((struct oB0_int *)(a4))->v)) << 2) + 0x8C2C7830)) = 0x0;
            (((struct o90_float *)(a4))->v) = 0.0f;
            (((struct o88_uint *)(a4))->v) = ((((struct oAC_int *)(a4))->v));
            t1 = (((struct oCC_int *)(a4))->v);
            t2 = *(signed char *)((t1 + 0x0));
            if ((unsigned char)(unsigned char)t2 == 45) {
                (((struct oE0_uint *)(a4))->v) = ((((struct o5C_int *)(((((struct oD8_int *)(a4))->v))))->v));
                (((struct oE4_uint *)(a4))->v) = 0x0;
                (((struct o9C_uint *)(a4))->v) = 0x8;
            } else {
                if ((unsigned char)(unsigned char)t2 == 46) {
                    (((struct oE0_uint *)(a4))->v) = ((((struct o60_int *)(((((struct oD8_int *)(a4))->v))))->v));
                    (((struct oE4_uint *)(a4))->v) = 0x0;
                    (((struct o9C_uint *)(a4))->v) = 0x8;
                } else {
                    if ((unsigned char)(*(signed char *)((t1 + 0x2))) != 0) {
                        (((struct oE0_uint *)(a4))->v) = (*(int *)((((((struct oDC_int *)(a4))->v)) + 0x8)));
                        (((struct oE4_uint *)(a4))->v) = 0x0;
                        (((struct o9C_uint *)(a4))->v) = 0x7;
                    } else {
                        (((struct oE0_uint *)(a4))->v) = (*(int *)((((((struct oDC_int *)(a4))->v)) + 0xC)));
                        (((struct oE4_uint *)(a4))->v) = 0x0;
                        (((struct o9C_uint *)(a4))->v) = 0x8;
                    }
                }
            }
        }
        return (FUN_8c08b26c(a4));
    }
    return t0;
}

int FUN_8c0930b4(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t4;
    register int t3;
    register int t2;
    register int t1;
    register int t5;

    t3 = _jtActionGet(0x6A);
    t4 = (((struct oA8_int *)(a4))->v);
    t5 = (t4 & 0x20);
    if ((t4 & 0x20) == 0) {
        t4 = (((struct o174_int *)(a4))->v);
        if (t4 != 0) {
            if (((((struct oA8_int *)(t4))->v)) != 0) {
                FUN_8c0b408c(t4);
                (((struct o174_uint *)(a4))->v) = 0x0;
            } else {
                FUN_8c02d310(t4, (a4 + 0x6C));
            }
        }
        (((struct oA0_float *)(a4))->v) = (FUN_8c274194((a4 + 0x6C), (t3 + 0xB8)));
        t3 = ((int (*)(int, int, int, int))((*(int *)((((((struct o16C_int *)(a4))->v)) + (((((struct oCC_int *)(a4))->v)) << 2))))))(a4, a5, a6, a7);
        FUN_8c092dec(a4);
        FUN_8c092ee8(a4);
        FUN_8c27a9f8();
        njTranslateEx((a4 + 0x6C));
        FUN_8c1045cc(((((struct o7C_int *)(a4))->v)));
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
        FUN_8c2766d4((a4 + 0x2C));
        t3 = (((struct o164_int *)(a4))->v);
        if (t3 != 0) {
            t4 = ((int (*)(int, int, int, int))(t3))(a4, a5, a6, a7);
        }
        if ((((((struct oA8_int *)(a4))->v)) & 0x100) == 0) {
            if (50.0f > ((((struct oA0_float *)(a4))->v))) {
                jtStageGetPlayerDistance(((((struct o154_int *)(a4))->v)), 0x0, (*(int *)((a4 + 0x4))));
            }
            if ((((((struct oAC_int *)(a4))->v)) == 0) && (t0 = (((struct o15C_int *)(a4))->v), t1 = (((struct o6C_int *)(t0))->v), t2 = (((struct o108_int *)(t1))->v), t2 != 0)) {
                FUN_8c0c54f0(t2);
                FUN_8c0c5844(((((struct o108_int *)(((((struct o6C_int *)(((((struct o15C_int *)(a4))->v))))->v))))->v)), 0x0);
            }
        }
        return (FUN_8c27a8a0());
    }
    return t5;
}

float FUN_8c08113c(int a4)
{
    register int t0;
    register float u1;
    register float u0;
    register int t1;
    register float u2;

    t0 = (((struct o98_int *)(a4))->v);
    if (((unsigned int)t0 <= (unsigned int)0xA) && ((unsigned int)t0 >= (unsigned int)0x2)) {
        switch (((t0 - 0x2) << 2)) {
            case 0:
            case 12:
            case 16:
            case 20:
            case 24:
            case 28:
            case 32:
            {
                t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
                u0 = (((struct o84_float *)(t0))->v);
                if (u0 != 0.0f) {
                    (((struct o84_float *)(t0))->v) = (u0 - (*(float *)0x8C1BA1C4));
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
                break;
            default:
            {
                if ((((((struct oD0_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v)) & 0x100000) == 0) {
                    (((struct o98_uint *)(a4))->v) = 0x2;
                }
                t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
                (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x110000);
                (((struct oCC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x8C07F874;
            }
                break;
        }
        u0 = u1;
    } else {
        if ((((((struct oD0_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v)) & 0x100000) == 0) {
            (((struct o98_uint *)(a4))->v) = 0x2;
        }
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x110000);
        (((struct oCC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x8C07F874;
    }
    t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    u1 = u0;
    if ((((((struct oD0_int *)(t0))->v)) & 0x200) != 0) {
        (((struct o84_float *)(t0))->v) = 3.0f;
        u1 = 3.0f;
    }
    return u1;
}

int FUN_8c07c24c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{

    register int v0_0;
    register int v0_2;
    register int v0_1;
    register int v0_3;
    register float w0_0;
    v0_2 = a4;
    v0_0 = (v0_2);
    if ((((((struct oC0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(v0_2))->v))))->v))))->v)) != 23)) goto L_8C07C26C;
    v0_1 = ((FUN_8c077f4c(v0_2, f4, f5, f6, f7, f8, f9, f10, f11)));
    L_8C07C33E:;
    return v0_1;
    L_8C07C26C:;
    FUN_8c075528(v0_2);
    FUN_8c075990(v0_0);
    v0_2 = (((struct oA8_int *)(v0_0))->v);
    v0_1 = (v0_2);
    if (((v0_2 & 0x80) != 0)) goto L_8C07C33E;
    if (((v0_1 & 0x4) != 0)) goto L_8C07C2AC;
    v0_1 = (FUN_8c274194((((((struct oF4_int *)(((((struct o6C_int *)(((((struct o24C_int *)(v0_0))->v))))->v))))->v)) + 0xB8), (v0_0 + 0x6C))) > 15.0f;
    w0_0 = (15.0f);
    if (!(v0_1)) goto L_8C07C2AC;
    (((struct oCC_uint *)(v0_0))->v) = 0x6;
    (((struct o78_uint *)(v0_0))->v) = 0x0;
    (((struct o204_uint *)(v0_0))->v) = 0x5;
    (((struct o84_float *)(v0_0))->v) = 0.0f;
    (((struct oA8_uint *)(v0_0))->v) = (((((struct oA8_int *)(v0_0))->v)) | 0x2000000);
    v0_2 = (((struct o260_int *)(v0_0))->v);
    v0_1 = (v0_2);
    w0_0 = (0.0f);
    if ((v0_2 != 0)) goto L_8C07C33E;
    (((struct o260_uint *)(v0_0))->v) = (FUN_8c0963fc(v0_0, (v0_0 + 0x6C), ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(v0_0))->v))))->v))))->v)), 0x4, 0x1));
    v0_1 = (0x260);
    goto L_8C07C33E;
    L_8C07C2AC:;
    (((struct oCC_uint *)(v0_0))->v) = 0x13;
    (((struct o204_uint *)(v0_0))->v) = 0x14;
    FUN_8c07c3e0(v0_0);
    FUN_8c0e4360((v0_0 + 0x6C), 0x0);
    v0_3 = (((struct o270_int *)(v0_0))->v);
    v0_1 = (0x270);
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C07C33E;
    FUN_8c0b408c(v0_2);
    (((struct o270_uint *)(v0_0))->v) = 0x0;
    FUN_8c0b408c(((((struct o274_int *)(v0_0))->v)));
    (((struct o274_uint *)(v0_0))->v) = 0x0;
    v0_1 = (0x274);
    goto L_8C07C33E;
}

float FUN_8c094258(int a4)
{
    register float u10;
    register float u36;
    int t26;
    register int t27;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        FUN_8c0be358(((((struct o1B4_int *)(a4))->v)), ((((struct o1DC_int *)(a4))->v)), 0x0, ((((struct o1D8_int *)(a4))->v)), 0x0);
        (((struct o1CC_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x18)));
        (((struct o1E4_float *)(a4))->v) = 0.0f;
        (((struct o1D0_uint *)(a4))->v) = ((((struct o1DC_int *)(a4))->v));
        (((struct o1E8_float *)(a4))->v) = 0.0f;
        (((struct o1FC_float *)(a4))->v) = 0.800000012f;
        (((struct o1F8_float *)(a4))->v) = 0.800000012f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        u36 = 0.800000012f;
    } else {
        u10 = (((struct o1FC_float *)(a4))->v);
        if (!(u10 > 0.0f)) {
            (((struct o1D0_uint *)(a4))->v) = 0x0;
            FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x0, 1.0f);
        } else {
            (((struct o1FC_float *)(a4))->v) = (u10 - 0.200000003f);
            if (0.0f > ((((struct o1FC_float *)(a4))->v))) {
                (((struct o1FC_float *)(a4))->v) = 0.0f;
            }
            (((struct o1F8_float *)(a4))->v) = ((((struct o1FC_float *)(a4))->v));
        }
        if ((((((((struct o6C_float *)(a4))->v)) - ((((struct oE0_float *)(a4))->v))) * (((((struct o74_float *)(a4))->v)) - ((((struct oE8_float *)(a4))->v)))) == 0.0f) && (t26 = (((struct oEC_int *)(a4))->v), t27 = (((struct o7C_int *)(a4))->v), t26 == t27)) {
        } else {
            (((struct o204_uint *)(a4))->v) = 0x1;
        }
        u36 = 0.0f;
    }
    return u36;
}

int FUN_8c0ac58c(int a4)
{
    register int t0;
    register int t2;
    float u0;

    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE4_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7B14)->v));
        (((struct oFC_float *)(a4))->v) = 0.0f;
        (((struct oEC_uint *)(a4))->v) = ((((struct o1C_int *)0x8C1B7B14)->v));
        (((struct oAC_uint *)(a4))->v) = (((((struct oAC_int *)(a4))->v)) + ((((struct oB8_int *)(a4))->v)));
        (((struct oB8_uint *)(a4))->v) = 0x0;
        (((struct o100_float *)(a4))->v) = 0.0f;
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x100000);
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        return 0xA4;
    } else {
        t0 = FUN_8c0be7d8(((((struct oE4_int *)(a4))->v)), (a4 + 0xFC), 0x1, 1.0f);
        if (t0 != 0) {
            (((struct o98_uint *)(a4))->v) = 0x7;
            (((struct oA4_uint *)(a4))->v) = 0x0;
        }
        FUN_8c0be7d8(((((struct oEC_int *)(a4))->v)), (a4 + 0x104), 0x0, 1.0f);
        u0 = (((struct oFC_float *)(a4))->v);
        t0 = 0x8C0AC6A8;
        if ((u0 != 0.0f) && (u0 != 9.0f)) {
        } else {
            t2 = (((struct o144_int *)(a4))->v);
            if (t2 != 0) {
                FUN_8c0b408c(t2);
            }
            (((struct o144_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xE0000));
            return 0x144;
        }
    }
    return t0;
}

int FUN_8c020d68(int a4)
{
    register int t0;
    register float u0;
    register float u1;

    u0 = (((struct oDC_float *)(a4))->v);
    u1 = u0;
    if (0.0f > u0) {
        u1 = (-u0);
    }
    (((struct o3C4_float *)(a4))->v) = (((((struct o3C4_float *)(a4))->v)) + u1);
    if (((((struct o3C4_float *)(a4))->v)) > ((((struct o9C_float *)(((((struct o88_int *)(a4))->v))))->v))) {
        FUN_8c05b37c(a4, ((((struct o1D4_int *)(a4))->v)));
        t0 = (((struct o1EC_int *)(a4))->v);
        if ((int)t0 > 0) {
            (((struct o1EC_uint *)(a4))->v) = (t0 - 1);
        }
    }
    FUN_8c05d180(a4);
    t0 = FUN_8c027888((*(int *)((a4 + 0x18))), 0x1);
    if (t0 != 0) {
        return (FUN_8c01bb54(a4, 0x2));
    } else {
        u0 = FUN_8c0278cc((*(int *)((a4 + 0x18))));
        if (u0 > 0.5f) {
            (((struct o1E4_uint *)(a4))->v) = 0x0;
        } else {
            (((struct o1E4_uint *)(a4))->v) = 0x0;
        }
        FUN_8c020be4(a4);
        if (((((struct oDC_float *)(a4))->v)) == 0.0f) {
            FUN_8c05b594(a4);
            (((struct o1D8_uint *)(a4))->v) = (((((struct o1D8_int *)(a4))->v)) - 1);
            if ((int)((((struct o1D8_int *)(a4))->v)) < 0) {
                (((struct o174_uint *)(a4))->v) = 0x0;
                (((struct o1DC_uint *)(a4))->v) = 0x1;
                return (FUN_8c01bb54(a4, 0x8));
            } else {
                return (FUN_8c052b38(a4, 0x0));
            }
        } else {
            return (FUN_8c052b38(a4, 0x0));
        }
    }
    return t0;
}

int pdExecPeripheralServerUser(void)
{
    register int t2;
    int t1;
    register int t8;
    register int t5;
    int t4;
    register int t3;
    register int t6;
    register int t9;
    register int t0;

    t2 = 0x0;
    for (;;) {
        t4 = kdGetDevice(t2);
        t5 = kdGetDeviceInfo(t2);
        *(unsigned int *)((((t2 * 0x34) + 0x8C33AB44) + 0x30)) = t5;
        *(unsigned int *)((((t2 * 0x34) + 0x8C33AB44) + 0x2C)) = (*(int *)((((t2 * 0x34) + 0x8C33AB44) + 0x8)));
        *(unsigned int *)(((0x8C33B024 + (t2 << 2)) + 0x0)) = (_pd_peripheral_error(((t2 * 0x34) + 0x8C33AB44), t5, t4));
        t6 = (int)((int)t2 % (int)0x6);
        if (t6 == 0) {
            if ((((*(int *)((t5 + 0x0))) & 33) != 0) && ((t0 = *(signed char *)((t4 + 0x2)), t0 == 0) && (t1 = *(signed char *)((t4 + 0x4)), (unsigned char)t1 == 8))) {
                _pd_peripheral_set_id(((t2 * 0x34) + 0x8C33AB44), t5);
                t3 = (FUN_8c28af1c(((t2 * 0x34) + 0x8C33AB44), t4, t2));
            } else {
                t3 = (_pd_peripheral_set_null(((t2 * 0x34) + 0x8C33AB44)));
            }
            *(unsigned int *)((((t2 * 0x34) + 0x8C33AB44) + 0xC)) = (~(*(int *)((((t2 * 0x34) + 0x8C33AB44) + 0x8))));
            if ((*(int *)0x8C33B084) == 0) {
                t4 = *(int *)((((t2 * 0x34) + 0x8C33AB44) + 0x2C));
                t8 = *(int *)((((t2 * 0x34) + 0x8C33AB44) + 0x8));
                *(unsigned int *)((((t2 * 0x34) + 0x8C33AB44) + 0x10)) = (t8 & (t4 ^ t8));
                t9 = ((t4 ^ t8) & (*(int *)((((t2 * 0x34) + 0x8C33AB44) + 0xC))));
            } else {
                t4 = *(int *)((((t2 * 0x34) + 0x8C33AB44) + 0x2C));
                t8 = *(int *)((((t2 * 0x34) + 0x8C33AB44) + 0x8));
                *(unsigned int *)((((t2 * 0x34) + 0x8C33AB44) + 0x10)) = (t8 | ((t4 ^ t8) ^ 0xFFFFFFFF));
                t9 = (((t4 ^ t8) ^ 0xFFFFFFFF) | (*(int *)((((t2 * 0x34) + 0x8C33AB44) + 0xC))));
            }
            *(unsigned int *)((((t2 * 0x34) + 0x8C33AB44) + 0x14)) = t9;
        } else {
            *(unsigned int *)((((t2 * 0x34) + 0x8C33AB44) + 0x24)) = (t5 + 0x14);
            t3 = t6;
        }
        t2 = (t2 + 0x1);
        if ((int)t2 >= (int)0x18) {
            break;
        }
    }
    return t3;
}

int FUN_8c081d78(int a4)
{
    register int t0;
    register int t2;
    float u0;

    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE8_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7900)->v));
        (((struct o100_float *)(a4))->v) = 0.0f;
        (((struct oF0_uint *)(a4))->v) = ((((struct o34_int *)0x8C1B7900)->v));
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x100000);
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        return 0xA4;
    } else {
        t0 = FUN_8c0be7d8(((((struct oE8_int *)(a4))->v)), (a4 + 0x100), 0x1, 1.0f);
        if (t0 != 0) {
            t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x80000);
        }
        FUN_8c0be7d8(((((struct oF0_int *)(a4))->v)), (a4 + 0x108), 0x0, 1.0f);
        u0 = (((struct o100_float *)(a4))->v);
        t0 = 0x8C081E64;
        if ((u0 != 1.0f) && (u0 != 18.0f)) {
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

int FUN_8c073654(int a4)
{

    register int v0_1;
    register int v0_4;
    register int v0_5;
    register int v0_0;
    register int v0_3;
    register int v0_2;
    register int v0_6;
    v0_1 = a4;
    v0_3 = (((struct o6C_int *)(v0_1))->v);
    v0_5 = (((struct oD0_int *)(v0_3))->v);
    v0_4 = ((v0_5 & 0x2));
    v0_0 = (v0_1);
    v0_2 = (0xD0);
    v0_3 = (v0_3);
    if (((v0_5 & 0x2) == 0)) goto L_8C07370C;
    v0_5 = *(int *)(((((((struct oC0_int *)(v0_3))->v)) << 2) + 0x8C2C754C));
    v0_1 = (v0_5);
    v0_4 = (((((struct oE8_int *)(v0_3))->v)));
    if ((v0_5 == 0)) goto L_8C0736A0;
    L_8C07367E:;
    v0_5 = *(int *)((v0_1 + 0x0));
    v0_6 = (v0_5);
    if ((v0_5 == v0_3)) goto L_8C07369A;
    if ((((*(int *)((v0_6 + v0_2))) & 0x2) == 0)) goto L_8C07369A;
    *(unsigned int *)((v0_3 + v0_2)) = ((*(int *)((v0_3 + v0_2))) & 0xFFFFFFFD);
    v0_4 = (v0_2);
    L_8C07370C:;
    return v0_4;
    L_8C07369A:;
    v0_5 = *(int *)((v0_1 + 0x4));
    v0_1 = (v0_5);
    if ((v0_5 != 0)) goto L_8C07367E;
    L_8C0736A0:;
    if ((v0_4 == 0)) goto L_8C0736B4;
    L_8C0736A4:;
    if ((((*(int *)((v0_4 + 0x3C))) & 0x40) != 0)) goto L_8C0736B4;
    v0_1 = (((struct o5C_int *)(v0_4))->v);
    v0_4 = (v0_1);
    if ((v0_1 != 0)) goto L_8C0736A4;
    L_8C0736B4:;
    (((struct o70_uint *)(v0_0))->v) = 0x2;
    if ((v0_4 == 0)) goto L_8C073700;
    if ((((((struct o98_int *)(v0_0))->v)) != 0)) goto L_8C0736E6;
    v0_1 = (((struct o6C_int *)(v0_0))->v);
    (((struct o98_uint *)(v0_0))->v) = (FUN_8c0963fc(v0_0, (v0_1 + 0x6C), ((((struct oC0_int *)(v0_1))->v)), 0x3, 0x1));
    L_8C0736E6:;
    v0_1 = (((struct oD0_int *)(((((struct o6C_int *)(v0_0))->v))))->v);
    v0_4 = ((v0_1 & 0x800));
    if (((v0_1 & 0x800) == 0)) goto L_8C07370C;
    (((struct o74_uint *)(v0_0))->v) = 0x1;
    v0_4 = (0x74);
    goto L_8C07370C;
    L_8C073700:;
    (((struct o74_uint *)(v0_0))->v) = 0x1;
    (((struct o78_uint *)(v0_0))->v) = 0x0;
    v0_4 = (0x78);
    goto L_8C07370C;
}

int FUN_8c077738(int a4)
{
    register int t0;

    if ((int)((((struct o170_int *)(a4))->v)) >= 0) {
        t0 = _jtActionGet(0x6A);
        if (t0 != 0) {
            *(unsigned int *)(((t0 + 0x800) + (((((struct o170_int *)(a4))->v)) << 2))) = 0x0;
        }
    }
    syFree(((((struct o1D8_int *)(a4))->v)));
    syFree(((((struct o1DC_int *)(a4))->v)));
    thunk_syFree(((((struct o214_int *)(a4))->v)));
    t0 = (((struct o21C_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree(t0);
    }
    t0 = (((struct o220_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree(t0);
    }
    t0 = (((struct o224_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree(t0);
    }
    t0 = (((struct o238_int *)(a4))->v);
    if (((((struct o234_int *)(a4))->v)) != t0) {
        thunk_syFree_8c0b78c4(t0);
    }
    t0 = (((struct o234_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    t0 = (((struct o23C_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    t0 = (((struct o244_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b75f8(t0);
    }
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c076440(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t3;
    register int t0;

    t0 = 0xFFFFFFFF;
    if (((int)a4 <= (int)0x7) && ((int)a4 >= 0)) {
        switch ((a4 << 2)) {
            case 0:
            {
                t1 = rand();
                t2 = 0x0;
                if (!(((float)t1 / 32768.0f) > 0.330000013f)) {
                } else {
                    t3 = 0x2;
                    if (!(((float)t1 / 32768.0f) > 0.660000026f)) {
                        t3 = 0x1;
                    }
                    t2 = t3;
                }
                t1 = t2;
            }
                break;
            case 4:
            {
                t2 = 0x8;
                if (a5 == 1) {
                } else {
                    t3 = 0xA;
                    if ((int)0x3 >= (int)a5) {
                        t3 = 0x9;
                    }
                    t2 = t3;
                }
                t1 = t2;
            }
                break;
            case 8:
            case 24:
            {
                t1 = 0xFFFFFFFF;
            }
                break;
            case 12:
            {
                t1 = 0x4;
            }
                break;
            case 16:
            {
                t1 = 0x5;
            }
                break;
            case 20:
            {
                t2 = 0xFFFF0003;
                if (a5 == 1) {
                } else {
                    t3 = 0xFFFF0005;
                    if ((int)0x3 >= (int)a5) {
                        t3 = 0xFFFF0004;
                    }
                    t2 = t3;
                }
                t1 = t2;
            }
                break;
            default:
            {
                t1 = 0xD;
            }
                break;
        }
        return t1;
    }
    return t0;
}

int FUN_8c09c04c(int a4)
{
    register float u13;
    register float u14;
    register int t21;

    if (((((struct o118_int *)(a4))->v)) == 0) {
        (((struct oEC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B77A8)->v));
        (((struct o100_float *)(a4))->v) = -1.0f;
        (((struct o118_uint *)(a4))->v) = (((((struct o118_int *)(a4))->v)) + 0x1);
    }
    if (1.66666675f > ((((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v))) {
        (((struct oF0_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B77A8)->v));
        (((struct o114_float *)(a4))->v) = (1.0f - (((((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v)) / 1.66666675f));
        u13 = (((struct o114_float *)(a4))->v);
        u14 = (u13 + 0.200000003f);
        if ((u13 + 0.200000003f) > 1.0f) {
            u14 = 1.0f;
        }
        FUN_8c0be7d8(((((struct oEC_int *)(a4))->v)), (a4 + 0x100), 0x0, u14);
        (((struct o104_float *)(a4))->v) = ((((struct o100_float *)(a4))->v));
        return 0x104;
    } else {
        (((struct oF0_uint *)(a4))->v) = 0x0;
        return (FUN_8c0be7d8(((((struct oEC_int *)(a4))->v)), (a4 + 0x100), 0x0, 1.0f));
    }
    return t21;
}

int pdInitPeripheralEx(int a4, int a5, int a6, int a7, int a8)
{
    register int t4;

    (((struct o0_uint *)0x8C33B084)->v) = a4;
    (((struct o4_uint *)0x8C33AB38)->v) = 0x0;
    (((struct o0_uint *)0x8C33AB38)->v) = 0x1;
    (((struct o8_uint *)0x8C33AB38)->v) = 0x0;
    memset(0x8C33AB44, 0x0, 0x4E0);
    if ((a7 != 0) && (a6 != 0)) {
        (((struct o4_uint *)0x8C33AB38)->v) = 0x1;
        kdInitSystemEx(a5, a6, a7, a8);
    }
    t4 = 0x0;
    for (;;) {
        *(unsigned int *)((((t4 * 0x34) + 0x8C33AB44) + 0x30)) = (kdGetDeviceInfo(t4));
        _pd_peripheral_set_null(((t4 * 0x34) + 0x8C33AB44));
        *(unsigned int *)(((t4 << 2) + 0x8C33B024)) = 0x0;
        *(unsigned char *)((0x8C33B08A + t4)) = 0x0;
        *(unsigned char *)((t4 + 0x8C33B0A2)) = 0x0;
        t4 = (t4 + 0x1);
        if ((int)t4 >= (int)0x18) {
            break;
        }
    }
    (((struct o4_uchar *)0x8C33B084)->v) = 0xC0;
    (((struct o5_uchar *)0x8C33B084)->v) = 0xA0;
    return 0x8C33B089;
}

float FUN_8c0842e0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register float u1;
    register float u0;
    register int t1;
    register float u2;

    if (((((struct o84_int *)(a4))->v)) != 2) {
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x110000);
        (((struct oCC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x8C083280;
        (((struct o84_uint *)(a4))->v) = 0x2;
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

int FUN_8c077070(int a4)
{
    register int t1;
    register int t3;
    register int t0;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        (((struct o1CC_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x24)));
        (((struct o1E4_float *)(a4))->v) = 0.0f;
        (((struct o1EC_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        return 0x200;
    } else {
        FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x0, 1.0f);
        t1 = (((struct o1D4_int *)(a4))->v);
        if (t1 == 0) {
            t0 = rand();
            t3 = 0x8C077130;
            if (0.00999999978f > ((float)t0 / 32768.0f)) {
                (((struct o1D4_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x28)));
                t3 = 0x1D4;
            }
            return t3;
        } else {
            t3 = FUN_8c0be7d8(t1, (a4 + 0x1EC), 0x1, 1.0f);
            t1 = t3;
            if (t3 != 0) {
                (((struct o1D4_uint *)(a4))->v) = 0x0;
                (((struct o1EC_float *)(a4))->v) = 0.0f;
                t1 = 0x1EC;
            }
            return t1;
        }
    }
    return t0;
}

int FUN_8c0a7fe0(int a4, int a5, int a6)
{
    register int t0;

    t0 = (((struct o6C_int *)(a4))->v);
    (((struct o84_float *)(t0))->v) = (((((struct o84_float *)(t0))->v)) - ((((struct o4_float *)(((((struct o7C_int *)(a4))->v))))->v)));
    t0 = (((struct o6C_int *)(a4))->v);
    if (!(((((struct o84_float *)(t0))->v)) > 0.0f)) {
        (((struct o84_float *)(t0))->v) = 0.0f;
        (((struct o70_uchar *)(a4))->v) = 0xD;
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD4_uint *)(t0))->v) = (((((struct oF4_int *)(t0))->v)) + 0xB8);
        (((struct o78_ushort *)(a4))->v) = 0x0;
    }
    FUN_8c0a8598(a4);
    (((struct o78_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (asmEnemyLibAngleSupple(((((struct o78_int *)(((((struct o6C_int *)(a4))->v))))->v)), 0x0, (*(int *)((((((struct o7C_int *)(a4))->v)) + 0x2C)))));
    (((struct o80_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (asmEnemyLibAngleSupple(((((struct o80_int *)(((((struct o6C_int *)(a4))->v))))->v)), 0x0, (*(int *)((((((struct o7C_int *)(a4))->v)) + 0x2C)))));
    return 0x80;
}

float FUN_8c0a1550(int a4)
{
    register int t0;
    register float u0;
    register float u1;
    register float u2;

    FUN_8c0f0940((a4 + 0x6C), 0x6);
    if ((unsigned short)((((struct oDE_short *)(a4))->v)) == 0) {
        (((struct o1AC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B786C)->v));
        (((struct o1C8_float *)(a4))->v) = 0.0f;
        (((struct o1B0_uint *)(a4))->v) = ((((struct o30_int *)0x8C1B786C)->v));
        t0 = (((struct o1D4_int *)(a4))->v);
        u0 = 0.0f;
        u1 = (float)t0;
        if (0.0f > (float)t0) {
            u0 = 4.2949673e+09f;
            u1 = ((float)t0 + 4.2949673e+09f);
        }
        (((struct o1CC_float *)(a4))->v) = u1;
        (((struct oDE_ushort *)(a4))->v) = (((((struct oDE_short *)(a4))->v)) + 0x1);
        u1 = u0;
    } else {
        t0 = FUN_8c0be7d8(((((struct o1AC_int *)(a4))->v)), (a4 + 0x1C8), 0x1, 1.0f);
        if (t0 != 0) {
            (((struct oE2_ushort *)(a4))->v) = 0x2;
        }
        t0 = (((struct o1D4_int *)(a4))->v);
        u0 = 0.0f;
        u2 = (float)t0;
        if (0.0f > (float)t0) {
            u0 = 4.2949673e+09f;
            u2 = ((float)t0 + 4.2949673e+09f);
        }
        (((struct o1CC_float *)(a4))->v) = u2;
        u1 = u0;
    }
    return u1;
}

int FUN_8c014d60(int a4)
{
    register int t0;

    t0 = (((struct o74_int *)(a4))->v);
    switch (t0) {
    case 22:
        FUN_8c01714c(0x1);
        FUN_8c01714c(0x3);
        (((struct oA8_uint *)(a4))->v) = 0x8C015B5C;
        break;
    case 0x222:
        FUN_8c01714c(0x4);
        FUN_8c0d9fec();
        (((struct oA8_uint *)(a4))->v) = 0x8C014ECC;
        break;
    case 0x21F:
        FUN_8c01714c(0x4);
        FUN_8c0d9fec();
        (((struct oA8_uint *)(a4))->v) = 0x8C0160CC;
        break;
    default:
        if (t0 != 23) {
            FUN_8c01714c(0x4);
            FUN_8c0d9fec();
            for (;;) {
            }
        }
        FUN_8c01714c(0x1);
        FUN_8c01714c(0x2);
        FUN_8c0d9fec();
        (((struct oA8_uint *)(a4))->v) = 0x8C014E10;
        break;
    }
    return 0xA8;
}

int gdFsGetTocG(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = gdFsReopenHn((*(int *)(((*(int *)0x8C2AF3C8) + 0x14))), 0x0, 0x0, 0x0);
    if (t0 == 0) {
        return 0xFFFFFFF3;
    }
    t1 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t2 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)0x8C2AF3C8) + 0xC))) + 0x38)))))(a4, a5, a6, a7);
    if (t2 != 0) {
        *(unsigned int *)((t0 + 0x3C)) = t2;
        (((struct o50_ushort *)(t0))->v) = 0x4;
        *(unsigned int *)(((*(int *)((t0 + 0x0))) + 0x1C)) = t0;
    }
    _builtin_set_imask(t1);
    t1 = 0xFFFFFFF3;
    if (t2 == 0) {
    } else {
        return (gdFsWaitCompleteReq(t0));
    }
    return t1;
}

int FUN_8c042ce8(int a4, int a5, int a6, int a7, float f4)
{
    register int t0;
    register int t1;

    (((struct o70_uint *)(a4))->v) = 0x7;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o874_uint *)(a4))->v) = (*(int *)((((((struct o88_int *)(a4))->v)) + 0x0)));
    FUN_8c0e6e94(a4);
    (((struct o168_uint *)(a4))->v) = ((((struct o210_int *)(a4))->v));
    if (((((struct oDC_float *)(a4))->v)) > 1.66666663f) {
        if (f4 > 0.555555582f) {
            t0 = (*(int *)(((a5 << 2) + 0x8C180228)));
        } else {
            t0 = (*(int *)(((a5 << 2) + 0x8C180258)));
        }
        t1 = t0;
    } else {
        if (f4 > 0.555555582f) {
            t0 = (*(int *)(((a5 << 2) + 0x8C180288)));
        } else {
            t0 = (*(int *)(((a5 << 2) + 0x8C1802B8)));
        }
        t1 = t0;
    }
    FUN_8c05d468(a4);
    return (((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7));
}

int mpdrv_frame_recv_main(int a4)
{
    register int t0;
    register int t2;
    register int t1;
    register int t4;
    register int t3;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;

    t0 = a4;
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)0x4) {
            break;
        }
        t2 = 0x8C2A72E0;
        t3 = 0xF90;
        t4 = (*(int *)(((t1 << 2) + t2)));
        t2 = (*(int *)0x8C33AB34);
        t3 = (t3 + t2);
        t4 = (t4 + t3);
        if ((*(signed char *)((t4 + 0x0))) != 0) {
            t4 = 0x8C289F76;
            t0 = t1;
            t2 = (mpdrv_check_port(t0));
            t0 = t1;
            t5 = 0x0;
            t0 = (t0 << 1);
            t0 = (t0 + (t1 << 2));
            t6 = t0;
            t7 = t0;
            for (;;) {
                t2 = (*(int *)0x8C33AB34);
                t4 = (*(signed char *)((((0xF90 + t2) + t6) + 0x0)));
                if (t4 != 0) {
                    t0 = t7;
                    t2 = (mpdrv_make_devicedata(t0, t1));
                } else {
                    t8 = t4;
                    t9 = t0;
                }
                t5 = (t5 + 0x1);
                t4 = t8;
                t0 = t9;
                t7 = (t7 + 0x1);
                t6 = (t6 + 0x1);
                if ((int)t5 >= (int)0x6) {
                    break;
                }
            }
        } else {
            t2 = t3;
        }
        t3 = t2;
        t1 = (t1 + 0x1);
    }
    return 0x0;
}

int FUN_8c0871c0(int a4, int a5)
{
    register int t0;
    register int t1;
    register float u0;
    register int t2;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    t2 = (t1 & 0x20);
    if ((t1 & 0x20) == 0) {
        t1 = (((struct o7C_int *)(a4))->v);
        u0 = (((struct o84_float *)(t0))->v);
        if ((((((struct oC_float *)(t1))->v)) * 2.0f) > u0) {
            (((struct o84_float *)(t0))->v) = (u0 + ((((((struct o18_float *)(t1))->v)) * 2.0f)));
            t0 = (((struct o6C_int *)(a4))->v);
            u0 = (((struct oC_float *)(((((struct o7C_int *)(a4))->v))))->v);
            if (((((struct o84_float *)(t0))->v)) > (u0 * 2.0f)) {
                (((struct o84_float *)(t0))->v) = (u0 * 2.0f);
            }
        }
        t0 = FUN_8c0877fc(a4);
        t1 = t0;
        if (t0 == 0) {
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x20);
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct o84_float *)(t0))->v) = 0.0f;
            t1 = (t0 + 0x84);
        }
        return t1;
    }
    return t2;
}

int FUN_8c01d968(int a4)
{
    register float u0;
    register int t0;
    register float u1;

    t0 = FUN_8c027888((*(int *)((a4 + 0x18))), 0x1);
    if (t0 != 0) {
        return (FUN_8c01bb54(a4, 0x1));
    } else {
        u0 = (((struct oDC_float *)(a4))->v);
        u1 = u0;
        if (0.0f > u0) {
            u1 = (-u0);
        }
        (((struct o3C4_float *)(a4))->v) = (((((struct o3C4_float *)(a4))->v)) + u1);
        if (((((struct o3C4_float *)(a4))->v)) > ((((struct oA0_float *)(((((struct o88_int *)(a4))->v))))->v))) {
            FUN_8c05b4d0(a4);
        }
        (((struct oF0_uint *)(a4))->v) = (((((struct oF0_int *)(a4))->v)) - 1);
        if ((int)((((struct oF0_int *)(a4))->v)) < 0) {
            return (FUN_8c01bb54(a4, 0x5));
        } else {
            return (FUN_8c052b68(a4));
        }
    }
    return t0;
}

int FUN_8c088cdc(int a4)
{
    register int t1;
    register int t0;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        (((struct o10C_uint *)(a4))->v) = (*(int *)0x8C1B781C);
        (((struct o124_float *)(a4))->v) = 0.0f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        return 0x13C;
    } else {
        t1 = FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x124), 0x1, 1.0f);
        t0 = t1;
        if (t1 != 0) {
            t1 = rand();
            if (0.100000001f > ((float)t1 / 32768.0f)) {
                (((struct o140_uint *)(a4))->v) = 0xA;
                t1 = 0x140;
            } else {
                (((struct o124_float *)(a4))->v) = 0.0f;
                t1 = 0x124;
            }
            return t1;
        }
    }
    return t0;
}

int FUN_8c03d334(int a4)
{
    register int t0;
    register int t1;

    (((struct o70_uint *)(a4))->v) = 0x6;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct oDC_float *)(a4))->v) = -2.22222233f;
    (((struct o1FC_float *)(a4))->v) = 0.0f;
    (((struct o1DC_uint *)(a4))->v) = 0x1;
    t0 = (((struct o8C_int *)(a4))->v);
    t1 = (((struct oF8_int *)(t0))->v);
    FUN_8c01bc30(a4, ((unsigned int)t1 >> 1), ((unsigned int)t1 >> 1), ((((struct oF4_float *)(t0))->v)));
    FUN_8c01bf30(a4);
    (((struct o1F8_uint *)(a4))->v) = 0x0;
    FUN_8c052acc(a4, 0x0);
    (((struct o6C_uint *)(a4))->v) = 0x8C03D7B0;
    (((struct o78_uint *)(a4))->v) = 0x54;
    return 0x78;
}

float FUN_8c29c770(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register float u0;

    t1 = FUN_8c29c522(a4);
    u0 = 0.0f;
    if (((int)t1 >= (int)0x2) && (t0 = *(int *)((a4 + 0x14)), t0 != 0)) {
        t0 = *(int *)((a4 + 0x14));
        t1 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x24)))))(t0, 0x1, a6, a7);
        t0 = FUN_8c29c5fe(a4);
        u0 = ((float)(((((int)((int)t1 / (int)((((t0 << 2) << 1) + t0) << 1))) << 2) << 2) << 1) / (float)(FUN_8c29c5e0(a4)));
    }
    return u0;
}

int FUN_8c09bfd0(int a4)
{
    register int t9;
    register int t13;

    if (((((struct o118_int *)(a4))->v)) == 0) {
        if ((unsigned short)((((struct o84_short *)(a4))->v)) == 0) {
            (((struct oEC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7798)->v));
        } else {
            (((struct oEC_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7798)->v));
        }
        (((struct o100_float *)(a4))->v) = 0.0f;
        (((struct o118_uint *)(a4))->v) = (((((struct o118_int *)(a4))->v)) + 0x1);
        return 0x118;
    } else {
        t9 = FUN_8c0be7d8(((((struct oEC_int *)(a4))->v)), (a4 + 0x100), 0x1, 1.0f);
        t13 = t9;
        if (t9 != 0) {
            (((struct o11C_uint *)(a4))->v) = 0x3;
            return 0x11C;
        }
    }
    return t13;
}

int FUN_8c29dfec(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    if (a4 == 0) {
        t0 = ((int (*)(int, int, int, int, int))(FUN_8c29e4d4))(a4, a5, a6, a7, 0x8C2A8F14);
        return 0xFFFFFFFF;
    }
    t0 = 0x0;
    for (;;) {
        if ((*(int *)((((t0 * 0x2C) + (a4 + 0x34)) + 0x0))) != a5) {
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x10) {
                break;
            }
            continue;
        }
        break;
    }
    if (t0 == 16) {
        t1 = ((int (*)(int, int, int, int, int, int))(FUN_8c29e4d4))(a4, t0, 0x2C, 0x10, 0x8C2A8F7C, a5);
        return 0xFFFFFFFF;
    }
    return (*(int *)((((t0 * 0x2C) + (a4 + 0x34)) + 0x24)));
}

int syRtcAicaGetCount(int a4)
{
    int stk[5];
    register int t0;
    register int t1;
    register int t2;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = syG2Read(0xA0710000, (((int)stk + 0) + 0xC), 0x4, 0x2, 0x1, 0x1);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    t1 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 8)) = (((int)stk + 0) + 0xC);
    t2 = *(int *)(((((int)stk + 0) + 0xC) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = ((((int)stk + 0) + 0xC) + 0x4);
    *(unsigned int *)((t1 + 0x0)) = (((t2 << 16) & 0xFFFF0000) | (unsigned short)(*(int *)((((((int)stk + 0) + 0xC) + 0x4) + 0x0))));
    syRtcDbgWriteLog((*(int *)(((*(int *)(((int)stk + 8))) + 0x0))));
    syRtcDbgWriteLog((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))));
    return 0x0;
}

int FUN_8c0994e8(int a4)
{
    register int t5;
    register int t9;

    if ((unsigned char)(*(signed char *)((a4 + 0x115))) == 0) {
        (((struct o138_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7678)->v));
        (((struct o158_float *)(a4))->v) = 0.0f;
        (((struct o150_uint *)(a4))->v) = ((((struct o30_int *)0x8C1B7678)->v));
        (((struct o115_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x115))) + 0x1);
        return 0x115;
    } else {
        t5 = FUN_8c0be7d8(((((struct o138_int *)(a4))->v)), (a4 + 0x158), 0x1, 1.0f);
        t9 = t5;
        if (t5 != 0) {
            (((struct o116_uchar *)(a4))->v) = 0x1;
            return 0x116;
        }
    }
    return t9;
}

int FUN_8c28c9a2(int a4, int a5)
{
    register int t6;

    t6 = 0x8;
    if ((unsigned short)a5 != 0) {
        t6 = 0x20;
        if ((unsigned short)a5 != 1) {
            t6 = 0x200;
            if ((unsigned short)a5 != 3) {
                t6 = 0x800;
                if ((unsigned short)a5 != 4) {
                    t6 = 0x80;
                }
            }
        }
    }
    return ((((int)((unsigned int)a4 / (unsigned int)0x64)) * t6) + ((int)((unsigned int)(((int)((unsigned int)a4 % (unsigned int)0x64)) * t6) / (unsigned int)0x64)));
}

int FUN_8c0e5de0(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o6F4_int *)(a4))->v);
    t1 = *(int *)((t0 + 0x10));
    if (t1 != 0) {
        FUN_8c0b408c(t1);
        *(unsigned int *)((t0 + 0x10)) = 0x0;
    }
    FUN_8c0c42f8();
    FUN_8c0c45cc();
    FUN_8c03dd5c();
    t0 = (((struct o6F4_int *)(a4))->v);
    if (t0 != 0) {
        syFree(t0);
        (((struct o6F4_uint *)(a4))->v) = 0x0;
    }
    return (njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000));
}

int FUN_8c0af860(int a4)
{
    register int t5;
    register int t9;

    if (((((struct o148_int *)(a4))->v)) == 0) {
        (((struct o128_uint *)(a4))->v) = ((((struct o70_int *)(((((struct o124_int *)(a4))->v))))->v));
        (((struct o13C_float *)(a4))->v) = 0.0f;
        (((struct o148_uint *)(a4))->v) = (((((struct o148_int *)(a4))->v)) + 0x1);
        return 0x148;
    } else {
        t5 = FUN_8c0be7d8(((((struct o128_int *)(a4))->v)), (a4 + 0x13C), 0x1, 1.0f);
        t9 = t5;
        if (t5 != 0) {
            (((struct o14C_uint *)(a4))->v) = 0x0;
            return 0x14C;
        }
    }
    return t9;
}

int FUN_8c0892e0(int a4)
{
    register int t4;
    register int t8;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        (((struct o10C_uint *)(a4))->v) = (*(int *)0x8C1B7824);
        (((struct o124_float *)(a4))->v) = 0.0f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        return 0x13C;
    } else {
        t4 = FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x124), 0x1, 1.0f);
        t8 = t4;
        if (t4 != 0) {
            (((struct o140_uint *)(a4))->v) = 0x10;
            return 0x140;
        }
    }
    return t8;
}
