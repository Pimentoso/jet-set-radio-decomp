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
extern int memcpy();
int memset(int, int, int);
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
int FUN_8c0e8404(int a4);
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

int _power(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t0;
    register int t1;
    int t4;
    register int t6;
    register int t8;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t17;
    register int t22;
    register int t39;
    register int t41;
    register int t10;
    register int t27;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    t0 = 0x1;
    t1 = (-a4);
    if ((int)a4 >= 0) {
        t0 = 0x0;
        t1 = a4;
    }
    t15 = (int)((int)t1 / (int)0x1B);
    t4 = (int)((int)t1 % (int)0x1B);
    if ((t0 == 1) && (t4 != 0)) {
        *(unsigned short *)(((int)stk + 0)) = (*(short *)0x8C102D18);
        t6 = ((int (*)(int, int, int, int))(memcpy))((((int)stk + 0) + 0x1C), 0x8C102CC8, 0x8, a7);
        *(unsigned char *)(((((int)stk + 0) + 0x1C) + 0x8)) = 0x0;
        t11 = 0x0;
        t10 = (0x1B - t4);
    } else {
        memset((((int)stk + 0) + 0x1C), 0x0, 0x9);
        t8 = *(signed char *)(((((int)stk + 0) + 0x1C) + 0x0));
        (((struct o1C_uchar *)(((int)stk + 0)))->v) = (t8 | 0x80);
        *(unsigned short *)(((int)stk + 0)) = 0x0;
        t11 = (t8 | 0x80);
        t10 = t4;
    }
    *(unsigned int *)(((int)stk + 4)) = (((int)stk + 0) + 0x1C);
    t12 = (((int)stk + 0) + 0x1C);
    t13 = 0x8C102C88;
    t14 = 0x0;
    t16 = ((((t0 << 2) << 2) << 2) + 0x8C102C88);
    t17 = (((t0 << 2) << 2) + 0x8C102D08);
    for (;;) {
        if ((t15 & 0x1) != 0) {
            t11 = (_mult64(((int)stk + 0), (((int)stk + 0) + 0x1C), (*(short *)((t17 + 0x0))), t16));
            t13 = 0x8C0127D4;
            t11 = (_rnd((((int)stk + 0) + 0x1C), 0x40));
            if (t11 != 0) {
                t13 = (*(short *)(((int)stk + 0)));
                t13 = (t13 + 0x1);
                *(unsigned short *)(((int)stk + 0)) = t13;
                t22 = *(int *)(((int)stk + 4));
                t11 = (*(signed char *)((t22 + 0x0)));
                t11 = (t11 | 0x80);
                *(unsigned char *)((t22 + 0x0)) = t11;
            }
        } else {
            t27 = t12;
        }
        t12 = t27;
        t13 = 0x8;
        t14 = (t14 + 0x1);
        t15 = (t15 >> 1);
        t17 = (t17 + 0x2);
        t16 = (t16 + 0x8);
        if ((int)t14 >= (int)t13) {
            break;
        }
    }
    if (t10 != 0) {
        _pow10(t10, (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))));
        _mult64(((int)stk + 0), (((int)stk + 0) + 0x1C), (*(short *)(((*(int *)(((int)stk + 8))) + 0x0))), (*(int *)(((int)stk + 12))));
        t39 = _rnd((((int)stk + 0) + 0x1C), 0x40);
        if (t39 == 1) {
            *(unsigned short *)(((int)stk + 0)) = ((*(short *)(((int)stk + 0))) + 0x1);
            t41 = *(int *)(((int)stk + 4));
            *(unsigned char *)((t41 + 0x0)) = ((*(signed char *)((t41 + 0x0))) | 0x80);
        }
    }
    *(unsigned short *)(((*(int *)(((int)stk + 8))) + 0x0)) = (*(short *)(((int)stk + 0)));
    return (((int (*)(int, int, int))(memcpy))((*(int *)(((int)stk + 12))), (((int)stk + 0) + 0x1C), 0x8));
}

int sbGamePlayerGetNoCmdGrfMotion(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[5];
    register int t6;
    register int t14;
    register float u15;
    register float u16;
    register float u18;
    register float u20;
    register int t64;
    register float u26;
    register float u30;
    register float u41;
    register float u45;

    FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
    njTranslateEx((a4 + 0xB8));
    FUN_8c1045a0(((((struct o16C_int *)(a4))->v)));
    FUN_8c1045f8(((((struct o170_int *)(a4))->v)));
    t6 = sbGamePlayerMotionGetAngY();
    FUN_8c1045cc((((((struct o168_int *)(a4))->v)) + t6));
    njInvertMatrix(0x0, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    jtCalcPoint((a4 + 0x290), ((int)stk + 0));
    FUN_8c27a8a0();
    t14 = jtArcTan((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))), (-((((struct o8_float *)(((int)stk + 0)))->v))));
    u15 = *(float *)(((0x0 + ((int)stk + 0)) + 0x0));
    u16 = (((struct o8_float *)(((int)stk + 0)))->v);
    u18 = (u16 * u16);
    FUN_8c104fac((((u15 * u15)) + u18));
    u20 = (((struct o4_float *)(((int)stk + 0)))->v);
    if (5.0f > u20) {
        t64 = 0xA4;
        if (((int)t14 <= (int)0x4000) || !(u26 > 5.0f)) {
            t64 = 0xA1;
            if ((int)0xFFFFC000 > (int)t14) {
                t64 = 0xA1;
                if (u30 > 5.0f) {
                    t64 = 0xA3;
                }
            }
        }
    } else {
        if (u20 > 20.0f) {
            t64 = 0xA4;
            if (((int)t14 <= (int)0x4000) || !(u41 > 5.0f)) {
                t64 = 0xA2;
                if ((int)0xFFFFC000 > (int)t14) {
                    t64 = 0xA2;
                    if (u45 > 5.0f) {
                        t64 = 0xA3;
                    }
                }
            }
        } else {
            if ((int)t14 > (int)0x2AAA) {
                t64 = 0xA6;
                if ((int)t14 > (int)0x5555) {
                    t64 = 0xA4;
                }
            } else {
                t64 = 0xA0;
                if ((int)0xFFFFD556 > (int)t14) {
                    t64 = 0xA5;
                    if ((int)0xFFFFAAAB > (int)t14) {
                        t64 = 0xA3;
                    }
                }
            }
        }
    }
    return t64;
}

