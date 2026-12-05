/* Straight-line functions with calls and guards (batch gen_ar): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o150_int { char p[0x150]; int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o154_int { char p[0x154]; int v; };
struct o154_uint { char p[0x154]; unsigned int v; };
struct o158_int { char p[0x158]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o20_ushort { char p[0x20]; unsigned short v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o208_uint { char p[0x208]; unsigned int v; };
struct o20C_uint { char p[0x20C]; unsigned int v; };
struct o22_ushort { char p[0x22]; unsigned short v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o28_ushort { char p[0x28]; unsigned short v; };
struct o2A_ushort { char p[0x2A]; unsigned short v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct o30_float { char p[0x30]; float v; };
struct o30_short { char p[0x30]; short v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o30_ushort { char p[0x30]; unsigned short v; };
struct o32_ushort { char p[0x32]; unsigned short v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_ushort { char p[0x40]; unsigned short v; };
struct o434_int { char p[0x434]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o60_int { char p[0x60]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_float { char p[0x70]; float v; };
struct o74_float { char p[0x74]; float v; };
struct o76_short { char p[0x76]; short v; };
struct o76_ushort { char p[0x76]; unsigned short v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_int { char p[0x90]; int v; };
struct o94_int { char p[0x94]; int v; };
struct o98_int { char p[0x98]; int v; };
struct o9C_int { char p[0x9C]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oE8_int { char p[0xE8]; int v; };
int ADXCRS_Lock(void);
int ADXCRS_Unlock(void);
int ADXSTM_GetCurOfst(int, int);
int ADXSTM_Stop(int);
int ADXT_Pause(int, int, int, int, int, int, int);
int ADXT_Stop(int, int, int, int);
int ADX_DecodeMonoFloat(int, int, int, int, int, int);
int ADX_DecodeSteFloat(int, int, int, int, int, int);
float FUN_8c013668(float);
float FUN_8c013708(float);
int FUN_8c03c3f0(int, int, int, int, int);
int FUN_8c04234c(void);
int FUN_8c04980c(int);
int FUN_8c049f28(int, float, float, float);
int FUN_8c04dad4(int, int);
int FUN_8c04dc24(int, int);
int FUN_8c05a0e8(void);
int FUN_8c05a4dc(void);
int FUN_8c05a694(void);
int FUN_8c05a6c0(void);
int FUN_8c05da04(void);
int FUN_8c05da54(void);
int FUN_8c05da80(void);
int FUN_8c05db74(void);
int FUN_8c05dba0(void);
int FUN_8c05dd00(void);
int FUN_8c05dd2c(void);
int FUN_8c069780(void);
int FUN_8c0697ac(void);
int FUN_8c0698b8(void);
int FUN_8c0698e4(void);
int FUN_8c0699f0(void);
int FUN_8c069a1c(void);
int FUN_8c069ab8(void);
int FUN_8c069bc4(void);
int FUN_8c069c38(void);
int FUN_8c069d80(void);
int FUN_8c06b208(void);
int FUN_8c06be94(void);
int FUN_8c098ba8(int, int);
int FUN_8c09b4f4(void);
int FUN_8c09b53c(void);
int FUN_8c0a0740(void);
int FUN_8c0a074c(void);
int FUN_8c0a07b8(void);
int FUN_8c0a07c4(void);
int FUN_8c0a07d0(void);
int FUN_8c0a48b8(int);
int FUN_8c0a498c(int);
int FUN_8c0aafe8(int);
int FUN_8c0ab014(int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b7334(int, int, int);
int FUN_8c0c5294(int);
int FUN_8c0cab4c(void);
int FUN_8c0d12a4(void);
int FUN_8c0d1358(void);
int FUN_8c0db008(void);
int FUN_8c0db0d4(int, int);
int FUN_8c0db244(int, int);
int FUN_8c0db4c4(int);
int FUN_8c0db62c(int, int);
int FUN_8c0ddc4c(int);
int FUN_8c0de15c(void);
int FUN_8c0de1a4(void);
int FUN_8c104670(float, float, float);
float FUN_8c104968(int, int);
float FUN_8c104fbc(int, int);
int FUN_8c105454(int, int, int, float);
int FUN_8c105520(int, int);
int FUN_8c2259ee(int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27bdb0(int, int);
int FUN_8c27c50c(int);
float FUN_8c27d824(float);
int FUN_8c29444e(int, int, int);
int FUN_8c2949d4(void);
int FUN_8c299c96(int, int, int, int, int);
int FUN_8c29dacc(void);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_set_imask(int);
extern void _builtin_st_ext(float (*)[4]);
int _jtActionGet(int);
int adxb_DecodeInfoAiffSub(int, int, int, int, int);
int adxf_CloseSjStm(int);
int adxf_SetCmdHstry(int, int, int, int, int);
int buIsFormat(int);
int check_cache(int);
int gdFsGetSearchID(int);
int gdFsMemcpy(int, int, int);
int jtMotionSetLightVector(int, float);
float jtStageGetCameraDistance(int);
int jtTranslate(float, float, float);
int kmiCopyFromFrameBuffer(int, int, int);
int kmiCopyToFrameBuffer(int, int, int);
int kmtex_GetTextureLevel(int, int);
int late_DrawSprite2D(int, int, int, float);
int game_memset(int, int, int);
int mwRnaErrCallFunc(int, int, int, int, int);
int mwRnaLockCs(int);
int mwRnaStop(int);
int mwRnaUnlockCs(int);
int njAddVector(int, int);
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightColor(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njCnkSetSimpleLight(float, float, float);
int njCnkSetSimpleLightColor(float, float, float);
int njCnkSetSimpleLightIntensity(float, float);
int njCnkSetTinyLight(float, float, float);
int njCnkSetTinyLightIntensity(float, float);
int njCnkSetTinyShade(int, int);
int njRotateXYZ(int, int, int, int);
int njRotateZ(int, int);
int njSubVector(int, int);
int njUnitMatrix(int);
int sdArm7ResetKeep(void);
int sdDrvFinish(int, int, int, int);
int sdMidiContinue(int);
int sdMidiStop(int);
int sdPstmSetFxCh(int, int, int, int);
int thunk_sdPstmSetFxCh(int, int, int, int);
int sdPstmSetVol(int, int, int, int);
int thunk_sdPstmSetVol(int, int, int, int);
int sdShotStop(int);
int sdSndMemClear(void);
int sdSndSetMasterVol(int);
int sdSndSetPanMode(int);
int sdSysErrTrap(int, int);
int setjmp(int);
int syCfgGetSoundMode(int);
int syCfgSetSoundMode(int);
int syChainDeleteHandler(int);
int syG2DmaClose(int);
int thunk_FUN_8c0c50c0(int, int, int, int);
int vmsfs_c_progress(int, int, int, int);
int vmsfs_fclose(int, int);
int vmsfs_fopen(int, int, int);
int vmsfs_fread1(int, int);
int vmsfs_fseek(int, int, int, int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int FUN_8c04c940(int a4, int a5);
int FUN_8c0a4b30(int a4);
int FUN_8c0b93c4(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0dbb64(int a4, int a5);
int FUN_8c0e1584(int a4, int a5);
int FUN_8c0f53f4(int a4, int a5);
int FUN_8c0f60f0(int a4, int a5);
int kmtex_ReloadPalettized8MM(int a4, int a5, int a6, Stk2 s);
int vmsfs_mount2(int a4);
int vmsfs_fgetsize(int a4, int a5);
int vmsfs_load_file_ex(int a4, int a5, int a6, int a7, int a8);
int FUN_8c29aa4a(int a4);
int ADXPD_ExecHndl(int a4);
int sdSysFinish(int a4, int a5, int a6, int a7);
int FUN_8c021408(int a4);
int FUN_8c079198(int a4, int a5);
int FUN_8c0b424c(void);
int FUN_8c0c4500(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, float f4, float f5, float f6);
float FUN_8c0c8c48(int a4, int a5);
int mwRnaDestroy(int a4, int a5, int a6, int a7);
int mwlSbSetFx(int a4, int a5, int a6);
int mwSbSetVol(int a4, int a5);
float FUN_8c27a064(int a4, float f4);
int FUN_8c27fcb2(int a4);
int ADX_DecodeInfoAiff(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13);
int FUN_8c058484(int a4);
int FUN_8c059a04(int a4);
int FUN_8c059910(int a4, int a5, int a6, int a7);
int FUN_8c0b291c(int a4, int a5, int a6, int a7);
int jtSndLibSetSoundMode(int a4);
int FUN_8c0c6538(int a4, int a5, int a6, float f4, float f5, float f6);
int FUN_8c0c5014(int a4, int a5);
int FUN_8c0db510(int a4, int a5);
float FUN_8c24cc06(int a4, int a5, int a6, int a7, int a8, float f4);
float njRotateY(int a4, int a5);
int buFbrCreateServer(int a4);
int gdFsGet1DirEnt(int a4, int a5);
int FUN_8c098174(int a4);
int FUN_8c0bb770(int a4, int a5, int a6);
int FUN_8c0c3658(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_8c0db00c(int a4, int a5);
float FUN_8c0f8f18(int a4, int a5, float f4);
float FUN_8c0f905c(int a4, int a5, float f4);
int kmSetBackGroundRenderState(int a4);


int vmsfs_mount2(int a4)
{
    register int t0;
    register int t1;

    if ((*(signed char *)((((a4 * 0x148) + 0x8C3407F8) + 0x2))) == 0) {
        return 0xFFFFFF01;
    }
    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x30)) = 0x1;
    t0 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x4));
    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x34)) = (*(int *)((((((t0 << 2) + t0) << 2) << 2) + 0x8C2AF458)));
    t0 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x30));
    t1 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x34));
    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x30)) = (t0 + 0x1);
    vmsfs_c_progress(a4, (*(int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8) + 0x8))), ((t0 + 0x1) - 1), t1);
    return check_cache(a4);
}

int vmsfs_fgetsize(int a4, int a5)
{
    int stk[12];
    register int t1;
    register int t3;
    register int t5;
    register int t7;
    register int t9;

    *(unsigned int *)(((int)stk + 0)) = a5;
    if ((*(signed char *)(((a4 * 0x148) + 0x8C3407FA))) != 0) {
        t1 = vmsio_isready(a4);
        if (t1 == 0) {
            vmsfs_unmount(a4);
            return 0xFFFFFF01;
        }
        t3 = vmsio_ismount(a4);
        if (t3 != 0) {
            if ((*(signed char *)(((a4 * 0x148) + 0x8C340800))) == 0) {
                return 0xFFFFFF01;
            }
            t5 = buIsFormat(a4);
            if ((int)t5 < 0) {
                return 0xFFFFFF03;
            }
            *(volatile int *)(((int)stk + 0));
            t7 = FUN_8c2949d4();
            if ((int)t7 < 0) {
                return 0xFFFFFF0B;
            }
            t9 = FUN_8c29444e(a4, (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x4));
            if ((int)t9 < 0) {
                return 0xFFFFFF05;
            }
            return (*(int *)(((int)stk + 44)));
        }
        return 0xFFFFFF01;
    }
    return 0xFFFFFF01;
}

int vmsfs_load_file_ex(int a4, int a5, int a6, int a7, int a8)
{
    int stk[4];

    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    v0_2 = a4;
    v0_0 = a5;
    v0_3 = a6;
    v0_1 = a7;
    *(unsigned int *)(((int)stk + 8)) = v0_0;
    *(unsigned int *)(((int)stk + 12)) = v0_3;
    *(unsigned int *)(((int)stk + 4)) = v0_1;
    v0_0 = (v0_2);
    v0_2 = (a8);
    if ((a8 != 0)) goto L_8C2952DE;
    v0_3 = vmsfs_fgetsize(v0_0, (*(int *)(((int)stk + 8))));
    v0_2 = (v0_3);
    if (((int)v0_3 >= 0)) goto L_8C2952D8;
    v0_0 = (v0_2);
    L_8C295334:;
    return v0_0;
    L_8C2952D8:;
    v0_2 = ((v0_2 - (*(int *)(((int)stk + 4)))));
    L_8C2952DE:;
    v0_4 = vmsfs_fopen(v0_0, (*(int *)(((int)stk + 8))), ((int)stk + 0));
    v0_3 = (v0_4);
    if (((int)v0_4 < 0)) goto L_8C295332;
    v0_3 = *(int *)(((int)stk + 12));
    *(unsigned int *)((((v0_0 * 0x148) + 0x8C3407F8) + 0x30)) = 0x1;
    *(unsigned int *)((((v0_0 * 0x148) + 0x8C3407F8) + 0x34)) = v0_2;
    vmsfs_fseek((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), 0x0, v0_1);
    v0_0 = (0x0);
    v0_1 = (v0_3);
    if (((unsigned int)0x0 >= (unsigned int)v0_2)) goto L_8C295328;
    v0_4 = (0x200);
    L_8C295312:;
    v0_5 = vmsfs_fread1((*(int *)(((int)stk + 0))), v0_1);
    v0_3 = (v0_5);
    if (((int)v0_5 < 0)) goto L_8C29532A;
    v0_3 = (unsigned int)(v0_0 + 0x1) < (unsigned int)v0_2;
    v0_0 = ((v0_0 + 0x1));
    v0_1 = ((v0_1 + v0_4));
    if (v0_3) goto L_8C295312;
    L_8C295328:;
    v0_3 = (0x0);
    L_8C29532A:;
    vmsfs_fclose((*(int *)(((int)stk + 0))), 0x0);
    L_8C295332:;
    v0_0 = (v0_3);
    goto L_8C295334;
}


int buFbrCreateServer(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = 0x0;
    t2 = 0x8C33B360;
    for (;;) {
        if ((*(int *)((t2 + 0x0))) != 0) {
            t1 = (t1 + 0x1);
            t2 = (t2 + 0xD7C);
            if ((int)t1 >= (int)0x2) {
                break;
            }
            continue;
        }
        break;
    }
    if (t1 == 2) {
        t1 = 0x0;
    } else {
        (((struct o208_uint *)(t2))->v) = a4;
        (((struct o20C_uint *)(t2))->v) = 0x0;
        (((struct o204_uint *)(t2))->v) = 0x0;
        game_memset((0x210 + t2), 0x0, 0xB68);
        game_memset((0x104 + t2), 0x0, 0x100);
        setjmp((0x104 + t2));
        *(unsigned int *)((t2 + 0x0)) = 0x1;
        *(unsigned int *)0x8C33CE60 = ((*(int *)0x8C33CE60) + 0x1);
        t1 = t2;
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    return t1;
}

int gdFsGet1DirEnt(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x0;
    if ((int)(unsigned char)(*(signed char *)((a4 + 0x0))) < (int)0x22) {
    } else {
        gdFsMemcpy((a4 + 0x2), a5, 0x4);
        gdFsMemcpy((a4 + 0xA), (a5 + 0x4), 0x4);
        *(unsigned char *)((a5 + 0x8)) = (*(signed char *)((a4 + 0x19)));
        t1 = *(signed char *)((a4 + 0x20));
        t2 = (unsigned char)t1;
        if (((unsigned char)(*(signed char *)((a5 + 0x8))) & 2) == 0) {
            t2 = ((unsigned char)t1 - 2);
        }
        gdFsMemcpy((a4 + 0x21), (a5 + 0xA), t2);
        *(unsigned char *)(((t2 + (a5 + 0xA)) + 0x0)) = 0x0;
        if (((unsigned char)(*(signed char *)((a5 + 0x8))) & 2) != 0) {
            t1 = *(signed char *)((a5 + 0xA));
            if (t1 == 0) {
                *(unsigned char *)((a5 + 0xA)) = 0x2E;
            } else {
                if (t1 == 1) {
                    *(unsigned char *)((a5 + 0xA)) = 0x2E;
                    *(unsigned char *)((a5 + 0xB)) = 0x2E;
                    *(unsigned char *)((a5 + 0xC)) = 0x0;
                }
            }
        }
        *(unsigned char *)((a5 + 0x9)) = (gdFsGetSearchID((a5 + 0xA)));
        t0 = (unsigned char)(*(signed char *)((a4 + 0x0)));
    }
    return t0;
}


