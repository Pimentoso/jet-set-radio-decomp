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


int kmSetBackGroundRenderState(int a4)
{
    (((struct o18_uint *)0x8C32F67C)->v) = ((((((int)(((((struct o70_float *)(a4))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o74_float *)(a4))->v)) * 255.0f) << 16)) | ((int)(((((struct o78_float *)(a4))->v)) * 255.0f) << 8)) | (int)(((((struct o7C_float *)(a4))->v)) * 255.0f));
    (((struct o1C_uint *)0x8C32F67C)->v) = ((((((int)(((((struct o80_float *)(a4))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o84_float *)(a4))->v)) * 255.0f) << 16)) | ((int)(((((struct o88_float *)(a4))->v)) * 255.0f) << 8)) | (int)(((((struct o8C_float *)(a4))->v)) * 255.0f));
    (((struct o0_uint *)0x8C32F67C)->v) = ((((struct o94_int *)(a4))->v));
    (((struct o4_uint *)0x8C32F67C)->v) = ((((struct o98_int *)(a4))->v));
    (((struct o8_uint *)0x8C32F67C)->v) = ((((struct o9C_int *)(a4))->v));
    return 0x0;
}