int FUN_8c0bade4(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[13];
    register int t1;
    register int t3;
    register int t5;
    register int t9;
    register int t10;
    register int t14;
    register int t15;
    register int t21;

    t1 = *(int *)((a4 + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x4)) = t1;
    t3 = *(int *)((a4 + 0xC));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x8)) = (*(int *)((a4 + 0x8)));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0xC)) = t3;
    t5 = *(int *)((a4 + 0x14));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x10)) = (*(int *)((a4 + 0x10)));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x14)) = t5;
    FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
    njRotateY(0x0, ((((struct o10_int *)0x8C2F84AC)->v)));
    t9 = *(int *)((a4 + 0x0));
    *(unsigned int *)(((int)stk + 24)) = 0x8CFC0000;
    t10 = *(int *)((t9 + 0x4));
    FUN_8c27a468(0x8CFC0000, t9, 0x2);
    FUN_8c230ffc(0x0, (t9 + 0x8), 0x8CFC0008, ((int)t10 >> 16));
    *(unsigned int *)((((((((int)t10 >> 16) << 1) + ((int)t10 >> 16)) + 0x2) << 2) + 0x8CFC0000)) = 0xFF;
    if ((int)((((((int)t10 >> 16) << 1) + ((int)t10 >> 16)) + 0x2) + 0x1) > (int)0x2) {
        t14 = 0x8;
        t15 = 0x2;
        for (;;) {
            if ((*(int *)((t9 + t14))) == 0) {
                break;
            }
            t15 = (t15 + 0x3);
            t14 = (t14 + 0xC);
            if ((int)((((((int)t10 >> 16) << 1) + ((int)t10 >> 16)) + 0x2) + 0x1) <= (int)t15) {
                t14 = 0x8C282624;
                t14 = (njUnitMatrix(0x0));
                t14 = 0x8C237992;
                t14 = (FUN_8c237992((((int)stk + 0) + 0x18)));
                t14 = 0x8C27A8A0;
                t14 = (FUN_8c27a8a0());
                return t14;
            }
        }
        t21 = (((struct o10_int *)0x8C1CE6F0)->v);
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct oC_int *)0x8C1CE6F0)->v));
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t21;
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = ((((struct o14_int *)0x8C1CE6F0)->v));
        njCalcPoint(0x0, (((int)stk + 0) + 0xC), ((int)stk + 0));
        *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (((((((struct o0_float *)0x8C2F84AC)->v)) * ((((struct o0_float *)0x8C1CE6F0)->v)))) + (*(float *)(((0x0 + ((int)stk + 0)) + 0x0))));
        (((struct o4_float *)(((int)stk + 0)))->v) = (((((((struct o4_float *)0x8C2F84AC)->v)) * ((((struct o4_float *)0x8C1CE6F0)->v)))) + ((((struct o4_float *)(((int)stk + 0)))->v)));
        (((struct o8_float *)(((int)stk + 0)))->v) = (((((((struct o8_float *)0x8C2F84AC)->v)) * ((((struct o8_float *)0x8C1CE6F0)->v)))) + ((((struct o8_float *)(((int)stk + 0)))->v)));
        FUN_8c27a468((0x8CFC0000 + (t15 << 2)), ((int)stk + 0), 0x3);
    }
    njUnitMatrix(0x0);
    FUN_8c237992((((int)stk + 0) + 0x18));
    return (FUN_8c27a8a0());
}

int FUN_8c0bb928(int a4, int a5, int a6, int a7, int a8, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int t0;
    register int t1;
    int t2;
    register int t3;
    int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;

    if (a4 != 0) {
        t6 = a4;
        for (;;) {
            t8 = *(int *)((a5 + 0x0));
            t9 = *(int *)((t8 + 0x4));
            t10 = *(int *)((t8 + 0x8));
            t11 = *(int *)((t8 + 0xC));
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            if ((((*(int *)(((*(int *)((a7 + 0x0))) + 0x0))) & 0x1) == 0) && (t0 = *(int *)((a8 + 0x0)), t1 = *(int *)((t0 + 0x0)), (t1 & 0x1) == 0)) {
                t8 = *(int *)((a5 + 0x0));
                *(unsigned int *)((t8 + 0x0)) = ((*(int *)((t8 + 0x0))) & 0xFFFFFFFE);
            } else {
                FUN_8c0bbbc8(t6, (t9 + (((a6 << 1) + a6) << 2)), a7, a8);
                t8 = *(int *)((a5 + 0x0));
                *(unsigned int *)((t8 + 0x0)) = ((*(int *)((t8 + 0x0))) | 0x1);
            }
            if ((((*(int *)(((*(int *)((a7 + 0x0))) + 0x0))) & 0x2) == 0) && (t2 = *(int *)((a8 + 0x0)), t3 = *(int *)((t2 + 0x0)), (t3 & 0x2) == 0)) {
                t8 = *(int *)((a5 + 0x0));
                *(unsigned int *)((t8 + 0x0)) = ((*(int *)((t8 + 0x0))) & 0xFFFFFFFD);
            } else {
                FUN_8c0bbc34(t6, (t10 + (((a6 << 1) + a6) << 2)), a7, a8);
                t8 = *(int *)((a5 + 0x0));
                *(unsigned int *)((t8 + 0x0)) = ((*(int *)((t8 + 0x0))) | 0x2);
            }
            if ((((*(int *)(((*(int *)((a7 + 0x0))) + 0x0))) & 0x4) == 0) && (t4 = *(int *)((a8 + 0x0)), t5 = *(int *)((t4 + 0x0)), (t5 & 0x4) == 0)) {
                t8 = *(int *)((a5 + 0x0));
                *(unsigned int *)((t8 + 0x0)) = ((*(int *)((t8 + 0x0))) & 0xFFFFFFFB);
            } else {
                FUN_8c0bbca0(t6, (t11 + (((a6 << 1) + a6) << 2)), a7, a8);
                t8 = *(int *)((a5 + 0x0));
                *(unsigned int *)((t8 + 0x0)) = ((*(int *)((t8 + 0x0))) | 0x4);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + 0x10);
            *(unsigned int *)((a8 + 0x0)) = ((*(int *)((a8 + 0x0))) + 0x10);
            t8 = *(int *)((t6 + 0x2C));
            if (t8 != 0) {
                t9 = ((int (*)(int, int, int, int, int))(FUN_8c0bb928))(t8, a5, a6, a7, a8);
            }
            t7 = FUN_8c27a8a0();
            t6 = (*(int *)((t6 + 0x30)));
            if (t6 == 0) {
                break;
            }
        }
        t0 = t7;
    }
    return t0;
}

