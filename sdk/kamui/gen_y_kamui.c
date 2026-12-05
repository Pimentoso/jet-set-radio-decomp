/* Straight-line functions with calls and guards (batch gen_y): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_int { char p[0x100]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o114_uint { char p[0x114]; unsigned int v; };
struct o11C_int { char p[0x11C]; int v; };
struct o120_int { char p[0x120]; int v; };
struct o130_int { char p[0x130]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uchar { char p[0x14]; unsigned char v; };
struct o140_int { char p[0x140]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o15_uchar { char p[0x15]; unsigned char v; };
struct o158_float { char p[0x158]; float v; };
struct o158_int { char p[0x158]; int v; };
struct o15C_float { char p[0x15C]; float v; };
struct o16_uchar { char p[0x16]; unsigned char v; };
struct o17_uchar { char p[0x17]; unsigned char v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o19_uchar { char p[0x19]; unsigned char v; };
struct o190_int { char p[0x190]; int v; };
struct o1B8_int { char p[0x1B8]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o210_uint { char p[0x210]; unsigned int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o33_uchar { char p[0x33]; unsigned char v; };
struct o3E_short { char p[0x3E]; short v; };
struct o3FC_int { char p[0x3FC]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uchar { char p[0x4C]; unsigned char v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_float { char p[0x5C]; float v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6C_ushort { char p[0x6C]; unsigned short v; };
struct o6E_ushort { char p[0x6E]; unsigned short v; };
struct o6E8_int { char p[0x6E8]; int v; };
struct o6EC_int { char p[0x6EC]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o98_float { char p[0x98]; float v; };
struct o98_uchar { char p[0x98]; unsigned char v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oF4_int { char p[0xF4]; int v; };
int ADXCRS_Lock(void);
int ADXCRS_Unlock(void);
int ADXSTM_Close(int, int, int, int);
int ADXSTM_OpenFname(int, int);
int ADXT_Stop(int, int, int, int);
int FUN_8c0186e4(void);
int FUN_8c018708(void);
int FUN_8c026c18(void);
int FUN_8c02cf54(int, float, float, float);
int FUN_8c02cf78(int, int);
int FUN_8c03dce0(int);
int FUN_8c04231c(void);
int FUN_8c04243c(void);
int FUN_8c048e20(int, int);
int FUN_8c0492e0(int, int);
int FUN_8c049474(int, int);
int FUN_8c04dac8(void);
int FUN_8c04fba8(void);
int FUN_8c05e20c(int, int);
int FUN_8c05e2d4(int);
int FUN_8c06f830(void);
int FUN_8c089c10(int, int);
int FUN_8c0a0800(int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0bb80c(int, int, int, int, int, float, float);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c37b4(int);
int FUN_8c0c54c0(int);
int FUN_8c0c8680(int, int);
int FUN_8c0c86f0(int);
int FUN_8c0c88c4(int, int);
int FUN_8c0cd3a8(int);
int FUN_8c0cd4a0(void);
int FUN_8c0cd4d4(void);
int FUN_8c0cd4e0(int, int, float, float);
int FUN_8c0cd520(void);
int FUN_8c0de448(int);
int FUN_8c0e7ef0(int);
int FUN_8c0e83b0(int);
int FUN_8c105520(int, int, float, float, float, float, float, float, float, float);
int FUN_8c232e24(int, int, int, int);
int FUN_8c233068(int, int);
int FUN_8c237b34(int, float);
int FUN_8c238274(int, int);
float FUN_8c274194(int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27af34(int);
int FUN_8c280176(int);
int FUN_8c280388(int, int);
int FUN_8c286654(int);
int FUN_8c297550(int);
int FUN_8c297568(int);
int FUN_8c299c96(int, int, int, int, int, int);
int FUN_8c299dca(void);
int FUN_8c29aa4a(int);
int _SetMessageAction(int);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int adxf_SetCmdHstry(int, int, int, int, int);
int adxt_start_stm(int);
int convert_support(int);
int fmMngFinish(void);
int fmcalccrc(int, int);
int game_free(int);
int jtColiMoveGroundMalloc(int);
int jtStageGetStageObjectID(int, int);
int kdDevGetControllerInfo(int, int);
int kdGetDriverMode(int);
int kmFreeTexture(int);
int kmProcessVertexRenderState(int);
int kmQueryFinishLastTextureDMA(void);
int kmSetVertexRenderState(int);
int kmiDefaultInterruptHandler(int);
int kmiReadRegister(int);
int kmiTXalloc(int, int);
int kmiVQalloc(int);
int lsc_ExecHndl(int, int, int, int, int, int);
int game_memset(int, int, int);
int mpdrv_memset_l(int, int, int);
int mwRnaErrCallFunc(int, int, int, int, int);
int mwRnaLockCs(int);
int mwRnaSetPlaySw(int, int);
int mwRnaSetTransSw(int, int);
int mwRnaUnlockCs(int);
int mwlRnaClearBuf(void);
int mwlSbFlushCmd(int, int);
int mwlSbTrnsDat(int, int, int, int, int);
int mwlSbTrnsEx(int, int, int, int);
int sdHostCmd2ndBufSend(int, int, int, int);
int sdHostCmdSet(int);
int sdMemBlkServer(void);
int sdMidiClosePort(int);
int sdMidiStop(int);
int sdMoveSndMemToWrkMem(int, int, int);
int sdPstmPlayMw(int, int, int, float);
int sdShotClosePort(int);
int sdShotStop(int);
int sdSysErrTrap(int, int);
int syBtCfgSet(int, int, int);
int syFree(int);
int thunk_FUN_8c059d28(void);
int thunk_FUN_8c059d28_8c069aa0(void);
int vmsfs_c_getstate(int);
int vmsfs_c_setfname(int, int, int);
int vmsfs_c_setfunc(int, int);
int vmsfs_c_setparam(int, int, int, int, int, int, int);
float FUN_8c048564(int a4);
int FUN_8c0ae674(int a4, int a5, int a6, int a7);
int FUN_8c0cbf9c(int a4);
float FUN_8c0fd498(int a4, int a5, int a6);
int FUN_8c102594(int a4);
int mwlRnaSetInitMember(int a4);
int mwRnaSetFilter(int a4, int a5, int a6, int a7);
int mwSbPlay(int a4, int a5, float f4);
int mwRnaStop(int a4, int a5, int a6, int a7);
int mwlSbCopySndToWrk(int a4, int a5, int a6, int a7, int a8);
int mwSbTrns(int a4, int a5, int a6, int a7, int a8);
int kmGetGunTriggerPos(int a4, int a5);
int njCacheTextureFree(int a4);
int FUN_8c27815e(int a4, int a5, int a6, int a7);
int njReleaseTexture(int a4);
int FUN_8c27ff24(void);
int fmMngChkEmptyData(int a4, int a5);
int mpdrv_clear_deviceinfo(int a4);
int syG2DmaSetProtect(int a4, int a5);
void syChainInit(void);
int _pd_peripheral_set_id(int a4, int a5);
int buRenameFile(int a4, int a5, int a6);
int ADXF_Close(int a4);
int sdDrvMidiSetPan(int a4, int a5);
int sdDrvShotSetVol(int a4, int a5);
int sdDrvShotSetPan(int a4, int a5);
int sdDrvMidiSetVol(int a4, int a5);
int FUN_8c29ccd6(int a4, int a5, int a6, int a7);
float _in_ceils(float f4);
float _in_floors(float f4);
int FUN_8c026e90(int a4, int a5);
int FUN_8c026e2c(int a4, int a5);
int FUN_8c030dac(int a4, int a5);
int FUN_8c0390f4(int a4, int a5);
int FUN_8c048c08(int a4, int a5);
int FUN_8c069a48(int a4);
int FUN_8c084104(int a4);
int FUN_8c0b1f78(void);
int FUN_8c0b1fdc(void);
int FUN_8c0c5748(int a4, int a5, int a6, int a7);
int FUN_8c0c57a8(int a4, int a5, int a6, int a7);
int FUN_8c0c5f18(int a4);
int FUN_8c0c7e94(int a4, int a5, int a6);
int ntInfExit(void);
int FUN_8c0cc970(int a4);
int FUN_8c0e5640(int a4, float f4, float f5);
int FUN_8c0ea1dc(int a4, int a5, int a6);
int FUN_8c0f5b68(int a4, int a5);
int FUN_8c0f6a00(int a4, int a5);
int kmChangeContextColorClamp(int a4);
int FUN_8c275220(int a4, int a5, int a6, float f4, float f5, float f6, float f7);
int FUN_8c27760c(void);
int FUN_8c272fa0(int a4, int a5, int a6, int a7);
int ConvertUVnum(int a4);
int njTextureClampMode(int a4);
int fmMngNum2Bit(int a4, int a5, int a6);
int FUN_8c280128(int a4, int a5);
int syCfgGetSoundMode(int a4, int a5, int a6);
int search_fat_used(int a4, int a5, int a6, int a7);
int sdHostCmdServer(int a4, int a5, int a6, int a7);
int sdShotSetFxLev(int a4, int a5);
int sdSysServer(int a4, int a5, int a6, int a7);
int FUN_8c03027c(int a4);
int FUN_8c030f64(int a4, int a5);
int FUN_8c031098(int a4, int a5);
int FUN_8c039244(int a4, int a5);
int FUN_8c046c58(int a4, int a5);
int FUN_8c048dc4(int a4, int a5);
int FUN_8c05d5c8(int a4, int a5);
int FUN_8c06d7e4(int a4);
float FUN_8c0a3da4(int a4);
int EnemyTankMotionCtrl(int a4);
int FUN_8c0a3a08(int a4);
int FUN_8c0a58c0(int a4);
int FUN_8c0e2270(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0e7b9c(int a4);
int FUN_8c0e9d34(void);
float FUN_8c0f0940(int a4, int a5);
int FUN_8c0f440c(void);
int FUN_8c0f5d18(int a4, int a5);
int FUN_8c0f6bb0(int a4, int a5);
int FUN_8c10031c(int a4);
void kmiRegisterPhIntHandler(int a4);
int FUN_8c2333a2(int a4);
int gdFsStrncmpi(int a4, int a5, int a6);
int buDeleteFile(int a4, int a5);
int adxf_CloseSjStm(int a4, int a5, int a6, int a7);
int FUN_8c29de88(void);
int FUN_8c031c54(float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c03c610(int a4, int a5);
int FUN_8c04394c(int a4, int a5);
int FUN_8c05a638(int a4, int a5);
float FUN_8c07aac8(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c098e2c(int a4);
int FUN_8c0965a0(int a4, int a5, int a6);
int _jtActionGetFreeID(int a4, int a5);
int FUN_8c0cd3c4(int a4, int a5);


int kmGetGunTriggerPos(int a4, int a5)
{
    register int t0;

    t0 = kmiReadRegister(0xC4);
    *(unsigned int *)((a4 + 0x0)) = (t0 & 0x3FF);
    *(unsigned int *)((a5 + 0x0)) = (((unsigned int)t0 >> 16) & 0x3FF);
    return 0x0;
}

int njCacheTextureFree(int a4)
{
    register int t0;
    register int t1;

    if ((*(short *)(((a4 - 32) + 0x0))) == 0xA5) {
        t0 = (a4 - 32);
        if ((*(short *)(((*(int *)(((a4 - 32) + 0xC))) + 0x2))) == 0) {
            *(unsigned int *)(((*(int *)(((a4 - 32) + 0x8))) + 0xC)) = (*(int *)(((a4 - 32) + 0xC)));
            *(unsigned int *)(((*(int *)(((a4 - 32) + 0xC))) + 0x8)) = (*(int *)(((a4 - 32) + 0x8)));
            t1 = *(int *)(((a4 - 32) + 0xC));
            *(unsigned int *)((t1 + 0x4)) = ((*(int *)((t1 + 0x4))) + (*(int *)(((a4 - 32) + 0x4))));
            t0 = (*(int *)(((a4 - 32) + 0xC)));
        }
        if ((*(short *)(((*(int *)((t0 + 0x8))) + 0x2))) == 0) {
            *(unsigned int *)(((*(int *)(((*(int *)((t0 + 0x8))) + 0x8))) + 0xC)) = t0;
            *(unsigned int *)((t0 + 0x4)) = ((*(int *)((t0 + 0x4))) + (*(int *)(((*(int *)((t0 + 0x8))) + 0x4))));
            *(unsigned int *)((t0 + 0x8)) = (*(int *)(((*(int *)((t0 + 0x8))) + 0x8)));
        }
        *(unsigned short *)((t0 + 0x2)) = 0x0;
        t0 = 0x0;
    }
    return t0;
}

int FUN_8c27815e(int a4, int a5, int a6, int a7)
{
    register int t3;
    int t6;
    register int t7;

    t3 = *(int *)((((*(int *)((((((struct o0_int *)0x8C2AF1AC)->v)) + 0x0))) + (((a4 << 1) + a4) << 2)) + 0x8));
    if (((*(int *)((t3 + 0x0))) == ((((struct oC_int *)0x8C2AF1AC)->v))) && (t6 = *(int *)((t3 + 0x4)), t7 = (((struct o10_int *)0x8C2AF1AC)->v), t7 == t6)) {
    } else {
        (((struct oC_uint *)0x8C2AF1AC)->v) = (*(int *)((t3 + 0x0)));
        (((struct o10_uint *)0x8C2AF1AC)->v) = (*(int *)((t3 + 0x4)));
        (((struct o0_uint *)0x8C330B30)->v) = ((((((struct o0_int *)0x8C330B30)->v)) & 0xFFFFFFC0) | ((*(int *)((t3 + 0x8))) & 0x3F));
        (((struct o4_uint *)0x8C330B30)->v) = (*(int *)((t3 + 0xC)));
        (((struct o18_uint *)0x8C2AF1AC)->v) = ((unsigned int)(*(int *)((t3 + 0x18))) >> 16);
    }
    return ((((struct o18_int *)0x8C2AF1AC)->v));
}

int njReleaseTexture(int a4)
{
    register int t1;
    register int t2;
    register int t0;

    t1 = 0x1;
    t2 = 0x0;
    for (;;) {
        if ((unsigned int)t2 >= (unsigned int)(*(int *)((a4 + 0x4)))) {
            break;
        }
        t0 = (FUN_8c27af34((*(int *)((((((t2 << 1) + t2) << 2) + (*(int *)((a4 + 0x0)))) + 0x8)))));
        if ((int)t0 < 0) {
            t1 = 0xFFFFFFFF;
            *(unsigned int *)0x8C32FF9C = t2;
        }
        t2 = (t2 + 0x1);
    }
    return t1;
}

int FUN_8c27ff24(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t1 = *(int *)0x8C2AF2D8;
    t2 = (((struct o0_int *)0x8C2AF1B0)->v);
    t3 = *(int *)((t2 + ((((t1 << 2) << 2) + t1) << 2)));
    t4 = t1;
    if (t3 == -1) {
    } else {
        t1 = t3;
        t3 = 0x8C2AF1B0;
        t5 = 0x0;
        for (;;) {
            if (((unsigned int)t5 >= (unsigned int)((((struct o4_int *)0x8C2AF1B0)->v))) || (t1 = t5, t1 = (t1 << 2), t1 = (t1 << 2), t3 = t5, t1 = (t1 + t3), t1 = (t1 << 2), t0 = *(int *)((t2 + t1)), t1 = t0, t1 == -1)) {
                break;
            }
            t5 = (t5 + 0x1);
        }
        t4 = t5;
    }
    return ((((((t4 << 2) << 2) + t4) << 2) + t2) + 0x14);
}


int kmChangeContextColorClamp(int a4)
{
    if (a4 != 0) {
        *(unsigned int *)0x8C32FA6C = ((*(int *)0x8C32FA6C) | 0x200000);
    } else {
        *(unsigned int *)0x8C32FA6C = ((*(int *)0x8C32FA6C) & 0xFFDFFFFF);
    }
    *(unsigned int *)0x8C2AADB0 = (*(int *)0x8C32FA6C);
    return 0x0;
}

int FUN_8c275220(int a4, int a5, int a6, float f4, float f5, float f6, float f7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    float u9[4];

    u0 = (((struct o0_float *)0x8C32FDC4)->v);
    u1 = (((struct o4_float *)0x8C32FDC4)->v);
    t0 = 0x0;
    t1 = a4;
    t2 = a5;
    t3 = (a6 + 0x10);
    for (;;) {
        u2 = *(float *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        u3 = *(float *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        u4 = *(float *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        u9[0] = u2;
        u9[1] = u3;
        u9[2] = u4;
        u9[3] = 1.0f;
        _builtin_ftrv(u9, u9);
        u2 = *(float *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        if (!(u9[2] > u1)) {
            u3 = (u9[1] * f5);
            u4 = (u9[0] * f4);
            *(float *)(((t3 - 0x8) + 0x0)) = (((u3 * (u9[3] / u9[2]))) + f7);
            *(float *)((((t3 - 0x8) + 0x0) + 4)) = (((u4 * (u9[3] / u9[2]))) + f6);
            t3 = (t3 - 0x8);
            *(float *)(((t3 - 0x8) + 0x0)) = u2;
            *(float *)((((t3 - 0x8) + 0x0) + 4)) = (u9[3] / u9[2]);
            t3 = (t3 - 0x8);
            t3 = (t3 + 0x20);
            if (!(u9[2] > u0)) {
                t0 = 0x1;
            }
            t2 = (t2 - 0x1);
            if (t2 == 0) {
                break;
            }
            continue;
        }
        t0 = 0xFFFFFFFF;
        return t0;
    }
    return t0;
}

int FUN_8c27760c(void)
{
    int t0;

    t0 = (((struct o10_int *)0x8C330B28)->v);
    (((struct o24_uint *)0x8C330B28)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) + 0x0)) = ((((struct oC_int *)0x8C330B28)->v));
    *(unsigned int *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) + 0x0)) = ((((((struct o8_int *)0x8C330B28)->v)) & 0x3EFFFFF) | 0x20080000);
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C330B28)->v));
    *(unsigned int *)(((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o0_int *)0x8C330B28)->v));
    _builtin_prefetch((void *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C330B28)->v) = 0x8C330B38;
    return ((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int FUN_8c272fa0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = FUN_8c232e24(a4, a5, a6, a7);
    t1 = t0;
    if (t0 == 0) {
        if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
            t0 = (kmiVQalloc(a4));
        } else {
            t0 = (kmiTXalloc((*(int *)((a4 + 0x14))), a4));
        }
        if (t0 == 3) {
            kmiDefaultInterruptHandler(0x3);
        }
        t1 = t0;
    }
    return t1;
}

int ConvertUVnum(int a4)
{

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int R4;
    register int T_;
    R4 = a4;
    R0 = (R4);
    if ((R4 != 8)) goto L_8C27C9A6;
    R4 = (0x0);
    L_8C27C9E6:;
    return R4;
    L_8C27C9A6:;
    if ((R0 != 16)) goto L_8C27C9AE;
    R4 = (0x1);
    goto L_8C27C9E6;
    L_8C27C9AE:;
    R0 = (R4);
    if ((R4 != 32)) goto L_8C27C9B8;
    R4 = (0x2);
    goto L_8C27C9E6;
    L_8C27C9B8:;
    if ((R0 != 64)) goto L_8C27C9C0;
    R4 = (0x3);
    goto L_8C27C9E6;
    L_8C27C9C0:;
    if ((R4 != 0x80)) goto L_8C27C9CA;
    R4 = (0x4);
    goto L_8C27C9E6;
    L_8C27C9CA:;
    if ((R4 != 0x100)) goto L_8C27C9D4;
    R4 = (0x5);
    goto L_8C27C9E6;
    L_8C27C9D4:;
    if ((R4 != 0x200)) goto L_8C27C9DE;
    R4 = (0x6);
    goto L_8C27C9E6;
    L_8C27C9DE:;
    if ((R4 != 0x400)) goto L_8C27C9E6;
    R4 = (0x7);
    goto L_8C27C9E6;
}

int njTextureClampMode(int a4)
{
    register int t1;

    *(unsigned int *)(((*(int *)0x8C3304AC) + 0x0)) = 0x1000;
    t1 = *(int *)0x8C3304AC;
    switch (a4) {
    case 0:
        (((struct o4C_uint *)(t1))->v) = 0x0;
        break;
    case 1:
        (((struct o4C_uint *)(t1))->v) = 0x1;
        break;
    case 2:
        (((struct o4C_uint *)(t1))->v) = 0x2;
        break;
    case 3:
        (((struct o4C_uint *)(t1))->v) = 0x3;
        break;
    }
    kmProcessVertexRenderState((*(int *)0x8C3304AC));
    return kmSetVertexRenderState((*(int *)0x8C3304AC));
}


int FUN_8c280128(int a4, int a5)
{
    register int t0;

    t0 = FUN_8c280176(a5);
    if ((int)t0 < 0) {
        return t0;
    }
    t0 = FUN_8c280388((a5 + 0x4), (*(int *)((a5 + 0x0))));
    if (t0 != 0) {
        kmFreeTexture((a5 + 0x4));
        *(unsigned int *)0x8C32FFA4 = 0x8;
        return 0xFFFFFFF8;
    }
    for (;;) {
        t0 = kmQueryFinishLastTextureDMA();
        if (t0 == 0) {
            break;
        }
    }
    return 0x1;
}


void kmiRegisterPhIntHandler(int a4)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    (((struct o224_uint *)(((int)_builtin_get_vbr())))->v) = a4;
    *(volatile unsigned int *)0xA05F6930 = 0x0;
    *(volatile unsigned int *)0xA05F6938 = 0x0;
    *(volatile unsigned int *)0xA05F6900 = 0xFFFFFFFF;
    *(volatile unsigned int *)0xA05F6908 = 0xFFFFFFFF;
    *(volatile unsigned int *)0xA05F6930 = 0x2807EC;
    *(volatile unsigned int *)0xA05F6938 = 0xE;
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
}

int FUN_8c2333a2(int a4)
{
    register int t1;
    register int t2;
    register int t12;
    int t7;

    t1 = *(int *)((a4 + 0xC));
    t2 = *(int *)((a4 + 0x10));
    if (((*(int *)((a4 + 0x18))) & 1) != 0) {
        t12 = (((unsigned int)((unsigned int)((*(int *)((((FUN_8c233068(t1, t2)) << 2) + 0x8C2AF378))) + 0x4) >> 2) >> 1) + 0xA);
    } else {
        t12 = ((unsigned int)(t1 * t2) >> 2);
        if (((*(int *)((a4 + 0xC))) == 8) && (t7 = *(int *)((a4 + 0x10)), t7 == 8)) {
            t12 = (((unsigned int)(t1 * t2) >> 2) + 0x10);
        }
    }
    return (t12 + 0x800);
}


