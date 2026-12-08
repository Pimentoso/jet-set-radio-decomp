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
                t35 = (*(int *)(((FUN_8c0c87b8(t11)) + 0x4)));
            }
        } else {
            t35 = (*(int *)(((FUN_8c0c87b8(t11)) + 0x0)));
        }
    } else {
        t35 = (*(int *)((((FUN_8c0c87b8(t11)) + (((((struct oAC_int *)(a4))->v)) << 2)) + 0x8)));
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


int player_anim_skate(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;
    register float u2;

    if (((((struct o1CC_int *)(a4))->v)) != 0) {
        t0 = player_clip_motion(a4, 0x3A);
        u0 = (((struct o59C_float *)(a4))->v);
        u1 = u0;
        if (u0 > 2.14748365e+09f) {
            u1 = (u0 + -4.2949673e+09f);
        }
        FUN_8c0be358(((((struct o550_int *)(a4))->v)), ((((struct o594_int *)(a4))->v)), 0x0, t0, (int)u1);
    } else {
        t0 = player_clip_motion(a4, 0x5);
        u0 = (((struct o59C_float *)(a4))->v);
        u1 = u0;
        if (u0 > 2.14748365e+09f) {
            u1 = (u0 + -4.2949673e+09f);
        }
        FUN_8c0be358(((((struct o550_int *)(a4))->v)), ((((struct o588_int *)(a4))->v)), 0x0, t0, (int)u1);
        t0 = player_clip_motion(a4, 0x7);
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
        t2 = player_clip_motion(a4, t1);
        t1 = (player_clip_motion(a4, t0));
        FUN_8c0bbd78(((((struct o550_int *)(a4))->v)), ((((struct o594_int *)(a4))->v)), 0x0, t2, t1, u0, u0, u1);
        u0 = (((struct o114_float *)(a4))->v);
        if (u0 > 0.0f) {
            t0 = (((struct o594_int *)(a4))->v);
            t1 = (player_clip_motion(a4, 0x8));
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