int FUN_8c0bd0ac(int a4, int a5, int a6, int a7, int a8, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int t0;
    register int t1;
    int t2;
    register int t3;
    int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;

    if (a4 != 0) {
        t6 = a4;
        for (;;) {
            t8 = *(int *)((a5 + 0x0));
            t9 = *(int *)((t8 + 0x4));
            t10 = *(int *)((t8 + 0x8));
            t11 = *(int *)((t8 + 0xC));
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            if ((((*(int *)(((*(int *)((a7 + 0x0))) + 0x0))) & 0x1) == 0) && (t0 = *(int *)((a8 + 0x0)), t1 = *(int *)((t0 + 0x0)), (t1 & 0x1) == 0)) {
                t8 = *(int *)((a5 + 0x0));
                *(unsigned int *)((t8 + 0x0)) = ((*(int *)((t8 + 0x0))) & 0xFFFFFFFE);
            } else {
                FUN_8c0bd34c(t6, (t9 + (((a6 << 1) + a6) << 2)), a7, a8);
                t8 = *(int *)((a5 + 0x0));
                *(unsigned int *)((t8 + 0x0)) = ((*(int *)((t8 + 0x0))) | 0x1);
            }
            if ((((*(int *)(((*(int *)((a7 + 0x0))) + 0x0))) & 0x2) == 0) && (t2 = *(int *)((a8 + 0x0)), t3 = *(int *)((t2 + 0x0)), (t3 & 0x2) == 0)) {
                t8 = *(int *)((a5 + 0x0));
                *(unsigned int *)((t8 + 0x0)) = ((*(int *)((t8 + 0x0))) & 0xFFFFFFFD);
            } else {
                FUN_8c0bd400(t6, (t10 + (((a6 << 1) + a6) << 2)), a7, a8);
                t8 = *(int *)((a5 + 0x0));
                *(unsigned int *)((t8 + 0x0)) = ((*(int *)((t8 + 0x0))) | 0x2);
            }
            if ((((*(int *)(((*(int *)((a7 + 0x0))) + 0x0))) & 0x4) == 0) && (t4 = *(int *)((a8 + 0x0)), t5 = *(int *)((t4 + 0x0)), (t5 & 0x4) == 0)) {
                t8 = *(int *)((a5 + 0x0));
                *(unsigned int *)((t8 + 0x0)) = ((*(int *)((t8 + 0x0))) & 0xFFFFFFFB);
            } else {
                FUN_8c0bd4b8(t6, (t11 + (((a6 << 1) + a6) << 2)), a7, a8);
                t8 = *(int *)((a5 + 0x0));
                *(unsigned int *)((t8 + 0x0)) = ((*(int *)((t8 + 0x0))) | 0x4);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + 0x10);
            *(unsigned int *)((a8 + 0x0)) = ((*(int *)((a8 + 0x0))) + 0x10);
            t8 = *(int *)((t6 + 0x2C));
            if (t8 != 0) {
                t9 = ((int (*)(int, int, int, int, int))(FUN_8c0bd0ac))(t8, a5, a6, a7, a8);
            }
            t7 = FUN_8c27a8a0();
            t6 = (*(int *)((t6 + 0x30)));
            if (t6 == 0) {
                break;
            }
        }
        t0 = t7;
    }
    return t0;
}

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
    memset(a4, 0x0, 0x9C);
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

