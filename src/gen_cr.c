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
int FUN_8c27e730(void);
int FUN_8c27e74e(void);
int FUN_8c280b60(int, int);
int FUN_8c29444e(int, int, int);
int FUN_8c29496c(int, int);
int FUN_8c2949d4(void);
int FUN_8c29da52(int);
int NeonuLoadTexture(int);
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
int memset(int, int, int);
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
int rand(void);
extern int sdMemBlkDestroy();
int sdPstmResetPrmMw(int, int);
int syFree(void);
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

int mwSbClosePort(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if (a4 != 0) {
        t0 = a4;
        t1 = 0x0;
        for (;;) {
            if ((int)t1 >= (int)(*(int *)((a4 + 0x8)))) {
                break;
            }
            t0 = a4;
            t3 = t1;
            t0 = (t0 + 0x18);
            t3 = (t3 << 2);
            t0 = (t0 + t3);
            t0 = (*(int *)((t0 + 0x0)));
            t2 = (mwSndBufDestroy(t0));
            t0 = a4;
            t0 = (t0 + 0x20);
            t0 = (t0 + t3);
            t0 = (*(int *)((t0 + 0x0)));
            t2 = (((int (*)(int))(sdMemBlkDestroy))(t0));
            t0 = t2;
            if (t0 != 0) {
                t2 = (mwRnaErrCallFunc(t0, 0x0, 0x0, 0x0, 0x8C2A5C44));
            } else {
                t3 = t0;
            }
            t1 = (t1 + 0x1);
            t0 = t3;
        }
        t1 = t2;
        t2 = t0;
        t0 = 0x0;
        for (;;) {
            if ((int)t0 >= (int)(*(int *)((a4 + 0x8)))) {
                break;
            }
            t2 = t0;
            t2 = (t2 << 2);
            t2 = (t2 + (a4 + 0x28));
            t2 = (*(int *)((t2 + 0x0)));
            t1 = (((int (*)(int, int, int, int))(sdMemBlkDestroy))(t2, a5, a6, a7));
            t2 = t1;
            if (t2 != 0) {
                t1 = (mwRnaErrCallFunc(t2, 0x0, 0x0, 0x0, 0x8C2A5C44));
            } else {
                t3 = t2;
            }
            t0 = (t0 + 0x1);
            t2 = t3;
        }
        t0 = t1;
        t1 = t2;
        t2 = 0x0;
        for (;;) {
            if ((int)t2 >= (int)(*(int *)((a4 + 0x8)))) {
                break;
            }
            t1 = (*(int *)((a4 + 0x30)));
            t0 = (sdPstmResetPrmMw(t1, t2));
            t1 = t0;
            if (t1 != 0) {
                t0 = (mwRnaErrCallFunc(t1, 0x0, 0x0, 0x0, 0x8C2A5C7C));
            } else {
                t3 = t1;
            }
            t2 = (t2 + 0x1);
            t1 = t3;
        }
        t0 = thunk_sdPstmClosePort((*(int *)((a4 + 0x30))), a5, a6, a7);
        if (t0 != 0) {
            mwRnaErrCallFunc(t0, 0x0, 0x0, 0x0, 0x8C2A5CB0);
        }
        *(unsigned int *)((a4 + 0x8)) = 0x0;
        *(unsigned int *)((a4 + 0xC)) = 0x0;
        t0 = memset(a4, 0x0, 0x68);
        *(unsigned int *)((a4 + 0x4)) = 0x0;
        t1 = t0;
    }
    return t1;
}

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

int FUN_8c07f22c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register float u0;
    register float u1;
    register float u2;

    u0 = (((struct o4_float *)(((((struct o374_int *)(a4))->v))))->v);
    t0 = *(signed char *)((a4 + 0x8F));
    t1 = (a4 + ((signed char)t0 << 2));
    t2 = (((((signed char)t0 << 1) + (signed char)t0) << 2) + a4);
    t3 = ((signed char)t0 << 2);
    t4 = (signed char)t0;
    u1 = (float)(signed char)t0;
    u2 = (((u0 * (float)(signed char)t0)) + u0);
    for (;;) {
        if ((int)t4 < (int)(signed char)(*(signed char *)((a4 + 0x8E)))) {
            break;
        }
        u0 = (*(float *)((((a4 + 0x270) + t3) + 0x0)));
        u0 = (u0 * u2);
        FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
        njTranslateEx((t2 + 0x90));
        FUN_8c104670(u0, u0, u0);
        FUN_8c0b77cc((*(int *)(((a4 + 0x380) + t3))), 0x0, (t1 + 0x3D0), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
        FUN_8c27a8a0();
        t3 = (t3 - 4);
        t2 = (t2 - 12);
        u1 = ((((struct o4_float *)(((((struct o374_int *)(a4))->v))))->v));
        t1 = (t1 - 4);
        t4 = (t4 - 1);
        u2 = (u2 - u1);
    }
    t0 = (((struct o88_int *)(a4))->v);
    (((struct o88_uint *)(a4))->v) = (t0 + 0x1);
    t1 = 0x88;
    if ((unsigned int)0x3 <= (unsigned int)(t0 + 0x1)) {
        t0 = *(signed char *)((a4 + 0x8F));
        t1 = (FUN_8c0b6d34(((((struct o378_int *)(a4))->v)), (*(int *)((((((struct o84_int *)(a4))->v)) + 0x0))), ((((((signed char)t0 << 1) + (signed char)t0) << 2) + a4) + 0x90), (a4 + 0x37C), ((*(int *)((a4 + 0x4)))), 0x3));
    }
    return t1;
}

float FUN_8c0a96a8(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register float u0;
    register float u1;
    register float u2;

    t0 = (((struct o84_short *)(a4))->v);
    t1 = (((struct o108_int *)(a4))->v);
    t2 = 0x108;
    t3 = 0x0;
    t4 = (short)t0;
    t5 = (short)t0;
    u1 = 0.0f;
    u2 = 0.0f;
    for (;;) {
        if ((unsigned int)t1 <= (unsigned int)t3) {
            return u0;
        }
        t2 = 0x10C;
        t0 = *(int *)((a4 + t2));
        t2 = ((((t4 << 1) + t4) << 2) << 1);
        t2 = (*(short *)(((t0 + 0x14) + t2)));
        t2 = (unsigned short)t2;
        t2 = (t2 & 0x8);
        if (t2 != 0) {
            if (!(u1 > u2)) {
                break;
            }
            t2 = t0;
            t2 = (t2 + 0x14);
            t2 = (*(short *)((((((t5 << 1) + t5) << 2) << 1) + t2)));
            t2 = (unsigned short)t2;
            t2 = (t2 & 0x8);
            if (t2 != 0) {
                if (!(u2 > u1)) {
                    t2 = 0x7A;
                    *(unsigned short *)((a4 + t2)) = t5;
                    t2 = 0xA0;
                    *(unsigned short *)((a4 + t2)) = 0xFFFFFFFF;
                    return u0;
                }
                t3 = (t3 + 0x1);
                continue;
            }
            t5 = (t5 - 1);
            if ((int)t5 < 0) {
                t2 = 0x108;
                t5 = (*(int *)((a4 + t2)));
                t5 = (t5 - 1);
            }
            t2 = ((((t5 << 1) + t5) << 2) << 1);
            t2 = (*(short *)(((t0 + 0x14) + t2)));
            t2 = (unsigned short)t2;
            t2 = (t2 & 0x8);
            if (t2 != 0) {
                if ((int)(t5 - 1) < 0) {
                    t2 = 0x108;
                    t6 = ((*(int *)((a4 + t2))) - 1);
                } else {
                    t6 = (t5 - 1);
                }
                t2 = t6;
                t2 = (t2 << 1);
                t2 = (t2 + t6);
                t2 = (t2 << 2);
                t2 = (t2 << 1);
                t2 = (t2 + (t0 + 0x10));
                u0 = (*(float *)((t2 + 0x0)));
                u0 = (u0 + u2);
                u2 = u0;
            } else {
                u0 = (*(float *)((((t0 + 0x10) + ((((t5 << 1) + t5) << 2) << 1)) + 0x0)));
                u0 = (u0 + u2);
                u2 = u0;
            }
            t3 = (t3 + 0x1);
            continue;
        }
        t2 = 0x108;
        u0 = (*(float *)((((t0 + 0x10) + ((((t4 << 1) + t4) << 2) << 1)) + 0x0)));
        t4 = (t4 + 0x1);
        t2 = (*(int *)((a4 + t2)));
        u0 = (u0 + u1);
        u1 = u0;
        if ((unsigned int)t4 >= (unsigned int)t2) {
            t4 = 0x0;
        }
        t2 = t0;
        t2 = (t2 + 0x14);
        t2 = (*(short *)((((((t5 << 1) + t5) << 2) << 1) + t2)));
        t2 = (unsigned short)t2;
        t2 = (t2 & 0x8);
        if (t2 != 0) {
            if (!(u2 > u1)) {
                t2 = 0x7A;
                *(unsigned short *)((a4 + t2)) = t5;
                t2 = 0xA0;
                *(unsigned short *)((a4 + t2)) = 0xFFFFFFFF;
                return u0;
            }
            t3 = (t3 + 0x1);
            continue;
        }
        t5 = (t5 - 1);
        if ((int)t5 < 0) {
            t2 = 0x108;
            t5 = (*(int *)((a4 + t2)));
            t5 = (t5 - 1);
        }
        t2 = ((((t5 << 1) + t5) << 2) << 1);
        t2 = (*(short *)(((t0 + 0x14) + t2)));
        t2 = (unsigned short)t2;
        t2 = (t2 & 0x8);
        if (t2 != 0) {
            if ((int)(t5 - 1) < 0) {
                t2 = 0x108;
                t6 = ((*(int *)((a4 + t2))) - 1);
            } else {
                t6 = (t5 - 1);
            }
            t2 = t6;
            t2 = (t2 << 1);
            t2 = (t2 + t6);
            t2 = (t2 << 2);
            t2 = (t2 << 1);
            t2 = (t2 + (t0 + 0x10));
            u0 = (*(float *)((t2 + 0x0)));
            u0 = (u0 + u2);
            u2 = u0;
        } else {
            u0 = (*(float *)((((t0 + 0x10) + ((((t5 << 1) + t5) << 2) << 1)) + 0x0)));
            u0 = (u0 + u2);
            u2 = u0;
        }
        t3 = (t3 + 0x1);
    }
    (((struct o7A_ushort *)(a4))->v) = t4;
    (((struct oA0_ushort *)(a4))->v) = 0x1;
    return u0;
}

