/* Straight-line functions with calls and guards (batch gen_cr): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_short { char p[0x10]; short v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10_ushort { char p[0x10]; unsigned short v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o10E4_int { char p[0x10E4]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o15C_float { char p[0x15C]; float v; };
struct o15C_uint { char p[0x15C]; unsigned int v; };
struct o160_float { char p[0x160]; float v; };
struct o164_float { char p[0x164]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_short { char p[0x20]; short v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o22_short { char p[0x22]; short v; };
struct o24_int { char p[0x24]; int v; };
struct o24_short { char p[0x24]; short v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o24C_int { char p[0x24C]; int v; };
struct o26_short { char p[0x26]; short v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o28_float { char p[0x28]; float v; };
struct o28_short { char p[0x28]; short v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2A_short { char p[0x2A]; short v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o30_short { char p[0x30]; short v; };
struct o32_short { char p[0x32]; short v; };
struct o34_int { char p[0x34]; int v; };
struct o374_int { char p[0x374]; int v; };
struct o378_int { char p[0x378]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_short { char p[0x48]; short v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_short { char p[0x4A]; short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o76_short { char p[0x76]; short v; };
struct o76_ushort { char p[0x76]; unsigned short v; };
struct o7A_ushort { char p[0x7A]; unsigned short v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_ushort { char p[0x7C]; unsigned short v; };
struct o7E_ushort { char p[0x7E]; unsigned short v; };
struct o8_int { char p[0x8]; int v; };
struct o8_short { char p[0x8]; short v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o8_ushort { char p[0x8]; unsigned short v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_short { char p[0x84]; short v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct o94_int { char p[0x94]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA_ushort { char p[0xA]; unsigned short v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uchar { char p[0xA0]; unsigned char v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA0_ushort { char p[0xA0]; unsigned short v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oA8_ushort { char p[0xA8]; unsigned short v; };
struct oA918_int { char p[0xA918]; int v; };
struct oAA_ushort { char p[0xAA]; unsigned short v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uchar { char p[0xC0]; unsigned char v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oE0_uchar { char p[0xE0]; unsigned char v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_float { char p[0xF0]; float v; };
int ADX_DecodeInfoAiff(int, int, int, int, int, int, int, int, int, int);
int EnemyLibCalcAngle(int, int, int);
int FUN_8c013c98(int, int);
int FUN_8c02d310(int, int);
int FUN_8c04a980(int);
int FUN_8c04aa48(int);
int FUN_8c050300(int, int, int);
int FUN_8c05e20c(int, int);
int FUN_8c05e2d4(int);
int FUN_8c06e028(int, int, int, int, int, float);
int FUN_8c095a14(int, int);
int FUN_8c09643c(int, int, int);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0b129c(int, float, float);
int FUN_8c0b408c(int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b77cc(int, int, int, int, int, float);
int FUN_8c0c0350(int, int, int, float);
int FUN_8c0d5df0(int);
int FUN_8c0dd0a8(int, int);
int FUN_8c0dd43c(int, int, int, int);
int FUN_8c1023b0(void);
int FUN_8c102558(void);
int FUN_8c104670(float, float, float);
int FUN_8c105454(int, int, int, float);
int FUN_8c2766d4(int);
int FUN_8c27a468(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27aa44(int);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int FUN_8c27c894(int);
int FUN_8c27c8ba(int, int, int, int);
int frame_end(void);
int FUN_8c27e74e(void);
int FUN_8c280b60(int, int);
int FUN_8c29444e(int, int, int);
int FUN_8c29496c(int, int);
int FUN_8c2949d4(void);
int FUN_8c29da52(int);
int tex_load_list(int);
int SJ_SplitChunk(int, int, int, int);
int _jtSndActSeSet(int, int, int, int, int, int);
int buCalcBackupFileSize(int, int, int);
int buIsFormat(int);
int buMakeBackupFileImage(int, int);
int check_cache(int);
int check_caps(int);
int get_vmstime(int, int);
int jtAfterImageInit(void);
int jtBlockCheckInit(void);
int jtColiInit(void);
int jtGetVMFileBlock(int, int, int, int);
int jtTunnelInit(void);
int jtZeroMemory(int, int, int);
int kmiWaitVlank(void);
int kmiWriteRegister(int, int);
int late_DrawSprite2D(int, int, int, float);
int game_memset(int, int, int);
int mpdrv_insertnop(int);
int mpdrv_set_allstatreq_ns(int);
int mpdrv_set_dkill_ns(int);
int mpdrv_set_dreq_ns(int);
int mpdrv_set_dreset_ns(int);
int mpdrv_set_end_ns(void);
int mpdrv_set_getcond_ns(int, int);
int mwRnaErrCallFunc(int, int, int, int, int);
int mwRnaLockCs(int);
int mwRnaUnlockCs(int);
int mwSndBufDestroy(int);
int njInitCamera(int);
int njReleaseTexture(int);
int njRotateXYZ(int, int, int, int);
int njTranslateEx(int);
int njUnitVector(int);
int game_rand(void);
extern int sdMemBlkDestroy();
int sdPstmResetPrmMw(int, int);
int syFree(int);
int syMalloc(int, int, int, int);
int thunk_kmSetCheapShadowMode(int);
int thunk_sdPstmClosePort(int, int, int, int);
int vmsfs_c_progress(int, int, int, int);
int vmsfs_init_work_new(int);
int vmsfs_init_work_normal(int, int);
int vmsfs_mediainfo_retry(int, int);
int vmsfs_mount2(int);
int vmsfs_setdevicetype(int);
int vmsfs_setretry(int);
int vmsfs_unmount(int);
int vmsio_init(void);
int vmsio_ismount(int);
int vmsio_isready(int);
int mwSbClosePort(int a4, int a5, int a6, int a7);
int FUN_8c2890f6(void);
int FUN_8c07f22c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
float FUN_8c0a96a8(int a4);
void FUN_8c0b70b4(int a4, int a5, int a6, int a7);
int FUN_8c0bc528(int a4, int a5, int a6, int a7, int a8, int a9, float f4);
int FUN_8c0bcd4c(int a4, int a5, int a6, int a7, int a8, float f4);
int FUN_8c0d7578(int a4);
int FUN_8c0dda0c(int a4);
int FUN_8c27b876(int a4, int a5, int a6);
int ADXB_DecodeHeaderAiff(int a4, int a5, int a6);
int FUN_8c014478(void);
float FUN_8c078eec(int a4, int a5);
int jtActionInit(int a4, int a5, int a6);
int FUN_8c0c13fc(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c101e30(int a4, int a5, int a6);
int FUN_8c09e744(int a4);
int mwlRnaAddWrPos(int a4, int a5, int a6, int a7);
int vmsfs_init(int a4, int a5, int a6);
int vmsfs_fgettime(int a4, int a5, int a6);
int ADXB_ExecOneAu8(int a4, int a5, int a6, int a7);
int vmsfs_mount(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9);
int FUN_8c02c054(int a4, int a5, int a6);
float FUN_8c04ffcc(int a4, int a5, int a6, float f4, float f5, float f6, float f7);
int FUN_8c05df80(int a4, int a5, int a6);
int FUN_8c09e864(int a4);
int FUN_8c09ef60(int a4);
int FUN_8c0ee1b4(int a4);
int kmfSetVirticalFilterMode(int a4);


int FUN_8c2890f6(void)
{
    int t0;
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

    t2 = *(int *)0x8C33AB34;
    t3 = (((struct o10E4_int *)(t2))->v);
    t4 = 0x10E4;
    if ((int)t3 > 0) {
        t4 = (mpdrv_insertnop(((((struct o10E4_int *)(t2))->v))));
    } else {
        t5 = t3;
    }
    t3 = t4;
    t4 = t5;
    t5 = (0x44C + t2);
    t6 = (t2 + 0x28);
    t2 = 0x0;
    for (;;) {
        if ((int)t2 >= (int)0x18) {
            break;
        }
        t4 = 0xF90;
        t3 = (*(int *)0x8C33AB34);
        t4 = (t4 + t3);
        t4 = (t4 + t2);
        t7 = (*(signed char *)((t4 + 0x0)));
        if ((t7 != 0) && (t0 = *(signed char *)((t6 + 0x6)), t3 = t0, t3 == 0)) {
            t3 = (*(signed char *)((t6 + 0x4)));
            t3 = (unsigned char)t3;
            if (t3 != 1) {
                if (t3 != 2) {
                    if (t3 != 3) {
                        if (t3 != 4) {
                            if (t3 != 9) {
                                t8 = t1;
                                t9 = t7;
                                t10 = t4;
                            } else {
                                t11 = *(int *)((t5 + 0x0));
                                t7 = t11;
                                t12 = t11;
                                if ((t7 & 0x1) != 0) {
                                    t12 = 0x1;
                                }
                                t7 = 0x8C28A576;
                                t3 = (mpdrv_set_getcond_ns(t2, t12));
                            }
                            t11 = t8;
                            t8 = t9;
                            t9 = t10;
                        } else {
                            t7 = 0x8C28A61C;
                            t3 = (mpdrv_set_dkill_ns(t2));
                        }
                        t10 = t11;
                        t11 = t8;
                        t8 = t9;
                    } else {
                        t7 = 0x8C28A660;
                        t3 = (mpdrv_set_dreset_ns(t2));
                    }
                    t9 = t10;
                    t10 = t11;
                    t11 = t8;
                } else {
                    t7 = 0x8C28A6A4;
                    t3 = (mpdrv_set_allstatreq_ns(t2));
                }
                t8 = t9;
                t9 = t10;
                t10 = t11;
            } else {
                t3 = (mpdrv_set_dreq_ns(t2));
            }
            t11 = t8;
            t8 = t9;
            t9 = t10;
        } else {
            t11 = t1;
            t8 = t7;
            t9 = t4;
        }
        t1 = t11;
        t5 = (t5 + 0x78);
        t7 = t8;
        t4 = t9;
        t6 = (t6 + 0x2C);
        t2 = (t2 + 0x1);
    }
    mpdrv_set_end_ns();
    return 0x0;
}


int vmsfs_fgettime(int a4, int a5, int a6)
{
    int stk[15];
    register int t1;
    register int t3;
    register int t5;
    register int t7;
    register int t9;
    register int t12;
    register int t13;
    register int t11;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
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
            t9 = FUN_8c29444e(a4, (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x10));
            if ((int)t9 < 0) {
                return 0xFFFFFF05;
            }
            t12 = (((int)stk + 0) + 0x8);
            t13 = ((FUN_8c29496c(a4, t9)) + 0x10);
            for (;;) {
                if ((unsigned int)t12 >= (unsigned int)((((int)stk + 0) + 0x8) + 0x8)) {
                    break;
                }
                t11 = (*(signed char *)((t13 + 0x0)));
                t13 = (t13 + 0x1);
                *(unsigned char *)((t12 + 0x0)) = t11;
                t12 = (t12 + 0x1);
            }
            get_vmstime((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x8));
            return 0x0;
        }
        return 0xFFFFFF01;
    }
    return 0xFFFFFF01;
}


int vmsfs_mount(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9)
{
    register int t0;
    register int t1;

    if ((*(int *)(((*(int *)0x8C3407F4) + 0x8))) == 1) {
        return vmsfs_mount2(a4);
    }
    if ((*(signed char *)((((a4 * 0x148) + 0x8C3407F8) + 0x2))) != 0) {
        *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x30)) = 0x1;
        t0 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x4));
        *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x34)) = (*(int *)((((((t0 << 2) + t0) << 2) << 2) + 0x8C2AF458)));
        t0 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x30));
        t1 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x34));
        *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x30)) = (t0 + 0x1);
        vmsfs_c_progress(a4, (*(int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8) + 0x8))), ((t0 + 0x1) - 1), t1);
        t0 = vmsfs_mediainfo_retry(a4, (*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))));
        if ((int)t0 < 0) {
            *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0x9)) = 0x0;
            *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0x8)) = 0x0;
            return 0xFFFFFF01;
        }
        t0 = check_caps(((a4 * 0x148) + 0x8C3407F8));
        if ((int)t0 < 0) {
            return 0xFFFFFF83;
        }
        t0 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C));
        *(unsigned int *)((t0 + 0x30)) = (*(int *)((t0 + 0x1C)));
        *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0x9)) = 0x1;
        *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0x8)) = 0x1;
        *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0xA)) = 0x0;
        *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0xB)) = 0x0;
        *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0xC)) = 0x0;
        return check_cache(a4);
    }
    return 0xFFFFFF01;
}


