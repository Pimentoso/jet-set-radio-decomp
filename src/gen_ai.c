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
int FUN_8c05b69c(int, int, int);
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
int NeonuLoadTexture(int);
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
int memset(int, int, int);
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
int strncpy(int, int, int);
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
int FUN_8c05b37c(int a4, int a5);

int FUN_8c0e3968(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = FUN_8c04fb90();
    t1 = _jtActionGet(0x956);
    t3 = _jtActionSet(t1, 0x8C0E3A80, 0x8C0E3C30, 0x8C0E3A24, 0x8C0E3A74, 0x60C, (t0), 0x20);
    (((struct o0_uint *)0x8C1D182C)->v) = (t3 + 0x4F8);
    (((struct o4_uint *)0x8C1D182C)->v) = (t3 + 0x504);
    (((struct o84_uint *)(t3))->v) = 0x8C1D182C;
    (((struct o4E8_uint *)(t3))->v) = a4;
    (((struct o4EC_uint *)(t3))->v) = a5;
    (((struct o608_uint *)(t3))->v) = (FUN_8c096518(t3, (t3 + 0x4F8), 0x90005));
    return t3;
}

int FUN_8c03d5a4(int a4)
{
    (((struct o70_uint *)(a4))->v) = 0x6;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o1FC_float *)(a4))->v) = ((-((((struct oDC_float *)(a4))->v))) / ((((struct oD8_float *)(((((struct o88_int *)(a4))->v))))->v)));
    (((struct o1DC_uint *)(a4))->v) = 0x1;
    FUN_8c06c200(a4);
    FUN_8c052a68(a4);
    (((struct o6C_uint *)(a4))->v) = 0x8C03D724;
    (((struct o78_uint *)(a4))->v) = 0x4D;
    FUN_8c05b4f4(a4);
    FUN_8c042ed4(a4, (*(int *)((((((struct o8C_int *)(a4))->v)) + 0x3C))), 0x1);
    return (FUN_8c043484(a4, (*(int *)((a4 + 0x4))), 0xA));
}

int FUN_8c0573b8(int a4)
{
    int stk[8];
    register int t1;
    register int t4;
    register int t9;

    t1 = *(int *)(((a4 + 0xB8) + 0x4));
    *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct oB8_int *)(a4))->v));
    *(unsigned int *)((((int)stk + 8) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 8) + 0x8)) = (*(int *)(((a4 + 0xB8) + 0x8)));
    t4 = *(int *)(((a4 + 0xB8) + 0x4));
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x0)) = ((((struct oB8_int *)(a4))->v));
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x4)) = t4;
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x8)) = (*(int *)(((a4 + 0xB8) + 0x8)));
    (((struct o4_float *)(((int)stk + 8)))->v) = ((*(float *)(((int)stk + 12))) + 5.0999999f);
    (((struct o10_float *)(((int)stk + 8)))->v) = (((((struct o10_float *)(((int)stk + 8)))->v)) - 2.0f);
    *(int *)((int)stk + 4) = 0x8;
    t9 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 0) = t9;
    return (FUN_8c0b6d34(((((struct o530_int *)(a4))->v)), (((int)stk + 0) + 0x8), (((int)stk + 0) + 0x14), (a4 + 0x534), t9, 0x8));
}

int FUN_8c096ae8(int a4, float f4, float f5, float f6)
{
    register int t0;
    register int t8;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t8 = 0x0;
    if ((int)t0 >= 0) {
        t8 = _jtActionSetInit(a4, 0x8C096B9C, 0x0, 0x8C096B88, 0x8C096B90, 0x8C, (t0), 0x0, 0x0);
        if (t8 != 0) {
            (((struct o80_float *)(t8))->v) = f4;
            (((struct o84_float *)(t8))->v) = f5;
            (((struct o88_float *)(t8))->v) = f6;
            (((struct o70_uint *)(t8))->v) = 0x0;
        }
    }
    return t8;
}

int FUN_8c096518(int a4, int a5, int a6)
{
    register int t12;
    register int t17;

    if ((int)a6 < 0) {
        t17 = (_jtSndActSeSet(0x7, a4, a5, 0xF, (unsigned short)a6, 0xFFFFFFFF));
    } else {
        t12 = 0x0;
        if (((int)a6 >> 16) == 23) {
        } else {
            t12 = 0x1;
            if (((int)a6 >> 16) == 24) {
            } else {
                t12 = (FUN_8c06fd84(((int)a6 >> 16)));
            }
        }
        t17 = (_jtSndActSeSet(0x8, a4, a5, (t12 + 0xB), (unsigned short)a6, ((*(int *)(((((int)a6 >> 16) << 2) + 0x8C1BBC80))))));
    }
    return t17;
}

int FUN_8c09d1f4(int a4)
{
    int stk[3];
    register int t1;
    register int t3;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register int t17;
    register float t14;

    t1 = (((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t3 = *(int *)(((t1 + 0xB8) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct oB8_int *)(t1))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t3;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t1 + 0xB8) + 0x8)));
    njSubVector(((int)stk + 0), (((((struct o6C_int *)(a4))->v)) + 0x6C));
    u7 = *(float *)(((int)stk + 0));
    u8 = (((struct o4_float *)(((int)stk + 0)))->v);
    u9 = (((struct o8_float *)(((int)stk + 0)))->v);
    u10 = *(float *)0x8C1C9C90;
    u11 = (u7 * u7);
    u12 = (u8 * u8);
    u13 = (u9 * u9);
    t17 = 0x0;
    if ((u10 * u10) > ((u11 + u12) + u13)) {
        t14 = FUN_8c104fbc((a4 + 0x98), ((int)stk + 0));
        t17 = 0x0;
        if (t14 > 0.0f) {
            t17 = 0x1;
        }
    }
    return t17;
}