int FUN_8c088590(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;
    register float u0;
    register float u1;

    t0 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = (t0 & 0x120);
    if ((t0 & 0x120) == 0) {
        t0 = a5;
        t1 = a6;
        t3 = a7;
        if (((((struct o140_int *)(a4))->v)) != ((((struct o144_int *)(a4))->v))) {
            (((struct o13C_uint *)(a4))->v) = 0x0;
            t4 = (((struct o140_int *)(a4))->v);
            (((struct o144_uint *)(a4))->v) = t4;
            (((struct o114_uint *)(a4))->v) = 0x0;
            (((struct o12C_float *)(a4))->v) = 0.0f;
            (((struct o128_float *)(a4))->v) = 0.0f;
            (((struct o124_float *)(a4))->v) = 0.0f;
            (((struct o110_uint *)(a4))->v) = 0x0;
            (((struct o114_uint *)(a4))->v) = 0x0;
            (((struct o120_uint *)(a4))->v) = 0x0;
            t0 = 0x114;
            t1 = t4;
            t3 = 0x0;
        }
        t4 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o140_int *)(a4))->v)) << 2) + 0x8C1BA9B8)))))(a4, t0, t1, t3);
        t0 = (((struct o110_int *)(a4))->v);
        if (t0 != 0) {
            FUN_8c0bbd78(((((struct oF8_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), 0x0, ((((struct o10C_int *)(a4))->v)), (t0), ((((struct o124_float *)(a4))->v)), ((((struct o128_float *)(a4))->v)), ((((struct o134_float *)(a4))->v)));
        } else {
            u0 = (((struct o124_float *)(a4))->v);
            u1 = u0;
            if (u0 > 2.14748365e+09f) {
                u1 = (u0 + -4.2949673e+09f);
            }
            FUN_8c0be358(((((struct oF8_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), 0x0, ((((struct o10C_int *)(a4))->v)), (int)u1);
        }
        t0 = (((struct o114_int *)(a4))->v);
        if (t0 != 0) {
            t1 = (((struct o118_int *)(a4))->v);
            FUN_8c0bb80c(((((struct oF8_int *)(a4))->v)), t1, 0x0, t1, (t0), 0.0f, ((((struct o12C_float *)(a4))->v)));
        }
        t0 = (((struct o6C_int *)(a4))->v);
        t1 = *(int *)(((t0 + 0x6C) + 0x4));
        (((struct o8C_uint *)(a4))->v) = ((((struct o6C_int *)(t0))->v));
        *(unsigned int *)(((a4 + 0x8C) + 0x4)) = t1;
        t1 = *(int *)(((t0 + 0x6C) + 0x8));
        *(unsigned int *)(((a4 + 0x8C) + 0x8)) = t1;
    }
    return t1;
}

int FUN_8c0c25e4(int a4, int a5, int a6, int a7)
{
    int t0;
    int t1;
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
    register float u0;

    t2 = a4;
    t3 = a5;
    t4 = a6;
    t5 = a7;
    t6 = 0x0;
    t7 = 0x0;
    t8 = 0x8C2E59FC;
    t9 = 0x0;
    for (;;) {
        t10 = *(int *)0x8C2E5CA4;
        if ((unsigned int)t10 <= (unsigned int)t6) {
            break;
        }
        t11 = 0x8C2E59FC;
        t11 = (t11 + 0x40);
        t2 = (*(int *)((t11 + t9)));
        t12 = _jtActionGet(t2);
        if ((t12 != 0) && (t0 = *(int *)((t12 + 0x28)), t11 = t0, t11 != 0)) {
            t11 = (t11 + 0x4);
            *(float *)((t11 + 0x0)) = 0.0f;
            t11 = (*(int *)((t12 + 0x28)));
            t11 = (t11 + 0x8);
            *(float *)((t11 + 0x0)) = 0.0f;
            (((struct oC_float *)((*(int *)((t12 + 0x28)))))->v) = 0.0f;
            t12 = t11;
        }
        t13 = 0x0;
        t11 = t12;
        t12 = t13;
        t12 = (t12 << 2);
        t12 = (t12 << 1);
        t12 = (t12 - t13);
        t12 = (t12 << 2);
        t12 = (t12 << 2);
        t12 = (t12 + 0x8C2E5CA8);
        for (;;) {
            if ((unsigned int)(*(int *)0x8C2E6568) <= (unsigned int)t13) {
                t9 = (t9 + 0x44);
                t8 = (t8 + 0x44);
                t7 = (t7 + 0x4);
                t6 = (t6 + 0x1);
                t15 = *(int *)0x8C2E5CA4;
                if ((unsigned int)t15 <= (unsigned int)t6) {
                    return t15;
                }
                t11 = 0x8C2E59FC;
                t11 = (t11 + 0x40);
                t2 = (*(int *)((t11 + t9)));
                t15 = _jtActionGet(t2);
                if ((t15 != 0) && (t1 = *(int *)((t15 + 0x28)), t11 = t1, t11 != 0)) {
                    t11 = (t11 + 0x4);
                    u0 = 0.0f;
                    *(float *)((t11 + 0x0)) = u0;
                    t11 = (*(int *)((t15 + 0x28)));
                    t11 = (t11 + 0x8);
                    *(float *)((t11 + 0x0)) = u0;
                    (((struct oC_float *)((*(int *)((t15 + 0x28)))))->v) = u0;
                    t13 = 0x0;
                    t12 = t13;
                    t12 = (t12 << 2);
                    t12 = (t12 << 1);
                    t12 = (t12 - t13);
                    t12 = (t12 << 2);
                    t12 = (t12 << 2);
                    t12 = (t12 + 0x8C2E5CA8);
                    continue;
                }
                t13 = 0x0;
                t12 = t13;
                t12 = (t12 << 2);
                t12 = (t12 << 1);
                t12 = (t12 - t13);
                t12 = (t12 << 2);
                t12 = (t12 << 2);
                t12 = (t12 + 0x8C2E5CA8);
                continue;
            }
            t3 = t12;
            t2 = t8;
            t14 = (FUN_8c0c28cc(t2, t3));
            t11 = (*(int *)((t7 + 0x8C2E59D4)));
            *(unsigned int *)((t11 + 0x0)) = t14;
            if ((*(int *)(((*(int *)((t7 + 0x8C2E59D4))) + 0x0))) != 0) {
                break;
            }
            t12 = (t12 + 0x70);
            t13 = (t13 + 0x1);
        }
        t11 = 0x8C2E59FC;
        t11 = (t11 + 0x40);
        t2 = (*(int *)((t11 + t9)));
        t11 = (_jtActionGet(t2));
        if (t11 != 0) {
            t5 = (*(int *)((t11 + 0x28)));
            if (t5 != 0) {
                t5 = (t5 + 0x4);
                t14 = 0x8C2E59FC;
                t14 = (t14 + 0x40);
                t4 = (*(int *)(((*(int *)((t7 + 0x8C2E59D4))) + 0x0)));
                t4 = (t4 + 0x54);
                t3 = (*(int *)((t4 + 0x0)));
                t2 = (*(int *)((t4 + 0x4)));
                *(unsigned int *)((t5 + 0x0)) = t3;
                *(unsigned int *)((t5 + 0x4)) = t2;
                t2 = (*(int *)((t4 + 0x8)));
                *(unsigned int *)((t5 + 0x8)) = t2;
                t3 = (*(int *)((t11 + 0x28)));
                t2 = t3;
                t3 = (t3 + 0x4);
                t2 = (t2 + 0x10);
                *(float *)((t2 + 0x0)) = (-(*(float *)((t3 + 0x0))));
                t3 = (*(int *)((t11 + 0x28)));
                t2 = t3;
                t3 = (t3 + 0x8);
                t2 = (t2 + 0x14);
                *(float *)((t2 + 0x0)) = (-(*(float *)((t3 + 0x0))));
                t3 = (*(int *)((t11 + 0x28)));
                t2 = t3;
                t3 = (t3 + 0xC);
                t2 = (t2 + 0x18);
                *(float *)((t2 + 0x0)) = (-(*(float *)((t3 + 0x0))));
                if ((*(int *)((t14 + t9))) == 106) {
                    t14 = (*(int *)((t11 + 0x28)));
                    t2 = 0x8C2E5564;
                    t14 = (t14 + 0x4);
                    t11 = (*(int *)((t14 + 0x0)));
                    t12 = *(int *)((t14 + 0x4));
                    *(unsigned int *)((t2 + 0x0)) = t11;
                    *(unsigned int *)((t2 + 0x4)) = t12;
                    *(unsigned int *)((t2 + 0x8)) = (*(int *)((t14 + 0x8)));
                }
                t11 = t14;
                t12 = t2;
                t13 = t3;
                t15 = t4;
            }
            t14 = t11;
            t11 = t12;
            t12 = t13;
            t13 = t15;
            t15 = t5;
        }
        t9 = (t9 + 0x44);
        t2 = t11;
        t3 = t12;
        t4 = t13;
        t5 = t15;
        t8 = (t8 + 0x44);
        t7 = (t7 + 0x4);
        t6 = (t6 + 0x1);
    }
    return t10;
}

int FUN_8c0ec9b8(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    t0 = _jtActionGet(0x232);
    t1 = (((struct o4C_int *)(a4))->v);
    (((struct o44_float *)(t1))->v) = (((((struct o28_float *)(t1))->v)) - ((((struct o8C_float *)(t0))->v)));
    t1 = (((struct o4C_int *)(a4))->v);
    (((struct o48_float *)(t1))->v) = (((((struct o2C_float *)(t1))->v)) - ((((struct o90_float *)(t0))->v)));
    t1 = (((struct o4C_int *)(a4))->v);
    (((struct o4C_float *)(t1))->v) = (((((struct o30_float *)(t1))->v)) - ((((struct o94_float *)(t0))->v)));
    t1 = (((struct o4C_int *)(a4))->v);
    u0 = (((struct o44_float *)(t1))->v);
    u1 = (((struct o48_float *)(t1))->v);
    u2 = (((struct o4C_float *)(t1))->v);
    u3 = (u1 * u1);
    u1 = (u2 * u2);
    (((struct o50_float *)(((((struct o4C_int *)(a4))->v))))->v) = (FUN_8c27d824(((((u0 * u0)) + u3) + u1)));
    t1 = (((struct o4C_int *)(a4))->v);
    u0 = (((struct o44_float *)(t1))->v);
    u1 = (((struct o4C_float *)(t1))->v);
    u2 = (u1 * u1);
    (((struct o54_float *)(((((struct o4C_int *)(a4))->v))))->v) = (FUN_8c27d824((((u0 * u0)) + u2)));
    t1 = (((struct o4C_int *)(a4))->v);
    t2 = jtArcTan(((((struct o44_float *)(t1))->v)), ((((struct o4C_float *)(t1))->v)));
    (((struct o58_uint *)(((((struct o4C_int *)(a4))->v))))->v) = t2;
    if ((int)t2 < 0) {
        t1 = (((struct o4C_int *)(a4))->v);
        (((struct o58_uint *)(t1))->v) = (((((struct o58_int *)(t1))->v)) + 0x10000);
    }
    t1 = (((struct o4C_int *)(a4))->v);
    (((struct o5C_uint *)(t1))->v) = (((((struct o58_int *)(t1))->v)) - ((((struct oB8_int *)(t0))->v)));
    t0 = (((struct o4C_int *)(a4))->v);
    t1 = (((struct o5C_int *)(t0))->v);
    if ((int)t1 > 0) {
        (((struct o60_uint *)(t0))->v) = 0xFFFFFFFF;
        t2 = 0x60;
    } else {
        if ((int)t1 < 0) {
            (((struct o60_uint *)(t0))->v) = 0x1;
            t1 = (((struct o4C_int *)(a4))->v);
            (((struct o5C_uint *)(t1))->v) = (-((((struct o5C_int *)(t1))->v)));
            t1 = 0x5C;
        } else {
            (((struct o60_uint *)(t0))->v) = 0x0;
            t1 = 0x60;
        }
        t2 = t1;
    }
    return t2;
}

int FUN_8c0f99a8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;
    register float u0;
    register float u1;

    t0 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = (t0 & 0x120);
    if ((t0 & 0x120) == 0) {
        t0 = a5;
        t1 = a6;
        t3 = a7;
        if (((((struct o140_int *)(a4))->v)) != ((((struct o144_int *)(a4))->v))) {
            (((struct o13C_uint *)(a4))->v) = 0x0;
            t4 = (((struct o140_int *)(a4))->v);
            (((struct o144_uint *)(a4))->v) = t4;
            (((struct o114_uint *)(a4))->v) = 0x0;
            (((struct o12C_float *)(a4))->v) = 0.0f;
            (((struct o128_float *)(a4))->v) = 0.0f;
            (((struct o124_float *)(a4))->v) = 0.0f;
            (((struct o110_uint *)(a4))->v) = 0x0;
            (((struct o114_uint *)(a4))->v) = 0x0;
            (((struct o120_uint *)(a4))->v) = 0x0;
            t0 = 0x114;
            t1 = t4;
            t3 = 0x0;
        }
        t4 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o140_int *)(a4))->v)) << 2) + 0x8C21D0F0)))))(a4, t0, t1, t3);
        t0 = (((struct o110_int *)(a4))->v);
        if (t0 != 0) {
            FUN_8c0bbd78(((((struct oFC_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), 0x0, ((((struct o10C_int *)(a4))->v)), (t0), ((((struct o124_float *)(a4))->v)), ((((struct o128_float *)(a4))->v)), ((((struct o134_float *)(a4))->v)));
        } else {
            u0 = (((struct o124_float *)(a4))->v);
            u1 = u0;
            if (u0 > 2.14748365e+09f) {
                u1 = (u0 + -4.2949673e+09f);
            }
            FUN_8c0be358(((((struct oFC_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), 0x0, ((((struct o10C_int *)(a4))->v)), (int)u1);
        }
        t0 = (((struct o114_int *)(a4))->v);
        if (t0 != 0) {
            t1 = (((struct o118_int *)(a4))->v);
            FUN_8c0bb80c(((((struct oFC_int *)(a4))->v)), t1, 0x0, t1, (t0), 0.0f, ((((struct o12C_float *)(a4))->v)));
        }
        t0 = (((struct o6C_int *)(a4))->v);
        t1 = *(int *)(((t0 + 0x6C) + 0x4));
        (((struct o8C_uint *)(a4))->v) = ((((struct o6C_int *)(t0))->v));
        *(unsigned int *)(((a4 + 0x8C) + 0x4)) = t1;
        t1 = *(int *)(((t0 + 0x6C) + 0x8));
        *(unsigned int *)(((a4 + 0x8C) + 0x8)) = t1;
    }
    return t1;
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

int gdFsDaReleaseG(int a4, int a5, int a6, int a7)
{
    register int t1;
    int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    t3 = gdFsReopenHn((*(int *)(((*(int *)0x8C2AF3C8) + 0x14))), 0x0, 0x0, 0x0);
    t4 = 0xFFFFFFF3;
    if (t3 != 0) {
        t5 = _builtin_get_imask();
        _builtin_set_imask(0xF);
        t6 = *(int *)0x8C2AF3C8;
        if ((((((struct o3A_short *)(t6))->v)) != 0) && (t4 = (((struct o10_int *)0x8C338D50)->v), t1 = (((struct o14_int *)0x8C338D50)->v), t4 != t1)) {
            (((struct o3A_ushort *)(t6))->v) = 0x0;
        }
        t4 = *(int *)0x8C2AF3C8;
        if ((((((struct o3A_short *)(t4))->v)) != 0) && (t2 = *(int *)((t4 + 0x2C)), (int)t2 >= (int)0x10001)) {
            t1 = (((struct o8_int *)0x8C338D50)->v);
            t2 = (((struct oC_int *)0x8C338D50)->v);
            t6 = (((struct o4_int *)0x8C338D50)->v);
            if (((((struct o0_int *)0x8C338D50)->v)) == 1) {
                t7 = (*(int *)(((*(int *)((t4 + 0xC))) + 0x28)));
            } else {
                t7 = (*(int *)(((*(int *)((t4 + 0xC))) + 0x2C)));
            }
            t8 = ((int (*)(int, int, int, int))(t7))(t6, t1, t2, a7);
            if (t8 != 0) {
                *(unsigned int *)((t3 + 0x3C)) = t8;
                (((struct o50_ushort *)(t3))->v) = 0x4;
                *(unsigned int *)((t3 + 0x4)) = 0x8C338D60;
                (((struct o48_ushort *)(t3))->v) = 0x8;
                *(unsigned int *)(((*(int *)((t3 + 0x0))) + 0x1C)) = t3;
                t1 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)0x8C2AF3C8) + 0xC)))))->v))))();
            }
            t1 = t8;
        } else {
            t2 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t4 + 0xC))) + 0x34)))))(a4, a5, a6, a7);
            if (t2 != 0) {
                *(unsigned int *)((t3 + 0x3C)) = t2;
                (((struct o50_ushort *)(t3))->v) = 0x4;
                (((struct o48_ushort *)(t3))->v) = 0x6;
                *(unsigned int *)(((*(int *)((t3 + 0x0))) + 0x1C)) = t3;
                t4 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)0x8C2AF3C8) + 0xC)))))->v))))();
            }
            t1 = t2;
        }
        _builtin_set_imask(((unsigned int)(((t5 & 0xF) << 2) << 2) >> 4));
        t4 = 0x0;
        if (t1 == 0) {
            t4 = 0xFFFFFFF3;
        }
    }
    return t4;
}

