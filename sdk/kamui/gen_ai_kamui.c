/* Straight-line functions with calls and guards (batch gen_ai): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_int { char p[0x144]; int v; };
struct o158_int { char p[0x158]; int v; };
struct o15C_int { char p[0x15C]; int v; };
struct o17C_float { char p[0x17C]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o180_float { char p[0x180]; float v; };
struct o18C_int { char p[0x18C]; int v; };
struct o190_int { char p[0x190]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1D0_int { char p[0x1D0]; int v; };
struct o1DC_uint { char p[0x1DC]; unsigned int v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_short { char p[0x24]; short v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3CC_int { char p[0x3CC]; int v; };
struct o3D0_int { char p[0x3D0]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4C_ushort { char p[0x4C]; unsigned short v; };
struct o4E_ushort { char p[0x4E]; unsigned short v; };
struct o4E8_uint { char p[0x4E8]; unsigned int v; };
struct o4EC_uint { char p[0x4EC]; unsigned int v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o52_ushort { char p[0x52]; unsigned short v; };
struct o530_int { char p[0x530]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o608_uint { char p[0x608]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oD0_float { char p[0xD0]; float v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oD8_int { char p[0xD8]; int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oF4_int { char p[0xF4]; int v; };
int ADXSTMF_Create(int, int, int, int);
float FUN_8c013708(float);
int FUN_8c02d698(int);
int FUN_8c02f670(int, float, float, float);
int FUN_8c03c818(int, int, int);
int FUN_8c042ed4(int, int, int);
int FUN_8c043484(int, int, int);
int FUN_8c04cddc(int, int, float, float, float);
int FUN_8c04fb90(void);
int FUN_8c04fba8(void);
int FUN_8c052a68(int);
int FUN_8c05b4f4(int);
int trick_name_show(int, int, int);
int FUN_8c06c200(int);
int FUN_8c06e4d0(int);
int FUN_8c06e680(int, float);
int FUN_8c06fd84(int);
int FUN_8c0b2238(void);
int FUN_8c0b4800(int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b77cc(int, int, int, int, int, float);
int FUN_8c0c2c78(int, int);
int FUN_8c0c8b1c(int, int);
int FUN_8c0c8b88(int, int, int);
int FUN_8c0ca8a4(int, float);
int FUN_8c0de3f8(int, int);
int FUN_8c0de418(int, int);
int FUN_8c0dfd90(int, int, int);
int FUN_8c0e5358(void);
float FUN_8c104fac(float);
float FUN_8c104fbc(int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27ac46(int, int);
int FUN_8c27b694(int, int, int, int);
int FUN_8c27b6f0(int, int, int, int);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int FUN_8c27c8ac(int, int, int, int, int);
int FUN_8c27c8ba(int, int, int, int);
int FUN_8c2801e0(int, int, int, int);
int FUN_8c297550(int);
int FUN_8c297568(int);
extern int FUN_8c299c96();
int FUN_8c29b8e2(int);
int FUN_8c29b8fa(int);
int FUN_8c29b91e(int);
int FUN_8c29dc6e(int);
int FUN_8c29e578(void);
int tex_load_list(int);
int SAN_EntryErrFunc(int, int);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_prefetch(void *);
extern void _builtin_st_ext(float (*)[4]);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int _jtSndActSeSet(int, int, int, int, int, int);
int cmp_fname(int, int);
int gdFsClose(int);
int gdFsGetFileSize(int, int);
int gdFsOpen(int, int);
int gdFsSetGlobalErrG(int);
#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}
int jtCalcPoint(int, int);
int jtStageGetStageObjectID(int, int);
int jtZeroMemory(int, int, int);
int kmSetBackGroundPlane(int, int, int, int);
int kmiCopyToFrameBuffer(int, int, int);
int kmiDiscardRenderPipeline(int, int, int, int);
int kmiResetBoard(void);
int kmiWriteRegister(int, int);
int game_memset(int, int, int);
int mwRnaErrCallFunc(int, int, int, int, int);
int mwRnaGetTime(int, int, int, int);
int thunk_mwRnaGetTime(int, int, int, int);
int mwRnaLockCs(int);
int mwRnaSetPlaySw(int, int);
int mwRnaUnlockCs(int);
int njCalcVector(int, int, int);
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightColor(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njCnkSetSimpleLight(float, float, float);
int njCnkSetSimpleLightColor(float, float, float);
int njCnkSetSimpleLightIntensity(float, float);
int njPopMatrix(int);
int njProjectScreen(int, int, int);
int njPushMatrix(int, float, float, float, float, float, float, float, float);
int njRotateXYZ(int, int, int, int);
int njSetTexture(int);
int njSubVector(int, int);
int njTranslateEx(int);
int set_file_info(int, int);
int game_strncpy(int, int, int);
int syMalloc(int);
int vmsfs_fread1(int, int);
int FUN_8c0e3968(int a4, int a5);
int FUN_8c03d5a4(int a4);
int FUN_8c0573b8(int a4);
int FUN_8c096ae8(int a4, float f4, float f5, float f6);
int FUN_8c096518(int a4, int a5, int a6);
int FUN_8c09d1f4(int a4);
void FUN_8c0b46e4(int a4);
int FUN_8c0c15d8(int a4, int a5, int a6);
int FUN_8c0ca054(int a4, int a5, int a6);
int FUN_8c0c7fb4(int a4, int a5, int a6);
int FUN_8c0cd534(int a4, int a5, int a6, int a7);
int SJUNI_IsGetChunk(int a4, int a5, int a6, int a7);
int kmBlankScreen(int a4);
int FUN_8c228248(int a4);
int kmChangeContextFogMode(int a4);
int kmChangeLatencyModel(int a4, int a5, int a6, int a7);
int FUN_8c233068(int a4, int a5);
int FUN_8c280316(int a4, int a5, int a6, int a7);
int gdFsOpenRangeG(int a4, int a5);
int vmsfs_fread(int a4, int a5, int a6);
int ADXT_GetTime(int a4, int a5, int a6, int a7);
int FUN_8c0312dc(int a4);
int FUN_8c04a008(int a4);
int FUN_8c04ca74(int a4, int a5, float f4);
int FUN_8c0710d0(int a4, int a5);
int FUN_8c098e90(int a4);
int FUN_8c09a9ac(int a4);
int FUN_8c0b2e24(void);
int FUN_8c0c4a5c(void);
int FUN_8c0c6000(int a4, int a5);
int FUN_8c0d02fc(float f4, float f5, float f6);
int FUN_8c0e5284(int a4, int a5, int a6, int a7, float f4, float f5);
int FUN_8c0e13c0(int a4);
int FUN_8c0fb340(int a4);
int kmLoadTexturePart(int a4, int a5, int a6, int a7);
int FUN_8c2355f4(int a4);
int FUN_8c24b718(int a4);
void njSetMatrix(int a4, int a5);
int njSetBackColor(int a4, int a5, int a6);
int gdFsCreateHnG(int a4, int a5, int a6, int a7);
int FUN_8c29444e(int a4, int a5, int a6);
int ADXSTM_OpenFname(int a4, int a5);
int LSC_Finish(void);
int FUN_8c02eb74(void);
int FUN_8c02f5e4(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c03c584(int a4, int a5);
int FUN_8c0b2f70(int a4, int a5, int a6);
int FUN_8c0c1bec(int a4, float f4);
void FUN_8c0c5af0(int a4, int a5);
int jtClippingVisibleBall(int a4, int a5, float f4, float f5);
int FUN_8c0da5f0(int a4, int a5, int a6);
int mwRnaContinue(int a4, int a5, int a6, int a7);
int SJUNI_Reset(int a4);
int kmResetRenderer(int a4, int a5, int a6, int a7);
int kmuiChkMipmapDAdjust(int a4, int a5, int a6);
int kmuiGetPassNum(int a4);
int FUN_8c235168(int a4);
int FUN_8c23537c(int a4);
float FUN_8c01a4f8(int a4, float f4, float f5, float f6);
int trick_name_show_grind(int a4, int a5);


int kmBlankScreen(int a4)
{
    register int t7;

    if (a4 == 1) {
        kmiWriteRegister(0x44, (((((struct o0_int *)0x8C32F7A4)->v)) & 0xFFFFFFFE));
        t7 = (((((struct o3C_int *)0x8C32F7A4)->v)) | 0x8);
    } else {
        kmiWriteRegister(0x44, (((((struct o0_int *)0x8C32F7A4)->v)) & 0xFFFFFFFE));
        t7 = ((((struct o3C_int *)0x8C32F7A4)->v));
    }
    kmiWriteRegister(0xE8, t7);
    kmiWriteRegister(0x44, ((((struct o0_int *)0x8C32F7A4)->v)));
    return 0x0;
}

int FUN_8c228248(int a4)
{
    register int t5;
    register int t12;

    if (((*(int *)((a4 + 0x18))) & 4) == 0) {
        if ((*(int *)((a4 + 0x4))) != 1) {
            return 0x4;
        }
        t5 = *(int *)((a4 + 0x8));
        t12 = 0x3;
        if ((t5 & 0x38000000) != 0) {
            t12 = 0x1;
            if ((t5 & 0x38000000) != 0x8000000) {
                t12 = 0x2;
                if ((t5 & 0x38000000) != 0x10000000) {
                    t12 = a4;
                }
            }
        }
        *(unsigned int *)0x8C32FA40 = (((*(int *)0x8C32F7A8) & 0xFFFFFFF8) | t12);
        return 0x0;
    }
    return 0x4;
}

int kmChangeContextFogMode(int a4)
{
    *(unsigned int *)0x8C32FA6C = (((*(int *)0x8C32FA6C) & 0xFF3FFFFF) | (a4 << 22));
    *(unsigned int *)0x8C2AADB0 = (*(int *)0x8C32FA6C);
    return 0x0;
}

int kmChangeLatencyModel(int a4, int a5, int a6, int a7)
{
    register int t3;
    int t5;

    (((struct o2C_uint *)0x8C32F820)->v) = 0x0;
    if ((*(int *)0x8C32F6E8) != 0) {
        for (;;) {
            t3 = ((int (*)(int, int, int, int))(((((struct o0_int *)0x8C32F744)->v))))(((((struct o4_int *)0x8C32F744)->v)), a5, a6, a7);
            if (((unsigned int)((((struct o2C_int *)0x8C32F820)->v)) <= (unsigned int)0xA) && (t5 = *(int *)0x8C32F6E8, t5 != 0)) continue;
            break;
        }
    }
    (((struct o0_uint *)0x8C32F820)->v) = a4;
    (((struct o0_uint *)0x8C32F8FC)->v) = a5;
    (((struct o4_uint *)0x8C32F8FC)->v) = (a5 & 0xF);
    (((struct o8_uint *)0x8C32F820)->v) = 0x0;
    (((struct oC_uint *)0x8C32F820)->v) = 0xFFFFFFFF;
    (((struct o10_uint *)0x8C32F820)->v) = 0xFFFFFFFF;
    (((struct o14_uint *)0x8C32F820)->v) = 0xFFFFFFFF;
    (((struct o18_uint *)0x8C32F820)->v) = 0x0;
    (((struct o1C_uint *)0x8C32F820)->v) = 0x0;
    (((struct o20_uint *)0x8C32F820)->v) = 0x0;
    return 0x0;
}

int FUN_8c233068(int a4, int a5)
{
    register int t0;

    t0 = a4;
    if ((unsigned int)a4 >= (unsigned int)a5) {
        t0 = a5;
    }
    if (t0 != 1) {
        if (t0 != 2) {
            if (t0 != 4) {
                if (t0 != 8) {
                    if (t0 != 16) {
                        if (t0 != 32) {
                            if (t0 != 64) {
                                if (t0 != 0x80) {
                                    if (t0 != 0x100) {
                                        if (t0 != 0x200) {
                                            if (t0 != 0x400) {
                                                return 0xFFFFFFFF;
                                            }
                                            return 0xA;
                                        }
                                        return 0x9;
                                    }
                                    return 0x8;
                                }
                                return 0x7;
                            }
                            return 0x6;
                        }
                        return 0x5;
                    }
                    return 0x4;
                }
                return 0x3;
            }
            return 0x2;
        }
        return 0x1;
    }
    return 0x0;
}

int FUN_8c280316(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t3;
    register int t5;
    register int t6;

    t0 = 0x0;
    if ((0xFFFFFFFC & a7) != 0) {
        t1 = *(int *)((a4 + 0x0));
        if ((unsigned short)t1 == 3) {
            FUN_8c2801e0(a4, a5, a6, a7);
            t0 = 0x0;
        } else {
            t3 = 0x0;
            if ((((unsigned int)t1 >> 16) & 0xFF00) == 0x200) {
                t3 = 0x4;
            }
            t1 = *(int *)((a4 + 0x14));
            t0 = 0x7;
            if ((unsigned int)((0xFFFFFFFC & a6) + t3) >= (unsigned int)t1) {
            } else {
                t5 = *(int *)((a4 + 0x1C));
                t6 = (t1 - ((0xFFFFFFFC & a6) + t3));
                if ((unsigned int)(t1 - ((0xFFFFFFFC & a6) + t3)) > (unsigned int)(0xFFFFFFFC & a7)) {
                    t6 = (0xFFFFFFFC & a7);
                }
                kmiCopyToFrameBuffer((((0xFFFFFFFC & a6) + t3) + t5), a5, t6);
                t0 = 0x0;
            }
        }
    }
    return t0;
}


int kmLoadTexturePart(int a4, int a5, int a6, int a7)
{
    register int t34;
    int t4;
    register int t7;
    register int t8;
    register int t10;
    register int t11;

    t34 = 0x0;
    if ((a7 & 0xFFFFFFFC) != 0) {
        t34 = 0x4;
        if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
        } else {
            t4 = *(int *)((a4 + 0x18));
            t7 = 0x0;
            if (((0x4 & t4) != 0) && (((0x1 & t4) != 0) && (((0x8 & t4) == 0) && ((0x20 & t4) == 0)))) {
                t7 = 0x4;
            }
            t8 = *(int *)((a4 + 0x14));
            t34 = 0x7;
            if ((unsigned int)((a6 & 0xFFFFFFFC) + t7) >= (unsigned int)t8) {
            } else {
                t10 = *(int *)((a4 + 0x1C));
                t11 = (t8 - ((a6 & 0xFFFFFFFC) + t7));
                if ((unsigned int)(t8 - ((a6 & 0xFFFFFFFC) + t7)) > (unsigned int)(a7 & 0xFFFFFFFC)) {
                    t11 = (a7 & 0xFFFFFFFC);
                }
                kmiCopyToFrameBuffer((((a6 & 0xFFFFFFFC) + t7) + t10), a5, t11);
                t34 = 0x0;
            }
        }
    }
    return t34;
}

int FUN_8c2355f4(int a4)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    float u18[4];

    t0 = *(int *)(((a4 + 0x14) + 0x0));
    t1 = *(int *)((((a4 + 0x14) + 0x4) + 0x0));
    t7 = *(int *)(((((a4 + 0x14) + 0x4) + 0x4) + 0x0));
    _builtin_prefetch((void *)t1);
    t3 = *(int *)((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x0));
    u0 = (((struct o4_float *)(((((a4 + 0x14) + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)(((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)((((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_prefetch((void *)(t1 + 0x10));
    t4 = 0x0;
    t5 = t0;
    t0 = t3;
    t3 = t1;
    t6 = (t1 + 0x10);
    t1 = 0x0;
    for (;;) {
        u4 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u5 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        t6 = (t6 + 0x1C);
        u6 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u18[0] = u4;
        u18[1] = u5;
        u18[2] = u6;
        u18[3] = 1.0f;
        _builtin_ftrv(u18, u18);
        _builtin_prefetch((void *)t6);
        t3 = (t3 + 0xC);
        t0 = (t0 + 0x10);
        u4 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        if (!(u18[2] > 1.0f)) {
            t1 = (t1 + 0x1);
        }
        u5 = (u18[0] * u0);
        u6 = u2;
        u6 = u6 + ((1.0f / u18[2])) * u5;
        t4 = (t4 + 0x1);
        u5 = (u18[1] * u1);
        u7 = u3;
        u7 = u7 + ((1.0f / u18[2])) * u5;
        *(float *)(((t0 - 0x8) + 0x0)) = (1.0f / u18[2]);
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = u4;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = u6;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = u7;
        t0 = (t0 - 0x8);
        if ((t4 & 1) == 0) {
            iaOcbi((void *)t7);
            t7 = (t7 + 0x20);
            _builtin_prefetch((void *)t0);
        }
        t5 = (t5 - 0x1);
        t0 = (t0 + 0x10);
        if (t5 == 0) {
            break;
        }
    }
    if ((t4 & 1) != 0) {
        iaOcbi((void *)t7);
        _builtin_prefetch((void *)t0);
    }
    return t1;
}

int FUN_8c24b718(int a4)
{
    register int t0;
    register int t1;

    if (a4 != 34) {
        if (a4 != 35) {
            if (a4 != 41) {
                (((struct o0_uint *)0x8C32FC5C)->v) = 0x0;
                (((struct o4_uint *)0x8C32FC5C)->v) = 0xFFFFFFFF;
                (((struct o8_uint *)0x8C32FC5C)->v) = 0xFFFFFFFF;
                (((struct oC_uint *)0x8C32FC5C)->v) = 0xFFFFFFFF;
                *(unsigned short *)0x8C330676 = 0x0;
                t0 = a4;
            } else {
                (((struct o0_uint *)0x8C32FC5C)->v) = 0x6;
                (((struct o4_uint *)0x8C32FC5C)->v) = 0x2;
                (((struct o8_uint *)0x8C32FC5C)->v) = 0x5;
                (((struct oC_uint *)0x8C32FC5C)->v) = 0xFFFFFFFF;
                *(unsigned short *)0x8C330676 = ((*(short *)0x8C330676) & 0xBFFF);
                t0 = 0x6;
            }
            t1 = t0;
        } else {
            (((struct o0_uint *)0x8C32FC5C)->v) = 0x4;
            (((struct o4_uint *)0x8C32FC5C)->v) = 0x2;
            (((struct o8_uint *)0x8C32FC5C)->v) = 0xFFFFFFFF;
            (((struct oC_uint *)0x8C32FC5C)->v) = 0x5;
            *(unsigned short *)0x8C330676 = ((*(short *)0x8C330676) & 0xFFDF);
            t1 = 0x4;
        }
        t0 = t1;
    } else {
        (((struct o0_uint *)0x8C32FC5C)->v) = 0x3;
        (((struct o4_uint *)0x8C32FC5C)->v) = 0x2;
        (((struct o8_uint *)0x8C32FC5C)->v) = 0xFFFFFFFF;
        (((struct oC_uint *)0x8C32FC5C)->v) = 0xFFFFFFFF;
        *(unsigned short *)0x8C330676 = ((*(short *)0x8C330676) & 0xBFDF);
        t0 = a4;
    }
    return t0;
}

void njSetMatrix(int a4, int a5)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    float u16[16];

    if (a4 == 0) {
        u0 = *(float *)((a5 + 0x0));
        u1 = (((struct o4_float *)(a5))->v);
        u2 = (((struct o4_float *)((a5 + 0x4)))->v);
        u3 = (((struct o4_float *)(((a5 + 0x4) + 0x4)))->v);
        u4 = (((struct o4_float *)((((a5 + 0x4) + 0x4) + 0x4)))->v);
        u5 = (((struct o4_float *)(((((a5 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u6 = (((struct o4_float *)((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u7 = (((struct o4_float *)(((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u8 = (((struct o4_float *)((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u9 = (((struct o4_float *)(((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u10 = (((struct o4_float *)((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u11 = (((struct o4_float *)(((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u12 = (((struct o4_float *)((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u13 = (((struct o4_float *)(((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u14 = (((struct o4_float *)((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u15 = (((struct o4_float *)(((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        _builtin_st_ext((float (*)[4])u16);
        u16[0] = u0;
        u16[1] = u1;
        u16[2] = u2;
        u16[3] = u3;
        u16[4] = u4;
        u16[5] = u5;
        u16[6] = u6;
        u16[7] = u7;
        u16[8] = u8;
        u16[9] = u9;
        u16[10] = u10;
        u16[11] = u11;
        u16[12] = u12;
        u16[13] = u13;
        u16[14] = u14;
        u16[15] = u15;
        _builtin_ld_ext((float (*)[4])u16);
        return;
    }
    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    u2 = (((struct o4_float *)((a5 + 0x4)))->v);
    u3 = (((struct o4_float *)(((a5 + 0x4) + 0x4)))->v);
    u4 = (((struct o4_float *)((((a5 + 0x4) + 0x4) + 0x4)))->v);
    u5 = (((struct o4_float *)(((((a5 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u6 = (((struct o4_float *)((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    *(float *)((((a4 + 0x20) - 0x4) + 0x0)) = ((((struct o4_float *)(((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    *(float *)(((((a4 + 0x20) - 0x4) - 0x4) + 0x0)) = u6;
    *(float *)((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = u5;
    *(float *)(((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u4;
    *(float *)((((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u3;
    *(float *)(((((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u2;
    *(float *)((((((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u1;
    *(float *)(((((((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0;
    u0 = (((struct o4_float *)((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)(((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)(((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u4 = (((struct o4_float *)((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u5 = (((struct o4_float *)(((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u6 = (((struct o4_float *)((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    *(float *)(((((((((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = ((((struct o4_float *)(((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    *(float *)((((((((((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = u6;
    *(float *)(((((((((((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = u5;
    *(float *)((((((((((((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u4;
    *(float *)(((((((((((((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u3;
    *(float *)((((((((((((((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u2;
    *(float *)(((((((((((((((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u1;
    *(float *)((((((((((((((((((((a4 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0;
}

int njSetBackColor(int a4, int a5, int a6)
{
    int stk[27];
    register float u0;

    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = 0xE0000000;
    (((struct o4_float *)((((int)stk + 0) + 0xC)))->v) = 0.0f;
    (((struct o8_float *)((((int)stk + 0) + 0xC)))->v) = 0.0f;
    u0 = *(float *)0x8C27E914;
    (((struct oC_float *)((((int)stk + 0) + 0xC)))->v) = u0;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x18)) = a4;
    *(unsigned int *)((((((int)stk + 0) + 0xC) + 0x20) + 0x0)) = 0xE0000000;
    (((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x20)))->v) = ((((struct o0_float *)0x8C32FD9C)->v));
    (((struct o8_float *)(((((int)stk + 0) + 0xC) + 0x20)))->v) = 0.0f;
    (((struct oC_float *)(((((int)stk + 0) + 0xC) + 0x20)))->v) = u0;
    *(unsigned int *)((((((int)stk + 0) + 0xC) + 0x20) + 0x18)) = a5;
    (((struct o40_uint *)((((int)stk + 0) + 0xC)))->v) = 0xF0000000;
    (((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x40)))->v) = 0.0f;
    (((struct o8_float *)(((((int)stk + 0) + 0xC) + 0x40)))->v) = ((((struct o4_float *)0x8C32FD9C)->v));
    (((struct oC_float *)(((((int)stk + 0) + 0xC) + 0x40)))->v) = u0;
    *(unsigned int *)((((((int)stk + 0) + 0xC) + 0x40) + 0x18)) = a6;
    *(unsigned int *)((((int)stk + 0) + 0x0)) = (((int)stk + 0) + 0xC);
    *(unsigned int *)((((int)stk + 0) + 0x4)) = ((((int)stk + 0) + 0xC) + 0x20);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((int)stk + 0) + 0xC) + 0x40);
    return (kmSetBackGroundPlane(((int)stk + 0), 0x0, 0x20, (((int)stk + 0) + 0xC)));
}


int kmResetRenderer(int a4, int a5, int a6, int a7)
{
    kmiDiscardRenderPipeline(a4, a5, a6, a7);
    kmiResetBoard();
    return 0x0;
}

int kmuiChkMipmapDAdjust(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    int t2;
    int t3;
    register int t4;
    register int t5;
    int t6;
    register int t7;

    t0 = *(int *)0x8C2AAD98;
    t1 = *(int *)((a4 + (a5 << 2)));
    if ((((t0 != 2) && (t0 != 3)) || (((t2 = *(int *)((t1 + 0x4)), t2 != 0) && (t2 != 2)) || (((t3 = *(int *)((t1 + 0x20)), t3 != 2) && (t3 != 3)) || (t4 = (((struct o5C_int *)(t1))->v), t4 != 0)))) && ((t0 != 1) || ((t5 = *(int *)((t1 + 0x4)), t5 != 0) || (((t6 = *(int *)((t1 + 0x20)), t6 != 2) && (t6 != 3)) || (t7 = (((struct o5C_int *)(t1))->v), t7 != 0))))) {
        return 0x0;
    }
    *(unsigned int *)((a6 + 0x0)) = (a5 + 0x1);
    return 0x5;
}

int kmuiGetPassNum(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    int t6;
    int t7;
    int t8;
    register int t9;

    t9 = 0x1;
    if (((*(int *)((a4 + 0x8))) == 0) && (((t0 = *(int *)((a4 + 0x20)), t0 == 2) || (t1 = *(int *)((a4 + 0x20)), t1 == 3)) && ((t2 = (((struct o54_int *)(a4))->v), t2 == 1) && ((t3 = *(int *)((a4 + 0x2C)), t3 == 10) && ((t4 = *(int *)((a4 + 0x30)), t4 == 11) && ((t5 = *(int *)((a4 + 0x34)), t5 == 0) && (t6 = *(int *)((a4 + 0x38)), t6 == 0))))))) {
        t9 = 0x2;
    }
    t0 = t9;
    if ((*(int *)((a4 + 0x8))) == 2) {
        t1 = t9;
        if (((*(int *)((a4 + 0x20))) != 2) && (t7 = *(int *)((a4 + 0x20)), t7 != 3)) {
        } else {
            t2 = t9;
            if (((((struct o54_int *)(a4))->v)) == 1) {
                t3 = t9;
                if ((*(int *)((a4 + 0x2C))) == 10) {
                    t4 = t9;
                    if (((*(int *)((a4 + 0x30))) == 11) && (t8 = *(int *)((a4 + 0x34)), t8 == 0)) {
                        t5 = t9;
                        if ((*(int *)((a4 + 0x38))) == 1) {
                            t5 = 0x3;
                        }
                        t4 = t5;
                    }
                    t3 = t4;
                }
                t2 = t3;
            }
            t1 = t2;
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c235168(int a4)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    float u19[4];

    t0 = *(int *)(((a4 + 0x14) + 0x0));
    t1 = *(int *)((((a4 + 0x14) + 0x4) + 0x0));
    t7 = *(int *)(((((a4 + 0x14) + 0x4) + 0x4) + 0x0));
    _builtin_prefetch((void *)t1);
    t3 = *(int *)((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x0));
    u0 = (((struct o4_float *)(((((a4 + 0x14) + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)(((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)((((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_prefetch((void *)(t1 + 0x10));
    t4 = 0x0;
    t5 = t0;
    t0 = t3;
    t3 = t1;
    t6 = (t1 + 0x10);
    t1 = 0x0;
    for (;;) {
        u4 = *(float *)((t3 + 0x0));
        u5 = *(float *)(((t3 + 0x0) + 4));
        t3 = (t3 + 0x8);
        u6 = *(float *)((t3 + 0x0));
        u7 = *(float *)(((t3 + 0x0) + 4));
        t3 = (t3 + 0x8);
        u19[0] = u4;
        u19[1] = u5;
        u19[2] = u6;
        u19[3] = u7;
        _builtin_ftrv(u19, u19);
        t6 = (t6 + 0x10);
        t0 = (t0 + 0x10);
        _builtin_prefetch((void *)t6);
        *(float *)(((t0 - 0x4) + 0x0)) = 1.0f;
        t0 = (t0 - 0x4);
        if (!(u19[2] > 1.0f)) {
            t1 = (t1 + 0x1);
        }
        u4 = (u19[1] * u1);
        *(float *)(((t0 - 0x4) + 0x0)) = (1.0f / u19[2]);
        t0 = (t0 - 0x4);
        u5 = (u19[0] * u0);
        t4 = (t4 + 0x1);
        *(float *)(((t0 - 0x4) + 0x0)) = (((u4 * (1.0f / u19[2]))) + u3);
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = (((u5 * (1.0f / u19[2]))) + u2);
        t0 = (t0 - 0x4);
        if ((t4 & 1) == 0) {
            iaOcbi((void *)t7);
            t7 = (t7 + 0x20);
            _builtin_prefetch((void *)t0);
        }
        t5 = (t5 - 0x1);
        t0 = (t0 + 0x10);
        if (t5 == 0) {
            break;
        }
    }
    if ((t4 & 1) != 0) {
        iaOcbi((void *)t7);
        _builtin_prefetch((void *)t0);
    }
    return t1;
}

int FUN_8c23537c(int a4)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    float u18[4];

    t0 = *(int *)(((a4 + 0x14) + 0x0));
    t1 = *(int *)((((a4 + 0x14) + 0x4) + 0x0));
    t7 = *(int *)(((((a4 + 0x14) + 0x4) + 0x4) + 0x0));
    _builtin_prefetch((void *)t1);
    t3 = *(int *)((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x0));
    u0 = (((struct o4_float *)(((((a4 + 0x14) + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)(((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)((((((((a4 + 0x14) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_prefetch((void *)(t1 + 0x10));
    t4 = 0x0;
    t5 = t0;
    t0 = t3;
    t3 = t1;
    t6 = (t1 + 0x10);
    t1 = 0x0;
    for (;;) {
        u4 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u5 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        t6 = (t6 + 0x10);
        u6 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u18[0] = u4;
        u18[1] = u5;
        u18[2] = u6;
        u18[3] = 1.0f;
        _builtin_ftrv(u18, u18);
        _builtin_prefetch((void *)t6);
        t0 = (t0 + 0x10);
        u4 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        if (!(u18[2] > 1.0f)) {
            t1 = (t1 + 0x1);
        }
        u5 = (u18[0] * u0);
        u6 = u2;
        u6 = u6 + ((1.0f / u18[2])) * u5;
        t4 = (t4 + 0x1);
        u5 = (u18[1] * u1);
        u7 = u3;
        u7 = u7 + ((1.0f / u18[2])) * u5;
        *(float *)(((t0 - 0x8) + 0x0)) = (1.0f / u18[2]);
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = u4;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = u6;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = u7;
        t0 = (t0 - 0x8);
        if ((t4 & 1) == 0) {
            iaOcbi((void *)t7);
            t7 = (t7 + 0x20);
            _builtin_prefetch((void *)t0);
        }
        t5 = (t5 - 0x1);
        t0 = (t0 + 0x10);
        if (t5 == 0) {
            break;
        }
    }
    if ((t4 & 1) != 0) {
        iaOcbi((void *)t7);
        _builtin_prefetch((void *)t0);
    }
    return t1;
}


