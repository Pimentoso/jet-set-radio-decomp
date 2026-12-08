/* Straight-line functions with calls and guards (batch gen_lp): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10C8_int { char p[0x10C8]; int v; };
struct o10E0_uint { char p[0x10E0]; unsigned int v; };
struct o10E4_uint { char p[0x10E4]; unsigned int v; };
struct o118_uchar { char p[0x118]; unsigned char v; };
struct o124_int { char p[0x124]; int v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o12C_int { char p[0x12C]; int v; };
struct o130_int { char p[0x130]; int v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o140_int { char p[0x140]; int v; };
struct o150_float { char p[0x150]; float v; };
struct o170_int { char p[0x170]; int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o1C4_int { char p[0x1C4]; int v; };
struct o1C4_uint { char p[0x1C4]; unsigned int v; };
struct o1C8_float { char p[0x1C8]; float v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_float { char p[0x1CC]; float v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1D4_uint { char p[0x1D4]; unsigned int v; };
struct o1DC_uint { char p[0x1DC]; unsigned int v; };
struct o1E0_float { char p[0x1E0]; float v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_int { char p[0x204]; int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o274_int { char p[0x274]; int v; };
struct o27C_uint { char p[0x27C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4C_short { char p[0x4C]; short v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_short { char p[0x84]; short v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDC_ushort { char p[0xDC]; unsigned short v; };
struct oDE_ushort { char p[0xDE]; unsigned short v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE0_short { char p[0xE0]; short v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE0_ushort { char p[0xE0]; unsigned short v; };
struct oE2_short { char p[0xE2]; short v; };
struct oE2_ushort { char p[0xE2]; unsigned short v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE4_ushort { char p[0xE4]; unsigned short v; };
struct oF8_float { char p[0xF8]; float v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int ADXCRS_Lock(void);
int ADXCRS_Unlock(void);
int player_jump_start(int, int);
int player_grind_start(int);
int player_crash_fall_backward_start(int);
int FUN_8c048628(void);
int FUN_8c05b4f4(int);
int FUN_8c05d118(int);
int FUN_8c05d390(int);
int FUN_8c06b218(int, int, int, int, int, int, int, int, int, int, int, float);
int FUN_8c06dbec(int);
int FUN_8c06fef8(int);
int FUN_8c08b8f4(int, int);
int FUN_8c09643c(int, int, int);
int FUN_8c0b2f14(int);
int FUN_8c0b408c(int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c32b8(int);
int FUN_8c0c3fa4(void);
int FUN_8c0c4838(float, float, float, float, float, float, float, float);
int FUN_8c0c4a40(void);
int FUN_8c105520(int, int);
int FUN_8c220bc8(void);
int FUN_8c236c9a(int);
int FUN_8c27a488(int, int, int);
int FUN_8c284548(int, int);
int FUN_8c284598(int, int);
int FUN_8c29a84c(int, int, int);
int SJMEM_Unlock(int, int);
extern void _builtin_set_imask(int);
extern int _builtin_tas(char *);
int _jtActionGet(int);
int jtColiMoveGroundMalloc(int);
int jtColiObjectMalloc(int, int, int, int);
int kdDevGetFD(int, int);
int kdGetGunPosition(int, int);
int kdSetDriverMode(int, int);
int kdSetGetMediaInfoEx(int, int, int, int);
int kdSetHandler(int, int);
int mpdrv_dpf(int, ...);
int mpdrv_set_getlerr_ns(int, int, int, int, int);
int mpdrv_set_getminfo_ns(int, int, int);
int njControl3D(int);
int pdVibSetUnitInfo(int, int, int, int, int, int);
int syFree(int);
int thunk_syFree(int);
int thunk_syFree_8c0b75f8(int);
int thunk_syFree_8c0b78c4(int);
int FUN_8c09c704(int a4);
int pdVibEnumUnitCallback(int a4, int a5, int a6, int a7);
int FUN_8c08ae50(int a4);
int FUN_8c220e78(int a4, int a5, int a6, int a7);
int FUN_8c07a9a0(int a4);
int FUN_8c0a2e38(int a4);
int FUN_8c094830(int a4);
int FUN_8c07e780(int a4, int a5);
int FUN_8c0773a4(int a4);
int FUN_8c0f515c(int a4);
int FUN_8c0e0c08(int a4);
int FUN_8c09c354(int a4);
int FUN_8c220ccc(int a4, int a5, int a6, int a7);
int FUN_8c0a5a74(int a4);
int FUN_8c07d050(int a4);
int FUN_8c077134(int a4);
int FUN_8c0a1ad8(int a4);
int buCalcBackupFileSize(int a4, int a5, int a6);
int FUN_8c09a6fc(int a4);
int kdDevGetTimerInfo(int a4, int a5);
int FUN_8c0a6bc8(int a4);
int mpdrv_set_getlerr(int a4, int a5, int a6, int a7, int a8);
int FUN_8c032350(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c29a928(int a4, int a5, int a6);
int mpdrv_set_getminfo(int a4, int a5, int a6);
int FUN_8c24cd0e(void);
int player_grind_leave_jump(int a4);
int pdGunLeave(void);
int FUN_8c0f4504(void);
int FUN_8c2850b4(int a4, int a5, int a6);
int FUN_8c01d798(int a4);
int FUN_8c0a313c(int a4);
int FUN_8c06cefc(int a4);
int FUN_8c284ffc(int a4, int a5);
int gdFsGetFileFad(int a4, int a5);
int gdFsGetToc(void);
int gdFsTell(int a4);
void ovUnlockCs(int a4);
int FUN_8c0facd8(int a4);
int mpdrv_optimize(int a4);
int FUN_8c092464(int a4);
int FUN_8c029038(void);
int mpdrv_get_debugmode(void);
int game_malloc(void);
int kdDmaEndHandler1(void);
int FUN_8c06d5c8(int a4);
void FUN_8c27d874(int a4);
int pdGunGetPosition(int a4, int a5);
void FUN_8c07c39c(void);
int FUN_8c220fd4(int a4);


int FUN_8c220e78(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t3;
    register int t0;

    t0 = FUN_8c220bc8();
    t1 = 0x0;
    if (a5 != 0) {
        if (a5 == 1) {
            t1 = *(int *)((a4 + 0xC));
            t3 = a6;
            if ((int)t1 < (int)a6) {
                t3 = t1;
            }
            t1 = t3;
        } else {
            if ((*(int *)((a4 + 0x1C))) != 0) {
                t3 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x1C)))))((*(int *)((a4 + 0x20))), 0xFFFFFFFD, a6, a7);
            }
            t1 = 0x0;
        }
    }
    *(unsigned int *)((a7 + 0x0)) = t1;
    SJMEM_Unlock(a4, t0);
    return (((t1 == a6)) ? 1 : 0);
}


int FUN_8c220ccc(int a4, int a5, int a6, int a7)
{
    int t0;

    if (a5 == 1) {
        return (*(int *)((a4 + 0xC)));
    }
    if ((a5 != 0) && (t0 = *(int *)((a4 + 0x1C)), t0 != 0)) {
        t0 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x1C)))))((*(int *)((a4 + 0x20))), 0xFFFFFFFD, a6, a7);
    }
    return 0x0;
}


int FUN_8c29a928(int a4, int a5, int a6)
{
    register int t1;

    ADXCRS_Lock();
    t1 = FUN_8c29a84c(a4, a5, a6);
    *(unsigned char *)((a4 + 0x2)) = 0x1;
    ADXCRS_Unlock();
    return t1;
}


int FUN_8c220fd4(int a4)
{
    return (*(int *)((a4 + 0x8)));
}
