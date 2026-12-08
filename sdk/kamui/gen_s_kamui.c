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
int motion_relocate(int, int, int, int);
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
int tex_cache_find_gbix(int, int, int);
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
int game_memcpy(int, int, int);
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
int game_strncpy(int, int, int);
int syBtCfgSet(int, int, int);
int syCfgGetDefaultLanguage(int, int);
int syMalloc(int);
int vmsfs_c_getstate(int);
int vmsfs_c_setfname(int, int, int);
int vmsfs_c_setfunc(int, int);
int vmsfs_c_setparam(int, int, int, int, int, int, int);
int vmsfs_c_settime(int, int);
void FUN_8c0135ae(int a4, int a5, int a6, int a7);
int player_crash_fall_forward_start(int a4);
int player_crash_fall_forward_hard_side_start(int a4);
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
int motion_relocate_table(int a4, int a5, int a6, int a7, int a8);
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

    t2 = tex_cache_find_gbix(((((struct o0_int *)0x8C2AF1B0)->v)), ((((struct o4_int *)0x8C2AF1B0)->v)), a4);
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
