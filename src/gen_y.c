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
int FUN_8c0c86f0(void);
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
int free(int);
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
int memset(int, int, int);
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

float FUN_8c048564(int a4)
{
    register int t0;
    register float u7;
    register float u8;

    if ((int)0x2E > (int)0x0) {
        t0 = 0x0;
        for (;;) {
            FUN_8c0492e0(a4, t0);
            FUN_8c049474(a4, t0);
            FUN_8c048e20(a4, t0);
            t0 = (t0 + 0x1);
            if ((int)0x2E <= (int)t0) {
                break;
            }
        }
    }
    u7 = (((struct o4_float *)0x8C2C5580)->v);
    u8 = (((struct o8_float *)0x8C2C5580)->v);
    (((struct o28_float *)0x8C2E4A08)->v) = ((((struct o0_float *)0x8C2C5580)->v));
    (((struct o14_float *)0x8C2E4A08)->v) = u7;
    (((struct o0_float *)0x8C2E4A08)->v) = u8;
    return u8;
}

int FUN_8c0ae674(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t11;
    float u3;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct o6C_int *)(t0))->v);
    t2 = (((struct oD0_int *)(t1))->v);
    t11 = 0x84;
    if (((t2 & 0x80000) != 0) && (u3 = (((struct o84_float *)(t1))->v), u3 == 0.0f)) {
    } else {
        if ((t2 & 0x200) != 0) {
            (((struct oA0_uint *)(t0))->v) = 0xD;
        }
        t11 = (((int (*)(int, int, int, int))((*(int *)(((((((struct oA0_int *)(((((struct o6C_int *)(a4))->v))))->v)) << 2) + 0x8C1CB1DC)))))(a4, (t2 & 0x200), t0, a7));
    }
    return t11;
}

int FUN_8c0cbf9c(int a4)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a4 + 0x0));
    if (t0 != 20) {
        if (t0 != 21) {
            if (t0 != 22) {
                t1 = t0;
                if (t0 != 23) {
                } else {
                    t1 = (FUN_8c0cd4d4());
                }
                t0 = t1;
            } else {
                t0 = (FUN_8c0cd520());
            }
            t1 = t0;
        } else {
            t1 = (FUN_8c0cd4e0((*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x10))), (float)(*(int *)((a4 + 0x4))), (float)(*(int *)((a4 + 0x8)))));
        }
        t0 = t1;
    } else {
        t0 = (FUN_8c0cd4a0());
    }
    return t0;
}

float FUN_8c0fd498(int a4, int a5, int a6)
{
    int stk[4];
    register int t1;
    register float u7;

    t1 = 0x0;
    if (((int)(unsigned short)(*(short *)((a4 + 0xA))) >> 6) != 0) {
        t1 = 0x1;
    }
    FUN_8c237b34(a4, (float)a5);
    FUN_8c238274(((int)stk + 0), t1);
    *(float *)((a6 + 0x0)) = (*(float *)(((int)stk + 0)));
    (((struct o4_float *)(a6))->v) = ((((struct o4_float *)(((int)stk + 0)))->v));
    u7 = (((struct o8_float *)(((int)stk + 0)))->v);
    (((struct o8_float *)(a6))->v) = u7;
    return u7;
}

int FUN_8c102594(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = _jtActionGet(0xA05);
    if (t0 == 0) {
        t1 = _jtActionGet(0x1C);
        t2 = t1;
        if (t1 != 0) {
            t3 = _jtActionSet(t1, 0x8C10260C, 0x8C102698, 0x8C102600, 0x8C102608, 0x78, 0xA05, 0x0);
            (((struct o6E_ushort *)(t3))->v) = a4;
            (((struct o6C_ushort *)(t3))->v) = 0x0;
            t2 = 0x6C;
        }
        t1 = t2;
    } else {
        (((struct o6E_ushort *)(t0))->v) = a4;
        (((struct o6C_ushort *)(t0))->v) = 0x0;
        t1 = 0x6C;
    }
    return t1;
}

int mwlRnaSetInitMember(int a4)
{
    *(unsigned char *)((a4 + 0x1)) = 0x0;
    *(unsigned char *)((a4 + 0x4)) = 0x0;
    *(unsigned char *)((a4 + 0x5)) = 0x0;
    *(unsigned char *)((a4 + 0x6)) = 0x0;
    *(unsigned int *)((a4 + 0x34)) = 0x0;
    *(unsigned int *)((a4 + 0x2C)) = 0x0;
    *(unsigned int *)((a4 + 0x30)) = 0x0;
    (((struct o40_uint *)(a4))->v) = 0x2000;
    (((struct o44_uint *)(a4))->v) = 0x2000;
    (((struct o48_uint *)(a4))->v) = 0x0;
    (((struct o60_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0xFFFFFFD3;
    (((struct o74_uint *)(a4))->v) = 0x0;
    (((struct o78_uint *)(a4))->v) = 0x0;
    (((struct o7C_uint *)(a4))->v) = 0x0;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o84_uint *)(a4))->v) = 0x0;
    (((struct o8C_uint *)(a4))->v) = 0x0;
    *(unsigned char *)((a4 + 0x7)) = 0x0;
    (((struct o88_uint *)(a4))->v) = 0x0;
    return 0x88;
}

int mwRnaSetFilter(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t3;

    if (a4 == 0) {
        return (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    }
    (((struct o7C_uint *)(a4))->v) = a5;
    (((struct o80_uint *)(a4))->v) = a6;
    t1 = *(int *)((a4 + 0x38));
    t3 = (((struct o44_int *)((*(int *)((t1 + 0x0)))))->v);
    return ((int (*)(int, int, int, int))(t3))(t1, 0x3, a5, a6);
}

int mwSbPlay(int a4, int a5, float f4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a4 + 0x10));
    t1 = *(int *)((a4 + 0x14));
    t2 = 0x1;
    if (t0 == 16) {
    } else {
        t2 = 0x0;
        if (t0 == 8) {
        } else {
            t2 = a5;
            if (t0 == 4) {
                t2 = 0x2;
            }
        }
    }
    *(unsigned int *)((a4 + 0x10)) = t0;
    t0 = sdPstmPlayMw((*(int *)((a4 + 0x30))), t2, t1, f4);
    if (t0 != 0) {
        mwRnaErrCallFunc(t0, 0x0, 0x0, 0x0, 0x8C2A5D24);
    }
    return mwlSbFlushCmd(a4, 0x1);
}

int mwRnaStop(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t2;
    register int t8;

    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C2A5948;
        return (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    }
    t2 = *(signed char *)((a4 + 0x1));
    t8 = t2;
    if (t2 != 0) {
        mwRnaLockCs(((int)stk + 4));
        mwRnaSetPlaySw(a4, 0x0);
        mwRnaSetTransSw(a4, 0x0);
        mwlRnaClearBuf();
        *(unsigned char *)((a4 + 0x7)) = 0x0;
        *(unsigned char *)((a4 + 0x1)) = 0x0;
        t8 = (mwRnaUnlockCs(((int)stk + 4)));
    }
    return t8;
}

int mwlSbCopySndToWrk(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a4 + 0x10));
    t1 = sdMoveSndMemToWrkMem(((*(int *)((((a5 << 2) + (a4 + 0x38)) + 0x0))) + ((int)((int)(a7 * t0) / (int)0x8))), a6, ((int)((int)(a8 * t0) / (int)0x8)));
    t0 = t1;
    if (t1 != 0) {
        t0 = (mwRnaErrCallFunc(t1, 0x0, 0x0, 0x0, 0x8C2A5F88));
    }
    return t0;
}

int mwSbTrns(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;

    t0 = mwlSbTrnsDat(a4, a5, a6, a7, a8);
    if (a6 == 0) {
        return mwlSbTrnsEx(a4, a5, (((((int)((int)((((struct o40_int *)(a4))->v)) / (int)(*(int *)((a4 + 0x10))))) << 2) << 1) + a6), a7);
    }
    return t0;
}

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

int fmMngChkEmptyData(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x3C;
    t1 = (a5 + 0x2);
    for (;;) {
        t2 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        if ((unsigned char)t2 == 0xFF) {
            t0 = (t0 - 1);
            if ((int)t0 <= 0) {
                break;
            }
            continue;
        }
        return 0x0;
    }
    t0 = fmcalccrc(0x3E, a5);
    t1 = 0x0;
    if ((unsigned short)((((struct o3E_short *)(a5))->v)) == (unsigned short)t0) {
        t0 = 0x40;
        t2 = a5;
        for (;;) {
            if (t0 == 0) {
                break;
            }
            *(unsigned char *)((t2 + 0x0)) = 0xFF;
            t0 = (t0 - 1);
            t2 = (t2 + 0x1);
        }
        t1 = 0x1;
    }
    return t1;
}