void FUN_8c0b70b4(int a4, int a5, int a6, int a7)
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

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            t1 = *(short *)((t0 + 0x0));
            if ((unsigned short)t1 != 0) {
                if ((unsigned short)t1 != 6) {
                    break;
                }
                t1 = *(int *)((a6 + 0x0));
                *(unsigned int *)((a6 + 0x0)) = (t1 + 0x14);
                t2 = *(int *)((t0 + 0x4));
                *(unsigned int *)((t1 + 0x0)) = (*(int *)((a6 + 0x0)));
                t3 = *(short *)((t2 + 0x8));
                *(unsigned int *)((a6 + 0x0)) = (((((unsigned short)t3 << 1) + (unsigned short)t3) << 2) + (*(int *)((a6 + 0x0))));
                *(unsigned int *)((t1 + 0x4)) = (*(int *)((a6 + 0x0)));
                t3 = *(short *)((t2 + 0x8));
                *(unsigned int *)((a6 + 0x0)) = (((((unsigned short)t3 << 1) + (unsigned short)t3) << 2) + (*(int *)((a6 + 0x0))));
                *(unsigned int *)((t1 + 0x8)) = (*(int *)((a6 + 0x0)));
                t3 = *(short *)((t2 + 0xA));
                *(unsigned int *)((a6 + 0x0)) = ((((((unsigned short)t3 << 2) << 1) + (unsigned short)t3) << 2) + (*(int *)((a6 + 0x0))));
                *(unsigned short *)((t1 + 0xC)) = (*(short *)((t2 + 0x8)));
                *(unsigned short *)((t1 + 0xE)) = (*(short *)((t2 + 0xA)));
                *(unsigned int *)((t1 + 0x10)) = 0x0;
                t4 = 0x0;
                t5 = 0x0;
                t6 = (unsigned short)t3;
                for (;;) {
                    if ((unsigned int)(unsigned short)(*(short *)((t2 + 0xA))) <= (unsigned int)(unsigned short)t4) {
                        break;
                    }
                    t3 = *(int *)((t2 + 0x4));
                    t4 = (t4 + 0x1);
                    t7 = (*(int *)(((t3 + t5) + 0x0)));
                    t6 = (*(int *)(((t3 + t5) + 0x4)));
                    t8 = (t3 + t5);
                    t3 = ((*(int *)((t1 + 0x8))) + t5);
                    t5 = (t5 + 0x24);
                    *(unsigned int *)((t3 + 0x0)) = t7;
                    *(unsigned int *)((t3 + 0x4)) = t6;
                    t7 = (*(int *)((t8 + 0x8)));
                    t6 = (*(int *)((t8 + 0xC)));
                    *(unsigned int *)((t3 + 0x8)) = t7;
                    *(unsigned int *)((t3 + 0xC)) = t6;
                    t7 = (*(int *)((t8 + 0x10)));
                    t6 = (*(int *)((t8 + 0x14)));
                    *(unsigned int *)((t3 + 0x10)) = t7;
                    *(unsigned int *)((t3 + 0x14)) = t6;
                    t7 = (*(int *)((t8 + 0x18)));
                    t6 = (*(int *)((t8 + 0x1C)));
                    *(unsigned int *)((t3 + 0x18)) = t7;
                    *(unsigned int *)((t3 + 0x1C)) = t6;
                    *(unsigned int *)((t3 + 0x20)) = (*(int *)((t8 + 0x20)));
                }
                *(unsigned int *)(((*(int *)((a5 + 0x0))) + 0x4)) = t1;
            } else {
                *(unsigned int *)(((*(int *)((a5 + 0x0))) + 0x4)) = 0x0;
            }
            *(unsigned short *)(((*(int *)((a5 + 0x0))) + 0x0)) = (*(short *)((t0 + 0x0)));
            *(unsigned short *)(((*(int *)((a5 + 0x0))) + 0x2)) = (*(short *)((t0 + 0x2)));
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x18);
            t1 = ((int (*)(int, int, int))(FUN_8c0b70b4))((*(int *)((t0 + 0x3C))), a5, a6);
            t0 = (t0 + 0x40);
            t0 = (*(int *)((t0 + 0x0)));
            if (t0 == 0) {
                return;
            }
        }
        for (;;) {
        }
    }
}

int FUN_8c0bc528(int a4, int a5, int a6, int a7, int a8, int a9, float f4)
{
    int stk[14];
    register int t3;
    register int t4;
    register int t12;
    register int t21;
    register int t22;
    register int t30;

    if (((*(int *)(((*(int *)((a7 + 0x0))) + 0x0))) & 0x10) != 0) {
        t3 = *(int *)((a7 + 0x8));
        t4 = *(int *)((a7 + 0x4));
        FUN_8c105454((((int)stk + 0) + 0x18), ((((t4 << 1) + t4) << 1) + a6), ((((t3 << 1) + t3) << 1) + a6), ((((struct oC_float *)(a7))->v)));
    } else {
        if (((*(int *)((a4 + 0x0))) & 0x2) != 0) {
            t12 = ((int (*)(int, int, int))(jtZeroMemory))((((int)stk + 0) + 0x18), 0xC, a6);
        } else {
            FUN_8c27a468((((int)stk + 0) + 0x18), (a4 + 0x14), 0x3);
        }
    }
    if (((*(int *)(((*(int *)((a9 + 0x0))) + 0x0))) & 0x10) != 0) {
        t21 = *(int *)((a9 + 0x8));
        t22 = *(int *)((a9 + 0x4));
        FUN_8c105454((((int)stk + 0) + 0xC), ((((t22 << 1) + t22) << 1) + a8), ((((t21 << 1) + t21) << 1) + a8), ((((struct oC_float *)(a9))->v)));
    } else {
        if (((*(int *)((a4 + 0x0))) & 0x2) != 0) {
            t30 = ((int (*)(int, int))(jtZeroMemory))((((int)stk + 0) + 0xC), 0xC);
        } else {
            FUN_8c27a468((((int)stk + 0) + 0xC), (a4 + 0x14), 0x3);
        }
    }
    *(unsigned short *)(((int)stk + 6)) = (*(int *)(((int)stk + 24)));
    *(unsigned short *)(((int)stk + 8)) = (*(int *)(((int)stk + 28)));
    *(unsigned short *)(((int)stk + 10)) = (*(int *)(((int)stk + 32)));
    *(unsigned short *)(((int)stk + 0)) = (*(int *)(((int)stk + 12)));
    *(unsigned short *)(((int)stk + 2)) = (*(int *)(((int)stk + 16)));
    *(unsigned short *)(((int)stk + 4)) = (*(int *)(((int)stk + 20)));
    return (FUN_8c105454(a5, (((int)stk + 0) + 0x6), ((int)stk + 0), f4));
}

int FUN_8c0bcd4c(int a4, int a5, int a6, int a7, int a8, float f4)
{
    int stk[15];
    register int t1;
    register int t18;
    int t2;
    register int t3;
    register int t78;
    int t27;
    register int t28;

    t1 = *(int *)(((*(int *)((a6 + 0x0))) + 0x0));
    if (((t1 & 0x8) == 0) && (t2 = *(int *)((a8 + 0x0)), t3 = *(int *)((t2 + 0x0)), (t3 & 0x8) == 0)) {
        t18 = *(int *)((a4 + 0x0));
        t78 = (t18 & 0x2);
        if ((t18 & 0x2) == 0) {
            t78 = (FUN_8c27bdb0((a4 + 0x14), 0x0));
        }
    } else {
        if (((t1 & 0x8) != 0) && (t27 = *(int *)((a8 + 0x0)), t28 = *(int *)((t27 + 0x0)), (t28 & 0x8) != 0)) {
            FUN_8c0c0350(((int)stk + 0), (a5 + (((*(int *)((a6 + 0x4))) << 2) << 2)), (a5 + (((*(int *)((a6 + 0x8))) << 2) << 2)), ((((struct oC_float *)(a6))->v)));
            FUN_8c0c0350((((int)stk + 0) + 0x10), (a7 + (((*(int *)((a8 + 0x4))) << 2) << 2)), (a7 + (((*(int *)((a8 + 0x8))) << 2) << 2)), ((((struct oC_float *)(a8))->v)));
            FUN_8c0c0350((((int)stk + 0) + 0x20), ((int)stk + 0), (((int)stk + 0) + 0x10), f4);
        } else {
            if ((t1 & 0x8) != 0) {
                FUN_8c0c0350((((int)stk + 0) + 0x20), (a5 + (((*(int *)((a6 + 0x4))) << 2) << 2)), (a5 + (((*(int *)((a6 + 0x8))) << 2) << 2)), ((((struct oC_float *)(a6))->v)));
            } else {
                if (((*(int *)(((*(int *)((a8 + 0x0))) + 0x0))) & 0x8) != 0) {
                    FUN_8c0c0350((((int)stk + 0) + 0x20), (a7 + (((*(int *)((a8 + 0x4))) << 2) << 2)), (a7 + (((*(int *)((a8 + 0x8))) << 2) << 2)), ((((struct oC_float *)(a8))->v)));
                }
            }
        }
        t78 = (FUN_8c27aa44((((int)stk + 0) + 0x20)));
    }
    return t78;
}

