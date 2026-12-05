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