int mpdrv_clear_deviceinfo(int a4)
{
    register int t1;

    mpdrv_memset_l(a4, 0x0, 0x1E);
    (((struct o14_uchar *)(a4))->v) = 0x28;
    (((struct o15_uchar *)(a4))->v) = 0x6E;
    (((struct o16_uchar *)(a4))->v) = 0x6F;
    (((struct o17_uchar *)(a4))->v) = 0x6E;
    (((struct o18_uchar *)(a4))->v) = 0x65;
    (((struct o19_uchar *)(a4))->v) = 0x29;
    t1 = (a4 + 0x1A);
    for (;;) {
        *(unsigned char *)((t1 + 0x0)) = 0x20;
        t1 = (t1 + 0x1);
        if ((unsigned int)t1 >= (unsigned int)(a4 + 0x33)) {
            break;
        }
    }
    (((struct o33_uchar *)(a4))->v) = 0x0;
    return 0x0;
}

int syG2DmaSetProtect(int a4, int a5)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    *(volatile unsigned int *)0xA05F78BC = (((((unsigned int)((unsigned int)((unsigned int)(a4 & 0x7F00000) >> 16) >> 2) >> 2) << 8) | ((unsigned int)((unsigned int)((unsigned int)(a5 & 0x7F00000) >> 16) >> 2) >> 2)) | 0x46590000);
    *(unsigned int *)0x8C2AF400 = (((((unsigned int)((unsigned int)((unsigned int)(a4 & 0x7F00000) >> 16) >> 2) >> 2) << 8) | ((unsigned int)((unsigned int)((unsigned int)(a5 & 0x7F00000) >> 16) >> 2) >> 2)) | 0x46590000);
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    return 0x0;
}

void syChainInit(void)
{
    int stk[1];
    register int t1;
    register int t2;

    *(unsigned short *)(((int)stk + 0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t1 = 0x8C33CFE0;
    for (;;) {
        *(unsigned int *)((t1 + 0xC)) = 0x0;
        t1 = (t1 + 0x10);
        if ((unsigned int)t1 >= (unsigned int)0x8C33DFE0) {
            break;
        }
    }
    t2 = 0x8C33DFE0;
    for (;;) {
        *(unsigned int *)((t2 + 0x0)) = 0x0;
        t2 = (t2 + 0x4);
        if ((unsigned int)t2 >= (unsigned int)0x8C33E2E0) {
            break;
        }
    }
    _builtin_set_imask(((unsigned int)((((unsigned short)(*(short *)(((int)stk + 0))) & 0xF) << 2) << 2) >> 4));
}

int _pd_peripheral_set_id(int a4, int a5)
{
    int stk[1];
    register int t2;
    register int t15;
    register int t23;

    if (((*(int *)((a5 + 0x0))) & 1) != 0) {
        t23 = kdDevGetControllerInfo(((int)stk + 0), a5);
        if ((int)t23 < 0) {
            *(unsigned int *)((a4 + 0x4)) = 0x0;
            *(unsigned int *)((a4 + 0x0)) = 0x0;
        } else {
            t2 = kdGetDriverMode(0x5);
            if (t2 == 1) {
                t23 = convert_support((*(int *)(((int)stk + 0))));
                *(unsigned int *)((a4 + 0x4)) = t23;
            } else {
                *(unsigned int *)((a4 + 0x4)) = (*(int *)(((int)stk + 0)));
                t23 = t2;
            }
            *(unsigned int *)((a4 + 0x0)) = (*(int *)((a4 + 0x4)));
            *(unsigned int *)((a4 + 0x24)) = (a5 + 0x14);
        }
    } else {
        t15 = kdGetDriverMode(0x5);
        if (t15 == 1) {
            t23 = convert_support((*(int *)(((int)stk + 0))));
            *(unsigned int *)((a4 + 0x4)) = t23;
        } else {
            *(unsigned int *)((a4 + 0x4)) = (*(int *)(((int)stk + 0)));
            t23 = t15;
        }
        *(unsigned int *)((a4 + 0x0)) = (*(int *)((a4 + 0x4)));
        *(unsigned int *)((a4 + 0x24)) = (a5 + 0x14);
    }
    return t23;
}

int buRenameFile(int a4, int a5, int a6)
{
    register int t0;
    register int t4;

    t0 = vmsfs_c_getstate(a4);
    t4 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0x8);
        vmsfs_c_setparam(a4, a4, a5, a6, 0x0, 0x0, 0x0);
        vmsfs_c_setfname(a4, a5, a6);
        t4 = 0x0;
    }
    return t4;
}

int ADXF_Close(int a4)
{
    register int t9;

    t9 = (adxf_SetCmdHstry(0x3, 0x0, a4, 0xFFFFFFFF, 0xFFFFFFFF));
    if (a4 != 0) {
        ADXCRS_Lock();
        if ((*(signed char *)((a4 + 0x1))) == 2) {
            FUN_8c29aa4a(a4);
        }
        memset(a4, 0x0, 0x30);
        ADXCRS_Unlock();
        t9 = (adxf_SetCmdHstry(0x3, 0x1, a4, 0xFFFFFFFF, 0xFFFFFFFF));
    }
    return t9;
}

int sdDrvMidiSetPan(int a4, int a5)
{
    register int t10;

    t10 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t10 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C35A130)->v) = 0x6;
            (((struct o4_uchar *)0x8C35A130)->v) = (*(signed char *)((a4 + 0x0)));
            (((struct o5_uchar *)0x8C35A130)->v) = ((signed char)a5 + 0x80);
            t10 = (sdHostCmdSet(0x8C35A130));
        }
    }
    if (t10 != 0) {
        sdSysErrTrap(0x8C29EF48, t10);
    }
    return t10;
}

int sdDrvShotSetVol(int a4, int a5)
{
    register int t10;

    t10 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t10 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C35A208)->v) = 0x15;
            (((struct o4_uchar *)0x8C35A208)->v) = (*(signed char *)((a4 + 0x0)));
            (((struct o5_uchar *)0x8C35A208)->v) = ((signed char)a5 + 0x80);
            t10 = (sdHostCmdSet(0x8C35A208));
        }
    }
    if (t10 != 0) {
        sdSysErrTrap(0x8C29F494, t10);
    }
    return t10;
}

int sdDrvShotSetPan(int a4, int a5)
{
    register int t10;

    t10 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t10 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C35A1D8)->v) = 0x16;
            (((struct o4_uchar *)0x8C35A1D8)->v) = (*(signed char *)((a4 + 0x0)));
            (((struct o5_uchar *)0x8C35A1D8)->v) = ((signed char)a5 + 0x80);
            t10 = (sdHostCmdSet(0x8C35A1D8));
        }
    }
    if (t10 != 0) {
        sdSysErrTrap(0x8C29F398, t10);
    }
    return t10;
}

int sdDrvMidiSetVol(int a4, int a5)
{
    register int t10;

    t10 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t10 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C35A178)->v) = 0x5;
            (((struct o4_uchar *)0x8C35A178)->v) = (*(signed char *)((a4 + 0x0)));
            (((struct o5_uchar *)0x8C35A178)->v) = ((signed char)a5 + 0x80);
            t10 = (sdHostCmdSet(0x8C35A178));
        }
    }
    if (t10 != 0) {
        sdSysErrTrap(0x8C29F0CC, t10);
    }
    return t10;
}

int FUN_8c29ccd6(int a4, int a5, int a6, int a7)
{
    register int t3;

    ADXT_Stop(a4, a5, a6, a7);
    ADXCRS_Lock();
    t3 = ADXSTM_OpenFname(a5, (*(int *)((a4 + 0x10))));
    *(unsigned int *)((a4 + 0x8)) = t3;
    if (t3 == 0) {
        ADXCRS_Unlock();
        FUN_8c299c96(0x0, 0x0, 0x0, 0x0, 0x8C2A8D98, a5);
    } else {
        adxt_start_stm(a4);
        (((struct o98_uchar *)(a4))->v) = 0x0;
    }
    return ADXCRS_Unlock();
}

