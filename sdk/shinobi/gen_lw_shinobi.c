/* Straight-line functions with calls and guards (batch gen_lw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o100_float { char p[0x100]; float v; };
struct o104_uint { char p[0x104]; unsigned int v; };
struct o108_float { char p[0x108]; float v; };
struct o108_uint { char p[0x108]; unsigned int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o114_float { char p[0x114]; float v; };
struct o114_uchar { char p[0x114]; unsigned char v; };
struct o118_float { char p[0x118]; float v; };
struct o118_int { char p[0x118]; int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_int { char p[0x11C]; int v; };
struct o120_int { char p[0x120]; int v; };
struct o124_float { char p[0x124]; float v; };
struct o124_int { char p[0x124]; int v; };
struct o128_float { char p[0x128]; float v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o130_int { char p[0x130]; int v; };
struct o134_float { char p[0x134]; float v; };
struct o138_float { char p[0x138]; float v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_float { char p[0x13C]; float v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o140_int { char p[0x140]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_float { char p[0x144]; float v; };
struct o148_float { char p[0x148]; float v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_float { char p[0x14C]; float v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o150_float { char p[0x150]; float v; };
struct o15C_float { char p[0x15C]; float v; };
struct o164_float { char p[0x164]; float v; };
struct o164_int { char p[0x164]; int v; };
struct o164_uint { char p[0x164]; unsigned int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o178_float { char p[0x178]; float v; };
struct o184_float { char p[0x184]; float v; };
struct o1AC_int { char p[0x1AC]; int v; };
struct o1AC_uint { char p[0x1AC]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o204_int { char p[0x204]; int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o270_int { char p[0x270]; int v; };
struct o270_uint { char p[0x270]; unsigned int v; };
struct o274_int { char p[0x274]; int v; };
struct o274_uint { char p[0x274]; unsigned int v; };
struct o278_uint { char p[0x278]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o284_uchar { char p[0x284]; unsigned char v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_int { char p[0x40]; int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o4E_short { char p[0x4E]; short v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_float { char p[0x64]; float v; };
struct o68_float { char p[0x68]; float v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6E_short { char p[0x6E]; short v; };
struct o6E_ushort { char p[0x6E]; unsigned short v; };
struct o6F4_int { char p[0x6F4]; int v; };
struct o6F4_uint { char p[0x6F4]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uchar { char p[0x70]; unsigned char v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o76_short { char p[0x76]; short v; };
struct o76_ushort { char p[0x76]; unsigned short v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o78_ushort { char p[0x78]; unsigned short v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_short { char p[0x80]; short v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o80_ushort { char p[0x80]; unsigned short v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_short { char p[0x84]; short v; };
struct o86_uchar { char p[0x86]; unsigned char v; };
struct o87_uchar { char p[0x87]; unsigned char v; };
struct o88_float { char p[0x88]; float v; };
struct o8F_uchar { char p[0x8F]; unsigned char v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oD8_int { char p[0xD8]; int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_int { char p[0xDC]; int v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE8_float { char p[0xE8]; float v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oFC_float { char p[0xFC]; float v; };
struct oFC_int { char p[0xFC]; int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int EnemyLibCalcAngle(int, int, int);
int EnemyLibSubAngle(int, int);
int FUN_8c038fa4(int);
int FUN_8c039ad0(void);
int FUN_8c03dd5c(void);
int FUN_8c0510c0(int);
int FUN_8c059a04(int);
int FUN_8c05df7c(void);
int FUN_8c06dbb0(void);
int FUN_8c06dbec(int);
int FUN_8c06def0(int, float, float);
int FUN_8c06fe18(int);
int FUN_8c073a30(int, int, int, int, int);
int FUN_8c075130(int);
int FUN_8c07563c(int, float);
int FUN_8c078b70(int);
int FUN_8c07ee98(int);
int FUN_8c07f22c(int);
int FUN_8c07f370(int);
int FUN_8c082e20(int);
int FUN_8c087978(int);
int FUN_8c08806c(int, float);
int FUN_8c088904(int);
int FUN_8c09643c(int, int, int);
int FUN_8c098484(int);
int FUN_8c098814(int);
int FUN_8c0a9104(int);
int FUN_8c0b408c(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0badc4(int);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c3720(void);
int FUN_8c0c42f8(void);
int FUN_8c0c45cc(void);
int FUN_8c0c7b00(int, int, int);
int motion_relocate(int, int, int, int);
int FUN_8c0da5f0(int, int, int);
int FUN_8c0da66c(int);
int FUN_8c0dbc68(int);
int FUN_8c0dfa88(void);
int FUN_8c0ebd44(int, int, int, int, float);
int FUN_8c1045a0(int);
int FUN_8c1045f8(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
extern int _builtin_tas(char *);
int _jtActionSet(int, int, int, int, int, int, int, int);
int asmEnemyLibAngleSupple(int, int, int);
int jtZeroMemory(int, int);
int kdRecvFrame(void);
int kdSetCallback(int, int, int);
int kdSetSetCondition(int, int, int, int);
int mpdrv_autoflash(int);
int mpdrv_debugmode(int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_dreqcount(int);
int mpdrv_gunmode(int);
int mpdrv_nopcount(int);
int mpdrv_optimize(int);
int mpdrv_rootplay(int);
int mpdrv_set_allstatreq_ns(int);
int mpdrv_speed(int);
int mpdrv_swapmode(int);
int mpdrv_timeout(int);
int njControl3D(int);
int njSetBackColor(int, int, int);
int njSetTexture(int);
int njTranslateEx(int);
int ovGetLibTbl(int);
int ovLockCs(int);
int ovSearchLibByUuid(int);
int ovUnlockCs(int);
int pdVibIsReady(int);
int game_rand(void);
int syFree(int);
int syMalloc(void);
int thunk_syFree(int);
int thunk_syFree_8c0b75f8(int);
int thunk_syFree_8c0b78c4(int);
float FUN_8c073730(int a4);
int FUN_8c07ffe8(int a4, int a5);
int FUN_8c0bdd9c(int a4, int a5);
int FUN_8c082024(int a4);
int FUN_8c09bd3c(int a4);
int pdVibStart(int a4, int a5, int a6);
int FUN_8c0889f8(int a4);
int gdFsReqRd32(int a4, int a5, int a6);
int FUN_8c07e48c(int a4, float f4);
int pdVibSetUnitInfo(int a4, int a5, int a6, int a7, int a8, int a9);
float FUN_8c0aea44(int a4);
int FUN_8c07832c(int a4);
int FUN_8c09764c(int a4);
float FUN_8c077de8(int a4);
int FUN_8c086934(int a4);
float FUN_8c231260(int a4, int a5, int a6, int a7);
int kdSetDriverMode(int a4, int a5);
float FUN_8c2311c4(int a4, int a5, int a6, int a7);
int FUN_8c270450(int a4);
int FUN_8c07c0b8(int a4);
int FUN_8c083a34(int a4, int a5);
int FUN_8c0aeea4(int a4);
int FUN_8c0a5f30(int a4, int a5);
int FUN_8c07edc4(int a4);
int FUN_8c0a10ac(int a4);
int FUN_8c07b19c(int a4, int a5);
int FUN_8c039cfc(int a4);
int FUN_8c0b066c(int a4, int a5, int a6, int a7);
int FUN_8c0fa498(int a4, int a5);
int FUN_8c09526c(int a4);
int kdSetAllStatusRequestEx(int a4, int a5, int a6, int a7);
int FUN_8c07fd88(int a4);
int FUN_8c0a5acc(int a4);
int FUN_8c0a7db0(int a4);
int FUN_8c09a3dc(int a4);
int FUN_8c07cb30(int a4);
int ovLibEntryTbl(int a4);
int FUN_8c0fa268(int a4);


int pdVibStart(int a4, int a5, int a6)
{
    int stk[18];
    register int t4;
    register int t6;
    register int t15;
    register int t5;
    register int t9;
    int t8;
    register int t10;
    register int t21;
    register int t49;
    register int t31;
    register int t1;
    register int t28;
    register int t46;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a6;
    t1 = pdVibIsReady((*(int *)(((int)stk + 4))));
    t49 = 0xFFFFFFFE;
    if (t1 == 0) {
    } else {
        if ((unsigned int)0x0 < (unsigned int)(*(int *)(((int)stk + 0)))) {
            t4 = (((int)stk + 0) + 0x8);
            t5 = 0x0;
            t6 = a5;
            for (;;) {
                t8 = *(signed char *)((t6 + 0x1));
                *(unsigned char *)((t4 + 0x0)) = ((((unsigned char)(*(signed char *)((t6 + 0x0))) << 2) << 2) | (0x1 & t8));
                t9 = *(signed char *)((t6 + 0x2));
                t4 = (t4 + 0x1);
                t15 = t9;
                if (((unsigned char)t8 & 0x88) == 0) {
                    t10 = t9;
                    if ((signed char)t9 == 1) {
                        t10 = 0x2;
                    }
                    t15 = t10;
                    if ((signed char)t10 == -1) {
                        t15 = 0xFFFFFFFE;
                    }
                }
                t21 = (0x70 & (((signed char)t15 << 2) << 2));
                if ((int)(signed char)t15 > 0) {
                } else {
                    t21 = 0x0;
                    if ((int)(signed char)t15 < 0) {
                        t21 = (0x7 & (-(signed char)t15));
                    }
                }
                *(unsigned char *)((t4 + 0x0)) = (t21 | (0x88 & t8));
                t4 = (t4 + 0x1);
                if ((int)(unsigned char)(*(signed char *)((t6 + 0x3))) < (int)0xF) {
                    *(unsigned char *)((t4 + 0x0)) = 0xF;
                } else {
                    *(unsigned char *)((t4 + 0x0)) = (*(signed char *)((t6 + 0x3)));
                }
                t4 = (t4 + 0x1);
                t28 = t4;
                t4 = (t4 + 0x1);
                t31 = 0x0;
                if (((unsigned char)t8 & 0x88) != 0) {
                    t31 = (unsigned char)(*(signed char *)((t6 + 0x4)));
                }
                *(unsigned char *)((t28 + 0x0)) = t31;
                t5 = (t5 + 0x1);
                t6 = (t6 + 0x8);
                if ((unsigned int)t5 >= (unsigned int)(*(int *)(((int)stk + 0)))) {
                    break;
                }
            }
        }
        t46 = kdSetSetCondition((*(int *)(((int)stk + 4))), 0x100, (((int)stk + 0) + 0x8), (*(int *)(((int)stk + 0))));
        t49 = 0x0;
        if ((int)t46 < 0) {
            return 0xFFFFFFFF;
        }
    }
    return t49;
}


int gdFsReqRd32(int a4, int a5, int a6)
{
    int t0;
    register int t3;
    register int t4;
    register int t5;
    register int t7;
    register int t9;
    register int t1;
    register int t8;

    t1 = 0xFFFFFFF6;
    if ((a4 != 0) && (t0 = (((struct o4C_short *)(a4))->v), t0 != 0)) {
        t0 = 0x0;
        if ((*(int *)(((*(int *)((a4 + 0x0))) + 0x1C))) == 0) {
            t0 = 0xFFFFFFF2;
            if ((0x1F & a6) != 0) {
            } else {
                t3 = *(int *)((a4 + 0x14));
                t4 = *(int *)((a4 + 0x8));
                t5 = *(int *)((a4 + 0x10));
                if ((int)(t3 + t4) >= (int)(t4 + t5)) {
                    *(unsigned int *)((a4 + 0x18)) = 0x0;
                    (((struct o50_ushort *)(a4))->v) = 0x1;
                    t0 = 0x0;
                } else {
                    t7 = a5;
                    if ((int)(a5 + (t3 + t4)) > (int)(t4 + t5)) {
                        t7 = ((t4 + t5) - (t3 + t4));
                    }
                    if (t7 == 0) {
                        *(unsigned int *)((a4 + 0x18)) = 0x0;
                        (((struct o50_ushort *)(a4))->v) = 0x1;
                        t5 = t7;
                    } else {
                        t8 = _builtin_get_imask();
                        _builtin_set_imask(0xF);
                        t9 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)((a4 + 0x0))) + 0xC))) + 0x4)))))((t3 + t4), t7, a6, ((((struct o4E_short *)(a4))->v)));
                        if (t9 != 0) {
                            *(unsigned int *)((a4 + 0x3C)) = t9;
                            *(unsigned int *)((a4 + 0x1C)) = t7;
                            (((struct o50_ushort *)(a4))->v) = 0x2;
                            (((struct o4A_ushort *)(a4))->v) = 0x1;
                            (((struct o48_ushort *)(a4))->v) = 0x1;
                            *(unsigned int *)((a4 + 0x18)) = 0x0;
                            *(unsigned int *)(((*(int *)((a4 + 0x0))) + 0x1C)) = a4;
                            t3 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)((a4 + 0x0))) + 0xC)))))->v))))();
                        } else {
                            (((struct o50_ushort *)(a4))->v) = 0x1;
                        }
                        _builtin_set_imask(t8);
                        t3 = 0x0;
                        if (t9 != 0) {
                            t3 = t7;
                        }
                        t5 = t3;
                    }
                    t0 = t5;
                }
            }
        }
        return t0;
    }
    return t1;
}


int pdVibSetUnitInfo(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int t0;
    register int t3;
    register int t2;
    register int t1;

    t1 = 0xFFFFFFFE;
    if ((((*(int *)((a7 + 0x0))) & 0x100) != 0) && (t0 = *(signed char *)((a6 + 0x4)), (unsigned char)t0 == 8)) {
        t0 = *(int *)((a6 + 0x8));
        if (a9 != 0) {
            *(unsigned int *)((a9 + 0x0)) = (((unsigned int)((unsigned int)(unsigned char)(*(signed char *)(((t0 + 0x8) + 0x0))) >> 2) >> 2) & 0xF);
        }
        t2 = *(signed char *)(((t0 + 0x8) + 0x1));
        *(unsigned char *)((a8 + 0x0)) = (((unsigned int)(unsigned char)(*(signed char *)(((t0 + 0x8) + 0x0))) >> 2) & 0x3);
        *(unsigned char *)((a8 + 0x1)) = ((*(signed char *)(((t0 + 0x8) + 0x0))) & 0x3);
        t3 = 0x0;
        if ((0x80 & (unsigned char)t2) != 0) {
            t3 = 0x1;
        }
        *(unsigned char *)((a8 + 0x2)) = t3;
        t3 = 0x0;
        if ((0x40 & (unsigned char)t2) != 0) {
            t3 = 0x1;
        }
        *(unsigned char *)((a8 + 0x3)) = t3;
        t3 = 0x0;
        if ((0x20 & (unsigned char)t2) != 0) {
            t3 = 0x1;
        }
        *(unsigned char *)((a8 + 0x4)) = t3;
        t3 = 0x0;
        if ((0x10 & (unsigned char)t2) != 0) {
            t3 = 0x1;
        }
        *(unsigned char *)((a8 + 0x5)) = t3;
        if (((unsigned char)t2 & 0xF) != 0) {
            if (((unsigned char)t2 & 0xF) != 1) {
                if (((unsigned char)t2 & 0xF) != 15) {
                    *(unsigned char *)((a8 + 0x6)) = 0xFF;
                    t2 = 0xFF;
                } else {
                    *(unsigned char *)((a8 + 0x6)) = 0x0;
                    t2 = 0x0;
                }
                t3 = t2;
            } else {
                t2 = 0xF;
                if ((int)(unsigned char)(*(signed char *)((((t0 + 0x8) + 0x2) + 0x0))) < (int)0xF) {
                } else {
                    t2 = (*(signed char *)((((t0 + 0x8) + 0x2) + 0x0)));
                }
                *(unsigned char *)((a8 + 0x6)) = t2;
                t3 = (*(signed char *)((((t0 + 0x8) + 0x2) + 0x0)));
            }
            t2 = t3;
        } else {
            t3 = 0xF;
            if ((int)(unsigned char)(*(signed char *)((((t0 + 0x8) + 0x2) + 0x0))) < (int)0xF) {
            } else {
                t3 = (*(signed char *)((((t0 + 0x8) + 0x2) + 0x0)));
            }
            *(unsigned char *)((a8 + 0x6)) = t3;
            t2 = (*(signed char *)(((t0 + 0x8) + 0x3)));
        }
        *(unsigned char *)((a8 + 0x7)) = t2;
        return 0x0;
    }
    return t1;
}


int kdSetDriverMode(int a4, int a5)
{
    if (a4 != 1) {
        if (a4 != 2) {
            if (a4 != 4) {
                if (a4 != 3) {
                    if (a4 != 6) {
                        if (a4 != 5) {
                            if (a4 != 0) {
                                if (a4 != 7) {
                                    if (a4 != 8) {
                                        if (a4 != 9) {
                                            return 0xFFFFFFFF;
                                        }
                                        mpdrv_autoflash(a5);
                                        return 0x0;
                                    }
                                    mpdrv_gunmode(a5);
                                    return 0x0;
                                }
                                mpdrv_rootplay(a5);
                                return 0x0;
                            }
                            mpdrv_optimize(a5);
                            return 0x0;
                        }
                        mpdrv_swapmode(a5);
                        return 0x0;
                    }
                    mpdrv_debugmode(a5);
                    return 0x0;
                }
                mpdrv_speed(a5);
                return 0x0;
            }
            mpdrv_dreqcount(a5);
            return 0x0;
        }
        mpdrv_timeout(a5);
        return 0x0;
    }
    mpdrv_nopcount(a5);
    return 0x0;
}


int kdSetAllStatusRequestEx(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C28AA1C)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C2A71A8);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_allstatreq_ns(a4);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a5, t2);
    }
    *(unsigned char *)(((*(int *)0x8C28AA1C) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}


int ovLibEntryTbl(int a4)
{
    int stk[3];
    register int t1;
    register int t4;
    register int t3;

    *(unsigned int *)(((int)stk + 4)) = a4;
    ovLockCs(((int)stk + 0));
    t1 = ovGetLibTbl((((int)stk + 0) + 0x8));
    t3 = ovSearchLibByUuid(((*(int *)(((int)stk + 4))) + 0x10));
    if ((int)t3 < 0) {
        t4 = *(int *)((t1 + 0x0));
        *(unsigned int *)((((t1 + 0x8) + ((t4 << 2) << 1)) + 0x0)) = (*(int *)(((int)stk + 4)));
        *(unsigned int *)(((((t4 << 2) << 1) + (t1 + 0x8)) + 0x4)) = 0x0;
        *(unsigned int *)((t1 + 0x0)) = ((*(int *)((t1 + 0x0))) + 0x1);
    }
    ovUnlockCs(((int)stk + 0));
    return 0x0;
}

