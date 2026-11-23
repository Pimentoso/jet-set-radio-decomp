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
float FUN_8c0278cc(int);
int FUN_8c02d5bc(int);
int FUN_8c02d698(int);
int FUN_8c052a68(int);
int FUN_8c0530c0(int, int);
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
int memset(int, int, int);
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
int FUN_8c03ca24(int a4);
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

int FileSystemInit(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = 0x0;
    t1 = 0x0;
    t2 = 0x0;
    for (;;) {
        t3 = *(int *)((((*(int *)0x8C2EB97C) << 2) + 0x8C184E58));
        t4 = *(int *)(((t3 + 0x4) + t0));
        if (t4 != 0) {
            ADXF_LoadPartition(t2, (*(int *)((t3 + t0))), (t1 + 0x8C2CC8D0), t4);
            t1 = (t1 + (ADXF_GetPtinfoSize(t2)));
        }
        t2 = (t2 + 0x1);
        t0 = (t0 + 0x8);
        if ((int)0x52 <= (int)t2) {
            break;
        }
    }
    t0 = 0x52;
    if ((int)0x14 > (int)0x0) {
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            *(unsigned int *)((0x8C2C487C + t1)) = 0x0;
            *(unsigned int *)((0x8C2C478C + t1)) = 0x0;
            *(unsigned int *)(((0x8C2C487C + t1) + 0xC)) = 0x0;
            t2 = (t2 + 0x2);
            *(unsigned int *)(((0x8C2C478C + t1) + 0xC)) = 0x0;
            t1 = (t1 + 0x18);
            if ((int)0x14 <= (int)t2) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0ca33c(int a4, int a5, int a6)
{
    int stk[11];
    register int t1;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t11;
    register int t12;

    t1 = (((struct o4_int *)0x8C1CF5A8)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C1CF5A8)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C1CF5A8)->v));
    t4 = (((struct o10_int *)0x8C1CF5A8)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct oC_int *)0x8C1CF5A8)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t4;
    t5 = (((struct o14_int *)0x8C1CF5A8)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = t5;
    *(unsigned int *)(((int)stk + 24)) = a4;
    *(unsigned int *)(((int)stk + 28)) = 0x8C0CA3D4;
    *(unsigned int *)(((int)stk + 32)) = 0x0;
    t6 = *(int *)(((a5 << 2) + ((int)stk + 0)));
    *(unsigned int *)(((int)stk + 36)) = t6;
    *(unsigned int *)(((int)stk + 40)) = 0x0;
    t7 = *(int *)(((a5 << 2) + (((int)stk + 0) + 0xC)));
    (((struct o0_ushort *)0x8C2FCA1C)->v) = t7;
    (((struct o2_ushort *)0x8C2FCA1C)->v) = 0x80;
    if (a6 != 0) {
        (((struct o7_uchar *)0x8C2FCA1C)->v) = 0x0;
    } else {
        (((struct o7_uchar *)0x8C2FCA1C)->v) = 0x80;
    }
    jtZeroMemory(t6, (t7 << 8), t5);
    t11 = FUN_8c0d8b84((((int)stk + 0) + 0x18));
    t12 = 0x0;
    if ((int)t11 < 0) {
        t12 = 0xFFFFFFFF;
    }
    return t12;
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

int BupSave(int a4, int a5, int a6, int a7, int a8)
{
    int stk[8];
    register int t8;

    syRtcGetDate(((int)stk + 8), a5);
    (((struct o0_ushort *)0x8C174E10)->v) = (unsigned short)(*(short *)(((int)stk + 8)));
    (((struct o2_uchar *)0x8C174E10)->v) = (unsigned char)(*(signed char *)(((int)stk + 10)));
    (((struct o3_uchar *)0x8C174E10)->v) = (unsigned char)(*(signed char *)(((int)stk + 11)));
    (((struct o4_uchar *)0x8C174E10)->v) = (unsigned char)(*(signed char *)(((int)stk + 12)));
    (((struct o5_uchar *)0x8C174E10)->v) = (unsigned char)(*(signed char *)(((int)stk + 13)));
    (((struct o6_uchar *)0x8C174E10)->v) = (unsigned char)(*(signed char *)(((int)stk + 14)));
    (((struct o7_uchar *)0x8C174E10)->v) = (unsigned char)(*(signed char *)(((int)stk + 15)));
    t8 = 0xFF;
    if (a8 != 0) {
        t8 = 0x0;
    }
    *(int *)((int)stk + 4) = (t8 | 0x80000000);
    *(int *)((int)stk + 0) = 0x8C174E10;
    return (buSaveFile(a4, a5, a6, a7, 0x8C174E10, (t8 | 0x80000000)));
}

int FUN_8c035d08(int a4, int a5, int a6)
{
    register int t6;

    if (a4 != 0) {
        FUN_8c0b0b38(0x15, 1.0f);
        FUN_8c013c98((a4 + 0x8C), a6);
        (((struct o190_uint *)(a4))->v) = a5;
        (((struct o7C_float *)(a4))->v) = (((((struct o74_float *)(a4))->v)) + 256.0f);
        (((struct o80_float *)(a4))->v) = (((((struct o78_float *)(a4))->v)) + 4.0f);
        (((struct o18C_uint *)(a4))->v) = (FUN_8c0c1bec((a4 + 0x8C), 1.0f));
        (((struct o6C_uint *)(a4))->v) = 0x3;
        t6 = (FUN_8c0c1d70(0x0));
    }
    return t6;
}

int FUN_8c03ca24(int a4)
{
    register float u4;
    register int t8;

    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o1FC_float *)(a4))->v) = (((((struct oDC_float *)(a4))->v)) / ((((struct oD8_float *)(((((struct o88_int *)(a4))->v))))->v)));
    u4 = ((((struct oDC_float *)(a4))->v));
    u4 *= -1.0f;
    (((struct oDC_float *)(a4))->v) = u4;
    (((struct o1DC_uint *)(a4))->v) = 0x1;
    FUN_8c06c200(a4);
    FUN_8c052a68(a4);
    (((struct o6C_uint *)(a4))->v) = 0x8C03D724;
    t8 = FUN_8c0530c0(((((struct o178_int *)(a4))->v)), 0x8C10EBD4);
    if (t8 != 0) {
        (((struct o78_uint *)(a4))->v) = 0x53;
    } else {
        (((struct o78_uint *)(a4))->v) = 0x4F;
    }
    FUN_8c05b4f4(a4);
    return (FUN_8c0e6e94(a4));
}

int FUN_8c03543c(int a4)
{
    register int t0;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_float *)(a4))->v) = 24.0f;
    (((struct o74_float *)(a4))->v) = 356.0f;
    (((struct o78_uint *)(a4))->v) = 0x0;
    (((struct o94_uint *)(a4))->v) = 0x8C17A5EC;
    (((struct o84_uint *)(a4))->v) = 0x0;
    (((struct o88_uint *)(a4))->v) = 0x0;
    (((struct o8C_uint *)(a4))->v) = 0x0;
    (((struct o90_uint *)(a4))->v) = 0x0;
    t0 = _jtActionGet(0x56);
    if (t0 != 0) {
        (((struct o194_uint *)(t0))->v) = 0x0;
    }
    t0 = _jtActionGet(0x5A);
    if (t0 != 0) {
        (((struct oC4_uint *)(t0))->v) = 0x0;
    }
    t0 = _jtActionGet(0x22);
    if (t0 != 0) {
        (((struct oA0_uint *)(t0))->v) = 0x0;
    }
    return (vStopPuru2Pack());
}