void FUN_8c0b46e4(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    if (a4 != 0) {
        t0 = a4;
        t1 = a4;
        for (;;) {
            if (((unsigned short)(*(short *)((t1 + 0x2))) & (unsigned short)((((struct o24_short *)(((((struct o0_int *)0x8C2F8458)->v))))->v))) != 0) {
                t2 = *(short *)((t1 + 0x0));
                if ((unsigned short)t2 == 5) {
                    t0 = (*(int *)((t1 + 0x4)));
                    FUN_8c0b4800(t0);
                } else {
                    if ((unsigned short)t2 != 1) {
                        break;
                    }
                    t0 = ((((struct o8_int *)0x8C2F8458)->v));
                    t2 = FUN_8c0c8b1c(t0, (t1 + 0xC));
                    if (t2 != 0) {
                        t0 = ((((struct o10_int *)0x8C2F8458)->v));
                        t2 = FUN_8c0c8b88(t0, ((((struct o14_int *)0x8C2F8458)->v)), (t1 + 0xC));
                        if (t2 != 0) {
                            t0 = (*(int *)((t1 + 0x4)));
                            t2 = ((int (*)(int))(FUN_8c0b46e4))(t0);
                        }
                    }
                }
            } else {
                t2 = t0;
            }
            t1 = (*(int *)((t1 + 0x8)));
            t0 = t2;
            if (t1 == 0) {
                return;
            }
        }
        for (;;) {
        }
    }
}

int FUN_8c0c15d8(int a4, int a5, int a6)
{
    int stk[13];
    register int t2;
    register int t9;
    register int t13;

    if ((*(int *)0x8C2F84C0) != 0) {
        jtZeroMemory(0x8CFC0000, 0x834, a6);
        t2 = FUN_8c27b6f0(0xF0000000, 0x8CFC0000, 0x40000000, 0x0);
        t13 = t2;
        if ((int)t2 < 0) {
            *(unsigned int *)0x8C2EB984 = 0x1;
            t13 = 0x1;
        }
    } else {
        *(unsigned int *)0x8C2F84C0 = 0x1;
        jtZeroMemory(0x8CFC0000, 0x834, a6);
        *(int *)((int)stk + 0) = 0x20;
        FUN_8c27c8ac((((int)stk + 0) + 0x4), 0x8CFC0000, 0x901, 0x20, 0x20);
        FUN_8c27c8ba(0x8C2F84C8, ((int)stk + 4), 0xF0000000, 0x40800000);
        t9 = NeonuLoadTexture(0x8C1CE840);
        t13 = t9;
        if ((int)t9 < 0) {
            *(unsigned int *)0x8C2EB984 = 0x1;
            t13 = 0x1;
        }
    }
    return t13;
}

int FUN_8c0ca054(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if (a6 != 0) {
        *(unsigned int *)((a6 + 0x0)) = 0x0;
    }
    t0 = *(int *)0x8C2CBCB0;
    t1 = 0x12;
    t2 = a4;
    t3 = ((((((t0 << 2) << 1) + t0) << 2) << 2) + 0x8C2CBE44);
    for (;;) {
        t4 = *(int *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        t1 = (t1 - 0x1);
        *(unsigned int *)((t3 + 0x0)) = t4;
        t4 = *(int *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        *(unsigned int *)((t3 + 0x4)) = t4;
        t3 = (t3 + 0x8);
        if (t1 == 0) {
            break;
        }
    }
    t1 = *(int *)((a5 + 0x4));
    *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C2CBCDC) + 0x0)) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C2CBCDC) + 0x4)) = t1;
    t1 = *(int *)((a5 + 0xC));
    *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C2CBCDC) + 0x8)) = (*(int *)((a5 + 0x8)));
    *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C2CBCDC) + 0xC)) = t1;
    t1 = *(int *)((a5 + 0x14));
    *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C2CBCDC) + 0x10)) = (*(int *)((a5 + 0x10)));
    *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C2CBCDC) + 0x14)) = t1;
    t1 = *(int *)((a5 + 0x1C));
    *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C2CBCDC) + 0x18)) = (*(int *)((a5 + 0x18)));
    *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C2CBCDC) + 0x1C)) = t1;
    *(unsigned int *)(((((((t0 << 2) << 1) + t0) << 2) + 0x8C2CBCDC) + 0x20)) = (*(int *)((a5 + 0x20)));
    *(unsigned int *)(((t0 << 2) + 0x8C2CBCB4)) = a6;
    t0 = *(int *)0x8C2CBCB0;
    *(unsigned int *)0x8C2CBCB0 = (t0 + 0x1);
    return (t0 + 0x1);
}

