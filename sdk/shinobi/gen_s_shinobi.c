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


