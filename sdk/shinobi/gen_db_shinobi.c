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

