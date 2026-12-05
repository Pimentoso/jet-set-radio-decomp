/* Straight-line functions with calls and guards (batch gen_db): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o114_int { char p[0x114]; int v; };
struct o114_uint { char p[0x114]; unsigned int v; };
struct o118_int { char p[0x118]; int v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o124_float { char p[0x124]; float v; };
struct o128_float { char p[0x128]; float v; };
struct o12C_float { char p[0x12C]; float v; };
struct o134_float { char p[0x134]; float v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o140_int { char p[0x140]; int v; };
struct o144_int { char p[0x144]; int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o150_int { char p[0x150]; int v; };
struct o154_int { char p[0x154]; int v; };
struct o158_int { char p[0x158]; int v; };
struct o168_int { char p[0x168]; int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o1C_uchar { char p[0x1C]; unsigned char v; };
struct o20_ushort { char p[0x20]; unsigned short v; };
struct o22_ushort { char p[0x22]; unsigned short v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o26_short { char p[0x26]; short v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o28_float { char p[0x28]; float v; };
struct o28_ushort { char p[0x28]; unsigned short v; };
struct o2A_ushort { char p[0x2A]; unsigned short v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct o30_float { char p[0x30]; float v; };
struct o3A_short { char p[0x3A]; short v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o40_ushort { char p[0x40]; unsigned short v; };
struct o44_float { char p[0x44]; float v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_float { char p[0x50]; float v; };
struct o50_int { char p[0x50]; int v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o54_float { char p[0x54]; float v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_int { char p[0x84]; int v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oFC_int { char p[0xFC]; int v; };
int ADXAMP_Destroy(int);
int ADXCRS_Lock(int);
int ADXCRS_Unlock(void);
int ADXSJD_Destroy(int);
int ADXSTM_Close(int);
int ADXT_Stop(int, int, int, int);
int FUN_8c0bb80c(int, int, int, int, int, float, float);
int FUN_8c0bbbc8(int, int, int, int);
int FUN_8c0bbc34(int, int, int, int);
int FUN_8c0bbca0(int, int, int, int);
int FUN_8c0bbd78(int, int, int, int, int, float, float, float);
int FUN_8c0bd34c(int, int, int, int);
int FUN_8c0bd400(int, int, int, int);
int FUN_8c0bd4b8(int, int, int, int);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0c28cc(int, int);
int FUN_8c0d5df0(int);
int FUN_8c0d5e10(int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
float FUN_8c104fac(float);
int FUN_8c230ffc(int, int, int, int);
int FUN_8c237992(int);
int FUN_8c27a468(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27c9f2(int);
float FUN_8c27d824(float);
int FUN_8c2851b0(int);
int FUN_8c294542(int);
int FUN_8c29b14a(int);
int FUN_8c29c522(int);
int FUN_8c29da52(int);
int FUN_8c29dc6e(int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int _jtActionGet(int);
int _mult64(int, int, int, int);
int _pow10(int, int, int);
int _rnd(int, int);
int bcdtime2fad(int);
int buIsFormat(int);
int crcchk(int, int);
int gdFsReopenHn(int, int, int, int);
int get_fat(int, int, int, int);
int get_vmstime(int, int);
int jtArcTan(float, float);
int jtCalcPoint(int, int);
extern int game_memcpy();
int game_memset(int, int, int);
int njCalcPoint(int, int, int);
int njInvertMatrix(int, int, int, int, int, int, int, int, int, int, int, int);
int njRotateY(int, int);
int njTranslateEx(int);
int njUnitMatrix(int);
int sbGamePlayerMotionGetAngY(void);
int sdMidiGetStat(int, int);
int sdShotGetStat(int, int);
int sdSysErrTrap(int, int, int, int);
int search_fat(int, int);
int search_fat_dir(int, int);
int search_fat_free_xross(int);
int set_fat(int, int, int);
int vmsfs_diskfree(int, int);
int vmsfs_unmount(int);
int vmsfs_write_retry(int, int, int);
int vmsio_ismount(int);
int vmsio_isready(int);
int write_fat(int);
int kmutex_ConvertToTwiddled(int a4, int a5, int a6, int a7);
int polygon_strip_textured(int a4, int a5);
int _power(int a4, int a5, int a6, int a7);
int sbGamePlayerGetNoCmdGrfMotion(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0bade4(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0bb928(int a4, int a5, int a6, int a7, int a8, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0bd0ac(int a4, int a5, int a6, int a7, int a8, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
void FUN_8c29c1be(int a4, int a5, int a6, int a7);
int ADXB_ExecOneWav4(int a4, int a5, int a6, int a7);
int FUN_8c088590(int a4, int a5, int a6, int a7);
int FUN_8c0c25e4(int a4, int a5, int a6, int a7);
int FUN_8c0ec9b8(int a4);
int FUN_8c0f99a8(int a4, int a5, int a6, int a7);
int kmChangeContextSRCBlendMode(int a4);
int gdFsDaReleaseG(int a4, int a5, int a6, int a7);
int FUN_8c29410e(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int FUN_8c27fb94(int a4, int a5, int a6, int a7, int a8);
int gdDecSubcode(int a4, int a5, int a6, int a7);
int ADXB_ExecOneAiff16(int a4, int a5, int a6, int a7);
int FUN_8c0d63c4(int a4);
int snd_object_status(int a4);
int FUN_8c2995fe(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13);
int vmsfs_fwrite1(int a4, int a5);
int vmsfs_getinfo(int a4, int a5);
int sdModuleOpenPort(int a4, int a5, int a6, int a7);


void FUN_8c29c1be(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if (a4 == 0) {
        return;
    }
    if ((*(signed char *)((a4 + 0x0))) == 1) {
        ADXT_Stop(a4, a5, a6, a7);
    } else {
        t0 = a4;
    }
    if ((*(int *)((a4 + 0xC))) != 0) {
        FUN_8c29b14a((*(int *)((a4 + 0xC))));
    } else {
        t1 = t0;
    }
    if ((*(int *)((a4 + 0x4))) != 0) {
        ADXSJD_Destroy((*(int *)((a4 + 0x4))));
    } else {
        t0 = t1;
    }
    if ((*(int *)((a4 + 0x8))) != 0) {
        ADXSTM_Close((*(int *)((a4 + 0x8))));
    } else {
        t1 = t0;
    }
    ADXCRS_Lock(t1);
    t0 = (((struct o94_int *)(a4))->v);
    if (t0 != 0) {
        FUN_8c29dc6e(((((struct o94_int *)(a4))->v)));
    } else {
        t1 = t0;
    }
    t0 = *(int *)((a4 + 0x10));
    if (t0 != 0) {
        t2 = *(int *)((a4 + 0x10));
        t3 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0xC)))))(t2, a5, a6, a7);
    } else {
        t2 = t0;
        t0 = t1;
    }
    t1 = t2;
    t2 = t0;
    t0 = 0x0;
    for (;;) {
        if ((int)t0 >= (int)(*(signed char *)((a4 + 0x3)))) {
            break;
        }
        t1 = a4;
        t3 = t0;
        t1 = (t1 + 0x18);
        t3 = (t3 << 2);
        t1 = (t1 + t3);
        t2 = (*(int *)((t1 + 0x0)));
        if (t2 != 0) {
            t4 = a4;
            t4 = (t4 + 0x18);
            t4 = (t4 + t3);
            t4 = (*(int *)((t4 + 0x0)));
            t2 = (*(int *)((t4 + 0x0)));
            t1 = (*(int *)((t2 + 0xC)));
            t5 = ((int (*)(int, int, int, int))(t1))(t4, a5, a6, a7);
        } else {
            t5 = t1;
        }
        t1 = t5;
        t2 = a4;
        t2 = (t2 + 0x78);
        t2 = (t2 + t3);
        t1 = (*(int *)((t2 + 0x0)));
        if (t1 != 0) {
            t4 = a4;
            t4 = (t4 + 0x78);
            t4 = (t4 + t3);
            t4 = (*(int *)((t4 + 0x0)));
            t2 = (*(int *)((t4 + 0x0)));
            t1 = (*(int *)((t2 + 0xC)));
            t5 = ((int (*)(int, int, int, int))(t1))(t4, a5, a6, a7);
        } else {
            t5 = t1;
        }
        t1 = t5;
        t2 = 0x80;
        t2 = (t2 + a4);
        t2 = (t2 + t3);
        t1 = (*(int *)((t2 + 0x0)));
        if (t1 != 0) {
            t4 = 0x80;
            t4 = (t4 + a4);
            t4 = (t4 + t3);
            t4 = (*(int *)((t4 + 0x0)));
            t2 = (*(int *)((t4 + 0x0)));
            t1 = (*(int *)((t2 + 0xC)));
            t3 = ((int (*)(int, int, int, int))(t1))(t4, a5, a6, a7);
        } else {
            t3 = t1;
            t4 = t2;
        }
        t0 = (t0 + 0x1);
        t1 = t3;
        t2 = t4;
    }
    if (((((struct o74_int *)(a4))->v)) != 0) {
        ADXAMP_Destroy(((((struct o74_int *)(a4))->v)));
    }
    game_memset(a4, 0x0, 0x9C);
    *(unsigned char *)((a4 + 0x0)) = 0x0;
    ADXCRS_Unlock();
}

int ADXB_ExecOneWav4(int a4, int a5, int a6, int a7)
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
                if ((int)t3 > 0) {
                    t7 = 0x0;
                    t8 = 0x0;
                    t9 = 0x0;
                    for (;;) {
                        *(unsigned short *)(((((t4 << 1) + t2) + t8) + 0x0)) = (((unsigned char)(*(signed char *)((((t7 + 0x2) + t0) + 0x0))) << 8) | (unsigned char)(*(signed char *)((t7 + t0))));
                        t10 = *(signed char *)((((t7 + 0x3) + t0) + 0x0));
                        t11 = *(signed char *)((((t7 + 0x1) + t0) + 0x0));
                        t9 = (t9 + 0x1);
                        t7 = (t7 + 0x4);
                        *(unsigned short *)(((((t5 + t6) << 1) + t2) + t8)) = (((unsigned char)t10 << 8) | (unsigned char)t11);
                        t8 = (t8 + 0x2);
                        if ((int)t9 >= (int)t3) {
                            break;
                        }
                    }
                }
            } else {
                if ((int)t3 > 0) {
                    t5 = 0x0;
                    t6 = (0x0 + ((t4 << 1) + t2));
                    t2 = 0x0;
                    for (;;) {
                        t4 = *(signed char *)((((t5 + 0x1) + t0) + 0x0));
                        t2 = (t2 + 0x1);
                        t7 = *(signed char *)((t0 + t5));
                        t5 = (t5 + 0x2);
                        *(unsigned short *)((t6 + 0x0)) = (((unsigned char)t4 << 8) | (unsigned char)t7);
                        t6 = (t6 + 0x2);
                        if ((int)t2 >= (int)t3) {
                            break;
                        }
                    }
                }
            }
            (((struct oA0_uint *)(a4))->v) = t3;
            (((struct oA4_uint *)(a4))->v) = ((t3 * (*(signed char *)((a4 + 0xE)))) << 1);
            *(unsigned int *)((a4 + 0x4)) = 0x2;
            t0 = 0x0;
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


int ADXB_ExecOneAiff16(int a4, int a5, int a6, int a7)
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
                        t11 = *(short *)((t0 + (t9 << 1)));
                        t10 = (t10 + 0x1);
                        *(unsigned short *)((((t4 << 1) + t2) + t8)) = (((unsigned short)t11 << 8) | ((int)(unsigned short)t11 >> 8));
                        t11 = *(short *)((t0 + ((t9 + 0x1) << 1)));
                        t12 = t8;
                        t8 = (t8 + 0x2);
                        *(unsigned short *)(((((t5 + t6) << 1) + t2) + t12)) = (((unsigned short)t11 << 8) | ((int)(unsigned short)t11 >> 8));
                        t9 = (t9 + 0x2);
                        if ((int)t10 >= (int)t3) {
                            break;
                        }
                    }
                    t7 = t10;
                }
                t5 = t7;
            } else {
                if ((int)t3 > 0) {
                    t6 = 0x0;
                    t7 = 0x0;
                    for (;;) {
                        t8 = *(short *)((t0 + t6));
                        t7 = (t7 + 0x1);
                        *(unsigned short *)((((t4 << 1) + t2) + t6)) = (((unsigned short)t8 << 8) | ((int)(unsigned short)t8 >> 8));
                        t6 = (t6 + 0x2);
                        if ((int)t7 >= (int)t3) {
                            break;
                        }
                    }
                    t0 = (unsigned short)t8;
                }
                t5 = t0;
            }
            (((struct oA0_uint *)(a4))->v) = t3;
            (((struct oA4_uint *)(a4))->v) = ((t3 * (*(signed char *)((a4 + 0xE)))) << 1);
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


int FUN_8c2995fe(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13)
{
    register int t0;

    if ((int)a5 < (int)0x10) {
        return 0xFFFFFFFF;
    }
    t0 = *(short *)((a4 + 0x0));
    if ((unsigned short)((unsigned char)((int)(unsigned short)t0 >> 8) | (((unsigned short)t0 << 8) & 0xFF00)) != 0x8000) {
        return 0xFFFFFFFE;
    }
    t0 = *(short *)((a4 + 0x2));
    *(unsigned short *)((a6 + 0x0)) = (((unsigned char)((int)t0 >> 8) | ((t0 << 8) & 0xFFFFFF00)) + 0x4);
    *(unsigned char *)((a7 + 0x0)) = (*(signed char *)((a4 + 0x4)));
    *(unsigned char *)((a9 + 0x0)) = (*(signed char *)((a4 + 0x5)));
    *(unsigned char *)((a8 + 0x0)) = (*(signed char *)((a4 + 0x6)));
    *(unsigned char *)((a10 + 0x0)) = (*(signed char *)((a4 + 0x7)));
    t0 = *(int *)((a4 + 0x8));
    *(unsigned int *)((a11 + 0x0)) = ((((unsigned char)(signed char)((unsigned int)((unsigned int)t0 >> 16) >> 8) | (((int)t0 >> 8) & 0xFF00)) | ((t0 << 8) & 0xFF0000)) | ((t0 << 16) << 8));
    t0 = *(int *)((a4 + 0xC));
    *(unsigned int *)((a12 + 0x0)) = ((((unsigned char)(signed char)((unsigned int)((unsigned int)t0 >> 16) >> 8) | (((int)t0 >> 8) & 0xFF00)) | ((t0 << 8) & 0xFF0000)) | ((t0 << 16) << 8));
    *(unsigned int *)((a13 + 0x0)) = ((int)((int)((((*(signed char *)((a9 + 0x0))) - 2) << 2) << 1) / (int)(*(signed char *)((a8 + 0x0)))));
    return 0x0;
}


int sdModuleOpenPort(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = *(int *)0x8C2AFD50;
    if (a5 != 0x4944494D) {
        if (a5 != 0x544F4853) {
            t1 = 0x7FFFFFFF;
            t2 = a7;
            if (a5 != 0x4D545350) {
                t3 = t0;
            } else {
                t4 = ((*(int *)((t0 + 0x0))) + 0x2060);
                t5 = 0x0;
                for (;;) {
                    if (((((struct o6C_int *)(t4))->v)) == 1) {
                        t5 = (t5 + 0x1);
                        t4 = (t4 + 0x70);
                        if ((int)t5 >= (int)0x10) {
                            break;
                        }
                        continue;
                    }
                    break;
                }
                if (t5 == 16) {
                    t6 = 0x0;
                } else {
                    t6 = t4;
                }
                if (t6 != 0) {
                    (((struct o6C_uint *)(t6))->v) = 0x1;
                    *(unsigned int *)((t6 + 0x4)) = 0x0;
                    *(unsigned int *)((t6 + 0x8)) = 0x0;
                    *(unsigned int *)((t6 + 0x20)) = 0x0;
                    *(unsigned int *)((t6 + 0x1C)) = 0x0;
                    *(unsigned int *)((t6 + 0xC)) = 0x0;
                    *(unsigned int *)((t6 + 0x14)) = 0x0;
                    *(unsigned int *)((t6 + 0x18)) = 0x0;
                    *(unsigned int *)((t6 + 0x24)) = 0x0;
                    *(unsigned int *)((t6 + 0x28)) = 0x0;
                    (((struct o40_uint *)(t6))->v) = 0x0;
                    *(unsigned int *)((t6 + 0x3C)) = 0x0;
                    *(unsigned int *)((t6 + 0x2C)) = 0x0;
                    *(unsigned int *)((t6 + 0x34)) = 0x0;
                    *(unsigned int *)((t6 + 0x38)) = 0x0;
                    (((struct o44_uint *)(t6))->v) = 0x0;
                    (((struct o48_uint *)(t6))->v) = 0x0;
                    (((struct o60_uint *)(t6))->v) = 0x0;
                    (((struct o5C_uint *)(t6))->v) = 0x0;
                    (((struct o4C_uint *)(t6))->v) = 0x0;
                    (((struct o54_uint *)(t6))->v) = 0x0;
                    (((struct o58_uint *)(t6))->v) = 0x0;
                    (((struct o68_uint *)(t6))->v) = 0x0;
                    *(unsigned int *)((a4 + 0x0)) = t6;
                    t4 = 0x0;
                } else {
                    *(unsigned int *)((a4 + 0x0)) = 0x0;
                    t4 = 0x7000101;
                }
                t1 = t4;
                t3 = t5;
                t2 = 0x10;
            }
            t4 = t1;
            t1 = t3;
            t3 = t2;
        } else {
            t2 = ((*(int *)((t0 + 0x0))) + 0x460);
            t5 = 0x0;
            for (;;) {
                if (((((struct o6C_int *)(t2))->v)) == 1) {
                    t5 = (t5 + 0x1);
                    t2 = (t2 + 0x70);
                    if ((int)t5 >= (int)0x40) {
                        break;
                    }
                    continue;
                }
                break;
            }
            if (t5 == 64) {
                t6 = 0x0;
            } else {
                t6 = t2;
            }
            if (t6 != 0) {
                (((struct o6C_uint *)(t6))->v) = 0x1;
                *(unsigned int *)((t6 + 0x4)) = 0x0;
                *(unsigned int *)((t6 + 0x8)) = 0x0;
                *(unsigned int *)((t6 + 0x20)) = 0x0;
                *(unsigned int *)((t6 + 0x1C)) = 0x0;
                *(unsigned int *)((t6 + 0xC)) = 0x0;
                *(unsigned int *)((t6 + 0x14)) = 0x0;
                *(unsigned int *)((t6 + 0x18)) = 0x0;
                *(unsigned int *)((t6 + 0x24)) = 0x0;
                *(unsigned int *)((t6 + 0x28)) = 0x0;
                (((struct o40_uint *)(t6))->v) = 0x0;
                *(unsigned int *)((t6 + 0x3C)) = 0x0;
                *(unsigned int *)((t6 + 0x2C)) = 0x0;
                *(unsigned int *)((t6 + 0x34)) = 0x0;
                *(unsigned int *)((t6 + 0x38)) = 0x0;
                (((struct o44_uint *)(t6))->v) = 0x0;
                (((struct o48_uint *)(t6))->v) = 0x0;
                (((struct o60_uint *)(t6))->v) = 0x0;
                (((struct o5C_uint *)(t6))->v) = 0x0;
                (((struct o4C_uint *)(t6))->v) = 0x0;
                (((struct o54_uint *)(t6))->v) = 0x0;
                (((struct o58_uint *)(t6))->v) = 0x0;
                (((struct o68_uint *)(t6))->v) = 0x0;
                *(unsigned int *)((a4 + 0x0)) = t6;
                t2 = 0x0;
            } else {
                *(unsigned int *)((a4 + 0x0)) = 0x0;
                t2 = 0x7000101;
            }
            t4 = t2;
            t1 = t5;
            t3 = 0x40;
        }
        t2 = t4;
        t4 = t1;
        t1 = t3;
    } else {
        t3 = ((*(int *)((t0 + 0x0))) + 0xE0);
        t0 = 0x0;
        for (;;) {
            if (((((struct o6C_int *)(t3))->v)) == 1) {
                t0 = (t0 + 0x1);
                t3 = (t3 + 0x70);
                if ((int)t0 >= (int)0x8) {
                    break;
                }
                continue;
            }
            break;
        }
        if (t0 != 8) {
            t5 = t3;
        } else {
            t5 = 0x0;
        }
        if (t5 != 0) {
            (((struct o6C_uint *)(t5))->v) = 0x1;
            *(unsigned int *)((t5 + 0x4)) = 0x0;
            *(unsigned int *)((t5 + 0x8)) = 0x0;
            *(unsigned int *)((t5 + 0x20)) = 0x0;
            *(unsigned int *)((t5 + 0x1C)) = 0x0;
            *(unsigned int *)((t5 + 0xC)) = 0x0;
            *(unsigned int *)((t5 + 0x14)) = 0x0;
            *(unsigned int *)((t5 + 0x18)) = 0x0;
            *(unsigned int *)((t5 + 0x24)) = 0x0;
            *(unsigned int *)((t5 + 0x28)) = 0x0;
            (((struct o40_uint *)(t5))->v) = 0x0;
            *(unsigned int *)((t5 + 0x3C)) = 0x0;
            *(unsigned int *)((t5 + 0x2C)) = 0x0;
            *(unsigned int *)((t5 + 0x34)) = 0x0;
            *(unsigned int *)((t5 + 0x38)) = 0x0;
            (((struct o44_uint *)(t5))->v) = 0x0;
            (((struct o48_uint *)(t5))->v) = 0x0;
            (((struct o60_uint *)(t5))->v) = 0x0;
            (((struct o5C_uint *)(t5))->v) = 0x0;
            (((struct o4C_uint *)(t5))->v) = 0x0;
            (((struct o54_uint *)(t5))->v) = 0x0;
            (((struct o58_uint *)(t5))->v) = 0x0;
            (((struct o68_uint *)(t5))->v) = 0x0;
            *(unsigned int *)((a4 + 0x0)) = t5;
            t3 = 0x0;
        } else {
            *(unsigned int *)((a4 + 0x0)) = 0x0;
            t3 = 0x7000101;
        }
        t2 = t3;
        t4 = t0;
        t1 = 0x8;
    }
    if (t2 != 0) {
        sdSysErrTrap(0x8C2A1964, t2, t4, t1);
    }
    return t2;
}
