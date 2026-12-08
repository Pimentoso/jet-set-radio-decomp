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
                game_strncpy((t14 + 0x40), a4, 0x20);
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
        game_memset(0x8C34DF78, 0x0, 0x17A0);
        FUN_8c29e578();
        SAN_EntryErrFunc(0x0, 0x0);
    }
    return (FUN_8c297568(((int)stk + 0)));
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