int FUN_8c051bf0(int a4, int a5, int a6)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t7;

    t2 = *(int *)((((((struct o8C_int *)(a4))->v)) + 0x4));
    t3 = 0x0;
    if ((t2 != 0) && (t0 = *(int *)((t2 + 0x0)), t0 != 0)) {
        t4 = t0;
        t0 = t2;
        t2 = a6;
        t5 = 0x0;
        for (;;) {
            t7 = *(int *)((t4 + 0x8));
            if ((t7 != 0) && (t1 = *(int *)((t7 + 0x0)), t4 = t1, t4 != 0)) {
                for (;;) {
                    t2 = (*(int *)((t4 + 0xC)));
                    t4 = t2;
                    t4 = (t4 & 0x100);
                    if (t4 != 0) {
                        t4 = t5;
                        t4 = (t4 | 0x1);
                        t5 = t4;
                    }
                    t4 = t2;
                    t4 = (t4 & 0x80);
                    if (t4 != 0) {
                        t4 = t5;
                        t4 = (t4 | 0x2);
                        t5 = t4;
                    }
                    t4 = t2;
                    t4 = (t4 & 0x40);
                    if (t4 != 0) {
                        t4 = t5;
                        t4 = (t4 | 0x4);
                        t5 = t4;
                    }
                    t7 = (t7 + 0x4);
                    t4 = (*(int *)((t7 + 0x0)));
                    if (t4 == 0) {
                        break;
                    }
                }
            }
            t0 = (t0 + 0x4);
            t4 = (*(int *)((t0 + 0x0)));
            if (t4 == 0) {
                break;
            }
        }
        t3 = t5;
    }
    FUN_8c0955fc(t3);
    (((struct o88_uint *)(a4))->v) = t3;
    return 0x88;
}

float FUN_8c072af8(int a4, float f4)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;

    t0 = (((struct o6C_int *)(a4))->v);
    u0 = (((struct o84_float *)(t0))->v);
    if (f4 > u0) {
        (((struct o84_float *)(t0))->v) = (u0 + ((((struct o18_float *)(((((struct o7C_int *)(a4))->v))))->v)));
        t0 = (((struct o6C_int *)(a4))->v);
        u0 = (((struct o84_float *)(t0))->v);
        if (u0 > f4) {
            (((struct o84_float *)(t0))->v) = f4;
        }
        u1 = u0;
    }
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oEC_int *)(t0))->v);
    if (t1 != 0) {
        if ((((((struct oD0_int *)(t0))->v)) & 0x40) != 0) {
            u0 = (((struct o84_float *)(t1))->v);
            (((struct o84_float *)(t0))->v) = u0;
            return u0;
        }
        (((struct o84_float *)(t0))->v) = (((((struct o84_float *)(t0))->v)) + ((((struct o18_float *)(((((struct o7C_int *)(a4))->v))))->v)));
        t0 = (((struct o6C_int *)(a4))->v);
        u0 = (((struct o14_float *)(((((struct o7C_int *)(a4))->v))))->v);
        u2 = (((struct o84_float *)(t0))->v);
        if (u2 > (f4 + u0)) {
            (((struct o84_float *)(t0))->v) = (f4 + u0);
        }
        return u2;
    }
    return u1;
}

float FUN_8c08cbc0(int a4, float f4)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;

    t0 = (((struct o6C_int *)(a4))->v);
    u0 = (((struct o84_float *)(t0))->v);
    if (f4 > u0) {
        (((struct o84_float *)(t0))->v) = (u0 + ((((struct o18_float *)(((((struct o7C_int *)(a4))->v))))->v)));
        t0 = (((struct o6C_int *)(a4))->v);
        u0 = (((struct o84_float *)(t0))->v);
        if (u0 > f4) {
            (((struct o84_float *)(t0))->v) = f4;
        }
        u1 = u0;
    }
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oEC_int *)(t0))->v);
    if (t1 != 0) {
        if ((((((struct oD0_int *)(t0))->v)) & 0x40) != 0) {
            u0 = (((struct o84_float *)(t1))->v);
            (((struct o84_float *)(t0))->v) = u0;
            return u0;
        }
        (((struct o84_float *)(t0))->v) = (((((struct o84_float *)(t0))->v)) + ((((struct o18_float *)(((((struct o7C_int *)(a4))->v))))->v)));
        t0 = (((struct o6C_int *)(a4))->v);
        u0 = (((struct o14_float *)(((((struct o7C_int *)(a4))->v))))->v);
        u2 = (((struct o84_float *)(t0))->v);
        if (u2 > (f4 + u0)) {
            (((struct o84_float *)(t0))->v) = (f4 + u0);
        }
        return u2;
    }
    return u1;
}

int FUN_8c0a3a78(int a4)
{
    register int t0;
    register int t1;

    FUN_8c0a084c(((((struct o210_int *)(a4))->v)), (*(int *)(((*(int *)0x8C1CA774) + 0x8))), (a4 + 0x78));
    t0 = (((struct o70_int *)(((((struct o210_int *)(a4))->v))))->v);
    if ((t0 & 0x20000) != 0) {
        (((struct oE4_ushort *)(a4))->v) = 0x9;
        t1 = (((struct o210_int *)(a4))->v);
        (((struct o70_uint *)(t1))->v) = (((((struct o70_int *)(t1))->v)) & 0xFFFDFFFF);
        (((struct oE0_ushort *)(a4))->v) = 0x0;
        t1 = 0xE0;
    } else {
        t1 = 0x40000;
        if ((t0 & 0x40000) != 0) {
            (((struct oE4_ushort *)(a4))->v) = 0xB;
            t0 = (((struct o210_int *)(a4))->v);
            (((struct o70_uint *)(t0))->v) = (((((struct o70_int *)(t0))->v)) & 0xFFFBFFFF);
            (((struct oE0_ushort *)(a4))->v) = 0x0;
            t1 = 0xE0;
        }
    }
    return t1;
}

int FUN_8c0ab448(int a4)
{
    register float t0;
    register int t14;

    t0 = jtStageGetCameraDistance((a4 + 0x70));
    njPushMatrix(0x0);
    njTranslate(0x0, ((((struct o70_float *)(a4))->v)), ((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o7C_int *)(a4))->v)), ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    njPopMatrix(0x1);
    t14 = 0x8C0AB4E0;
    if (2500.0f > t0) {
        t14 = (FUN_8c0b3e84(a4, 0x8C0AB524, 0x8C0AB4F4, 0x8C0AB520, 0x58));
    }
    return t14;
}

int FUN_8c0bb47c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            FUN_8c0bb5a4(t0, a5, a6);
            FUN_8c0bb63c(t0, a5, a6);
            FUN_8c0bb6d8(t0, a5, a6);
            t2 = *(int *)((t0 + 0x4));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int, int))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE5F8)))))(t2, a5, a6, a7);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0x10);
            t2 = *(int *)((t0 + 0x2C));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int))(FUN_8c0bb47c))(t2, a5, a6);
            }
            t1 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0be858(int a4, int a5, int a6, float f4, float f5, float f6)
{
    register float u0;

    *(float *)((a5 + 0x0)) = ((*(float *)((a5 + 0x0))) + f4);
    if (a6 == 0) {
        for (;;) {
            u0 = *(float *)((a5 + 0x0));
            if (!(0.0f > u0) && !(f5 > u0)) {
                break;
            }
            *(float *)((a5 + 0x0)) = ((*(float *)((a5 + 0x0))) + f6);
            *(float *)((a5 + 0x0)) = ((*(float *)((a5 + 0x0))) - f5);
        }
        for (;;) {
            u0 = *(float *)((a5 + 0x0));
            if (((float)(unsigned short)(*(short *)((a4 + 0x2))) > u0) && !(u0 > f6)) {
                break;
            }
            *(float *)((a5 + 0x0)) = ((*(float *)((a5 + 0x0))) - f6);
            *(float *)((a5 + 0x0)) = ((*(float *)((a5 + 0x0))) + f5);
        }
        return 0x0;
    }
    u0 = *(float *)((a5 + 0x0));
    if (!(u0 > (float)((unsigned short)(*(short *)((a4 + 0x2))) - 1)) && !(u0 > f6)) {
        if (!(0.0f > u0) && !(f5 > u0)) {
            return 0x0;
        }
        *(float *)((a5 + 0x0)) = f5;
        return 0x1;
    }
    *(float *)((a5 + 0x0)) = f6;
    return 0x1;
}