int FUN_8c0c7fb4(int a4, int a5, int a6)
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
            t5 = *(int *)((t4 + 0x8));
            if (t5 != 0) {
                *(unsigned int *)((t4 + 0x8)) = (t5 + a6);
            }
            t4 = *(int *)((a5 + 0x0));
            t5 = *(int *)((t4 + 0xC));
            if (t5 != 0) {
                *(unsigned int *)((t4 + 0xC)) = (t5 + a6);
            }
            t4 = *(int *)((a5 + 0x0));
            t5 = *(int *)((t4 + 0x10));
            if (t5 != 0) {
                *(unsigned int *)((t4 + 0x10)) = (t5 + a6);
            }
            t4 = *(int *)((a5 + 0x0));
            *(unsigned int *)((a5 + 0x0)) = (t4 + 0x28);
            t5 = *(int *)((t2 + 0x2C));
            t3 = (t4 + 0x28);
            if (t5 != 0) {
                t1 = a6;
                t0 = a5;
                t3 = (((int (*)(int, int, int))(FUN_8c0c7fb4))(t5, t0, t1));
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

int FUN_8c0cd534(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = FUN_8c04fba8();
    t1 = _jtActionGet(t0);
    t0 = (FUN_8c04fb90());
    t2 = _jtActionSet(t1, 0x8C0CD924, 0x8C0CDC34, 0x8C0CD874, 0x8C0CDE20, 0xC8, t0, 0x20);
    (((struct o6C_uint *)(t2))->v) = a7;
    (((struct oA0_uint *)(t2))->v) = a5;
    (((struct o9C_uint *)(t2))->v) = a6;
    (((struct oB8_uint *)(t2))->v) = 0x0;
    (((struct oBC_uint *)(t2))->v) = 0x0;
    *(unsigned int *)(((a4 << 2) + 0x8C2FCAF8)) = t2;
    return 0x8C2FCAF8;
}

int SJUNI_IsGetChunk(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t4;
    register int t7;
    register int t11;

    *(unsigned int *)((a7 + 0x0)) = 0x0;
    if (((int)a5 >= 0) && ((int)a5 < (int)0x4)) {
        t4 = *(int *)((((a5 << 2) + (a4 + 0x18)) + 0x0));
        if (t4 != 0) {
            { struct mv2 { int w[2]; }; *(struct mv2 *)(((int)stk + 0)) = *(struct mv2 *)((t4 + 0x8)); }
            *(unsigned int *)((a7 + 0x0)) = (*(int *)((((int)stk + 0) + 0x4)));
            t7 = *(int *)((((int)stk + 0) + 0x4));
            if ((*(signed char *)((a4 + 0x5))) == 1) {
                if ((int)t7 < (int)a6) {
                    return 0x0;
                }
                return 0x1;
            }
            if (t7 == a6) {
                return 0x1;
            }
            return 0x0;
        }
        return 0x0;
    }
    if ((*(int *)((a4 + 0x28))) != 0) {
        t11 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x28)))))((*(int *)((a4 + 0x2C))), 0xFFFFFFFD, a6, a7);
    }
    return 0x0;
}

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

int gdFsOpenRangeG(int a4, int a5)
{
    register int t1;
    register int t4;
    register int t5;
    register int t12;

    if ((int)a4 < (int)0xB05E) {
        gdFsSetGlobalErrG(0xFFFFFFE0);
        t12 = 0x0;
    } else {
        t1 = *(int *)0x8C2AF3C8;
        t4 = 0x0;
        t5 = (*(int *)((t1 + 0x18)));
        for (;;) {
            if ((int)t4 >= (int)(*(int *)((t1 + 0x0)))) {
                t4 = 0xFFFFFFF7;
                gdFsSetGlobalErrG(t4);
                return 0x0;
            }
            if (((((struct o4C_short *)(t5))->v)) == 0) {
                break;
            }
            t5 = (t5 + 0x54);
            t4 = (t4 + 0x1);
        }
        gdFsCreateHnG(t5, 0x0, a4, (((a5 << 8) << 2) << 1));
        gdFsSetGlobalErrG(0x0);
        t12 = t5;
    }
    return t12;
}

int vmsfs_fread(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = 0xFFFFFF00;
    if (a4 != 0) {
        t1 = 0xFFFFFF01;
        if ((*(signed char *)(((((*(int *)((a4 + 0x28))) * 0x148) + 0x8C3407F8) + 0x2))) == 0) {
        } else {
            t2 = *(int *)((a4 + 0x28));
            *(unsigned int *)(((0x8C3407F8 + (t2 * 0x148)) + 0x30)) = 0x1;
            *(unsigned int *)(((0x8C3407F8 + (t2 * 0x148)) + 0x34)) = a6;
            t2 = 0x0;
            if ((int)a6 > 0) {
                t3 = 0x0;
                t4 = a5;
                for (;;) {
                    t5 = vmsfs_fread1(a4, t4);
                    if ((int)t5 < 0) {
                        break;
                    }
                    t3 = (t3 + 0x1);
                    t4 = (t4 + 0x200);
                    if ((int)t3 >= (int)a6) {
                        return 0x0;
                    }
                }
                t2 = t5;
            }
            t1 = t2;
        }
        t0 = t1;
    }
    return t0;
}

int ADXT_GetTime(int a4, int a5, int a6, int a7)
{
    int t0;

    t0 = *(signed char *)((a4 + 0x1));
    if ((t0 != 3) && (t0 != 4)) {
        if ((*(signed char *)((a4 + 0x1))) == 5) {
            *(unsigned int *)((a5 + 0x0)) = (FUN_8c29b91e((*(int *)((a4 + 0x4)))));
            *(unsigned int *)((a6 + 0x0)) = (FUN_8c29b8e2((*(int *)((a4 + 0x4)))));
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) * ((int)((int)0x10 / (int)(FUN_8c29b8fa((*(int *)((a4 + 0x4))))))));
        } else {
            *(unsigned int *)((a5 + 0x0)) = 0x0;
            *(unsigned int *)((a6 + 0x0)) = 0x1;
        }
    } else {
        thunk_mwRnaGetTime((*(int *)((a4 + 0xC))), a5, a6, a7);
    }
    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + ((((struct o88_int *)(a4))->v)));
    return 0x88;
}

int FUN_8c0312dc(int a4)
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

    t0 = a4;
    if (a4 == 3) {
        t1 = *(int *)0x8C1070D4;
        t2 = 0x8C1070D4;
        if (t1 != 0) {
            t3 = 0x8C1070D4;
            t4 = a4;
            t5 = t1;
            for (;;) {
                t1 = *(int *)((t5 + 0x0));
                if (t1 == 0) {
                    break;
                }
                t6 = (*(int *)((t1 + 0x0)));
                if ((int)t6 >= 0) {
                    t3 = 0x8C107634;
                    t6 = (t6 << 2);
                    t7 = (*(int *)((t6 + t3)));
                    t3 = 0x8C1078C8;
                    t4 = (*(int *)((t6 + t3)));
                    t3 = (njSetTexture(t4));
                    t3 = 0x8C27A9F8;
                    t3 = (FUN_8c27a9f8());
                    t3 = 0x8C280E80;
                    t4 = t1;
                    t4 = (t4 + 0x4);
                    t3 = (njTranslateEx(t4));
                    t4 = 0x0;
                    t3 = 0x8C27BEDC;
                    t3 = (njRotateXYZ(t4, (*(int *)((t1 + 0x10))), (*(int *)((t1 + 0x14))), (*(int *)((t1 + 0x18)))));
                    t3 = 0x8C2E4A1C;
                    u0 = *(float *)((t3 + 0x0));
                    t3 = 0x8C0CA8A4;
                    t4 = t7;
                    t3 = (FUN_8c0ca8a4(t4, u0));
                    t3 = 0x8C27A8A0;
                    t3 = (FUN_8c27a8a0());
                } else {
                    t1 = t6;
                    t7 = t4;
                }
                t5 = (t5 + 0x4);
                t6 = t1;
                t4 = t7;
            }
            t2 = t3;
        }
        t0 = t2;
    }
    return t0;
}

