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
int FUN_8c0c87b8(void);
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
int _jtActionDelete(int, int);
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
int memset(int, int, int);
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
int FUN_8c040680(int a4);
int sdModuleRefInit(void);
float FUN_8c01a99c(int a4);
int kmActivateFrameBuffer(int a4, int a5, int a6, int a7);
float FUN_8c098638(int a4);
int FUN_8c0d61f8(int a4);
int FUN_8c27b0d8(int a4, int a5, int a6, int a7);
int kdRecvFrame(void);

float FUN_8c01f128(int a4, int a5, int a6)
{
    int stk[18];
    register int t0;
    register int t11;
    register int t63;
    register int t69;
    register float u73;
    register int t74;
    register float u76;
    register float u77;
    register float u89;
    register float u81;
    register int t35;

    t0 = (((struct o7C_int *)(a5))->v);
    t11 = t0;
    if (t0 == 16) {
        t11 = 0x0;
        if ((*(int *)0x8C2AFEA0) != 0) {
            t11 = ((((struct o78_int *)((_jtActionGet(0x6))))->v));
        }
    }
    if (a6 != 0) {
        if (a6 != 1) {
            if (a6 != 2) {
            } else {
                t35 = (*(int *)(((FUN_8c0c87b8()) + 0x4)));
            }
        } else {
            t35 = (*(int *)(((FUN_8c0c87b8()) + 0x0)));
        }
    } else {
        t35 = (*(int *)((((FUN_8c0c87b8()) + (((((struct oAC_int *)(a4))->v)) << 2)) + 0x8)));
    }
    if (((((struct o70_int *)(a4))->v)) != a6) {
        (((struct oD4_float *)(a4))->v) = 0.0f;
    }
    FUN_8c27a9f8();
    njTranslateEx((a5 + 0xB8));
    FUN_8c1045a0(((((struct o16C_int *)(a5))->v)));
    FUN_8c1045f8(((((struct o170_int *)(a5))->v)));
    FUN_8c1045cc((((((struct o168_int *)(a5))->v)) + 0x8000));
    FUN_8c0207b8(((int)stk + 0), (*(int *)((t35 + 0x0))));
    FUN_8c0c0004(((int)stk + 0), (*(int *)((t35 + 0x4))), (a4 + 0x150), ((((struct oD4_float *)(a4))->v)));
    FUN_8c27a8a0();
    (((struct o88_float *)(a4))->v) = ((((struct o150_float *)(a4))->v));
    (((struct o8C_float *)(a4))->v) = ((((struct o154_float *)(a4))->v));
    (((struct o90_float *)(a4))->v) = ((((struct o158_float *)(a4))->v));
    t63 = *(int *)(((a4 + 0x88) + 0x4));
    (((struct o7C_uint *)(a4))->v) = ((((struct o88_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0x7C) + 0x4)) = t63;
    *(unsigned int *)(((a4 + 0x7C) + 0x8)) = (*(int *)(((a4 + 0x88) + 0x8)));
    (((struct oA0_float *)(a4))->v) = ((((struct oB8_float *)(a5))->v));
    (((struct oA4_float *)(a4))->v) = (((((struct oBC_float *)(a5))->v)) + 14.0f);
    (((struct oA8_float *)(a4))->v) = ((((struct oC0_float *)(a5))->v));
    t69 = *(int *)(((a4 + 0xA0) + 0x4));
    (((struct o94_uint *)(a4))->v) = ((((struct oA0_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0x94) + 0x4)) = t69;
    *(unsigned int *)(((a4 + 0x94) + 0x8)) = (*(int *)(((a4 + 0xA0) + 0x8)));
    (((struct o70_uint *)(a4))->v) = a6;
    (((struct oD4_float *)(a4))->v) = (((((struct oD4_float *)(a4))->v)) + 1.0f);
    u73 = (((struct oD4_float *)(a4))->v);
    t74 = *(int *)(((*(int *)((t35 + 0x4))) + 0x4));
    u76 = 0.0f;
    u77 = (float)t74;
    if (0.0f > (float)t74) {
        u76 = 4.2949673e+09f;
        u77 = ((float)t74 + 4.2949673e+09f);
    }
    u89 = u76;
    if (!(u77 > u73)) {
        u81 = (float)t74;
        if (0.0f > (float)t74) {
            u81 = ((float)t74 + 4.2949673e+09f);
        }
        (((struct oD4_float *)(a4))->v) = (u81 + -1.0f);
        if (((((struct o70_int *)(a4))->v)) == 0) {
            (((struct o70_uint *)(a4))->v) = 0x6;
            (((struct oA0_uint *)(a5))->v) = 0x0;
        }
        u89 = -1.0f;
    }
    return u89;
}

float njMultiMatrix(int a4, int a5)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    register float u17;
    register float u21;
    register float u22;
    register float u23;
    register float u24;
    register float u25;
    register float u26;
    register float u27;
    float u8[4];
    float u9[4];
    float u18[4];
    float u19[4];
    float u20[16];
    float u40[4];
    float u41[4];
    float u43[4];
    float u44[4];
    float u54[4];
    float u55[4];
    float u57[4];
    float u58[4];
    float u72[4];
    float u73[4];
    float u75[4];
    float u76[4];
    float u86[4];
    float u87[4];
    float u89[4];
    float u90[4];
    float u104[4];
    float u105[4];
    float u107[4];
    float u108[4];
    float u118[4];
    float u119[4];
    float u121[4];
    float u122[4];
    float u136[4];
    float u137[4];
    float u139[4];
    float u140[4];
    float u150[4];
    float u151[4];
    float u153[4];
    float u154[4];

    if (a4 == 0) {
        u0 = (((struct o4_float *)((((a5 + 0x4) + 0x4) + 0x4)))->v);
        u1 = (((struct o4_float *)(((((a5 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u2 = (((struct o4_float *)((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u3 = (((struct o4_float *)(((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u8[0] = (*(float *)((a5 + 0x0)));
        u8[1] = ((((struct o4_float *)(a5))->v));
        u8[2] = ((((struct o4_float *)((a5 + 0x4)))->v));
        u8[3] = ((((struct o4_float *)(((a5 + 0x4) + 0x4)))->v));
        _builtin_ftrv(u8, u8);
        u9[0] = u0;
        u9[1] = u1;
        u9[2] = u2;
        u9[3] = u3;
        _builtin_ftrv(u9, u9);
        u0 = (((struct o4_float *)((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u1 = (((struct o4_float *)(((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u2 = (((struct o4_float *)((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u3 = (((struct o4_float *)(((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u18[0] = ((((struct o4_float *)((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u18[1] = ((((struct o4_float *)(((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u18[2] = ((((struct o4_float *)((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        u18[3] = ((((struct o4_float *)(((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        _builtin_ftrv(u18, u18);
        u19[0] = u0;
        u19[1] = u1;
        u19[2] = u2;
        u19[3] = u3;
        _builtin_ftrv(u19, u19);
        u20[14] = u19[2];
        u20[15] = u19[3];
        u20[12] = u19[0];
        u20[13] = u19[1];
        u20[10] = u18[2];
        u20[11] = u18[3];
        u20[8] = u18[0];
        u20[9] = u18[1];
        u20[6] = u9[2];
        u20[7] = u9[3];
        u20[4] = u9[0];
        u20[5] = u9[1];
        u20[2] = u8[2];
        u20[3] = u8[3];
        u20[0] = u8[0];
        u20[1] = u8[1];
        _builtin_ld_ext((float (*)[4])u20);
        return u8[0];
    }
    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o10_float *)(a4))->v);
    u2 = (((struct o20_float *)(a4))->v);
    u3 = (((struct o30_float *)(a4))->v);
    u4 = (((struct o4_float *)((((a5 + 0x4) + 0x4) + 0x4)))->v);
    u5 = (((struct o4_float *)(((((a5 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u6 = (((struct o4_float *)((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u7 = (((struct o4_float *)(((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u40[0] = u0;
    u40[1] = u1;
    u40[2] = u2;
    u40[3] = u3;
    u41[0] = (*(float *)((a5 + 0x0)));
    u41[1] = ((((struct o4_float *)(a5))->v));
    u41[2] = ((((struct o4_float *)((a5 + 0x4)))->v));
    u41[3] = ((((struct o4_float *)(((a5 + 0x4) + 0x4)))->v));
    u10 = _builtin_fipr(u40, u41);
    u43[0] = u0;
    u43[1] = u1;
    u43[2] = u2;
    u43[3] = u3;
    u44[0] = u4;
    u44[1] = u5;
    u44[2] = u6;
    u44[3] = u7;
    u4 = _builtin_fipr(u43, u44);
    u5 = (((struct o4_float *)((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u6 = (((struct o4_float *)(((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u7 = (((struct o4_float *)((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u11 = (((struct o4_float *)(((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u54[0] = u0;
    u54[1] = u1;
    u54[2] = u2;
    u54[3] = u3;
    u55[0] = ((((struct o4_float *)((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u55[1] = ((((struct o4_float *)(((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u55[2] = ((((struct o4_float *)((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u55[3] = ((((struct o4_float *)(((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u12 = _builtin_fipr(u54, u55);
    u57[0] = u0;
    u57[1] = u1;
    u57[2] = u2;
    u57[3] = u3;
    u58[0] = u5;
    u58[1] = u6;
    u58[2] = u7;
    u58[3] = u11;
    u0 = _builtin_fipr(u57, u58);
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o14_float *)(a4))->v);
    u3 = (((struct o24_float *)(a4))->v);
    u5 = (((struct o34_float *)(a4))->v);
    u6 = (((struct o4_float *)((((a5 + 0x4) + 0x4) + 0x4)))->v);
    u7 = (((struct o4_float *)(((((a5 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u11 = (((struct o4_float *)((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u13 = (((struct o4_float *)(((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u72[0] = u1;
    u72[1] = u2;
    u72[2] = u3;
    u72[3] = u5;
    u73[0] = (*(float *)((a5 + 0x0)));
    u73[1] = ((((struct o4_float *)(a5))->v));
    u73[2] = ((((struct o4_float *)((a5 + 0x4)))->v));
    u73[3] = ((((struct o4_float *)(((a5 + 0x4) + 0x4)))->v));
    u14 = _builtin_fipr(u72, u73);
    u75[0] = u1;
    u75[1] = u2;
    u75[2] = u3;
    u75[3] = u5;
    u76[0] = u6;
    u76[1] = u7;
    u76[2] = u11;
    u76[3] = u13;
    u6 = _builtin_fipr(u75, u76);
    u7 = (((struct o4_float *)((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u11 = (((struct o4_float *)(((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u13 = (((struct o4_float *)((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u15 = (((struct o4_float *)(((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u86[0] = u1;
    u86[1] = u2;
    u86[2] = u3;
    u86[3] = u5;
    u87[0] = ((((struct o4_float *)((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u87[1] = ((((struct o4_float *)(((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u87[2] = ((((struct o4_float *)((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u87[3] = ((((struct o4_float *)(((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u16 = _builtin_fipr(u86, u87);
    u89[0] = u1;
    u89[1] = u2;
    u89[2] = u3;
    u89[3] = u5;
    u90[0] = u7;
    u90[1] = u11;
    u90[2] = u13;
    u90[3] = u15;
    u1 = _builtin_fipr(u89, u90);
    u2 = (((struct o8_float *)(a4))->v);
    u3 = (((struct o18_float *)(a4))->v);
    u5 = (((struct o28_float *)(a4))->v);
    u7 = (((struct o38_float *)(a4))->v);
    u11 = (((struct o4_float *)((((a5 + 0x4) + 0x4) + 0x4)))->v);
    u13 = (((struct o4_float *)(((((a5 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u15 = (((struct o4_float *)((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u17 = (((struct o4_float *)(((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u104[0] = u2;
    u104[1] = u3;
    u104[2] = u5;
    u104[3] = u7;
    u105[0] = (*(float *)((a5 + 0x0)));
    u105[1] = ((((struct o4_float *)(a5))->v));
    u105[2] = ((((struct o4_float *)((a5 + 0x4)))->v));
    u105[3] = ((((struct o4_float *)(((a5 + 0x4) + 0x4)))->v));
    u21 = _builtin_fipr(u104, u105);
    u107[0] = u2;
    u107[1] = u3;
    u107[2] = u5;
    u107[3] = u7;
    u108[0] = u11;
    u108[1] = u13;
    u108[2] = u15;
    u108[3] = u17;
    u11 = _builtin_fipr(u107, u108);
    u13 = (((struct o4_float *)((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u15 = (((struct o4_float *)(((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u17 = (((struct o4_float *)((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u22 = (((struct o4_float *)(((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u118[0] = u2;
    u118[1] = u3;
    u118[2] = u5;
    u118[3] = u7;
    u119[0] = ((((struct o4_float *)((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u119[1] = ((((struct o4_float *)(((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u119[2] = ((((struct o4_float *)((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u119[3] = ((((struct o4_float *)(((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u23 = _builtin_fipr(u118, u119);
    u121[0] = u2;
    u121[1] = u3;
    u121[2] = u5;
    u121[3] = u7;
    u122[0] = u13;
    u122[1] = u15;
    u122[2] = u17;
    u122[3] = u22;
    u2 = _builtin_fipr(u121, u122);
    u3 = (((struct oC_float *)(a4))->v);
    u5 = (((struct o1C_float *)(a4))->v);
    u7 = (((struct o2C_float *)(a4))->v);
    u13 = (((struct o3C_float *)(a4))->v);
    u15 = (((struct o4_float *)((((a5 + 0x4) + 0x4) + 0x4)))->v);
    u17 = (((struct o4_float *)(((((a5 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u22 = (((struct o4_float *)((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u24 = (((struct o4_float *)(((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u136[0] = u3;
    u136[1] = u5;
    u136[2] = u7;
    u136[3] = u13;
    u137[0] = (*(float *)((a5 + 0x0)));
    u137[1] = ((((struct o4_float *)(a5))->v));
    u137[2] = ((((struct o4_float *)((a5 + 0x4)))->v));
    u137[3] = ((((struct o4_float *)(((a5 + 0x4) + 0x4)))->v));
    u25 = _builtin_fipr(u136, u137);
    u139[0] = u3;
    u139[1] = u5;
    u139[2] = u7;
    u139[3] = u13;
    u140[0] = u15;
    u140[1] = u17;
    u140[2] = u22;
    u140[3] = u24;
    u15 = _builtin_fipr(u139, u140);
    u17 = (((struct o4_float *)((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u22 = (((struct o4_float *)(((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u24 = (((struct o4_float *)((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u26 = (((struct o4_float *)(((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u150[0] = u3;
    u150[1] = u5;
    u150[2] = u7;
    u150[3] = u13;
    u151[0] = ((((struct o4_float *)((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u151[1] = ((((struct o4_float *)(((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u151[2] = ((((struct o4_float *)((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u151[3] = ((((struct o4_float *)(((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    u27 = _builtin_fipr(u150, u151);
    u153[0] = u3;
    u153[1] = u5;
    u153[2] = u7;
    u153[3] = u13;
    u154[0] = u17;
    u154[1] = u22;
    u154[2] = u24;
    u154[3] = u26;
    (((struct o3C_float *)(a4))->v) = (_builtin_fipr(u153, u154));
    (((struct o38_float *)(a4))->v) = u2;
    (((struct o2C_float *)(a4))->v) = u27;
    (((struct o28_float *)(a4))->v) = u23;
    (((struct o1C_float *)(a4))->v) = u15;
    (((struct o18_float *)(a4))->v) = u11;
    (((struct oC_float *)(a4))->v) = u25;
    (((struct o8_float *)(a4))->v) = u21;
    (((struct o34_float *)(a4))->v) = u1;
    (((struct o30_float *)(a4))->v) = u0;
    (((struct o24_float *)(a4))->v) = u16;
    (((struct o20_float *)(a4))->v) = u12;
    (((struct o14_float *)(a4))->v) = u6;
    (((struct o10_float *)(a4))->v) = u4;
    (((struct o4_float *)(a4))->v) = u14;
    *(float *)((a4 + 0x0)) = u10;
    return u0;
}

int ModelObject_DrawFrame(int a4, int a5, float f4)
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
    register float u5;
    register float u6;

    t0 = *(int *)((a4 + 0x4));
    t1 = *(int *)((a4 + 0x0));
    t2 = *(int *)((a4 + 0x8));
    u0 = f4;
    u1 = f4;
    if (t0 != 0) {
        t3 = *(int *)((t0 + 0x4));
        u2 = (float)t3;
        if (0.0f > (float)t3) {
            u2 = ((float)t3 + 4.2949673e+09f);
        }
        u3 = f4;
        u4 = f4;
        if (!((u2 + -1.20000005f) > f4)) {
            u5 = (u2 + -1.20000005f);
            if (((*(int *)((a4 + 0xC))) & 0x10) != 0) {
                u2 = FUN_8c013708(f4);
                u6 = FUN_8c276548(f4);
                u5 = ((float)(FUN_8c013e94((int)u2, (*(int *)((t0 + 0x4))))) + u6);
            } else {
                u2 = f4;
            }
            u3 = u5;
            u4 = u2;
        }
        u0 = u3;
        u1 = u4;
    }
    t3 = *(int *)((a4 + 0xC));
    if ((t3 & 0x20) != 0) {
        FUN_8c09da2c(a5, u1);
    } else {
        if ((t3 & 0x2) != 0) {
            FUN_8c09dad8(a5);
        } else {
            FUN_8c09d980(a5, u1);
        }
    }
    if (t2 != 0) {
        if (((*(int *)((a4 + 0xC))) & 0x1C0) != 0) {
            t3 = FUN_8c09de4c(a4);
            njSetTexture(t3);
        } else {
            njSetTexture(t2);
        }
    }
    FUN_8c27a9f8();
    if (t0 != 0) {
        t0 = *(int *)((a4 + 0xC));
        if ((t0 & 0x1) != 0) {
            njControl3D(0x400);
            njCnkEasyDrawMotion((*(int *)((a4 + 0x0))), (*(int *)((a4 + 0x4))), u0);
        } else {
            if ((t0 & 0x2) != 0) {
                njControl3D(0x400);
                njCnkSimpleDrawObject((*(int *)((a4 + 0x0))), (*(int *)((a4 + 0x4))), u0);
            } else {
                if ((t0 & 0x8) != 0) {
                    njControl3D(0x0);
                    FUN_8c09db40(a5);
                    jtCnkShadowDrawMotion((*(int *)((a4 + 0x0))), (*(int *)((a4 + 0x4))), u0);
                } else {
                    if ((t0 & 0x20) != 0) {
                        njControl3D(0x400);
                        njCnkEasyDrawObject((*(int *)((a4 + 0x0))), (*(int *)((a4 + 0x4))), u0);
                    }
                }
            }
        }
    } else {
        t0 = *(int *)((a4 + 0xC));
        if ((t0 & 0x1) != 0) {
            njControl3D(0x400);
            FUN_8c236c9a(t1);
        } else {
            if ((t0 & 0x2) != 0) {
                njControl3D(0x400);
                FUN_8c296076((*(int *)((a4 + 0x0))));
            } else {
                if ((t0 & 0x8) != 0) {
                    njControl3D(0x0);
                    FUN_8c09db40(a5);
                    FUN_8c0c0738((*(int *)((a4 + 0x0))));
                } else {
                    if ((t0 & 0x20) != 0) {
                        njControl3D(0x400);
                        FUN_8c237732((*(int *)((a4 + 0x0))));
                    }
                }
            }
        }
    }
    return (FUN_8c27a8a0());
}

int kmiDMAtoTARequest(int a4, int a5, int a6, int a7, int a8)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t5;
    register int t6;

    t1 = _builtin_get_imask();
    _builtin_set_imask(0xE);
    if (a6 == 0) {
        _builtin_set_imask(((unsigned int)(((t1 & 0xF) << 2) << 2) >> 4));
        t2 = 0x103;
    } else {
        t3 = *(int *)(((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 2) + 0x8C3044B8));
        t2 = 0x100;
        t5 = a6;
        if (((*(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C3042B8) + (((t3 << 2) << 2) << 1)) + 0x18))) & 3) == 0) {
            t6 = a5;
            if ((0x1F & a5) != 0) {
                t6 = ((a5 + 0x1F) & 0xFFFFFFE0);
            }
            t5 = a6;
            if ((0x1F & a6) != 0) {
                t5 = ((a6 + 0x1F) & 0xFFFFFFE0);
            }
            *(unsigned int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C3042B8) + (((t3 << 2) << 2) << 1)) + 0x0)) = ((((struct o0_int *)0x8C3044C0)->v));
            *(unsigned int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C3042B8) + (((t3 << 2) << 2) << 1)) + 0x4)) = t6;
            *(unsigned int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C3042B8) + (((t3 << 2) << 2) << 1)) + 0xC)) = a4;
            *(unsigned int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C3042B8) + (((t3 << 2) << 2) << 1)) + 0x14)) = t5;
            *(unsigned int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C3042B8) + (((t3 << 2) << 2) << 1)) + 0x18)) = (a7 | 0x1);
            *(unsigned int *)((a8 + 0x0)) = (((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C3042B8) + (((t3 << 2) << 2) << 1));
            *(unsigned int *)((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 2) + 0x8C3044B8) + 0x0)) = (((*(int *)((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 2) + 0x8C3044B8) + 0x0))) + 0x1) & 0x7);
            (((struct o0_uint *)0x8C3044C0)->v) = (((((struct o0_int *)0x8C3044C0)->v)) + 0x1);
            t2 = 0x0;
        }
        if (t2 == 0x100) {
            t6 = (((t1 & 0xF) << 2) << 2);
        } else {
            if ((((*(int *)(((((((((struct o10_int *)0x8C3044C0)->v)) << 8) + 0x8C3042B8) + (((((((struct oC_int *)0x8C3044C0)->v)) << 2) << 2) << 1)) + 0x18))) & 3) == 0) && (t0 = *(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C3042B8) + (((t3 << 2) << 2) << 1)) + 0x18)), (t0 & 0x3) == 1)) {
                *(unsigned int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C3042B8) + (((t3 << 2) << 2) << 1)) + 0x18)) = (((*(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C3042B8) + (((t3 << 2) << 2) << 1)) + 0x18))) & 0xFFFFFFFC) | 0x2);
                *(volatile unsigned int *)0xFFA00020 = (*(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C3042B8) + (((t3 << 2) << 2) << 1)) + 0x4)));
                *(volatile unsigned int *)0xFFA00024 = (((*(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C3042B8) + (((t3 << 2) << 2) << 1)) + 0xC))) + 0xF0000000) << 1);
                *(volatile unsigned int *)0xFFA00028 = ((unsigned int)((unsigned int)((unsigned int)t5 >> 2) >> 2) >> 1);
                t0 = 0x241;
                if (((*(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C3042B8) + (((t3 << 2) << 2) << 1)) + 0x18))) & 4) == 0) {
                    t0 = 0x2C1;
                }
                t5 = t0;
                if (((*(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C3042B8) + (((t3 << 2) << 2) << 1)) + 0x18))) & 16) != 0) {
                    t5 = (t0 | 0x1000);
                }
                *(volatile unsigned int *)0xFFA0002C = t5;
                *(volatile unsigned int *)0xA05F6800 = (*(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C3042B8) + (((t3 << 2) << 2) << 1)) + 0xC)));
                *(volatile unsigned int *)0xA05F6804 = (*(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C3042B8) + (((t3 << 2) << 2) << 1)) + 0x14)));
                *(volatile unsigned int *)0xA05F6808 = 0x1;
                (((struct oC_uint *)0x8C3044C0)->v) = t3;
                (((struct o10_uint *)0x8C3044C0)->v) = ((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1);
                *(unsigned int *)((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 2) + 0x8C3044C4) + 0x0)) = (((*(int *)((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 2) + 0x8C3044C4) + 0x0))) + 0x1) & 0x7);
            }
            t6 = (((t1 & 0xF) << 2) << 2);
        }
        _builtin_set_imask(((unsigned int)t6 >> 4));
    }
    return t2;
}

float FUN_8c27aa44(int a4)
{
    int stk[33];
    register float u2;
    register float u10;
    register float u11;
    register float u12;
    register float u5;
    register float u6;
    register float u7;
    register float u3;
    register float u14;
    register float u15;
    register float u16;
    register float u18;
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register float u24;
    register float u25;
    register float u26;
    register float u27;
    register float u29;
    register float u30;
    register float u31;
    register float u32;
    register float u33;
    register float u35;
    register float u38;
    register float u39;
    register float u40;
    register float u41;
    register float u42;
    register float u43;
    register float u44;
    register float u45;
    register float u47;
    register float u48;
    register float u50;
    register float u52;
    register float u53;
    register float u54;
    register float u55;
    register float u76;
    register float u77;
    register float u78;
    register float u79;
    register float u80;
    register float u81;
    register float u82;
    register float u83;
    register float u84;
    register float u85;
    register float u86;
    register float u87;
    register float u88;
    register float u89;
    register float u90;
    register float u91;
    float u0[16];
    float u1[16];
    float u60[4];
    float u65[4];
    float u70[4];
    float u75[4];
    float u92[16];

    { struct mv16 { int w[16]; }; *(struct mv16 *)((((int)stk + 0) + 0x44)) = *(struct mv16 *)(0x8C2A68C0); }
    _builtin_st_ext((float (*)[4])u0);
    *(float *)(((((((int)stk + 0) + 0x4) + 0x40) - 0x4) + 0x0)) = u0[15];
    *(float *)((((((((int)stk + 0) + 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = u0[14];
    *(float *)(((((((((int)stk + 0) + 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[13];
    *(float *)((((((((((int)stk + 0) + 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[12];
    *(float *)(((((((((((int)stk + 0) + 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[11];
    *(float *)((((((((((((int)stk + 0) + 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[10];
    *(float *)(((((((((((((int)stk + 0) + 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[9];
    *(float *)((((((((((((((int)stk + 0) + 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[8];
    *(float *)(((((((((((((((int)stk + 0) + 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[7];
    *(float *)((((((((((((((((int)stk + 0) + 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[6];
    *(float *)(((((((((((((((((int)stk + 0) + 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[5];
    *(float *)((((((((((((((((((int)stk + 0) + 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[4];
    *(float *)(((((((((((((((((((int)stk + 0) + 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[3];
    *(float *)((((((((((((((((((((int)stk + 0) + 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[2];
    *(float *)(((((((((((((((((((((int)stk + 0) + 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[1];
    *(float *)((((((((((((((((((((((int)stk + 0) + 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[0];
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
    u2 = *(float *)((a4 + 0x0));
    u10 = (u2 * u2);
    u11 = 1.0f;
    u12 = 1.0f;
    if ((u2 * u2) > 0.0f) {
        u5 = 1.0f;
        u6 = 0.0f;
        u7 = 0.0f;
        if (1.0f > (u2 * u2)) {
            u3 = (u2 * u2);
            _builtin_sqrtf((1.0f - u3));
            u5 = (u2 * u2);
            u6 = (1.0f / _builtin_sqrtf((1.0f - u3)));
            u7 = _builtin_sqrtf((1.0f - u3));
        }
        u10 = u5;
        u11 = u6;
        u12 = u7;
    }
    u14 = (((struct o4_float *)((a4 + 0x4)))->v);
    u15 = (((struct o4_float *)(a4))->v);
    u16 = (((struct o8_float *)((a4 + 0x4)))->v);
    u18 = -1.0f;
    u18 = u18 + ((1.0f + 1.0f)) * u10;
    u19 = (u2 * u12);
    u20 = (u19 * (1.0f + 1.0f));
    u21 = (u16 * u11);
    u22 = (u15 * u11);
    u23 = ((1.0f - u18) * u22);
    u24 = (u14 * u11);
    u25 = (u15 * u11);
    u26 = ((1.0f - u18) * u22);
    u27 = u18;
    u27 = u27 + u25 * u26;
    (((struct o44_float *)(((int)stk + 0)))->v) = u27;
    *(float *)(((int)stk + 0)) = (u23 * u24);
    u29 = (u20 * u21);
    u30 = ((1.0f - u18) * u22);
    u31 = (u16 * u11);
    u32 = (u19 * (1.0f + 1.0f));
    u33 = (u14 * u11);
    (((struct o10_float *)((((int)stk + 0) + 0x44)))->v) = (((u23 * u24)) - u29);
    u35 = (u32 * u33);
    (((struct o20_float *)((((int)stk + 0) + 0x44)))->v) = (((u30 * u31)) + u35);
    (((struct o30_float *)((((int)stk + 0) + 0x44)))->v) = 0.0f;
    (((struct o4_float *)((((int)stk + 0) + 0x44)))->v) = (((u20 * u21)) + (*(float *)(((int)stk + 0))));
    u38 = (u14 * u11);
    u39 = (u19 * (1.0f + 1.0f));
    u40 = (u15 * u11);
    u41 = (u14 * u11);
    u42 = ((1.0f - u18) * u38);
    u43 = u18;
    u43 = u43 + u41 * u42;
    u44 = ((1.0f - u18) * u38);
    u45 = (u16 * u11);
    (((struct o14_float *)((((int)stk + 0) + 0x44)))->v) = u43;
    u47 = (u39 * u40);
    u48 = (u16 * u11);
    (((struct o24_float *)((((int)stk + 0) + 0x44)))->v) = (((u44 * u45)) - u47);
    u50 = (u32 * u33);
    (((struct o34_float *)((((int)stk + 0) + 0x44)))->v) = 0.0f;
    u52 = (u44 * u45);
    u53 = (u16 * u11);
    u54 = ((1.0f - u18) * u48);
    u55 = u18;
    u55 = u55 + u53 * u54;
    (((struct o8_float *)((((int)stk + 0) + 0x44)))->v) = (((u30 * u31)) - u50);
    (((struct o18_float *)((((int)stk + 0) + 0x44)))->v) = (((u39 * u40)) + u52);
    (((struct o28_float *)((((int)stk + 0) + 0x44)))->v) = u55;
    (((struct o38_float *)((((int)stk + 0) + 0x44)))->v) = 0.0f;
    (((struct oC_float *)((((int)stk + 0) + 0x44)))->v) = 0.0f;
    (((struct o1C_float *)((((int)stk + 0) + 0x44)))->v) = 0.0f;
    (((struct o2C_float *)((((int)stk + 0) + 0x44)))->v) = 0.0f;
    (((struct o3C_float *)((((int)stk + 0) + 0x44)))->v) = 1.0f;
    u60[0] = ((((struct o44_float *)(((int)stk + 0)))->v));
    u60[1] = ((((struct o4_float *)((((int)stk + 0) + 0x44)))->v));
    u60[2] = ((((struct o4_float *)(((((int)stk + 0) + 0x44) + 0x4)))->v));
    u60[3] = ((((struct o4_float *)((((((int)stk + 0) + 0x44) + 0x4) + 0x4)))->v));
    _builtin_ftrv(u60, u60);
    *(float *)(((((((int)stk + 0) + 0x4) + 0x10) - 0x4) + 0x0)) = u60[3];
    *(float *)((((((((int)stk + 0) + 0x4) + 0x10) - 0x4) - 0x4) + 0x0)) = u60[2];
    *(float *)(((((((((int)stk + 0) + 0x4) + 0x10) - 0x4) - 0x4) - 0x4) + 0x0)) = u60[1];
    *(float *)((((((((((int)stk + 0) + 0x4) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u60[0];
    u65[0] = ((((struct o10_float *)((((int)stk + 0) + 0x44)))->v));
    u65[1] = ((((struct o4_float *)(((((int)stk + 0) + 0x44) + 0x10)))->v));
    u65[2] = ((((struct o4_float *)((((((int)stk + 0) + 0x44) + 0x10) + 0x4)))->v));
    u65[3] = ((((struct o4_float *)(((((((int)stk + 0) + 0x44) + 0x10) + 0x4) + 0x4)))->v));
    _builtin_ftrv(u65, u65);
    *(float *)(((((((int)stk + 0) + 0x4) + 0x20) - 0x4) + 0x0)) = u65[3];
    *(float *)((((((((int)stk + 0) + 0x4) + 0x20) - 0x4) - 0x4) + 0x0)) = u65[2];
    *(float *)(((((((((int)stk + 0) + 0x4) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = u65[1];
    *(float *)((((((((((int)stk + 0) + 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u65[0];
    u70[0] = ((((struct o20_float *)((((int)stk + 0) + 0x44)))->v));
    u70[1] = ((((struct o4_float *)(((((int)stk + 0) + 0x44) + 0x20)))->v));
    u70[2] = ((((struct o4_float *)((((((int)stk + 0) + 0x44) + 0x20) + 0x4)))->v));
    u70[3] = ((((struct o4_float *)(((((((int)stk + 0) + 0x44) + 0x20) + 0x4) + 0x4)))->v));
    _builtin_ftrv(u70, u70);
    *(float *)(((((((int)stk + 0) + 0x4) + 0x30) - 0x4) + 0x0)) = u70[3];
    *(float *)((((((((int)stk + 0) + 0x4) + 0x30) - 0x4) - 0x4) + 0x0)) = u70[2];
    *(float *)(((((((((int)stk + 0) + 0x4) + 0x30) - 0x4) - 0x4) - 0x4) + 0x0)) = u70[1];
    *(float *)((((((((((int)stk + 0) + 0x4) + 0x30) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u70[0];
    u75[0] = ((((struct o30_float *)((((int)stk + 0) + 0x44)))->v));
    u75[1] = ((((struct o4_float *)(((((int)stk + 0) + 0x44) + 0x30)))->v));
    u75[2] = ((((struct o4_float *)((((((int)stk + 0) + 0x44) + 0x30) + 0x4)))->v));
    u75[3] = ((((struct o4_float *)(((((((int)stk + 0) + 0x44) + 0x30) + 0x4) + 0x4)))->v));
    _builtin_ftrv(u75, u75);
    *(float *)(((((((int)stk + 0) + 0x4) + 0x40) - 0x4) + 0x0)) = u75[3];
    *(float *)((((((((int)stk + 0) + 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = u75[2];
    *(float *)(((((((((int)stk + 0) + 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = u75[1];
    *(float *)((((((((((int)stk + 0) + 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u75[0];
    u76 = (((struct o4_float *)(((int)stk + 0)))->v);
    u77 = (((struct o4_float *)((((int)stk + 0) + 0x4)))->v);
    u78 = (((struct o4_float *)(((((int)stk + 0) + 0x4) + 0x4)))->v);
    u79 = (((struct o4_float *)((((((int)stk + 0) + 0x4) + 0x4) + 0x4)))->v);
    u80 = (((struct o4_float *)(((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u81 = (((struct o4_float *)((((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u82 = (((struct o4_float *)(((((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u83 = (((struct o4_float *)((((((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u84 = (((struct o4_float *)(((((((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u85 = (((struct o4_float *)((((((((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u86 = (((struct o4_float *)(((((((((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u87 = (((struct o4_float *)((((((((((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u88 = (((struct o4_float *)(((((((((((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u89 = (((struct o4_float *)((((((((((((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u90 = (((struct o4_float *)(((((((((((((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u91 = (((struct o4_float *)((((((((((((((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_st_ext((float (*)[4])u92);
    u92[0] = u76;
    u92[1] = u77;
    u92[2] = u78;
    u92[3] = u79;
    u92[4] = u80;
    u92[5] = u81;
    u92[6] = u82;
    u92[7] = u83;
    u92[8] = u84;
    u92[9] = u85;
    u92[10] = u86;
    u92[11] = u87;
    u92[12] = u88;
    u92[13] = u89;
    u92[14] = u90;
    u92[15] = u91;
    _builtin_ld_ext((float (*)[4])u92);
    return u75[0];
}

int FUN_8c27e10c(void)
{
    int stk[52];
    register int t9;
    register int t10;
    register int t18;
    register int t20;
    register int t22;
    register int t23;
    register int t25;
    register int t27;
    register int t29;
    register int t30;
    register int t21;
    register int t28;

    (((struct o28_uint *)0x8C32FDE0)->v) = 0x0;
    (((struct o2C_uint *)0x8C32FDE0)->v) = 0x0;
    (((struct o30_uint *)0x8C32FDE0)->v) = 0x0;
    (((struct oC_float *)0x8C32FD98)->v) = (((((struct o4_float *)0x8C32FD98)->v)) / (1.0f + 1.0f));
    (((struct o10_float *)0x8C32FD98)->v) = (((((struct o8_float *)0x8C32FD98)->v)) / (1.0f + 1.0f));
    (((struct o34_float *)0x8C32FD98)->v) = 1.0f;
    (((struct o38_float *)0x8C32FD98)->v) = 1.0f;
    (((struct o0_float *)0x8C32FD98)->v) = 500.0f;
    (((struct o2C_float *)0x8C32FD98)->v) = 1.0f;
    (((struct o30_float *)0x8C32FD98)->v) = 60000.0f;
    (((struct o0_uint *)0x8C32FDE0)->v) = 0x0;
    *(unsigned int *)0x8C32FE30 = 0x0;
    *(unsigned int *)0x8C330A3C = 0x0;
    (((struct oC0_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o4_float *)((0xC0 + ((int)stk + 0))))->v) = 0.0f;
    (((struct o8_float *)((0xC0 + ((int)stk + 0))))->v) = (((((struct o4_float *)0x8C32FD98)->v)) + -1.0f);
    (((struct o4_float *)(((0xC0 + ((int)stk + 0)) + 0x8)))->v) = (((((struct o8_float *)0x8C32FD98)->v)) + -1.0f);
    (((struct o1C_float *)0x8C32FD98)->v) = ((((struct oC0_float *)(((int)stk + 0)))->v));
    (((struct o20_float *)0x8C32FD98)->v) = ((((struct o4_float *)((0xC0 + ((int)stk + 0))))->v));
    (((struct o24_float *)0x8C32FD98)->v) = ((((struct o8_float *)((0xC0 + ((int)stk + 0))))->v));
    (((struct o28_float *)0x8C32FD98)->v) = ((((struct o4_float *)(((0xC0 + ((int)stk + 0)) + 0x8)))->v));
    njLightSystemInit();
    t9 = 0x8C3304B0;
    t10 = 0x8C33002C;
    for (;;) {
        njInitContext(t10);
        t10 = (t10 + 0xC0);
        *(unsigned int *)((t9 + 0x0)) = 0x80012;
        t9 = (t9 + 0x4);
        if ((unsigned int)t10 >= (unsigned int)0x8C3304AC) {
            break;
        }
    }
    njInitContext(0x8C3304EC);
    (((struct o0_uint *)0x8C3304EC)->v) = 0xC0;
    (((struct o2C_uint *)0x8C3304EC)->v) = 0xA;
    (((struct o30_uint *)0x8C3304EC)->v) = 0xB;
    kmProcessVertexRenderState(0x8C3304EC);
    kmSetBackGroundRenderState(0x8C3304EC);
    FUN_8c27cc7c();
    kmSetCullingRegister(0.00999999978f);
    njSetCurrentContext(0x0);
    t18 = 0x8C2A6928;
    t20 = ((int)stk + 0);
    for (;;) { t21 = *(int *)t18; t18 = (t18 + 4); if ((unsigned int)((0x8C2A6928 + 192)) < (unsigned int)t18) break; *(unsigned int *)t20 = t21; t20 = (t20 + 4); }
    t22 = 0x0;
    for (;;) {
        t23 = t22;
        t22 = (t22 + 0x4);
        *(float *)((0x8C35C8E0 + t23)) = (*(float *)((((int)stk + 0) + t23)));
        if ((unsigned int)t22 >= (unsigned int)0xC0) {
            break;
        }
    }
    *(unsigned int *)0x8C35C920 = 0x3;
    t25 = 0x8C2A69E8;
    t27 = ((int)stk + 0);
    for (;;) { t28 = *(int *)t25; t25 = (t25 + 4); if ((unsigned int)((0x8C2A69E8 + 192)) < (unsigned int)t25) break; *(unsigned int *)t27 = t28; t27 = (t27 + 4); }
    t29 = 0x0;
    for (;;) {
        t30 = t29;
        t29 = (t29 + 0x4);
        *(float *)((0x8C35CA00 + t30)) = (*(float *)((((int)stk + 0) + t30)));
        if ((unsigned int)t29 >= (unsigned int)0xC0) {
            break;
        }
    }
    *(unsigned int *)0x8C35CA40 = 0x3;
    *(unsigned int *)0x8C330C80 = 0x0;
    return t30;
}

int FUN_8c052ea4(int a4, int a5)
{
    int stk[7];
    int t0;
    register int t6;
    register int t12;
    register float u14;
    register int t16;
    register int t18;
    register int t29;
    register int t33;
    register int t37;
    register float t41;
    register float u53;
    register float u54;
    register float u56;
    register float u57;
    register int t59;
    register int t61;
    register int t101;
    register int t24;

    *(unsigned int *)((a5 + 0x0)) = 0x0;
    t0 = (((struct o78_int *)(a4))->v);
    if ((t0 != 4) && ((t0 != 5) && ((t0 != 6) && (t0 != 7)))) {
        (((struct o4E0_uint *)(a4))->v) = ((((struct o168_int *)(a4))->v));
        t101 = 0x0;
    } else {
        t6 = (((struct o4FC_int *)(a4))->v);
        if (t6 == 0) {
            (((struct o4D8_uint *)(a4))->v) = 0x0;
            (((struct o4E0_uint *)(a4))->v) = ((((struct o168_int *)(a4))->v));
            t101 = 0x0;
        } else {
            if (((((struct o4D8_int *)(a4))->v)) != 0) {
                (((struct o4E0_uint *)(a4))->v) = ((((struct o168_int *)(a4))->v));
                t101 = 0x0;
            } else {
                t12 = *(int *)((t6 + 0x4));
                *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = (*(int *)((t6 + 0x0)));
                *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t12;
                *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)((t6 + 0x8)));
                u14 = (((struct o14_float *)(((int)stk + 0)))->v);
                t16 = jtArcTan((-((((struct oC_float *)(((int)stk + 0)))->v))), (-u14));
                t18 = FUN_8c0b304c(t16, ((((struct o4E0_int *)(a4))->v)));
                if ((int)t18 < 0) {
                    t24 = (-(FUN_8c0b304c(t16, ((((struct o4E0_int *)(a4))->v)))));
                } else {
                    t24 = (FUN_8c0b304c(t16, ((((struct o4E0_int *)(a4))->v))));
                }
                if ((int)((((struct oE4_int *)(((((struct o88_int *)(a4))->v))))->v)) <= (int)t24) {
                    (((struct o4E0_uint *)(a4))->v) = ((((struct o168_int *)(a4))->v));
                    t101 = 0x0;
                } else {
                    t29 = (((struct o4FC_int *)(a4))->v);
                    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((((((struct oC_float *)(t29))->v)) + ((((struct o18_float *)(t29))->v))) - ((((struct oB8_float *)(a4))->v)));
                    t33 = (((struct o4FC_int *)(a4))->v);
                    (((struct o4_float *)(((int)stk + 0)))->v) = ((((((struct o10_float *)(t33))->v)) + ((((struct o1C_float *)(t33))->v))) - ((((struct oBC_float *)(a4))->v)));
                    t37 = (((struct o4FC_int *)(a4))->v);
                    (((struct o8_float *)(((int)stk + 0)))->v) = ((((((struct o14_float *)(t37))->v)) + ((((struct o20_float *)(t37))->v))) - ((((struct oC0_float *)(a4))->v)));
                    t41 = FUN_8c27c4cc(((int)stk + 0));
                    if (20.0f > t41) {
                        (((struct o81C_float *)(a4))->v) = (((((struct o81C_float *)(a4))->v)) + (((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))) * 0.200000003f)));
                        (((struct o820_float *)(a4))->v) = (((((struct o820_float *)(a4))->v)) + ((((((struct o4_float *)(((int)stk + 0)))->v)) * 0.200000003f)));
                        (((struct o824_float *)(a4))->v) = (((((struct o824_float *)(a4))->v)) + ((((((struct o8_float *)(((int)stk + 0)))->v)) * 0.200000003f)));
                        (((struct o168_uint *)(a4))->v) = (FUN_8c0b2f70(((((struct o168_int *)(a4))->v)), t16, 0x38E));
                        u53 = *(float *)(((int)stk + 16));
                        u54 = (((struct oC_float *)(((int)stk + 0)))->v);
                        u56 = (u53 * u53);
                        u57 = (u14 * u14);
                        (((struct oDC_float *)(a4))->v) = (FUN_8c104fac(((((u54 * u54)) + u56) + u57)));
                        (((struct o4E0_uint *)(a4))->v) = t16;
                        t59 = (((struct o4FC_int *)(a4))->v);
                        t61 = *(int *)(((t59 + 0xC) + 0x4));
                        (((struct o4E4_uint *)(a4))->v) = (*(int *)(((t59 + 0xC) + 0x0)));
                        *(unsigned int *)(((a4 + 0x4E4) + 0x4)) = t61;
                        *(unsigned int *)(((a4 + 0x4E4) + 0x8)) = (*(int *)(((t59 + 0xC) + 0x8)));
                        t101 = 0x1;
                    } else {
                        *(unsigned int *)((a5 + 0x0)) = 0x1;
                        (((struct o4E0_uint *)(a4))->v) = ((((struct o168_int *)(a4))->v));
                        t101 = 0x0;
                    }
                }
            }
        }
    }
    return t101;
}

int kmSetUserClipLevelAdjust(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    if (((((struct o18_int *)0x8C32F4FC)->v)) == 1) {
        t1 = (((struct o4_int *)0x8C32F79C)->v);
        t2 = (((struct o1C_int *)0x8C32F4FC)->v);
        (((struct o0_uint *)0x8C32F6F4)->v) = (((((struct o0_int *)0x8C32F6F4)->v)) - (((t2 * t1) << 2) << 1));
        (((struct o4_uint *)0x8C32F6F4)->v) = (((((struct o4_int *)0x8C32F6F4)->v)) - (((t2 * t1) << 2) << 1));
    }
    if (a4 != 0) {
        if (a4 != 1) {
        } else {
            t1 = 0x0;
            if ((((((struct o0_int *)0x8C32F4FC)->v)) & 0x1) == 1) {
                t1 = 0x1;
            }
            if ((t1 != 1) && (t0 = (((struct o0_int *)0x8C32F4FC)->v), (t0 & 32) == 0)) {
                (((struct o1C_uint *)0x8C32F4FC)->v) = 0x8;
            } else {
                (((struct o1C_uint *)0x8C32F4FC)->v) = 0x10;
            }
            t0 = (((struct o4_int *)0x8C32F79C)->v);
            t1 = (((struct o1C_int *)0x8C32F4FC)->v);
            (((struct o0_uint *)0x8C32F6F4)->v) = (((((struct o0_int *)0x8C32F6F4)->v)) + (((t1 * t0) << 2) << 1));
            (((struct o4_uint *)0x8C32F6F4)->v) = ((((t1 * t0) << 2) << 1) + ((((struct o4_int *)0x8C32F6F4)->v)));
        }
    } else {
        (((struct o1C_uint *)0x8C32F4FC)->v) = 0x0;
    }
    t0 = (((struct o0_int *)0x8C32F79C)->v);
    t1 = (((struct o24_int *)0x8C32F4FC)->v);
    t2 = 0x8C32F518;
    if ((int)((((struct o1C_int *)0x8C32F4FC)->v)) < (int)((((struct o34_int *)0x8C32F4FC)->v))) {
        t2 = 0x8C32F530;
    }
    t3 = *(int *)((t2 + 0x0));
    t2 = (t1 - t3);
    if ((unsigned int)(((((struct o34_int *)0x8C32F4FC)->v)) + (t1 - t3)) > (unsigned int)((((struct o24_int *)0x8C32F4FC)->v))) {
        t2 = (((((struct o24_int *)0x8C32F4FC)->v)) - ((((struct o1C_int *)0x8C32F4FC)->v)));
    }
    if ((unsigned int)((((struct o24_int *)0x8C32F4FC)->v)) < (unsigned int)t2) {
        (((struct o24_uint *)0x8C32F4FC)->v) = t2;
    }
    (((struct o0_uint *)0x8C32F79C)->v) = ((((t2 & 0x3FF) << 8) << 2) | (t0 & 0xFFF003FF));
    kmiWriteRegister(0x44, 0x0);
    kmiWriteRegister(0x5C, ((((struct o0_int *)0x8C32F79C)->v)));
    kmiWriteRegister(0x44, ((((struct o8_int *)0x8C32F79C)->v)));
    (((struct o18_uint *)0x8C32F4FC)->v) = a4;
    if (a5 != 0) {
        *(unsigned int *)((a5 + 0x0)) = ((((struct o1C_int *)0x8C32F4FC)->v));
    }
    return 0x0;
}

int FUN_8c040680(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;
    register float u2;

    if (((((struct o1CC_int *)(a4))->v)) != 0) {
        t0 = _jtActionDelete(a4, 0x3A);
        u0 = (((struct o59C_float *)(a4))->v);
        u1 = u0;
        if (u0 > 2.14748365e+09f) {
            u1 = (u0 + -4.2949673e+09f);
        }
        FUN_8c0be358(((((struct o550_int *)(a4))->v)), ((((struct o594_int *)(a4))->v)), 0x0, t0, (int)u1);
    } else {
        t0 = _jtActionDelete(a4, 0x5);
        u0 = (((struct o59C_float *)(a4))->v);
        u1 = u0;
        if (u0 > 2.14748365e+09f) {
            u1 = (u0 + -4.2949673e+09f);
        }
        FUN_8c0be358(((((struct o550_int *)(a4))->v)), ((((struct o588_int *)(a4))->v)), 0x0, t0, (int)u1);
        t0 = _jtActionDelete(a4, 0x7);
        u0 = (((struct o59C_float *)(a4))->v);
        u1 = u0;
        if (u0 > 2.14748365e+09f) {
            u1 = (u0 + -4.2949673e+09f);
        }
        FUN_8c0be358(((((struct o550_int *)(a4))->v)), ((((struct o58C_int *)(a4))->v)), 0x0, t0, (int)u1);
        u0 = (((struct oDC_float *)(a4))->v);
        t0 = 0x2;
        t1 = 0x2;
        u1 = 0.0f;
        if (1.11111116f > u0) {
        } else {
            t2 = 0x3;
            u2 = 0.0f;
            if (2.77777767f > u0) {
                t2 = 0x2;
                u2 = ((u0 + -1.11111116f) / 1.66666651f);
            }
            t0 = 0x3;
            t1 = t2;
            u1 = u2;
        }
        u0 = (((struct o59C_float *)(a4))->v);
        t2 = _jtActionDelete(a4, t1);
        t1 = (_jtActionDelete(a4, t0));
        FUN_8c0bbd78(((((struct o550_int *)(a4))->v)), ((((struct o594_int *)(a4))->v)), 0x0, t2, t1, u0, u0, u1);
        u0 = (((struct o114_float *)(a4))->v);
        if (u0 > 0.0f) {
            t0 = (((struct o594_int *)(a4))->v);
            t1 = (_jtActionDelete(a4, 0x8));
            FUN_8c0bbd78(((((struct o550_int *)(a4))->v)), t0, 0x0, t0, t1, 0.0f, ((((struct o59C_float *)(a4))->v)), u0);
        }
        u0 = (((struct o1C8_float *)(a4))->v);
        if (!(0.0f > u0)) {
            t0 = (((struct o594_int *)(a4))->v);
            FUN_8c0bbd78(((((struct o550_int *)(a4))->v)), t0, 0x0, t0, (((((struct o58C_int *)(a4))->v))), 0.0f, 0.0f, u0);
        } else {
            t0 = (((struct o594_int *)(a4))->v);
            FUN_8c0bbd78(((((struct o550_int *)(a4))->v)), t0, 0x0, t0, (((((struct o588_int *)(a4))->v))), 0.0f, 0.0f, (-u0));
        }
    }
    (((struct o5B8_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o5BC_uint *)(a4))->v) = 0x40;
    return 0x5BC;
}

int sdModuleRefInit(void)
{
    register int t0;
    register int t1;
    register int t2;

    memset(0x8C34F738, 0xFF, 0x2760);
    memset(0x8C351E98, 0xFF, 0x2A00);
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

float FUN_8c01a99c(int a4)
{
    register float u59;

    (((struct oB8_float *)(a4))->v) = (((((struct o810_float *)(a4))->v)) + ((((struct oB8_float *)(a4))->v)));
    (((struct oBC_float *)(a4))->v) = (((((struct o814_float *)(a4))->v)) + ((((struct oBC_float *)(a4))->v)));
    (((struct oC0_float *)(a4))->v) = (((((struct o818_float *)(a4))->v)) + ((((struct oC0_float *)(a4))->v)));
    (((struct oFC_float *)(a4))->v) = (((((struct oFC_float *)(a4))->v)) + ((((struct o814_float *)(a4))->v)));
    (((struct o100_float *)(a4))->v) = (((((struct o100_float *)(a4))->v)) + ((((struct o814_float *)(a4))->v)));
    (((struct o104_float *)(a4))->v) = (((((struct o104_float *)(a4))->v)) + ((((struct o814_float *)(a4))->v)));
    (((struct o498_float *)(a4))->v) = (((((struct o498_float *)(a4))->v)) + ((((struct o810_float *)(a4))->v)));
    (((struct o49C_float *)(a4))->v) = (((((struct o49C_float *)(a4))->v)) + ((((struct o814_float *)(a4))->v)));
    (((struct o4A0_float *)(a4))->v) = (((((struct o4A0_float *)(a4))->v)) + ((((struct o818_float *)(a4))->v)));
    (((struct o4A4_float *)(a4))->v) = (((((struct o4A4_float *)(a4))->v)) + ((((struct o810_float *)(a4))->v)));
    (((struct o4A8_float *)(a4))->v) = (((((struct o4A8_float *)(a4))->v)) + ((((struct o814_float *)(a4))->v)));
    (((struct o4AC_float *)(a4))->v) = (((((struct o4AC_float *)(a4))->v)) + ((((struct o818_float *)(a4))->v)));
    (((struct o4B0_float *)(a4))->v) = (((((struct o4B0_float *)(a4))->v)) + ((((struct o810_float *)(a4))->v)));
    (((struct o4B4_float *)(a4))->v) = (((((struct o4B4_float *)(a4))->v)) + ((((struct o814_float *)(a4))->v)));
    (((struct o4B8_float *)(a4))->v) = (((((struct o4B8_float *)(a4))->v)) + ((((struct o818_float *)(a4))->v)));
    (((struct o3FC_float *)(a4))->v) = (((((struct o3FC_float *)(a4))->v)) + ((((struct o810_float *)(a4))->v)));
    (((struct o400_float *)(a4))->v) = (((((struct o400_float *)(a4))->v)) + ((((struct o814_float *)(a4))->v)));
    (((struct o404_float *)(a4))->v) = (((((struct o404_float *)(a4))->v)) + ((((struct o818_float *)(a4))->v)));
    (((struct o130_float *)(a4))->v) = (((((struct o130_float *)(a4))->v)) + ((((struct o810_float *)(a4))->v)));
    (((struct o134_float *)(a4))->v) = (((((struct o134_float *)(a4))->v)) + ((((struct o814_float *)(a4))->v)));
    (((struct o138_float *)(a4))->v) = (((((struct o138_float *)(a4))->v)) + ((((struct o818_float *)(a4))->v)));
    (((struct o148_float *)(a4))->v) = (((((struct o148_float *)(a4))->v)) + ((((struct o810_float *)(a4))->v)));
    (((struct o14C_float *)(a4))->v) = (((((struct o14C_float *)(a4))->v)) + ((((struct o814_float *)(a4))->v)));
    (((struct o150_float *)(a4))->v) = (((((struct o150_float *)(a4))->v)) + ((((struct o818_float *)(a4))->v)));
    (((struct o228_float *)(a4))->v) = (((((struct o228_float *)(a4))->v)) + ((((struct o810_float *)(a4))->v)));
    (((struct o22C_float *)(a4))->v) = (((((struct o22C_float *)(a4))->v)) + ((((struct o814_float *)(a4))->v)));
    (((struct o230_float *)(a4))->v) = (((((struct o230_float *)(a4))->v)) + ((((struct o818_float *)(a4))->v)));
    (((struct oC4_float *)(a4))->v) = (((((struct oC4_float *)(a4))->v)) + ((((struct o810_float *)(a4))->v)));
    (((struct oC8_float *)(a4))->v) = (((((struct oC8_float *)(a4))->v)) + ((((struct o814_float *)(a4))->v)));
    u59 = (((struct o818_float *)(a4))->v);
    (((struct oCC_float *)(a4))->v) = (((((struct oCC_float *)(a4))->v)) + u59);
    return u59;
}

int kmActivateFrameBuffer(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;
    register int t4;

    t0 = 0xE;
    if ((a4 != 0) && (a5 != 0)) {
        (((struct o24_uint *)0x8C32FAE8)->v) = a4;
        (((struct o28_uint *)0x8C32FAE8)->v) = a5;
        (((struct o2C_uint *)0x8C32FAE8)->v) = a7;
        (((struct o0_uint *)0x8C32FAE8)->v) = a6;
        *(unsigned int *)0x8C32F510 = a6;
        t0 = kmiGetSysConfigFlag();
        if (t0 != 0x80000000) {
            t0 = kmiAddSysConfigFlag(0x800);
            t2 = 0x0;
            if (t0 == 0xB00) {
                kmiSetSysConfigFlag(0x80000000);
                t2 = (kmiAllocSysConfig(((((struct o3C_int *)0x8C32FAE8)->v))));
            }
            t0 = t2;
        } else {
            t2 = 0xF;
            if ((*(int *)((a4 + 0x18))) != (*(int *)((a5 + 0x18)))) {
            } else {
                t2 = 0x10;
                if ((*(int *)((a4 + 0x14))) != (*(int *)((a5 + 0x14)))) {
                } else {
                    (((struct o0_uint *)0x8C32F810)->v) = (*(int *)((a4 + 0x1C)));
                    (((struct o8_uint *)0x8C32F810)->v) = 0x0;
                    (((struct o4_uint *)0x8C32F810)->v) = (*(int *)((a5 + 0x1C)));
                    (((struct oC_uint *)0x8C32F810)->v) = 0x0;
                    kmiWriteRegister(0x50, ((((struct o28_int *)0x8C32F784)->v)));
                    kmiWriteRegister(0x54, ((((struct o28_int *)0x8C32F784)->v)));
                    kmiWriteRegister(0x60, ((((struct o0_int *)0x8C32F810)->v)));
                    kmiWriteRegister(0x64, ((((struct o4_int *)0x8C32F810)->v)));
                    (((struct o28_uint *)0x8C32F784)->v) = ((((struct o0_int *)0x8C32F810)->v));
                    (((struct o2C_uint *)0x8C32F784)->v) = ((((struct o4_int *)0x8C32F810)->v));
                    if (a6 == 1) {
                        (((struct o30_uint *)0x8C32F6C4)->v) = 0x0;
                        (((struct o34_uint *)0x8C32F6C4)->v) = 0x0;
                        kmiWriteRegister(0x50, ((((struct o28_int *)0x8C32F784)->v)));
                        t4 = ((((struct o2C_int *)0x8C32F784)->v));
                    } else {
                        kmiWriteRegister(0x50, ((((struct o28_int *)0x8C32F784)->v)));
                        t4 = ((((struct o28_int *)0x8C32F784)->v));
                    }
                    kmiWriteRegister(0x54, t4);
                    (((struct o0_uint *)0x8C32F784)->v) = 0x1;
                    (((struct o0_uint *)0x8C32F6C4)->v) = a7;
                    t2 = 0x0;
                }
            }
            t0 = t2;
        }
    }
    return t0;
}

float FUN_8c098638(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    t1 = (((struct oCC_int *)(a4))->v);
    (((struct oAC_uint *)(a4))->v) = ((((struct oA8_int *)(a4))->v));
    t2 = 0x0;
    t3 = t1;
    for (;;) {
        if (((unsigned short)(*(short *)((t3 + 0x14))) & 0x18) == 0) {
            break;
        }
        t3 = (t3 + 0x18);
        t2 = (t2 + 0x1);
    }
    u0 = FUN_8c274194((((((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0xB8), t3);
    t1 = t2;
    t4 = (t2 + 0x1);
    t2 = (t3 + 0x18);
    u1 = u0;
    u2 = u0;
    for (;;) {
        t3 = (((struct oC8_int *)(a4))->v);
        if ((unsigned int)t3 <= (unsigned int)t4) {
            break;
        }
        if (((unsigned short)(*(short *)((t2 + 0x14))) & 0x18) == 0) {
            u1 = (FUN_8c274194((((((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0xB8), t2));
            if (u2 > u1) {
                u2 = u1;
                t1 = t4;
            }
        }
        t4 = (t4 + 0x1);
        t2 = (t2 + 0x18);
    }
    t2 = (((struct oCC_int *)(a4))->v);
    t4 = (((struct o80_int *)(a4))->v);
    if (t4 == t1) {
        t5 = t4;
        for (;;) {
            t5 = (t5 + 0x1);
            if ((unsigned int)t5 >= (unsigned int)t3) {
                t5 = 0x0;
            }
            if (((unsigned short)(*(short *)(((t2 + 0x14) + ((((t5 << 1) + t5) << 2) << 1)))) & 0x18) == 0) {
                break;
            }
        }
        u0 = FUN_8c274194((((((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0xB8), (t2 + ((((t5 << 1) + t5) << 2) << 1)));
        t6 = t4;
        for (;;) {
            t6 = (t6 - 1);
            if ((int)t6 < 0) {
                t7 = 0xC8;
                t6 = (*(int *)((a4 + t7)));
                t6 = (t6 - 1);
            }
            t7 = (t2 + 0x14);
            t7 = (*(short *)((((((t6 << 1) + t6) << 2) << 1) + t7)));
            t7 = (unsigned short)t7;
            t7 = (t7 & 0x18);
            if (t7 == 0) {
                break;
            }
        }
        u2 = FUN_8c274194((((((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0xB8), (t2 + ((((t5 << 1) + t5) << 2) << 1)));
        if (u2 > u0) {
            (((struct oA8_uint *)(a4))->v) = 0x1;
        } else {
            if (u0 > u2) {
                (((struct oA8_uint *)(a4))->v) = 0xFFFFFFFF;
            }
        }
        u0 = u2;
    } else {
        t5 = 0xFFFFFFFF;
        t6 = t4;
        t7 = t0;
        t0 = t4;
        u2 = u1;
        u1 = 0.0f;
        u3 = 0.0f;
        for (;;) {
            if (t6 != t1) {
                t5 = t6;
                t5 = (t5 << 1);
                t5 = (t5 + t6);
                t5 = (t5 << 2);
                t5 = (t5 << 1);
                t5 = (t5 + (t2 + 0x10));
                u2 = (*(float *)((t5 + 0x0)));
                u2 = (u2 + u1);
                u1 = u2;
                for (;;) {
                    t6 = (t6 + 0x1);
                    if ((unsigned int)t6 >= (unsigned int)t3) {
                        t6 = 0x0;
                    }
                    t7 = t6;
                    t7 = (t7 << 1);
                    t7 = (t7 + t6);
                    t7 = (t7 << 2);
                    t5 = (t2 + 0x14);
                    t7 = (t7 << 1);
                    t5 = (*(short *)((t7 + t5)));
                    t5 = (unsigned short)t5;
                    t5 = (t5 & 0x18);
                    if (t5 == 0) {
                        break;
                    }
                }
            } else {
                if (!(u1 > u3)) {
                    break;
                }
            }
            if (t0 != t1) {
                for (;;) {
                    t0 = (t0 - 1);
                    if ((int)t0 < 0) {
                        t0 = (t3 - 1);
                    }
                    t7 = t0;
                    t7 = (t7 << 1);
                    t7 = (t7 + t0);
                    t7 = (t7 << 2);
                    t7 = (t7 << 1);
                    t5 = t7;
                    t5 = (*(short *)(((t2 + 0x14) + t5)));
                    t5 = (unsigned short)t5;
                    t5 = (t5 & 0x18);
                    if (t5 == 0) {
                        break;
                    }
                }
                t5 = (t2 + 0x10);
                t5 = (t5 + t7);
                u2 = (*(float *)((t5 + 0x0)));
                u2 = (u2 + u3);
                u3 = u2;
                continue;
            }
            if (!(u3 > u1)) {
                t5 = 0xA8;
                *(unsigned int *)((a4 + t5)) = 0xFFFFFFFF;
                return u2;
            }
        }
        (((struct oA8_uint *)(a4))->v) = 0x1;
        u0 = u2;
    }
    return u0;
}

int FUN_8c0d61f8(int a4)
{
    int stk[8];
    register int t56;
    int t16;
    int t28;
    int t40;

    FUN_8c0d5e10(a4);
    *(unsigned char *)(((int)stk + 10)) = (FUN_8c0d5df0(a4));
    t56 = 0x80004001;
    if ((unsigned char)(unsigned char)(*(signed char *)(((int)stk + 10))) != 8) {
    } else {
        *(unsigned short *)(((int)stk + 18)) = (FUN_8c0d5e10(a4));
        *(unsigned int *)((a4 + 0x20)) = (unsigned short)(unsigned short)(*(short *)(((int)stk + 18)));
        *(unsigned short *)(((int)stk + 16)) = (FUN_8c0d5e10(a4));
        *(unsigned int *)((a4 + 0x1C)) = (unsigned short)(unsigned short)(*(short *)(((int)stk + 16)));
        *(unsigned char *)(((int)stk + 9)) = (FUN_8c0d5df0(a4));
        t56 = 0x80004001;
        if ((unsigned char)(unsigned char)(*(signed char *)(((int)stk + 9))) != 3) {
        } else {
            *(unsigned char *)(((int)stk + 8)) = (FUN_8c0d5df0(a4));
            *(unsigned char *)(((int)stk + 11)) = (unsigned char)(*(signed char *)(((int)stk + 8)));
            *(unsigned char *)(((int)stk + 7)) = (FUN_8c0d5df0(a4));
            *(unsigned char *)(((int)stk + 12)) = (unsigned char)(*(signed char *)(((int)stk + 7)));
            *(unsigned char *)(((int)stk + 6)) = (FUN_8c0d5df0(a4));
            *(unsigned char *)(((int)stk + 13)) = (unsigned char)(*(signed char *)(((int)stk + 6)));
            t56 = 0xFFFFFFFF;
            if (((unsigned char)(unsigned char)(*(signed char *)(((int)stk + 11))) == 1) && (t16 = *(signed char *)(((int)stk + 13)), (unsigned char)(unsigned char)t16 == 0)) {
                *(unsigned int *)(((int)stk + 28)) = (FUN_8c0d6194((unsigned char)(*(signed char *)(((int)stk + 12))), (a4 + 0x30), (a4 + 0x34)));
                *(unsigned int *)((a4 + 0x24)) = (*(int *)(((int)stk + 28)));
                t56 = 0x80004001;
                if ((*(int *)((a4 + 0x24))) == -1) {
                } else {
                    *(unsigned char *)(((int)stk + 5)) = (FUN_8c0d5df0(a4));
                    *(unsigned char *)(((int)stk + 11)) = (unsigned char)(*(signed char *)(((int)stk + 5)));
                    *(unsigned char *)(((int)stk + 4)) = (FUN_8c0d5df0(a4));
                    *(unsigned char *)(((int)stk + 12)) = (unsigned char)(*(signed char *)(((int)stk + 4)));
                    *(unsigned char *)(((int)stk + 3)) = (FUN_8c0d5df0(a4));
                    *(unsigned char *)(((int)stk + 13)) = (unsigned char)(*(signed char *)(((int)stk + 3)));
                    t56 = 0x80004001;
                    if (((unsigned char)(unsigned char)(*(signed char *)(((int)stk + 11))) == 2) && (t28 = *(signed char *)(((int)stk + 13)), (unsigned char)(unsigned char)t28 == 1)) {
                        *(unsigned int *)(((int)stk + 24)) = (FUN_8c0d6194((unsigned char)(*(signed char *)(((int)stk + 12))), 0x0, 0x0));
                        *(unsigned int *)((a4 + 0x28)) = (*(int *)(((int)stk + 24)));
                        t56 = 0x80004001;
                        if ((*(int *)((a4 + 0x28))) == -1) {
                        } else {
                            *(unsigned char *)(((int)stk + 2)) = (FUN_8c0d5df0(a4));
                            *(unsigned char *)(((int)stk + 11)) = (unsigned char)(*(signed char *)(((int)stk + 2)));
                            *(unsigned char *)(((int)stk + 1)) = (FUN_8c0d5df0(a4));
                            *(unsigned char *)(((int)stk + 12)) = (unsigned char)(*(signed char *)(((int)stk + 1)));
                            *(unsigned char *)(((int)stk + 0)) = (FUN_8c0d5df0(a4));
                            *(unsigned char *)(((int)stk + 13)) = (unsigned char)(*(signed char *)(((int)stk + 0)));
                            t56 = 0x80004001;
                            if (((unsigned char)(unsigned char)(*(signed char *)(((int)stk + 11))) == 3) && (t40 = *(signed char *)(((int)stk + 13)), (unsigned char)(unsigned char)t40 == 1)) {
                                *(unsigned int *)(((int)stk + 20)) = (FUN_8c0d6194((unsigned char)(*(signed char *)(((int)stk + 12))), 0x0, 0x0));
                                *(unsigned int *)((a4 + 0x2C)) = (*(int *)(((int)stk + 20)));
                                t56 = 0x0;
                                if ((*(int *)((a4 + 0x2C))) == -1) {
                                    t56 = 0x80004001;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return t56;
}

int FUN_8c27b0d8(int a4, int a5, int a6, int a7)
{
    int stk[153];

    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_0 = a4;
    v0_1 = a5;
    v0_4 = a6;
    v0_5 = a7;
    *(unsigned int *)(((int)stk + 24)) = v0_0;
    v0_3 = *(int *)((v0_5 + 0x0));
    v0_2 = (v0_5);
    v0_0 = (0x400);
    v0_5 = (v0_3);
    if (((unsigned int)v0_3 > (unsigned int)0x400)) goto L_8C27B10A;
    if ((v0_5 == 0)) goto L_8C27B10A;
    v0_6 = *(int *)(((v0_2 + 0x4) + 0x0));
    v0_3 = ((v0_2 + 0x4));
    v0_5 = (v0_6);
    if (((unsigned int)v0_6 > (unsigned int)v0_0)) goto L_8C27B10A;
    if ((v0_5 != 0)) goto L_8C27B10E;
    L_8C27B10A:;
    v0_0 = (0x1);
    L_8C27B15C:;
    (((struct o0_uint *)0x8C32FFA4)->v) = v0_0;
    L_8C27B268:;
    v0_0 = (0xFFFFFFFF);
    L_8C27B27C:;
    return v0_0;
    L_8C27B10E:;
    *(unsigned int *)(((int)stk + 40)) = (v0_2 + 0x10);
    *(unsigned int *)(((int)stk + 36)) = (v0_2 + 0xC);
    *(unsigned int *)(((int)stk + 32)) = (v0_2 + 0x8);
    v0_8 = ((v0_2 + 0x8));
    v0_6 = (0x8C227320);
    v0_6 = ((v0_2 + 0x14));
    v0_7 = ((v0_2 + 0x18));
    if (((v0_4 & 0x40000000) == 0)) goto L_8C27B16E;
    v0_4 = (*(int *)((v0_7 + 0x0)));
    *(int *)((int)stk + 16) = v0_4;
    v0_5 = (*(int *)((v0_6 + 0x0)));
    *(int *)((int)stk + 12) = v0_5;
    v0_6 = (*(int *)(((*(int *)(((int)stk + 40))) + 0x0)));
    *(int *)((int)stk + 8) = v0_6;
    v0_7 = (*(int *)(((*(int *)(((int)stk + 36))) + 0x0)));
    *(int *)((int)stk + 4) = v0_7;
    v0_8 = (*(int *)((v0_8 + 0x0)));
    *(int *)((int)stk + 0) = v0_8;
    v0_1 = (kmLoadRectangleTexturePart(((*(int *)(((int)stk + 24))) + 0x18), v0_1, (*(int *)((v0_2 + 0x0))), (*(int *)((v0_3 + 0x0))), v0_8, v0_7, v0_6, v0_5, v0_4)) == 0;
    if (v0_1) goto L_8C27B162;
    v0_0 = (0x8);
    goto L_8C27B15C;
    L_8C27B162:;
    v0_1 = (kmQueryFinishLastTextureDMA()) != 0;
    if (v0_1) goto L_8C27B162;
    L_8C27B27A:;
    v0_0 = (0x1);
    goto L_8C27B27C;
    L_8C27B16E:;
    FUN_8c27f988((((int)stk + 20) + 0x50), v0_1, 0x8C2A6900);
    v0_8 = (int)(njTexFopen((((int)stk + 20) + 0x50))) < 0;
    if (v0_8) goto L_8C27B268;
    { struct mv10 { int w[10]; }; *(struct mv10 *)((((int)stk + 20) + 0x28)) = *(struct mv10 *)(((*(int *)(((int)stk + 24))) + 0x18)); }
    nuTexFseek(0x0, 0x0);
    v0_8 = (0x8C27F936);
    L_8C27B19C:;
    v0_8 = (int)(FUN_8c27f45c(((int)stk + 20), 0x4)) < 0;
    v0_9 = (0x8C27F45C);
    if (v0_8) goto L_8C27B262;
    if (((*(int *)(((int)stk + 20))) != 0x54525650)) goto L_8C27B1F0;
    v0_8 = (int)(FUN_8c27f45c((((int)stk + 20) + 0x18), 0xC)) >= 0;
    if (v0_8) goto L_8C27B202;
    L_8C27B262:;
    v0_0 = ((int (*)(int, int, int, int))(FUN_8c27f454))(v0_0, v0_1, v0_4, v0_5);
    goto L_8C27B268;
    L_8C27B202:;
    v0_0 = (0x54525650);
    if (((*(int *)(((int)stk + 20))) != 0x54525650)) goto L_8C27B19C;
    v0_9 = *(int *)(((int)stk + 44));
    v0_8 = ((v0_9 - 8));
    if (((unsigned int)(v0_9 - 8) > (unsigned int)((((struct o1C_int *)0x8C32FFA4)->v)))) goto L_8C27B262;
    v0_9 = (int)(FUN_8c27f45c(((((struct o18_int *)0x8C32FFA4)->v)), v0_8)) < 0;
    if (v0_9) goto L_8C27B262;
    FUN_8c28dd1e(((((struct o18_int *)0x8C32FFA4)->v)), v0_8);
    v0_7 = (*(int *)((v0_7 + 0x0)));
    *(int *)((int)stk + 16) = v0_7;
    v0_6 = (*(int *)((v0_6 + 0x0)));
    *(int *)((int)stk + 12) = v0_6;
    v0_8 = (*(int *)(((*(int *)(((int)stk + 40))) + 0x0)));
    *(int *)((int)stk + 8) = v0_8;
    v0_9 = (*(int *)(((*(int *)(((int)stk + 36))) + 0x0)));
    *(int *)((int)stk + 4) = v0_9;
    v0_10 = (*(int *)(((*(int *)(((int)stk + 32))) + 0x0)));
    *(int *)((int)stk + 0) = v0_10;
    v0_2 = (kmLoadRectangleTexturePart(((*(int *)(((int)stk + 24))) + 0x18), ((((struct o18_int *)0x8C32FFA4)->v)), (*(int *)((v0_2 + 0x0))), (*(int *)((v0_3 + 0x0))), v0_10, v0_9, v0_8, v0_6, v0_7)) == 0;
    if (v0_2) goto L_8C27B26C;
    (((struct o0_uint *)0x8C32FFA4)->v) = 0x8;
    goto L_8C27B262;
    L_8C27B26C:;
    v0_2 = (kmQueryFinishLastTextureDMA()) != 0;
    if (v0_2) goto L_8C27B26C;
    v0_0 = ((int (*)(int, int, int, int))(FUN_8c27f454))(v0_0, v0_1, v0_4, v0_5);
    goto L_8C27B27A;
    L_8C27B1F0:;
    v0_8 = (int)(FUN_8c27f45c((((int)stk + 20) + 0x8), 0x4)) < 0;
    if (v0_8) goto L_8C27B262;
    nuTexFseek((*(int *)(((int)stk + 28))), 0x1);
    goto L_8C27B202;
}

int kdRecvFrame(void)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;

    t1 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t2 = mpdrv_frame_recv_pre();
    if (t2 == -2) {
        (((struct o10E8_uint *)((*(int *)0x8C33AB34)))->v) = 0x1;
    } else {
        if ((int)t2 < 0) {
            t3 = (((struct o34_int *)0x8C33903C)->v);
            if (t3 != 0) {
                t4 = ((int (*)(int, int, int, int))(t3))(0x2, 0xFFFFFFF8, ((((struct o4_int *)0x8C33903C)->v)), t2);
            }
        } else {
            mpdrv_frame_recv_main();
            t3 = (((struct o0_int *)0x8C3392BC)->v);
            t4 = *(volatile int *)0xA05F810C;
            t5 = *(volatile int *)0xA05F80DC;
            *(unsigned short *)(((0x8C339068 + (t3 << 1)) + 0x0)) = ((t4 & 0x3FF) + ((unsigned short)(*(short *)(((0x8C33906C + (t3 << 1)) + 0x0))) * (unsigned short)(t5 & 0x3FF)));
            copy_device();
            mpdrv_frame_recv_post();
            t3 = mpdrv_get_gunmode();
            t4 = t3;
            if (t3 != 0) {
                t3 = (((struct o38_int *)0x8C33903C)->v);
                if (t3 != 0) {
                    t5 = ((int (*)(void))(t3))();
                    if (t5 != 0) {
                        (((struct oC_uint *)0x8C3392BC)->v) = (FUN_8c287caa());
                        t3 = 0x8C3392C8;
                    }
                    t5 = t3;
                } else {
                    (((struct oC_uint *)0x8C3392BC)->v) = (FUN_8c287caa());
                    t5 = 0x8C3392C8;
                }
                t3 = (((struct oFBC_int *)((*(int *)0x8C33AB34)))->v);
                t6 = 0xFBC;
                t7 = t5;
                t5 = t3;
                if ((t3 != 0) && (t0 = (((struct oC_int *)0x8C3392BC)->v), t0 != 0)) {
                    t0 = *(volatile int *)0xA05F8040;
                    (((struct o4_uint *)0x8C3392BC)->v) = t0;
                    *(volatile unsigned int *)0xA05F8040 = ((((struct oFBC_int *)((*(int *)0x8C33AB34)))->v));
                    t0 = *(volatile int *)0xA05F80E8;
                    *(volatile unsigned int *)0xA05F80E8 = (t0 | 0x8);
                    (((struct o8_uint *)0x8C3392BC)->v) = 0x1;
                    (((struct o28_uint *)0x8C3392BC)->v) = (((((struct o28_int *)0x8C3392BC)->v)) + 0x1);
                    t6 = (t0 | 0x8);
                    t7 = 0x8C3392C4;
                    t5 = 0x8C3392C0;
                    t0 = 0x8C3392E4;
                }
                t4 = t6;
                t3 = t7;
                t6 = t5;
                t5 = t0;
            }
            t0 = t4;
            t4 = t3;
            t3 = t6;
            t6 = t5;
            t5 = 0x0;
            t7 = 0x8C339078;
            for (;;) {
                if ((int)t5 >= (int)0x30) {
                    break;
                }
                if ((*(int *)((t7 + 0x8))) != 0) {
                    *(volatile int *)((t7 + 0x4));
                    t6 = (*(int *)((t7 + 0x0)));
                    t0 = (kdGetStatus(t6));
                    if (t0 != 0) {
                        t8 = *(int *)((t7 + 0x8));
                        *(unsigned int *)((t7 + 0x8)) = 0x0;
                        t6 = (*(int *)((t7 + 0x0)));
                        t0 = (kdGetDeviceInfo(t6));
                        t9 = t0;
                        t6 = (*(int *)((t7 + 0x0)));
                        t0 = (kdGetDevice(t6));
                        t4 = (t8);
                        t6 = (*(int *)((t7 + 0x0)));
                        t0 = (((int (*)(int, int, int, int))(t4))(t6, (*(int *)((t7 + 0x4))), t0, t9));
                    }
                } else {
                    t8 = t4;
                    t9 = t3;
                    t10 = t6;
                }
                t4 = t8;
                t7 = (t7 + 0xC);
                t3 = t9;
                t6 = t10;
                t5 = (t5 + 0x1);
            }
            (((struct o10E8_uint *)((*(int *)0x8C33AB34)))->v) = 0x0;
            (((struct o0_uint *)0x8C3392BC)->v) = (((((struct o0_int *)0x8C3392BC)->v)) ^ 0x1);
            (((struct o0_uint *)0x8C33903C)->v) = (((((struct o0_int *)0x8C33903C)->v)) + 0x1);
        }
    }
    _builtin_set_imask(((unsigned int)(((t1 & 0xF) << 2) << 2) >> 4));
    return t2;
}
