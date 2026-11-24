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
extern int memcpy();
int memset(int, int, int);
int njUnitVector(int);
int sbGamePlayerGetNoCmdGrfMotion(int);
int sdDrvMidiSetPan(int, int);
int sdDrvMidiSetPitch(int, int);
int sdDrvMidiSetSpeed(int, int);
int sdDrvMidiSetVol(int, int);
int sdSysErrTrap(int, int, int, int);
int strlen(int);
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

int integer_text(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t2;
    register int t23;
    register int t5;
    register int t6;
    register int t50;
    register int t51;
    register int t53;
    register int t76;
    register int t79;
    register int t60;
    int t80;
    register int t97;
    register int t102;
    register int t122;
    register int t127;
    register int t129;
    register int t123;
    register int t124;
    register int t125;
    register int t126;
    int t4;
    register int t28;
    register int t55;
    register int t94;

    *(unsigned char *)((a5 + 0x0)) = 0x0;
    t2 = 0xA;
    if ((a6 != 100) && ((a6 != 105) && (a6 != 117))) {
        t2 = 0x8;
        if (a6 != 111) {
            if ((a6 == 120) || (a6 == 88)) {
                t2 = 0x10;
            }
        }
    }
    t5 = (-a4);
    if (((a6 != 100) && (a6 != 105)) || ((int)a4 >= 0)) {
        t5 = a4;
    }
    if ((t5 == 0) && (t4 = *(int *)((a7 + 0x8)), t4 != 0)) {
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x0)) = 0x30;
        t28 = 0x1;
    } else {
        t23 = 0x0;
        if ((unsigned int)t5 > (unsigned int)0x0) {
            t6 = 0x0;
            for (;;) {
                *(unsigned int *)(((int)stk + 0)) = (t6 + (((int)stk + 0) + 0x4));
                *(unsigned char *)(((t6 + (((int)stk + 0) + 0x4)) + 0x0)) = ((int)((unsigned int)t5 % (unsigned int)t2));
                if ((int)(*(signed char *)(((*(int *)(((int)stk + 0))) + 0x0))) <= (int)0x9) {
                    *(unsigned char *)(((((int)stk + 0) + 0x4) + t6)) = ((*(signed char *)(((((int)stk + 0) + 0x4) + t6))) + 0x30);
                } else {
                    *(unsigned int *)(((int)stk + 0)) = (t6 + (((int)stk + 0) + 0x4));
                    if (a6 == 120) {
                        *(unsigned char *)(((t6 + (((int)stk + 0) + 0x4)) + 0x0)) = ((*(signed char *)(((t6 + (((int)stk + 0) + 0x4)) + 0x0))) + 0x57);
                    } else {
                        *(unsigned char *)(((t6 + (((int)stk + 0) + 0x4)) + 0x0)) = ((*(signed char *)(((t6 + (((int)stk + 0) + 0x4)) + 0x0))) + 0x37);
                    }
                }
                t5 = ((int)((unsigned int)t5 / (unsigned int)t2));
                t6 = (t6 + 0x1);
                if ((unsigned int)t5 <= (unsigned int)0x0) {
                    break;
                }
            }
            t23 = t6;
        }
        t28 = t23;
    }
    t50 = 0x0;
    t51 = t28;
    t53 = a5;
    if (((*(signed char *)((a7 + 0x0))) & 4) != 0) {
        if (a6 != 111) {
            t50 = 0x0;
            t53 = a5;
            if ((a6 == 120) || (a6 == 88)) {
                t50 = 0x0;
                t53 = a5;
                if (a4 != 0) {
                    *(unsigned char *)((a5 + 0x0)) = 0x30;
                    *(unsigned char *)(((a5 + 0x1) + 0x0)) = a6;
                    t50 = 0x2;
                    t53 = ((a5 + 0x1) + 0x1);
                }
            }
            t51 = t28;
        } else {
            t51 = t28;
            if (a4 != 0) {
                *(unsigned char *)(((((int)stk + 0) + 0x4) + t28)) = 0x30;
                t51 = (t28 + 0x1);
            }
            t50 = 0x0;
            t53 = a5;
        }
    }
    *(unsigned int *)(((int)stk + 0)) = t51;
    t76 = (t50 + t51);
    t79 = t53;
    if (((a6 == 100) || (a6 == 105)) && ((t55 = *(int *)((a7 + 0x8)), t55 != 0) || (a4 != 0))) {
        if ((int)a4 >= 0) {
            t60 = *(signed char *)((a7 + 0x0));
            if ((t60 & 8) != 0) {
                *(unsigned char *)((t53 + 0x0)) = 0x2B;
                t76 = ((t50 + t51) + 0x1);
                t79 = (t53 + 0x1);
            } else {
                t76 = (t50 + t51);
                t79 = t53;
                if ((t60 & 16) != 0) {
                    *(unsigned char *)((t53 + 0x0)) = 0x20;
                    t76 = ((t50 + t51) + 0x1);
                    t79 = (t53 + 0x1);
                }
            }
        } else {
            *(unsigned char *)((t53 + 0x0)) = 0x2D;
            t76 = ((t50 + t51) + 0x1);
            t79 = (t53 + 0x1);
        }
    }
    t80 = *(signed char *)((a5 + 0x0));
    if ((t80 != 43) && ((t80 != 45) && (t80 != 32))) {
        if (((*(signed char *)((a7 + 0x0))) & 4) != 0) {
            if ((a6 != 88) && (a6 != 120)) {
                if (a6 != 111) {
                } else {
                    *(unsigned int *)((a7 + 0x14)) = (a5 + 0x1);
                }
            } else {
                *(unsigned int *)((a7 + 0x14)) = (a5 + 0x2);
            }
        } else {
            *(unsigned int *)((a7 + 0x14)) = a5;
        }
    } else {
        *(unsigned int *)((a7 + 0x14)) = (a5 + 0x1);
    }
    if ((int)(*(int *)((a7 + 0x8))) > (int)t76) {
        t94 = *(int *)((a7 + 0x8));
        *(unsigned int *)((a7 + 0x20)) = (t94 - t76);
    } else {
        *(unsigned int *)((a7 + 0x20)) = 0x0;
        t94 = t76;
    }
    t97 = *(signed char *)((a5 + 0x0));
    t102 = 0;
    switch (t97) {
    case 43:
        t102 = 1;
        break;
    case 45:
        t102 = 1;
        break;
    case 32:
        t102 = 1;
        break;
    default:
        if ((int)(*(int *)((a7 + 0x4))) > (int)t94) {
            *(unsigned int *)((a7 + 0x28)) = ((*(int *)((a7 + 0x4))) - t94);
        } else {
            *(unsigned int *)((a7 + 0x28)) = 0x0;
        }
        break;
    }
    if (t102) {
        if ((int)(*(int *)((a7 + 0x4))) > (int)t94) {
            t127 = *(signed char *)((a7 + 0x1));
            if (t127 == 48) {
                *(unsigned int *)((a7 + 0x20)) = ((*(int *)((a7 + 0x20))) + ((*(int *)((a7 + 0x4))) - t94));
                *(unsigned int *)((a7 + 0x28)) = 0x0;
            } else {
                if ((int)(*(int *)((a7 + 0x4))) > (int)t94) {
                    *(unsigned int *)((a7 + 0x28)) = ((*(int *)((a7 + 0x4))) - t94);
                } else {
                    *(unsigned int *)((a7 + 0x28)) = 0x0;
                }
            }
        } else {
            *(unsigned int *)((a7 + 0x28)) = 0x0;
            t127 = t97;
        }
    } else {
        t127 = t97;
    }
    t122 = *(int *)(((int)stk + 0));
    t129 = t79;
    if ((int)(t122 - 1) >= 0) {
        t123 = (t122 - 1);
        t124 = t79;
        for (;;) {
            t125 = *(signed char *)(((((int)stk + 0) + 0x4) + t123));
            t126 = t123;
            t123 = (t123 - 1);
            *(unsigned char *)((t124 + 0x0)) = t125;
            t124 = (t124 + 0x1);
            if ((int)t123 < 0) {
                break;
            }
        }
        t127 = t126;
        t129 = t124;
    }
    *(unsigned char *)((t129 + 0x0)) = 0x0;
    return t127;
}

