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

int kmutex_ConvertToTwiddled(int a4, int a5, int a6, int a7)
{
    int stk[2];
    int t3;
    register int t4;
    register int t5;
    register int t8;
    register int t9;
    register int t10;
    register int t34;
    int t0;
    int t1;
    register int t2;
    register int t6;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = (a6 << 2);
    if (a6 == 0) {
    } else {
        t3 = (a6 << 2);
        t4 = a6;
        t5 = 0x0;
        for (;;) {
            t8 = *(int *)(((int)stk + 0));
            if (a6 != 0) {
                t9 = a6;
                t10 = 0x0;
                for (;;) {
                    t2 = 0x8000000;
                    if (a7 == t2) {
                        t0 = (*(signed char *)((t8 + 0x3)));
                        t6 = (unsigned char)t0;
                        t0 = (*(signed char *)((t8 + 0x2)));
                        t6 = (t6 & 0xF8);
                        t0 = (unsigned char)t0;
                        t0 = (t0 & 0xFC);
                        t0 = (t0 << 2);
                        t0 = (t0 << 1);
                        t6 = (t6 << 8);
                        t6 = (t6 | t0);
                        t0 = (*(signed char *)((t8 + 0x1)));
                        t0 = (unsigned char)t0;
                        t0 = ((unsigned int)t0 >> 2);
                        t0 = ((unsigned int)t0 >> 1);
                        t6 = (t6 | t0);
                    } else {
                        t3 = 0x10000000;
                        if (a7 == t3) {
                            t0 = (*(signed char *)((t8 + 0x3)));
                            t6 = (*(signed char *)((t8 + 0x0)));
                            t0 = (unsigned char)t0;
                            t6 = (unsigned char)t6;
                            t0 = (t0 & 0xF0);
                            t6 = (t6 & 0xF0);
                            t0 = (t0 << 2);
                            t0 = (t0 << 2);
                            t6 = (t6 << 8);
                            t6 = (t6 | t0);
                            t0 = (*(signed char *)((t8 + 0x2)));
                            t0 = (unsigned char)t0;
                            t0 = (t0 & 0xF0);
                            t6 = (t6 | t0);
                            t0 = (*(signed char *)((t8 + 0x1)));
                            t0 = (unsigned char)t0;
                            t0 = ((unsigned int)t0 >> 2);
                            t0 = ((unsigned int)t0 >> 2);
                            t6 = (t6 | t0);
                        } else {
                            if (a7 == 0) {
                                t0 = (*(signed char *)((t8 + 0x0)));
                                t1 = 0x7;
                                t6 = 0x80;
                                t0 = (unsigned char)t0;
                                t6 = (t6 & t0);
                                t0 = (*(signed char *)((t8 + 0x3)));
                                t6 = (t6 << 8);
                                t0 = (unsigned char)t0;
                                t0 = (t0 & 0xF8);
                                t0 = ((int)t0 << (int)t1);
                                t6 = (t6 | t0);
                                t0 = (*(signed char *)((t8 + 0x2)));
                                t0 = (unsigned char)t0;
                                t0 = (t0 & 0xF8);
                                t0 = (t0 << 2);
                                t6 = (t6 | t0);
                                t0 = (*(signed char *)((t8 + 0x1)));
                                t0 = (unsigned char)t0;
                                t0 = ((unsigned int)t0 >> 2);
                                t0 = ((unsigned int)t0 >> 1);
                                t6 = (t6 | t0);
                            }
                        }
                    }
                    t3 = 0x55555556;
                    t0 = t10;
                    t0 = (t0 | t5);
                    t3 = (t3 + t10);
                    t10 = 0xAAAAAAAA;
                    t0 = (t0 << 1);
                    t9 = (t9 - 0x1);
                    *(unsigned short *)((a4 + t0)) = t6;
                    t8 = (t8 + 0x4);
                    t10 = (t10 & t3);
                    if (t9 == 0) {
                        break;
                    }
                }
            }
            t1 = 0xAAAAAAAB;
            t4 = (t4 - 0x1);
            t2 = (*(int *)(((int)stk + 0)));
            t3 = (*(int *)(((int)stk + 4)));
            t1 = (t1 + t5);
            t5 = 0x55555555;
            t2 = (t2 + t3);
            *(unsigned int *)(((int)stk + 0)) = t2;
            t5 = (t5 & t1);
            if (t4 == 0) {
                break;
            }
        }
        t34 = t0;
    }
    return t34;
}

