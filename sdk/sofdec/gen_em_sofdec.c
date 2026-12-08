/* Straight-line functions with calls and guards (batch gen_em): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_float { char p[0x100]; float v; };
struct o104_float { char p[0x104]; float v; };
struct o10E8_uint { char p[0x10E8]; unsigned int v; };
struct o114_float { char p[0x114]; float v; };
struct o130_float { char p[0x130]; float v; };
struct o134_float { char p[0x134]; float v; };
struct o138_float { char p[0x138]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o148_float { char p[0x148]; float v; };
struct o14C_float { char p[0x14C]; float v; };
struct o150_float { char p[0x150]; float v; };
struct o154_float { char p[0x154]; float v; };
struct o158_float { char p[0x158]; float v; };
struct o168_int { char p[0x168]; int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1C8_float { char p[0x1C8]; float v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o228_float { char p[0x228]; float v; };
struct o22C_float { char p[0x22C]; float v; };
struct o230_float { char p[0x230]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o260_uint { char p[0x260]; unsigned int v; };
struct o264_uint { char p[0x264]; unsigned int v; };
struct o268_uint { char p[0x268]; unsigned int v; };
struct o26C_uint { char p[0x26C]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o37_uchar { char p[0x37]; unsigned char v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uchar { char p[0x38]; unsigned char v; };
struct o39_uchar { char p[0x39]; unsigned char v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3FC_float { char p[0x3FC]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o400_float { char p[0x400]; float v; };
struct o404_float { char p[0x404]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o498_float { char p[0x498]; float v; };
struct o49C_float { char p[0x49C]; float v; };
struct o4A0_float { char p[0x4A0]; float v; };
struct o4A4_float { char p[0x4A4]; float v; };
struct o4A8_float { char p[0x4A8]; float v; };
struct o4AC_float { char p[0x4AC]; float v; };
struct o4B0_float { char p[0x4B0]; float v; };
struct o4B4_float { char p[0x4B4]; float v; };
struct o4B8_float { char p[0x4B8]; float v; };
struct o4D8_int { char p[0x4D8]; int v; };
struct o4D8_uint { char p[0x4D8]; unsigned int v; };
struct o4E0_int { char p[0x4E0]; int v; };
struct o4E0_uint { char p[0x4E0]; unsigned int v; };
struct o4E4_uint { char p[0x4E4]; unsigned int v; };
struct o4FC_int { char p[0x4FC]; int v; };
struct o550_int { char p[0x550]; int v; };
struct o588_int { char p[0x588]; int v; };
struct o58C_int { char p[0x58C]; int v; };
struct o594_int { char p[0x594]; int v; };
struct o59C_float { char p[0x59C]; float v; };
struct o5B8_uint { char p[0x5B8]; unsigned int v; };
struct o5BC_uint { char p[0x5BC]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uchar { char p[0x70]; unsigned char v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o810_float { char p[0x810]; float v; };
struct o814_float { char p[0x814]; float v; };
struct o818_float { char p[0x818]; float v; };
struct o81C_float { char p[0x81C]; float v; };
struct o820_float { char p[0x820]; float v; };
struct o824_float { char p[0x824]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC8_float { char p[0xC8]; float v; };
struct oC8_int { char p[0xC8]; int v; };
struct oCC_float { char p[0xCC]; float v; };
struct oCC_int { char p[0xCC]; int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE4_int { char p[0xE4]; int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oFBC_int { char p[0xFBC]; int v; };
struct oFC_float { char p[0xFC]; float v; };
float FUN_8c013708(float);
int FUN_8c013e94(int, int);
int FUN_8c0207b8(int, int);
int FUN_8c09d980(int, float);
int FUN_8c09da2c(int, float);
int FUN_8c09dad8(int);
int FUN_8c09db40(int);
int FUN_8c09de4c(int);
int FUN_8c0b2f70(int, int, int);
int FUN_8c0b304c(int, int);
int FUN_8c0bbd78(int, int, int, int, int, float, float, float);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0c0004(int, int, int, float);
int FUN_8c0c0738(int);
int FUN_8c0c87b8(int);
int FUN_8c0d5df0(int);
int FUN_8c0d5e10(int);
int FUN_8c0d6194(int, int, int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
float FUN_8c104fac(float);
int FUN_8c236c9a(int);
int FUN_8c237732(int);
float FUN_8c274194(int, int);
float FUN_8c276548(float);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
float FUN_8c27c4cc(int);
int FUN_8c27cc7c(void);
extern int FUN_8c27f454();
int FUN_8c27f45c(int, int);
int FUN_8c27f988(int, int, int);
int FUN_8c287caa(void);
int FUN_8c28dd1e(int, int);
int FUN_8c296076(int);
extern float _builtin_fipr(float *, float *);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
extern void _builtin_st_ext(float (*)[4]);
int player_clip_motion(int, int);
int _jtActionGet(int);
int copy_device(void);
int jtArcTan(float, float);
int jtCnkShadowDrawMotion(int, int, float);
int kdGetDevice(int);
int kdGetDeviceInfo(int);
int kdGetStatus(int);
int kmLoadRectangleTexturePart(int, int, int, int, int, int, int, int, int);
int kmProcessVertexRenderState(int);
int kmQueryFinishLastTextureDMA(void);
int kmSetBackGroundRenderState(int);
int kmSetCullingRegister(float);
int kmiAddSysConfigFlag(int);
int kmiAllocSysConfig(int);
int kmiGetSysConfigFlag(void);
int kmiSetSysConfigFlag(int);
int kmiWriteRegister(int, int);
int game_memset(int, int, int);
int mpdrv_frame_recv_main(void);
int mpdrv_frame_recv_post(void);
int mpdrv_frame_recv_pre(void);
int mpdrv_get_gunmode(void);
int njCnkEasyDrawMotion(int, int, float);
int njCnkEasyDrawObject(int, int, float);
int njCnkSimpleDrawObject(int, int, float);
int njControl3D(int);
int njInitContext(int);
int njLightSystemInit(void);
int njSetCurrentContext(int);
int njSetTexture(int);
int njTexFopen(int);
int njTranslateEx(int);
int nuTexFseek(int, int);
float FUN_8c01f128(int a4, int a5, int a6);
float njMultiMatrix(int a4, int a5);
int ModelObject_DrawFrame(int a4, int a5, float f4);
int kmiDMAtoTARequest(int a4, int a5, int a6, int a7, int a8);
float FUN_8c27aa44(int a4);
int FUN_8c27e10c(void);
int FUN_8c052ea4(int a4, int a5);
int kmSetUserClipLevelAdjust(int a4, int a5);
int player_anim_skate(int a4);
int sdModuleRefInit(void);
float FUN_8c01a99c(int a4);
int kmActivateFrameBuffer(int a4, int a5, int a6, int a7);
float FUN_8c098638(int a4);
int FUN_8c0d61f8(int a4);
int FUN_8c27b0d8(int a4, int a5, int a6, int a7);
int kdRecvFrame(void);


int sdModuleRefInit(void)
{
    register int t0;
    register int t1;
    register int t2;

    game_memset(0x8C34F738, 0xFF, 0x2760);
    game_memset(0x8C351E98, 0xFF, 0x2A00);
    *(unsigned int *)(((*(int *)0x8C2AFD50) + 0x0)) = 0x8C34F738;
    *(unsigned int *)(((*(int *)0x8C2AFD50) + 0x4)) = 0x8C351E98;
    (((struct o37_uchar *)((*(int *)0x8C2AFD50)))->v) = 0x0;
    (((struct o38_uchar *)((*(int *)0x8C2AFD50)))->v) = 0x0;
    (((struct o39_uchar *)((*(int *)0x8C2AFD50)))->v) = 0x0;
    t0 = 0x0;
    for (;;) {
        t1 = (((*(int *)0x8C2AFD50) + 0x3A) + t0);
        t0 = (t0 + 0x1);
        *(unsigned char *)((t1 + 0x0)) = 0xFFFFFFFF;
        if ((int)t0 >= (int)0x10) {
            break;
        }
    }
    t0 = 0x0;
    for (;;) {
        *(unsigned char *)((((*(int *)(((*(int *)0x8C2AFD50) + 0x0))) + t0) + 0x1)) = 0x0;
        t1 = ((*(int *)(((*(int *)0x8C2AFD50) + 0x0))) + t0);
        t0 = (t0 + 0x70);
        (((struct o6C_uint *)(t1))->v) = 0x0;
        if ((unsigned int)t0 >= (unsigned int)0x26F0) {
            break;
        }
    }
    t0 = 0x0;
    for (;;) {
        (((struct o64_uint *)(((0xE0 + (*(int *)(((*(int *)0x8C2AFD50) + 0x0)))) + (t0 * 0x70))))->v) = 0x4944494D;
        *(unsigned char *)((((t0 * 0x70) + (0xE0 + (*(int *)(((*(int *)0x8C2AFD50) + 0x0))))) + 0x0)) = t0;
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x8) {
            break;
        }
    }
    t0 = 0x0;
    for (;;) {
        (((struct o64_uint *)(((0x460 + (*(int *)(((*(int *)0x8C2AFD50) + 0x0)))) + (t0 * 0x70))))->v) = 0x544F4853;
        *(unsigned char *)((((t0 * 0x70) + (0x460 + (*(int *)(((*(int *)0x8C2AFD50) + 0x0))))) + 0x0)) = t0;
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x40) {
            break;
        }
    }
    t0 = 0x0;
    for (;;) {
        (((struct o64_uint *)(((0x2060 + (*(int *)(((*(int *)0x8C2AFD50) + 0x0)))) + (t0 * 0x70))))->v) = 0x4D545350;
        *(unsigned char *)((((t0 * 0x70) + (0x2060 + (*(int *)(((*(int *)0x8C2AFD50) + 0x0))))) + 0x0)) = t0;
        if (0x0 != 0) {
            t1 = 0x0;
            t2 = 0x0;
            for (;;) {
                t1 = (t1 + 0x1);
                *(unsigned int *)((((0x290 + ((*(int *)(((*(int *)0x8C2AFD50) + 0x4))) + (t0 * 0x2A0))) + t2) + 0x0)) = 0x0;
                t2 = (t2 + 0x4);
                if ((int)t1 >= (int)0xFFFFFFFF) {
                    break;
                }
            }
        }
        *(unsigned int *)((((*(int *)(((*(int *)0x8C2AFD50) + 0x4))) + (t0 * 0x2A0)) + 0x0)) = 0x4D545350;
        *(unsigned int *)((((*(int *)(((*(int *)0x8C2AFD50) + 0x4))) + (t0 * 0x2A0)) + 0x4)) = t0;
        t1 = (t0 * 0x2A0);
        t0 = (t0 + 0x1);
        (((struct o260_uint *)(((*(int *)(((*(int *)0x8C2AFD50) + 0x4))) + t1)))->v) = 0x0;
        (((struct o264_uint *)(((*(int *)(((*(int *)0x8C2AFD50) + 0x4))) + t1)))->v) = 0x0;
        (((struct o268_uint *)(((*(int *)(((*(int *)0x8C2AFD50) + 0x4))) + t1)))->v) = 0x0;
        (((struct o26C_uint *)(((*(int *)(((*(int *)0x8C2AFD50) + 0x4))) + t1)))->v) = 0x0;
        if ((int)t0 >= (int)0x10) {
            break;
        }
    }
    (((struct o64_uint *)((*(int *)(((*(int *)0x8C2AFD50) + 0x0)))))->v) = 0x4C424C47;
    *(unsigned char *)(((*(int *)(((*(int *)0x8C2AFD50) + 0x0))) + 0x0)) = 0x0;
    (((struct oD4_uint *)((*(int *)(((*(int *)0x8C2AFD50) + 0x0)))))->v) = 0x41444447;
    (((struct o70_uchar *)((*(int *)(((*(int *)0x8C2AFD50) + 0x0)))))->v) = 0x0;
    return 0x0;
}


