/* Straight-line functions with calls and guards (batch gen_h): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o168_int { char p[0x168]; int v; };
struct o178_int { char p[0x178]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18C_int { char p[0x18C]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o270_int { char p[0x270]; int v; };
struct o274_int { char p[0x274]; int v; };
struct o274_uint { char p[0x274]; unsigned int v; };
struct o278_int { char p[0x278]; int v; };
struct o27C_uint { char p[0x27C]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o294_int { char p[0x294]; int v; };
struct o29C_int { char p[0x29C]; int v; };
struct o2B4_int { char p[0x2B4]; int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2D0_uint { char p[0x2D0]; unsigned int v; };
struct o2E8_uint { char p[0x2E8]; unsigned int v; };
struct o30C_uint { char p[0x30C]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o368_int { char p[0x368]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4C8_int { char p[0x4C8]; int v; };
struct o4CC_int { char p[0x4CC]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o600_int { char p[0x600]; int v; };
struct o60C_int { char p[0x60C]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_short { char p[0x6C]; short v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6EC_int { char p[0x6EC]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uchar { char p[0x7C]; unsigned char v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o7C_ushort { char p[0x7C]; unsigned short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o840_int { char p[0x840]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_int { char p[0x90]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC4_int { char p[0xC4]; int v; };
int ADXCRS_Lock(void);
int ADXCRS_Unlock(void);
int ADXF_Finish(int, int, int);
int ADXSTM_Tell(int);
int ADXT_GetTime(int, int, int, int);
int ADXT_IsIbufSafety(int);
int EnemyLibCalcAngle(int, int, int, float);
int FUN_8c013b38(int, int);
int FUN_8c013c98(int, int);
int FUN_8c018678(void);
int FUN_8c0186c0(void);
int FUN_8c01aee4(int, int);
int FUN_8c027528(int, int, int);
int FUN_8c0278b4(int);
int FUN_8c02cf54(int, float, float, float);
int FUN_8c02d5bc(int);
int FUN_8c02d698(int);
int FUN_8c0302cc(void);
int FUN_8c030dac(int, int);
int FUN_8c030e0c(int, int);
int FUN_8c030e54(int, int);
int FUN_8c030f64(int, int);
int FUN_8c030ff0(int, int);
int FUN_8c031098(int, int);
int FUN_8c035d08(int, int, int);
int FUN_8c035da8(int, int, int, int);
int FUN_8c039154(int, int);
int FUN_8c039244(int, int);
int FUN_8c039418(int, int);
int FUN_8c039490(int, int);
int FUN_8c04227c(int);
int FUN_8c0423cc(void);
int FUN_8c0423dc(void);
int FUN_8c048c08(int, int);
int FUN_8c048c68(int, int);
int FUN_8c048cb0(int, int);
int FUN_8c048dc4(int, int);
int FUN_8c048e50(int, int);
int FUN_8c049280(int, int);
int FUN_8c049314(int, int);
int FUN_8c049420(int, int);
int FUN_8c04dd74(int, int);
int FUN_8c0530c0(int, int);
int FUN_8c0554bc(int, int, int, float);
int FUN_8c055a14(int, int, int, float);
int FUN_8c059af8(int);
int FUN_8c059bd0(int);
int FUN_8c05d238(int);
int FUN_8c05d4f4(int, int);
int FUN_8c05d5c8(int, int);
int FUN_8c05e2d4(int);
int FUN_8c06db1c(int, int);
int FUN_8c08ba08(int, int, int);
int FUN_8c09b4cc(void);
int FUN_8c0a07e0(void);
int FUN_8c0b1afc(void);
int FUN_8c0b2238(void);
int FUN_8c0b2ebc(void);
int FUN_8c0b304c(int, int);
int FUN_8c0b3c74(void);
int FUN_8c0b408c(int);
int FUN_8c0b40ec(int);
int FUN_8c0b4228(int);
int FUN_8c0b77cc(int, int, int, int, int, float);
int FUN_8c0b8ce8(int, int, int, int);
int FUN_8c0c1578(int, int);
int FUN_8c0c2724(int);
int FUN_8c0c7c90(int, int, int);
int FUN_8c0c7d14(int, int, int);
int FUN_8c0d7748(int, int, int);
int FUN_8c0d77b8(int, int);
int FUN_8c0db39c(int, int);
int FUN_8c0db784(int, int);
int FUN_8c0f6e94(int, int);
int FUN_8c0fdd20(int, int, int, int);
int FUN_8c1046f0(int, int, int);
int FUN_8c104724(int, int, int);
int FUN_8c104d84(int, int, float);
int FUN_8c104e10(int, int, float);
int FUN_8c104e98(int, int, float);
float FUN_8c104fac(float);
int FUN_8c233068(int, int);
int FUN_8c272fa0(int, int, int, int);
int FUN_8c27313a(void);
int FUN_8c27a488(int, int, int);
int FUN_8c27aa44(int);
int FUN_8c27af34(int);
int FUN_8c27b694(int, int, int, int);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int, float, float, float, float, float, float, float, float);
int FUN_8c2805c4(int, int, int);
int FUN_8c284544(void);
int FUN_8c299c96(int, ...);
int FUN_8c299cec(int, int, int, int);
int FUN_8c29b816(int);
int FUN_8c29c522(int);
int FUN_8c29da56(int, int, int, int);
int FUN_8c29da92(int);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_st_ext(float (*)[4]);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int adxf_ExecOne(int);
int asmEnemyLibAngleSupple(int, int, int);
int buFbrWakeupFiber(int, int);
int ccitt_updcrc(int, int, int);
int gdFsGetDirInfo(int, int);
int jtArcTan(float, float);
int kmiCopyToFrameBuffer(int, int, int);
int kmiFBfree(int);
int kmiReadRegister(int);
int kmiRegisterCallback(int, int, int, int, int, int);
int kmiWriteRegister(int, int);
int kmtex_GetTextureLevel(int, int);
int kmyConvertAddress32to64(int);
int memset(int, int, int);
int mwRnaErrCallFunc(int, ...);
int njExitTexture(void);
int njSetBackColor(int, int, int);
int njSetTexture(int);
int njTranslateEx(int);
int sdMemBlkCheck(int, int, int, int);
int sdModuleCheckPort(int, int, int, int);
int sdSysErrTrap(int, int);
int strlen(int);
int syCfgGetIDAddress(int, int, int);
int vmsfs_c_getstate(int);
int vmsfs_fcreate(int, int, int, int);
int vmsfs_fgetinfo(int, int, int);
int vmsfs_findfirst_ex(int, int, int);
int vmsfs_findnext_ex(int, int, int);
int vmsfs_fopen(int, int, int);
int vmsfs_xcreate(int, int, int, int);
int FUN_8c01469c(int a4);
int FUN_8c018f48(int a4, int a5);
int FUN_8c02cf78(int a4, int a5);
int FUN_8c03e3a0(int a4, int a5);
int FUN_8c03c3ac(int a4, int a5);
int FUN_8c0492e0(int a4, int a5);
int FUN_8c04db2c(void);
int FUN_8c04e9c4(int a4);
int FUN_8c048bc8(int a4, int a5);
int FUN_8c056140(int a4, int a5);
int FUN_8c056e50(int a4, int a5);
int FUN_8c055484(int a4, int a5, int a6, float f4);
int FUN_8c05d350(int a4);
int FUN_8c05d2ec(int a4);
int FUN_8c05d390(int a4);
int FUN_8c048b88(int a4, int a5);
int FUN_8c06da68(int a4, int a5, int a6, int a7);
int FUN_8c08b9d0(int a4, int a5);
int FUN_8c08e850(int a4);
int FUN_8c09b53c(void);
int FUN_8c09b4f4(void);
int FUN_8c0bb2dc(int a4, int a5, int a6, int a7);
int FUN_8c0c89f4(int a4);
int FUN_8c0db14c(void);
int FUN_8c0db5f0(void);
int FUN_8c0dcd48(int a4, int a5, int a6, int a7);
int FUN_8c0e6e08(int a4, int a5);
void FUN_8c0fc0c0(int a4, float f4);
int mwlRnaAddFlshPos(int a4);
int VQDeQueueEntry(int a4, int a5);
int kmiFBfreeEx(int a4, int a5);
int njInit3D(int a4, int a5);
int FUN_8c233372(int a4);
int FUN_8c27b080(int a4);
int FUN_8c27fd4a(int a4, int a5, int a6);
int FUN_8c29a0f6(int a4, int a5);
int ADXF_ExecServer(void);
int sdModuleClosePort(int a4, int a5, int a6, int a7);
int strncpy(int a4, int a5, int a6);
int FUN_8c02ebfc(void);
int FUN_8c035dc8(int a4, int a5, int a6, int a7);
int FUN_8c04137c(int a4);
float FUN_8c04cddc(int a4, int a5, float f4, float f5, float f6);
int FUN_8c04ce10(int a4, int a5, int a6);
int FUN_8c04ce48(int a4, int a5, int a6);
int FUN_8c04ddcc(void);
int FUN_8c056de4(int a4);
int FUN_8c05eb50(int a4);
int FUN_8c05eb94(int a4);
int FUN_8c06dc0c(void);
int FUN_8c095a94(int a4);
int FUN_8c095ad0(int a4);
int FUN_8c0aa5e8(int a4);
int FUN_8c0a0800(int a4);
int FUN_8c0b41ec(int a4);
int FUN_8c0be048(int a4, int a5);
int FUN_8c0c5844(int a4, int a5, int a6);
int FUN_8c0c7b20(int a4, int a5, int a6, int a7);
int FUN_8c0c6088(int a4, int a5);
int FUN_8c0c897c(int a4, int a5, int a6);
int FUN_8c0d777c(int a4);
int FUN_8c0d80cc(int a4);
int FUN_8c0db3f4(void);
int FUN_8c0db7dc(void);
int FUN_8c0ec1cc(int a4);
float FUN_8c104670(float f4, float f5, float f6);
float FUN_8c104fd4(int a4, int a5, int a6);
int FUN_8c280176(int a4);
int FUN_8c28051e(int a4, int a5, int a6, int a7);
int pdVmsLcdBltAsmFlipV(int a4, int a5);
int crcchk(int a4, int a5);
int buFbrKillFiber(int a4, int a5);
int buCreateFile(int a4, int a5, int a6, int a7);
int buCreateExecFile(int a4, int a5, int a6, int a7);
int vmsfs_setdevicetype(int a4);
int search_free_dir(int a4);
int open_file_handle(void);
int FUN_8c29b864(void);
int ADXSTM_GetFsizeSct(int a4, int a5);
int FUN_8c020f84(int a4, int a5, float f4);
int FUN_8c01a95c(int a4);
int FUN_8c022898(int a4);
int FUN_8c014434(int a4, int a5, int a6);
int FUN_8c04fb30(void);
int FUN_8c056e1c(int a4);
int FUN_8c069ae4(int a4, int a5);
int FUN_8c06dbb0(void);
int FUN_8c06e530(int a4);
int FUN_8c07d508(int a4);
int FUN_8c0b29dc(int a4);
int FUN_8c0b2f14(int a4);
int FUN_8c0b3fb4(int a4, int a5, int a6, int a7);
int jtStageGetPlayerDistance(int a4, int a5, int a6, int a7);
int FUN_8c0b7b80(int a4, int a5);
int FUN_8c0bb2ac(int a4, int a5, int a6, int a7);
int FUN_8c0c2560(int a4);
int FUN_8c0bb310(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
float FUN_8c0c35b8(int a4);
float jtStageGetCameraDistance(int a4);
int FUN_8c0bb340(int a4, int a5, int a6, int a7);
int FUN_8c0cd674(int a4, int a5);
int FUN_8c0de418(int a4, int a5);
int FUN_8c100288(int a4);
int FUN_8c1002e4(int a4);
int FUN_8c104f1c(int a4, int a5, int a6);
int mwRnaGetDrctLvl(int a4);
int kmytex_FBAllocEntry(void);
int VQAllocEntry(void);
int kmiGetProfileInt(int a4, int a5, int a6);
int kmuiChkUserClipMode(int a4, int a5, int a6);
int kmSetStrideWidth(int a4);
void FUN_8c2766d4(int a4);
int nuTexFseek(int a4, int a5);
int pdVmsLcdBltAsmFlipH(int a4, int a5);
int ADXB_EvokeExpandMono(int a4, int a5);
void ADXAMP_Destroy(int a4);
int FUN_8c018544(int a4, int a5, int a6, int a7);
int FUN_8c027888(int a4, int a5);
int FUN_8c02eafc(void);
int FUN_8c02eb38(void);
int FUN_8c030fc0(int a4, int a5);
int FUN_8c0310f4(int a4, int a5);
int FUN_8c030414(void);
int FUN_8c030c5c(int a4);
int FUN_8c0392a0(int a4, int a5);
int FUN_8c038fa4(int a4);
int FUN_8c048e20(int a4, int a5);
int FUN_8c04a2c8(int a4);
int FUN_8c05d118(int a4);
int FUN_8c05d1d0(int a4);
int FUN_8c05d204(int a4);
int FUN_8c05d14c(int a4);
int FUN_8c0983c0(int a4, int a5, float f4);
int FUN_8c0a4754(int a4, int a5, float f4);
int FUN_8c0b2a7c(int a4);
int FUN_8c0c9a44(int a4, int a5);
int FUN_8c0cd4e0(int a4, int a5, float f4, float f5);
int FUN_8c0d8a8c(int a4, int a5);
int _SetVMcontrolAction(int a4);
int FUN_8c0de1a4(void);
int FUN_8c0f5d74(int a4, int a5);
int FUN_8c0f6c0c(int a4, int a5);
int FUN_8c0f6558(int a4);
int FUN_8c0fdcec(int a4, int a5, int a6, int a7);
int mwRnaGetAutoSw(int a4);
int kmSetHSyncCallback(int a4, int a5);
int kmtex_CopyTextureToMem(int a4, int a5, int a6);
int kmiBGPlaneSetPCW(int a4, int a5, int a6);
float FUN_8c24cb6e(int a4, int a5, int a6, float f4);
int FUN_8c272ebc(int a4, int a5);
int FUN_8c27c7c0(int a4, float f4, float f5);
int syCfgGetDefaultLanguage(int a4, int a5, int a6);
int syCfgGetBroadcastType(int a4, int a5, int a6);
int syCfgGetCountryCode(int a4, int a5, int a6);
int buOpenFile(int a4, int a5, int a6);
int buGetFileInfo(int a4, int a5, int a6);
int buFindFirstFileEx(int a4, int a5, int a6);
int buFindNextFileEx(int a4, int a5, int a6);
int vmsfs_unmount(int a4);
int ADXF_InitCache_P2_(int a4, int a5, int a6, int a7);
int ADXSTM_Start(int a4);
int sdMemBlkSetRealUseCallback(int a4, int a5, int a6, int a7);
int sdMemBlkSetUserSetCallback(int a4, int a5, int a6, int a7);
int ADXT_GetTimeReal(int a4, int a5, int a6, int a7);
int FUN_8c014618(void);
int FUN_8c0185b8(int a4);
int FUN_8c024f94(int a4, int a5);
int FUN_8c032664(void);
int FUN_8c030d78(int a4, int a5);
int FUN_8c030d44(int a4, int a5);
int FUN_8c0390c0(int a4, int a5);
int FUN_8c05609c(int a4);
int FUN_8c05e1dc(void);

int FUN_8c01469c(int a4)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x6);
    t2 = 0x0;
    if (t0 != 0) {
        t2 = 0x0;
        if (((int)a4 >= 0) && ((int)a4 <= (int)0x10)) {
            (((struct oAC_uint *)(t0))->v) = a4;
            t2 = 0x1;
        }
    }
    return t2;
}

int FUN_8c018f48(int a4, int a5)
{
    (((struct o10_uint *)0x8C2EB670)->v) = 0x1;
    (((struct o0_uint *)0x8C2EB670)->v) = a5;
    return (_jtActionSet(a4, 0x8C019004, 0x8C019054, 0x8C018FC4, 0x8C019058, 0x78, 0x1F, 0x10));
}

int FUN_8c02cf78(int a4, int a5)
{
    FUN_8c013c98((a4 + 0x74), a5);
    (((struct o274_uint *)(a4))->v) = (strlen(a5));
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = 0x2;
    return 0x6C;
}

int FUN_8c03e3a0(int a4, int a5)
{
    register int t0;
    register int t5;
    int t1;

    t0 = _jtActionGet(0x8A2);
    t5 = 0x0;
    if ((t0 != 0) && (t1 = *(int *)(((t0 + 0x6C) + (a5 << 2))), t1 != 0)) {
        t5 = ((((struct o84_int *)(t1))->v));
    }
    return t5;
}

int FUN_8c03c3ac(int a4, int a5)
{
    int t0;
    register int t1;

    if (((int)((((struct o368_int *)(a4))->v)) >= (int)(*(int *)((a5 + 0xC)))) && (t0 = (((struct o270_int *)(a4))->v), t1 = (((struct o274_int *)(a4))->v), (unsigned int)(t0 + 0x1) >= (unsigned int)t1)) {
        t0 = (FUN_8c05d204(a4));
    } else {
        t0 = (FUN_8c05d238(a4));
    }
    return t0;
}

int FUN_8c0492e0(int a4, int a5)
{
    register int t0;
    int t1;
    register int t2;

    t0 = *(int *)(((a5 << 2) + 0x8C1BC008));
    if (t0 != 0) {
        t1 = 0x8C1BC008;
        t2 = t0;
        for (;;) {
            t0 = *(int *)((t2 + 0x0));
            if (t0 == 0) {
                break;
            }
            t1 = (*(int *)((t0 + 0x0)));
            if ((t1 != 0) && ((t1 != 6) && (t1 != 47))) {
                t1 = (*(int *)((t0 + 0x30)));
                if (t1 != 0) {
                    *(unsigned int *)((t0 + 0x30)) = 0x0;
                }
            }
            t2 = (t2 + 0x4);
        }
        t0 = t1;
    } else {
        t0 = 0x8C1BC008;
    }
    return t0;
}

int FUN_8c04db2c(void)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x89F);
    t1 = t0;
    if (t0 != 0) {
        (((struct o6C_uint *)(t0))->v) = 0x0;
        (((struct o70_uint *)(t0))->v) = 0x0;
        (((struct o74_uint *)(t0))->v) = 0x0;
        (((struct o78_uint *)(t0))->v) = 0x0;
        (((struct o7C_uint *)(t0))->v) = 0x0;
        (((struct o80_uint *)(t0))->v) = 0x0;
        t1 = 0x80;
    }
    return t1;
}

int FUN_8c04e9c4(int a4)
{
    register int t0;

    t0 = _jtActionGet(0x22);
    if (t0 != 0) {
        (((struct o98_uint *)(t0))->v) = 0xFFFFFFE2;
        (((struct o94_uint *)(t0))->v) = a4;
        (((struct o9C_uint *)(t0))->v) = 0xFFFFFF00;
    }
    t0 = *(int *)0x8C2C4AF8;
    *(unsigned int *)0x8C2C4AF8 = (t0 + 0x1);
    return (t0 + 0x1);
}

int FUN_8c048bc8(int a4, int a5)
{
    FUN_8c048c68(a4, a5);
    FUN_8c049280(a4, a5);
    FUN_8c049420(a4, a5);
    return (FUN_8c048dc4(a4, a5));
}

int FUN_8c056140(int a4, int a5)
{
    register int t0;
    register int t1;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            t1 = FUN_8c0530c0((unsigned short)(*(short *)((t0 + 0x0))), a5);
            if (t1 != 0) {
                break;
            }
            t0 = (*(int *)((t0 + 0x10)));
            if (t0 == 0) {
                return 0x0;
            }
        }
        t1 = t0;
    } else {
        t1 = 0x0;
    }
    return t1;
}

int FUN_8c056e50(int a4, int a5)
{
    register float u0;
    register int t4;
    float u1;

    u0 = (((struct o18_float *)(a5))->v);
    t4 = a4;
    if ((u0 == 0.0f) && (u1 = (((struct o20_float *)(a5))->v), u1 == 0.0f)) {
    } else {
        t4 = (jtArcTan((-u0), (-((((struct o20_float *)(a5))->v)))));
    }
    return t4;
}

int FUN_8c055484(int a4, int a5, int a6, float f4)
{
    FUN_8c055a14(a4, a5, a6, f4);
    return (FUN_8c0554bc(a4, a5, a6, f4));
}

int FUN_8c05d350(int a4)
{
    register int t0;

    t0 = FUN_8c0530c0(((((struct o18C_int *)(a4))->v)), 0x8C10EE2C);
    if (t0 != 0) {
        t0 = (FUN_8c05d4f4(a4, 0x5));
    } else {
        t0 = (FUN_8c05d4f4(a4, 0x3));
    }
    return t0;
}

int FUN_8c05d2ec(int a4)
{
    register int t0;

    t0 = FUN_8c0530c0(((((struct o178_int *)(a4))->v)), 0x8C10EE34);
    if (t0 != 0) {
        t0 = (FUN_8c05d4f4(a4, 0x8));
    } else {
        t0 = (FUN_8c05d4f4(a4, 0x6));
    }
    return t0;
}

int FUN_8c05d390(int a4)
{
    register int t0;

    t0 = FUN_8c0530c0(((((struct o18C_int *)(a4))->v)), 0x8C10EE2C);
    if (t0 != 0) {
        t0 = (FUN_8c05d4f4(a4, 0x5));
    } else {
        t0 = (FUN_8c05d4f4(a4, 0x4));
    }
    return t0;
}

int FUN_8c048b88(int a4, int a5)
{
    FUN_8c048c08(a4, a5);
    FUN_8c048e50(a4, a5);
    FUN_8c049314(a4, a5);
    return (FUN_8c048cb0(a4, a5));
}

int FUN_8c06da68(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = 0x0;
    if ((((((struct o74_int *)(a4))->v)) & 0x10) != 0) {
    } else {
        t1 = FUN_8c018678();
        t0 = 0x1;
        if (t1 == 0) {
            t1 = FUN_8c0186c0();
            t0 = 0x0;
            if (t1 != 0) {
                t0 = 0x1;
            }
        }
    }
    return t0;
}

int FUN_8c08b9d0(int a4, int a5)
{
    register int t0;

    t0 = _jtActionGet(0x6);
    if (t0 == 0) {
        for (;;) {
        }
    }
    return (FUN_8c08ba08(((((struct o78_int *)(t0))->v)), a4, a5));
}

int FUN_8c08e850(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o600_int *)(a4))->v);
    t1 = t0;
    if (t0 != 0) {
        t2 = FUN_8c0c1578((a4 + 0xB8), (*(int *)((t0 + 0x0))));
        t0 = t2;
        if (t2 != 0) {
            t2 = (((struct o60C_int *)(a4))->v);
            t0 = 0x60C;
            if (t2 != 0) {
                *(unsigned int *)((t2 + 0x0)) = 0x2;
                t0 = 0x2;
            }
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c09b53c(void)
{
    register int t0;

    (((struct o0_uint *)0x8C2C7968)->v) = 0x0;
    (((struct o4_uint *)0x8C2C7968)->v) = 0x0;
    (((struct o8_uint *)0x8C2C7968)->v) = 0x0;
    t0 = FUN_8c0423cc();
    FUN_8c059bd0(t0);
    t0 = FUN_8c0423dc();
    return (FUN_8c059bd0(t0));
}

int FUN_8c09b4f4(void)
{
    register int t0;

    (((struct o0_uint *)0x8C2C7968)->v) = 0x0;
    (((struct o4_uint *)0x8C2C7968)->v) = 0x0;
    (((struct o8_uint *)0x8C2C7968)->v) = 0x0;
    t0 = FUN_8c0423cc();
    FUN_8c059af8(t0);
    t0 = FUN_8c0423dc();
    return (FUN_8c059af8(t0));
}

int FUN_8c0bb2dc(int a4, int a5, int a6, int a7)
{
    register int t3;
    register int t9;

    if (a7 != 0) {
        t9 = (FUN_8c27bdb0(((((a6 << 1) + a6) << 2) + a5), 0x0));
    } else {
        t3 = *(int *)((a4 + 0x0));
        t9 = (t3 & 0x2);
        if ((t3 & 0x2) == 0) {
            t9 = (FUN_8c27bdb0((a4 + 0x14), 0x0));
        }
    }
    return t9;
}

int FUN_8c0c89f4(int a4)
{

    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    v0_0 = a4;
    v0_1 = (0x8C1CF4C4);
    v0_2 = (0x58455450);
    L_8C0C8A1A:;
    v0_3 = *(int *)((v0_1 + 0x0));
    v0_4 = (v0_3);
    if (!((v0_3 != 0))) goto L_8C0C8A20;
    if (((*(int *)((v0_4 + 0x0))) != v0_2)) goto L_8C0C8A18;
    v0_3 = ((*(int *)((v0_4 + 0x8))));
    goto L_8C0C8A12;
    L_8C0C8A20:;
    goto L_8C0C8A20;
    L_8C0C8A12:;
    if (!(((int)(*(int *)((v0_3 + 0x0))) >= 0))) goto L_8C0C8A18;
    if (((*(int *)((v0_3 + 0x0))) != v0_0)) goto L_8C0C8A10;
    return v0_3;
    L_8C0C8A18:;
    v0_1 = ((v0_1 + 0x4));
    goto L_8C0C8A1A;
    L_8C0C8A10:;
    v0_3 = ((v0_3 + 0x64));
    goto L_8C0C8A12;
}

int FUN_8c0db14c(void)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x8A0);
    t1 = t0;
    if (t0 != 0) {
        (((struct o6C_uint *)(t0))->v) = 0x0;
        (((struct o70_uint *)(t0))->v) = 0x0;
        (((struct o74_uint *)(t0))->v) = 0x0;
        (((struct o78_uint *)(t0))->v) = 0x0;
        (((struct o7C_uint *)(t0))->v) = 0x0;
        (((struct o80_uint *)(t0))->v) = 0x0;
        t1 = 0x80;
    }
    return t1;
}

int FUN_8c0db5f0(void)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x8A1);
    t1 = t0;
    if (t0 != 0) {
        (((struct o6C_uint *)(t0))->v) = 0x0;
        (((struct o70_uint *)(t0))->v) = 0x0;
        (((struct o74_uint *)(t0))->v) = 0x0;
        (((struct o78_uint *)(t0))->v) = 0x0;
        (((struct o7C_uint *)(t0))->v) = 0x0;
        (((struct o80_uint *)(t0))->v) = 0x0;
        t1 = 0x80;
    }
    return t1;
}

int FUN_8c0dcd48(int a4, int a5, int a6, int a7)
{
    *(unsigned int *)((a4 + 0x0)) = a6;
    FUN_8c013c98((a4 + 0x4), a5);
    return (buGetFileInfo((*(int *)(((a7 << 2) + 0x8C1D0B90))), a5, (a4 + 0x14)));
}

int FUN_8c0e6e08(int a4, int a5)
{
    register int t1;

    t1 = 0x0;
    if (((int)a4 >= 0) && ((int)a4 <= (int)0x6F)) {
        FUN_8c27a488(a5, (((((a4 << 2) << 2) + a4) << 2) + 0x8C1D26D0), 0x44);
        t1 = 0x1;
    }
    return t1;
}

void FUN_8c0fc0c0(int a4, float f4)
{
    register int t0;
    register float u1;
    register int t4;

    t0 = (((struct o6C_int *)(a4))->v);
    u1 = (((struct o84_float *)(t0))->v);
    if (f4 > u1) {
        (((struct o84_float *)(t0))->v) = (u1 + ((((struct o18_float *)(((((struct o7C_int *)(a4))->v))))->v)));
        t4 = (((struct o6C_int *)(a4))->v);
        if (((((struct o84_float *)(t4))->v)) > f4) {
            (((struct o84_float *)(t4))->v) = f4;
            return;
        }
        return;
    }
    (((struct o84_float *)(t0))->v) = f4;
}

int mwlRnaAddFlshPos(int a4)
{
    (((struct o50_uint *)(a4))->v) = ((int)((int)(((((struct o50_int *)(a4))->v)) + ((((struct o58_int *)(a4))->v))) % (int)(*(int *)((a4 + 0x28)))));
    (((struct o54_uint *)(a4))->v) = (((((struct o54_int *)(a4))->v)) + ((((struct o58_int *)(a4))->v)));
    (((struct o58_uint *)(a4))->v) = 0x0;
    return 0x58;
}

int VQDeQueueEntry(int a4, int a5)
{
    register int t6;
    register int t1;
    register int t2;

    t2 = *(int *)((a4 + 0x0));
    t6 = 0x0;
    if (t2 != 0) {
        t1 = 0x0;
        for (;;) {
            if ((*(int *)((t2 + 0x4))) == a5) {
                t1 = t2;
                t2 = 0x0;
            } else {
                t2 = (*(int *)((t2 + 0x4)));
            }
            if (t2 == 0) {
                break;
            }
        }
        t6 = t1;
    }
    if ((*(int *)((a4 + 0x0))) == a5) {
        *(unsigned int *)((a4 + 0x0)) = (*(int *)((a5 + 0x4)));
    } else {
        *(unsigned int *)((t6 + 0x4)) = (*(int *)((a5 + 0x4)));
    }
    return t6;
}

int kmiFBfreeEx(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = kmyConvertAddress32to64(a4);
    t1 = kmiFBfree(t0);
    t0 = t1;
    if (t1 != 0) {
        t1 = kmyConvertAddress32to64(a5);
        t0 = (kmiFBfree(t1));
    }
    return t0;
}

int njInit3D(int a4, int a5)
{
    (((struct o20_uint *)0x8C32FDE0)->v) = a4;
    (((struct o24_uint *)0x8C32FDE0)->v) = a5;
    (((struct o0_uint *)0x8C32FDE0)->v) = 0x0;
    (((struct o34_uint *)0x8C32FDE0)->v) = 0xFFFFFFFF;
    (((struct o38_uint *)0x8C32FDE0)->v) = 0x0;
    (((struct o3C_float *)0x8C32FDE0)->v) = (*(float *)0x8C272F80);
    (((struct o0_float *)0x8C32FE20)->v) = 0.0f;
    (((struct o4_float *)0x8C32FE20)->v) = 0.0f;
    (((struct o8_float *)0x8C32FE20)->v) = 0.0f;
    return 0xC;
}

int FUN_8c233372(int a4)
{
    register int t1;
    register int t2;
    register int t9;

    t1 = *(int *)((a4 + 0xC));
    t2 = *(int *)((a4 + 0x10));
    if (((*(int *)((a4 + 0x18))) & 1) != 0) {
        t9 = ((*(int *)((((FUN_8c233068(t1, t2)) << 2) + 0x8C2AF378))) + 0x4);
    } else {
        t9 = ((t1 * t2) << 1);
    }
    return t9;
}

int FUN_8c27b080(int a4)
{
    register int t4;

    t4 = FUN_8c27af34((*(int *)((((*(int *)(((*(int *)0x8C2AF1AC) + 0x0))) + (((a4 << 1) + a4) << 2)) + 0x8))));
    if ((int)t4 < 0) {
        *(unsigned int *)0x8C32FF9C = a4;
    }
    return t4;
}

int FUN_8c27fd4a(int a4, int a5, int a6)
{
    register int t0;

    if ((a4 != 0) && ((unsigned int)0x0 < (unsigned int)a5)) {
        t0 = 0x0;
        for (;;) {
            if ((*(int *)(((((((t0 << 2) << 2) + t0) << 2) + a4) + 0x0))) == a6) {
                break;
            }
            t0 = (t0 + 0x1);
            if ((unsigned int)t0 >= (unsigned int)a5) {
                return 0xFFFFFFFF;
            }
        }
        return t0;
    }
    return 0xFFFFFFFF;
}

int FUN_8c29a0f6(int a4, int a5)
{
    if (((int)a4 >= 0) && ((int)a4 < (int)0x100)) {
        if (a5 == 0) {
            FUN_8c299c96(0x8C2A7DC0);
            return 0xFFFFFFFD;
        }
        return 0x0;
    }
    FUN_8c299c96(0x8C2A7D8C);
    return 0xFFFFFFFD;
}

int ADXF_ExecServer(void)
{
    register int t1;

    ADXCRS_Lock();
    t1 = 0x8C3471D0;
    for (;;) {
        if ((*(signed char *)((t1 + 0x0))) == 1) {
            adxf_ExecOne(t1);
        }
        t1 = (t1 + 0x30);
        if ((unsigned int)t1 >= (unsigned int)0x8C3474D0) {
            break;
        }
    }
    return ADXCRS_Unlock();
}

int sdModuleClosePort(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = sdModuleCheckPort(a4, a5, a6, a7);
    if (t0 == 0) {
        (((struct o6C_uint *)(a4))->v) = 0x0;
    }
    if (t0 != 0) {
        sdSysErrTrap(0x8C2A1928, t0);
    }
    return t0;
}

int strncpy(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = a5;
    t1 = 0x0;
    t2 = a4;
    for (;;) {
        if ((unsigned int)t1 < (unsigned int)a6) {
            if ((*(signed char *)((t0 + 0x0))) == 0) {
                break;
            }
            t3 = *(signed char *)((t0 + 0x0));
            t0 = (t0 + 0x1);
            t1 = (t1 + 0x1);
            *(unsigned char *)((t2 + 0x0)) = t3;
            t2 = (t2 + 0x1);
            continue;
        }
        t0 = a4;
        return t0;
    }
    if ((unsigned int)t1 < (unsigned int)a6) {
        t0 = t1;
        t1 = t2;
        for (;;) {
            t0 = (t0 + 0x1);
            *(unsigned char *)((t1 + 0x0)) = 0x0;
            t1 = (t1 + 0x1);
            if ((unsigned int)t0 >= (unsigned int)a6) {
                break;
            }
        }
    }
    return a4;
}

int FUN_8c02ebfc(void)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x297);
    FUN_8c0b2238();
    FUN_8c02d698(0xFFFFFFFF);
    t1 = (((struct o74_int *)(t0))->v);
    t0 = t1;
    if (t1 != 4) {
        t0 = (FUN_8c02d5bc(0x4));
    }
    return t0;
}

int FUN_8c035dc8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t3;

    t0 = *(int *)0x8C2EB97C;
    t3 = t0;
    if ((a7 == t0) && (a4 != 0)) {
        FUN_8c035d08(a4, a5, a6);
        (((struct o70_uint *)(a4))->v) = (((((struct o70_int *)(a4))->v)) | 0x2);
        t3 = 0x70;
    }
    return t3;
}

int FUN_8c04137c(int a4)
{
    int t0;
    register int t1;
    register int t2;

    t0 = _jtActionGet(0x117);
    t1 = FUN_8c04227c(a4);
    t2 = t1;
    if ((t1 != 0) && (t0 != 0)) {
        (((struct o70_uint *)(t0))->v) = 0x1;
        t2 = 0x70;
    }
    return t2;
}

float FUN_8c04cddc(int a4, int a5, float f4, float f5, float f6)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;

    if ((int)0x190 > (int)0x0) {
        t0 = 0x0;
        t1 = a4;
        for (;;) {
            u1 = *(float *)((t1 + 0x0));
            u0 = (((struct o4_float *)(t1))->v);
            u2 = ((u1 - f4) * (u1 - f4));
            u1 = ((u0 - f5) * (u0 - f5));
            if ((f6 * f6) > (u2 + u1)) {
                *(unsigned int *)((t1 + 0x8)) = a5;
            }
            t0 = (t0 + 0x1);
            t1 = (t1 + 0x10);
            if ((int)0x190 <= (int)t0) {
                break;
            }
        }
        u1 = ((u0 - f5) * (u0 - f5));
    }
    return u1;
}

int FUN_8c04ce10(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if ((int)0x190 > (int)0x0) {
        t0 = 0x0;
        t1 = a4;
        t2 = 0x0;
        for (;;) {
            t4 = *(signed char *)(((a4 + t2) + 0xB));
            t3 = ((unsigned char)t4 + 0x9);
            if ((int)((unsigned char)t4 + 0x9) >= (int)0xFF) {
                t3 = 0xFF;
            }
            *(unsigned char *)((t1 + 0xB)) = t3;
            t0 = (t0 + 0x1);
            t1 = (t1 + 0x10);
            t2 = (t2 + 0x10);
            if ((int)0x190 <= (int)t0) {
                break;
            }
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c04ce48(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if ((int)0x190 > (int)0x0) {
        t0 = 0x0;
        t1 = a4;
        t2 = 0x0;
        for (;;) {
            t4 = *(signed char *)(((a4 + t2) + 0xB));
            t3 = ((unsigned char)t4 - 9);
            if ((int)((unsigned char)t4 - 9) < 0) {
                t3 = 0x0;
            }
            *(unsigned char *)((t1 + 0xB)) = t3;
            t0 = (t0 + 0x1);
            t1 = (t1 + 0x10);
            t2 = (t2 + 0x10);
            if ((int)0x190 <= (int)t0) {
                break;
            }
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c04ddcc(void)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x62);
    t1 = 0x0;
    for (;;) {
        FUN_8c04dd74(t0, t1);
        t1 = (t1 + 0x1);
        if ((unsigned int)0x6 <= (unsigned int)t1) {
            break;
        }
    }
    *(unsigned int *)0x8C2C6F1C = 0x1;
    return 0x1;
}

int FUN_8c056de4(int a4)
{
    register float u0;
    register float u1;
    register float u2;

    u0 = (((struct o1C_float *)(a4))->v);
    u1 = (((struct o20_float *)(a4))->v);
    u2 = (u1 * u1);
    u1 = FUN_8c104fac((((u0 * u0)) + u2));
    return (jtArcTan((-((((struct o18_float *)(a4))->v))), u1));
}

int FUN_8c05eb50(int a4)
{
    register int t0;

    (((struct o6C_uint *)(a4))->v) = 0x3;
    (((struct o27C_uint *)(a4))->v) = ((((struct o278_int *)(a4))->v));
    (((struct o30C_uint *)(a4))->v) = 0x8;
    t0 = *(int *)(((a4 + 0x29C) + 0x4));
    (((struct o2D0_uint *)(a4))->v) = ((((struct o29C_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0x2D0) + 0x4)) = t0;
    t0 = *(int *)(((a4 + 0x29C) + 0x8));
    *(unsigned int *)(((a4 + 0x2D0) + 0x8)) = t0;
    return t0;
}

int FUN_8c05eb94(int a4)
{
    register int t0;

    (((struct o6C_uint *)(a4))->v) = 0x4;
    (((struct o27C_uint *)(a4))->v) = ((((struct o278_int *)(a4))->v));
    (((struct o30C_uint *)(a4))->v) = 0x8;
    t0 = *(int *)(((a4 + 0x2B4) + 0x4));
    (((struct o2E8_uint *)(a4))->v) = ((((struct o2B4_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0x2E8) + 0x4)) = t0;
    t0 = *(int *)(((a4 + 0x2B4) + 0x8));
    *(unsigned int *)(((a4 + 0x2E8) + 0x8)) = t0;
    return t0;
}

int FUN_8c06dc0c(void)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        if ((signed char)(*(signed char *)((t0 + 0x8C2C7030))) != 0) {
            break;
        }
        *(unsigned char *)((t0 + 0x8C2C7030)) = 0x0;
        t0 = (t0 + 0x1);
        if ((unsigned int)0x200 <= (unsigned int)t0) {
            return 0x8C2C7030;
        }
    }
    _jtActionGet((t0 + 0x29D));
    for (;;) {
    }
}

int FUN_8c095a94(int a4)
{
    register int t6;

    if ((a4 & 0x1) != 0) {
        (((struct o0_uchar *)0x8C2C7934)->v) = 0x0;
    }
    if ((a4 & 0x2) != 0) {
        (((struct o1_uchar *)0x8C2C7934)->v) = 0x0;
    }
    t6 = (a4 & 0x4);
    if ((a4 & 0x4) != 0) {
        (((struct o2_uchar *)0x8C2C7934)->v) = 0x0;
        t6 = 0x0;
    }
    return t6;
}

int FUN_8c095ad0(int a4)
{
    register int t6;

    if ((a4 & 0x1) != 0) {
        (((struct o0_uchar *)0x8C2C7934)->v) = 0x1;
    }
    if ((a4 & 0x2) != 0) {
        (((struct o1_uchar *)0x8C2C7934)->v) = 0x1;
    }
    t6 = (a4 & 0x4);
    if ((a4 & 0x4) != 0) {
        (((struct o2_uchar *)0x8C2C7934)->v) = 0x1;
        t6 = 0x1;
    }
    return t6;
}

int FUN_8c0aa5e8(int a4)
{
    register int t4;

    t4 = 0x3;
    if ((int)0x3 > (int)(unsigned short)((((struct o6C_short *)(a4))->v))) {
        t4 = (FUN_8c0b77cc(((((struct o294_int *)(a4))->v)), 0x0, (a4 + 0x298), (*(int *)((a4 + 0x4))), 0x0, 0.0f));
    }
    return t4;
}

int FUN_8c0a0800(int a4)
{
    register int t1;

    t1 = (FUN_8c06dbb0());
    return (_jtActionSet(a4, 0x8C0A08E0, 0x8C0A0A3C, 0x8C0A087C, 0x8C0A08D4, 0xD0, t1, 0x0));
}

int FUN_8c0b41ec(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            t2 = *(int *)((t0 + 0x24));
            t3 = ((int (*)(int))(FUN_8c0b41ec))((*(int *)((t0 + 0x1C))));
            FUN_8c0b40ec(t0);
            t1 = FUN_8c0b4228(t0);
            t0 = t2;
            if (t2 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0be048(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if (a4 != 0) {
        t0 = a5;
        t1 = a4;
        for (;;) {
            t3 = *(int *)((a5 + 0x0));
            *(unsigned int *)((a5 + 0x0)) = (t3 + 0x1);
            t4 = *(int *)((t1 + 0x2C));
            t2 = (t3 + 0x1);
            if (t4 != 0) {
                t0 = a5;
                t2 = (((int (*)(int, int))(FUN_8c0be048))(t4, t0));
            } else {
                t3 = t0;
            }
            t1 = (*(int *)((t1 + 0x30)));
            t0 = t3;
            if (t1 == 0) {
                break;
            }
        }
        t0 = t2;
    }
    return t0;
}

int FUN_8c0c5844(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    if (a4 != 0) {
        if (a5 != 0) {
            *(unsigned int *)((a5 + 0x0)) = 0x0;
        }
        t0 = *(int *)0x8C2E4BF8;
        *(unsigned int *)(((t0 << 2) + 0x8C2E4F1C)) = a4;
        *(unsigned int *)(((t0 << 2) + 0x8C2E4BFC)) = a5;
        t0 = *(int *)0x8C2E4BF8;
        *(unsigned int *)0x8C2E4BF8 = (t0 + 0x1);
        if ((unsigned int)(t0 + 0x1) >= (unsigned int)0xC8) {
            for (;;) {
            }
        }
        t1 = (t0 + 0x1);
    }
    return t1;
}

int FUN_8c0c7b20(int a4, int a5, int a6, int a7)
{
    int stk[1];
    register int t0;
    register int t6;
    register int t1;

    t0 = *(int *)((a5 + 0x0));
    t6 = t0;
    if (t0 != -1) {
        *(unsigned int *)((a5 + 0x0)) = ((t0 + a7) - a6);
        t1 = *(int *)((a5 + 0x0));
        *(unsigned int *)((t1 + 0x4)) = ((*(int *)((t1 + 0x4))) + a7);
        *(unsigned int *)(((int)stk + 0)) = (*(int *)(((*(int *)((a5 + 0x0))) + 0x4)));
        t6 = (FUN_8c0c7d14(a4, ((int)stk + 0), a7));
    }
    return t6;
}

int FUN_8c0c6088(int a4, int a5)
{
    register int t3;

    t3 = *(int *)(((*(int *)(((((a5 << 1) + a5) << 2) + (*(int *)((a4 + 0x0)))))) + 0x0));
    njSetTexture(a4);
    return (FUN_8c27b694(a5, t3, 0x40000000, 0x0));
}

int FUN_8c0c897c(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = a4;
    for (;;) {
        t1 = *(int *)((t0 + 0x0));
        if (t1 == 0) {
            break;
        }
        FUN_8c0c7c90(t0, a5, a6);
        t0 = (t0 + 0x4);
    }
    return t1;
}

int FUN_8c0d777c(int a4)
{
    register int t0;

    t0 = FUN_8c0d77b8(a4, 0xFFD8);
    return (FUN_8c0d7748(a4, t0, 0x2));
}

int FUN_8c0d80cc(int a4)
{
    register int t0;

    t0 = FUN_8c0d77b8(a4, 0xFFD9);
    return (FUN_8c0d7748(a4, t0, 0x2));
}

int FUN_8c0db3f4(void)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x62);
    t1 = 0x0;
    for (;;) {
        FUN_8c0db39c(t0, t1);
        t1 = (t1 + 0x1);
        if ((unsigned int)0x6 <= (unsigned int)t1) {
            break;
        }
    }
    *(unsigned int *)0x8C2FE5BC = 0x1;
    return 0x1;
}

int FUN_8c0db7dc(void)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x62);
    t1 = 0x0;
    for (;;) {
        FUN_8c0db784(t0, t1);
        t1 = (t1 + 0x1);
        if ((unsigned int)0x6 <= (unsigned int)t1) {
            break;
        }
    }
    *(unsigned int *)0x8C2FE5C8 = 0x1;
    return 0x1;
}

int FUN_8c0ec1cc(int a4)
{
    register int t3;

    (((struct o80_float *)(a4))->v) = (((((struct o80_float *)(a4))->v)) - 0.100000001f);
    t3 = 0x8C0EC200;
    if (!(((((struct o80_float *)(a4))->v)) > 0.0f)) {
        (((struct o80_float *)(a4))->v) = 0.0f;
        (((struct o7C_ushort *)(a4))->v) = 0x3;
        t3 = (FUN_8c0b408c(a4));
    }
    return t3;
}

float FUN_8c104670(float f4, float f5, float f6)
{
    float u0[4];
    float u1[4];
    float u2[4];
    float u3[16];

    u0[0] = f4;
    u0[1] = 0.0f;
    u0[2] = 0.0f;
    u0[3] = 0.0f;
    _builtin_ftrv(u0, u0);
    u1[0] = 0.0f;
    u1[1] = f5;
    u1[2] = 0.0f;
    u1[3] = 0.0f;
    _builtin_ftrv(u1, u1);
    u2[0] = 0.0f;
    u2[1] = 0.0f;
    u2[2] = f6;
    u2[3] = 0.0f;
    _builtin_ftrv(u2, u2);
    _builtin_st_ext((float (*)[4])u3);
    u3[0] = u0[0];
    u3[1] = u0[1];
    u3[2] = u0[2];
    u3[3] = u0[3];
    u3[4] = u1[0];
    u3[5] = u1[1];
    u3[6] = u1[2];
    u3[7] = u1[3];
    u3[8] = u2[0];
    u3[9] = u2[1];
    u3[10] = u2[2];
    u3[11] = u2[3];
    _builtin_ld_ext((float (*)[4])u3);
    return u0[0];
}

float FUN_8c104fd4(int a4, int a5, int a6)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u7;
    register float u9;
    register float u11;

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o4_float *)((a4 + 0x4)))->v);
    u3 = *(float *)((a5 + 0x0));
    u4 = (((struct o4_float *)(a5))->v);
    u5 = (((struct o4_float *)((a5 + 0x4)))->v);
    u7 = (u4 * u2);
    u9 = (u5 * u0);
    u11 = (u3 * u1);
    *(float *)((((a6 + 0xC) - 0x4) + 0x0)) = (((u4 * u0)) - u11);
    *(float *)(((((a6 + 0xC) - 0x4) - 0x4) + 0x0)) = (((u3 * u2)) - u9);
    *(float *)((((((a6 + 0xC) - 0x4) - 0x4) - 0x4) + 0x0)) = (((u5 * u1)) - u7);
    return u0;
}

int FUN_8c280176(int a4)
{
    register int t3;

    t3 = FUN_8c272fa0((a4 + 0x4), (*(int *)((a4 + 0x10))), (*(int *)((a4 + 0x14))), ((unsigned int)(*(int *)((a4 + 0x4))) >> 16));
    if (t3 != 0) {
        *(unsigned int *)0x8C32FFA4 = 0x6;
        return 0xFFFFFFFA;
    }
    return 0x1;
}

int FUN_8c28051e(int a4, int a5, int a6, int a7)
{
    if (a4 == 0) {
        return 0xFFFFFFFF;
    }
    FUN_8c2805c4(a5, (((*(int *)((a4 + 0x34))) | 0xA4000000) + a6), a7);
    return 0x1;
}

int pdVmsLcdBltAsmFlipV(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = 0x20;
    t1 = (a4 + 0xBA);
    t2 = a5;
    for (;;) {
        t3 = 0x6;
        for (;;) {
            t4 = 0x80;
            t5 = 0x0;
            t6 = 0x8;
            for (;;) {
                t7 = *(signed char *)((t2 + 0x0));
                t2 = (t2 + 0x1);
                if ((t7 & 8) != 0) {
                    t5 = (t5 | t4);
                }
                t4 = ((unsigned int)t4 >> 1);
                t6 = (t6 - 0x1);
                if (t6 == 0) {
                    break;
                }
            }
            *(unsigned char *)((t1 + 0x0)) = t5;
            t1 = (t1 + 0x1);
            t3 = (t3 - 0x1);
            if (t3 == 0) {
                break;
            }
        }
        t0 = (t0 - 0x1);
        t1 = (t1 - 12);
        if (t0 == 0) {
            break;
        }
    }
    return t7;
}

int crcchk(int a4, int a5)
{
    int stk[2];
    register int t1;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned short *)(((int)stk + 0)) = a5;
    t1 = ccitt_updcrc(0x0, (*(int *)(((int)stk + 4))), 0xA);
    if ((unsigned short)(*(short *)(((int)stk + 0))) != (unsigned short)(~t1)) {
        return 0xFFFFFFFF;
    }
    return 0x0;
}

int buFbrKillFiber(int a4, int a5)
{
    if ((*(int *)((((a5 * 0x124) + (0x210 + a4)) + 0xC))) == 1) {
        buFbrWakeupFiber(a4, a5);
        *(unsigned int *)((((a5 * 0x124) + (0x210 + a4)) + 0xC)) = 0x2;
        return 0x0;
    }
    return 0xFFFFFFFF;
}

int buCreateFile(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_fcreate(a4, a5, a6, a7);
}

int buCreateExecFile(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_xcreate(a4, a5, a6, a7);
}

int vmsfs_setdevicetype(int a4)
{
    register int t1;
    register int t4;

    *(unsigned int *)(((*(int *)0x8C3407F4) + 0x0)) = (a4 & 0x1);
    t1 = *(int *)0x8C3407F4;
    if ((a4 & 0x1) == 1) {
        *(unsigned int *)((t1 + 0xC)) = 0x8C290878;
        *(unsigned int *)(((*(int *)0x8C3407F4) + 0x10)) = 0x8C29088A;
        t4 = (a4 & 0x1);
    } else {
        *(unsigned int *)((t1 + 0xC)) = 0x8C290882;
        *(unsigned int *)(((*(int *)0x8C3407F4) + 0x10)) = 0x8C290892;
        t4 = 0x8C290882;
    }
    return t4;
}

int search_free_dir(int a4)
{
    register int t1;
    register int t2;

    t1 = 0x0;
    t2 = (*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x28)));
    for (;;) {
        if ((int)t1 >= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x30)))) {
            return 0xFFFFFFFF;
        }
        if ((unsigned char)(*(signed char *)((t2 + 0x0))) == 0) {
            break;
        }
        t2 = (t2 + 0x20);
        t1 = (t1 + 0x1);
    }
    return t1;
}

int open_file_handle(void)
{
    register int t0;
    register int t1;

    t0 = 0x8C3454B8;
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)((((struct o0_int *)0x8C3456F8)->v))) {
            (((struct o4_uint *)0x8C3456F8)->v) = 0xFFFFFF07;
            return 0x0;
        }
        if ((*(signed char *)((t0 + 0x0))) == 0) {
            break;
        }
        t0 = (t0 + 0x48);
        t1 = (t1 + 0x1);
    }
    *(unsigned char *)((t0 + 0x0)) = 0x1;
    *(unsigned int *)((t0 + 0xC)) = t1;
    return t0;
}

int FUN_8c29b864(void)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = 0x8C34C9F8;
    for (;;) {
        t1 = *(signed char *)((t0 + 0x0));
        t3 = t1;
        if (t1 == 1) {
            t3 = (FUN_8c29b816(t0));
        }
        t0 = (t0 + 0x9C);
        if ((unsigned int)t0 >= (unsigned int)0x8C34CED8) {
            break;
        }
    }
    return t3;
}

int ADXSTM_GetFsizeSct(int a4, int a5)
{
    int stk[4];
    register int t0;
    register int t1;
    register int t2;
    register int t4;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = gdFsGetDirInfo(a4, (((int)stk + 0) + 0x4));
    t1 = *(int *)(((int)stk + 8));
    t2 = *(int *)(((int)stk + 0));
    t4 = (t1 + 0x7FF);
    if ((int)(t1 + 0x7FF) < 0) {
        t4 = ((t1 + 0x7FF) + 0x7FF);
    }
    *(unsigned int *)((t2 + 0x0)) = ((int)t4 >> 11);
    return t0;
}

int FUN_8c020f84(int a4, int a5, float f4)
{
    (((struct o70_uint *)(a4))->v) = a5;
    (((struct o6C_uint *)(a4))->v) = 0x1;
    (((struct o78_float *)(a4))->v) = f4;
    if (!(0.0f > ((((struct o78_float *)(a4))->v)))) {
        (((struct o74_float *)(a4))->v) = 0.0f;
        (((struct o7C_uchar *)(a4))->v) = 0x1;
        return 0x7C;
    }
    (((struct o74_float *)(a4))->v) = 1.0f;
    return 0x6C;
}

int FUN_8c01a95c(int a4)
{
    register int t1;
    register int t4;

    t1 = FUN_8c0278b4((*(int *)((a4 + 0x18))));
    t4 = FUN_8c0b304c(t1, ((((struct oC4_int *)(((((struct o840_int *)(a4))->v))))->v)));
    return (FUN_8c0b304c(t4, ((((struct o168_int *)(a4))->v))));
}

int FUN_8c022898(int a4)
{
    int stk[2];

    *(unsigned char *)((((int)stk + 0) + 0x0)) = (*(signed char *)0x8C10EEE8);
    *(unsigned char *)((((int)stk + 0) + 0x1)) = (*(signed char *)0x8C10EEE9);
    *(unsigned char *)((((int)stk + 0) + 0x2)) = (*(signed char *)0x8C10EEEA);
    *(unsigned char *)((((int)stk + 0) + 0x3)) = (*(signed char *)0x8C10EEEB);
    *(unsigned char *)((((int)stk + 0) + 0x4)) = (*(signed char *)0x8C10EEEC);
    *(unsigned char *)((((int)stk + 0) + 0x5)) = (*(signed char *)0x8C10EEED);
    *(unsigned char *)((((int)stk + 0) + 0x6)) = (*(signed char *)0x8C10EEEE);
    return (signed char)(*(signed char *)((a4 + ((int)stk + 0))));
}

int FUN_8c014434(int a4, int a5, int a6)
{
    ADXF_Finish(a4, a5, a6);
    FUN_8c0b3c74();
    FUN_8c27313a();
    njExitTexture();
    FUN_8c0b1afc();
    return (FUN_8c0b2ebc());
}

int FUN_8c04fb30(void)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x59);
    t1 = 0x1;
    if (t0 == 0) {
        t0 = _jtActionGet(0x58);
        t1 = 0x1;
        if (t0 == 0) {
            t0 = _jtActionGet(0x19);
            t1 = 0x0;
            if (t0 == 0) {
                t1 = 0x1;
            }
        }
    }
    return t1;
}

int FUN_8c056e1c(int a4)
{
    register float u0;
    register float u1;
    register float u2;

    u0 = (((struct o18_float *)(a4))->v);
    u1 = (((struct o20_float *)(a4))->v);
    u2 = (u1 * u1);
    u1 = FUN_8c104fac((((u0 * u0)) + u2));
    return (jtArcTan(u1, ((((struct o1C_float *)(a4))->v))));
}

int FUN_8c069ae4(int a4, int a5)
{
    register int t9;
    register int t3;
    register int t4;
    register int t6;

    t6 = _jtActionGet(0x8A8);
    t9 = t6;
    if (t6 != 0) {
        t3 = *(int *)((a5 + 0x4));
        t4 = *(int *)(((t3 + 0x4) + 0x18));
        if (t4 != 0) {
            FUN_8c0b408c(t4);
            *(unsigned int *)(((t3 + 0x4) + 0x18)) = 0x0;
            t6 = 0x0;
        }
        t9 = t6;
    }
    return t9;
}

int FUN_8c06dbb0(void)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        if (((signed char)(*(signed char *)((t0 + 0x8C2C7030))) != 0) && ((unsigned int)0x200 > (unsigned int)t0)) {
            t0 = (t0 + 0x1);
            continue;
        }
        break;
    }
    if ((unsigned int)0x200 <= (unsigned int)t0) {
        for (;;) {
        }
    }
    *(unsigned char *)((t0 + 0x8C2C7030)) = 0x1;
    return (0x29D + t0);
}

int FUN_8c06e530(int a4)
{
    register int t0;
    register int t2;

    t0 = (((struct o90_int *)(a4))->v);
    t2 = FUN_8c06db1c((*(int *)0x8C2C7234), (a4 + 0x6C));
    *(unsigned int *)((t0 + 0x0)) = t2;
    (((struct o8C_uint *)(a4))->v) = t2;
    return ((((int)t2 >= 0)) ? 1 : 0);
}

int FUN_8c07d508(int a4)
{
    register int t0;
    register int t2;

    t0 = (((struct oA4_int *)(a4))->v);
    t2 = *(int *)(((t0 + 0x6C) + 0x4));
    (((struct o70_uint *)(a4))->v) = ((((struct o6C_int *)(t0))->v));
    *(unsigned int *)(((a4 + 0x70) + 0x4)) = t2;
    *(unsigned int *)(((a4 + 0x70) + 0x8)) = (*(int *)(((t0 + 0x6C) + 0x8)));
    return (FUN_8c27a488((a4 + 0x7C), (((((struct oA4_int *)(a4))->v)) + 0x78), 0xC));
}

int FUN_8c0b29dc(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    *(unsigned int *)((a4 + 0x4)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x8)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0xC)) = 0x0;
    *(unsigned int *)((a4 + 0x10)) = 0x0;
    *(unsigned int *)((a4 + 0x14)) = 0xFFFFFFFF;
    (((struct o20_float *)(a4))->v) = -1.0f;
    (((struct o24_float *)(a4))->v) = -1.0f;
    (((struct o28_float *)(a4))->v) = -1.0f;
    (((struct o2C_float *)(a4))->v) = -1.0f;
    return 0x8C0B2A08;
}

int FUN_8c0b2f14(int a4)
{
    register int t0;

    t0 = (((struct o20_int *)0x8C2EB978)->v);
    (((struct o0_uint *)0x8C2EB978)->v) = (((((struct o0_int *)0x8C2EB978)->v)) + 0x1);
    if (t0 != 0) {
        *(unsigned int *)((t0 + 0x0)) = (a4 - 4);
        *(unsigned int *)(((a4 - 4) + 0x0)) = 0x0;
        (((struct o20_uint *)0x8C2EB978)->v) = (a4 - 4);
        return 0x0;
    }
    (((struct o1C_uint *)0x8C2EB978)->v) = (a4 - 4);
    *(unsigned int *)(((a4 - 4) + 0x0)) = 0x0;
    t0 = (((struct o1C_int *)0x8C2EB978)->v);
    (((struct o20_uint *)0x8C2EB978)->v) = t0;
    return t0;
}

int FUN_8c0b3fb4(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            t2 = *(int *)((t0 + 0x4));
            t3 = *(int *)((t0 + 0x8));
            if (t2 != 0) {
                t4 = ((int (*)(int, int, int, int))(t2))(t0, a5, a6, a7);
            }
            t1 = FUN_8c0b2f14(t0);
            t0 = t3;
            if (t3 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int jtStageGetPlayerDistance(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (a5 != 0) {
        *(unsigned int *)((a5 + 0x0)) = 0x0;
    }
    t2 = FUN_8c0b8ce8(a4, a5, a6, a7);
    *(unsigned int *)((t2 + 0x0)) = a4;
    *(unsigned int *)((t2 + 0x4)) = a5;
    *(unsigned int *)((t2 + 0x8)) = a6;
    return t2;
}

int FUN_8c0b7b80(int a4, int a5)
{
    register int t0;
    register int t1;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x1);
            t1 = ((int (*)(int, int))(FUN_8c0b7b80))((*(int *)((t0 + 0x3C))), a5);
            t0 = (t0 + 0x40);
            t0 = (*(int *)((t0 + 0x0)));
            if (t0 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0bb2ac(int a4, int a5, int a6, int a7)
{
    register int t3;
    register int t9;

    if (a7 != 0) {
        t9 = (njTranslateEx(((((a6 << 1) + a6) << 2) + a5)));
    } else {
        t3 = *(int *)((a4 + 0x0));
        t9 = (t3 & 0x1);
        if ((t3 & 0x1) == 0) {
            t9 = (njTranslateEx((a4 + 0x8)));
        }
    }
    return t9;
}

int FUN_8c0c2560(int a4)
{
    register int t0;
    register int t1;

    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        if ((unsigned short)a4 == (unsigned short)(*(short *)((t1 + 0x8C1CEA58)))) {
            break;
        }
        t0 = (t0 + 0x1);
        t1 = (t1 + 0x4);
        if ((int)0x253 <= (int)t0) {
            return 0xFFFF;
        }
    }
    return (*(short *)((0x8C1CEA5A + (t0 << 2))));
}

int FUN_8c0bb310(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t3;
    register int t9;

    if (a7 != 0) {
        t9 = (FUN_8c27c48c(((((a6 << 1) + a6) << 2) + a5), f4, f5, f6, f7, f8, f9, f10, f11));
    } else {
        t3 = *(int *)((a4 + 0x0));
        t9 = (t3 & 0x4);
        if ((t3 & 0x4) == 0) {
            t9 = (FUN_8c27c48c((a4 + 0x20), f4, f5, f6, f7, f8, f9, f10, f11));
        }
    }
    return t9;
}

float FUN_8c0c35b8(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o0_float *)0x8C2E4B84)->v);
    u2 = (((struct o4_float *)(a4))->v);
    u3 = (((struct o4_float *)0x8C2E4B84)->v);
    u4 = (((struct o8_float *)(a4))->v);
    u5 = (((struct o8_float *)0x8C2E4B84)->v);
    u6 = ((u2 - u3) * (u2 - u3));
    u2 = ((u4 - u5) * (u4 - u5));
    return (((((u0 - u1) * (u0 - u1))) + u6) + u2);
}

float jtStageGetCameraDistance(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o0_float *)0x8C2E4BAC)->v);
    u2 = (((struct o4_float *)(a4))->v);
    u3 = (((struct o4_float *)0x8C2E4BAC)->v);
    u4 = (((struct o8_float *)(a4))->v);
    u5 = (((struct o8_float *)0x8C2E4BAC)->v);
    u6 = ((u2 - u3) * (u2 - u3));
    u2 = ((u4 - u5) * (u4 - u5));
    return (((((u0 - u1) * (u0 - u1))) + u6) + u2);
}

int FUN_8c0bb340(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t8;

    if (a7 != 0) {
        t8 = (FUN_8c27aa44((a5 + ((a6 << 2) << 2))));
    } else {
        t2 = *(int *)((a4 + 0x0));
        t8 = (t2 & 0x2);
        if ((t2 & 0x2) == 0) {
            t8 = (FUN_8c27bdb0((a4 + 0x14), 0x0));
        }
    }
    return t8;
}

int FUN_8c0cd674(int a4, int a5)
{
    register int t0;

    t0 = *(int *)(((a4 << 2) + 0x8C2FCAF8));
    (((struct oA8_uint *)(t0))->v) = a5;
    (((struct oB0_float *)(t0))->v) = 0.0f;
    (((struct o6C_uint *)(t0))->v) = (((((struct o6C_int *)(t0))->v)) | 0x20);
    (((struct o70_uint *)(t0))->v) = 0x3;
    return 0x70;
}

int FUN_8c0de418(int a4, int a5)
{
    register int t10;
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t10 = 0x0;
    if (a4 != 0) {
        t0 = *(int *)(((a5 << 2) + 0x8C2E4B38));
        t1 = 0x0;
        t2 = a4;
        for (;;) {
            t3 = *(int *)((t2 + 0x0));
            if ((int)t3 >= 0) {
                if ((unsigned int)t0 < (unsigned int)(t3 * 0x19)) {
                    break;
                }
                if ((*(int *)((t2 + 0x4))) == 1) {
                    t1 = t2;
                }
                t2 = (t2 + 0x10);
                continue;
            }
            break;
        }
        t10 = t1;
    }
    return t10;
}

int FUN_8c100288(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    if (a4 != 0) {
        t0 = *(int *)((a4 + 0x4));
        if (t0 != 0) {
            t1 = _jtActionGet(0x56);
            t2 = t1;
            if (t1 != 0) {
                t2 = (FUN_8c035dc8(t1, 0xFFFFFFFF, t0, (*(int *)0x8C2EB97C)));
            }
            t0 = t2;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c1002e4(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    if (a4 != 0) {
        t0 = *(int *)((a4 + 0x4));
        if (t0 != 0) {
            t1 = _jtActionGet(0x56);
            t2 = t1;
            if (t1 != 0) {
                t2 = (FUN_8c035da8(t1, 0xFFFFFFFF, t0, (*(int *)0x8C2EB97C)));
            }
            t0 = t2;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c104f1c(int a4, int a5, int a6)
{
    register float u0;
    register float u1;
    register float u2;
    float s1;
    float s2;

    u0 = (((struct oC_float *)(a6))->v);
    u1 = (((struct o4_float *)((a6 + 0xC)))->v);
    u2 = (((struct o4_float *)(((a6 + 0xC) + 0x4)))->v);
    s1 = _builtin_fabsf(u1);
    s2 = _builtin_fabsf(u0);
    if (!(s1 > s2)) {
        if (!(_builtin_fabsf(u2) > s2)) {
            return FUN_8c104d84(a4, a5, u0);
        }
        return FUN_8c104e98(a4, a5, u2);
    }
    if (!(_builtin_fabsf(u2) > s1)) {
        return FUN_8c104e10(a4, a5, u1);
    }
    return FUN_8c104e98(a4, a5, u2);
}

int mwRnaGetDrctLvl(int a4)
{
    if (a4 == 0) {
        mwRnaErrCallFunc(0x8C2A5948);
        return 0xFFFFFFFF;
    }
    return ((((struct o84_int *)(a4))->v));
}

int kmytex_FBAllocEntry(void)
{
    register int t0;
    register int t1;

    if ((unsigned int)0x8C3044D8 < (unsigned int)0x8C31C4D8) {
        t0 = 0x8C3044D8;
        t1 = 0x8C3044D8;
        for (;;) {
            if (((unsigned short)(*(short *)((t0 + 0x0))) & 0x1) == 0) {
                break;
            }
            t0 = (t0 + 0x18);
            t1 = (t1 + 0x18);
            if ((unsigned int)t0 >= (unsigned int)0x8C31C4D8) {
                return 0x0;
            }
        }
        *(unsigned short *)((t1 + 0x0)) = 0x1;
        return t1;
    }
    return 0x0;
}

int VQAllocEntry(void)
{
    register int t0;
    register int t1;

    if ((unsigned int)0x8C31C4D8 < (unsigned int)0x8C32F4D8) {
        t0 = 0x8C31C4D8;
        t1 = 0x8C31C4D8;
        for (;;) {
            if (((unsigned short)(*(short *)((t0 + 0x0))) & 0x1) == 0) {
                break;
            }
            t0 = (t0 + 0x4C);
            t1 = (t1 + 0x4C);
            if ((unsigned int)t0 >= (unsigned int)0x8C32F4D8) {
                return 0x0;
            }
        }
        *(unsigned short *)((t1 + 0x0)) = 0x1;
        return t1;
    }
    return 0x0;
}

int kmiGetProfileInt(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = FUN_8c013b38(a4, 0x8C2A6148);
    t1 = a6;
    if (t0 == 0) {
        t0 = FUN_8c013b38(a5, 0x8C2A6154);
        if (t0 == 0) {
            t0 = 0x0;
        }
        t1 = t0;
    }
    return t1;
}

int kmuiChkUserClipMode(int a4, int a5, int a6)
{
    int t1;
    register int t2;

    t1 = *(int *)0x8C2AAD98;
    if (((t1 != 2) && (t1 != 3)) || (t2 = (((struct oBC_int *)((*(int *)((a4 + (a5 << 2))))))->v), t2 != 1)) {
        return 0x0;
    }
    *(unsigned int *)((a6 + 0x0)) = (a5 + 0x1);
    return 0xB;
}

int kmSetStrideWidth(int a4)
{
    register int t0;

    t0 = kmiReadRegister(0xE4);
    kmiWriteRegister(0xE4, (((int)(a4 & 0x3E0) >> 5) | (t0 & 0xFFFFFFE0)));
    return 0x0;
}

void FUN_8c2766d4(int a4)
{
    float u0[16];
    float u1[16];

    _builtin_st_ext((float (*)[4])u0);
    *(float *)((((a4 + 0x40) - 0x4) + 0x0)) = u0[15];
    *(float *)(((((a4 + 0x40) - 0x4) - 0x4) + 0x0)) = u0[14];
    *(float *)((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[13];
    *(float *)(((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[12];
    *(float *)((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[11];
    *(float *)(((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[10];
    *(float *)((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[9];
    *(float *)(((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[8];
    *(float *)((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[7];
    *(float *)(((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[6];
    *(float *)((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[5];
    *(float *)(((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[4];
    *(float *)((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[3];
    *(float *)(((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[2];
    *(float *)((((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[1];
    *(float *)(((((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[0];
    _builtin_st_ext((float (*)[4])u1);
    u1[0] = u0[0];
    u1[1] = u0[1];
    u1[2] = u0[2];
    u1[3] = u0[3];
    u1[4] = u0[4];
    u1[5] = u0[5];
    u1[6] = u0[6];
    u1[7] = u0[7];
    u1[8] = u0[8];
    u1[9] = u0[9];
    u1[10] = u0[10];
    u1[11] = u0[11];
    u1[12] = u0[12];
    u1[13] = u0[13];
    u1[14] = u0[14];
    u1[15] = u0[15];
    _builtin_ld_ext((float (*)[4])u1);
}

int nuTexFseek(int a4, int a5)
{
    switch (a5) {
    case 1:
        (((struct o4_uint *)0x8C2AF2C4)->v) = (((((struct o4_int *)0x8C2AF2C4)->v)) + a4);
        break;
    case 0:
        (((struct o4_uint *)0x8C2AF2C4)->v) = a4;
        break;
    case 2:
        (((struct o4_uint *)0x8C2AF2C4)->v) = (((((struct o0_int *)0x8C2AF2C4)->v)) - a4);
        break;
    }
    return a5;
}

int pdVmsLcdBltAsmFlipH(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = 0x20;
    t1 = (a4 + 0x5);
    t2 = a5;
    for (;;) {
        t3 = 0x6;
        for (;;) {
            t4 = 0x1;
            t5 = 0x0;
            t6 = 0x8;
            for (;;) {
                t7 = *(signed char *)((t2 + 0x0));
                t2 = (t2 + 0x1);
                if ((t7 & 8) != 0) {
                    t5 = (t5 | t4);
                }
                t4 = (t4 << 1);
                t6 = (t6 - 0x1);
                if (t6 == 0) {
                    break;
                }
            }
            *(unsigned char *)((t1 + 0x0)) = t5;
            t1 = (t1 - 1);
            t3 = (t3 - 0x1);
            if (t3 == 0) {
                break;
            }
        }
        t0 = (t0 - 0x1);
        t1 = (t1 + 0xC);
        if (t0 == 0) {
            break;
        }
    }
    return t7;
}

int ADXB_EvokeExpandMono(int a4, int a5)
{
    register int t4;

    t4 = *(int *)((a4 + 0x8));
    FUN_8c29da56(t4, ((((struct o50_int *)(a4))->v)), a5, ((*(int *)(((a4 + 0x50) + 0x14))) + ((*(int *)(((a4 + 0x50) + 0x20))) << 1)));
    return FUN_8c29da92(t4);
}

void ADXAMP_Destroy(int a4)
{
    if (a4 != 0) {
        ADXCRS_Lock();
        memset(a4, 0x0, 0x30);
        ADXCRS_Unlock();
    return;
    }
}

int FUN_8c018544(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(int *)((a4 + 0x4));
    if ((int)t0 > 0) {
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            t4 = *(int *)((a4 + 0x0));
            t1 = (t1 + 0x1);
            *(unsigned int *)(((t4 + t2) + 0x20)) = (*(int *)((a5 + 0x0)));
            t5 = (t4 + t2);
            t2 = (t2 + 0x40);
            *(unsigned int *)((t5 + 0x24)) = (*(int *)((a5 + 0x4)));
            *(unsigned int *)((t5 + 0x28)) = (*(int *)((a5 + 0x8)));
            t3 = *(int *)((a5 + 0xC));
            *(unsigned int *)((t5 + 0x2C)) = t3;
            if ((int)t0 <= (int)t1) {
                break;
            }
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c027888(int a4, int a5)
{
    if ((a4 != 0) && ((((~(unsigned char)(unsigned char)(*(signed char *)(((a4 + 0x74) + 0x0)))) & (unsigned char)(unsigned char)(*(signed char *)(((a4 + 0x6D) + 0x0)))) & a5) != 0)) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c02eafc(void)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x297);
    _jtActionGet(0x298);
    t1 = (((struct o74_int *)(t0))->v);
    t0 = t1;
    if (t1 != 3) {
        t0 = (FUN_8c02d5bc(0x3));
    }
    return t0;
}

int FUN_8c02eb38(void)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x297);
    _jtActionGet(0x298);
    t1 = (((struct o74_int *)(t0))->v);
    t0 = t1;
    if (t1 != 1) {
        t0 = (FUN_8c02d5bc(0x1));
    }
    return t0;
}

int FUN_8c030fc0(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = (((struct o6EC_int *)(a4))->v);
    t1 = 0x6EC;
    if (t0 != 0) {
        t2 = *(int *)((t0 + (a5 << 2)));
        t3 = (a5 << 2);
        if (t2 != 0) {
            t4 = t0;
            t0 = t2;
            for (;;) {
                t2 = *(int *)((t0 + 0x0));
                if (t2 == 0) {
                    break;
                }
                t4 = (*(int *)((t2 + 0x24)));
                if (t4 != 0) {
                    *(unsigned int *)((t2 + 0x24)) = 0x0;
                }
                t0 = (t0 + 0x4);
            }
            t3 = 0x0;
        }
        t1 = t3;
    }
    return t1;
}

int FUN_8c0310f4(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)(((a5 << 2) + 0x8C10740C));
    if (t0 != 0) {
        t1 = 0x8C10740C;
        t2 = t0;
        for (;;) {
            t0 = *(int *)((t2 + 0x0));
            if (t0 == 0) {
                break;
            }
            t1 = (*(int *)((t0 + 0x24)));
            if (t1 != 0) {
                *(unsigned int *)((t0 + 0x24)) = 0x0;
                t1 = (*(int *)((t0 + 0x1C)));
                t1 = (t1 & 0xFFFFFFEF);
                *(unsigned int *)((t0 + 0x1C)) = t1;
            }
            t2 = (t2 + 0x4);
        }
        t0 = t1;
    } else {
        t0 = 0x8C10740C;
    }
    return t0;
}

int FUN_8c030414(void)
{
    register int t2;
    register int t4;

    njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
    FUN_8c0302cc();
    t2 = _jtActionGet(0x62);
    t4 = t2;
    if (t2 != 0) {
        t4 = (FUN_8c0b408c(t2));
    }
    return t4;
}

int FUN_8c030c5c(int a4)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        FUN_8c030fc0(a4, t0);
        FUN_8c0310f4(a4, t0);
        t0 = (t0 + 0x1);
        if ((unsigned int)0x3F <= (unsigned int)t0) {
            break;
        }
    }
    return 0x3F;
}

int FUN_8c0392a0(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = (((struct o6EC_int *)(a4))->v);
    t1 = 0x6EC;
    if (t0 != 0) {
        t2 = *(int *)((t0 + (a5 << 2)));
        t3 = (a5 << 2);
        if (t2 != 0) {
            t4 = t0;
            t0 = t2;
            for (;;) {
                t2 = *(int *)((t0 + 0x0));
                if (t2 == 0) {
                    break;
                }
                t4 = (*(int *)((t2 + 0x24)));
                if (t4 != 0) {
                    *(unsigned int *)((t2 + 0x24)) = 0x0;
                }
                t0 = (t0 + 0x4);
            }
            t3 = 0x0;
        }
        t1 = t3;
    }
    return t1;
}

int FUN_8c038fa4(int a4)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        FUN_8c0392a0(a4, t0);
        FUN_8c039490(a4, t0);
        t0 = (t0 + 0x1);
        if ((unsigned int)0x72 <= (unsigned int)t0) {
            break;
        }
    }
    return 0x72;
}

int FUN_8c048e20(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = (((struct o6EC_int *)(a4))->v);
    t1 = 0x6EC;
    if (t0 != 0) {
        t2 = *(int *)((t0 + (a5 << 2)));
        t3 = (a5 << 2);
        if (t2 != 0) {
            t4 = t0;
            t0 = t2;
            for (;;) {
                t2 = *(int *)((t0 + 0x0));
                if (t2 == 0) {
                    break;
                }
                t4 = (*(int *)((t2 + 0x24)));
                if (t4 != 0) {
                    *(unsigned int *)((t2 + 0x24)) = 0x0;
                }
                t0 = (t0 + 0x4);
            }
            t3 = 0x0;
        }
        t1 = t3;
    }
    return t1;
}

int FUN_8c04a2c8(int a4)
{
    (((struct o9C_uint *)(a4))->v) = (asmEnemyLibAngleSupple(((((struct o9C_int *)(a4))->v)), ((((struct o90_int *)(a4))->v)), 0x400));
    (((struct o98_uint *)(a4))->v) = ((((struct o8C_int *)(a4))->v));
    return 0x98;
}

int FUN_8c05d118(int a4)
{
    register int t0;

    t0 = FUN_8c01aee4(a4, 0x2);
    if (t0 != 0) {
        t0 = (FUN_8c05d5c8(a4, 0x5));
    } else {
        t0 = (FUN_8c05d5c8(a4, 0x6));
    }
    return t0;
}

int FUN_8c05d1d0(int a4)
{
    register int t0;

    t0 = FUN_8c01aee4(a4, 0x2);
    if (t0 != 0) {
        t0 = (FUN_8c05d5c8(a4, 0x3));
    } else {
        t0 = (FUN_8c05d5c8(a4, 0x4));
    }
    return t0;
}

int FUN_8c05d204(int a4)
{
    register int t0;

    t0 = FUN_8c01aee4(a4, 0x2);
    if (t0 != 0) {
        t0 = (FUN_8c05d5c8(a4, 0x0));
    } else {
        t0 = (FUN_8c05d5c8(a4, 0x1));
    }
    return t0;
}

int FUN_8c05d14c(int a4)
{
    register int t0;

    t0 = FUN_8c01aee4(a4, 0x2);
    if (t0 != 0) {
        t0 = (FUN_8c05d5c8(a4, 0x5));
    } else {
        t0 = (FUN_8c05d5c8(a4, 0x6));
    }
    return t0;
}

int FUN_8c0983c0(int a4, int a5, float f4)
{
    register int t0;
    register int t5;

    t0 = (((struct o7C_int *)(a4))->v);
    t5 = 0x1;
    if (((((struct o14_float *)(t0))->v)) > f4) {
    } else {
        EnemyLibCalcAngle((((((struct o6C_int *)(a4))->v)) + 0x78), a5, (*(int *)((t0 + 0x18))), f4);
        t5 = 0x0;
    }
    return t5;
}

int FUN_8c0a4754(int a4, int a5, float f4)
{
    register int t0;
    register int t5;

    t0 = (((struct o7C_int *)(a4))->v);
    t5 = 0x1;
    if (((((struct o1C_float *)(t0))->v)) > f4) {
    } else {
        EnemyLibCalcAngle((((((struct o6C_int *)(a4))->v)) + 0x78), a5, (*(int *)((t0 + 0x20))), f4);
        t5 = 0x0;
    }
    return t5;
}

int FUN_8c0b2a7c(int a4)
{
    int t0;
    register int t1;

    t0 = FUN_8c29c522((*(int *)((a4 + 0x0))));
    t1 = 0x1;
    if ((t0 != 0) && (t0 != 5)) {
        t0 = ADXT_IsIbufSafety((*(int *)((a4 + 0x0))));
        t1 = 0x1;
        if (t0 == 0) {
            t1 = 0x0;
        }
    }
    return t1;
}

int FUN_8c0c9a44(int a4, int a5)
{
    FUN_8c1046f0(a5, a4, 0x6);
    return (FUN_8c104724((a5 + 0x48), (a4 + 0x48), 0x6));
}

int FUN_8c0cd4e0(int a4, int a5, float f4, float f5)
{
    register int t0;
    register int t5;

    t0 = *(int *)0x8C2EB97C;
    t5 = t0;
    if (t0 == a5) {
        FUN_8c02cf54((*(int *)0x8C2FCAF0), f4, f5, -0.200000003f);
        t5 = (FUN_8c02cf78((*(int *)0x8C2FCAF0), a4));
    }
    return t5;
}

int FUN_8c0d8a8c(int a4, int a5)
{
    if ((a4 != 0) && ((unsigned int)a5 >= (unsigned int)0x100)) {
        (((struct o0_uint *)0x8C2FE548)->v) = a4;
        (((struct o4_uint *)0x8C2FE548)->v) = a5;
        return 0x0;
    }
    (((struct o0_uint *)0x8C2FE548)->v) = 0x0;
    (((struct o4_uint *)0x8C2FE548)->v) = 0x0;
    return 0xFFFFFFFF;
}

int _SetVMcontrolAction(int a4)
{
    register int t0;

    t0 = _jtActionSet(a4, 0x8C0DC7D0, 0x8C0DCAA0, 0x8C0DC6C4, 0x8C0DCAA4, 0xA934, 0x21E, 0x38);
    *(unsigned int *)0x8C2FE780 = t0;
    return t0;
}

int FUN_8c0de1a4(void)
{
    register int t1;

    t1 = (((struct o0_int *)0x8C2FE7A0)->v);
    if (t1 != 0) {
        for (;;) {
            if ((*(int *)((t1 + 0x0))) == 0) {
                break;
            }
            FUN_8c059bd0((*(int *)((t1 + 0x8))));
            t1 = (t1 + 0xC);
        }
    }
    (((struct o4_uint *)0x8C2FE7A0)->v) = 0x0;
    return 0x0;
}

int FUN_8c0f5d74(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = (((struct o6EC_int *)(a4))->v);
    t1 = 0x6EC;
    if (t0 != 0) {
        t2 = *(int *)((t0 + (a5 << 2)));
        t3 = (a5 << 2);
        if (t2 != 0) {
            t4 = t0;
            t0 = t2;
            for (;;) {
                t2 = *(int *)((t0 + 0x0));
                if (t2 == 0) {
                    break;
                }
                t4 = (*(int *)((t2 + 0x24)));
                if (t4 != 0) {
                    *(unsigned int *)((t2 + 0x24)) = 0x0;
                }
                t0 = (t0 + 0x4);
            }
            t3 = 0x0;
        }
        t1 = t3;
    }
    return t1;
}

int FUN_8c0f6c0c(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = (((struct o6EC_int *)(a4))->v);
    t1 = 0x6EC;
    if (t0 != 0) {
        t2 = *(int *)((t0 + (a5 << 2)));
        t3 = (a5 << 2);
        if (t2 != 0) {
            t4 = t0;
            t0 = t2;
            for (;;) {
                t2 = *(int *)((t0 + 0x0));
                if (t2 == 0) {
                    break;
                }
                t4 = (*(int *)((t2 + 0x24)));
                if (t4 != 0) {
                    *(unsigned int *)((t2 + 0x24)) = 0x0;
                }
                t0 = (t0 + 0x4);
            }
            t3 = 0x0;
        }
        t1 = t3;
    }
    return t1;
}

int FUN_8c0f6558(int a4)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        FUN_8c0f6e94(a4, t0);
        FUN_8c0f6c0c(a4, t0);
        t0 = (t0 + 0x1);
        if ((int)0x51 <= (int)t0) {
            break;
        }
    }
    return 0x51;
}

int FUN_8c0fdcec(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;

    t0 = FUN_8c0fdd20(a4, a5, a6, a7);
    t2 = t0;
    if (t0 != 0) {
        (((struct o70_uint *)(t0))->v) = (((((struct o70_int *)(t0))->v)) | 0x1);
        (((struct oB4_uint *)(t0))->v) = a4;
        t2 = 0xB4;
    }
    return t2;
}

int mwRnaGetAutoSw(int a4)
{
    if (a4 == 0) {
        mwRnaErrCallFunc(0x8C2A5948);
        return 0xFFFFFFFF;
    }
    return (((0x4 & (unsigned char)(*(signed char *)((a4 + 0x1)))) >> 1) >> 1);
}

int kmSetHSyncCallback(int a4, int a5)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    *(volatile int *)(((int)stk + 0));
    FUN_8c284544();
    kmiRegisterCallback((*(int *)0x8C2AACF0), 0x2, (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
    return 0x0;
}

int kmtex_CopyTextureToMem(int a4, int a5, int a6)
{
    register int t1;

    t1 = *(int *)((((kmtex_GetTextureLevel(a6, a6)) << 2) + 0x8C2A63B0));
    return kmiCopyToFrameBuffer((a4 + 0x4), a5, (t1 + 0x4));
}

int kmiBGPlaneSetPCW(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    *(unsigned int *)0x8C32F688 = (((a4 & 0x7) << 16) << 8);
    if (a6 != 0) {
        t0 = *(int *)0x8C32F688;
        *(unsigned int *)0x8C32F688 = (t0 | 0x10000000);
        t1 = (t0 | 0x10000000);
    }
    if (a5 != 0) {
        *(unsigned int *)0x8C32F688 = ((*(int *)0x8C32F688) | 0x8000000);
    }
    return t1;
}

float FUN_8c24cb6e(int a4, int a5, int a6, float f4)
{
    register float u0;

    u0 = ((*(float *)((a5 + 0x0))) * f4);
    u0 = u0 + (*(float *)((a4 + 0x0))) * ((1.0f - f4));
    *(float *)((a6 + 0x0)) = u0;
    u0 = (((((struct o4_float *)(a5))->v)) * f4);
    u0 = u0 + ((1.0f - f4)) * ((((struct o4_float *)(a4))->v));
    (((struct o4_float *)(a6))->v) = u0;
    u0 = (((((struct o8_float *)(a5))->v)) * f4);
    u0 = u0 + ((1.0f - f4)) * ((((struct o8_float *)(a4))->v));
    (((struct o8_float *)(a6))->v) = u0;
    return (1.0f - f4);
}

int FUN_8c272ebc(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t0;

    t1 = a5;
    t2 = 0x1;
    t3 = 0x1;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        t0 = a4;
        t0 = (t0 - t1);
        t0 = (t0 + 0x1);
        t4 = (t2 * t1);
        t1 = (t1 - 1);
        t2 = t4;
        t3 = (t3 * t0);
    }
    return ((int)((int)t3 / (int)t2));
}

int FUN_8c27c7c0(int a4, float f4, float f5)
{
    register float u0;
    register float u1;
    register float u2;

    u0 = f4;
    if (f4 > -1.0f) {
        u0 = -1.0f;
    }
    u1 = u0;
    if (-65535.0f > u0) {
        u1 = -65535.0f;
    }
    u0 = f5;
    if (f5 > -1.0f) {
        u0 = -1.0f;
    }
    u2 = u0;
    if (-65535.0f > u0) {
        u2 = -65535.0f;
    }
    (((struct o20_float *)(a4))->v) = u1;
    (((struct o24_float *)(a4))->v) = u2;
    return 0x24;
}

int syCfgGetDefaultLanguage(int a4, int a5, int a6)
{
    register int t0;

    if (a4 != 0) {
        *(unsigned int *)((a4 + 0x0)) = 0x0;
        t0 = syCfgGetIDAddress(a4, a5, a6);
        if (t0 == 0) {
            return 0xFFFFFFFF;
        }
        *(unsigned int *)((a4 + 0x0)) = (*(signed char *)((t0 + 0xB)));
        return 0x0;
    }
    return 0xFFFFFFFF;
}

int syCfgGetBroadcastType(int a4, int a5, int a6)
{
    register int t0;

    if (a4 != 0) {
        *(unsigned int *)((a4 + 0x0)) = 0x30;
        t0 = syCfgGetIDAddress(a4, a5, a6);
        if (t0 == 0) {
            return 0xFFFFFFFF;
        }
        *(unsigned int *)((a4 + 0x0)) = (*(signed char *)((t0 + 0xC)));
        return 0x0;
    }
    return 0xFFFFFFFF;
}

int syCfgGetCountryCode(int a4, int a5, int a6)
{
    register int t0;

    if (a4 != 0) {
        *(unsigned int *)((a4 + 0x0)) = 0x30;
        t0 = syCfgGetIDAddress(a4, a5, a6);
        if (t0 == 0) {
            return 0xFFFFFFFF;
        }
        *(unsigned int *)((a4 + 0x0)) = (*(signed char *)((t0 + 0xA)));
        return 0x0;
    }
    return 0xFFFFFFFF;
}

int buOpenFile(int a4, int a5, int a6)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_fopen(a4, a5, a6);
}

int buGetFileInfo(int a4, int a5, int a6)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_fgetinfo(a4, a5, a6);
}

int buFindFirstFileEx(int a4, int a5, int a6)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_findfirst_ex(a4, a5, a6);
}

int buFindNextFileEx(int a4, int a5, int a6)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_findnext_ex(a4, a5, a6);
}

int vmsfs_unmount(int a4)
{
    if ((*(signed char *)((((a4 * 0x148) + 0x8C3407F8) + 0x2))) == 0) {
        return 0xFFFFFF01;
    }
    *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0x9)) = 0x0;
    *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0x8)) = 0x0;
    *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0xA)) = 0x0;
    *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0xB)) = 0x0;
    *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0xC)) = 0x0;
    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x4)) = 0x0;
    return 0x0;
}

int ADXF_InitCache_P2_(int a4, int a5, int a6, int a7)
{
    register int t1;

    FUN_8c299cec(a4, a5, a6, a7);
    *(volatile unsigned int *)0xFF00001C = ((a4 & 0xFFFFF7FF) | 0x800);
    t1 = *(volatile int *)0xFF00001C;
    *(volatile unsigned int *)0xFF00001C = ((t1 & 0xFFFFFFF7) | 0x8);
    return ((t1 & 0xFFFFFFF7) | 0x8);
}

int ADXSTM_Start(int a4)
{
    if ((*(int *)((a4 + 0x14))) == 0) {
        *(unsigned int *)((a4 + 0x34)) = 0x0;
        *(unsigned int *)((a4 + 0xC)) = 0x0;
        *(unsigned char *)((a4 + 0x1)) = 0x3;
    } else {
        *(unsigned char *)((a4 + 0x1)) = 0x2;
        *(unsigned int *)((a4 + 0x34)) = 0x0;
        *(unsigned int *)((a4 + 0xC)) = (ADXSTM_Tell(a4));
    }
    return 0x1;
}

int sdMemBlkSetRealUseCallback(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = sdMemBlkCheck(a4, a5, a6, a7);
    if (t0 == 0) {
        *(unsigned int *)((a4 + 0x24)) = a5;
        *(unsigned int *)((a4 + 0x28)) = a6;
    }
    return t0;
}

int sdMemBlkSetUserSetCallback(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = sdMemBlkCheck(a4, a5, a6, a7);
    if (t0 == 0) {
        *(unsigned int *)((a4 + 0x14)) = a5;
        *(unsigned int *)((a4 + 0x18)) = a6;
    }
    return t0;
}

int ADXT_GetTimeReal(int a4, int a5, int a6, int a7)
{
    int stk[2];

    ADXT_GetTime(a4, ((int)stk + 0), (((int)stk + 0) + 0x4), a7);
    return (int)(((float)(*(int *)(((int)stk + 0))) / (float)(*(int *)(((int)stk + 4)))) * (*(float *)0x8C29C638));
}

int FUN_8c014618(void)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x6);
    t1 = 0x0;
    if (t0 == 0) {
    } else {
        (((struct oB4_uint *)(t0))->v) = 0xFFFFFFFF;
        (((struct oB0_uint *)(t0))->v) = 0xFFFFFFFF;
        (((struct oAC_uint *)(t0))->v) = 0xFFFFFFFF;
        t1 = 0x1;
    }
    return t1;
}

int FUN_8c0185b8(int a4)
{
    register int t3;

    *(unsigned int *)0x8C2C4984 = (*(int *)(((*(int *)(((FUN_8c0a07e0()) + 0x0))) + 0x0)));
    t3 = FUN_8c09b4cc();
    return (FUN_8c027528(a4, 0x8C2C4984, t3));
}

int FUN_8c024f94(int a4, int a5)
{
    return (_jtActionSetInit(a4, 0x8C025148, 0x8C025A08, 0x8C024FD8, 0x8C026B34, 0x98, 0x219, a5, 0x0));
}

int FUN_8c032664(void)
{
    FUN_8c0c2724(0x8C178FD8);
    FUN_8c0c2724(0x8C179048);
    FUN_8c0c2724(0x8C1790B8);
    return (FUN_8c0c2724(0x8C179128));
}

int FUN_8c030d78(int a4, int a5)
{
    FUN_8c030e0c(a4, a5);
    FUN_8c030f64(a4, a5);
    return (FUN_8c031098(a4, a5));
}

int FUN_8c030d44(int a4, int a5)
{
    FUN_8c030dac(a4, a5);
    FUN_8c030e54(a4, a5);
    return (FUN_8c030ff0(a4, a5));
}

int FUN_8c0390c0(int a4, int a5)
{
    FUN_8c039154(a4, a5);
    FUN_8c039244(a4, a5);
    return (FUN_8c039418(a4, a5));
}

int FUN_8c05609c(int a4)
{
    register int t1;
    register int t4;

    t1 = FUN_8c056140(((((struct o4C8_int *)(a4))->v)), 0x8C10ECEC);
    t4 = t1;
    if (t1 == 0) {
        t4 = (FUN_8c056140(((((struct o4CC_int *)(a4))->v)), 0x8C10ED0C));
    }
    return t4;
}

int FUN_8c05e1dc(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2C6FC0;
    t1 = t0;
    if (t0 != 0) {
        t0 = 0x0;
        for (;;) {
            FUN_8c05e2d4(t0);
            t0 = (t0 + 0x1);
            if ((unsigned int)0x6 <= (unsigned int)t0) {
                break;
            }
        }
        *(unsigned int *)0x8C2C6FC0 = 0x0;
        t1 = 0x0;
    }
    return t1;
}
