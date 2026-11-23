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
static float iaFscaC(int a)
{
    float s;
    float c;

    _builtin_fsca(a, &s, &c);
    return c;
}
static float iaFscaS(int a)
{
    float s;
    float c;

    _builtin_fsca(a, &s, &c);
    return s;
}
int jtMotionSetLightVector(int, float);
float jtStageGetCameraDistance(int);
int jtTranslate(float, float, float);
int kmiCopyFromFrameBuffer(int, int, int);
int kmiCopyToFrameBuffer(int, int, int);
int kmtex_GetTextureLevel(int, int);
int late_DrawSprite2D(int, int, int, float);
int memset(int, int, int);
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

int FUN_8c04c940(int a4, int a5)
{
    int stk[20];
    register int t20;
    register int t2;
    register int t6;
    register int t7;
    register int t9;
    register int t15;
    register int t3;
    register int t4;
    register int t5;
    register int t8;
    register float u10;
    register float u11;
    register float u12;

    njUnitMatrix(((int)stk + 0));
    t2 = njRotateZ(((int)stk + 0), 0xFFFFE000);
    t20 = t2;
    if ((int)0x14 > (int)0x0) {
        t6 = t5;
        t7 = 0x0;
        t9 = 0x0;
        for (;;) {
            if ((int)0x14 > (int)0x0) {
                t2 = 0x8C04C9E8;
                u10 = (*(float *)((t2 + 0x0)));
                t8 = t7;
                t2 = 0x8C04C9EC;
                u11 = (float)t9;
                u12 = u11;
                u12 = (u12 * u10);
                u11 = (u11 * (*(float *)((t2 + 0x0))));
                t3 = (int)u11;
                t15 = 0x0;
                for (;;) {
                    t2 = 0x8C04C9F0;
                    t6 = t8;
                    u10 = (*(float *)((t2 + 0x0)));
                    t6 = (t6 << 2);
                    t4 = a4;
                    u11 = (float)t15;
                    t6 = (t6 << 2);
                    t4 = (t4 + t6);
                    t2 = t4;
                    *(float *)((t4 + 0x0)) = (u11 * u10);
                    t2 = (t2 + 0x4);
                    *(float *)((t2 + 0x0)) = u12;
                    t15 = (t15 + 0x1);
                    t2 = 0x8C04C9EC;
                    u11 = (u11 * (*(float *)((t2 + 0x0))));
                    t8 = (t8 + 0x1);
                    t2 = (int)u11;
                    *(unsigned short *)((t4 + 0xC)) = t2;
                    t2 = t3;
                    *(unsigned short *)((t4 + 0xE)) = t2;
                    *(unsigned int *)((t4 + 0x8)) = a5;
                    if ((int)0x14 <= (int)t15) {
                        break;
                    }
                }
            }
            t9 = (t9 + 0x1);
            t7 = (t7 + 0x14);
            if ((int)0x14 <= (int)t9) {
                break;
            }
        }
        t20 = t2;
    }
    return t20;
}

