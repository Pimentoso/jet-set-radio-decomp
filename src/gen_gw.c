/* Straight-line functions with calls and guards (batch gen_gw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_uint { char p[0x100]; unsigned int v; };
struct o104_uint { char p[0x104]; unsigned int v; };
struct o108_float { char p[0x108]; float v; };
struct o108_uint { char p[0x108]; unsigned int v; };
struct o10C_float { char p[0x10C]; float v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o110_float { char p[0x110]; float v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o114_uint { char p[0x114]; unsigned int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o144_int { char p[0x144]; int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o194_uint { char p[0x194]; unsigned int v; };
struct o238_int { char p[0x238]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o240_int { char p[0x240]; int v; };
struct o248_int { char p[0x248]; int v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o26C_int { char p[0x26C]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o378_int { char p[0x378]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4E8_int { char p[0x4E8]; int v; };
struct o4E8_uint { char p[0x4E8]; unsigned int v; };
struct o4EC_uint { char p[0x4EC]; unsigned int v; };
struct o4F0_float { char p[0x4F0]; float v; };
struct o4F4_float { char p[0x4F4]; float v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o58_float { char p[0x58]; float v; };
struct o58_int { char p[0x58]; int v; };
struct o608_uint { char p[0x608]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6C_ushort { char p[0x6C]; unsigned short v; };
struct o6E_ushort { char p[0x6E]; unsigned short v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o74_ushort { char p[0x74]; unsigned short v; };
struct o76_ushort { char p[0x76]; unsigned short v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uchar { char p[0x7C]; unsigned char v; };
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
struct o854_int { char p[0x854]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uchar { char p[0x8C]; unsigned char v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o8D_uchar { char p[0x8D]; unsigned char v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_float { char p[0x98]; float v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD8_float { char p[0xD8]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_int { char p[0xE4]; int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int ADXSTM_Seek(int, int);
int ADXSTM_SetEos(int, int);
int EnemyLibCalcAngle(int, int, int);
int FUN_8c013b0c(int);
int FUN_8c014418(int, int, int);
int FUN_8c014618(void);
int FUN_8c01469c(int);
int FUN_8c0167f8(int);
int FUN_8c01727c(int);
int FUN_8c026e2c(int, int);
int FUN_8c026e90(int, int);
int FUN_8c02d310(int, int);
int FUN_8c02f2b8(int, int, float);
int FUN_8c02f6f0(int, int);
int FUN_8c04227c(int);
int FUN_8c0422f8(void);
int FUN_8c042334(void);
int FUN_8c04ab84(void);
int FUN_8c04de08(void);
int FUN_8c04fb6c(void);
int FUN_8c04fe14(int, int, float, float, float, float);
int FUN_8c05148c(int);
int FUN_8c051d04(void);
int FUN_8c05df58(int);
int FUN_8c067264(int);
int FUN_8c068124(int);
int FUN_8c068cf4(int);
int FUN_8c06dbec(int);
int FUN_8c08ee78(int);
int FUN_8c08f254(int);
int FUN_8c08f470(int);
int FUN_8c09b0c4(int, int);
int FUN_8c09e744(int);
int FUN_8c09e864(int);
int FUN_8c09e970(int);
int FUN_8c0a0154(int);
int FUN_8c0a525c(int);
int FUN_8c0b0c30(void);
int FUN_8c0b234c(int);
int FUN_8c0b2c44(int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b409c(int);
int FUN_8c0b4180(int, int, int);
int FUN_8c0b6d14(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0be07c(int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c1760(int, int, int, float);
int FUN_8c0c1778(int, int, int, int, float);
int FUN_8c0c1bd4(int);
int FUN_8c0c1d70(int);
int FUN_8c0c2c34(int);
float FUN_8c0c35b8(int);
int FUN_8c0c3d08(int);
int FUN_8c0c3eac(float, float);
int FUN_8c0c3ed4(float, float);
int FUN_8c0c4a40(void);
int FUN_8c0c4bd4(void);
int FUN_8c0c5014(int, int);
int FUN_8c0c54d8(int);
int FUN_8c0c88e4(int);
int FUN_8c0ca87c(float, float);
int FUN_8c0ca8a4(int, float);
int FUN_8c0caa14(int, float);
int FUN_8c0da5f0(int, int, int);
int FUN_8c0db430(void);
int FUN_8c0db818(void);
int FUN_8c0ea1ac(void);
int FUN_8c0f0940(int, int);
int FUN_8c0fcff0(int, float, float);
int FUN_8c1045cc(int);
int FUN_8c236c9a(int);
int FUN_8c2766d4(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c282690(int);
int FUN_8c29b8b6(int, int);
int FUN_8c29b95a(int);
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int _jtSndActSeSet(int, int, int, int, int, int);
int jtColiObjectMalloc(int, int, int, int);
int jtSndLibSetSoundMode(int);
int jtStageGetStageObjectID(int, int);
int kmSetBorderColor(int, ...);
int njCnkEasyDrawMotion(int, int, float);
int njCnkSimpleDrawObject(int, int, float);
int njColorBlendingMode(int, int);
int njControl3D(int);
int njPopMatrix(int);
int njPushMatrix(int);
int njScale(int, float, float, float);
int njSetBackColor(int, int, int);
int njSetTexture(int);
int njTranslateEx(int);
int rand(void);
int strcat(int, int);
int syBtExit(void);
int syFree(int);
int syTmrGetCount(void);
int thunk_FUN_8c04fe14(int, int, float, float, float, float);
int thunk_syFree(void);
int thunk_syFree_8c0b6ebc(void);
int thunk_syFree_8c0b75f8(void);
int thunk_syFree_8c0b78c4(void);
int thunk_syFree_8c0c9904(void);
int FUN_8c097250(int a4);
int FUN_8c0d1228(int a4, float f4, float f5);
int FUN_8c0e2388(int a4, int a5, int a6);
int FUN_8c0e5760(int a4, int a5, int a6);
int FUN_8c0f1224(int a4, int a5, int a6);
int FUN_8c0f1718(int a4, int a5, int a6);
int FUN_8c0fd3c0(int a4);
int FUN_8c057d84(int a4);
int FUN_8c070364(void);
int FUN_8c07d398(int a4, int a5, int a6, int a7);
int FUN_8c08df54(int a4);
int FUN_8c01479c(int a4, int a5, int a6, int a7);
int FUN_8c059570(int a4);
int FUN_8c0671f8(int a4, int a5, int a6, int a7);
int FUN_8c08f6b0(int a4);
int FUN_8c04763c(int a4);
int FUN_8c05b1d4(int a4);
int FUN_8c07e9f0(int a4);
int FUN_8c07ea54(int a4, int a5, int a6, int a7);
int FUN_8c095ec8(int a4);
int FUN_8c0ecc40(int a4);
int FUN_8c0fe1e8(int a4);
int FUN_8c046bf0(int a4);
int FUN_8c048120(int a4);
int FUN_8c05791c(int a4);
int FUN_8c058f78(int a4);
int FUN_8c05bd08(int a4, int a5);
int FUN_8c29cf9a(int a4);
int FUN_8c0167a0(int a4);
int FUN_8c021150(int a4);
int FUN_8c026b34(void);
int FUN_8c043eac(int a4);
int FUN_8c06b518(int a4, int a5);
int FUN_8c0f7e1c(void);
int FUN_8c04f288(int a4);
int FUN_8c052144(int a4, int a5, int a6, int a7);
int FUN_8c07d2fc(int a4);
int FUN_8c0c3600(int a4, int a5, int a6, int a7);
int FUN_8c0ef2b4(int a4);
int FUN_8c0ef654(int a4);
int FUN_8c0f1184(int a4);
int FUN_8c017394(int a4);
int FUN_8c0e4e58(int a4);
int FUN_8c0e6d3c(int a4);
int FUN_8c0ea348(int a4);
int FUN_8c0f07e0(int a4);
int FUN_8c0fd654(void);
int FUN_8c034ec0(void);
int FUN_8c044784(int a4, int a5);
int FUN_8c047394(int a4);
int FUN_8c051548(int a4);
int FUN_8c05c8bc(int a4);
int FUN_8c08ebd8(int a4);
int FUN_8c08f200(int a4);
int FUN_8c0a5038(int a4, int a5, int a6, int a7);
int FUN_8c03ba6c(int a4);
int FUN_8c04499c(int a4);
int FUN_8c0456bc(int a4);
int FUN_8c04511c(int a4);
int FUN_8c0a4f98(int a4);
int FUN_8c09e6f0(int a4);
int FUN_8c043bdc(int a4, int a5);
int FUN_8c043da0(int a4, int a5);
int FUN_8c019004(int a4);
int FUN_8c01dcc8(int a4);
int FUN_8c028430(int a4);
int FUN_8c059314(int a4);
int FUN_8c0ed8b0(int a4);
void FUN_8c225ff4(int a4);
int FUN_8c050440(int a4);
int FUN_8c05e37c(int a4);
int FUN_8c06b564(int a4);
int FUN_8c0b2040(int a4, int a5, int a6);
int FUN_8c048014(int a4, int a5);
int FUN_8c05b890(int a4, int a5);
int FUN_8c05d890(int a4);
int FUN_8c05d8e0(int a4);
int FUN_8c05d9b0(int a4);
int FUN_8c08e5ec(int a4);
int FUN_8c016740(int a4, int a5);
int FUN_8c04219c(int a4);
int FUN_8c043ce8(int a4);
int FUN_8c0472c4(int a4);
int FUN_8c0ca300(int a4, int a5, int a6);
int FUN_8c0e518c(int a4, float f4, float f5);
int FUN_8c101298(int a4);
int FUN_8c0468ac(int a4);
int FUN_8c0585a4(int a4);
int FUN_8c05d0d0(int a4);
int FUN_8c06a40c(int a4);
int FUN_8c06ab18(int a4);
int FUN_8c06b1bc(int a4);
int FUN_8c0701ec(void);
int FUN_8c09b140(int a4);
int FUN_8c0f16d0(int a4);
int FUN_8c0fcfa0(int a4);
int FUN_8c036290(int a4);
int FUN_8c058b20(int a4);
int FUN_8c06be4c(int a4);
int FUN_8c09185c(int a4);
int FUN_8c0a087c(int a4);
int FUN_8c0b0ddc(int a4);
int FUN_8c0e32ac(int a4);
int FUN_8c0e5d84(int a4);
int FUN_8c089748(int a4);
int FUN_8c0d906c(int a4);
int FUN_8c0e3a24(int a4);
int FUN_8c033780(int a4);
int FUN_8c05d930(int a4);
int FUN_8c05d970(int a4);
int FUN_8c0b0e6c(int a4);
int FUN_8c0fd44c(int a4);
int FUN_8c05d77c(int a4, int a5);

int FUN_8c097250(int a4)
{
    register int t3;
    register int t10;

    *(unsigned char *)((((((struct o54_int *)(a4))->v)) + 0x0)) = (((((struct o58_int *)(a4))->v)) & 0x7);
    njControl3D(0x0);
    t3 = (((struct o4C_int *)(a4))->v);
    t10 = t3;
    if (t3 != 0) {
        njSetTexture(((((struct o50_int *)(a4))->v)));
        FUN_8c282690(0x0);
        njScale(0x0, 1.0f, -1.0f, 1.0f);
        t10 = (FUN_8c236c9a(((((struct o4C_int *)(a4))->v))));
    }
    return t10;
}

int FUN_8c0d1228(int a4, float f4, float f5)
{
    register int t0;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = t0;
    if (t0 == 4) {
        if (((*(int *)0x8C2FCB80) & 0x1F) != 0) {
            t0 = *(int *)0x8C2EB97C;
            FUN_8c0c1760((int)(320.0f - ((float)(short)(*(short *)(((t0 << 1) + 0x8C1CFF50))) / 2.0f)), 0xF0, (*(int *)(((t0 << 2) + 0x8C1CFF5C))), -1.5f);
        }
        t0 = *(int *)0x8C2FCB80;
        *(unsigned int *)0x8C2FCB80 = (t0 + 0x1);
        t1 = (t0 + 0x1);
    }
    return t1;
}

int FUN_8c0e2388(int a4, int a5, int a6)
{
    register int t0;
    register int t6;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t6 = 0x0;
    if ((int)t0 >= 0) {
        t6 = _jtActionSetInit(a4, 0x8C0E25E0, 0x8C0E27E8, 0x8C0E2404, 0x8C0E25B0, 0xC0, (t0), a5, 0x0);
        if (t6 != 0) {
            (((struct oBC_uint *)(t6))->v) = a6;
        }
    }
    return t6;
}

int FUN_8c0e5760(int a4, int a5, int a6)
{
    register int t0;
    register int t6;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t6 = 0x0;
    if ((int)t0 >= 0) {
        t6 = _jtActionSetInit(a4, 0x8C0E59DC, 0x8C0E5B1C, 0x8C0E57DC, 0x8C0E59A8, 0xD4, (t0), a5, 0x0);
        if (t6 != 0) {
            (((struct oD0_uint *)(t6))->v) = a6;
        }
    }
    return t6;
}

int FUN_8c0f1224(int a4, int a5, int a6)
{
    register int t0;
    register int t6;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t6 = 0x0;
    if ((int)t0 >= 0) {
        t6 = _jtActionSetInit(a4, 0x8C0F13F8, 0x8C0F1500, 0x8C0F12A0, 0x8C0F13C4, 0xB0, (t0), a5, 0x0);
        if (t6 != 0) {
            (((struct oAC_uint *)(t6))->v) = a6;
        }
    }
    return t6;
}

int FUN_8c0f1718(int a4, int a5, int a6)
{
    register int t0;
    register int t6;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t6 = 0x0;
    if ((int)t0 >= 0) {
        t6 = _jtActionSetInit(a4, 0x8C0F191C, 0x8C0F1ABC, 0x8C0F1794, 0x8C0F18E8, 0xC0, (t0), a5, 0x0);
        if (t6 != 0) {
            (((struct oBC_uint *)(t6))->v) = a6;
        }
    }
    return t6;
}

int FUN_8c0fd3c0(int a4)
{
    register float t7;
    register int t9;

    njControl3D(0x400);
    njSetTexture(((((struct o88_int *)(a4))->v)));
    njCnkSimpleDrawObject(((((struct o8C_int *)(a4))->v)), ((((struct o90_int *)(a4))->v)), ((((struct o98_float *)(a4))->v)));
    t7 = FUN_8c0c35b8((a4 + 0x70));
    t9 = 0x8C0FD438;
    if (360000.0f > t7) {
        t9 = (FUN_8c0b3e84(a4, 0x8C0FD590, 0x8C0FD538, 0x8C0FD5D0, 0x5C));
    }
    return t9;
}

int FUN_8c057d84(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3eac(((((struct o78_float *)(a4))->v)), ((((struct o80_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0x78));
        t1 = t0;
        if (t0 != 0) {
            FUN_8c0c4a40();
            njControl3D(0x400);
            njSetTexture(((((struct oA8_int *)(a4))->v)));
            t1 = (FUN_8c0ca8a4(((((struct o9C_int *)(a4))->v)), (*(float *)0x8C2E4A30)));
        }
    }
    return t1;
}

int FUN_8c070364(void)
{
    int stk[4];
    register int t0;
    register int t10;
    register int t1;

    t0 = _jtActionGet(0x6A);
    t10 = t0;
    if (t0 != 0) {
        t1 = FUN_8c0c4bd4();
        EnemyLibCalcAngle(((int)stk + 0), t1, 0x8000);
        *(unsigned int *)0x8C2C72EC = (*(int *)(((int)stk + 4)));
        if (((((struct o854_int *)(t0))->v)) != 0) {
            *(float *)0x8C2C7420 = (13653.0f / (float)(*(int *)0x8C2EB64C));
        } else {
            *(float *)0x8C2C7420 = 1.0f;
        }
        t10 = 0x8C2C7420;
    }
    return t10;
}

int FUN_8c07d398(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = (((struct o88_int *)(a4))->v);
    t1 = (t0 & 0x20);
    if ((t0 & 0x20) == 0) {
        t0 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o6C_int *)(a4))->v)) << 2) + 0x8C1B9AC8)))))(a4, a5, a6, a7);
        FUN_8c27a9f8();
        njTranslateEx((a4 + 0x70));
        FUN_8c1045cc(((((struct o80_int *)(a4))->v)));
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
        FUN_8c2766d4((a4 + 0x2C));
        t1 = (FUN_8c27a8a0());
    }
    return t1;
}

int FUN_8c08df54(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o70_int *)(a4))->v);
    t1 = (t0 & 0x1);
    if ((t0 & 0x1) == 0) {
        t0 = FUN_8c0c3eac(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
        t1 = t0;
        if (t0 != 0) {
            njControl3D(0x0);
            njSetTexture(((((struct o98_int *)(a4))->v)));
            t1 = (FUN_8c0b93c4(((((struct o9C_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), 0x1, ((((struct oA4_float *)(a4))->v))));
        }
    }
    return t1;
}

int FUN_8c01479c(int a4, int a5, int a6, int a7)
{
    register int t3;

    (((struct oA8_uint *)(a4))->v) = 0x8C014818;
    (((struct o74_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o78_uint *)(a4))->v) = 0x0;
    (((struct o7C_uint *)(a4))->v) = 0x0;
    (((struct o80_uint *)(a4))->v) = 0x1;
    (((struct o8C_uint *)(a4))->v) = 0x4;
    (((struct oA0_uint *)(a4))->v) = 0x0;
    FUN_8c014618();
    FUN_8c01469c(0x2);
    njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
    t3 = syTmrGetCount();
    return (FUN_8c013b0c(t3));
}

int FUN_8c059570(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3eac(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0x74));
        t1 = t0;
        if (t0 != 0) {
            FUN_8c0c4a40();
            njControl3D(0x400);
            njSetTexture(((((struct o9C_int *)(a4))->v)));
            t1 = (FUN_8c0caa14(((((struct o98_int *)(a4))->v)), (*(float *)0x8C2E4A30)));
        }
    }
    return t1;
}

int FUN_8c0671f8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = (((struct oE4_int *)(a4))->v);
    t1 = t0;
    if (t0 != 0) {
        if (((((struct o6C_int *)(a4))->v)) != 5) {
            if ((*(float *)((((((((struct oC4_int *)(a4))->v)) << 2) + 0x8C1B61A8) + 0x0))) == 1.0f) {
                FUN_8c04ab84();
            }
            FUN_8c067264(a4);
            t0 = (FUN_8c068124(a4));
        } else {
            t0 = (FUN_8c068cf4(a4));
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c08f6b0(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o80_float *)(a4))->v) = 1.0f;
    (((struct o74_float *)(a4))->v) = 0.0f;
    (((struct o78_float *)(a4))->v) = 0.0f;
    (((struct o7C_float *)(a4))->v) = -44.0f;
    (((struct o84_float *)(a4))->v) = 0.0f;
    (((struct o88_float *)(a4))->v) = 0.0f;
    (((struct o8C_float *)(a4))->v) = 0.0f;
    (((struct o90_float *)(a4))->v) = 1.20000005f;
    return 0x8C08F718;
}

int FUN_8c04763c(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0ca87c(25.0f, 500.0f);
    t1 = t0;
    if (t0 != 0) {
        t0 = (((struct o7C_int *)(a4))->v);
        t1 = t0;
        if (t0 != 0) {
            njControl3D(0x0);
            njSetTexture(((((struct o70_int *)(a4))->v)));
            t1 = (FUN_8c0b93c4(((((struct o6C_int *)(a4))->v)), ((((struct o74_int *)(a4))->v)), 0x2, ((((struct o78_float *)(a4))->v))));
        }
    }
    return t1;
}

int FUN_8c05b1d4(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3eac(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = (((struct oA4_int *)(a4))->v);
        if (t0 != 0) {
            FUN_8c0c5014(((((struct o98_int *)(a4))->v)), t0);
        }
        njControl3D(0x400);
        njSetTexture(((((struct o9C_int *)(a4))->v)));
        t1 = (FUN_8c236c9a(((((struct o98_int *)(a4))->v))));
    }
    return t1;
}

int FUN_8c07e9f0(int a4)
{
    register int t2;
    register int t3;

    thunk_syFree();
    if ((int)0x14 > (int)0x0) {
        t2 = 0x0;
        t3 = 0x0;
        for (;;) {
            thunk_syFree_8c0b78c4();
            t3 = (t3 + 0x1);
            t2 = (t2 + 0x4);
            if ((int)0x14 <= (int)t3) {
                break;
            }
        }
    }
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c07ea54(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = (((struct o7C_int *)(a4))->v);
    t1 = (t0 & 0x2);
    if ((t0 & 0x2) == 0) {
        t0 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o6C_int *)(a4))->v)) << 2) + 0x8C1BA18C)))))(a4, a5, a6, a7);
        FUN_8c0f0940((a4 + 0x90), 0x8);
        FUN_8c27a9f8();
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
        FUN_8c2766d4((a4 + 0x2C));
        t1 = (FUN_8c27a8a0());
    }
    return t1;
}

int FUN_8c095ec8(int a4)
{
    register int t0;
    register int t11;

    t0 = FUN_8c0c3d08((a4 + 0x70));
    t11 = t0;
    if (t0 != 0) {
        njControl3D(0x0);
        njSetTexture(((((struct o94_int *)(a4))->v)));
        njPushMatrix(0x0);
        FUN_8c282690(0x0);
        FUN_8c0b93c4(((((struct o98_int *)(a4))->v)), ((((struct o9C_int *)(a4))->v)), 0x1, ((((struct oA8_float *)(a4))->v)));
        t11 = (njPopMatrix(0x1));
    }
    return t11;
}

int FUN_8c0ecc40(int a4)
{
    register int t2;
    register int t3;

    thunk_syFree();
    if ((int)0x1E > (int)0x0) {
        t2 = 0x0;
        t3 = 0x0;
        for (;;) {
            thunk_syFree_8c0b78c4();
            t3 = (t3 + 0x1);
            t2 = (t2 + 0x4);
            if ((int)0x1E <= (int)t3) {
                break;
            }
        }
    }
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c0fe1e8(int a4)
{
    int stk[4];
    register int t0;
    register int t9;
    register int t2;
    register int t4;

    t0 = (((struct o70_int *)(a4))->v);
    t9 = (t0 & 0x1);
    if ((t0 & 0x1) != 0) {
        t2 = (((struct o4_int *)0x8C21D52C)->v);
        *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C21D52C)->v));
        *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
        t4 = (((struct oC_int *)0x8C21D52C)->v);
        *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C21D52C)->v));
        *(unsigned int *)((((int)stk + 0) + 0xC)) = t4;
        njColorBlendingMode(0x1, 0xA);
        FUN_8c02f2b8(((int)stk + 0), ((((struct oB4_int *)(a4))->v)), -0.5f);
        t9 = (njColorBlendingMode(0x1, 0x6));
    }
    return t9;
}

int FUN_8c046bf0(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0ca87c(25.0f, 500.0f);
    t1 = t0;
    if (t0 != 0) {
        t0 = (((struct o6C_int *)(a4))->v);
        t1 = t0;
        if (t0 != 0) {
            njControl3D(0x80000000);
            njSetTexture(((((struct o70_int *)(a4))->v)));
            t1 = (FUN_8c0b93c4(((((struct o74_int *)(a4))->v)), ((((struct o78_int *)(a4))->v)), 0x2, 0.0f));
        }
    }
    return t1;
}

int FUN_8c048120(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0ca87c(25.0f, 500.0f);
    t1 = t0;
    if (t0 != 0) {
        t0 = (((struct o80_int *)(a4))->v);
        t1 = t0;
        if (t0 != 0) {
            njControl3D(0x0);
            njSetTexture(((((struct o70_int *)(a4))->v)));
            t1 = (FUN_8c0b93c4(((((struct o6C_int *)(a4))->v)), ((((struct o74_int *)(a4))->v)), 0x2, ((((struct o78_float *)(a4))->v))));
        }
    }
    return t1;
}

int FUN_8c05791c(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct oC0_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4();
    }
    t0 = (((struct oC4_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b6ebc();
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x24)) = 0x0;
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = *(int *)((t0 + 0x1C));
    t2 = (t1 & 0x8);
    if ((t1 & 0x8) != 0) {
        *(unsigned int *)((t0 + 0x1C)) = (t1 & 0xFFFFFFF7);
        t0 = (((struct o6C_int *)(a4))->v);
        *(unsigned int *)((t0 + 0x20)) = 0x0;
        t2 = t0;
    }
    return t2;
}

int FUN_8c058f78(int a4)
{
    register int t2;
    register int t10;

    t2 = FUN_8c0c3eac(((((struct oA4_float *)(a4))->v)), ((((struct oAC_float *)(a4))->v)));
    t10 = t2;
    if (t2 != 0) {
        njControl3D(0x400);
        njSetTexture(((((struct oCC_int *)(a4))->v)));
        t10 = (FUN_8c0b93c4(((((struct oC8_int *)(a4))->v)), ((((struct oD0_int *)(a4))->v)), 0x1, ((((struct oD4_float *)(a4))->v))));
    }
    return t10;
}

int FUN_8c05bd08(int a4, int a5)
{
    FUN_8c02f6f0(a5, (a4 + 0x70));
    strcat((a4 + 0x70), (*(int *)0x8C1844A8));
    (((struct oD4_float *)(a4))->v) = -200.0f;
    (((struct oD8_float *)(a4))->v) = 140.0f;
    (((struct oDC_float *)(a4))->v) = -2.0f;
    (((struct oE0_uint *)(a4))->v) = 0xA;
    return 0xE0;
}

int FUN_8c29cf9a(int a4)
{
    register int t0;
    register int t2;
    register int t8;

    t0 = *(int *)((a4 + 0x8));
    t2 = FUN_8c29b95a((*(int *)((a4 + 0x4))));
    if ((*(signed char *)((a4 + 0x6C))) == 0) {
        FUN_8c29b8b6((*(int *)((a4 + 0x4))), 0xFFFFFFFF);
        return ADXSTM_SetEos((*(int *)((a4 + 0x8))), 0x7FFFFFFF);
    }
    t8 = t2;
    if ((int)t2 < 0) {
        t8 = (t2 + 0x7FF);
    }
    return ADXSTM_Seek(t0, ((int)t8 >> 11));
}

int FUN_8c0167a0(int a4)
{
    int t0;
    register int t1;
    register int t2;

    t0 = _jtActionGet(0xB);
    if (((*(int *)0x8C2EB98C) != 0) && (t0 == 0)) {
        t0 = (FUN_8c0167f8(a4));
    } else {
        if ((int)0x14 > (int)0x0) {
            t1 = 0x0;
            for (;;) {
                FUN_8c0167f8(a4);
                t2 = *(int *)((a4 + 0x0));
                if ((t2 & 0x1) == 0) {
                    t1 = (t1 + 0x1);
                    if ((int)0x14 <= (int)t1) {
                        break;
                    }
                    continue;
                }
                return (t2 & 0x1);
            }
        }
        t0 = 0x14;
    }
    return t0;
}

int FUN_8c021150(int a4)
{
    register int t0;
    register float u3;
    register int t4;

    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 != 0) {
        if (t0 != 1) {
            return t0;
        }
        (((struct o74_float *)(a4))->v) = (((((struct o74_float *)(a4))->v)) + ((((struct o78_float *)(a4))->v)));
        u3 = (((struct o74_float *)(a4))->v);
        if (u3 > 1.0f) {
            (((struct o74_float *)(a4))->v) = 1.0f;
            (((struct o6C_uint *)(a4))->v) = 0x0;
            return 0x6C;
        }
        t4 = (a4 + 0x78);
        if (0.0f > u3) {
            (((struct o74_float *)(a4))->v) = 0.0f;
            (((struct o6C_uint *)(a4))->v) = 0x0;
            (((struct o7C_uchar *)(a4))->v) = 0x0;
            t4 = 0x7C;
        }
        return t4;
    }
    return t0;
}

int FUN_8c026b34(void)
{
    int stk[9];
    register int t0;
    register int t5;

    t0 = _jtActionGet(0x22C);
    t5 = t0;
    if (t0 != 0) {
        FUN_8c026e2c((((int)stk + 0) + 0x10), 0x0);
        FUN_8c026e2c(((int)stk + 0), 0x1);
        (((struct o8_float *)(((int)stk + 0)))->v) = -2.0f;
        (((struct o18_float *)(((int)stk + 0)))->v) = -2.0f;
        FUN_8c026e90((((int)stk + 0) + 0x10), 0x0);
        t5 = (FUN_8c026e90(((int)stk + 0), 0x1));
    }
    return t5;
}

int FUN_8c043eac(int a4)
{
    register int t0;
    register int t9;

    t0 = FUN_8c0ca87c(25.0f, 500.0f);
    t9 = t0;
    if (t0 != 0) {
        njControl3D(0x0);
        FUN_8c27a9f8();
        FUN_8c282690(0x0);
        FUN_8c0b93c4(((((struct o74_int *)(a4))->v)), ((((struct o78_int *)(a4))->v)), 0x1, ((((struct o7C_float *)(a4))->v)));
        t9 = (FUN_8c27a8a0());
    }
    return t9;
}

int FUN_8c06b518(int a4, int a5)
{
    register int t0;

    (((struct o74_uint *)(a4))->v) = a5;
    t0 = (((struct o74_int *)(a4))->v);
    if (((unsigned int)t0 <= (unsigned int)0x5) && ((int)t0 >= 0)) {
        switch ((t0 << 2)) {
            case 0:
            case 4:
            case 8:
            {
                (((struct o6C_uint *)(a4))->v) = 0x1;
                return 0x6C;
            }
            default:
            {
                (((struct o6C_uint *)(a4))->v) = 0x0;
                return 0x6C;
            }
        }
    }
    return 0x5;
}

int FUN_8c0f7e1c(void)
{
    int stk[9];
    register int t0;
    register int t5;

    t0 = _jtActionGet(0x22C);
    t5 = t0;
    if (t0 != 0) {
        FUN_8c026e2c((((int)stk + 0) + 0x10), 0x0);
        FUN_8c026e2c(((int)stk + 0), 0x1);
        (((struct o8_float *)(((int)stk + 0)))->v) = -2.0f;
        (((struct o18_float *)(((int)stk + 0)))->v) = -2.0f;
        FUN_8c026e90((((int)stk + 0) + 0x10), 0x0);
        t5 = (FUN_8c026e90(((int)stk + 0), 0x1));
    }
    return t5;
}

int FUN_8c04f288(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o74_uint *)(a4))->v) = 0x0;
    (((struct o78_float *)(a4))->v) = 0.0f;
    (((struct o7C_float *)(a4))->v) = 0.0f;
    (((struct o80_float *)(a4))->v) = 0.0f;
    (((struct o84_uint *)(a4))->v) = 0x0;
    (((struct o88_uint *)(a4))->v) = 0x0;
    (((struct o8C_uint *)(a4))->v) = 0x0;
    (((struct o90_float *)(a4))->v) = 0.0f;
    (((struct o9C_uint *)(a4))->v) = 0x0;
    (((struct o98_uint *)(a4))->v) = 0x0;
    (((struct o94_uint *)(a4))->v) = 0x0;
    return 0x94;
}

int FUN_8c052144(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 != 0) {
        if (t0 != 1) {
            t1 = t0;
            if (t0 != 2) {
            } else {
                t1 = (FUN_8c0b408c(a4));
            }
            t0 = t1;
        } else {
            t1 = FUN_8c051d04();
            t0 = t1;
            if (t1 == 0) {
                (((struct o6C_uint *)(a4))->v) = 0x2;
                t0 = 0x6C;
            }
        }
        t1 = t0;
    } else {
        FUN_8c05148c(a4);
        (((struct o6C_uint *)(a4))->v) = 0x1;
        t1 = 0x6C;
    }
    return t1;
}

int FUN_8c07d2fc(int a4)
{
    (((struct o90_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B760C)->v));
    (((struct o98_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B760C)->v));
    (((struct o94_uint *)(a4))->v) = (*(int *)0x8C1B7570);
    (((struct oA0_float *)(a4))->v) = 0.0f;
    (((struct o8C_uint *)(a4))->v) = 0x8C1B9AA8;
    (((struct o9C_uint *)(a4))->v) = (FUN_8c0be07c(((((struct o90_int *)(a4))->v)), ((((struct o8_int *)0x8C1B760C)->v)), 0x1, 0x90));
    return 0x9C;
}

int FUN_8c0c3600(int a4, int a5, int a6, int a7)
{

    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_0 = a4;
    v0_1 = a5;
    v0_2 = a6;
    v0_3 = a7;
    v0_0 = (FUN_8c04fb6c()) == 0;
    if (v0_0) goto L_8C0C3610;
    v0_0 = (0xFFFFFFFF);
    L_8C0C3642:;
    return v0_0;
    L_8C0C3610:;
    v0_4 = (0x0);
    v0_0 = (0x0);
    v0_1 = (((((struct o0_int *)0x8C2E4AC8)->v)));
    v0_2 = (0x8C000000);
    v0_3 = (((((struct o24_int *)0x8C2E4AC8)->v)));
    L_8C0C363C:;
    if (((int)v0_3 > (int)v0_4)) goto L_8C0C3620;
    v0_0 = (0xFFFFFFFF);
    goto L_8C0C3642;
    L_8C0C3620:;
    v0_6 = *(int *)((v0_1 + v0_0));
    v0_5 = (v0_6);
    if (((unsigned int)v0_6 <= (unsigned int)v0_2)) goto L_8C0C3638;
    L_8C0C3628:;
    if (((*(int *)((v0_5 + 0x4))) != 106)) goto L_8C0C3632;
    v0_0 = (v0_4);
    goto L_8C0C3642;
    L_8C0C3632:;
    v0_6 = *(int *)((v0_5 + 0x10));
    v0_5 = (v0_6);
    if (((unsigned int)v0_6 > (unsigned int)v0_2)) goto L_8C0C3628;
    L_8C0C3638:;
    v0_4 = ((v0_4 + 0x1));
    v0_0 = ((v0_0 + 0x4));
    goto L_8C0C363C;
}

int FUN_8c0ef2b4(int a4)
{
    register int t2;
    register int t10;

    t2 = FUN_8c0c3eac(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    t10 = t2;
    if (t2 != 0) {
        njControl3D(0x400);
        njSetTexture(((((struct o98_int *)(a4))->v)));
        t10 = (FUN_8c0b93c4(((((struct o9C_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), 0x1, ((((struct oA4_float *)(a4))->v))));
    }
    return t10;
}

int FUN_8c0ef654(int a4)
{
    register int t2;
    register int t10;

    t2 = FUN_8c0c3eac(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    t10 = t2;
    if (t2 != 0) {
        njControl3D(0x400);
        njSetTexture(((((struct o98_int *)(a4))->v)));
        t10 = (FUN_8c0b93c4(((((struct o9C_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), 0x1, ((((struct oA4_float *)(a4))->v))));
    }
    return t10;
}

int FUN_8c0f1184(int a4)
{
    register int t2;
    register int t10;

    t2 = FUN_8c0c3eac(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    t10 = t2;
    if (t2 != 0) {
        njControl3D(0x400);
        njSetTexture(((((struct o98_int *)(a4))->v)));
        t10 = (FUN_8c0b93c4(((((struct o9C_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), 0x1, ((((struct oA4_float *)(a4))->v))));
    }
    return t10;
}

int FUN_8c017394(int a4)
{
    register int t5;

    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    FUN_8c0be7d8(((((struct o0_int *)0x8CF70004)->v)), (a4 + 0x6C), 0x0, 1.20000005f);
    t5 = FUN_8c0be7d8(((((struct o8_int *)0x8CF70004)->v)), (a4 + 0x70), 0x1, 1.20000005f);
    if (t5 != 0) {
        (((struct o70_float *)(a4))->v) = 0.0f;
    }
    return t5;
}

int FUN_8c0e4e58(int a4)
{
    register int t2;
    register int t10;

    t2 = FUN_8c0c3ed4(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    t10 = t2;
    if (t2 != 0) {
        njControl3D(0x0);
        njSetTexture(((((struct o98_int *)(a4))->v)));
        t10 = (FUN_8c0b93c4(((((struct o9C_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), 0x1, ((((struct oA4_float *)(a4))->v))));
    }
    return t10;
}

int FUN_8c0e6d3c(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o70_int *)(a4))->v);
    t1 = (t0 & 0x1);
    if ((t0 & 0x1) != 0) {
        t0 = FUN_8c0c3eac(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
        t1 = t0;
        if (t0 != 0) {
            njControl3D(0x0);
            njSetTexture(((((struct o98_int *)(a4))->v)));
            t1 = (FUN_8c236c9a(((((struct o9C_int *)(a4))->v))));
        }
    }
    return t1;
}

int FUN_8c0ea348(int a4)
{
    register int t9;
    register int t12;

    thunk_syFree_8c0b75f8();
    FUN_8c0c54d8(((((struct oAC_int *)(a4))->v)));
    if (((((struct o80_int *)(a4))->v)) != 0) {
        syFree(((((struct o7C_int *)(a4))->v)));
    }
    t9 = (((struct o8C_int *)(a4))->v);
    t12 = t9;
    if (t9 != 0) {
        t12 = (syFree(((((struct o88_int *)(a4))->v))));
    }
    return t12;
}

int FUN_8c0f07e0(int a4)
{
    register int t2;
    register int t10;

    t2 = FUN_8c0c3ed4(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    t10 = t2;
    if (t2 != 0) {
        njControl3D(0x0);
        njSetTexture(((((struct o98_int *)(a4))->v)));
        t10 = (FUN_8c0b93c4(((((struct o9C_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), 0x1, ((((struct oA4_float *)(a4))->v))));
    }
    return t10;
}

int FUN_8c0fd654(void)
{
    register int t0;
    register int t1;

    t0 = rand();
    t1 = 0x8C0FD6A4;
    if (1.0f > (((float)t0 / 32768.0f) * 150.0f)) {
        t0 = rand();
        t1 = (FUN_8c0fcff0((int)(((float)t0 / 32768.0f) * 2.0f), 0.0f, 1.0f));
    }
    return t1;
}

int FUN_8c034ec0(void)
{
    register int t0;

    t0 = _jtActionGet(0x56);
    if (t0 != 0) {
        (((struct o194_uint *)(t0))->v) = 0x1;
    }
    t0 = _jtActionGet(0x5A);
    if (t0 != 0) {
        (((struct oC4_uint *)(t0))->v) = 0x1;
    }
    t0 = _jtActionGet(0x22);
    if (t0 != 0) {
        (((struct oA0_uint *)(t0))->v) = 0x1;
    }
    return (FUN_8c0b0c30());
}

int FUN_8c044784(int a4, int a5)
{
    register int t0;
    int t1;

    t0 = *(int *)((a4 + 0x18));
    if ((t0 != 0) && (t1 = *(int *)((t0 + 0x4)), t1 != 106)) {
        FUN_8c0b4180(a4, 0x800, t1);
    }
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o74_float *)(a4))->v) = 0.0f;
    (((struct o78_uint *)(a4))->v) = (*(int *)0x8C1842AC);
    (((struct o7C_uint *)(a4))->v) = (*(int *)0x8C184350);
    return 0x7C;
}

int FUN_8c047394(int a4)
{
    register int t0;
    int t1;

    t0 = *(int *)((a4 + 0x18));
    if ((t0 != 0) && (t1 = *(int *)((t0 + 0x4)), t1 != 106)) {
        FUN_8c0b4180(a4, 0x800, t1);
    }
    (((struct o6C_uint *)(a4))->v) = (*(int *)0x8C184290);
    (((struct o70_uint *)(a4))->v) = (FUN_8c0c88e4(0x0));
    (((struct o74_uint *)(a4))->v) = (*(int *)0x8C184334);
    (((struct o78_float *)(a4))->v) = 0.0f;
    return 0x74;
}

int FUN_8c051548(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o8C_uint *)(a4))->v) = 0x8C800000;
    (((struct o70_uint *)(a4))->v) = (FUN_8c0ea1ac());
    (((struct o74_uint *)(a4))->v) = 0x0;
    (((struct o78_float *)(a4))->v) = 0.0f;
    (((struct o7C_uint *)(a4))->v) = 0x1;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o84_uint *)(a4))->v) = 0x0;
    (((struct o88_uint *)(a4))->v) = 0x0;
    return 0x88;
}

int FUN_8c05c8bc(int a4)
{
    register int t0;
    register int t9;

    t0 = FUN_8c05df58(0x2);
    t9 = t0;
    if (t0 == 2) {
        FUN_8c0c4a40();
        njControl3D(0x400);
        njSetTexture(((((struct o50_int *)(a4))->v)));
        t9 = (njCnkEasyDrawMotion(((((struct o4C_int *)(a4))->v)), ((((struct o54_int *)(a4))->v)), ((((struct o58_float *)(a4))->v))));
    }
    return t9;
}

int FUN_8c08ebd8(int a4)
{
    register int t0;

    t0 = _jtActionGet(0x223);
    if (t0 != 0) {
        (((struct o6C_uint *)(a4))->v) = ((((struct o78_int *)(t0))->v));
        (((struct o70_uint *)(a4))->v) = ((((struct o7C_int *)(t0))->v));
        FUN_8c08ee78(a4);
    } else {
        (((struct o78_uint *)(a4))->v) = 0xFFFFFFFF;
    }
    (((struct o74_uint *)(a4))->v) = 0x0;
    (((struct o7C_uint *)(a4))->v) = 0x0;
    return 0x7C;
}

int FUN_8c08f200(int a4)
{
    int t0;
    register int t1;
    register int t2;

    t1 = _jtActionGet(0x222);
    t2 = t1;
    if (((((struct o7C_int *)(a4))->v)) == 0) {
        if ((t1 != 0) && (t0 = (((struct o70_int *)(t1))->v), t0 == 12)) {
            t1 = t0;
        } else {
            if ((int)((((struct o78_int *)(a4))->v)) > 0) {
                t0 = (FUN_8c08f254(a4));
            } else {
                t0 = (FUN_8c08f470(a4));
            }
            t1 = t0;
        }
        t2 = t1;
    }
    return t2;
}

int FUN_8c0a5038(int a4, int a5, int a6, int a7)
{
    register int t2;

    t2 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o6C_int *)(a4))->v)) << 2) + 0x8C1CA884)))))(a4, a5, a6, a7);
    FUN_8c27a9f8();
    njTranslateEx((a4 + 0x70));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    FUN_8c0a525c(a4);
    return (FUN_8c27a8a0());
}

int FUN_8c03ba6c(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o6C_int *)(a4))->v);
    (((struct o148_uint *)(t0))->v) = (((((struct o148_int *)(t0))->v)) + 0xB);
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct o148_int *)(t0))->v);
    t2 = t1;
    if ((unsigned int)t1 >= (unsigned int)0x120) {
        (((struct o144_uint *)(t0))->v) = (((((struct o144_int *)(t0))->v)) + 0x1);
        (((struct o148_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        (((struct o14C_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x1;
        t2 = (FUN_8c0b408c(a4));
    }
    return t2;
}

int FUN_8c04499c(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0ca87c(25.0f, 500.0f);
    t1 = t0;
    if (t0 != 0) {
        t0 = (((struct o70_int *)(a4))->v);
        t1 = t0;
        if (t0 != 0) {
            njControl3D(0x0);
            t1 = (FUN_8c0b93c4(((((struct o78_int *)(a4))->v)), ((((struct o7C_int *)(a4))->v)), 0x1, ((((struct o74_float *)(a4))->v))));
        }
    }
    return t1;
}

int FUN_8c0456bc(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0ca87c(25.0f, 500.0f);
    t1 = t0;
    if (t0 != 0) {
        t0 = (((struct o74_int *)(a4))->v);
        t1 = t0;
        if (t0 != 0) {
            njControl3D(0x0);
            t1 = (FUN_8c0b93c4(((((struct oBC_int *)(a4))->v)), ((((struct oC0_int *)(a4))->v)), 0x0, ((((struct oC4_float *)(a4))->v))));
        }
    }
    return t1;
}

int FUN_8c04511c(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0ca87c(25.0f, 500.0f);
    t1 = t0;
    if (t0 != 0) {
        t0 = (((struct o70_int *)(a4))->v);
        t1 = t0;
        if (t0 != 0) {
            njControl3D(0x0);
            t1 = (FUN_8c0b93c4(((((struct o90_int *)(a4))->v)), ((((struct o94_int *)(a4))->v)), 0x1, ((((struct o98_float *)(a4))->v))));
        }
    }
    return t1;
}

int FUN_8c0a4f98(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o8C_uint *)(a4))->v) = 0x100;
    (((struct o90_uint *)(a4))->v) = 0x0;
    (((struct oA0_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o26_ushort *)(((((struct oA0_int *)(a4))->v))))->v) = 0x3F;
    (((struct oA8_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x8, 0x0, 0x8C1CA840));
    return 0xA8;
}

int FUN_8c09e6f0(int a4)
{
    register int t0;
    register int t1;

    FUN_8c0a0154(a4);
    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 != 0) {
        if (t0 != 1) {
            t1 = t0;
            if (t0 != 2) {
            } else {
                t1 = (FUN_8c09e970(a4));
            }
            t0 = t1;
        } else {
            t0 = (FUN_8c09e864(a4));
        }
        t1 = t0;
    } else {
        t1 = (FUN_8c09e744(a4));
    }
    return t1;
}

int FUN_8c043bdc(int a4, int a5)
{
    register int t2;
    register int t4;

    (((struct o6C_uint *)(a4))->v) = (unsigned short)a5;
    (((struct o70_uint *)(a4))->v) = ((unsigned int)a5 >> 16);
    (((struct o7C_float *)(a4))->v) = 0.0f;
    (((struct o74_uint *)(a4))->v) = (*(int *)0x8C184294);
    (((struct o78_uint *)(a4))->v) = (*(int *)0x8C184338);
    t2 = (((struct o70_int *)(a4))->v);
    t4 = t2;
    if (t2 != 106) {
        t4 = (FUN_8c0b4180(a4, 0x800, t2));
    }
    return t4;
}

int FUN_8c043da0(int a4, int a5)
{
    register int t2;
    register int t4;

    (((struct o6C_uint *)(a4))->v) = (unsigned short)a5;
    (((struct o70_uint *)(a4))->v) = ((unsigned int)a5 >> 16);
    (((struct o7C_float *)(a4))->v) = 0.0f;
    (((struct o74_uint *)(a4))->v) = (*(int *)0x8C1842CC);
    (((struct o78_uint *)(a4))->v) = (*(int *)0x8C184370);
    t2 = (((struct o70_int *)(a4))->v);
    t4 = t2;
    if (t2 != 106) {
        t4 = (FUN_8c0b4180(a4, 0x800, t2));
    }
    return t4;
}

int FUN_8c019004(int a4)
{
    register int t4;
    register int t6;

    (((struct o24_uint *)0x8C2EB67C)->v) = ((((struct o6C_int *)(a4))->v));
    *(float *)0x8C2EB62C = ((((struct o70_float *)(a4))->v));
    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) - 1);
    (((struct o70_float *)(a4))->v) = (((((struct o70_float *)(a4))->v)) + 1.0f);
    t4 = (((struct o6C_int *)(a4))->v);
    t6 = t4;
    if ((int)t4 < 0) {
        FUN_8c0b408c(a4);
        (((struct o0_uint *)0x8C2EB67C)->v) = 0x1;
        t6 = 0x1;
    }
    return t6;
}

int FUN_8c01dcc8(int a4)
{
    register int t0;
    register int t9;

    t0 = (((struct o6C_int *)(a4))->v);
    t9 = t0;
    if (t0 != 0) {
        thunk_syFree();
        thunk_syFree();
        thunk_syFree();
        t9 = (thunk_syFree());
    }
    return t9;
}

int FUN_8c028430(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o80_float *)(a4))->v) = 1.0f;
    (((struct o74_float *)(a4))->v) = 0.0f;
    (((struct o78_float *)(a4))->v) = 0.0f;
    (((struct o7C_float *)(a4))->v) = -44.0f;
    (((struct o84_float *)(a4))->v) = 0.0f;
    (((struct o88_uint *)(a4))->v) = 0x0;
    (((struct o8C_uint *)(a4))->v) = 0x0;
    return 0x8C;
}

int FUN_8c059314(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct oA4_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4();
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x30)) = 0x0;
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = *(int *)((t0 + 0x28));
    t2 = (t1 & 0x8);
    if ((t1 & 0x8) != 0) {
        *(unsigned int *)((t0 + 0x28)) = (t1 & 0xFFFFFFF7);
        t0 = (((struct o6C_int *)(a4))->v);
        *(unsigned int *)((t0 + 0x2C)) = 0x0;
        t2 = t0;
    }
    return t2;
}

int FUN_8c0ed8b0(int a4)
{
    syFree(((((struct o84_int *)(a4))->v)));
    syFree(((((struct o88_int *)(a4))->v)));
    thunk_syFree_8c0b75f8();
    thunk_syFree_8c0b75f8();
    return (FUN_8c0c54d8(((((struct oA8_int *)(a4))->v))));
}

void FUN_8c225ff4(int a4)
{
    int stk[2];
    register int t1;
    register int t4;
    register int t8;
    register int t11;
    register int t6;

    if (a4 != 1) {
        if (a4 != 2) {
            if (a4 != 3) {
                if (a4 != 4) {
                    t1 = (*(int *)((((int)stk + 4) + 0x0)));
                    *(int *)((int)stk + 0) = t1;
                    kmSetBorderColor(t1);
                    for (;;) {
                    }
                }
                t6 = 0xFFFF00FF;
            } else {
                *(unsigned int *)((((int)stk + 4) + 0x0)) = 0xFF00FF00;
                t4 = (*(int *)((((int)stk + 4) + 0x0)));
                *(int *)((int)stk + 0) = t4;
                kmSetBorderColor(t4);
                for (;;) {
                }
            }
        } else {
            t6 = 0xFFFF0000;
        }
        *(unsigned int *)((((int)stk + 4) + 0x0)) = t6;
        t8 = (*(int *)((((int)stk + 4) + 0x0)));
        *(int *)((int)stk + 0) = t8;
        kmSetBorderColor(t8);
        for (;;) {
        }
    }
    *(unsigned int *)((((int)stk + 4) + 0x0)) = 0xFF0000FF;
    t11 = (*(int *)((((int)stk + 4) + 0x0)));
    *(int *)((int)stk + 0) = t11;
    kmSetBorderColor(t11);
    for (;;) {
    }
}

int FUN_8c050440(int a4)
{
    int t0;

    t0 = FUN_8c0422f8();
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o80_uint *)(a4))->v) = 0x0;
    if ((t0 != 5) && (((unsigned int)0x1 < (unsigned int)(t0 - 1)) && (t0 != 8))) {
        (((struct o7C_uint *)(a4))->v) = 0x0;
    } else {
        (((struct o7C_uint *)(a4))->v) = 0x1;
    }
    return 0x7C;
}

int FUN_8c05e37c(int a4)
{
    register int t1;
    register int t2;

    t2 = *(int *)0x8C2C6FC4;
    t1 = t2;
    if (t2 != 0) {
        t2 = (((struct o78_int *)(a4))->v);
        if (t2 != 0) {
            syFree(t2);
            (((struct o78_uint *)(a4))->v) = 0x0;
        } else {
        }
        FUN_8c04de08();
        FUN_8c0db430();
        t1 = (FUN_8c0db818());
    }
    return t1;
}

int FUN_8c06b564(int a4)
{
    register int t0;

    t0 = (((struct o98_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b75f8();
    }
    t0 = (((struct o9C_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4();
    }
    t0 = (((struct oA8_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0c9904();
    }
    return (FUN_8c0c2c34((*(int *)((a4 + 0x4)))));
}

int FUN_8c0b2040(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    if (((((struct o8_int *)0x8C2EB980)->v)) != 0) {
        t0 = a5;
        if ((a5 == -23) || (a5 == -33)) {
            (((struct o0_uint *)0x8C2EB980)->v) = 0x1;
            t0 = 0x1;
        }
        t1 = t0;
    } else {
        t0 = a5;
        if ((a5 != -23) && (a5 != -33)) {
        } else {
            (((struct o0_uint *)0x8C2EB980)->v) = 0x1;
            FUN_8c014418(a4, a5, a6);
            t0 = (syBtExit());
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c048014(int a4, int a5)
{
    (((struct o6C_uint *)(a4))->v) = (*(int *)0x8C184290);
    (((struct o70_uint *)(a4))->v) = (FUN_8c0c88e4(0x0));
    (((struct o74_uint *)(a4))->v) = (*(int *)0x8C184334);
    (((struct o78_float *)(a4))->v) = 0.0f;
    (((struct o7C_uint *)(a4))->v) = a5;
    return 0x7C;
}

int FUN_8c05b890(int a4, int a5)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = (unsigned short)a5;
    (((struct o74_uint *)(a4))->v) = ((unsigned int)a5 >> 16);
    (((struct o78_float *)(a4))->v) = -200.0f;
    (((struct o7C_float *)(a4))->v) = 96.0f;
    (((struct o80_float *)(a4))->v) = -2.0f;
    (((struct o84_uint *)(a4))->v) = 0xA;
    return 0x84;
}

int FUN_8c05d890(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            t1 = (FUN_8c0b408c(a4));
        } else {
            t1 = (FUN_8c02d310(t0, ((*(int *)((a4 + 0x18))) + 0x74C)));
        }
        t0 = t1;
    } else {
        t0 = (FUN_8c0b409c(a4));
    }
    return t0;
}

int FUN_8c05d8e0(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            t1 = (FUN_8c0b408c(a4));
        } else {
            t1 = (FUN_8c02d310(t0, ((*(int *)((a4 + 0x18))) + 0x7C4)));
        }
        t0 = t1;
    } else {
        t0 = (FUN_8c0b409c(a4));
    }
    return t0;
}

int FUN_8c05d9b0(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            t1 = (FUN_8c0b408c(a4));
        } else {
            t1 = (FUN_8c02d310(t0, ((*(int *)((a4 + 0x18))) + 0x74C)));
        }
        t0 = t1;
    } else {
        t0 = (FUN_8c0b409c(a4));
    }
    return t0;
}

int FUN_8c08e5ec(int a4)
{
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned char *)((((((struct o94_int *)(a4))->v)) + 0x8C1BB390)) = 0x0;
    *(unsigned int *)(((((((struct o94_int *)(a4))->v)) << 2) + 0x8C1BB394)) = 0x0;
    thunk_syFree_8c0b78c4();
    return (thunk_syFree_8c0b75f8());
}

int FUN_8c016740(int a4, int a5)
{
    (((struct o98_uint *)(a4))->v) = (a4 + 0xA8);
    (((struct o94_uint *)(a4))->v) = a5;
    *(unsigned int *)((((((struct o98_int *)(a4))->v)) + 0x8)) = 0x22;
    (((struct o80_uint *)(a4))->v) = 0x0;
    FUN_8c01727c(a4);
    (((struct oA0_uint *)(a4))->v) = 0x0;
    (((struct o90_uint *)(a4))->v) = 0x0;
    return 0x90;
}

int FUN_8c04219c(int a4)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2EB69C;
    t1 = t0;
    if (t0 == 0) {
        t0 = FUN_8c04227c((*(int *)((a4 + 0x18))));
        t1 = t0;
        if (t0 != 0) {
            t1 = (FUN_8c04fe14(((((struct o9C_int *)(a4))->v)), 0x1, ((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), -0.699999988f, 1.0f));
        }
    }
    return t1;
}

int FUN_8c043ce8(int a4)
{
    register int t0;
    register int t6;

    t0 = FUN_8c0ca87c(25.0f, 500.0f);
    t6 = t0;
    if (t0 != 0) {
        njControl3D(0x0);
        t6 = (FUN_8c0b93c4(((((struct o74_int *)(a4))->v)), ((((struct o78_int *)(a4))->v)), 0x1, ((((struct o7C_float *)(a4))->v))));
    }
    return t6;
}

int FUN_8c0472c4(int a4)
{
    register int t0;
    register int t6;

    t0 = FUN_8c0ca87c(25.0f, 500.0f);
    t6 = t0;
    if (t0 != 0) {
        njControl3D(0x0);
        t6 = (FUN_8c0b93c4(((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)), 0x1, ((((struct o8C_float *)(a4))->v))));
    }
    return t6;
}

int FUN_8c0ca300(int a4, int a5, int a6)
{
    register int t6;

    *(unsigned int *)((a6 + 0x8)) = ((*(int *)((a6 + 0x8))) + a5);
    t6 = 0xFFFFFFFF;
    if ((int)(*(int *)((a6 + 0x4))) >= (int)(*(int *)((a6 + 0x8)))) {
        FUN_8c27a488((*(int *)((a6 + 0x0))), a4, a5);
        *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + a5);
        t6 = 0x0;
    }
    return t6;
}

int FUN_8c0e518c(int a4, float f4, float f5)
{
    register int t0;
    register int t5;

    t0 = (((struct o6C_int *)(a4))->v);
    t5 = t0;
    if (t0 != 2) {
    } else {
        t5 = (FUN_8c0c1760((int)((((struct o74_float *)(a4))->v)), (int)((((struct o78_float *)(a4))->v)), (a4 + 0x80), ((((struct o7C_float *)(a4))->v))));
    }
    return t5;
}

int FUN_8c101298(int a4)
{
    thunk_syFree_8c0b78c4();
    thunk_syFree_8c0b75f8();
    thunk_syFree_8c0b75f8();
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct oCC_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c0468ac(int a4)
{
    register int t0;
    register int t5;

    t0 = (((struct o6C_int *)(a4))->v);
    t5 = t0;
    if (t0 != 0) {
        FUN_8c0da5f0(((((struct o70_int *)(a4))->v)), (a4 + 0x78), 0x0);
        t5 = (FUN_8c0da5f0(((((struct o74_int *)(a4))->v)), (a4 + 0x90), 0x0));
    }
    return t5;
}

int FUN_8c0585a4(int a4)
{
    njControl3D(0x400);
    njSetTexture(((((struct o50_int *)(a4))->v)));
    return (FUN_8c0b93c4(((((struct o4C_int *)(a4))->v)), ((((struct o54_int *)(a4))->v)), 0x1, ((((struct o58_float *)(a4))->v))));
}

int FUN_8c05d0d0(int a4)
{
    njControl3D(0x400);
    njSetTexture(((((struct o50_int *)(a4))->v)));
    return (FUN_8c0b93c4(((((struct o4C_int *)(a4))->v)), ((((struct o54_int *)(a4))->v)), 0x1, ((((struct o58_float *)(a4))->v))));
}

int FUN_8c06a40c(int a4)
{
    njControl3D(0x400);
    njSetTexture(((((struct o50_int *)(a4))->v)));
    return (FUN_8c0b93c4(((((struct o4C_int *)(a4))->v)), ((((struct o54_int *)(a4))->v)), 0x1, ((((struct o58_float *)(a4))->v))));
}

int FUN_8c06ab18(int a4)
{
    njControl3D(0x400);
    njSetTexture(((((struct o50_int *)(a4))->v)));
    return (FUN_8c0b93c4(((((struct o4C_int *)(a4))->v)), ((((struct o54_int *)(a4))->v)), 0x1, ((((struct o58_float *)(a4))->v))));
}

int FUN_8c06b1bc(int a4)
{
    njControl3D(0x400);
    njSetTexture(((((struct o50_int *)(a4))->v)));
    return (FUN_8c0b93c4(((((struct o4C_int *)(a4))->v)), ((((struct o54_int *)(a4))->v)), 0x1, ((((struct o58_float *)(a4))->v))));
}

int FUN_8c0701ec(void)
{
    *(unsigned int *)0x8C2C72F0 = 0x0;
    (((struct o4_uint *)0x8C2C7234)->v) = 0x0;
    (((struct o8_uint *)0x8C2C7234)->v) = 0x0;
    (((struct o0_uint *)0x8C2C7234)->v) = 0x0;
    (((struct o10_uint *)0x8C2C7234)->v) = 0x0;
    (((struct o8_uint *)0x8C2C7420)->v) = 0x0;
    (((struct oC_uint *)0x8C2C7420)->v) = 0x0;
    (((struct o4_uint *)0x8C2C7420)->v) = 0x0;
    (((struct o0_float *)0x8C2C7420)->v) = 1.0f;
    return 0x8C2C7420;
}

int FUN_8c09b140(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x7);
    t1 = t0;
    if (t0 == 0) {
        t0 = (((struct o6C_int *)(a4))->v);
        if (t0 == ((((struct o70_int *)(a4))->v))) {
            t1 = (FUN_8c0b408c(a4));
        } else {
            t1 = (FUN_8c09b0c4(a4, t0));
        }
    }
    return t1;
}

int FUN_8c0f16d0(int a4)
{
    njControl3D(0x400);
    njSetTexture(((((struct o50_int *)(a4))->v)));
    return (FUN_8c0b93c4(((((struct o4C_int *)(a4))->v)), ((((struct o54_int *)(a4))->v)), 0x1, ((((struct o58_float *)(a4))->v))));
}

int FUN_8c0fcfa0(int a4)
{
    register int t2;

    FUN_8c0c1d70(0x0);
    t2 = FUN_8c0c1bd4(((((struct o78_int *)(a4))->v)));
    return (FUN_8c0c1778((0x140 - (t2 >> 1)), 0xE4, ((((struct o78_int *)(a4))->v)), 0xFFFFFFFF, -0.150000006f));
}

int FUN_8c036290(int a4)
{
    register int t0;
    register int t6;

    t0 = FUN_8c042334();
    t6 = (t0 & 0x4);
    if ((t0 & 0x4) == 0) {
        t6 = (thunk_FUN_8c04fe14((*(int *)0x8C17A698), 0x0, ((((struct o70_float *)(a4))->v)), ((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), 1.0f));
    }
    return t6;
}

int FUN_8c058b20(int a4)
{
    njControl3D(0x0);
    njSetTexture(((((struct o50_int *)(a4))->v)));
    return (FUN_8c0b93c4(((((struct o4C_int *)(a4))->v)), ((((struct o54_int *)(a4))->v)), 0x1, ((((struct o58_float *)(a4))->v))));
}

int FUN_8c06be4c(int a4)
{
    njControl3D(0x400);
    njSetTexture(((((struct o50_int *)(a4))->v)));
    return (njCnkSimpleDrawObject(((((struct o4C_int *)(a4))->v)), ((((struct o54_int *)(a4))->v)), ((((struct o58_float *)(a4))->v))));
}

int FUN_8c09185c(int a4)
{
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o10C_float *)(a4))->v) = 0.0f;
    (((struct o110_float *)(a4))->v) = 1.20000005f;
    (((struct o114_uint *)(a4))->v) = 0x0;
    (((struct o108_float *)(a4))->v) = 0.200000003f;
    (((struct oA4_uint *)(a4))->v) = 0x1;
    return 0xA4;
}

int FUN_8c0a087c(int a4)
{
    (((struct o6C_ushort *)(a4))->v) = 0x0;
    (((struct o6E_ushort *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x100;
    (((struct o84_uint *)(a4))->v) = 0x0;
    (((struct oAC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B78AC)->v));
    (((struct oAC_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B78AC)->v));
    (((struct oB4_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B78AC)->v));
    (((struct oB8_uint *)(a4))->v) = (*(int *)0x8C1B7DA4);
    return 0xB8;
}

int FUN_8c0b0ddc(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    FUN_8c0b2c44(0x8);
    jtSndLibSetSoundMode(0xFFFFFFFF);
    (((struct o88_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o8C_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o74_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o78_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct oB4_uint *)(a4))->v) = 0xFFFFFFFF;
    return 0xB4;
}

int FUN_8c0e32ac(int a4)
{
    njControl3D(0x400);
    njSetTexture(((((struct o50_int *)(a4))->v)));
    return (njCnkEasyDrawMotion(((((struct o4C_int *)(a4))->v)), ((((struct o54_int *)(a4))->v)), ((((struct o58_float *)(a4))->v))));
}

int FUN_8c0e5d84(int a4)
{
    njControl3D(0x400);
    njSetTexture(((((struct o50_int *)(a4))->v)));
    return (njCnkEasyDrawMotion(((((struct o4C_int *)(a4))->v)), ((((struct o54_int *)(a4))->v)), ((((struct o58_float *)(a4))->v))));
}

int FUN_8c089748(int a4)
{
    register int t0;
    register int t6;

    t0 = (((struct oA0_int *)(a4))->v);
    t6 = (t0 & 0x1);
    if ((t0 & 0x1) == 0) {
        njControl3D(0x0);
        t6 = (FUN_8c0b93c4(((((struct oAC_int *)(a4))->v)), ((((struct oB0_int *)(a4))->v)), 0x0, ((((struct oB4_float *)(a4))->v))));
    }
    return t6;
}

int FUN_8c0d906c(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o74_ushort *)(a4))->v) = 0x0;
    (((struct o76_ushort *)(a4))->v) = 0x0;
    (((struct oB4_uint *)(a4))->v) = 0x0;
    (((struct oA0_float *)(a4))->v) = 10000.0f;
    (((struct o78_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o0_uint *)0x8C2FE550)->v) = 0x0;
    (((struct o28_uint *)0x8C2FE550)->v) = a4;
    return 0x78;
}

int FUN_8c0e3a24(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o7C_uint *)(a4))->v) = 0x0;
    (((struct o8D_uchar *)(a4))->v) = 0x0;
    (((struct o8C_uchar *)(a4))->v) = 0x0;
    (((struct o4E8_uint *)(a4))->v) = 0x0;
    (((struct o4EC_uint *)(a4))->v) = 0x0;
    (((struct o4F0_float *)(a4))->v) = 0.0f;
    (((struct o4F4_float *)(a4))->v) = 0.0f;
    (((struct o608_uint *)(a4))->v) = 0x0;
    return 0x608;
}

int FUN_8c033780(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x217);
    t1 = t0;
    if (t0 != 0) {
        t0 = (((struct o74_int *)(a4))->v);
        t1 = t0;
        if (t0 == 2) {
            t0 = _jtActionGet(0x217);
            t1 = (FUN_8c0b408c(t0));
        }
    }
    return t1;
}

int FUN_8c05d930(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = *(int *)((a4 + 0x18));
    if (t0 != 0) {
        t2 = (((struct oA8_int *)(t0))->v);
        t3 = t2;
        if (t2 == 0) {
            t3 = (FUN_8c02d310(t0, (t1 + 0x7C4)));
        }
        t0 = t3;
    } else {
        t0 = (FUN_8c0b409c(a4));
    }
    return t0;
}

int FUN_8c05d970(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = *(int *)((a4 + 0x18));
    if (t0 != 0) {
        t2 = (((struct oA8_int *)(t0))->v);
        t3 = t2;
        if (t2 == 0) {
            t3 = (FUN_8c02d310(t0, (t1 + 0x7C4)));
        }
        t0 = t3;
    } else {
        t0 = (FUN_8c0b409c(a4));
    }
    return t0;
}

int FUN_8c0b0e6c(int a4)
{
    (((struct oFC_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o100_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o104_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o108_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o10C_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o110_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o114_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o11C_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o120_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o124_uint *)(a4))->v) = 0xFFFFFFFF;
    return FUN_8c0b234c(0x0);
}

int FUN_8c0fd44c(int a4)
{
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)(((((((struct o94_int *)(a4))->v)) << 2) + 0x8C21D520)) = 0x0;
    thunk_syFree_8c0b78c4();
    return (thunk_syFree_8c0b75f8());
}

int FUN_8c05d77c(int a4, int a5)
{
    (((struct o6C_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, ((*(int *)((a4 + 0x18))) + 0x74C), ((unsigned int)a5 >> 16), (unsigned short)a5, 0xFFFFFFFF));
    return 0x6C;
}