float _in_ceils(float f4)
{
    int stk[2];
    register int t0;
    register float u6;
    register float u18;
    register float u12;

    (((struct o4_float *)(((int)stk + 0)))->v) = f4;
    *(float *)(((int)stk + 0)) = f4;
    t0 = *(int *)(((int)stk + 0));
    if ((int)(t0 & 0x7F800000) < (int)0x4B000000) {
        *(float *)(((int)stk + 0)) = (float)(int)f4;
    }
    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) | (t0 & 0x80000000));
    u6 = *(float *)(((int)stk + 0));
    u18 = u6;
    if ((0x80000000 & (*(int *)(((((int)stk + 0) + 0x4) + 0x0)))) == 0) {
        u12 = u6;
        if ((*(float *)(((int)stk + 4))) != u6) {
            u12 = ((*(float *)0x8C102D34) + u6);
        }
        u18 = u12;
    }
    return u18;
}

float _in_floors(float f4)
{
    int stk[2];
    register int t0;
    register float u6;
    register float u18;
    register float u12;

    (((struct o4_float *)(((int)stk + 0)))->v) = f4;
    *(float *)(((int)stk + 0)) = f4;
    t0 = *(int *)(((int)stk + 0));
    if ((int)(t0 & 0x7F800000) < (int)0x4B000000) {
        *(float *)(((int)stk + 0)) = (float)(int)f4;
    }
    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) | (t0 & 0x80000000));
    u6 = *(float *)(((int)stk + 0));
    u18 = u6;
    if ((0x80000000 & (*(int *)(((((int)stk + 0) + 0x4) + 0x0)))) != 0) {
        u12 = u6;
        if ((*(float *)(((int)stk + 4))) != u6) {
            u12 = ((*(float *)0x8C102D64) + u6);
        }
        u18 = u12;
    }
    return u18;
}

int FUN_8c026e90(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x22C);
    t1 = t0;
    if (t0 == 0) {
        t0 = _jtActionGet(0x6);
        t1 = (FUN_8c026c18());
    }
    if (a5 == 0) {
        t0 = (FUN_8c27a488((t1 + 0x70), a4, 0x10));
    } else {
        t0 = (FUN_8c27a488((t1 + 0x80), a4, 0x10));
    }
    return t0;
}

int FUN_8c026e2c(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x22C);
    t1 = t0;
    if (t0 == 0) {
        t0 = _jtActionGet(0x6);
        t1 = (FUN_8c026c18());
    }
    if (a5 == 0) {
        t0 = (FUN_8c27a488(a4, (t1 + 0x70), 0x10));
    } else {
        t0 = (FUN_8c27a488(a4, (t1 + 0x80), 0x10));
    }
    return t0;
}

int FUN_8c030dac(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t5;

    t0 = _jtActionGet(0x8A4);
    t1 = t0;
    if (t0 != 0) {
        t2 = (((struct o6E8_int *)(a4))->v);
        t1 = 0x6E8;
        if (t2 != 0) {
            t4 = *(int *)((t2 + (a5 << 2)));
            t2 = (a5 << 2);
            if (t4 != 0) {
                t5 = *(int *)(((t0 + 0x6C) + (a5 << 2)));
                t2 = t5;
                if (t5 == 0) {
                    *(unsigned int *)(((t0 + 0x6C) + (a5 << 2))) = (FUN_8c089c10(t0, t4));
                    t2 = (a5 << 2);
                }
            }
            t1 = t2;
        }
    }
    return t1;
}

int FUN_8c0390f4(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t5;

    t0 = _jtActionGet(0x8A4);
    t1 = t0;
    if (t0 != 0) {
        t2 = (((struct o6E8_int *)(a4))->v);
        t1 = 0x6E8;
        if (t2 != 0) {
            t4 = *(int *)((t2 + (a5 << 2)));
            t2 = (a5 << 2);
            if (t4 != 0) {
                t5 = *(int *)(((t0 + 0x6C) + (a5 << 2)));
                t2 = t5;
                if (t5 == 0) {
                    *(unsigned int *)(((t0 + 0x6C) + (a5 << 2))) = (FUN_8c089c10(t0, t4));
                    t2 = (a5 << 2);
                }
            }
            t1 = t2;
        }
    }
    return t1;
}

int FUN_8c048c08(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t5;

    t0 = _jtActionGet(0x8A4);
    t1 = t0;
    if (t0 != 0) {
        t2 = (((struct o6E8_int *)(a4))->v);
        t1 = 0x6E8;
        if (t2 != 0) {
            t4 = *(int *)((t2 + (a5 << 2)));
            t2 = (a5 << 2);
            if (t4 != 0) {
                t5 = *(int *)(((t0 + 0x6C) + (a5 << 2)));
                t2 = t5;
                if (t5 == 0) {
                    *(unsigned int *)(((t0 + 0x6C) + (a5 << 2))) = (FUN_8c089c10(t0, t4));
                    t2 = (a5 << 2);
                }
            }
            t1 = t2;
        }
    }
    return t1;
}

int FUN_8c069a48(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(int *)0x8C2C7020;
    if (t0 != 0) {
        t1 = 0x8C2C7020;
        t2 = a4;
        t3 = t0;
        for (;;) {
            t0 = *(int *)((t3 + 0x0));
            if (t0 == 0) {
                break;
            }
            t1 = (*(int *)((t3 + 0x4)));
            t4 = t2;
            if ((t1 == 0) && (t0 != 0)) {
                t1 = (*(int *)((t0 + 0x0)));
                t4 = t2;
                if (t1 == 12) {
                    t1 = (*(int *)(((t0 + 0x4) + 0xC)));
                    t4 = t2;
                    if (t1 != 0) {
                        t1 = (*(int *)(((t0 + 0x4) + 0x8)));
                        if (t1 == 1) {
                            t1 = 0x1;
                            *(unsigned int *)((t3 + 0x4)) = t1;
                            t2 = a4;
                            t1 = 0x8C069AA0;
                            *(volatile int *)((t3 + 0xC));
                            t1 = (thunk_FUN_8c059d28_8c069aa0());
                        } else {
                            t0 = t2;
                        }
                        t4 = t0;
                    }
                }
            }
            t3 = (t3 + 0x10);
            t2 = t4;
        }
        t0 = t1;
    } else {
        t0 = 0x8C2C7020;
    }
    return t0;
}

int FUN_8c084104(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o84_int *)(a4))->v);
    if (t0 != 10) {
        if (t0 != 13) {
            if (t0 != 16) {
                return t0;
            }
            return t0;
        }
        t0 = (((struct oD0_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v);
        if ((t0 & 0x80) == 0) {
            (((struct o84_uint *)(a4))->v) = 0x10;
            return 0x84;
        }
        return (t0 & 0x80);
    }
    t0 = (((struct oA8_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = t0;
    if ((unsigned int)t0 > (unsigned int)0x3) {
        (((struct o84_uint *)(a4))->v) = 0xD;
        t1 = 0x84;
    }
    return t1;
}

int FUN_8c0b1f78(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o0_int *)0x8C2CBA5C)->v);
    t1 = t0;
    if (t0 != 0) {
        if ((int)0x8 > (int)0x0) {
            t0 = 0x0;
            t2 = 0x0;
            for (;;) {
                (((struct o1C_uint *)0x8C2CBA5C)->v) = (sdShotStop((*(int *)((t0 + 0x8C2CE928)))));
                t2 = (t2 + 0x1);
                (((struct o1C_uint *)0x8C2CBA5C)->v) = (sdShotClosePort((*(int *)((t0 + 0x8C2CE928)))));
                t0 = (t0 + 0x8);
                if ((int)0x8 <= (int)t2) {
                    break;
                }
            }
        }
        (((struct o0_uint *)0x8C2CBA5C)->v) = 0x0;
        t1 = 0x0;
    }
    return t1;
}

int FUN_8c0b1fdc(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o0_int *)0x8C2CBA60)->v);
    t1 = t0;
    if (t0 != 0) {
        if ((int)0x8 > (int)0x0) {
            t0 = 0x0;
            t2 = 0x0;
            for (;;) {
                (((struct o18_uint *)0x8C2CBA60)->v) = (sdMidiStop((*(int *)((t0 + 0x8C2CE8E8)))));
                t2 = (t2 + 0x1);
                (((struct o18_uint *)0x8C2CBA60)->v) = (sdMidiClosePort((*(int *)((t0 + 0x8C2CE8E8)))));
                t0 = (t0 + 0x8);
                if ((int)0x8 <= (int)t2) {
                    break;
                }
            }
        }
        (((struct o0_uint *)0x8C2CBA60)->v) = 0x0;
        t1 = 0x0;
    }
    return t1;
}

