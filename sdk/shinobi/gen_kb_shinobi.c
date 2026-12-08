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
int player_jump_start(int, int);
int player_jump_shape(int, int, int, float);
int FUN_8c01bf30(int);
int FUN_8c020be4(int);
int pad_pressed(int, int);
float pad_analog_amount(int);
int FUN_8c02d310(int, int);
int FUN_8c03dd5c(void);
int FUN_8c052acc(int, int);
int FUN_8c052b38(int, int);
int FUN_8c052b68(int);
int trick_name_show_grind(int, int);
int trick_name_show_wallride(int);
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
int game_memset(int, int, int);
int mpdrv_check_port(int);
int mpdrv_make_devicedata(int, int);
int njSetBackColor(int, int, int);
int njSetTexture(int);
int njTranslateEx(int);
int game_rand(void);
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


int pdInitPeripheralEx(int a4, int a5, int a6, int a7, int a8)
{
    register int t4;

    (((struct o0_uint *)0x8C33B084)->v) = a4;
    (((struct o4_uint *)0x8C33AB38)->v) = 0x0;
    (((struct o0_uint *)0x8C33AB38)->v) = 0x1;
    (((struct o8_uint *)0x8C33AB38)->v) = 0x0;
    game_memset(0x8C33AB44, 0x0, 0x4E0);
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