int FUN_8c04a008(int a4)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = 0x0;
    if ((int)a4 > (int)0x5) {
    } else {
        t1 = _jtActionGet(0x5A);
        t0 = 0x0;
        if (t1 == 0) {
        } else {
            (((struct oC0_uint *)(t1))->v) = a4;
            if (a4 == 0) {
                (((struct oB0_uint *)(t1))->v) = ((((struct o0_int *)0x8C980054)->v));
                (((struct oB8_uint *)(t1))->v) = ((((struct o4_int *)0x8C980054)->v));
            } else {
                t3 = *(int *)(((a4 << 2) + 0x8C180E38));
                if (t3 != 0) {
                    (((struct oB0_uint *)(t1))->v) = (*(int *)((t3 + 0x0)));
                }
                t3 = *(int *)(((a4 << 2) + 0x8C180E50));
                if (t3 != 0) {
                    (((struct oB8_uint *)(t1))->v) = (*(int *)((t3 + 0x0)));
                }
            }
            (((struct oA8_float *)(t1))->v) = 0.0f;
            (((struct o6C_uint *)(t1))->v) = 0x1;
            t0 = 0x1;
        }
    }
    return t0;
}

int FUN_8c04ca74(int a4, int a5, float f4)
{
    register float t0;
    register int t2;
    register float u8;
    register float u10;
    register float u11;

    t0 = FUN_8c013708(f4);
    t2 = *(int *)(((*(int *)((a5 + 0x0))) + 0x0));
    u8 = ((*(float *)((((t2 + 0x8) + ((((int)t0 + 0x1) << 2) << 2)) + 0x0))) * (f4 - (float)(int)t0));
    u10 = ((*(float *)((((t2 + 0x4) + ((((int)t0 + 0x1) << 2) << 2)) + 0x0))) * (f4 - (float)(int)t0));
    u11 = ((((*(float *)((((t2 + 0x8) + (((int)t0 << 2) << 2)) + 0x0))) * (1.0f - (f4 - (float)(int)t0)))) + u8);
    u11 = -u11;
    return (FUN_8c04cddc(a4, 0x0, ((((*(float *)((((t2 + 0x4) + (((int)t0 << 2) << 2)) + 0x0))) * (1.0f - (f4 - (float)(int)t0)))) + u10), u11, 100.0f));
}

int FUN_8c0710d0(int a4, int a5)
{
    int stk[5];
    register int t0;
    register int t2;
    register int t5;
    register int t8;

    t0 = *(int *)((a5 + 0x10));
    t2 = *(int *)((t0 + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)((t0 + 0x0)));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)((t0 + 0x8)));
    t5 = *(int *)((((int)stk + 0) + 0x4));
    (((struct oA4_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0xA4) + 0x4)) = t5;
    *(unsigned int *)(((a4 + 0xA4) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t8 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o6C_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x6C) + 0x4)) = t8;
    *(unsigned int *)(((a4 + 0x6C) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    FUN_8c27a488((a4 + 0x78), (t0 + 0xC), 0xC);
    FUN_8c27a488((a4 + 0xB0), (t0 + 0xC), 0xC);
    (((struct oBC_uint *)(a4))->v) = (*(int *)((t0 + 0x18)));
    return 0xBC;
}

int FUN_8c098e90(int a4)
{
    int stk[8];
    register int t0;
    register int t3;
    register int t6;
    register int t9;
    register int t12;

    t0 = (((struct o6C_int *)(a4))->v);
    if (((((struct o84_float *)(t0))->v)) != 0.0f) {
        t3 = *(int *)(((t0 + 0x6C) + 0x4));
        *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x0)) = ((((struct o6C_int *)(t0))->v));
        *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x4)) = t3;
        *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x8)) = (*(int *)(((t0 + 0x6C) + 0x8)));
        t6 = *(int *)(((a4 + 0xB4) + 0x4));
        *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct oB4_int *)(a4))->v));
        *(unsigned int *)((((int)stk + 8) + 0x4)) = t6;
        *(unsigned int *)((((int)stk + 8) + 0x8)) = (*(int *)(((a4 + 0xB4) + 0x8)));
        *(int *)((int)stk + 4) = 0x63;
        t9 = (*(int *)((a4 + 0x4)));
        *(int *)((int)stk + 0) = t9;
        t12 = (FUN_8c0b6d34(((((struct oD0_int *)(a4))->v)), (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8), (a4 + 0xD4), t9, 0x63));
    } else {
        (((struct oD4_uint *)(a4))->v) = 0x0;
        t12 = 0xD4;
    }
    return t12;
}