int FUN_8c0a4b30(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct oBC_int *)(a4))->v);
    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x11) == 0) {
        t1 = FUN_8c0a498c(a4);
        t2 = 0x1;
        if (t1 != 0) {
        } else {
            t1 = (((struct oA8_int *)(a4))->v);
            t3 = ((((struct o8C_int *)(a4))->v));
            for (;;) {
                t3 = (t3 + t1);
                if ((int)t3 < 0) {
                    t3 = ((((struct oB8_int *)(a4))->v));
                    t3 = (t3 - 1);
                } else {
                    if ((unsigned int)t3 >= (unsigned int)((((struct oB8_int *)(a4))->v))) {
                        t3 = 0x0;
                    }
                }
                if (((unsigned short)(*(short *)((((((t3 << 1) + t3) << 2) << 1) + (t0 + 0x14)))) & 0x10) == 0) {
                    break;
                }
            }
            (((struct o8C_uint *)(a4))->v) = t3;
            t1 = (((struct o8C_int *)(a4))->v);
            (((struct oD4_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (((((t1 << 1) + t1) << 2) << 1) + t0);
            FUN_8c0a48b8(a4);
            t2 = 0x0;
        }
        t1 = t2;
    } else {
        t2 = (((struct oA8_int *)(a4))->v);
        t3 = ((((struct o8C_int *)(a4))->v));
        for (;;) {
            t3 = (t3 + t2);
            if ((int)t3 < 0) {
                t3 = ((((struct oB8_int *)(a4))->v));
                t3 = (t3 - 1);
            } else {
                if ((unsigned int)t3 >= (unsigned int)((((struct oB8_int *)(a4))->v))) {
                    t3 = 0x0;
                }
            }
            if (((unsigned short)(*(short *)((((((t3 << 1) + t3) << 2) << 1) + (t0 + 0x14)))) & 0x10) == 0) {
                break;
            }
        }
        (((struct o8C_uint *)(a4))->v) = t3;
        t2 = (((struct o8C_int *)(a4))->v);
        (((struct oD4_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (((((t2 << 1) + t2) << 2) << 1) + t0);
        FUN_8c0a48b8(a4);
        t1 = 0x0;
    }
    return t1;
}

int FUN_8c0b93c4(int a4, int a5, int a6, int a7, float f4)
{
    int stk[10];
    register int t1;
    register float t2;
    register float u4;
    register float t7;
    register float u9;
    register int t13;
    register float u18;
    register int t21;

    t1 = *(int *)((((unsigned short)(*(short *)((a5 + 0x0))) << 2) + 0x8C1CE624));
    t2 = FUN_8c013708(f4);
    u4 = t2;
    if (t2 > 2.14748365e+09f) {
        u4 = (t2 + -4.2949673e+09f);
    }
    t7 = FUN_8c013668(f4);
    u9 = t7;
    if (t7 > 2.14748365e+09f) {
        u9 = (t7 + -4.2949673e+09f);
    }
    t13 = (int)u9;
    if ((unsigned int)(int)u9 >= (unsigned int)(unsigned short)(*(short *)((a5 + 0x2)))) {
        t13 = 0x0;
    }
    *(unsigned int *)(((int)stk + 0)) = (*(int *)((a5 + 0x4)));
    *(unsigned int *)(((int)stk + 4)) = (int)u4;
    *(unsigned int *)(((int)stk + 8)) = t13;
    u18 = (float)(int)u4;
    if (0.0f > (float)(int)u4) {
        u18 = ((float)(int)u4 + 4.2949673e+09f);
    }
    *(float *)(((int)stk + 12)) = (f4 - u18);
    *(unsigned int *)(((int)stk + 16)) = a6;
    t21 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((t1 << 2) + 0x8C1CE6A4)))))(a4, ((int)stk + 0), a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    return 0x1;
}

int FUN_8c0dbb64(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = FUN_8c0a0740();
    t1 = FUN_8c0a074c();
    t2 = FUN_8c04234c();
    t3 = FUN_8c0a07b8();
    t4 = FUN_8c0a07c4();
    t5 = FUN_8c0a07d0();
    FUN_8c04dad4(a4, t3);
    FUN_8c0db0d4(a4, t4);
    FUN_8c0db510(a4, t5);
    FUN_8c03c3f0(a4, t0, t1, t2, a5);
    FUN_8c04dc24(a4, a5);
    FUN_8c0db244(a4, a5);
    return (FUN_8c0db62c(a4, a5));
}

int FUN_8c0e1584(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = FUN_8c0a0740();
    t1 = FUN_8c0a074c();
    t2 = FUN_8c04234c();
    t3 = FUN_8c0a07b8();
    t4 = FUN_8c0a07c4();
    t5 = FUN_8c0a07d0();
    FUN_8c04dad4(a4, t3);
    FUN_8c0db0d4(a4, t4);
    FUN_8c0db510(a4, t5);
    FUN_8c03c3f0(a4, t0, t1, t2, a5);
    FUN_8c04dc24(a4, a5);
    FUN_8c0db244(a4, a5);
    return (FUN_8c0db62c(a4, a5));
}

int FUN_8c0f53f4(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = FUN_8c0a0740();
    t1 = FUN_8c0a074c();
    t2 = FUN_8c04234c();
    t3 = FUN_8c0a07b8();
    t4 = FUN_8c0a07c4();
    t5 = FUN_8c0a07d0();
    FUN_8c04dad4(a4, t3);
    FUN_8c0db0d4(a4, t4);
    FUN_8c0db510(a4, t5);
    FUN_8c03c3f0(a4, t0, t1, t2, a5);
    FUN_8c04dc24(a4, a5);
    FUN_8c0db244(a4, a5);
    return (FUN_8c0db62c(a4, a5));
}

int FUN_8c0f60f0(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = FUN_8c0a0740();
    t1 = FUN_8c0a074c();
    t2 = FUN_8c04234c();
    t3 = FUN_8c0a07b8();
    t4 = FUN_8c0a07c4();
    t5 = FUN_8c0a07d0();
    FUN_8c04dad4(a4, t3);
    FUN_8c0db0d4(a4, t4);
    FUN_8c0db510(a4, t5);
    FUN_8c03c3f0(a4, t0, t1, t2, a5);
    FUN_8c04dc24(a4, a5);
    FUN_8c0db244(a4, a5);
    return (FUN_8c0db62c(a4, a5));
}

int kmtex_ReloadPalettized8MM(int a4, int a5, int a6, Stk2 s)
{
    int stk[19];
    register int t0;
    register int t4;
    register int t5;
    register int t6;
    register int t24;
    register int t25;
    register int t26;

    stk[9] = s.w[0];
    stk[10] = s.w[1];
    t0 = kmtex_GetTextureLevel(a6, a6);
    if ((int)a6 <= (int)0x2) {
        *(unsigned int *)(((int)stk + 4)) = (((int)stk + 4) + 0x4);
        kmiCopyFromFrameBuffer((((int)stk + 4) + 0x4), (*(int *)((a4 + 0x1C))), 0x8);
        if (a6 == 1) {
            *(unsigned char *)(((((int)stk + 4) + 0x4) + 0x3)) = (*(signed char *)((a5 + 0x0)));
        } else {
            t4 = ((((int)stk + 4) + 0x4) + 0x4);
            t5 = a5;
            for (;;) {
                t6 = *(signed char *)((t5 + 0x0));
                t5 = (t5 + 0x1);
                *(unsigned char *)((t4 + 0x0)) = t6;
                t4 = (t4 + 0x1);
                if ((unsigned int)t4 >= (unsigned int)((((int)stk + 4) + 0x4) + 0x8)) {
                    break;
                }
            }
        }
        *(unsigned int *)(((int)stk + 4)) = (*(int *)((a4 + 0x1C)));
        FUN_8c2259ee((((int)stk + 4) + 0x4));
        FUN_8c2259ee(((((int)stk + 4) + 0x4) + 0x20));
        t24 = (*(int *)(((int)stk + 4)));
        t25 = (((int)stk + 4) + 0x4);
        t26 = 0x8;
    } else {
        t26 = *(int *)(((t0 << 2) + 0x8C2A648C));
        *(unsigned int *)(((int)stk + 4)) = a5;
        t24 = ((*(int *)(((t0 << 2) + 0x8C2A6460))) + (*(int *)((a4 + 0x1C))));
        t25 = a5;
    }
    kmiCopyToFrameBuffer(t24, t25, t26);
    return 0x0;
}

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

int FUN_8c29aa4a(int a4)
{
    int stk[2];

    *(int *)((int)stk + 0) = 0xFFFFFFFF;
    adxf_SetCmdHstry(0x5, 0x0, a4, 0xFFFFFFFF, 0xFFFFFFFF);
    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C2A81A8;
        FUN_8c299c96(0x0, 0x0, 0x0, 0x0, 0x8C2A81A8);
        return 0xFFFFFFFD;
    }
    if ((*(signed char *)((a4 + 0x1))) != 1) {
        if ((*(signed char *)((a4 + 0x1))) == 3) {
            *(unsigned char *)((a4 + 0x1)) = 0x1;
            return (*(int *)((a4 + 0x18)));
        }
        if ((*(int *)((a4 + 0x4))) == 0) {
            *(int *)((int)stk + 0) = 0x8C2A81D0;
            FUN_8c299c96(0x0, 0x0, 0x0, 0x0, 0x8C2A81D0);
            return 0xFFFFFFFF;
        }
        ADXCRS_Lock();
        ADXSTM_Stop((*(int *)((a4 + 0x4))));
        ADXSTM_GetCurOfst((*(int *)((a4 + 0x4))), ((int)stk + 4));
        *(unsigned int *)((a4 + 0x24)) = (*(int *)(((int)stk + 4)));
        adxf_CloseSjStm(a4);
        *(unsigned char *)((a4 + 0x1)) = 0x1;
        ADXCRS_Unlock();
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        adxf_SetCmdHstry(0x5, 0x1, a4, 0xFFFFFFFF, 0xFFFFFFFF);
        return (*(int *)((a4 + 0x18)));
    }
    return (*(int *)((a4 + 0x18)));
}

int ADXPD_ExecHndl(int a4)
{
    register int t0;
    register int t1;
    register int t3;

    if ((*(int *)((a4 + 0xC))) == 1) {
        *(unsigned int *)((a4 + 0xC)) = 0x2;
    }
    t0 = *(int *)((a4 + 0xC));
    t1 = t0;
    if (t0 == 2) {
        if ((*(int *)((a4 + 0x14))) == 1) {
            t0 = ADX_DecodeMonoFloat((*(int *)((a4 + 0x18))), (*(int *)((a4 + 0x1C))), (*(int *)((a4 + 0x20))), (a4 + 0x28), (((((struct o30_short *)(a4))->v))), ((*(short *)(((a4 + 0x30) + 0x2)))));
            *(unsigned int *)((a4 + 0x10)) = t0;
            t1 = t0;
        } else {
            *(volatile short *)(((a4 + 0x30) + 0x2));
            *(volatile short *)(((a4 + 0x30) + 0x0));
            t0 = ADX_DecodeSteFloat((*(int *)((a4 + 0x18))), (*(int *)((a4 + 0x1C))), (*(int *)((a4 + 0x20))), (a4 + 0x28), ((*(int *)((a4 + 0x24)))), ((a4 + 0x28) + 0x4));
            *(unsigned int *)((a4 + 0x10)) = t0;
            t3 = ((~(((~t0) + 0x1) & 0x1)) + 0x1);
            if ((int)t0 >= 0) {
                t3 = (t0 & 0x1);
            }
            t0 = t3;
            if (t3 == 1) {
                t0 = (FUN_8c29dacc());
            }
            t1 = t0;
        }
        *(unsigned int *)((a4 + 0xC)) = 0x3;
    }
    return t1;
}

int sdSysFinish(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t19;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t19 = 0xD000001;
    if (((((struct o0_int *)0x8C2AFD50)->v)) == 0) {
    } else {
        if (((((struct o4_int *)0x8C2AFD50)->v)) == 1) {
            sdDrvFinish(a4, a5, a6, a7);
        }
        sdArm7ResetKeep();
        sdSndMemClear();
        syChainDeleteHandler(((((struct o434_int *)(((((struct o0_int *)0x8C2AFD50)->v))))->v)));
        syG2DmaClose(((((struct o60_int *)(((((struct o0_int *)0x8C2AFD50)->v))))->v)));
        memset(((((struct o0_int *)0x8C2AFD50)->v)), 0xFF, 0x43C);
        (((struct o0_uint *)0x8C2AFD50)->v) = 0x0;
        (((struct o4_uint *)0x8C2AFD50)->v) = 0x0;
        t19 = 0x0;
    }
    if (t19 != 0) {
        sdSysErrTrap(0x8C2A5374, t19);
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    return t19;
}

int FUN_8c021408(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;

    t0 = _jtActionGet(0x222);
    t1 = 0x0;
    if (t0 != 0) {
        t2 = 0x0;
        if ((a4 & 0x80) != 0) {
            t1 = 0x0;
            if (!(63.5f > (float)((((struct o8C_int *)(t0))->v)))) {
                t1 = 0x80;
            }
            t2 = t1;
        }
        t1 = t2;
        if ((a4 & 0x40) != 0) {
            t4 = t2;
            if (!((float)((((struct o8C_int *)(t0))->v)) > -63.5f)) {
                t4 = (t2 | 0x40);
            }
            t1 = t4;
        }
        t2 = t1;
        if ((a4 & 0x20) != 0) {
            t4 = t1;
            if (!(63.5f > (float)((((struct o90_int *)(t0))->v)))) {
                t4 = (t1 | 0x20);
            }
            t2 = t4;
        }
        t1 = t2;
        if ((a4 & 0x10) != 0) {
            t4 = t2;
            if (!((float)((((struct o90_int *)(t0))->v)) > -63.5f)) {
                t4 = (t2 | 0x10);
            }
            t1 = t4;
        }
    }
    return t1;
}

int FUN_8c079198(int a4, int a5)
{
    int stk[10];
    register int t1;
    register int t4;
    register float t9;
    register float t10;
    register float t13;
    register int t16;

    t1 = *(int *)(((a5 + 0x2C) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)(((a5 + 0x2C) + 0x0)));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((a5 + 0x2C) + 0x8)));
    t4 = *(int *)(((a5 + 0x2C) + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = (*(int *)(((a5 + 0x2C) + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x4)) = t4;
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x8)) = (*(int *)(((a5 + 0x2C) + 0x8)));
    njSubVector(((int)stk + 0), (a4 + 0x6C));
    FUN_8c105520((a4 + 0x78), (((int)stk + 0) + 0xC));
    njSubVector((((int)stk + 0) + 0x18), (a5 + 0x44));
    t9 = FUN_8c104fbc(((int)stk + 0), (((int)stk + 0) + 0xC));
    if (!(0.0f > t9)) {
        t10 = FUN_8c104fbc(((int)stk + 0), (((int)stk + 0) + 0x18));
        t16 = 0x0;
        if (!(0.0f > t10)) {
            t16 = 0x2;
        }
    } else {
        t13 = FUN_8c104fbc(((int)stk + 0), (((int)stk + 0) + 0x18));
        t16 = 0x3;
        if (!(0.0f > t13)) {
            t16 = 0x1;
        }
    }
    return t16;
}

int FUN_8c0b424c(void)
{
    int stk[4];
    register int t1;
    register float u10;

    t1 = (((struct o4_int *)0x8C1CE5D0)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1CE5D0)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1CE5D0)->v));
    FUN_8c27c50c(0x8C2EB630);
    njCnkSetSimpleLightColor(1.0f, 1.0f, 1.0f);
    njCnkSetSimpleLight((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))), ((((struct o4_float *)(((int)stk + 0)))->v)), (*(float *)(((int)stk + 8))));
    njCnkSetSimpleLightIntensity(1.0f, 0.0f);
    u10 = *(float *)(((int)stk + 0));
    njCnkSetTinyLight(u10, ((((struct o4_float *)(((int)stk + 0)))->v)), u10);
    njCnkSetTinyLightIntensity(1.0f, 0.0f);
    njCnkSetTinyShade(0xFFFFFFFF, 0xFFFFFFFF);
    njCnkSetEasyLightColor(1.0f, 1.0f, 1.0f);
    njCnkSetEasyLight((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))), ((((struct o4_float *)(((int)stk + 0)))->v)), (*(float *)(((int)stk + 8))));
    njCnkSetEasyLightIntensity(1.0f, 0.0f);
    return (jtMotionSetLightVector(((int)stk + 0), 500.0f));
}