int FUN_8c0d7578(int a4)
{
    int stk[9];
    register int t5;
    register int t6;
    register int t7;
    register int t14;
    register int t15;
    register int t18;
    register int t4;
    register int t16;

    *(unsigned int *)((a4 + 0x38)) = 0x20;
    *(unsigned int *)((a4 + 0x3C)) = 0x0;
    *(unsigned int *)(((int)stk + 32)) = (*(int *)((a4 + 0x14)));
    t5 = (*(int *)(((int)stk + 32)));
    t6 = 0x0;
    t7 = (((*(int *)(((int)stk + 32))) + (*(int *)((a4 + 0x18)))) - 4);
    for (;;) {
        if ((unsigned int)0x4 <= (unsigned int)t6) {
            break;
        }
        *(unsigned int *)(((int)stk + 28)) = t5;
        t5 = (*(int *)(((int)stk + 28)));
        t5 = (t5 + 0x1);
        *(unsigned int *)(((int)stk + 24)) = t7;
        t7 = (*(int *)(((int)stk + 24)));
        t7 = (t7 + 0x1);
        t4 = (*(int *)(((int)stk + 24)));
        t4 = (*(signed char *)((t4 + 0x0)));
        t4 = (unsigned char)t4;
        *(unsigned char *)(((*(int *)(((int)stk + 28))) + 0x0)) = t4;
        t6 = (t6 + 0x1);
    }
    t14 = 0x4;
    t15 = ((*(int *)(((int)stk + 32))) + 0x4);
    for (;;) {
        *(unsigned char *)(((int)stk + 1)) = (FUN_8c0d5df0(a4));
        t18 = *(signed char *)(((int)stk + 1));
        if ((unsigned char)(unsigned char)t18 == 0xFF) {
            *(unsigned char *)(((int)stk + 0)) = (FUN_8c0d5df0(a4));
            t16 = (unsigned char)(*(signed char *)(((int)stk + 0)));
            if ((unsigned char)t16 != 0xD9) {
                if (((unsigned int)(unsigned char)t16 >= (unsigned int)0xD0) && ((unsigned int)0xD7 >= (unsigned int)(unsigned char)t16)) {
                    *(unsigned int *)(((int)stk + 20)) = a4;
                    *(unsigned int *)(((*(int *)(((int)stk + 20))) + 0x3C)) = ((*(int *)(((*(int *)(((int)stk + 20))) + 0x3C))) + 0x2);
                } else {
                    if ((unsigned char)t16 == 0) {
                        *(unsigned int *)(((int)stk + 16)) = t15;
                        t15 = (*(int *)(((int)stk + 16)));
                        t15 = (t15 + 0x1);
                        *(unsigned char *)(((*(int *)(((int)stk + 16))) + 0x0)) = (unsigned char)t18;
                        t14 = (t14 + 0x1);
                        *(unsigned int *)(((int)stk + 12)) = a4;
                        *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x3C)) = ((*(int *)(((*(int *)(((int)stk + 12))) + 0x3C))) + 0x2);
                    }
                }
                if ((unsigned int)(*(int *)((a4 + 0x18))) <= (unsigned int)t14) {
                    break;
                }
                continue;
            }
            break;
        }
        *(unsigned int *)(((int)stk + 8)) = t15;
        t15 = (*(int *)(((int)stk + 8)));
        t15 = (t15 + 0x1);
        *(unsigned char *)(((*(int *)(((int)stk + 8))) + 0x0)) = (unsigned char)t18;
        t14 = (t14 + 0x1);
        *(unsigned int *)(((int)stk + 4)) = a4;
        *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x3C)) = ((*(int *)(((*(int *)(((int)stk + 4))) + 0x3C))) + 0x1);
        if ((unsigned int)(*(int *)((a4 + 0x18))) <= (unsigned int)t14) {
            break;
        }
    }
    return 0x0;
}

int FUN_8c0dda0c(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register float u0;

    t0 = (((struct oC4_int *)(a4))->v);
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct oC4_uint *)(a4))->v) = 0x0;
        } else {
            FUN_8c02d310(t0, ((((struct o6C_int *)(a4))->v)));
        }
    } else {
        t0 = (((struct o76_short *)(a4))->v);
        (((struct o76_ushort *)(a4))->v) = (t0 + 0x1);
        if ((short)(t0 + 0x1) == 15) {
            (((struct oC4_uint *)(a4))->v) = (FUN_8c09643c(a4, ((((struct o6C_int *)(a4))->v)), ((((struct oC8_int *)(a4))->v))));
        } else {
            t0 = a4;
        }
        t1 = t0;
    }
    t0 = t1;
    if (((((struct o8C_int *)(a4))->v)) != 0) {
        t1 = 0x0;
        t2 = 0x0;
        t3 = 0x90;
        for (;;) {
            if ((int)(signed char)(*(signed char *)(((a4 + 0x78) + 0x0))) <= (int)t1) {
                break;
            }
            t3 = (a4 + 0x90);
            t3 = (t3 + t2);
            t4 = (*(int *)((t3 + 0x0)));
            t4 = (t4 + 0x1);
            *(unsigned int *)((t3 + 0x0)) = t4;
            if ((unsigned int)t4 >= (unsigned int)(unsigned short)(*(short *)((((((struct o8C_int *)(a4))->v)) + 0x2)))) {
                *(unsigned int *)(((a4 + 0x90) + t2)) = 0x0;
            }
            t2 = (t2 + 0x4);
            t1 = (t1 + 0x1);
        }
        t0 = t2;
    }
    if (((((struct oA4_int *)(a4))->v)) != 0) {
        t1 = t0;
        t0 = 0x0;
        t2 = 0x0;
        for (;;) {
            if ((int)(signed char)(*(signed char *)(((a4 + 0x78) + 0x0))) <= (int)t0) {
                break;
            }
            t1 = (a4 + 0xB0);
            t1 = (t1 + t2);
            u0 = (*(float *)((t1 + 0x0)));
            u0 = (u0 + 1.0f);
            *(float *)((t1 + 0x0)) = u0;
            if (!(((float)(unsigned short)(*(short *)((((((struct oAC_int *)(a4))->v)) + 0x2)))) > u0)) {
                *(float *)((t1 + 0x0)) = 0.0f;
            }
            t2 = (t2 + 0x4);
            t0 = (t0 + 0x1);
        }
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    return (FUN_8c2766d4((a4 + 0x2C)));
}