int FUN_8c09a9ac(int a4)
{
    register int t0;

    t0 = (((struct oA8_int *)(a4))->v);
    if (((t0 & 0x800000) != 0) && ((t0 & 0x40) != 0)) {
        FUN_8c0b77cc(((((struct o190_int *)(a4))->v)), ((((struct o144_int *)(a4))->v)), (a4 + 0x194), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
        t0 = (FUN_8c06e4d0(((((struct o18C_int *)(a4))->v))));
    } else {
        FUN_8c0b77cc(((((struct o18C_int *)(a4))->v)), ((((struct o144_int *)(a4))->v)), (a4 + 0x194), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
        t0 = (FUN_8c06e4d0(((((struct o190_int *)(a4))->v))));
    }
    return t0;
}

int FUN_8c0b2e24(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = syMalloc(0x140000);
    (((struct o18_uint *)0x8C2EB978)->v) = t0;
    t1 = 0x0;
    t2 = 0x0;
    for (;;) {
        t3 = (t2 + 0x1);
        t2 = (t2 + 0x2);
        *(unsigned int *)((t0 + t1)) = (t0 + (t3 << 7));
        (((struct o80_uint *)((t0 + t1)))->v) = (t0 + (t2 << 7));
        t1 = (t1 + 0x100);
        if ((unsigned int)0x2800 <= (unsigned int)t2) {
            break;
        }
    }
    (((struct o1C_uint *)0x8C2EB978)->v) = t0;
    (((struct o20_uint *)0x8C2EB978)->v) = (t0 + 0x13FF80);
    *(unsigned int *)(((t0 + 0x13FF80) + 0x0)) = 0x0;
    (((struct o0_uint *)0x8C2EB978)->v) = 0x2800;
    return 0x2800;
}

int FUN_8c0c4a5c(void)
{
    register int t0;
    register int t23;

    t0 = (((struct oC_int *)0x8C2FC9F4)->v);
    t23 = t0;
    if (t0 != 0) {
        njCnkSetEasyLight(((((struct o0_float *)0x8C2FC9F4)->v)), ((((struct o4_float *)0x8C2FC9F4)->v)), ((((struct o8_float *)0x8C2FC9F4)->v)));
        njCnkSetEasyLightColor(((((struct o0_float *)0x8C2FC958)->v)), ((((struct o4_float *)0x8C2FC958)->v)), ((((struct o8_float *)0x8C2FC958)->v)));
        njCnkSetEasyLightIntensity(((((struct oC_float *)0x8C2FC958)->v)), ((((struct o10_float *)0x8C2FC958)->v)));
        njCnkSetSimpleLight(((((struct o0_float *)0x8C2FC9F4)->v)), ((((struct o4_float *)0x8C2FC9F4)->v)), ((((struct o8_float *)0x8C2FC9F4)->v)));
        njCnkSetSimpleLightColor(((((struct o0_float *)0x8C2FC958)->v)), ((((struct o4_float *)0x8C2FC958)->v)), ((((struct o8_float *)0x8C2FC958)->v)));
        t23 = (njCnkSetSimpleLightIntensity(((((struct oC_float *)0x8C2FC958)->v)), ((((struct o10_float *)0x8C2FC958)->v))));
    }
    return t23;
}

int FUN_8c0c6000(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t1 = *(int *)(((((a5 << 1) + a5) << 2) + (*(int *)((a4 + 0x0)))));
    t2 = *(int *)((t1 + 0x10));
    t3 = *(int *)((t1 + 0x14));
    t4 = *(int *)((t1 + 0x0));
    njSetTexture(a4);
    FUN_8c27ac46(a5, t4);
    if ((int)(t2 * t3) > 0) {
        t1 = 0x0;
        t5 = t0;
        t0 = 0x0;
        for (;;) {
            if (((unsigned short)(*(short *)((t4 + t1))) & 0xFFF) != 0) {
                t5 = t4;
                t5 = (t5 + t1);
                *(unsigned short *)((t5 + 0x0)) = ((*(short *)((t5 + 0x0))) | 0xF111);
            } else {
                *(unsigned short *)((t4 + t1)) = 0x0;
            }
            t0 = (t0 + 0x1);
            t1 = (t1 + 0x2);
            if ((int)(t2 * t3) <= (int)t0) {
                break;
            }
        }
    }
    return (FUN_8c27b694(a5, t4, 0x40000000, 0x0));
}

int FUN_8c0d02fc(float f4, float f5, float f6)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x2);
    t2 = t0;
    if (t0 != 0) {
        (((struct oD8_uint *)(t0))->v) = (((((struct oD8_int *)(t0))->v)) | 0x20);
        (((struct o5C_uint *)((t0 + 0xD8)))->v) = (int)((f4 * 65536.0f) / 360.0f);
        (((struct o60_uint *)((t0 + 0xD8)))->v) = (int)((f5 * 65536.0f) / 360.0f);
        (((struct o64_uint *)((t0 + 0xD8)))->v) = (int)((f6 * 65536.0f) / 360.0f);
        t2 = 0x64;
    }
    return t2;
}

int FUN_8c0e5284(int a4, int a5, int a6, int a7, float f4, float f5)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2EB97C;
    t1 = t0;
    if (t0 == a6) {
        t0 = FUN_8c0e5358();
        t1 = t0;
        if (t0 != 0) {
            (((struct o70_float *)(t0))->v) = f4;
            (((struct o74_float *)(t0))->v) = f5;
            (((struct o78_float *)(t0))->v) = -0.189999998f;
            FUN_8c27a488((t0 + 0x7C), a4, 0xFF);
            (((struct o17C_float *)(t0))->v) = (float)a5;
            (((struct o180_float *)(t0))->v) = (float)a5;
            (((struct o6C_uint *)(t0))->v) = 0x2;
            t1 = 0x6C;
        }
    }
    return t1;
}

int FUN_8c0e13c0(int a4)
{
    int stk[3];
    register int t0;
    register int t2;
    register int t5;
    register int t8;
    register int t9;
    register int t10;

    t0 = (((struct o6C_int *)(a4))->v);
    t2 = *(int *)(((t0 + 0x6C) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o6C_int *)(t0))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t0 + 0x6C) + 0x8)));
    t9 = (((struct o15C_int *)(a4))->v);
    t5 = (((struct o6C_int *)(a4))->v);
    (((struct oD0_uint *)(t5))->v) = (((((struct oD0_int *)(t5))->v)) | 0x20000);
    (((struct o4_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(((int)stk + 0)))->v)) + 10.0f);
    t8 = 0x0;
    for (;;) {
        t10 = (((struct o158_int *)(a4))->v);
        if ((unsigned int)t10 <= (unsigned int)t8) {
            break;
        }
        FUN_8c0dfd90(((int)stk + 0), t9, (*(int *)((t9 + 0x18))));
        t8 = (t8 + 0x1);
        t9 = (t9 + 0x1C);
    }
    return t10;
}