int FUN_8c0c4500(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, float f4, float f5, float f6)
{
    (((struct o24_float *)0x8C2FC998)->v) = f4;
    (((struct o14_uint *)0x8C2FC9F0)->v) = 0x1;
    (((struct o0_uint *)0x8C2FC998)->v) = a6;
    (((struct o4_uint *)0x8C2FC998)->v) = a4;
    (((struct o8_uint *)0x8C2FC998)->v) = a5;
    (((struct o28_float *)0x8C2FC998)->v) = f5;
    (((struct o2C_float *)0x8C2FC998)->v) = f6;
    (((struct oC_float *)0x8C2FC998)->v) = (float)(unsigned char)a7;
    (((struct o10_float *)0x8C2FC998)->v) = (float)(unsigned char)(unsigned char)((signed char)(a8 >> 0));
    (((struct o14_float *)0x8C2FC998)->v) = (float)(unsigned char)(unsigned char)((signed char)(a9 >> 0));
    (((struct o18_float *)0x8C2FC998)->v) = (float)(unsigned char)(unsigned char)((signed char)(a10 >> 0));
    (((struct o1C_float *)0x8C2FC998)->v) = (float)(unsigned char)(unsigned char)((signed char)(a11 >> 0));
    (((struct o20_float *)0x8C2FC998)->v) = (float)(unsigned char)(unsigned char)((signed char)(a12 >> 0));
    (((struct o18_uint *)0x8C2FC9F0)->v) = a13;
    (((struct o0_float *)0x8C2FC9F0)->v) = 0.0f;
    return 0x8C2FC9F0;
}

float FUN_8c0c8c48(int a4, int a5)
{
    register int t0;
    register int t1;
    register float u0;

    *(float *)((a5 + 0x0)) = 0.0f;
    (((struct o4_float *)(a5))->v) = 0.0f;
    (((struct o8_float *)(a5))->v) = 0.0f;
    t0 = (0x0 + a4);
    t1 = 0x0;
    for (;;) {
        njAddVector(a5, t0);
        t1 = (t1 + 0x1);
        t0 = (t0 + 0xC);
        if ((unsigned int)0x8 <= (unsigned int)t1) {
            break;
        }
    }
    *(float *)((a5 + 0x0)) = ((*(float *)((a5 + 0x0))) * 0.125f);
    (((struct o4_float *)(a5))->v) = (((((struct o4_float *)(a5))->v)) * 0.125f);
    (((struct o8_float *)(a5))->v) = (((((struct o8_float *)(a5))->v)) * 0.125f);
    (((struct oC_float *)(a5))->v) = 0.0f;
    t0 = (0x0 + a4);
    t1 = 0x0;
    for (;;) {
        u0 = FUN_8c104968(a5, t0);
        if (u0 > ((((struct oC_float *)(a5))->v))) {
            (((struct oC_float *)(a5))->v) = u0;
        }
        t1 = (t1 + 0x1);
        t0 = (t0 + 0xC);
        if ((unsigned int)0x8 <= (unsigned int)t1) {
            break;
        }
    }
    return u0;
}

int mwRnaDestroy(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t8;
    register int t10;
    register int t13;
    register int t6;
    register int t7;

    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C2A5948;
        return (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    }
    mwRnaLockCs(((int)stk + 4));
    if ((*(signed char *)((a4 + 0x1))) != 0) {
        mwRnaStop(a4);
    }
    *(unsigned char *)((a4 + 0x0)) = 0x0;
    t8 = 0x0;
    for (;;) {
        if ((int)t8 >= (int)(unsigned char)(*(signed char *)((a4 + 0x2)))) {
            break;
        }
        t7 = a4;
        t6 = t8;
        t7 = (t7 + 0x10);
        t6 = (t6 << 2);
        t6 = (t6 + t7);
        t8 = (t8 + 0x1);
        *(unsigned int *)((t6 + 0x0)) = 0x0;
    }
    t10 = *(int *)((a4 + 0x38));
    *(unsigned int *)(((int)stk + 8)) = t10;
    t13 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t10 + 0x0))) + 0xC)))))(t10, 0x0, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    memset(a4, 0x0, 0x90);
    return (mwRnaUnlockCs(((int)stk + 4)));
}