float FUN_8c0b4944(int a4)
{
    int stk[9];
    register int t0;
    register float u1;
    register int t2;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u11;
    register float u12;
    register float u15;
    register float u16;
    register float u19;
    register float t20;
    register float t23;
    register float t24;
    register int t26;
    register int t27;
    register int t30;
    register int t36;
    register int t39;
    register int t42;
    register int t43;
    register int t51;
    register int t52;
    register int t71;
    register int t74;
    register int t89;
    register int t93;
    register int t31;
    register int t32;
    register int t33;
    register int t34;
    register int t35;
    register int t63;
    register int t64;
    register int t65;
    register int t66;
    int t67;
    register int t68;
    register int t83;
    register int t84;
    register int t85;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = (((struct o10_int *)0x8C2F8458)->v);
    u1 = *(float *)((t0 + 0x0));
    t2 = (((struct o14_int *)0x8C2F8458)->v);
    u4 = *(float *)((t2 + 0x0));
    (((struct o20_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(t0))->v));
    u5 = (((struct o8_float *)(t0))->v);
    u6 = (((struct o4_float *)(t2))->v);
    u7 = (((struct o8_float *)(t2))->v);
    u8 = u4;
    u9 = u1;
    if (u1 > u4) {
        u8 = u1;
        u9 = u4;
    }
    u11 = *(float *)(((int)stk + 32));
    u12 = u6;
    if (u11 > u6) {
        *(float *)(((int)stk + 32)) = u6;
        u12 = u11;
    }
    u15 = u7;
    u16 = u5;
    if (u5 > u7) {
        u15 = u5;
        u16 = u7;
    }
    u19 = *(float *)(((int)stk + 32));
    *(unsigned int *)(((int)stk + 28)) = (int)(FUN_8c013708(u9));
    t20 = FUN_8c013708(u19);
    *(unsigned int *)(((int)stk + 16)) = (int)(FUN_8c013708(u16));
    *(unsigned int *)(((int)stk + 24)) = (int)(FUN_8c013668(u8));
    t23 = FUN_8c013668(u12);
    t24 = FUN_8c013668(u15);
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = (int)t24;
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x0)) = ((int)(*(int *)(((((int)stk + 0) + 0x10) + 0x0))) >> 7);
    t26 = *(int *)(((((int)stk + 0) + 0x14) + 0x0));
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = ((int)t26 >> 7);
    t27 = *(int *)(((((int)stk + 0) + 0x10) + 0x0));
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0x0)) = ((int)(*(int *)(((((int)stk + 0) + 0x1C) + 0x0))) >> 7);
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = ((int)(*(int *)(((((int)stk + 0) + 0x18) + 0x0))) >> 7);
    if ((int)((int)t26 >> 7) >= (int)t27) {
        t30 = (((int)stk + 0) + 0x18);
        for (;;) {
            t36 = *(int *)(((int)stk + 28));
            *(unsigned int *)(((int)stk + 12)) = t36;
            if ((int)(*(int *)(((int)stk + 24))) >= (int)t36) {
                t30 = ((int)stk + 0);
                t30 = (t30 + 0x10);
                t39 = *(int *)((t30 + 0x0));
                *(unsigned int *)(((int)stk + 8)) = (((((*(int *)(((int)stk + 16))) & 0x1F) << 2) << 2) << 1);
                *(unsigned int *)(((int)stk + 4)) = (((t39 & 0x1FE0) << 2) << 1);
                for (;;) {
                    t42 = *(int *)(((int)stk + 12));
                    t43 = *(int *)(((int)stk + 8));
                    t34 = (*(int *)(((int)stk + 12)));
                    t32 = (*(int *)(((int)stk + 0)));
                    t34 = (t34 & 0x1FE0);
                    t51 = *(int *)(((int)stk + 4));
                    t34 = ((int)t34 >> 5);
                    t32 = (t32 + (((t43 + (t42 & 0x1F)) << 2) << 1));
                    t34 = (t34 | t51);
                    if ((*(int *)(((*(int *)(((int)stk + 0))) + (((t43 + (t42 & 0x1F)) << 2) << 1)))) != 0) {
                        t33 = (*(int *)((t32 + 0x0)));
                        t35 = 0x0;
                        t52 = (((t43 + (t42 & 0x1F)) << 2) << 1);
                        for (;;) {
                            if ((unsigned int)(*(int *)((t32 + 0x4))) <= (unsigned int)t35) {
                                break;
                            }
                            t51 = ((((struct o0_int *)0x8C2F8458)->v));
                            t51 = (t51 + 0x24);
                            t51 = (*(short *)((t51 + 0x0)));
                            t51 = (unsigned short)t51;
                            t51 = (t51 & (unsigned short)(*(short *)((t33 + 0xC))));
                            if ((t51 != 0) && ((t63 = *(short *)((t33 + 0x8)), t64 = (t51 == 0), t51 = (short)(int)t23, (int)t51 >= (int)(short)t63) && ((t65 = *(short *)((t33 + 0xA)), t66 = (t51 == 0), t51 = (short)(int)t20, (int)(short)t65 >= (int)t51) && (t67 = *(short *)((t33 + 0xE)), t68 = (t51 == 0), t51 = (unsigned short)t34, t51 == (unsigned short)t67)))) {
                                t31 = (*(int *)((t33 + 0x4)));
                                t71 = FUN_8c0c8b1c(((((struct o8_int *)0x8C2F8458)->v)), t31);
                                if (t71 != 0) {
                                    t51 = 0x8C2F846C;
                                    t74 = FUN_8c0c8b88(((((struct o10_int *)0x8C2F8458)->v)), (*(int *)((t51 + 0x0))), t31);
                                    if (t74 != 0) {
                                        t51 = 0x8C2F8454;
                                        *(unsigned short *)((t51 + 0x0)) = ((((struct o22_short *)(t31))->v));
                                        FUN_8c0b4b7c((*(int *)((t33 + 0x0))), t31);
                                    }
                                }
                            } else {
                                t83 = t30;
                                t84 = t51;
                                t85 = t52;
                            }
                            t30 = t83;
                            t33 = (t33 + 0x10);
                            t51 = t84;
                            t52 = t85;
                            t35 = (t35 + 0x1);
                        }
                    }
                    t89 = *(int *)(((int)stk + 12));
                    *(unsigned int *)(((int)stk + 12)) = (t89 + 0x1);
                    if ((int)(*(int *)(((int)stk + 24))) < (int)(t89 + 0x1)) {
                        break;
                    }
                }
            }
            t93 = *(int *)(((int)stk + 16));
            *(unsigned int *)(((int)stk + 16)) = (t93 + 0x1);
            if ((int)(*(int *)(((int)stk + 20))) < (int)(t93 + 0x1)) {
                break;
            }
        }
    }
    return t24;
}