int FUN_8c0fb340(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    if ((t1 & 0x100) != 0) {
        (((struct oD0_uint *)(t0))->v) = (t1 | 0x20);
    } else {
        t1 = FUN_8c06e680(t0, ((((struct o40_float *)(((((struct o7C_int *)(a4))->v))))->v)));
        if (t1 == 0) {
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x20);
        } else {
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFFFEF);
        }
    }
    (((struct o70_uint *)(a4))->v) = 0xC;
    (((struct o140_uint *)(a4))->v) = 0x1;
    return 0x140;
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

int gdFsCreateHnG(int a4, int a5, int a6, int a7)
{
    if (((((struct o4C_short *)(a4))->v)) != 0) {
        return 0x0;
    }
    *(unsigned int *)((a4 + 0x4)) = a5;
    *(unsigned int *)((a4 + 0x8)) = a6;
    *(unsigned int *)((a4 + 0xC)) = a7;
    *(unsigned int *)((a4 + 0x10)) = ((int)(a7 + 0x7FF) >> 11);
    *(unsigned int *)((a4 + 0x14)) = 0x0;
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    *(unsigned int *)((a4 + 0x1C)) = 0x0;
    *(unsigned int *)((a4 + 0x20)) = 0x0;
    *(unsigned int *)((a4 + 0x24)) = 0x0;
    *(unsigned int *)((a4 + 0x2C)) = 0x0;
    *(unsigned int *)((a4 + 0x34)) = 0x0;
    *(unsigned int *)((a4 + 0x3C)) = 0x0;
    (((struct o40_uint *)(a4))->v) = 0x0;
    (((struct o44_uint *)(a4))->v) = 0x0;
    (((struct o48_ushort *)(a4))->v) = 0x0;
    (((struct o4A_ushort *)(a4))->v) = 0x0;
    (((struct o4C_ushort *)(a4))->v) = 0x1;
    (((struct o4E_ushort *)(a4))->v) = (*(short *)0x8C2A714C);
    (((struct o50_ushort *)(a4))->v) = 0x0;
    (((struct o52_ushort *)(a4))->v) = 0x0;
    return a4;
}

int FUN_8c29444e(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x0;
    t1 = (*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x28)));
    for (;;) {
        if ((int)t0 >= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x30)))) {
            return 0xFFFFFFFF;
        }
        t2 = *(signed char *)((t1 + 0x0));
        if (((unsigned char)t2 != 51) && ((unsigned char)t2 != 0xCC)) {
            
            t1 = (t1 + 0x20);
            t0 = (t0 + 0x1);
            continue;
        }
        t2 = cmp_fname(a5, (t1 + 0x4));
        if (t2 != 0) {
            break;
        }
        t1 = (t1 + 0x20);
        t0 = (t0 + 0x1);
    }
    set_file_info(t1, a6);
    return t0;
}

int ADXSTM_OpenFname(int a4, int a5)
{
    int stk[4];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t14;

    *(unsigned int *)(((int)stk + 12)) = a5;
    t0 = gdFsOpen(a4, 0x0);
    if (t0 == 0) {
        *(int *)((int)stk + 4) = a4;
        *(int *)((int)stk + 0) = 0x8C2A8C60;
        t1 = ((int (*)(int, int, int, int, int, int))(FUN_8c299c96))(0x0, 0x0, 0x0, 0x0, 0x8C2A8C60, a4);
        t14 = 0x0;
    } else {
        t2 = gdFsGetFileSize(t0, ((int)stk + 8));
        if (t2 == 0) {
            *(int *)((int)stk + 4) = 0x8C2A8C90;
            t3 = ((int (*)(int, int, int, int, int))(FUN_8c299c96))(0x0, 0x0, 0x0, 0x0, 0x8C2A8C90);
            gdFsClose(t0);
            t14 = 0x0;
        } else {
            t14 = ADXSTMF_Create(t0, 0x0, (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))));
            if (t14 != 0) {
                strncpy((t14 + 0x40), a4, 0x20);
            }
        }
    }
    return t14;
}

int LSC_Finish(void)
{
    int stk[1];
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t11;
    register int t12;
    register int t13;
    register int t14;

    FUN_8c297550(((int)stk + 0));
    t1 = *(int *)0x8C2AFD4C;
    *(unsigned int *)0x8C2AFD4C = (t1 - 1);
    if ((t1 - 1) == 0) {
        t2 = (t1 - 1);
        t3 = (t1 - 1);
        t4 = 0x8C34DF78;
        t5 = 0x8C34DF78;
        t6 = 0x8C34DF78;
        t7 = 0x8C34DF78;
        for (;;) {
            if ((*(signed char *)((t7 + 0x0))) == 1) {
                t4 = t6;
                FUN_8c29dc6e(t4);
            } else {
                t11 = t2;
                t12 = t3;
                t13 = t4;
                t14 = t5;
            }
            t7 = (t7 + 0x2F4);
            t2 = t11;
            t3 = t12;
            t4 = t13;
            t5 = t14;
            t6 = (t6 + 0x2F4);
            if ((unsigned int)t7 >= (unsigned int)0x8C34F718) {
                break;
            }
        }
        memset(0x8C34DF78, 0x0, 0x17A0);
        FUN_8c29e578();
        SAN_EntryErrFunc(0x0, 0x0);
    }
    return (FUN_8c297568(((int)stk + 0)));
}

