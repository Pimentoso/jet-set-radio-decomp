/* Straight-line functions with calls and guards (batch gen_eh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_int { char p[0x144]; int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o150_int { char p[0x150]; int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o154_int { char p[0x154]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o22_short { char p[0x22]; short v; };
struct o24_float { char p[0x24]; float v; };
struct o264_int { char p[0x264]; int v; };
struct o264_uint { char p[0x264]; unsigned int v; };
struct o278_int { char p[0x278]; int v; };
struct o27C_int { char p[0x27C]; int v; };
struct o284_uint { char p[0x284]; unsigned int v; };
struct o288_uint { char p[0x288]; unsigned int v; };
struct o28C_float { char p[0x28C]; float v; };
struct o290_uint { char p[0x290]; unsigned int v; };
struct o29C_uint { char p[0x29C]; unsigned int v; };
struct o2A8_uint { char p[0x2A8]; unsigned int v; };
struct o2B4_float { char p[0x2B4]; float v; };
struct o2B4_uint { char p[0x2B4]; unsigned int v; };
struct o2B8_float { char p[0x2B8]; float v; };
struct o2BC_float { char p[0x2BC]; float v; };
struct o2E8_int { char p[0x2E8]; int v; };
struct o2F4_int { char p[0x2F4]; int v; };
struct o2F8_int { char p[0x2F8]; int v; };
struct o3B8_int { char p[0x3B8]; int v; };
struct o3B8_uint { char p[0x3B8]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_ushort { char p[0x40]; unsigned short v; };
struct o42_ushort { char p[0x42]; unsigned short v; };
struct o44_float { char p[0x44]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o44_ushort { char p[0x44]; unsigned short v; };
struct o46_ushort { char p[0x46]; unsigned short v; };
struct o48_float { char p[0x48]; float v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4E_short { char p[0x4E]; short v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_short { char p[0x54]; short v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_short { char p[0x84]; short v; };
struct o84_ushort { char p[0x84]; unsigned short v; };
struct o88_float { char p[0x88]; float v; };
struct o890_uint { char p[0x890]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o98_float { char p[0x98]; float v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_short { char p[0xA0]; short v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
int EnemyLibCalcAngle(int, int, int);
float FUN_8c013668(float);
float FUN_8c013708(float);
int FUN_8c01b370(int);
int FUN_8c027888(int, int);
int FUN_8c03b06c(int, int);
int FUN_8c03b0cc(int, int);
int FUN_8c03b12c(int, int);
int FUN_8c03fe0c(int, int);
int FUN_8c041308(int, int);
int FUN_8c05d280(int);
int FUN_8c05d2b0(int);
int FUN_8c05d2bc(int);
int FUN_8c060b3c(void);
int FUN_8c065c44(int);
int FUN_8c06e4b0(int);
int FUN_8c08ea0c(int);
int FUN_8c0a8940(int);
int FUN_8c0a8a14(int);
int FUN_8c0b4b7c(int, int);
int FUN_8c0c5728(int);
int FUN_8c0c8b1c(int, int);
int FUN_8c0c8b88(int, int, int);
float FUN_8c272f90(int);
int FUN_8c27a488(int, int, int);
float FUN_8c27cc70(int);
int FUN_8c2810a0(int, int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int buCalcCRC(int, int);
extern int game_memcpy();
int game_memset(int, int, int);
int njUnitVector(int);
int sbGamePlayerGetNoCmdGrfMotion(int);
int sdDrvMidiSetPan(int, int);
int sdDrvMidiSetPitch(int, int);
int sdDrvMidiSetSpeed(int, int);
int sdDrvMidiSetVol(int, int);
int sdSysErrTrap(int, int, int, int);
int game_strlen(int);
int syChainAddHandler(int, int, int, int);
int syG2DmaReset(int);
int syG2DmaSetProtect(int, int);
int integer_text(int a4, int a5, int a6, int a7);
float FUN_8c0b4944(int a4);
int FUN_8c060614(int a4, int a5, float f4);
float FUN_8c0e1010(int a4, int a5, int a6, int a7);
int FUN_8c0a8bdc(int a4);
int sdMidiServer(int a4, int a5, int a6, int a7);
int syG2SysInit(void);
int FUN_8c280e98(int a4, int a5, int a6, int a7);
int buMakeBackupFileImage(int a4, int a5);
int sbGamePlayerGraffitiCheck(int a4);
int FUN_8c087c24(int a4, int a5, int a6, int a7);
int ADX_DecodeSteFloat(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, float f4, float f5, float f6);
int FUN_8c072818(int a4, int a5);


int sdMidiServer(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    int t2;
    register int t3;
    int t4;
    register int t5;
    register int t6;
    int t7;
    register int t8;
    register int t9;
    register int t10;
    int t11;
    register int t12;
    register int t13;
    int t14;
    register int t15;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register int t21;
    int t22;
    register int t23;
    register int t24;
    register int t25;
    register int t26;
    register int t28;
    register int t30;
    register int t31;

    t16 = *(int *)0x8C2AFD50;
    t17 = 0xD000001;
    if (t16 == 0) {
    } else {
        t18 = t16;
        t16 = a4;
        t19 = 0x0;
        t20 = 0x0;
        for (;;) {
            if ((unsigned int)t20 < (unsigned int)0x380) {
                t18 = 0x8C2AFD50;
                t21 = 0x6C;
                t16 = (*(int *)((t18 + 0x0)));
                t22 = (*(int *)((t16 + 0x0)));
                t22 = (t22 + 0xE0);
                t22 = (t22 + t20);
                t22 = (*(int *)((t21 + t22)));
                t23 = t16;
                if (t22 != 1) {
                    t24 = t21;
                    t25 = t18;
                } else {
                    t18 = 0xE0;
                    t22 = 0x44;
                    t26 = (*(int *)((t16 + 0x0)));
                    t26 = (t26 + t18);
                    t26 = (t26 + t19);
                    t23 = t16;
                    if ((*(int *)((t26 + t22))) != 0) {
                        t16 = (*(int *)((t26 + 0x24)));
                        t21 = t16;
                        t21 = (t21 + (*(int *)((t26 + t22))));
                        *(unsigned int *)((t26 + 0x24)) = t21;
                        if (((int)(*(int *)((t26 + t22))) < 0) && (t0 = *(int *)((t26 + 0x24)), t21 = t0, t1 = *(int *)((t26 + 0x4)), (int)t21 <= (int)t1)) {
                            *(unsigned int *)((t26 + t22)) = 0x0;
                            *(unsigned int *)((t26 + 0x24)) = (*(int *)((t26 + 0x4)));
                        }
                        t18 = (*(int *)((t26 + t22)));
                        if (((int)t18 > 0) && (t2 = *(int *)((t26 + 0x4)), t3 = *(int *)((t26 + 0x24)), t21 = t3, (int)t2 <= (int)t21)) {
                            *(unsigned int *)((t26 + t22)) = 0x0;
                            t18 = (*(int *)((t26 + 0x4)));
                            *(unsigned int *)((t26 + 0x24)) = t18;
                        }
                        t16 = (t16 & 0xFFFFFF00);
                        if (t16 != ((*(int *)((t26 + 0x24))) & 0xFFFFFF00)) {
                            t21 = (*(int *)((t26 + 0x24)));
                            t22 = 0x100;
                            t22 = ((int)((int)t21 / (int)t22));
                            t18 = 0x8C29F0CC;
                            t16 = t26;
                            t22 = (sdDrvMidiSetVol(t16, t22));
                        } else {
                            t28 = t21;
                            t24 = t18;
                            t30 = t16;
                        }
                        t31 = t28;
                        t28 = t24;
                        t23 = t30;
                    } else {
                        t31 = t21;
                        t28 = t18;
                    }
                    t22 = 0x48;
                    t21 = t31;
                    t18 = t28;
                    t16 = t23;
                    t23 = t16;
                    if ((*(int *)((t26 + t22))) != 0) {
                        t16 = (*(int *)((t26 + 0x28)));
                        t18 = (*(int *)((t26 + t22)));
                        *(unsigned int *)((t26 + 0x28)) = (t16 + t18);
                        t21 = (*(int *)((t26 + t22)));
                        if (((int)t21 < 0) && (t4 = *(int *)((t26 + 0x28)), t5 = (t16 + t18), t18 = t4, t6 = *(int *)((t26 + 0x8)), (int)t18 <= (int)t6)) {
                            *(unsigned int *)((t26 + t22)) = 0x0;
                            t18 = (*(int *)((t26 + 0x8)));
                            *(unsigned int *)((t26 + 0x28)) = t18;
                        }
                        if (((int)(*(int *)((t26 + t22))) > 0) && (t7 = *(int *)((t26 + 0x8)), t18 = t7, t8 = *(int *)((t26 + 0x28)), t21 = t8, (int)t18 <= (int)t21)) {
                            *(unsigned int *)((t26 + t22)) = 0x0;
                            t18 = (*(int *)((t26 + 0x8)));
                            *(unsigned int *)((t26 + 0x28)) = t18;
                        }
                        t16 = (t16 & 0xFFFFFF00);
                        if (t16 != ((*(int *)((t26 + 0x28))) & 0xFFFFFF00)) {
                            t21 = (*(int *)((t26 + 0x28)));
                            t22 = 0x100;
                            t22 = ((int)((int)t21 / (int)t22));
                            t18 = 0x8C29EF48;
                            t16 = t26;
                            t22 = (sdDrvMidiSetPan(t16, t22));
                        } else {
                            t28 = t21;
                            t24 = t18;
                            t30 = t16;
                        }
                        t31 = t28;
                        t28 = t24;
                        t23 = t30;
                    } else {
                        t31 = t21;
                        t28 = t18;
                    }
                    t22 = 0x60;
                    t21 = t31;
                    t18 = t28;
                    t16 = t23;
                    t23 = t16;
                    if ((*(int *)((t26 + t22))) != 0) {
                        t18 = 0x60;
                        t22 = 0x40;
                        t18 = (t18 + t26);
                        t16 = (*(int *)((t26 + t22)));
                        t18 = (*(int *)((t18 + 0x0)));
                        *(unsigned int *)((t26 + t22)) = (t16 + t18);
                        t22 = 0x60;
                        t21 = (*(int *)((t26 + t22)));
                        if (((int)t21 < 0) && (t22 = 0x40, t9 = *(int *)((t26 + 0x20)), t10 = *(int *)((t26 + t22)), t18 = t10, (int)t18 <= (int)t9)) {
                            t22 = 0x60;
                            *(unsigned int *)((t26 + t22)) = 0x0;
                            t22 = 0x40;
                            t18 = (*(int *)((t26 + 0x20)));
                            *(unsigned int *)((t26 + t22)) = t18;
                        }
                        t22 = 0x60;
                        if ((int)(*(int *)((t26 + t22))) > 0) {
                            t22 = 0x40;
                            t18 = (*(int *)((t26 + 0x20)));
                            t21 = (*(int *)((t26 + t22)));
                            if ((int)t18 <= (int)t21) {
                                t22 = 0x60;
                                *(unsigned int *)((t26 + t22)) = 0x0;
                                t22 = 0x40;
                                t18 = (*(int *)((t26 + 0x20)));
                                *(unsigned int *)((t26 + t22)) = t18;
                            }
                        }
                        t22 = 0x40;
                        t18 = (*(int *)((t26 + t22)));
                        t16 = (t16 & 0xFFFFFF00);
                        t18 = (t18 & 0xFFFFFF00);
                        if (t16 != t18) {
                            t21 = (*(int *)((t26 + t22)));
                            t22 = 0x100;
                            t22 = ((int)((int)t21 / (int)t22));
                            t18 = 0x8C29F044;
                            t16 = t26;
                            t22 = (sdDrvMidiSetSpeed(t16, t22));
                        } else {
                            t28 = t21;
                            t24 = t18;
                            t30 = t16;
                        }
                        t31 = t28;
                        t28 = t24;
                        t23 = t30;
                    } else {
                        t31 = t21;
                        t28 = t18;
                    }
                    t22 = 0x5C;
                    t21 = t31;
                    t18 = t28;
                    t16 = t23;
                    t23 = t16;
                    if ((*(int *)((t26 + t22))) != 0) {
                        t16 = (*(int *)((t26 + 0x3C)));
                        t18 = (*(int *)((t26 + t22)));
                        *(unsigned int *)((t26 + 0x3C)) = (t16 + t18);
                        t21 = (*(int *)((t26 + t22)));
                        if (((int)t21 < 0) && (t11 = *(int *)((t26 + 0x3C)), t12 = (t16 + t18), t18 = t11, t13 = *(int *)((t26 + 0x1C)), (int)t18 <= (int)t13)) {
                            *(unsigned int *)((t26 + t22)) = 0x0;
                            t18 = (*(int *)((t26 + 0x1C)));
                            *(unsigned int *)((t26 + 0x3C)) = t18;
                        }
                        if (((int)(*(int *)((t26 + t22))) > 0) && (t14 = *(int *)((t26 + 0x1C)), t18 = t14, t15 = *(int *)((t26 + 0x3C)), t21 = t15, (int)t18 <= (int)t21)) {
                            *(unsigned int *)((t26 + t22)) = 0x0;
                            t18 = (*(int *)((t26 + 0x1C)));
                            *(unsigned int *)((t26 + 0x3C)) = t18;
                        }
                        t16 = (t16 & 0xFFFFFF00);
                        if (t16 != ((*(int *)((t26 + 0x3C))) & 0xFFFFFF00)) {
                            t21 = (*(int *)((t26 + 0x3C)));
                            t22 = 0x100;
                            t22 = ((int)((int)t21 / (int)t22));
                            t18 = 0x8C29EFC0;
                            t16 = t26;
                            t22 = (sdDrvMidiSetPitch(t16, t22));
                        } else {
                            t22 = t21;
                            t26 = t18;
                            t28 = t16;
                        }
                        t24 = t22;
                        t22 = t26;
                        t23 = t28;
                    } else {
                        t24 = t21;
                        t22 = t18;
                    }
                    t25 = t22;
                }
                t21 = t24;
                t20 = (t20 + 0x70);
                t18 = t25;
                t16 = t23;
                t19 = (t19 + 0x70);
                continue;
            }
            break;
        }
        t17 = 0x0;
    }
    if (t17 != 0) {
        sdSysErrTrap(0x8C2A1398, t17, a6, a7);
    }
    return t17;
}


int ADX_DecodeSteFloat(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, float f4, float f5, float f6)
{
    int stk[6];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register float u15;
    register float u16;
    register float u17;
    register float u18;
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register int t25;
    register int t26;
    register int t27;
    register float u28;
    register float u30;
    register float u31;
    register float u33;
    register int t34;
    register int t36;
    register int t37;
    register float u38;
    register float u41;
    register float u42;
    register float u44;
    register int t12;
    register float u13;
    register float u14;

    t0 = *(short *)((a7 + 0x0));
    *(unsigned int *)(((int)stk + 16)) = (a7 + 0x2);
    t1 = *(short *)(((a7 + 0x2) + 0x0));
    t2 = *(short *)((a9 + 0x0));
    *(unsigned int *)(((int)stk + 20)) = (a9 + 0x2);
    t3 = *(short *)(((a9 + 0x2) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    *(unsigned int *)(((int)stk + 8)) = 0x1;
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    *(unsigned int *)(((int)stk + 12)) = (((int)((unsigned int)((int)((unsigned int)a5 + (unsigned int)0x0)) + ((((int)0x0 > (int)a5)) ? 1u : 0u))) >> 1);
    t8 = 0x0;
    t9 = a6;
    t10 = a4;
    t11 = a8;
    u15 = (float)(t1 << 16);
    u16 = (float)((((short)(a11 >> 0)) << 2) << 2);
    u17 = 65536.0f;
    u18 = f5;
    u19 = f6;
    u20 = (float)(t0 << 16);
    u21 = (float)(t2 << 16);
    u22 = (float)(t3 << 16);
    for (;;) {
        if ((int)(*(int *)(((int)stk + 0))) < (int)(*(int *)(((int)stk + 12)))) {
            t25 = *(short *)((t10 + 0x0));
            if (((short)((unsigned char)((int)t25 >> 8) | ((t25 << 8) & 0xFFFFFF00)) & 0x8000) != 0) {
                break;
            }
            t10 = (t10 + 0x2);
            u16 = (float)(int)(((short)((unsigned char)((int)t25 >> 8) | ((t25 << 8) & 0xFFFFFF00)) & 0x1FFF) + 0x1);
            u19 = u16;
            t26 = 0x0;
            for (;;) {
                u16 = ((float)((((short)(a11 >> 0)) << 2) << 2) / 65536.0f);
                u16 = (u16 * u15);
                t27 = *(signed char *)((t10 + 0x0));
                t10 = (t10 + 0x1);
                u13 = ((float)((((short)(a10 >> 0)) << 2) << 2) / 65536.0f);
                t8 = 0x8C2A8460;
                u28 = u16;
                u28 = u28 + u13 * u20;
                u16 = u28;
                u17 = (*(float *)((((unsigned char)t27 << 2) + t8)));
                t12 = ((unsigned char)t27 << 2);
                u13 = u19;
                u18 = u20;
                u30 = u16;
                u30 = u30 + u13 * u17;
                u16 = u30;
                u13 = ((float)((((short)(a10 >> 0)) << 2) << 2) / 65536.0f);
                t8 = 0x8C2A8860;
                u14 = u16;
                u16 = ((float)((((short)(a11 >> 0)) << 2) << 2) / 65536.0f);
                u16 = (u16 * u18);
                u15 = u14;
                u31 = u16;
                u31 = u31 + u13 * u14;
                u16 = u31;
                u13 = u19;
                *(unsigned short *)((t9 + 0x0)) = ((unsigned int)(int)u14 >> 16);
                t9 = (t9 + 0x2);
                u17 = (*(float *)((t12 + t8)));
                u33 = u16;
                u33 = u33 + u13 * u17;
                u16 = u33;
                u17 = u16;
                u20 = u16;
                t26 = (t26 + 0x2);
                *(unsigned short *)((t9 + 0x0)) = (short)((unsigned int)(int)u17 >> 16);
                t9 = (t9 + 0x2);
                if ((int)t26 >= (int)0x20) {
                    break;
                }
            }
            t34 = *(short *)((t10 + 0x0));
            t12 = t34;
            t12 = ((int)t12 >> 8);
            t12 = (unsigned char)t12;
            t12 = (t12 | ((t34 << 8) & 0xFFFFFF00));
            if ((0x8000 & (short)t12) != 0) {
                t8 = (*(int *)(((int)stk + 8)));
                return t8;
            }
            t10 = (t10 + 0x2);
            u16 = (float)(((short)t12 & 0x1FFF) + 0x1);
            u19 = u16;
            t36 = 0x0;
            for (;;) {
                u16 = ((float)((((short)(a11 >> 0)) << 2) << 2) / 65536.0f);
                u16 = (u16 * u22);
                t37 = *(signed char *)((t10 + 0x0));
                t10 = (t10 + 0x1);
                u13 = ((float)((((short)(a10 >> 0)) << 2) << 2) / 65536.0f);
                t8 = 0x8C2A8460;
                u38 = u16;
                u38 = u38 + u13 * u21;
                u16 = u38;
                u17 = (*(float *)((((unsigned char)t37 << 2) + t8)));
                t12 = ((unsigned char)t37 << 2);
                u13 = u19;
                u18 = u21;
                u41 = u16;
                u41 = u41 + u13 * u17;
                u16 = u41;
                u13 = ((float)((((short)(a10 >> 0)) << 2) << 2) / 65536.0f);
                t8 = 0x8C2A8860;
                u14 = u16;
                u16 = ((float)((((short)(a11 >> 0)) << 2) << 2) / 65536.0f);
                u16 = (u16 * u18);
                u22 = u14;
                u42 = u16;
                u42 = u42 + u13 * u14;
                u16 = u42;
                u13 = u19;
                *(unsigned short *)((t11 + 0x0)) = ((unsigned int)(int)u14 >> 16);
                t11 = (t11 + 0x2);
                u17 = (*(float *)((t12 + t8)));
                u44 = u16;
                u44 = u44 + u13 * u17;
                u16 = u44;
                u17 = u16;
                u21 = u16;
                t36 = (t36 + 0x2);
                *(unsigned short *)((t11 + 0x0)) = (short)((unsigned int)(int)u17 >> 16);
                t11 = (t11 + 0x2);
                if ((int)t36 >= (int)0x20) {
                    break;
                }
            }
            *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x1);
            *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x2);
            *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x2);
            continue;
        }
        t8 = a5;
        *(unsigned short *)((a7 + 0x0)) = ((unsigned int)(int)u20 >> 16);
        *(unsigned short *)(((*(int *)(((int)stk + 16))) + 0x0)) = ((unsigned int)(int)u15 >> 16);
        *(unsigned short *)((a9 + 0x0)) = (short)((unsigned int)(int)u21 >> 16);
        *(unsigned short *)(((*(int *)(((int)stk + 20))) + 0x0)) = ((unsigned int)(int)u22 >> 16);
        return t8;
    }
    return (*(int *)(((int)stk + 4)));
}