int FUN_8c29410e(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10)
{
    int stk[4];

    register int R1;
    register int R2;
    register int R3;
    register int R5;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    register float w0_0;
    register float w0_1;
    v0_8 = a4;
    v0_7 = a6;
    w0_0 = f5;
    w0_1 = f10;
    v0_4 = *(int *)((((v0_8 * 0x148) + 0x8C3407F8) + 0x1C));
    *(unsigned short *)(((int)stk + 4)) = (*(short *)((v0_4 + 0x14)));
    v0_9 = *(int *)((v0_4 + 0x18));
    v0_6 = ((v0_8 * 0x148) + 0x8C3407F8);
    v0_1 = (0xFFFA);
    v0_2 = (0x0);
    v0_5 = ((*(short *)(((int)stk + 4))));
    v0_3 = (0xFFFC);
    v0_0 = (v0_8);
    v0_8 = (v0_4);
    v0_4 = (v0_9);
    v0_6 = v0_6;
    if (((int)v0_9 <= 0)) goto L_8C294168;
    L_8C294144:;
    *(unsigned int *)(((int)stk + 0)) = (unsigned short)v0_5;
    v0_8 = get_fat(v0_0, (unsigned short)v0_5, v0_7, a7);
    set_fat(v0_0, (*(int *)(((int)stk + 0))), v0_3);
    v0_5 = (v0_8);
    if (((unsigned short)v0_8 == v0_1)) goto L_8C294168;
    if (((unsigned short)v0_5 == v0_3)) goto L_8C294168;
    v0_8 = (int)(v0_2 + 0x1) < (int)v0_4;
    v0_2 = ((v0_2 + 0x1));
    if (v0_8) goto L_8C294144;
    L_8C294168:;
    v0_5 = *(short *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 8)) = (v0_4 - 1);
    v0_2 = (0x0);
    v0_5 = (v0_5);
    L_8C2941F0:;
    if (((int)v0_2 < (int)v0_4)) goto L_8C294188;
    if (((unsigned short)(*(short *)(((int)stk + 4))) == (*(int *)(((*(int *)((v0_6 + 0x1C))) + 0x14))))) goto L_8C294218;
    v0_1 = ((int (*)(int, int, int, int, float, float, float, float, float, float, float))((*(int *)(((*(int *)0x8C3407F4) + 0x10)))))((*(int *)((v0_6 + 0x20))), 0x4A, (*(short *)(((int)stk + 4))), a7, 0.0f, w0_0, 0.0f, 0.0f, 0.0f, 0.0f, w0_1);
    write_fat(v0_0);
    FUN_8c294542(v0_0);
    L_8C294218:;
    v0_0 = (0x0);
    L_8C29421A:;
    return v0_0;
    L_8C294188:;
    *(unsigned int *)(((int)stk + 0)) = ((v0_2 << 8) << 1);
    L_8C294190:;
    v0_7 = vmsfs_write_retry(v0_0, (unsigned short)v0_5, ((*(int *)((v0_6 + 0x28))) + (*(int *)(((int)stk + 0)))));
    v0_8 = (v0_7);
    if ((v0_7 == 0)) goto L_8C2941C2;
    if ((v0_8 != 0xFFFFFF01)) goto L_8C2941AE;
    v0_0 = (v0_8);
    goto L_8C29421A;
    L_8C2941AE:;
    set_fat(v0_0, (unsigned short)v0_5, 0xFFFF);
    v0_5 = ((search_fat_dir(v0_0, v0_3)));
    goto L_8C294190;
    L_8C2941C2:;
    v0_7 = (v0_1);
    if ((v0_2 != 0)) goto L_8C2941CC;
    *(unsigned short *)(((int)stk + 4)) = v0_5;
    L_8C2941CC:;
    *(unsigned int *)(((int)stk + 12)) = (unsigned short)v0_5;
    set_fat(v0_0, (unsigned short)v0_5, v0_7);
    if ((v0_2 == (*(int *)(((int)stk + 8))))) goto L_8C2941EE;
    v0_5 = search_fat_dir(v0_0, v0_3);
    *(unsigned short *)(((int)stk + 0)) = v0_5;
    set_fat(v0_0, (*(int *)(((int)stk + 12))), v0_5);
    v0_5 = ((*(short *)(((int)stk + 0))));
    L_8C2941EE:;
    v0_2 = ((v0_2 + 0x1));
    goto L_8C2941F0;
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