int FUN_8c02eb74(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = _jtActionGet(0x297);
    t1 = _jtActionGet(0x298);
    FUN_8c0b2238();
    FUN_8c02d698(0xFFFFFFFF);
    t2 = (((struct o78_int *)(t0))->v);
    t0 = t2;
    if (t2 != 25) {
        t2 = (((struct o84_int *)(t1))->v);
        if (t2 != 1) {
            if (t2 != 2) {
                if (t2 != 3) {
                    t3 = t2;
                    if (t2 != 4) {
                    } else {
                        (((struct o84_uint *)(t1))->v) = 0x0;
                        t3 = 0x84;
                    }
                    t2 = t3;
                } else {
                    (((struct o84_uint *)(t1))->v) = 0x0;
                    t2 = 0x84;
                }
                t3 = t2;
            } else {
                (((struct o84_uint *)(t1))->v) = 0x4;
                t3 = 0x84;
            }
            t2 = t3;
        } else {
            (((struct o84_uint *)(t1))->v) = 0x3;
            t2 = 0x84;
        }
        t0 = t2;
    }
    return t0;
}

int FUN_8c02f5e4(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            njPushMatrix(0x0, f4, f5, f6, f7, f8, f9, f10, f11);
            njTranslateEx((t0 + 0x8));
            FUN_8c27bdb0((t0 + 0x14), 0x0);
            FUN_8c27c48c((t0 + 0x20));
            t2 = *(int *)((t0 + 0x4));
            if (t2 != 0) {
                FUN_8c02f670(t2, f4, f5, f6);
            }
            t2 = *(int *)((t0 + 0x2C));
            if (t2 != 0) {
                t3 = ((int (*)(int, float, float, float))(FUN_8c02f5e4))(t2, f4, f5, f6);
            }
            t1 = njPopMatrix(0x1);
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c03c584(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;

    t1 = _jtActionGet(0x8A3);
    t2 = t1;
    if (t1 != 0) {
        t2 = (a5 << 2);
        if (((*(int *)(((t1 + 0x6C) + (a5 << 2)))) == 0) && (t0 = *(int *)0x8C2C5540, t0 != 0)) {
            FUN_8c0de3f8((*(int *)((t0 + (a5 << 2)))), a5);
            t0 = FUN_8c0de418((*(int *)(((*(int *)0x8C2C5540) + (a5 << 2)))), a5);
            t1 = t0;
            if (t0 != 0) {
                FUN_8c03c818(a4, t0, a5);
                t1 = (FUN_8c0c2c78(((*(int *)((t0 + 0x0))) * 0x19), a5));
            }
            t2 = t1;
        }
    }
    return t2;
}

int FUN_8c0b2f70(int a4, int a5, int a6)
{
    if ((int)(unsigned short)a5 > (int)(a4 & 0xFFFF)) {
        if ((int)0x8000 > (int)((unsigned short)a5 - (a4 & 0xFFFF))) {
            if ((int)a6 > (int)((unsigned short)a5 - (a4 & 0xFFFF))) {
                return (unsigned short)a5;
            }
            return ((a4 & 0xFFFF) + a6);
        }
        if ((int)a6 > (int)(((a4 & 0xFFFF) + 0x10000) - (unsigned short)a5)) {
            return (unsigned short)a5;
        }
        return ((a4 & 0xFFFF) - a6);
    }
    if ((int)0x8000 > (int)((a4 & 0xFFFF) - (unsigned short)a5)) {
        if ((int)a6 > (int)((a4 & 0xFFFF) - (unsigned short)a5)) {
            return (unsigned short)a5;
        }
        return ((a4 & 0xFFFF) - a6);
    }
    if ((int)a6 > (int)(((unsigned short)a5 + 0x10000) - (a4 & 0xFFFF))) {
        return (unsigned short)a5;
    }
    return ((a4 & 0xFFFF) + a6);
}

int FUN_8c0c1bec(int a4, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;
    register float u2;

    if (a4 == 0) {
        return 0x0;
    }
    t0 = *(int *)0x8C1CF408;
    t1 = a4;
    t2 = 0x0;
    for (;;) {
        t3 = *(signed char *)((t1 + 0x0));
        if ((signed char)t3 == 0) {
            break;
        }
        if ((int)0x80 > (int)(signed char)t3) {
            if ((signed char)t3 == 36) {
                t3 = *(signed char *)((t1 + 0x1));
                if ((signed char)t3 != 99) {
                    if ((signed char)t3 != 110) {
                    } else {
                        t1 = (t1 + 0x2);
                    }
                } else {
                    t1 = (t1 + 0x5);
                }
            } else {
                u0 = ((((struct o8_float *)(t0))->v));
                u1 = 2.0f;
                t1 = (t1 + 0x1);
                u2 = (float)t2;
                u0 = (u0 / u1);
                u2 = (u2 + u0);
                t2 = (int)u2;
            }
        } else {
            u1 = ((((struct o8_float *)(t0))->v));
            t1 = (t1 + 0x2);
            u0 = (float)t2;
            u0 = (u0 + u1);
            t2 = (int)u0;
        }
    }
    return (int)((float)t2 * f4);
}

void FUN_8c0c5af0(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x34);
            if ((*(int *)((t0 + 0x4))) != 0) {
                *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x18);
                t1 = *(int *)(((*(int *)((t0 + 0x4))) + 0x0));
                if (t1 != 0) {
                    t2 = *(int *)((t1 + 0x0));
                    t3 = 0x4;
                    if ((t2 & 0x3F) != 35) {
                        if ((t2 & 0x3F) != 42) {
                            break;
                        }
                        t3 = 0x7;
                    }
                    *(unsigned int *)((a5 + 0x0)) = (((((int)(*(int *)((t1 + 0x4))) >> 16) * (t3 << 2)) + 0xC) + (*(int *)((a5 + 0x0))));
                }
            }
            t1 = ((int (*)(int, int))(FUN_8c0c5af0))((*(int *)((t0 + 0x2C))), a5);
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 == 0) {
                return;
            }
        }
        for (;;) {
        }
    }
}