int FUN_8c060614(int a4, int a5, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;

    t0 = (((struct o20_int *)0x8C2E656C)->v);
    u0 = (((struct o24_float *)0x8C2E656C)->v);
    t1 = (((struct o0_int *)0x8C2E656C)->v);
    t2 = (((struct o4_int *)0x8C2E656C)->v);
    if (((((struct o278_int *)(a4))->v)) == 0) {
    } else {
        u1 = (u0 * (FUN_8c27cc70(t0)));
        t3 = (((struct o27C_int *)(a4))->v);
        u2 = (u0 * (FUN_8c272f90(t0)));
        t0 = (((struct o278_int *)(a4))->v);
        if ((unsigned int)t0 > (unsigned int)t3) {
            u0 = (((struct o3C_float *)((((((((t3 << 2) << 1) + t3) << 2) << 1) + a4) + 0x80)))->v);
            u3 = (((struct o40_float *)((((((((t3 << 2) << 1) + t3) << 2) << 1) + a4) + 0x80)))->v);
            u4 = (u1 * 1.20000005f);
            u5 = (((struct o44_float *)((((((((t3 << 2) << 1) + t3) << 2) << 1) + a4) + 0x80)))->v);
            u6 = (u2 * 1.20000005f);
            u7 = ((((float)(unsigned short)t2 / 255.0f) - ((float)(unsigned short)t1 / 255.0f)) * 1.20000005f);
            if (-50.0f > (u0 + u4)) {
                (((struct o3C_float *)((((((((t3 << 2) << 1) + t3) << 2) << 1) + a4) + 0x80)))->v) = -50.0f;
            } else {
                if ((u0 + u4) > 50.0f) {
                    (((struct o3C_float *)((((((((t3 << 2) << 1) + t3) << 2) << 1) + a4) + 0x80)))->v) = 50.0f;
                } else {
                    (((struct o3C_float *)((((((((t3 << 2) << 1) + t3) << 2) << 1) + a4) + 0x80)))->v) = (u0 + u4);
                }
            }
            if (-50.0f > (u3 + u6)) {
                (((struct o40_float *)((((((((t3 << 2) << 1) + t3) << 2) << 1) + a4) + 0x80)))->v) = -50.0f;
            } else {
                if ((u3 + u6) > 50.0f) {
                    (((struct o40_float *)((((((((t3 << 2) << 1) + t3) << 2) << 1) + a4) + 0x80)))->v) = 50.0f;
                } else {
                    (((struct o40_float *)((((((((t3 << 2) << 1) + t3) << 2) << 1) + a4) + 0x80)))->v) = (u3 + u6);
                }
            }
            if (-50.0f > (u5 + u7)) {
                (((struct o44_float *)((((((((t3 << 2) << 1) + t3) << 2) << 1) + a4) + 0x80)))->v) = -50.0f;
            } else {
                if ((u5 + u7) > 50.0f) {
                    (((struct o44_float *)((((((((t3 << 2) << 1) + t3) << 2) << 1) + a4) + 0x80)))->v) = 50.0f;
                } else {
                    (((struct o44_float *)((((((((t3 << 2) << 1) + t3) << 2) << 1) + a4) + 0x80)))->v) = (u5 + u7);
                }
            }
        } else {
            if (t3 == t0) {
                u0 = (((struct o2B8_float *)(a4))->v);
                u3 = (((struct o2B4_float *)(a4))->v);
                u4 = (((struct o2BC_float *)(a4))->v);
                u5 = (u1 * 1.20000005f);
                u1 = (u2 * 1.20000005f);
                u2 = ((((float)(unsigned short)t2 / 255.0f) - ((float)(unsigned short)t1 / 255.0f)) * 1.20000005f);
                if (-50.0f > (u3 + u5)) {
                    (((struct o2B4_float *)(a4))->v) = -50.0f;
                } else {
                    if ((u3 + u5) > 100.0f) {
                        (((struct o2B4_float *)(a4))->v) = 100.0f;
                    } else {
                        (((struct o2B4_float *)(a4))->v) = (u3 + u5);
                    }
                }
                if (-50.0f > (u0 + u1)) {
                    (((struct o2B8_float *)(a4))->v) = -50.0f;
                } else {
                    if ((u0 + u1) > 100.0f) {
                        (((struct o2B8_float *)(a4))->v) = 100.0f;
                    } else {
                        (((struct o2B8_float *)(a4))->v) = (u0 + u1);
                    }
                }
                if (-50.0f > (u4 + u2)) {
                    (((struct o2BC_float *)(a4))->v) = -50.0f;
                } else {
                    if ((u4 + u2) > 100.0f) {
                        (((struct o2BC_float *)(a4))->v) = 100.0f;
                    } else {
                        (((struct o2BC_float *)(a4))->v) = (u4 + u2);
                    }
                }
            }
        }
    }
    FUN_8c060b3c();
    if (((((struct o2F4_int *)(a4))->v)) != 0) {
        t0 = (FUN_8c065c44(a4));
    } else {
        t1 = (((struct o2F8_int *)(a4))->v);
        t2 = t1;
        if (t1 != 0) {
            t1 = (((struct o27C_int *)(a4))->v);
            t3 = (((struct o278_int *)(a4))->v);
            if ((unsigned int)t3 > (unsigned int)t1) {
                t4 = *(int *)(((a4 + 0x2E8) + 0x4));
                *(unsigned int *)((((((((((t1 << 2) << 1) + t1) << 2) << 1) + a4) + 0x80) + 0x3C) + 0x0)) = ((((struct o2E8_int *)(a4))->v));
                *(unsigned int *)((((((((((t1 << 2) << 1) + t1) << 2) << 1) + a4) + 0x80) + 0x3C) + 0x4)) = t4;
                t4 = *(int *)(((a4 + 0x2E8) + 0x8));
                *(unsigned int *)((((((((((t1 << 2) << 1) + t1) << 2) << 1) + a4) + 0x80) + 0x3C) + 0x8)) = t4;
                t2 = t4;
            } else {
                t4 = t3;
                if (t1 == t3) {
                    t1 = *(int *)(((a4 + 0x2E8) + 0x4));
                    (((struct o2B4_uint *)(a4))->v) = ((((struct o2E8_int *)(a4))->v));
                    *(unsigned int *)(((a4 + 0x2B4) + 0x4)) = t1;
                    t1 = *(int *)(((a4 + 0x2E8) + 0x8));
                    *(unsigned int *)(((a4 + 0x2B4) + 0x8)) = t1;
                    t4 = t1;
                }
                t2 = t4;
            }
        }
        t0 = t2;
    }
    return t0;
}

float FUN_8c0e1010(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t0;
    register int t1;
    register int t2;
    register int t8;
    register int t53;
    register int t11;
    register int t15;
    register int t44;
    register int t31;
    register int t33;
    register int t34;
    register int t74;
    register int t76;
    register float u78;
    register int t79;
    register int t81;
    register int t83;
    register float u85;
    register float u87;
    register float u88;
    register int t96;
    register float u137;
    float u4;
    register float u123;
    register float u104;
    register float u92;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    if ((t1 & 0x100) != 0) {
    } else {
        (((struct oD0_uint *)(t0))->v) = (t1 & 0xFFFFFDFF);
        t2 = (((struct o6C_int *)(a4))->v);
        if ((((((struct o84_float *)(t2))->v)) == 0.0f) && (u4 = (((struct o84_float *)(a4))->v), u4 == 0.0f)) {
            t8 = *(int *)(((a4 + 0x74) + 0x4));
            (((struct o6C_uint *)(t2))->v) = ((((struct o74_int *)(a4))->v));
            *(unsigned int *)(((t2 + 0x6C) + 0x4)) = t8;
            *(unsigned int *)(((t2 + 0x6C) + 0x8)) = (*(int *)(((a4 + 0x74) + 0x8)));
            u123 = u4;
        } else {
            t31 = (((struct o150_int *)(a4))->v);
            t53 = t31;
            if (t31 != 0) {
                t11 = *(int *)((t31 + 0xC));
                (((struct o74_float *)(a4))->v) = (*(float *)((t11 + 0x0)));
                (((struct o7C_float *)(a4))->v) = ((((struct o8_float *)(t11))->v));
                t15 = FUN_8c06e4b0((unsigned short)(*(short *)((t31 + 0x0))));
                if (t15 != 0) {
                    FUN_8c27a488((a4 + 0x88), (t11 + 0x18), 0xC);
                    (((struct o74_float *)(a4))->v) = (((((struct o74_float *)(a4))->v)) + ((((struct o88_float *)(a4))->v)));
                    (((struct o78_float *)(a4))->v) = (((((struct o78_float *)(a4))->v)) + ((((struct o8C_float *)(a4))->v)));
                    (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) + ((((struct o90_float *)(a4))->v)));
                }
                t44 = t31;
                if (t31 != 0) {
                    for (;;) {
                        t33 = FUN_8c06e4b0((unsigned short)(*(short *)((t31 + 0x0))));
                        if (t33 != 0) {
                            t34 = (((struct o6C_int *)(a4))->v);
                            t31 = (*(int *)((t31 + 0x10)));
                            (((struct oD0_uint *)(t34))->v) = (((((struct oD0_int *)(t34))->v)) | 0x200);
                            (((struct o140_uint *)(a4))->v) = 0x2;
                            if (t31 == 0) {
                                break;
                            }
                            continue;
                        }
                        break;
                    }
                    t44 = t31;
                }
                t53 = t44;
            }
            if (t53 != 0) {
                (((struct o78_float *)(a4))->v) = ((((struct o4_float *)((*(int *)((t53 + 0xC)))))->v));
                *(float *)(((int)stk + 0)) = (((((struct o74_float *)(a4))->v)) - ((((struct o6C_float *)(((((struct o6C_int *)(a4))->v))))->v)));
                (((struct o4_float *)(((int)stk + 0)))->v) = (((((struct o78_float *)(a4))->v)) - ((((struct o70_float *)(((((struct o6C_int *)(a4))->v))))->v)));
                (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct o7C_float *)(a4))->v)) - ((((struct o74_float *)(((((struct o6C_int *)(a4))->v))))->v)));
                EnemyLibCalcAngle((((((struct o6C_int *)(a4))->v)) + 0x78), ((int)stk + 0), ((((struct o0_int *)0x8C1D0DC8)->v)));
                t74 = (((struct o6C_int *)(a4))->v);
                t76 = *(int *)(((a4 + 0x74) + 0x4));
                (((struct o6C_uint *)(t74))->v) = ((((struct o74_int *)(a4))->v));
                *(unsigned int *)(((t74 + 0x6C) + 0x4)) = t76;
                *(unsigned int *)(((t74 + 0x6C) + 0x8)) = (*(int *)(((a4 + 0x74) + 0x8)));
                u78 = (((struct o4_float *)(((int)stk + 0)))->v);
                (((struct o84_float *)(a4))->v) = u78;
                t79 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t79))->v) = (((((struct oD0_int *)(t79))->v)) & 0xFFFFFF7F);
                u104 = u78;
            } else {
                t81 = (((struct o6C_int *)(a4))->v);
                t83 = *(int *)(((a4 + 0x74) + 0x4));
                (((struct o6C_uint *)(t81))->v) = ((((struct o74_int *)(a4))->v));
                *(unsigned int *)(((t81 + 0x6C) + 0x4)) = t83;
                *(unsigned int *)(((t81 + 0x6C) + 0x8)) = (*(int *)(((a4 + 0x74) + 0x8)));
                u85 = (((struct o84_float *)(a4))->v);
                if (u85 > 0.0f) {
                    (((struct o84_float *)(a4))->v) = 0.0f;
                    u92 = 0.0f;
                } else {
                    (((struct o84_float *)(a4))->v) = (u85 - ((((struct o8_float *)0x8C1D0DC8)->v)));
                    u87 = (((struct o4_float *)0x8C1D0DC8)->v);
                    u88 = (((struct o84_float *)(a4))->v);
                    if ((-u87) > u88) {
                        (((struct o84_float *)(a4))->v) = (-u87);
                    }
                    u92 = u88;
                }
                (((struct o78_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
                t96 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t96))->v) = (((((struct oD0_int *)(t96))->v)) | 0x80);
                u104 = u92;
            }
            (((struct o150_uint *)(a4))->v) = 0x0;
            if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x200) == 0) {
                (((struct oAC_uint *)(a4))->v) = 0x0;
            }
            u123 = u104;
        }
        u137 = u123;
    }
    return u137;
}