int mwlSbSetFx(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = 0xFFFFFF81;
    if ((int)a6 < (int)0xFFFFFFD6) {
    } else {
        t1 = 0x7F;
        if ((int)a6 >= 0) {
        } else {
            t2 = (int)((int)(a6 << 8) / (int)0x2D);
            t3 = t2;
            t1 = (t2 + 0x7F);
        }
        t2 = t3;
        t0 = t1;
    }
    t1 = t2;
    t2 = a4;
    t3 = 0x0;
    for (;;) {
        if ((int)t3 >= (int)(*(int *)((a4 + 0xC)))) {
            break;
        }
        t2 = (*(int *)((a4 + 0x30)));
        t1 = (thunk_sdPstmSetFxCh(t2, t3, a5, t0));
        t2 = t1;
        if (t2 != 0) {
            t1 = (mwRnaErrCallFunc(t2, 0x0, 0x0, 0x0, 0x8C2A5E4C));
        } else {
            t4 = t2;
        }
        t3 = (t3 + 0x1);
        t2 = t4;
    }
    (((struct o54_uint *)(a4))->v) = a5;
    (((struct o58_uint *)(a4))->v) = a6;
    return 0x58;
}

int mwSbSetVol(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0xFFFFFF81;
    if ((int)a5 <= (int)0xFFFFFC41) {
    } else {
        t1 = 0x7F;
        if ((int)a5 < 0) {
            t2 = (int)((int)(0x80 - ((a5 << 8) - a5)) / (int)0xFFFFFC41);
            t1 = (int)((int)((t2 << 8) - t2) / (int)0xA8);
            t2 = 0x7F;
            if ((int)t1 < (int)0x7F) {
                t2 = t1;
            }
            t1 = 0xFFFFFF81;
            if ((int)t2 > (int)0xFFFFFF81) {
                t1 = t2;
            }
        }
        t0 = t1;
    }
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)(*(int *)((a4 + 0xC)))) {
            (((struct o48_uint *)(a4))->v) = a5;
            return 0x48;
        }
        t2 = thunk_sdPstmSetVol((*(int *)((a4 + 0x30))), t1, t0, 0x0);
        if (t2 != 0) {
            break;
        }
        t1 = (t1 + 0x1);
    }
    return (mwRnaErrCallFunc(t2, 0x0, 0x0, 0x0, 0x8C2A5DEC));
}

float FUN_8c27a064(int a4, float f4)
{
    register int t1;
    int t4;
    register int t8;
    register float u12;
    register float u19;
    register float u21;
    register float u22;
    register float u23;
    register float u25;
    register int t2;
    register int t3;
    register int t5;
    register int t6;
    register int t7;
    register int t9;
    register float u10;
    register float u11;
    register int t29;
    register int t30;
    register int t31;

    t1 = 0x80;
    t4 = a4;
    t8 = (*(int *)0x8C35CE80);
    u12 = f4;
    for (;;) {
        if (t8 == 0) {
            break;
        }
        t8 = (t8 - 1);
        t9 = 0x8C35CE00;
        t7 = t8;
        t7 = (t7 << 2);
        t9 = (t9 + t7);
        t3 = 0x8C35CD60;
        t9 = (*(int *)((t9 + 0x0)));
        t4 = 0x28;
        t1 = 0x124;
        t9 = (t9 << 2);
        t6 = 0x8C330BEC;
        t9 = (t9 + t3);
        t9 = (*(int *)((t9 + 0x0)));
        t2 = (*(int *)((t9 + t1)));
        if ((t2 & t4) != 0) {
            t1 = 0x90;
            u11 = (*(float *)((a4 + 0x0)));
            u12 = (*(float *)((t9 + t1)));
            t1 = 0x4;
            t5 = 0x8C27D824;
            u12 = (u12 - u11);
            u11 = u12;
            u12 = (u12 * u11);
            u11 = (*(float *)((a4 + t1)));
            t1 = 0x94;
            u19 = *(float *)((t9 + t1));
            t1 = 0x8;
            u21 = (u19 - u11);
            u11 = (*(float *)((a4 + t1)));
            t1 = 0x98;
            u10 = u21;
            u22 = u12;
            u22 = u22 + u10 * u21;
            u12 = u22;
            u23 = *(float *)((t9 + t1));
            u10 = (u23 - u11);
            u25 = u12;
            u25 = u25 + u10 * ((u23 - u11));
            u12 = u25;
            u10 = (FUN_8c27d824(u12));
            t1 = 0x138;
            u12 = u10;
            u11 = (*(float *)((t9 + t1)));
            u11 = (u11 + f4);
            if (!(u11 > u12)) {
                t4 = 0x1;
            } else {
                t4 = 0x0;
            }
            t31 = 0x8C27D824;
        } else {
            t4 = 0x0;
            t29 = t2;
            t30 = t3;
            t31 = t5;
        }
        t1 = t7;
        t2 = t29;
        t3 = t30;
        t5 = t31;
        *(unsigned int *)((t6 + t1)) = t4;
    }
    return u10;
}

int FUN_8c27fcb2(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    *(unsigned int *)((a4 + 0x0)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x4)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x8)) = 0x0;
    *(unsigned int *)((a4 + 0xC)) = 0x0;
    *(unsigned int *)((a4 + 0x14)) = 0x0;
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    *(unsigned int *)((a4 + 0x1C)) = 0x0;
    *(unsigned int *)((a4 + 0x20)) = 0x0;
    *(unsigned int *)((a4 + 0x24)) = 0x0;
    *(unsigned int *)((a4 + 0x28)) = 0x0;
    *(unsigned int *)((a4 + 0x2C)) = 0x0;
    *(unsigned int *)((a4 + 0x30)) = 0x0;
    *(unsigned int *)((a4 + 0x34)) = 0x0;
    *(unsigned int *)((a4 + 0x10)) = 0x0;
    (((struct o40_ushort *)(a4))->v) = 0x0;
    t1 = (int)((unsigned int)(a4 - ((((struct o0_int *)0x8C2AF1B0)->v))) / (unsigned int)0x44);
    t2 = *(int *)0x8C32FE94;
    t3 = 0x8C010134;
    if (((int)t2 > 0) && (t0 = *(int *)0x8C32FE94, t1 == (t0 - 1))) {
        t4 = t1;
        t5 = (t0 - 1);
        t0 = t2;
        for (;;) {
            t6 = *(int *)0x8C32FE94;
            if ((int)t6 > 0) {
                t4 = (*(int *)0x8C32FE94);
                t5 = 0x8C2AF1B0;
                t4 = (t4 - 1);
                t0 = t4;
                t4 = (t4 << 2);
                t4 = (t4 << 2);
                t7 = *(int *)((t5 + 0x0));
                t4 = (t4 + t0);
                t4 = (t4 << 2);
                t4 = (*(int *)((t7 + t4)));
                if (t4 != -1) {
                    t2 = t7; break;
                }
                t0 = (*(int *)0x8C32FE94);
                t0 = (t0 - 1);
                *(unsigned int *)0x8C32FE94 = t0;
                continue;
            }
            t2 = t6; break;
        }
        t0 = t4;
        t3 = t2;
    } else {
        t0 = t1;
    }
    t1 = t0;
    t0 = t3;
    t2 = 0x0;
    for (;;) {
        if ((unsigned int)t2 >= (unsigned int)((((struct o4_int *)0x8C2AF1B0)->v))) {
            break;
        }
        t1 = t2;
        t1 = (t1 << 2);
        t1 = (t1 << 2);
        t0 = ((((struct o0_int *)0x8C2AF1B0)->v));
        t1 = (t1 + t2);
        t1 = (t1 << 2);
        t1 = (*(int *)((t0 + t1)));
        if (t1 != -1) {
            t2 = (t2 + 0x1);
            continue;
        }
        break;
    }
    *(unsigned int *)0x8C2AF2D8 = t2;
    return t1;
}