int FUN_8c0c0350(int a4, int a5, int a6, float f4)
{
    register int t0;
    register float u0;

    if (f4 == 0.0f) {
        t0 = (FUN_8c27a488(a4, a5, 0x10));
    } else {
        if (f4 == 1.0f) {
            t0 = (FUN_8c27a488(a4, a6, 0x10));
        } else {
            u0 = *(float *)((a5 + 0x0));
            *(float *)((a4 + 0x0)) = (((((*(float *)((a6 + 0x0))) - u0) * f4)) + u0);
            u0 = (((struct o4_float *)(a5))->v);
            (((struct o4_float *)(a4))->v) = ((((((((struct o4_float *)(a6))->v)) - u0) * f4)) + u0);
            u0 = (((struct o8_float *)(a5))->v);
            (((struct o8_float *)(a4))->v) = ((((((((struct o8_float *)(a6))->v)) - u0) * f4)) + u0);
            u0 = (((struct oC_float *)(a5))->v);
            (((struct oC_float *)(a4))->v) = ((((((((struct oC_float *)(a6))->v)) - u0) * f4)) + u0);
            t0 = (a6 + 0x8);
        }
    }
    return t0;
}

int FUN_8c0bb510(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            FUN_8c0bb5a4(t0, a5, a6);
            FUN_8c0bb770(t0, a5, a6);
            FUN_8c0bb6d8(t0, a5, a6);
            t2 = *(int *)((t0 + 0x4));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int, int))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE5F8)))))(t2, a5, a6, a7);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0x10);
            t2 = *(int *)((t0 + 0x2C));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int))(FUN_8c0bb510))(t2, a5, a6);
            }
            t1 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0bd624(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            FUN_8c0bd74c(t0, a5, a6);
            FUN_8c0bd7e4(t0, a5, a6);
            FUN_8c0bd8a8(t0, a5, a6);
            t2 = *(int *)((t0 + 0x4));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int, int))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE5F8)))))(t2, a5, a6, a7);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0x10);
            t2 = *(int *)((t0 + 0x2C));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int))(FUN_8c0bd624))(t2, a5, a6);
            }
            t1 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0bd6b8(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            FUN_8c0bd74c(t0, a5, a6);
            FUN_8c0bd940(t0, a5, a6);
            FUN_8c0bd8a8(t0, a5, a6);
            t2 = *(int *)((t0 + 0x4));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int, int))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE5F8)))))(t2, a5, a6, a7);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0x10);
            t2 = *(int *)((t0 + 0x2C));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int))(FUN_8c0bd6b8))(t2, a5, a6);
            }
            t1 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0ce040(int a4, int a5, float f4)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2FCB70;
    (((struct oD8_float *)(t0))->v) = (f4 / 1.20000005f);
    FUN_8c0ceac4((*(int *)0x8C2FCB70), a4);
    (((struct oBC_float *)(t0))->v) = 0.0f;
    if (a5 != 0) {
        t1 = *(int *)0x8C2FCB70;
        FUN_8c08b910(0x1, (t1 + 0xA4), (t1 + 0xA8), (t1 + 0xA0));
    } else {
        t1 = *(int *)0x8C2FCB70;
        FUN_8c08b910(0x0, (t1 + 0xA4), (t1 + 0xA8), (t1 + 0xA0));
    }
    return (FUN_8c0ceb0c(t0, 0x2));
}

int FUN_8c0ce188(int a4, int a5, float f4)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2FCB70;
    (((struct oD8_float *)(t0))->v) = (f4 / 1.20000005f);
    FUN_8c0ceac4((*(int *)0x8C2FCB70), a4);
    (((struct oBC_float *)(t0))->v) = 0.0f;
    if (a5 != 0) {
        t1 = *(int *)0x8C2FCB70;
        FUN_8c08b910(0x1, (t1 + 0xA4), (t1 + 0xA8), (t1 + 0xA0));
    } else {
        t1 = *(int *)0x8C2FCB70;
        FUN_8c08b910(0x0, (t1 + 0xA4), (t1 + 0xA8), (t1 + 0xA0));
    }
    return (FUN_8c0ceb0c(t0, 0x1));
}

int FUN_8c0daf80(int a4, int a5)
{
    register float u0;

    u0 = (((struct o8_float *)(a4))->v);
    if (u0 > 1.0f) {
        if (!(500.0f > u0)) {
            return 0x1;
        }
        u0 = (((struct o14_float *)(a4))->v);
        if ((u0 > 1.0f) && (500.0f > u0)) {
            u0 = *(float *)((a5 + 0x0));
            if (!(0.0f > u0)) {
                if (!(640.0f > u0)) {
                    return 0x1;
                }
                u0 = (((struct o8_float *)(a5))->v);
                if (!(0.0f > u0) && (640.0f > u0)) {
                    u0 = (((struct o4_float *)(a5))->v);
                    if (!(0.0f > u0)) {
                        if (!(480.0f > u0)) {
                            return 0x1;
                        }
                        u0 = (((struct oC_float *)(a5))->v);
                        if (!(0.0f > u0) && (480.0f > u0)) {
                            return 0x0;
                        }
                        return 0x1;
                    }
                    return 0x1;
                }
                return 0x1;
            }
            return 0x1;
        }
        return 0x1;
    }
    return 0x1;
}

int FUN_8c0ddf48(int a4)
{
    register float t0;
    register int t14;

    t0 = jtStageGetCameraDistance((a4 + 0x70));
    njPushMatrix(0x0);
    njTranslate(0x0, ((((struct o70_float *)(a4))->v)), ((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o7C_int *)(a4))->v)), ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    njPopMatrix(0x1);
    t14 = 0x8C0DDFE0;
    if (2500.0f > t0) {
        t14 = (FUN_8c0b3e84(a4, 0x8C0DE030, 0x8C0DDFF4, 0x8C0DE02C, 0x5C));
    }
    return t14;
}

int FUN_8c105340(int a4, int a5, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;
    float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    float u8;

    t0 = a4;
    t1 = a5;
    t2 = (a4 + (((a5 + a5) + a5) << 2));
    u0 = f4;
    for (;;) {
        u1 = (((struct o8_float *)(t0))->v);
        u2 = (((struct o8_float *)(t2))->v);
        if (1.0f > u1) {
            if (1.0f > u2) {
                break;
            }
            if (u2 != u1) {
                u3 = u1;
                u3 = (u3 - 1.0f);
                u3 = (u3 / (u1 - u2));
                u4 = (*(float *)((t0 + 0x0)));
                t0 = (t0 + 0x4);
                u5 = *(float *)((t0 + 0x0));
                t0 = (t0 + 0x4);
                u6 = *(float *)((t2 + 0x0));
                t2 = (t2 + 0x4);
                u0 = (*(float *)((t2 + 0x0)));
                t2 = (t2 + 0x4);
                u0 = (u0 - u5);
                u7 = u4;
                u7 = u7 + u3 * ((u6 - u4));
                u8 = (u6 - u4);
                u4 = u7;
                u6 = u5;
                u6 = u6 + u3 * u0;
                *(float *)((t0 + 0x0)) = 1.0f;
                *(float *)(((t0 - 0x4) + 0x0)) = u6;
                t0 = (t0 - 0x4);
                *(float *)(((t0 - 0x4) + 0x0)) = u4;
                t0 = (t0 - 0x4);
                t2 = (t2 - 8);
                if ((1.0f > u8) && (u8 != u6)) {
                    u3 = u8;
                    u3 = (u3 - 1.0f);
                    u3 = (u3 / (u8 - u6));
                    u4 = (*(float *)((t2 + 0x0)));
                    t2 = (t2 + 0x4);
                    u5 = *(float *)((t2 + 0x0));
                    t2 = (t2 + 0x4);
                    u6 = *(float *)((t0 + 0x0));
                    t0 = (t0 + 0x4);
                    u0 = (*(float *)((t0 + 0x0)));
                    t0 = (t0 + 0x4);
                    u0 = (u0 - u5);
                    u7 = u4;
                    u7 = u7 + u3 * ((u6 - u4));
                    u4 = u7;
                    u6 = u5;
                    u6 = u6 + u3 * u0;
                    *(float *)((t2 + 0x0)) = 1.0f;
                    *(float *)(((t2 - 0x4) + 0x0)) = u6;
                    t2 = (t2 - 0x4);
                    *(float *)(((t2 - 0x4) + 0x0)) = u4;
                    t2 = (t2 - 0x4);
                    t0 = (t0 - 8);
                }
            }
            t0 = (t0 + 0xC);
            t2 = (t2 + 0xC);
            t1 = (t1 - 0x1);
            if (t1 == 0) {
                return 0x0;
            }
            continue;
        }
        if ((1.0f > u2) && (u2 != u1)) {
            u3 = u2;
            u3 = (u3 - 1.0f);
            u3 = (u3 / (u2 - u1));
            u4 = (*(float *)((t2 + 0x0)));
            t2 = (t2 + 0x4);
            u1 = *(float *)((t2 + 0x0));
            t2 = (t2 + 0x4);
            u2 = *(float *)((t0 + 0x0));
            t0 = (t0 + 0x4);
            u0 = (*(float *)((t0 + 0x0)));
            t0 = (t0 + 0x4);
            u0 = (u0 - u1);
            u5 = u4;
            u5 = u5 + u3 * ((u2 - u4));
            u4 = u5;
            u2 = u1;
            u2 = u2 + u3 * u0;
            *(float *)((t2 + 0x0)) = 1.0f;
            *(float *)(((t2 - 0x4) + 0x0)) = u2;
            t2 = (t2 - 0x4);
            *(float *)(((t2 - 0x4) + 0x0)) = u4;
            t2 = (t2 - 0x4);
            t0 = (t0 - 8);
        }
        t0 = (t0 + 0xC);
        t2 = (t2 + 0xC);
        t1 = (t1 - 0x1);
        if (t1 == 0) {
            return 0x0;
        }
    }
    return 0xFFFFFFFF;
}