int FUN_8c0c5748(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    if ((unsigned int)(*(int *)0x8C2E5498) >= (unsigned int)0xA) {
        for (;;) {
        }
    }
    t0 = 0xA;
    if (a4 != 0) {
        if (a5 != 0) {
            *(unsigned int *)((a5 + 0x0)) = 0x0;
        }
        t1 = *(int *)0x8C2E5498;
        t2 = *(int *)((a4 + 0x4));
        *(unsigned int *)((((((t1 << 1) + t1) << 2) + 0x8C2E54EC) + 0x0)) = (*(int *)((a4 + 0x0)));
        *(unsigned int *)((((((t1 << 1) + t1) << 2) + 0x8C2E54EC) + 0x4)) = t2;
        *(unsigned int *)((((((t1 << 1) + t1) << 2) + 0x8C2E54EC) + 0x8)) = (*(int *)((a4 + 0x8)));
        *(unsigned int *)(((t1 << 2) + 0x8C2E549C)) = a5;
        *(unsigned int *)(((t1 << 2) + 0x8C2E54C4)) = 0x0;
        t1 = *(int *)0x8C2E5498;
        *(unsigned int *)0x8C2E5498 = (t1 + 0x1);
        t0 = (t1 + 0x1);
    }
    return t0;
}

int FUN_8c0c57a8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    if ((unsigned int)(*(int *)0x8C2E5498) >= (unsigned int)0xA) {
        for (;;) {
        }
    }
    t0 = 0xA;
    if (a4 != 0) {
        if (a5 != 0) {
            *(unsigned int *)((a5 + 0x0)) = 0x0;
        }
        t1 = *(int *)0x8C2E5498;
        t2 = *(int *)((a4 + 0x4));
        *(unsigned int *)((((((t1 << 1) + t1) << 2) + 0x8C2E54EC) + 0x0)) = (*(int *)((a4 + 0x0)));
        *(unsigned int *)((((((t1 << 1) + t1) << 2) + 0x8C2E54EC) + 0x4)) = t2;
        *(unsigned int *)((((((t1 << 1) + t1) << 2) + 0x8C2E54EC) + 0x8)) = (*(int *)((a4 + 0x8)));
        *(unsigned int *)(((t1 << 2) + 0x8C2E549C)) = a5;
        *(unsigned int *)(((t1 << 2) + 0x8C2E54C4)) = 0x1;
        t1 = *(int *)0x8C2E5498;
        *(unsigned int *)0x8C2E5498 = (t1 + 0x1);
        t0 = (t1 + 0x1);
    }
    return t0;
}

int FUN_8c0c5f18(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if (a4 != 0) {
        t0 = *(int *)((a4 + 0x4));
        t1 = *(int *)((a4 + 0x0));
        njReleaseTexture(a4);
        if ((unsigned int)t0 > (unsigned int)0x0) {
            t2 = 0x0;
            t3 = 0x0;
            for (;;) {
                syFree((*(int *)((t1 + t2))));
                t3 = (t3 + 0x1);
                t2 = (t2 + 0xC);
                if ((unsigned int)t0 <= (unsigned int)t3) {
                    break;
                }
            }
        }
        syFree(t1);
        t0 = (syFree(a4));
    }
    return t0;
}

int FUN_8c0c7e94(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if (a4 != 0) {
        t0 = a5;
        t1 = a6;
        t2 = a4;
        for (;;) {
            t4 = *(int *)((a5 + 0x0));
            t5 = *(int *)((t4 + 0x0));
            if (t5 != 0) {
                *(unsigned int *)((t4 + 0x0)) = (t5 + a6);
            }
            t4 = *(int *)((a5 + 0x0));
            t5 = *(int *)((t4 + 0x4));
            if (t5 != 0) {
                *(unsigned int *)((t4 + 0x4)) = (t5 + a6);
            }
            t4 = *(int *)((a5 + 0x0));
            *(unsigned int *)((a5 + 0x0)) = (t4 + 0x10);
            t5 = *(int *)((t2 + 0x2C));
            t3 = (t4 + 0x10);
            if (t5 != 0) {
                t1 = a6;
                t0 = a5;
                t3 = (((int (*)(int, int, int))(FUN_8c0c7e94))(t5, t0, t1));
            } else {
                t4 = t0;
                t5 = t1;
            }
            t2 = (*(int *)((t2 + 0x30)));
            t0 = t4;
            t1 = t5;
            if (t2 == 0) {
                break;
            }
        }
        t0 = t3;
    }
    return t0;
}

int ntInfExit(void)
{
    register int t10;

    if (((((struct o0_int *)0x8C1CFB58)->v)) != 0) {
        fmMngFinish();
        if ((((((struct o8_int *)0x8C1CFB58)->v)) & 1) == 0) {
            free(((((struct o0_int *)0x8C1CFB58)->v)));
        }
        (((struct o0_uint *)0x8C1CFB58)->v) = 0x0;
    }
    t10 = (((struct o4_int *)0x8C1CFB58)->v);
    if (t10 != 0) {
        if ((((((struct o8_int *)0x8C1CFB58)->v)) & 2) == 0) {
            free(t10);
        }
        (((struct o4_uint *)0x8C1CFB58)->v) = 0x0;
    }
    (((struct o8_uint *)0x8C1CFB58)->v) = 0x0;
    return 0x0;
}

