/* Straight-line functions with calls and guards (batch gen_x): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o174_int { char p[0x174]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o198_int { char p[0x198]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1E8_int { char p[0x1E8]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o214_int { char p[0x214]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o26_short { char p[0x26]; short v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o35C_int { char p[0x35C]; int v; };
struct o360_int { char p[0x360]; int v; };
struct o38_uchar { char p[0x38]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_ushort { char p[0x40]; unsigned short v; };
struct o42_ushort { char p[0x42]; unsigned short v; };
struct o44_ushort { char p[0x44]; unsigned short v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_short { char p[0xA8]; short v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE_ushort { char p[0xE]; unsigned short v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
int EnemyLibSubAngle(int, int);
int FUN_8c026c18(void);
int FUN_8c042340(void);
int FUN_8c04db68(int, int);
int FUN_8c04fae8(int, int);
int FUN_8c04fb90(void);
int FUN_8c04fba8(void);
int FUN_8c057288(int);
int FUN_8c06b218(int, int, int, int, int, int, int, int, int, int, int, float);
int FUN_8c06db1c(int, int);
int FUN_8c06dbb0(void);
int FUN_8c0964cc(int, int, int);
int FUN_8c096518(int, int, int);
int FUN_8c0b0764(int);
int FUN_8c0b3ccc(int, int, int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b4778(int);
int FUN_8c0b4944(int);
int FUN_8c0b51f4(int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0bac28(int);
int FUN_8c0c2c54(void);
int FUN_8c0c4c00(int, int);
int FUN_8c0c8b1c(int, int);
int FUN_8c0ca810(int, float, float);
int FUN_8c0d7578(int);
int FUN_8c0db188(int, int);
int FUN_8c0ebd28(int);
int FUN_8c104710(int, int);
int FUN_8c1053f0(int, int, int, float);
int FUN_8c105454(int, int, int, float);
int FUN_8c105520(int, int);
int FUN_8c222f6a(int, int, int);
int FUN_8c2259c0(int, int, int);
int FUN_8c2362e4(int);
int FUN_8c236c9a(int);
int FUN_8c236d26(int, int, int);
extern int FUN_8c2374c6();
int FUN_8c237b34(int, float);
int FUN_8c238274(int, int);
float FUN_8c274194(int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27ac82(int, int);
int FUN_8c27bdb0(int, int);
extern int FUN_8c27c48c();
float FUN_8c27c4e0(int);
float FUN_8c27d824(float);
int FUN_8c280176(int);
int FUN_8c28dd1e(int, int);
int FUN_8c28dfac(void);
int FUN_8c2a1324(int);
int FUN_8c2a4f34(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int _jtActionGet(int);
int _jtActionGetFreeID(int, int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int asmEnemyLibAngleSupple(int, int, int);
int fmMngRead(int, int);
int jtCalcPoint(int, int);
int jtMotionSetLightVector(int, float);
int jtSndActAdxRegist(int, int);
int jtStageGetStageObjectID(int, int);
int kmiFBgetfreememEx(int, int);
int kmiWriteRegister(int, int);
int mwRnaErrCallFunc(int, int, int, int, int);
int njCacheTextureMalloc(int);
int njControl3D(int);
float njDistanceP2P(float);
int njTranslateEx(int);
int njUnitVector(int);
int ovGetLibTbl(int);
int ovLockCs(int);
int ovSearchLibByUuid(int);
int ovUnlockCs(int);
int rand(void);
int sdHostCmdSet(int);
int sdMidiOpenPort(int);
int sdMidiStop(int);
int sdModuleClosePort(int);
int sdPstmSetPanMw(int, int, int, int);
int sdShotOpenPort(int);
int sdShotResetPrm(int);
int sdShotStop(int);
int sdSysErrTrap(int, int);
int syFree(int);
int syMalloc(int);
int vmsfs_c_getstate(int);
int vmsfs_c_setfname(int, int, int);
int vmsfs_c_setfunc(int, int);
int vmsfs_c_setparam(int, int, int, int, int, int, int);
int wait_done(int);
int FUN_8c0a4f28(int a4, int a5, int a6);
int FUN_8c0b5114(int a4);
int FUN_8c0da66c(int a4);
int FUN_8c0e9d90(void);
int mwlRnaStartCopy(int a4, int a5, int a6, int a7, int a8);
int kmiSetOpaqueDummy(void);
int FUN_8c2375ec(int a4, int a5, int a6);
void syCacheInit_P2_(int a4, int a5, int a6, int a7);
int buLoadFileEx(int a4, int a5, int a6, int a7, int a8);
int buRewriteExecFile(int a4, int a5, int a6, int a7, int a8);
int sdMidiGetTotalBeatTime(int a4, int a5);
int sdMidiClosePort(int a4);
int sdShotClosePort(int a4);
int _rsfts(int a4, int a5, int a6);
int FUN_8c03c504(int a4, int a5);
int FUN_8c03e2ac(int a4, int a5);
int FUN_8c057698(int a4, int a5, int a6);
int FUN_8c05a2a8(int a4, int a5);
int FUN_8c059130(int a4, int a5, int a6);
int FUN_8c05d634(int a4, int a5);
int FUN_8c05d6a8(int a4, int a5);
int FUN_8c07c3e0(int a4);
int FUN_8c0a01b8(int a4, int a5);
int jtSndActAdxManagerSet(int a4, int a5);
int FUN_8c0b1e54(void);
int FUN_8c0b1eb8(void);
int FUN_8c0b833c(int a4, int a5);
int FUN_8c0b97a8(int a4, int a5, int a6);
int FUN_8c0c0738(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0f1d14(int a4);
int FUN_8c101db8(int a4, int a5, int a6, int a7);
int kmiInitializeFog(void);
int kmiTXalloc(int a4, int a5);
int kmtex_TextureSize_Twiddled(int a4);
int njCollisionCheckSS(int a4, int a5);
int FUN_8c2800d4(int a4, int a5);
int ovLibOpen(int a4);
int sdDrvGetExecuteCounter(int a4);
int sdMidiResetPrm(int a4);
int FUN_8c026c78(float f4);
int FUN_8c026dc8(int a4, int a5);
int FUN_8c026cec(float f4);
int FUN_8c01da10(int a4, int a5);
int FUN_8c038348(int a4);
int FUN_8c0301fc(int a4);
int FUN_8c04949c(int a4, int a5, int a6, float f4);
int FUN_8c04f9f4(int a4, int a5);
int FUN_8c05a164(int a4, int a5);
int FUN_8c05c090(int a4, int a5);
int FUN_8c075750(int a4, float f4);
int FUN_8c07a4d0(int a4, int a5, int a6);
int FUN_8c08af24(int a4);
int FUN_8c0b0954(int a4, int a5);
int FUN_8c0b7a94(int a4);
int FUN_8c0b83bc(int a4, int a5);
int FUN_8c0c4ee4(int a4, int a5);
int FUN_8c0c1688(void);
int FUN_8c0ccb70(int a4, int a5, int a6);
int FUN_8c0cc9e8(int a4, int a5);
int FUN_8c0d70f4(int a4);
int mwSbSetPan(int a4, int a5, int a6);
int kmSetFogTableColor(Stk4 s);
int FUN_8c2780c4(int a4);
int search_fat_free(int a4, int a5, int a6, int a7);
int search_fat_backward(int a4, int a5, int a6, int a7);
int search_fat(int a4, int a5, int a6, int a7);
int ADXB_EntryData(int a4, int a5, int a6);
int FUN_8c028cd8(int a4, int a5, float f4);
int FUN_8c0362d4(int a4);
int FUN_8c03e444(int a4, int a5);
int FUN_8c041308(int a4, int a5);
int FUN_8c043510(int a4, int a5, int a6);
int FUN_8c043584(int a4, int a5, int a6);
int FUN_8c049280(int a4, int a5);
int FUN_8c04fbf0(int a4);
int FUN_8c0572fc(int a4);
int FUN_8c071178(int a4, int a5, int a6, int a7);
int FUN_8c080e6c(int a4, int a5, int a6, int a7);
float FUN_8c085aa4(int a4, int a5, float f4);
float FUN_8c08e648(int a4, int a5, int a6);
int FUN_8c098c18(int a4);
int FUN_8c09acfc(int a4);
int FUN_8c0b9644(int a4, int a5, int a6);
int FUN_8c0b96f8(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int load_net_info(int a4);

int FUN_8c0a4f28(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = (FUN_8c06dbb0());
    t1 = _jtActionSet(a4, 0x8C0A5038, 0x0, 0x8C0A4F98, 0x8C0A4FFC, 0xB0, t0, 0x0);
    t0 = *(int *)((a5 + 0x4));
    (((struct o70_uint *)(t1))->v) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((t1 + 0x70) + 0x4)) = t0;
    *(unsigned int *)(((t1 + 0x70) + 0x8)) = (*(int *)((a5 + 0x8)));
    t0 = *(int *)((a6 + 0x4));
    (((struct o7C_uint *)(t1))->v) = (*(int *)((a6 + 0x0)));
    *(unsigned int *)(((t1 + 0x7C) + 0x4)) = t0;
    *(unsigned int *)(((t1 + 0x7C) + 0x8)) = (*(int *)((a6 + 0x8)));
    return (t1 + 0x7C);
}

int FUN_8c0b5114(int a4)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;

    t2 = FUN_8c0c8b1c(((((struct o4_int *)0x8C2F8470)->v)), (a4 + 0x10));
    t3 = t2;
    if (t2 != 0) {
        t2 = t0;
        t0 = 0x0;
        t4 = 0x0;
        for (;;) {
            t5 = *(int *)((a4 + 0xC));
            if ((unsigned int)t5 <= (unsigned int)t4) {
                break;
            }
            t2 = (*(int *)((a4 + 0x8)));
            t6 = ((((struct o0_int *)0x8C2F8470)->v));
            t2 = (t2 + t0);
            t7 = (unsigned short)(*(short *)((t2 + 0x2)));
            t7 = (t7 & (unsigned short)(*(short *)((t6 + 0x10))));
            if ((t7 != 0) && (t1 = *(int *)((t2 + 0x4)), t2 = t1, t2 != 0)) {
                FUN_8c0b51f4(t2);
            } else {
                t8 = t6;
                t9 = t7;
                t10 = t2;
            }
            t0 = (t0 + 0x18);
            t6 = t8;
            t7 = t9;
            t2 = t10;
            t4 = (t4 + 0x1);
        }
        t3 = t5;
    }
    return t3;
}

int FUN_8c0da66c(int a4)
{
    register int t0;

    (((struct oB4_uint *)(a4))->v) = 0x4B;
    t0 = (((struct oB8_int *)(a4))->v);
    if (t0 != 0) {
        (((struct oBC_uint *)(t0))->v) = ((((struct oBC_int *)(a4))->v));
        t0 = (((struct oBC_int *)(a4))->v);
        if (t0 != 0) {
            (((struct oB8_uint *)(t0))->v) = ((((struct oB8_int *)(a4))->v));
        }
    } else {
        (((struct o4_uint *)0x8C2CBB20)->v) = ((((struct oBC_int *)(a4))->v));
        t0 = (((struct oBC_int *)(a4))->v);
        if (t0 != 0) {
            (((struct oB8_uint *)(t0))->v) = 0x0;
        }
    }
    t0 = (((struct o0_int *)0x8C2CBB20)->v);
    if (t0 != 0) {
        (((struct oB8_uint *)(t0))->v) = a4;
    }
    (((struct oBC_uint *)(a4))->v) = ((((struct o0_int *)0x8C2CBB20)->v));
    (((struct oB8_uint *)(a4))->v) = 0x0;
    (((struct o0_uint *)0x8C2CBB20)->v) = a4;
    return 0xB8;
}

int FUN_8c0e9d90(void)
{
    int stk[7];
    register int t7;
    register int t8;

    (((struct oC_float *)(((int)stk + 0)))->v) = ((((struct o0_float *)0x8C10BA44)->v));
    (((struct o10_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)0x8C10BA44)->v));
    (((struct o14_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)0x8C10BA44)->v));
    FUN_8c104710((((int)stk + 0) + 0xC), ((int)stk + 0));
    njUnitVector(((int)stk + 0));
    jtMotionSetLightVector(((int)stk + 0), 500.0f);
    t7 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o0_uint *)0x8C1DD280)->v) = (*(int *)((((int)stk + 0) + 0x0)));
    (((struct o4_uint *)0x8C1DD280)->v) = t7;
    t8 = *(int *)((((int)stk + 0) + 0x8));
    (((struct o8_uint *)0x8C1DD280)->v) = t8;
    return t8;
}

int mwlRnaStartCopy(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t3;

    if ((int)a8 <= 0) {
        return 0x0;
    }
    t0 = *(int *)((a4 + 0x38));
    t3 = ((int (*)(int, int, int, int, int))(((((struct o4C_int *)((*(int *)((t0 + 0x0)))))->v))))(t0, a5, a6, a7, a8);
    (((struct o5C_uint *)(a4))->v) = 0x1;
    return a8;
}

int kmiSetOpaqueDummy(void)
{
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t6;
    register int t7;

    t1 = *(int *)(((*(int *)0x8C32FB4C) + 0x0));
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t1 >> 16) >> 8);
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t1 >> 16) >> 8);
    t2 = 0x4;
    t3 = ((0x3FFFFFF & t1) | 0xE0000000);
    t4 = 0x8C2AAD14;
    for (;;) {
        FUN_8c2259c0(t3, t4, 0x20);
        _builtin_prefetch((void *)t3);
        t2 = (t2 - 0x1);
        t3 = (t3 + 0x20);
        t4 = (t4 + 0x20);
        if (t2 == 0) {
            break;
        }
    }
    t6 = *(int *)0x8C32FB4C;
    t7 = *(int *)((t6 + 0x0));
    *(unsigned int *)((t6 + 0x0)) = (t7 + 0x80);
    return (t7 + 0x80);
}

int FUN_8c2375ec(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    float u0;

    t0 = (((struct o20_int *)0x8C32FDE0)->v);
    t1 = *(int *)((a4 + 0x0));
    if (((((((struct o0_int *)0x8C32FDE0)->v)) & 0x100) != 0) && (u0 = (((struct o14_float *)(a4))->v), u0 > 0.0f)) {
        t2 = FUN_8c2362e4(a4);
        t3 = 0xFFFFFFFF;
        if (t2 != 0) {
        } else {
            if (t1 != 0) {
                t2 = ((int (*)(int, int))(FUN_8c2374c6))(t1, t0);
            }
            t2 = *(int *)((a4 + 0x4));
            t4 = *(int *)0x8C35CB20;
            if (t2 != 0) {
                FUN_8c236d26(t2, t4, t0);
            }
            t3 = 0x0;
        }
        t2 = t3;
    } else {
        if (t1 != 0) {
            t3 = ((int (*)(int, int, int))(FUN_8c2374c6))(t1, t0, a6);
        }
        t1 = *(int *)((a4 + 0x4));
        t3 = *(int *)0x8C35CB20;
        if (t1 != 0) {
            FUN_8c236d26(t1, t3, t0);
        }
        t2 = 0x0;
    }
    return t2;
}

void syCacheInit_P2_(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t3;
    register int t4;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned short *)(((int)stk + 4)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    FUN_8c28dfac();
    *(volatile unsigned int *)0xFF00001C = (*(int *)(((int)stk + 0)));
    t3 = *(volatile int *)0xFF00001C;
    *(volatile unsigned int *)0xFF00001C = ((t3 & 0xFFFFF7FF) | 0x800);
    t4 = *(volatile int *)0xFF00001C;
    *(volatile unsigned int *)0xFF00001C = ((t4 & 0xFFFFFFF7) | 0x8);
    _builtin_set_imask(((unsigned int)((((*(short *)(((int)stk + 4))) & 0xF) << 2) << 2) >> 4));
}

int buLoadFileEx(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t4;

    t0 = vmsfs_c_getstate(a4);
    t4 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0xE);
        vmsfs_c_setparam(a4, a4, a5, a6, a7, a8, 0x0);
        vmsfs_c_setfname(a4, a5, a5);
        t4 = 0x0;
    }
    return t4;
}

int buRewriteExecFile(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t4;

    t0 = vmsfs_c_getstate(a4);
    t4 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0x14);
        vmsfs_c_setparam(a4, a4, a5, a6, a7, a8, 0x0);
        vmsfs_c_setfname(a4, a5, a5);
        t4 = 0x0;
    }
    return t4;
}

int sdMidiGetTotalBeatTime(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t14;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C2AFD50;
    t14 = 0xD000001;
    if (t0 == 0) {
    } else {
        t14 = 0x7000103;
        if (a4 == 0) {
        } else {
            FUN_8c2a4f34(((((((*(signed char *)((a4 + 0x0))) << 2) << 2) << 2) + ((((struct o88_int *)(t0))->v))) + 0x20), ((int)stk + 0));
            *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((int)stk + 0)));
            t14 = 0x0;
        }
    }
    if (t14 != 0) {
        sdSysErrTrap(0x8C2A1080, t14);
    }
    return t14;
}

int sdMidiClosePort(int a4)
{
    register int t0;
    register int t2;

    t0 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t0 = 0x7000103;
        if (a4 == 0) {
        } else {
            t2 = sdMidiStop(a4);
            t0 = t2;
            if (t2 == 0) {
                t2 = sdMidiResetPrm(a4);
                t0 = t2;
                if (t2 == 0) {
                    t0 = (sdModuleClosePort(a4));
                }
            }
        }
    }
    if (t0 != 0) {
        sdSysErrTrap(0x8C2A0A04, t0);
    }
    return t0;
}

int sdShotClosePort(int a4)
{
    register int t20;
    register int t4;

    t20 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t20 = 0x7000103;
        if (a4 == 0) {
        } else {
            sdShotStop(a4);
            sdShotResetPrm(a4);
            t20 = sdModuleClosePort(a4);
            if (t20 == 0) {
                t4 = *(int *)0x8C2AFD50;
                (((struct o38_uchar *)(t4))->v) = ((*(signed char *)((t4 + 0x38))) - 1);
            }
        }
    }
    if (t20 != 0) {
        sdSysErrTrap(0x8C2A3D70, t20);
    }
    return t20;
}

int _rsfts(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if ((short)(0x8 - a6) != 0) {
        t0 = 0x0;
        if ((int)a5 > 0) {
            t1 = a4;
            t2 = 0x0;
            t3 = 0x0;
            for (;;) {
                t4 = *(signed char *)((t1 + 0x0));
                t3 = (t3 + 0x1);
                *(unsigned char *)((t1 + 0x0)) = ((unsigned int)(unsigned char)(*(signed char *)((t1 + 0x0))) << (int)(-(short)a6));
                t5 = ((*(signed char *)((t1 + 0x0))) | t2);
                t2 = (unsigned char)(t4 & ((int)0xFF << (int)(-(short)(0x8 - a6))));
                *(unsigned char *)((t1 + 0x0)) = t5;
                t2 = ((unsigned int)t2 << (int)(short)(0x8 - a6));
                t1 = (t1 + 0x1);
                if ((int)t3 >= (int)a5) {
                    break;
                }
            }
            t0 = t2;
        }
        t1 = 0x0;
        if ((unsigned char)t0 != 0) {
            t1 = 0x1;
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c03c504(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = (((struct o4_int *)0x8C2C5548)->v);
    (((struct o4_uint *)0x8C2C5548)->v) = (t0 + 0x1);
    t1 = (((t0 + 0x1) + 0x1) & 0x3);
    if ((((t0 + 0x1) + 0x1) & 0x3) == 0) {
        t0 = FUN_8c0c2c54();
        t2 = (((struct o0_int *)0x8C2C5548)->v);
        t3 = t0;
        if (t2 != 0) {
            t4 = *(int *)((t2 + (t0 << 2)));
            t2 = (t0 << 2);
            if (t4 != 0) {
                t5 = (t0 << 2);
                t0 = t4;
                for (;;) {
                    t4 = *(int *)((t0 + 0x0));
                    if (t4 == 0) {
                        return t5;
                    }
                    t5 = 0x8C06DB1C;
                    t5 = (FUN_8c06db1c(t4, a5));
                    if ((int)t5 >= 0) {
                        break;
                    }
                    t0 = (t0 + 0x4);
                }
                t4 = *(int *)((t0 + 0x0));
                *(unsigned int *)0x8C2C7234 = t4;
                t2 = t4;
            }
            t3 = t2;
        }
        t1 = t3;
    }
    return t1;
}

int FUN_8c03e2ac(int a4, int a5)
{
    register int t0;
    int t1;
    int t2;
    register int t3;
    register int t4;

    t3 = _jtActionGet(0x8A2);
    t4 = 0x0;
    if ((t3 != 0) && ((t0 = *(int *)(((t3 + 0x6C) + (a5 << 2))), t0 != 0) && (t1 = *(int *)((t0 + 0x1C)), t1 != 0))) {
        t0 = t1;
        t1 = 0x0;
        for (;;) {
            if ((((((struct o14C_int *)(((((struct o6C_int *)(t0))->v))))->v)) != 0) && (t2 = (((struct oB4_int *)(t0))->v), t2 != 0)) {
                t1 = (t1 + 0x1);
            }
            t0 = (*(int *)((t0 + 0x24)));
            if (t0 == 0) {
                break;
            }
        }
        t4 = t1;
    }
    return t4;
}

int FUN_8c057698(int a4, int a5, int a6)
{
    register int t0;
    register int t6;

    t0 = jtStageGetStageObjectID(0x51D, 0x61C);
    t6 = 0x0;
    if ((int)t0 >= 0) {
        t6 = _jtActionSetInit(a4, 0x8C05797C, 0x8C057D84, 0x8C057738, 0x8C05791C, 0x10C, (t0), a5, 0x0);
        if (t6 != 0) {
            (((struct oEC_uint *)(t6))->v) = a6;
        }
    }
    return t6;
}

int FUN_8c05a2a8(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t6;

    t0 = _jtActionGet(0x8A3);
    t1 = t0;
    if (t0 != 0) {
        t2 = *(int *)((a5 + 0x4));
        t1 = t0;
        if (t2 != 0) {
            t0 = *(int *)((t2 + 0x0));
            if (t0 != 2) {
                t4 = t0;
                if (t0 != 3) {
                } else {
                    t1 = *(int *)(((t2 + 0x4) + 0x18));
                    t6 = t0;
                    if (t1 != 0) {
                        FUN_8c0b408c(t1);
                        *(unsigned int *)(((t2 + 0x4) + 0x18)) = 0x0;
                        *(unsigned int *)(((t2 + 0x4) + 0x8)) = 0x0;
                        t6 = 0x0;
                    }
                    t4 = t6;
                }
                t1 = t4;
            } else {
                t4 = *(int *)(((t2 + 0x4) + 0x4));
                t6 = t0;
                if (t4 != 0) {
                    FUN_8c0b408c(t4);
                    *(unsigned int *)(((t2 + 0x4) + 0x4)) = 0x0;
                    t6 = 0x0;
                }
                t1 = t6;
            }
        }
    }
    return t1;
}

int FUN_8c059130(int a4, int a5, int a6)
{
    register int t0;
    register int t6;

    t0 = jtStageGetStageObjectID(0x51D, 0x61C);
    t6 = 0x0;
    if ((int)t0 >= 0) {
        t6 = _jtActionSetInit(a4, 0x8C059360, 0x8C059570, 0x8C0591AC, 0x8C059314, 0xEC, (t0), a5, 0x0);
        if (t6 != 0) {
            (((struct oD0_uint *)(t6))->v) = a6;
        }
    }
    return t6;
}

int FUN_8c05d634(int a4, int a5)
{
    register int t8;
    register int t1;

    t8 = 0x0;
    if ((*(int *)0x8C2AFEA0) != 0) {
    } else {
        t1 = _jtActionGetFreeID(0x1BA, 0x1D8);
        t8 = 0x0;
        if ((int)t1 >= 0) {
            t8 = (_jtActionSetInit(a4, 0x8C05D930, 0x0, 0x8C05D7EC, 0x0, 0x70, (t1), ((((((struct oB0_int *)(a4))->v)) << 16) | a5), 0x0));
        }
    }
    return t8;
}

int FUN_8c05d6a8(int a4, int a5)
{
    register int t8;
    register int t1;

    t8 = 0x0;
    if ((*(int *)0x8C2AFEA0) != 0) {
    } else {
        t1 = _jtActionGetFreeID(0x1BA, 0x1D8);
        t8 = 0x0;
        if ((int)t1 >= 0) {
            t8 = (_jtActionSetInit(a4, 0x8C05D970, 0x0, 0x8C05D824, 0x0, 0x70, (t1), ((((((struct oB0_int *)(a4))->v)) << 16) | a5), 0x0));
        }
    }
    return t8;
}

int FUN_8c07c3e0(int a4)
{
    int stk[5];
    register int t1;
    register int t6;

    t1 = *(int *)(((a4 + 0x6C) + 0x4));
    *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct o6C_int *)(a4))->v));
    *(unsigned int *)((((int)stk + 8) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 8) + 0x8)) = (*(int *)(((a4 + 0x6C) + 0x8)));
    (((struct o4_float *)(((int)stk + 8)))->v) = ((*(float *)(((int)stk + 12))) + 20.0f);
    (((struct o26_ushort *)(((((struct o214_int *)(a4))->v))))->v) = 0x3F;
    *(int *)((int)stk + 4) = 0x3;
    t6 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 0) = t6;
    return (FUN_8c0b6d34(((((struct o214_int *)(a4))->v)), (((int)stk + 0) + 0x8), (a4 + 0x6C), 0x0, t6, 0x3));
}

int FUN_8c0a01b8(int a4, int a5)
{
    register int t0;
    register int t2;
    register int t3;
    register int t4;

    t2 = *(int *)((a4 + 0x24));
    t3 = 0x0;
    if ((t2 != 0) && ((t0 = (((struct o78_int *)(t2))->v), t0 != 0) && (t3 = (((struct o7C_int *)(t2))->v), t3 != 0))) {
        t0 = *(short *)((t3 + 0x0));
        if ((unsigned short)t0 == 4) {
            t3 = FUN_8c0c4c00((t2 + 0x84), (a5 + 0x4));
            t4 = 0x0;
            if (t3 != 0) {
                t4 = 0x1;
            }
            t3 = t4;
        } else {
            t4 = 0x0;
            if ((unsigned short)t0 == 2) {
                t0 = FUN_8c0c4ee4((t2 + 0xE4), (a5 + 0x4));
                t2 = 0x0;
                if (t0 != 0) {
                    t2 = 0x1;
                }
                t4 = t2;
            }
            t3 = t4;
        }
    }
    return t3;
}

int jtSndActAdxManagerSet(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = _jtActionSet(a4, 0x8C0B0D74, 0x8C0B0DD8, 0x8C0B0DDC, 0x8C0B0E24, 0x164, 0x297, 0x38);
    t1 = jtSndActAdxRegist(t0, a5);
    (((struct o70_uint *)(t0))->v) = t1;
    (((struct o74_uint *)(t0))->v) = ((((struct o88_int *)(t1))->v));
    (((struct o78_uint *)(t0))->v) = ((((struct o80_int *)(t1))->v));
    return t0;
}

int FUN_8c0b1e54(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = (((struct o0_int *)0x8C2CBA5C)->v);
    t1 = t0;
    if (t0 == 0) {
        if ((int)0x8 > (int)0x0) {
            t0 = 0x0;
            t2 = 0x8C2CE928;
            t3 = 0x0;
            for (;;) {
                t4 = sdShotOpenPort(t2);
                t3 = (t3 + 0x1);
                t2 = (t2 + 0x8);
                (((struct o1C_uint *)0x8C2CBA5C)->v) = t4;
                *(unsigned int *)((0x8C2CE92C + t0)) = 0x0;
                t0 = (t0 + 0x8);
                if ((int)0x8 <= (int)t3) {
                    break;
                }
            }
        }
        (((struct o0_uint *)0x8C2CBA5C)->v) = 0x1;
        t1 = 0x1;
    }
    return t1;
}

int FUN_8c0b1eb8(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = (((struct o0_int *)0x8C2CBA60)->v);
    t1 = t0;
    if (t0 == 0) {
        if ((int)0x8 > (int)0x0) {
            t0 = 0x0;
            t2 = 0x8C2CE8E8;
            t3 = 0x0;
            for (;;) {
                t4 = sdMidiOpenPort(t2);
                t3 = (t3 + 0x1);
                t2 = (t2 + 0x8);
                (((struct o18_uint *)0x8C2CBA60)->v) = t4;
                *(unsigned int *)((0x8C2CE8EC + t0)) = 0x0;
                t0 = (t0 + 0x8);
                if ((int)0x8 <= (int)t3) {
                    break;
                }
            }
        }
        (((struct o0_uint *)0x8C2CBA60)->v) = 0x1;
        t1 = 0x1;
    }
    return t1;
}

int FUN_8c0b833c(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a5 + 0x8));
    (((struct o0_uint *)0x8C2F8448)->v) = t0;
    (((struct o8_uint *)0x8C2F8448)->v) = (*(int *)((a5 + 0x4)));
    t1 = *(int *)(((t0 << 2) + 0x8C2E65FC));
    t0 = t1;
    if (t1 == 0) {
        t1 = *(int *)((a5 + 0x0));
        (((struct o10_uint *)0x8C2F8448)->v) = t1;
        (((struct o14_uint *)0x8C2F8448)->v) = t1;
        (((struct o20_uint *)0x8C2F8448)->v) = t1;
        (((struct o18_uint *)0x8C2F8448)->v) = (t1 + 0x28);
        (((struct o1C_uint *)0x8C2F8448)->v) = (t1 + 0xC);
        (((struct o24_uint *)0x8C2F8448)->v) = (t1 + 0x18);
        (((struct oE_ushort *)0x8C2F8448)->v) = ((((struct o26_short *)(t1))->v));
        t0 = (FUN_8c0b4778((*(int *)((a4 + 0x0)))));
    }
    return t0;
}

int FUN_8c0b97a8(int a4, int a5, int a6)
{
    int stk[3];
    register int t3;
    register int t4;
    register int t12;
    register int t18;

    if (((*(int *)(((*(int *)((a6 + 0x0))) + 0x0))) & 0x10) != 0) {
        t3 = *(int *)((a6 + 0x4));
        t4 = *(int *)((a6 + 0x8));
        FUN_8c105454(((int)stk + 0), (a5 + (((t3 << 1) + t3) << 1)), ((((t4 << 1) + t4) << 1) + a5), ((((struct oC_float *)(a6))->v)));
        t18 = (FUN_8c27bdb0(((int)stk + 0), 0x0));
    } else {
        t12 = *(int *)((a4 + 0x0));
        t18 = (t12 & 0x2);
        if ((t12 & 0x2) == 0) {
            t18 = (FUN_8c27bdb0((a4 + 0x14), 0x0));
        }
    }
    return t18;
}

int FUN_8c0c0738(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            njTranslateEx((t0 + 0x8));
            FUN_8c27bdb0((t0 + 0x14), 0x0);
            FUN_8c27c48c((t0 + 0x20));
            t2 = *(int *)((t0 + 0x4));
            if (t2 != 0) {
                FUN_8c0bac28(t2);
            }
            t2 = *(int *)((t0 + 0x2C));
            if (t2 != 0) {
                t3 = ((int (*)(int))(FUN_8c0c0738))(t2);
            }
            t1 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0f1d14(int a4)
{
    (((struct o9C_uint *)(a4))->v) = (_jtActionGet(0x297));
    (((struct oA0_uint *)(a4))->v) = (_jtActionGet(0x298));
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o78_uint *)(a4))->v) = ((((struct o74_int *)(((((struct o9C_int *)(a4))->v))))->v));
    (((struct o84_uint *)(a4))->v) = 0x0;
    (((struct o88_uint *)(a4))->v) = 0x0;
    (((struct o8C_uint *)(a4))->v) = 0x0;
    (((struct o90_uint *)(a4))->v) = 0x0;
    (((struct o94_uint *)(a4))->v) = 0x0;
    return 0x94;
}

int FUN_8c101db8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = (((struct o4_int *)0x8C21DD50)->v);
    t1 = t0;
    if (t0 == -1) {
        (((struct o0_uint *)0x8C21DD50)->v) = 0x0;
        (((struct o4_uint *)0x8C21DD50)->v) = a4;
        (((struct o8_uint *)0x8C21DD50)->v) = a5;
        (((struct oC_uint *)0x8C21DD50)->v) = a6;
        (((struct o10_uint *)0x8C21DD50)->v) = a7;
        (((struct o14_float *)0x8C21DD50)->v) = (*(float *)((((a4 << 2) + 0x8C21DD30) + 0x0)));
        (((struct o1C_float *)0x8C21DD50)->v) = (*(float *)((((a4 << 2) + 0x8C21DD40) + 0x0)));
        t0 = rand();
        (((struct o20_uint *)0x8C21DD50)->v) = (int)(((float)t0 / 32768.0f) * 4.0f);
        t1 = (int)(((float)t0 / 32768.0f) * 4.0f);
    }
    return t1;
}

int kmiInitializeFog(void)
{
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    kmiWriteRegister(0xB8, 0xFF07);
    kmiWriteRegister(0xB4, 0x7F7F7F);
    kmiWriteRegister(0xB0, 0x7F7F7F);
    t3 = 0x200;
    t4 = 0xFE;
    t5 = 0xFF;
    for (;;) {
        t6 = kmiWriteRegister(t3, (unsigned short)(((unsigned char)t5 << 8) | (unsigned char)t4));
        t5 = (t5 - 1);
        t3 = (t3 + 0x4);
        t4 = (t4 - 1);
        if ((int)t5 <= (int)0x7F) {
            break;
        }
    }
    return t6;
}

int kmiTXalloc(int a4, int a5)
{
    int stk[2];
    register int t4;
    register int t9;

    if (((*(int *)0x8C32F4E0) & 4) != 0) {
        kmiFBgetfreememEx(((int)stk + 0), (((int)stk + 0) + 0x4));
        t4 = 0x0;
        if ((int)(*(int *)(((int)stk + 0))) < (int)(*(int *)(((int)stk + 4)))) {
            t4 = 0x1;
        }
        t9 = (FUN_8c222f6a(t4, a4, a5));
    } else {
        t9 = (FUN_8c222f6a(0x1, a4, a5));
    }
    return t9;
}

int kmtex_TextureSize_Twiddled(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;

    t0 = *(int *)((a4 + 0x10));
    t1 = *(int *)((a4 + 0xC));
    t2 = (t1 * t0);
    if (((*(int *)((a4 + 0x18))) & 0x1) != 0) {
        t3 = ((unsigned int)t0 >> 1);
        if ((unsigned int)((unsigned int)t1 >> 1) < (unsigned int)((unsigned int)t0 >> 1)) {
            t3 = ((unsigned int)t1 >> 1);
        }
        t4 = ((unsigned int)t0 >> 1);
        t5 = ((unsigned int)t1 >> 1);
        t6 = (t1 * t0);
        if ((unsigned int)t3 > (unsigned int)0x1) {
            t7 = t3;
            t3 = ((unsigned int)t0 >> 1);
            t8 = ((unsigned int)t1 >> 1);
            t9 = (t1 * t0);
            for (;;) {
                t0 = (t8 * t3);
                t8 = ((unsigned int)t8 >> 1);
                t3 = ((unsigned int)t3 >> 1);
                t7 = ((unsigned int)t7 >> 1);
                t9 = (t9 + t0);
                if ((unsigned int)t7 <= (unsigned int)0x1) {
                    break;
                }
            }
            t4 = t3;
            t5 = t8;
            t6 = t9;
        }
        t0 = (t6 + (t5 * t4));
        if (t5 == t4) {
            t0 = (t6 + 0x4);
        }
        t2 = t0;
    }
    t0 = (t2 << 2);
    if ((*(int *)((a4 + 0x4))) == 1) {
        t0 = (t2 << 1);
    }
    return t0;
}

int njCollisionCheckSS(int a4, int a5)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;

    u0 = (((struct o4_float *)(a4))->v);
    u1 = (((struct o4_float *)(a5))->v);
    u2 = *(float *)((a4 + 0x0));
    u3 = *(float *)((a5 + 0x0));
    u4 = (((struct o8_float *)(a5))->v);
    u5 = (((struct o8_float *)(a4))->v);
    u6 = ((u0 - u1) * (u0 - u1));
    u6 = u6 + ((u2 - u3)) * ((u2 - u3));
    u0 = u6;
    u0 = u0 + ((u5 - u4)) * ((u5 - u4));
    u1 = FUN_8c27d824(u0);
    return ((((((((struct oC_float *)(a4))->v)) + ((((struct oC_float *)(a5))->v))) > u1)) ? 1 : 0);
}

int FUN_8c2800d4(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = FUN_8c280176(a5);
    t1 = t0;
    if ((int)t0 < 0) {
    } else {
        t0 = *(int *)((a5 + 0x18));
        t2 = njCacheTextureMalloc(t0);
        if (t2 == 0) {
            *(unsigned int *)0x8C32FFA4 = 0x7;
            t1 = 0xFFFFFFF9;
        } else {
            FUN_8c27a488(t2, (*(int *)((a5 + 0x0))), t0);
            FUN_8c28dd1e(t2, t0);
            *(unsigned int *)((a5 + 0x0)) = t2;
            t1 = 0x1;
        }
    }
    return t1;
}

int ovLibOpen(int a4)
{
    int stk[4];
    register int t3;
    register int t8;
    register int t4;

    *(unsigned int *)(((int)stk + 8)) = a4;
    ovLockCs(((int)stk + 0));
    *(unsigned int *)(((int)stk + 12)) = (ovGetLibTbl((((int)stk + 0) + 0x4)));
    t3 = ovSearchLibByUuid((*(int *)(((int)stk + 8))));
    t8 = 0x0;
    if ((int)t3 >= 0) {
        t4 = *(int *)(((int)stk + 12));
        t8 = *(int *)((((t4 + 0x8) + ((t3 << 2) << 1)) + 0x0));
        *(unsigned int *)((((t4 + 0x8) + ((t3 << 2) << 1)) + 0x4)) = ((*(int *)((((t4 + 0x8) + ((t3 << 2) << 1)) + 0x4))) + 0x1);
    }
    ovUnlockCs(((int)stk + 0));
    return t8;
}

int sdDrvGetExecuteCounter(int a4)
{
    register int t1;
    register int t2;

    t1 = 0x7000203;
    if (a4 != 0) {
        *(unsigned int *)((a4 + 0x0)) = 0xFFFFFFFF;
        t2 = (((struct o0_int *)0x8C2AFD50)->v);
        if ((t2 != 0) && (t1 = (((struct o4_int *)0x8C2AFD50)->v), t1 == 1)) {
            FUN_8c2a4f34((((((struct o8C_int *)(t2))->v)) + 0x18), a4);
            t1 = 0x0;
        } else {
            *(unsigned int *)((a4 + 0x0)) = 0xFFFFFFFF;
            t1 = 0xD000001;
        }
    }
    if (t1 != 0) {
        sdSysErrTrap(0x8C29EC8C, t1);
    }
    return t1;
}

int sdMidiResetPrm(int a4)
{
    register int t13;

    t13 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t13 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C35C288)->v) = 0xE;
            (((struct o4_uchar *)0x8C35C288)->v) = (*(signed char *)((a4 + 0x0)));
            t13 = sdHostCmdSet(0x8C35C288);
            if (t13 == 0) {
                FUN_8c2a1324(a4);
            }
        }
    }
    if (t13 != 0) {
        sdSysErrTrap(0x8C2A12AC, t13);
    }
    return t13;
}

int FUN_8c026c78(float f4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x22C);
    t1 = t0;
    if (t0 == 0) {
        t0 = _jtActionGet(0x6);
        t1 = (FUN_8c026c18());
    }
    (((struct o90_uint *)(t1))->v) = (int)((((90.0f / f4) / 25.0f) * 65536.0f) / 360.0f);
    (((struct o6C_uint *)(t1))->v) = 0x2;
    return 0x6C;
}

int FUN_8c026dc8(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x22C);
    t1 = t0;
    if (t0 == 0) {
        t0 = _jtActionGet(0x6);
        t1 = (FUN_8c026c18());
    }
    if (a5 == 0) {
        (((struct o7C_uint *)(t1))->v) = a4;
        t0 = 0x7C;
    } else {
        if (a5 == 1) {
            (((struct o8C_uint *)(t1))->v) = a4;
            t0 = 0x8C;
        } else {
            t0 = a5;
            if (a5 == 2) {
                (((struct o7C_uint *)(t1))->v) = a4;
                (((struct o8C_uint *)(t1))->v) = a4;
                t0 = 0x8C;
            }
        }
    }
    return t0;
}

int FUN_8c026cec(float f4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x22C);
    t1 = t0;
    if (t0 == 0) {
        t0 = _jtActionGet(0x6);
        t1 = (FUN_8c026c18());
    }
    (((struct o90_uint *)(t1))->v) = (int)((((90.0f / f4) / 25.0f) * 65536.0f) / 360.0f);
    (((struct o6C_uint *)(t1))->v) = 0x4;
    return 0x6C;
}

int FUN_8c01da10(int a4, int a5)
{
    register int t2;
    register int t4;

    if (a5 != 0) {
        t4 = (FUN_8c0b3ccc(a4, 0x8C01DD1C, 0x8C01E140, 0x8C01DB98, 0x8C01DCC8, 0x27C, a5));
    } else {
        t2 = (_jtActionGetFreeID(0x6E, 0x72));
        t4 = (_jtActionSetInit(a4, 0x8C01DD1C, 0x0, 0x8C01DB98, 0x0, 0x27C, t2, a5, 0x0));
    }
    return t4;
}

int FUN_8c038348(int a4)
{
    register int t0;
    register int t2;
    register int t3;
    register int t1;
    register int t5;
    register int t6;

    t0 = FUN_8c042340();
    (((struct oA4_uint *)(a4))->v) = 0x0;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        if (((*(int *)((t0 + t2))) == 0xFFFFFFFF) || (t5 = *(int *)((t0 + t2)), t1 = t5, t6 = (((struct oBC_int *)(a4))->v), (int)t1 > (int)t6)) {
            break;
        }
        t1 = ((((struct oA4_int *)(a4))->v));
        t2 = (t2 + 0x4);
        t3 = (t3 + 0x1);
        t1 = (t1 + 0x1);
        (((struct oA4_uint *)(a4))->v) = t1;
    }
    if ((int)((((struct oA4_int *)(a4))->v)) > (int)0x5) {
        (((struct oA4_uint *)(a4))->v) = 0x5;
    }
    return 0xA4;
}

int FUN_8c0301fc(int a4)
{
    register int t0;
    register int t1;
    register int t15;

    t0 = *(int *)((a4 + 0x4));
    t1 = *(int *)((a4 + 0x8));
    t15 = 0x9;
    if ((unsigned int)0x9 > (unsigned int)t0) {
        t15 = (FUN_8c06b218((*(int *)(((t0 << 2) + 0x8C1089C4))), (*(int *)(((t0 << 2) + 0x8C1089E8))), (*(int *)(((t1 << 2) + 0x8C108AC0))), (*(int *)(((t0 << 2) + 0x8C108A54))), ((*(int *)(((t0 << 2) + 0x8C108A0C)))), ((*(int *)(((t0 << 2) + 0x8C108A30)))), ((*(int *)(((t0 << 2) + 0x8C108A9C)))), ((*(int *)(((t0 << 2) + 0x8C108A78)))), 0x1B05, 0x0, a4, 102.0f));
    }
    return t15;
}

int FUN_8c04949c(int a4, int a5, int a6, float f4)
{
    register int t0;
    register int t1;

    njControl3D(0x0);
    t0 = FUN_8c0ca810(0x8C180E28, 13.0f, 500.0f);
    t1 = t0;
    if (t0 != 0) {
        t1 = (FUN_8c0b93c4(a4, a6, 0x0, f4));
    }
    t0 = t1;
    if (a5 != 0) {
        t0 = (FUN_8c0b93c4(a5, a6, 0x5, f4));
    }
    return t0;
}

int FUN_8c04f9f4(int a4, int a5)
{
    register int t0;
    register int t8;
    register int t1;

    t0 = (((struct o88_int *)(a4))->v);
    t8 = 0x88;
    if (t0 != 0) {
        t1 = FUN_8c0ebd28(a5);
        *(unsigned int *)0x8C2C6F2C = t1;
        *(unsigned int *)((t1 + 0xC)) = t0;
        FUN_8c04fae8((*(int *)0x8C2C6F2C), ((((struct o84_int *)(a4))->v)));
        t8 = (_jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016740, 0x8C016794, 0x148, 0x7, ((*(int *)0x8C2C6F2C)), 0x38));
    }
    return t8;
}

int FUN_8c05a164(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;

    t0 = _jtActionGet(0x8A3);
    t1 = t0;
    if ((t0 != 0) && (a5 != 0)) {
        t0 = *(int *)((a5 + 0x0));
        if (t0 != 2) {
            t2 = t0;
            if (t0 != 3) {
            } else {
                t1 = *(int *)(((a5 + 0x4) + 0x18));
                t4 = t0;
                if (t1 != 0) {
                    FUN_8c0b408c(t1);
                    *(unsigned int *)(((a5 + 0x4) + 0x18)) = 0x0;
                    *(unsigned int *)(((a5 + 0x4) + 0x8)) = 0x0;
                    t4 = 0x0;
                }
                t2 = t4;
            }
            t1 = t2;
        } else {
            t2 = *(int *)(((a5 + 0x4) + 0x4));
            t4 = t0;
            if (t2 != 0) {
                FUN_8c0b408c(t2);
                *(unsigned int *)(((a5 + 0x4) + 0x4)) = 0x0;
                t4 = 0x0;
            }
            t1 = t4;
        }
    }
    return t1;
}

int FUN_8c05c090(int a4, int a5)
{
    int stk[4];
    register int t1;
    register int t3;
    register int t13;

    t1 = (((struct o4_int *)0x8C184E48)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C184E48)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C184E48)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C184E48)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t3;
    if ((a5 != 0) && (a5 != 1)) {
        t13 = a5;
        if ((a5 != 2) && (a5 != 3)) {
        } else {
            t13 = (FUN_8c0db188(a4, (*(int *)(((a5 << 2) + ((int)stk + 0))))));
        }
    } else {
        t13 = (FUN_8c04db68(a4, (*(int *)(((a5 << 2) + ((int)stk + 0))))));
    }
    return t13;
}

int FUN_8c075750(int a4, float f4)
{
    register int t0;
    register float u0;
    register float u1;
    register float u2;

    t0 = (((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v);
    u0 = (((struct o18_float *)(t0))->v);
    u1 = u0;
    u2 = f4;
    if ((((((struct oA8_int *)(a4))->v)) & 0x10) != 0) {
        u1 = (u0 * 4.0f);
        u2 = (((((struct oC_float *)(t0))->v)) * 2.0f);
    }
    u0 = (((struct o84_float *)(a4))->v);
    if (u2 > u0) {
        (((struct o84_float *)(a4))->v) = (u0 + u1);
        if (((((struct o84_float *)(a4))->v)) > u2) {
            (((struct o84_float *)(a4))->v) = u2;
            return 0x84;
        }
        return 0x84;
    }
    if (u0 > u2) {
        (((struct o84_float *)(a4))->v) = (u0 - ((((struct o1C_float *)(t0))->v)));
    }
    return 0x84;
}

int FUN_8c07a4d0(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = (FUN_8c06dbb0());
    t1 = _jtActionSet(a4, 0x8C07A6B8, 0x8C07A788, 0x8C07A548, 0x8C07A67C, 0xD8, t0, 0x0);
    t0 = *(int *)((a5 + 0x4));
    (((struct o80_uint *)(t1))->v) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((t1 + 0x80) + 0x4)) = t0;
    *(unsigned int *)(((t1 + 0x80) + 0x8)) = (*(int *)((a5 + 0x8)));
    (((struct oA4_uint *)(t1))->v) = a6;
    return 0xA4;
}

int FUN_8c08af24(int a4)
{
    (((struct oE4_uint *)(a4))->v) = 0x0;
    (((struct o9C_uint *)(a4))->v) = 0x6;
    if (((((struct oF4_int *)(a4))->v)) == 0) {
        (((struct oF4_uint *)(a4))->v) = (FUN_8c0964cc(a4, (a4 + 0x6C), (short)(*(short *)((((((struct oA0_int *)(a4))->v)) + 0x2)))));
    }
    (((struct o90_float *)(a4))->v) = 2.22222233f;
    return (FUN_8c105520((a4 + 0x84), (a4 + 0xC0)));
}

int FUN_8c0b0954(int a4, int a5)
{
    register int t0;
    register int t3;

    t0 = _jtActionGet(0x9FC);
    t3 = t0;
    if (t0 == 0) {
        t3 = (FUN_8c0b0764(0x0));
    }
    (((struct o6C_uint *)(t3))->v) = 0x3;
    (((struct o78_uint *)(t3))->v) = a4;
    (((struct o74_uint *)(t3))->v) = 0x1;
    (((struct o70_uint *)(t3))->v) = 0x0;
    (((struct o84_uint *)(t3))->v) = 0x0;
    (((struct o80_uint *)(t3))->v) = a5;
    (((struct o88_uint *)(t3))->v) = (*(int *)(((a4 << 2) + 0x8C1CBE20)));
    return 0x88;
}

int FUN_8c0b7a94(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if (a4 != 0) {
        t0 = *(int *)0x8C2F8498;
        t1 = t0;
        if (t0 != 0) {
            t0 = 0x0;
            t2 = 0x0;
            for (;;) {
                t3 = *(int *)((a4 + 0x4));
                if ((unsigned int)t3 <= (unsigned int)t2) {
                    break;
                }
                t4 = *(int *)((a4 + 0x0));
                t5 = *(int *)(((t4 + 0xC) + t0));
                jtCalcPoint((t4 + t0), ((((t5 << 1) + t5) << 2) + (*(int *)0x8C2F8498)));
                t0 = (t0 + 0x10);
                t2 = (t2 + 0x1);
            }
            t1 = t3;
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0b83bc(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a5 + 0x8));
    (((struct o0_uint *)0x8C2F8448)->v) = t0;
    (((struct o8_uint *)0x8C2F8448)->v) = (*(int *)((a5 + 0x4)));
    t1 = *(int *)(((t0 << 2) + 0x8C2E65FC));
    t0 = t1;
    if (t1 == 0) {
        t1 = *(int *)((a5 + 0x0));
        (((struct o10_uint *)0x8C2F8448)->v) = t1;
        (((struct o14_uint *)0x8C2F8448)->v) = t1;
        (((struct o20_uint *)0x8C2F8448)->v) = t1;
        (((struct o18_uint *)0x8C2F8448)->v) = (t1 + 0x28);
        (((struct o1C_uint *)0x8C2F8448)->v) = (t1 + 0xC);
        (((struct o24_uint *)0x8C2F8448)->v) = (t1 + 0x18);
        (((struct oE_ushort *)0x8C2F8448)->v) = ((((struct o26_short *)(t1))->v));
        t0 = (FUN_8c0b4944(a4));
    }
    return t0;
}

int FUN_8c0c4ee4(int a4, int a5)
{
    int stk[3];
    register float t6;
    register float u7;

    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((*(float *)((a5 + 0x0))) - (*(float *)((a4 + 0x0))));
    (((struct o4_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(a5))->v)) - ((((struct o4_float *)(a4))->v)));
    (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(a5))->v)) - ((((struct o8_float *)(a4))->v)));
    t6 = FUN_8c27c4e0(((int)stk + 0));
    u7 = (((struct oC_float *)(a4))->v);
    return ((((u7 * u7) > t6)) ? 1 : 0);
}

int FUN_8c0c1688(void)
{
    register int t0;
    register int t1;
    register float u0;

    u0 = *(float *)0x8C110338;
    t0 = syMalloc(0x834);
    *(unsigned int *)0x8C2F84C4 = t0;
    t1 = FUN_8c27ac82(0xF0000000, t0);
    if ((int)t1 < 0) {
        t0 = *(int *)0x8C2F84C4;
        *(unsigned int *)0x8C2EB984 = 0x1;
        t1 = (syFree(t0));
    } else {
        FUN_8c27a488(0x8C110334, (*(int *)0x8C2F84C4), 0x3F0);
        *(float *)0x8C110338 = u0;
        t1 = 0x8C110338;
    }
    return t1;
}

int FUN_8c0ccb70(int a4, int a5, int a6)
{
    register int t0;
    register int t14;
    register int t1;
    register int t3;

    t0 = *(int *)(((a4 << 2) + 0x8C2FCA48));
    t14 = 0x8C2FCA48;
    if (t0 != 0) {
        t1 = FUN_8c096518(t0, (t0 + 0x78), a5);
        t14 = t1;
        if (t1 != 0) {
            t3 = (((struct oBC_int *)(t0))->v);
            if (t3 != 0) {
                FUN_8c0b408c(t3);
            }
            (((struct oBC_uint *)(t0))->v) = t1;
            if ((int)a6 <= 0) {
                (((struct oC0_uint *)(t0))->v) = 0x7FFFFFFF;
            } else {
                (((struct oC0_uint *)(t0))->v) = a6;
            }
            t14 = 0xC0;
        }
    }
    return t14;
}

int FUN_8c0cc9e8(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = FUN_8c04fba8();
    t1 = _jtActionGet(t0);
    t0 = (FUN_8c04fb90());
    *(unsigned int *)(((a5 << 2) + 0x8C2FCA48)) = (_jtActionSetInit(t1, 0x8C0CCF20, 0x8C0CD218, 0x8C0CCCDC, 0x8C0CCF0C, 0x124, t0, a4, 0x20));
    return 0x8C2FCA48;
}

int FUN_8c0d70f4(int a4)
{
    int stk[2];

    (((struct o50_uint *)(a4))->v) = 0x0;
    *(unsigned short *)(((int)stk + 2)) = 0x0;
    (((struct o44_ushort *)(a4))->v) = (*(short *)(((int)stk + 2)));
    *(unsigned short *)(((int)stk + 0)) = (*(short *)(((int)stk + 2)));
    (((struct o42_ushort *)(a4))->v) = (*(short *)(((int)stk + 0)));
    (((struct o40_ushort *)(a4))->v) = (*(short *)(((int)stk + 0)));
    *(unsigned int *)((a4 + 0x38)) = 0x20;
    *(unsigned int *)((a4 + 0x3C)) = 0x0;
    *(unsigned int *)(((int)stk + 4)) = (FUN_8c0d7578(a4));
    return (*(int *)(((int)stk + 4)));
}

int mwSbSetPan(int a4, int a5, int a6)
{
    register int t3;
    register int t5;

    t3 = sdPstmSetPanMw((*(int *)((a4 + 0x30))), a5, ((int)((int)(((((a6 << 2) << 2) << 2) << 1) - a6) / (int)0xF)), 0x0);
    t5 = t3;
    if (t3 != 0) {
        t5 = (mwRnaErrCallFunc(t3, 0x0, 0x0, 0x0, 0x8C2A5E1C));
    }
    *(unsigned int *)((((a5 << 2) + (a4 + 0x4C)) + 0x0)) = a6;
    return t5;
}

int kmSetFogTableColor(Stk4 s)
{
    kmiWriteRegister(0xB0, s.w[0]);
    return 0x0;
}

int FUN_8c2780c4(int a4)
{
    register int t0;
    register int t1;
    int t2;
    register int t3;
    register int t10;
    register int t7;

    t0 = (((struct o0_int *)0x8C330B28)->v);
    t1 = (((struct o8_int *)0x8C330B28)->v);
    t2 = *(int *)0x8C32FDE0;
    t3 = (((struct o4_int *)0x8C330B28)->v);
    t10 = (((t0 & 0xFDFFFF00) | (0x20000FF & a4)) | 0x80);
    if ((0x400 & t2) == 0) {
        t10 = (((t0 & 0xFDFFFF00) | (0x20000FF & a4)) & 0xFFFFFF7F);
        if (((t2 & 0x1000) != 0) && ((0x2100000 & a4) == 0)) {
            t10 = (((t0 & 0xFDFFFF00) | (0x20000FF & a4)) | 0x80);
        }
        t7 = 0x1000;
    }
    (((struct o0_uint *)0x8C330B28)->v) = t10;
    (((struct o4_uint *)0x8C330B28)->v) = t3;
    (((struct o8_uint *)0x8C330B28)->v) = ((t1 & 0xFFE7FFFF) | (0x180000 & a4));
    *(unsigned int *)(((*(int *)0x8C3304C8) + 0x0)) = a4;
    return t7;
}

int search_fat_free(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x30));
    if ((int)(t0 - 1) >= (int)a5) {
        t1 = (t0 - 1);
        for (;;) {
            t0 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x24))), (t1 << 1), a6, a7);
            if ((unsigned short)t0 == 0xFFFC) {
                break;
            }
            t1 = (t1 - 1);
            if ((int)t1 < (int)a5) {
                return 0xFFFFFFFF;
            }
        }
        t0 = t1;
    } else {
        t0 = 0xFFFFFFFF;
    }
    return t0;
}

int search_fat_backward(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t0;
    register int t5;
    register int t7;

    *(unsigned short *)(((int)stk + 0)) = a5;
    if ((int)a7 >= (int)a6) {
        t0 = a7;
        for (;;) {
            t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x24))), (t0 << 1), a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            if ((unsigned short)t5 == (unsigned short)(*(short *)(((int)stk + 0)))) {
                break;
            }
            t0 = (t0 - 1);
            if ((int)t0 < (int)a6) {
                return 0xFFFFFFFF;
            }
        }
        t7 = t0;
    } else {
        t7 = 0xFFFFFFFF;
    }
    return t7;
}

int search_fat(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t1;
    register int t2;
    register int t7;
    register int t9;

    *(unsigned short *)(((int)stk + 0)) = a5;
    t1 = *(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x30));
    if ((int)(t1 - 1) >= 0) {
        t2 = (t1 - 1);
        for (;;) {
            t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x24))), (t2 << 1), a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            if ((unsigned short)t7 == (unsigned short)(*(short *)(((int)stk + 0)))) {
                break;
            }
            t2 = (t2 - 1);
            if ((int)t2 < 0) {
                return 0xFFFFFFFF;
            }
        }
        t9 = t2;
    } else {
        t9 = 0xFFFFFFFF;
    }
    return t9;
}

int ADXB_EntryData(int a4, int a5, int a6)
{
    register int t3;
    register int t4;
    register int t11;

    if (((((struct oA8_short *)(a4))->v)) == 0) {
        (((struct o50_uint *)(a4))->v) = a5;
        t11 = ((int)((int)a6 / (int)(*(signed char *)((a4 + 0xF)))));
    } else {
        (((struct o50_uint *)(a4))->v) = a5;
        t3 = *(signed char *)((a4 + 0xD));
        t4 = t3;
        if ((int)t3 < 0) {
            t4 = (t3 + 0x7);
        }
        t11 = ((int)((int)a6 / (int)((((t4 >> 1) >> 1) >> 1) * (*(signed char *)((a4 + 0xE))))));
    }
    (((struct o54_uint *)(a4))->v) = t11;
    (((struct o84_uint *)(a4))->v) = 0x0;
    (((struct oA0_uint *)(a4))->v) = 0x0;
    (((struct oA4_uint *)(a4))->v) = 0x0;
    return 0xA4;
}

int FUN_8c028cd8(int a4, int a5, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t5;
    int t4;

    t0 = 0x0;
    t1 = a4;
    t2 = a5;
    for (;;) {
        t3 = *(int *)((t1 + 0x0));
        if ((t3 != 0) && (t4 = *(int *)((t2 + 0x0)), t4 != 0)) {
            t5 = *(int *)((t4 + 0x0));
            t0 = (*(short *)((t5 + 0x2)));
            t0 = (unsigned short)t0;
            if ((float)t0 > f4) {
                t0 = 0x8C0B93C4;
                t0 = (FUN_8c0b93c4((*(int *)((t3 + 0x0))), t5, 0x1, f4));
                t0 = 0x0;
            } else {
                t0 = 0x8C236C9A;
                t0 = (FUN_8c236c9a((*(int *)((t3 + 0x0)))));
                t0 = 0x1;
            }
            t1 = (t1 + 0x4);
            t2 = (t2 + 0x4);
            continue;
        }
        break;
    }
    return t0;
}

int FUN_8c0362d4(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x5A);
    if (t0 != 0) {
        t0 = _jtActionGet(0x5A);
        FUN_8c0b408c(t0);
    }
    t0 = _jtActionGet(0x58);
    t1 = 0x0;
    if (t0 != 0) {
    } else {
        t1 = (_jtActionSet(a4, 0x8C036458, 0x8C036DE8, 0x8C036344, 0x8C037174, 0xC0, 0x58, 0x0));
    }
    return t1;
}

int FUN_8c03e444(int a4, int a5)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;

    t2 = _jtActionGet(0x8A2);
    t3 = 0x0;
    if ((t2 != 0) && ((t0 = *(int *)(((t2 + 0x6C) + (a4 << 2))), t0 != 0) && (t1 = *(int *)((t0 + 0x1C)), t1 != 0))) {
        t0 = t1;
        t1 = 0x0;
        for (;;) {
            if (((((struct oB4_int *)(t0))->v)) != 0) {
                if (a5 == t1) {
                    break;
                }
                t1 = (t1 + 0x1);
                t0 = (*(int *)((t0 + 0x24)));
                if (t0 == 0) {
                    return 0x0;
                }
                continue;
            }
            t0 = (*(int *)((t0 + 0x24)));
            if (t0 == 0) {
                return 0x0;
            }
        }
        t3 = t0;
    }
    return t3;
}

int FUN_8c041308(int a4, int a5)
{
    int stk[12];
    register int t5;
    register int t3;

    t3 = _jtActionGetFreeID((((((struct o35C_int *)(a4))->v)) + 0x1), ((((struct o360_int *)(a4))->v)));
    t5 = t3;
    if ((int)t3 > 0) {
        *(unsigned int *)(((int)stk + 32)) = a5;
        *(unsigned int *)(((int)stk + 36)) = 0x0;
        *(unsigned int *)(((int)stk + 40)) = a5;
        *(int *)((int)stk + 16) = 0x0;
        *(int *)((int)stk + 12) = (((int)stk + 16) + 0x4);
        *(int *)((int)stk + 8) = t3;
        *(int *)((int)stk + 4) = 0xA0;
        *(int *)((int)stk + 0) = 0x8C042268;
        t5 = (_jtActionSetInit(a4, 0x8C042124, 0x8C04219C, 0x8C042058, 0x8C042268, 0xA0, t3, (((int)stk + 16) + 0x4), 0x0));
    }
    return t5;
}

int FUN_8c043510(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register int t4;

    t0 = _jtActionGet(0x1A);
    t1 = _jtActionGetFreeID(0x127, 0x1B9);
    t4 = t1;
    if (((int)t1 >= 0) && (t0 != 0)) {
        t4 = (_jtActionSetInit(t0, 0x8C043DF0, 0x8C043EAC, 0x8C043DA0, 0x0, 0x80, (t1), (a6 | (a5 << 16)), 0x0));
    }
    return t4;
}

int FUN_8c043584(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register int t4;

    t0 = _jtActionGet(0x1A);
    t1 = _jtActionGetFreeID(0x127, 0x1B9);
    t4 = t1;
    if (((int)t1 >= 0) && (t0 != 0)) {
        t4 = (_jtActionSetInit(t0, 0x8C044030, 0x8C0441AC, 0x8C043FA4, 0x0, 0x98, (t1), (a6 | (a5 << 16)), 0x0));
    }
    return t4;
}

int FUN_8c049280(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t1 = _jtActionGet(0x8A7);
    t2 = t1;
    if (t1 != 0) {
        t1 = *(int *)(((a5 << 2) + 0x8C1BC008));
        if (t1 != 0) {
            t3 = 0x8C1BC008;
            t4 = t1;
            for (;;) {
                t1 = *(int *)((t4 + 0x0));
                if (t1 == 0) {
                    break;
                }
                t3 = (*(int *)((t1 + 0x0)));
                if ((t3 != 0) && ((t3 != 6) && ((t3 != 47) && (t2 = *(int *)((t1 + 0x30)), t2 != 0)))) {
                    t3 = 0x8C0B408C;
                    t3 = (FUN_8c0b408c(t2));
                    t3 = 0x0;
                    *(unsigned int *)((t1 + 0x30)) = t3;
                }
                t4 = (t4 + 0x4);
            }
            t2 = t3;
        } else {
            t2 = 0x8C1BC008;
        }
    }
    return t2;
}

int FUN_8c04fbf0(int a4)
{
    if (a4 == 0) {
        return 0x0;
    }
    *(float *)((a4 + 0x0)) = 0.0f;
    (((struct o4_float *)(a4))->v) = 0.0f;
    (((struct o8_float *)(a4))->v) = 0.0f;
    (((struct oC_float *)(a4))->v) = 0.0f;
    (((struct o10_float *)(a4))->v) = 0.0f;
    (((struct o14_float *)(a4))->v) = 0.0f;
    (((struct o18_float *)(a4))->v) = 0.0f;
    (((struct o1C_float *)(a4))->v) = 0.0f;
    (((struct o20_float *)(a4))->v) = 0.0f;
    (((struct o24_float *)(a4))->v) = 0.0f;
    (((struct o28_float *)(a4))->v) = 0.0f;
    (((struct o2C_float *)(a4))->v) = 0.0f;
    return 0x1;
}

int FUN_8c0572fc(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o1E8_int *)(a4))->v);
    t1 = t0;
    if (t0 != 0) {
        if (0.0f > ((((struct oDC_float *)(a4))->v))) {
            t0 = (((struct o74_int *)(((((struct o88_int *)(a4))->v))))->v);
            t2 = (-t0);
            if ((int)(-t0) > (int)((((struct o174_int *)(a4))->v))) {
                t2 = (FUN_8c057288(a4));
            }
            t0 = t2;
        } else {
            t2 = (((struct o74_int *)(((((struct o88_int *)(a4))->v))))->v);
            t0 = t2;
            if ((int)((((struct o174_int *)(a4))->v)) > (int)t2) {
                t0 = (FUN_8c057288(a4));
            }
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c071178(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        if (a4 == (unsigned char)(unsigned char)(*(signed char *)(((*(int *)((t0 + 0x8C1B6478))) + 0x0)))) {
            break;
        }
        t1 = (t1 + 0x1);
        t0 = (t0 + 0x4);
        if ((unsigned int)0x4 <= (unsigned int)t1) {
            t0 = 0x3;
            if ((unsigned int)t0 > (unsigned int)t1) {
                t2 = (t1 << 2);
                for (;;) {
                    t1 = (t1 + 0x1);
                    *(unsigned int *)((t2 + 0x8C1B6478)) = (*(int *)((0x8C1B647C + t2)));
                    t2 = (t2 + 0x4);
                    if ((unsigned int)t0 <= (unsigned int)t1) {
                        break;
                    }
                }
            }
            t1 = (t1 << 2);
            *(unsigned int *)((t1 + 0x8C1B6478)) = a7;
            return 0x8C1B6478;
        }
    }
    t0 = *(int *)(((t1 << 2) + 0x8C1B6478));
    if ((unsigned int)0x3 > (unsigned int)t1) {
        t2 = t1;
        t3 = (t1 << 2);
        for (;;) {
            t2 = (t2 + 0x1);
            *(unsigned int *)((t3 + 0x8C1B6478)) = (*(int *)((0x8C1B647C + t3)));
            t3 = (t3 + 0x4);
            if ((unsigned int)0x3 <= (unsigned int)t2) {
                break;
            }
        }
        t3 = t2;
    } else {
        t3 = t1;
    }
    *(unsigned int *)(((t3 << 2) + 0x8C1B6478)) = t0;
    return 0x8C1B6478;
}

int FUN_8c080e6c(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t11;
    float u3;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct o6C_int *)(t0))->v);
    t2 = (((struct oD0_int *)(t1))->v);
    t11 = 0x84;
    if (((t2 & 0x80000) != 0) && (u3 = (((struct o84_float *)(t1))->v), u3 == 0.0f)) {
    } else {
        if ((t2 & 0x200) != 0) {
            (((struct oA0_uint *)(t0))->v) = 0xD;
        }
        t11 = (((int (*)(int, int, int, int))((*(int *)(((((((struct oA0_int *)(((((struct o6C_int *)(a4))->v))))->v)) << 2) + 0x8C1BA2A4)))))(a4, (t2 & 0x200), t0, a7));
    }
    return t11;
}

float FUN_8c085aa4(int a4, int a5, float f4)
{
    register int t0;
    register int t1;
    register float u0;

    u0 = njDistanceP2P((float)((*(int *)((a4 + 0x0))) - a5));
    t0 = a5;
    if (u0 > 32768.0f) {
        t1 = (a5 + 0x10000);
        if ((int)a5 >= 0) {
            t1 = (a5 - 0x10000);
        }
        t0 = t1;
    }
    t1 = *(int *)((a4 + 0x0));
    *(unsigned int *)((a4 + 0x0)) = (int)((((float)(t0 - t1) * f4)) + (float)t1);
    return (float)t1;
}

float FUN_8c08e648(int a4, int a5, int a6)
{
    int stk[4];
    register int t1;
    register float u7;

    t1 = 0x0;
    if (((int)(unsigned short)(*(short *)((a4 + 0xA))) >> 6) != 0) {
        t1 = 0x1;
    }
    FUN_8c237b34(a4, (float)a5);
    FUN_8c238274(((int)stk + 0), t1);
    *(float *)((a6 + 0x0)) = (*(float *)(((int)stk + 0)));
    (((struct o4_float *)(a6))->v) = ((((struct o4_float *)(((int)stk + 0)))->v));
    u7 = (((struct o8_float *)(((int)stk + 0)))->v);
    (((struct o8_float *)(a6))->v) = u7;
    return u7;
}

int FUN_8c098c18(int a4)
{
    register int t0;
    register int t1;
    register float u0;

    t0 = (((struct o6C_int *)(a4))->v);
    u0 = FUN_8c274194((t0 + 0x6C), (((((struct oF4_int *)(t0))->v)) + 0xB8));
    if (!(u0 > ((((struct o34_float *)(((((struct o7C_int *)(a4))->v))))->v)))) {
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x2000000);
        t0 = 0x1;
    } else {
        t1 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) & 0xFDFFFFFF);
        t0 = 0x0;
    }
    return t0;
}

int FUN_8c09acfc(int a4)
{
    register int t0;

    t0 = (((struct o198_int *)(a4))->v);
    (((struct o7C_uint *)(a4))->v) = (asmEnemyLibAngleSupple(((((struct o7C_int *)(a4))->v)), ((((struct o7C_int *)(((((struct o6C_int *)(t0))->v))))->v)), (*(int *)((((((struct o7C_int *)(t0))->v)) + 0x18)))));
    (((struct oF4_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
    t0 = EnemyLibSubAngle(((((struct o7C_int *)(a4))->v)), ((((struct o7C_int *)(((((struct o6C_int *)(((((struct o198_int *)(a4))->v))))->v))))->v)));
    return (((t0 == 0)) ? 1 : 0);
}

int FUN_8c0b9644(int a4, int a5, int a6)
{
    int stk[3];
    register int t3;
    register int t4;
    register int t10;
    register int t16;

    if (((*(int *)(((*(int *)((a6 + 0x0))) + 0x0))) & 0x1) != 0) {
        t3 = *(int *)((a6 + 0x4));
        t4 = *(int *)((a6 + 0x8));
        FUN_8c1053f0(((int)stk + 0), (a5 + (((t3 << 1) + t3) << 2)), ((((t4 << 1) + t4) << 2) + a5), ((((struct oC_float *)(a6))->v)));
        t16 = (njTranslateEx(((int)stk + 0)));
    } else {
        t10 = *(int *)((a4 + 0x0));
        t16 = (t10 & 0x1);
        if ((t10 & 0x1) == 0) {
            t16 = (njTranslateEx((a4 + 0x8)));
        }
    }
    return t16;
}

int FUN_8c0b96f8(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[3];
    register int t3;
    register int t4;
    register int t10;
    register int t16;

    if (((*(int *)(((*(int *)((a6 + 0x0))) + 0x0))) & 0x4) != 0) {
        t3 = *(int *)((a6 + 0x4));
        t4 = *(int *)((a6 + 0x8));
        FUN_8c1053f0(((int)stk + 0), (a5 + (((t3 << 1) + t3) << 2)), ((((t4 << 1) + t4) << 2) + a5), ((((struct oC_float *)(a6))->v)));
        t16 = (((int (*)(int))(FUN_8c27c48c))(((int)stk + 0)));
    } else {
        t10 = *(int *)((a4 + 0x0));
        t16 = (t10 & 0x4);
        if ((t10 & 0x4) == 0) {
            t16 = (((int (*)(int, float, float, float, float, float, float, float, float))(FUN_8c27c48c))((a4 + 0x20), f4, f5, f6, f7, f8, f9, f10, f11));
        }
    }
    return t16;
}

int load_net_info(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t6;

    t0 = 0xC0;
    for (;;) {
        t1 = fmMngRead(t0, (((t0 - 192) * 0x3C) + a4));
        if (t1 == 0) {
            t2 = wait_done(t1);
            if (t2 != 1) {
                t6 = t2; break;
            }
            t0 = (t0 + 0x1);
            if ((int)t0 > (int)0xCB) {
                return 0x0;
            }
            continue;
        }
        t6 = t1; break;
    }
    return t6;
}
