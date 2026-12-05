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