int FUN_8c0a8bdc(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o10C_int *)(a4))->v);
    t1 = (((struct o84_short *)(a4))->v);
    t2 = *(short *)(((((((short)t1 << 1) + (short)t1) << 2) << 1) + (t0 + 0x14)));
    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x100011) == 0) {
        FUN_8c0a8a14(a4);
    }
    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x2000000) == 0) {
        t1 = (((struct oA0_short *)(a4))->v);
        t3 = (short)((((struct o84_short *)(a4))->v));
        for (;;) {
            t3 = (t3 + (short)t1);
            if ((int)t3 < 0) {
                t3 = ((((struct o108_int *)(a4))->v));
                t3 = (t3 - 1);
            } else {
                if ((unsigned int)t3 >= (unsigned int)((((struct o108_int *)(a4))->v))) {
                    t3 = 0x0;
                }
            }
            if (((unsigned short)(*(short *)((((((t3 << 1) + t3) << 2) << 1) + (t0 + 0x14)))) & 0x18) == 0) {
                break;
            }
        }
        (((struct o84_ushort *)(a4))->v) = t3;
    }
    if (((unsigned short)t2 & 0x2) != 0) {
        if (((unsigned short)t2 & 0x1) != 0) {
            if ((int)(short)((((struct oA0_short *)(a4))->v)) > 0) {
                t1 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) & 0xFFEFFFFF);
            } else {
                t1 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x100000);
            }
        } else {
            if ((int)(short)((((struct oA0_short *)(a4))->v)) > 0) {
                t1 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x100000);
            } else {
                t1 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) & 0xFFEFFFFF);
            }
        }
    }
    if (((unsigned short)t2 & 0x4) != 0) {
        if (((unsigned short)t2 & 0x1) != 0) {
            if ((int)(short)((((struct oA0_short *)(a4))->v)) > 0) {
                t1 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) & 0xFFFBFFFF);
            } else {
                t1 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x40000);
            }
        } else {
            if ((int)(short)((((struct oA0_short *)(a4))->v)) > 0) {
                t1 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x40000);
            } else {
                t1 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) & 0xFFFBFFFF);
            }
        }
    }
    if (((unsigned short)t2 & 0x20) != 0) {
        if (((unsigned short)t2 & 0x1) != 0) {
            if ((int)(short)((((struct oA0_short *)(a4))->v)) > 0) {
                t1 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) & 0xFFF7FFFF);
            } else {
                t1 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x80000);
            }
        } else {
            if ((int)(short)((((struct oA0_short *)(a4))->v)) > 0) {
                t1 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x80000);
            } else {
                t1 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) & 0xFFF7FFFF);
            }
        }
    }
    t1 = (((struct o84_short *)(a4))->v);
    (((struct oD4_uint *)(((((struct o6C_int *)(a4))->v))))->v) = ((((((short)t1 << 1) + (short)t1) << 2) << 1) + t0);
    return (FUN_8c0a8940(a4));
}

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

int syG2SysInit(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    strlen(((((struct o8_int *)0x8C2AF408)->v)));
    (((struct o0_uint *)0x8C2AF408)->v) = 0x8C33CEA0;
    memset(0x8C33CEA0, 0xFF, 0x114);
    *(unsigned int *)((((((struct o0_int *)0x8C2AF408)->v)) + 0x0)) = 0xA05F7800;
    (((struct oD4_uint *)(((((struct o0_int *)0x8C2AF408)->v))))->v) = 0x1;
    (((struct oD8_uint *)(((((struct o0_int *)0x8C2AF408)->v))))->v) = 0x0;
    t1 = 0x0;
    for (;;) {
        *(unsigned int *)((((((((struct o0_int *)0x8C2AF408)->v)) + 0x4) + (t1 * 0x34)) + 0x0)) = t1;
        *(unsigned int *)((((((((struct o0_int *)0x8C2AF408)->v)) + 0x4) + (t1 * 0x34)) + 0x28)) = 0x0;
        *(unsigned int *)((((((((struct o0_int *)0x8C2AF408)->v)) + 0x4) + (t1 * 0x34)) + 0x2C)) = 0x0;
        *(unsigned int *)((((((((struct o0_int *)0x8C2AF408)->v)) + 0x4) + (t1 * 0x34)) + 0x30)) = 0x0;
        *(unsigned int *)((((((((struct o0_int *)0x8C2AF408)->v)) + 0x4) + (t1 * 0x34)) + 0x4)) = 0x0;
        *(unsigned int *)((((((((struct o0_int *)0x8C2AF408)->v)) + 0x4) + (t1 * 0x34)) + 0x8)) = 0x0;
        *(unsigned int *)((((((((struct o0_int *)0x8C2AF408)->v)) + 0x4) + (t1 * 0x34)) + 0xC)) = 0x0;
        *(unsigned int *)((((((((struct o0_int *)0x8C2AF408)->v)) + 0x4) + (t1 * 0x34)) + 0x10)) = 0x0;
        *(unsigned int *)((((((((struct o0_int *)0x8C2AF408)->v)) + 0x4) + (t1 * 0x34)) + 0x14)) = 0x0;
        *(unsigned int *)((((((((struct o0_int *)0x8C2AF408)->v)) + 0x4) + (t1 * 0x34)) + 0x18)) = 0x3;
        *(unsigned int *)((((((((struct o0_int *)0x8C2AF408)->v)) + 0x4) + (t1 * 0x34)) + 0x1C)) = 0x0;
        *(unsigned int *)((((((((struct o0_int *)0x8C2AF408)->v)) + 0x4) + (t1 * 0x34)) + 0x20)) = 0x0;
        syG2DmaReset(((((((struct o0_int *)0x8C2AF408)->v)) + 0x4) + (t1 * 0x34)));
        t2 = (t1 << 2);
        t1 = (t1 + 0x1);
        *(unsigned int *)((((0xDC + ((((struct o0_int *)0x8C2AF408)->v))) + t2) + 0x0)) = 0x0;
        *(unsigned int *)((((0xFC + ((((struct o0_int *)0x8C2AF408)->v))) + t2) + 0x0)) = 0x0;
        *(unsigned int *)(((t2 + (0xEC + ((((struct o0_int *)0x8C2AF408)->v)))) + 0x0)) = 0x0;
        if ((int)t1 >= (int)0x4) {
            break;
        }
    }
    (((struct o10C_uint *)(((((struct o0_int *)0x8C2AF408)->v))))->v) = 0x0;
    (((struct o110_uint *)(((((struct o0_int *)0x8C2AF408)->v))))->v) = 0x0;
    syG2DmaSetProtect(0xC000000, 0xCFFFFFF);
    (((struct oD4_uint *)(((((struct o0_int *)0x8C2AF408)->v))))->v) = 0x1;
    t1 = (((struct o0_int *)0x8C2AF408)->v);
    *(unsigned int *)(((0x24 + (t1 + 0x4)) + 0x0)) = (syChainAddHandler(0xA60, 0x8C28CB10, 0x10, (t1 + 0x4)));
    t1 = (((struct o0_int *)0x8C2AF408)->v);
    *(unsigned int *)(((0x24 + (t1 + 0x38)) + 0x0)) = (syChainAddHandler(0xA80, 0x8C28CB10, 0x10, (t1 + 0x38)));
    t1 = (((struct o0_int *)0x8C2AF408)->v);
    *(unsigned int *)(((0x24 + (t1 + 0x6C)) + 0x0)) = (syChainAddHandler(0xAA0, 0x8C28CB10, 0x10, (t1 + 0x6C)));
    t1 = (((struct o0_int *)0x8C2AF408)->v);
    *(unsigned int *)(((0x24 + ((t1 + 0x4) + 0x9C)) + 0x0)) = (syChainAddHandler(0xAC0, 0x8C28CB10, 0x10, ((t1 + 0x4) + 0x9C)));
    *(unsigned int *)0x8C33CFC4 = 0x0;
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    return 0x0;
}

