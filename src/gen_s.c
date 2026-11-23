/* Straight-line functions with calls and guards (batch gen_s): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_int { char p[0x100]; int v; };
struct o100_uint { char p[0x100]; unsigned int v; };
struct o10C4_int { char p[0x10C4]; int v; };
struct o110_int { char p[0x110]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o130_int { char p[0x130]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o158_int { char p[0x158]; int v; };
struct o168_int { char p[0x168]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o190_int { char p[0x190]; int v; };
struct o198_int { char p[0x198]; int v; };
struct o19C_uint { char p[0x19C]; unsigned int v; };
struct o1A0_int { char p[0x1A0]; int v; };
struct o1A0_uint { char p[0x1A0]; unsigned int v; };
struct o1A4_uint { char p[0x1A4]; unsigned int v; };
struct o1AC_float { char p[0x1AC]; float v; };
struct o1B0_uint { char p[0x1B0]; unsigned int v; };
struct o1B4_uint { char p[0x1B4]; unsigned int v; };
struct o1B8_uint { char p[0x1B8]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1DC_uint { char p[0x1DC]; unsigned int v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_short { char p[0x28]; short v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2A_short { char p[0x2A]; short v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6E_short { char p[0x6E]; short v; };
struct o6E_ushort { char p[0x6E]; unsigned short v; };
struct o6E8_int { char p[0x6E8]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_short { char p[0x70]; short v; };
struct o70_uchar { char p[0x70]; unsigned char v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o71_uchar { char p[0x71]; unsigned char v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o74_ushort { char p[0x74]; unsigned short v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o860_float { char p[0x860]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE_ushort { char p[0xE]; unsigned short v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int ADXCRS_Lock(void);
int ADXCRS_Unlock(void);
int ADXF_Close(int);
int ADXSTMF_Create(int, int, int, int);
int ADXT_GetTime(int, int, int);
int EnemyLibCalcAngle(int, int, int);
int FUN_8c013de0(void);
int FUN_8c0171fc(int);
int FUN_8c042340(void);
int FUN_8c0423fc(void);
int FUN_8c04c940(int, int);
int FUN_8c04fb90(void);
int FUN_8c052a68(int);
int FUN_8c05b4f4(int);
int FUN_8c06c200(int);
int FUN_8c08b26c(int);
int FUN_8c0964cc(int, int, int);
int FUN_8c0b304c(int, int);
int FUN_8c0b3fe4(int);
int FUN_8c0b4004(int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b40ac(int);
int FUN_8c0b517c(int);
int FUN_8c0b59f8(int);
int FUN_8c0b5a60(int);
int FUN_8c0b5b64(int);
int FUN_8c0b6d14(int);
int FUN_8c0b77cc(int, int, int, int, int, float);
int FUN_8c0be07c(int, int, int, int);
int FUN_8c0c3ed4(float, float);
int FUN_8c0c4304(float, float, float, float, float, float, float, float);
int FUN_8c0c45d8(int, int, int, int, int, int, float, float, float);
int FUN_8c0c4a40(void);
int FUN_8c0c7b00(int, int, int);
int FUN_8c0c7b20(int, int, int, int);
int FUN_8c0c7e04(int, int);
int FUN_8c0c8b1c(int, int);
int FUN_8c0dcac0(int, int);
int FUN_8c0dcc1c(int, int);
int FUN_8c0e6e94(int);
int FUN_8c0e7c04(int);
int FUN_8c0e7c60(int);
int FUN_8c0e7ef0(int);
int FUN_8c0e83b0(int);
int FUN_8c104670(float, float, float);
float FUN_8c104fac(float);
int FUN_8c233068(int, int);
int FUN_8c236c86(int);
int FUN_8c236c9a(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27ac10(int, int);
int FUN_8c27fd4a(int, int, int);
int FUN_8c280294(int, int);
int FUN_8c280de0(void);
int FUN_8c28bf56(int);
int FUN_8c28d740(int, int, int);
int FUN_8c297550(int);
int FUN_8c297568(int);
int FUN_8c299c96(int, int, int, int, int, int, int);
int FUN_8c29c522(int);
int FUN_8c29c5c2(int);
int FUN_8c29e4d4(int, int, int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int _jtActionGet(int);
int _jtActionGetFreeID(int, int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int _jtSndActSeSet(int, int, int, int, int, int);
int _lsft(int, int);
int _mult(int, int, int);
int _setsbit(int, int, int);
int adxf_CreateAdxFs(void);
int adxf_SetAfsFileInfo(int, int, int);
int adxf_SetCmdHstry(int, int, int, int, int);
int fmMngAddData(int);
int fmMngSctRefresh(int);
int gdFsClose(int);
int thunk_gdFsClose(int);
int gdFsOpenRange(int, int, int);
int gdFsStopRd(int);
int thunk_gdFsStopRd(int);
int jtCalcPoint(int, int);
int jtColiObjectMalloc(int, int, int, int);
int jtTranslate(float, float, float);
int kmiCopyToFrameBuffer(int, int, int);
int kmiWriteRegister(int, int);
int kmtex_GetTextureLevel(int, int);
int memcpy(int, int, int);
int mwRnaErrCallFunc(int, int, int, int, int);
int njAddVector(int, int);
int njCalcPoint(int, int, int);
int njControl3D(int);
int njPopMatrix(int);
int njPushMatrix(int, float, float, float, float, float, float, float, float);
int njReleaseTexture(int);
int njRotateZ(int, int);
int njSetTexture(int);
int njSubVector(int, int);
int njTranslateEx(int);
int njUnitMatrix(int);
int sdSysServer(int, int, int, int);
int strncpy(int, int, int);
int syBtCfgSet(int, int, int);
int syCfgGetDefaultLanguage(int, int);
int syMalloc(int);
int vmsfs_c_getstate(int);
int vmsfs_c_setfname(int, int, int);
int vmsfs_c_setfunc(int, int);
int vmsfs_c_setparam(int, int, int, int, int, int, int);
int vmsfs_c_settime(int, int);
void FUN_8c0135ae(int a4, int a5, int a6, int a7);
int FUN_8c03cb94(int a4);
int FUN_8c03cdac(int a4);
int FUN_8c043484(int a4, int a5, int a6);
int FUN_8c04c7b8(int a4, float f4);
int FUN_8c06e60c(int a4, int a5, int a6, int a7);
int FUN_8c08ac64(int a4);
int FUN_8c0959a4(int a4);
int FUN_8c0916e4(int a4);
int FUN_8c0a9454(int a4);
int FUN_8c0a6d5c(int a4, int a5, int a6, int a7);
int FUN_8c0b401c(int a4, int a5);
float FUN_8c0b7598(int a4, int a5);
int FUN_8c0b2a0c(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0b8248(void);
int FUN_8c0b8664(void);
int FUN_8c0b8488(void);
int FUN_8c0b8a9c(void);
int FUN_8c0b8ce8(void);
int FUN_8c0b9050(void);
int FUN_8c0c3d08(int a4);
int FUN_8c0c3d80(int a4);
int FUN_8c0c3df8(int a4);
int FUN_8c0c8918(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0ca810(int a4, float f4, float f5);
int FUN_8c0cffa8(int a4);
int FUN_8c0de95c(int a4, float f4, float f5, float f6);
int mwRnaSetPitch(int a4, int a5, int a6, int a7);
int kmiInitializeBackGroundPlane(void);
int kmRenderDirect(void);
int kmtex_ConvertSmallVQToMem(int a4, int a5, int a6, int a7);
int njLightSystemInit(void);
int FUN_8c280388(int a4, int a5);
int FUN_8c284a44(int a4, int a5, int a6);
int buSetFileAttr(int a4, int a5, int a6, int a7);
int ADXF_OpenAfs(int a4, int a5);
int FUN_8c29dde0(int a4, int a5, int a6, int a7);
int sdMemBlkSetTransferMode(int a4, int a5, int a6, int a7);
int _mult64(int a4, int a5, int a6, int a7);
int FUN_8c032cc4(int a4, int a5);
int FUN_8c05e2d4(int a4);
int FUN_8c069b50(void);
int FUN_8c09ac80(int a4, int a5);
int FUN_8c0a8e24(int a4, int a5);
void FUN_8c0b5984(int a4);
int FUN_8c0b8764(int a4, int a5);
int FUN_8c0b9290(void);
int FUN_8c0b9110(void);
int FUN_8c0b9350(void);
int FUN_8c0b91d0(void);
int FUN_8c0c474c(int a4);
int FUN_8c0e7cbc(int a4);
int FUN_8c0dcbb0(int a4, int a5);
int kmtex_TextureSize_VQ(int a4);
int njSetkmPointer(void);
int njGetkmPointer(void);
int FUN_8c277bd8(int a4);
int FUN_8c27ac82(int a4, int a5);
int make_header(int a4, int a5);
int syCfgGetLanguage(int a4, int a5, int a6);
int buSaveExecFile(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c2998dc(int a4, int a5, int a6);
int buSaveFile(int a4, int a5, int a6, int a7, int a8, int a9);
int ADXSTM_OpenRange(int a4, int a5, int a6);
int FUN_8c01a89c(int a4);
int FUN_8c0383a8(int a4);
int FUN_8c05a5c8(int a4, int a5);
int FUN_8c089b94(int a4);
int FUN_8c098ba8(int a4, int a5);
int FUN_8c090900(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
float FUN_8c0b1888(int a4, int a5, int a6);
void FUN_8c0b50a4(int a4);
int FUN_8c0b87f0(int a4, int a5);
int FUN_8c0c441c(int a4);
int FUN_8c0c7b68(int a4, int a5, int a6);
int FUN_8c0ccbdc(int a4, int a5, int a6, int a7);
int kmiQueryFinishDMA(int a4);
int kmiWriteDispModeRegisters(void);

void FUN_8c0135ae(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    if ((int)(*(signed char *)(((a5 + a4) + 0x0))) > (int)0x34) {
        *(unsigned char *)(((a5 + a4) + 0x0)) = 0x30;
        t0 = *(signed char *)((((a5 - 1) + a4) + 0x0));
        *(unsigned char *)((((a5 - 1) + a4) + 0x0)) = (t0 + 0x1);
        if ((unsigned int)((a5 - 1) + a4) > (unsigned int)a4) {
            t1 = (t0 + 0x1);
            t0 = ((a5 - 1) + a4);
            t2 = ((a5 - 1) + a4);
            for (;;) {
                if ((int)(*(signed char *)((t2 + 0x0))) > (int)0x39) {
                    t1 = t0;
                    t1 = (t1 - 1);
                    *(unsigned char *)((t0 + 0x0)) = ((*(signed char *)((t0 + 0x0))) - 10);
                    *(unsigned char *)((t1 + 0x0)) = ((*(signed char *)((t1 + 0x0))) + 0x1);
                }
                t2 = (t2 - 1);
                t0 = (t0 - 1);
                if ((unsigned int)t2 <= (unsigned int)a4) {
                    break;
                }
            }
        }
        if ((int)(*(signed char *)(((a4 + 0x1) + 0x0))) > (int)0x39) {
            *(unsigned char *)(((a4 + 0x1) + 0x0)) = ((*(signed char *)(((a4 + 0x1) + 0x0))) - 10);
            *(unsigned char *)((a4 + 0x0)) = ((*(signed char *)((a4 + 0x0))) + 0x1);
        }
    }
}

int FUN_8c03cb94(int a4)
{
    (((struct o70_uint *)(a4))->v) = 0x6;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o1FC_float *)(a4))->v) = ((-((((struct oDC_float *)(a4))->v))) / ((((struct oD8_float *)(((((struct o88_int *)(a4))->v))))->v)));
    (((struct o1DC_uint *)(a4))->v) = 0x1;
    FUN_8c06c200(a4);
    FUN_8c052a68(a4);
    (((struct o6C_uint *)(a4))->v) = 0x8C03D724;
    (((struct o78_uint *)(a4))->v) = 0x50;
    FUN_8c05b4f4(a4);
    return (FUN_8c0e6e94(a4));
}

int FUN_8c03cdac(int a4)
{
    (((struct o70_uint *)(a4))->v) = 0x6;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o1FC_float *)(a4))->v) = ((-((((struct oDC_float *)(a4))->v))) / ((((struct oD8_float *)(((((struct o88_int *)(a4))->v))))->v)));
    (((struct o1DC_uint *)(a4))->v) = 0x1;
    FUN_8c06c200(a4);
    FUN_8c052a68(a4);
    (((struct o6C_uint *)(a4))->v) = 0x8C03D724;
    (((struct o78_uint *)(a4))->v) = 0x51;
    FUN_8c05b4f4(a4);
    return (FUN_8c0e6e94(a4));
}

int FUN_8c043484(int a4, int a5, int a6)
{
    int t0;
    register int t1;

    t0 = _jtActionGet(0x1A);
    t1 = _jtActionGetFreeID(0x127, 0x1B9);
    if (((int)t1 >= 0) && (t0 != 0)) {
        _jtActionSetInit(t0, 0x8C043C2C, 0x8C043CE8, 0x8C043BDC, 0x0, 0x80, (t1), (a6 | (a5 << 16)), 0x0);
    }
    (((struct o860_float *)(a4))->v) = 7.5f;
    return 0x860;
}

int FUN_8c04c7b8(int a4, float f4)
{
    if (!(0.0f > f4)) {
        if (((((struct o70_int *)(a4))->v)) != 0) {
            FUN_8c04c940(0x8C2C55F8, 0xFFFFFF);
        } else {
            FUN_8c04c940(0x8C2C55F8, 0x0);
        }
        (((struct o6C_uint *)(a4))->v) = 0x3;
    } else {
        if (((((struct o70_int *)(a4))->v)) != 0) {
            FUN_8c04c940(0x8C2C55F8, 0xFFFFFFFF);
        } else {
            FUN_8c04c940(0x8C2C55F8, 0xFF000000);
        }
        (((struct o6C_uint *)(a4))->v) = 0x2;
    }
    return 0x6C;
}

int FUN_8c06e60c(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct oD0_int *)(a4))->v);
    if ((t0 & 0x1000) != 0) {
        (((struct oD0_uint *)(a4))->v) = (t0 & 0xFFFFEFFF);
        t1 = *(int *)((a4 + 0x18));
        (((struct o6E_ushort *)(t1))->v) = (((((struct o6E_short *)(t1))->v)) | 0x1);
        t1 = 0x1;
    } else {
        t2 = ((int (*)(int, int, int, int))((*(int *)(((((((struct oC4_int *)(a4))->v)) << 2) + 0x8C1B6368)))))(a4, t0, a6, a7);
        t0 = 0x0;
        if (t2 != 0) {
            t2 = *(int *)((a4 + 0x18));
            (((struct o6E_ushort *)(t2))->v) = (((((struct o6E_short *)(t2))->v)) | 0x1);
            t0 = 0x1;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c08ac64(int a4)
{
    register int t0;
    register int t1;

    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        if ((*(int *)((t1 + 0x8C2C7830))) == 0) {
            break;
        }
        t0 = (t0 + 0x1);
        t1 = (t1 + 0x4);
        if ((unsigned int)0xA <= (unsigned int)t0) {
            (((struct oE4_uint *)(a4))->v) = 0x0;
            (((struct o9C_uint *)(a4))->v) = 0x6;
            if (((((struct oF4_int *)(a4))->v)) == 0) {
                t1 = a4;
                t0 = a4;
                t1 = (t1 + 0x6C);
                (((struct oF4_uint *)(a4))->v) = (FUN_8c0964cc(t0, t1, (short)(*(short *)((((((struct oA0_int *)(a4))->v)) + 0x2)))));
            }
            t0 = a4;
            return (FUN_8c08b26c(t0));
        }
    }
    *(unsigned int *)(((t0 << 2) + 0x8C2C7830)) = a4;
    (((struct oB0_uint *)(a4))->v) = t0;
    (((struct oE4_uint *)(a4))->v) = 0x0;
    (((struct o9C_uint *)(a4))->v) = 0x6;
    if (((((struct oF4_int *)(a4))->v)) == 0) {
        (((struct oF4_uint *)(a4))->v) = (FUN_8c0964cc(a4, (a4 + 0x6C), (short)(*(short *)((((((struct oA0_int *)(a4))->v)) + 0x2)))));
    }
    return (FUN_8c08b26c(a4));
}

int FUN_8c0959a4(int a4)
{
    int t0;
    int t1;

    if (((a4 & 0x1) != 0) && (t0 = (((struct o0_int *)0x8C2C78E0)->v), t0 != 0)) {
        njReleaseTexture(t0);
        (((struct o0_uint *)0x8C2C78E0)->v) = 0x0;
    }
    if (((a4 & 0x2) != 0) && (t1 = (((struct o4_int *)0x8C2C78E0)->v), t1 != 0)) {
        njReleaseTexture(t1);
        (((struct o4_uint *)0x8C2C78E0)->v) = 0x0;
    }
    t0 = (a4 & 0x4);
    if ((a4 & 0x4) != 0) {
        t1 = (((struct o8_int *)0x8C2C78E0)->v);
        t0 = 0x8C2C78E8;
        if (t1 != 0) {
            njReleaseTexture(t1);
            (((struct o8_uint *)0x8C2C78E0)->v) = 0x0;
            t0 = 0x0;
        }
    }
    return t0;
}

int FUN_8c0916e4(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3ed4(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d80((a4 + 0x74));
        t1 = t0;
        if (t0 != 0) {
            FUN_8c0c4a40();
            njSetTexture(((((struct o90_int *)(a4))->v)));
            njControl3D(0x4400);
            FUN_8c236c9a((*(int *)(((*(int *)((((((struct o8C_int *)(a4))->v)) + 0x2C))) + 0x30))));
            njControl3D(0x0);
            t1 = (FUN_8c236c86((*(int *)((((((struct o8C_int *)(a4))->v)) + 0x4)))));
        }
    }
    return t1;
}

int FUN_8c0a9454(int a4)
{
    register int t0;
    register int t1;

    if (((((struct o1A0_int *)(a4))->v)) != 0) {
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

int FUN_8c0a6d5c(int a4, int a5, int a6, int a7)
{
    (((struct o71_uchar *)(a4))->v) = 0x0;
    (((struct o70_uchar *)(a4))->v) = 0x0;
    (((struct o1B4_uint *)(a4))->v) = 0x0;
    (((struct o1B0_uint *)(a4))->v) = 0x0;
    (((struct o128_uint *)(a4))->v) = (*(int *)0x8C1B7DB4);
    (((struct o1B8_uint *)(a4))->v) = 0x8C0A6DF8;
    (((struct o144_uint *)(a4))->v) = (FUN_8c0be07c(((((struct o110_int *)(a4))->v)), (*(int *)((((((struct o130_int *)(a4))->v)) + 0x0))), 0x1, a7));
    (((struct o19C_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o1A4_uint *)(a4))->v) = (jtColiObjectMalloc(0x40, 0x1, 0x0, 0x8C1CA9E4));
    return 0x1A4;
}

int FUN_8c0b401c(int a4, int a5)
{
    register int t0;
    register int t1;

    if (a4 != 0) {
        FUN_8c0b40ac(a4);
        FUN_8c0b3fe4(a4);
        if (a5 != 0) {
            t0 = *(int *)((a5 + 0x1C));
            if (t0 != 0) {
                t1 = (FUN_8c0b4004(t0, a5, a4));
            } else {
                *(unsigned int *)((a5 + 0x1C)) = a4;
                *(unsigned int *)((a4 + 0x18)) = a5;
                *(unsigned int *)((a4 + 0x20)) = 0x0;
                *(unsigned int *)((a4 + 0x24)) = 0x0;
                t1 = 0x0;
            }
            t0 = t1;
        } else {
            t1 = *(int *)0x8C2EB924;
            if (t1 != 0) {
                t0 = (FUN_8c0b4004(t1, 0x8C2EB908, a4));
            } else {
                *(unsigned int *)0x8C2EB924 = a4;
                *(unsigned int *)((a4 + 0x18)) = 0x8C2EB908;
                *(unsigned int *)((a4 + 0x20)) = 0x0;
                *(unsigned int *)((a4 + 0x24)) = 0x0;
                t0 = 0x0;
            }
        }
        t1 = t0;
    }
    return t1;
}

float FUN_8c0b7598(int a4, int a5)
{
    register float u0;
    register float u1;

    u0 = *(float *)((a4 + 0x0));
    if ((*(float *)((a5 + 0x0))) > u0) {
        *(float *)((a5 + 0x0)) = u0;
    }
    u0 = (((struct o4_float *)(a4))->v);
    if (((((struct o4_float *)(a5))->v)) > u0) {
        (((struct o4_float *)(a5))->v) = u0;
    }
    u0 = (((struct o8_float *)(a4))->v);
    if (((((struct o8_float *)(a5))->v)) > u0) {
        (((struct o8_float *)(a5))->v) = u0;
    }
    u0 = *(float *)((a4 + 0x0));
    if (u0 > ((((struct oC_float *)(a5))->v))) {
        (((struct oC_float *)(a5))->v) = u0;
    }
    u0 = (((struct o4_float *)(a4))->v);
    if (u0 > ((((struct o10_float *)(a5))->v))) {
        (((struct o10_float *)(a5))->v) = u0;
    }
    u0 = (((struct o8_float *)(a4))->v);
    u1 = (((struct o14_float *)(a5))->v);
    if (u0 > u1) {
        (((struct o14_float *)(a5))->v) = u0;
    }
    return u1;
}

int FUN_8c0b2a0c(int a4, int a5, int a6, int a7, int a8)
{
    int stk[4];
    register int t15;
    register int t6;

    t15 = 0x0;
    if (a4 != 0) {
        *(unsigned int *)((a5 + 0x0)) = (FUN_8c29c522((*(int *)((a4 + 0x0)))));
        t15 = 0x0;
        if ((int)(*(int *)((a5 + 0x0))) >= (int)0x2) {
            ADXT_GetTime((*(int *)((a4 + 0x0))), a6, ((int)stk + 0));
            t6 = FUN_8c29c5c2((*(int *)((a4 + 0x0))));
            *(volatile int *)((a6 + 0x0));
            *(unsigned int *)((a7 + 0x0)) = (FUN_8c013de0());
            *(unsigned int *)((a8 + 0x0)) = (t6 - (*(int *)((a7 + 0x0))));
            t15 = 0x1;
        }
    }
    return t15;
}

int FUN_8c0b8248(void)
{
    register int t8;
    register int t9;
    register int t11;

    if ((*(int *)(((((((struct o0_int *)0x8C2F7C14)->v)) << 2) + 0x8C2F7B4C))) == 0) {
        *(unsigned int *)(((((((struct o0_int *)0x8C2F7C14)->v)) << 2) + 0x8C2F7B4C)) = (syMalloc(0x258));
    }
    t8 = (((struct o0_int *)0x8C2F7C14)->v);
    t9 = (((struct o4_int *)0x8C2F7C14)->v);
    t11 = *(int *)(((t8 << 2) + 0x8C2F7B4C));
    (((struct o4_uint *)0x8C2F7C14)->v) = (t9 + 0x1);
    if ((unsigned int)(t9 + 0x1) >= (unsigned int)0x32) {
        (((struct o0_uint *)0x8C2F7C14)->v) = (t8 + 0x1);
        if ((unsigned int)(t8 + 0x1) >= (unsigned int)0x32) {
            for (;;) {
            }
        }
        (((struct o4_uint *)0x8C2F7C14)->v) = 0x0;
    }
    return ((((t9 << 1) + t9) << 2) + t11);
}

int FUN_8c0b8664(void)
{
    register int t8;
    register int t9;
    register int t11;

    if ((*(int *)(((((((struct o0_int *)0x8C2F7DB4)->v)) << 2) + 0x8C2F7CEC))) == 0) {
        *(unsigned int *)(((((((struct o0_int *)0x8C2F7DB4)->v)) << 2) + 0x8C2F7CEC)) = (syMalloc(0x258));
    }
    t8 = (((struct o0_int *)0x8C2F7DB4)->v);
    t9 = (((struct o4_int *)0x8C2F7DB4)->v);
    t11 = *(int *)(((t8 << 2) + 0x8C2F7CEC));
    (((struct o4_uint *)0x8C2F7DB4)->v) = (t9 + 0x1);
    if ((unsigned int)(t9 + 0x1) >= (unsigned int)0x32) {
        (((struct o0_uint *)0x8C2F7DB4)->v) = (t8 + 0x1);
        if ((unsigned int)(t8 + 0x1) >= (unsigned int)0x32) {
            for (;;) {
            }
        }
        (((struct o4_uint *)0x8C2F7DB4)->v) = 0x0;
    }
    return ((((t9 << 1) + t9) << 2) + t11);
}

int FUN_8c0b8488(void)
{
    register int t8;
    register int t9;
    register int t11;

    if ((*(int *)(((((((struct o0_int *)0x8C2F7CE4)->v)) << 2) + 0x8C2F7C1C))) == 0) {
        *(unsigned int *)(((((((struct o0_int *)0x8C2F7CE4)->v)) << 2) + 0x8C2F7C1C)) = (syMalloc(0x258));
    }
    t8 = (((struct o0_int *)0x8C2F7CE4)->v);
    t9 = (((struct o4_int *)0x8C2F7CE4)->v);
    t11 = *(int *)(((t8 << 2) + 0x8C2F7C1C));
    (((struct o4_uint *)0x8C2F7CE4)->v) = (t9 + 0x1);
    if ((unsigned int)(t9 + 0x1) >= (unsigned int)0x32) {
        (((struct o0_uint *)0x8C2F7CE4)->v) = (t8 + 0x1);
        if ((unsigned int)(t8 + 0x1) >= (unsigned int)0x32) {
            for (;;) {
            }
        }
        (((struct o4_uint *)0x8C2F7CE4)->v) = 0x0;
    }
    return ((((t9 << 1) + t9) << 2) + t11);
}

int FUN_8c0b8a9c(void)
{
    register int t8;
    register int t9;
    register int t11;

    if ((*(int *)(((((((struct o0_int *)0x8C2F7F54)->v)) << 2) + 0x8C2F7E8C))) == 0) {
        *(unsigned int *)(((((((struct o0_int *)0x8C2F7F54)->v)) << 2) + 0x8C2F7E8C)) = (syMalloc(0x258));
    }
    t8 = (((struct o0_int *)0x8C2F7F54)->v);
    t9 = (((struct o4_int *)0x8C2F7F54)->v);
    t11 = *(int *)(((t8 << 2) + 0x8C2F7E8C));
    (((struct o4_uint *)0x8C2F7F54)->v) = (t9 + 0x1);
    if ((unsigned int)(t9 + 0x1) >= (unsigned int)0x32) {
        (((struct o0_uint *)0x8C2F7F54)->v) = (t8 + 0x1);
        if ((unsigned int)(t8 + 0x1) >= (unsigned int)0x32) {
            for (;;) {
            }
        }
        (((struct o4_uint *)0x8C2F7F54)->v) = 0x0;
    }
    return ((((t9 << 1) + t9) << 2) + t11);
}

int FUN_8c0b8ce8(void)
{
    register int t8;
    register int t9;
    register int t11;

    if ((*(int *)(((((((struct o0_int *)0x8C2F802C)->v)) << 2) + 0x8C2F7F64))) == 0) {
        *(unsigned int *)(((((((struct o0_int *)0x8C2F802C)->v)) << 2) + 0x8C2F7F64)) = (syMalloc(0x258));
    }
    t8 = (((struct o0_int *)0x8C2F802C)->v);
    t9 = (((struct o4_int *)0x8C2F802C)->v);
    t11 = *(int *)(((t8 << 2) + 0x8C2F7F64));
    (((struct o4_uint *)0x8C2F802C)->v) = (t9 + 0x1);
    if ((unsigned int)(t9 + 0x1) >= (unsigned int)0x32) {
        (((struct o0_uint *)0x8C2F802C)->v) = (t8 + 0x1);
        if ((unsigned int)(t8 + 0x1) >= (unsigned int)0x32) {
            for (;;) {
            }
        }
        (((struct o4_uint *)0x8C2F802C)->v) = 0x0;
    }
    return ((((t9 << 1) + t9) << 2) + t11);
}

int FUN_8c0b9050(void)
{
    register int t8;
    register int t9;
    register int t10;

    if ((*(int *)(((((((struct o0_int *)0x8C2F80FC)->v)) << 2) + 0x8C2F8034))) == 0) {
        *(unsigned int *)(((((((struct o0_int *)0x8C2F80FC)->v)) << 2) + 0x8C2F8034)) = (syMalloc(0x3E8));
    }
    t8 = (((struct o0_int *)0x8C2F80FC)->v);
    t9 = (((struct o4_int *)0x8C2F80FC)->v);
    t10 = *(int *)(((t8 << 2) + 0x8C2F8034));
    (((struct o4_uint *)0x8C2F80FC)->v) = (t9 + 0x1);
    if ((unsigned int)(t9 + 0x1) >= (unsigned int)0x32) {
        (((struct o0_uint *)0x8C2F80FC)->v) = (t8 + 0x1);
        if ((unsigned int)(t8 + 0x1) >= (unsigned int)0x32) {
            for (;;) {
            }
        }
        (((struct o4_uint *)0x8C2F80FC)->v) = 0x0;
    }
    return ((((t9 << 2) + t9) << 2) + t10);
}

int FUN_8c0c3d08(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    u0 = *(float *)0x8C2E4B7C;
    if (-0.400000006f > u0) {
        return 0x1;
    }
    if (u0 > 0.300000012f) {
        return 0x1;
    }
    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o18_float *)0x8C2E4A90)->v);
    u2 = (((struct o8_float *)(a4))->v);
    u3 = (((struct o20_float *)0x8C2E4A90)->v);
    u4 = (((((struct oC_float *)0x8C2E4A90)->v)) * (u2 - u3));
    u5 = ((u2 - u3) * ((((struct o0_float *)0x8C2E4A90)->v)));
    u2 = ((u0 - u1) * ((((struct o8_float *)0x8C2E4A90)->v)));
    if ((0.0f > (((((((struct o14_float *)0x8C2E4A90)->v)) * (u0 - u1))) - u4)) && (0.0f > (u5 - u2))) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c0c3d80(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    u0 = *(float *)0x8C2E4B7C;
    if (-0.400000006f > u0) {
        return 0x1;
    }
    if (u0 > 0.300000012f) {
        return 0x1;
    }
    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o18_float *)0x8C2E4A64)->v);
    u2 = (((struct o8_float *)(a4))->v);
    u3 = (((struct o20_float *)0x8C2E4A64)->v);
    u4 = (((((struct oC_float *)0x8C2E4A64)->v)) * (u2 - u3));
    u5 = ((u2 - u3) * ((((struct o0_float *)0x8C2E4A64)->v)));
    u2 = ((u0 - u1) * ((((struct o8_float *)0x8C2E4A64)->v)));
    if ((0.0f > (((((((struct o14_float *)0x8C2E4A64)->v)) * (u0 - u1))) - u4)) && (0.0f > (u5 - u2))) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c0c3df8(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    u0 = *(float *)0x8C2E4B7C;
    if (-0.400000006f > u0) {
        return 0x1;
    }
    if (u0 > 0.300000012f) {
        return 0x1;
    }
    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o18_float *)0x8C2E4A38)->v);
    u2 = (((struct o8_float *)(a4))->v);
    u3 = (((struct o20_float *)0x8C2E4A38)->v);
    u4 = (((((struct oC_float *)0x8C2E4A38)->v)) * (u2 - u3));
    u5 = ((u2 - u3) * ((((struct o0_float *)0x8C2E4A38)->v)));
    u2 = ((u0 - u1) * ((((struct o8_float *)0x8C2E4A38)->v)));
    if ((0.0f > (((((((struct o14_float *)0x8C2E4A38)->v)) * (u0 - u1))) - u4)) && (0.0f > (u5 - u2))) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c0c8918(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t11;
    register int t12;
    register int t13;
    register int t14;

    if ((unsigned int)a8 > (unsigned int)0x0) {
        t0 = a4;
        t1 = a5;
        t2 = a6;
        t3 = a7;
        t4 = (a5 + 0x0);
        t5 = 0x0;
        t6 = 0x0;
        for (;;) {
            if ((*(int *)((a5 + t5))) != 0) {
                t3 = a7;
                t2 = a6;
                t1 = t4;
                t0 = a4;
                FUN_8c0c7b20(t0, t1, t2, t3);
            } else {
                t11 = t0;
                t12 = t1;
                t13 = t2;
                t14 = t3;
            }
            t0 = t11;
            t1 = t12;
            t2 = t13;
            t3 = t14;
            t6 = (t6 + 0x1);
            t5 = (t5 + 0x4);
            t4 = (t4 + 0x4);
            if ((unsigned int)a8 <= (unsigned int)t6) {
                break;
            }
        }
    }
    return 0x20;
}

int FUN_8c0ca810(int a4, float f4, float f5)
{
    int stk[5];
    register float u1;
    register int t19;
    register float u2;
    register float u3;
    register float u5;
    register float u8;
    register int t9;

    jtCalcPoint(a4, ((int)stk + 0));
    u1 = *(float *)(((int)stk + 8));
    t19 = 0x0;
    if (u1 > f5) {
    } else {
        t19 = 0x0;
        if (0.0f > (u1 + f4)) {
        } else {
            u2 = *(float *)(((int)stk + 0));
            u3 = (((struct o4_float *)(((int)stk + 0)))->v);
            u5 = (u3 * u3);
            u8 = ((u1 + f4) * (*(float *)0x8C2FCA2C));
            t19 = (((int)((unsigned int)((int)((unsigned int)t9 - (unsigned int)t9)) - ((((FUN_8c104fac((((u2 * u2)) + u5))) > (u8 + f4))) ? 1u : 0u))) + 0x1);
        }
    }
    return t19;
}

int FUN_8c0cffa8(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = _jtActionGet(0x2);
    t1 = 0x0;
    if (t0 == 0) {
    } else {
        t2 = *(int *)(((t0 + 0x80) + 0x4));
        *(unsigned int *)((a4 + 0x0)) = ((((struct o80_int *)(t0))->v));
        *(unsigned int *)((a4 + 0x4)) = t2;
        t2 = *(int *)(((t0 + 0x80) + 0xC));
        *(unsigned int *)((a4 + 0x8)) = (*(int *)(((t0 + 0x80) + 0x8)));
        *(unsigned int *)((a4 + 0xC)) = t2;
        t2 = *(int *)(((t0 + 0x80) + 0x14));
        *(unsigned int *)((a4 + 0x10)) = (*(int *)(((t0 + 0x80) + 0x10)));
        *(unsigned int *)((a4 + 0x14)) = t2;
        t2 = *(int *)(((t0 + 0x80) + 0x1C));
        *(unsigned int *)((a4 + 0x18)) = (*(int *)(((t0 + 0x80) + 0x18)));
        *(unsigned int *)((a4 + 0x1C)) = t2;
        t2 = *(int *)(((t0 + 0x80) + 0x24));
        *(unsigned int *)((a4 + 0x20)) = (*(int *)(((t0 + 0x80) + 0x20)));
        *(unsigned int *)((a4 + 0x24)) = t2;
        t2 = *(int *)(((t0 + 0x80) + 0x2C));
        *(unsigned int *)((a4 + 0x28)) = (*(int *)(((t0 + 0x80) + 0x28)));
        *(unsigned int *)((a4 + 0x2C)) = t2;
        t2 = *(int *)(((t0 + 0x80) + 0x34));
        *(unsigned int *)((a4 + 0x30)) = (*(int *)(((t0 + 0x80) + 0x30)));
        *(unsigned int *)((a4 + 0x34)) = t2;
        t2 = *(int *)(((t0 + 0x80) + 0x3C));
        *(unsigned int *)((a4 + 0x38)) = (*(int *)(((t0 + 0x80) + 0x38)));
        *(unsigned int *)((a4 + 0x3C)) = t2;
        t1 = 0x1;
    }
    return t1;
}

int FUN_8c0de95c(int a4, float f4, float f5, float f6)
{
    register int t0;
    register int t2;
    register int t3;

    t0 = _jtActionGet(0x956);
    t2 = (FUN_8c04fb90());
    t3 = _jtActionSetInit(t0, 0x8C0DEB3C, 0x8C0DED94, 0x8C0DE9E0, 0x8C0DEEF8, 0xC8, t2, a4, 0x20);
    (((struct o74_float *)(t3))->v) = f4;
    (((struct o78_float *)(t3))->v) = f5;
    (((struct o7C_float *)(t3))->v) = f6;
    return (t3 + 0x7C);
}

int mwRnaSetPitch(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t1;
    register int t6;
    register int t7;
    register int t10;

    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 20)) = a6;
    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C2A5948;
        return (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    }
    t1 = *(int *)((a4 + 0x38));
    *(unsigned int *)(((int)stk + 12)) = t1;
    t6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o44_int *)((*(int *)((t1 + 0x0)))))->v))))(t1, 0x1, (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    t7 = *(int *)((a4 + 0x38));
    *(unsigned int *)(((int)stk + 12)) = t7;
    t10 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o48_int *)((*(int *)((t7 + 0x0)))))->v))))(t7, 0x1, ((int)stk + 4), (((int)stk + 4) + 0x4), *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((int)stk + 4)));
    (((struct o78_uint *)(a4))->v) = (*(int *)(((int)stk + 8)));
    return 0x78;
}

int kmiInitializeBackGroundPlane(void)
{
    (((struct o0_uint *)0x8C32F580)->v) = 0x80800000;
    (((struct o4_uint *)0x8C32F580)->v) = 0x20800000;
    (((struct o8_uint *)0x8C32F580)->v) = 0x0;
    (((struct oC_uint *)0x8C32F580)->v) = 0x40000000;
    (((struct o10_uint *)0x8C32F580)->v) = 0x43820000;
    (((struct o14_uint *)0x8C32F580)->v) = 0x3727C5AC;
    (((struct o18_uint *)0x8C32F580)->v) = 0xFF000000;
    (((struct o1C_uint *)0x8C32F580)->v) = 0x43160000;
    (((struct o20_uint *)0x8C32F580)->v) = 0x40000000;
    (((struct o24_uint *)0x8C32F580)->v) = 0x3727C5AC;
    (((struct o28_uint *)0x8C32F580)->v) = 0xFF000000;
    (((struct o2C_uint *)0x8C32F580)->v) = 0x440C0000;
    (((struct o30_uint *)0x8C32F580)->v) = 0x43820000;
    (((struct o34_uint *)0x8C32F580)->v) = 0x3727C5AC;
    (((struct o38_uint *)0x8C32F580)->v) = 0xFF000000;
    (((struct o4_uint *)0x8C32F688)->v) = ((((struct o14_int *)0x8C32F580)->v));
    (((struct o0_uint *)0x8C32F688)->v) = 0x1000000;
    return 0x0;
}

int kmRenderDirect(void)
{

    (((struct o0_uint *)0x8C32F850)->v) = 0x1;
    (((struct o8_uint *)0x8C32F850)->v) = 0x0;
    *(unsigned int *)0x8C2AAD10 = 0x1;
    return 0x8C2AAD10;
}

int kmtex_ConvertSmallVQToMem(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t6;
    register int t7;

    t0 = kmtex_GetTextureLevel(a6, a6);
    if ((a7 & 1) != 0) {
        t6 = ((*(int *)(((t0 << 2) + 0x8C2A6434))) + 0xA);
        t7 = (*(int *)(((t0 << 2) + 0x8C2A633C)));
    } else {
        t6 = (*(int *)(((t0 << 2) + 0x8C2A6408)));
        t7 = (*(int *)(((t0 << 2) + 0x8C2A6320)));
    }
    kmiCopyToFrameBuffer(a4, a5, t7);
    return kmiCopyToFrameBuffer((a4 + 0x800), (a5 + t7), t6);
}

int njLightSystemInit(void)
{
    register int t0;
    register int t1;

    *(unsigned int *)0x8C35CDE0 = 0x0;
    (((struct o10_float *)0x8C35CD20)->v) = 1.0f;
    (((struct o14_float *)0x8C35CD20)->v) = 0.5f;
    (((struct o18_float *)0x8C35CD20)->v) = 0.5f;
    (((struct o1C_float *)0x8C35CD20)->v) = 0.5f;
    (((struct o20_float *)0x8C35CD20)->v) = 1.0f;
    (((struct o24_float *)0x8C35CD20)->v) = 0.5f;
    (((struct o28_float *)0x8C35CD20)->v) = 0.5f;
    (((struct o2C_float *)0x8C35CD20)->v) = 0.5f;
    (((struct o0_float *)0x8C35CD20)->v) = 1.0f;
    (((struct o4_float *)0x8C35CD20)->v) = 0.0f;
    (((struct o8_float *)0x8C35CD20)->v) = 0.0f;
    (((struct oC_float *)0x8C35CD20)->v) = 0.0f;
    (((struct o30_float *)0x8C35CD20)->v) = 6.0f;
    *(unsigned int *)0x8C35CE80 = 0x0;
    t0 = 0x0;
    for (;;) {
        t1 = (0x8C35CE00 + t0);
        t0 = (t0 + 0x4);
        *(unsigned int *)((t1 + 0x0)) = 0x0;
        if ((unsigned int)t0 >= (unsigned int)0x80) {
            break;
        }
    }
    return 0x80;
}

int FUN_8c280388(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a4 + 0x0));
    if ((unsigned short)t0 == 3) {
        FUN_8c280294(a4, a5);
    } else {
        if ((((unsigned int)t0 >> 16) & 0xFF00) == 0x200) {
            t0 = ((*(int *)((a4 + 0x1C))) + 0x4);
            t1 = ((*(int *)((((FUN_8c233068((*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x10))))) << 2) + 0x8C2AF378))) + 0x4);
        } else {
            t0 = (*(int *)((a4 + 0x1C)));
            t1 = (*(int *)((a4 + 0x14)));
        }
        kmiCopyToFrameBuffer(t0, a5, t1);
    }
    return 0x0;
}

int FUN_8c284a44(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a4 + 0x24));
    if (t0 != 0) {
        if (t0 != 1) {
            t1 = 0xFFFFFFFE;
            if (t0 != 2) {
            } else {
                t1 = (fmMngSctRefresh(a4));
            }
            t0 = t1;
        } else {
            t1 = FUN_8c28d740((*(int *)((a4 + 0x4))), a5, a6);
            t2 = 0xFFFFFFFD;
            if (t1 == -1) {
            } else {
                *(unsigned int *)((a4 + 0x24)) = 0x2;
                t2 = 0x1;
            }
            t0 = t2;
        }
        t1 = t0;
    } else {
        t0 = fmMngAddData(a4);
        t2 = t0;
        if (t0 == -10) {
            *(unsigned int *)((a4 + 0x24)) = 0x1;
            t2 = 0x1;
        }
        t1 = t2;
    }
    return t1;
}

int buSetFileAttr(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t0;
    register int t6;
    register int t2;

    *(unsigned short *)(((int)stk + 12)) = a6;
    *(unsigned char *)(((int)stk + 16)) = a7;
    t0 = vmsfs_c_getstate(a4);
    t6 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0xA);
        *(int *)((int)stk + 8) = 0x0;
        *(int *)((int)stk + 4) = 0x0;
        t2 = *(signed char *)(((int)stk + 16));
        *(int *)((int)stk + 0) = (unsigned char)t2;
        vmsfs_c_setparam(a4, a4, a5, (unsigned short)(*(short *)(((int)stk + 12))), (unsigned char)t2, 0x0, 0x0);
        vmsfs_c_setfname(a4, a5, a5);
        t6 = 0x0;
    }
    return t6;
}

int ADXF_OpenAfs(int a4, int a5)
{
    register int t2;
    register int t10;
    register int t3;

    adxf_SetCmdHstry(0x2, 0x0, a4, a5, 0xFFFFFFFF);
    ADXCRS_Lock();
    t2 = adxf_CreateAdxFs();
    t10 = t2;
    if (t2 != 0) {
        t3 = adxf_SetAfsFileInfo(t2, a4, a5);
        t10 = t2;
        if ((int)t3 < 0) {
            ADXF_Close(t2);
            t10 = 0x0;
        }
    }
    ADXCRS_Unlock();
    adxf_SetCmdHstry(0x2, 0x1, a4, a5, 0xFFFFFFFF);
    return t10;
}

int FUN_8c29dde0(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t21;

    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C2A8F14;
        t21 = (FUN_8c29e4d4(a4, a5, a6, a7, 0x8C2A8F14));
    } else {
        t21 = (FUN_8c297550(((int)stk + 4)));
        if (a4 != 0) {
            if ((*(int *)((a4 + 0x28))) != 0) {
                if ((*(signed char *)((a4 + 0x2))) == 1) {
                    thunk_gdFsStopRd((*(int *)((a4 + 0x28))));
                    *(unsigned char *)((a4 + 0x2)) = 0x0;
                }
                thunk_gdFsClose((*(int *)((a4 + 0x28))));
                *(unsigned int *)((a4 + 0x28)) = 0x0;
            }
            *(unsigned int *)((a4 + 0x2C)) = 0x0;
            *(unsigned int *)((a4 + 0x1C)) = 0x0;
            *(unsigned int *)((a4 + 0x20)) = 0x0;
            *(unsigned int *)((a4 + 0x24)) = 0x0;
            *(unsigned char *)((a4 + 0x1)) = 0x0;
            t21 = (FUN_8c297568(((int)stk + 4)));
        }
    }
    return t21;
}

int sdMemBlkSetTransferMode(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    if ((*(int *)0x8C2AFD50) != 0) {
        for (;;) {
            if (((((struct o64_int *)((*(int *)0x8C2AFD50)))->v)) == 0) {
                break;
            }
            sdSysServer(a4, a5, a6, a7);
        }
        (((struct o7C_uint *)((*(int *)0x8C2AFD50)))->v) = a4;
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    return 0x0;
}

int _mult64(int a4, int a5, int a6, int a7)
{
    int stk[6];

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a7;
    *(unsigned short *)((a4 + 0x0)) = (a6 + (*(short *)((a4 + 0x0))));
    _mult((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x8));
    if (((unsigned char)(*(signed char *)(((((int)stk + 0) + 0x8) + 0x0))) & 128) != 0) {
        *(unsigned short *)((a4 + 0x0)) = ((*(short *)((a4 + 0x0))) + 0x1);
    } else {
        _lsft((((int)stk + 0) + 0x8), 0x10);
    }
    _setsbit((((int)stk + 0) + 0x8), 0x10, 0x42);
    *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x8)) = ((*(signed char *)(((((int)stk + 0) + 0x8) + 0x8))) & 0xE0);
    return (memcpy((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x8), 0x9));
}

int FUN_8c032cc4(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x5A);
    if (t0 != 0) {
        t0 = _jtActionGet(0x5A);
        FUN_8c0b408c(t0);
    }
    t0 = _jtActionGet(0x59);
    t1 = 0x0;
    if (t0 != 0) {
    } else {
        t0 = _jtActionSet(a4, 0x8C032E04, 0x8C03321C, 0x8C032D48, 0x8C033780, 0x88, 0x59, 0x0);
        (((struct o80_uint *)(t0))->v) = a5;
        t1 = t0;
    }
    return t1;
}

int FUN_8c05e2d4(int a4)
{
    int t0;
    register int t1;
    register int t2;

    t1 = *(int *)0x8C2C6FC0;
    t2 = t1;
    if (t1 != 0) {
        t1 = _jtActionGet((*(int *)0x8C1B53B0));
        if ((t1 != 0) && (t0 = (((struct o74_int *)(t1))->v), t0 == a4)) {
            (((struct o6C_uint *)(t1))->v) = 0x4;
            FUN_8c0b408c(t1);
            FUN_8c0171fc((*(int *)(((a4 << 2) + 0x8C2C6FC8))));
            *(unsigned int *)(((a4 << 2) + 0x8C2C6FE0)) = 0x0;
        } else {
            FUN_8c0171fc((*(int *)(((a4 << 2) + 0x8C2C6FC8))));
            *(unsigned int *)(((a4 << 2) + 0x8C2C6FE0)) = 0x0;
        }
        t2 = 0x8C2C6FE0;
    }
    return t2;
}

int FUN_8c069b50(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t1 = _jtActionGet(0x8A8);
    t2 = t1;
    if (t1 != 0) {
        t1 = FUN_8c0423fc();
        t3 = t1;
        if (t1 != 0) {
            t4 = t1;
            t5 = t0;
            t0 = t1;
            for (;;) {
                t1 = *(int *)((t0 + 0x0));
                if (t1 == 0) {
                    break;
                }
                t6 = t1;
                for (;;) {
                    t4 = (*(int *)((t6 + 0x0)));
                    if (t4 == 0) {
                        break;
                    }
                    if (t4 != 9) {
                        t1 = t5;
                    } else {
                        t1 = t6;
                        t1 = (t1 + 0x4);
                        t5 = (*(int *)((t1 + 0x18)));
                        if (t5 != 0) {
                            t4 = 0x8C0B408C;
                            t4 = (FUN_8c0b408c(t5));
                            t4 = 0x0;
                            *(unsigned int *)((t1 + 0x18)) = t4;
                        } else {
                            t1 = t5;
                        }
                    }
                    t6 = (t6 + 0x20);
                    t5 = t1;
                }
                t0 = (t0 + 0x4);
            }
            t3 = t4;
        }
        t2 = t3;
    }
    return t2;
}

int FUN_8c09ac80(int a4, int a5)
{
    int stk[3];
    register int t2;

    (((struct oFC_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
    t2 = *(int *)((a5 + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)((a5 + 0x8)));
    njSubVector(((int)stk + 0), (a4 + 0x6C));
    EnemyLibCalcAngle((a4 + 0x78), ((int)stk + 0), (*(int *)((((((struct o7C_int *)(((((struct o198_int *)(a4))->v))))->v)) + 0x18))));
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o78_uint *)(a4))->v) = 0x0;
    return (FUN_8c27a488((a4 + 0xF0), (a4 + 0x78), 0xC));
}

int FUN_8c0a8e24(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = (((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = *(int *)(((t0 + 0xB8) + 0x4));
    *(unsigned int *)((a5 + 0x0)) = ((((struct oB8_int *)(t0))->v));
    *(unsigned int *)((a5 + 0x4)) = t1;
    *(unsigned int *)((a5 + 0x8)) = (*(int *)(((t0 + 0xB8) + 0x8)));
    njAddVector(a5, (((((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0xD0));
    t0 = *(int *)((a5 + 0x4));
    *(unsigned int *)(((a5 + 0xC) + 0x0)) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((a5 + 0xC) + 0x4)) = t0;
    *(unsigned int *)(((a5 + 0xC) + 0x8)) = (*(int *)((a5 + 0x8)));
    return (njAddVector((a5 + 0xC), (((((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0xD0)));
}

void FUN_8c0b5984(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    if (a4 != 0) {
        t0 = a4;
        t1 = a4;
        for (;;) {
            if (((unsigned short)(*(short *)((t1 + 0x2))) & (unsigned short)((((struct o28_short *)(((((struct o0_int *)0x8C2F847C)->v))))->v))) != 0) {
                t2 = *(short *)((t1 + 0x0));
                if ((unsigned short)t2 == 5) {
                    t0 = (*(int *)((t1 + 0x4)));
                    FUN_8c0b5a60(t0);
                } else {
                    if ((unsigned short)t2 != 1) {
                        break;
                    }
                    t0 = ((((struct o10_int *)0x8C2F847C)->v));
                    t2 = FUN_8c0c8b1c(t0, (t1 + 0xC));
                    if (t2 != 0) {
                        t0 = (*(int *)((t1 + 0x4)));
                        t2 = ((int (*)(int))(FUN_8c0b5984))(t0);
                    }
                }
            } else {
                t2 = t0;
            }
            t1 = (*(int *)((t1 + 0x8)));
            t0 = t2;
            if (t1 == 0) {
                return;
            }
        }
        for (;;) {
        }
    }
}

int FUN_8c0b8764(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a5 + 0x8));
    (((struct o0_uint *)0x8C2F8448)->v) = t0;
    (((struct o8_uint *)0x8C2F8448)->v) = (*(int *)((a5 + 0x4)));
    t1 = *(int *)(((t0 << 2) + 0x8C2E65FC));
    t0 = t1;
    if (t1 == 0) {
        t1 = *(int *)((a5 + 0x0));
        (((struct o34_uint *)0x8C2F8448)->v) = t1;
        (((struct o3C_uint *)0x8C2F8448)->v) = t1;
        (((struct o38_uint *)0x8C2F8448)->v) = (t1 + 0x18);
        (((struct o0_uint *)0x8C2F8488)->v) = (t1 + 0xC);
        (((struct o4_uint *)0x8C2F8488)->v) = (t1 + 0x2C);
        (((struct o8_float *)0x8C2F8488)->v) = ((((struct o24_float *)(t1))->v));
        (((struct oC_float *)0x8C2F8488)->v) = ((((struct o24_float *)(t1))->v));
        (((struct oE_ushort *)0x8C2F8448)->v) = ((((struct o2A_short *)(t1))->v));
        t0 = (FUN_8c0b59f8((*(int *)((a4 + 0x0)))));
    }
    return t0;
}

int FUN_8c0b9290(void)
{
    register int t8;
    register int t9;
    register int t10;

    if ((*(int *)(((((((struct o0_int *)0x8C2F836C)->v)) << 2) + 0x8C2F82A4))) == 0) {
        *(unsigned int *)(((((((struct o0_int *)0x8C2F836C)->v)) << 2) + 0x8C2F82A4)) = (syMalloc(0x1388));
    }
    t8 = (((struct o4_int *)0x8C2F836C)->v);
    t9 = (((struct o0_int *)0x8C2F836C)->v);
    t10 = *(int *)(((t9 << 2) + 0x8C2F82A4));
    (((struct o4_uint *)0x8C2F836C)->v) = (t8 + 0x1);
    if ((unsigned int)(t8 + 0x1) >= (unsigned int)0x32) {
        (((struct o0_uint *)0x8C2F836C)->v) = (t9 + 0x1);
        if ((unsigned int)(t9 + 0x1) >= (unsigned int)0x32) {
            for (;;) {
            }
        }
        (((struct o4_uint *)0x8C2F836C)->v) = 0x0;
    }
    return (t10 + (t8 * 0x64));
}

int FUN_8c0b9110(void)
{
    register int t8;
    register int t9;
    register int t10;

    if ((*(int *)(((((((struct o0_int *)0x8C2F81CC)->v)) << 2) + 0x8C2F8104))) == 0) {
        *(unsigned int *)(((((((struct o0_int *)0x8C2F81CC)->v)) << 2) + 0x8C2F8104)) = (syMalloc(0x1130));
    }
    t8 = (((struct o4_int *)0x8C2F81CC)->v);
    t9 = (((struct o0_int *)0x8C2F81CC)->v);
    t10 = *(int *)(((t9 << 2) + 0x8C2F8104));
    (((struct o4_uint *)0x8C2F81CC)->v) = (t8 + 0x1);
    if ((unsigned int)(t8 + 0x1) >= (unsigned int)0x32) {
        (((struct o0_uint *)0x8C2F81CC)->v) = (t9 + 0x1);
        if ((unsigned int)(t9 + 0x1) >= (unsigned int)0x32) {
            for (;;) {
            }
        }
        (((struct o4_uint *)0x8C2F81CC)->v) = 0x0;
    }
    return (t10 + (t8 * 0x58));
}

int FUN_8c0b9350(void)
{
    register int t8;
    register int t9;
    register int t10;

    if ((*(int *)(((((((struct o0_int *)0x8C2F843C)->v)) << 2) + 0x8C2F8374))) == 0) {
        *(unsigned int *)(((((((struct o0_int *)0x8C2F843C)->v)) << 2) + 0x8C2F8374)) = (syMalloc(0x1130));
    }
    t8 = (((struct o4_int *)0x8C2F843C)->v);
    t9 = (((struct o0_int *)0x8C2F843C)->v);
    t10 = *(int *)(((t9 << 2) + 0x8C2F8374));
    (((struct o4_uint *)0x8C2F843C)->v) = (t8 + 0x1);
    if ((unsigned int)(t8 + 0x1) >= (unsigned int)0x32) {
        (((struct o0_uint *)0x8C2F843C)->v) = (t9 + 0x1);
        if ((unsigned int)(t9 + 0x1) >= (unsigned int)0x32) {
            for (;;) {
            }
        }
        (((struct o4_uint *)0x8C2F843C)->v) = 0x0;
    }
    return (t10 + (t8 * 0x58));
}

int FUN_8c0b91d0(void)
{
    register int t8;
    register int t9;
    register int t10;

    if ((*(int *)(((((((struct o0_int *)0x8C2F829C)->v)) << 2) + 0x8C2F81D4))) == 0) {
        *(unsigned int *)(((((((struct o0_int *)0x8C2F829C)->v)) << 2) + 0x8C2F81D4)) = (syMalloc(0x1068));
    }
    t8 = (((struct o4_int *)0x8C2F829C)->v);
    t9 = (((struct o0_int *)0x8C2F829C)->v);
    t10 = *(int *)(((t9 << 2) + 0x8C2F81D4));
    (((struct o4_uint *)0x8C2F829C)->v) = (t8 + 0x1);
    if ((unsigned int)(t8 + 0x1) >= (unsigned int)0x32) {
        (((struct o0_uint *)0x8C2F829C)->v) = (t9 + 0x1);
        if ((unsigned int)(t9 + 0x1) >= (unsigned int)0x32) {
            for (;;) {
            }
        }
        (((struct o4_uint *)0x8C2F829C)->v) = 0x0;
    }
    return (t10 + (t8 * 0x54));
}

int FUN_8c0c474c(int a4)
{
    register int t0;
    register int t14;

    t0 = *(int *)0x8C2FCA08;
    t14 = 0x8C2FCA08;
    if (t0 != 0) {
        t14 = (FUN_8c0c45d8((*(signed char *)((t0 + ((((a4 << 2) << 1) + a4) << 2)))), (*(int *)(((t0 + 0x4) + ((((a4 << 2) << 1) + a4) << 2)))), (*(int *)(((t0 + 0x8) + ((((a4 << 2) << 1) + a4) << 2)))), (*(signed char *)(((t0 + 0xC) + ((((a4 << 2) << 1) + a4) << 2)))), ((*(int *)(((t0 + 0x10) + ((((a4 << 2) << 1) + a4) << 2))))), ((*(int *)(((t0 + 0x14) + ((((a4 << 2) << 1) + a4) << 2))))), (*(float *)((((t0 + 0x18) + ((((a4 << 2) << 1) + a4) << 2)) + 0x0))), (*(float *)((((t0 + 0x1C) + ((((a4 << 2) << 1) + a4) << 2)) + 0x0))), (*(float *)((((t0 + 0x20) + ((((a4 << 2) << 1) + a4) << 2)) + 0x0)))));
    }
    return t14;
}

int FUN_8c0e7cbc(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o78_int *)((_jtActionGet(0x232))))->v);
    if (t0 == 1) {
        t1 = FUN_8c0e7c04(a4);
        if (t1 == 0) {
            if ((*(int *)((((((struct o158_int *)(a4))->v)) + 0x14))) == -1) {
                FUN_8c0e7ef0(a4);
            } else {
                FUN_8c0e7ef0(a4);
                FUN_8c0e83b0(a4);
            }
        }
        (((struct oB8_uint *)(a4))->v) = 0x1;
        t1 = 0xB8;
    } else {
        t1 = t0;
        if (t0 == 2) {
            FUN_8c0e7c60(a4);
            (((struct oB8_uint *)(a4))->v) = 0x0;
            t1 = 0xB8;
        }
    }
    return t1;
}

int FUN_8c0dcbb0(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t7;

    if ((int)0x8 > (int)0x0) {
        t0 = a4;
        t1 = a5;
        t2 = 0x0;
        t3 = 0x0;
        for (;;) {
            t4 = t0;
            t5 = t1;
            if ((*(int *)((t2 + 0x8C1D0B90))) != 0xFFFFFFFF) {
                if (a5 != 0) {
                    if (a5 != 2) {
                        t5 = t0;
                        t7 = t1;
                    } else {
                        t1 = t3;
                        t0 = a4;
                        FUN_8c0dcc1c(t0, t1);
                    }
                    t4 = t5;
                    t5 = t7;
                } else {
                    t1 = t3;
                    t0 = a4;
                    FUN_8c0dcac0(t0, t1);
                }
            }
            t3 = (t3 + 0x1);
            t0 = t4;
            t1 = t5;
            t2 = (t2 + 0x4);
            if ((int)0x8 <= (int)t3) {
                break;
            }
        }
    }
    return 0x8;
}

int kmtex_TextureSize_VQ(int a4)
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
    register int t9;

    t0 = *(int *)((a4 + 0x10));
    t1 = *(int *)((a4 + 0xC));
    if (((*(int *)((a4 + 0x18))) & 0x1) != 0) {
        t2 = ((unsigned int)((unsigned int)t0 >> 1) >> 1);
        if ((unsigned int)((unsigned int)((unsigned int)t1 >> 1) >> 1) < (unsigned int)((unsigned int)((unsigned int)t0 >> 1) >> 1)) {
            t2 = ((unsigned int)((unsigned int)t1 >> 1) >> 1);
        }
        t3 = ((unsigned int)((unsigned int)t0 >> 1) >> 1);
        t4 = ((unsigned int)((unsigned int)t1 >> 1) >> 1);
        t5 = (((unsigned int)t1 >> 1) * ((unsigned int)t0 >> 1));
        if ((unsigned int)t2 > (unsigned int)0x1) {
            t6 = t2;
            t2 = ((unsigned int)((unsigned int)t0 >> 1) >> 1);
            t7 = ((unsigned int)((unsigned int)t1 >> 1) >> 1);
            t8 = (((unsigned int)t1 >> 1) * ((unsigned int)t0 >> 1));
            for (;;) {
                t9 = (t7 * t2);
                t7 = ((unsigned int)t7 >> 1);
                t2 = ((unsigned int)t2 >> 1);
                t6 = ((unsigned int)t6 >> 1);
                t8 = (t8 + t9);
                if ((unsigned int)t6 <= (unsigned int)0x1) {
                    break;
                }
            }
            t3 = t2;
            t4 = t7;
            t5 = t8;
        }
        t2 = (t5 + (t4 * t3));
        if (t4 == t3) {
            t2 = (t5 + 0x2);
        }
        t3 = (t2 + 0xA);
    } else {
        t2 = (((unsigned int)t1 >> 1) * ((unsigned int)t0 >> 1));
        if ((*(int *)((a4 + 0xC))) == 8) {
            t4 = (((unsigned int)t1 >> 1) * ((unsigned int)t0 >> 1));
            if ((*(int *)((a4 + 0x10))) == 8) {
                t4 = ((((unsigned int)t1 >> 1) * ((unsigned int)t0 >> 1)) + 0x10);
            }
            t2 = t4;
        }
        t3 = t2;
    }
    return (t3 + 0x800);
}

int njSetkmPointer(void)
{
    register int t15;
    register int t16;

    (((struct o90_uint *)(((((struct o0_int *)0x8C3304AC)->v))))->v) = ((((struct o0_int *)0x8C330B28)->v));
    (((struct o94_uint *)(((((struct o0_int *)0x8C3304AC)->v))))->v) = ((((struct o4_int *)0x8C330B28)->v));
    (((struct o98_uint *)(((((struct o0_int *)0x8C3304AC)->v))))->v) = ((((struct o8_int *)0x8C330B28)->v));
    (((struct o9C_uint *)(((((struct o0_int *)0x8C3304AC)->v))))->v) = ((((struct oC_int *)0x8C330B28)->v));
    *(unsigned int *)((((((struct o20_int *)0x8C3304AC)->v)) + 0x0)) = ((((struct o10_int *)0x8C330B28)->v));
    *(unsigned int *)((((((struct o20_int *)0x8C3304AC)->v)) + 0x4)) = ((((struct o1C_int *)0x8C330B28)->v));
    *(unsigned int *)((((((struct o20_int *)0x8C3304AC)->v)) + 0xC)) = ((((struct o20_int *)0x8C330B28)->v));
    t15 = (((struct o20_int *)0x8C3304AC)->v);
    t16 = (((struct o14_int *)0x8C330B28)->v);
    if (((*(int *)0x8C32FDE0) & 0x4000) != 0) {
        *(unsigned int *)((t15 + 0x10)) = t16;
        *(unsigned int *)((((((struct o20_int *)0x8C3304AC)->v)) + 0x8)) = ((((struct o18_int *)0x8C330B28)->v));
    } else {
        *(unsigned int *)((t15 + 0x8)) = t16;
        *(unsigned int *)((((((struct o20_int *)0x8C3304AC)->v)) + 0x10)) = ((((struct o18_int *)0x8C330B28)->v));
    }
    return 0x9C;
}

int njGetkmPointer(void)
{
    register int t15;
    register int t22;

    (((struct o0_uint *)0x8C330B28)->v) = ((((struct o90_int *)(((((struct o0_int *)0x8C3304AC)->v))))->v));
    (((struct o4_uint *)0x8C330B28)->v) = ((((struct o94_int *)(((((struct o0_int *)0x8C3304AC)->v))))->v));
    (((struct o8_uint *)0x8C330B28)->v) = ((((struct o98_int *)(((((struct o0_int *)0x8C3304AC)->v))))->v));
    (((struct oC_uint *)0x8C330B28)->v) = ((((struct o9C_int *)(((((struct o0_int *)0x8C3304AC)->v))))->v));
    (((struct o10_uint *)0x8C330B28)->v) = (*(int *)((((((struct o20_int *)0x8C3304AC)->v)) + 0x0)));
    (((struct o1C_uint *)0x8C330B28)->v) = (*(int *)((((((struct o20_int *)0x8C3304AC)->v)) + 0x4)));
    (((struct o20_uint *)0x8C330B28)->v) = (*(int *)((((((struct o20_int *)0x8C3304AC)->v)) + 0xC)));
    t15 = (((struct o20_int *)0x8C3304AC)->v);
    if (((*(int *)0x8C32FDE0) & 0x4000) != 0) {
        (((struct o14_uint *)0x8C330B28)->v) = (*(int *)((t15 + 0x10)));
        (((struct o18_uint *)0x8C330B28)->v) = (*(int *)((((((struct o20_int *)0x8C3304AC)->v)) + 0x8)));
        t22 = 0x9C;
    } else {
        t22 = *(int *)((t15 + 0x8));
        (((struct o14_uint *)0x8C330B28)->v) = t22;
        (((struct o18_uint *)0x8C330B28)->v) = (*(int *)((((((struct o20_int *)0x8C3304AC)->v)) + 0x10)));
    }
    return t22;
}

int FUN_8c277bd8(int a4)
{
    int t0;

    t0 = (((struct o14_int *)0x8C330B28)->v);
    (((struct o24_uint *)0x8C330B28)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) + 0x0)) = (*(int *)(((a4 + 0xC) + 0x0)));
    *(unsigned int *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a4 + 0xC) - 4) + 0x0)));
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a4 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a4 + 0xC) - 4) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_int *)0x8C330B28)->v));
    *(unsigned int *)(((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_int *)0x8C330B28)->v));
    *(unsigned int *)((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C330B28)->v));
    *(unsigned int *)(((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o0_int *)0x8C330B28)->v));
    _builtin_prefetch((void *)(((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C330B28)->v) = 0x8C330B3C;
    return ((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int FUN_8c27ac82(int a4, int a5)
{
    register int t2;
    register int t7;

    t2 = FUN_8c27fd4a(((((struct o0_int *)0x8C2AF1B0)->v)), ((((struct o4_int *)0x8C2AF1B0)->v)), a4);
    FUN_8c280de0();
    if ((int)t2 < 0) {
        (((struct o0_uint *)0x8C32FFA0)->v) = a4;
        (((struct o4_uint *)0x8C32FFA0)->v) = 0x1;
        t7 = 0xFFFFFFFF;
    } else {
        t7 = FUN_8c27ac10((((((t2 << 2) << 2) + t2) << 2) + ((((struct o0_int *)0x8C2AF1B0)->v))), a5);
        if ((int)t7 < 0) {
            (((struct o0_uint *)0x8C32FFA0)->v) = a4;
        }
    }
    return t7;
}

int make_header(int a4, int a5)
{
    int stk[1];
    register int t13;

    *(unsigned int *)(((int)stk + 0)) = (*(int *)((a5 + 0x0)));
    if (((((struct o10C4_int *)((*(int *)0x8C33AB34)))->v)) == 1) {
        *(unsigned char *)((a4 + 0xB)) = (*(signed char *)((((int)stk + 0) + 0x0)));
        *(unsigned char *)((a4 + 0xA)) = (*(signed char *)(((((int)stk + 0) + 0x1) + 0x0)));
        *(unsigned char *)((a4 + 0x9)) = (*(signed char *)((((((int)stk + 0) + 0x1) + 0x1) + 0x0)));
        *(unsigned char *)((a4 + 0x8)) = (*(signed char *)(((((((int)stk + 0) + 0x1) + 0x1) + 0x1) + 0x0)));
    } else {
        *(unsigned char *)((a4 + 0x8)) = (*(signed char *)((((int)stk + 0) + 0x0)));
        *(unsigned char *)((a4 + 0x9)) = (*(signed char *)(((((int)stk + 0) + 0x1) + 0x0)));
        *(unsigned char *)((a4 + 0xA)) = (*(signed char *)((((((int)stk + 0) + 0x1) + 0x1) + 0x0)));
        *(unsigned char *)((a4 + 0xB)) = (*(signed char *)(((((((int)stk + 0) + 0x1) + 0x1) + 0x1) + 0x0)));
    }
    t13 = *(signed char *)((a4 + 0x8));
    if ((unsigned char)t13 == 0xFF) {
        *(unsigned int *)((a4 + 0x14)) = 0xFFFFFFFF;
    } else {
        if ((int)(unsigned char)t13 < (int)0xE0) {
            *(unsigned int *)((a4 + 0x14)) = 0x0;
        } else {
            *(unsigned int *)((a4 + 0x14)) = (*(int *)(((a5 + 0x4) + 0x0)));
        }
    }
    return 0x0;
}

int syCfgGetLanguage(int a4, int a5, int a6)
{
    int stk[1];
    register int t0;
    register int t1;
    register int t3;

    if (a4 != 0) {
        *(unsigned int *)((a4 + 0x0)) = 0x0;
        t0 = *(int *)0x8C2AF3F8;
        if (t0 != 0) {
            t1 = syBtCfgSet(0x0, t0, a6);
            if (t1 == -1) {
                return 0xFFFFFFFF;
            }
            t3 = *(signed char *)0x8C00007D;
            if ((signed char)t3 == -1) {
                syCfgGetDefaultLanguage(((int)stk + 0), t3);
                if ((*(int *)(((int)stk + 0))) == -1) {
                    *(unsigned int *)((a4 + 0x0)) = 0x1;
                } else {
                    *(unsigned int *)((a4 + 0x0)) = (FUN_8c28bf56((*(int *)(((int)stk + 0)))));
                }
            } else {
                *(unsigned int *)((a4 + 0x0)) = (signed char)t3;
            }
            return 0x0;
        }
        return 0xFFFFFFFF;
    }
    return 0xFFFFFFFF;
}

int buSaveExecFile(int a4, int a5, int a6, int a7, int a8, int a9)
{
    register int t0;
    register int t5;

    t0 = vmsfs_c_getstate(a4);
    t5 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0xD);
        vmsfs_c_setparam(a4, a4, a5, a6, a7, a8, a9);
        vmsfs_c_setfname(a4, a5, a5);
        vmsfs_c_settime(a4, a8);
        t5 = 0x0;
    }
    return t5;
}

int FUN_8c2998dc(int a4, int a5, int a6)
{
    register int t0;

    if ((int)a5 < (int)0x10) {
        return 0xFFFFFFFF;
    }
    t0 = *(short *)((a4 + 0x0));
    if ((unsigned short)((unsigned char)((int)(unsigned short)t0 >> 8) | (((unsigned short)t0 << 8) & 0xFF00)) != 0x8001) {
        return 0xFFFFFFFE;
    }
    t0 = *(short *)((a4 + 0x2));
    *(unsigned short *)((a6 + 0x0)) = (((unsigned char)((int)t0 >> 8) | ((t0 << 8) & 0xFFFFFF00)) + 0x4);
    return 0x0;
}

int buSaveFile(int a4, int a5, int a6, int a7, int a8, int a9)
{
    register int t0;
    register int t5;

    t0 = vmsfs_c_getstate(a4);
    t5 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0xC);
        vmsfs_c_setparam(a4, a4, a5, a6, a7, a8, a9);
        vmsfs_c_setfname(a4, a5, a5);
        vmsfs_c_settime(a4, a8);
        t5 = 0x0;
    }
    return t5;
}

int ADXSTM_OpenRange(int a4, int a5, int a6)
{
    register int t0;
    register int t3;

    t0 = gdFsOpenRange(a4, a5, a6);
    if (t0 == 0) {
        FUN_8c299c96(t0, 0x0, 0x0, 0x0, 0x8C2A8CC0, a4, a5);
        return 0x0;
    }
    t3 = ADXSTMF_Create(t0, 0x0, (((a5 << 8) << 2) << 1), a6);
    if (t3 != 0) {
        strncpy((t3 + 0x40), 0x8C2A8CF8, 0x20);
    }
    return t3;
}

int FUN_8c01a89c(int a4)
{
    register int t0;
    register int t1;

    t0 = 0x0;
    if (((((struct o1AC_float *)(a4))->v)) > 0.100000001f) {
        t1 = FUN_8c0b304c(((((struct o168_int *)(a4))->v)), ((((struct o190_int *)(a4))->v)));
        if ((int)t1 < 0) {
            t1 = (-(FUN_8c0b304c(((((struct o168_int *)(a4))->v)), ((((struct o190_int *)(a4))->v)))));
        } else {
            t1 = (FUN_8c0b304c(((((struct o168_int *)(a4))->v)), ((((struct o190_int *)(a4))->v))));
        }
        t0 = 0x0;
        if ((int)t1 > (int)((((struct o9C_int *)(((((struct o8C_int *)(a4))->v))))->v))) {
            t0 = 0x1;
        }
    }
    return t0;
}

int FUN_8c0383a8(int a4)
{
    register int t0;
    register int t2;
    register int t3;
    register int t1;

    t0 = FUN_8c042340();
    (((struct oA4_uint *)(a4))->v) = 0x0;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        if ((*(int *)((t0 + t2))) == 0xFFFFFFFF) {
            break;
        }
        t1 = (*(int *)((t0 + t2)));
        t1 = (t1 * 0x19);
        if ((int)((((struct oBC_int *)(a4))->v)) <= (int)t1) {
            t1 = ((((struct oA4_int *)(a4))->v));
            t2 = (t2 + 0x4);
            t3 = (t3 + 0x1);
            t1 = (t1 + 0x1);
            (((struct oA4_uint *)(a4))->v) = t1;
            continue;
        }
        break;
    }
    if ((int)((((struct oA4_int *)(a4))->v)) > (int)0x5) {
        (((struct oA4_uint *)(a4))->v) = 0x5;
    }
    return 0xA4;
}

int FUN_8c05a5c8(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = _jtActionGet(0x8A4);
    t1 = (((struct o6E8_int *)(a4))->v);
    t2 = t1;
    if ((t1 != 0) && (t0 != 0)) {
        t1 = *(int *)((a5 + 0x4));
        t3 = *(int *)(((t0 + 0x6C) + (t1 << 2)));
        if (t3 != 0) {
            FUN_8c0b408c(t3);
            *(unsigned int *)(((t0 + 0x6C) + (t1 << 2))) = 0x0;
        }
        *(unsigned int *)((((((struct o6E8_int *)(a4))->v)) + (t1 << 2))) = 0x0;
        t2 = (t1 << 2);
    }
    return t2;
}

int FUN_8c089b94(int a4)
{
    register int t0;
    register int t3;
    register int t4;

    t0 = _jtActionGet(0x6A);
    t3 = *(int *)((((((struct oC0_int *)(a4))->v)) + 0xC));
    t4 = *(int *)(((a4 + 0x7C) + 0x4));
    *(unsigned int *)(((t3 + 0x8) + 0x0)) = ((((struct o7C_int *)(a4))->v));
    *(unsigned int *)(((t3 + 0x8) + 0x4)) = t4;
    *(unsigned int *)(((t3 + 0x8) + 0x8)) = (*(int *)(((a4 + 0x7C) + 0x8)));
    FUN_8c27a9f8();
    njTranslateEx((t0 + 0x74C));
    FUN_8c0b77cc(((((struct oC0_int *)(a4))->v)), 0x0, (a4 + 0xC4), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
    return (FUN_8c27a8a0());
}

int FUN_8c098ba8(int a4, int a5)
{
    register int t0;

    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & a5) == 0) {
        (((struct o74_ushort *)(a4))->v) = ((((struct o70_short *)(a4))->v));
        (((struct o70_ushort *)(a4))->v) = 0xD;
        if (a5 == 0x20000) {
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFEFFFF);
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x20000);
        } else {
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFDFFFF);
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x10000);
        }
        return 0x1;
    }
    return 0x0;
}

int FUN_8c090900(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    njPushMatrix(0x0, f4, f5, f6, f7, f8, f9, f10, f11);
    njSetTexture(0x8C1E1A34);
    jtTranslate((*(float *)(((((a5 << 2) << 1) + 0x8C1BB628) + 0x0))), (*(float *)(((0x8C1BB62C + ((a5 << 2) << 1)) + 0x0))), 0.0f);
    FUN_8c104670(0.910000026f, 0.910000026f, 0.910000026f);
    FUN_8c236c9a((*(int *)(((*(int *)(((a4 << 2) + 0x8C1BB598))) + 0x0))));
    return (njPopMatrix(0x1));
}

float FUN_8c0b1888(int a4, int a5, int a6)
{
    int stk[23];
    register float u6;

    *(float *)(((int)stk + 12)) = (*(float *)((a5 + 0x0)));
    (((struct o10_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a5))->v));
    (((struct o14_float *)(((int)stk + 0)))->v) = 0.0f;
    njUnitMatrix((((int)stk + 0) + 0x18));
    njRotateZ((((int)stk + 0) + 0x18), a6);
    njCalcPoint((((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), ((int)stk + 0));
    *(float *)((a4 + 0x0)) = (*(float *)(((int)stk + 0)));
    u6 = *(float *)(((int)stk + 4));
    (((struct o4_float *)(a4))->v) = u6;
    return u6;
}

void FUN_8c0b50a4(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    if (a4 != 0) {
        t0 = a4;
        t1 = a4;
        for (;;) {
            if (((unsigned short)(*(short *)((t1 + 0x2))) & (unsigned short)(*(short *)((((((struct o0_int *)0x8C2F8470)->v)) + 0x10)))) != 0) {
                t2 = *(short *)((t1 + 0x0));
                if ((unsigned short)t2 == 5) {
                    t0 = (*(int *)((t1 + 0x4)));
                    FUN_8c0b517c(t0);
                } else {
                    if ((unsigned short)t2 != 1) {
                        break;
                    }
                    t0 = ((((struct o4_int *)0x8C2F8470)->v));
                    t2 = FUN_8c0c8b1c(t0, (t1 + 0xC));
                    if (t2 != 0) {
                        t0 = (*(int *)((t1 + 0x4)));
                        t2 = ((int (*)(int))(FUN_8c0b50a4))(t0);
                    }
                }
            } else {
                t2 = t0;
            }
            t1 = (*(int *)((t1 + 0x8)));
            t0 = t2;
            if (t1 == 0) {
                return;
            }
        }
        for (;;) {
        }
    }
}

int FUN_8c0b87f0(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a5 + 0x8));
    (((struct o0_uint *)0x8C2F8448)->v) = t0;
    (((struct o8_uint *)0x8C2F8448)->v) = (*(int *)((a5 + 0x4)));
    t1 = *(int *)(((t0 << 2) + 0x8C2E65FC));
    t0 = t1;
    if (t1 == 0) {
        t1 = *(int *)((a5 + 0x0));
        (((struct o34_uint *)0x8C2F8448)->v) = t1;
        (((struct o3C_uint *)0x8C2F8448)->v) = t1;
        (((struct o38_uint *)0x8C2F8448)->v) = (t1 + 0x18);
        (((struct o0_uint *)0x8C2F8488)->v) = (t1 + 0xC);
        (((struct o4_uint *)0x8C2F8488)->v) = (t1 + 0x2C);
        (((struct o8_float *)0x8C2F8488)->v) = ((((struct o24_float *)(t1))->v));
        (((struct oC_float *)0x8C2F8488)->v) = ((((struct o24_float *)(t1))->v));
        (((struct oE_ushort *)0x8C2F8448)->v) = ((((struct o2A_short *)(t1))->v));
        t0 = (FUN_8c0b5b64(a4));
    }
    return t0;
}

int FUN_8c0c441c(int a4)
{
    register int t0;
    register int t11;

    t0 = *(int *)0x8C2FCA0C;
    t11 = 0x8C2FCA0C;
    if (t0 != 0) {
        t11 = (FUN_8c0c4304((*(float *)(((t0 + (((a4 << 2) << 2) << 1)) + 0x0))), (*(float *)((((t0 + 0x4) + (((a4 << 2) << 2) << 1)) + 0x0))), (*(float *)((((t0 + 0x8) + (((a4 << 2) << 2) << 1)) + 0x0))), (*(float *)((((t0 + 0xC) + (((a4 << 2) << 2) << 1)) + 0x0))), (*(float *)((((t0 + 0x10) + (((a4 << 2) << 2) << 1)) + 0x0))), (*(float *)((((t0 + 0x14) + (((a4 << 2) << 2) << 1)) + 0x0))), (*(float *)((((t0 + 0x18) + (((a4 << 2) << 2) << 1)) + 0x0))), (*(float *)((((t0 + 0x1C) + (((a4 << 2) << 2) << 1)) + 0x0)))));
    }
    return t11;
}

int FUN_8c0c7b68(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a4 + 0x0));
    t1 = t0;
    if (t0 != -1) {
        *(unsigned int *)((a4 + 0x0)) = ((t0 + a6) - a5);
        t0 = *(int *)((a4 + 0x0));
        (((struct oEC_uint *)(t0))->v) = ((((((struct oEC_int *)(t0))->v)) + a6) - a5);
        t0 = *(int *)((a4 + 0x0));
        (((struct oF4_uint *)(t0))->v) = ((((((struct oF4_int *)(t0))->v)) + a6) - a5);
        FUN_8c0c7b00(((*(int *)((a4 + 0x0))) + 0xFC), a5, a6);
        t0 = *(int *)((a4 + 0x0));
        (((struct o100_uint *)(t0))->v) = ((((((struct o100_int *)(t0))->v)) + a6) - a5);
        t1 = (FUN_8c0c7e04(((((struct o100_int *)((*(int *)((a4 + 0x0)))))->v)), a6));
    }
    return t1;
}

int FUN_8c0ccbdc(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t14;
    register int t1;
    register int t3;

    t0 = *(int *)(((a4 << 2) + 0x8C2FCA48));
    t14 = 0x8C2FCA48;
    if (t0 != 0) {
        t1 = _jtSndActSeSet(0x7, t0, (t0 + 0x78), a5, a6, 0xFFFFFFFF);
        t14 = t1;
        if (t1 != 0) {
            t3 = (((struct oBC_int *)(t0))->v);
            if (t3 != 0) {
                FUN_8c0b408c(t3);
            }
            (((struct oBC_uint *)(t0))->v) = t1;
            if ((int)a7 <= 0) {
                (((struct oC0_uint *)(t0))->v) = 0x7FFFFFFF;
            } else {
                (((struct oC0_uint *)(t0))->v) = a7;
            }
            t14 = 0xC0;
        }
    }
    return t14;
}

int kmiQueryFinishDMA(int a4)
{
    register int t7;
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    int t6;

    t7 = 0x1;
    if ((unsigned int)0x8C3042B8 < (unsigned int)0x8C3044B8) {
        for (;;) {
            t0 = 0x0;
            t1 = 0x8C3042B8;
            t2 = 0x8C3042B8;
            t3 = 0x8C3042B8;
            t4 = 0x8C3042B8;
            for (;;) {
                if (((*(int *)((t2 + 0x0))) == a4) && (t6 = *(int *)((t1 + 0x18)), (t6 & 0x3) != 0)) {
                    break;
                }
                t0 = (t0 + 0x1);
                t1 = (t1 + 0x20);
                t2 = (t2 + 0x20);
                if ((unsigned int)t0 >= (unsigned int)0x8) {
                    t3 = (t3 + 0x100);
                    t4 = (t4 + 0x100);
                    if ((unsigned int)t3 >= (unsigned int)0x8C3044B8) {
                        t0 = 0x1;
                        return t0;
                    }
                    t2 = t4;
                    t1 = t3;
                    t0 = 0x0;
                    continue;
                }
            }
            break;
        }
        t7 = 0x0;
    }
    return t7;
}

int kmiWriteDispModeRegisters(void)
{
    kmiWriteRegister(0x68, ((((struct o0_int *)0x8C32F790)->v)));
    kmiWriteRegister(0x6C, ((((struct o4_int *)0x8C32F790)->v)));
    kmiWriteRegister(0x5C, ((((struct oC_int *)0x8C32F790)->v)));
    kmiWriteRegister(0x4C, ((((struct o10_int *)0x8C32F790)->v)));
    kmiWriteRegister(0x118, ((((struct o0_int *)0x8C32F7D8)->v)));
    kmiWriteRegister(0xF4, ((((struct o4_int *)0x8C32F7D8)->v)));
    kmiWriteRegister(0x48, ((((struct o18_int *)0x8C32F790)->v)));
    kmiWriteRegister(0x44, (((((struct o14_int *)0x8C32F790)->v)) & 0xFFFFFFFE));
    return (kmiWriteRegister(0xE8, (((((struct o8_int *)0x8C32F7D8)->v)) | 0x8)));
}
