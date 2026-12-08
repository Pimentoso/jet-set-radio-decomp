/* Straight-line functions with calls and guards (batch gen_ag): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o168_int { char p[0x168]; int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o178_int { char p[0x178]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o18C_uint { char p[0x18C]; unsigned int v; };
struct o190_uint { char p[0x190]; unsigned int v; };
struct o194_uint { char p[0x194]; unsigned int v; };
struct o1A0_int { char p[0x1A0]; int v; };
struct o1A0_uint { char p[0x1A0]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uchar { char p[0x1C]; unsigned char v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1DC_uint { char p[0x1DC]; unsigned int v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o20_int { char p[0x20]; int v; };
struct o20_short { char p[0x20]; short v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o210_int { char p[0x210]; int v; };
struct o22_short { char p[0x22]; short v; };
struct o24_short { char p[0x24]; short v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o268_int { char p[0x268]; int v; };
struct o26C_int { char p[0x26C]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o280_float { char p[0x280]; float v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_ushort { char p[0x40]; unsigned short v; };
struct o42_ushort { char p[0x42]; unsigned short v; };
struct o44_int { char p[0x44]; int v; };
struct o44_ushort { char p[0x44]; unsigned short v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_float { char p[0x58]; float v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6F4_int { char p[0x6F4]; int v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_uint { char p[0x78]; unsigned int v; };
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
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oD8_int { char p[0xD8]; int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE0_ushort { char p[0xE0]; unsigned short v; };
struct oE4_ushort { char p[0xE4]; unsigned short v; };
struct oE8_int { char p[0xE8]; int v; };
struct oEC_int { char p[0xEC]; int v; };
extern int ADXCRS_Lock();
int ADXCRS_Unlock(void);
int ADXF_Finish(void);
int ADXF_GetPtinfoSize(int);
int ADXF_LoadPartition(int, int, int, int);
int ADX_GetCoefficient(int, int, int, int);
int FUN_8c013c98(int, int);
int FUN_8c01a95c(int);
float pad_analog_amount(int);
int FUN_8c02d5bc(int);
int FUN_8c02d698(int);
int FUN_8c052a68(int);
int int_list_contains(int, int);
int FUN_8c05b4f4(int);
int FUN_8c06c200(int);
int FUN_8c075130(int);
int FUN_8c078b70(int);
int FUN_8c08b910(int, int, int, int);
int FUN_8c0955fc(int);
int FUN_8c0a084c(int, int, int);
int FUN_8c0b0b38(int, float);
int FUN_8c0b2238(void);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b4b7c(int, int);
int FUN_8c0b5560(int, int, int);
int FUN_8c0b7334(int, int, int, int);
int FUN_8c0bb5a4(int, int, int);
int FUN_8c0bb63c(int, int, int);
int FUN_8c0bb6d8(int, int, int);
int FUN_8c0bb770(int, int, int);
int FUN_8c0bc634(int, int, int, int, float, float, float);
int FUN_8c0bd74c(int, int, int);
int FUN_8c0bd7e4(int, int, int);
int FUN_8c0bd8a8(int, int, int);
int FUN_8c0bd940(int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c1bec(int, float);
int FUN_8c0c1d70(int);
int FUN_8c0c3264(void);
int FUN_8c0c464c(int, int, int, int, int, int, float, float, float, float);
int FUN_8c0c8b1c(int, int);
int FUN_8c0c8b88(int, int, int);
int FUN_8c0ca810(int, float, float);
int FUN_8c0ceac4(int, int);
int FUN_8c0ceb0c(int, int);
int FUN_8c0d8b84(int);
int FUN_8c0dd598(int, int, int, int);
int FUN_8c0e6e94(int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c104fbc(int, int);
int FUN_8c21df14(void);
int FUN_8c220c1c(void);
int FUN_8c220f30(void);
int FUN_8c236c9a(int);
int FUN_8c2766d4(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27b080(int);
int FUN_8c27fcb2(int);
int FUN_8c299c72(void);
int FUN_8c29b270(void);
int FUN_8c29b9f2(void);
int LSC_Finish(int);
extern int _builtin_tas(char *);
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int buSaveFile(int, int, int, int, int, int);
float jtStageGetCameraDistance(int);
int jtStageGetStageObjectID(int, int);
int jtTranslate(float, float, float);
int jtZeroMemory(int, int, int);
int kdRecvFrame(void);
int kdSetCallback(int, int, int);
int game_memset(int, int, int);
int mpdrv_dpf(int, ...);
int mpdrv_set_getcond_ns(int, int);
int mwRnaFinish(int, int, int, int, int, int, int, int, int, int);
int thunk_mwRnaFinish(int, int, int, int, int, int, int, int, int, int);
int njControl3D(int);
int njPopMatrix(int);
int njPushMatrix(int);
int njRotateXYZ(int, int, int, int);
int njSetTexture(int);
int njTranslate(int, float, float, float);
int njUnitMatrix(int);
int sdMemBlkSetPrm(int, int, int, int, int);
int sdMemBlkTransfer(int, int);
int sdSysErrTrap(int, int);
int syChainDeleteHandler(int);
int syRtcGetDate(int, int);
int vStopPuru2Pack(void);
int set_file_info(int a4, int a5, int a6, int a7);
int FileSystemInit(void);
int FUN_8c0ca33c(int a4, int a5, int a6);
int kdSetGetConditionEx(int a4, int a5, int a6);
int BupSave(int a4, int a5, int a6, int a7, int a8);
int FUN_8c035d08(int a4, int a5, int a6);
int player_crash_slip_start(int a4);
int FUN_8c03543c(int a4);
int FUN_8c051bf0(int a4, int a5, int a6);
float FUN_8c072af8(int a4, float f4);
float FUN_8c08cbc0(int a4, float f4);
int FUN_8c0a3a78(int a4);
int FUN_8c0ab448(int a4);
int FUN_8c0bb47c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0be858(int a4, int a5, int a6, float f4, float f5, float f6);
int FUN_8c0c0350(int a4, int a5, int a6, float f4);
int FUN_8c0bb510(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0bd624(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0bd6b8(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0ce040(int a4, int a5, float f4);
int FUN_8c0ce188(int a4, int a5, float f4);
int FUN_8c0daf80(int a4, int a5);
int FUN_8c0ddf48(int a4);
int FUN_8c105340(int a4, int a5, float f4);
int kmChangeContextSuperSample(int a4);
int ADXPD_Create(void);
void FUN_8c29af48(int a4, int a5);
int FUN_8c039c54(int a4);
int FUN_8c06fd94(int a4, int a5, int a6, int a7);
int FUN_8c0b51f4(int a4);
int FUN_8c0b4800(int a4);
int FUN_8c0c47b4(int a4, int a5);
int FUN_8c0d01ac(int a4, int a5);
int FUN_8c0e679c(int a4, int a5, int a6, int a7);
int FUN_8c0f6764(int a4);
int FUN_8c100b00(int a4, int a5, int a6, int a7);
int kmChangeContextZWriteDisable(int a4);
int FUN_8c27fe88(int a4, int a5);
int vmsfs_c_setfname(int a4, int a5, int a6);
float FUN_8c01cbb4(int a4);
float FUN_8c01cc3c(int a4);
int FUN_8c02ea6c(void);
int FUN_8c03e4b4(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c049580(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c0510d8(int a4, int a5);
int FUN_8c072b7c(int a4, int a5, int a6, int a7);
int FUN_8c078188(int a4);
int FUN_8c0a92b4(int a4);
float FUN_8c0aa624(int a4);
int FUN_8c0c41e8(int a4);
float FUN_8c0c8d58(int a4, int a5, int a6);
int FUN_8c0d8dbc(int a4);
int FUN_8c0f49e8(void);
int FUN_8c0f5044(void);
int sdHostCmdPrimBufFlush(void);
int FUN_8c0171fc(int a4);

int set_file_info(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    *(unsigned int *)((a5 + 0x4)) = (unsigned char)(*(signed char *)((a4 + 0x0)));
    t0 = (a5 + 0x10);
    t1 = (a4 + 0x4);
    for (;;) {
        t2 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        *(unsigned char *)((t0 + 0x0)) = t2;
        t0 = (t0 + 0x1);
        if ((unsigned int)t0 >= (unsigned int)(a5 + 0x1C)) {
            break;
        }
    }
    (((struct o1C_uchar *)(a5))->v) = 0x0;
    t0 = (a5 + 0x20);
    t1 = (a4 + 0x10);
    for (;;) {
        t2 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        *(unsigned char *)((t0 + 0x0)) = t2;
        t0 = (t0 + 0x1);
        if ((unsigned int)t0 >= (unsigned int)(a5 + 0x28)) {
            break;
        }
    }
    *(unsigned int *)((a5 + 0xC)) = (unsigned short)(((int (*)(int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))(a4, 0x2, a6, a7));
    *(unsigned int *)((a5 + 0x28)) = (unsigned short)(((int (*)(int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))(a4, 0x18, a6, a7));
    *(unsigned char *)((a5 + 0xA)) = (*(signed char *)((a4 + 0x1)));
    t0 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))(a4, 0x1A, a6, a7);
    *(unsigned short *)((a5 + 0x8)) = t0;
    return t0;
}


int kdSetGetConditionEx(int a4, int a5, int a6)
{
    int stk[3];
    register int t3;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a6;
    if (_builtin_tas((char *)(*(int *)0x8C28AA1C)) == 0) {
        *(int *)((int)stk + 0) = 0x8C2A71A8;
        mpdrv_dpf(0x8C2A71A8);
        return 0xFFFFFFFE;
    }
    t3 = mpdrv_set_getcond_ns((*(int *)(((int)stk + 4))), a5);
    if ((int)t3 > 0) {
        kdSetCallback((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), t3);
    }
    *(unsigned char *)(((*(int *)0x8C28AA1C) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
        kdRecvFrame();
    }
    return t3;
}


int vmsfs_c_setfname(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = ((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8) + 0x2C);
    for (;;) {
        *(unsigned char *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x1);
        if ((unsigned int)t0 >= (unsigned int)((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8) + 0x39)) {
            break;
        }
    }
    t0 = ((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8) + 0x3C);
    for (;;) {
        *(unsigned char *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x1);
        if ((unsigned int)t0 >= (unsigned int)((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8) + 0x49)) {
            break;
        }
    }
    t0 = a5;
    t1 = 0x8C33E3D8;
    if ((unsigned int)a5 < (unsigned int)(a5 + 0xC)) {
        t2 = a5;
        t3 = a5;
        t4 = ((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8) + 0x2C);
        for (;;) {
            t6 = *(signed char *)((t3 + 0x0));
            if (t6 != 0) {
                t7 = *(signed char *)((t2 + 0x0));
                t2 = (t2 + 0x1);
                t3 = (t3 + 0x1);
                *(unsigned char *)((t4 + 0x0)) = t7;
                t4 = (t4 + 0x1);
                if ((unsigned int)t3 >= (unsigned int)(a5 + 0xC)) {
                    t5 = t7; break;
                }
                continue;
            }
            t5 = t6; break;
        }
        t0 = t2;
        t1 = t5;
    }
    if ((unsigned int)a6 < (unsigned int)(a6 + 0xC)) {
        t2 = t1;
        t1 = a6;
        t3 = ((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8) + 0x3C);
        t4 = a6;
        for (;;) {
            if ((*(signed char *)((t1 + 0x0))) != 0) {
                t5 = *(signed char *)((t4 + 0x0));
                t4 = (t4 + 0x1);
                t2 = t5;
                t1 = (t1 + 0x1);
                *(unsigned char *)((t3 + 0x0)) = t2;
                t3 = (t3 + 0x1);
                if ((unsigned int)t1 >= (unsigned int)(a6 + 0xC)) {
                    break;
                }
                continue;
            }
            break;
        }
    }
    return t0;
}