int polygon_strip_textured(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x0;
    if ((int)(a5 + 0x1) > 0) {
        t1 = 0x0;
        for (;;) {
            t2 = (((struct o4_int *)0x8C32FCC8)->v);
            (((struct o4_uint *)0x8C32FCC8)->v) = ((t2 + 0x1C) - 4);
            *(unsigned int *)((((t2 + 0x1C) - 4) + 0x0)) = (*(int *)((((*(int *)((a4 + 0x4))) + (t1 << 2)) + 0x0)));
            t2 = (((struct o4_int *)0x8C32FCC8)->v);
            (((struct o4_uint *)0x8C32FCC8)->v) = (t2 - 4);
            *(float *)(((t2 - 4) + 0x0)) = ((float)(*(short *)((((*(int *)((a4 + 0x8))) + (t1 << 2)) + 0x2))) * 0.00390625f);
            t2 = (((struct o4_int *)0x8C32FCC8)->v);
            (((struct o4_uint *)0x8C32FCC8)->v) = (t2 - 4);
            *(float *)(((t2 - 4) + 0x0)) = ((float)(*(short *)((((t1 << 2) + (*(int *)((a4 + 0x8)))) + 0x0))) * 0.00390625f);
            t2 = (((struct o4_int *)0x8C32FCC8)->v);
            (((struct o4_uint *)0x8C32FCC8)->v) = (t2 - 4);
            *(float *)(((t2 - 4) + 0x0)) = ((((struct o0_float *)0x8C32FCC8)->v));
            t2 = (((struct o4_int *)0x8C32FCC8)->v);
            (((struct o4_uint *)0x8C32FCC8)->v) = (t2 - 4);
            *(float *)(((t2 - 4) + 0x0)) = ((((struct o4_float *)(((*(int *)((a4 + 0x0))) + ((t1 << 2) << 1))))->v));
            t2 = (((struct o4_int *)0x8C32FCC8)->v);
            (((struct o4_uint *)0x8C32FCC8)->v) = (t2 - 4);
            *(float *)(((t2 - 4) + 0x0)) = (*(float *)(((((t1 << 2) << 1) + (*(int *)((a4 + 0x0)))) + 0x0)));
            t2 = (((struct o4_int *)0x8C32FCC8)->v);
            (((struct o4_uint *)0x8C32FCC8)->v) = (t2 - 4);
            *(unsigned int *)(((t2 - 4) + 0x0)) = 0xE0000000;
            t2 = (((struct o4_int *)0x8C32FCC8)->v);
            _builtin_prefetch((void *)t2);
            t1 = (t1 + 0x1);
            (((struct o4_uint *)0x8C32FCC8)->v) = (t2 + 0x20);
            if ((int)t1 >= (int)(a5 + 0x1)) {
                break;
            }
        }
        t0 = t1;
    }
    t1 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = ((t1 + 0x1C) - 4);
    *(unsigned int *)((((t1 + 0x1C) - 4) + 0x0)) = (*(int *)((((*(int *)((a4 + 0x4))) + (t0 << 2)) + 0x0)));
    t1 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t1 - 4);
    *(float *)(((t1 - 4) + 0x0)) = ((float)(*(short *)((((*(int *)((a4 + 0x8))) + (t0 << 2)) + 0x2))) * 0.00390625f);
    t1 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t1 - 4);
    *(float *)(((t1 - 4) + 0x0)) = ((float)(*(short *)((((t0 << 2) + (*(int *)((a4 + 0x8)))) + 0x0))) * 0.00390625f);
    t1 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t1 - 4);
    *(float *)(((t1 - 4) + 0x0)) = ((((struct o0_float *)0x8C32FCC8)->v));
    t1 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t1 - 4);
    *(float *)(((t1 - 4) + 0x0)) = ((((struct o4_float *)(((*(int *)((a4 + 0x0))) + ((t0 << 2) << 1))))->v));
    t1 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t1 - 4);
    *(float *)(((t1 - 4) + 0x0)) = (*(float *)(((((t0 << 2) << 1) + (*(int *)((a4 + 0x0)))) + 0x0)));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xF0000000;
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 + 0x20);
    return 0x4;
}