int jtClippingVisibleBall(int a4, int a5, float f4, float f5)
{
    int stk[6];
    register float u2;
    register int t15;
    register float u3;
    register float u4;
    register float u5;
    register float u7;
    register float t8;
    register float u9;
    register int t11;

    jtCalcPoint(a4, ((int)stk + 0));
    *(float *)((a5 + 0x0)) = (*(float *)(((int)stk + 8)));
    u2 = *(float *)(((int)stk + 8));
    t15 = 0x0;
    if (!((-f4) > u2) && !(u2 > f5)) {
        u3 = *(float *)(((int)stk + 0));
        u4 = (((struct o4_float *)(((int)stk + 0)))->v);
        u5 = (((struct o4_float *)0x8C2FCA28)->v);
        u7 = (u4 * u4);
        t8 = FUN_8c104fac((((u3 * u3)) + u7));
        u9 = (u2 * u5);
        t15 = (((int)((unsigned int)((int)((unsigned int)t11 - (unsigned int)t11)) - (((((t8 - u9) * ((((struct o0_float *)0x8C2FCA28)->v))) > f4)) ? 1u : 0u))) + 0x1);
    }
    return t15;
}

int FUN_8c0da5f0(int a4, int a5, int a6)
{
    if (a6 != 0) {
        njCalcVector(0x0, a6, (a4 + 0x2C));
    } else {
        (((struct o2C_float *)(a4))->v) = 0.0f;
        (((struct o30_float *)(a4))->v) = 0.0f;
        (((struct o34_float *)(a4))->v) = 0.0f;
    }
    jtCalcPoint(a5, (a4 + 0x4));
    jtCalcPoint((a5 + 0xC), (a4 + 0x10));
    njProjectScreen(0x0, a5, (a4 + 0x1C));
    njProjectScreen(0x0, (a5 + 0xC), (a4 + 0x24));
    *(unsigned int *)((a4 + 0x0)) = 0x1;
    return 0x1;
}

int mwRnaContinue(int a4, int a5, int a6, int a7)
{
    int stk[2];
    int t4;

    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C2A5948;
        return (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    }
    mwRnaLockCs(((int)stk + 4));
    if ((unsigned char)(*(signed char *)((a4 + 0x7))) == 1) {
        t4 = (((struct o88_int *)(a4))->v);
        if ((t4 != 0) && (t4 != 1)) {
            mwRnaSetPlaySw(a4, 0x1);
        }
        *(unsigned char *)((a4 + 0x7)) = 0x0;
    }
    return (mwRnaUnlockCs(((int)stk + 4)));
}

int SJUNI_Reset(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)((a4 + 0xC));
    *(unsigned int *)((a4 + 0x14)) = t0;
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)((*(int *)((a4 + 0x10))) - 1)) {
            break;
        }
        t2 = t1;
        t2 = (t2 + 0x1);
        t3 = t1;
        t2 = (t2 << 2);
        t3 = (t3 << 2);
        t2 = (t2 << 2);
        t3 = (t3 << 2);
        t2 = (t2 + t0);
        t3 = (t3 + t0);
        t1 = (t1 + 0x1);
        *(unsigned int *)((t3 + 0x0)) = t2;
        *(unsigned int *)((t3 + 0x8)) = 0x0;
        *(unsigned int *)((t3 + 0xC)) = 0x0;
    }
    *(unsigned int *)(((((t1 << 2) << 2) + t0) + 0x0)) = 0x0;
    *(unsigned int *)(((((t1 << 2) << 2) + t0) + 0x8)) = 0x0;
    *(unsigned int *)(((((t1 << 2) << 2) + t0) + 0xC)) = 0x0;
    t2 = (a4 + 0x18);
    for (;;) {
        *(unsigned int *)((t2 + 0x0)) = 0x0;
        t2 = (t2 + 0x4);
        if ((unsigned int)t2 >= (unsigned int)(a4 + 0x28)) {
            break;
        }
    }
    return (((t1 << 2) << 2) + t0);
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

float FUN_8c01a4f8(int a4, float f4, float f5, float f6)
{
    int stk[6];
    register float u6;

    *(float *)(((int)stk + 12)) = f4;
    *(float *)(((int)stk + 16)) = f5;
    *(float *)(((int)stk + 20)) = f6;
    jtCalcPoint((((int)stk + 0) + 0xC), ((int)stk + 0));
    (((struct oD0_float *)(a4))->v) = ((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))) - ((((struct oB8_float *)(a4))->v)));
    (((struct oD4_float *)(a4))->v) = (((((struct o4_float *)(((int)stk + 0)))->v)) - ((((struct oBC_float *)(a4))->v)));
    u6 = (((struct oC0_float *)(a4))->v);
    (((struct oD8_float *)(a4))->v) = (((((struct o8_float *)(((int)stk + 0)))->v)) - u6);
    return u6;
}

int FUN_8c05b37c(int a4, int a5)
{
    register int t0;
    register int t1;

    if (((((struct o1CC_int *)(a4))->v)) != 0) {
        if (((((struct o1D0_int *)(a4))->v)) != 0) {
            t0 = (FUN_8c05b69c(a4, (*(int *)((((((struct o3D0_int *)(a4))->v)) + (a5 << 2)))), 0x0));
        } else {
            t0 = (FUN_8c05b69c(a4, (*(int *)((((((struct o3D0_int *)(a4))->v)) + (a5 << 2)))), 0x1));
        }
        t1 = t0;
    } else {
        if (((((struct o1D0_int *)(a4))->v)) != 0) {
            t0 = (FUN_8c05b69c(a4, (*(int *)((((((struct o3CC_int *)(a4))->v)) + (a5 << 2)))), 0x0));
        } else {
            t0 = (FUN_8c05b69c(a4, (*(int *)((((((struct o3CC_int *)(a4))->v)) + (a5 << 2)))), 0x1));
        }
        t1 = t0;
    }
    return t1;
}
