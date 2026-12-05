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
int game_memset(int, int, int);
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