int kmChangeContextSRCBlendMode(int a4)
{
    if ((unsigned int)a4 < (unsigned int)0xC) {
        switch ((a4 << 1)) {
            case 0:
            {
                *(unsigned int *)0x8C32FA6C = ((0x1FFFFFFF & (*(int *)0x8C32FA6C)) | 0xA0000000);
                *(unsigned int *)0x8C32FA6C = ((0xE3FFFFFF & (*(int *)0x8C32FA6C)) | 0x10000000);
            }
                break;
            case 2:
            {
                *(unsigned int *)0x8C32FA6C = ((0x1FFFFFFF & (*(int *)0x8C32FA6C)) | 0x80000000);
                *(unsigned int *)0x8C32FA6C = ((0xE3FFFFFF & (*(int *)0x8C32FA6C)) | 0x14000000);
            }
                break;
            case 4:
            {
                *(unsigned int *)0x8C32FA6C = ((0x1FFFFFFF & (*(int *)0x8C32FA6C)) | 0xC0000000);
            }
                break;
            case 6:
            {
                *(unsigned int *)0x8C32FA6C = ((0x1FFFFFFF & (*(int *)0x8C32FA6C)) | 0x40000000);
            }
                break;
            case 8:
            {
                *(unsigned int *)0x8C32FA6C = ((0x1FFFFFFF & (*(int *)0x8C32FA6C)) | 0xE0000000);
            }
                break;
            case 10:
            {
                *(unsigned int *)0x8C32FA6C = ((0x1FFFFFFF & (*(int *)0x8C32FA6C)) | 0x60000000);
            }
                break;
            case 12:
            {
                *(unsigned int *)0x8C32FA6C = ((0x1FFFFFFF & (*(int *)0x8C32FA6C)) | 0xA0000000);
            }
                break;
            case 14:
            case 18:
            {
            }
                break;
            case 16:
            {
                *(unsigned int *)0x8C32FA6C = ((0x1FFFFFFF & (*(int *)0x8C32FA6C)) | 0x80000000);
            }
                break;
            case 20:
            {
                *(unsigned int *)0x8C32FA6C = ((0x1FFFFFFF & (*(int *)0x8C32FA6C)) | 0x20000000);
            }
                break;
            default:
            {
                *(unsigned int *)0x8C32FA6C = (0x1FFFFFFF & (*(int *)0x8C32FA6C));
            }
                break;
        }
    }
    *(unsigned int *)0x8C2AADB0 = (*(int *)0x8C32FA6C);
    return 0x0;
}


