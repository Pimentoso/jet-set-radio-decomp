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