int FUN_8c27b876(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;

    t0 = 0x8C27B978;
    u0 = (float)((unsigned int)((unsigned int)a4 >> 16) >> 8);
    if ((int)((unsigned int)((unsigned int)a4 >> 16) >> 8) < 0) {
        t0 = 0x8C27B97C;
        u0 = ((float)((unsigned int)((unsigned int)a4 >> 16) >> 8) + 4.2949673e+09f);
    }
    u1 = (*(float *)((a6 + 0x0)));
    u1 = u1 + 0.00392156979f * u0;
    *(float *)((a6 + 0x0)) = u1;
    t1 = t0;
    u0 = (float)(unsigned char)((unsigned int)a4 >> 16);
    if ((int)(unsigned char)((unsigned int)a4 >> 16) < 0) {
        t1 = 0x8C27B97C;
        u0 = ((float)(unsigned char)((unsigned int)a4 >> 16) + 4.2949673e+09f);
    }
    u1 = ((((struct o4_float *)(a6))->v));
    u1 = u1 + 0.00392156979f * u0;
    (((struct o4_float *)(a6))->v) = u1;
    t0 = t1;
    u0 = (float)(unsigned char)((unsigned int)a4 >> 8);
    if ((int)(unsigned char)((unsigned int)a4 >> 8) < 0) {
        t0 = 0x8C27B97C;
        u0 = ((float)(unsigned char)((unsigned int)a4 >> 8) + 4.2949673e+09f);
    }
    u1 = ((((struct o4_float *)((a6 + 0x4)))->v));
    u1 = u1 + 0.00392156979f * u0;
    (((struct o4_float *)((a6 + 0x4)))->v) = u1;
    u0 = (float)(unsigned char)a4;
    if ((int)(unsigned char)a4 < 0) {
        u0 = ((float)(unsigned char)a4 + 4.2949673e+09f);
    }
    u1 = ((((struct o4_float *)(((a6 + 0x4) + 0x4)))->v));
    u1 = u1 + 0.00392156979f * u0;
    (((struct o4_float *)(((a6 + 0x4) + 0x4)))->v) = u1;
    t1 = t0;
    u0 = (float)((unsigned int)((unsigned int)a5 >> 16) >> 8);
    if ((int)((unsigned int)((unsigned int)a5 >> 16) >> 8) < 0) {
        t1 = 0x8C27B97C;
        u0 = ((float)((unsigned int)((unsigned int)a5 >> 16) >> 8) + 4.2949673e+09f);
    }
    u1 = ((((struct o4_float *)((((a6 + 0x4) + 0x4) + 0x4)))->v));
    u1 = u1 + 0.00392156979f * u0;
    (((struct o4_float *)((((a6 + 0x4) + 0x4) + 0x4)))->v) = u1;
    t0 = t1;
    u0 = (float)(unsigned char)((unsigned int)a5 >> 16);
    if ((int)(unsigned char)((unsigned int)a5 >> 16) < 0) {
        t0 = 0x8C27B97C;
        u0 = ((float)(unsigned char)((unsigned int)a5 >> 16) + 4.2949673e+09f);
    }
    u1 = ((((struct o4_float *)(((((a6 + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u1 = u1 + 0.00392156979f * u0;
    (((struct o4_float *)(((((a6 + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u1;
    t1 = t0;
    u0 = (float)(unsigned char)((unsigned int)a5 >> 8);
    if ((int)(unsigned char)((unsigned int)a5 >> 8) < 0) {
        t1 = 0x8C27B97C;
        u0 = ((float)(unsigned char)((unsigned int)a5 >> 8) + 4.2949673e+09f);
    }
    u1 = ((((struct o4_float *)((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u1 = u1 + 0.00392156979f * u0;
    (((struct o4_float *)((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u1;
    u0 = (float)(unsigned char)a5;
    if ((int)(unsigned char)a5 < 0) {
        u0 = ((float)(unsigned char)a5 + 4.2949673e+09f);
    }
    u1 = ((((struct o4_float *)(((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u1 = u1 + 0.00392156979f * u0;
    (((struct o4_float *)(((((((a6 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = u1;
    return t1;
}

int ADXB_DecodeHeaderAiff(int a4, int a5, int a6)
{
    int stk[9];
    register int t2;

    *(unsigned int *)(((int)stk + 28)) = a5;
    *(unsigned int *)(((int)stk + 32)) = a6;
    *(unsigned short *)((a4 + 0x2)) = 0x1;
    *(int *)((int)stk + 20) = (a4 + 0x10);
    *(int *)((int)stk + 16) = (a4 + 0x18);
    *(int *)((int)stk + 12) = (a4 + 0x14);
    *(int *)((int)stk + 8) = (a4 + 0xE);
    *(int *)((int)stk + 4) = (a4 + 0xF);
    *(int *)((int)stk + 0) = (a4 + 0xD);
    t2 = ADX_DecodeInfoAiff((*(int *)(((int)stk + 28))), (*(int *)(((int)stk + 32))), (((int)stk + 0) + 0x18), (a4 + 0xC), (a4 + 0xD), (a4 + 0xF), (a4 + 0xE), (a4 + 0x14), (a4 + 0x18), (a4 + 0x10));
    if ((int)t2 < 0) {
        return 0x0;
    }
    *(unsigned short *)((a4 + 0x1C)) = 0x0;
    (((struct o4A_ushort *)(a4))->v) = 0x0;
    (((struct o48_ushort *)(a4))->v) = 0x0;
    (((struct o26_ushort *)(a4))->v) = 0x0;
    (((struct o24_ushort *)(a4))->v) = 0x0;
    *(unsigned int *)((a4 + 0x34)) = 0x0;
    *(unsigned int *)((a4 + 0x30)) = 0x0;
    *(unsigned int *)((a4 + 0x2C)) = 0x0;
    *(unsigned int *)((a4 + 0x28)) = 0x0;
    *(unsigned int *)((a4 + 0x20)) = 0x0;
    (((struct o58_uint *)(a4))->v) = (*(signed char *)((a4 + 0xE)));
    (((struct o5C_uint *)(a4))->v) = (*(signed char *)((a4 + 0xF)));
    (((struct o60_uint *)(a4))->v) = (*(int *)((a4 + 0x10)));
    (((struct o64_uint *)(a4))->v) = (*(int *)((a4 + 0x3C)));
    (((struct o68_uint *)(a4))->v) = ((((struct o40_int *)(a4))->v));
    (((struct o6C_uint *)(a4))->v) = ((((struct o44_int *)(a4))->v));
    (((struct o7C_ushort *)(a4))->v) = ((((struct o48_short *)(a4))->v));
    (((struct o7E_ushort *)(a4))->v) = ((((struct o4A_short *)(a4))->v));
    (((struct o80_uint *)(a4))->v) = (a4 + 0x4C);
    (((struct o9C_uint *)(a4))->v) = 0x0;
    (((struct o98_uint *)(a4))->v) = 0x0;
    (((struct oA8_ushort *)(a4))->v) = 0x3;
    if ((*(signed char *)((a4 + 0xD))) == 8) {
        (((struct oAA_ushort *)(a4))->v) = 0x1;
    } else {
        (((struct oAA_ushort *)(a4))->v) = 0x0;
    }
    memset((a4 + 0x4C), 0x0, 0x4);
    return (*(short *)(((int)stk + 24)));
}

int FUN_8c014478(void)
{
    int stk[25];
    register int t1;
    register int t3;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t13;

    t1 = (((struct o4_int *)0x8C105778)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C105778)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C105778)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x3C) + 0x0)) = ((((struct o8_int *)0x8C105778)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x3C) + 0x4)) = t3;
    t5 = (((struct o14_int *)0x8C105778)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x3C) + 0x8)) = ((((struct o10_int *)0x8C105778)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x3C) + 0xC)) = t5;
    t6 = (((struct o18_int *)0x8C105778)->v);
    t7 = (((struct o1C_int *)0x8C105778)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x3C) + 0x10)) = t6;
    *(unsigned int *)(((((int)stk + 0) + 0x3C) + 0x14)) = t7;
    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x54);
    t8 = syMalloc(0x20800, t6, 0x8C105780, (((int)stk + 0) + 0x3C));
    FUN_8c280b60(t8, 0x20800);
    FUN_8c27c8ba((((int)stk + 0) + 0x54), (*(int *)((((*(int *)0x8C2EB97C) << 2) + (((int)stk + 0) + 0x3C)))), 0x0, 0x800000);
    t13 = NeonuLoadTexture(((int)stk + 0));
    if (t13 == 1) {
        *(unsigned short *)(((((int)stk + 0) + 0x8) + 0x0)) = ((((struct o20_short *)0x8C105778)->v));
        *(unsigned short *)(((((int)stk + 0) + 0x8) + 0x2)) = ((((struct o22_short *)0x8C105778)->v));
        *(unsigned short *)(((((int)stk + 0) + 0x8) + 0x4)) = ((((struct o24_short *)0x8C105778)->v));
        *(unsigned short *)(((((int)stk + 0) + 0x8) + 0x6)) = ((((struct o26_short *)0x8C105778)->v));
        *(unsigned short *)(((((int)stk + 0) + 0x8) + 0x8)) = ((((struct o28_short *)0x8C105778)->v));
        *(unsigned short *)(((((int)stk + 0) + 0x8) + 0xA)) = ((((struct o2A_short *)0x8C105778)->v));
        *(unsigned short *)(((((int)stk + 0) + 0x8) + 0xC)) = ((((struct o2C_short *)0x8C105778)->v));
        *(unsigned short *)(((((int)stk + 0) + 0x8) + 0xE)) = ((((struct o2E_short *)0x8C105778)->v));
        *(unsigned short *)(((((int)stk + 0) + 0x8) + 0x10)) = ((((struct o30_short *)0x8C105778)->v));
        *(unsigned short *)(((((int)stk + 0) + 0x8) + 0x12)) = ((((struct o32_short *)0x8C105778)->v));
        *(unsigned int *)(((int)stk + 52)) = ((int)stk + 0);
        *(unsigned int *)(((int)stk + 56)) = (((int)stk + 0) + 0x8);
        *(unsigned int *)(((int)stk + 48)) = 0x0;
        (((struct o28_float *)(((int)stk + 0)))->v) = 1.0f;
        (((struct o2C_float *)(((int)stk + 0)))->v) = 1.0f;
        (((struct o1C_float *)(((int)stk + 0)))->v) = 480.0f;
        (((struct o20_float *)(((int)stk + 0)))->v) = 288.0f;
        late_DrawSprite2D((((int)stk + 0) + 0x1C), 0x0, 0x0, -150.0f);
        FUN_8c27e730();
        FUN_8c27e74e();
        FUN_8c27e74e();
    }
    syFree();
    return (njReleaseTexture(((int)stk + 0)));
}

float FUN_8c078eec(int a4, int a5)
{
    int stk[5];
    register int t5;
    register float u22;
    register float u23;
    register float u34;
    register float u8;
    float u9;
    register float u25;

    if (((((struct oC0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)) != 2) {
        *(int *)((int)stk + 0) = ((int)stk + 4);
        FUN_8c06e028(a5, a5, 0x0, 0x0, ((int)stk + 4), 0.5f);
        t5 = *(int *)((((int)stk + 4) + 0x4));
        (((struct o15C_uint *)(a4))->v) = (*(int *)((((int)stk + 4) + 0x0)));
        *(unsigned int *)(((a4 + 0x15C) + 0x4)) = t5;
        *(unsigned int *)(((a4 + 0x15C) + 0x8)) = (*(int *)((((int)stk + 4) + 0x8)));
        if ((((((struct o15C_float *)(a4))->v)) == 0.0f) && ((u8 = (((struct o160_float *)(a4))->v), u8 == 0.0f) && (u9 = (((struct o164_float *)(a4))->v), u9 == 0.0f))) {
        } else {
            njUnitVector((a4 + 0x15C));
        }
        EnemyLibCalcAngle((a4 + 0x78), (a4 + 0x15C), 0x38E);
        (((struct oEC_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x1000000);
        if (2.22222233f > (((((struct o1C_float *)(a5))->v)) - ((((struct o18_float *)(a5))->v)))) {
            (((struct o84_float *)(a4))->v) = 1.11111116f;
            u22 = (((struct o160_float *)(a4))->v);
            (((struct oF0_float *)(a4))->v) = (u22 * 1.11111116f);
            (((struct oCC_uint *)(a4))->v) = 0xA;
            (((struct o204_uint *)(a4))->v) = 0xA;
            u25 = (u22 * 1.11111116f);
        } else {
            (((struct o84_float *)(a4))->v) = 2.22222233f;
            u23 = (((struct o160_float *)(a4))->v);
            (((struct oF0_float *)(a4))->v) = (u23 * 2.22222233f);
            (((struct oCC_uint *)(a4))->v) = 0xB;
            (((struct o204_uint *)(a4))->v) = 0xB;
            u25 = (u23 * 2.22222233f);
        }
        u34 = u25;
    }
    return u34;
}

int jtActionInit(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    jtZeroMemory(0x8C2EB908, 0x70, a6);
    (((struct oC_uint *)0x8C2EB900)->v) = 0x0;
    (((struct o4_uint *)0x8C2EB900)->v) = 0x0;
    (((struct o0_uint *)0x8C2EB900)->v) = 0x0;
    (((struct o28_uint *)0x8C2EB674)->v) = 0x0;
    (((struct o24_uint *)0x8C2EB674)->v) = 0x0;
    (((struct o20_uint *)0x8C2EB674)->v) = 0x0;
    (((struct o1C_uint *)0x8C2EB674)->v) = 0x0;
    (((struct o18_uint *)0x8C2EB674)->v) = 0x0;
    (((struct o14_uint *)0x8C2EB674)->v) = 0x0;
    (((struct o10_uint *)0x8C2EB674)->v) = 0x0;
    (((struct oC_uint *)0x8C2EB674)->v) = 0x0;
    (((struct o8_uint *)0x8C2EB674)->v) = 0x0;
    (((struct o2C_uint *)0x8C2EB674)->v) = 0x0;
    (((struct o4_uint *)0x8C2EB674)->v) = 0x0;
    (((struct o0_uint *)0x8C2EB674)->v) = 0x0;
    if ((int)0x4B > (int)0x0) {
        t0 = 0x0;
        t1 = 0x0;
        for (;;) {
            *(unsigned int *)((t1 + 0x8C2EB7D4)) = 0x0;
            *(unsigned int *)((t1 + 0x8C2EB6A8)) = 0x0;
            *(unsigned int *)(((t1 + 0x8C2EB7D4) + 0x4)) = 0x0;
            t0 = (t0 + 0x2);
            *(unsigned int *)(((t1 + 0x8C2EB6A8) + 0x4)) = 0x0;
            t2 = (t1 + 0x8C2EB6A8);
            t1 = (t1 + 0x8);
            if ((int)0x49 <= (int)t0) {
                break;
            }
        }
        t1 = t2;
        t2 = t0;
        t3 = (t0 << 2);
        for (;;) {
            if ((int)0x4B <= (int)t2) {
                break;
            }
            t1 = 0x8C2EB7D4;
            *(unsigned int *)((t3 + t1)) = 0x0;
            t2 = (t2 + 0x1);
            t1 = 0x8C2EB6A8;
            *(unsigned int *)((t3 + t1)) = 0x0;
            t3 = (t3 + 0x4);
        }
    }
    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        *(unsigned int *)((t0 + 0x8C2E8E14)) = 0x0;
        t1 = (t1 + 0x2);
        *(unsigned int *)(((t0 + 0x8C2E8E14) + 0x4)) = 0x0;
        t0 = (t0 + 0x8);
        if ((int)0xA06 <= (int)t1) {
            break;
        }
    }
    jtColiInit();
    jtAfterImageInit();
    jtBlockCheckInit();
    jtTunnelInit();
    njInitCamera(0x8C2EB630);
    return (thunk_kmSetCheapShadowMode(0x80));
}

int FUN_8c0c13fc(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            t2 = *(int *)((a6 + 0x0));
            *(unsigned int *)((a6 + 0x0)) = (t2 + 0xC);
            t3 = *(int *)((a6 + 0x0));
            *(unsigned int *)((a6 + 0x0)) = (t3 + 0x8);
            t4 = *(int *)((a6 + 0x0));
            *(unsigned int *)((a6 + 0x0)) = (t4 + 0xC);
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x1) != 0) {
                njTranslateEx(t2);
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x1) == 0) {
                    njTranslateEx((t0 + 0x8));
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x10) != 0) {
                njRotateXYZ(0x0, (short)(*(short *)((t3 + 0x0))), (short)(*(short *)((t3 + 0x2))), (short)(*(short *)((t3 + 0x4))));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x2) == 0) {
                    FUN_8c27bdb0((t0 + 0x14), 0x0);
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x4) != 0) {
                FUN_8c27c48c(t4);
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x4) == 0) {
                    FUN_8c27c48c((t0 + 0x20));
                }
            }
            t2 = *(int *)((t0 + 0x4));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int, int))((*(int *)(((a7 << 2) + 0x8C1CE5F8)))))(t2, a5, a6, a7);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            t2 = *(int *)((t0 + 0x2C));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int, int))(FUN_8c0c13fc))(t2, a5, a6, a7);
            }
            t1 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c101e30(int a4, int a5, int a6)
{
    int stk[6];
    register int t0;
    register int t60;
    register int t2;
    register int t17;

    t0 = (((struct o4_int *)0x8C21DD50)->v);
    t60 = 0xFFFFFFFF;
    if (t0 != 0xFFFFFFFF) {
        t2 = (((struct o0_int *)0x8C21DD50)->v);
        if (t2 != 0) {
            if (t2 != 1) {
                if (t2 != 2) {
                    t60 = t2;
                    if (t2 != 3) {
                    } else {
                        FUN_8c102558();
                        FUN_8c1023b0();
                        t60 = 0x8C21DD64;
                        if (((((struct o14_float *)0x8C21DD50)->v)) == ((((struct o1C_float *)0x8C21DD50)->v))) {
                            *(float *)(((int)stk + 0)) = 450.0f;
                            *(float *)(((int)stk + 4)) = 640.0f;
                            *(float *)(((int)stk + 8)) = 480.0f;
                            *(float *)(((int)stk + 12)) = 320.0f;
                            *(float *)(((int)stk + 16)) = 240.0f;
                            FUN_8c27c894(((int)stk + 0));
                            (((struct o4_uint *)0x8C21DD50)->v) = 0xFFFFFFFF;
                            t60 = 0xFFFFFFFF;
                        }
                    }
                } else {
                    t17 = (((struct o8_int *)0x8C21DD50)->v);
                    (((struct o8_uint *)0x8C21DD50)->v) = (t17 - 1);
                    t60 = (t17 - 1);
                    if ((int)(t17 - 1) < 0) {
                        (((struct o18_float *)0x8C21DD50)->v) = (-((((struct o18_float *)0x8C21DD50)->v)));
                        (((struct o1C_float *)0x8C21DD50)->v) = (*(float *)((((((((struct o4_int *)0x8C21DD50)->v)) << 2) + 0x8C21DD30) + 0x0)));
                        (((struct o0_uint *)0x8C21DD50)->v) = 0x3;
                        t60 = 0x3;
                    }
                }
            } else {
                FUN_8c102558();
                FUN_8c1023b0();
                t60 = 0x8C21DD6C;
                if (((((struct o14_float *)0x8C21DD50)->v)) == ((((struct o1C_float *)0x8C21DD50)->v))) {
                    (((struct o0_uint *)0x8C21DD50)->v) = 0x2;
                    t60 = 0x2;
                }
            }
        } else {
            (((struct o18_float *)0x8C21DD50)->v) = (((*(float *)((((t0 << 2) + 0x8C21DD40) + 0x0))) - (*(float *)((((t0 << 2) + 0x8C21DD30) + 0x0)))) / 25.0f);
            (((struct o1C_float *)0x8C21DD50)->v) = (*(float *)((((((((struct o4_int *)0x8C21DD50)->v)) << 2) + 0x8C21DD40) + 0x0)));
            (((struct o0_uint *)0x8C21DD50)->v) = 0x1;
            t60 = 0x1;
        }
    }
    return t60;
}

int FUN_8c09e744(int a4)
{
    int stk[6];
    register int t1;
    register int t29;
    register int t3;
    register int t6;
    register int t8;
    register int t9;
    register int t10;
    int t13;
    register int t19;
    register int t20;
    register int t22;
    register int t23;
    register int t26;

    t1 = (((struct oA918_int *)((*(int *)0x8C2FE780)))->v);
    t29 = t1;
    if (t1 == 1) {
        t3 = (((struct o4_int *)0x8C1CA324)->v);
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C1CA324)->v));
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t3;
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C1CA324)->v));
        t6 = (((struct o10_int *)0x8C1CA324)->v);
        *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct oC_int *)0x8C1CA324)->v));
        *(unsigned int *)((((int)stk + 0) + 0x4)) = t6;
        *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o14_int *)0x8C1CA324)->v));
        t8 = 0x0;
        t9 = 0x0;
        t10 = 0x0;
        for (;;) {
            t13 = FUN_8c0dd0a8(((((struct o9C_int *)(a4))->v)), (*(int *)((t8 + (((int)stk + 0) + 0xC)))));
            if ((t13 != 0xFFFFFFFF) && (t13 != 0)) {
                *(unsigned int *)((((a4 + 0x8C) + t8) + 0x0)) = ((*(int *)((((a4 + 0x8C) + t8) + 0x0))) + 0x1);
            }
            t19 = FUN_8c0dd0a8(((((struct o9C_int *)(a4))->v)), (*(int *)((t8 + ((int)stk + 0)))));
            t20 = *(int *)(((a4 + 0x8C) + t8));
            if ((unsigned int)t19 >= (unsigned int)(0x1A - t20)) {
                *(unsigned int *)(((a4 + 0x100) + t8)) = (0x1A - t20);
            } else {
                *(unsigned int *)(((a4 + 0x100) + t8)) = t19;
            }
            t22 = *(int *)(((a4 + 0x8C) + t8));
            t23 = *(int *)(((a4 + 0x100) + t8));
            if ((unsigned int)(t22 + t23) > (unsigned int)t9) {
                t9 = (t22 + t23);
            }
            t10 = (t10 + 0x1);
            t8 = (t8 + 0x4);
            if ((unsigned int)0x3 <= (unsigned int)t10) {
                break;
            }
        }
        t26 = FUN_8c0dd0a8(((((struct o9C_int *)(a4))->v)), 0xD);
        if ((unsigned int)(t9 + t26) > (unsigned int)0x1A) {
            (((struct o10C_uint *)(a4))->v) = (0x1A - t9);
        } else {
            (((struct o10C_uint *)(a4))->v) = t26;
        }
        (((struct o6C_uint *)(a4))->v) = 0x1;
        t29 = 0x6C;
    }
    return t29;
}

int mwlRnaAddWrPos(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t4;
    register int t16;
    register int t17;
    register int t29;
    register int t33;
    register int t1;
    register int t2;
    register int t3;
    register int t10;
    register int t11;
    register int t12;
    register int t15;

    mwRnaLockCs(((int)stk + 4));
    t4 = 0x0;
    for (;;) {
        if ((int)t4 >= (int)(unsigned char)(*(signed char *)((a4 + 0x3)))) {
            break;
        }
        t2 = a4;
        t3 = t4;
        t2 = (t2 + 0x10);
        t3 = (t3 << 2);
        t3 = (t3 + t2);
        t1 = (*(int *)((t3 + 0x0)));
        if (t1 == 0) {
            *(int *)((int)stk + 0) = 0x8C2A5970;
            mwRnaErrCallFunc(0x0, 0x0, 0x0, 0x0, 0x8C2A5970);
        } else {
            t10 = t1;
            t11 = t2;
            t12 = t3;
        }
        t1 = t10;
        t4 = (t4 + 0x1);
        t2 = t11;
        t3 = t12;
    }
    t16 = 0x8C21FAF6;
    t17 = 0x0;
    for (;;) {
        if ((int)t17 >= (int)(unsigned char)(*(signed char *)((a4 + 0x3)))) {
            break;
        }
        *(unsigned int *)(((int)stk + 24)) = (*(int *)((((a4 + 0x18) + ((t17 << 2) << 1)) + 0x0)));
        *(unsigned int *)(((int)stk + 28)) = (*(int *)(((((t17 << 2) << 1) + (a4 + 0x18)) + 0x4)));
        SJ_SplitChunk((((int)stk + 4) + 0x14), ((int)((int)((*(int *)((a4 + 0x3C))) * (*(int *)((a4 + 0x8)))) / (int)0x8)), (((int)stk + 4) + 0xC), (((int)stk + 4) + 0x4));
        t15 = a4;
        t16 = t17;
        t15 = (t15 + 0x10);
        t16 = (t16 << 2);
        t15 = (t15 + t16);
        t15 = (*(int *)((t15 + 0x0)));
        t29 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t15 + 0x0))) + 0x20)))))(t15, 0x0, (((int)stk + 4) + 0xC), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        t15 = a4;
        t15 = (t15 + 0x10);
        t15 = (t15 + t16);
        t15 = (*(int *)((t15 + 0x0)));
        t33 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t15 + 0x0))) + 0x1C)))))(t15, 0x1, (((int)stk + 4) + 0x4), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        t17 = (t17 + 0x1);
    }
    *(unsigned int *)((a4 + 0x2C)) = ((int)((int)((*(int *)((a4 + 0x2C))) + (*(int *)((a4 + 0x3C)))) % (int)(*(int *)((a4 + 0x28)))));
    *(unsigned int *)((a4 + 0x34)) = ((*(int *)((a4 + 0x34))) + (*(int *)((a4 + 0x3C))));
    (((struct o4C_uint *)(a4))->v) = (((((struct o4C_int *)(a4))->v)) + (*(int *)((a4 + 0x3C))));
    *(unsigned int *)((a4 + 0x3C)) = 0x0;
    return (mwRnaUnlockCs(((int)stk + 4)));
}