int kmChangeContextSuperSample(int a4)
{
    if (a4 != 0) {
        *(unsigned int *)0x8C32FA6C = ((*(int *)0x8C32FA6C) | 0x1000);
    } else {
        *(unsigned int *)0x8C32FA6C = ((*(int *)0x8C32FA6C) & 0xFFFFEFFF);
    }
    *(unsigned int *)0x8C2AADB0 = (*(int *)0x8C32FA6C);
    return 0x0;
}

int ADXPD_Create(void)
{
    register int t0;
    register int t10;

    t0 = 0x0;
    for (;;) {
        if ((*(int *)((((t0 * 0x34) + 0x8C34DB58) + 0x0))) != 0) {
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x8) {
                break;
            }
            continue;
        }
        break;
    }
    if (t0 == 8) {
        t10 = 0x0;
    } else {
        memset(((t0 * 0x34) + 0x8C34DB58), 0x0, 0x34);
        *(unsigned int *)((((t0 * 0x34) + 0x8C34DB58) + 0x0)) = 0x1;
        *(unsigned int *)((((t0 * 0x34) + 0x8C34DB58) + 0x4)) = t0;
        *(unsigned int *)((((t0 * 0x34) + 0x8C34DB58) + 0x8)) = 0x0;
        *(unsigned int *)((((t0 * 0x34) + 0x8C34DB58) + 0xC)) = 0x0;
        ADX_GetCoefficient(0x1F4, 0xAC44, (((t0 * 0x34) + 0x8C34DB58) + 0x30), ((((t0 * 0x34) + 0x8C34DB58) + 0x30) + 0x2));
        memset((((t0 * 0x34) + 0x8C34DB58) + 0x28), 0x0, 0x8);
        t10 = ((t0 * 0x34) + 0x8C34DB58);
    }
    return t10;
}

void FUN_8c29af48(int a4, int a5)
{
    int stk[1];
    register int t0;
    register int t1;
    register int t13;
    register int t8;

    t0 = (((struct o8_int *)0x8C2AFCD8)->v);
    (((struct o8_uint *)0x8C2AFCD8)->v) = (t0 - 1);
    if ((t0 - 1) == 0) {
        t1 = ((int (*)(int, int))(ADXCRS_Lock))(0x8C2AFCE0, a5);
        t8 = (((struct o0_int *)0x8C2AFCD8)->v);
        if (t8 != 0) {
            syChainDeleteHandler(t8);
            (((struct o0_uint *)0x8C2AFCD8)->v) = 0x0;
        } else {
        }
        LSC_Finish(t8);
        ADXCRS_Unlock();
        thunk_mwRnaFinish(0x0, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20));
        t13 = ((int (*)(void))(ADXCRS_Lock))();
        ADXF_Finish();
        FUN_8c29b270();
        FUN_8c29b9f2();
        FUN_8c299c72();
        FUN_8c220c1c();
        FUN_8c21df14();
        FUN_8c220f30();
        ADXCRS_Unlock();
    return;
    }
}

int FUN_8c039c54(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        if ((a4 & ((unsigned int)0x1 << (int)t1)) != 0) {
            t2 = *(int *)((t0 + 0x8C109894));
            *(unsigned int *)(((t2 << 2) + 0x8C10933C)) = (*(int *)((t0 + 0x8C1098CC)));
            *(unsigned int *)(((t2 << 2) + 0x8C109504)) = (*(int *)((t0 + 0x8C109904)));
        } else {
            t2 = *(int *)((t0 + 0x8C109894));
            *(unsigned int *)(((t2 << 2) + 0x8C10933C)) = (*(int *)((t0 + 0x8C1098B0)));
            *(unsigned int *)(((t2 << 2) + 0x8C109504)) = (*(int *)((t0 + 0x8C1098E8)));
        }
        t1 = (t1 + 0x1);
        t0 = (t0 + 0x4);
        if ((unsigned int)0x7 <= (unsigned int)t1) {
            break;
        }
    }
    return 0x7;
}

int FUN_8c06fd94(int a4, int a5, int a6, int a7)
{

    register int R2;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    v0_0 = a5;
    v0_2 = *(int *)0x8C2EB698;
    v0_1 = (v0_2);
    if ((v0_2 != 0)) goto L_8C06FE04;
    if (((unsigned int)v0_0 < (unsigned int)0x17)) goto L_8C06FDEC;
    v0_1 = (v0_0);
    if ((v0_0 == 23)) goto L_8C06FDB6;
    if ((v0_1 == 24)) goto L_8C06FDC8;
    if ((v0_1 == 25)) goto L_8C06FDDA;
    L_8C06FDFE:;
    v0_1 = ((FUN_8c0dd598(a4, v0_0, a6, a7)));
    L_8C06FE04:;
    return v0_1;
    L_8C06FDDA:;
    v0_2 = *(signed char *)((((((struct o10_int *)0x8C1B6408)->v)) + 0x0));
    v0_1 = ((unsigned char)(unsigned char)v0_2);
    if (((unsigned char)(unsigned char)v0_2 == 3)) goto L_8C06FDFE;
    goto L_8C06FE04;
    L_8C06FDC8:;
    v0_2 = *(signed char *)((((((struct oC_int *)0x8C1B6408)->v)) + 0x0));
    v0_1 = ((unsigned char)(unsigned char)v0_2);
    if (((unsigned char)(unsigned char)v0_2 == 3)) goto L_8C06FDFE;
    goto L_8C06FE04;
    L_8C06FDB6:;
    v0_2 = *(signed char *)((((((struct o0_int *)0x8C1B6408)->v)) + 0x0));
    v0_1 = ((unsigned char)(unsigned char)v0_2);
    if (((unsigned char)(unsigned char)v0_2 == 3)) goto L_8C06FDFE;
    goto L_8C06FE04;
    L_8C06FDEC:;
    v0_2 = *(signed char *)(((*(int *)(((v0_0 << 2) + 0x8C1B63F4))) + 0x0));
    v0_1 = ((unsigned char)(unsigned char)v0_2);
    if (((unsigned char)(unsigned char)v0_2 != 3)) goto L_8C06FE04;
    goto L_8C06FDFE;
}

