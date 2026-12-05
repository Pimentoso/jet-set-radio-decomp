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
        t6 = ((int (*)(int, int, int, int))(game_memcpy))((((int)stk + 0) + 0x1C), 0x8C102CC8, 0x8, a7);
        *(unsigned char *)(((((int)stk + 0) + 0x1C) + 0x8)) = 0x0;
        t11 = 0x0;
        t10 = (0x1B - t4);
    } else {
        game_memset((((int)stk + 0) + 0x1C), 0x0, 0x9);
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
    return (((int (*)(int, int, int))(game_memcpy))((*(int *)(((int)stk + 12))), (((int)stk + 0) + 0x1C), 0x8));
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