int FUN_8c0cc970(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    if ((int)a4 >= 0) {
        t0 = 0x17;
        if ((int)a4 >= (int)0x17) {
        } else {
            t1 = FUN_8c0cd3a8(a4);
            if (t1 != 0) {
                t1 = FUN_8c04231c();
                t2 = t1;
                if (t1 == 0) {
                    t1 = FUN_8c04fba8();
                    _jtActionGet(t1);
                    FUN_8c06f830();
                    *(unsigned char *)((a4 + 0x8C2FCAC0)) = 0x1;
                    *(unsigned char *)((a4 + 0x8C2FCAD7)) = 0x1;
                    t2 = 0x8C2FCAD7;
                }
                t1 = t2;
            } else {
                t2 = FUN_8c04fba8();
                _jtActionGet(t2);
                FUN_8c06f830();
                *(unsigned char *)((a4 + 0x8C2FCAC0)) = 0x1;
                *(unsigned char *)((a4 + 0x8C2FCAD7)) = 0x1;
                t1 = 0x8C2FCAD7;
            }
            t0 = t1;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0e5640(int a4, float f4, float f5)
{
    register int t1;

    if ((*(int *)0x8C2FE7F0) == 0) {
        t1 = _jtActionGet(0x8BE);
        *(unsigned int *)0x8C2FE7F0 = (_SetMessageAction(t1));
    }
    FUN_8c02cf54((*(int *)0x8C2FE7F0), f4, f5, -0.200000003f);
    return (FUN_8c02cf78((*(int *)0x8C2FE7F0), a4));
}

int FUN_8c0ea1dc(int a4, int a5, int a6)
{
    register int t1;
    register int t2;

    t1 = (jtStageGetStageObjectID(0x69D, 0x79C));
    t2 = _jtActionSetInit(a4, 0x8C0EA3B0, 0x8C0EA7A8, 0x8C0EA258, 0x8C0EA348, 0xC4, t1, a6, 0x20);
    (((struct oAC_uint *)(t2))->v) = (FUN_8c0c54c0(a5));
    return 0xAC;
}

int FUN_8c0f5b68(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t5;

    t0 = _jtActionGet(0x8A4);
    t1 = t0;
    if (t0 != 0) {
        t2 = (((struct o6E8_int *)(a4))->v);
        t1 = 0x6E8;
        if (t2 != 0) {
            t4 = *(int *)((t2 + (a5 << 2)));
            t2 = (a5 << 2);
            if (t4 != 0) {
                t5 = *(int *)(((t0 + 0x6C) + (a5 << 2)));
                t2 = t5;
                if (t5 == 0) {
                    *(unsigned int *)(((t0 + 0x6C) + (a5 << 2))) = (FUN_8c089c10(t0, t4));
                    t2 = (a5 << 2);
                }
            }
            t1 = t2;
        }
    }
    return t1;
}

int FUN_8c0f6a00(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t5;

    t0 = _jtActionGet(0x8A4);
    t1 = t0;
    if (t0 != 0) {
        t2 = (((struct o6E8_int *)(a4))->v);
        t1 = 0x6E8;
        if (t2 != 0) {
            t4 = *(int *)((t2 + (a5 << 2)));
            t2 = (a5 << 2);
            if (t4 != 0) {
                t5 = *(int *)(((t0 + 0x6C) + (a5 << 2)));
                t2 = t5;
                if (t5 == 0) {
                    *(unsigned int *)(((t0 + 0x6C) + (a5 << 2))) = (FUN_8c089c10(t0, t4));
                    t2 = (a5 << 2);
                }
            }
            t1 = t2;
        }
    }
    return t1;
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

int fmMngNum2Bit(int a4, int a5, int a6)
{
    register int t1;
    register int t3;
    register int t4;
    register int t5;
    register int t0;

    t1 = (((a6 << 2) << 2) << 2);
    t3 = a4;
    t4 = a5;
    t5 = a6;
    for (;;) {
        if ((int)t1 <= 0) {
            break;
        }
        if ((int)t3 >= (int)0x8) {
            *(unsigned char *)((t4 + 0x0)) = 0x0;
            t4 = (t4 + 0x1);
            t3 = (t3 - 8);
        } else {
            if ((int)t3 > 0) {
                t0 = 0x8;
                for (;;) {
                    t5 = (t5 << 1);
                    if ((int)t3 > 0) {
                        t3 = (t3 - 1);
                    } else {
                        t5 = (t5 | (0x1));
                    }
                    t0 = (t0 - 0x1);
                    if (t0 == 0) {
                        break;
                    }
                }
                *(unsigned char *)((t4 + 0x0)) = t5;
            } else {
                *(unsigned char *)((t4 + 0x0)) = 0xFFFFFFFF;
            }
            t4 = (t4 + 0x1);
        }
        t1 = (t1 - 1);
    }
    return 0x0;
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

int syCfgGetSoundMode(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    if (a4 != 0) {
        *(unsigned int *)((a4 + 0x0)) = 0x0;
        t0 = *(int *)0x8C2AF3F8;
        if (t0 != 0) {
            t1 = syBtCfgSet(0x0, t0, a6);
            if (t1 != -1) {
                t0 = *(signed char *)0x8C00007E;
                if ((signed char)t0 == 0) {
                    *(unsigned int *)((a4 + 0x0)) = 0x0;
                    return 0x0;
                }
                if ((signed char)t0 == 1) {
                    *(unsigned int *)((a4 + 0x0)) = 0x1;
                    return 0x0;
                }
                return 0xFFFFFFFF;
            }
            return 0xFFFFFFFF;
        }
        return 0xFFFFFFFF;
    }
    return 0xFFFFFFFF;
}

int search_fat_used(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t7;

    t0 = 0x0;
    for (;;) {
        if ((int)t0 >= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x30)))) {
            return 0xFFFFFFFF;
        }
        t7 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x24))), (t0 << 1), a6, a7);
        if (((unsigned short)t7 != 0xFFFC) && ((unsigned short)t7 != 0xFFFF)) {
            break;
        }
        t0 = (t0 + 0x1);
    }
    return t0;
}

int sdHostCmdServer(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    int t3;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = (((struct o0_int *)0x8C2AFD50)->v);
    if ((t1 != 0) && ((t2 = (((struct o4_int *)0x8C2AFD50)->v), t2 == 1) && (t3 = *(int *)((t1 + 0x18)), (int)t3 > 0))) {
        sdHostCmd2ndBufSend(t1, a5, a6, a7);
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    return 0x0;
}

int sdShotSetFxLev(int a4, int a5)
{
    register int t10;

    t10 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t10 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C35C778)->v) = 0x1A;
            (((struct o4_uchar *)0x8C35C778)->v) = (*(signed char *)((a4 + 0x0)));
            (((struct o5_uchar *)0x8C35C778)->v) = ((signed char)a5 + 0x80);
            t10 = (sdHostCmdSet(0x8C35C778));
        }
    }
    if (t10 != 0) {
        sdSysErrTrap(0x8C2A47B8, t10);
    }
    return t10;
}

int sdSysServer(int a4, int a5, int a6, int a7)
{
    register int t0;
    int t2;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    if ((((((struct o0_int *)0x8C2AFD50)->v)) != 0) && (t2 = (((struct o4_int *)0x8C2AFD50)->v), t2 == 1)) {
        sdHostCmdServer(a4, a5, a6, a7);
        sdMemBlkServer();
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    return 0x0;
}

int FUN_8c03027c(int a4)
{
    register int t0;
    register int t10;
    int t5;

    t0 = _jtActionGet(0x19);
    t10 = t0;
    if (t0 != 0) {
        if ((a4 != 5) && ((a4 != 7) && ((a4 != 9) && ((a4 != 11) && (a4 != 13))))) {
            (((struct o6C_uint *)(t0))->v) = a4;
            t10 = 0x6C;
        } else {
            t5 = (((struct o6C_int *)(t0))->v);
            t10 = t5;
            if ((t5 != 6) && ((t5 != 10) && (t5 != 12))) {
                t10 = t5;
                if (t5 == 14) {
                } else {
                    (((struct o6C_uint *)(t0))->v) = a4;
                    t10 = 0x6C;
                }
            }
        }
    }
    return t10;
}

int FUN_8c030f64(int a4, int a5)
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

    t1 = _jtActionGet(0x8A9);
    t2 = t1;
    if (t1 != 0) {
        t1 = (((struct o6EC_int *)(a4))->v);
        t3 = 0x6EC;
        if (t1 != 0) {
            t4 = *(int *)((t1 + (a5 << 2)));
            t5 = (a5 << 2);
            if (t4 != 0) {
                t6 = (a5 << 2);
                t7 = t1;
                t1 = t0;
                t0 = t4;
                for (;;) {
                    t4 = *(int *)((t0 + 0x0));
                    if (t4 == 0) {
                        break;
                    }
                    t1 = (*(int *)((t4 + 0x24)));
                    if (t1 != 0) {
                        t6 = 0x8C0B408C;
                        t6 = (FUN_8c0b408c(t1));
                        t6 = 0x0;
                        *(unsigned int *)((t4 + 0x24)) = t6;
                    } else {
                        t4 = t7;
                        t8 = t1;
                    }
                    t0 = (t0 + 0x4);
                    t7 = t4;
                    t1 = t8;
                }
                t5 = t6;
            }
            t3 = t5;
        }
        t2 = t3;
    }
    return t2;
}

int FUN_8c031098(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t1 = _jtActionGet(0x8A7);
    t2 = t1;
    if (t1 != 0) {
        t1 = *(int *)(((a5 << 2) + 0x8C10740C));
        t3 = 0x8C10740C;
        if (t1 != 0) {
            t4 = 0x8C10740C;
            t5 = t0;
            t0 = t1;
            for (;;) {
                t1 = *(int *)((t0 + 0x0));
                if (t1 == 0) {
                    break;
                }
                t5 = (*(int *)((t1 + 0x24)));
                if (t5 != 0) {
                    t4 = 0x8C0B408C;
                    t4 = (FUN_8c0b408c(t5));
                    t4 = 0x0;
                    *(unsigned int *)((t1 + 0x24)) = t4;
                    t4 = (*(int *)((t1 + 0x1C)));
                    t4 = (t4 & 0xFFFFFFEF);
                    *(unsigned int *)((t1 + 0x1C)) = t4;
                } else {
                    t1 = t5;
                }
                t0 = (t0 + 0x4);
                t5 = t1;
            }
            t3 = t4;
        }
        t2 = t3;
    }
    return t2;
}

int FUN_8c039244(int a4, int a5)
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

    t1 = _jtActionGet(0x8A9);
    t2 = t1;
    if (t1 != 0) {
        t1 = (((struct o6EC_int *)(a4))->v);
        t3 = 0x6EC;
        if (t1 != 0) {
            t4 = *(int *)((t1 + (a5 << 2)));
            t5 = (a5 << 2);
            if (t4 != 0) {
                t6 = (a5 << 2);
                t7 = t1;
                t1 = t0;
                t0 = t4;
                for (;;) {
                    t4 = *(int *)((t0 + 0x0));
                    if (t4 == 0) {
                        break;
                    }
                    t1 = (*(int *)((t4 + 0x24)));
                    if (t1 != 0) {
                        t6 = 0x8C0B408C;
                        t6 = (FUN_8c0b408c(t1));
                        t6 = 0x0;
                        *(unsigned int *)((t4 + 0x24)) = t6;
                    } else {
                        t4 = t7;
                        t8 = t1;
                    }
                    t0 = (t0 + 0x4);
                    t7 = t4;
                    t1 = t8;
                }
                t5 = t6;
            }
            t3 = t5;
        }
        t2 = t3;
    }
    return t2;
}

