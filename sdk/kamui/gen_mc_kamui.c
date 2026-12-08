/* Straight-line functions with calls and guards (batch gen_mc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o10E4_int { char p[0x10E4]; int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o114_uchar { char p[0x114]; unsigned char v; };
struct o115_uchar { char p[0x115]; unsigned char v; };
struct o116_uchar { char p[0x116]; unsigned char v; };
struct o124_float { char p[0x124]; float v; };
struct o124_int { char p[0x124]; int v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_float { char p[0x13C]; float v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o140_int { char p[0x140]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o158_float { char p[0x158]; float v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1D8_int { char p[0x1D8]; int v; };
struct o1DC_uint { char p[0x1DC]; unsigned int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o224_int { char p[0x224]; int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o26C_int { char p[0x26C]; int v; };
struct o270_int { char p[0x270]; int v; };
struct o274_float { char p[0x274]; float v; };
struct o278_float { char p[0x278]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o98_int { char p[0x98]; int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oFC0_int { char p[0xFC0]; int v; };
int player_wallride_start(int);
float player_clip_frames(int, int);
int FUN_8c02c054(int, int, int);
int FUN_8c02caf4(void);
int FUN_8c03cf24(int);
int FUN_8c03fde0(int, int, int);
int FUN_8c048628(void);
int FUN_8c052a68(int);
int FUN_8c05d118(int);
int FUN_8c05d390(int);
int FUN_8c06dbec(int);
int FUN_8c06e274(int, int, float, float, float, float, float, float, float, float);
int FUN_8c07d508(int);
int FUN_8c08b8dc(int, int);
int FUN_8c09acfc(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c32b8(int, float, float, float, float, float, float, float, float);
int FUN_8c0c40c4(void);
int FUN_8c0c4838(void);
int FUN_8c0c4a40(void);
int FUN_8c2774b0(void);
int FUN_8c277582(void);
int FUN_8c2780c4(int);
extern void _builtin_prefetch(void *);
extern int _builtin_tas(char *);
int kdDevGetFD(int, int);
int kdGetGunLatchedPort(void);
int kdRecvFrame(void);
int kmProcessVertexRenderState(int);
int kmSetVertexRenderState(int);
int game_memset(int, int, int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_get_device(int);
int mpdrv_set_dkill_ns(int);
int player_action_record(int, int);
int njSetBackColor(int, int, int);
int njSetTexture(int);
int syG2Write(int, int, int, int, int, int);
int syRtcGetAndCheckCount(int);
int syRtcGetCountForce(void);
int thunk_syFree_8c0b78c4(int);
int kdSetDeviceKillEx(int a4, int a5, int a6, int a7);
int FUN_8c08d8c4(int a4);
int FUN_8c0aefc4(int a4);
int FUN_8c09a4d8(int a4);
int FUN_8c07e180(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c03d254(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0fa324(int a4);
int FUN_8c274714(int a4, float f4);
int kdDevGetSIPInfo(int a4, int a5);
int FUN_8c27ebc0(int a4);
int FUN_8c099648(int a4);
int FUN_8c07da14(int a4);
int FUN_8c01d6ec(int a4);
int FUN_8c07d614(int a4);
float FUN_8c0fb710(int a4);
int fmcalccrc(int a4, int a5, int a6, int a7);
int FUN_8c28df6e(int a4, int a5);
int FUN_8c043238(int a4);
int FUN_8c03230c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int syRtcExecServer(void);
int FUN_8c0fe4e8(int a4);
int syRtcAicaSetDateLo(int a4);
int kdSetCallback(int a4, int a5, int a6);
int FUN_8c04338c(int a4);
int FUN_8c028f94(void);
int FUN_8c220c9a(int a4);
int FUN_8c084470(int a4);
int pdGunGetLatchedPort(void);
int mpdrv_stat(int a4, int a5);
int gdFsDaPlay(void);
int gdFsSetGlobalErr(void);
int FUN_8c085c34(int a4);
int mpdrv_get_deviceinfo(int a4);
int FUN_8c08ac2c(int a4);
int gdFsCreateDirhn(int a4, int a5);
int FUN_8c039ce8(void);
int mpdrv_get_optimize(void);
int FUN_8c29b8a2(int a4, int a5, int a6);
int FUN_8c073bd8(int a4);
int FUN_8c01d754(int a4);
int FUN_8c27e8ca(void);
int syRtcGetStat(void);
void FUN_8c084164(void);
int FUN_8c230f4a(void);


int FUN_8c274714(int a4, float f4)
{
    register int t0;
    register int t1;
    register float u0;

    FUN_8c2780c4((*(int *)(((a4 << 2) + 0x8C2AF160))));
    if (a4 != 0) {
        t0 = FUN_8c277582();
        (((struct o4_uint *)0x8C32FCC8)->v) = t0;
        t1 = t0;
    } else {
        t0 = FUN_8c2774b0();
        (((struct o4_uint *)0x8C32FCC8)->v) = t0;
        t1 = t0;
    }
    u0 = 1.0f;
    if (-1.0f > f4) {
        u0 = (-1.0f / f4);
    }
    (((struct o0_float *)0x8C32FCC8)->v) = u0;
    return t1;
}


int FUN_8c27ebc0(int a4)
{
    register int t1;

    *(unsigned int *)(((*(int *)0x8C3304AC) + 0x0)) = 0x2;
    t1 = *(int *)0x8C3304AC;
    switch (a4) {
    case 0:
        *(unsigned int *)((t1 + 0x18)) = 0x0;
        break;
    case 1:
        *(unsigned int *)((t1 + 0x18)) = 0x1;
        break;
    case 2:
        *(unsigned int *)((t1 + 0x18)) = 0x2;
        break;
    case 3:
        *(unsigned int *)((t1 + 0x18)) = 0x3;
        break;
    }
    kmProcessVertexRenderState((*(int *)0x8C3304AC));
    return kmSetVertexRenderState((*(int *)0x8C3304AC));
}


int FUN_8c27e8ca(void)
{
    return (*(int *)0x8C2AF288);
}


int FUN_8c230f4a(void)
{
    return 0xA;
}
