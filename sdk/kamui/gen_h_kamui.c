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
int player_random(int, int);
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
int int_list_contains(int, int);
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
int motion_relocate_nodes(int, int, int);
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
int game_memset(int, int, int);
int mwRnaErrCallFunc(int, ...);
int njExitTexture(void);
int njSetBackColor(int, int, int);
int njSetTexture(int);
int njTranslateEx(int);
int sdMemBlkCheck(int, int, int, int);
int sdModuleCheckPort(int, int, int, int);
int sdSysErrTrap(int, int);
int game_strlen(int);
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
int tex_cache_find_gbix(int a4, int a5, int a6);
int FUN_8c29a0f6(int a4, int a5);
int ADXF_ExecServer(void);
int sdModuleClosePort(int a4, int a5, int a6, int a7);
int game_strncpy(int a4, int a5, int a6);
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
int motion_relocate(int a4, int a5, int a6, int a7);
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
int pad_pressed(int a4, int a5);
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

int tex_cache_find_gbix(int a4, int a5, int a6)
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