int FUN_8c046c58(int a4, int a5)
{
    int stk[5];
    register int t1;
    register int t5;

    t1 = *(int *)(((a5 + 0x3FC) + 0x4));
    *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct o3FC_int *)(a5))->v));
    *(unsigned int *)((((int)stk + 8) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 8) + 0x8)) = (*(int *)(((a5 + 0x3FC) + 0x8)));
    (((struct o4_float *)(((int)stk + 8)))->v) = (((((struct o4_float *)(((int)stk + 8)))->v)) - 100.0f);
    *(int *)((int)stk + 4) = 0x8;
    t5 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 0) = t5;
    return (FUN_8c0b6d34(((((struct o7C_int *)(a4))->v)), (a5 + 0x3FC), (((int)stk + 0) + 0x8), (a4 + 0x80), t5, 0x8));
}

int FUN_8c048dc4(int a4, int a5)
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

    t1 = _jtActionGet(0x8A9);
    t2 = t1;
    if (t1 != 0) {
        t1 = (((struct o6EC_int *)(a4))->v);
        t3 = 0x6EC;
        if (t1 != 0) {
            t4 = *(int *)((t1 + (a5 << 2)));
            t5 = (a5 << 2);
            if (t4 != 0) {
                t6 = (a5 << 2);
                t7 = t1;
                t1 = t0;
                t0 = t4;
                for (;;) {
                    t4 = *(int *)((t0 + 0x0));
                    if (t4 == 0) {
                        break;
                    }
                    t1 = (*(int *)((t4 + 0x24)));
                    if (t1 != 0) {
                        t6 = 0x8C0B408C;
                        t6 = (FUN_8c0b408c(t1));
                        t6 = 0x0;
                        *(unsigned int *)((t4 + 0x24)) = t6;
                    } else {
                        t4 = t7;
                        t8 = t1;
                    }
                    t0 = (t0 + 0x4);
                    t7 = t4;
                    t1 = t8;
                }
                t5 = t6;
            }
            t3 = t5;
        }
        t2 = t3;
    }
    return t2;
}

int FUN_8c05d5c8(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AFEA0;
    t1 = t0;
    if (t0 == 0) {
        t0 = _jtActionGetFreeID(0x1BA, 0x1D8);
        t1 = t0;
        if ((int)t0 >= 0) {
            t1 = (_jtActionSetInit(a4, 0x8C05D8E0, 0x0, 0x8C05D7B4, 0x0, 0x70, (t0), ((((((struct oAC_int *)(a4))->v)) << 16) | a5), 0x0));
        }
    }
    return t1;
}

int FUN_8c06d7e4(int a4)
{
    int t0;
    register int t1;
    register int t2;

    t1 = 0x0;
    if ((((((struct o74_int *)(a4))->v)) & 0x10) != 0) {
    } else {
        t2 = _jtActionGet(0x1E);
        t1 = 0x0;
        if (t2 == 0) {
            t2 = FUN_8c0186e4();
            t1 = 0x1;
            if (t2 == 0) {
                t2 = FUN_8c018708();
                t1 = 0x1;
                if ((t2 == 0) && (t0 = (((struct oA8_int *)(a4))->v), t0 == 0)) {
                    t1 = 0x0;
                }
            }
        }
    }
    return t1;
}

float FUN_8c0a3da4(int a4)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    t0 = (((struct oCC_int *)(a4))->v);
    t1 = (((struct o7C_int *)(t0))->v);
    u0 = (((struct o84_float *)(((((struct o6C_int *)(t0))->v))))->v);
    u1 = (((struct o8_float *)(t1))->v);
    u2 = (((struct o84_float *)(a4))->v);
    if ((u0 + u1) > u2) {
        (((struct o84_float *)(a4))->v) = (u2 + (*(float *)((t1 + 0x0))));
        u3 = (((struct o84_float *)(a4))->v);
        if (u3 > (u0 + u1)) {
            (((struct o84_float *)(a4))->v) = (u0 + u1);
            return u3;
        }
        return u3;
    }
    u3 = u1;
    if (u2 > (u0 + u1)) {
        (((struct o84_float *)(a4))->v) = (u2 - ((((struct o4_float *)(t1))->v)));
        u2 = (((struct o84_float *)(a4))->v);
        if ((u0 + u1) > u2) {
            (((struct o84_float *)(a4))->v) = (u0 + u1);
        }
        u3 = u2;
    }
    return u3;
}

int EnemyTankMotionCtrl(int a4)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;

    t0 = (((struct o100_int *)(a4))->v);
    if ((int)t0 < 0) {
        t1 = ((((struct o4_int *)0x8C1B7858)->v));
        u0 = ((float)t0 / -24576.0f);
    } else {
        t1 = ((((struct o0_int *)0x8C1B7858)->v));
        u0 = ((float)t0 / 24576.0f);
    }
    u1 = u0;
    if (u0 > 1.0f) {
        u1 = 1.0f;
    }
    t0 = (((struct o1B8_int *)(a4))->v);
    return (FUN_8c0bb80c(((((struct o190_int *)(a4))->v)), t0, 0x0, t0, (t1), 0.0f, u1));
}