int vmsfs_init(int a4, int a5, int a6)
{
    register int t0;
    register int t5;
    int t6;
    register int t19;
    register int t4;

    *(unsigned int *)0x8C3407F4 = 0x8C3407E0;
    t0 = 0x8C341238;
    for (;;) {
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x4);
        if ((unsigned int)t0 >= (unsigned int)0x8C341258) {
            break;
        }
    }
    memset(0x8C3407E0, 0x0, 0x14);
    memset(0x8C3407F8, 0x0, 0xA40);
    vmsfs_setdevicetype(0x0);
    (((struct o8_uint *)0x8C3456F8)->v) = 0x0;
    t5 = 0x0;
    t6 = 0x1;
    for (;;) {
        t5 = (t5 + 0x1);
        if ((a5 & t6) != 0) {
            t4 = ((((struct o8_int *)0x8C3456F8)->v));
            t4 = (t4 + 0x1);
            (((struct o8_uint *)0x8C3456F8)->v) = t4;
        }
        t6 = (t6 << 1);
        if ((int)t5 >= (int)0x8) {
            break;
        }
    }
    if (a6 != 0) {
        vmsfs_init_work_normal(a4, a5);
        *(unsigned int *)(((*(int *)0x8C3407F4) + 0x8)) = 0x0;
    } else {
        vmsfs_init_work_new(a4);
        *(unsigned int *)(((*(int *)0x8C3407F4) + 0x8)) = 0x1;
    }
    (((struct o0_uint *)0x8C3456F8)->v) = 0x8;
    (((struct o4_uint *)0x8C3456F8)->v) = 0x0;
    vmsfs_setretry(0xA);
    t19 = (((struct o0_int *)0x8C3456F8)->v);
    memset(0x8C3454B8, 0x0, (((((t19 << 2) << 1) + t19) << 2) << 1));
    vmsio_init();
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