int gdDecSubcode(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t51;
    register int t37;
    register int t6;
    register int t7;
    register int t10;
    register int t19;
    register int t24;
    register int t25;
    register int t28;
    register int t5;

    t51 = 0xFFFFFFFF;
    if ((*(signed char *)((a4 + 0x0))) == 0) {
        t37 = 0xFFFFFFFE;
        if (((*(signed char *)((a4 + 0x3))) + ((*(signed char *)((a4 + 0x2))) << 8)) == 100) {
            t6 = 0x0;
            t7 = (a4 + 0x4);
            for (;;) {
                if ((int)t6 >= (int)0xC) {
                    t6 = ((unsigned char)(*(signed char *)((((((int)stk + 4) + 0x4) + 0xC) + 0xA))) << 8);
                    t6 = (t6 | (unsigned char)(*(signed char *)((((((int)stk + 4) + 0x4) + 0xC) + 0xB))));
                    t10 = crcchk(((((int)stk + 4) + 0x4) + 0xC), t6);
                    if (t10 != 0) {
                        return 0xFFFFFFFD;
                    }
                    *(unsigned int *)((a5 + 0x0)) = (FUN_8c2851b0((*(signed char *)(((((int)stk + 4) + 0x4) + 0xD)))));
                    *(unsigned int *)((a5 + 0x4)) = (FUN_8c2851b0((*(signed char *)(((((int)stk + 4) + 0x4) + 0xF)))));
                    *(unsigned int *)((a5 + 0x8)) = (FUN_8c2851b0((*(signed char *)(((((int)stk + 4) + 0x4) + 0x10)))));
                    *(unsigned int *)((a5 + 0xC)) = (FUN_8c2851b0((*(signed char *)(((((int)stk + 4) + 0x4) + 0x11)))));
                    *(unsigned int *)(((int)stk + 4)) = ((((int)stk + 4) + 0x4) + 0xC);
                    t19 = *(signed char *)((((((int)stk + 4) + 0x4) + 0xC) + 0x0));
                    *(int *)((int)stk + 0) = ((t19 << 16) << 8);
                    *(unsigned int *)((a5 + 0x10)) = ((bcdtime2fad(((*(int *)(((int)stk + 4))) + 0x7))) | ((t19 << 16) << 8));
                    *(unsigned int *)((a5 + 0x14)) = (FUN_8c2851b0((*(signed char *)(((((int)stk + 4) + 0x4) + 0xE)))));
                    return 0x0;
                }
                *(unsigned char *)((((((int)stk + 4) + 0x4) + t6) + 0x0)) = 0x0;
                *(unsigned char *)(((((((int)stk + 4) + 0x4) + 0xC) + t6) + 0x0)) = 0x0;
                t24 = 0x7;
                for (;;) {
                    if (t24 == 7) {
                        t25 = *(signed char *)((t7 + 0x0));
                        t7 = (t7 + 0x1);
                        *(unsigned char *)(((((((int)stk + 4) + 0x4) + 0xC) + t6) + 0x0)) = ((*(signed char *)(((((((int)stk + 4) + 0x4) + 0xC) + t6) + 0x0))) | ((t25 & 0x40) << 1));
                    } else {
                        t28 = *(signed char *)((t7 + 0x0));
                        t7 = (t7 + 0x1);
                        t5 = (*(signed char *)(((((((int)stk + 4) + 0x4) + 0xC) + t6) + 0x0)));
                        t5 = (t5 | ((int)(t28 & 0x40) << (int)(-(0x6 - t24))));
                        *(unsigned char *)(((((((int)stk + 4) + 0x4) + 0xC) + t6) + 0x0)) = t5;
                    }
                    t24 = (t24 - 1);
                    if ((int)t24 < 0) {
                        break;
                    }
                }
                if (((*(signed char *)(((((int)stk + 4) + 0x4) + 0xC))) & 0xF) != 1) {
                    break;
                }
                t6 = (t6 + 0x1);
            }
            t37 = 0xFFFFFFFB;
        }
        t51 = t37;
    }
    return t51;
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

int FUN_8c0d63c4(int a4)
{
    int stk[4];
    register int t40;

    *(unsigned short *)(((int)stk + 10)) = (FUN_8c0d5e10(a4));
    *(unsigned int *)(((int)stk + 12)) = ((unsigned short)(unsigned short)(*(short *)(((int)stk + 10))) - 2);
    *(unsigned char *)(((int)stk + 9)) = (FUN_8c0d5df0(a4));
    t40 = 0x80004001;
    if ((unsigned char)(unsigned char)(*(signed char *)(((int)stk + 9))) != 3) {
    } else {
        *(unsigned char *)(((int)stk + 8)) = (FUN_8c0d5df0(a4));
        t40 = 0x80004001;
        if ((unsigned char)(unsigned char)(*(signed char *)(((int)stk + 8))) == 1) {
            *(unsigned char *)(((int)stk + 7)) = (FUN_8c0d5df0(a4));
            t40 = 0x80004001;
            if ((unsigned char)(unsigned char)(*(signed char *)(((int)stk + 7))) != 0) {
            } else {
                *(unsigned char *)(((int)stk + 6)) = (FUN_8c0d5df0(a4));
                t40 = 0x80004001;
                if ((unsigned char)(unsigned char)(*(signed char *)(((int)stk + 6))) == 2) {
                    *(unsigned char *)(((int)stk + 5)) = (FUN_8c0d5df0(a4));
                    t40 = 0x80004001;
                    if ((unsigned char)(unsigned char)(*(signed char *)(((int)stk + 5))) != 17) {
                    } else {
                        *(unsigned char *)(((int)stk + 4)) = (FUN_8c0d5df0(a4));
                        t40 = 0x80004001;
                        if ((unsigned char)(unsigned char)(*(signed char *)(((int)stk + 4))) == 3) {
                            *(unsigned char *)(((int)stk + 3)) = (FUN_8c0d5df0(a4));
                            t40 = 0x80004001;
                            if ((unsigned char)(unsigned char)(*(signed char *)(((int)stk + 3))) != 17) {
                            } else {
                                *(unsigned char *)(((int)stk + 2)) = (FUN_8c0d5df0(a4));
                                t40 = 0x80004001;
                                if ((unsigned char)(unsigned char)(*(signed char *)(((int)stk + 2))) != 0) {
                                } else {
                                    *(unsigned char *)(((int)stk + 1)) = (FUN_8c0d5df0(a4));
                                    t40 = 0x80004001;
                                    if ((unsigned char)(unsigned char)(*(signed char *)(((int)stk + 1))) != 63) {
                                    } else {
                                        *(unsigned char *)(((int)stk + 0)) = (FUN_8c0d5df0(a4));
                                        t40 = 0x0;
                                        if ((unsigned char)(unsigned char)(*(signed char *)(((int)stk + 0))) != 0) {
                                            t40 = 0x80004001;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return t40;
}

int FUN_8c0e8404(int a4)
{
    int stk[14];
    register int t1;
    register int t19;
    register int t38;
    register float u41;
    register int t54;
    int t2;
    register int t72;
    int t12;
    int t14;
    register int t20;
    register int t31;
    int t37;
    int t43;
    register int t44;
    int t52;
    register int t56;
    register int t59;

    t1 = *(int *)((((((struct o158_int *)(a4))->v)) + 0x0));
    if ((t1 == 0) && (t2 = (((struct o14C_int *)(a4))->v), t2 != 0)) {
        *(unsigned int *)0x8C2CBA78 = (sdShotGetStat((*(int *)((t2 + 0x0))), (((int)stk + 0) + 0x1C)));
        t72 = 0x1;
        if ((((*(int *)(((int)stk + 52))) & 0x1) != 0) && (t12 = (((struct oAC_int *)(a4))->v), t12 != 0)) {
            t72 = 0x2;
        }
    } else {
        if ((t1 == 1) && (t14 = (((struct o150_int *)(a4))->v), t14 != 0)) {
            t19 = *(int *)(((int)stk + 24));
            *(unsigned int *)0x8C2CBA78 = (sdMidiGetStat((*(int *)((t14 + 0x0))), ((int)stk + 0)));
            t72 = 0x3;
            if (((t19 & 0x2) == 0) || (t20 = (((struct oAC_int *)(a4))->v), t20 == 0)) {
                t72 = 0x2;
                if (((t19 & 0x1) == 0) || (t31 = (((struct oAC_int *)(a4))->v), t31 == 0)) {
                    t72 = 0x1;
                    if ((((((struct o80_int *)(a4))->v)) == 17) && (t37 = (((struct oAC_int *)(a4))->v), t37 != 0)) {
                        t38 = (((struct o84_int *)(a4))->v);
                        u41 = (float)t38;
                        if (0.0f > (float)t38) {
                            u41 = ((float)t38 + 4.2949673e+09f);
                        }
                        t72 = 0x2;
                        if ((u41 > 375.0f) && (t43 = (((struct o158_int *)(a4))->v), t44 = *(int *)((t43 + 0x14)), t44 != -1)) {
                            t72 = 0x1;
                        }
                    }
                }
            }
        } else {
            t72 = 0x0;
            if ((t1 == 2) && (t52 = (((struct o154_int *)(a4))->v), t52 != 0)) {
                t54 = FUN_8c29c522((*(int *)((t52 + 0x0))));
                t72 = 0x3;
                if ((((((struct oB4_int *)(a4))->v)) != 1) || (t56 = (((struct oAC_int *)(a4))->v), t56 == 0)) {
                    t72 = 0x2;
                    if ((t54 == 0) || ((t54 == 5) || (t59 = (((struct oAC_int *)(a4))->v), t59 == 0))) {
                        (((struct oAC_uint *)(a4))->v) = 0x0;
                        t72 = 0x1;
                    }
                }
            }
        }
    }
    return t72;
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

int vmsfs_fwrite1(int a4, int a5)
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

    t0 = vmsio_isready((*(int *)((a4 + 0x28))));
    if (t0 == 0) {
        vmsfs_unmount((*(int *)((a4 + 0x28))));
        t0 = 0xFFFFFF01;
    } else {
        t1 = vmsio_ismount((*(int *)((a4 + 0x28))));
        t2 = 0xFFFFFF01;
        if (t1 != 0) {
            t1 = 0xFFFFFF01;
            if ((*(signed char *)((((*(int *)((a4 + 0x28))) * 0x148) + 0x8C340800))) == 0) {
            } else {
                t3 = buIsFormat((*(int *)((a4 + 0x28))));
                t4 = 0xFFFFFF03;
                if ((int)t3 < 0) {
                } else {
                    t3 = *(int *)((a4 + 0x28));
                    t5 = search_fat_free_xross(t3);
                    t6 = 0xFFFFFF04;
                    if ((int)t5 >= 0) {
                        t7 = vmsfs_write_retry(t3, t5, a5);
                        if ((int)t7 < 0) {
                            t8 = t7;
                            if (t7 == 0xFFFFFF01) {
                            } else {
                                t7 = t5;
                                for (;;) {
                                    set_fat(t3, t7, 0xFFFF);
                                    t7 = (search_fat(t3, 0xFFFC));
                                    if ((int)t7 < 0) {
                                        break;
                                    }
                                    t9 = vmsfs_write_retry(t3, t7, a5);
                                    if (t9 == 0) {
                                        set_fat(t3, t7, 0xFFFA);
                                        if ((*(int *)((a4 + 0x38))) == 0xFFFF) {
                                            *(unsigned int *)((a4 + 0x38)) = (short)t7;
                                        } else {
                                            set_fat(t3, (*(int *)((a4 + 0x3C))), t7);
                                        }
                                        *(unsigned int *)((a4 + 0x3C)) = (short)t7;
                                        *(unsigned int *)((a4 + 0x30)) = ((*(int *)((a4 + 0x30))) + 0x1);
                                        return 0x0;
                                    }
                                }
                                t8 = 0xFFFFFF04;
                            }
                            t7 = t8;
                        } else {
                            set_fat(t3, t5, 0xFFFA);
                            if ((*(int *)((a4 + 0x38))) == 0xFFFF) {
                                *(unsigned int *)((a4 + 0x38)) = (short)t5;
                            } else {
                                set_fat(t3, (*(int *)((a4 + 0x3C))), t5);
                            }
                            *(unsigned int *)((a4 + 0x3C)) = (short)t5;
                            *(unsigned int *)((a4 + 0x30)) = ((*(int *)((a4 + 0x30))) + 0x1);
                            t7 = 0x0;
                        }
                        t6 = t7;
                    }
                    t4 = t6;
                }
                t1 = t4;
            }
            t2 = t1;
        }
        t0 = t2;
    }
    return t0;
}

int vmsfs_getinfo(int a4, int a5)
{
    int stk[3];
    register int t48;
    register int t1;
    register int t3;
    register int t38;
    register int t33;
    register int t7;
    register int t11;
    register int t15;
    register int t16;
    register int t17;
    register int t43;
    int t4;
    register int t5;
    register int t9;

    *(unsigned int *)(((int)stk + 0)) = (a4 * 0x148);
    t48 = 0xFFFFFF01;
    if ((*(signed char *)((((a4 * 0x148) + 0x8C3407F8) + 0x2))) != 0) {
        t1 = vmsio_isready(a4);
        if (t1 == 0) {
            vmsfs_unmount(a4);
            t43 = 0xFFFFFF01;
        } else {
            t3 = vmsio_ismount(a4);
            t38 = 0xFFFFFF01;
            if ((t3 != 0) && (t4 = *(int *)(((int)stk + 0)), t5 = *(signed char *)(((t4 + 0x8C3407F8) + 0x8)), t5 != 0)) {
                t7 = buIsFormat(a4);
                t33 = 0xFFFFFF03;
                if ((int)t7 >= 0) {
                    t11 = 0x0;
                    for (;;) {
                        if ((int)t11 >= (int)0x20) {
                            break;
                        }
                        t15 = t11;
                        t7 = (*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x20)));
                        t15 = (t15 + 0x10);
                        t9 = a5;
                        t9 = (t9 + t11);
                        t11 = (t11 + 0x1);
                        *(unsigned char *)((t9 + 0x0)) = ((*(signed char *)((t15 + t7))));
                    }
                    t16 = (((int)stk + 0) + 0x4);
                    t17 = ((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x20))) + 0x30);
                    for (;;) {
                        if ((unsigned int)t16 >= (unsigned int)((((int)stk + 0) + 0x4) + 0x8)) {
                            break;
                        }
                        t15 = (*(signed char *)((t17 + 0x0)));
                        t17 = (t17 + 0x1);
                        *(unsigned char *)((t16 + 0x0)) = t15;
                        t16 = (t16 + 0x1);
                    }
                    get_vmstime((a5 + 0x30), (((int)stk + 0) + 0x4));
                    (((struct o20_ushort *)(a5))->v) = ((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x0))) + 0x1);
                    (((struct o22_ushort *)(a5))->v) = (*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x30)));
                    (((struct o26_ushort *)(a5))->v) = (vmsfs_diskfree(a4, 0x0));
                    (((struct o24_ushort *)(a5))->v) = ((((struct o26_short *)(a5))->v));
                    (((struct o28_ushort *)(a5))->v) = (*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x38)));
                    (((struct o2A_ushort *)(a5))->v) = (vmsfs_diskfree(a4, 0x1));
                    (((struct o2C_ushort *)(a5))->v) = ((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x2C))) + 0x1);
                    (((struct o2E_ushort *)(a5))->v) = (unsigned char)(*(signed char *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x20))) + 0x4E)));
                    t33 = 0x0;
                }
                t38 = t33;
            }
            t43 = t38;
        }
        t48 = t43;
    }
    return t48;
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
