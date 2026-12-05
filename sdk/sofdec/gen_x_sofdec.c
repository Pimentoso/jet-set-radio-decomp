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
int game_rand(void);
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


