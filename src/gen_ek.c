/* Straight-line functions with calls and guards (batch gen_ek): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10B0_uint { char p[0x10B0]; unsigned int v; };
struct o10B4_int { char p[0x10B4]; int v; };
struct o10B4_uint { char p[0x10B4]; unsigned int v; };
struct o10B8_int { char p[0x10B8]; int v; };
struct o10B8_uint { char p[0x10B8]; unsigned int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o10C0_int { char p[0x10C0]; int v; };
struct o10C0_uint { char p[0x10C0]; unsigned int v; };
struct o10D0_int { char p[0x10D0]; int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o110_float { char p[0x110]; float v; };
struct o114_float { char p[0x114]; float v; };
struct o118_float { char p[0x118]; float v; };
struct o11C_float { char p[0x11C]; float v; };
struct o120_float { char p[0x120]; float v; };
struct o124_float { char p[0x124]; float v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o12C_uint { char p[0x12C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o250_int { char p[0x250]; int v; };
struct o250_uint { char p[0x250]; unsigned int v; };
struct o254_float { char p[0x254]; float v; };
struct o258_float { char p[0x258]; float v; };
struct o25C_float { char p[0x25C]; float v; };
struct o260_float { char p[0x260]; float v; };
struct o260_uint { char p[0x260]; unsigned int v; };
struct o264_float { char p[0x264]; float v; };
struct o268_float { char p[0x268]; float v; };
struct o26C_int { char p[0x26C]; int v; };
struct o270_int { char p[0x270]; int v; };
struct o278_int { char p[0x278]; int v; };
struct o27C_int { char p[0x27C]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o2A8_uint { char p[0x2A8]; unsigned int v; };
struct o2AC_int { char p[0x2AC]; int v; };
struct o2AC_uint { char p[0x2AC]; unsigned int v; };
struct o2B0_int { char p[0x2B0]; int v; };
struct o2B0_uint { char p[0x2B0]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2DC_int { char p[0x2DC]; int v; };
struct o2E0_int { char p[0x2E0]; int v; };
struct o2E4_int { char p[0x2E4]; int v; };
struct o2F4_int { char p[0x2F4]; int v; };
struct o2F8_int { char p[0x2F8]; int v; };
struct o3C_short { char p[0x3C]; short v; };
struct o3C_ushort { char p[0x3C]; unsigned short v; };
struct o3E_ushort { char p[0x3E]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o40_ushort { char p[0x40]; unsigned short v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_ushort { char p[0x60]; unsigned short v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_ushort { char p[0x68]; unsigned short v; };
struct o6A_ushort { char p[0x6A]; unsigned short v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_uchar { char p[0x6C]; unsigned char v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6D_uchar { char p[0x6D]; unsigned char v; };
struct o70_float { char p[0x70]; float v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o72_uchar { char p[0x72]; unsigned char v; };
struct o74_float { char p[0x74]; float v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o844_float { char p[0x844]; float v; };
struct o84C_float { char p[0x84C]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uchar { char p[0x98]; unsigned char v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oEC_int { char p[0xEC]; int v; };
struct oF0_float { char p[0xF0]; float v; };
struct oFAC_int { char p[0xFAC]; int v; };
struct oFB0_int { char p[0xFB0]; int v; };
struct oFB0_uint { char p[0xFB0]; unsigned int v; };
struct oFC0_int { char p[0xFC0]; int v; };
struct oFC0_uint { char p[0xFC0]; unsigned int v; };
struct oFCC_uint { char p[0xFCC]; unsigned int v; };
struct oFD8_uint { char p[0xFD8]; unsigned int v; };
struct oFDC_uint { char p[0xFDC]; unsigned int v; };
int ADXSJD_Create(int, int, int);
int EnemyLibCalcAngle(int, int, int);
int EnemyLibSubAngle(int, int);
float FUN_8c013668(float);
float FUN_8c013708(float);
int FUN_8c013e94(int, int);
int FUN_8c03e1b8(int, int, int);
int FUN_8c03e1f0(int, int);
int FUN_8c03e240(int);
int FUN_8c060b3c(void);
int FUN_8c065eb8(int);
int FUN_8c06e4b0(int);
int FUN_8c0b6400(int, int, int, int);
int FUN_8c0b659c(int, int);
int FUN_8c0b6724(int, int, int, float);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b9110(void);
int FUN_8c0be358(int, int, int, int, int);
float FUN_8c104968(int, int);
int FUN_8c104f1c(int, int, int);
float FUN_8c104fbc(int, int);
int FUN_8c105520(int, int);
int FUN_8c229c68(int, int, int, int);
int FUN_8c236c9a(int);
float FUN_8c272f90(int);
float FUN_8c276548(float);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27c894(int);
float FUN_8c27cc70(int);
int FUN_8c2890f6(void);
int FUN_8c28a9e6(int);
int FUN_8c29c1be(int, int, int, int);
int FUN_8c29dbe4(int, int, int);
int SJRBF_Create(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern int _builtin_tas(char *);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
#pragma inline_asm(iaOcbp)
static void iaOcbp(void *p)
{
    .DATA.W H'04A3
}
int jtArcTan(float, float);
int jtStageGetStageObjectID(int, int);
int kdDevGetStorageInfo(int, int);
int kdGetDevice(int);
int kdGetDeviceInfo(int);
int kdGetStatus(int);
int kdIsChanged(int);
int kdRecognizeChanged(int);
int kdSetBlockWrite(int, int, int, int, int, int, int);
int kdSetGetLastError(int, int, int, int, int);
int kdSetGetMediaInfo(int, int, int);
int kmiDefaultInterruptHandler(int);
int kmiDiscardRenderPipeline(int, int, int, int);
int kmiFBControl(int, int, int, int);
int kmiFBfree(int);
int kmiResetBoard(void);
int kmiSetTAEnvironment(int, int, int, int, int);
int kmiTXalloc(int, int);
int kmiVQFBfree(int);
int kmiVQalloc(int);
int kmiWriteDispModeRegisters(void);
int kmiWriteRegister(int, int);
int kmytex_FBAllocEntry(void);
int kmytex_FBDeQueueEntry(int, int, int);
int kmytex_FBEnQueueTop(int, int, int);
int memset(int, int, int);
int mpdrv_dpf(int, ...);
extern int njCnkEasyDrawMotion();
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightColor(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njControl3D(int);
float njDistanceL2PL(int, int, int);
float njDistanceP2PL(int, int, int);
int njInitView(int);
int njPopMatrix(int);
int njPushMatrix(int);
int njScale(int, float, float, float);
int njSetMatrix(int, int);
int njSetView(int);
int njTranslate(int, float, float, float);
int njUnitVector(int);
int thunk_mwRnaCreate(int, int, int);
int vmsfb_sleep(void);
int vmsio_ismount(int);
int kmChangeDisplayFilterMode(int a4, int a5, int a6, int a7);
int vmsio_block_write(int a4, int a5, int a6);
int FUN_8c0bbd78(int a4, int a5, int a6, int a7, int a8, float f4, float f5, float f6);
float FUN_8c08b04c(int a4, float f4);
int kmCreateCombinedTextureSurface(int a4, int a5, int a6, int a7, int a8);
int vmsio_get_media_info(int a4, int a5, int a6, int a7);
int FUN_8c222d92(int a4, int a5, int a6, int a7);
int FUN_8c037f30(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4);
void syIntInit(int a4, int a5);
int FUN_8c29bfec(int a4, int a5, int a6);
int FUN_8c0202cc(int a4, int a5);
int FUN_8c06086c(int a4, int a5, int a6, int a7, float f4, float f5);
int FUN_8c0b4e94(int a4, int a5, int a6, int a7);
int mpdrv_frame_send(int a4, int a5, int a6);
int FUN_8c03de40(int a4, int a5, int a6, int a7, int a8);

int kmChangeDisplayFilterMode(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t1;
    register int t3;
    register int t5;
    register int t8;
    register int t11;
    register int t30;
    register int t31;
    register int t32;
    register int t34;
    register int t49;
    register int t55;
    register int t17;

    *(unsigned int *)(((int)stk + 16)) = a4;
    *(unsigned int *)(((int)stk + 20)) = a5;
    t1 = (((struct o4_int *)0x8C2A6284)->v);
    *(unsigned int *)(((((int)stk + 16) + 0x8) + 0x0)) = ((((struct o0_int *)0x8C2A6284)->v));
    *(unsigned int *)(((((int)stk + 16) + 0x8) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C2A6284)->v);
    *(unsigned int *)(((((int)stk + 16) + 0x8) + 0x8)) = ((((struct o8_int *)0x8C2A6284)->v));
    *(unsigned int *)(((((int)stk + 16) + 0x8) + 0xC)) = t3;
    t5 = (((struct o14_int *)0x8C2A6284)->v);
    *(unsigned int *)(((((int)stk + 16) + 0x8) + 0x10)) = ((((struct o10_int *)0x8C2A6284)->v));
    *(unsigned int *)(((((int)stk + 16) + 0x8) + 0x14)) = t5;
    kmiDiscardRenderPipeline(a4, a5, a6, a7);
    t8 = 0x0;
    if ((*(int *)(((int)stk + 20))) != 0) {
        t8 = 0x1;
    }
    t11 = 0x0;
    if ((*(int *)(((int)stk + 16))) != 0) {
        t11 = 0x1;
    }
    (((struct o8_uint *)0x8C32F4FC)->v) = t11;
    (((struct oC_uint *)0x8C32F4FC)->v) = t8;
    t30 = 0x280;
    t31 = 0x1E0;
    t32 = 0x0;
    if (((((struct o0_int *)0x8C32F4FC)->v)) == 1) {
    } else {
        t32 = 0x0;
        if (((((((struct o0_int *)0x8C32F4FC)->v)) & 0x1) != 1) && ((t17 = (((struct o0_int *)0x8C32F4FC)->v), (t17 & 44) != 0) && (0x1 != 0))) {
            t32 = 0x1;
        }
        t30 = 0x140;
        if ((((((struct o0_int *)0x8C32F4FC)->v)) & 16) != 0) {
            t30 = 0x280;
        }
        t31 = 0xF0;
        if ((((((struct o0_int *)0x8C32F4FC)->v)) & 32) != 0) {
            t31 = 0x1E0;
        }
    }
    t34 = *(int *)0x8C32F84C;
    for (;;) {
        if (t34 != (*(int *)0x8C32F84C)) {
            break;
        }
    }
    *(int *)((int)stk + 12) = (t8);
    *(int *)((int)stk + 8) = (t11);
    kmiFBControl(t30, t31, ((((struct o4_int *)0x8C32F4FC)->v)), t32);
    kmiWriteDispModeRegisters();
    kmiWriteRegister(0x44, (((((struct o20_int *)0x8C32F784)->v)) & 0xFFFFFFFE));
    kmiWriteRegister(0xE8, (*(int *)0x8C32F7E0));
    kmiWriteRegister(0x44, ((((struct o20_int *)0x8C32F784)->v)));
    kmiResetBoard();
    *(int *)((int)stk + 4) = 0x0;
    t49 = ((((struct o0_int *)0x8C32F544)->v));
    *(int *)((int)stk + 0) = t49;
    kmiSetTAEnvironment(((unsigned int)((((struct o4_int *)0x8C32F544)->v)) >> 7), ((unsigned int)((((struct o8_int *)0x8C32F544)->v)) >> 7), ((unsigned int)((((struct oC_int *)0x8C32F544)->v)) >> 7), ((unsigned int)((((struct o10_int *)0x8C32F544)->v)) >> 7), t49);
    (((struct o0_uint *)0x8C32F784)->v) = 0x1;
    t55 = *(int *)0x8C32F84C;
    for (;;) {
        if (t55 != (*(int *)0x8C32F84C)) {
            break;
        }
    }
    return 0x0;
}

int vmsio_block_write(int a4, int a5, int a6)
{
    int stk[11];

    register int R1;
    register int R2;
    register int R3;
    register int R7;
    register float F0;
    register float F3;
    register float F15;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    v0_1 = a4;
    v0_0 = a5;
    v0_2 = a6;
    *(unsigned int *)(((int)stk + 20)) = v0_1;
    *(unsigned int *)(((int)stk + 12)) = v0_2;
    *(unsigned int *)(((int)stk + 32)) = (((*(int *)(((int)stk + 20))) * 0x148) + 0x8C3407F8);
    v0_1 = (vmsio_ismount((*(int *)(((int)stk + 20))))) != 0;
    v0_2 = (0x8C287FC2);
    v0_2 = (0x8C28826E);
    v0_2 = (0x8C290EB6);
    v0_0 = (v0_0);
    if (v0_1) goto L_8C291260;
    vmsfb_sleep();
    L_8C2913C2:;
    v0_3 = (0xFFFFFF01);
    L_8C2913C4:;
    return v0_3;
    L_8C291260:;
    v0_1 = *(int *)((((*(int *)(((int)stk + 20))) << 2) + 0x8C2A7D00));
    kdGetDevice(v0_1);
    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 12)));
    *(unsigned int *)(((int)stk + 12)) = ((((struct o48_int *)((*(int *)(((*(int *)(((int)stk + 32))) + 0x1C)))))->v));
    *(unsigned int *)(((int)stk + 40)) = 0x0;
    v0_1 = (v0_1);
    v0_2 = (0x0);
    L_8C291300:;
    if (((int)(*(int *)(((int)stk + 40))) < (int)((((struct o40_int *)((*(int *)(((*(int *)(((int)stk + 32))) + 0x1C)))))->v)))) goto L_8C291284;
    L_8C29130E:;
    v0_3 = (kdIsChanged(v0_1)) != 0;
    if (v0_3) goto L_8C291356;
    v0_3 = v0_0;
    *(int *)((int)stk + 8) = v0_3;
    v0_4 = kdSetGetLastError(v0_1, 0x2, 0x0, v0_2, v0_3);
    v0_3 = (v0_4);
    if (((int)v0_4 >= 0)) goto L_8C291334;
    vmsfb_sleep();
    goto L_8C29130E;
    L_8C291334:;
    v0_3 = (kdGetStatus(v0_1)) != 0;
    if (v0_3) goto L_8C291346;
    vmsfb_sleep();
    goto L_8C291334;
    L_8C291346:;
    *(unsigned int *)(((int)stk + 16)) = (kdGetDevice(v0_1));
    v0_3 = (kdIsChanged(v0_1)) == 0;
    if (!(v0_3)) goto L_8C291356;
    v0_3 = *(int *)0x8C2AF428;
    *(unsigned int *)(((int)stk + 12)) = v0_3;
    if ((v0_3 == 0)) goto L_8C291394;
    v0_3 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((int)stk + 12)))))((*(int *)(((int)stk + 20))), v0_0, (((int)stk + 12) + 0xC), (((int)stk + 12) + 0x10), *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24))) != 0;
    if (v0_3) goto L_8C2913A0;
    goto L_8C291394;
    L_8C291356:;
    v0_3 = (0xFFFFFF30);
    goto L_8C2913C4;
    L_8C291394:;
    *(unsigned char *)(((int)stk + 24)) = (*(signed char *)(((*(int *)(((int)stk + 16))) + 0x4)));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)(((*(int *)(((int)stk + 16))) + 0xC)));
    L_8C2913A0:;
    v0_4 = *(signed char *)(((int)stk + 24));
    v0_3 = ((unsigned char)v0_4);
    if (((unsigned char)v0_4 == 7)) goto L_8C2913B8;
    if ((v0_3 == 0xFC)) goto L_8C29130E;
    if ((v0_3 == 0xFB)) goto L_8C2913BC;
    goto L_8C2913C2;
    L_8C2913BC:;
    v0_3 = (0xFFFFFF40);
    goto L_8C2913C4;
    L_8C2913B8:;
    v0_3 = (0x0);
    goto L_8C2913C4;
    L_8C291284:;
    v0_3 = (kdIsChanged(v0_1)) != 0;
    if (v0_3) goto L_8C291356;
    v0_3 = ((int)((int)(*(int *)(((int)stk + 12))) / (int)0x4));
    *(int *)((int)stk + 8) = v0_3;
    v0_4 = (*(int *)(((int)stk + 16)));
    *(int *)((int)stk + 4) = v0_4;
    v0_5 = v0_0;
    *(int *)((int)stk + 0) = v0_5;
    v0_4 = kdSetBlockWrite(v0_1, 0x2, 0x0, v0_2, v0_5, v0_4, v0_3);
    v0_3 = (v0_4);
    if (((int)v0_4 >= 0)) goto L_8C2912BA;
    vmsfb_sleep();
    goto L_8C291284;
    L_8C2912BA:;
    v0_3 = (kdGetStatus(v0_1)) != 0;
    if (v0_3) goto L_8C2912CC;
    vmsfb_sleep();
    goto L_8C2912BA;
    L_8C2912CC:;
    *(unsigned int *)(((int)stk + 36)) = (kdGetDevice(v0_1));
    v0_3 = (kdIsChanged(v0_1)) != 0;
    if (v0_3) goto L_8C291356;
    v0_4 = *(signed char *)(((*(int *)(((int)stk + 36))) + 0x4));
    v0_3 = ((unsigned char)v0_4);
    if (((unsigned char)v0_4 == 7)) goto L_8C2912F0;
    if ((v0_3 == 0xFC)) goto L_8C291284;
    goto L_8C2913C2;
    L_8C2912F0:;
    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + (*(int *)(((int)stk + 12))));
    *(unsigned int *)(((int)stk + 40)) = ((*(int *)(((int)stk + 40))) + 0x1);
    v0_2 = ((v0_2 + 0x1));
    goto L_8C291300;
}

int FUN_8c0bbd78(int a4, int a5, int a6, int a7, int a8, float f4, float f5, float f6)
{
    int stk[22];
    register int t1;
    register float t2;
    register float t3;
    register float t4;
    register float t6;
    register float u8;
    register float t15;
    register float t16;
    register float t17;
    register float t19;
    register float u21;
    register float t28;
    register float u30;
    register float t33;
    register float u35;
    register int t39;
    register float t43;
    register float u45;
    register float t48;
    register float u50;
    register int t53;
    register int t54;
    register int t56;
    register int t61;
    register int t62;
    register int t69;

    t1 = *(int *)((((unsigned short)(*(short *)((a7 + 0x0))) << 2) + 0x8C1CE624));
    if (f6 == 0.0f) {
        t2 = FUN_8c276548(f4);
        if (t2 > 0.0f) {
            t3 = FUN_8c013708(f4);
            t4 = FUN_8c013668(f4);
            *(int *)((int)stk + 0) = a7;
            t69 = (((int (*)(int, int, int, int, int, float, float, float))(FUN_8c0bbd78))(a4, a5, a6, a7, a7, t3, t4, t2));
        } else {
            t6 = FUN_8c013708(f4);
            u8 = t6;
            if (t6 > 2.14748365e+09f) {
                u8 = (t6 + -4.2949673e+09f);
            }
            *(int *)((int)stk + 0) = (int)u8;
            t69 = (FUN_8c0be358(a4, a5, a6, a7, (int)u8));
        }
    } else {
        if (f6 == 1.0f) {
            t15 = FUN_8c276548(f5);
            if (t15 > 0.0f) {
                t16 = FUN_8c013708(f5);
                t17 = FUN_8c013668(f5);
                *(int *)((int)stk + 0) = a8;
                t69 = (((int (*)(int, int, int, int, int, float, float, float))(FUN_8c0bbd78))(a4, a5, a6, a8, a8, t16, t17, t15));
            } else {
                t19 = FUN_8c013708(f5);
                u21 = t19;
                if (t19 > 2.14748365e+09f) {
                    u21 = (t19 + -4.2949673e+09f);
                }
                *(int *)((int)stk + 0) = (int)u21;
                t69 = (FUN_8c0be358(a4, a5, a6, a8, (int)u21));
            }
        } else {
            t28 = FUN_8c013708(f4);
            u30 = t28;
            if (t28 > 2.14748365e+09f) {
                u30 = (t28 + -4.2949673e+09f);
            }
            t33 = FUN_8c013668(f4);
            u35 = t33;
            if (t33 > 2.14748365e+09f) {
                u35 = (t33 + -4.2949673e+09f);
            }
            t39 = (int)u35;
            if ((unsigned int)(int)u35 >= (unsigned int)(unsigned short)(*(short *)((a7 + 0x2)))) {
                t39 = 0x0;
            }
            *(unsigned int *)(((int)stk + 28)) = (*(int *)((a7 + 0x4)));
            *(unsigned int *)(((int)stk + 32)) = (int)u30;
            *(unsigned int *)(((int)stk + 36)) = t39;
            *(float *)(((int)stk + 40)) = (FUN_8c276548(f4));
            t43 = FUN_8c013708(f5);
            u45 = t43;
            if (t43 > 2.14748365e+09f) {
                u45 = (t43 + -4.2949673e+09f);
            }
            t48 = FUN_8c013668(f5);
            u50 = t48;
            if (t48 > 2.14748365e+09f) {
                u50 = (t48 + -4.2949673e+09f);
            }
            t53 = *(short *)((a8 + 0x2));
            t54 = (int)u45;
            if ((unsigned int)(int)u45 >= (unsigned int)(unsigned short)t53) {
                t54 = 0x0;
            }
            t56 = (int)u50;
            if ((unsigned int)(int)u50 >= (unsigned int)(unsigned short)t53) {
                t56 = 0x0;
            }
            *(unsigned int *)(((int)stk + 8)) = (*(int *)((a8 + 0x4)));
            *(unsigned int *)(((int)stk + 12)) = t54;
            *(unsigned int *)(((int)stk + 16)) = t56;
            *(float *)(((int)stk + 20)) = (FUN_8c276548(f5));
            *(unsigned int *)(((int)stk + 4)) = (*(int *)((a5 + 0x4)));
            t61 = *(int *)(((t1 << 2) + 0x8C1CE72C));
            *(int *)((int)stk + 0) = (((int)stk + 4) + 0x4);
            t62 = ((int (*)(int, int, int, int, int, float))(t61))(a4, (((int)stk + 0) + 0x4), a6, (((int)stk + 0) + 0x1C), (((int)stk + 4) + 0x4), f6);
            t69 = 0x1;
        }
    }
    return t69;
}

float FUN_8c08b04c(int a4, float f4)
{
    int stk[4];

    register int R1;
    register int R3;
    register int R5;
    register int R6;
    register float F2;
    register float F3;
    register float F5;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    v0_0 = a4;
    w0_0 = f4;
    w0_3 = (((struct o90_float *)(v0_0))->v);
    v0_0 = (v0_0);
    w0_1 = (w0_3);
    w0_2 = (0.0f);
    if ((w0_3 != 0.0f)) goto L_8C08B07C;
    w0_3 = (((struct o94_float *)(v0_0))->v);
    v0_2 = ((v0_0 + 0x94));
    w0_1 = (w0_3);
    if ((w0_3 != w0_2)) goto L_8C08B07C;
    L_8C08B214:;
    return w0_1;
    L_8C08B07C:;
    v0_1 = (((struct o98_int *)(v0_0))->v);
    v0_2 = ((v0_1 & 0x1));
    if (((v0_1 & 0x1) == 0)) goto L_8C08B08A;
    goto L_8C08B214;
    L_8C08B08A:;
    v0_3 = (((struct oEC_int *)(v0_0))->v);
    v0_2 = (0xEC);
    v0_1 = (v0_3);
    if ((v0_3 == 0)) goto L_8C08B168;
    v0_3 = *(int *)((v0_1 + 0xC));
    *(unsigned int *)((v0_0 + v0_2)) = 0x0;
    (((struct o78_float *)(v0_0))->v) = (*(float *)((v0_3 + 0x0)));
    (((struct o80_float *)(v0_0))->v) = ((((struct o8_float *)(v0_3))->v));
    v0_4 = (FUN_8c06e4b0((unsigned short)(*(short *)((v0_1 + 0x0))))) == 0;
    v0_2 = (v0_3);
    if (v0_4) goto L_8C08B168;
    FUN_8c105520((v0_0 + 0x84), ((int)stk + 0));
    (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
    w0_2 = (((struct o18_float *)(v0_2))->v);
    w0_1 = (((struct o20_float *)(v0_2))->v);
    (((struct o78_float *)(v0_0))->v) = ((*(float *)((v0_2 + 0x0))) + ((w0_2 * 3.0f)));
    (((struct o7C_float *)(v0_0))->v) = ((((struct o4_float *)(v0_2))->v));
    (((struct o80_float *)(v0_0))->v) = (((((struct o8_float *)(v0_2))->v)) + ((w0_1 * 3.0f)));
    w0_3 = (((struct o8_float *)(((int)stk + 0)))->v);
    w0_1 = (w0_1);
    w0_2 = (w0_2);
    F5 = (w0_3);
    if ((w0_3 != 0.0f)) goto L_8C08B118;
    v0_2 = (0x0);
    L_8C08B122:;
    v0_3 = (v0_2);
    if ((w0_1 != 0.0f)) goto L_8C08B12E;
    v0_2 = (0x0);
    L_8C08B138:;
    v0_3 = (int)(EnemyLibSubAngle(v0_2, v0_3)) < 0;
    if (v0_3) goto L_8C08B14A;
    v0_2 = ((v0_2 + 0x4000));
    L_8C08B14E:;
    (((struct o88_uint *)(v0_0))->v) = v0_2;
    if ((v0_1 == 0)) goto L_8C08B168;
    L_8C08B156:;
    v0_2 = (FUN_8c06e4b0((unsigned short)(*(short *)((v0_1 + 0x0))))) == 0;
    if (v0_2) goto L_8C08B168;
    v0_2 = *(int *)((v0_1 + 0x10));
    v0_1 = (v0_2);
    if ((v0_2 != 0)) goto L_8C08B156;
    L_8C08B168:;
    if ((v0_1 == 0)) goto L_8C08B1D0;
    (((struct o7C_float *)(v0_0))->v) = ((((struct o4_float *)((*(int *)((v0_1 + 0xC)))))->v));
    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (((((struct o78_float *)(v0_0))->v)) - ((((struct o6C_float *)(v0_0))->v)));
    (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct o80_float *)(v0_0))->v)) - ((((struct o74_float *)(v0_0))->v)));
    EnemyLibCalcAngle((v0_0 + 0x84), ((int)stk + 0), 0x71C);
    w0_0 = (((struct o70_float *)(v0_0))->v);
    w0_2 = (((struct o7C_float *)(v0_0))->v);
    (((struct o94_float *)(v0_0))->v) = (w0_2 - w0_0);
    w0_1 = (w0_0);
    w0_2 = ((w0_2 - w0_0));
    L_8C08B1FC:;
    (((struct o84_uint *)(v0_0))->v) = 0x0;
    v0_1 = *(int *)(((v0_0 + 0x78) + 0x4));
    (((struct o6C_uint *)(v0_0))->v) = ((((struct o78_int *)(v0_0))->v));
    *(unsigned int *)(((v0_0 + 0x6C) + 0x4)) = v0_1;
    v0_1 = *(int *)(((v0_0 + 0x78) + 0x8));
    *(unsigned int *)(((v0_0 + 0x6C) + 0x8)) = v0_1;
    v0_2 = (v0_1);
    goto L_8C08B214;
    L_8C08B1D0:;
    v0_2 = ((v0_0 + 0x94));
    w0_1 = (0.0f);
    if ((!(((((struct o94_float *)(v0_0))->v)) > 0.0f))) goto L_8C08B1E0;
    *(float *)((v0_2 + 0x0)) = w0_1;
    L_8C08B1E0:;
    (((struct o94_float *)(v0_0))->v) = (((((struct o94_float *)(v0_0))->v)) - 0.25f);
    w0_0 = (((struct o94_float *)(v0_0))->v);
    v0_1 = ((v0_0 + 0x94));
    w0_1 = (-2.5f);
    w0_2 = (w0_0);
    if ((!(-2.5f > w0_0))) goto L_8C08B1FC;
    *(float *)((v0_1 + 0x0)) = w0_1;
    goto L_8C08B1FC;
    L_8C08B14A:;
    v0_2 = ((v0_2 - 0x4000));
    goto L_8C08B14E;
    L_8C08B12E:;
    v0_2 = ((jtArcTan(w0_2, w0_1)));
    goto L_8C08B138;
    L_8C08B118:;
    v0_2 = ((jtArcTan((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))), F5)));
    goto L_8C08B122;
}

int kmCreateCombinedTextureSurface(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = FUN_8c229c68(a4, a6, a7, a8);
    t1 = t0;
    if (t0 != 0) {
    } else {
        *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
        *(unsigned int *)((a5 + 0x4)) = (*(int *)((a4 + 0x4)));
        *(unsigned int *)((a5 + 0x8)) = (*(int *)((a4 + 0x8)));
        *(unsigned int *)((a5 + 0xC)) = (*(int *)((a4 + 0xC)));
        *(unsigned int *)((a5 + 0x10)) = (*(int *)((a4 + 0x10)));
        *(unsigned int *)((a5 + 0x14)) = (*(int *)((a4 + 0x14)));
        *(unsigned int *)((a5 + 0x18)) = (*(int *)((a4 + 0x18)));
        if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
            t0 = kmiVQalloc(a4);
            if (t0 != 3) {
                t2 = kmiVQalloc(a5);
                if (t2 == 3) {
                    kmiVQFBfree(a4);
                    kmiDefaultInterruptHandler(0x3);
                }
                t3 = t2;
            } else {
                kmiDefaultInterruptHandler(0x3);
                t3 = t0;
            }
            t0 = t3;
        } else {
            t2 = kmiTXalloc((*(int *)((a4 + 0x14))), a4);
            if (t2 == 3) {
                kmiDefaultInterruptHandler(0x3);
                t3 = t2;
            } else {
                t2 = kmiTXalloc((*(int *)((a5 + 0x14))), a5);
                if (t2 == 3) {
                    kmiFBfree((*(int *)((a4 + 0x1C))));
                    kmiDefaultInterruptHandler(0x3);
                }
                t3 = t2;
            }
            t0 = t3;
        }
        t1 = t0;
    }
    return t1;
}

int vmsio_get_media_info(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t0;
    register int t2;
    register int t11;
    register int t13;
    register int t15;
    register int t16;
    register int t19;
    register int t20;
    register int t53;
    register int t54;
    register int t67;
    register int t63;

    t0 = *(int *)(((a4 << 2) + 0x8C2A7D00));
    *(unsigned int *)(((int)stk + 0)) = (kdGetDevice(t0));
    t2 = kdGetDeviceInfo(t0);
    if ((*(signed char *)(((*(int *)(((int)stk + 0))) + 0x0))) == 0) {
        vmsfb_sleep();
        t67 = 0xFFFFFF01;
    } else {
        if (((*(int *)((t2 + 0x0))) & 2) == 0) {
            vmsfb_sleep();
            t63 = 0xFFFFFF01;
        } else {
            kdRecognizeChanged(t0);
            for (;;) {
                for (;;) {
                    kdGetDevice(t0);
                    t11 = kdSetGetMediaInfo(t0, 0x2, 0x0);
                    if ((int)t11 < 0) {
                        vmsfb_sleep();
                        continue;
                    }
                    break;
                }
                for (;;) {
                    t13 = kdGetStatus(t0);
                    if (t13 == 0) {
                        vmsfb_sleep();
                        continue;
                    }
                    break;
                }
                t15 = kdGetDevice(t0);
                t16 = kdIsChanged(t0);
                if (t16 != 0) {
                    break;
                }
                t19 = *(signed char *)((t15 + 0x4));
                t20 = *(int *)((t15 + 0x8));
                if ((unsigned char)t19 != 8) {
                    if ((unsigned char)t19 != 0xFC) {
                        return 0xFFFFFF01;
                    }
                    continue;
                }
                *(unsigned int *)((a5 + 0x0)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))((t20 + 0x8), 0x0, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x4)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))((t20 + 0x8), 0x2, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x8)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))((t20 + 0x8), 0x4, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0xC)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))((t20 + 0x8), 0x6, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x10)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))((t20 + 0x8), 0x8, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x14)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))((t20 + 0x8), 0xA, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x18)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))((t20 + 0x8), 0xC, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x1C)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))((t20 + 0x8), 0x10, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x20)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))((t20 + 0x8), 0x12, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x34)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))((t20 + 0x8), 0x14, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x38)) = 0x80;
                *(unsigned int *)((a5 + 0x24)) = (unsigned char)(*(signed char *)(((t20 + 0x8) + 0xE)));
                *(unsigned int *)((a5 + 0x28)) = (unsigned char)(*(signed char *)(((t20 + 0x8) + 0xF)));
                *(unsigned int *)((a5 + 0x2C)) = 0x1FF;
                t53 = kdGetDeviceInfo(t0);
                t54 = kdDevGetStorageInfo((((int)stk + 0) + 0x4), t53);
                if ((int)t54 >= 0) {
                    *(unsigned int *)((a5 + 0x3C)) = (unsigned short)(*(short *)(((int)stk + 10)));
                    (((struct o40_uint *)(a5))->v) = (unsigned short)(*(short *)(((int)stk + 8)));
                    (((struct o44_uint *)(a5))->v) = ((int)((int)0x200 / (int)(unsigned short)(*(short *)(((int)stk + 10)))));
                    (((struct o48_uint *)(a5))->v) = ((int)((int)0x200 / (int)(unsigned short)(*(short *)(((int)stk + 8)))));
                    return 0x0;
                }
                vmsfb_sleep();
                return 0xFFFFFF01;
            }
            vmsfb_sleep();
            t63 = 0xFFFFFF30;
        }
        t67 = t63;
    }
    return t67;
}

int FUN_8c222d92(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = ((~(((~a5) + 0x1) & 0x1F)) + 0x1);
    if ((int)a5 >= 0) {
        t0 = (a5 & 0x1F);
    }
    t1 = a5;
    if (t0 != 0) {
        t1 = (a5 + (0x20 - t0));
    }
    t0 = *(int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C2AAA40) + 0x8));
    t2 = 0x0;
    if (t0 != 0) {
        t3 = t0;
        t0 = 0x0;
        for (;;) {
            if ((int)(*(int *)((t3 + 0x10))) >= (int)t1) {
                t0 = t3;
                t3 = 0x0;
            } else {
                t3 = (*(int *)((t3 + 0x8)));
            }
            if (t3 == 0) {
                break;
            }
        }
        t2 = t0;
    }
    t0 = 0x3;
    if (t2 == 0) {
    } else {
        if ((*(int *)((t2 + 0x10))) == t1) {
            kmytex_FBDeQueueEntry(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C2AAA40) + 0x8), ((((((short)a4 << 2) + (short)a4) << 2) + 0x8C2AAA40) + 0xC), t2);
            kmytex_FBEnQueueTop((((((short)a4 << 2) + (short)a4) << 2) + 0x8C2AAA40), ((((((short)a4 << 2) + (short)a4) << 2) + 0x8C2AAA40) + 0x4), t2);
            *(unsigned short *)((t2 + 0x0)) = 0x1;
            if ((short)a7 != 8) {
                t3 = 0x3;
                if ((short)a7 != 0x2000) {
                } else {
                    *(unsigned int *)((a6 + 0x0)) = (*(int *)((t2 + 0xC)));
                    *(unsigned int *)((t2 + 0x14)) = a6;
                    *(unsigned short *)((t2 + 0x0)) = ((*(short *)((t2 + 0x0))) | 0x2000);
                    *(unsigned short *)((t2 + 0x0)) = ((*(short *)((t2 + 0x0))) | 0x4);
                    *(unsigned int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C2AAA40) + 0x10)) = ((*(int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C2AAA40) + 0x10))) - (*(int *)((t2 + 0x10))));
                    t3 = 0x0;
                }
                t4 = t3;
            } else {
                *(unsigned int *)((a6 + 0x1C)) = (*(int *)((t2 + 0xC)));
                *(unsigned int *)((t2 + 0x14)) = a6;
                *(unsigned short *)((t2 + 0x0)) = ((*(short *)((t2 + 0x0))) | 0x8);
                *(unsigned short *)((t2 + 0x0)) = ((*(short *)((t2 + 0x0))) | 0x4);
                *(unsigned int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C2AAA40) + 0x10)) = ((*(int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C2AAA40) + 0x10))) - (*(int *)((t2 + 0x10))));
                t4 = 0x0;
            }
            t3 = t4;
        } else {
            t4 = kmytex_FBAllocEntry();
            t3 = 0x3;
            if (t4 != 0) {
                *(unsigned int *)((t4 + 0xC)) = (*(int *)((t2 + 0xC)));
                *(unsigned int *)((t4 + 0x10)) = t1;
                *(unsigned int *)((t2 + 0x10)) = ((*(int *)((t2 + 0x10))) - t1);
                *(unsigned int *)((t2 + 0xC)) = (t1 + (*(int *)((t2 + 0xC))));
                kmytex_FBEnQueueTop((((((short)a4 << 2) + (short)a4) << 2) + 0x8C2AAA40), ((((((short)a4 << 2) + (short)a4) << 2) + 0x8C2AAA40) + 0x4), t4);
                if ((short)a7 != 8) {
                    t1 = 0x3;
                    if ((short)a7 != 0x2000) {
                    } else {
                        *(unsigned int *)((a6 + 0x0)) = (*(int *)((t4 + 0xC)));
                        *(unsigned int *)((t4 + 0x14)) = a6;
                        *(unsigned short *)((t4 + 0x0)) = ((*(short *)((t4 + 0x0))) | 0x2000);
                        *(unsigned short *)((t4 + 0x0)) = ((*(short *)((t4 + 0x0))) | 0x4);
                        *(unsigned int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C2AAA40) + 0x10)) = ((*(int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C2AAA40) + 0x10))) - (*(int *)((t4 + 0x10))));
                        t1 = 0x0;
                    }
                    t2 = t1;
                } else {
                    *(unsigned int *)((a6 + 0x1C)) = (*(int *)((t4 + 0xC)));
                    *(unsigned int *)((t4 + 0x14)) = a6;
                    *(unsigned short *)((t4 + 0x0)) = ((*(short *)((t4 + 0x0))) | 0x8);
                    *(unsigned short *)((t4 + 0x0)) = ((*(short *)((t4 + 0x0))) | 0x4);
                    *(unsigned int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C2AAA40) + 0x10)) = ((*(int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C2AAA40) + 0x10))) - (*(int *)((t4 + 0x10))));
                    t2 = 0x0;
                }
                t3 = t2;
            }
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c037f30(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4)
{
    int stk[70];
    register int t1;
    register int t3;
    register int t13;
    register int t14;
    register int t26;
    register int t28;
    register int t29;
    register int t32;
    register int t33;
    register int t37;
    register int t39;
    register int t43;
    register int t45;
    register int t46;
    register int t15;

    stk[61] = a8;
    *(float *)(((int)stk + 188)) = 500.0f;
    *(float *)(((int)stk + 192)) = 640.0f;
    *(float *)(((int)stk + 196)) = 480.0f;
    *(float *)(((int)stk + 200)) = 320.0f;
    *(float *)(((int)stk + 204)) = 240.0f;
    t1 = *(int *)(((*(int *)(((a4 << 2) + 0x8C17A718))) + 0x0));
    t3 = *(int *)(((*(int *)(((a4 << 2) + 0x8C17A6FC))) + 0x0));
    FUN_8c27c894((0xB8 + ((int)stk + 4)));
    FUN_8c2766d4(((int)stk + 4));
    njInitView((((int)stk + 4) + 0x40));
    njSetView((((int)stk + 4) + 0x40));
    njControl3D(0x0);
    njPushMatrix(0x0);
    njTranslate(0x0, ((((struct oF0_float *)(((int)stk + 4)))->v)), *(float *)&a9, *(float *)&a10);
    njScale(0x0, f4, f4, f4);
    t13 = 0x0;
    t14 = 0x0;
    for (;;) {
        if ((*(int *)((t13 + 0x8C17A6E0))) == 0) {
            break;
        }
        njCnkSetEasyLight(1.0f, 1.0f, 1.0f);
        njCnkSetEasyLightIntensity((1.0f / f4), (1.0f / f4));
        njCnkSetEasyLightColor(1.0f, 1.0f, 1.0f);
        t15 = (*(int *)(((*(int *)((t13 + 0x8C17A6E0))) + 0x0)));
        if (t14 == a4) {
            t26 = *(int *)((t3 + 0x4));
            if ((unsigned int)((t26 << 1) + t26) > (unsigned int)a5) {
                t28 = FUN_8c013e94(a5, t26);
                t29 = ((int (*)(int, int, float))(njCnkEasyDrawMotion))(t15, t3, (float)t28);
            } else {
                FUN_8c27a9f8();
                njTranslate(0x0, 0.0f, 0.0f, 1.0f);
                t32 = *(int *)((t3 + 0x4));
                t33 = *(int *)((t1 + 0x4));
                t37 = (a5 - ((t32 << 1) + t32));
                if ((unsigned int)(a5 - ((t32 << 1) + t32)) >= (unsigned int)t33) {
                    t37 = (t33 - 1);
                }
                t39 = ((int (*)(int, int, int, float))(njCnkEasyDrawMotion))(t15, t1, t37, (float)t37);
                FUN_8c27a8a0();
            }
        } else {
            t43 = *(int *)((t3 + 0x4));
            if ((unsigned int)((t43 << 1) + t43) > (unsigned int)a5) {
                t45 = FUN_8c013e94(a5, t43);
                t46 = ((int (*)(int, int, float))(njCnkEasyDrawMotion))(t15, t3, (float)t45);
            } else {
                njCnkSetEasyLight(1.0f, 1.0f, 1.0f);
                njCnkSetEasyLightIntensity(0.5f, 0.5f);
                njCnkSetEasyLightColor(1.0f, 1.0f, 1.0f);
                FUN_8c236c9a(t15);
            }
        }
        t13 = (t13 + 0x4);
        t14 = (t14 + 0x1);
    }
    njPopMatrix(0x1);
    njSetMatrix(0x0, ((int)stk + 4));
    *(float *)(((int)stk + 188)) = 500.0f;
    *(float *)(((int)stk + 192)) = 640.0f;
    *(float *)(((int)stk + 196)) = 480.0f;
    *(float *)(((int)stk + 200)) = 320.0f;
    *(float *)(((int)stk + 204)) = 240.0f;
    return (FUN_8c27c894((0xB8 + ((int)stk + 4))));
}

void syIntInit(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = *(volatile int *)0xFF00001C;
    *(volatile unsigned int *)0xFF00001C = (t1 | 0x800);
    if (a4 == 0x80000000) {
        *(unsigned int *)0x8C28EF20 = 0x8C28F118;
        *(unsigned int *)0x8C28EF7C = 0x8C28F118;
        (((struct o8_uint *)0x8C28F2B8)->v) = 0x0;
        (((struct o0_uint *)0x8C28F2B8)->v) = a5;
    } else {
        *(unsigned int *)0x8C28EF20 = 0x8C28EFB0;
        *(unsigned int *)0x8C28EF7C = 0x8C28EFB0;
        (((struct o8_uint *)0x8C28F2B8)->v) = 0x0;
        (((struct o0_uint *)0x8C28F2B8)->v) = 0x0;
    }
    t1 = 0x8C28F2C0;
    t2 = 0x8C28EF80;
    t3 = ((int)_builtin_get_vbr());
    for (;;) {
        if ((unsigned int)t2 > (unsigned int)0x8C28EFB0) {
            break;
        }
        t1 = (*(int *)((t2 + 0x0)));
        t2 = (t2 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = t1;
        t3 = (t3 + 0x4);
    }
    t2 = (int)_builtin_get_vbr();
    t4 = ((int)_builtin_get_vbr());
    t5 = (((unsigned int)((unsigned int)((unsigned int)(t3 - t2) >> 2) >> 2) >> 1) + 0x1);
    for (;;) {
        iaOcbp((void *)t4);
        t5 = (t5 - 0x1);
        t4 = (t4 + 0x20);
        if (t5 == 0) {
            break;
        }
    }
    t2 = t1;
    t1 = 0x8C28EEEC;
    t3 = (((int)_builtin_get_vbr()) + 0x100);
    for (;;) {
        if ((unsigned int)t1 > (unsigned int)0x8C28EF24) {
            break;
        }
        t2 = (*(int *)((t1 + 0x0)));
        t1 = (t1 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = t2;
        t3 = (t3 + 0x4);
    }
    t1 = (int)_builtin_get_vbr();
    t4 = (((int)_builtin_get_vbr()) + 0x400);
    t5 = (((unsigned int)((unsigned int)((unsigned int)(0xFFFFFF00 + (t3 - t1)) >> 2) >> 2) >> 1) + 0x1);
    for (;;) {
        iaOcbp((void *)t4);
        t5 = (t5 - 0x1);
        t4 = (t4 + 0x20);
        if (t5 == 0) {
            break;
        }
    }
    t1 = t2;
    t2 = 0x8C28EEEC;
    t3 = (((int)_builtin_get_vbr()) + 0x400);
    for (;;) {
        if ((unsigned int)t2 > (unsigned int)0x8C28EF24) {
            break;
        }
        t1 = (*(int *)((t2 + 0x0)));
        t2 = (t2 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = t1;
        t3 = (t3 + 0x4);
    }
    t2 = (int)_builtin_get_vbr();
    t4 = (((int)_builtin_get_vbr()) + 0x1000);
    t5 = (((unsigned int)((unsigned int)((unsigned int)(0xFFFFFC00 + (t3 - t2)) >> 2) >> 2) >> 1) + 0x1);
    for (;;) {
        iaOcbp((void *)t4);
        t5 = (t5 - 0x1);
        t4 = (t4 + 0x20);
        if (t5 == 0) {
            break;
        }
    }
    t2 = t1;
    t1 = 0x8C28EF24;
    t3 = (((int)_builtin_get_vbr()) + 0x600);
    for (;;) {
        if ((unsigned int)t1 > (unsigned int)0x8C28EF80) {
            break;
        }
        t2 = (*(int *)((t1 + 0x0)));
        t1 = (t1 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = t2;
        t3 = (t3 + 0x4);
    }
    t1 = (int)_builtin_get_vbr();
    t2 = (((int)_builtin_get_vbr()) + 0x1800);
    t4 = (((unsigned int)((unsigned int)((unsigned int)(0xFFFFFA00 + (t3 - t1)) >> 2) >> 2) >> 1) + 0x1);
    for (;;) {
        iaOcbp((void *)t2);
        t4 = (t4 - 0x1);
        t2 = (t2 + 0x20);
        if (t4 == 0) {
            break;
        }
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    t0 = 0xFFFFFE40;
    for (;;) {
        t1 = (((int)_builtin_get_vbr()) + (((t0 >> 1) >> 1) >> 1));
        t0 = (t0 + 0x20);
        (((struct o200_uint *)(t1))->v) = 0x8C28E97C;
        if ((int)t0 >= (int)0x620) {
            break;
        }
    }
    _builtin_set_cr((_builtin_get_cr() & 0xEFFFFFFF));
}

int FUN_8c29bfec(int a4, int a5, int a6)
{
    int stk[10];

    register int R1;
    register int R3;
    register int R8;
    register int R9;
    register float F2;
    register float F3;
    register int T_;
    register int FPUL_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register float w0_0;
    v0_5 = a4;
    v0_2 = a5;
    v0_4 = a6;
    *(unsigned int *)(((int)stk + 4)) = (v0_4 - (((v0_2 + 0x1F) & 0xFFFFFFE0) - v0_2));
    v0_3 = (0x9C);
    v0_6 = (((v0_2 + 0x1F) & 0xFFFFFFE0));
    v0_0 = (v0_5);
    v0_1 = (0x0);
    v0_5 = (0x0);
    v0_2 = (0x8C2AF7F8);
    v0_4 = (0x8);
    L_8C29C01A:;
    if (((*(signed char *)((((v0_5 * v0_3) + v0_2) + 0x0))) == 0)) goto L_8C29C02C;
    v0_7 = (int)(v0_5 + 0x1) < (int)v0_4;
    v0_5 = ((v0_5 + 0x1));
    if (v0_7) goto L_8C29C01A;
    L_8C29C02C:;
    if ((v0_5 == 8)) goto L_8C29C10C;
    memset(((v0_5 * v0_3) + v0_2), 0x0, v0_3);
    *(unsigned char *)((((v0_5 * v0_3) + v0_2) + 0x3)) = v0_0;
    *(unsigned int *)((((v0_5 * v0_3) + v0_2) + 0x20)) = (((((((v0_0 << 8) + v0_0) << 2) << 2) << 1) << 1) + v0_6);
    *(unsigned int *)((((v0_5 * v0_3) + v0_2) + 0x24)) = (((((unsigned int)((unsigned int)((unsigned int)(((*(int *)(((int)stk + 4))) - ((((((v0_0 << 8) + v0_0) << 2) << 2) << 1) << 1)) - 36) >> 8) >> 2) >> 1) << 8) << 2) << 1);
    *(unsigned int *)((((v0_5 * v0_3) + v0_2) + 0x28)) = 0x24;
    *(unsigned int *)((((v0_5 * v0_3) + v0_2) + 0x2C)) = v0_6;
    *(unsigned int *)((((v0_5 * v0_3) + v0_2) + 0x30)) = 0x2000;
    *(unsigned int *)((((v0_5 * v0_3) + v0_2) + 0x34)) = 0x2020;
    *(unsigned int *)((((v0_5 * v0_3) + v0_2) + 0x14)) = v0_1;
    v0_6 = SJRBF_Create((*(int *)((((v0_5 * v0_3) + v0_2) + 0x20))), (*(int *)((((v0_5 * v0_3) + v0_2) + 0x24))), (*(int *)((((v0_5 * v0_3) + v0_2) + 0x28))));
    *(unsigned int *)((((v0_5 * v0_3) + v0_2) + 0x10)) = v0_6;
    v0_3 = (((v0_5 * v0_3) + v0_2));
    if ((v0_6 == 0)) goto L_8C29C108;
    v0_6 = (v0_1);
    if (((int)v0_0 <= 0)) goto L_8C29C0D6;
    L_8C29C098:;
    *(int *)((int)stk + 0) = ((v0_3 + 0x18) + (v0_6 << 2));
    v0_5 = *(int *)((v0_3 + 0x34));
    v0_7 = *(int *)((v0_3 + 0x30));
    *(unsigned int *)((((v0_3 + 0x18) + (v0_6 << 2)) + 0x0)) = (SJRBF_Create((((v0_5 * v0_6) << 1) + (*(int *)((v0_3 + 0x2C)))), (v0_7 << 1), ((v0_5 - v0_7) << 1)));
    if (((*(int *)((((v0_6 << 2) + (v0_3 + 0x18)) + 0x0))) == 0)) goto L_8C29C108;
    v0_5 = (int)(v0_6 + 0x1) < (int)v0_0;
    v0_6 = ((v0_6 + 0x1));
    if (v0_5) goto L_8C29C098;
    L_8C29C0D6:;
    v0_5 = ADXSJD_Create((*(int *)((v0_3 + 0x10))), v0_0, (v0_3 + 0x18));
    *(unsigned int *)((v0_3 + 0x4)) = v0_5;
    if ((v0_5 == 0)) goto L_8C29C108;
    v0_5 = thunk_mwRnaCreate((v0_3 + 0x18), v0_0, v0_4);
    *(unsigned int *)((v0_3 + 0xC)) = v0_5;
    if ((v0_5 == 0)) goto L_8C29C108;
    v0_5 = FUN_8c29dbe4((*(int *)((v0_3 + 0x10))), v0_2, v0_4);
    (((struct o94_uint *)(v0_3))->v) = v0_5;
    if (!((v0_5 != 0))) goto L_8C29C108;
    *(unsigned int *)((v0_3 + 0x38)) = 0x3C;
    v0_2 = *(int *)((v0_3 + 0x24));
    v0_4 = (v0_2);
    if (((int)v0_2 >= 0)) goto L_8C29C13E;
    v0_4 = ((v0_4 + 0x7FF));
    goto L_8C29C13E;
    L_8C29C108:;
    FUN_8c29c1be(v0_3, v0_2, v0_4, 0x0);
    L_8C29C10C:;
    v0_0 = (0x0);
    L_8C29C1AA:;
    return v0_0;
    L_8C29C13E:;
    (((struct o3C_ushort *)(v0_3))->v) = ((int)v0_4 >> 11);
    v0_4 = (((struct o3C_short *)(v0_3))->v);
    w0_0 = *(float *)0x8C29C230;
    (((struct o3E_ushort *)(v0_3))->v) = (int)((float)v0_4 * w0_0);
    (((struct o40_ushort *)(v0_3))->v) = v0_1;
    v0_5 = ((v0_3 + 0x42));
    v0_2 = (v0_1);
    FPUL_ = ((int)((float)v0_4 * w0_0));
    if (((int)v0_0 <= 0)) goto L_8C29C174;
    v0_4 = (0xFFFFFF80);
    L_8C29C16A:;
    *(unsigned short *)((v0_5 + 0x0)) = v0_4;
    v0_6 = (int)(v0_2 + 0x1) < (int)v0_0;
    v0_5 = ((v0_5 + 0x2));
    v0_2 = ((v0_2 + 0x1));
    if (v0_6) goto L_8C29C16A;
    L_8C29C174:;
    (((struct o6C_uchar *)(v0_3))->v) = 0x1;
    (((struct o54_uint *)(v0_3))->v) = v0_1;
    (((struct o58_uint *)(v0_3))->v) = v0_1;
    (((struct o5C_uint *)(v0_3))->v) = v0_1;
    (((struct o60_ushort *)(v0_3))->v) = v0_1;
    (((struct o64_uint *)(v0_3))->v) = v0_1;
    (((struct o68_ushort *)(v0_3))->v) = v0_1;
    (((struct o6A_ushort *)(v0_3))->v) = v0_1;
    (((struct o6D_uchar *)(v0_3))->v) = 0x1;
    (((struct o72_uchar *)(v0_3))->v) = v0_1;
    (((struct o88_uint *)(v0_3))->v) = v0_1;
    (((struct o98_uchar *)(v0_3))->v) = 0x1;
    *(unsigned char *)((v0_3 + 0x0)) = 0x1;
    v0_0 = (v0_3);
    goto L_8C29C1AA;
}

int FUN_8c0202cc(int a4, int a5)
{
    int stk[12];
    register int t4;
    register float u26;
    register float u27;
    register int t39;
    register int t43;
    int t5;

    if (((((struct o250_int *)(a4))->v)) != 0) {
        (((struct o110_float *)(a4))->v) = ((((struct o260_float *)(a4))->v));
        (((struct o114_float *)(a4))->v) = ((((struct o264_float *)(a4))->v));
        (((struct o118_float *)(a4))->v) = ((((struct o268_float *)(a4))->v));
        t4 = (((struct o270_int *)(a4))->v);
        if ((t4 != 0) && (t5 = *(int *)((t4 + 0xC)), t5 != 0)) {
            (((struct o110_float *)(a4))->v) = (*(float *)((t5 + 0x0)));
            (((struct o114_float *)(a4))->v) = ((((struct o4_float *)(t5))->v));
            (((struct o118_float *)(a4))->v) = ((((struct o8_float *)(t5))->v));
        }
        (((struct o11C_float *)(a4))->v) = ((((struct o254_float *)(a4))->v));
        (((struct o120_float *)(a4))->v) = ((((struct o258_float *)(a4))->v));
        (((struct o124_float *)(a4))->v) = ((((struct o25C_float *)(a4))->v));
        (((struct o12C_uint *)(a4))->v) = 0x3555;
        (((struct o128_uint *)(a4))->v) = 0x0;
        (((struct o10C_uint *)(a4))->v) = 0x1;
    }
    *(float *)(((int)stk + 32)) = (((((struct o88_float *)(a4))->v)) - ((((struct o844_float *)(a5))->v)));
    (((struct o1C_float *)(((int)stk + 8)))->v) = 0.0f;
    (((struct o20_float *)(((int)stk + 8)))->v) = (((((struct o90_float *)(a4))->v)) - ((((struct o84C_float *)(a5))->v)));
    njUnitVector((((int)stk + 8) + 0x18));
    u26 = *(float *)(((int)stk + 32));
    u27 = *(float *)(((int)stk + 40));
    (((struct oC_float *)(((int)stk + 8)))->v) = (((((struct oB8_float *)(a5))->v)) - ((u26 * 5.0f)));
    (((struct o10_float *)(((int)stk + 8)))->v) = (((((struct oBC_float *)(a5))->v)) + 30.0f);
    (((struct o14_float *)(((int)stk + 8)))->v) = (((((struct oC0_float *)(a5))->v)) - ((u27 * 5.0f)));
    *(float *)(((0x0 + ((int)stk + 8)) + 0x0)) = (((((struct oB8_float *)(a5))->v)) - ((u26 * 7.0f)));
    (((struct o4_float *)(((int)stk + 8)))->v) = ((((struct oBC_float *)(a5))->v));
    (((struct o8_float *)(((int)stk + 8)))->v) = (((((struct oC0_float *)(a5))->v)) - ((u27 * 7.0f)));
    *(int *)((int)stk + 4) = 0x3;
    t39 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 0) = t39;
    FUN_8c0b6d34(((((struct o26C_int *)(a4))->v)), (((int)stk + 0) + 0x8), (((int)stk + 0) + 0x14), (a4 + 0x270), t39, 0x3);
    (((struct o250_uint *)(a4))->v) = 0x1;
    t43 = *(int *)(((((int)stk + 8) + 0xC) + 0x4));
    (((struct o260_uint *)(a4))->v) = (*(int *)(((((int)stk + 8) + 0xC) + 0x0)));
    *(unsigned int *)(((a4 + 0x260) + 0x4)) = t43;
    *(unsigned int *)(((a4 + 0x260) + 0x8)) = (*(int *)(((((int)stk + 8) + 0xC) + 0x8)));
    (((struct o254_float *)(a4))->v) = ((*(float *)(((int)stk + 8))) - (*(float *)(((int)stk + 20))));
    (((struct o258_float *)(a4))->v) = ((*(float *)(((int)stk + 12))) - ((((struct o10_float *)(((int)stk + 8)))->v)));
    (((struct o25C_float *)(a4))->v) = (((((struct o8_float *)(((int)stk + 8)))->v)) - ((((struct o14_float *)(((int)stk + 8)))->v)));
    return (njUnitVector((a4 + 0x254)));
}

int FUN_8c06086c(int a4, int a5, int a6, int a7, float f4, float f5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register float u0;
    register float u1;
    register float u2;

    t0 = (((struct o20_int *)0x8C2E656C)->v);
    u0 = (((struct o24_float *)0x8C2E656C)->v);
    t1 = (((struct o0_int *)0x8C2E656C)->v);
    t2 = (((struct o4_int *)0x8C2E656C)->v);
    t3 = t1;
    if (((((struct o278_int *)(a4))->v)) != 0) {
        u1 = (u0 * (-(FUN_8c272f90(t0))));
        u2 = (u1 * 1.20000005f);
        u1 = (u0 * (FUN_8c27cc70(t0)));
        u0 = (u1 * 1.20000005f);
        t0 = (((struct o27C_int *)(a4))->v);
        t4 = (((struct o278_int *)(a4))->v);
        u1 = ((((float)(unsigned short)t2 / 255.0f) - ((float)(unsigned short)t1 / 255.0f)) * 1.20000005f);
        if (t0 == t4) {
            t1 = (((struct o2AC_int *)(a4))->v);
            t2 = (((struct o2B0_int *)(a4))->v);
            (((struct o2A8_uint *)(a4))->v) = (((((struct o2A8_int *)(a4))->v)) + (int)((u2 * 65536.0f) / 360.0f));
            (((struct o2AC_uint *)(a4))->v) = (t1 + (int)((u0 * 65536.0f) / 360.0f));
            (((struct o2B0_uint *)(a4))->v) = (t2 + (int)((u1 * 65536.0f) / 360.0f));
            t1 = t0;
        } else {
            t2 = t0;
            if (t0 != 9) {
                t5 = t0;
                t6 = t0;
                if (t0 == 8) {
                    t5 = (t4 - 1);
                    t6 = 0x0;
                }
                t0 = t6;
                if ((unsigned int)t5 >= (unsigned int)t6) {
                    t4 = ((((((t6 << 2) << 1) + t6) << 2) << 1) + a4);
                    t7 = t6;
                    for (;;) {
                        t7 = (t7 + 0x1);
                        t6 = *(int *)(((t4 + 0x80) + 0x34));
                        t8 = *(int *)(((t4 + 0x80) + 0x38));
                        *(unsigned int *)(((t4 + 0x80) + 0x30)) = ((*(int *)(((t4 + 0x80) + 0x30))) + (int)((u2 * 65536.0f) / 360.0f));
                        *(unsigned int *)(((t4 + 0x80) + 0x34)) = (t6 + (int)((u0 * 65536.0f) / 360.0f));
                        t6 = (t4 + 0x80);
                        t4 = (t4 + 0x48);
                        *(unsigned int *)((t6 + 0x38)) = (t8 + (int)((u1 * 65536.0f) / 360.0f));
                        if ((unsigned int)t5 < (unsigned int)t7) {
                            break;
                        }
                    }
                    t0 = t7;
                }
                t2 = t0;
            }
            t1 = t2;
        }
        t3 = t1;
    }
    FUN_8c060b3c();
    if (((((struct o2F4_int *)(a4))->v)) != 0) {
        t0 = (FUN_8c065eb8(a4));
    } else {
        t1 = (((struct o2F8_int *)(a4))->v);
        t2 = t1;
        if (t1 != 0) {
            t1 = (((struct o27C_int *)(a4))->v);
            t4 = (((struct o278_int *)(a4))->v);
            if ((unsigned int)t4 > (unsigned int)t1) {
                *(unsigned int *)(((((((((t1 << 2) << 1) + t1) << 2) << 1) + a4) + 0x80) + 0x30)) = ((((struct o2DC_int *)(a4))->v));
                *(unsigned int *)(((((((((t1 << 2) << 1) + t1) << 2) << 1) + a4) + 0x80) + 0x34)) = ((((struct o2E0_int *)(a4))->v));
                t5 = (((struct o2E4_int *)(a4))->v);
                *(unsigned int *)(((((((((t1 << 2) << 1) + t1) << 2) << 1) + a4) + 0x80) + 0x38)) = t5;
                t6 = t5;
            } else {
                if ((t1 != t4) && (t4 != 0)) {
                    t4 = t1;
                    if (t1 == 8) {
                        t1 = (((struct o2DC_int *)(a4))->v);
                        t5 = *(int *)(((a4 + 0xC8) + 0x30));
                        t7 = *(int *)(((a4 + 0xC8) + 0x34));
                        t8 = (((struct o2E0_int *)(a4))->v);
                        t9 = *(int *)(((a4 + 0xC8) + 0x38));
                        t10 = (((struct o2E4_int *)(a4))->v);
                        t11 = 0x0;
                        t12 = a4;
                        t13 = t3;
                        for (;;) {
                            t3 = (((struct o278_int *)(a4))->v);
                            if ((unsigned int)t3 <= (unsigned int)t11) {
                                break;
                            }
                            t13 = t12;
                            t13 = (t13 + 0x80);
                            t12 = (t12 + 0x48);
                            t11 = (t11 + 0x1);
                            *(unsigned int *)((t13 + 0x30)) = ((*(int *)((t13 + 0x30))) - (t5 - t1));
                            *(unsigned int *)((t13 + 0x34)) = ((*(int *)((t13 + 0x34))) - (t7 - t8));
                            *(unsigned int *)((t13 + 0x38)) = ((*(int *)((t13 + 0x38))) - (t9 - t10));
                        }
                        t4 = t3;
                    }
                    t1 = t4;
                } else {
                    (((struct o2A8_uint *)(a4))->v) = ((((struct o2DC_int *)(a4))->v));
                    (((struct o2AC_uint *)(a4))->v) = ((((struct o2E0_int *)(a4))->v));
                    (((struct o2B0_uint *)(a4))->v) = ((((struct o2E4_int *)(a4))->v));
                    t1 = 0x2B0;
                }
                t6 = t1;
            }
            t2 = t6;
        }
        t0 = t2;
    }
    return t0;
}

int FUN_8c0b4e94(int a4, int a5, int a6, int a7)
{
    int stk[15];
    register int t84;
    register float t4;
    register int t5;
    register float t8;
    register float u9;
    register int t10;
    register float u11;
    register float u13;
    register int t15;
    register float t20;
    register int t21;
    register int t22;
    register int t24;
    register int t29;
    register int t31;
    register int t33;
    register float u35;
    register float u37;
    register float u39;
    register int t46;
    register int t48;
    register int t50;
    register int t52;
    register int t54;
    register int t56;
    register float t59;
    register float u1;
    float u2;

    t84 = (a4 + 0x14);
    if ((((((struct oC_float *)(a4))->v)) == 0.0f) && ((u1 = (((struct o10_float *)(a4))->v), u1 == 0.0f) && (u2 = (((struct o14_float *)(a4))->v), u2 == 0.0f))) {
    } else {
        t4 = njDistanceP2PL(((((struct o4_int *)0x8C2F845C)->v)), a4, 0x0);
        t5 = (((struct o4_int *)0x8C2F845C)->v);
        t84 = (t5 + 0xC);
        if (t4 > ((((struct oC_float *)(t5))->v))) {
        } else {
            t8 = njDistanceL2PL(((((struct o0_int *)0x8C2F845C)->v)), a4, (((int)stk + 0) + 0x24));
            if (t8 != 0.0f) {
            } else {
                u9 = (((struct o24_float *)(((int)stk + 0)))->v);
                t10 = (((struct oC_int *)0x8C2F845C)->v);
                u11 = (((struct o28_float *)(((int)stk + 0)))->v);
                *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (u9 - (*(float *)((t10 + 0x0))));
                u13 = (((struct o2C_float *)(((int)stk + 0)))->v);
                (((struct o4_float *)(((int)stk + 0)))->v) = (u11 - ((((struct o4_float *)(t10))->v)));
                t15 = (((struct o10_int *)0x8C2F845C)->v);
                (((struct o8_float *)(((int)stk + 0)))->v) = (u13 - ((((struct o8_float *)(t10))->v)));
                (((struct oC_float *)(((int)stk + 0)))->v) = (u9 - (*(float *)((t15 + 0x0))));
                (((struct o10_float *)(((int)stk + 0)))->v) = (u11 - ((((struct o4_float *)(t15))->v)));
                (((struct o14_float *)(((int)stk + 0)))->v) = (u13 - ((((struct o8_float *)(t15))->v)));
                t20 = FUN_8c104fbc(((int)stk + 0), (((int)stk + 0) + 0xC));
                if (!(t20 > 0.0f)) {
                    t21 = FUN_8c104f1c(a5, (((int)stk + 0) + 0x24), a4);
                    t84 = t21;
                    if (t21 != 0) {
                        t22 = FUN_8c0b9110();
                        t24 = *(int *)(((((int)stk + 0) + 0x24) + 0x4));
                        *(unsigned int *)((t22 + 0x0)) = (*(int *)(((((int)stk + 0) + 0x24) + 0x0)));
                        *(unsigned int *)((t22 + 0x4)) = t24;
                        *(unsigned int *)((t22 + 0x8)) = (*(int *)(((((int)stk + 0) + 0x24) + 0x8)));
                        FUN_8c0b6400((t22 + 0x24), a5, a6, (((int)stk + 0) + 0x24));
                        *(unsigned int *)((t22 + 0x30)) = (FUN_8c0b659c(a5, a6));
                        t29 = *(int *)((a4 + 0x4));
                        *(unsigned int *)(((t22 + 0xC) + 0x0)) = (*(int *)((a4 + 0x0)));
                        *(unsigned int *)(((t22 + 0xC) + 0x4)) = t29;
                        t31 = *(int *)((a4 + 0xC));
                        *(unsigned int *)(((t22 + 0xC) + 0x8)) = (*(int *)((a4 + 0x8)));
                        *(unsigned int *)(((t22 + 0xC) + 0xC)) = t31;
                        t33 = *(int *)((a4 + 0x14));
                        *(unsigned int *)(((t22 + 0xC) + 0x10)) = (*(int *)((a4 + 0x10)));
                        *(unsigned int *)(((t22 + 0xC) + 0x14)) = t33;
                        if ((a7 & 0x40000000) == 0) {
                            u35 = ((((struct o18_float *)(t22))->v));
                            u35 *= -1.0f;
                            (((struct o18_float *)(t22))->v) = u35;
                            u37 = ((((struct o1C_float *)(t22))->v));
                            u37 *= -1.0f;
                            (((struct o1C_float *)(t22))->v) = u37;
                            u39 = ((((struct o20_float *)(t22))->v));
                            u39 *= -1.0f;
                            (((struct o20_float *)(t22))->v) = u39;
                        }
                        njUnitVector((t22 + 0x18));
                        t46 = *(int *)((a5 + 0x0));
                        t48 = *(int *)((t46 + 0x4));
                        *(unsigned int *)(((t22 + 0x34) + 0x0)) = (*(int *)((t46 + 0x0)));
                        *(unsigned int *)(((t22 + 0x34) + 0x4)) = t48;
                        *(unsigned int *)(((t22 + 0x34) + 0x8)) = (*(int *)((t46 + 0x8)));
                        t50 = *(int *)((a5 + 0x4));
                        t52 = *(int *)((t50 + 0x4));
                        (((struct o40_uint *)(t22))->v) = (*(int *)((t50 + 0x0)));
                        *(unsigned int *)(((t22 + 0x40) + 0x4)) = t52;
                        *(unsigned int *)(((t22 + 0x40) + 0x8)) = (*(int *)((t50 + 0x8)));
                        t54 = *(int *)((a5 + 0x8));
                        t56 = *(int *)((t54 + 0x4));
                        (((struct o4C_uint *)(t22))->v) = (*(int *)((t54 + 0x0)));
                        *(unsigned int *)(((t22 + 0x4C) + 0x4)) = t56;
                        *(unsigned int *)(((t22 + 0x4C) + 0x8)) = (*(int *)((t54 + 0x8)));
                        t59 = FUN_8c104968((((int)stk + 0) + 0x24), ((((struct oC_int *)0x8C2F845C)->v)));
                        t84 = (FUN_8c0b6724(0x0, t22, t22, t59));
                    }
                }
            }
        }
    }
    return t84;
}

int mpdrv_frame_send(int a4, int a5, int a6)
{
    register int t94;
    register int t85;
    register int t13;
    register int t16;
    register int t31;
    register int t43;
    register int t46;
    register int t54;
    register int t56;
    register int t59;
    register int t60;
    register int t63;
    register int t64;
    register int t65;
    register int t66;
    register int t67;
    register int t77;

    t94 = 0xFFFFFFFD;
    if (((((struct oFC0_int *)((*(int *)0x8C33AB34)))->v)) != 1) {
    } else {
        t85 = 0xFFFFFFFF;
        if (((*(int *)((((((struct o10F4_int *)((*(int *)0x8C33AB34)))->v)) + 0x18))) & 0x1) != 0) {
        } else {
            if (_builtin_tas((char *)(*(int *)0x8C28AA1C)) == 0) {
                mpdrv_dpf(0x8C2A7270);
                t77 = 0xFFFFFFFE;
            } else {
                t13 = *(int *)0x8C33AB34;
                if (((((struct oFB0_int *)(t13))->v)) != ((((struct oFAC_int *)(t13))->v))) {
                    t16 = *(int *)0x8C33AB34;
                    (((struct oFB0_uint *)(t16))->v) = ((((struct oFAC_int *)(t16))->v));
                    if (((((struct oFAC_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
                        (((struct o10C0_uint *)((*(int *)0x8C33AB34)))->v) = (((int)((int)((*(int *)0x8C2A71A0) * 0x3E8) / (int)0x14)) << 16);
                    } else {
                        (((struct o10C0_uint *)((*(int *)0x8C33AB34)))->v) = 0xC3500000;
                    }
                    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C33AB34)))->v)) + 0x14)) = 0x0;
                    t31 = *(int *)0x8C33AB34;
                    (((struct o80_uint *)(((((struct o10F4_int *)(t31))->v))))->v) = (((((struct o10C0_int *)(t31))->v)) | ((((struct o10D0_int *)(t31))->v)));
                    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C33AB34)))->v)) + 0x14)) = 0x1;
                }
                FUN_8c2890f6();
                t43 = *(int *)0x8C33AB34;
                (((struct o10B0_uint *)(t43))->v) = (*(int *)((((((((struct o10B8_int *)(t43))->v)) << 2) + (0x10A8 + t43)) + 0x0)));
                t46 = *(int *)0x8C33AB34;
                *(unsigned int *)(((((((struct o10F4_int *)(t46))->v)) + 0x4) + 0x0)) = (FUN_8c28a9e6((*(int *)((((((((struct o10B8_int *)(t46))->v)) << 2) + (0x10A8 + t46)) + 0x0)))));
                *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C33AB34)))->v)) + 0x18)) = 0x1;
                (((struct oFD8_uint *)((*(int *)0x8C33AB34)))->v) = 0x0;
                t54 = *(int *)0x8C33AB34;
                (((struct o10B8_uint *)(t54))->v) = (((((struct o10B8_int *)(t54))->v)) ^ 0x1);
                t56 = *(int *)0x8C33AB34;
                (((struct oFCC_uint *)(t56))->v) = (*(int *)((((((((struct o10B8_int *)(t56))->v)) << 2) + (0x10A8 + t56)) + 0x0)));
                t59 = *(int *)0x8C33AB34;
                t60 = (((struct o10B4_int *)(t59))->v);
                (((struct o10B4_uint *)(t59))->v) = (t60 ^ 0x1);
                t65 = *(int *)0x8C33AB34;
                (((struct oFDC_uint *)(t65))->v) = 0x0;
                t63 = 0xFDC;
                t64 = (t60 ^ 0x1);
                t66 = ((*(int *)0x8C33AB34) + 0x28);
                t67 = 0x0;
                for (;;) {
                    if ((int)t67 >= (int)0x18) {
                        break;
                    }
                    t65 = 0xF90;
                    t63 = (*(int *)0x8C33AB34);
                    t65 = (t65 + t63);
                    t65 = (t65 + t67);
                    t64 = (*(signed char *)((t65 + 0x0)));
                    t67 = (t67 + 0x1);
                    if (t64 != 0) {
                        t63 = (*(signed char *)((t66 + 0x6)));
                        *(unsigned char *)((t66 + 0x7)) = t63;
                        t63 = 0x0;
                        *(unsigned char *)((t66 + 0x6)) = t63;
                        t65 = (*(int *)((t66 + 0x18)));
                        *(unsigned int *)((t66 + 0x1C)) = t65;
                        *(unsigned int *)((t66 + 0x18)) = t63;
                    }
                    t66 = (t66 + 0x2C);
                }
                (((struct oFC0_uint *)((*(int *)0x8C33AB34)))->v) = 0x0;
                *(unsigned char *)(((*(int *)0x8C28AA1C) + 0x0)) = 0x0;
                t77 = 0x0;
            }
            t85 = t77;
        }
        t94 = t85;
    }
    return t94;
}

int FUN_8c03de40(int a4, int a5, int a6, int a7, int a8)
{
    int stk[28];

    register int R0;
    register int R1;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    stk[19] = a8;
    v0_1 = a5;
    v0_2 = a6;
    v0_3 = a7;
    v0_0 = (0x0);
    if ((v0_1 != 0)) goto L_8C03DE5C;
    L_8C03DFFA:;
    return R0;
    L_8C03DE5C:;
    v0_4 = *(int *)(((((int)stk + 24) + 0x34) + 0x0));
    *(unsigned int *)(((((int)stk + 24) + 0x10) + 0x0)) = (*(int *)((v0_1 + (v0_4 << 2))));
    R0 = ((v0_4 << 2));
    v0_1 = ((v0_4 << 2));
    if ((v0_2 == 0)) goto L_8C03DE78;
    *(unsigned int *)(((int)stk + 28)) = (*(int *)((v0_2 + R0)));
    L_8C03DE7A:;
    if ((v0_3 == 0)) goto L_8C03DE86;
    *(unsigned int *)(((int)stk + 24)) = (*(int *)((v0_3 + v0_1)));
    L_8C03DE8A:;
    v0_2 = *(int *)(((int)stk + 40));
    R0 = (0x10);
    v0_6 = (v0_2);
    if ((v0_2 != 0)) goto L_8C03DE96;
    goto L_8C03DFFA;
    L_8C03DE96:;
    v0_2 = FUN_8c03e240(v0_6);
    *(unsigned int *)(((int)stk + 36)) = v0_2;
    R0 = (v0_2);
    if ((v0_2 != 0)) goto L_8C03DEA6;
    goto L_8C03DFFA;
    L_8C03DEA6:;
    v0_3 = _jtActionGet(0x8A2);
    R0 = (v0_3);
    v0_2 = (v0_3);
    if ((v0_3 != 0)) goto L_8C03DEB8;
    goto L_8C03DFFA;
    L_8C03DEB8:;
    if (((*(int *)(((v0_2 + 0x6C) + v0_1))) != 0)) goto L_8C03DEF6;
    v0_3 = jtStageGetStageObjectID(0x69D, 0x79C);
    R0 = (v0_3);
    if (((int)v0_3 < 0)) goto L_8C03DEF6;
    *(int *)((int)stk + 20) = 0x0;
    v0_3 = R0;
    *(int *)((int)stk + 16) = v0_3;
    *(int *)((int)stk + 12) = 0x88;
    *(int *)((int)stk + 8) = 0x8C03E4A4;
    *(unsigned int *)(((v0_2 + 0x6C) + v0_1)) = (_jtActionSet(v0_2, 0x8C03E4B0, 0x0, 0x8C03E4A0, 0x8C03E4A4, 0x88, v0_3, 0x0));
    L_8C03DEF6:;
    v0_3 = *(int *)(((v0_2 + 0x6C) + v0_1));
    R0 = (v0_3);
    if ((v0_3 == 0)) goto L_8C03DFFA;
    v0_3 = (0x0);
    v0_4 = (0x0);
    L_8C03DFA8:;
    v0_5 = *(int *)(((((int)stk + 24) + 0x10) + 0x0));
    v0_7 = *(int *)((v0_5 + v0_3));
    v0_6 = (v0_5);
    v0_5 = (v0_7);
    if ((v0_7 != 0)) goto L_8C03DF08;
    (((struct o6C_uint *)((*(int *)(((v0_2 + 0x6C) + v0_1)))))->v) = v0_6;
    (((struct o70_uint *)((*(int *)(((v0_2 + 0x6C) + v0_1)))))->v) = (*(int *)(((int)stk + 28)));
    (((struct o78_uint *)((*(int *)(((v0_2 + 0x6C) + v0_1)))))->v) = (*(int *)(((int)stk + 36)));
    (((struct o80_uint *)((*(int *)(((v0_2 + 0x6C) + v0_1)))))->v) = v0_0;
    (((struct o7C_uint *)((*(int *)(((v0_2 + 0x6C) + v0_1)))))->v) = 0x0;
    (((struct o84_uint *)((*(int *)(((v0_2 + 0x6C) + v0_1)))))->v) = 0x0;
    (((struct o74_uint *)((*(int *)(((v0_2 + 0x6C) + v0_1)))))->v) = (((v0_0 == 0)) ? 1 : 0);
    R0 = (0x74);
    goto L_8C03DFFA;
    L_8C03DF08:;
    v0_6 = FUN_8c03e1b8(v0_4, (*(int *)(((int)stk + 28))), (*(int *)(((int)stk + 24))));
    *(unsigned int *)(((int)stk + 32)) = v0_6;
    if ((v0_6 == 2)) goto L_8C03DFA4;
    v0_7 = jtStageGetStageObjectID(0x69D, 0x79C);
    v0_6 = (v0_7);
    if (((int)v0_7 < 0)) goto L_8C03DFA4;
    v0_7 = (FUN_8c03e1f0((*(int *)(((((int)stk + 24) + 0x34) + 0x0))), v0_4)) == 0;
    if (v0_7) goto L_8C03DF62;
    *(int *)((int)stk + 20) = 0x20;
    v0_5 = v0_5;
    *(int *)((int)stk + 16) = v0_5;
    v0_6 = v0_6;
    *(int *)((int)stk + 12) = v0_6;
    *(int *)((int)stk + 8) = 0xC8;
    *(int *)((int)stk + 4) = 0x8C03E968;
    v0_5 = ((_jtActionSetInit((*(int *)(((v0_2 + 0x6C) + v0_1))), 0x8C03E9A4, 0x8C03EB58, 0x8C03E7EC, 0x8C03E968, 0xC8, v0_6, v0_5, 0x20)));
    L_8C03DF8A:;
    (((struct oB8_uint *)(v0_5))->v) = v0_4;
    (((struct oB4_uint *)(v0_5))->v) = 0x0;
    v0_6 = (0xB4);
    if (((*(int *)(((int)stk + 32))) != 1)) goto L_8C03DFA4;
    *(unsigned int *)((v0_5 + v0_6)) = 0x1;
    v0_0 = ((v0_0 + 0x1));
    L_8C03DFA4:;
    v0_3 = ((v0_3 + 0x4));
    v0_4 = ((v0_4 + 0x1));
    goto L_8C03DFA8;
    L_8C03DF62:;
    *(int *)((int)stk + 20) = 0x20;
    v0_5 = v0_5;
    *(int *)((int)stk + 16) = v0_5;
    v0_6 = v0_6;
    *(int *)((int)stk + 12) = v0_6;
    *(int *)((int)stk + 8) = 0xC8;
    *(int *)((int)stk + 4) = 0x8C03E968;
    v0_5 = ((_jtActionSetInit((*(int *)(((v0_2 + 0x6C) + v0_1))), 0x8C03E9A4, 0x8C03EB58, 0x8C03E678, 0x8C03E968, 0xC8, v0_6, v0_5, 0x20)));
    goto L_8C03DF8A;
    L_8C03DE86:;
    *(unsigned int *)(((int)stk + 24)) = 0x0;
    goto L_8C03DE8A;
    L_8C03DE78:;
    *(unsigned int *)(((int)stk + 28)) = v0_0;
    goto L_8C03DE7A;
}
