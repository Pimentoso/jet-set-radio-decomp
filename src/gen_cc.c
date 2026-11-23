/* Straight-line functions with calls and guards (batch gen_cc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o124_int { char p[0x124]; int v; };
struct o128_int { char p[0x128]; int v; };
struct o130_int { char p[0x130]; int v; };
struct o134_uint { char p[0x134]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o204_int { char p[0x204]; int v; };
struct o208_int { char p[0x208]; int v; };
struct o20C_int { char p[0x20C]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o34_int { char p[0x34]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_int { char p[0x40]; int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_short { char p[0x48]; short v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_short { char p[0x4A]; short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o550_int { char p[0x550]; int v; };
struct o57C_int { char p[0x57C]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o59C_float { char p[0x59C]; float v; };
struct o5BC_uint { char p[0x5BC]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o7C_ushort { char p[0x7C]; unsigned short v; };
struct o7E_ushort { char p[0x7E]; unsigned short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_short { char p[0x84]; short v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_ushort { char p[0xA8]; unsigned short v; };
struct oAC_float { char p[0xAC]; float v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD8_int { char p[0xD8]; int v; };
struct oF8_int { char p[0xF8]; int v; };
int ADX_DecodeInfoWav(int, int, int, int, int, int, int, int, int, int);
int EnemyLibCalcAngle(int, int, int);
int EnemyLibSubAngle(int, int);
float FUN_8c013708(float);
int FUN_8c013e94(int, int);
int FUN_8c01714c(int);
int FUN_8c021010(int, float);
int FUN_8c02d5bc(int);
int FUN_8c02e4f4(void);
int FUN_8c02e524(void);
int FUN_8c03e258(int, int);
int FUN_8c03e2ac(int, int);
int FUN_8c04243c(void);
int FUN_8c042448(void);
int FUN_8c04f200(int);
int FUN_8c04fb60(void);
int FUN_8c05a6ec(int);
int FUN_8c05daac(int);
int FUN_8c05dbcc(int);
int FUN_8c05dd58(int);
int FUN_8c063fa8(int, int);
int FUN_8c0697f0(int);
int FUN_8c069928(int);
int FUN_8c069a48(int);
int FUN_8c08ee24(int);
int FUN_8c08f158(int);
int FUN_8c09b584(int);
int FUN_8c0ab040(int);
int FUN_8c0b2324(int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b7238(int, int, int, int, int, float);
int FUN_8c0b72d0(int, int, int, int, int, float);
int FUN_8c0b77cc(int, int, int, int, int, float);
int FUN_8c0b7830(int, int, int, int, int, float);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
float FUN_8c0c35b8(int);
int FUN_8c0c3d08(int);
int FUN_8c0c3eac(float, float);
int FUN_8c0c6000(int, int);
int FUN_8c0c78fc(int, int, float, float, float, float, float);
int FUN_8c0de214(int);
int FUN_8c0e2270(int, int, int, int, float);
int FUN_8c0e6e08(int, int);
int FUN_8c104670(float, float, float);
int FUN_8c1053f0(int, int, int, float);
int FUN_8c220edc(void);
int FUN_8c220ef4(int, int);
int FUN_8c236c9a(int);
int FUN_8c2766d4(int);
int FUN_8c27a468(int, int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27bdb0(int, int);
int FUN_8c27c4f4(float, float);
int FUN_8c27c894(int);
int FUN_8c280870(int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int _jtActionDelete(int, int);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int _jtSndActSeSet(int, int, int, int, int, int);
int asmEnemyLibAngleSupple(int, int, int);
int jtArcTan(float, float);
float jtStageGetCameraDistance(int);
int jtStageGetPlayerDistance(int, int, int);
int jtStageGetStageObjectID(int, int);
int jtTranslate(float, float, float);
extern int jtZeroMemory();
int memcpy(int, int, int);
int memset(int, int, int);
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightColor(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njControl3D(int);
int njGetMatrix(int, int);
int njInitView(int);
int njPopMatrix(int);
int njPushMatrix(int);
int njRotateXYZ(int, int, int, int);
int njSetMatrix(int, int);
int njSetTexture(int);
int njSetView(int);
int njTranslateEx(int);
int sdSysErrTrap(int, int);
int setjmp(int);
int syG2DmaOpen(int, int);
int ADXB_DecodeHeaderWav(int a4, int a5, int a6);
int FUN_8c0241bc(void);
int FUN_8c04ef14(int a4, int a5, int a6, int a7);
int FUN_8c04d274(int a4);
int FUN_8c08ece8(int a4);
int sdMemBlkInit(int a4, int a5);
int FUN_8c01da84(int a4);
int FUN_8c02723c(int a4, int a5, int a6, int a7);
int FUN_8c04f02c(int a4, int a5, int a6, int a7);
int FUN_8c059c18(int a4);
int FUN_8c0bc25c(int a4, int a5, int a6, int a7, int a8, int a9, float f4);
int FUN_8c03e0b8(int a4, int a5, int a6, int a7);
int FUN_8c09cd94(int a4);
int FUN_8c0f2d18(int a4);
void SJUNI_UngetChunk(int a4, int a5, int a6, int a7);
int buFbrCreateFiber(int a4, int a5, int a6, int a7);
int FUN_8c04009c(int a4);
int FUN_8c04dc3c(int a4, int a5, int a6, int a7);
int FUN_8c065a38(int a4);
int FUN_8c06fe18(int a4, int a5, int a6, int a7);
int FUN_8c058ff0(int a4);
int FUN_8c073030(int a4, int a5, int a6, float f4);
int FUN_8c09ba64(int a4);
float FUN_8c09e3c0(int a4, int a5, int a6, float f4);
float FUN_8c0d0f2c(int a4, int a5, int a6, float f4);
int FUN_8c0dad04(int a4);
int FUN_8c0401a4(int a4);
int FUN_8c08dffc(int a4, int a5, int a6, int a7);

int ADXB_DecodeHeaderWav(int a4, int a5, int a6)
{
    int stk[10];
    register int t2;
    register int t13;

    *(unsigned int *)(((int)stk + 32)) = a5;
    *(unsigned int *)(((int)stk + 36)) = a6;
    *(unsigned short *)((a4 + 0x2)) = 0x1;
    *(int *)((int)stk + 24) = (0xAA + a4);
    *(int *)((int)stk + 20) = (a4 + 0x10);
    *(int *)((int)stk + 16) = (a4 + 0x18);
    *(int *)((int)stk + 12) = (a4 + 0x14);
    *(int *)((int)stk + 8) = (a4 + 0xE);
    *(int *)((int)stk + 4) = (a4 + 0xF);
    *(int *)((int)stk + 0) = (a4 + 0xD);
    t2 = ADX_DecodeInfoWav((*(int *)(((int)stk + 32))), (*(int *)(((int)stk + 36))), (((int)stk + 0) + 0x1C), (a4 + 0xC), (a4 + 0xD), (a4 + 0xF), (a4 + 0xE), (a4 + 0x14), (a4 + 0x18), (a4 + 0x10));
    t13 = 0x0;
    if ((int)t2 < 0) {
    } else {
        *(unsigned short *)((a4 + 0x1C)) = 0x0;
        (((struct o4A_ushort *)(a4))->v) = 0x0;
        (((struct o48_ushort *)(a4))->v) = 0x0;
        (((struct o26_ushort *)(a4))->v) = 0x0;
        (((struct o24_ushort *)(a4))->v) = 0x0;
        *(unsigned int *)((a4 + 0x34)) = 0x0;
        *(unsigned int *)((a4 + 0x30)) = 0x0;
        *(unsigned int *)((a4 + 0x2C)) = 0x0;
        *(unsigned int *)((a4 + 0x28)) = 0x0;
        *(unsigned int *)((a4 + 0x20)) = 0x0;
        (((struct o58_uint *)(a4))->v) = (*(signed char *)((a4 + 0xE)));
        (((struct o5C_uint *)(a4))->v) = (*(signed char *)((a4 + 0xF)));
        (((struct o60_uint *)(a4))->v) = (*(int *)((a4 + 0x10)));
        (((struct o64_uint *)(a4))->v) = (*(int *)((a4 + 0x3C)));
        (((struct o68_uint *)(a4))->v) = ((((struct o40_int *)(a4))->v));
        (((struct o6C_uint *)(a4))->v) = ((((struct o44_int *)(a4))->v));
        (((struct o7C_ushort *)(a4))->v) = ((((struct o48_short *)(a4))->v));
        (((struct o7E_ushort *)(a4))->v) = ((((struct o4A_short *)(a4))->v));
        (((struct o80_uint *)(a4))->v) = (a4 + 0x4C);
        (((struct o9C_uint *)(a4))->v) = 0x0;
        (((struct o98_uint *)(a4))->v) = 0x0;
        (((struct oA8_ushort *)(a4))->v) = 0x1;
        memset((a4 + 0x4C), 0x0, 0x4);
        t13 = (*(short *)(((int)stk + 28)));
    }
    return t13;
}

int FUN_8c0241bc(void)
{
    int stk[52];

    *(float *)(((int)stk + 184)) = 450.0f;
    *(float *)(((int)stk + 188)) = 640.0f;
    *(float *)(((int)stk + 192)) = 480.0f;
    *(float *)(((int)stk + 196)) = 320.0f;
    *(float *)(((int)stk + 200)) = 240.0f;
    FUN_8c27c894((0xB8 + ((int)stk + 0)));
    FUN_8c2766d4(((int)stk + 0));
    njInitView((((int)stk + 0) + 0x40));
    njSetView((((int)stk + 0) + 0x40));
    njControl3D(0x0);
    njCnkSetEasyLight(1.0f, 1.0f, 1.0f);
    njCnkSetEasyLightIntensity(1.0f, 0.5f);
    njCnkSetEasyLightColor(1.0f, 1.0f, 1.0f);
    njPushMatrix(0x0);
    jtTranslate(0.0f, 0.0f, -2.0f);
    FUN_8c104670(0.0524999984f, 0.0524999984f, 0.0524999984f);
    FUN_8c236c9a((*(int *)0x8C8001C0));
    njPopMatrix(0x1);
    njSetMatrix(0x0, ((int)stk + 0));
    *(float *)(((int)stk + 184)) = 450.0f;
    *(float *)(((int)stk + 188)) = 640.0f;
    *(float *)(((int)stk + 192)) = 480.0f;
    *(float *)(((int)stk + 196)) = 320.0f;
    *(float *)(((int)stk + 200)) = 240.0f;
    return (FUN_8c27c894((0xB8 + ((int)stk + 0))));
}

int FUN_8c04ef14(int a4, int a5, int a6, int a7)
{
    int stk[17];
    register int t45;
    register int t6;
    register int t24;
    register int t25;

    if (a4 == -1) {
        FUN_8c02e4f4();
        FUN_8c02e524();
    }
    t45 = 0x0;
    if (((int)a4 >= 0) && ((int)a4 <= (int)0x6F)) {
        FUN_8c0e6e08(a4, ((int)stk + 0));
        t6 = FUN_8c04fb60();
        if (t6 == 0) {
            if (((*(int *)(((int)stk + 4))) & 0x1) != 0) {
                *(unsigned int *)0x8C2EB684 = 0x1;
                FUN_8c021010(0xFF000000, -0.0480000004f);
            }
            t45 = 0x0;
        } else {
            t45 = _jtActionGet(0x956);
            if (t45 != 0) {
                if (((((struct o74_int *)(t45))->v)) == a4) {
                    (((struct o98_uint *)(t45))->v) = (((unsigned int)((((struct o98_int *)(t45))->v)) >> 1) << 1);
                } else {
                    FUN_8c01714c(0xD);
                    (((struct o74_uint *)(t45))->v) = a4;
                    (((struct o6C_uint *)(t45))->v) = 0x8;
                    (((struct o98_uint *)(t45))->v) = (((unsigned int)((((struct o98_int *)(t45))->v)) >> 1) << 1);
                }
            } else {
                t24 = _jtActionGet(0x19);
                t25 = FUN_8c04f200(t24);
                t45 = 0x0;
                if (t25 == 0) {
                } else {
                    (((struct o74_uint *)(t25))->v) = a4;
                    (((struct o6C_uint *)(t25))->v) = 0x8;
                    (((struct o98_uint *)(t25))->v) = (((unsigned int)((((struct o98_int *)(t25))->v)) >> 1) << 1);
                    if (((*(int *)(((int)stk + 4))) & 0x1) != 0) {
                        *(unsigned int *)0x8C2EB98C = 0x0;
                    }
                    t45 = t25;
                }
            }
        }
    }
    return t45;
}

int FUN_8c04d274(int a4)
{
    register int t0;
    register float u0;

    if (((((struct oA0_int *)(a4))->v)) != 0) {
        u0 = FUN_8c0c35b8((a4 + 0x74));
        if (((((struct oB0_float *)(a4))->v)) > u0) {
            (((struct o98_uint *)(a4))->v) = ((((struct o9C_int *)(a4))->v));
            (((struct oA4_uint *)(a4))->v) = ((((struct oA8_int *)(a4))->v));
        } else {
            (((struct o98_uint *)(a4))->v) = ((((struct oA0_int *)(a4))->v));
            (((struct oA4_uint *)(a4))->v) = ((((struct oAC_int *)(a4))->v));
        }
    }
    u0 = jtStageGetCameraDistance((a4 + 0x74));
    FUN_8c27a9f8();
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    t0 = (((struct oB8_int *)(a4))->v);
    if (t0 != 0) {
        if (900.0f > u0) {
            FUN_8c0b72d0(t0, 0x0, (a4 + 0xBC), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
        } else {
            (((struct oBC_uint *)(a4))->v) = 0x0;
        }
    }
    FUN_8c27a8a0();
    t0 = 0x8C04D3A8;
    if (2500.0f > u0) {
        t0 = (FUN_8c0b3e84(a4, 0x8C04D3DC, 0x8C04D3BC, 0x8C04D3D8, 0x54));
    }
    return t0;
}

int FUN_8c08ece8(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C2E65D0;
    if ((t0 & 0x40) != 0) {
        (((struct o74_uint *)(a4))->v) = 0x0;
        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    } else {
        if ((t0 & 0x80) != 0) {
            (((struct o74_uint *)(a4))->v) = 0x1;
            _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
        }
    }
    t0 = *(int *)0x8C2E65D0;
    if ((t0 & 0x4) != 0) {
        t1 = (((struct o74_int *)(a4))->v);
        if (t1 != 0) {
            if (t1 != 1) {
                t1 = (t0 & 0x2);
                if ((t0 & 0x2) != 0) {
                    if (((((struct o74_int *)(a4))->v)) == 1) {
                        FUN_8c08ee24(a4);
                        t2 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF));
                    } else {
                        (((struct o74_uint *)(a4))->v) = 0x1;
                        t2 = 0x74;
                    }
                    t1 = t2;
                }
                t2 = t1;
            } else {
                FUN_8c08ee24(a4);
                t2 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF));
            }
            t1 = t2;
        } else {
            FUN_8c08f158(a4);
            t1 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
        }
        t2 = t1;
    } else {
        t1 = (t0 & 0x2);
        if ((t0 & 0x2) != 0) {
            if (((((struct o74_int *)(a4))->v)) == 1) {
                FUN_8c08ee24(a4);
                t0 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF));
            } else {
                (((struct o74_uint *)(a4))->v) = 0x1;
                t0 = 0x74;
            }
            t1 = t0;
        }
        t2 = t1;
    }
    return t2;
}

int sdMemBlkInit(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = *(int *)0x8C2AFD50;
    t2 = 0xD000001;
    if (t1 == 0) {
    } else {
        (((struct o4C_uint *)(t1))->v) = a4;
        (((struct o50_uint *)((*(int *)0x8C2AFD50)))->v) = a5;
        (((struct o54_uint *)((*(int *)0x8C2AFD50)))->v) = 0x0;
        (((struct o58_uint *)((*(int *)0x8C2AFD50)))->v) = 0x0;
        (((struct o5C_uint *)((*(int *)0x8C2AFD50)))->v) = 0x0;
        (((struct o64_uint *)((*(int *)0x8C2AFD50)))->v) = 0x0;
        *(unsigned int *)0x8C35C240 = ((*(int *)0x8C2AFD50) + 0x4C);
        memset(((((struct o4C_int *)((*(int *)0x8C2AFD50)))->v)), 0xFF, (((a5 << 2) << 2) << 2));
        if ((int)a5 > 0) {
            t1 = 0x0;
            t3 = 0x0;
            for (;;) {
                t3 = (t3 + 0x1);
                *(unsigned int *)(((((((struct o4C_int *)((*(int *)0x8C2AFD50)))->v)) + t1) + 0x0)) = 0x6B6C626D;
                *(unsigned int *)(((((((struct o4C_int *)((*(int *)0x8C2AFD50)))->v)) + t1) + 0x4)) = 0x0;
                *(unsigned int *)(((((((struct o4C_int *)((*(int *)0x8C2AFD50)))->v)) + t1) + 0x2C)) = 0xFFFFFFFF;
                *(unsigned int *)(((((((struct o4C_int *)((*(int *)0x8C2AFD50)))->v)) + t1) + 0x30)) = 0x0;
                t1 = (t1 + 0x40);
                if ((int)t3 >= (int)a5) {
                    break;
                }
            }
        }
        syG2DmaOpen(((*(int *)0x8C2AFD50) + 0x60), 0x0);
        t2 = 0x0;
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    if (t2 != 0) {
        sdSysErrTrap(0x8C2A00D4, t2);
    }
    return t2;
}

int FUN_8c01da84(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x1);
    if (t0 == 0) {
        for (;;) {
        }
    }
    (((struct o88_float *)(t0))->v) = (*(float *)((a4 + 0x0)));
    (((struct o8C_float *)(t0))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o90_float *)(t0))->v) = ((((struct o8_float *)(a4))->v));
    (((struct oA0_float *)(t0))->v) = ((*(float *)((a4 + 0x0))) + ((((struct oC_float *)(a4))->v)));
    (((struct oA4_float *)(t0))->v) = ((*(float *)((a4 + 0x0))) + ((((struct o10_float *)(a4))->v)));
    (((struct oA8_float *)(t0))->v) = ((*(float *)((a4 + 0x0))) + ((((struct o14_float *)(a4))->v)));
    t1 = *(int *)(((t0 + 0x88) + 0x4));
    (((struct o7C_uint *)(t0))->v) = ((((struct o88_int *)(t0))->v));
    *(unsigned int *)(((t0 + 0x7C) + 0x4)) = t1;
    *(unsigned int *)(((t0 + 0x7C) + 0x8)) = (*(int *)(((t0 + 0x88) + 0x8)));
    t1 = *(int *)(((t0 + 0xA0) + 0x4));
    (((struct o94_uint *)(t0))->v) = ((((struct oA0_int *)(t0))->v));
    *(unsigned int *)(((t0 + 0x94) + 0x4)) = t1;
    *(unsigned int *)(((t0 + 0x94) + 0x8)) = (*(int *)(((t0 + 0xA0) + 0x8)));
    (((struct oC4_uint *)(t0))->v) = (jtArcTan((-((((struct oC_float *)(a4))->v))), (-((((struct o14_float *)(a4))->v)))));
    (((struct oC0_uint *)(t0))->v) = (*(int *)((a4 + 0x1C)));
    (((struct oC8_uint *)(t0))->v) = (*(int *)((a4 + 0x18)));
    (((struct o70_uint *)(t0))->v) = 0x5;
    t0 = _jtActionGet(0x6A);
    t1 = t0;
    if (t0 != 0) {
        (((struct o9C_uint *)(t0))->v) = 0x0;
        t1 = 0x9C;
    }
    return t1;
}

int FUN_8c02723c(int a4, int a5, int a6, int a7)
{
    int stk[34];
    register int t0;
    register int t1;
    register int t4;
    register int t8;
    register int t14;

    *(unsigned int *)(((int)stk + 80)) = a5;
    *(unsigned int *)0x8C2C4AE8 = 0x0;
    t0 = FUN_8c04243c();
    t1 = FUN_8c042448();
    (((struct o44_float *)(((int)stk + 20)))->v) = (*(float *)((t0 + 0x0)));
    t4 = *(int *)0x8C2C4AE8;
    (((struct o48_float *)(((int)stk + 20)))->v) = ((((struct o4_float *)(t0))->v));
    (((struct o4C_float *)(((int)stk + 20)))->v) = ((((struct o8_float *)(t0))->v));
    (((struct o50_uint *)(((int)stk + 20)))->v) = (*(int *)((t1 + 0x0)));
    (((struct o54_uint *)(((int)stk + 20)))->v) = (*(int *)((t1 + 0x4)));
    t8 = *(int *)((t1 + 0x8));
    *(unsigned int *)(((int)stk + 20)) = (((int)stk + 20) + 0x3C);
    (((struct o58_uint *)(((int)stk + 20)))->v) = t8;
    *(unsigned int *)(((int)stk + 24)) = 0x1F64;
    (((struct o40_float *)(((int)stk + 20)))->v) = 0.0f;
    *(unsigned int *)(((int)stk + 28)) = 0x0;
    *(unsigned int *)(((int)stk + 32)) = 0x0;
    *(unsigned int *)(((int)stk + 36)) = (*(int *)(((t4 << 2) + 0x8C10F960)));
    *(unsigned int *)(((int)stk + 40)) = (*(int *)(((t4 << 2) + 0x8C10F970)));
    *(unsigned int *)(((int)stk + 44)) = (*(int *)(((t4 << 2) + 0x8C10F980)));
    *(unsigned int *)(((int)stk + 48)) = (*(int *)(((t4 << 2) + 0x8C10F990)));
    *(unsigned int *)(((int)stk + 52)) = t4;
    *(unsigned int *)(((int)stk + 56)) = a6;
    *(unsigned int *)(((int)stk + 60)) = a7;
    *(unsigned int *)0x8C2C4AE8 = (t4 + 0x1);
    *(unsigned int *)(((int)stk + 68)) = 0x6;
    *(unsigned int *)(((int)stk + 72)) = 0x4;
    *(unsigned int *)(((int)stk + 76)) = 0x0;
    *(int *)((int)stk + 16) = 0x0;
    *(int *)((int)stk + 12) = (((int)stk + 16) + 0x4);
    t14 = (*(int *)(((int)stk + 36)));
    *(int *)((int)stk + 8) = t14;
    *(int *)((int)stk + 4) = 0xD0;
    *(int *)((int)stk + 0) = 0x0;
    return (_jtActionSetInit(a4, 0x8C0279EC, 0x8C027D84, 0x8C027904, 0x0, 0xD0, t14, (((int)stk + 16) + 0x4), 0x0));
}

int FUN_8c04f02c(int a4, int a5, int a6, int a7)
{
    int stk[17];
    register int t44;
    register int t5;
    register int t23;
    register int t24;

    if (a4 == -1) {
        FUN_8c02e4f4();
        FUN_8c02e524();
    }
    t44 = 0x0;
    if (((int)a4 >= 0) && ((int)a4 <= (int)0x6F)) {
        t5 = FUN_8c04fb60();
        if (t5 == 0) {
            FUN_8c0e6e08(a4, ((int)stk + 0));
            if (((*(int *)(((int)stk + 4))) & 0x1) != 0) {
                *(unsigned int *)0x8C2EB684 = 0x1;
                FUN_8c021010(0xFF000000, -0.0480000004f);
            }
            t44 = 0x0;
        } else {
            t44 = _jtActionGet(0x956);
            if (t44 != 0) {
                if (((((struct o74_int *)(t44))->v)) == a4) {
                    (((struct o98_uint *)(t44))->v) = (((unsigned int)((((struct o98_int *)(t44))->v)) >> 1) << 1);
                } else {
                    FUN_8c01714c(0xD);
                    (((struct o74_uint *)(t44))->v) = a4;
                    (((struct o6C_uint *)(t44))->v) = 0x8;
                    (((struct o98_uint *)(t44))->v) = (((unsigned int)((((struct o98_int *)(t44))->v)) >> 1) << 1);
                }
            } else {
                t23 = _jtActionGet(0x19);
                t24 = FUN_8c04f200(t23);
                t44 = 0x0;
                if (t24 == 0) {
                } else {
                    (((struct o74_uint *)(t24))->v) = a4;
                    (((struct o6C_uint *)(t24))->v) = 0x8;
                    (((struct o98_uint *)(t24))->v) = (((unsigned int)((((struct o98_int *)(t24))->v)) >> 1) << 1);
                    (((struct o98_uint *)(t24))->v) = (((((struct o98_int *)(t24))->v)) | 0x2);
                    t44 = t24;
                }
            }
        }
    }
    return t44;
}

int FUN_8c059c18(int a4)
{
    register int t0;

    t0 = FUN_8c013e94((*(int *)0x8C2C6F38), 0x9);
    if (t0 == 0) {
        FUN_8c05a6ec(a4);
    }
    t0 = FUN_8c013e94(((*(int *)0x8C2C6F38) + 0x2), 0x9);
    if (t0 == 0) {
        FUN_8c05daac(a4);
    }
    t0 = FUN_8c013e94(((*(int *)0x8C2C6F38) + 0x1), 0x9);
    if (t0 == 0) {
        FUN_8c05dbcc(a4);
    }
    t0 = FUN_8c013e94(((*(int *)0x8C2C6F38) + 0x3), 0x9);
    if (t0 == 0) {
        FUN_8c069a48(a4);
    }
    t0 = FUN_8c013e94(((*(int *)0x8C2C6F38) + 0x4), 0x9);
    if (t0 == 0) {
        FUN_8c05dd58(a4);
    }
    t0 = FUN_8c013e94(((*(int *)0x8C2C6F38) + 0x5), 0x9);
    if (t0 == 0) {
        FUN_8c0697f0(a4);
    }
    t0 = FUN_8c013e94(((*(int *)0x8C2C6F38) + 0x6), 0x9);
    if (t0 == 0) {
        FUN_8c069928(a4);
    }
    FUN_8c09b584(a4);
    t0 = FUN_8c013e94(((*(int *)0x8C2C6F38) + 0x7), 0x9);
    if (t0 == 0) {
        FUN_8c0de214(a4);
    }
    t0 = FUN_8c013e94(((*(int *)0x8C2C6F38) + 0x8), 0x9);
    if (t0 == 0) {
        FUN_8c0ab040(a4);
    }
    t0 = *(int *)0x8C2C6F38;
    *(unsigned int *)0x8C2C6F38 = (t0 + 0x1);
    return (t0 + 0x1);
}

int FUN_8c0bc25c(int a4, int a5, int a6, int a7, int a8, int a9, float f4)
{
    int stk[11];
    register int t3;
    register int t4;
    register int t10;
    register int t19;
    register int t20;
    register int t26;

    if (((*(int *)(((*(int *)((a7 + 0x0))) + 0x0))) & 0x1) != 0) {
        t3 = *(int *)((a7 + 0x8));
        t4 = *(int *)((a7 + 0x4));
        FUN_8c1053f0((((int)stk + 0) + 0xC), ((((t4 << 1) + t4) << 2) + a6), ((((t3 << 1) + t3) << 2) + a6), ((((struct oC_float *)(a7))->v)));
    } else {
        if (((*(int *)((a4 + 0x0))) & 0x1) != 0) {
            t10 = ((int (*)(int, int, int))(jtZeroMemory))((((int)stk + 0) + 0xC), 0xC, a6);
        } else {
            FUN_8c27a468((((int)stk + 0) + 0xC), (a4 + 0x8), 0x3);
        }
    }
    if (((*(int *)(((*(int *)((a9 + 0x0))) + 0x0))) & 0x1) != 0) {
        t19 = *(int *)((a9 + 0x8));
        t20 = *(int *)((a9 + 0x4));
        FUN_8c1053f0(((int)stk + 0), ((((t20 << 1) + t20) << 2) + a8), ((((t19 << 1) + t19) << 2) + a8), ((((struct oC_float *)(a9))->v)));
    } else {
        if (((*(int *)((a4 + 0x0))) & 0x1) != 0) {
            t26 = ((int (*)(int, int))(jtZeroMemory))(((int)stk + 0), 0xC);
        } else {
            FUN_8c27a468(((int)stk + 0), (a4 + 0x8), 0x3);
        }
    }
    return (FUN_8c1053f0(a5, (((int)stk + 0) + 0xC), ((int)stk + 0), f4));
}

int FUN_8c03e0b8(int a4, int a5, int a6, int a7)
{

    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_1 = a4;
    v0_3 = a5;
    v0_4 = a6;
    v0_0 = (((struct o14_int *)0x8C2C5560)->v);
    (((struct o14_uint *)0x8C2C5560)->v) = (v0_0 + 0x1);
    v0_2 = ((((v0_0 + 0x1) + 0x2) & 0x3));
    v0_3 = (v0_1);
    if (((((v0_0 + 0x1) + 0x2) & 0x3) != 0)) goto L_8C03E186;
    v0_0 = (((struct o0_int *)0x8C2C5560)->v);
    v0_2 = (v0_0);
    if ((v0_0 == 0)) goto L_8C03E0E6;
    if ((v0_2 == 1)) goto L_8C03E182;
    L_8C03E182:;
    v0_2 = (((((struct o0_int *)0x8C2C5560)->v)));
    L_8C03E186:;
    return v0_2;
    L_8C03E0E6:;
    v0_1 = _jtActionGet(0x8A2);
    v0_0 = (v0_1);
    if ((v0_1 == 0)) goto L_8C03E182;
    v0_2 = (0x0);
    v0_4 = (0x0);
    L_8C03E0F8:;
    v0_1 = *(int *)(((v0_0 + 0x6C) + v0_2));
    v0_5 = (v0_1);
    if ((v0_1 == 0)) goto L_8C03E13E;
    (((struct o7C_uint *)(v0_5))->v) = (FUN_8c03e258(v0_3, v0_4));
    if ((((((struct o74_int *)(v0_5))->v)) != 0)) goto L_8C03E13E;
    (((struct o84_uint *)(v0_5))->v) = (FUN_8c03e2ac(v0_3, v0_4));
    if ((((((struct o80_int *)(v0_5))->v)) != ((((struct o84_int *)(v0_5))->v)))) goto L_8C03E13E;
    (((struct o74_uint *)(v0_5))->v) = 0x1;
    L_8C03E13E:;
    v0_5 = (unsigned int)0x6 > (unsigned int)(v0_4 + 0x1);
    v0_2 = ((v0_2 + 0x4));
    v0_4 = ((v0_4 + 0x1));
    v0_1 = (0x6);
    if (v0_5) goto L_8C03E0F8;
    v0_2 = (0x0);
    v0_0 = ((v0_0 + 0x6C));
    v0_5 = (0x0);
    v0_3 = (0x1);
    v0_4 = (0x0);
    L_8C03E152:;
    v0_6 = *(int *)((v0_0 + v0_2));
    v0_7 = (v0_6);
    if ((v0_6 == 0)) goto L_8C03E162;
    if ((((((struct o74_int *)(v0_7))->v)) != 0)) goto L_8C03E162;
    v0_3 = (v0_5);
    L_8C03E162:;
    v0_6 = (unsigned int)v0_1 > (unsigned int)(v0_4 + 0x1);
    v0_2 = ((v0_2 + 0x4));
    v0_4 = ((v0_4 + 0x1));
    if (v0_6) goto L_8C03E152;
    if ((v0_3 == 0)) goto L_8C03E182;
    v0_0 = (((struct o4_int *)0x8C2C5560)->v);
    v0_2 = (v0_0);
    if ((v0_0 == 0)) goto L_8C03E17A;
    v0_0 = ((int (*)(int, int, int, int))(v0_2))(0x0, v0_3, v0_4, a7);
    L_8C03E17A:;
    (((struct o0_uint *)0x8C2C5560)->v) = (((((struct o0_int *)0x8C2C5560)->v)) + 0x1);
    goto L_8C03E182;
}

int FUN_8c09cd94(int a4)
{
    int stk[8];
    register int t0;
    register int t7;
    register int t10;
    register float u12;
    register int t15;
    register int t31;

    t0 = (((struct o6C_int *)(a4))->v);
    if ((((((struct oD0_int *)(t0))->v)) & 0x10100) != 0) {
        (((struct o134_uint *)(a4))->v) = 0x0;
        t31 = 0x134;
    } else {
        if (((((struct o70_int *)(a4))->v)) == 8) {
            t7 = *(int *)(((t0 + 0x6C) + 0x4));
            *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x0)) = ((((struct o6C_int *)(t0))->v));
            *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x4)) = t7;
            *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x8)) = (*(int *)(((t0 + 0x6C) + 0x8)));
            t10 = *(int *)(((a4 + 0x74) + 0x4));
            *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct o74_int *)(a4))->v));
            *(unsigned int *)((((int)stk + 8) + 0x4)) = t10;
            *(unsigned int *)((((int)stk + 8) + 0x8)) = (*(int *)(((a4 + 0x74) + 0x8)));
            u12 = (((struct o4_float *)(((int)stk + 8)))->v);
            (((struct o10_float *)(((int)stk + 8)))->v) = (((((struct o10_float *)(((int)stk + 8)))->v)) + 3.0f);
            (((struct o4_float *)(((int)stk + 8)))->v) = (u12 - 1.0f);
            *(int *)((int)stk + 4) = 0x63;
            t15 = (*(int *)((a4 + 0x4)));
            *(int *)((int)stk + 0) = t15;
            t31 = (FUN_8c0b6d34(((((struct o124_int *)(a4))->v)), (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8), (a4 + 0x134), t15, 0x63));
        } else {
            if ((unsigned short)((((struct o84_short *)(a4))->v)) == 0) {
                *(int *)((int)stk + 4) = 0x0;
                t31 = (FUN_8c0b77cc(((((struct o128_int *)(a4))->v)), ((((struct oF8_int *)(a4))->v)), (a4 + 0x134), (*(int *)((a4 + 0x4))), 0x0, 0.0f));
            } else {
                *(int *)((int)stk + 4) = 0x0;
                t31 = (FUN_8c0b7238(((((struct o130_int *)(a4))->v)), ((((struct oF8_int *)(a4))->v)), (a4 + 0x134), (*(int *)((a4 + 0x4))), 0x0, 0.0f));
            }
        }
    }
    return t31;
}

int FUN_8c0f2d18(int a4)
{

    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    v0_0 = a4;
    v0_4 = (((struct o0_int *)0x8C2E65E4)->v);
    v0_1 = (0x2);
    v0_2 = (0x8C2E65CC);
    v0_3 = ((v0_4 & 0x4));
    if (((v0_4 & 0x4) == 0)) goto L_8C0F2D40;
    if ((((*(int *)((v0_2 + 0x1C))) & 0x10) == 0)) goto L_8C0F2D40;
    (((struct o78_uint *)(v0_0))->v) = (((((struct o78_int *)(v0_0))->v)) + 0xA);
    L_8C0F2DEC:;
    return v0_1;
    L_8C0F2D40:;
    if ((v0_3 == 0)) goto L_8C0F2D5C;
    if (((((((struct o4_int *)0x8C2E65E4)->v)) & 0x20) == 0)) goto L_8C0F2D5C;
    (((struct o78_uint *)(v0_0))->v) = (((((struct o78_int *)(v0_0))->v)) - 10);
    goto L_8C0F2DEC;
    L_8C0F2D5C:;
    v0_2 = (((struct o4_int *)0x8C2E65E4)->v);
    v0_3 = (v0_2);
    if (((v0_2 & 0x10) == 0)) goto L_8C0F2D76;
    (((struct o78_uint *)(v0_0))->v) = (((((struct o78_int *)(v0_0))->v)) + 0x1);
    goto L_8C0F2DEC;
    L_8C0F2D76:;
    if (((v0_3 & 0x20) == 0)) goto L_8C0F2D8C;
    (((struct o78_uint *)(v0_0))->v) = (((((struct o78_int *)(v0_0))->v)) - 1);
    goto L_8C0F2DEC;
    L_8C0F2D8C:;
    if (((v0_3 & 0x400) == 0)) goto L_8C0F2DA8;
    (((struct o94_uint *)(v0_0))->v) = 0x0;
    FUN_8c02d5bc(((((struct o78_int *)(v0_0))->v)));
    goto L_8C0F2DEC;
    L_8C0F2DA8:;
    if (((v0_3 & 0x200) == 0)) goto L_8C0F2DBC;
    FUN_8c0b2324(v0_0);
    goto L_8C0F2DEC;
    L_8C0F2DBC:;
    if (((v0_3 & 0x2) == 0)) goto L_8C0F2DC8;
    v0_1 = (0x3);
    goto L_8C0F2DEC;
    L_8C0F2DC8:;
    v0_3 = (((struct o78_int *)(v0_0))->v);
    v0_4 = (0xFFFFFFFF);
    v0_2 = (v0_3);
    if (((int)0xFFFFFFFF <= (int)v0_3)) goto L_8C0F2DE0;
    (((struct o78_uint *)(v0_0))->v) = (0x4A - (v0_4 - v0_2));
    goto L_8C0F2DEC;
    L_8C0F2DE0:;
    if (((int)v0_2 <= (int)0x49)) goto L_8C0F2DEC;
    (((struct o78_uint *)(v0_0))->v) = (v0_2 - 75);
    goto L_8C0F2DEC;
}

void SJUNI_UngetChunk(int a4, int a5, int a6, int a7)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;

    if (((int)a5 >= 0) && ((int)a5 < (int)0x4)) {
        if (((int)(*(int *)((a6 + 0x4))) > 0) && (t0 = *(int *)((a6 + 0x0)), t0 != 0)) {
            t0 = FUN_8c220edc();
            t4 = *(int *)((((a5 << 2) + (a4 + 0x18)) + 0x0));
            if (((*(signed char *)((a4 + 0x5))) == 1) && ((t4 != 0) && (t1 = *(int *)((a6 + 0x0)), t2 = *(int *)((a6 + 0x4)), t3 = *(int *)((t4 + 0x8)), (t1 + t2) == t3))) {
                *(unsigned int *)((t4 + 0x8)) = (*(int *)((a6 + 0x0)));
                *(unsigned int *)((t4 + 0xC)) = ((*(int *)((t4 + 0xC))) + (*(int *)((a6 + 0x4))));
            } else {
                t1 = *(int *)((a4 + 0x14));
                if (t1 == 0) {
                    if ((*(int *)((a4 + 0x28))) != 0) {
                        t2 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x28)))))((*(int *)((a4 + 0x2C))), 0xFFFFFFFD, a6, a7);
                    }
                } else {
                    *(unsigned int *)((a4 + 0x14)) = (*(int *)((t1 + 0x0)));
                    *(unsigned int *)((t1 + 0x0)) = 0x0;
                    { struct mv2 { int w[2]; }; *(struct mv2 *)((t1 + 0x8)) = *(struct mv2 *)(a6); }
                    *(unsigned int *)((t1 + 0x0)) = (*(int *)((((a4 + 0x18) + (a5 << 2)) + 0x0)));
                    *(unsigned int *)((((a4 + 0x18) + (a5 << 2)) + 0x0)) = t1;
                }
            }
            FUN_8c220ef4(a4, t0);
    return;
        }
        return;
    }
    if ((*(int *)((a4 + 0x28))) != 0) {
        ((int (*)(int, int, int, int))((*(int *)((a4 + 0x28)))))((*(int *)((a4 + 0x2C))), 0xFFFFFFFD, a6, a7);
    return;
    }
}

int buFbrCreateFiber(int a4, int a5, int a6, int a7)
{
    int stk[40];
    register int t14;
    register int t3;
    register int t4;
    register int t5;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    memset((((int)stk + 0) + 0x8), 0x0, 0x98);
    t3 = (((struct o208_int *)(a4))->v);
    t14 = 0xFFFFFFFF;
    if (((((struct o20C_int *)(a4))->v)) != t3) {
        t4 = 0x0;
        t5 = (0x210 + a4);
        for (;;) {
            if ((*(int *)((t5 + 0xC))) == 0) {
                break;
            }
            t3 = 0x124;
            t4 = (t4 + 0x1);
            t5 = (t5 + t3);
        }
        *(unsigned int *)((t5 + 0x8)) = 0x0;
        *(unsigned int *)((t5 + 0xC)) = 0x1;
        *(unsigned int *)((t5 + 0x14)) = ((((struct o204_int *)(a4))->v));
        *(unsigned int *)((t5 + 0x0)) = (*(int *)(((int)stk + 0)));
        *(unsigned int *)((t5 + 0x4)) = ((unsigned int)a7 >> 2);
        (((struct o118_uint *)(t5))->v) = 0x0;
        *(unsigned int *)((t5 + 0x10)) = 0x0;
        (((struct o11C_uint *)(t5))->v) = 0x0;
        memcpy((t5 + 0x18), (0x104 + a4), 0x100);
        setjmp((((int)stk + 0) + 0x8));
        memcpy((t5 + 0x18), (((int)stk + 0) + 0x8), 0x100);
        *(unsigned int *)((t5 + 0x18)) = (((((unsigned int)a7 >> 2) - 1) << 2) + (*(int *)(((int)stk + 0))));
        *(unsigned int *)((t5 + 0x20)) = (*(int *)(((int)stk + 4)));
        t14 = t4;
    }
    return t14;
}

int FUN_8c04009c(int a4)
{
    register int t0;
    register float u0;
    register float u1;

    if (((((struct o1CC_int *)(a4))->v)) != 0) {
        t0 = _jtActionDelete(a4, 0x3E);
        u0 = (((struct o59C_float *)(a4))->v);
        u1 = u0;
        if (u0 > 2.14748365e+09f) {
            u1 = (u0 + -4.2949673e+09f);
        }
        FUN_8c0be358(((((struct o550_int *)(a4))->v)), ((((struct o57C_int *)(a4))->v)), 0x0, t0, (int)u1);
        t0 = _jtActionDelete(a4, 0x3E);
        u0 = (((struct o4_float *)((njGetMatrix(a4, ((((struct o78_int *)(a4))->v))))))->v);
        FUN_8c0be7d8(t0, (a4 + 0x59C), 0x0, u0);
    } else {
        t0 = _jtActionDelete(a4, 0x11);
        u0 = (((struct o59C_float *)(a4))->v);
        u1 = u0;
        if (u0 > 2.14748365e+09f) {
            u1 = (u0 + -4.2949673e+09f);
        }
        FUN_8c0be358(((((struct o550_int *)(a4))->v)), ((((struct o57C_int *)(a4))->v)), 0x0, t0, (int)u1);
        t0 = _jtActionDelete(a4, 0x11);
        u0 = (((struct o4_float *)((njGetMatrix(a4, ((((struct o78_int *)(a4))->v))))))->v);
        FUN_8c0be7d8(t0, (a4 + 0x59C), 0x0, u0);
    }
    (((struct o5BC_uint *)(a4))->v) = 0x0;
    return 0x5BC;
}

int FUN_8c04dc3c(int a4, int a5, int a6, int a7)
{

    register int R2;
    register int R3;
    register int R4;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_0 = a5;
    v0_1 = a6;
    v0_1 = a7;
    v0_2 = (((struct o1C_int *)0x8C2C6F00)->v);
    v0_1 = (v0_2);
    v0_0 = (v0_0);
    if ((v0_2 != 0)) goto L_8C04DD08;
    v0_1 = (0x5);
    if (((unsigned int)0x5 <= (unsigned int)v0_0)) goto L_8C04DD08;
    v0_2 = (((struct o0_int *)0x8C2C6F00)->v);
    v0_1 = (v0_2);
    if ((v0_2 == 0)) goto L_8C04DD08;
    v0_3 = _jtActionGet(0x89F);
    v0_1 = (v0_3);
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C04DD08;
    v0_3 = *(int *)(((v0_2 + 0x6C) + (v0_0 << 2)));
    v0_1 = (v0_3);
    v0_0 = ((v0_0 << 2));
    if ((v0_3 != 0)) goto L_8C04DD08;
    v0_3 = jtStageGetStageObjectID(0x79D, 0x81C);
    v0_1 = (v0_3);
    if (((int)v0_3 < 0)) goto L_8C04DCAE;
    v0_1 = v0_1;
    *(unsigned int *)(((v0_2 + 0x6C) + v0_0)) = (_jtActionSet(v0_2, 0x8C04DE64, 0x0, 0x8C04DE54, 0x8C04DE58, 0x6C, v0_1, 0x0));
    L_8C04DCAE:;
    v0_1 = (v0_0);
    if (((*(int *)(((v0_2 + 0x6C) + v0_0))) == 0)) goto L_8C04DD08;
    v0_4 = *(int *)((((((struct o0_int *)0x8C2C6F00)->v)) + v0_1));
    v0_3 = (v0_4);
    if ((v0_4 == 0)) goto L_8C04DD08;
    v0_4 = (0x79D);
    v0_5 = (0x81C);
    L_8C04DD02:;
    v0_6 = *(int *)((v0_3 + 0x0));
    v0_1 = (v0_6);
    if (!((v0_6 != 0))) goto L_8C04DD08;
    v0_6 = jtStageGetStageObjectID(v0_4, v0_5);
    v0_1 = (v0_6);
    if (((int)v0_6 < 0)) goto L_8C04DD00;
    v0_6 = (*(int *)((v0_3 + 0x0)));
    v0_1 = v0_1;
    _jtActionSetInit((*(int *)(((v0_2 + 0x6C) + v0_0))), 0x8C04E078, 0x8C04E194, 0x8C04DE84, 0x8C04E04C, 0xD0, v0_1, v0_6, 0x0);
    goto L_8C04DD00;
    L_8C04DD08:;
    return v0_1;
    L_8C04DD00:;
    v0_3 = ((v0_3 + 0x4));
    goto L_8C04DD02;
}

int FUN_8c065a38(int a4)
{
    int stk[20];
    register int t1;
    register int t3;
    register int t6;
    register int t8;
    register int t10;
    register int t12;
    register int t14;
    register int t16;
    register int t18;
    register int t22;

    t1 = (((struct o4_int *)0x8C1B60C0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x3C) + 0x0)) = ((((struct o0_int *)0x8C1B60C0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x3C) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1B60C0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x3C) + 0x8)) = ((((struct o8_int *)0x8C1B60C0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x3C) + 0xC)) = t3;
    *(unsigned int *)(((((int)stk + 0) + 0x3C) + 0x10)) = ((((struct o10_int *)0x8C1B60C0)->v));
    t6 = (((struct o18_int *)0x8C1B60C0)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o14_int *)0x8C1B60C0)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t6;
    t8 = (((struct o20_int *)0x8C1B60C0)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o1C_int *)0x8C1B60C0)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t8;
    t10 = (((struct o28_int *)0x8C1B60C0)->v);
    *(unsigned int *)((((int)stk + 0) + 0x10)) = ((((struct o24_int *)0x8C1B60C0)->v));
    *(unsigned int *)((((int)stk + 0) + 0x14)) = t10;
    t12 = (((struct o30_int *)0x8C1B60C0)->v);
    *(unsigned int *)((((int)stk + 0) + 0x18)) = ((((struct o2C_int *)0x8C1B60C0)->v));
    *(unsigned int *)((((int)stk + 0) + 0x1C)) = t12;
    t14 = (((struct o38_int *)0x8C1B60C0)->v);
    *(unsigned int *)((((int)stk + 0) + 0x20)) = ((((struct o34_int *)0x8C1B60C0)->v));
    *(unsigned int *)((((int)stk + 0) + 0x24)) = t14;
    t16 = (((struct o0_int *)0x8C1B6100)->v);
    *(unsigned int *)((((int)stk + 0) + 0x28)) = ((((struct o3C_int *)0x8C1B60C0)->v));
    *(unsigned int *)((((int)stk + 0) + 0x2C)) = t16;
    t18 = (((struct o8_int *)0x8C1B6100)->v);
    *(unsigned int *)((((int)stk + 0) + 0x30)) = ((((struct o4_int *)0x8C1B6100)->v));
    *(unsigned int *)((((int)stk + 0) + 0x34)) = t18;
    *(unsigned int *)((((int)stk + 0) + 0x38)) = ((((struct oC_int *)0x8C1B6100)->v));
    FUN_8c27c894((((int)stk + 0) + 0x3C));
    FUN_8c0c78fc(0xFF000000, 0x20, 0.0f, 0.0f, 640.0f, 480.0f, -32767.0f);
    t22 = (((struct o7C_int *)(a4))->v);
    FUN_8c27c894(((((t22 << 2) + t22) << 2) + ((int)stk + 0)));
    FUN_8c27c4f4(1.0f, 0.882352948f);
    FUN_8c063fa8(a4, 0x0);
    njSetTexture(((((struct o78_int *)(a4))->v)));
    FUN_8c280870(0x3);
    FUN_8c0c6000(((((struct o78_int *)(a4))->v)), 0x3);
    FUN_8c27c4f4(1.0f, 1.0f);
    return (FUN_8c27c894((((int)stk + 0) + 0x3C)));
}

int FUN_8c06fe18(int a4, int a5, int a6, int a7)
{
    register int t0;

    if ((unsigned int)a4 <= (unsigned int)0x4) {
        if (a4 != 4) {
            t0 = *(int *)((((a4 << 2) + 0x8C2C74F0) + 0x0));
            *(unsigned int *)((((a4 << 2) + 0x8C2C74F0) + 0x0)) = (t0 + 0x1);
            return (t0 + 0x1);
        }
        t0 = *(int *)0x8C2C74F4;
        *(unsigned int *)0x8C2C74F4 = (t0 + 0x1);
        return (t0 + 0x1);
    }
    if (((unsigned int)a4 <= (unsigned int)0x20) && ((unsigned int)a4 >= (unsigned int)0x17)) {
        t0 = *(int *)((((a4 - 0x17) << 2) + 0x8C06FE44));
        return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, a7);
    }
    t0 = *(int *)((((a4 << 2) + 0x8C2C74F0) + 0x0));
    *(unsigned int *)((((a4 << 2) + 0x8C2C74F0) + 0x0)) = (t0 + 0x1);
    return (t0 + 0x1);
}

int FUN_8c058ff0(int a4)
{
    register int t0;
    register int t1;
    register float u0;

    *(unsigned int *)((a4 + 0x14)) = 0x0;
    t0 = FUN_8c0c3eac(((((struct oA4_float *)(a4))->v)), ((((struct oAC_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0xA4));
        t1 = t0;
        if (t0 != 0) {
            njPushMatrix(0x0);
            njTranslateEx((a4 + 0xA4));
            FUN_8c27bdb0((a4 + 0xB0), 0x0);
            FUN_8c104670(((((struct oBC_float *)(a4))->v)), ((((struct oC0_float *)(a4))->v)), ((((struct oC4_float *)(a4))->v)));
            *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
            FUN_8c2766d4((a4 + 0x2C));
            if (((((struct o70_int *)(a4))->v)) == 0) {
                u0 = jtStageGetCameraDistance((a4 + 0xA4));
                if (2500.0f > u0) {
                    FUN_8c0e2270(a4, ((((struct oCC_int *)(a4))->v)), ((((struct oC8_int *)(a4))->v)), ((((struct oD0_int *)(a4))->v)), ((((struct oD4_float *)(a4))->v)));
                    FUN_8c0b7830(((((struct oD8_int *)(a4))->v)), 0x0, (a4 + 0xDC), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
                }
            }
            njPopMatrix(0x1);
            *(unsigned int *)((a4 + 0x14)) = 0x8C058F78;
            t1 = 0x8C058F78;
        }
    }
    return t1;
}

int FUN_8c073030(int a4, int a5, int a6, float f4)
{
    int stk[6];
    register int t60;
    register int t11;
    register int t12;
    register int t14;
    register int t20;
    register int t26;
    register int t29;
    register int t34;

    FUN_8c27a488(a5, (((((struct o6C_int *)(a4))->v)) + 0x78), 0xC);
    t60 = 0x1;
    if (((((struct o14_float *)(((((struct o78_int *)(a4))->v))))->v)) > f4) {
    } else {
        if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x80) == 0) {
            EnemyLibCalcAngle(((int)stk + 0), a6, 0x8000);
            t11 = EnemyLibSubAngle((*(int *)((a5 + 0x4))), (*(int *)(((int)stk + 4))));
            t12 = t11;
            if ((int)t11 < 0) {
                t12 = (-t11);
            }
            t14 = (((struct oB8_int *)(a4))->v);
            if ((int)t14 > (int)t12) {
                (((struct oB8_uint *)(a4))->v) = t12;
            } else {
                t20 = (((struct o78_int *)(a4))->v);
                if ((int)(*(int *)((t20 + 0x18))) > (int)t14) {
                    t26 = *(int *)((t20 + 0x20));
                    t29 = t26;
                    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x800000) != 0) {
                        t29 = (t26 << 1);
                    }
                    (((struct oB8_uint *)(a4))->v) = (asmEnemyLibAngleSupple(t14, t12, t29));
                    t34 = *(int *)((((((struct o78_int *)(a4))->v)) + 0x18));
                    if ((int)((((struct oB8_int *)(a4))->v)) > (int)t34) {
                        (((struct oB8_uint *)(a4))->v) = t34;
                    }
                }
            }
            *(unsigned int *)((a5 + 0x0)) = (asmEnemyLibAngleSupple((*(int *)((a5 + 0x0))), (*(int *)(((int)stk + 0))), ((((struct oB8_int *)(a4))->v))));
            *(unsigned int *)((a5 + 0x4)) = (asmEnemyLibAngleSupple((*(int *)((a5 + 0x4))), (*(int *)(((int)stk + 4))), ((((struct oB8_int *)(a4))->v))));
        }
        t60 = 0x0;
    }
    return t60;
}

int FUN_8c09ba64(int a4)
{
    register int t0;
    register float u0;

    if (((((struct oA0_int *)(a4))->v)) != 0) {
        u0 = FUN_8c0c35b8((a4 + 0x74));
        if (((((struct oB0_float *)(a4))->v)) > u0) {
            (((struct o98_uint *)(a4))->v) = ((((struct o9C_int *)(a4))->v));
            (((struct oA4_uint *)(a4))->v) = ((((struct oA8_int *)(a4))->v));
        } else {
            (((struct o98_uint *)(a4))->v) = ((((struct oA0_int *)(a4))->v));
            (((struct oA4_uint *)(a4))->v) = ((((struct oAC_int *)(a4))->v));
        }
    }
    u0 = jtStageGetCameraDistance((a4 + 0x74));
    FUN_8c27a9f8();
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    t0 = (((struct oB8_int *)(a4))->v);
    if (t0 != 0) {
        if (900.0f > u0) {
            jtStageGetPlayerDistance(t0, (a4 + 0xBC), (*(int *)((a4 + 0x4))));
        } else {
            (((struct oBC_uint *)(a4))->v) = 0x0;
        }
    }
    FUN_8c27a8a0();
    t0 = 0x8C09BB94;
    if (2500.0f > u0) {
        t0 = (FUN_8c0b3e84(a4, 0x8C09BBC8, 0x8C09BBA8, 0x8C09BBC4, 0x54));
    }
    return t0;
}

float FUN_8c09e3c0(int a4, int a5, int a6, float f4)
{
    int stk[6];
    register float t0;
    register int t1;
    register int t2;
    register int t3;
    register float u5;
    register float u6;
    register float u30;
    register float u12;
    register float u16;
    register float u18;
    register float u20;
    register int t22;
    register float u35;
    register float u44;

    t0 = FUN_8c013708(f4);
    t1 = *(int *)((a6 + 0x0));
    t2 = *(int *)((t1 + 0x14));
    t3 = *(int *)((t1 + 0x4));
    u5 = 0.0f;
    u6 = (float)t2;
    if (0.0f > (float)t2) {
        u5 = 4.2949673e+09f;
        u6 = ((float)t2 + 4.2949673e+09f);
    }
    if (((unsigned short)(*(short *)((a6 + 0x8))) & 0x40) != 0) {
        u30 = u5;
        if (u6 > f4) {
            u12 = ((*(float *)((((t3 + 0x14) + (((int)t0 << 2) << 2)) + 0x0))) * (f4 - (float)(int)t0));
            *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((((*(float *)((((t3 + 0x4) + (((int)t0 << 2) << 2)) + 0x0))) * (1.0f - (f4 - (float)(int)t0)))) + u12);
            u16 = ((*(float *)((((t3 + 0x18) + (((int)t0 << 2) << 2)) + 0x0))) * (f4 - (float)(int)t0));
            (((struct o4_float *)(((int)stk + 0)))->v) = ((((*(float *)((((t3 + 0x8) + (((int)t0 << 2) << 2)) + 0x0))) * (1.0f - (f4 - (float)(int)t0)))) + u16);
            u18 = *(float *)((((t3 + 0x1C) + (((int)t0 << 2) << 2)) + 0x0));
            u20 = (u18 * (f4 - (float)(int)t0));
            (((struct o8_float *)(((int)stk + 0)))->v) = ((((*(float *)((((t3 + 0xC) + (((int)t0 << 2) << 2)) + 0x0))) * (1.0f - (f4 - (float)(int)t0)))) + u20);
            t22 = *(int *)((((int)stk + 0) + 0x4));
            *(unsigned int *)((a4 + 0x0)) = (*(int *)((((int)stk + 0) + 0x0)));
            *(unsigned int *)((a4 + 0x4)) = t22;
            *(unsigned int *)((a4 + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
            u30 = (u18 * (f4 - (float)(int)t0));
        }
        u44 = u30;
    } else {
        *(float *)((a4 + 0x0)) = (*(float *)((a5 + 0x0)));
        (((struct o4_float *)(a4))->v) = ((((struct o4_float *)(a5))->v));
        u35 = (((struct o8_float *)(a5))->v);
        (((struct o8_float *)(a4))->v) = u35;
        u44 = u35;
    }
    return u44;
}

float FUN_8c0d0f2c(int a4, int a5, int a6, float f4)
{
    int stk[6];
    register float t0;
    register int t1;
    register int t2;
    register int t3;
    register float u5;
    register float u6;
    register float u30;
    register float u12;
    register float u16;
    register float u18;
    register float u20;
    register int t22;
    register float u35;
    register float u44;

    t0 = FUN_8c013708(f4);
    t1 = *(int *)((a6 + 0x0));
    t2 = *(int *)((t1 + 0x14));
    t3 = *(int *)((t1 + 0x4));
    u5 = 0.0f;
    u6 = (float)t2;
    if (0.0f > (float)t2) {
        u5 = 4.2949673e+09f;
        u6 = ((float)t2 + 4.2949673e+09f);
    }
    if (((unsigned short)(*(short *)((a6 + 0x8))) & 0x40) != 0) {
        u30 = u5;
        if (u6 > f4) {
            u12 = ((*(float *)((((t3 + 0x14) + (((int)t0 << 2) << 2)) + 0x0))) * (f4 - (float)(int)t0));
            *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((((*(float *)((((t3 + 0x4) + (((int)t0 << 2) << 2)) + 0x0))) * (1.0f - (f4 - (float)(int)t0)))) + u12);
            u16 = ((*(float *)((((t3 + 0x18) + (((int)t0 << 2) << 2)) + 0x0))) * (f4 - (float)(int)t0));
            (((struct o4_float *)(((int)stk + 0)))->v) = ((((*(float *)((((t3 + 0x8) + (((int)t0 << 2) << 2)) + 0x0))) * (1.0f - (f4 - (float)(int)t0)))) + u16);
            u18 = *(float *)((((t3 + 0x1C) + (((int)t0 << 2) << 2)) + 0x0));
            u20 = (u18 * (f4 - (float)(int)t0));
            (((struct o8_float *)(((int)stk + 0)))->v) = ((((*(float *)((((t3 + 0xC) + (((int)t0 << 2) << 2)) + 0x0))) * (1.0f - (f4 - (float)(int)t0)))) + u20);
            t22 = *(int *)((((int)stk + 0) + 0x4));
            *(unsigned int *)((a4 + 0x0)) = (*(int *)((((int)stk + 0) + 0x0)));
            *(unsigned int *)((a4 + 0x4)) = t22;
            *(unsigned int *)((a4 + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
            u30 = (u18 * (f4 - (float)(int)t0));
        }
        u44 = u30;
    } else {
        *(float *)((a4 + 0x0)) = (*(float *)((a5 + 0x0)));
        (((struct o4_float *)(a4))->v) = ((((struct o4_float *)(a5))->v));
        u35 = (((struct o8_float *)(a5))->v);
        (((struct o8_float *)(a4))->v) = u35;
        u44 = u35;
    }
    return u44;
}

int FUN_8c0dad04(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;

    u0 = *(float *)((a4 + 0x0));
    t0 = 0x0;
    if (0.0f > u0) {
    } else {
        t1 = 0xFF;
        if (u0 > 1.0f) {
        } else {
            u1 = (u0 * 255.0f);
            if ((u0 * 255.0f) > 2.14748365e+09f) {
                u1 = (((u0 * 255.0f)) + -4.2949673e+09f);
            }
            t1 = (int)u1;
        }
        t0 = t1;
    }
    u0 = (((struct o4_float *)(a4))->v);
    t1 = 0x0;
    if (0.0f > u0) {
    } else {
        t2 = 0xFF;
        if (u0 > 1.0f) {
        } else {
            u1 = (u0 * 255.0f);
            if ((u0 * 255.0f) > 2.14748365e+09f) {
                u1 = (((u0 * 255.0f)) + -4.2949673e+09f);
            }
            t2 = (int)u1;
        }
        t1 = t2;
    }
    u0 = (((struct o8_float *)(a4))->v);
    t2 = 0x0;
    if (0.0f > u0) {
    } else {
        t3 = 0xFF;
        if (u0 > 1.0f) {
        } else {
            u1 = (u0 * 255.0f);
            if ((u0 * 255.0f) > 2.14748365e+09f) {
                u1 = (((u0 * 255.0f)) + -4.2949673e+09f);
            }
            t3 = (int)u1;
        }
        t2 = t3;
    }
    u0 = (((struct oC_float *)(a4))->v);
    t3 = 0x0;
    if (0.0f > u0) {
    } else {
        t3 = 0xFF;
        if (u0 > 1.0f) {
        } else {
            u1 = (u0 * 255.0f);
            if ((u0 * 255.0f) > 2.14748365e+09f) {
                u1 = (((u0 * 255.0f)) + -4.2949673e+09f);
            }
            t3 = (int)u1;
        }
    }
    return (t3 | ((((t0 << 16) << 8) | (t1 << 16)) | (t2 << 8)));
}

int FUN_8c0401a4(int a4)
{
    register int t0;
    register float u0;
    register float u1;

    if (((((struct o1CC_int *)(a4))->v)) != 0) {
        t0 = _jtActionDelete(a4, 0x3D);
        u0 = (((struct o4_float *)((njGetMatrix(a4, ((((struct o78_int *)(a4))->v))))))->v);
        FUN_8c0be7d8(t0, (a4 + 0x59C), 0x0, u0);
        t0 = _jtActionDelete(a4, 0x3D);
        u0 = (((struct o59C_float *)(a4))->v);
        u1 = u0;
        if (u0 > 2.14748365e+09f) {
            u1 = (u0 + -4.2949673e+09f);
        }
        FUN_8c0be358(((((struct o550_int *)(a4))->v)), ((((struct o57C_int *)(a4))->v)), 0x0, t0, (int)u1);
    } else {
        t0 = _jtActionDelete(a4, 0xE);
        u0 = (((struct o4_float *)((njGetMatrix(a4, ((((struct o78_int *)(a4))->v))))))->v);
        FUN_8c0be7d8(t0, (a4 + 0x59C), 0x0, u0);
        t0 = _jtActionDelete(a4, 0xE);
        u0 = (((struct o59C_float *)(a4))->v);
        u1 = u0;
        if (u0 > 2.14748365e+09f) {
            u1 = (u0 + -4.2949673e+09f);
        }
        FUN_8c0be358(((((struct o550_int *)(a4))->v)), ((((struct o57C_int *)(a4))->v)), 0x0, t0, (int)u1);
    }
    (((struct o5BC_uint *)(a4))->v) = 0x0;
    return 0x5BC;
}

int FUN_8c08dffc(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;
    register int t3;

    t0 = _jtActionGet(0x1A);
    if (t0 != 0) {
        t2 = *(int *)0x8C2AFEA0;
        if (t2 == 0) {
            if ((unsigned int)a4 <= (unsigned int)0xD) {
                if ((unsigned int)a4 >= (unsigned int)0x5) {
                    t3 = *(int *)((((a4 - 0x5) << 2) + 0x8C08E034));
                    return ((int (*)(int, int, int, int))(t3))(t0, a5, a6, a7);
                }
                return 0x5;
            }
            return 0xD;
        }
        return t2;
    }
    return t0;
}
