/* Straight-line functions with calls and guards (batch gen_hg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o104_uchar { char p[0x104]; unsigned char v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o110_int { char p[0x110]; int v; };
struct o118_float { char p[0x118]; float v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o140_int { char p[0x140]; int v; };
struct o144_int { char p[0x144]; int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o154_int { char p[0x154]; int v; };
struct o178_int { char p[0x178]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o250_int { char p[0x250]; int v; };
struct o254_int { char p[0x254]; int v; };
struct o258_int { char p[0x258]; int v; };
struct o27C_int { char p[0x27C]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o280_int { char p[0x280]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o35C_int { char p[0x35C]; int v; };
struct o360_int { char p[0x360]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o3C8_int { char p[0x3C8]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4DC_int { char p[0x4DC]; int v; };
struct o4DC_uint { char p[0x4DC]; unsigned int v; };
struct o50_float { char p[0x50]; float v; };
struct o538_int { char p[0x538]; int v; };
struct o54_float { char p[0x54]; float v; };
struct o5BC_int { char p[0x5BC]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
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
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_float { char p[0x98]; float v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uchar { char p[0xB0]; unsigned char v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE0_float { char p[0xE0]; float v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
int FUN_8c013de0(int, int);
int FUN_8c013e94(int, int);
int FUN_8c01b370(int);
int FUN_8c021010(int, float);
float FUN_8c0278cc(int);
int FUN_8c0278f0(int);
int FUN_8c028258(int);
int FUN_8c02d310(int, int);
int FUN_8c02f5e4(int, float, float, float);
int FUN_8c035da8(int, int, int, int);
int FUN_8c0361dc(int);
int FUN_8c03b18c(int);
int FUN_8c03c818(int, int, int);
int FUN_8c03c8fc(int);
int FUN_8c03c944(int);
int FUN_8c03c9ec(void);
int FUN_8c03c9fc(void);
int FUN_8c03e63c(int, int);
int FUN_8c0422d4(void);
int FUN_8c04231c(void);
int FUN_8c0429cc(int, float);
int FUN_8c04ddcc(void);
int FUN_8c052388(int, int, int, int);
int FUN_8c052918(int);
int FUN_8c0530c0(int, int);
int FUN_8c05b248(int);
int FUN_8c05b4e8(int);
int FUN_8c05e0d4(int, int);
int FUN_8c06d7e4(int);
int FUN_8c06d840(int, int);
int FUN_8c06d8c8(int);
int FUN_8c06d918(int, int, int, int);
int FUN_8c06da68(int, int, int, int);
int FUN_8c06daa0(int, int, int, int);
int FUN_8c06fc40(int);
int FUN_8c08b864(int);
int FUN_8c08e648(int, int, int);
int FUN_8c08e6a0(int, int, int);
int FUN_8c0955fc(int);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
float FUN_8c0b2f50(int, int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b72d0(int, int, int, int, int, float);
int FUN_8c0b7830(int, int, int, int, int, float);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0baad0(int, int, float, float, float, float);
int FUN_8c0bafc8(int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c1760(int, int, int, float);
int FUN_8c0c1784(int, int, int, float, float, float);
int FUN_8c0c1d70(int);
int FUN_8c0c2c54(void);
float FUN_8c0c35b8(int);
int FUN_8c0c3d80(int);
int FUN_8c0c5808(int);
int FUN_8c0c8628(int, int);
int FUN_8c0c8660(int, int);
int FUN_8c0c8854(int, int);
int FUN_8c0c8df0(int);
int FUN_8c0c9288(int);
int FUN_8c0ca87c(float, float);
int FUN_8c0cd380(int);
int FUN_8c0cd3a8(int);
int FUN_8c0cd3c4(int, int);
int FUN_8c0cd430(int);
int FUN_8c0d10a0(int, int);
int FUN_8c0db3f4(void);
int FUN_8c0db7dc(void);
int FUN_8c0e712c(int, int, int);
int FUN_8c0e9e20(void);
int FUN_8c0e9e8c(void);
int FUN_8c0ef864(void);
int FUN_8c100260(void);
int FUN_8c100288(int);
int FUN_8c1002c0(void);
int FUN_8c1002e4(int);
int FUN_8c10031c(int);
int FUN_8c1003d0(int);
int FUN_8c102594(int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c104670(float, float, float);
float FUN_8c104968(int, int);
float FUN_8c104fac(float);
int FUN_8c236c9a(int);
int FUN_8c237732(int);
int FUN_8c2379a6(int);
int FUN_8c272f22(int, int);
int FUN_8c272f2c(int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27c48c(int);
int FUN_8c27c894(int);
int FUN_8c27f1d4(int);
int FUN_8c282690(int);
int FUN_8c296076(int);
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int jtArcTan(float, float);
int jtCalcPoint(int, int);
float jtStageGetCameraDistance(int);
int jtTranslate(float, float, float);
int njCnkEasyDrawMotion(int, int, float);
int njCnkEasyDrawObject(int, int, float);
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightColor(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njCnkSimpleDrawObject(int, int, float);
int njControl3D(int);
int njDrawPolygon(int, int, int);
int njInitView(int);
int njMultiMatrix(int, int);
int njPopMatrix(int);
int njPushMatrix(int);
int njSetMatrix(int, int);
int njSetTexture(int);
int njSetView(int);
int njTranslateEx(int);
int njUnitMatrix(int);
int rand(void);
int sbGamePlayerGraffitiCheck(int);
int syFree(int);
int syMalloc(int);
int thunk_FUN_8c02d310(int, int);
int thunk_FUN_8c03c9fc(void);
int thunk_FUN_8c06f830(void);
int FUN_8c0cdc34(int a4);
int FUN_8c08e35c(int a4);
int FUN_8c0cccdc(int a4, int a5);
float FUN_8c06bff0(int a4, int a5, int a6, int a7);
int FUN_8c04b9fc(int a4, int a5, int a6, int a7);
int FUN_8c05e3cc(int a4, int a5, int a6, int a7);
int FUN_8c09b2f0(int a4);
int FUN_8c035ab4(int a4);
int FUN_8c03eb58(int a4);
int FUN_8c044f34(int a4, int a5, int a6, int a7);
int FUN_8c0ffb40(int a4);
int FUN_8c027094(int a4);
int FUN_8c08a51c(int a4, float f4);
int FUN_8c041bf4(int a4);
int FUN_8c03c670(int a4, int a5);
int FUN_8c05b004(int a4, int a5, float f4);
int FUN_8c095b2c(int a4, int a5, int a6, int a7);
int FUN_8c100418(int a4);
int FUN_8c028010(int a4);
int FUN_8c044cd0(int a4);
int FUN_8c044b38(int a4);

int FUN_8c0cdc34(int a4)
{
    int t0;
    register int t1;

    njControl3D(0x0);
    t1 = (((struct o9C_int *)(a4))->v);
    if (t1 != 0) {
        njSetTexture(t1);
    }
    njPushMatrix(0x0);
    t1 = (((struct oA4_int *)(a4))->v);
    if ((t1 == 0) && (t0 = (((struct oA8_int *)(a4))->v), t0 == 0)) {
        t0 = (((struct o6C_int *)(a4))->v);
        if ((t0 & 0x8) != 0) {
            FUN_8c237732(((((struct oA0_int *)(a4))->v)));
        } else {
            if ((t0 & 0x4) != 0) {
                FUN_8c2379a6(((((struct oA0_int *)(a4))->v)));
            } else {
                if ((t0 & 0x2) != 0) {
                    FUN_8c0e9e20();
                    FUN_8c296076(((((struct oA0_int *)(a4))->v)));
                } else {
                    FUN_8c0e9e8c();
                    FUN_8c236c9a(((((struct oA0_int *)(a4))->v)));
                }
            }
        }
    } else {
        t0 = (((struct o6C_int *)(a4))->v);
        if ((t0 & 0x20) != 0) {
            if ((t0 & 0x8) != 0) {
                njCnkEasyDrawObject(((((struct oA0_int *)(a4))->v)), ((((struct oA8_int *)(a4))->v)), ((((struct oB0_float *)(a4))->v)));
            } else {
                if ((t0 & 0x4) != 0) {
                } else {
                    if ((t0 & 0x2) != 0) {
                        FUN_8c0e9e20();
                        njCnkSimpleDrawObject(((((struct oA0_int *)(a4))->v)), ((((struct oA8_int *)(a4))->v)), ((((struct oB0_float *)(a4))->v)));
                    } else {
                        FUN_8c0e9e8c();
                        njCnkEasyDrawMotion(((((struct oA0_int *)(a4))->v)), ((((struct oA8_int *)(a4))->v)), ((((struct oB0_float *)(a4))->v)));
                    }
                }
            }
        } else {
            if ((t0 & 0x8) != 0) {
                FUN_8c0b93c4(((((struct oA0_int *)(a4))->v)), t1, 0x2, ((((struct oB0_float *)(a4))->v)));
            } else {
                if ((t0 & 0x4) != 0) {
                    FUN_8c0b93c4(((((struct oA0_int *)(a4))->v)), t1, 0x4, ((((struct oB0_float *)(a4))->v)));
                } else {
                    if ((t0 & 0x2) != 0) {
                        FUN_8c0e9e20();
                        FUN_8c0b93c4(((((struct oA0_int *)(a4))->v)), ((((struct oA4_int *)(a4))->v)), 0x0, ((((struct oB0_float *)(a4))->v)));
                    } else {
                        FUN_8c0e9e8c();
                        FUN_8c0b93c4(((((struct oA0_int *)(a4))->v)), ((((struct oA4_int *)(a4))->v)), 0x1, ((((struct oB0_float *)(a4))->v)));
                    }
                }
            }
        }
    }
    return (njPopMatrix(0x1));
}

int FUN_8c08e35c(int a4)
{
    int stk[3];
    register int t8;
    register int t58;
    register int t83;
    register float u11;
    register float u61;
    register int t63;
    register int t69;
    register int t0;
    register float u7;
    register float t36;
    register float u56;
    register float t67;

    t0 = (((struct o6C_int *)(a4))->v);
    switch (t0) {
    case 0:
        (((struct o6C_uint *)(a4))->v) = 0x1;
        break;
    case 1:
        (((struct o98_float *)(a4))->v) = (((((struct o98_float *)(a4))->v)) + 1.0f);
        u7 = (((struct o98_float *)(a4))->v);
        t8 = *(int *)((((((struct o90_int *)(a4))->v)) + 0x4));
        u11 = (float)t8;
        if (0.0f > (float)t8) {
            u11 = ((float)t8 + 4.2949673e+09f);
        }
        if (!((u11 + -1.0f) > u7)) {
            (((struct o6C_uint *)(a4))->v) = 0x2;
        }
        break;
    case 2:
        FUN_8c0b408c(a4);
        break;
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    FUN_8c08e648(((((struct o90_int *)(a4))->v)), (int)((((struct o98_float *)(a4))->v)), (a4 + 0x70));
    FUN_8c08e6a0(((((struct o90_int *)(a4))->v)), (int)((((struct o98_float *)(a4))->v)), (a4 + 0x7C));
    t36 = jtStageGetCameraDistance((a4 + 0x70));
    if (360000.0f > t36) {
        FUN_8c0b7830(((((struct o9C_int *)(a4))->v)), ((((struct o90_int *)(a4))->v)), (a4 + 0xA4), (*(int *)((a4 + 0x4))), 0x0, ((((struct o98_float *)(a4))->v)));
        FUN_8c0b72d0(((((struct oA0_int *)(a4))->v)), ((((struct o90_int *)(a4))->v)), (a4 + 0xA8), (*(int *)((a4 + 0x4))), 0x0, ((((struct o98_float *)(a4))->v)));
    }
    FUN_8c0c5808((a4 + 0x70));
    if ((*(int *)0x8C2AFEA0) == 0) {
        thunk_FUN_8c02d310(((((struct oAC_int *)(a4))->v)), (a4 + 0x70));
    }
    u56 = (((struct o98_float *)(a4))->v);
    t58 = *(int *)((((((struct o90_int *)(a4))->v)) + 0x4));
    u61 = (float)t58;
    if (0.0f > (float)t58) {
        u61 = ((float)t58 + 4.2949673e+09f);
    }
    t83 = 0x8C08E508;
    if ((u61 + -1.0f) > (u56 + 25.0f)) {
        t63 = _jtActionGet(0x6A);
        t83 = t63;
        if (t63 != 0) {
            FUN_8c08e648(((((struct o90_int *)(a4))->v)), (int)(((((struct o98_float *)(a4))->v)) + 25.0f), ((int)stk + 0));
            t67 = jtStageGetCameraDistance(((int)stk + 0));
            if (90000.0f > t67) {
                t69 = *(signed char *)((a4 + 0xB0));
                t83 = (signed char)t69;
                if ((signed char)t69 == 0) {
                    FUN_8c0e712c(a4, 0x2B, ((int)stk + 0));
                    (((struct oB0_uchar *)(a4))->v) = 0x1;
                    return 0xB0;
                }
            } else {
                (((struct oB0_uchar *)(a4))->v) = 0x0;
                return 0xB0;
            }
        }
    }
    return t83;
}

int FUN_8c0cccdc(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct oAC_uint *)(a4))->v) = 0x0;
    (((struct oB4_float *)(a4))->v) = 0.0f;
    (((struct oB0_uint *)(a4))->v) = 0x0;
    (((struct oB8_float *)(a4))->v) = 0.0f;
    (((struct o78_float *)(a4))->v) = 0.0f;
    (((struct o7C_float *)(a4))->v) = 0.0f;
    (((struct o80_float *)(a4))->v) = 0.0f;
    (((struct o84_uint *)(a4))->v) = 0x0;
    (((struct o88_uint *)(a4))->v) = 0x0;
    (((struct o8C_uint *)(a4))->v) = 0x0;
    (((struct o90_float *)(a4))->v) = 1.0f;
    (((struct o94_float *)(a4))->v) = 1.0f;
    (((struct o98_float *)(a4))->v) = 1.0f;
    (((struct o70_uint *)(a4))->v) = a5;
    (((struct o11C_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o120_uint *)(a4))->v) = 0xFFFFFFFF;
    t0 = FUN_8c0cd3a8(a5);
    t1 = 0;
    if (t0 != 0) {
        t0 = FUN_8c04231c();
        if (t0 != 0) {
            t0 = FUN_8c0cd380(a5);
            t2 = FUN_8c013e94(a5, 0x3);
            (((struct oA0_uint *)(a4))->v) = (FUN_8c0c8628(t0, t2));
            (((struct oA4_uint *)(a4))->v) = (FUN_8c0c8660(t0, t2));
            (((struct o9C_uint *)(a4))->v) = (FUN_8c0c8854(t0, t2));
            (((struct o11C_uint *)(a4))->v) = t0;
            (((struct o120_uint *)(a4))->v) = t2;
            (((struct oA8_uint *)(a4))->v) = 0x5;
            njUnitMatrix((a4 + 0xC4));
            (((struct o104_uchar *)(a4))->v) = 0x2;
            FUN_8c0cd3c4(a4, (signed char)(*(signed char *)((a4 + 0x104))));
            (((struct o118_float *)(a4))->v) = (((float)(unsigned short)(*(short *)((((((struct o110_int *)(a4))->v)) + 0x2))) + -1.0f) * ((float)(rand()) / 32768.0f));
        } else {
            t1 = 1;
        }
    } else {
        t1 = 1;
    }
    if (t1) {
        t0 = FUN_8c06fc40(a5);
        if (t0 != 0) {
            (((struct oA0_uint *)(a4))->v) = (*(int *)(((*(int *)((t0 + 0x0))) + 0x0)));
            (((struct oA4_uint *)(a4))->v) = (*(int *)(((*(int *)((t0 + 0x8))) + 0x0)));
            t1 = FUN_8c0cd3a8(a5);
            if (t1 != 0) {
                (((struct o9C_uint *)(a4))->v) = (*(int *)(((*(int *)((t0 + 0x4))) + ((FUN_8c013e94(a5, 0x3)) << 2))));
            } else {
                (((struct o9C_uint *)(a4))->v) = (*(int *)(((*(int *)((t0 + 0x4))) + 0x0)));
            }
        } else {
            (((struct oA0_uint *)(a4))->v) = 0x0;
            (((struct o9C_uint *)(a4))->v) = 0x0;
        }
        t0 = FUN_8c0cd430(a5);
        if (t0 != 0) {
            (((struct oA8_uint *)(a4))->v) = 0x5;
        } else {
            (((struct oA8_uint *)(a4))->v) = 0x6;
        }
    }
    (((struct oBC_uint *)(a4))->v) = 0x0;
    (((struct oC0_uint *)(a4))->v) = 0x0;
    return 0xC0;
}

float FUN_8c06bff0(int a4, int a5, int a6, int a7)
{
    int stk[2];

    register int v0_0;
    register int v0_7;
    register int v0_4;
    register int v0_5;
    register int v0_1;
    register int v0_6;
    register int v0_2;
    register int v0_3;
    register float w0_0;
    register float F0;
    register float F4;
    register float w0_1;
    v0_4 = a4;
    v0_1 = a5;
    v0_2 = a6;
    v0_3 = a7;
    (((struct o70_uint *)(v0_4))->v) = 0x1;
    v0_5 = (((struct o74_int *)(v0_4))->v);
    v0_0 = (v0_4);
    v0_6 = (v0_5);
    if (((v0_5 & 0x2) == 0)) goto L_8C06C028;
    v0_7 = (((struct o258_int *)(v0_0))->v);
    v0_5 = (v0_7);
    if ((v0_7 == 0)) goto L_8C06C028;
    if ((((((struct o144_int *)(v0_5))->v)) == 0)) goto L_8C06C028;
    v0_7 = ((FUN_8c06d8c8(v0_4)));
    L_8C06C180:;
    return F0;
    L_8C06C028:;
    if (((v0_6 & 0x8) == 0)) goto L_8C06C042;
    v0_4 = (FUN_8c0278f0((*(int *)((v0_0 + 0x18))))) != 0;
    if (v0_4) goto L_8C06C042;
    (((struct o78_uint *)(v0_0))->v) = 0x3;
    v0_7 = (0x78);
    goto L_8C06C180;
    L_8C06C042:;
    v0_4 = (FUN_8c06da68(v0_0, v0_1, v0_2, v0_3)) == 0;
    if (v0_4) goto L_8C06C056;
    v0_7 = ((FUN_8c06d918(v0_0, v0_1, v0_2, v0_3)));
    goto L_8C06C180;
    L_8C06C056:;
    v0_4 = (FUN_8c06d7e4(v0_0)) == 0;
    if (v0_4) goto L_8C06C080;
    if ((((((struct oA8_int *)(v0_0))->v)) == 0)) goto L_8C06C074;
    v0_7 = ((FUN_8c06d840(v0_0, 0x14)));
    goto L_8C06C180;
    L_8C06C074:;
    v0_7 = ((FUN_8c06d840(v0_0, 0x13)));
    goto L_8C06C180;
    L_8C06C080:;
    v0_4 = (FUN_8c06daa0(v0_0, v0_1, v0_2, v0_3)) == 0;
    if (v0_4) goto L_8C06C094;
    v0_7 = ((FUN_8c06d918(v0_0, v0_1, v0_2, v0_3)));
    goto L_8C06C180;
    L_8C06C094:;
    v0_4 = FUN_8c052918(v0_0);
    v0_7 = *(int *)((((FUN_8c052388(v0_0, (((int)stk + 0) + 0x4), ((int)stk + 0), 0x1)) << 2) + 0x8C1B6298));
    v0_4 = (v0_4);
    v0_5 = (v0_7);
    v0_6 = (0x0);
    if ((v0_7 == 0)) goto L_8C06C0CE;
    if ((((((struct o4DC_int *)(v0_0))->v)) != 0)) goto L_8C06C0CE;
    v0_6 = ((((int (*)(int, int, int, int, float))(v0_5))(v0_0, (*(int *)(((int)stk + 4))), v0_2, v0_3, (*(float *)(((0x0 + ((int)stk + 0)) + 0x0))))));
    L_8C06C0CE:;
    (((struct o4DC_uint *)(v0_0))->v) = 0x0;
    v0_7 = (0x4DC);
    if ((v0_6 != 0)) goto L_8C06C180;
    v0_5 = (int)(FUN_8c01b370(v0_0)) < (int)0x3;
    if (v0_5) goto L_8C06C0F4;
    w0_0 = *(float *)(((int)stk + 0));
    *(volatile int *)(((int)stk + 4));
    v0_7 = ((FUN_8c0429cc(v0_0, w0_0)));
    goto L_8C06C180;
    L_8C06C0F4:;
    v0_6 = (((struct o3C8_int *)(v0_0))->v);
    v0_7 = (0x3C8);
    v0_5 = (v0_6);
    if (((int)v0_6 <= 0)) goto L_8C06C10C;
    *(unsigned int *)((v0_0 + v0_7)) = (v0_5 - 1);
    if (((*(int *)((v0_0 + v0_7))) != 0)) goto L_8C06C10C;
    FUN_8c05b4e8(v0_0);
    L_8C06C10C:;
    v0_5 = (sbGamePlayerGraffitiCheck(v0_0)) == 0;
    if (v0_5) goto L_8C06C120;
    FUN_8c03b18c(v0_0);
    L_8C06C130:;
    if ((((((struct o10C_int *)(v0_0))->v)) == 0)) goto L_8C06C174;
    if ((((((struct o108_int *)(v0_0))->v)) == 0)) goto L_8C06C16E;
    w0_0 = FUN_8c0278cc((*(int *)((v0_0 + 0x18))));
    F0 = (w0_0);
    w0_1 = (0.899999976f);
    if ((!(w0_0 > 0.899999976f))) goto L_8C06C16E;
    if ((v0_4 != 8)) goto L_8C06C16E;
    v0_1 = (FUN_8c0530c0(((((struct o178_int *)(v0_0))->v)), 0x8C10E8E0)) != 0;
    if (v0_1) goto L_8C06C16E;
    (((struct o10C_uint *)(v0_0))->v) = (((((struct o10C_int *)(v0_0))->v)) - 1);
    L_8C06C174:;
    v0_1 = (((struct o110_int *)(v0_0))->v);
    v0_7 = (0x110);
    v0_5 = (v0_1);
    if ((v0_1 == 0)) goto L_8C06C180;
    *(unsigned int *)((v0_0 + v0_7)) = (v0_5 - 1);
    goto L_8C06C180;
    L_8C06C16E:;
    (((struct o10C_uint *)(v0_0))->v) = 0x0;
    goto L_8C06C174;
    L_8C06C120:;
    v0_5 = *(int *)(((v0_4 << 2) + 0x8C1B62C4));
    v0_7 = (v0_5);
    if ((v0_5 == 0)) goto L_8C06C130;
    v0_1 = ((int (*)(int, int, int, int, float))(v0_7))(v0_0, v0_1, v0_2, v0_3, F4);
    goto L_8C06C130;
}

int FUN_8c04b9fc(int a4, int a5, int a6, int a7)
{
    int stk[17];
    register int t31;
    register int t30;
    register int t1;
    register int t0;
    register int t57;
    register int t88;
    register int t59;
    register int t20;
    register int t22;
    register int t24;
    register int t26;
    register int t28;
    int t56;
    int t87;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    if ((int)0xF > (int)0x0) {
        t0 = 0x0;
        t1 = 0x0;
        for (;;) {
            *(unsigned int *)((t0 + 0x8C106FC8)) = (*(int *)((t0 + 0x8C106F8C)));
            *(float *)(((t0 + 0x8C107004) + 0x0)) = 0.0f;
            if ((unsigned char)(*(signed char *)((0x8C110660 + t1))) == 2) {
                *(unsigned char *)((t1 + 0x8C2C55A8)) = 0x1;
            } else {
                *(unsigned char *)((t1 + 0x8C2C55A8)) = 0xFFFFFFFF;
            }
            t1 = (t1 + 0x1);
            t0 = (t0 + 0x4);
            if ((int)0xF <= (int)t1) {
                break;
            }
        }
    }
    (((struct o0_uchar *)0x8C2C55A8)->v) = 0xFFFFFFFF;
    (((struct o1_uchar *)0x8C2C55A8)->v) = 0xFFFFFFFF;
    (((struct o2_uchar *)0x8C2C55A8)->v) = 0xFFFFFFFF;
    t20 = (((struct o4_int *)0x8C180F5C)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C180F5C)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t20;
    t22 = (((struct oC_int *)0x8C180F5C)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C180F5C)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t22;
    t24 = (((struct o14_int *)0x8C180F5C)->v);
    *(unsigned int *)((((int)stk + 0) + 0x10)) = ((((struct o10_int *)0x8C180F5C)->v));
    *(unsigned int *)((((int)stk + 0) + 0x14)) = t24;
    t26 = (((struct o1C_int *)0x8C180F5C)->v);
    *(unsigned int *)((((int)stk + 0) + 0x18)) = ((((struct o18_int *)0x8C180F5C)->v));
    *(unsigned int *)((((int)stk + 0) + 0x1C)) = t26;
    t28 = (((struct o24_int *)0x8C180F5C)->v);
    *(unsigned int *)((((int)stk + 0) + 0x20)) = ((((struct o20_int *)0x8C180F5C)->v));
    *(unsigned int *)((((int)stk + 0) + 0x24)) = t28;
    *(unsigned int *)((((int)stk + 0) + 0x28)) = ((((struct o28_int *)0x8C180F5C)->v));
    (((struct o70_uint *)(a4))->v) = 0x0;
    if ((int)0xB > (int)0x3) {
        t30 = 0x3;
        t31 = 0xC;
        for (;;) {
            if ((unsigned char)(*(signed char *)((0x8C110660 + (*(int *)((t31 + ((int)stk + 0))))))) == 2) {
                break;
            }
            t30 = (t30 + 0x1);
            t31 = (t31 + 0x4);
            if ((int)0xB <= (int)t30) {
                t30 = 0x0;
                (((struct o7C_uint *)(a4))->v) = t30;
                (((struct o80_uint *)(a4))->v) = t30;
                (((struct o84_float *)(a4))->v) = 0.0f;
                (((struct o1C_uint *)0x8C2C55A8)->v) = ((((struct o8C_int *)((*(int *)0x8C80034C)))->v));
                t31 = (*(int *)0x8C80034C);
                (((struct o20_uint *)0x8C2C55A8)->v) = ((((struct oA4_int *)(t31))->v));
                t31 = (*(int *)0x8C80034C);
                (((struct o24_uint *)0x8C2C55A8)->v) = ((((struct o90_int *)(t31))->v));
                t31 = (*(int *)0x8C80034C);
                (((struct o28_uint *)0x8C2C55A8)->v) = ((((struct o9C_int *)(t31))->v));
                t31 = (*(int *)0x8C80034C);
                (((struct o2C_uint *)0x8C2C55A8)->v) = ((((struct o98_int *)(t31))->v));
                t31 = (*(int *)0x8C80034C);
                (((struct o30_uint *)0x8C2C55A8)->v) = ((((struct oA0_int *)(t31))->v));
                t31 = (*(int *)0x8C80034C);
                t31 = ((((struct o94_int *)(t31))->v));
                (((struct o34_uint *)0x8C2C55A8)->v) = t31;
                t31 = (*(int *)0x8C80034C);
                t31 = ((((struct o94_int *)(t31))->v));
                (((struct o38_uint *)0x8C2C55A8)->v) = t31;
                t31 = (*(int *)0x8C80034C);
                t31 = ((((struct o94_int *)(t31))->v));
                (((struct o3C_uint *)0x8C2C55A8)->v) = t31;
                *(unsigned int *)0x8C2C55E8 = ((((struct o94_int *)((*(int *)0x8C80034C)))->v));
                if (((unsigned char)(*(signed char *)0x8C110663) != 2) && (t56 = *(signed char *)0x8C110666, (unsigned char)t56 != 2)) {
                    (((struct o88_uint *)(a4))->v) = t30;
                    return 0x88;
                }
                t30 = 0x6;
                t57 = _jtActionGet(t30);
                t30 = 0x6;
                (((struct o78_uint *)(t57))->v) = t30;
                (((struct o94_uint *)(t57))->v) = 0x0;
                (((struct o7C_uint *)(t57))->v) = 0x0;
                (((struct o80_uint *)(t57))->v) = t30;
                FUN_8c0ef864();
                (((struct o88_uint *)(a4))->v) = 0x1;
                return 0x88;
            }
        }
        t59 = *(int *)(((t30 << 2) + ((int)stk + 0)));
        if (t59 == 14) {
            (((struct o70_uint *)(a4))->v) = 0xC;
        } else {
            (((struct o70_uint *)(a4))->v) = t59;
        }
    }
    (((struct o7C_uint *)(a4))->v) = 0x0;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o84_float *)(a4))->v) = 0.0f;
    (((struct o1C_uint *)0x8C2C55A8)->v) = ((((struct o8C_int *)((*(int *)0x8C80034C)))->v));
    (((struct o20_uint *)0x8C2C55A8)->v) = ((((struct oA4_int *)((*(int *)0x8C80034C)))->v));
    (((struct o24_uint *)0x8C2C55A8)->v) = ((((struct o90_int *)((*(int *)0x8C80034C)))->v));
    (((struct o28_uint *)0x8C2C55A8)->v) = ((((struct o9C_int *)((*(int *)0x8C80034C)))->v));
    (((struct o2C_uint *)0x8C2C55A8)->v) = ((((struct o98_int *)((*(int *)0x8C80034C)))->v));
    (((struct o30_uint *)0x8C2C55A8)->v) = ((((struct oA0_int *)((*(int *)0x8C80034C)))->v));
    (((struct o34_uint *)0x8C2C55A8)->v) = ((((struct o94_int *)((*(int *)0x8C80034C)))->v));
    (((struct o38_uint *)0x8C2C55A8)->v) = ((((struct o94_int *)((*(int *)0x8C80034C)))->v));
    (((struct o3C_uint *)0x8C2C55A8)->v) = ((((struct o94_int *)((*(int *)0x8C80034C)))->v));
    *(unsigned int *)0x8C2C55E8 = ((((struct o94_int *)((*(int *)0x8C80034C)))->v));
    if (((unsigned char)(*(signed char *)0x8C110663) != 2) && (t87 = *(signed char *)0x8C110666, (unsigned char)t87 != 2)) {
        (((struct o88_uint *)(a4))->v) = 0x0;
    } else {
        t88 = _jtActionGet(0x6);
        (((struct o78_uint *)(t88))->v) = 0x6;
        (((struct o94_uint *)(t88))->v) = 0x0;
        (((struct o7C_uint *)(t88))->v) = 0x0;
        (((struct o80_uint *)(t88))->v) = 0x6;
        FUN_8c0ef864();
        (((struct o88_uint *)(a4))->v) = 0x1;
    }
    return 0x88;
}

int FUN_8c05e3cc(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t96;
    register int t0;
    int t73;
    register int t81;
    register int t32;
    register int t74;
    register int t82;
    register int t83;
    register int t76;
    register int t78;
    register int t79;
    register int t80;
    int t54;

    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 == 0) {
        (((struct o6C_uint *)(a4))->v) = 0x1;
    }
    if ((t0 == 0) || (t0 == 1)) {
        (((struct o70_uint *)(a4))->v) = (_jtActionGet(0x7));
        if (((((struct o70_int *)(a4))->v)) == 0) {
            if (((((struct o0_int *)0x8C2C6FC4)->v)) != 0) {
                if (((((struct o78_int *)(a4))->v)) == 0) {
                    (((struct o78_uint *)(a4))->v) = (syMalloc(0x40000));
                    if (((((struct o78_int *)(a4))->v)) == 0) {
                        if (((((struct o7C_int *)(a4))->v)) == 0) {
                            (((struct o7C_uint *)(a4))->v) = 0x1;
                        }
                        FUN_8c04ddcc();
                        FUN_8c0db3f4();
                        FUN_8c0db7dc();
                    }
                }
            } else {
                (((struct o78_uint *)(a4))->v) = 0x8CF00000;
            }
            t32 = (((struct o78_int *)(a4))->v);
            if (t32 != 0) {
                FUN_8c05e0d4((*(int *)((((((struct o34_int *)0x8C2C6FC4)->v)) + (((((struct o74_int *)(a4))->v)) << 2)))), t32);
                *(int *)((int)stk + 16) = 0x38;
                *(int *)((int)stk + 12) = 0x8C2C6FFC;
                *(int *)((int)stk + 8) = 0x7;
                *(int *)((int)stk + 4) = 0x148;
                *(int *)((int)stk + 0) = 0x8C016794;
                _jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, 0x8C2C6FFC, 0x38);
                (((struct o6C_uint *)(a4))->v) = 0x2;
            }
        }
    } else {
        if (t0 != 2) {
        } else {
            (((struct o70_uint *)(a4))->v) = (_jtActionGet(0x7));
            if (((((struct o70_int *)(a4))->v)) == 0) {
                if ((((((struct o0_int *)0x8C2C6FC4)->v)) != 0) && (t54 = (((struct o78_int *)(a4))->v), t54 != 0)) {
                    syFree(t54);
                    (((struct o78_uint *)(a4))->v) = 0x0;
                }
                *(unsigned int *)(((((((struct o74_int *)(a4))->v)) << 2) + 0x8C2C6FE0)) = 0x2;
                FUN_8c0b408c(a4);
            }
        }
    }
    t73 = (((struct o6C_int *)(a4))->v);
    t96 = t73;
    if ((t73 != 1) && (t73 != 2)) {
    } else {
        t74 = _jtActionGet(0x19);
        t96 = t74;
        if (t74 != 0) {
            t76 = (((struct o4_int *)0x8C1B53FC)->v);
            *(unsigned int *)((((int)stk + 20) + 0x0)) = ((((struct o0_int *)0x8C1B53FC)->v));
            *(unsigned int *)((((int)stk + 20) + 0x4)) = t76;
            t78 = (((struct oC_int *)0x8C1B53FC)->v);
            *(unsigned int *)((((int)stk + 20) + 0x8)) = ((((struct o8_int *)0x8C1B53FC)->v));
            *(unsigned int *)((((int)stk + 20) + 0xC)) = t78;
            t79 = FUN_8c0422d4();
            t80 = FUN_8c0c2c54();
            t81 = *(int *)(((t79 << 2) + ((int)stk + 20)));
            t96 = t81;
            if (t81 != 0) {
                t82 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t81))(t80, a5, a6, a7, *(int *)((int)stk + 20), *(int *)((int)stk + 20 + 4), *(int *)((int)stk + 20 + 8), *(int *)((int)stk + 20 + 12), *(int *)((int)stk + 20 + 16), *(int *)((int)stk + 20 + 20), *(int *)((int)stk + 20 + 24));
                t96 = t82;
                if (t82 != 2) {
                    t83 = _jtActionGet(0x8AB);
                    t96 = t83;
                    if (t83 == 0) {
                        return (FUN_8c0d10a0(a4, 0x0));
                    }
                }
            }
        }
    }
    return t96;
}

int FUN_8c09b2f0(int a4)
{
    int stk[671];
    register int t1;
    register int t15;
    register int t21;
    register int t3;
    register int t8;
    register int t4;
    register int t9;
    register int t2;
    register int t7;
    register int t50;
    register int t51;
    register int t52;
    register int t53;
    int t14;
    register int t54;
    register int t0;
    register int t28;
    register int t29;
    register int t30;
    register int t31;
    register int t34;
    register int t60;
    register int t5;
    register int t6;
    register int t10;
    register int t11;

    t0 = _jtActionGet(0x7);
    t60 = t0;
    if (t0 == 0) {
        t1 = (((struct o6C_int *)(a4))->v);
        t2 = 0x9B;
        t3 = 0x8C1C91C8;
        t4 = (0x5A0 + ((int)stk + 0));
        for (;;) {
            t5 = *(int *)((t3 + 0x0));
            t3 = (t3 + 0x4);
            t2 = (t2 - 0x1);
            *(unsigned int *)((t4 + 0x0)) = t5;
            t6 = *(int *)((t3 + 0x0));
            t3 = (t3 + 0x4);
            *(unsigned int *)((t4 + 0x4)) = t6;
            t4 = (t4 + 0x8);
            if (t2 == 0) {
                break;
            }
        }
        t7 = 0xB4;
        t8 = 0x8C1C96A0;
        t9 = ((int)stk + 0);
        for (;;) {
            t10 = *(int *)((t8 + 0x0));
            t8 = (t8 + 0x4);
            t7 = (t7 - 0x1);
            *(unsigned int *)((t9 + 0x0)) = t10;
            t11 = *(int *)((t8 + 0x0));
            t8 = (t8 + 0x4);
            *(unsigned int *)((t9 + 0x4)) = t11;
            t9 = (t9 + 0x8);
            if (t7 == 0) {
                break;
            }
        }
        t14 = *(int *)((t1 + 0x0));
        if (((unsigned int)0x8300 > (unsigned int)t14) && (t14 != 0x815B)) {
            t15 = (((struct o70_int *)(a4))->v);
            t28 = (*(int *)(((((t15 << 2) + t15) << 2) + (0x5B0 + ((int)stk + 0)))));
            t29 = (*(int *)(((((t15 << 2) + t15) << 2) + (0x5AC + ((int)stk + 0)))));
            t30 = (*(int *)(((((t15 << 2) + t15) << 2) + (0x5A8 + ((int)stk + 0)))));
            t31 = (*(int *)(((((t15 << 2) + t15) << 2) + (0x5A4 + ((int)stk + 0)))));
            t34 = (*(int *)(((((t15 << 2) + t15) << 2) + (0x5A0 + ((int)stk + 0)))));
        } else {
            t21 = (((struct o70_int *)(a4))->v);
            t28 = (*(int *)(((((t21 << 2) + t21) << 2) + (((int)stk + 0) + 0x10))));
            t29 = (*(int *)(((((t21 << 2) + t21) << 2) + (((int)stk + 0) + 0xC))));
            t30 = (*(int *)(((((t21 << 2) + t21) << 2) + (((int)stk + 0) + 0x8))));
            t31 = (*(int *)(((((t21 << 2) + t21) << 2) + (((int)stk + 0) + 0x4))));
            t34 = (*(int *)(((((t21 << 2) + t21) << 2) + ((int)stk + 0))));
        }
        FUN_8c0c9288((*(int *)((t1 + 0xC))));
        *(unsigned int *)((t1 + 0xC)) = (FUN_8c0c8df0(t34));
        FUN_8c0c9288((*(int *)((t1 + 0x10))));
        *(unsigned int *)((t1 + 0x10)) = (FUN_8c0c8df0(t31));
        FUN_8c0c9288((*(int *)((t1 + 0x14))));
        *(unsigned int *)((t1 + 0x14)) = (FUN_8c0c8df0(t30));
        FUN_8c0c9288((*(int *)((t1 + 0x18))));
        *(unsigned int *)((t1 + 0x18)) = (FUN_8c0c8df0(t29));
        FUN_8c0c9288((*(int *)((t1 + 0x1C))));
        *(unsigned int *)((t1 + 0x1C)) = (FUN_8c0c8df0(t28));
        t50 = *(int *)((t1 + 0xC));
        (((struct o8_float *)((t50 + 0x8)))->v) = 0.0f;
        (((struct o4_float *)((t50 + 0x8)))->v) = 0.0f;
        (((struct o8_float *)(t50))->v) = 0.0f;
        t51 = *(int *)((t1 + 0x10));
        (((struct o8_float *)((t51 + 0x8)))->v) = 0.0f;
        (((struct o4_float *)((t51 + 0x8)))->v) = 0.0f;
        (((struct o8_float *)(t51))->v) = 0.0f;
        t52 = *(int *)((t1 + 0x14));
        (((struct o8_float *)((t52 + 0x8)))->v) = 0.0f;
        (((struct o4_float *)((t52 + 0x8)))->v) = 0.0f;
        (((struct o8_float *)(t52))->v) = 0.0f;
        t53 = *(int *)((t1 + 0x18));
        (((struct o8_float *)((t53 + 0x8)))->v) = 0.0f;
        (((struct o4_float *)((t53 + 0x8)))->v) = 0.0f;
        (((struct o8_float *)(t53))->v) = 0.0f;
        t54 = *(int *)((t1 + 0x1C));
        (((struct o8_float *)((t54 + 0x8)))->v) = 0.0f;
        (((struct o4_float *)((t54 + 0x8)))->v) = 0.0f;
        (((struct o8_float *)(t54))->v) = 0.0f;
        FUN_8c0c9288((*(int *)((t1 + 0x20))));
        *(unsigned int *)((t1 + 0x20)) = (FUN_8c0c8df0((*(int *)((t1 + 0x1C)))));
        return (FUN_8c0b408c(a4));
    }
    return t60;
}

int FUN_8c035ab4(int a4)
{
    int stk[51];
    register int t13;
    register int t12;
    register int t11;
    register float u37;
    register int t23;
    register int t26;
    register int t50;
    register int t10;
    register int t55;
    int t27;

    *(float *)(((int)stk + 184)) = 500.0f;
    *(float *)(((int)stk + 188)) = 640.0f;
    *(float *)(((int)stk + 192)) = 480.0f;
    *(float *)(((int)stk + 196)) = 350.0f;
    *(float *)(((int)stk + 200)) = 230.0f;
    t13 = (((struct o94_int *)(a4))->v);
    FUN_8c27c894((0xB8 + ((int)stk + 0)));
    FUN_8c2766d4(((int)stk + 0));
    njInitView((((int)stk + 0) + 0x40));
    njSetView((((int)stk + 0) + 0x40));
    njControl3D(0x0);
    njCnkSetEasyLight(1.0f, 1.0f, 1.0f);
    njCnkSetEasyLightIntensity(1.0f, 0.5f);
    njCnkSetEasyLightColor(1.0f, 1.0f, 1.0f);
    t10 = FUN_8c013de0(((((struct o88_int *)(a4))->v)), 0x1E);
    t11 = 0x0;
    for (;;) {
        if ((*(int *)((t13 + 0x14))) == 0) {
            break;
        }
        if (((((struct o6C_int *)(a4))->v)) == 1) {
            t23 = *(int *)((t13 + 0x1C));
            if (t23 != 0) {
                t12 = (*(int *)((t23 + 0x0)));
            } else {
                t12 = 0x0;
            }
        } else {
            t26 = *(int *)((t13 + 0x18));
            if ((t26 != 0) && (t27 = (((struct o78_int *)(a4))->v), t11 == t27)) {
                t12 = (*(int *)((t26 + 0x0)));
            } else {
                t12 = 0x0;
            }
        }
        FUN_8c27a9f8();
        jtTranslate((*(float *)((t13 + 0x0))), ((((struct o4_float *)(t13))->v)), ((((struct o8_float *)(t13))->v)));
        u37 = (((struct oC_float *)(t13))->v);
        FUN_8c104670(u37, u37, u37);
        if (t12 != 0) {
            FUN_8c0b93c4((*(int *)(((*(int *)((t13 + 0x14))) + 0x0))), t12, 0x1, (float)t10);
        } else {
            FUN_8c236c9a((*(int *)(((*(int *)((t13 + 0x14))) + 0x0))));
        }
        FUN_8c27a8a0();
        t13 = (t13 + 0x20);
        t11 = (t11 + 0x1);
    }
    njSetMatrix(0x0, ((int)stk + 0));
    *(float *)(((int)stk + 184)) = 500.0f;
    *(float *)(((int)stk + 188)) = 640.0f;
    *(float *)(((int)stk + 192)) = 480.0f;
    *(float *)(((int)stk + 196)) = 320.0f;
    *(float *)(((int)stk + 200)) = 240.0f;
    FUN_8c27c894((0xB8 + ((int)stk + 0)));
    t50 = (((struct o6C_int *)(a4))->v);
    t55 = t50;
    if (t50 != 1) {
        FUN_8c0b1288((*(int *)0x8C9F00E8), 0.0f, 0.0f, -1.77999997f);
        return (FUN_8c0b1234(0x8C21DDDC, (*(int *)0x8C9F00E8)));
    }
    return t55;
}

int FUN_8c03eb58(int a4)
{
    register int t1;
    register int t3;
    register int t0;
    register int t5;
    register float u0;

    u0 = FUN_8c0c35b8((a4 + 0x80));
    t0 = 0x8C03ECE4;
    if (u0 > 1440000.0f) {
    } else {
        t1 = FUN_8c0c3d80((a4 + 0x80));
        t0 = t1;
        if (t1 == 0) {
        } else {
            if (((((struct o140_int *)(((((struct o6C_int *)(a4))->v))))->v)) == 1) {
                njControl3D(0x14);
                FUN_8c272f2c((a4 + 0x9C));
                FUN_8c272f22(0xFFFFFFFF, 0x100);
            } else {
                njControl3D(0x0);
            }
            FUN_8c27a9f8();
            t1 = FUN_8c03e63c((a4 + 0xC0), ((((struct oBC_int *)(a4))->v)));
            if (t1 == 0) {
                njMultiMatrix(0x0, ((((struct oC0_int *)(a4))->v)));
                njMultiMatrix(0x0, ((((struct oC4_int *)(a4))->v)));
            } else {
                if ((int)t1 > 0) {
                    FUN_8c104670(0.0f, 0.0f, 0.0f);
                }
            }
            njSetTexture(((((struct o74_int *)(a4))->v)));
            t1 = (((struct oBC_int *)(((((struct o6C_int *)(a4))->v))))->v);
            if (t1 != 0) {
                FUN_8c237732(t1);
            }
            FUN_8c27a8a0();
            t1 = *(int *)0x8C2AFEA0;
            t3 = t1;
            t0 = 0x0;
            if (t1 == 0) {
                t1 = *(int *)0x8C2EB698;
                t5 = 0x0;
                if (t1 == 0) {
                    t5 = 0x1;
                }
                t3 = t1;
                t0 = t5;
            }
            t1 = t3;
            t3 = 0x0;
            if (t0 != 0) {
                t0 = _jtActionGet(0x1A);
                t5 = 0x0;
                if (t0 != 0) {
                    t5 = 0x1;
                }
                t1 = t0;
                t3 = t5;
            }
            t0 = t1;
            if (t3 != 0) {
                t1 = (((struct o6C_int *)(a4))->v);
                t3 = (((struct o14C_int *)(t1))->v);
                t5 = t3;
                if (t3 == 0) {
                    t3 = (((struct o154_int *)(t1))->v);
                    t1 = t3;
                    if (t3 == 0) {
                        njControl3D(0x0);
                        FUN_8c27a9f8();
                        t3 = (((struct oB8_int *)(((((struct o6C_int *)(a4))->v))))->v);
                        jtTranslate(((((struct o40_float *)(t3))->v)), ((((struct o44_float *)(t3))->v)), ((((struct o48_float *)(t3))->v)));
                        FUN_8c282690(0x0);
                        t3 = (((struct oB8_int *)(((((struct o6C_int *)(a4))->v))))->v);
                        FUN_8c104670(((((struct o4C_float *)(t3))->v)), (-((((struct o50_float *)(t3))->v))), (-((((struct o54_float *)(t3))->v))));
                        FUN_8c0b93c4(((((struct o78_int *)(a4))->v)), ((((struct o7C_int *)(a4))->v)), 0x2, ((((struct oAC_float *)(a4))->v)));
                        t1 = (FUN_8c27a8a0());
                    }
                    t5 = t1;
                }
                return t5;
            }
        }
    }
    return t0;
}

int FUN_8c044f34(int a4, int a5, int a6, int a7)
{
    register int t0;
    int t1;
    register float u0;
    register int t2;
    register int t4;
    register int t5;

    (((struct o70_uint *)(a4))->v) = 0x0;
    t0 = *(int *)((a4 + 0x18));
    t1 = (((struct o70_int *)(t0))->v);
    if ((t1 != 11) && (t1 != 10)) {
        t2 = t1;
        if (t0 == 0) {
        } else {
            t1 = *(int *)(((a4 + 0x74) + 0x4));
            (((struct o80_uint *)(a4))->v) = ((((struct o74_int *)(a4))->v));
            *(unsigned int *)(((a4 + 0x80) + 0x4)) = t1;
            *(unsigned int *)(((a4 + 0x80) + 0x8)) = (*(int *)(((a4 + 0x74) + 0x8)));
            t1 = (((struct o6C_int *)(a4))->v);
            t2 = *(int *)((((((t1 << 1) + t1) << 2) + (t0 + 0x674)) + 0x4));
            (((struct o74_uint *)(a4))->v) = (*(int *)((((((t1 << 1) + t1) << 2) + (t0 + 0x674)) + 0x0)));
            *(unsigned int *)(((a4 + 0x74) + 0x4)) = t2;
            *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)((((((t1 << 1) + t1) << 2) + (t0 + 0x674)) + 0x8)));
            t1 = (((struct o5BC_int *)(t0))->v);
            t2 = (t1 & 0x8);
            if ((t1 & 0x8) != 0) {
                t1 = (((struct o538_int *)(t0))->v);
                t0 = t1;
                if (t1 == 0) {
                    u0 = FUN_8c104968((a4 + 0x74), (a4 + 0x80));
                    t1 = 0x8C0450CC;
                    if (u0 > 0.5f) {
                        t4 = jtArcTan((((((struct o74_float *)(a4))->v)) - ((((struct o80_float *)(a4))->v))), (((((struct o7C_float *)(a4))->v)) - ((((struct o88_float *)(a4))->v))));
                        u0 = FUN_8c0b2f50((a4 + 0x74), (a4 + 0x80));
                        t5 = jtArcTan((((((struct o84_float *)(a4))->v)) - ((((struct o78_float *)(a4))->v))), u0);
                        u0 = FUN_8c104968((a4 + 0x74), (a4 + 0x80));
                        if (0.0f > u0) {
                            u0 = (-(FUN_8c104968((a4 + 0x74), (a4 + 0x80))));
                        } else {
                            u0 = (FUN_8c104968((a4 + 0x74), (a4 + 0x80)));
                        }
                        FUN_8c27a9f8();
                        njTranslateEx((a4 + 0x74));
                        FUN_8c1045cc(t4);
                        FUN_8c1045a0(t5);
                        FUN_8c104670((u0 * 0.200000003f), (u0 * 0.200000003f), (u0 * 0.200000003f));
                        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
                        FUN_8c2766d4((a4 + 0x2C));
                        FUN_8c27a8a0();
                        FUN_8c0be7d8(((((struct o94_int *)(a4))->v)), (a4 + 0x98), 0x0, 1.20000005f);
                        (((struct o70_uint *)(a4))->v) = 0x1;
                        t1 = (FUN_8c0b3e84(a4, 0x8C0451AC, 0x8C045180, 0x0, 0x58));
                    }
                    t0 = t1;
                }
                t2 = t0;
            }
        }
        return t2;
    } else {
        return (FUN_8c0b408c(a4));
    }
    return t0;
}

int FUN_8c0ffb40(int a4)
{
    int stk[51];
    register int t20;
    register int t41;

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
    njTranslateEx(0x8C21DA38);
    FUN_8c27c48c(0x8C21DA44);
    njSetTexture(0x8C10F824);
    FUN_8c236c9a(((((struct o0_int *)0x8C800340)->v)));
    njSetTexture(0x8C10F83C);
    FUN_8c0b93c4(((((struct o4_int *)0x8C800340)->v)), ((((struct o8_int *)0x8C800340)->v)), 0x1, ((((struct o78_float *)(a4))->v)));
    njSetMatrix(0x0, ((int)stk + 0));
    *(float *)(((int)stk + 184)) = 450.0f;
    *(float *)(((int)stk + 188)) = 640.0f;
    *(float *)(((int)stk + 192)) = 480.0f;
    *(float *)(((int)stk + 196)) = 320.0f;
    *(float *)(((int)stk + 200)) = 240.0f;
    FUN_8c27c894((0xB8 + ((int)stk + 0)));
    t20 = (((struct o6C_int *)(a4))->v);
    t41 = t20;
    if (t20 == 2) {
        FUN_8c0c1d70(0x0);
        if ((*(int *)0x8C2EB97C) == 0) {
            FUN_8c0c1784(0x82, 0x87, (*(int *)((((((struct o10_int *)0x8C800340)->v)) + (((((struct o74_int *)(a4))->v)) << 2)))), -40.0f, 0.660000026f, 1.0f);
            return (FUN_8c0c1784(0x82, 0xA5, (*(int *)((((((struct o14_int *)0x8C800340)->v)) + (((((struct o74_int *)(a4))->v)) << 2)))), -40.0f, 0.660000026f, 1.0f));
        } else {
            FUN_8c0c1760(0x82, 0x87, (*(int *)((((((struct o10_int *)0x8C800340)->v)) + (((((struct o74_int *)(a4))->v)) << 2)))), -40.0f);
            return (FUN_8c0c1760(0x82, 0xA5, (*(int *)((((((struct o14_int *)0x8C800340)->v)) + (((((struct o74_int *)(a4))->v)) << 2)))), -40.0f));
        }
    }
    return t41;
}

int FUN_8c027094(int a4)
{
    int stk[18];
    register int t0;
    register int t26;

    t0 = (((struct o6C_int *)(a4))->v);
    t26 = t0;
    if (t0 == 1) {
    } else {
        njControl3D(0x0);
        FUN_8c27f1d4(0x0);
        *(float *)(((int)stk + 0)) = 0.0f;
        *(float *)(((int)stk + 4)) = 0.0f;
        *(float *)(((int)stk + 8)) = (-1.0f / ((((struct o78_float *)(a4))->v)));
        *(unsigned int *)(((int)stk + 12)) = ((((struct o7C_int *)(a4))->v));
        (((struct o10_float *)(((int)stk + 0)))->v) = 0.0f;
        (((struct o14_float *)(((int)stk + 0)))->v) = ((((struct o70_float *)(a4))->v));
        (((struct o18_float *)(((int)stk + 0)))->v) = (-1.0f / ((((struct o78_float *)(a4))->v)));
        *(unsigned int *)(((int)stk + 28)) = ((((struct o7C_int *)(a4))->v));
        (((struct o20_float *)(((int)stk + 0)))->v) = 640.0f;
        (((struct o24_float *)(((int)stk + 0)))->v) = 0.0f;
        (((struct o28_float *)(((int)stk + 0)))->v) = (-1.0f / ((((struct o78_float *)(a4))->v)));
        *(unsigned int *)(((int)stk + 44)) = ((((struct o7C_int *)(a4))->v));
        (((struct o30_float *)(((int)stk + 0)))->v) = 640.0f;
        (((struct o34_float *)(((int)stk + 0)))->v) = ((((struct o70_float *)(a4))->v));
        (((struct o38_float *)(((int)stk + 0)))->v) = (-1.0f / ((((struct o78_float *)(a4))->v)));
        *(unsigned int *)(((int)stk + 60)) = ((((struct o7C_int *)(a4))->v));
        njDrawPolygon(((int)stk + 0), 0x4, 0x0);
        *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = 0.0f;
        (((struct o4_float *)(((int)stk + 0)))->v) = (480.0f - ((((struct o80_float *)(a4))->v)));
        (((struct o8_float *)(((int)stk + 0)))->v) = (-1.0f / ((((struct o88_float *)(a4))->v)));
        *(unsigned int *)(((int)stk + 12)) = ((((struct o8C_int *)(a4))->v));
        (((struct o10_float *)(((int)stk + 0)))->v) = 0.0f;
        (((struct o14_float *)(((int)stk + 0)))->v) = 480.0f;
        (((struct o18_float *)(((int)stk + 0)))->v) = (-1.0f / ((((struct o88_float *)(a4))->v)));
        *(unsigned int *)(((int)stk + 28)) = ((((struct o8C_int *)(a4))->v));
        (((struct o20_float *)(((int)stk + 0)))->v) = 640.0f;
        (((struct o24_float *)(((int)stk + 0)))->v) = (480.0f - ((((struct o80_float *)(a4))->v)));
        (((struct o28_float *)(((int)stk + 0)))->v) = (-1.0f / ((((struct o88_float *)(a4))->v)));
        *(unsigned int *)(((int)stk + 44)) = ((((struct o8C_int *)(a4))->v));
        (((struct o30_float *)(((int)stk + 0)))->v) = 640.0f;
        (((struct o34_float *)(((int)stk + 0)))->v) = 480.0f;
        (((struct o38_float *)(((int)stk + 0)))->v) = (-1.0f / ((((struct o88_float *)(a4))->v)));
        *(unsigned int *)(((int)stk + 60)) = ((((struct o8C_int *)(a4))->v));
        njDrawPolygon(((int)stk + 0), 0x4, 0x0);
        return (FUN_8c27f1d4(0x1));
    }
    return t26;
}

int FUN_8c08a51c(int a4, float f4)
{
    int stk[8];
    register int t0;
    register int t5;
    register int t9;
    register int t11;
    register int t29;
    register int t31;
    register int t61;

    t0 = FUN_8c08b864(a4);
    if (t0 == 0) {
        (((struct o98_uint *)(a4))->v) = (((((struct o98_int *)(a4))->v)) | 0x1);
        return 0x98;
    } else {
        (((struct o98_uint *)(a4))->v) = (((unsigned int)((((struct o98_int *)(a4))->v)) >> 1) << 1);
        t5 = (((struct o98_int *)(a4))->v);
        t61 = (t5 & 0x2);
        if ((t5 & 0x2) != 0) {
        } else {
            njSetTexture(((((struct oD0_int *)(a4))->v)));
            if (t0 == 2) {
                t9 = (((struct o4_int *)0x8C1BB070)->v);
                *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x0)) = ((((struct o0_int *)0x8C1BB070)->v));
                *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x4)) = t9;
                t11 = (((struct oC_int *)0x8C1BB070)->v);
                *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x8)) = ((((struct o8_int *)0x8C1BB070)->v));
                *(unsigned int *)(((((int)stk + 0) + 0x10) + 0xC)) = t11;
                njControl3D(0x402);
                FUN_8c0bafc8(((((struct oD4_int *)(a4))->v)), ((((struct oE0_int *)(a4))->v)), ((((struct oE4_int *)(a4))->v)), 0x0);
                FUN_8c27a9f8();
                FUN_8c1045cc(((*(int *)0x8C2C72EC) - ((((struct oAC_int *)(a4))->v))));
                (((struct o10_float *)(((int)stk + 0)))->v) = -0.5f;
                njControl3D(0xC22);
                FUN_8c272f2c((((int)stk + 0) + 0x10));
                njSetTexture(((((struct o0_int *)0x8C1B7DC4)->v)));
                FUN_8c236c9a(((((struct o4_int *)0x8C1B7DC4)->v)));
                return (FUN_8c27a8a0());
            } else {
                t29 = (((struct o14_int *)0x8C1BB070)->v);
                *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o10_int *)0x8C1BB070)->v));
                *(unsigned int *)((((int)stk + 0) + 0x4)) = t29;
                t31 = (((struct o1C_int *)0x8C1BB070)->v);
                *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o18_int *)0x8C1BB070)->v));
                *(unsigned int *)((((int)stk + 0) + 0xC)) = t31;
                njControl3D(0xC22);
                FUN_8c272f22(0xFFFFFFFF, 0x800);
                if (t0 == 1) {
                    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (1.0f - ((((((struct oB8_float *)(a4))->v)) * ((((struct o0_float *)0x8C2C7868)->v)))));
                    *(float *)(((int)stk + 0)) = (-(FUN_8c104fac((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))))));
                    FUN_8c272f2c(((int)stk + 0));
                    return (FUN_8c0bafc8(((((struct oD4_int *)(a4))->v)), ((((struct oE0_int *)(a4))->v)), ((((struct oE4_int *)(a4))->v)), 0x0));
                } else {
                    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((((((struct oB8_float *)(a4))->v)) - ((((struct o4_float *)0x8C2C7868)->v))) * ((((struct oC_float *)0x8C2C7868)->v)));
                    *(float *)(((int)stk + 0)) = (-(FUN_8c104fac((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))))));
                    FUN_8c272f2c(((int)stk + 0));
                    return (FUN_8c0bafc8(((((struct oD4_int *)(a4))->v)), ((((struct oE0_int *)(a4))->v)), ((((struct oE4_int *)(a4))->v)), 0x1));
                }
            }
        }
    }
    return t61;
}

int FUN_8c041bf4(int a4)
{
    register int t0;
    int t1;
    register int t3;
    register int t5;
    register int t6;
    register int t2;
    register int t7;
    register int t8;
    register int t4;
    register int t9;
    register int t10;

    t0 = _jtActionGet(0x6A);
    t1 = (((struct o70_int *)(t0))->v);
    if ((t1 != 11) && (t1 != 10)) {
        if (((((struct o70_int *)(a4))->v)) == 0) {
            (((struct o6C_uint *)(a4))->v) = 0x14;
            t1 = 0x6C;
        } else {
            t2 = (((((struct o35C_int *)(t0))->v)) + 0x1);
            for (;;) {
                if ((int)((((struct o360_int *)(t0))->v)) < (int)t2) {
                    break;
                }
                t3 = _jtActionGet(t2);
                if (t3 == 0) {
                    t2 = (t2 + 0x1);
                    continue;
                }
                break;
            }
            if ((int)t2 > (int)((((struct o360_int *)(t0))->v))) {
                (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) - 1);
                t0 = (((struct o6C_int *)(a4))->v);
                t2 = t0;
                if ((int)t0 < 0) {
                    t0 = (((struct o7C_int *)(a4))->v);
                    if ((int)t0 > 0) {
                        t3 = 0xA8;
                        t4 = 0x80;
                        t5 = 0x0;
                        t6 = 0x0;
                        for (;;) {
                            if ((int)t0 <= (int)t6) {
                                break;
                            }
                            t3 = ((((struct o78_int *)(a4))->v));
                            t3 = (t3 + t6);
                            t3 = (t3 << 2);
                            t4 = (*(int *)(((a4 + 0x80) + t3)));
                            t6 = (t6 + 0x1);
                            t4 = (t4 + t5);
                            t5 = (*(int *)(((a4 + 0xA8) + t3)));
                            t5 = (t5 + t4);
                        }
                        *(unsigned int *)(((a4 + 0x80) + (((((struct o78_int *)(a4))->v)) << 2))) = t5;
                        *(unsigned int *)(((a4 + 0xA8) + (((((struct o78_int *)(a4))->v)) << 2))) = 0x0;
                        (((struct o7C_uint *)(a4))->v) = 0x0;
                        (((struct o78_uint *)(a4))->v) = (((((struct o78_int *)(a4))->v)) + 0x1);
                        (((struct o74_float *)(a4))->v) = ((((float)((((struct o78_int *)(a4))->v)) * 32.0f)) + 96.0f);
                        (((struct o6C_uint *)(a4))->v) = 0x14;
                        t0 = 0x6C;
                    } else {
                        t3 = (((struct o78_int *)(a4))->v);
                        t4 = 0x0;
                        if ((int)t3 > 0) {
                            t5 = 0x0;
                            t6 = 0x0;
                            if ((int)t3 > (int)0x2) {
                                t7 = 0x0;
                                t8 = 0x0;
                                t9 = 0x0;
                                for (;;) {
                                    t10 = ((*(int *)(((a4 + 0x80) + t7))) + t9);
                                    t9 = (*(int *)((((a4 + 0x80) + t7) + 0x4)));
                                    t8 = (t8 + 0x2);
                                    t9 = (t9 + t10);
                                    t7 = (t7 + 0x8);
                                    if ((int)(t3 - 2) <= (int)t8) {
                                        break;
                                    }
                                }
                                t5 = t8;
                                t6 = t9;
                            }
                            t7 = (t5 << 2);
                            t8 = t5;
                            t5 = t6;
                            t6 = 0x80;
                            for (;;) {
                                if ((int)t3 <= (int)t8) {
                                    break;
                                }
                                t6 = (*(int *)(((a4 + 0x80) + t7)));
                                t8 = (t8 + 0x1);
                                t5 = (t5 + t6);
                                t7 = (t7 + 0x4);
                            }
                            t4 = t5;
                        }
                        FUN_8c0361dc(t4);
                        (((struct o78_uint *)(a4))->v) = 0x0;
                        (((struct o74_float *)(a4))->v) = 96.0f;
                        (((struct o70_uint *)(a4))->v) = 0x0;
                        t0 = 0x70;
                    }
                    t2 = t0;
                }
                t0 = t2;
            } else {
                (((struct o6C_uint *)(a4))->v) = 0x14;
                t0 = 0x6C;
            }
            t1 = t0;
        }
        return t1;
    } else {
        return (FUN_8c0b408c(a4));
    }
    return t0;
}

int FUN_8c03c670(int a4, int a5)
{
    register int t1;
    register int t4;
    register int t2;
    register int t3;
    register int t0;
    register int t6;

    t0 = _jtActionGet(0x62);
    t1 = *(int *)((a4 + 0x4));
    if ((unsigned int)t1 <= (unsigned int)0x40) {
        if ((unsigned int)t1 >= (unsigned int)0x40) {
            t2 = _jtActionGet(0x56);
            t3 = (FUN_8c035da8(t2, (*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), 0x1));
        } else {
            if ((unsigned int)t1 <= (unsigned int)0x10) {
                if ((unsigned int)t1 >= (unsigned int)0x10) {
                    t2 = (thunk_FUN_8c06f830());
                } else {
                    t4 = t1;
                    if ((unsigned int)t1 > (unsigned int)0x8) {
                    } else {
                        t4 = t1;
                        if ((unsigned int)t1 < (unsigned int)0x1) {
                        } else {
                            if (t1 != 1) {
                                if (t1 != 2) {
                                    if (t1 != 4) {
                                        t6 = t1;
                                        if (t1 != 8) {
                                        } else {
                                            t4 = _jtActionGet(0x56);
                                            t6 = (FUN_8c035da8(t4, (*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), 0x0));
                                        }
                                        t4 = t6;
                                    } else {
                                        FUN_8c03c8fc(a4);
                                        t4 = (FUN_8c03c9fc());
                                    }
                                    t6 = t4;
                                } else {
                                    FUN_8c03c944(a4);
                                    t6 = (thunk_FUN_8c03c9fc());
                                }
                                t4 = t6;
                            } else {
                                FUN_8c03c818(t0, a4, a5);
                                t4 = (FUN_8c03c9ec());
                            }
                        }
                    }
                    t2 = t4;
                }
                t0 = t2;
            } else {
                t2 = t1;
                if (t1 != 32) {
                } else {
                    t4 = _jtActionGet(0x56);
                    t2 = (FUN_8c035da8(t4, (*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), 0x0));
                }
                t0 = t2;
            }
            t3 = t0;
        }
        return t3;
    } else {
        if ((unsigned int)t1 <= (unsigned int)0x100) {
            if ((unsigned int)t1 >= (unsigned int)0x100) {
                t2 = _jtActionGet(0x56);
                t3 = (FUN_8c035da8(t2, (*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), 0x3));
            } else {
                t2 = t1;
                if (0x80 != t1) {
                } else {
                    t4 = _jtActionGet(0x56);
                    t2 = (FUN_8c035da8(t4, (*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), 0x2));
                }
                t3 = t2;
            }
            t2 = t3;
        } else {
            if ((unsigned int)t1 <= (unsigned int)0x200) {
                t3 = t1;
                if (0x200 != t1) {
                } else {
                    t4 = _jtActionGet(0x56);
                    FUN_8c035da8(t4, (*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), 0x4);
                    t4 = _jtActionGet(0x56);
                    t3 = (FUN_8c035da8(t4, (*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), 0x5));
                }
                t4 = t3;
            } else {
                t3 = t1;
                if (0x400 != t1) {
                } else {
                    t1 = _jtActionGet(0x56);
                    t3 = (FUN_8c035da8(t1, (*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), 0x5));
                }
                t4 = t3;
            }
            t2 = t4;
        }
        return t2;
    }
    return t0;
}

int FUN_8c05b004(int a4, int a5, float f4)
{
    int t0;
    int t1;
    register int t2;
    register float u0;
    register float u1;

    t2 = (((struct o70_int *)(a4))->v);
    switch (t2) {
    case 0:
        t2 = (((struct oB0_int *)(a4))->v);
        if ((t2 != 0) && (t0 = *(int *)((t2 + 0x4)), t0 == 106)) {
            t0 = *(int *)((t2 + 0xC));
            u0 = (((struct o1C_float *)(t0))->v);
            (((struct oC8_uint *)(a4))->v) = 0x0;
            u1 = (u0 * ((((struct oC_float *)(t0))->v)));
            (((struct oD8_float *)(a4))->v) = (u1 * 1.20000005f);
            (((struct oDC_float *)(a4))->v) = (u0 * 0.600000024f);
            u1 = (u0 * ((((struct o14_float *)(t0))->v)));
            (((struct oE0_float *)(a4))->v) = (u1 * 1.20000005f);
            (((struct oE4_uint *)(a4))->v) = 0x12C;
            (((struct oE8_uint *)(a4))->v) = 0x190;
            (((struct oEC_uint *)(a4))->v) = 0x1F4;
            if ((((((struct oCC_int *)(a4))->v)) == 0) && (t1 = *(int *)0x8C2AFEA0, t1 == 0)) {
                (((struct o70_uint *)(a4))->v) = (((((struct o70_int *)(a4))->v)) + 0x1);
            }
        }
        FUN_8c05b248(a4);
        break;
    case 1:
        (((struct oC8_uint *)(a4))->v) = (((((struct oC8_int *)(a4))->v)) + 0x1);
        (((struct oDC_float *)(a4))->v) = (((((struct oDC_float *)(a4))->v)) - 0.117600001f);
        (((struct o74_float *)(a4))->v) = (((((struct o74_float *)(a4))->v)) + ((((struct oD8_float *)(a4))->v)));
        (((struct o78_float *)(a4))->v) = (((((struct o78_float *)(a4))->v)) + ((((struct oDC_float *)(a4))->v)));
        (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) + ((((struct oE0_float *)(a4))->v)));
        (((struct o80_uint *)(a4))->v) = (((((struct o80_int *)(a4))->v)) + ((((struct oE4_int *)(a4))->v)));
        (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) + ((((struct oE8_int *)(a4))->v)));
        (((struct o88_uint *)(a4))->v) = (((((struct o88_int *)(a4))->v)) + ((((struct oEC_int *)(a4))->v)));
        if ((unsigned int)((((struct oC8_int *)(a4))->v)) > (unsigned int)0x19) {
            (((struct o70_uint *)(a4))->v) = 0x2;
        }
        FUN_8c05b248(a4);
        break;
    case 2:
        FUN_8c0b408c(a4);
        break;
    }
    t0 = (((struct oCC_int *)(a4))->v);
    t1 = 0xCC;
    if (t0 != 0) {
        t2 = (((struct oA8_int *)(t0))->v);
        if (t2 != 0) {
            FUN_8c0b408c(t0);
            (((struct oCC_uint *)(a4))->v) = 0x0;
            return 0xCC;
        } else {
            t1 = t2;
            if (t0 != 0) {
                return (FUN_8c02d310(t0, (a4 + 0x74)));
            }
        }
    }
    return t1;
}

int FUN_8c095b2c(int a4, int a5, int a6, int a7)
{
    int stk[5];

    register int v0_1;
    register int v0_2;
    register int v0_0;
    register int v0_3;
    v0_0 = a4;
    v0_1 = a6;
    v0_1 = a7;
    v0_1 = (((struct o4_int *)0x8C1BBC70)->v);
    *(unsigned int *)((((int)stk + 4) + 0x0)) = ((((struct o0_int *)0x8C1BBC70)->v));
    *(unsigned int *)((((int)stk + 4) + 0x4)) = v0_1;
    v0_1 = (((struct oC_int *)0x8C1BBC70)->v);
    *(unsigned int *)((((int)stk + 4) + 0x8)) = ((((struct o8_int *)0x8C1BBC70)->v));
    *(unsigned int *)((((int)stk + 4) + 0xC)) = v0_1;
    v0_1 = (((struct o6C_int *)(v0_0))->v);
    v0_2 = (v0_1);
    v0_0 = (v0_0);
    v0_3 = (((int)stk + 4));
    if ((v0_1 == 0)) goto L_8C095B62;
    if ((v0_2 == 1)) goto L_8C095B7C;
    if ((v0_2 != 2)) goto L_8C095B5E;
    L_8C095C88:;
    v0_1 = _jtActionGet(0x7);
    v0_2 = (v0_1);
    if ((v0_1 != 0)) goto L_8C095C98;
    v0_2 = ((FUN_8c0b408c(v0_0)));
    L_8C095C98:;
    return v0_2;
    L_8C095B5E:;
    goto L_8C095C98;
    L_8C095B7C:;
    v0_2 = (((struct o70_int *)(v0_0))->v);
    v0_1 = (v0_2);
    if (((unsigned int)v0_2 > (unsigned int)0x6)) goto L_8C095C58;
    if (((int)v0_1 < 0)) goto L_8C095C58;
    switch (((v0_1 << 2))) { case 0: goto L_8C095BB4; case 4: goto L_8C095BCA; case 8: goto L_8C095BE0; case 12: goto L_8C095BF8; case 16: goto L_8C095C10; case 20: goto L_8C095C28; case 24: goto L_8C095C40; }
    L_8C095C40:;
    v0_2 = (((struct o74_int *)(v0_0))->v);
    v0_1 = (v0_2);
    if (((unsigned int)0x14 <= (unsigned int)v0_2)) goto L_8C095C54;
    *(unsigned int *)(((int)stk + 8)) = (v0_1 + 0x93);
    L_8C095C58:;
    _jtActionSetInit(v0_0, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, (((int)stk + 0) + 0x4), 0x0);
    (((struct o6C_uint *)(v0_0))->v) = (((((struct o6C_int *)(v0_0))->v)) + 0x1);
    goto L_8C095C88;
    L_8C095C54:;
    *(unsigned int *)(((int)stk + 8)) = 0x93;
    goto L_8C095C58;
    L_8C095C28:;
    v0_2 = (((struct o74_int *)(v0_0))->v);
    v0_1 = (v0_2);
    if (((unsigned int)0x14 <= (unsigned int)v0_2)) goto L_8C095C3A;
    *(unsigned int *)(((int)stk + 8)) = (v0_1 + 0x7F);
    goto L_8C095C58;
    L_8C095C3A:;
    *(unsigned int *)(((int)stk + 8)) = 0x7F;
    goto L_8C095C58;
    L_8C095C10:;
    v0_2 = (((struct o74_int *)(v0_0))->v);
    v0_1 = (v0_2);
    if (((unsigned int)0x14 <= (unsigned int)v0_2)) goto L_8C095C22;
    *(unsigned int *)(((int)stk + 8)) = (v0_1 + 0x6B);
    goto L_8C095C58;
    L_8C095C22:;
    *(unsigned int *)(((int)stk + 8)) = 0x6B;
    goto L_8C095C58;
    L_8C095BF8:;
    v0_2 = (((struct o74_int *)(v0_0))->v);
    v0_1 = (v0_2);
    if (((unsigned int)0x5 <= (unsigned int)v0_2)) goto L_8C095C0A;
    *(unsigned int *)(((int)stk + 8)) = (v0_1 + 0x66);
    goto L_8C095C58;
    L_8C095C0A:;
    *(unsigned int *)(((int)stk + 8)) = 0x66;
    goto L_8C095C58;
    L_8C095BE0:;
    v0_2 = (((struct o74_int *)(v0_0))->v);
    v0_1 = (v0_2);
    if (((unsigned int)0x22 <= (unsigned int)v0_2)) goto L_8C095BF2;
    *(unsigned int *)(((int)stk + 8)) = (v0_1 + 0x44);
    goto L_8C095C58;
    L_8C095BF2:;
    *(unsigned int *)(((int)stk + 8)) = 0x44;
    goto L_8C095C58;
    L_8C095BCA:;
    v0_3 = (((struct o74_int *)(v0_0))->v);
    v0_2 = (0x22);
    v0_1 = (v0_3);
    if (((unsigned int)0x22 <= (unsigned int)v0_3)) goto L_8C095BDC;
    *(unsigned int *)(((int)stk + 8)) = (v0_1 + 0x22);
    goto L_8C095C58;
    L_8C095BDC:;
    *(unsigned int *)(((int)stk + 8)) = v0_2;
    goto L_8C095C58;
    L_8C095BB4:;
    v0_2 = (((struct o74_int *)(v0_0))->v);
    v0_1 = (v0_2);
    if (((unsigned int)0x22 <= (unsigned int)v0_2)) goto L_8C095BC4;
    *(unsigned int *)(((int)stk + 8)) = v0_1;
    goto L_8C095C58;
    L_8C095BC4:;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    goto L_8C095C58;
    L_8C095B62:;
    v0_1 = _jtActionGet(0x7);
    v0_2 = (v0_1);
    if ((v0_1 == 0)) goto L_8C095B70;
    goto L_8C095C98;
    L_8C095B70:;
    (((struct o6C_uint *)(v0_0))->v) = (((((struct o6C_int *)(v0_0))->v)) + 0x1);
    goto L_8C095B7C;
}

int FUN_8c100418(int a4)
{
    register int t3;
    register int t0;
    register int t4;
    register int t2;
    register int t1;

    FUN_8c10031c(((((struct o70_int *)(a4))->v)));
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = 0x5;
    if ((int)t0 > (int)0x5) {
    } else {
        t2 = 0x5;
        if ((int)t0 >= 0) {
            switch ((t0 << 2)) {
                case 0:
                {
                    (((struct o70_uint *)(a4))->v) = (FUN_8c100260());
                    if (((((struct o70_int *)(a4))->v)) != 0) {
                        (((struct o7C_uint *)(a4))->v) = 0x0;
                        (((struct o74_uint *)(a4))->v) = 0x0;
                        (((struct o78_uint *)(a4))->v) = 0x0;
                        (((struct o80_uint *)(a4))->v) = 0x0;
                        FUN_8c1003d0(((((struct o70_int *)(a4))->v)));
                        (((struct o6C_uint *)(a4))->v) = 0x4;
                    } else {
                        (((struct o6C_uint *)(a4))->v) = 0x5;
                    }
                    t0 = 0x6C;
                }
                    break;
                case 4:
                {
                    t3 = (((struct o74_int *)(a4))->v);
                    t4 = (((struct o70_int *)(a4))->v);
                    if ((*(int *)((t4 + ((t3 << 2) << 1)))) == -1) {
                        FUN_8c1002e4((t4 + ((t3 << 2) << 1)));
                        (((struct o6C_uint *)(a4))->v) = 0x5;
                        t0 = 0x6C;
                    } else {
                        FUN_8c100288((t4 + ((t3 << 2) << 1)));
                        (((struct o7C_uint *)(a4))->v) = 0x0;
                        (((struct o6C_uint *)(a4))->v) = 0x2;
                        t3 = (((struct o80_int *)(a4))->v);
                        (((struct o80_uint *)(a4))->v) = (t3 + 0x1);
                        t0 = (FUN_8c102594(t3));
                    }
                }
                    break;
                case 8:
                {
                    (((struct o7C_uint *)(a4))->v) = (((((struct o7C_int *)(a4))->v)) + 0x1);
                    t3 = 0x7C;
                    if ((unsigned int)((((struct o7C_int *)(a4))->v)) > (unsigned int)0x4B) {
                        (((struct o7C_uint *)(a4))->v) = 0x0;
                        (((struct o6C_uint *)(a4))->v) = 0x3;
                        t3 = 0x6C;
                    }
                    t0 = t3;
                }
                    break;
                case 12:
                {
                    t3 = (((struct o78_int *)(a4))->v);
                    t4 = t3;
                    if (t3 != 0) {
                        (((struct o78_uint *)(a4))->v) = 0x0;
                        *(unsigned int *)((((((struct o70_int *)(a4))->v)) + ((((((struct o74_int *)(a4))->v)) << 2) << 1))) = 0x0;
                        for (;;) {
                            if ((*(int *)((((((struct o70_int *)(a4))->v)) + ((((((struct o74_int *)(a4))->v)) << 2) << 1)))) != 0) {
                                break;
                            }
                            (((struct o74_uint *)(a4))->v) = (((((struct o74_int *)(a4))->v)) + 0x1);
                        }
                        (((struct o7C_uint *)(a4))->v) = 0x0;
                        (((struct o6C_uint *)(a4))->v) = 0x4;
                        t4 = (FUN_8c1002c0());
                    }
                    t0 = t4;
                }
                    break;
                case 16:
                {
                    (((struct o7C_uint *)(a4))->v) = (((((struct o7C_int *)(a4))->v)) + 0x1);
                    t3 = 0x7C;
                    if ((unsigned int)((((struct o7C_int *)(a4))->v)) > (unsigned int)0x4B) {
                        (((struct o7C_uint *)(a4))->v) = 0x0;
                        (((struct o6C_uint *)(a4))->v) = 0x1;
                        t3 = 0x6C;
                    }
                    t0 = t3;
                }
                    break;
                default:
                {
                    t0 = (FUN_8c0b408c(a4));
                }
                    break;
            }
            t2 = t0;
        }
        return t2;
    }
    return t1;
}

int FUN_8c028010(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o74_int *)(a4))->v);
    switch (t0) {
    case 0:
        t0 = _jtActionGet(0x63);
        if (t0 != 0) {
        } else {
            FUN_8c0955fc((((((struct o0_int *)0x8C10F9A0)->v)) | 0x8));
            t0 = (((struct o94_int *)(a4))->v);
            (((struct o94_uint *)(a4))->v) = (t0 + 0x1);
            _jtActionSetInit(a4, 0x8C0281E8, 0x0, 0x8C0281D0, 0x0, 0x7C, 0x63, (t0 | 0x10000), 0x0);
            (((struct o74_uint *)(a4))->v) = (((((struct o74_int *)(a4))->v)) + 0x1);
        }
        break;
    case 1:
        t0 = _jtActionGet(0x63);
        if (t0 == 0) {
            FUN_8c0955fc((((((struct o4_int *)0x8C10F9A0)->v)) | 0x8));
            _jtActionSetInit(a4, 0x8C0281E8, 0x0, 0x8C0281D0, 0x0, 0x7C, 0x63, 0x20013, 0x0);
            (((struct o74_uint *)(a4))->v) = (((((struct o74_int *)(a4))->v)) + 0x1);
        }
        break;
    case 2:
        t0 = _jtActionGet(0x63);
        if (t0 == 0) {
            FUN_8c0955fc((((((struct o8_int *)0x8C10F9A0)->v)) | 0x8));
            (((struct o74_uint *)(a4))->v) = (((((struct o74_int *)(a4))->v)) + 0x1);
        }
        break;
    case 3:
        FUN_8c028258(a4);
        t0 = _jtActionGet(0x19);
        if (t0 == 0) {
            t0 = (((struct o6C_int *)(a4))->v);
            t1 = *(int *)((t0 + 0x0));
            if (t1 != 0) {
                if (t1 != 1) {
                    _jtActionSetInit(a4, 0x8C018AD4, 0x0, 0x8C0188EC, 0x0, 0x88, 0x19, (((((struct o70_int *)(a4))->v))), 0x8);
                    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x14);
                } else {
                    (((struct o6C_uint *)(a4))->v) = (t0 + 0x14);
                }
            } else {
                *(unsigned int *)((((((struct o70_int *)(a4))->v)) + 0xC)) = 0x0;
                FUN_8c0b408c(a4);
                *(unsigned int *)0x8C2EB98C = 0x1;
            }
        }
        break;
    }
    (((struct o80_uint *)(a4))->v) = (((((struct o80_int *)(a4))->v)) + 0x1);
    t0 = (((struct o80_int *)(a4))->v);
    t1 = t0;
    if (t0 == 0x1DC9) {
        return (FUN_8c021010(0xFF000000, 0.0399999991f));
    }
    return t1;
}

int FUN_8c044cd0(int a4)
{
    int stk[6];
    register int t61;
    register int t0;
    register int t3;
    register int t5;
    register float u12;
    register float u23;
    register float u38;

    t0 = FUN_8c0ca87c(25.0f, 500.0f);
    t61 = t0;
    if (t0 == 0) {
    } else {
        t3 = *(int *)0x8C2EB69C;
        t61 = t3;
        if (t3 != 0) {
        } else {
            t5 = (((struct o6C_int *)(a4))->v);
            t61 = t5;
            if (t5 == 0) {
            } else {
                *(float *)(((int)stk + 12)) = 0.0f;
                *(float *)(((int)stk + 16)) = 0.0f;
                (((struct o14_float *)(((int)stk + 0)))->v) = 0.0f;
                jtCalcPoint((((int)stk + 0) + 0xC), ((int)stk + 0));
                if (((((struct o7C_float *)(a4))->v)) > 0.0f) {
                    if (((((struct o78_int *)(a4))->v)) != 0) {
                        FUN_8c27a9f8();
                        FUN_8c282690(0x0);
                        u12 = (((struct o7C_float *)(a4))->v);
                        FUN_8c104670((-u12), (-u12), -1.0f);
                        njControl3D(0x0);
                        FUN_8c0baad0(((((struct oA0_int *)(a4))->v)), ((((struct oA4_int *)(a4))->v)), ((((struct oA8_float *)(a4))->v)), 0.0f, 0.0f, ((*(float *)(((int)stk + 8))) + -2.0f));
                        FUN_8c27a8a0();
                    } else {
                        FUN_8c27a9f8();
                        FUN_8c282690(0x0);
                        u23 = (((struct o7C_float *)(a4))->v);
                        FUN_8c104670((-u23), (-u23), -1.0f);
                        njControl3D(0x0);
                        FUN_8c02f5e4(((((struct oA0_int *)(a4))->v)), 0.0f, 0.0f, ((*(float *)(((int)stk + 8))) + -2.0f));
                        FUN_8c27a8a0();
                    }
                }
                t61 = (a4 + 0x74);
                if (((((struct o74_float *)(a4))->v)) > 0.0f) {
                    FUN_8c27a9f8();
                    FUN_8c282690(0x0);
                    u38 = (((struct o74_float *)(a4))->v);
                    FUN_8c104670(u38, (-u38), -1.0f);
                    njControl3D(0x0);
                    njSetTexture((*(int *)(((a4 + 0x80) + (((((struct o70_int *)(a4))->v)) << 2)))));
                    FUN_8c02f5e4((*(int *)(((a4 + 0x90) + (((((struct o70_int *)(a4))->v)) << 2)))), 0.0f, 0.0f, ((*(float *)(((int)stk + 8))) + -2.0f));
                    return (FUN_8c27a8a0());
                }
            }
        }
    }
    return t61;
}

int FUN_8c044b38(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    t1 = *(int *)((a4 + 0x18));
    t2 = _jtActionGet(0x1A);
    t3 = t2;
    if (t1 == 0) {
    } else {
        t3 = t2;
        if (t2 == 0) {
        } else {
            t2 = *(int *)0x8C2AFEA0;
            t3 = t2;
            if (t2 != 0) {
            } else {
                if ((((((struct o250_int *)(t1))->v)) == 0) && (t0 = (((struct o254_int *)(t1))->v), t0 == 0)) {
                    (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) - 0.200000003f);
                    if (!(((((struct o7C_float *)(a4))->v)) > 0.0f)) {
                        (((struct o7C_float *)(a4))->v) = 0.0f;
                    } else {
                        (((struct o6C_uint *)(a4))->v) = 0x1;
                    }
                } else {
                    (((struct o6C_uint *)(a4))->v) = 0x1;
                    (((struct o78_uint *)(a4))->v) = ((((struct o254_int *)(t1))->v));
                    (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) + 0.200000003f);
                    if (((((struct o7C_float *)(a4))->v)) > 1.0f) {
                        (((struct o7C_float *)(a4))->v) = 1.0f;
                    }
                }
                if (((((struct o70_int *)(t1))->v)) == 5) {
                    (((struct o74_float *)(a4))->v) = 0.0f;
                } else {
                    if (((((struct o27C_int *)(t1))->v)) != 0) {
                        (((struct o6C_uint *)(a4))->v) = 0x1;
                        if (((((struct o280_int *)(t1))->v)) == ((((struct o70_int *)(a4))->v))) {
                            (((struct o74_float *)(a4))->v) = (((((struct o74_float *)(a4))->v)) + 0.200000003f);
                            if (((((struct o74_float *)(a4))->v)) > 1.0f) {
                                (((struct o74_float *)(a4))->v) = 1.0f;
                            }
                        } else {
                            (((struct o74_float *)(a4))->v) = (((((struct o74_float *)(a4))->v)) - 0.200000003f);
                            if (!(((((struct o74_float *)(a4))->v)) > 0.0f)) {
                                (((struct o74_float *)(a4))->v) = 0.0f;
                                (((struct o70_uint *)(a4))->v) = ((((struct o280_int *)(t1))->v));
                            }
                        }
                    } else {
                        (((struct o74_float *)(a4))->v) = (((((struct o74_float *)(a4))->v)) - 0.200000003f);
                        if (!(((((struct o74_float *)(a4))->v)) > 0.0f)) {
                            (((struct o74_float *)(a4))->v) = 0.0f;
                        } else {
                            (((struct o6C_uint *)(a4))->v) = 0x1;
                        }
                    }
                }
                FUN_8c27a9f8();
                njTranslateEx((t1 + 0x7C4));
                *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
                FUN_8c2766d4((a4 + 0x2C));
                FUN_8c27a8a0();
                return (FUN_8c0be7d8(((((struct oA4_int *)(a4))->v)), (a4 + 0xA8), 0x0, 1.20000005f));
            }
        }
    }
    return t3;
}