int FUN_8c0b51f4(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    if ((*(int *)((a4 + 0x10))) != 0) {
        t0 = (*(int *)((a4 + 0x0)));
        t1 = (*(int *)((a4 + 0x4)));
    } else {
        t0 = (*(int *)((a4 + 0x4)));
        t1 = (*(int *)((a4 + 0x0)));
    }
    t2 = *(short *)((a4 + 0xE));
    t3 = *(int *)((a4 + 0x8));
    t4 = t2;
    if ((unsigned int)(unsigned short)t2 > (unsigned int)0x0) {
        t5 = a4;
        t6 = t3;
        t3 = 0x0;
        for (;;) {
            t8 = (((struct o20_short *)(t6))->v);
            t7 = (unsigned short)t8;
            if (((unsigned short)(*(short *)((((((struct o1C_int *)0x8C2F8454)->v)) + 0x10))) & (unsigned short)t8) != 0) {
                t5 = ((((struct o20_int *)0x8C2F8454)->v));
                t8 = FUN_8c0c8b1c(t5, t6);
                t7 = t8;
                if (t8 != 0) {
                    (((struct o0_ushort *)0x8C2F8454)->v) = ((((struct o22_short *)(t6))->v));
                    t5 = t1;
                    t7 = (FUN_8c0b5560(t5, t0, t6));
                }
            } else {
                t8 = t5;
            }
            t3 = (t3 + 0x1);
            t5 = t8;
            t6 = (t6 + 0x24);
            if ((unsigned int)(unsigned short)t2 <= (unsigned int)t3) {
                break;
            }
        }
        t4 = t7;
    }
    return t4;
}

int FUN_8c0b4800(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = *(short *)((a4 + 0xA));
    t1 = *(int *)((a4 + 0x0));
    t2 = *(int *)((a4 + 0x4));
    t3 = t0;
    if ((unsigned int)(unsigned short)t0 > (unsigned int)0x0) {
        t4 = a4;
        t5 = t2;
        t2 = 0x0;
        for (;;) {
            t7 = (((struct o20_short *)(t5))->v);
            t6 = (unsigned short)t7;
            if (((unsigned short)((((struct o24_short *)(((((struct o4_int *)0x8C2F8454)->v))))->v)) & (unsigned short)t7) != 0) {
                t4 = ((((struct oC_int *)0x8C2F8454)->v));
                t7 = FUN_8c0c8b1c(t4, t5);
                t6 = t7;
                if (t7 != 0) {
                    t4 = ((((struct o14_int *)0x8C2F8454)->v));
                    t7 = FUN_8c0c8b88(t4, ((((struct o18_int *)0x8C2F8454)->v)), t5);
                    t6 = t7;
                    if (t7 != 0) {
                        (((struct o0_ushort *)0x8C2F8454)->v) = ((((struct o22_short *)(t5))->v));
                        t4 = t1;
                        t6 = (FUN_8c0b4b7c(t4, t5));
                    }
                }
            } else {
                t7 = t4;
            }
            t2 = (t2 + 0x1);
            t4 = t7;
            t5 = (t5 + 0x24);
            if ((unsigned int)(unsigned short)t0 <= (unsigned int)t2) {
                break;
            }
        }
        t3 = t6;
    }
    return t3;
}

int FUN_8c0c47b4(int a4, int a5)
{
    register int t0;
    register int t18;
    register int t3;
    register int t5;
    register float u8;

    t0 = *(int *)0x8C2FCA08;
    t18 = 0x8C2FCA08;
    if (t0 != 0) {
        t3 = (*(int *)(((t0 + 0x14) + ((((a4 << 2) << 1) + a4) << 2))));
        t5 = (*(int *)(((t0 + 0x10) + ((((a4 << 2) << 1) + a4) << 2))));
        u8 = (float)a5;
        if (0.0f > (float)a5) {
            u8 = ((float)a5 + 4.2949673e+09f);
        }
        t18 = (FUN_8c0c464c((*(signed char *)((t0 + ((((a4 << 2) << 1) + a4) << 2)))), (*(int *)(((t0 + 0x4) + ((((a4 << 2) << 1) + a4) << 2)))), (*(int *)(((t0 + 0x8) + ((((a4 << 2) << 1) + a4) << 2)))), (*(signed char *)(((t0 + 0xC) + ((((a4 << 2) << 1) + a4) << 2)))), t5, t3, (*(float *)((((t0 + 0x18) + ((((a4 << 2) << 1) + a4) << 2)) + 0x0))), (*(float *)((((t0 + 0x1C) + ((((a4 << 2) << 1) + a4) << 2)) + 0x0))), (*(float *)((((t0 + 0x20) + ((((a4 << 2) << 1) + a4) << 2)) + 0x0))), u8));
    }
    return t18;
}

int FUN_8c0d01ac(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x2);
    t1 = t0;
    if (t0 != 0) {
        (((struct oD8_uint *)(t0))->v) = (((((struct oD8_int *)(t0))->v)) | 0x1);
        *(unsigned int *)(((t0 + 0xD8) + 0x4)) = a4;
        *(unsigned int *)(((t0 + 0xD8) + 0x8)) = a5;
        t1 = *(int *)((a4 + 0x4));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x0)) = (*(int *)((a4 + 0x0)));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x4)) = t1;
        t1 = *(int *)((a4 + 0xC));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x8)) = (*(int *)((a4 + 0x8)));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0xC)) = t1;
        t1 = *(int *)((a4 + 0x14));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x10)) = (*(int *)((a4 + 0x10)));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x14)) = t1;
        t1 = *(int *)((a4 + 0x1C));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x18)) = (*(int *)((a4 + 0x18)));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x1C)) = t1;
        t1 = *(int *)((a4 + 0x24));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x20)) = (*(int *)((a4 + 0x20)));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x24)) = t1;
        t1 = *(int *)((a4 + 0x2C));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x28)) = (*(int *)((a4 + 0x28)));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x2C)) = t1;
        t1 = *(int *)((a4 + 0x34));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x30)) = (*(int *)((a4 + 0x30)));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x34)) = t1;
        t1 = *(int *)((a4 + 0x3C));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x38)) = (*(int *)((a4 + 0x38)));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x3C)) = t1;
        (((struct oC_float *)((t0 + 0xD8)))->v) = 0.0f;
    }
    return t1;
}

int FUN_8c0e679c(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t4;
    register int t8;
    register int t2;
    register int t3;
    int t6;
    register int t7;
    int t13;
    register int t16;
    register int t17;

    t0 = a4;
    t1 = 0x0;
    t4 = 0x0;
    for (;;) {
        if (((*(int *)((t1 + 0x8C1D2668))) != 0) && (t6 = *(int *)((0x8C1D266C + t1)), t7 = *(int *)(((t6 << 2) + 0x8C1BBF50)), t3 = t7, t3 != 0)) {
            t2 = a4;
            t2 = (t2 + (t6 << 2));
            t2 = (t2 + 0x274);
            t8 = (t6 << 2);
            for (;;) {
                if ((int)(*(int *)((t3 + 0x0))) <= (int)0xFFFFFFFE) {
                    break;
                }
                if ((((*(int *)((t3 + 0x28))) & 0x1) != 0) && (t13 = *(int *)((t3 + 0x2C)), t0 = t13, t0 != 0)) {
                    FUN_8c0b7334(t0, t2, 0x62, a7);
                } else {
                    t16 = t8;
                    t17 = t0;
                }
                t3 = (t3 + 0x34);
                t8 = t16;
                t0 = t17;
            }
        }
        t4 = (t4 + 0x1);
        t1 = (t1 + 0x10);
        if ((int)0x6 <= (int)t4) {
            break;
        }
    }
    return 0x6;
}