int ADX_DecodeInfoAiff(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13)
{
    int stk[8];
    register int t2;
    register int t3;
    register int t10;
    register int t11;
    register int t12;

    *(unsigned int *)(((int)stk + 20)) = a4;
    *(unsigned int *)(((int)stk + 24)) = a6;
    *(unsigned int *)(((int)stk + 28)) = a7;
    if ((int)a5 < (int)0x1000) {
        *(unsigned short *)(((*(int *)(((int)stk + 24))) + 0x0)) = 0x0;
        return 0xFFFFFFFF;
    }
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0xC);
    t2 = adxb_DecodeInfoAiffSub((*(int *)(((int)stk + 20))), (((int)stk + 0) + 0x4), (((int)stk + 0) + 0x8), (((int)stk + 0) + 0xC), (((int)stk + 4) + 0xC));
    if (t2 != 0) {
        t3 = *(int *)(((int)stk + 20));
        *(unsigned short *)(((*(int *)(((int)stk + 24))) + 0x0)) = (t2 - t3);
        if ((int)(short)(t2 - t3) <= 0) {
            return 0xFFFFFFFF;
        }
        *(unsigned int *)((a11 + 0x0)) = (*(int *)(((int)stk + 4)));
        *(unsigned char *)((a10 + 0x0)) = (*(int *)(((int)stk + 8)));
        *(unsigned char *)((a8 + 0x0)) = (*(int *)(((int)stk + 12)));
        *(unsigned int *)((a12 + 0x0)) = (*(int *)(((int)stk + 16)));
        *(unsigned char *)(((*(int *)(((int)stk + 28))) + 0x0)) = 0xFFFFFFFF;
        t10 = *(signed char *)((a10 + 0x0));
        t11 = *(signed char *)((a8 + 0x0));
        t12 = ((short)t10 * (short)t11);
        if ((int)((short)t10 * (short)t11) < 0) {
            t12 = (((short)t10 * (short)t11) + 0x7);
        }
        *(unsigned char *)((a9 + 0x0)) = (((t12 >> 1) >> 1) >> 1);
        *(unsigned int *)((a13 + 0x0)) = 0x1;
        return 0x0;
    }
    return 0xFFFFFFFF;
}

