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


int syG2SysInit(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    game_strlen(((((struct o8_int *)0x8C2AF408)->v)));
    (((struct o0_uint *)0x8C2AF408)->v) = 0x8C33CEA0;
    game_memset(0x8C33CEA0, 0xFF, 0x114);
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
        game_memset(a4, 0x0, 0x60);
        game_memset(a4, 0x20, 0x10);
        game_memset((a4 + 0x10), 0x20, 0x20);
        game_memset((a4 + 0x30), 0x0, 0x10);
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
            t48 = ((int (*)(int, int, int, int))(game_memcpy))((a4 + 0x60), ((((struct o44_int *)(a5))->v)), 0x20, t24);
            t51 = ((int (*)(int, int, int))(game_memcpy))(((*(int *)(((int)stk + 0))) + a4), ((((struct o48_int *)(a5))->v)), t30);
        } else {
            t71 = t24;
        }
        if (t32 != 0) {
            t63 = ((int (*)(int, int, int, int))(game_memcpy))(((*(int *)(((int)stk + 8))) + a4), ((((struct o50_int *)(a5))->v)), t32, t71);
        } else {
        }
        if (((((struct o5C_int *)(a5))->v)) != 0) {
            t77 = ((int (*)(int, int, int, int))(game_memcpy))(((*(int *)(((int)stk + 4))) + a4), ((((struct o58_int *)(a5))->v)), ((((struct o5C_int *)(a5))->v)), t71);
        }
        if ((0x1FF & ((t33 + (t30 + t32)) + 0x80)) != 0) {
            game_memset((a4 + ((t33 + (t30 + t32)) + 0x80)), 0x0, (0x200 - (0x1FF & ((t33 + (t30 + t32)) + 0x80))));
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