int FUN_8c0f6764(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(int *)(((a4 << 2) + 0x8C20C6A4));
    t1 = 0x8C20C6A4;
    if (t0 != 0) {
        t2 = (a4 << 2);
        t3 = t0;
        for (;;) {
            t0 = *(int *)((t3 + 0x0));
            if ((int)t0 <= (int)0xFFFFFFFE) {
                break;
            }
            t4 = (*(int *)((t3 + 0x0)));
            if ((int)t4 < 0) {
                t3 = (t3 + 0x28);
            } else {
                t4 = (t4 << 2);
                t5 = (*(int *)((t4 + 0x8C20CF44)));
                t2 = (*(int *)((t4 + 0x8C20CF4C)));
                njSetTexture(t2);
                t2 = 0x0;
                njPushMatrix(t2);
                t4 = t3;
                t4 = (t4 + 0x8);
                jtTranslate(((((struct o4_float *)(t3))->v)), (*(float *)((t4 + 0x0))), ((((struct oC_float *)(t3))->v)));
                t2 = 0x0;
                njRotateXYZ(t2, (*(int *)((t3 + 0x10))), (*(int *)((t3 + 0x14))), (*(int *)((t3 + 0x18))));
                t2 = t5;
                FUN_8c236c9a(t2);
                t2 = 0x1;
                njPopMatrix(t2);
                t3 = (t3 + 0x28);
            }
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c100b00(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t4;
    register int t8;
    register int t2;
    register int t3;
    int t6;
    register int t7;
    int t13;
    register int t16;
    register int t17;

    t0 = a4;
    t1 = 0x0;
    t4 = 0x0;
    for (;;) {
        if (((*(int *)((t1 + 0x8C21DA50))) != 0) && (t6 = *(int *)((0x8C21DA54 + t1)), t7 = *(int *)(((t6 << 2) + 0x8C204CC8)), t3 = t7, t3 != 0)) {
            t2 = a4;
            t2 = (t2 + (t6 << 2));
            t2 = (t2 + 0x274);
            t8 = (t6 << 2);
            for (;;) {
                if ((int)(*(int *)((t3 + 0x0))) <= (int)0xFFFFFFFE) {
                    break;
                }
                if ((((*(int *)((t3 + 0x28))) & 0x1) != 0) && (t13 = *(int *)((t3 + 0x2C)), t0 = t13, t0 != 0)) {
                    FUN_8c0b7334(t0, t2, 0x62, a7);
                } else {
                    t16 = t8;
                    t17 = t0;
                }
                t3 = (t3 + 0x34);
                t8 = t16;
                t0 = t17;
            }
        }
        t4 = (t4 + 0x1);
        t1 = (t1 + 0x10);
        if ((int)0x4 <= (int)t4) {
            break;
        }
    }
    return 0x4;
}

int kmChangeContextZWriteDisable(int a4)
{
    if (a4 != 0) {
        *(unsigned int *)0x8C32FA68 = ((*(int *)0x8C32FA68) | 0x4000000);
    } else {
        *(unsigned int *)0x8C32FA68 = ((*(int *)0x8C32FA68) & 0xFBFFFFFF);
    }
    *(unsigned int *)0x8C2AADAC = (*(int *)0x8C32FA68);
    return 0x0;
}

int FUN_8c27fe88(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t10;

    t0 = a4;
    t1 = a5;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        if ((unsigned int)t2 >= (unsigned int)((((struct o4_int *)0x8C2AF1B0)->v))) {
            break;
        }
        t0 = ((((struct o0_int *)0x8C2AF1B0)->v));
        t0 = (t0 + t3);
        t5 = (*(int *)((t0 + 0x0)));
        t6 = t1;
        if (t5 == a4) {
            t7 = *(int *)((t0 + 0x10));
            t5 = (t7 & (~a5));
            *(unsigned int *)((t0 + 0x10)) = (t7 & (~a5));
            if ((t5 & 0x2) == 0) {
                t4 = 0x40;
                *(unsigned int *)((t0 + 0x34)) = 0x0;
                *(unsigned short *)((t0 + t4)) = 0x0;
            }
            if (((*(int *)((t0 + 0x10))) & 0x1) == 0) {
                *(unsigned int *)((t0 + 0x14)) = 0x0;
            }
            if (((*(int *)((t0 + 0x10))) & 0x3) == 0) {
                t4 = (FUN_8c27fcb2(t0));
            } else {
                t7 = t5;
                t8 = t0;
                t6 = t1;
            }
            t10 = t7;
            t7 = t8;
        } else {
            t10 = t5;
            t7 = t0;
        }
        t5 = t10;
        t3 = (t3 + 0x44);
        t0 = t7;
        t1 = t6;
        t2 = (t2 + 0x1);
    }
    return t4;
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

float FUN_8c01cbb4(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;

    u0 = FUN_8c0278cc((*(int *)((a4 + 0x18))));
    u1 = u0;
    if (u0 > 0.5f) {
        t0 = FUN_8c01a95c(a4);
        t1 = (((struct o88_int *)(a4))->v);
        u0 = (((struct o4C_float *)(t1))->v);
        t2 = (int)(u0 * (float)t0);
        if ((int)(int)(u0 * (float)t0) < 0) {
            t2 = (-(int)(u0 * (float)t0));
        }
        if ((int)((((struct o48_int *)(t1))->v)) > (int)t2) {
            t2 = (((struct o44_int *)(t1))->v);
            if ((int)(int)(u0 * (float)t0) > (int)t2) {
                (((struct o168_uint *)(a4))->v) = (((((struct o168_int *)(a4))->v)) - t2);
            } else {
                if ((int)(-t2) > (int)(int)(u0 * (float)t0)) {
                    (((struct o168_uint *)(a4))->v) = (((((struct o168_int *)(a4))->v)) + t2);
                } else {
                    (((struct o168_uint *)(a4))->v) = (((((struct o168_int *)(a4))->v)) - (int)(u0 * (float)t0));
                }
            }
        }
        u1 = (float)t0;
    }
    return u1;
}

float FUN_8c01cc3c(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;

    u0 = FUN_8c0278cc((*(int *)((a4 + 0x18))));
    u1 = u0;
    if (u0 > 0.5f) {
        t0 = FUN_8c01a95c(a4);
        t1 = (((struct o88_int *)(a4))->v);
        u0 = (((struct o58_float *)(t1))->v);
        t2 = (int)(u0 * (float)t0);
        if ((int)(int)(u0 * (float)t0) < 0) {
            t2 = (-(int)(u0 * (float)t0));
        }
        if ((int)((((struct o54_int *)(t1))->v)) > (int)t2) {
            t2 = (((struct o50_int *)(t1))->v);
            if ((int)(int)(u0 * (float)t0) > (int)t2) {
                (((struct o168_uint *)(a4))->v) = (((((struct o168_int *)(a4))->v)) - t2);
            } else {
                if ((int)(-t2) > (int)(int)(u0 * (float)t0)) {
                    (((struct o168_uint *)(a4))->v) = (((((struct o168_int *)(a4))->v)) + t2);
                } else {
                    (((struct o168_uint *)(a4))->v) = (((((struct o168_int *)(a4))->v)) - (int)(u0 * (float)t0));
                }
            }
        }
        u1 = (float)t0;
    }
    return u1;
}

int FUN_8c02ea6c(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = _jtActionGet(0x297);
    t1 = _jtActionGet(0x298);
    FUN_8c0b2238();
    FUN_8c02d698(0xFFFFFFFF);
    if (((((struct o74_int *)(t0))->v)) != 119) {
        FUN_8c02d5bc(0x77);
    }
    t0 = (((struct o84_int *)(t1))->v);
    if (t0 != 1) {
        if (t0 != 2) {
            if (t0 != 3) {
                t2 = t0;
                if (t0 != 4) {
                } else {
                    (((struct o84_uint *)(t1))->v) = 0x0;
                    t2 = 0x84;
                }
                t0 = t2;
            } else {
                (((struct o84_uint *)(t1))->v) = 0x0;
                t0 = 0x84;
            }
            t2 = t0;
        } else {
            (((struct o84_uint *)(t1))->v) = 0x4;
            t2 = 0x84;
        }
        t0 = t2;
    } else {
        (((struct o84_uint *)(t1))->v) = 0x3;
        t0 = 0x84;
    }
    return t0;
}

int FUN_8c03e4b4(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register float u0;
    register float u1;
    register int t2;
    register int t3;
    register int t4;
    register float u5;

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    t2 = *(int *)((a6 + 0x0));
    t3 = *(int *)((a6 + 0x4));
    t4 = *(int *)((a6 + 0x8));
    u5 = (((struct o8_float *)(a5))->v);
    FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
    njUnitMatrix(0x0);
    FUN_8c1045f8((-t2));
    FUN_8c1045cc((-t3));
    FUN_8c1045a0((-t4));
    jtTranslate((-u0), (-u1), (-u5));
    FUN_8c2766d4(a4);
    return (FUN_8c27a8a0());
}

int FUN_8c049580(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    register int t1;

    njControl3D(0x0);
    t1 = FUN_8c0ca810(0x8C180E28, 13.0f, 500.0f);
    if (t1 != 0) {
        FUN_8c0bc634(a4, a6, a7, 0x0, f4, f5, f6);
    }
    njControl3D(0x2000);
    return (FUN_8c0bc634(a5, a6, a7, 0x5, f4, f5, f6));
}

int FUN_8c0510d8(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;

    t0 = (((struct o6F4_int *)(a4))->v);
    t1 = _jtActionGet(0x8AA);
    t2 = t1;
    if (t1 != 0) {
        t2 = a5;
        if (((unsigned int)0x1 >= (unsigned int)a5) || (a5 == 3)) {
            t4 = *(int *)((t0 + (a5 << 2)));
            t2 = t4;
            if (t4 == 0) {
                t4 = jtStageGetStageObjectID(0x69D, 0x79C);
                t2 = t4;
                if ((int)t4 >= 0) {
                    *(unsigned int *)((t0 + (a5 << 2))) = (_jtActionSetInit(t1, 0x8C051288, 0x8C0512BC, 0x8C0511CC, 0x8C05127C, 0x8C, (t4), a5, 0x20));
                    t2 = (a5 << 2);
                }
            }
        }
    }
    return t2;
}

int FUN_8c072b7c(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oE8_int *)(t0))->v);
    t2 = (((struct oC0_int *)(t0))->v);
    if (t2 != 2) {
        t3 = (((struct oEC_int *)(t0))->v);
        if (t3 != 0) {
            if ((((((struct oD0_int *)(t3))->v)) & 0x10000) == 0) {
                return 0x10000;
            }
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x10000);
            (((struct o74_uint *)(a4))->v) = ((((struct o70_int *)(a4))->v));
            (((struct o70_uint *)(a4))->v) = 0x9;
            (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
            t3 = 0x98;
            if (t1 != 0) {
                t4 = t1;
                for (;;) {
                    t5 = *(int *)((t4 + 0x3C));
                    *(unsigned int *)((t4 + 0x3C)) = (t5 | 0x10000);
                    t4 = (t4 + 0x5C);
                    t4 = (*(int *)((t4 + 0x0)));
                    if (t4 == 0) {
                        break;
                    }
                }
                t3 = (t5 | 0x10000);
            }
            return t3;
        }
        t3 = *(int *)((((((struct o7C_int *)(a4))->v)) + 0x0));
        t4 = t3;
        if ((unsigned int)t3 <= (unsigned int)((((struct o98_int *)(t0))->v))) {
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x10000);
            (((struct o74_uint *)(a4))->v) = ((((struct o70_int *)(a4))->v));
            (((struct o70_uint *)(a4))->v) = 0x9;
            (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
            t0 = 0x98;
            if (t1 != 0) {
                t3 = t1;
                for (;;) {
                    t1 = *(int *)((t3 + 0x3C));
                    *(unsigned int *)((t3 + 0x3C)) = (t1 | 0x10000);
                    t3 = (t3 + 0x5C);
                    t3 = (*(int *)((t3 + 0x0)));
                    if (t3 == 0) {
                        break;
                    }
                }
                t0 = (t1 | 0x10000);
            }
            t4 = t0;
        }
        return t4;
    }
    return t2;
}

