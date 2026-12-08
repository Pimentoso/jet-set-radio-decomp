/* Straight-line functions with calls and guards (batch gen_ly): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10D8_int { char p[0x10D8]; int v; };
struct o118_int { char p[0x118]; int v; };
struct o11C_int { char p[0x11C]; int v; };
struct o140_int { char p[0x140]; int v; };
struct o150_int { char p[0x150]; int v; };
struct o158_int { char p[0x158]; int v; };
struct o15C_int { char p[0x15C]; int v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1DC_uint { char p[0x1DC]; unsigned int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1F8_uint { char p[0x1F8]; unsigned int v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o224_int { char p[0x224]; int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o4A_short { char p[0x4A]; short v; };
struct o4C_short { char p[0x4C]; short v; };
struct o58_int { char p[0x58]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE8_int { char p[0xE8]; int v; };
struct oF4_float { char p[0xF4]; float v; };
struct oF8_int { char p[0xF8]; int v; };
struct oFCC_int { char p[0xFCC]; int v; };
struct oFCC_uint { char p[0xFCC]; unsigned int v; };
struct oFD8_int { char p[0xFD8]; int v; };
struct oFD8_uint { char p[0xFD8]; unsigned int v; };
struct oFDC_int { char p[0xFDC]; int v; };
struct oFDC_uint { char p[0xFDC]; unsigned int v; };
int player_jump_shape(int, int, int, float);
int FUN_8c01bd70(int, int);
float player_clip_frames(int, int);
int FUN_8c031150(void);
int player_crash_fall_forward_hard_hurt_start(int);
int FUN_8c03ce38(int);
int FUN_8c03dd5c(void);
int FUN_8c03fde0(int, int, int);
int FUN_8c052acc(int, int);
int FUN_8c059a04(int);
int FUN_8c05d118(int);
int FUN_8c05d390(int);
int FUN_8c06dbb0(void);
int FUN_8c06dbec(int);
int FUN_8c078b70(int);
int FUN_8c0b408c(int);
int FUN_8c0b6fec(int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c32b8(int, float, float, float, float, float, float, float, float);
int FUN_8c0c3720(void);
int FUN_8c0c3fa4(void);
int FUN_8c0c42f8(void);
int FUN_8c0c45cc(void);
int FUN_8c0c4838(void);
int FUN_8c0c4a40(void);
int FUN_8c0f54c4(int);
int FUN_8c0f5630(int);
int FUN_8c0f5fec(void);
int FUN_8c1008dc(int, int, int, int);
int FUN_8c2766d4(int);
extern int _builtin_tas(char *);
int _jtActionSet(int, int, int, int, int, int, int, int);
int asmEnemyLibAngleSupple(int, int, int);
int gdFsGetStatG(void);
int kdDevGetFD(int, int);
int game_memset(int, int, int);
int mpdrv_dpf(int, ...);
int mpdrv_set_arctrl_ns(int, int);
int player_action_record(int, int);
int njSetBackColor(int, int, int);
int pdVibMxIsReady(int);
int pdVibStart(int, int, int);
int syChainAddHandler(int, int, int, int);
int syFree(int);
int syRtcDateToCount(int, int);
int syRtcExecServer(void);
int syRtcGetCountForce(void);
int thunk_syFree(int);
int thunk_syFree_8c0b78c4(int);
int FUN_8c03d470(int a4);
int FUN_8c0f455c(int a4, int a5, int a6, int a7);
int kdDevGetControllerInfo(int a4, int a5);
int FUN_8c278116(int a4);
int FUN_8c085d94(int a4);
int FUN_8c07b62c(int a4);
int FUN_8c01d5d0(int a4);
int FUN_8c077d5c(int a4);
int FUN_8c0e0da8(int a4);
int mpdrv_sdckbdisable(int a4);
int FUN_8c07445c(int a4);
int FUN_8c0fa448(int a4);
int syRtcCompareDate(int a4, int a5);
int FUN_8c0431fc(int a4);
int FUN_8c02fe3c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int mpdrv_set_arctrl(int a4, int a5);
int syRtcInit(void);
int FUN_8c0f44d0(int a4);
int pdVibMxStart(int a4, int a5);
int gdFsExecServerG(void);
int FUN_8c29e180(void);
int FUN_8c01d7f0(int a4);
int FUN_8c21df92(int a4);
int FUN_8c071438(int a4);
int gdFsGetTransStat(int a4);
int gdFsReqDrvStat(void);
int gdFsReadW(void);
int FUN_8c084490(int a4);
int kdGetDevice(int a4);
int FUN_8c07aaac(int a4);
int FUN_8c2845fc(int a4, int a5);
int FUN_8c02f84c(void);
int mpdrv_get_dreqcount(void);
void FUN_8c299c8c(int a4, int a5);
int FUN_8c01d748(int a4, int a5);
int FUN_8c07355c(int a4);
void FUN_8c27e624(int a4);
void syRtcSetServerMode(int a4);
void FUN_8c080ed4(void);
int FUN_8c230f46(void);

int FUN_8c03d470(int a4)
{
    register int t0;
    register int t1;

    (((struct o70_uint *)(a4))->v) = 0x6;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct oDC_float *)(a4))->v) = 2.22222233f;
    (((struct o1FC_float *)(a4))->v) = 0.0f;
    (((struct o1DC_uint *)(a4))->v) = 0x1;
    t0 = (((struct o8C_int *)(a4))->v);
    t1 = (((struct oF8_int *)(t0))->v);
    player_jump_shape(a4, ((unsigned int)t1 >> 1), ((unsigned int)t1 >> 1), ((((struct oF4_float *)(t0))->v)));
    (((struct o1F8_uint *)(a4))->v) = 0x0;
    FUN_8c052acc(a4, 0x0);
    (((struct o6C_uint *)(a4))->v) = 0x8C03D7B0;
    (((struct o78_uint *)(a4))->v) = 0x57;
    return 0x78;
}

int FUN_8c0f455c(int a4, int a5, int a6, int a7)
{
    FUN_8c1008dc(a4, a5, a6, a7);
    FUN_8c059a04(a4);
    FUN_8c0f54c4(a4);
    FUN_8c0f5630(a4);
    FUN_8c0c42f8();
    FUN_8c0c45cc();
    FUN_8c0f5fec();
    FUN_8c03dd5c();
    njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
    return (FUN_8c0c3720());
}


int FUN_8c085d94(int a4)
{
    syFree(((((struct o118_int *)(a4))->v)));
    syFree(((((struct o11C_int *)(a4))->v)));
    thunk_syFree(((((struct o150_int *)(a4))->v)));
    thunk_syFree_8c0b78c4(((((struct o158_int *)(a4))->v)));
    thunk_syFree_8c0b78c4(((((struct o15C_int *)(a4))->v)));
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c07b62c(int a4)
{
    register int t6;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        (((struct o1CC_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0xC)));
        (((struct o1E4_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        return 0x200;
    } else {
        return (FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x0, 1.0f));
    }
    return t6;
}

int FUN_8c01d5d0(int a4)
{
    if (((((struct o224_int *)(a4))->v)) != 0) {
        (((struct o16C_uint *)(a4))->v) = 0x0;
        (((struct o170_uint *)(a4))->v) = 0x0;
        (((struct o224_uint *)(a4))->v) = 0x0;
        (((struct oDC_float *)(a4))->v) = 0.0f;
    }
    FUN_8c05d118(a4);
    FUN_8c05d390(a4);
    return (FUN_8c03ce38(a4));
}

int FUN_8c077d5c(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct oA8_int *)(a4))->v);
    if ((t0 & 0x10) != 0) {
        (((struct oCC_uint *)(a4))->v) = 0x3;
        (((struct o204_uint *)(a4))->v) = 0x1;
        return 0x204;
    } else {
        if ((t0 & 0x1) == 0) {
            (((struct oCC_uint *)(a4))->v) = 0x2;
            (((struct o204_uint *)(a4))->v) = 0x9;
            t0 = 0x204;
        } else {
            t0 = (FUN_8c078b70(a4));
        }
        return t0;
    }
    return t1;
}

int FUN_8c0e0da8(int a4)
{
    register int t6;
    register int t7;

    (((struct o7C_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (asmEnemyLibAngleSupple(((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)), ((((struct oB0_int *)(a4))->v)), (*(int *)0x8C1D0DC8)));
    t6 = (((struct o140_int *)(a4))->v);
    t7 = t6;
    if (t6 != 2) {
        (((struct o70_uint *)(a4))->v) = 0x4;
        return 0x70;
    }
    return t7;
}


int FUN_8c07445c(int a4)
{
    register int t2;

    (((struct o70_uint *)(a4))->v) = 0x1;
    (((struct o7C_uint *)(a4))->v) = ((((struct oE8_int *)(((((struct o6C_int *)(a4))->v))))->v));
    t2 = (((struct o88_int *)(a4))->v);
    if (t2 != 0) {
        FUN_8c0b408c(t2);
        (((struct o88_uint *)(a4))->v) = 0x0;
    }
    return 0x88;
}

int FUN_8c0fa448(int a4)
{
    register int t1;

    t1 = (FUN_8c06dbb0());
    (((struct o6C_uint *)((_jtActionSet(a4, 0x8C0FA710, 0x8C0FA9A4, 0x8C0FA530, 0x8C0FA684, 0x4F4, t1, 0x0))))->v) = a4;
    return 0x6C;
}


int FUN_8c0431fc(int a4)
{
    register int t0;
    register float t2;

    t0 = player_action_record(a4, 0x5F);
    t2 = player_clip_frames(a4, (*(int *)((t0 + 0x8))));
    FUN_8c03fde0(a4, (*(int *)((t0 + 0x8))), (int)t2);
    return 0x0;
}

int FUN_8c02fe3c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    FUN_8c0c32b8(0x8C2EB630, f4, f5, f6, f7, f8, f9, f10, f11);
    FUN_8c0c4838();
    FUN_8c0c4a40();
    FUN_8c031150();
    return (FUN_8c0c3fa4());
}


int FUN_8c0f44d0(int a4)
{
    register int t3;

    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    t3 = *(int *)(((*(int *)0x8C2FEA30) + 0x4));
    if (t3 != 0) {
        FUN_8c0b6fec(t3, 0x62);
    }
    return 0xFFFFFFFF;
}


int FUN_8c01d7f0(int a4)
{
    FUN_8c05d118(a4);
    FUN_8c05d390(a4);
    return (player_crash_fall_forward_hard_hurt_start(a4));
}


int FUN_8c071438(int a4)
{
    thunk_syFree(((((struct oB8_int *)(a4))->v)));
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}


int FUN_8c084490(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o84_int *)(a4))->v);
    t1 = t0;
    if (t0 == 15) {
        (((struct o84_uint *)(a4))->v) = 0x10;
        return 0x84;
    }
    return t1;
}


int FUN_8c07aaac(int a4)
{
    (((struct oA0_uint *)(a4))->v) = (((((struct oA0_int *)(a4))->v)) | 0x100);
    return FUN_8c0b408c(a4);
}


int FUN_8c02f84c(void)
{
    return njSetBackColor(0xFF808080, 0xFF808080, 0xFF808080);
}


int FUN_8c01d748(int a4, int a5)
{
    return FUN_8c01bd70(a4, a5);
}

int FUN_8c07355c(int a4)
{
    return FUN_8c06dbec((*(int *)((a4 + 0x4))));
}


void FUN_8c080ed4(void)
{
    
}