int ADXB_ExecOneAu8(int a4, int a5, int a6, int a7)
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

    t0 = (((struct o50_int *)(a4))->v);
    t1 = a7;
    if ((*(int *)((a4 + 0x4))) == 1) {
        t2 = FUN_8c29da52((*(int *)((a4 + 0x8))));
        if (t2 == 0) {
            t2 = ((int (*)(int, int, int, int))(((((struct o88_int *)(a4))->v))))(((((struct o8C_int *)(a4))->v)), ((a4 + 0x50) + 0x20), ((a4 + 0x50) + 0x24), ((a4 + 0x50) + 0x28));
            t2 = *(int *)(((a4 + 0x50) + 0x18));
            t3 = *(int *)(((a4 + 0x50) + 0x20));
            t4 = *(int *)(((a4 + 0x50) + 0x4));
            t5 = (t2 - t3);
            if ((int)(t2 - t3) > (int)(*(int *)(((a4 + 0x50) + 0x24)))) {
                t5 = (*(int *)(((a4 + 0x50) + 0x24)));
            }
            t2 = *(int *)(((a4 + 0x50) + 0x14));
            t3 = t5;
            if ((int)t5 > (int)t4) {
                t3 = (*(int *)(((a4 + 0x50) + 0x4)));
            }
            t4 = *(int *)(((a4 + 0x50) + 0x20));
            if ((*(signed char *)((a4 + 0xE))) == 2) {
                t5 = *(int *)(((a4 + 0x50) + 0x1C));
                t6 = *(int *)(((a4 + 0x50) + 0x20));
                t7 = 0x0;
                if ((int)t3 > 0) {
                    t8 = 0x0;
                    t9 = 0x0;
                    t10 = 0x0;
                    for (;;) {
                        *(unsigned short *)(((((t4 << 1) + t2) + t9) + 0x0)) = ((unsigned char)(*(signed char *)((t8 + t0))) << 8);
                        t11 = *(signed char *)((((t8 + 0x1) + t0) + 0x0));
                        t10 = (t10 + 0x1);
                        t8 = (t8 + 0x2);
                        *(unsigned short *)(((((t5 + t6) << 1) + t2) + t9)) = ((unsigned char)t11 << 8);
                        t9 = (t9 + 0x2);
                        if ((int)t10 >= (int)t3) {
                            break;
                        }
                    }
                    t7 = t10;
                }
                t5 = t7;
            } else {
                t6 = 0x0;
                if ((int)t3 > 0) {
                    t7 = (0x0 + t0);
                    t0 = (0x0 + ((t4 << 1) + t2));
                    t2 = 0x0;
                    for (;;) {
                        t4 = *(signed char *)((t7 + 0x0));
                        t7 = (t7 + 0x1);
                        t2 = (t2 + 0x1);
                        *(unsigned short *)((t0 + 0x0)) = ((unsigned char)t4 << 8);
                        t0 = (t0 + 0x2);
                        if ((int)t2 >= (int)t3) {
                            break;
                        }
                    }
                    t6 = t2;
                }
                t5 = t6;
            }
            (((struct oA0_uint *)(a4))->v) = t3;
            (((struct oA4_uint *)(a4))->v) = (t3 * (*(signed char *)((a4 + 0xE))));
            *(unsigned int *)((a4 + 0x4)) = 0x2;
            t0 = t5;
        }
        t1 = t0;
    }
    t0 = *(int *)((a4 + 0x4));
    t2 = t0;
    if (t0 == 2) {
        t0 = ((int (*)(int, int, int, int))(((((struct o90_int *)(a4))->v))))(((((struct o94_int *)(a4))->v)), ((((struct oA4_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), t1);
        *(unsigned int *)((a4 + 0x4)) = 0x3;
        t2 = t0;
    }
    return t2;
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

int FUN_8c02c054(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    memset(0x8C110744, 0x0, 0x60);
    if (a4 != 0) {
        if (a4 != 1) {
            if (a4 != 2) {
                t0 = a4;
                if (a4 != 3) {
                } else {
                    FUN_8c013c98(0x8C110744, 0x8C174DDA);
                    FUN_8c013c98(0x8C110756, 0x8C174DE9);
                    (((struct o0_uint *)0x8C110788)->v) = 0x8C10FEE8;
                    (((struct o4_uint *)0x8C110788)->v) = 0x8C10FF14;
                    (((struct o8_ushort *)0x8C110788)->v) = 0x1;
                    (((struct oA_ushort *)0x8C110788)->v) = 0x1;
                    (((struct oC_uint *)0x8C110788)->v) = 0x0;
                    (((struct o10_ushort *)0x8C110788)->v) = 0x0;
                    (((struct o14_uint *)0x8C110788)->v) = a5;
                    (((struct o18_uint *)0x8C110788)->v) = a6;
                    t1 = buCalcBackupFileSize((unsigned short)((((struct o8_short *)0x8C110788)->v)), (unsigned short)((((struct o10_short *)0x8C110788)->v)), ((((struct o18_int *)0x8C110788)->v)));
                    t2 = 0x0;
                    if ((int)((t1 << 8) << 1) > (int)0x64400) {
                    } else {
                        t2 = ((((int)(buMakeBackupFileImage(0x8C1107A4, 0x8C110744)) >= 0)) ? 1 : 0);
                    }
                    t0 = t2;
                }
                t1 = t0;
            } else {
                FUN_8c013c98(0x8C110744, 0x8C174DB9);
                FUN_8c013c98(0x8C110756, 0x8C174DC8);
                (((struct o0_uint *)0x8C110788)->v) = 0x8C10FCBC;
                (((struct o4_uint *)0x8C110788)->v) = 0x8C10FCE8;
                (((struct o8_ushort *)0x8C110788)->v) = 0x1;
                (((struct oA_ushort *)0x8C110788)->v) = 0x1;
                (((struct oC_uint *)0x8C110788)->v) = 0x0;
                (((struct o10_ushort *)0x8C110788)->v) = 0x0;
                (((struct o14_uint *)0x8C110788)->v) = a5;
                (((struct o18_uint *)0x8C110788)->v) = a6;
                t0 = buCalcBackupFileSize((unsigned short)((((struct o8_short *)0x8C110788)->v)), (unsigned short)((((struct o10_short *)0x8C110788)->v)), ((((struct o18_int *)0x8C110788)->v)));
                t2 = 0x0;
                if ((int)((t0 << 8) << 1) > (int)0x64400) {
                } else {
                    t2 = ((((int)(buMakeBackupFileImage(0x8C1107A4, 0x8C110744)) >= 0)) ? 1 : 0);
                }
                t1 = t2;
            }
            t0 = t1;
        } else {
            FUN_8c013c98(0x8C110744, 0x8C174D98);
            FUN_8c013c98(0x8C110756, 0x8C174DA7);
            (((struct o0_uint *)0x8C110788)->v) = 0x8C10FA90;
            (((struct o4_uint *)0x8C110788)->v) = 0x8C10FABC;
            (((struct o8_ushort *)0x8C110788)->v) = 0x1;
            (((struct oA_ushort *)0x8C110788)->v) = 0x1;
            (((struct oC_uint *)0x8C110788)->v) = 0x0;
            (((struct o10_ushort *)0x8C110788)->v) = 0x0;
            (((struct o14_uint *)0x8C110788)->v) = a5;
            (((struct o18_uint *)0x8C110788)->v) = a6;
            t1 = buCalcBackupFileSize((unsigned short)((((struct o8_short *)0x8C110788)->v)), (unsigned short)((((struct o10_short *)0x8C110788)->v)), ((((struct o18_int *)0x8C110788)->v)));
            t2 = 0x0;
            if ((int)((t1 << 8) << 1) > (int)0x64400) {
            } else {
                t2 = ((((int)(buMakeBackupFileImage(0x8C1107A4, 0x8C110744)) >= 0)) ? 1 : 0);
            }
            t0 = t2;
        }
        t1 = t0;
    } else {
        FUN_8c013c98(0x8C110744, 0x8C174D7A);
        FUN_8c013c98(0x8C110756, 0x8C174D85);
        (((struct o0_uint *)0x8C110788)->v) = 0x8C110114;
        (((struct o4_uint *)0x8C110788)->v) = 0x8C110134;
        (((struct o8_ushort *)0x8C110788)->v) = 0x1;
        (((struct oA_ushort *)0x8C110788)->v) = 0x1;
        (((struct oC_uint *)0x8C110788)->v) = 0x0;
        (((struct o10_ushort *)0x8C110788)->v) = 0x0;
        (((struct o14_uint *)0x8C110788)->v) = a5;
        (((struct o18_uint *)0x8C110788)->v) = a6;
        t0 = buCalcBackupFileSize((unsigned short)((((struct o8_short *)0x8C110788)->v)), (unsigned short)((((struct o10_short *)0x8C110788)->v)), ((((struct o18_int *)0x8C110788)->v)));
        t2 = 0x0;
        if ((int)((t0 << 8) << 1) > (int)0x64400) {
        } else {
            t2 = ((((int)(buMakeBackupFileImage(0x8C1107A4, 0x8C110744)) >= 0)) ? 1 : 0);
        }
        t1 = t2;
    }
    return t1;
}

float FUN_8c04ffcc(int a4, int a5, int a6, float f4, float f5, float f6, float f7)
{
    int stk[20];
    register int t1;
    register int t2;
    register int t5;
    register int t6;
    register float u20;
    register float u45;
    register int t21;
    register float u22;
    register int t23;
    register float u41;
    register float u42;
    register int t0;

    t1 = 0xA;
    t2 = 0x1;
    for (;;) {
        if ((int)t1 <= (int)a4) {
            t0 = t1;
            t0 = (t0 << 2);
            t0 = (t0 + t1);
            t0 = (t0 << 1);
            t1 = t0;
            t2 = (t2 + 0x1);
            continue;
        }
        break;
    }
    FUN_8c050300(a4, ((int)stk + 0), t2);
    t5 = *(int *)(((a5 << 2) + 0x8C183CE0));
    t6 = *(int *)(((a5 << 2) + 0x8C183D14));
    FUN_8c0b1288((*(int *)(((*(int *)((t6 + (a6 << 2)))) + 0x0))), f4, f5, f6);
    FUN_8c0b129c((*(int *)(((*(int *)((t6 + (a6 << 2)))) + 0x0))), f7, f7);
    FUN_8c0b1234(0x8C179234, (*(int *)(((*(int *)((t6 + (a6 << 2)))) + 0x0))));
    u20 = (((((struct oC_float *)((*(int *)(((*(int *)(((*(int *)((t6 + (a6 << 2)))) + 0x0))) + 0x0)))))->v)) * f7);
    u45 = (u20 + f4);
    if ((int)(t2 - 1) >= 0) {
        t21 = (t2 - 1);
        u22 = (u20 + f4);
        for (;;) {
            t23 = *(signed char *)((t21 + ((int)stk + 0)));
            if ((int)(signed char)t23 >= 0) {
                FUN_8c0b1288((*(int *)(((*(int *)((t5 + ((signed char)t23 << 2)))) + 0x0))), u22, f5, f6);
                FUN_8c0b129c((*(int *)(((*(int *)((t5 + ((signed char)(*(signed char *)((t21 + ((int)stk + 0)))) << 2)))) + 0x0))), f7, f7);
                FUN_8c0b1234(0x8C179234, (*(int *)(((*(int *)((t5 + ((signed char)(*(signed char *)((t21 + ((int)stk + 0)))) << 2)))) + 0x0))));
            }
            t21 = (t21 - 1);
            u41 = (((((struct oC_float *)((*(int *)(((*(int *)(((*(int *)((t5 + 0x0))) + 0x0))) + 0x0)))))->v)) * f7);
            u42 = (u41 + u22);
            u22 = (u41 + u22);
            if ((int)t21 < 0) {
                break;
            }
        }
        u45 = u42;
    }
    return u45;
}

int FUN_8c05df80(int a4, int a5, int a6)
{
    register int t51;

    if ((a6 == 105) && (a5 == 104)) {
        FUN_8c05e2d4(0x0);
        FUN_8c05e2d4(0x1);
        FUN_8c05e2d4(0x3);
        t51 = (FUN_8c05e20c(a4, 0x2));
    } else {
        if ((a6 == 92) && (a5 == 104)) {
            FUN_8c05e2d4(0x0);
            FUN_8c05e2d4(0x1);
            FUN_8c05e2d4(0x3);
            t51 = (FUN_8c05e20c(a4, 0x2));
        } else {
            if ((a6 == 113) && (a5 == 112)) {
                FUN_8c05e2d4(0x0);
                FUN_8c05e2d4(0x1);
                FUN_8c05e2d4(0x3);
                t51 = (FUN_8c05e20c(a4, 0x2));
            } else {
                if ((a6 == 112) && (a5 == 113)) {
                    FUN_8c05e2d4(0x2);
                    t51 = (FUN_8c05e20c(a4, 0x0));
                } else {
                    if (a5 == 106) {
                        FUN_8c05e2d4(0x2);
                        t51 = (FUN_8c05e20c(a4, 0x0));
                    } else {
                        if ((a6 == 92) && (a5 == 105)) {
                            FUN_8c05e2d4(0x2);
                            t51 = (FUN_8c05e20c(a4, 0x0));
                        } else {
                            t51 = a6;
                            if (a6 == 104) {
                                t51 = a5;
                                if (a5 == 105) {
                                    FUN_8c05e2d4(0x2);
                                    t51 = (FUN_8c05e20c(a4, 0x0));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return t51;
}

int FUN_8c09e864(int a4)
{
    register int t0;
    register int t1;

    if (((*(int *)0x8C2E65D0) & 0x10) == 0) {
        t0 = FUN_8c04aa48(0x10);
        if (t0 != 0) {
            t0 = (((struct o70_int *)(a4))->v);
            if (t0 != 0) {
                (((struct o70_uint *)(a4))->v) = (t0 - 1);
                _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
            }
        } else {
            if (((*(int *)0x8C2E65D0) & 0x20) == 0) {
                t0 = FUN_8c04aa48(0x20);
                if (t0 != 0) {
                    t0 = (((struct o70_int *)(a4))->v);
                    if ((unsigned int)0x2 > (unsigned int)t0) {
                        (((struct o70_uint *)(a4))->v) = (t0 + 0x1);
                        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                    }
                }
            } else {
                t0 = (((struct o70_int *)(a4))->v);
                if ((unsigned int)0x2 > (unsigned int)t0) {
                    (((struct o70_uint *)(a4))->v) = (t0 + 0x1);
                    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                }
            }
        }
    } else {
        t0 = (((struct o70_int *)(a4))->v);
        if (t0 != 0) {
            (((struct o70_uint *)(a4))->v) = (t0 - 1);
            _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
        }
    }
    t0 = *(int *)0x8C2E65D0;
    if ((t0 & 0x4) != 0) {
        (((struct o6C_uint *)(a4))->v) = 0x2;
        t1 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
    } else {
        if ((t0 & 0x2) != 0) {
            FUN_8c04a980(0x0);
            FUN_8c0b408c(a4);
            t1 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF));
        } else {
            t1 = (t0 & 0x8);
            if ((t0 & 0x8) != 0) {
                FUN_8c04a980(0x7);
                t1 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF));
            }
        }
    }
    return t1;
}

int FUN_8c09ef60(int a4)
{
    int stk[11];
    register int t0;
    register int t1;
    register int t3;
    register int t8;
    register int t11;
    register int t13;
    register int t17;
    register int t32;
    register int t33;

    t0 = (((struct o70_int *)(a4))->v);
    t1 = *(int *)(((a4 + 0x74) + (t0 << 2)));
    if ((unsigned int)0x22 > (unsigned int)t1) {
        t3 = (((struct o4_int *)0x8C1CA348)->v);
        *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = ((((struct o0_int *)0x8C1CA348)->v));
        *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x4)) = t3;
        *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x8)) = ((((struct o8_int *)0x8C1CA348)->v));
        FUN_8c095a14((*(int *)(((t0 << 2) + (((int)stk + 0) + 0x18)))), t1);
        (((struct oA0_uchar *)(a4))->v) = 0x0;
        (((struct oC0_uchar *)(a4))->v) = 0x0;
        (((struct oE0_uchar *)(a4))->v) = 0x0;
        (((struct o98_uint *)(a4))->v) = 0x0;
    } else {
        t8 = (((struct o10_int *)0x8C1CA348)->v);
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct oC_int *)0x8C1CA348)->v));
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t8;
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = ((((struct o14_int *)0x8C1CA348)->v));
        t11 = (((struct o1C_int *)0x8C1CA348)->v);
        *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o18_int *)0x8C1CA348)->v));
        *(unsigned int *)((((int)stk + 0) + 0x4)) = t11;
        *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o20_int *)0x8C1CA348)->v));
        t13 = *(int *)(((a4 + 0x8C) + (t0 << 2)));
        if ((unsigned int)(t13 + 0x22) > (unsigned int)t1) {
            t32 = 0x0;
            t33 = (*(int *)(((t0 << 2) + (((int)stk + 0) + 0xC))));
        } else {
            t17 = *(int *)(((a4 + 0x100) + (t0 << 2)));
            if ((unsigned int)((t13 + 0x22) + t17) > (unsigned int)t1) {
                t32 = ((t1 - 34) - t13);
                t33 = (*(int *)(((t0 << 2) + ((int)stk + 0))));
            } else {
                t32 = 0x0;
                if ((unsigned int)(((((struct o10C_int *)(a4))->v)) + ((t13 + 0x22) + t17)) > (unsigned int)t1) {
                    t32 = (((t1 - 34) - t13) - t17);
                    t33 = 0xD;
                }
            }
        }
        jtGetVMFileBlock(0x0, t33, t32, (t0 << 2));
        FUN_8c0dd43c(0x0, t33, t32, 0x8C800000);
        (((struct oA0_uchar *)(a4))->v) = 0x0;
        (((struct oC0_uchar *)(a4))->v) = 0x0;
        (((struct oE0_uchar *)(a4))->v) = 0x0;
        (((struct o98_uint *)(a4))->v) = 0x0;
    }
    return 0x98;
}

