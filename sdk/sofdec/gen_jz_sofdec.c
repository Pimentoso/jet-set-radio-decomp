/* Straight-line functions with calls and guards (batch gen_jz): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o108_uint { char p[0x108]; unsigned int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o10C0_uint { char p[0x10C0]; unsigned int v; };
struct o10DC_int { char p[0x10DC]; int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o114_uchar { char p[0x114]; unsigned char v; };
struct o115_uchar { char p[0x115]; unsigned char v; };
struct o116_uchar { char p[0x116]; unsigned char v; };
struct o118_uchar { char p[0x118]; unsigned char v; };
struct o119_uchar { char p[0x119]; unsigned char v; };
struct o124_float { char p[0x124]; float v; };
struct o124_int { char p[0x124]; int v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o130_int { char p[0x130]; int v; };
struct o134_int { char p[0x134]; int v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_float { char p[0x13C]; float v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_int { char p[0x144]; int v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o154_int { char p[0x154]; int v; };
struct o158_float { char p[0x158]; float v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o184_int { char p[0x184]; int v; };
struct o18C_int { char p[0x18C]; int v; };
struct o190_int { char p[0x190]; int v; };
struct o19C_int { char p[0x19C]; int v; };
struct o1DC_uint { char p[0x1DC]; unsigned int v; };
struct o1F8_uint { char p[0x1F8]; unsigned int v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o210_int { char p[0x210]; int v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o34_int { char p[0x34]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o60_int { char p[0x60]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oF4_float { char p[0xF4]; float v; };
struct oF8_int { char p[0xF8]; int v; };
int FUN_8c01714c(int);
int player_jump_start(int, int);
int player_jump_shape(int, int, int, float);
int FUN_8c01bd70(int);
int FUN_8c01bf30(int);
float player_clip_frames(int, int);
int FUN_8c02c054(int, int, int);
int FUN_8c0326a0(int);
int player_crash_fall_backward_start(int);
int FUN_8c03fde0(int, int, int);
int FUN_8c042ed4(int, int, int);
int FUN_8c048ae8(int, int, int);
int FUN_8c052388(int, int, int, int);
int FUN_8c0529c8(int);
int FUN_8c052acc(int, int);
int FUN_8c05b4f4(int);
int FUN_8c05b594(int);
int FUN_8c05d468(int);
int FUN_8c06d7e4(int);
int FUN_8c06da20(int);
int FUN_8c06dbec(int);
int FUN_8c06fef8(int, int);
int FUN_8c0898d4(int);
int FUN_8c08e890(int);
int FUN_8c09adb8(int);
int FUN_8c0b06f8(int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0e6ec4(int);
int FUN_8c0f0940(int, int);
int FUN_8c284584(int, int);
int FUN_8c2845fc(int, int);
extern int FUN_8c29e4d4();
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern int _builtin_tas(char *);
int _jtActionGet(int);
int buFbrDestroyServer(int);
int gdFsClose(int);
int gdFsOpenG(int, int);
int kdGetDeviceInfo(int);
int kdRecvFrame(void);
int kdSetCallback(int, int, int);
int kdSetGetMediaInfoEx(int, int, int, int);
int game_memset(int, int, int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_exit(void);
int mpdrv_set_allstatreq(int);
int mpdrv_set_ft4ctrl_ns(int, int);
int player_action_record(int, int);
int njSetBackColor(int, int, int);
int pdVibGetInfo(int, int);
int pdVibSetUnitInfo(int, int, int, int, int, int);
int game_rand(void);
int sbGamePlayerGraffitiCheck(int);
int syChainDeleteHandler(int);
int syFree(int);
int syRtcCountToDate(int, int);
int syRtcDateToCount(int, int);
int syRtcGetCountForce(void);
int thunk_syFree(int);
int thunk_syFree_8c0b78c4(int);
int player_grind_state(int a4);
int pdVibEnumerateUnit(int a4, int a5, int a6);
int FUN_8c03d1b8(int a4);
int pdVibGetDirection(int a4);
void kdExitSystem(void);
int gdFsFinishG(void);
int FUN_8c29df10(int a4, int a5, int a6, int a7);
int FUN_8c288aec(int a4, int a5, int a6, int a7);
int FUN_8c0993e4(int a4);
int FUN_8c0fedf0(int a4);
int FUN_8c0af190(int a4);
int FUN_8c089210(int a4);
int FUN_8c04288c(int a4, int a5, int a6, int a7);
int FUN_8c0ff048(int a4);
int syRtcGetDate(int a4);
int syRtcMakeAgeOfMoon(int a4);
int FUN_8c099ee8(int a4);
int FUN_8c092740(int a4);
int FUN_8c0fa38c(int a4);
int FUN_8c09ad5c(int a4);
int syRtcMakeDayOfWeek(int a4, int a5, int a6);
int syIntAdrChk_getchar(int a4, int a5);
int FUN_8c0b0600(int a4);
void pdVibGetUnitInfoCallback(int a4, int a5, int a6, int a7);
int FUN_8c09306c(int a4);
int FUN_8c0432ec(int a4);
int FUN_8c09a7a8(int a4);
int buFbrExit(void);
int FUN_8c032440(int a4, int a5);
int kdSetAllStatusRequest(int a4);
void syMmuDeleteEntry(int a4, int a5, int a6);
int FUN_8c0926cc(int a4);
int FUN_8c06cf94(int a4);
int FUN_8c27d8da(void);
int FUN_8c097304(int a4);
int FUN_8c028fd4(void);
int FUN_8c014ea8(int a4);
int gdFsDaRelease(void);
int gdFsLoadDir(void);
int FUN_8c09a6e0(int a4);
int FUN_8c043364(int a4);
int FUN_8c284de8(int a4, int a5);
int mpdrv_timeout(int a4);
int FUN_8c0f446c(void);
int mpdrv_get_rootplay(void);
int FUN_8c09391c(int a4, int a5, int a6, int a7);
int FUN_8c01d950(int a4);
int FUN_8c089b48(int a4);
int FUN_8c2850e4(int a4, int a5);
void FUN_8c29ae24(int a4);
void FUN_8c0af60c(void);
int gdFsOpenFastG(int a4, int a5);


int FUN_8c29df10(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;

    if (a4 == 0) {
        t1 = ((int (*)(int, int, int, int, int))(FUN_8c29e4d4))(a4, a5, a6, a7, 0x8C2A8F14);
        return 0xFFFFFFFF;
    }
    if (((int)a5 >= 0) && (t0 = *(int *)((a4 + 0x24)), (int)a5 < (int)t0)) {
        t0 = *(int *)((a4 + 0x20));
        t1 = ((~(((~(t0 + a5)) + 0x1) & 0xF)) + 0x1);
        if ((int)(t0 + a5) >= 0) {
            t1 = ((t0 + a5) & 0xF);
        }
        return (*(int *)(((a4 + 0x34) + (t1 * 0x2C))));
    }
    t0 = ((int (*)(int, int, int, int, int, int))(FUN_8c29e4d4))(a4, a5, a6, a7, 0x8C2A8F5C, a5);
    return 0xFFFFFFFF;
}


void FUN_8c29ae24(int a4)
{
    *(unsigned int *)0x8C3478D0 = a4;
}