int FUN_8c058484(int a4)
{
    register int t0;
    register float u0;

    u0 = jtStageGetCameraDistance((a4 + 0x74));
    FUN_8c27a9f8();
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
    FUN_8c104670(1.0f, 1.0f, ((((struct o8C_float *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    t0 = (((struct o9C_int *)(a4))->v);
    if (t0 != 0) {
        FUN_8c0b7334(t0, (a4 + 0xA0), (*(int *)((a4 + 0x4))));
    }
    FUN_8c27a8a0();
    t0 = 0x8C058554;
    if (2500.0f > u0) {
        t0 = (FUN_8c0b3e84(a4, 0x8C0585A4, 0x8C058568, 0x8C0585A0, 0x5C));
    }
    return t0;
}

int FUN_8c059a04(int a4)
{
    FUN_8c05a6c0();
    FUN_8c05dd2c();
    FUN_8c05dba0();
    FUN_8c05da80();
    FUN_8c069a1c();
    FUN_8c0697ac();
    FUN_8c0698e4();
    FUN_8c0de1a4();
    FUN_8c09b53c();
    FUN_8c0ab014(a4);
    FUN_8c05a0e8();
    FUN_8c05a4dc();
    FUN_8c069ab8();
    FUN_8c069c38();
    FUN_8c069d80();
    FUN_8c06b208();
    FUN_8c05da04();
    FUN_8c069bc4();
    FUN_8c06be94();
    FUN_8c0cab4c();
    FUN_8c0d12a4();
    FUN_8c0d1358();
    return (FUN_8c0db008());
}

int FUN_8c059910(int a4, int a5, int a6, int a7)
{
    FUN_8c05a694();
    FUN_8c05dd00();
    FUN_8c05db74();
    FUN_8c05da54();
    FUN_8c0699f0();
    FUN_8c069780();
    FUN_8c0698b8();
    FUN_8c0de15c();
    FUN_8c09b4f4();
    FUN_8c0aafe8(a4);
    FUN_8c05a0e8();
    FUN_8c05a4dc();
    FUN_8c069ab8();
    FUN_8c069c38();
    FUN_8c069d80();
    FUN_8c06b208();
    FUN_8c05da04();
    FUN_8c069bc4();
    FUN_8c06be94();
    FUN_8c0cab4c();
    FUN_8c0d12a4();
    FUN_8c0d1358();
    return (FUN_8c0db008());
}

int FUN_8c0b291c(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t1;
    register int t22;
    int t2;
    register int t43;
    int t12;

    t1 = *(int *)((((((struct o158_int *)(a4))->v)) + 0x0));
    if ((t1 == 0) && (t2 = (((struct o14C_int *)(a4))->v), t2 != 0)) {
        *(unsigned int *)0x8C2CBA78 = (sdShotStop((*(int *)((t2 + 0x0)))));
        *(unsigned int *)((((((struct o14C_int *)(a4))->v)) + 0x4)) = 0x0;
        (((struct o14C_uint *)(a4))->v) = 0x0;
        t43 = 0x14C;
    } else {
        if ((t1 == 1) && (t12 = (((struct o150_int *)(a4))->v), t12 != 0)) {
            *(unsigned int *)0x8C2CBA78 = (sdMidiStop((*(int *)((t12 + 0x0)))));
            *(unsigned int *)0x8C2CBA78 = (sdMidiContinue((*(int *)((((((struct o150_int *)(a4))->v)) + 0x0)))));
            *(unsigned int *)((((((struct o150_int *)(a4))->v)) + 0x4)) = 0x0;
            (((struct o150_uint *)(a4))->v) = 0x0;
            t43 = 0x150;
        } else {
            t43 = t1;
            if (t1 == 2) {
                t22 = (((struct o154_int *)(a4))->v);
                t43 = t22;
                if (t22 != 0) {
                    ADXT_Stop((*(int *)((t22 + 0x0))), a5, a6, a7);
                    ADXT_Pause((*(int *)((((((struct o154_int *)(a4))->v)) + 0x0))), 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8));
                    *(unsigned int *)((((((struct o154_int *)(a4))->v)) + 0x8)) = 0x0;
                    (((struct o154_uint *)(a4))->v) = 0x0;
                    t43 = 0x154;
                }
            }
        }
    }
    return t43;
}

int jtSndLibSetSoundMode(int a4)
{
    int stk[1];
    register int t0;
    register int t22;
    register int t7;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = _jtActionGet(0x297);
    t22 = t0;
    if (t0 != 0) {
        if ((*(int *)(((int)stk + 0))) == -1) {
            (((struct o0_uint *)0x8C2CBA74)->v) = (syCfgGetSoundMode(((int)stk + 0)));
        }
        t7 = *(int *)(((int)stk + 0));
        if (t7 == 1) {
            (((struct o4_uint *)0x8C2CBA74)->v) = (sdSndSetPanMode(0x0));
            (((struct o4_uint *)0x8C2CBA74)->v) = (sdSndSetMasterVol(0xE));
            syCfgSetSoundMode(0x1);
            (((struct oAC_uint *)(t0))->v) = 0x0;
            (((struct oB0_uint *)(t0))->v) = 0xE;
            *(unsigned char *)0x8C110690 = 0x1;
            t22 = 0x35C;
        } else {
            t22 = t7;
            if (t7 == 0) {
                (((struct o4_uint *)0x8C2CBA74)->v) = (sdSndSetPanMode(0x1));
                (((struct o4_uint *)0x8C2CBA74)->v) = (sdSndSetMasterVol(0xF));
                syCfgSetSoundMode(0x0);
                (((struct oAC_uint *)(t0))->v) = 0x1;
                (((struct oB0_uint *)(t0))->v) = 0xF;
                *(unsigned char *)0x8C110690 = 0x0;
                t22 = 0x35C;
            }
        }
    }
    return t22;
}

int FUN_8c0c6538(int a4, int a5, int a6, float f4, float f5, float f6)
{
    int stk[13];
    register int t2;

    t2 = *(int *)(((((a5 << 1) + a5) << 2) + (*(int *)((a4 + 0x0)))));
    (((struct o20_ushort *)(((int)stk + 0)))->v) = (*(int *)((t2 + 0x10)));
    (((struct o22_ushort *)(((int)stk + 0)))->v) = (*(int *)((t2 + 0x14)));
    *(unsigned int *)(((int)stk + 24)) = a4;
    (((struct o24_ushort *)(((int)stk + 0)))->v) = 0x0;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x20);
    (((struct o26_ushort *)(((int)stk + 0)))->v) = 0x0;
    *(unsigned int *)(((int)stk + 20)) = 0x0;
    (((struct o28_ushort *)(((int)stk + 0)))->v) = 0x0;
    (((struct oC_float *)(((int)stk + 0)))->v) = 1.0f;
    (((struct o2A_ushort *)(((int)stk + 0)))->v) = 0x0;
    (((struct o10_float *)(((int)stk + 0)))->v) = 1.0f;
    (((struct o2C_ushort *)(((int)stk + 0)))->v) = 0x100;
    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = f4;
    (((struct o2E_ushort *)(((int)stk + 0)))->v) = 0x100;
    (((struct o4_float *)(((int)stk + 0)))->v) = f5;
    (((struct o30_ushort *)(((int)stk + 0)))->v) = a5;
    (((struct o32_ushort *)(((int)stk + 0)))->v) = 0x0;
    return (late_DrawSprite2D(((int)stk + 0), 0x0, (((unsigned int)a6 >> 1) << 1), f6));
}

int FUN_8c0c5014(int a4, int a5)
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
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;

    t0 = *(int *)((a5 + 0x4));
    if ((int)t0 > 0) {
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            t4 = *(int *)((a5 + 0x0));
            t5 = a5;
            t6 = a4;
            t7 = a5;
            t8 = 0x0;
            t9 = 0x0;
            t10 = 0x0;
            for (;;) {
                if ((int)(*(int *)(((t4 + t1) + 0x8))) <= (int)t9) {
                    break;
                }
                t11 = (*(int *)(((t4 + t1) + 0x4)));
                t11 = (t11 + t8);
                t5 = (*(int *)((t11 + 0x8)));
                t5 = (t5 + t10);
                t10 = t5;
                if (t5 == (*(int *)(((t4 + t1) + 0xC)))) {
                    t6 = a4;
                    t7 = (int)(*(float *)((t11 + 0x0)));
                    thunk_FUN_8c0c50c0(t6, t7, (int)((((struct o4_float *)(t11))->v)), (*(int *)(((t4 + t1) + 0x0))));
                } else {
                    t12 = t5;
                    t13 = t11;
                    t14 = t6;
                    t15 = t7;
                }
                t8 = (t8 + 0x10);
                t5 = t12;
                t11 = t13;
                t6 = t14;
                t7 = t15;
                t9 = (t9 + 0x1);
            }
            t5 = FUN_8c0c5294((t4 + t1));
            t6 = *(int *)(((t4 + t1) + 0xC));
            *(unsigned int *)(((t4 + t1) + 0xC)) = (t6 + 0x1);
            t3 = t5;
            if ((int)(t6 + 0x1) > (int)t5) {
                *(unsigned int *)(((t4 + t1) + 0xC)) = 0x0;
                t3 = 0x0;
            }
            t2 = (t2 + 0x1);
            t1 = (t1 + 0x10);
            if ((int)t0 <= (int)t2) {
                break;
            }
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c0db510(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    (((struct o0_uint *)0x8C2FE5C0)->v) = 0x0;
    t1 = 0x0;
    t2 = 0x0;
    for (;;) {
        *(unsigned int *)((t2 + 0x8C2FE5E4)) = 0x0;
        t1 = (t1 + 0x2);
        *(unsigned int *)(((t2 + 0x8C2FE5E4) + 0x4)) = 0x0;
        t3 = (t2 + 0x8C2FE5E4);
        t2 = (t2 + 0x8);
        if ((unsigned int)0x66 <= (unsigned int)t1) {
            break;
        }
    }
    (((struct o4_uint *)0x8C2FE5C0)->v) = a5;
    if (a5 != 0) {
        t1 = t3;
        t2 = 0x0;
        t3 = 0x0;
        for (;;) {
            t4 = (((struct o4_int *)0x8C2FE5C0)->v);
            t5 = *(int *)((t4 + t2));
            if (t5 != 0) {
                t6 = t2;
                t7 = t4;
                t4 = t5;
                for (;;) {
                    t5 = (*(int *)((t4 + 0x0)));
                    if (t5 == 0) {
                        break;
                    }
                    t6 = 0x8C0DB4C4;
                    t6 = (FUN_8c0db4c4((*(int *)((t5 + 0x10)))));
                    t1 = 0x8C110334;
                    t7 = 0x37A;
                    t4 = (t4 + 0x4);
                    t7 = (t7 + t1);
                    t6 = (*(signed char *)((t7 + t6)));
                    t6 = (unsigned char)t6;
                    t0 = ((int)((unsigned int)((int)((unsigned int)t0 - (unsigned int)t0)) - (((t6 == 0)) ? 1u : 0u)));
                    t0 = (t0 + 0x1);
                    *(unsigned int *)((t5 + 0x14)) = t0;
                }
            }
            t3 = (t3 + 0x1);
            t2 = (t2 + 0x4);
            if ((unsigned int)0x6 <= (unsigned int)t3) {
                break;
            }
        }
    }
    (((struct oC_uint *)0x8C2FE5C0)->v) = 0x0;
    (((struct o10_uint *)0x8C2FE5C0)->v) = 0x0;
    (((struct o14_uint *)0x8C2FE5C0)->v) = 0x0;
    (((struct o18_uint *)0x8C2FE5C0)->v) = 0x0;
    (((struct o1C_uint *)0x8C2FE5C0)->v) = 0x0;
    (((struct o20_uint *)0x8C2FE5C0)->v) = 0x0;
    (((struct o8_uint *)0x8C2FE5C0)->v) = 0x0;
    return 0x8C2FE5C8;
}

float FUN_8c24cc06(int a4, int a5, int a6, int a7, int a8, float f4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;

    u0 = (f4 * f4);
    u1 = (f4 * f4);
    u2 = (u1 * (1.0f + 1.0f));
    u3 = (f4 * u0);
    u4 = (f4 * u0);
    u5 = (f4 * f4);
    u6 = (f4 * 0.5f);
    u7 = (u4 * 1.5f);
    u8 = (u4 * 1.5f);
    u4 = (u5 * 2.5f);
    u5 = (f4 * u0);
    u0 = (f4 * f4);
    u9 = (u1 * (1.0f + 1.0f));
    u1 = (((u2 - f4) - u3) * 0.5f);
    u10 = ((*(float *)((a5 + 0x0))) * ((u8 - u4) + 1.0f));
    u10 = u10 + u1 * (*(float *)((a4 + 0x0)));
    u1 = u10;
    u1 = u1 + (((u6 - u7) + u9)) * (*(float *)((a6 + 0x0)));
    u10 = ((u5 - u0) * 0.5f);
    u11 = u1;
    u11 = u11 + u10 * (*(float *)((a7 + 0x0)));
    *(float *)((a8 + 0x0)) = u11;
    u1 = (((u2 - f4) - u3) * 0.5f);
    u10 = (((((struct o4_float *)(a5))->v)) * ((u8 - u4) + 1.0f));
    u10 = u10 + u1 * ((((struct o4_float *)(a4))->v));
    u1 = u10;
    u1 = u1 + (((u6 - u7) + u9)) * ((((struct o4_float *)(a6))->v));
    u10 = ((u5 - u0) * 0.5f);
    u11 = u1;
    u11 = u11 + u10 * ((((struct o4_float *)(a7))->v));
    (((struct o4_float *)(a8))->v) = u11;
    u1 = (((u2 - f4) - u3) * 0.5f);
    u2 = (((((struct o8_float *)(a5))->v)) * ((u8 - u4) + 1.0f));
    u2 = u2 + u1 * ((((struct o8_float *)(a4))->v));
    u1 = u2;
    u1 = u1 + (((u6 - u7) + u9)) * ((((struct o8_float *)(a6))->v));
    u2 = ((u5 - u0) * 0.5f);
    u3 = u1;
    u3 = u3 + u2 * ((((struct o8_float *)(a7))->v));
    (((struct o8_float *)(a8))->v) = u3;
    return ((u5 - u0) * 0.5f);
}

float njRotateY(int a4, int a5)
{
    register float u0;
    register float u1;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u11;
    register float u12;
    register float u13;
    float u2[4];
    float u3[4];
    float u4[16];
    float u10[16];
    float u19[16];
    float u20[4];
    float u21[4];
    float u22[16];

    if (a4 == 0) {
        u0 = iaFscaS(a5);
        u1 = iaFscaC(a5);
        u2[0] = u1;
        u2[1] = 0.0f;
        u2[2] = (-u0);
        u2[3] = 0.0f;
        _builtin_ftrv(u2, u2);
        u3[0] = u0;
        u3[1] = 0.0f;
        u3[2] = u1;
        u3[3] = 0.0f;
        _builtin_ftrv(u3, u3);
        _builtin_st_ext((float (*)[4])u4);
        u4[0] = u2[0];
        u4[1] = u2[1];
        u4[2] = u2[2];
        u4[3] = u2[3];
        u4[8] = u3[0];
        u4[9] = u3[1];
        u4[10] = u3[2];
        u4[11] = u3[3];
        _builtin_ld_ext((float (*)[4])u4);
        return u2[0];
    }
    u0 = iaFscaS(a5);
    u1 = iaFscaC(a5);
    _builtin_st_ext((float (*)[4])u10);
    u5 = *(float *)((a4 + 0x0));
    u6 = (((struct o4_float *)(a4))->v);
    u7 = (((struct o4_float *)((a4 + 0x4)))->v);
    u8 = (((struct o4_float *)(((a4 + 0x4) + 0x4)))->v);
    u9 = (((struct o10_float *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u11 = (((struct o4_float *)((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x10)))->v);
    u12 = (((struct o4_float *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x10) + 0x4)))->v);
    u13 = (((struct o4_float *)((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x10) + 0x4) + 0x4)))->v);
    _builtin_st_ext((float (*)[4])u19);
    u19[0] = u5;
    u19[1] = u6;
    u19[2] = u7;
    u19[3] = u8;
    u19[4] = u10[4];
    u19[5] = u10[5];
    u19[6] = u10[6];
    u19[7] = u10[7];
    u19[8] = u9;
    u19[9] = u11;
    u19[10] = u12;
    u19[11] = u13;
    u19[12] = u10[12];
    u19[13] = u10[13];
    u19[14] = u10[14];
    u19[15] = u10[15];
    _builtin_ld_ext((float (*)[4])u19);
    u20[0] = u1;
    u20[1] = 0.0f;
    u20[2] = (-u0);
    u20[3] = 0.0f;
    _builtin_ftrv(u20, u20);
    u21[0] = u0;
    u21[1] = 0.0f;
    u21[2] = u1;
    u21[3] = 0.0f;
    _builtin_ftrv(u21, u21);
    *(float *)((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x10) + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) + 0x0)) = u21[3];
    *(float *)(((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x10) + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) + 0x0)) = u21[2];
    *(float *)((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x10) + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u21[1];
    *(float *)(((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x10) + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u21[0];
    *(float *)(((((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x10) + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 16) - 0x4) + 0x0)) = u20[3];
    *(float *)((((((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x10) + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 16) - 0x4) - 0x4) + 0x0)) = u20[2];
    *(float *)(((((((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x10) + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 16) - 0x4) - 0x4) - 0x4) + 0x0)) = u20[1];
    *(float *)((((((((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x10) + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 16) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u20[0];
    _builtin_st_ext((float (*)[4])u22);
    u22[0] = u10[0];
    u22[1] = u10[1];
    u22[2] = u10[2];
    u22[3] = u10[3];
    u22[8] = u10[8];
    u22[9] = u10[9];
    u22[10] = u10[10];
    u22[11] = u10[11];
    _builtin_ld_ext((float (*)[4])u22);
    return u20[0];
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
        memset((0x210 + t2), 0x0, 0xB68);
        memset((0x104 + t2), 0x0, 0x100);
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

int FUN_8c098174(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = (((struct o76_short *)(a4))->v);
    if ((unsigned short)t0 != 0) {
        if ((unsigned short)t0 != 1) {
            t1 = (unsigned short)t0;
            if ((unsigned short)t0 != 2) {
            } else {
                t0 = (((struct o6C_int *)(a4))->v);
                t2 = (((struct o7C_int *)(a4))->v);
                (((struct o70_float *)(t0))->v) = (((((struct o70_float *)(t0))->v)) + ((((struct o30_float *)(t2))->v)));
                t1 = (t2 + 0x30);
            }
            t0 = t1;
        } else {
            t1 = (((struct o78_int *)(a4))->v);
            (((struct o78_uint *)(a4))->v) = (t1 + 0x1);
            t2 = *(int *)((((((struct o7C_int *)(a4))->v)) + 0x1C));
            t3 = t2;
            if ((unsigned int)(t1 + 0x1) >= (unsigned int)t2) {
                t1 = (((struct oE8_int *)(((((struct o6C_int *)(a4))->v))))->v);
                if (t1 != 0) {
                    t2 = t1;
                    for (;;) {
                        *(unsigned int *)((t2 + 0x3C)) = ((*(int *)((t2 + 0x3C))) | 0x10);
                        t2 = (t2 + 0x5C);
                        t2 = (*(int *)((t2 + 0x0)));
                        if (t2 == 0) {
                            break;
                        }
                    }
                }
                (((struct o76_ushort *)(a4))->v) = (((((struct o76_short *)(a4))->v)) + 0x1);
                t3 = 0x76;
            }
            t0 = t3;
        }
        t1 = t0;
    } else {
        t0 = FUN_8c098ba8(a4, 0x20000);
        t2 = t0;
        if (t0 == 0) {
            (((struct o76_ushort *)(a4))->v) = (((((struct o76_short *)(a4))->v)) + 0x1);
            t0 = (((struct o78_int *)(a4))->v);
            (((struct o78_uint *)(a4))->v) = (t0 + 0x1);
            t3 = *(int *)((((((struct o7C_int *)(a4))->v)) + 0x1C));
            t4 = t3;
            if ((unsigned int)(t0 + 0x1) >= (unsigned int)t3) {
                t0 = (((struct oE8_int *)(((((struct o6C_int *)(a4))->v))))->v);
                if (t0 != 0) {
                    t3 = t0;
                    for (;;) {
                        *(unsigned int *)((t3 + 0x3C)) = ((*(int *)((t3 + 0x3C))) | 0x10);
                        t3 = (t3 + 0x5C);
                        t3 = (*(int *)((t3 + 0x0)));
                        if (t3 == 0) {
                            break;
                        }
                    }
                }
                (((struct o76_ushort *)(a4))->v) = (((((struct o76_short *)(a4))->v)) + 0x1);
                t4 = 0x76;
            }
            t2 = t4;
        }
        t1 = t2;
    }
    return t1;
}

int FUN_8c0bb770(int a4, int a5, int a6)
{
    int stk[6];
    register int t0;
    register int t5;
    register int t6;
    register int t9;
    register int t15;
    register int t18;
    register int t19;
    register int t22;
    register int t28;
    register int t42;

    t0 = *(int *)((a6 + 0x0));
    if (((*(int *)((t0 + 0x0))) & 0x10) != 0) {
        t5 = *(int *)((a6 + 0x4));
        t6 = *(int *)((a6 + 0x8));
        t9 = *(int *)((t0 + 0x8));
        FUN_8c105454((((int)stk + 0) + 0xC), ((((t5 << 1) + t5) << 1) + t9), ((((t6 << 1) + t6) << 1) + t9), ((((struct oC_float *)(a6))->v)));
        t42 = (FUN_8c27bdb0((((int)stk + 0) + 0xC), 0x0));
    } else {
        t15 = *(int *)((a5 + 0x0));
        if (((*(int *)((t15 + 0x0))) & 0x10) != 0) {
            t18 = *(int *)((a5 + 0x8));
            t19 = *(int *)((a5 + 0x4));
            t22 = *(int *)((t15 + 0x8));
            FUN_8c105454(((int)stk + 0), ((((t19 << 1) + t19) << 1) + t22), ((((t18 << 1) + t18) << 1) + t22), ((((struct oC_float *)(a5))->v)));
            t42 = (FUN_8c27bdb0(((int)stk + 0), 0x0));
        } else {
            t28 = *(int *)((a4 + 0x0));
            t42 = (t28 & 0x2);
            if ((t28 & 0x2) == 0) {
                t42 = (FUN_8c27bdb0((a4 + 0x14), 0x0));
            }
        }
    }
    return t42;
}

int FUN_8c0c3658(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    register int t0;
    register int t1;
    register int t2;

    (((struct o34_uint *)0x8C2E4ACC)->v) = a4;
    (((struct o0_uint *)0x8C2E4ACC)->v) = a5;
    (((struct o2C_uint *)0x8C2E4ACC)->v) = a6;
    (((struct o20_uint *)0x8C2E4ACC)->v) = a8;
    (((struct o8_uint *)0x8C2E4ACC)->v) = (*(int *)((a9 + 0x0)));
    (((struct oC_uint *)0x8C2E4ACC)->v) = (*(int *)((a9 + 0x4)));
    (((struct o10_uint *)0x8C2E4ACC)->v) = (*(int *)((a9 + 0x8)));
    (((struct o14_uint *)0x8C2E4ACC)->v) = (*(int *)((a9 + 0xC)));
    (((struct o18_uint *)0x8C2E4ACC)->v) = (*(int *)((a9 + 0x10)));
    (((struct o1C_uint *)0x8C2E4ACC)->v) = (*(int *)((a9 + 0x14)));
    (((struct o28_uint *)0x8C2E4ACC)->v) = a10;
    (((struct o24_uint *)0x8C2E4ACC)->v) = 0xFFFFFFFF;
    FUN_8c0ddc4c(a7);
    (((struct o30_uint *)0x8C2E4ACC)->v) = 0x1;
    t0 = 0x0;
    t1 = 0x0;
    t2 = 0x0;
    for (;;) {
        t0 = (t0 + (*(int *)((t2 + 0x8C2E4AD4))));
        if ((unsigned int)t0 <= (unsigned int)a10) {
            t1 = (t1 + 0x1);
            t2 = (t2 + 0x4);
            if ((unsigned int)0x6 <= (unsigned int)t1) {
                break;
            }
            continue;
        }
        break;
    }
    t2 = *(int *)(((t1 << 2) + 0x8C2E4AD4));
    (((struct o0_uint *)0x8C2E4BC4)->v) = (a10 - (t0 - t2));
    (((struct o4_uint *)0x8C2E4BC4)->v) = (t1 + 0x1);
    (((struct o0_uint *)0x8C2FCA10)->v) = (a10 - (t0 - t2));
    (((struct o4_uint *)0x8C2FCA10)->v) = (t1 + 0x1);
    return 0x8C2FCA14;
}

int FUN_8c0db00c(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;
    register float u2;

    t0 = _jtActionGet(0x1A);
    t1 = _jtActionGet(0x5A);
    t2 = t1;
    if (t0 != 0) {
        t3 = *(int *)(((a5 + 0x4) + 0x0));
        u0 = (float)t3;
        if (0.0f > (float)t3) {
            u0 = ((float)t3 + 4.2949673e+09f);
        }
        t3 = *(int *)(((a5 + 0x4) + 0x4));
        u1 = (float)t3;
        if (0.0f > (float)t3) {
            u1 = ((float)t3 + 4.2949673e+09f);
        }
        t3 = *(int *)(((a5 + 0x4) + 0x8));
        u2 = (float)t3;
        if (0.0f > (float)t3) {
            u2 = ((float)t3 + 4.2949673e+09f);
        }
        t3 = *(int *)(((a5 + 0x4) + 0xC));
        if (t1 == 0) {
            t1 = FUN_8c04980c(t0);
            t0 = t1;
            if (t1 != 0) {
                t0 = (FUN_8c049f28(t3, u0, u1, u2));
            }
            t1 = t0;
        } else {
            t1 = (FUN_8c049f28(t3, u0, u1, u2));
        }
        t2 = t1;
    }
    return t2;
}

float FUN_8c0f8f18(int a4, int a5, float f4)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    u0 = FUN_8c013708(f4);
    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)((t0 + 0x0));
    u1 = (float)(int)u0;
    if ((t1 != 0) && ((unsigned int)((int)u0 + 0x1) < (unsigned int)(*(int *)((t0 + 0xC))))) {
        u2 = ((*(float *)((((t1 + 0x14) + (((int)u0 << 2) << 2)) + 0x0))) * (f4 - (float)(int)u0));
        *(float *)((a5 + 0x0)) = ((((*(float *)((((t1 + 0x4) + (((int)u0 << 2) << 2)) + 0x0))) * (1.0f - (f4 - (float)(int)u0)))) + u2);
        u2 = ((*(float *)((((t1 + 0x18) + (((int)u0 << 2) << 2)) + 0x0))) * (f4 - (float)(int)u0));
        (((struct o4_float *)(a5))->v) = ((((*(float *)((((t1 + 0x8) + (((int)u0 << 2) << 2)) + 0x0))) * (1.0f - (f4 - (float)(int)u0)))) + u2);
        u2 = *(float *)((((t1 + 0x1C) + (((int)u0 << 2) << 2)) + 0x0));
        u3 = (u2 * (f4 - (float)(int)u0));
        (((struct o8_float *)(a5))->v) = ((((*(float *)((((t1 + 0xC) + (((int)u0 << 2) << 2)) + 0x0))) * (1.0f - (f4 - (float)(int)u0)))) + u3);
        u1 = (u2 * (f4 - (float)(int)u0));
    }
    return u1;
}

float FUN_8c0f905c(int a4, int a5, float f4)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    u0 = FUN_8c013708(f4);
    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)((t0 + 0x8));
    u1 = (float)(int)u0;
    if ((t1 != 0) && ((unsigned int)((int)u0 + 0x1) < (unsigned int)(*(int *)((t0 + 0x14))))) {
        u2 = ((*(float *)((((t1 + 0x14) + (((int)u0 << 2) << 2)) + 0x0))) * (f4 - (float)(int)u0));
        *(float *)((a5 + 0x0)) = ((((*(float *)((((t1 + 0x4) + (((int)u0 << 2) << 2)) + 0x0))) * (1.0f - (f4 - (float)(int)u0)))) + u2);
        u2 = ((*(float *)((((t1 + 0x18) + (((int)u0 << 2) << 2)) + 0x0))) * (f4 - (float)(int)u0));
        (((struct o4_float *)(a5))->v) = ((((*(float *)((((t1 + 0x8) + (((int)u0 << 2) << 2)) + 0x0))) * (1.0f - (f4 - (float)(int)u0)))) + u2);
        u2 = *(float *)((((t1 + 0x1C) + (((int)u0 << 2) << 2)) + 0x0));
        u3 = (u2 * (f4 - (float)(int)u0));
        (((struct o8_float *)(a5))->v) = ((((*(float *)((((t1 + 0xC) + (((int)u0 << 2) << 2)) + 0x0))) * (1.0f - (f4 - (float)(int)u0)))) + u3);
        u1 = (u2 * (f4 - (float)(int)u0));
    }
    return u1;
}

int kmSetBackGroundRenderState(int a4)
{
    (((struct o18_uint *)0x8C32F67C)->v) = ((((((int)(((((struct o70_float *)(a4))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o74_float *)(a4))->v)) * 255.0f) << 16)) | ((int)(((((struct o78_float *)(a4))->v)) * 255.0f) << 8)) | (int)(((((struct o7C_float *)(a4))->v)) * 255.0f));
    (((struct o1C_uint *)0x8C32F67C)->v) = ((((((int)(((((struct o80_float *)(a4))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o84_float *)(a4))->v)) * 255.0f) << 16)) | ((int)(((((struct o88_float *)(a4))->v)) * 255.0f) << 8)) | (int)(((((struct o8C_float *)(a4))->v)) * 255.0f));
    (((struct o0_uint *)0x8C32F67C)->v) = ((((struct o94_int *)(a4))->v));
    (((struct o4_uint *)0x8C32F67C)->v) = ((((struct o98_int *)(a4))->v));
    (((struct o8_uint *)0x8C32F67C)->v) = ((((struct o9C_int *)(a4))->v));
    return 0x0;
}