int FUN_8c27fb94(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t1 = *(int *)0x8C2AF2D8;
    t2 = (((struct o0_int *)0x8C2AF1B0)->v);
    t3 = *(int *)((t2 + ((((t1 << 2) << 2) + t1) << 2)));
    t4 = (((struct o4_int *)0x8C2AF1B0)->v);
    t5 = t1;
    if (t3 == -1) {
    } else {
        t1 = t3;
        t3 = 0x8C2AF1B4;
        t6 = 0x0;
        for (;;) {
            if (((unsigned int)t6 >= (unsigned int)t4) || (t1 = t6, t1 = (t1 << 2), t1 = (t1 << 2), t3 = t6, t1 = (t1 + t3), t1 = (t1 << 2), t0 = *(int *)((t2 + t1)), t1 = t0, t1 == -1)) {
                break;
            }
            t6 = (t6 + 0x1);
        }
        t5 = t6;
    }
    if (t5 != (t4 - 1)) {
        *(unsigned int *)0x8C2AF2D8 = (t5 + 0x1);
    } else {
        *(unsigned int *)0x8C2AF2D8 = 0x0;
    }
    *(unsigned int *)((a4 + 0x0)) = (((((struct o0_int *)0x8C2AF1B0)->v)) + ((((t5 << 2) << 2) + t5) << 2));
    *(unsigned int *)(((((((struct o0_int *)0x8C2AF1B0)->v)) + ((((t5 << 2) << 2) + t5) << 2)) + 0x18)) = (*(int *)((a5 + 0x4)));
    *(unsigned int *)(((((((struct o0_int *)0x8C2AF1B0)->v)) + ((((t5 << 2) << 2) + t5) << 2)) + 0x1C)) = (*(int *)((a5 + 0x8)));
    *(unsigned int *)(((((((struct o0_int *)0x8C2AF1B0)->v)) + ((((t5 << 2) << 2) + t5) << 2)) + 0x20)) = (*(int *)((a5 + 0xC)));
    *(unsigned int *)(((((((struct o0_int *)0x8C2AF1B0)->v)) + ((((t5 << 2) << 2) + t5) << 2)) + 0x24)) = (*(int *)((a5 + 0x10)));
    *(unsigned int *)(((((((struct o0_int *)0x8C2AF1B0)->v)) + ((((t5 << 2) << 2) + t5) << 2)) + 0x28)) = (*(int *)((a5 + 0x14)));
    *(unsigned int *)(((((((struct o0_int *)0x8C2AF1B0)->v)) + ((((t5 << 2) << 2) + t5) << 2)) + 0x2C)) = (*(int *)((a5 + 0x18)));
    *(unsigned int *)(((((((struct o0_int *)0x8C2AF1B0)->v)) + ((((t5 << 2) << 2) + t5) << 2)) + 0x30)) = (*(int *)((a5 + 0x1C)));
    *(unsigned int *)(((((((struct o0_int *)0x8C2AF1B0)->v)) + ((((t5 << 2) << 2) + t5) << 2)) + 0x34)) = (*(int *)((a5 + 0x20)));
    *(unsigned int *)(((((((struct o0_int *)0x8C2AF1B0)->v)) + ((((t5 << 2) << 2) + t5) << 2)) + 0x14)) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((((((struct o0_int *)0x8C2AF1B0)->v)) + ((((t5 << 2) << 2) + t5) << 2)) + 0x0)) = a6;
    *(unsigned int *)(((((((struct o0_int *)0x8C2AF1B0)->v)) + ((((t5 << 2) << 2) + t5) << 2)) + 0x4)) = a8;
    *(unsigned int *)(((((((struct o0_int *)0x8C2AF1B0)->v)) + ((((t5 << 2) << 2) + t5) << 2)) + 0x10)) = a7;
    t0 = (((struct o0_int *)0x8C2AF1B0)->v);
    *(unsigned int *)(((t0 + ((((t5 << 2) << 2) + t5) << 2)) + 0x10)) = ((*(int *)(((t0 + ((((t5 << 2) << 2) + t5) << 2)) + 0x10))) & 0xFFFFFFF7);
    t0 = (((struct o0_int *)0x8C2AF1B0)->v);
    if ((a7 & 0x6) != 0) {
        (((struct o40_ushort *)((t0 + ((((t5 << 2) << 2) + t5) << 2))))->v) = 0x1;
        t1 = (FUN_8c27c9f2((((((struct o0_int *)0x8C2AF1B0)->v)) + ((((t5 << 2) << 2) + t5) << 2))));
    } else {
        (((struct o40_ushort *)((t0 + ((((t5 << 2) << 2) + t5) << 2))))->v) = 0x0;
        t1 = 0x40;
    }
    if ((unsigned int)(*(int *)0x8C32FE94) <= (unsigned int)t5) {
        *(unsigned int *)0x8C32FE94 = ((*(int *)0x8C32FE94) + 0x1);
    }
    return t1;
}


