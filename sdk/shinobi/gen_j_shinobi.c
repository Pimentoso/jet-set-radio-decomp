/* Straight-line functions with calls and guards (batch gen_j): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o138_float { char p[0x138]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o158_int { char p[0x158]; int v; };
struct o160_int { char p[0x160]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1B8_int { char p[0x1B8]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o20C_int { char p[0x20C]; int v; };
struct o290_int { char p[0x290]; int v; };
struct o2CC_float { char p[0x2CC]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o35C_int { char p[0x35C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6C_ushort { char p[0x6C]; unsigned short v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o854_int { char p[0x854]; int v; };
struct o888_uint { char p[0x888]; unsigned int v; };
struct o94_int { char p[0x94]; int v; };
struct o9C_int { char p[0x9C]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAA_short { char p[0xAA]; short v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
int ADXB_ExecOneWav16(int);
int ADXB_ExecOneWav4(int);
int ADXB_ExecOneWav8(int);
int ADXSTM_Stop(int, int, int, int);
int FUN_8c013bcc(int);
int FUN_8c013e94(int, int);
int FUN_8c01869c(void);
int FUN_8c01a610(int);
int player_random(int, int);
int player_jump_begin(int, int, float, float, float, float, float, float, float, float);
int FUN_8c020f28(int);
int pad_pressed(int, int);
int FUN_8c035da8(int, int, int, int);
int FUN_8c0390f4(int, int);
int FUN_8c03919c(int, int);
int FUN_8c0392d0(int, int);
int FUN_8c03c4c8(int);
int FUN_8c03c610(int, int);
int FUN_8c03e070(int, int);
int FUN_8c042358(void);
int FUN_8c0423bc(void);
int FUN_8c04db2c(int, int, int, int);
int FUN_8c04dd5c(int, int);
int FUN_8c05117c(int, int);
int FUN_8c059af8(int);
int FUN_8c059bd0(int);
int trick_name_show_air_first(int, int);
int trick_name_show_air_last(int, int);
int trick_name_show_air_last_180(int, int);
int FUN_8c05d28c(int);
int FUN_8c05dea0(int);
int FUN_8c0613e4(void);
int FUN_8c06b504(int);
int FUN_8c0a0764(void);
int FUN_8c0a07a0(void);
int FUN_8c0b0b38(int, float);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b7238(int, int, int, int, int, float);
int FUN_8c0b736c(int, int, int);
int FUN_8c0bee14(int, int, float);
int FUN_8c0c54c0(int);
int FUN_8c0c7ad8(int);
int FUN_8c0c86d8(int);
int FUN_8c0cff78(int);
int FUN_8c0cffa4(void);
int FUN_8c0db124(int);
int FUN_8c0db14c(int);
int FUN_8c0db5c8(int);
int FUN_8c0db5f0(int);
int FUN_8c0e5624(void);
int FUN_8c0e6608(void);
int FUN_8c0e6728(int, int, int, int);
int FUN_8c0e6dd8(void);
int FUN_8c0e6df0(void);
int FUN_8c0e6f24(int, int, int, int);
int FUN_8c0e6f54(int, int, int, int);
int FUN_8c0e8d94(int, int, int, int);
int FUN_8c0f5b68(int, int);
int FUN_8c0f5bc8(int, int);
int FUN_8c0f5c10(int, int);
int FUN_8c0f5d18(int, int);
int FUN_8c0f5da4(int, int);
int FUN_8c0f5f40(int, int);
int FUN_8c0f6630(int);
int FUN_8c0f6764(int);
int FUN_8c0f6804(int);
int FUN_8c0f6a00(int, int);
int FUN_8c0f6a60(int, int);
int FUN_8c0f6aa8(int, int);
int FUN_8c0f6bb0(int, int);
int FUN_8c0f6c3c(int, int);
int FUN_8c0f6e3c(int, int);
int FUN_8c2254d4(int, int, int, int, float, float, float, float, float, float);
int FUN_8c2259de(int, int, int);
int FUN_8c2259ee(int);
int FUN_8c235aa4(int);
int FUN_8c27a274(void);
int FUN_8c27a3c0(void);
int FUN_8c27a488(int, int, int);
int FUN_8c27ad00(void);
int FUN_8c27ae04(int, int, int, int);
int FUN_8c280316(int, int, int, int);
int FUN_8c286654(int);
int FUN_8c299c96(int, int);
int FUN_8c29ba7a(int);
int FUN_8c29beb4(int);
int FUN_8c29da3a(int);
int FUN_8c29dca0(int, int);
int FUN_8c29e4d4(int, ...);
extern float _builtin_fipr(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int _jtSndActSeSet(int, int, int, int, int, int);
int buFbrEndFiber(int, int, int, int);
int fmMngFormat(int);
int fmMngInit(int, int, int);
int gdFsChangeDir(int);
int gdFsClose(int);
int gdFsTell(int);
int jtSndActAdxManagerSet(int, int);
int kmDiscardVertexBuffer(void);
int kmiCopyToPVRMemory(int, int, int);
int kmiFBfree(int);
int kmiQueryFinishDMA(int);
int kmiVQFBfree(int);
int kmtex_GetTextureLevel(int, int);
int game_memset(int, int, int);
int mwRnaErrCallFunc(int, ...);
int njControl3D(int);
int njGetkmPointer(void);
int njSetkmPointer(int, ...);
int sdArm7ResetKeep(void);
int sdMemBlkGetStat(int, int, int, int);
int sdSysFlushHostCmd(int, int, int, int);
int syFree(int);
int syG2Write(int, int, int, int, int, int);
int thunk_FUN_8c02d738(int);
int vmsfs_c_getstate(int);
int vmsfs_diskfree(int, int);
int vmsfs_fgetsize(int, int);
int vmsfs_findfirst(int, int);
int vmsfs_findnext(int, int);
int vmsfs_fisexist(int, int);
int vmsfs_getinfo(int, int);
int vmsfs_unmount(int);
int vmsfs_xfind(int, int);
int pdVmsLcdBltAsmFlipHV(int a4, int a5);
int FUN_8c03908c(int a4, int a5);
int FUN_8c069d3c(int a4, int a5);
int FUN_8c069b1c(int a4, int a5);
int FUN_8c08ba08(int a4, int a5, int a6);
int FUN_8c09b18c(int a4, int a5);
int FUN_8c0a084c(int a4, int a5, int a6);
int FUN_8c0b11fc(int a4);
int jtSndActAllManagerSet(void);
int FUN_8c0cc7a8(int a4);
float FUN_8c0cd818(int a4, int a5);
int FUN_8c0d10a0(int a4, int a5);
int FUN_8c0d13ac(int a4, int a5);
int FUN_8c0d664c(int a4, int a5, int a6, int a7);
int FUN_8c0db490(void);
int FUN_8c0e1448(int a4);
int jtSndActAdxRegist(int a4, int a5);
int FUN_8c0e6570(int a4, int a5, int a6, int a7);
int FUN_8c0e8f90(int a4);
int FUN_8c0e8bc8(int a4, int a5, int a6, int a7);
int FUN_8c0f5b00(int a4, int a5);
int FUN_8c0f5b34(int a4, int a5);
int FUN_8c0f69cc(int a4, int a5);
int mwRnaFlush(int a4);
int mwRnaGetPlaySw(int a4);
int FUN_8c0f6998(int a4, int a5);
int mwRnaGetFilter(int a4, int a5, int a6);
int mwSndBufCreate(void);
int kmiWaitAccurate(float f4);
int kmiErrorISR08(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9);
int kmuiChkFogMode(int a4, int a5, int a6);
int kmiPurgeMemory(int a4, int a5);
int kmuiChkShadingMode(int a4, int a5, int a6);
int kmuiChkColorType(int a4, int a5, int a6);
int kmtex_CopyTextureFromMem(int a4, int a5, int a6);
void FUN_8c27a240(int a4);
int FUN_8c27fa02(int a4);
int FUN_8c2804a8(int a4, int a5, int a6, int a7);
void hwInit(void);
int buUnmount(int a4);
int vmsfb_end(int a4, int a5, int a6, int a7);
void ADXCRS_Lock(int a4, int a5);
int ADXB_ExecOneWav(int a4);
int ADXAMP_ExecServer(void);
int FUN_8c29dbbc(void);
void ADXSTM_Close(int a4, int a5, int a6, int a7);
int player_trick_pick_first(int a4);
int player_trick_pick_last(int a4);
int player_trick_pick_last_180(int a4);
int FUN_8c021078(void);
int FUN_8c021254(int a4);
int FUN_8c021a60(int a4);
int FUN_8c022b40(int a4);
int FUN_8c0283ec(int a4);
int FUN_8c035cc8(int a4);
int FUN_8c036204(int a4);
int FUN_8c04100c(int a4);
int FUN_8c04a93c(int a4);
int FUN_8c04c778(int a4);
int FUN_8c04b9b8(int a4);
float FUN_8c04fc80(int a4, int a5);
int FUN_8c0520cc(int a4);
int FUN_8c0520fc(int a4);
int FUN_8c05148c(int a4);
int FUN_8c058b60(int a4, int a5, int a6);
int FUN_8c05e5c8(int a4);
int FUN_8c065f70(int a4);
int FUN_8c06daa0(int a4, int a5, int a6, int a7);
int FUN_8c06fd0c(int a4, int a5, int a6);
int FUN_8c08c2bc(int a4);
int FUN_8c08eb94(int a4);
int FUN_8c08f66c(int a4);
int FUN_8c090984(int a4);
int FUN_8c09e534(int a4);
int FUN_8c0b09c4(int a4);
int jtSndActSeManagerSet(int a4);
int FUN_8c0b2ab0(int a4, int a5, int a6, int a7);
int FUN_8c0bafc8(int a4, int a5, int a6, int a7);
int FUN_8c0b729c(int a4, int a5, int a6, float f4);
int FUN_8c0cc610(int a4);
int FUN_8c0cc778(int a4);
int FUN_8c0d6624(int a4, int a5, int a6, int a7);
int FUN_8c0de1e8(void);
int FUN_8c0df140(int a4);
int FUN_8c0df170(int a4, int a5, int a6, int a7);
int FUN_8c0e18f0(int a4);
int FUN_8c0e96d0(int a4);
int FUN_8c0ef8d8(int a4);
int jtSoundExRegist(int a4);
int FUN_8c0f51d8(int a4);
int FUN_8c0f6f28(int a4);
int FUN_8c0f7e7c(int a4);
int FUN_8c0fcde0(int a4);
int FUN_8c0ff8b0(int a4);
int FUN_8c10037c(void);
float FUN_8c104744(int a4);
int mwRnaGetTransSw(int a4);
int mwRnaGetOutPan(int a4, int a5);
int mwlSbAlloc(void);
int mwSndBufInit(void);
int strupr(int a4);
int FUN_8c0f65f4(int a4);
void kmytex_VQFreeEntry(int a4);
int kmUseAnotherModifier(int a4);
int kmuiChkBlendingModeSetting(int a4, int a5, int a6);
int FUN_8c27fefe(int a4);
int njEndRenderer(void);
int gdFsGetTokenSize(int a4, int a5, int a6);
int njExitTexture(int a4, int a5, int a6, int a7);
int gdFsGetSearchID(int a4);
int FUN_8c28dfac(void);
void syChainMasterHandlerPVR_H(int a4, int a5, int a6, int a7);
int buGetDiskFree(int a4, int a5);
int buFindExecFile(int a4, int a5);
int buFindFirstFile(int a4, int a5);
int buFindNextFile(int a4, int a5);
int buGetDiskInfo(int a4, int a5);
int buGetLastError(int a4);
int buGetFileSize(int a4, int a5);
int vmsfs_c_execcallback(int a4, int a5, int a6);
int buIsExistFile(int a4, int a5);
void ADXCRS_Unlock(void);
int FUN_8c299cec(void);
int adxf_AllocAdxFs(void);
int FUN_8c235b70(int a4);
int FUN_8c29aff8(int a4, int a5);
int FUN_8c01b370(int a4);
int player_action_record(int a4, int a5);
int FUN_8c020920(int a4);
int FUN_8c021298(int a4);
int FUN_8c02be74(int a4, int a5, int a6, int a7);
int FUN_8c03c0d4(int a4);
int FUN_8c02fec8(int a4);
int FUN_8c05a694(void);
int FUN_8c05a6c0(void);
int FUN_8c05d570(int a4, int a5);
int FUN_8c05d59c(int a4, int a5);
int FUN_8c05da08(int a4, int a5);
int FUN_8c05da54(void);
int FUN_8c05da80(void);
int FUN_8c05db74(void);
int FUN_8c05dba0(void);
int FUN_8c05dd2c(void);
int FUN_8c05dd00(void);
int FUN_8c0698b8(void);
int FUN_8c0699f0(void);
int FUN_8c0698e4(void);
int FUN_8c0697ac(void);
int FUN_8c069a1c(void);
int FUN_8c069780(void);
int FUN_8c06d8c8(int a4);
int FUN_8c06fbf4(int a4);
int player_jump_start(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0aafe8(int a4);
int FUN_8c0ab014(int a4);
int FUN_8c0a3fe0(int a4);
int FUN_8c0c2598(float f4, float f5);
int FUN_8c0c88e4(int a4);
int init_fm(int a4, int a5, int a6);
int FUN_8c0cf11c(int a4);
float FUN_8c060a94(int a4);
int FUN_8c0db97c(int a4, int a5, int a6, int a7);
int FUN_8c0dbc68(int a4, int a5, int a6, int a7);
int FUN_8c0dbc34(int a4);
int FUN_8c0e6e64(int a4);
int FUN_8c0db948(int a4);
int FUN_8c0e6e94(int a4);
int FUN_8c0e6ec4(int a4);
int FUN_8c0e6ef4(int a4);
int FUN_8c0e83b0(int a4);
int FUN_8c0e8558(int a4);
int FUN_8c0f087c(int a4);
int FUN_8c0e1688(int a4, int a5, int a6, int a7);
int FUN_8c0e1654(int a4);
int FUN_8c0f54c4(int a4, int a5, int a6, int a7);
int FUN_8c0f61c0(int a4, int a5, int a6, int a7);
float FUN_8c1056c0(void);
float FUN_8c1053f0(int a4, int a5, int a6, float f4);
void kmytex_FBEnQueueTop(int a4, int a5, int a6, int a7);
int mwlSbFlushCmd(int a4, int a5, int a6, int a7);
int kmSetBackGroundPlane(int a4, int a5, int a6, int a7);
int kmQueryFinishLastTextureDMA(void);
int kmiCopyFromFrameBuffer(int a4, int a5, int a6);
int kmFreeTexture(int a4);
int FUN_8c27854e(int a4);
int kmiCreateDummyRegionforAvoidCacheBug(int a4);
int syChainMasterHandler(int a4, int a5, int a6, int a7);
void vmsfs_c_setparam(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
void vmsfs_c_setvolume(int a4, int a5);
int buUnmountDisk(int a4);
int DECtoBCD(int a4);
int ADXB_Destroy(int a4);
int ADXSTM_Tell(int a4);
int FUN_8c29de40(int a4, int a5);
int sdSndMemClear(void);
int FUN_8c014774(int a4);
int FUN_8c01b82c(int a4);
int FUN_8c020fb8(int a4);
int FUN_8c031124(void);
int FUN_8c0422a0(int a4);
int FUN_8c03c4a0(int a4);
int FUN_8c03de18(int a4);
int FUN_8c04a0fc(int a4);
int FUN_8c049474(int a4, int a5);
int FUN_8c04db04(int a4);
int FUN_8c051098(int a4);
int FUN_8c05a114(int a4);
int FUN_8c05a4e0(int a4);
int FUN_8c0a0710(int a4);

int pdVmsLcdBltAsmFlipHV(int a4, int a5)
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
    t1 = (a4 + 0xC0);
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
                t6 = (t6 - 0x1);
                t4 = (t4 << 1);
                if ((t6 == 0)) {
                    break;
                }
            }
            *(unsigned char *)(((t1 - 0x1) + 0x0)) = t5;
            t1 = (t1 - 0x1);
            t3 = (t3 - 0x1);
            if (t3 == 0) {
                break;
            }
        }
        t0 = (t0 - 0x1);
        if (t0 == 0) {
            break;
        }
    }
    return t7;
}


void hwInit(void)
{
    register int t0;
    register int t1;

    *(volatile unsigned short *)0xFFD00000 = 0x0;
    *(volatile unsigned short *)0xFFD00004 = 0x0;
    *(volatile unsigned short *)0xFFD00008 = 0x0;
    *(volatile unsigned short *)0xFFD0000C = 0x0;
    t0 = 0xFFD00004;
    t1 = 0x8C2A764C;
    for (;;) {
        if ((*(int *)((t1 + 0x0))) != 0) {
            t0 = (*(int *)((t1 + 0x0)));
            *(unsigned int *)((t0 + 0x0)) = (*(int *)((t1 + 0x4)));
            t1 = (t1 + 0x8);
            continue;
        }
        break;
    }
}

int buUnmount(int a4)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_unmount(a4);
}

int vmsfb_end(int a4, int a5, int a6, int a7)
{
    return buFbrEndFiber(a4, a5, a6, a7);
}


int gdFsGetTokenSize(int a4, int a5, int a6)
{
    register int t1;
    register int t2;
    register int t3;

    t1 = a4;
    t2 = a6;
    t3 = 0x0;
    for (;;) {
        if ((*(signed char *)((t1 + 0x0))) == 0) {
            break;
        }
        t2 = a5;
        for (;;) {
            if ((*(signed char *)((t2 + 0x0))) == 0) {
                break;
            }
            if ((*(signed char *)((t1 + 0x0))) != ((*(signed char *)((t2 + 0x0))))) {
                t2 = (t2 + 0x1);
                continue;
            }
            return t3;
        }
        t3 = (t3 + 0x1);
        t1 = (t1 + 0x1);
    }
    return t3;
}


int gdFsGetSearchID(int a4)
{
    register int t1;
    register int t2;
    register int t4;
    register int t0;

    t1 = 0xDA;
    t2 = a4;
    for (;;) {
        if ((*(signed char *)((t2 + 0x0))) == 0) {
            break;
        }
        t4 = *(signed char *)((t2 + 0x0));
        t2 = (t2 + 0x1);
        t0 = (FUN_8c286654(t4));
        t0 = (unsigned char)t0;
        t1 = (t1 + t0);
    }
    return (unsigned char)((unsigned int)t1 >> 2);
}


void syChainMasterHandlerPVR_H(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t5;

    _builtin_set_imask(0x6);
    t2 = (*(int *)0x8C33E228);
    for (;;) {
        if (t2 == 0) {
            break;
        }
        t5 = ((int (*)(int, int, int, int))((*(int *)((t2 + 0x0)))))((*(int *)((t2 + 0x8))), a5, a6, a7);
        t2 = (*(int *)((t2 + 0x4)));
    }
}

int buGetDiskFree(int a4, int a5)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_diskfree(a4, a5);
}

int buFindExecFile(int a4, int a5)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_xfind(a4, a5);
}

int buFindFirstFile(int a4, int a5)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_findfirst(a4, a5);
}

int buFindNextFile(int a4, int a5)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_findnext(a4, a5);
}

int buGetDiskInfo(int a4, int a5)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_getinfo(a4, a5);
}

int buGetLastError(int a4)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return (*(int *)((0x8C33E3B8 + (a4 << 2))));
}

int buGetFileSize(int a4, int a5)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_fgetsize(a4, a5);
}

int vmsfs_c_execcallback(int a4, int a5, int a6)
{
    register int t2;
    register int t3;

    if (((((struct o74_int *)((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8)))->v)) != 0) {
        t2 = (((struct o74_int *)((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8)))->v);
        t3 = (((struct o7C_int *)((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8)))->v);
        return ((int (*)(int, int, int, int))(t2))(a4, a5, a6, t3);
    }
    return 0x74;
}

int buIsExistFile(int a4, int a5)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_fisexist(a4, a5);
}


int syChainMasterHandler(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;

    t1 = 0x8C33DFE0;
    t2 = (*(int *)(((((int)(short)a4 >> 4) << 2) + 0x8C33DFE0)));
    for (;;) {
        if (t2 == 0) {
            break;
        }
        t1 = (((int (*)(int, int, int, int))((*(int *)((t2 + 0x0)))))((*(int *)((t2 + 0x8))), a5, a6, a7));
        t2 = (*(int *)((t2 + 0x4)));
    }
    return t1;
}

void vmsfs_c_setparam(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    *(unsigned int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8) + 0x14)) = a5;
    *(unsigned int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8) + 0x18)) = a6;
    *(unsigned int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8) + 0x1C)) = a7;
    *(unsigned int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8) + 0x20)) = a8;
    *(unsigned int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8) + 0x24)) = a9;
    *(unsigned int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8) + 0x28)) = a10;
    *(unsigned int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8) + 0x4)) = 0x1;
}

void vmsfs_c_setvolume(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t3;

    t1 = ((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8) + 0x4C);
    t2 = a5;
    for (;;) {
        t3 = *(signed char *)((t2 + 0x0));
        t2 = (t2 + 0x1);
        *(unsigned char *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x1);
        if ((unsigned int)t1 >= (unsigned int)((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8) + 0x6C)) {
            break;
        }
    }
}

int buUnmountDisk(int a4)
{
    return buUnmount(a4);
}

int DECtoBCD(int a4)
{
    return (((((int)((unsigned int)a4 / (unsigned int)0xA)) << 2) << 2) + ((int)((unsigned int)a4 % (unsigned int)0xA)));
}