int FUN_8c0ee1b4(int a4)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;

    t0 = (((struct oB8_int *)(a4))->v);
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct oB8_uint *)(a4))->v) = 0x0;
            t1 = 0xB8;
        } else {
            t1 = (FUN_8c02d310(t0, 0x8C1E0560));
        }
        t0 = t1;
    } else {
        t1 = (((struct o80_int *)(a4))->v);
        (((struct o80_uint *)(a4))->v) = (t1 - 1);
        t0 = 0x80;
        if ((int)t1 <= 0) {
            (((struct o80_uint *)(a4))->v) = (int)(175.0f - (((float)(*(int *)0x8C2FE7F8) * 17.5f)));
            t1 = rand();
            t3 = *(int *)0x8C2FE7F8;
            if (t3 != 0) {
                if (t3 != 1) {
                    if (t3 != 2) {
                        if (t3 != 3) {
                            t3 = 0x170005;
                            if (0.300000012f > ((float)t1 / 32768.0f)) {
                                t3 = 0x170003;
                            }
                            t4 = t3;
                        } else {
                            t3 = 0x170005;
                            if (0.699999988f > ((float)t1 / 32768.0f)) {
                                t3 = 0x170003;
                            }
                            t4 = t3;
                        }
                        t3 = t4;
                    } else {
                        t4 = 0x170003;
                        if (0.5f > ((float)t1 / 32768.0f)) {
                            t4 = 0x170000;
                        }
                        t3 = t4;
                    }
                    t4 = t3;
                } else {
                    t3 = 0x170000;
                    if (0.300000012f > ((float)t1 / 32768.0f)) {
                        t3 = 0x170001;
                    }
                    t4 = t3;
                }
                t3 = t4;
            } else {
                t4 = 0x170000;
                if (0.699999988f > ((float)t1 / 32768.0f)) {
                    t4 = 0x170001;
                }
                t3 = t4;
            }
            (((struct oB8_uint *)(a4))->v) = (FUN_8c09643c(a4, 0x8C1E0560, t3));
            t0 = 0xB8;
        }
    }
    return t0;
}