int FUN_8c280e98(int a4, int a5, int a6, int a7)
{
    int stk[13];
    register int t0;
    register int t1;
    register int t3;
    register float u4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register float u14;
    register int t15;
    register int t20;
    register float u42;
    register int t73;
    register int t77;
    register int t83;
    register int t87;
    register int t88;
    register int t89;
    register int t90;
    register int t91;
    register int t92;
    register int t93;
    register float u13;
    register float u16;
    register float u17;
    register float u18;
    float u19;
    register int t62;
    register int t63;
    register int t64;
    register int t66;
    register int t68;
    register int t69;
    register float u70;
    register float u43;
    float u44;
    register float u45;
    float u46;
    register float u58;

    if ((int)a7 > 0) {
        *(int *)((int)stk + 48) = 0x0;
        *(int *)((int)stk + 44) = 0x0;
        *(int *)((int)stk + 32) = 0x0;
        *(int *)((int)stk + 28) = a5;
        *(unsigned int *)(((int)stk + 4)) = a4;
        *(unsigned int *)(((int)stk + 0)) = a5;
        *(unsigned int *)(((int)stk + 16)) = 0x1;
        t0 = *(int *)(((int)stk + 0));
        *(unsigned int *)(((int)stk + 12)) = (t0 - 1);
        *(unsigned int *)(((int)stk + 8)) = 0x0;
        t1 = *(int *)(((int)stk + 4));
        t8 = *(int *)(((int)stk + 16));
        t3 = *(int *)(((int)stk + 0));
        *(unsigned int *)(((int)stk + 0)) = (t3 - 2);
        u4 = *(float *)0x8C32FDC4;
        t5 = 0x8C32FDC4;
        t6 = (t3 - 2);
        t7 = t1;
        t9 = a7;
        t10 = 0x0;
        t11 = a6;
        t12 = ((((t0 - 1) << 2) << 2) + t1);
        for (;;) {
            u14 = (((struct o4_float *)(t7))->v);
            t15 = *(int *)(((int)stk + 4));
            t20 = 0x1;
            if ((u14 > 0.0f) && (((1.0f / u4) > u14) && ((u16 = (((struct o4_float *)(t12))->v), u13 = u16, u13 > 0.0f) && ((u17 = (((struct o4_float *)(t12))->v), (1.0f / u4) > u17) && ((u18 = (((struct o4_float *)((((t8 << 2) << 2) + t15)))->v), u13 = u18, u13 > 0.0f) && (u19 = (((struct o4_float *)((((t8 << 2) << 2) + t15)))->v), (1.0f / u4) > u19)))))) {
                t20 = 0x0;
            }
            if (t20 == 0) {
                if (t10 == 0) {
                    t11 = (t11 + 0x1C);
                    *(unsigned int *)(((t11 - 0x4) + 0x0)) = (*(int *)((t7 + 0x0)));
                    t11 = (t11 - 0x4);
                    t11 = (t11 - 8);
                    *(float *)(((t11 - 0x4) + 0x0)) = ((((struct o4_float *)(t7))->v));
                    t11 = (t11 - 0x4);
                    *(float *)(((t11 - 0x4) + 0x0)) = ((((struct o8_float *)(t7))->v));
                    t11 = (t11 - 0x4);
                    *(float *)(((t11 - 0x4) + 0x0)) = ((((struct oC_float *)(t7))->v));
                    t11 = (t11 - 0x4);
                    *(unsigned int *)(((t11 - 0x4) + 0x0)) = 0xE0000000;
                    t11 = (t11 - 0x4);
                    _builtin_prefetch((void *)t11);
                    t10 = (t10 + 0x1);
                    t11 = (t11 + 0x20);
                }
                t11 = (t11 + 0x1C);
                *(unsigned int *)(((t11 - 0x4) + 0x0)) = (*(int *)((t12 + 0x0)));
                t11 = (t11 - 0x4);
                t11 = (t11 - 8);
                *(float *)(((t11 - 0x4) + 0x0)) = ((((struct o4_float *)(t12))->v));
                t11 = (t11 - 0x4);
                *(float *)(((t11 - 0x4) + 0x0)) = ((((struct o8_float *)(t12))->v));
                t11 = (t11 - 0x4);
                *(float *)(((t11 - 0x4) + 0x0)) = ((((struct oC_float *)(t12))->v));
                t11 = (t11 - 0x4);
                *(unsigned int *)(((t11 - 0x4) + 0x0)) = 0xE0000000;
                t11 = (t11 - 0x4);
                _builtin_prefetch((void *)t11);
                t11 = (t11 + 0x20);
                t62 = t5;
                t63 = (((t8 << 2) << 2) + t15);
                t64 = t6;
                t66 = t7;
                t68 = t8;
                t69 = t9;
                u70 = u13;
            } else {
                if (t10 != 0) {
                    t11 = (t11 + 0x1C);
                    *(unsigned int *)(((t11 - 0x4) + 0x0)) = (*(int *)((t12 + 0x0)));
                    t11 = (t11 - 0x4);
                    t11 = (t11 - 8);
                    *(float *)(((t11 - 0x4) + 0x0)) = ((((struct o4_float *)(t12))->v));
                    t11 = (t11 - 0x4);
                    *(float *)(((t11 - 0x4) + 0x0)) = ((((struct o8_float *)(t12))->v));
                    t11 = (t11 - 0x4);
                    *(float *)(((t11 - 0x4) + 0x0)) = ((((struct oC_float *)(t12))->v));
                    t11 = (t11 - 0x4);
                    *(unsigned int *)(((t11 - 0x4) + 0x0)) = 0xF0000000;
                    t11 = (t11 - 0x4);
                    _builtin_prefetch((void *)t11);
                    t10 = 0x0;
                    t11 = (t11 + 0x20);
                }
                u42 = (((struct o4_float *)(t7))->v);
                t63 = (((t8 << 2) << 2) + t15);
                if (((u42 > 0.0f) && ((1.0f / u4) > u42)) || (((u43 = (((struct o4_float *)(t12))->v), u13 = u43, u13 > 0.0f) && (u44 = (((struct o4_float *)(t12))->v), u13 = u44, (1.0f / u4) > u13)) || ((u45 = (((struct o4_float *)((((t8 << 2) << 2) + t15)))->v), u13 = u45, u13 > 0.0f) && (u46 = (((struct o4_float *)((((t8 << 2) << 2) + t15)))->v), u13 = u46, (1.0f / u4) > u13)))) {
                    t63 = (((t8 << 2) << 2) + t15);
                    t8 = (((t8 << 2) << 2) + t15);
                    t9 = t11;
                    t11 = (FUN_8c2810a0(t7, t12, t8, t9));
                } else {
                    t62 = t5;
                    t64 = t6;
                    t66 = t7;
                    t68 = t8;
                    t69 = t9;
                    u58 = u13;
                }
                u70 = u58;
            }
            t73 = *(int *)(((int)stk + 8));
            u13 = u70;
            t5 = t62;
            t6 = t64;
            t7 = t66;
            t8 = t68;
            t9 = t69;
            *(unsigned int *)(((int)stk + 8)) = (t73 + 0x1);
            if (((t73 + 0x1) & 0x1) != 0) {
                t8 = (*(int *)(((int)stk + 12)));
                t8 = (t8 - 1);
                *(unsigned int *)(((int)stk + 12)) = t8;
            } else {
                t8 = (*(int *)(((int)stk + 16)));
                t8 = (t8 + 0x1);
                *(unsigned int *)(((int)stk + 16)) = t8;
            }
            t77 = *(int *)(((int)stk + 0));
            t7 = t12;
            *(unsigned int *)(((int)stk + 0)) = (t77 - 1);
            t12 = t63;
            if ((int)(t77 - 1) <= 0) {
                break;
            }
        }
        t83 = t11;
        if (t10 != 0) {
            *(unsigned int *)((((t11 + 0x1C) - 0x4) + 0x0)) = (*(int *)((t63 + 0x0)));
            *(float *)((((((t11 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o4_float *)(t63))->v));
            *(float *)(((((((t11 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(t63))->v));
            *(float *)((((((((t11 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(t63))->v));
            *(unsigned int *)(((((((((t11 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
            _builtin_prefetch((void *)(((((((t11 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
            t83 = ((((((((t11 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        }
        return t83;
    }
    t87 = 0x0;
    t88 = a5;
    t89 = a6;
    t90 = a5;
    t91 = 0x0;
    t92 = 0xE0000000;
    t93 = 0x0;
    for (;;) {
        t89 = (t89 + 0x1C);
        *(unsigned int *)(((t89 - 0x4) + 0x0)) = (*(int *)(((((t87 << 2) << 2) + a4) + 0x0)));
        t89 = (t89 - 0x4);
        t89 = (t89 - 8);
        *(float *)(((t89 - 0x4) + 0x0)) = ((((struct o4_float *)((((t87 << 2) << 2) + a4)))->v));
        t89 = (t89 - 0x4);
        *(float *)(((t89 - 0x4) + 0x0)) = ((((struct o4_float *)(((((t87 << 2) << 2) + a4) + 0x4)))->v));
        t89 = (t89 - 0x4);
        *(float *)(((t89 - 0x4) + 0x0)) = ((((struct o4_float *)((((((t87 << 2) << 2) + a4) + 0x4) + 0x4)))->v));
        t89 = (t89 - 0x4);
        *(unsigned int *)(((t89 - 0x4) + 0x0)) = t92;
        t89 = (t89 - 0x4);
        _builtin_prefetch((void *)t89);
        t93 = (t93 + 0x1);
        t89 = (t89 + 0x20);
        if ((t93 & 0x1) != 0) {
            t90 = (t90 - 1);
            t87 = t90;
        } else {
            t91 = (t91 + 0x1);
            t87 = t91;
        }
        t88 = (t88 - 0x1);
        if (t88 == 0) {
            t92 = 0xF0000000;
        }
        if ((int)t88 < 0) {
            break;
        }
    }
    return t89;
}

int buMakeBackupFileImage(int a4, int a5)
{
    int stk[3];
    register int t101;
    register int t11;
    register int t12;
    register int t13;
    register int t15;
    register int t17;
    register int t18;
    register int t19;
    register int t21;
    register int t23;
    register int t24;
    register int t25;
    register int t27;
    register int t30;
    register int t32;
    register int t33;
    register int t48;
    register int t51;
    register int t63;
    register int t77;
    register int t98;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    int t37;
    int t43;
    register int t71;

    t101 = 0xFFFFFF00;
    if ((((((struct o4C_short *)(a5))->v)) != 0) && ((t1 = (((struct o4C_short *)(a5))->v), (int)(unsigned short)t1 <= (int)0x3) && ((t2 = (((struct o54_short *)(a5))->v), (int)(unsigned short)t2 <= (int)0x3) && ((t3 = (((struct o44_int *)(a5))->v), t3 != 0) && ((t4 = (((struct o48_int *)(a5))->v), t4 != 0) && ((t5 = (((struct o54_short *)(a5))->v), t5 == 0) || (t6 = (((struct o50_int *)(a5))->v), t6 != 0))))))) {
        memset(a4, 0x0, 0x60);
        memset(a4, 0x20, 0x10);
        memset((a4 + 0x10), 0x20, 0x20);
        memset((a4 + 0x30), 0x0, 0x10);
        t11 = a5;
        t12 = 0x0;
        t13 = a4;
        for (;;) {
            if ((*(signed char *)((t11 + 0x0))) != 0) {
                t15 = *(signed char *)((t11 + 0x0));
                t11 = (t11 + 0x1);
                t12 = (t12 + 0x1);
                *(unsigned char *)((t13 + 0x0)) = t15;
                t13 = (t13 + 0x1);
                if ((int)t12 >= (int)0x10) {
                    break;
                }
                continue;
            }
            break;
        }
        t17 = (a5 + 0x12);
        t18 = 0x0;
        t19 = (a4 + 0x10);
        for (;;) {
            if ((*(signed char *)((t17 + 0x0))) != 0) {
                t21 = *(signed char *)((t17 + 0x0));
                t17 = (t17 + 0x1);
                t18 = (t18 + 0x1);
                *(unsigned char *)((t19 + 0x0)) = t21;
                t19 = (t19 + 0x1);
                if ((int)t18 >= (int)0x20) {
                    break;
                }
                continue;
            }
            break;
        }
        t23 = 0x0;
        t24 = (a5 + 0x34);
        t25 = (a4 + 0x30);
        for (;;) {
            if ((*(signed char *)((t24 + 0x0))) != 0) {
                t27 = *(signed char *)((t24 + 0x0));
                t24 = (t24 + 0x1);
                t23 = (t23 + 0x1);
                *(unsigned char *)((t25 + 0x0)) = t27;
                t25 = (t25 + 0x1);
                if ((int)t23 >= (int)0x10) {
                    break;
                }
                continue;
            }
            break;
        }
        t30 = *(int *)(((((unsigned short)((((struct o4C_short *)(a5))->v)) & 0x3) << 2) + 0x8C2AF598));
        t32 = *(int *)(((((unsigned short)((((struct o54_short *)(a5))->v)) & 0x3) << 2) + 0x8C2AF5A8));
        t33 = (((struct o5C_int *)(a5))->v);
        (((struct o42_ushort *)(a4))->v) = ((((struct o4E_short *)(a5))->v));
        (((struct o40_ushort *)(a4))->v) = ((((struct o4C_short *)(a5))->v));
        *(unsigned int *)(((int)stk + 0)) = 0x80;
        if ((((((struct o54_short *)(a5))->v)) != 0) && (t37 = (((struct o50_int *)(a5))->v), t37 != 0)) {
            (((struct o44_ushort *)(a4))->v) = ((((struct o54_short *)(a5))->v));
            *(unsigned int *)(((int)stk + 8)) = (t30 + 0x80);
        } else {
            (((struct o44_ushort *)(a4))->v) = 0x0;
            *(unsigned int *)(((int)stk + 8)) = 0x0;
        }
        if ((((((struct o5C_int *)(a5))->v)) != 0) && (t43 = (((struct o58_int *)(a5))->v), t43 != 0)) {
            (((struct o48_uint *)(a4))->v) = ((((struct o5C_int *)(a5))->v));
            *(unsigned int *)(((int)stk + 4)) = ((t30 + t32) + 0x80);
        } else {
            (((struct o48_uint *)(a4))->v) = 0x0;
            *(unsigned int *)(((int)stk + 4)) = 0x0;
        }
        if (t30 != 0) {
            t48 = ((int (*)(int, int, int, int))(memcpy))((a4 + 0x60), ((((struct o44_int *)(a5))->v)), 0x20, t24);
            t51 = ((int (*)(int, int, int))(memcpy))(((*(int *)(((int)stk + 0))) + a4), ((((struct o48_int *)(a5))->v)), t30);
        } else {
            t71 = t24;
        }
        if (t32 != 0) {
            t63 = ((int (*)(int, int, int, int))(memcpy))(((*(int *)(((int)stk + 8))) + a4), ((((struct o50_int *)(a5))->v)), t32, t71);
        } else {
        }
        if (((((struct o5C_int *)(a5))->v)) != 0) {
            t77 = ((int (*)(int, int, int, int))(memcpy))(((*(int *)(((int)stk + 4))) + a4), ((((struct o58_int *)(a5))->v)), ((((struct o5C_int *)(a5))->v)), t71);
        }
        if ((0x1FF & ((t33 + (t30 + t32)) + 0x80)) != 0) {
            memset((a4 + ((t33 + (t30 + t32)) + 0x80)), 0x0, (0x200 - (0x1FF & ((t33 + (t30 + t32)) + 0x80))));
        }
        (((struct o46_ushort *)(a4))->v) = (buCalcCRC(a4, ((t33 + (t30 + t32)) + 0x80)));
        t98 = 0x0;
        if ((0x1FF & ((t33 + (t30 + t32)) + 0x80)) != 0) {
            t98 = 0x1;
        }
        t101 = (t98 + ((unsigned int)((unsigned int)((t33 + (t30 + t32)) + 0x80) >> 8) >> 1));
    }
    return t101;
}

int sbGamePlayerGraffitiCheck(int a4)
{

    register int R6;
    register float F0;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    v0_3 = a4;
    v0_0 = (v0_3);
    if (((((((struct o74_int *)(v0_3))->v)) & 0x10000) == 0)) goto L_8C01AC84;
    v0_0 = (0x0);
    L_8C01AE58:;
    return v0_0;
    L_8C01AC84:;
    if (!((((((struct o264_int *)(v0_0))->v)) != 0))) goto L_8C01AE56;
    v0_1 = (FUN_8c027888((*(int *)((v0_0 + 0x18))), 0x4)) != 0;
    if (v0_1) goto L_8C01ACA0;
    goto L_8C01AE56;
    L_8C01AE56:;
    v0_0 = (0x0);
    goto L_8C01AE58;
    L_8C01ACA0:;
    v0_3 = (((struct o264_int *)(v0_0))->v);
    v0_2 = (0x264);
    v0_1 = (v0_3);
    if ((((((struct o14C_int *)(v0_3))->v)) == 0)) goto L_8C01ACB8;
    *(unsigned int *)((v0_0 + v0_2)) = 0x0;
    v0_0 = (0x0);
    goto L_8C01AE58;
    L_8C01ACB8:;
    v0_4 = *(int *)((((((struct oB8_int *)(v0_1))->v)) + 0x0));
    v0_3 = (v0_4);
    if ((v0_4 == 0)) goto L_8C01ACDC;
    if ((((((struct oAC_int *)(v0_1))->v)) != 0)) goto L_8C01ACDC;
    if ((((((struct o150_int *)(v0_1))->v)) == 0)) goto L_8C01ACDC;
    *(unsigned int *)((v0_0 + v0_2)) = 0x0;
    v0_0 = (0x0);
    goto L_8C01AE58;
    L_8C01ACDC:;
    if ((v0_3 != 0)) goto L_8C01ACF2;
    if ((((((struct o144_int *)(v0_1))->v)) == 0)) goto L_8C01ACF2;
    (((struct o264_uint *)(v0_0))->v) = 0x0;
    v0_0 = (0x0);
    goto L_8C01AE58;
    L_8C01ACF2:;
    v0_1 = (FUN_8c01b370(v0_0)) == 0;
    if (v0_1) goto L_8C01AD06;
    FUN_8c05d2b0(v0_0);
    v0_0 = (0x0);
    goto L_8C01AE58;
    L_8C01AD06:;
    if (((int)((((struct o3B8_int *)(v0_0))->v)) > 0)) goto L_8C01AD18;
    FUN_8c05d2b0(v0_0);
    v0_0 = (0x0);
    goto L_8C01AE58;
    L_8C01AD18:;
    v0_3 = (((struct o264_int *)(v0_0))->v);
    v0_1 = (v0_3);
    v0_2 = (0x264);
    if (((*(int *)((((((struct oB8_int *)(v0_3))->v)) + 0x0))) != 0)) goto L_8C01ADA0;
    v0_3 = (0x150);
    if ((((((struct o150_int *)(v0_1))->v)) != 0)) goto L_8C01AD42;
    (((struct o144_uint *)(v0_1))->v) = 0x0;
    *(unsigned int *)(((*(int *)((v0_0 + v0_2))) + v0_3)) = 0x1;
    L_8C01AD42:;
    FUN_8c041308(v0_0, 0x12C);
    v0_1 = (((struct o264_int *)(v0_0))->v);
    (((struct o148_uint *)(v0_1))->v) = (((((struct o148_int *)(v0_1))->v)) + 0x1D);
    v0_3 = (((struct o264_int *)(v0_0))->v);
    v0_2 = (0x264);
    v0_1 = (0x148);
    v0_4 = (v0_3);
    if (((unsigned int)((((struct o148_int *)(v0_3))->v)) < (unsigned int)0x120)) goto L_8C01AD8E;
    (((struct o144_uint *)(v0_4))->v) = (((((struct o144_int *)(v0_4))->v)) + 0x1);
    *(unsigned int *)(((*(int *)((v0_0 + v0_2))) + v0_1)) = 0x0;
    FUN_8c03b06c(v0_0, (*(int *)((v0_0 + v0_2))));
    FUN_8c05d280(v0_0);
    FUN_8c05d2bc(v0_0);
    L_8C01AD8E:;
    FUN_8c0c5728(((((struct o264_int *)(v0_0))->v)));
    (((struct o288_uint *)(v0_0))->v) = 0x0;
    L_8C01ADFE:;
    (((struct o284_uint *)(v0_0))->v) = 0x1;
    v0_1 = (((struct o264_int *)(v0_0))->v);
    v0_2 = *(int *)((v0_1 + 0x4));
    (((struct o290_uint *)(v0_0))->v) = (*(int *)((v0_1 + 0x0)));
    *(unsigned int *)(((v0_0 + 0x290) + 0x4)) = v0_2;
    *(unsigned int *)(((v0_0 + 0x290) + 0x8)) = (*(int *)((v0_1 + 0x8)));
    v0_1 = (((struct o264_int *)(v0_0))->v);
    v0_2 = *(int *)(((v0_1 + 0xC) + 0x4));
    (((struct o29C_uint *)(v0_0))->v) = (*(int *)(((v0_1 + 0xC) + 0x0)));
    *(unsigned int *)(((v0_0 + 0x29C) + 0x4)) = v0_2;
    *(unsigned int *)(((v0_0 + 0x29C) + 0x8)) = (*(int *)(((v0_1 + 0xC) + 0x8)));
    (((struct o28C_float *)(v0_0))->v) = 0.0f;
    (((struct o2A8_uint *)(v0_0))->v) = (sbGamePlayerGetNoCmdGrfMotion(v0_0));
    FUN_8c03fe0c(v0_0, 0x1);
    (((struct o3B8_uint *)(v0_0))->v) = (((((struct o3B8_int *)(v0_0))->v)) - 1);
    goto L_8C01AE56;
    L_8C01ADA0:;
    if ((((((struct oAC_int *)(v0_1))->v)) != 0)) goto L_8C01ADFA;
    (((struct o150_uint *)(v0_1))->v) = 0x1;
    FUN_8c05d280(v0_0);
    FUN_8c05d2bc(v0_0);
    FUN_8c041308(v0_0, 0x1F4);
    if (((((((struct o74_int *)(v0_0))->v)) & 0x8000) == 0)) goto L_8C01ADDE;
    FUN_8c03b12c(v0_0, ((((struct o264_int *)(v0_0))->v)));
    L_8C01ADE8:;
    FUN_8c08ea0c(v0_0);
    (((struct o288_uint *)(v0_0))->v) = 0x1;
    (((struct o890_uint *)(v0_0))->v) = 0x1;
    goto L_8C01ADFE;
    L_8C01ADDE:;
    FUN_8c03b0cc(v0_0, ((((struct o264_int *)(v0_0))->v)));
    goto L_8C01ADE8;
    L_8C01ADFA:;
    v0_0 = (0x1);
    goto L_8C01AE58;
}

int FUN_8c087c24(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t0;
    register int t102;
    register int t7;
    register int t10;
    register int t24;
    register int t13;
    register int t15;
    register int t16;
    register int t28;
    register int t31;
    register int t33;
    register int t63;
    register int t65;
    register int t67;
    register int t72;
    register int t76;
    register float u77;
    register int t89;
    register float u2;
    register float u3;

    t0 = (((struct o6C_int *)(a4))->v);
    t102 = (t0 + 0x88);
    if (((((((struct oD0_int *)(t0))->v)) & 0x80) != 0) || ((u2 = (((struct o84_float *)(t0))->v), u2 != 0.0f) || (u3 = (((struct o88_float *)(t0))->v), u3 != 0.0f))) {
        t13 = (((struct o154_int *)(a4))->v);
        if (t13 != 0) {
            t7 = *(int *)((t13 + 0xC));
            (((struct o80_float *)(a4))->v) = (*(float *)((t7 + 0x0)));
            (((struct o88_float *)(a4))->v) = ((((struct o8_float *)(t7))->v));
            t10 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t10))->v) = (((((struct oD0_int *)(t10))->v)) & 0xFFFFFDFF);
            FUN_8c27a488((a4 + 0x9C), (t7 + 0x18), 0xC);
            t24 = t13;
            if (t13 != 0) {
                for (;;) {
                    t15 = FUN_8c06e4b0((unsigned short)(*(short *)((t13 + 0x0))));
                    if (t15 != 0) {
                        t16 = (((struct o6C_int *)(a4))->v);
                        t13 = (*(int *)((t13 + 0x10)));
                        (((struct oD0_uint *)(t16))->v) = (((((struct oD0_int *)(t16))->v)) | 0x200);
                        if (t13 == 0) {
                            break;
                        }
                        continue;
                    }
                    break;
                }
                t24 = t13;
            }
            if (t24 != 0) {
                (((struct o84_float *)(a4))->v) = ((((struct o4_float *)(t7))->v));
                t28 = (((struct o6C_int *)(a4))->v);
                (((struct o88_float *)(t28))->v) = (((((struct o84_float *)(a4))->v)) - ((((struct o70_float *)(t28))->v)));
                t31 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t31))->v) = (((((struct oD0_int *)(t31))->v)) & 0xFFFFFF7F);
            } else {
                t33 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t33))->v) = (((((struct oD0_int *)(t33))->v)) | 0x80);
            }
        } else {
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x80);
        }
        *(float *)(((int)stk + 0)) = (((((struct o80_float *)(a4))->v)) - ((((struct o6C_float *)(((((struct o6C_int *)(a4))->v))))->v)));
        *(float *)(((int)stk + 4)) = (((((struct o84_float *)(a4))->v)) - ((((struct o70_float *)(((((struct o6C_int *)(a4))->v))))->v)));
        (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct o88_float *)(a4))->v)) - ((((struct o74_float *)(((((struct o6C_int *)(a4))->v))))->v)));
        EnemyLibCalcAngle((((((struct o6C_int *)(a4))->v)) + 0x78), ((int)stk + 0), ((((struct o54_int *)(((((struct o7C_int *)(a4))->v))))->v)));
        t63 = (((struct o6C_int *)(a4))->v);
        t65 = *(int *)(((a4 + 0x80) + 0x4));
        (((struct o6C_uint *)(t63))->v) = ((((struct o80_int *)(a4))->v));
        *(unsigned int *)(((t63 + 0x6C) + 0x4)) = t65;
        *(unsigned int *)(((t63 + 0x6C) + 0x8)) = (*(int *)(((a4 + 0x80) + 0x8)));
        t67 = (((struct o6C_int *)(a4))->v);
        if ((((((struct oD0_int *)(t67))->v)) & 0x80) != 0) {
            (((struct o88_float *)(t67))->v) = (((((struct o88_float *)(t67))->v)) - ((((struct o44_float *)(((((struct o7C_int *)(a4))->v))))->v)));
            t72 = (((struct o6C_int *)(a4))->v);
            if (((((struct o88_float *)(t72))->v)) > 0.0f) {
                (((struct o88_float *)(t72))->v) = 0.0f;
            }
            t76 = (((struct o6C_int *)(a4))->v);
            u77 = (((struct o48_float *)(((((struct o7C_int *)(a4))->v))))->v);
            if ((-u77) > ((((struct o88_float *)(t76))->v))) {
                (((struct o88_float *)(t76))->v) = (-u77);
            }
            (((struct o78_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        }
        t89 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
        t102 = (t89 & 0x200);
        if ((t89 & 0x200) != 0) {
            (((struct oA0_float *)(a4))->v) = 0.0f;
            t102 = (njUnitVector((a4 + 0x9C)));
        }
    }
    return t102;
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

int FUN_8c072818(int a4, int a5)
{
    int stk[3];
    register int t0;
    register int t44;
    register int t6;
    register int t9;
    register int t12;
    register int t28;
    register int t29;
    register int t30;
    register int t31;
    register int t60;
    register int t67;
    register int t69;
    register int t73;
    register int t77;
    register float u78;
    register int t82;
    register int t91;
    register int t92;
    float u2;
    register int t95;

    t0 = (((struct o6C_int *)(a4))->v);
    if ((((((struct o84_float *)(t0))->v)) == 0.0f) && (u2 = (((struct o88_float *)(t0))->v), u2 == 0.0f)) {
        (((struct o78_uint *)(t0))->v) = 0x0;
        t95 = 0x78;
    } else {
        t31 = (((struct oBC_int *)(a4))->v);
        t44 = t31;
        if (t31 != 0) {
            t6 = *(int *)((t31 + 0xC));
            (((struct o80_float *)(a4))->v) = (*(float *)((t6 + 0x0)));
            (((struct o88_float *)(a4))->v) = ((((struct o8_float *)(t6))->v));
            t9 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t9))->v) = (((((struct oD0_int *)(t9))->v)) & 0xFFFFFDFF);
            t12 = FUN_8c06e4b0((unsigned short)(*(short *)((t31 + 0x0))));
            t28 = t12;
            if (t12 == 0) {
            } else {
                FUN_8c27a488((a4 + 0x90), (t6 + 0x18), 0xC);
                (((struct o80_float *)(a4))->v) = (((((struct o80_float *)(a4))->v)) + ((((struct o90_float *)(a4))->v)));
                (((struct o84_float *)(a4))->v) = (((((struct o84_float *)(a4))->v)) + ((((struct o94_float *)(a4))->v)));
                (((struct o88_float *)(a4))->v) = (((((struct o88_float *)(a4))->v)) + ((((struct o98_float *)(a4))->v)));
                t28 = (a4 + 0x98);
                t29 = 0x98;
                t30 = (a4 + 0x88);
            }
            for (;;) {
                if (t31 == 0) {
                    break;
                }
                t29 = (*(short *)((t31 + 0x0)));
                t28 = 0x8C06E4B0;
                t28 = (FUN_8c06e4b0((unsigned short)t29));
                if (t28 != 0) {
                    t28 = a4;
                    t28 = (t28 + 0x6C);
                    t30 = (*(int *)((t28 + 0x0)));
                    t31 = (*(int *)((t31 + 0x10)));
                    t28 = 0xD0;
                    t29 = (*(int *)((t30 + t28)));
                    t29 = (t29 | 0x200);
                    *(unsigned int *)((t30 + t28)) = t29;
                    continue;
                }
                break;
            }
            t44 = t31;
        }
        if (t44 != 0) {
            (((struct o84_float *)(a4))->v) = ((((struct o4_float *)((*(int *)((t44 + 0xC)))))->v));
            *(float *)(((int)stk + 0)) = (((((struct o80_float *)(a4))->v)) - ((((struct o6C_float *)(((((struct o6C_int *)(a4))->v))))->v)));
            *(float *)(((int)stk + 4)) = 0.0f;
            (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct o88_float *)(a4))->v)) - ((((struct o74_float *)(((((struct o6C_int *)(a4))->v))))->v)));
            t60 = (((struct o6C_int *)(a4))->v);
            (((struct o88_float *)(t60))->v) = (((((struct o84_float *)(a4))->v)) - ((((struct o70_float *)(t60))->v)));
            EnemyLibCalcAngle((((((struct o6C_int *)(a4))->v)) + 0x78), ((int)stk + 0), ((((struct o54_int *)(((((struct o7C_int *)(a4))->v))))->v)));
            t67 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t67))->v) = (((((struct oD0_int *)(t67))->v)) & 0xFFFFFF7F);
        } else {
            t69 = (((struct o6C_int *)(a4))->v);
            if (((((struct o88_float *)(t69))->v)) > 0.0f) {
                (((struct o88_float *)(t69))->v) = 0.0f;
            }
            t73 = (((struct o6C_int *)(a4))->v);
            (((struct o88_float *)(t73))->v) = (((((struct o88_float *)(t73))->v)) - ((((struct o44_float *)(((((struct o7C_int *)(a4))->v))))->v)));
            t77 = (((struct o6C_int *)(a4))->v);
            u78 = (((struct o48_float *)(((((struct o7C_int *)(a4))->v))))->v);
            if ((-u78) > ((((struct o88_float *)(t77))->v))) {
                (((struct o88_float *)(t77))->v) = (-u78);
            }
            (((struct o78_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
            t82 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t82))->v) = (((((struct oD0_int *)(t82))->v)) | 0x80);
        }
        t91 = (((struct o6C_int *)(a4))->v);
        t92 = *(int *)(((a4 + 0x80) + 0x4));
        (((struct o6C_uint *)(t91))->v) = ((((struct o80_int *)(a4))->v));
        *(unsigned int *)(((t91 + 0x6C) + 0x4)) = t92;
        t95 = *(int *)(((a4 + 0x80) + 0x8));
        *(unsigned int *)(((t91 + 0x6C) + 0x8)) = t95;
    }
    return t95;
}
