/* Straight-line functions with calls and guards (batch gen_mk): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o104_int { char p[0x104]; int v; };
struct o104_uint { char p[0x104]; unsigned int v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o114_float { char p[0x114]; float v; };
struct o118_int { char p[0x118]; int v; };
struct o11C_int { char p[0x11C]; int v; };
struct o120_float { char p[0x120]; float v; };
struct o124_float { char p[0x124]; float v; };
struct o124_int { char p[0x124]; int v; };
struct o128_float { char p[0x128]; float v; };
struct o134_float { char p[0x134]; float v; };
struct o138_float { char p[0x138]; float v; };
struct o138_int { char p[0x138]; int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_int { char p[0x144]; int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o150_float { char p[0x150]; float v; };
struct o15C_float { char p[0x15C]; float v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o170_int { char p[0x170]; int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o198_uint { char p[0x198]; unsigned int v; };
struct o19C_uint { char p[0x19C]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1F4_uint { char p[0x1F4]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o224_int { char p[0x224]; int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o230_float { char p[0x230]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o264_int { char p[0x264]; int v; };
struct o270_uint { char p[0x270]; unsigned int v; };
struct o274_int { char p[0x274]; int v; };
struct o274_uint { char p[0x274]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o28C_int { char p[0x28C]; int v; };
struct o290_int { char p[0x290]; int v; };
struct o298_int { char p[0x298]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_ushort { char p[0x58]; unsigned short v; };
struct o5A_ushort { char p[0x5A]; unsigned short v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6C_ushort { char p[0x6C]; unsigned short v; };
struct o6E_ushort { char p[0x6E]; unsigned short v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_float { char p[0xCC]; float v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_ushort { char p[0xDC]; unsigned short v; };
struct oE2_ushort { char p[0xE2]; unsigned short v; };
struct oE4_float { char p[0xE4]; float v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_float { char p[0xFC]; float v; };
struct oFC_int { char p[0xFC]; int v; };
int FUN_8c02d310(int, int);
int FUN_8c052acc(int, int);
int FUN_8c05b4f4(int);
int FUN_8c05d118(int);
int FUN_8c05d350(int);
int FUN_8c06dbb0(void);
float FUN_8c06ddbc(int, float);
int FUN_8c06e60c(int, int, int, int);
int FUN_8c06fe18(int);
int FUN_8c078b70(int);
int FUN_8c07e8e4(int, int, int);
int FUN_8c087978(int);
int FUN_8c0880f4(int);
int FUN_8c08c8e8(int);
int FUN_8c08cb04(int);
int FUN_8c0963fc(int, int, int, int, int);
int FUN_8c09643c(int, int, int);
int FUN_8c0a3ce0(int, int, float, float, float, float, float, float, float, float);
int FUN_8c0aa280(int);
int FUN_8c0acd50(int);
int FUN_8c0b06f8(int);
int FUN_8c0b2ed0(int);
int FUN_8c0b408c(int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be738(int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c5748(int, int);
int FUN_8c0d8eb4(int, int, float);
int FUN_8c0e6e64(int);
int FUN_8c0fc328(int);
int FUN_8c1045cc(int);
float FUN_8c104fac(float);
int FUN_8c105520(int, int);
int FUN_8c21dec0(void);
int FUN_8c21ded8(int, int);
int FUN_8c22f0aa(int);
int FUN_8c261dac(int, int, int, int, float, float);
float FUN_8c274194(int, int);
int FUN_8c275220(int, int, int, float, float, float, float);
int FUN_8c27527c(int, int, int);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27b774(int);
int FUN_8c28455c(int, int);
int FUN_8c299c96(int, int, int, int, int);
int FUN_8c29aa4a(int);
extern int FUN_8c29e4d4();
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int adxf_SetCmdHstry(int, int, int, int, int);
int gdFsCreateHnG(int, int, int, int);
int gdFsSearchName(int, int, int);
int gdFsSetGlobalErrG(int);
int jtCalcPoint(int, int);
int kdDevGetFD(int, int);
int kdExecGun(void);
int kdRecvFrame(void);
int kmiBGPlaneSetPCW(int, int, int);
int njCalcVector(int, int, int);
int njSubVector(int, int);
int njTranslateEx(int);
int njUnitMatrix(int);
int njUnitVector(int);
int game_rand(void);
int FUN_8c269e18(int a4, int a5, int a6, int a7, float f4, float f5);
int FUN_8c08bc8c(int a4, int a5, int a6, int a7);
int FUN_8c0a6a24(int a4, int a5);
int FUN_8c099a2c(int a4, int a5);
int FUN_8c0ac3f0(int a4);
int FUN_8c0ac0d4(int a4);
int FUN_8c22f220(int a4);
float FUN_8c0f9bd8(int a4);
float FUN_8c08bf68(int a4, int a5, int a6, int a7);
int FUN_8c0fb0f4(int a4);
float FUN_8c071700(int a4);
void FUN_8c21e1c0(int a4, int a5, int a6, int a7);
int FUN_8c0e0b08(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
float FUN_8c0dffb8(int a4);
int FUN_8c0aa084(int a4);
int FUN_8c284eea(int a4, int a5);
int FUN_8c28f3aa(int a4);
int FUN_8c0841bc(int a4, int a5, int a6);
int FUN_8c086ee4(int a4);
int FUN_8c29ab98(int a4, int a5, int a6);
int FUN_8c07e1f4(int a4);
int FUN_8c277852(int a4, int a5);
int FUN_8c275898(int a4, int a5, float f4, float f5);
int FUN_8c01d62c(int a4);
float FUN_8c0dfc50(int a4);
int FUN_8c29df6e(int a4, int a5, int a6, int a7);
int gdFsOpenG(int a4, int a5);
int FUN_8c28c9f8(int a4, int a5);
int FUN_8c0a3168(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int kdDevGetLCDInfo(int a4, int a5);
void kdDmaEndHandler0(int a4, int a5, int a6, int a7);
int FUN_8c0b057c(int a4);


int FUN_8c08bc8c(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    t1 = (((struct o6C_int *)(a4))->v);
    t2 = (((struct oE8_int *)(t1))->v);
    if ((((((struct oD0_int *)(t1))->v)) & 0x10) != 0) {
        if (t2 != 0) {
            t1 = t2;
            for (;;) {
                *(unsigned int *)((t1 + 0x3C)) = ((*(int *)((t1 + 0x3C))) | 0x10);
                t1 = (t1 + 0x5C);
                t1 = (*(int *)((t1 + 0x0)));
                if (t1 == 0) {
                    break;
                }
            }
        }
        (((struct oEC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        (((struct oF0_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        (((struct o70_uint *)(a4))->v) = 0x8;
    }
    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x2) != 0) {
        (((struct o70_uint *)(a4))->v) = 0x5;
    }
    t1 = (((struct oC0_int *)(a4))->v);
    if (t1 != 0) {
        if (((((struct oA8_int *)(t1))->v)) != 0) {
            FUN_8c0b408c(t1);
            (((struct oC0_uint *)(a4))->v) = 0x0;
        } else {
            FUN_8c02d310(t1, (((((struct o6C_int *)(a4))->v)) + 0x6C));
        }
    }
    FUN_8c08c8e8(a4);
    t1 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + 0x8C1BB0B0)))))(a4, a5, a6, a7);
    t1 = (((struct o6C_int *)(a4))->v);
    if (((((((struct oD0_int *)(t1))->v)) & 0x20) != 0) && (t0 = (((struct oE8_int *)(t1))->v), t0 != 0)) {
        t1 = t0;
        for (;;) {
            *(unsigned int *)((t1 + 0x3C)) = ((*(int *)((t1 + 0x3C))) | 0x20);
            t1 = (t1 + 0x5C);
            t1 = (*(int *)((t1 + 0x0)));
            if (t1 == 0) {
                break;
            }
        }
    }
    FUN_8c27a9f8();
    njUnitMatrix(0x0);
    njTranslateEx((((((struct o6C_int *)(a4))->v)) + 0x6C));
    FUN_8c1045cc((((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x8000));
    t0 = (((struct oE8_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = 0x0;
    if (t0 != 0) {
        t2 = t0;
        t0 = 0x0;
        t3 = 0x0;
        for (;;) {
            jtCalcPoint((((((struct o94_int *)(((((struct o6C_int *)(a4))->v))))->v)) + t0), (t2 + 0x44));
            t2 = (t2 + 0x5C);
            t2 = (*(int *)((t2 + 0x0)));
            t0 = (t0 + 0xC);
            t3 = (t3 + 0x1);
            if (t2 == 0) {
                break;
            }
        }
        t1 = t3;
    }
    t0 = (((struct o6C_int *)(a4))->v);
    jtCalcPoint(((((t1 << 1) + t1) << 2) + ((((struct o94_int *)(t0))->v))), (t0 + 0xD8));
    FUN_8c08cb04(a4);
    FUN_8c27a8a0();
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oF4_int *)(t0))->v);
    t2 = *(int *)(((t1 + 0xB8) + 0x4));
    (((struct oF8_uint *)(t0))->v) = ((((struct oB8_int *)(t1))->v));
    *(unsigned int *)(((t0 + 0xF8) + 0x4)) = t2;
    t2 = *(int *)(((t1 + 0xB8) + 0x8));
    *(unsigned int *)(((t0 + 0xF8) + 0x8)) = t2;
    return t2;
}

int FUN_8c0a6a24(int a4, int a5)
{
    register int t1;

    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x1000000) != 0) {
        (((struct o50_uint *)(a5))->v) = ((((struct o11C_int *)(a4))->v));
        (((struct o4C_uint *)(a5))->v) = ((((struct o124_int *)(a4))->v));
        (((struct o54_uint *)(a5))->v) = ((((struct o138_int *)(a4))->v));
        (((struct o58_ushort *)(a5))->v) = (int)((((struct o150_float *)(a4))->v));
        (((struct o70_uint *)(a5))->v) = (FUN_8c0b2ed0(0x30));
        *(unsigned int *)((((((struct o70_int *)(a5))->v)) + 0x0)) = (unsigned char)(unsigned char)(*(signed char *)(((a4 + 0x70) + 0x0)));
        *(unsigned int *)((((((struct o70_int *)(a5))->v)) + 0x4)) = ((((struct o16C_int *)(a4))->v));
        *(unsigned int *)((((((struct o70_int *)(a5))->v)) + 0x8)) = ((((struct o170_int *)(a4))->v));
        FUN_8c27a488((((((struct o70_int *)(a5))->v)) + 0xC), (a4 + 0x178), 0xC);
        FUN_8c27a488((((((struct o70_int *)(a5))->v)) + 0x18), (a4 + 0x184), 0x18);
    } else {
        (((struct o50_uint *)(a5))->v) = ((((struct o110_int *)(a4))->v));
        (((struct o4C_uint *)(a5))->v) = ((((struct o118_int *)(a4))->v));
        (((struct o54_uint *)(a5))->v) = (FUN_8c0be738(((((struct o110_int *)(a4))->v)), ((((struct o144_int *)(a4))->v))));
        (((struct o58_ushort *)(a5))->v) = 0x0;
        (((struct o70_uint *)(a5))->v) = 0x0;
        if (((((struct o148_int *)(a4))->v)) != 0) {
            (((struct o5A_ushort *)(a5))->v) = (int)((((struct o15C_float *)(a4))->v));
            t1 = *(int *)(((a4 + 0xF0) + 0x4));
            (((struct o5C_uint *)(a5))->v) = ((((struct oF0_int *)(a4))->v));
            *(unsigned int *)(((a5 + 0x5C) + 0x4)) = t1;
            *(unsigned int *)(((a5 + 0x5C) + 0x8)) = (*(int *)(((a4 + 0xF0) + 0x8)));
            (((struct o68_uint *)(a5))->v) = ((((struct oB0_int *)(a4))->v));
            (((struct o6C_uint *)(a5))->v) = ((((struct oB4_int *)(a4))->v));
            t1 = (a5 + 0x5C);
        } else {
            (((struct o5A_ushort *)(a5))->v) = 0xFFFFFFFF;
        }
    }
    (((struct o74_uint *)(a5))->v) = ((((struct oC0_int *)(((((struct o6C_int *)(a4))->v))))->v));
    (((struct o78_uint *)(a5))->v) = ((((struct o104_int *)(a4))->v));
    return (FUN_8c06fe18(((((struct o74_int *)(a5))->v))));
}

int FUN_8c099a2c(int a4, int a5)
{
    register int t0;
    register int t3;
    register int t1;
    register int t2;
    register int t5;
    register int t4;
    register int t6;
    register int t7;
    register int t8;

    t0 = (FUN_8c06dbb0());
    t1 = _jtActionSet(a4, 0x8C09732C, 0x0, 0x8C0972BC, 0x8C097304, 0xDC, t0, 0x0);
    t0 = (FUN_8c06dbb0());
    t2 = _jtActionSet(a4, 0x8C0743C8, 0x0, 0x8C0743A0, 0x8C0743BC, 0x8C, t0, 0x0);
    (((struct o6C_uint *)(t1))->v) = a4;
    (((struct oC8_uint *)(t1))->v) = (*(int *)((a5 + 0xC)));
    (((struct oCC_uint *)(t1))->v) = (*(int *)((a5 + 0x10)));
    (((struct o6C_uint *)(t2))->v) = a4;
    if ((*(int *)((a5 + 0x0))) == 24) {
        (((struct o7C_uint *)(t1))->v) = 0x8C1C8E6C;
        (((struct o80_uint *)(t2))->v) = 0x8C1C8EB0;
    } else {
        (((struct o7C_uint *)(t1))->v) = 0x8C1C8E04;
        (((struct o80_uint *)(t2))->v) = 0x8C1C8E48;
    }
    (((struct o8_float *)(((((struct o80_int *)(t2))->v))))->v) = ((((struct o34_float *)(((((struct o7C_int *)(t1))->v))))->v));
    t0 = *(int *)((0x8C1C8DEC + (((((struct oBC_int *)(a4))->v)) << 2)));
    (((struct o94_uint *)(a4))->v) = t0;
    (((struct oE8_uint *)(a4))->v) = 0x0;
    t3 = t0;
    t0 = 0x8C1C8DEC;
    t4 = 0x0;
    t5 = 0x0;
    for (;;) {
        t6 = (((struct oBC_int *)(a4))->v);
        if ((unsigned int)t6 <= (unsigned int)t5) {
            break;
        }
        t3 = 0x0;
        t7 = t3;
        t3 = (*(int *)((a5 + 0x0)));
        t8 = (FUN_8c06dbb0());
        t0 = (_jtActionSetInit(a4, 0x8C099F50, 0x8C09A14C, 0x8C099D54, 0x8C099EE8, 0x1A4, t8, (t3), t7));
        t3 = 0x0;
        (((struct o198_uint *)(t0))->v) = t1;
        (((struct o19C_uint *)(t0))->v) = t2;
        (((struct oC8_uint *)(t0))->v) = t3;
        if (t5 == 0) {
            t3 = t0;
            t3 = (t3 + 0x6C);
            (((struct oE8_uint *)(a4))->v) = t3;
        }
        if (t4 != 0) {
            t3 = t0;
            t3 = (t3 + 0x6C);
            (((struct o5C_uint *)(t4))->v) = t3;
        }
        t0 = (t0 + 0x6C);
        (((struct o40_uint *)(t0))->v) = t5;
        t4 = t0;
        t5 = (t5 + 0x1);
    }
    return t6;
}

int FUN_8c0ac3f0(int a4)
{
    register int t1;
    register int t0;
    register float u0;

    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE4_uint *)(a4))->v) = ((((struct o2C_int *)0x8C1B7AE4)->v));
        (((struct oFC_float *)(a4))->v) = 0.0f;
        (((struct oEC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7B30)->v));
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x100000);
        (((struct oAC_uint *)(a4))->v) = (((((struct oAC_int *)(a4))->v)) + ((((struct oB8_int *)(a4))->v)));
        (((struct oE8_uint *)(a4))->v) = 0x0;
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        return 0xA4;
    } else {
        t1 = FUN_8c0be7d8(((((struct oE4_int *)(a4))->v)), (a4 + 0xFC), 0x1, 1.0f);
        if (t1 != 0) {
            t1 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
            (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x80000);
        }
        FUN_8c0be7d8(((((struct oEC_int *)(a4))->v)), (a4 + 0x104), 0x0, -0.100000001f);
        u0 = (((struct oFC_float *)(a4))->v);
        if ((u0 == 16.0f) || (u0 == 23.0f)) {
            t1 = (((struct o144_int *)(a4))->v);
            if (t1 != 0) {
                FUN_8c0b408c(t1);
            }
            (((struct o144_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xE0000));
            if (((((struct oFC_float *)(a4))->v)) == 23.0f) {
                (((struct oCC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7AE4)->v));
                (((struct oD0_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7AE4)->v));
                (((struct oC8_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7AE4)->v));
                (((struct oF8_uint *)(a4))->v) = ((((struct o38_int *)0x8C1B7B30)->v));
                (((struct o114_float *)(a4))->v) = -1.0f;
            }
        }
        return (FUN_8c0acd50(a4));
    }
    return t0;
}

int FUN_8c0ac0d4(int a4)
{
    register int t1;
    register int t0;
    register float u0;

    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE4_uint *)(a4))->v) = ((((struct o24_int *)0x8C1B7AE4)->v));
        (((struct oFC_float *)(a4))->v) = 0.0f;
        (((struct oEC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7B30)->v));
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x100000);
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        return 0xA4;
    } else {
        t1 = FUN_8c0be7d8(((((struct oE4_int *)(a4))->v)), (a4 + 0xFC), 0x1, 1.0f);
        if (t1 != 0) {
            t1 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
            (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x80000);
        }
        FUN_8c0be7d8(((((struct oEC_int *)(a4))->v)), (a4 + 0x104), 0x0, -0.100000001f);
        u0 = (((struct oFC_float *)(a4))->v);
        if ((u0 == 0.0f) || ((u0 == 19.0f) || (u0 == 30.0f))) {
            t1 = (((struct o144_int *)(a4))->v);
            if (t1 != 0) {
                FUN_8c0b408c(t1);
            }
            (((struct o144_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xE0000));
            if (((((struct oFC_float *)(a4))->v)) == 30.0f) {
                (((struct oCC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7AE4)->v));
                (((struct oD0_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7AE4)->v));
                (((struct oC8_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7AE4)->v));
                (((struct oF8_uint *)(a4))->v) = ((((struct o38_int *)0x8C1B7B30)->v));
                (((struct o114_float *)(a4))->v) = -1.0f;
            }
        }
        return (FUN_8c0acd50(a4));
    }
    return t0;
}


float FUN_8c0f9bd8(int a4)
{
    register int t21;
    register float u9;
    register float u37;
    int t26;
    register int t27;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        FUN_8c0be358(((((struct oFC_int *)(a4))->v)), ((((struct o11C_int *)(a4))->v)), 0x0, ((((struct o118_int *)(a4))->v)), 0x0);
        (((struct o10C_uint *)(a4))->v) = (*(int *)0x8C1B7CF8);
        (((struct o124_float *)(a4))->v) = 0.0f;
        (((struct o110_uint *)(a4))->v) = ((((struct o11C_int *)(a4))->v));
        (((struct o128_float *)(a4))->v) = 0.0f;
        (((struct o138_float *)(a4))->v) = 0.800000012f;
        (((struct o134_float *)(a4))->v) = 0.800000012f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        u37 = 0.800000012f;
    } else {
        u9 = (((struct o138_float *)(a4))->v);
        if (!(u9 > 0.0f)) {
            (((struct o110_uint *)(a4))->v) = 0x0;
            FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x124), 0x0, 1.0f);
        } else {
            (((struct o138_float *)(a4))->v) = (u9 - 0.200000003f);
            if (0.0f > ((((struct o138_float *)(a4))->v))) {
                (((struct o138_float *)(a4))->v) = 0.0f;
            }
            (((struct o134_float *)(a4))->v) = ((((struct o138_float *)(a4))->v));
        }
        t21 = (((struct o6C_int *)(a4))->v);
        if ((((((((struct o6C_float *)(t21))->v)) - ((((struct o8C_float *)(a4))->v))) * (((((struct o74_float *)(t21))->v)) - ((((struct o94_float *)(a4))->v)))) == 0.0f) && (t26 = (((struct o98_int *)(a4))->v), t27 = (((struct o7C_int *)(t21))->v), t26 == t27)) {
        } else {
            (((struct o140_uint *)(a4))->v) = 0x1;
        }
        u37 = 0.0f;
    }
    return u37;
}

float FUN_8c08bf68(int a4, int a5, int a6, int a7)
{

    int R5;
    register int v0_3;
    register int v0_1;
    register int v0_4;
    register int v0_0;
    register int v0_2;
    register int R12;
    register int v0_5;
    register float w0_0;
    register float F0;
    register float w0_1;
    v0_3 = a4;
    R5 = a5;
    v0_1 = a6;
    v0_2 = a7;
    v0_0 = R12;
    v0_5 = (((struct o6C_int *)(v0_3))->v);
    v0_4 = (((((struct oD0_int *)(v0_5))->v)) & 0x100) == 0;
    v0_0 = (v0_3);
    v0_3 = (v0_5);
    if (v0_4) goto L_8C08BFE4;
    v0_4 = (((struct oE8_int *)(v0_3))->v);
    v0_3 = (0xE8);
    R12 = (v0_4);
    v0_3 = (0x1);
    if ((v0_4 == 0)) goto L_8C08BFB0;
    L_8C08BF8E:;
    w0_0 = FUN_8c06ddbc(R12, ((((struct o40_float *)(((((struct o7C_int *)(v0_0))->v))))->v)));
    F0 = (w0_0);
    w0_1 = (0.0f);
    if ((0.0f > w0_0)) goto L_8C08BFA8;
    v0_3 = (0x0);
    L_8C08BFB0:;
    if ((v0_3 == 0)) goto L_8C08C046;
    v0_3 = (((struct o6C_int *)(v0_0))->v);
    (((struct oD0_uint *)(v0_3))->v) = (((((struct oD0_int *)(v0_3))->v)) & 0xFFFFFEFF);
    v0_4 = (((struct oE8_int *)(((((struct o6C_int *)(v0_0))->v))))->v);
    v0_3 = (v0_4);
    R5 = (0xFFFFFEFF);
    if ((v0_4 == 0)) goto L_8C08BFE4;
    L_8C08BFCE:;
    *(unsigned int *)((v0_3 + 0x3C)) = ((*(int *)((v0_3 + 0x3C))) & R5);
    v0_4 = (((struct o5C_int *)(v0_3))->v);
    v0_3 = (v0_4);
    if ((v0_4 != 0)) goto L_8C08BFCE;
    L_8C08BFE4:;
    v0_1 = FUN_8c06e60c(((((struct o6C_int *)(v0_0))->v)), R5, v0_1, v0_2);
    v0_3 = (v0_1);
    if ((v0_1 == 0)) goto L_8C08C046;
    v0_2 = (((struct o6C_int *)(v0_0))->v);
    v0_1 = (((struct oE8_int *)(v0_2))->v);
    (((struct oD0_uint *)(v0_2))->v) = (((((struct oD0_int *)(v0_2))->v)) & 0xFFFFFFFE);
    v0_3 = (v0_1);
    R5 = (0xFFFFFFFE);
    if ((v0_1 == 0)) goto L_8C08C01A;
    L_8C08C00C:;
    *(unsigned int *)((v0_3 + 0x3C)) = ((*(int *)((v0_3 + 0x3C))) & R5);
    v0_1 = (((struct o5C_int *)(v0_3))->v);
    v0_3 = (v0_1);
    if ((v0_1 != 0)) goto L_8C08C00C;
    L_8C08C01A:;
    (((struct o70_uint *)(v0_0))->v) = 0x2;
    v0_1 = ((((struct oC0_int *)(v0_0))->v)) != 0;
    v0_3 = (0xC0);
    if (v0_1) goto L_8C08C046;
    v0_1 = (((struct o6C_int *)(v0_0))->v);
    (((struct oC0_uint *)(v0_0))->v) = (FUN_8c0963fc(v0_0, (v0_1 + 0x6C), (*(int *)((v0_1 + v0_3))), 0x0, 0x1));
    v0_3 = (0xC0);
    L_8C08C046:;
    return F0;
    L_8C08BFA8:;
    v0_4 = (((struct o5C_int *)(R12))->v);
    R12 = (v0_4);
    if ((v0_4 != 0)) goto L_8C08BF8E;
    goto L_8C08BFB0;
}

int FUN_8c0fb0f4(int a4)
{
    int stk[5];
    register int t0;
    register int t20;
    register int t4;
    register int t5;
    register float u10;
    register float u11;
    register int t17;
    register int t2;
    register float u13;
    register float t14;
    register int t39;
    int t18;

    t0 = (((struct o6C_int *)(a4))->v);
    t2 = *(int *)(((t0 + 0x6C) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o6C_int *)(t0))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t0 + 0x6C) + 0x8)));
    *(unsigned int *)0x8C2C7238 = 0x1;
    t4 = (((struct o6C_int *)(a4))->v);
    t5 = (((struct oD0_int *)(t4))->v);
    if ((t5 & 0x2) == 0) {
        (((struct o70_uint *)(a4))->v) = 0x9;
        (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        return 0x98;
    } else {
        (((struct oD0_uint *)(t4))->v) = (t5 | 0x20000);
        njSubVector(((int)stk + 0), (((((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0xB8));
        u10 = *(float *)(((int)stk + 0));
        u11 = (((struct o8_float *)(((int)stk + 0)))->v);
        u13 = (u11 * u11);
        t14 = FUN_8c104fac((((u10 * u10)) + u13));
        if (!(t14 > ((((struct o20_float *)(((((struct o7C_int *)(a4))->v))))->v)))) {
            t17 = (((struct o78_int *)(a4))->v);
            (((struct o78_uint *)(a4))->v) = (t17 + 0x1);
            if (((int)t17 <= (int)0x19) && (t18 = *(int *)0x8C1B648C, (int)t18 >= 0)) {
                FUN_8c0fc328(a4);
                t20 = (((struct o6C_int *)(a4))->v);
                return (FUN_8c0d8eb4(((((struct oC0_int *)(t20))->v)), ((((struct oBC_int *)(t20))->v)), ((((struct oA0_float *)(t20))->v))));
            } else {
                (((struct o70_uint *)(a4))->v) = 0x9;
                (((struct o140_uint *)(a4))->v) = 0x9;
                (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
                (((struct o78_uint *)(a4))->v) = 0x0;
                return 0x78;
            }
        } else {
            (((struct o70_uint *)(a4))->v) = 0x9;
            (((struct o140_uint *)(a4))->v) = 0x9;
            (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
            (((struct o78_uint *)(a4))->v) = 0x0;
            return 0x78;
        }
    }
    return t39;
}

float FUN_8c071700(int a4)
{
    int stk[7];
    register int t17;
    register int t0;
    register int t7;
    register int t18;
    register int t11;
    register int t15;
    register float u27;
    register int t2;
    register int t5;
    register int t9;
    register int t20;

    t0 = (((struct o6C_int *)(a4))->v);
    t2 = *(int *)(((t0 + 0xA4) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct oA4_int *)(t0))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t0 + 0xA4) + 0x8)));
    t5 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o80_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x80) + 0x4)) = t5;
    *(unsigned int *)(((a4 + 0x80) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t7 = (((struct o6C_int *)(a4))->v);
    t9 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o6C_uint *)(t7))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((t7 + 0x6C) + 0x4)) = t9;
    *(unsigned int *)(((t7 + 0x6C) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t11 = (((struct o6C_int *)(a4))->v);
    FUN_8c27a488((t11 + 0x78), (t11 + 0xB0), 0xC);
    (((struct oEC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    (((struct oF0_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    t15 = (((struct o6C_int *)(a4))->v);
    (((struct oD4_uint *)(t15))->v) = (((((struct oF4_int *)(t15))->v)) + 0xB8);
    t17 = (((struct o6C_int *)(a4))->v);
    t18 = (((struct oF4_int *)(t17))->v);
    t20 = *(int *)(((t18 + 0xB8) + 0x4));
    (((struct oF8_uint *)(t17))->v) = ((((struct oB8_int *)(t18))->v));
    *(unsigned int *)(((t17 + 0xF8) + 0x4)) = t20;
    *(unsigned int *)(((t17 + 0xF8) + 0x8)) = (*(int *)(((t18 + 0xB8) + 0x8)));
    (((struct oA8_float *)(a4))->v) = ((((struct o30_float *)(((((struct o7C_int *)(a4))->v))))->v));
    (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    (((struct o78_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x1;
    (((struct oD0_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x101;
    u27 = (((struct o30_float *)(((((struct o7C_int *)(a4))->v))))->v);
    (((struct oA8_float *)(a4))->v) = u27;
    return u27;
}


int FUN_8c0e0b08(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[12];
    register int t4;
    register int t6;
    register int t9;
    register int t12;
    register int t15;
    register int t18;

    FUN_8c105520((((((struct o6C_int *)(a4))->v)) + 0x78), (a4 + 0x94));
    (((struct oD0_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x10000;
    (((struct o70_uint *)(a4))->v) = 0x2;
    (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    t4 = (((struct o6C_int *)(a4))->v);
    t6 = *(int *)(((t4 + 0x6C) + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o6C_int *)(t4))->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t6;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)(((t4 + 0x6C) + 0x8)));
    t9 = *(int *)(((((int)stk + 0) + 0xC) + 0x4));
    (((struct oC0_uint *)(a4))->v) = (*(int *)(((((int)stk + 0) + 0xC) + 0x0)));
    *(unsigned int *)(((a4 + 0xC0) + 0x4)) = t9;
    *(unsigned int *)(((a4 + 0xC0) + 0x8)) = (*(int *)(((((int)stk + 0) + 0xC) + 0x8)));
    t12 = *(int *)(((((int)stk + 0) + 0xC) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)(((((int)stk + 0) + 0xC) + 0x0)));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t12;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((((int)stk + 0) + 0xC) + 0x8)));
    t15 = *(int *)((((int)stk + 0) + 0x4));
    (((struct oA0_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0xA0) + 0x4)) = t15;
    *(unsigned int *)(((a4 + 0xA0) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t18 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t18;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    (((struct o128_float *)(a4))->v) = 0.0f;
    (((struct o84_float *)(a4))->v) = 0.0f;
    (((struct o160_uint *)(a4))->v) = 0x0;
    return (FUN_8c0c5748((((((struct o6C_int *)(a4))->v)) + 0x6C), (a4 + 0x168)));
}

float FUN_8c0dffb8(int a4)
{
    register float u1;
    register float u0;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register int t0;

    t0 = *(int *)(((a4 + 0x7C) + 0x4));
    (((struct o9C_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0x9C) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x9C) + 0x8)) = (*(int *)(((a4 + 0x7C) + 0x8)));
    njSubVector((a4 + 0x9C), (a4 + 0x70));
    (((struct oA0_float *)(a4))->v) = 0.0f;
    u0 = (((struct o9C_float *)(a4))->v);
    u1 = (((struct oA4_float *)(a4))->v);
    u2 = (u1 * u1);
    u1 = FUN_8c104fac((((u0 * u0)) + u2));
    if (!(u1 > 0.0f)) {
        (((struct o6C_ushort *)(a4))->v) = 0x2;
        u0 = u1;
    } else {
        njUnitVector((a4 + 0x9C));
        (((struct o8C_float *)(a4))->v) = 2.0f;
        u2 = (((struct o74_float *)(a4))->v);
        u3 = (((struct o80_float *)(a4))->v);
        u4 = 20.0f;
        u5 = (((u2 - u3) / 2.0f) + 20.0f);
        if (!(u3 > u2)) {
        } else {
            u6 = FUN_8c104fac((((u3 - u2) * 2.0f) / 0.200000003f));
            u4 = u6;
            u5 = (10.0f + u6);
        }
        (((struct o88_float *)(a4))->v) = (u1 / u5);
        (((struct o6C_ushort *)(a4))->v) = 0x1;
        (((struct o6E_ushort *)(a4))->v) = 0x0;
        u0 = u4;
    }
    return u0;
}

int FUN_8c0aa084(int a4)
{
    int stk[5];
    register int t12;
    register float u3;
    register int t10;
    register int t22;
    register int t8;
    register int t14;
    register int t19;
    register int t37;

    FUN_8c0be7d8(((((struct o264_int *)(a4))->v)), (a4 + 0x278), 0x0, 1.0f);
    (((struct o230_float *)(a4))->v) = (((((struct o230_float *)(a4))->v)) - 0.125f);
    u3 = (((struct o230_float *)(a4))->v);
    if (0.0f > u3) {
        (((struct o230_float *)(a4))->v) = (u3 + 1.0f);
    }
    t8 = *(int *)(((a4 + 0x88) + 0x4));
    *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct o88_int *)(a4))->v));
    *(unsigned int *)((((int)stk + 8) + 0x4)) = t8;
    *(unsigned int *)((((int)stk + 8) + 0x8)) = (*(int *)(((a4 + 0x88) + 0x8)));
    t10 = (((struct o290_int *)(a4))->v);
    if (t10 != 0) {
        t12 = *(int *)((t10 + 0xC));
        t14 = *(int *)((t12 + 0x4));
        (((struct o88_uint *)(a4))->v) = (*(int *)((t12 + 0x0)));
        *(unsigned int *)(((a4 + 0x88) + 0x4)) = t14;
        *(unsigned int *)(((a4 + 0x88) + 0x8)) = (*(int *)((t12 + 0x8)));
        (((struct o6C_ushort *)(a4))->v) = 0x2;
        return 0x6C;
    } else {
        if (((((struct o298_int *)(a4))->v)) != 0) {
            (((struct o6C_ushort *)(a4))->v) = 0x2;
            return 0x6C;
        } else {
            FUN_8c0aa280(a4);
            t19 = (*(int *)((a4 + 0x4)));
            FUN_8c0b6d34(((((struct o28C_int *)(a4))->v)), (((int)stk + 0) + 0x8), (a4 + 0x88), (a4 + 0x290), t19, 0x3);
            t22 = (((struct oD4_int *)(a4))->v);
            (((struct oD4_uint *)(a4))->v) = (t22 + 0x1);
            t37 = 0xD4;
            if ((int)t22 > (int)0xFA) {
                return (FUN_8c0b408c(a4));
            }
        }
    }
    return t37;
}


int FUN_8c0841bc(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register float u0;

    t0 = (((struct o84_int *)(a4))->v);
    if ((t0 != 6) && (t0 != 7)) {
        t1 = t0;
        if ((t0 != 11) && (t0 != 12)) {
            if ((((((struct oA0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x1) != 0) {
                (((struct o84_uint *)(a4))->v) = 0xB;
            } else {
                (((struct o84_uint *)(a4))->v) = 0xC;
            }
            t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x810000);
            (((struct oCC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x8C083280;
            t1 = 0xCC;
        }
        return t1;
    }
    t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFF7FFFFF);
    t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x100000);
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct o6C_int *)(t0))->v);
    u0 = (((struct o84_float *)(t1))->v);
    if (u0 > 0.0f) {
        (((struct o84_float *)(t1))->v) = (u0 - (*(float *)0x8C1BA4DC));
        t1 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        if (0.0f > ((((struct o84_float *)(t1))->v))) {
            (((struct o84_float *)(t1))->v) = 0.0f;
            (((struct oCC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
            return 0xCC;
        }
        return (t1 + 0x84);
    }
    return (t0 + 0x6C);
}

int FUN_8c086ee4(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;

    (((struct o140_uint *)(a4))->v) = 0x2;
    t0 = (((struct o6C_int *)(a4))->v);
    u0 = (((struct o84_float *)(t0))->v);
    t1 = (a4 + 0x6C);
    if (u0 > 0.0f) {
        (((struct o84_float *)(t0))->v) = (u0 - ((((struct o1C_float *)(((((struct o7C_int *)(a4))->v))))->v)));
        t0 = (((struct o6C_int *)(a4))->v);
        if (0.0f > ((((struct o84_float *)(t0))->v))) {
            (((struct o84_float *)(t0))->v) = 0.0f;
            t0 = (a4 + 0x6C);
        } else {
            FUN_8c087978(a4);
            t2 = (((struct o6C_int *)(a4))->v);
            (((struct o84_float *)(t2))->v) = (((((struct o84_float *)(t2))->v)) - ((((struct o18_float *)(((((struct o7C_int *)(a4))->v))))->v)));
        }
        t1 = t0;
    }
    FUN_8c0880f4(a4);
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct o98_int *)(t0))->v);
    (((struct o98_uint *)(t0))->v) = (t1 + 0x1);
    t0 = *(int *)((((((struct o7C_int *)(a4))->v)) + 0x4));
    t2 = t0;
    if ((unsigned int)t0 <= (unsigned int)t1) {
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFEFFFF);
        (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        (((struct o70_uint *)(a4))->v) = ((((struct o74_int *)(a4))->v));
        return 0x70;
    }
    return t2;
}


int FUN_8c07e1f4(int a4)
{
    register int t0;
    register int t2;
    register int t1;

    t0 = (((struct oA8_int *)(a4))->v);
    if ((t0 & 0x10) != 0) {
        (((struct oCC_uint *)(a4))->v) = 0x3;
        (((struct o204_uint *)(a4))->v) = 0x1;
        return 0x204;
    } else {
        if ((t0 & 0x1) == 0) {
            (((struct oCC_uint *)(a4))->v) = 0x2;
            (((struct o204_uint *)(a4))->v) = 0x9;
            t0 = (((struct o274_int *)(a4))->v);
            if (t0 != 0) {
                FUN_8c0b408c(t0);
            }
            (((struct o274_uint *)(a4))->v) = 0x0;
            (((struct o270_uint *)(a4))->v) = 0x19;
            (((struct o274_uint *)(a4))->v) = (FUN_8c07e8e4(a4, (a4 + 0x268), (signed char)(*(signed char *)((a4 + 0x287)))));
            t0 = 0x274;
        } else {
            FUN_8c078b70(a4);
            t2 = game_rand();
            t0 = 0x8C07E2B8;
            if (0.00200000009f > ((float)t2 / 32768.0f)) {
                (((struct oCC_uint *)(a4))->v) = 0x14;
                t0 = 0xCC;
            }
        }
        return t0;
    }
    return t1;
}


int FUN_8c01d62c(int a4)
{
    if (((((struct o224_int *)(a4))->v)) != 0) {
        (((struct o16C_uint *)(a4))->v) = 0x0;
        (((struct o170_uint *)(a4))->v) = 0x0;
        (((struct o224_uint *)(a4))->v) = 0x0;
        (((struct oDC_float *)(a4))->v) = 0.0f;
    }
    (((struct oDC_float *)(a4))->v) = (((((struct oDC_float *)(a4))->v)) * ((((struct oCC_float *)(((((struct o88_int *)(a4))->v))))->v)));
    FUN_8c05d118(a4);
    FUN_8c05d350(a4);
    FUN_8c05b4f4(a4);
    (((struct o78_uint *)(a4))->v) = 0x5C;
    (((struct o218_uint *)(a4))->v) = 0x1;
    (((struct oE4_float *)(a4))->v) = 0.0f;
    (((struct oF0_uint *)(a4))->v) = 0x0;
    (((struct o1F4_uint *)(a4))->v) = 0x2;
    FUN_8c052acc(a4, 0x0);
    return (FUN_8c0e6e64(a4));
}

float FUN_8c0dfc50(int a4)
{
    register float u0;
    register float u1;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        (((struct o10C_uint *)(a4))->v) = (*(int *)((((((struct o108_int *)(a4))->v)) + 0x4)));
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
    }
    u0 = (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v);
    if (1.66666675f > u0) {
        u1 = (2.0f - (u0 / 1.66666675f));
        if ((2.0f - (u0 / 1.66666675f)) > 1.70000005f) {
            u1 = 1.70000005f;
        }
        FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x128), 0x0, u1);
    } else {
        FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x128), 0x0, 1.0f);
    }
    u0 = (((struct o128_float *)(a4))->v);
    (((struct o120_float *)(a4))->v) = u0;
    return u0;
}


int FUN_8c0a3168(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register float u0;
    register int t21;

    u0 = (((struct o84_float *)(a4))->v);
    if (u0 > 0.0f) {
        (((struct o84_float *)(a4))->v) = (u0 - (*(float *)0x8C1CA6A8));
        if (!(((((struct o84_float *)(a4))->v)) > 0.0f)) {
            (((struct o84_float *)(a4))->v) = 0.0f;
        } else {
            FUN_8c0a3ce0(a4, ((((struct o7C_int *)(a4))->v)), f4, f5, f6, f7, f8, f9, f10, f11);
        }
    }
    t21 = (a4 + 0x84);
    if (((((struct o84_float *)(a4))->v)) == 0.0f) {
        (((struct o104_uint *)(a4))->v) = 0x0;
        if ((((((struct oA8_int *)(a4))->v)) & 0x2) != 0) {
            (((struct oDC_ushort *)(a4))->v) = 0x3;
            (((struct oE2_ushort *)(a4))->v) = 0x0;
        } else {
            (((struct oDC_ushort *)(a4))->v) = 0x6;
            (((struct oE2_ushort *)(a4))->v) = 0x5;
        }
        return 0xE2;
    }
    return t21;
}


int FUN_8c0b057c(int a4)
{
    int t0;
    register int t2;
    register float u0;

    t2 = FUN_8c0b06f8(a4);
    if (t2 != 0) {
        (((struct oD0_uint *)(a4))->v) = 0x2;
        return 0xD0;
    } else {
        u0 = FUN_8c274194((((((struct oF4_int *)(((((struct oCC_int *)(a4))->v))))->v)) + 0xB8), (a4 + 0x6C));
        if ((u0 > 100.0f) && (t0 = (((struct oCC_int *)(a4))->v), t2 = (((struct oD0_int *)(t0))->v), (t2 & 0x1000) == 0)) {
            if ((t2 & 0x10) != 0) {
                (((struct oD0_uint *)(a4))->v) = 0x3;
                t0 = 0xD0;
            } else {
                t0 = (t2 & 0x10);
            }
            return t0;
        } else {
            (((struct oD0_uint *)(a4))->v) = 0x1;
            return 0xD0;
        }
    }
    return t2;
}