int kmfSetVirticalFilterMode(int a4)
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

    t3 = (((struct o3C_int *)0x8C32F4FC)->v);
    t4 = *(int *)0x8C32F53C;
    t5 = (((struct o24_int *)0x8C32F4FC)->v);
    t6 = (((struct o18_int *)0x8C32F784)->v);
    t7 = (((struct o0_int *)0x8C32F7DC)->v);
    t8 = t5;
    t9 = ((unsigned short)t7 & 0xFF00);
    t10 = t4;
    t11 = t3;
    if (a4 != 0) {
        t8 = t5;
        t9 = (unsigned short)t7;
        t10 = t4;
        t11 = t3;
        if (a4 != 1) {
            t8 = t5;
            t9 = (unsigned short)t7;
            t10 = t4;
            t11 = t3;
            if (a4 == 2) {
                t8 = t5;
                t5 = (unsigned short)t7;
                t10 = t4;
                t11 = t3;
                if (((((((struct o0_int *)0x8C32F4FC)->v)) & 3) == 0) && ((t0 = (((struct o0_int *)0x8C32F4FC)->v), (t0 & 32) != 0) && ((t1 = (((struct o0_int *)0x8C32F4FC)->v), (t1 & 0x1) == 1) || ((t2 = (((struct o0_int *)0x8C32F4FC)->v), (t2 & 0x2C) != 32) || (0x1 == 0))))) {
                    t8 = 0xD6;
                    t5 = 0x471;
                    t10 = (t4 + 0xC);
                    t11 = (t3 + 0xC);
                }
                t9 = t5;
            }
        }
    }
    t0 = (((struct o34_int *)0x8C32F4FC)->v);
    t1 = (((struct o34_int *)0x8C32F4FC)->v);
    kmiWaitVlank();
    kmiWriteRegister(0x44, (((((struct o20_int *)0x8C32F784)->v)) & 0xFFFFFFFE));
    kmiWriteRegister(0xE8, (((((struct o4_int *)0x8C32F7DC)->v)) | 0x8));
    kmiWriteRegister(0xF0, ((t11 + t0) | ((t10 + t1) << 16)));
    kmiWriteRegister(0x5C, ((t6 & 0xFFF003FF) | (((t8 & 0x3FF) << 8) << 2)));
    kmiWriteRegister(0xF4, ((t7 & 0xFFFF0000) | t9));
    (((struct o0_uint *)0x8C32F784)->v) = 0x1;
    return 0x0;
}