int FUN_8c0a3a08(int a4)
{
    register int t0;
    register int t1;
    register float u0;

    t0 = (((struct oA8_int *)(a4))->v);
    t1 = (t0 & 0x1);
    if ((t0 & 0x1) == 0) {
        u0 = FUN_8c274194((a4 + 0x6C), (((((struct oF4_int *)(((((struct o6C_int *)(((((struct oCC_int *)(a4))->v))))->v))))->v)) + 0xB8));
        t0 = 0x8C1CA6DC;
        if ((*(float *)0x8C1CA6DC) > u0) {
            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x40000);
            (((struct o210_uint *)(a4))->v) = (FUN_8c0a0800(a4));
            t0 = 0x210;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0a58c0(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    if (((((struct o15C_float *)(a4))->v)) == 0.0f) {
        (((struct o140_uint *)(a4))->v) = (*(int *)((((((struct o130_int *)(a4))->v)) + 0x14)));
        (((struct o158_float *)(a4))->v) = 0.0f;
    }
    t0 = (((struct o140_int *)(a4))->v);
    t1 = 0x140;
    if (t0 != 0) {
        t2 = FUN_8c0be7d8(t0, (a4 + 0x158), 0x1, 1.0f);
        t0 = t2;
        if (t2 != 0) {
            (((struct o140_uint *)(a4))->v) = 0x0;
            t0 = 0x140;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0e2270(int a4, int a5, int a6, int a7, float f4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0b3e84(a4, 0x8C0E22E4, 0x8C0E22CC, 0x8C0E2384, 0x60);
    t1 = t0;
    if (t0 != 0) {
        (((struct o4C_uchar *)(t0))->v) = 0x0;
        (((struct o50_uint *)(t0))->v) = a5;
        (((struct o54_uint *)(t0))->v) = a6;
        (((struct o58_uint *)(t0))->v) = a7;
        (((struct o5C_float *)(t0))->v) = f4;
        t1 = 0x58;
    }
    return t1;
}

int FUN_8c0e7b9c(int a4)
{
    register int t1;

    t1 = (((struct o80_int *)((_jtActionGet(0x232))))->v);
    if (t1 == 1) {
        if ((*(int *)((((((struct o158_int *)(a4))->v)) + 0x14))) == -1) {
            FUN_8c0e7ef0(a4);
        } else {
            FUN_8c0e7ef0(a4);
            FUN_8c0e83b0(a4);
        }
        (((struct oB4_uint *)(a4))->v) = 0x1;
    } else {
        (((struct oB4_uint *)(a4))->v) = 0x0;
    }
    return 0xB4;
}

int FUN_8c0e9d34(void)
{
    if (((((struct o4_int *)0x8C2E65CC)->v)) == 0) {
        if (((((struct o8_int *)0x8C2E65CC)->v)) == 0) {
            if (((((struct o0_int *)0x8C2E65CC)->v)) == 0) {
                if (((((struct o20_int *)0x8C2E656C)->v)) == 0x4000) {
                    if (((((struct o24_float *)0x8C2E656C)->v)) == 0.0f) {
                        if (((((struct o28_int *)0x8C2E656C)->v)) == 0) {
                            if (((((struct o2C_int *)0x8C2E656C)->v)) == 0) {
                                if (((((struct o0_int *)0x8C2E656C)->v)) == 0) {
                                    if (((((struct o4_int *)0x8C2E656C)->v)) != 0) {
                                        return 0x1;
                                    }
                                    return 0x0;
                                }
                                return 0x1;
                            }
                            return 0x1;
                        }
                        return 0x1;
                    }
                    return 0x1;
                }
                return 0x1;
            }
            return 0x1;
        }
        return 0x1;
    }
    return 0x1;
}

float FUN_8c0f0940(int a4, int a5)
{
    register float t0;
    register int t4;

    t0 = FUN_8c274194(0x8C2EB630, a4);
    if ((*(float *)((((a5 << 2) + 0x8C2FE94C) + 0x0))) > t0) {
        *(float *)((((a5 << 2) + 0x8C2FE94C) + 0x0)) = t0;
        t4 = *(int *)((a4 + 0x4));
        *(unsigned int *)((((((a5 << 1) + a5) << 2) + 0x8C2FE980) + 0x0)) = (*(int *)((a4 + 0x0)));
        *(unsigned int *)((((((a5 << 1) + a5) << 2) + 0x8C2FE980) + 0x4)) = t4;
        *(unsigned int *)((((((a5 << 1) + a5) << 2) + 0x8C2FE980) + 0x8)) = (*(int *)((a4 + 0x8)));
        *(unsigned char *)(((a5 + 0x8C2FEA1C) + 0x0)) = ((*(signed char *)(((a5 + 0x8C2FEA1C) + 0x0))) + 0x1);
    }
    return t0;
}

int FUN_8c0f440c(void)
{
    if (((((struct o4_int *)0x8C2E65CC)->v)) == 0) {
        if (((((struct o8_int *)0x8C2E65CC)->v)) == 0) {
            if (((((struct o0_int *)0x8C2E65CC)->v)) == 0) {
                if (((((struct o20_int *)0x8C2E656C)->v)) == 0x4000) {
                    if (((((struct o24_float *)0x8C2E656C)->v)) == 0.0f) {
                        if (((((struct o28_int *)0x8C2E656C)->v)) == 0) {
                            if (((((struct o2C_int *)0x8C2E656C)->v)) == 0) {
                                if (((((struct o0_int *)0x8C2E656C)->v)) == 0) {
                                    if (((((struct o4_int *)0x8C2E656C)->v)) != 0) {
                                        return 0x1;
                                    }
                                    return 0x0;
                                }
                                return 0x1;
                            }
                            return 0x1;
                        }
                        return 0x1;
                    }
                    return 0x1;
                }
                return 0x1;
            }
            return 0x1;
        }
        return 0x1;
    }
    return 0x1;
}

int FUN_8c0f5d18(int a4, int a5)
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

    t1 = _jtActionGet(0x8A9);
    t2 = t1;
    if (t1 != 0) {
        t1 = (((struct o6EC_int *)(a4))->v);
        t3 = 0x6EC;
        if (t1 != 0) {
            t4 = *(int *)((t1 + (a5 << 2)));
            t5 = (a5 << 2);
            if (t4 != 0) {
                t6 = (a5 << 2);
                t7 = t1;
                t1 = t0;
                t0 = t4;
                for (;;) {
                    t4 = *(int *)((t0 + 0x0));
                    if (t4 == 0) {
                        break;
                    }
                    t1 = (*(int *)((t4 + 0x24)));
                    if (t1 != 0) {
                        t6 = 0x8C0B408C;
                        t6 = (FUN_8c0b408c(t1));
                        t6 = 0x0;
                        *(unsigned int *)((t4 + 0x24)) = t6;
                    } else {
                        t4 = t7;
                        t8 = t1;
                    }
                    t0 = (t0 + 0x4);
                    t7 = t4;
                    t1 = t8;
                }
                t5 = t6;
            }
            t3 = t5;
        }
        t2 = t3;
    }
    return t2;
}

int FUN_8c0f6bb0(int a4, int a5)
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

    t1 = _jtActionGet(0x8A9);
    t2 = t1;
    if (t1 != 0) {
        t1 = (((struct o6EC_int *)(a4))->v);
        t3 = 0x6EC;
        if (t1 != 0) {
            t4 = *(int *)((t1 + (a5 << 2)));
            t5 = (a5 << 2);
            if (t4 != 0) {
                t6 = (a5 << 2);
                t7 = t1;
                t1 = t0;
                t0 = t4;
                for (;;) {
                    t4 = *(int *)((t0 + 0x0));
                    if (t4 == 0) {
                        break;
                    }
                    t1 = (*(int *)((t4 + 0x24)));
                    if (t1 != 0) {
                        t6 = 0x8C0B408C;
                        t6 = (FUN_8c0b408c(t1));
                        t6 = 0x0;
                        *(unsigned int *)((t4 + 0x24)) = t6;
                    } else {
                        t4 = t7;
                        t8 = t1;
                    }
                    t0 = (t0 + 0x4);
                    t7 = t4;
                    t1 = t8;
                }
                t5 = t6;
            }
            t3 = t5;
        }
        t2 = t3;
    }
    return t2;
}

int FUN_8c10031c(int a4)
{
    register int t0;
    register int t1;

    if (a4 != 0) {
        t0 = FUN_8c04dac8();
        if (t0 != 0) {
            (((struct o80_uint *)(a4))->v) = 0x0;
        }
        t0 = FUN_8c03dce0(0x0);
        if (t0 != 0) {
            (((struct o80_uint *)(a4))->v) = 0x0;
            (((struct o88_uint *)(a4))->v) = 0x0;
        }
        t0 = FUN_8c03dce0(0x1);
        t1 = t0;
        if (t0 != 0) {
            (((struct o80_uint *)(a4))->v) = 0x0;
            (((struct o88_uint *)(a4))->v) = 0x0;
            (((struct o90_uint *)(a4))->v) = 0x0;
            t1 = 0x90;
        }
        t0 = t1;
    }
    return t0;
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

int gdFsStrncmpi(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = 0x1;
    if ((int)a6 > 0) {
        t1 = a5;
        t2 = a4;
        t3 = a6;
        for (;;) {
            if ((*(signed char *)((t2 + 0x0))) != 0) {
                t4 = *(signed char *)((t2 + 0x0));
                t2 = (t2 + 0x1);
                t5 = (FUN_8c286654(t4));
                t4 = (signed char)t5;
                t6 = *(signed char *)((t1 + 0x0));
                t1 = (t1 + 0x1);
                t5 = (FUN_8c286654(t6));
                t5 = (signed char)t5;
                if (t4 == t5) {
                    t3 = (t3 - 1);
                    if ((int)t3 <= 0) {
                        t5 = 0x1;
                        return t5;
                    }
                    continue;
                }
                t5 = 0x0;
                return t5;
            }
            break;
        }
        t2 = 0x1;
        if ((*(signed char *)((t1 + 0x0))) != 0) {
            t2 = 0x0;
        }
        t0 = t2;
    }
    return t0;
}

int buDeleteFile(int a4, int a5)
{
    register int t0;
    register int t4;

    t0 = vmsfs_c_getstate(a4);
    t4 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0x7);
        vmsfs_c_setparam(a4, a4, a5, 0x0, 0x0, 0x0, 0x0);
        vmsfs_c_setfname(a4, a5, a5);
        t4 = 0x0;
    }
    return t4;
}

int adxf_CloseSjStm(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    if ((*(int *)((a4 + 0x4))) != 0) {
        t0 = ADXSTM_Close((*(int *)((a4 + 0x4))), a5, a6, a7);
        *(unsigned int *)((a4 + 0x4)) = 0x0;
        t1 = t0;
    }
    t0 = t1;
    if ((*(int *)((a4 + 0x8))) != 0) {
        t1 = *(signed char *)((a4 + 0x2));
        t0 = t1;
        if (t1 == 0) {
            if ((*(int *)0x8C3478D0) == 1) {
                *(volatile int *)((a4 + 0x2C));
                *(volatile int *)((a4 + 0x28));
                FUN_8c299dca();
            }
            t1 = *(int *)((a4 + 0x8));
            t0 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0xC)))))(t1, a5, a6, a7);
            *(unsigned int *)((a4 + 0x8)) = 0x0;
        }
    }
    return t0;
}