int FUN_8c078188(int a4)
{
    int t0;

    if (((((struct o84_float *)(a4))->v)) != 0.0f) {
        FUN_8c075130(a4);
        (((struct o84_float *)(a4))->v) = (((((struct o84_float *)(a4))->v)) - ((((struct o1C_float *)(((((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)));
        if (0.0f > ((((struct o84_float *)(a4))->v))) {
            (((struct o84_float *)(a4))->v) = 0.0f;
        }
    }
    if (((((((struct oD0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)) & 0x10000) != 0) && (t0 = (((struct oA8_int *)(a4))->v), (t0 & 0x10) == 0)) {
        t0 = (FUN_8c078b70(a4));
    } else {
        (((struct oCC_uint *)(a4))->v) = 0x3;
        (((struct o204_uint *)(a4))->v) = 0x0;
        t0 = 0x204;
    }
    return t0;
}

int FUN_8c0a92b4(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o1A0_int *)(a4))->v);
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0xC));
        t0 = *(int *)((t1 + 0x4));
        (((struct oA4_uint *)(a4))->v) = (*(int *)((t1 + 0x0)));
        *(unsigned int *)(((a4 + 0xA4) + 0x4)) = t0;
        *(unsigned int *)(((a4 + 0xA4) + 0x8)) = (*(int *)((t1 + 0x8)));
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFFF7F);
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x200);
    } else {
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x80);
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFFDFF);
    }
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = *(int *)(((a4 + 0xA4) + 0x4));
    (((struct o6C_uint *)(t0))->v) = ((((struct oA4_int *)(a4))->v));
    *(unsigned int *)(((t0 + 0x6C) + 0x4)) = t1;
    *(unsigned int *)(((t0 + 0x6C) + 0x8)) = (*(int *)(((a4 + 0xA4) + 0x8)));
    (((struct o1A0_uint *)(a4))->v) = 0x0;
    return 0x1A0;
}

float FUN_8c0aa624(int a4)
{
    register int t0;
    register float u0;

    if ((((((struct oD0_int *)(a4))->v)) & 0x20000) != 0) {
        t0 = FUN_8c0be7d8(((((struct o268_int *)(a4))->v)), (a4 + 0x27C), 0x1, 1.0f);
        if (t0 != 0) {
            (((struct oD0_uint *)(a4))->v) = (((((struct oD0_int *)(a4))->v)) & 0xFFFDFFFF);
        }
    }
    t0 = FUN_8c0be7d8(((((struct o26C_int *)(a4))->v)), (a4 + 0x280), 0x1, 1.0f);
    if (t0 != 0) {
        (((struct oD0_uint *)(a4))->v) = (((((struct oD0_int *)(a4))->v)) & 0xFFFBFFFF);
    }
    u0 = 17.0f;
    if (!(17.0f > ((((struct o280_float *)(a4))->v)))) {
        (((struct o70_float *)(a4))->v) = (((((struct o70_float *)(a4))->v)) - 0.0769230798f);
        u0 = 0.0769230798f;
    }
    return u0;
}

int FUN_8c0c41e8(int a4)
{
    int stk[6];
    register int t0;

    t0 = FUN_8c0c3264();
    (((struct oC_float *)(((int)stk + 0)))->v) = ((*(float *)((t0 + 0x0))) - (*(float *)((a4 + 0x0))));
    (((struct o10_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(t0))->v)) - ((((struct o4_float *)(a4))->v)));
    (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(t0))->v)) - ((((struct o8_float *)(a4))->v)));
    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((((struct oC_float *)(a4))->v));
    (((struct o4_float *)(((int)stk + 0)))->v) = ((((struct o10_float *)(a4))->v));
    (((struct o8_float *)(((int)stk + 0)))->v) = ((((struct o14_float *)(a4))->v));
    return (FUN_8c104fbc((((int)stk + 0) + 0xC), ((int)stk + 0)));
}

float FUN_8c0c8d58(int a4, int a5, int a6)
{
    register float u0;
    register float u1;

    u0 = *(float *)((a4 + 0x0));
    if ((*(float *)((a5 + 0x0))) > u0) {
        *(unsigned int *)((a6 + 0x0)) = 0x0;
    } else {
        if (u0 > ((((struct oC_float *)(a5))->v))) {
            *(unsigned int *)((a6 + 0x0)) = 0x2;
        } else {
            *(unsigned int *)((a6 + 0x0)) = 0x1;
        }
    }
    u0 = (((struct o4_float *)(a4))->v);
    if (((((struct o4_float *)(a5))->v)) > u0) {
        *(unsigned int *)((a6 + 0x4)) = 0x0;
    } else {
        if (u0 > ((((struct o10_float *)(a5))->v))) {
            *(unsigned int *)((a6 + 0x4)) = 0x2;
        } else {
            *(unsigned int *)((a6 + 0x4)) = 0x1;
        }
    }
    u0 = (((struct o8_float *)(a4))->v);
    u1 = (((struct o8_float *)(a5))->v);
    if (u1 > u0) {
        *(unsigned int *)((a6 + 0x8)) = 0x0;
        return u1;
    }
    u1 = (((struct o14_float *)(a5))->v);
    if (u0 > u1) {
        *(unsigned int *)((a6 + 0x8)) = 0x2;
        return u1;
    }
    *(unsigned int *)((a6 + 0x8)) = 0x1;
    return u1;
}

int FUN_8c0d8dbc(int a4)
{
    int stk[2];

    (((struct o58_uint *)(a4))->v) = 0x8C1028E0;
    *(unsigned int *)((a4 + 0x1C)) = 0x0;
    *(unsigned int *)((a4 + 0x20)) = 0x0;
    *(unsigned int *)((a4 + 0x24)) = 0x0;
    *(unsigned int *)((a4 + 0x28)) = 0x3;
    *(unsigned int *)((a4 + 0x2C)) = 0x3;
    *(unsigned int *)(((int)stk + 4)) = 0x10;
    *(unsigned int *)((a4 + 0x34)) = (*(int *)(((int)stk + 4)));
    *(unsigned int *)((a4 + 0x30)) = (*(int *)(((int)stk + 4)));
    *(unsigned int *)((a4 + 0x38)) = 0x20;
    *(unsigned int *)((a4 + 0x3C)) = 0x0;
    *(unsigned short *)(((int)stk + 2)) = 0x0;
    (((struct o44_ushort *)(a4))->v) = (*(short *)(((int)stk + 2)));
    *(unsigned short *)(((int)stk + 0)) = (*(short *)(((int)stk + 2)));
    (((struct o42_ushort *)(a4))->v) = (*(short *)(((int)stk + 0)));
    (((struct o40_ushort *)(a4))->v) = (*(short *)(((int)stk + 0)));
    (((struct o48_uint *)(a4))->v) = 0x0;
    (((struct o4C_uint *)(a4))->v) = 0x0;
    (((struct o50_uint *)(a4))->v) = 0x0;
    (((struct o54_uint *)(a4))->v) = 0x0;
    return a4;
}

int FUN_8c0f49e8(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o0_int *)0x8C20C4F0)->v);
    t1 = (((struct o4_int *)0x8C206244)->v);
    t2 = (((struct o0_int *)0x8C206244)->v);
    t3 = (((struct o8_int *)0x8C206244)->v);
    (((struct o28_uint *)0x8C2C4DCC)->v) = 0x0;
    (((struct o24_uint *)0x8C2C4DCC)->v) = t2;
    (((struct o20_uint *)0x8C2C4DCC)->v) = t0;
    t0 = (((struct o4_int *)0x8C20C4F0)->v);
    (((struct o1C_uint *)0x8C2C4DCC)->v) = t1;
    t1 = (((struct oC_int *)0x8C206244)->v);
    (((struct o18_uint *)0x8C2C4DCC)->v) = t3;
    t2 = (((struct o10_int *)0x8C206244)->v);
    (((struct o14_uint *)0x8C2C4DCC)->v) = t0;
    t0 = (((struct o14_int *)0x8C206244)->v);
    (((struct o10_uint *)0x8C2C4DCC)->v) = t1;
    t1 = (((struct o18_int *)0x8C206244)->v);
    (((struct oC_uint *)0x8C2C4DCC)->v) = t2;
    t2 = (((struct o8_int *)0x8C20C4F0)->v);
    (((struct o8_uint *)0x8C2C4DCC)->v) = t0;
    (((struct o4_uint *)0x8C2C4DCC)->v) = t1;
    (((struct o0_uint *)0x8C2C4DCC)->v) = t2;
    return t2;
}

int FUN_8c0f5044(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o0_int *)0x8C21BC14)->v);
    t1 = (((struct o4_int *)0x8C20D790)->v);
    t2 = (((struct o0_int *)0x8C20D790)->v);
    t3 = (((struct o8_int *)0x8C20D790)->v);
    (((struct o28_uint *)0x8C2C4DCC)->v) = 0x0;
    (((struct o24_uint *)0x8C2C4DCC)->v) = t2;
    (((struct o20_uint *)0x8C2C4DCC)->v) = t0;
    t0 = (((struct o4_int *)0x8C21BC14)->v);
    (((struct o1C_uint *)0x8C2C4DCC)->v) = t1;
    t1 = (((struct oC_int *)0x8C20D790)->v);
    (((struct o18_uint *)0x8C2C4DCC)->v) = t3;
    t2 = (((struct o10_int *)0x8C20D790)->v);
    (((struct o14_uint *)0x8C2C4DCC)->v) = t0;
    t0 = (((struct o14_int *)0x8C20D790)->v);
    (((struct o10_uint *)0x8C2C4DCC)->v) = t1;
    t1 = (((struct o18_int *)0x8C20D790)->v);
    (((struct oC_uint *)0x8C2C4DCC)->v) = t2;
    t2 = (((struct o8_int *)0x8C21BC14)->v);
    (((struct o8_uint *)0x8C2C4DCC)->v) = t0;
    (((struct o4_uint *)0x8C2C4DCC)->v) = t1;
    (((struct o0_uint *)0x8C2C4DCC)->v) = t2;
    return t2;
}

int sdHostCmdPrimBufFlush(void)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = *(int *)0x8C2AFD50;
    t1 = 0x0;
    if ((*(int *)((t0 + 0xC))) != 0) {
        if (((*(int *)((t0 + 0xC))) & 1) != 0) {
            *(unsigned int *)((t0 + 0xC)) = ((*(int *)((t0 + 0xC))) + 0x1);
        }
        t0 = sdMemBlkSetPrm((*(int *)(((*(int *)0x8C2AFD50) + 0x30))), (*(int *)(((*(int *)0x8C2AFD50) + 0x8))), (((*(int *)(((*(int *)0x8C2AFD50) + 0xC))) << 2) << 2), 0x8C29F73C, ((*(int *)0x8C2AFD50) + 0x8));
        t1 = t0;
        if (t0 == 0) {
            t0 = sdMemBlkTransfer((*(int *)(((*(int *)0x8C2AFD50) + 0x30))), ((((struct o94_int *)((*(int *)0x8C2AFD50)))->v)));
            if (t0 == 0) {
                t3 = *(int *)0x8C2AFD50;
                *(unsigned int *)((t3 + 0x28)) = ((*(int *)((t3 + 0x28))) + 0x1);
            }
            t1 = t0;
        }
    }
    if (t1 != 0) {
        sdSysErrTrap(0x8C29F6C8, t1);
    }
    return t1;
}

int FUN_8c0171fc(int a4)
{
    register int t0;
    register int t2;
    register int t3;
    register int t4;
    register int t1;
    register int t5;
    register int t7;

    t0 = a4;
    t2 = 0x0;
    t3 = 0x8C2C4784;
    t4 = 0x0;
    for (;;) {
        if (((*(int *)(((t2 + 0x8C2C4784) + 0x8))) != 0) && ((t7 = *(int *)((t3 + 0x0)), t7 == a4) || (a4 == 9))) {
            t5 = (*(int *)((t3 + 0x4)));
            for (;;) {
                t1 = (*(int *)((t5 + 0x0)));
                if (t1 == 0) {
                    break;
                }
                for (;;) {
                    t0 = (*(int *)((t1 + 0x0)));
                    if (t0 == 0) {
                        break;
                    }
                    njSetTexture(t0);
                    t0 = (*(int *)((t1 + 0x4)));
                    FUN_8c27b080(t0);
                    t1 = (t1 + 0x8);
                }
                t5 = (t5 + 0x8);
            }
            *(unsigned int *)((t3 + 0x8)) = 0x0;
        }
        t4 = (t4 + 0x1);
        t3 = (t3 + 0xC);
        t2 = (t2 + 0xC);
        if ((unsigned int)0x14 <= (unsigned int)t4) {
            break;
        }
    }
    return 0x14;
}