int FUN_8c29de88(void)
{
    int stk[7];
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t8;
    register int t9;

    FUN_8c297550(((int)stk + 0));
    t1 = 0x8C34DF78;
    t2 = 0x8C34DF78;
    t3 = 0x8C34DF78;
    t4 = 0x8C34DF78;
    for (;;) {
        if ((*(signed char *)((t4 + 0x0))) == 1) {
            t1 = t3;
            lsc_ExecHndl(t1, t2, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
        } else {
            t8 = t1;
            t9 = t2;
        }
        t4 = (t4 + 0x2F4);
        t1 = t8;
        t2 = t9;
        t3 = (t3 + 0x2F4);
        if ((unsigned int)t4 >= (unsigned int)0x8C34F718) {
            break;
        }
    }
    return (FUN_8c297568(((int)stk + 0)));
}

int FUN_8c031c54(float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t2;
    register int t3;
    register int t4;
    int t5;

    FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
    if ((int)0xA > (int)0x0) {
        t2 = 0x0;
        t3 = 0x0;
        for (;;) {
            t4 = *(int *)((t2 + 0x8C176FE0));
            if ((t4 != 0) && (t5 = *(int *)((t2 + 0x8C2C4FA4)), t5 == 0)) {
                *(unsigned int *)((t2 + 0x8C2C4FA4)) = ((jtColiMoveGroundMalloc(t4)));
            }
            t3 = (t3 + 0x1);
            t2 = (t2 + 0x4);
            if ((int)0xA <= (int)t3) {
                break;
            }
        }
    }
    return (FUN_8c27a8a0());
}

int FUN_8c03c610(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = _jtActionGet(0x8A3);
    t1 = t0;
    if (t0 != 0) {
        t2 = *(int *)(((t0 + 0x6C) + (a5 << 2)));
        t1 = (a5 << 2);
        if (t2 != 0) {
            FUN_8c0b408c(t2);
            *(unsigned int *)(((t0 + 0x6C) + (a5 << 2))) = 0x0;
            t0 = *(int *)0x8C2C5540;
            t2 = (a5 << 2);
            if (t0 != 0) {
                t2 = (FUN_8c0de448((*(int *)((t0 + (a5 << 2))))));
            }
            t1 = t2;
        }
    }
    return t1;
}

int FUN_8c04394c(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = (((struct o74_int *)(a4))->v);
    t1 = (t0 & 0x10);
    if ((t0 & 0x10) == 0) {
        t0 = _jtActionGetFreeID(0x127, 0x1B9);
        t1 = t0;
        if ((int)t0 >= 0) {
            t1 = (_jtActionSetInit(a4, 0x8C04671C, 0x8C0468AC, 0x8C0466C0, 0x8C0468EC, 0xA8, (t0), a5, 0x0));
        }
    }
    return t1;
}

int FUN_8c05a638(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    (((struct o0_uint *)0x8C2C6F40)->v) = a5;
    t0 = FUN_8c04243c();
    (((struct o4_float *)0x8C2C6F40)->v) = (*(float *)((t0 + 0x0)));
    (((struct o8_float *)0x8C2C6F40)->v) = ((((struct o4_float *)(t0))->v));
    (((struct oC_float *)0x8C2C6F40)->v) = ((((struct o8_float *)(t0))->v));
    t1 = (t0 + 0x8);
    if (a5 != 0) {
        t2 = (t0 + 0x8);
        t0 = a5;
        for (;;) {
            t3 = *(int *)((t0 + 0x0));
            if (t3 == 0) {
                break;
            }
            t2 = 0x8C0C37B4;
            t2 = (FUN_8c0c37b4(t3));
            t2 = (*(int *)((t0 + 0x4)));
            *(unsigned int *)((t0 + 0x8)) = t2;
            t0 = (t0 + 0x14);
        }
        t1 = t2;
    }
    return t1;
}

float FUN_8c07aac8(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[3];
    register float u7;

    FUN_8c105520((a4 + 0x8C), ((int)stk + 0), f4, f5, f6, f7, f8, f9, f10, f11);
    (((struct o80_float *)(a4))->v) = ((((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))) * ((((struct o98_float *)(a4))->v)))) + ((((struct o80_float *)(a4))->v)));
    u7 = (((struct o88_float *)(a4))->v);
    (((struct o88_float *)(a4))->v) = (((((((struct o8_float *)(((int)stk + 0)))->v)) * ((((struct o98_float *)(a4))->v)))) + u7);
    return u7;
}

int FUN_8c098e2c(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o6C_int *)(a4))->v);
    if (((((struct o84_float *)(t0))->v)) != 0.0f) {
        t1 = (((struct oD4_int *)(a4))->v);
        if (t1 != 0) {
            t2 = *(int *)((t1 + 0xC));
            t1 = *(int *)((t2 + 0x4));
            (((struct oB4_uint *)(a4))->v) = (*(int *)((t2 + 0x0)));
            *(unsigned int *)(((a4 + 0xB4) + 0x4)) = t1;
            *(unsigned int *)(((a4 + 0xB4) + 0x8)) = (*(int *)((t2 + 0x8)));
            t1 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) & 0xFFFFFF7F);
            return 0xD0;
        }
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x80);
        return 0xD0;
    }
    return (t0 + 0x84);
}

int FUN_8c0965a0(int a4, int a5, int a6)
{
    register int t6;

    t6 = a5;
    if ((a5 != 10) && ((a5 != 11) && ((a5 != 12) && (a5 != 13)))) {
    } else {
        if ((a6 & 0x10000) != 0) {
            FUN_8c05e2d4(0x0);
            t6 = (FUN_8c05e20c(a4, 0x1));
        } else {
            FUN_8c05e2d4(0x1);
            t6 = (FUN_8c05e20c(a4, 0x0));
        }
    }
    return t6;
}

int _jtActionGetFreeID(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((int)a5 >= (int)a4) {
        t0 = a4;
        t1 = (a4 << 2);
        for (;;) {
            if ((*(int *)((t1 + 0x8C2E8E14))) == 0) {
                if ((*(int *)((t1 + 0x8C2E65FC))) == 0) {
                    break;
                }
                t0 = (t0 + 0x1);
                t1 = (t1 + 0x4);
                if ((int)a5 < (int)t0) {
                    if ((int)a5 >= (int)a4) {
                        t2 = (a4 << 2);
                        t3 = a4;
                        for (;;) {
                            if ((*(int *)((t2 + 0x8C2E8E14))) == 0) {
                                break;
                            }
                            t3 = (t3 + 0x1);
                            t2 = (t2 + 0x4);
                            if ((int)a5 < (int)t3) {
                                return 0xFFFFFFFF;
                            }
                        }
                        return t3;
                    }
                    return 0xFFFFFFFF;
                }
                continue;
            }
            t0 = (t0 + 0x1);
            t1 = (t1 + 0x4);
            if ((int)a5 < (int)t0) {
                if ((int)a5 >= (int)a4) {
                    t2 = (a4 << 2);
                    t3 = a4;
                    for (;;) {
                        if ((*(int *)((t2 + 0x8C2E8E14))) == 0) {
                            break;
                        }
                        t3 = (t3 + 0x1);
                        t2 = (t2 + 0x4);
                        if ((int)a5 < (int)t3) {
                            return 0xFFFFFFFF;
                        }
                    }
                    return t3;
                }
                return 0xFFFFFFFF;
            }
        }
        return t0;
    }
    if ((int)a5 >= (int)a4) {
        t0 = (a4 << 2);
        t1 = a4;
        for (;;) {
            if ((*(int *)((t0 + 0x8C2E8E14))) == 0) {
                break;
            }
            t1 = (t1 + 0x1);
            t0 = (t0 + 0x4);
            if ((int)a5 < (int)t1) {
                return 0xFFFFFFFF;
            }
        }
        return t1;
    }
    return 0xFFFFFFFF;
}

int FUN_8c0cd3c4(int a4, int a5)
{
    (((struct o114_uint *)(a4))->v) = (FUN_8c0c88c4(((((struct o11C_int *)(a4))->v)), ((((struct o120_int *)(a4))->v))));
    (((struct o10C_uint *)(a4))->v) = (FUN_8c0c8680(((((struct o11C_int *)(a4))->v)), ((((struct o120_int *)(a4))->v))));
    *(volatile int *)((a4 + 0x11C));
    (((struct o110_uint *)(a4))->v) = (*(int *)(((FUN_8c0c86f0()) + (a5 << 2))));
    return 0x110;
}
