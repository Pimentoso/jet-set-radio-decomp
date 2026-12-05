/* Straight-line functions with calls and guards (batch gen_hj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o114_uchar { char p[0x114]; unsigned char v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o124_uchar { char p[0x124]; unsigned char v; };
struct o128_float { char p[0x128]; float v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o12C_uint { char p[0x12C]; unsigned int v; };
struct o130_uchar { char p[0x130]; unsigned char v; };
struct o138_float { char p[0x138]; float v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o194_int { char p[0x194]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o23C_int { char p[0x23C]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o240_int { char p[0x240]; int v; };
struct o244_int { char p[0x244]; int v; };
struct o248_int { char p[0x248]; int v; };
struct o254_int { char p[0x254]; int v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o264_int { char p[0x264]; int v; };
struct o268_int { char p[0x268]; int v; };
struct o26C_int { char p[0x26C]; int v; };
struct o278_float { char p[0x278]; float v; };
struct o278_uint { char p[0x278]; unsigned int v; };
struct o27C_float { char p[0x27C]; float v; };
struct o27C_uint { char p[0x27C]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o280_float { char p[0x280]; float v; };
struct o280_uint { char p[0x280]; unsigned int v; };
struct o284_uint { char p[0x284]; unsigned int v; };
struct o288_uint { char p[0x288]; unsigned int v; };
struct o28C_int { char p[0x28C]; int v; };
struct o28C_uint { char p[0x28C]; unsigned int v; };
struct o290_int { char p[0x290]; int v; };
struct o290_uint { char p[0x290]; unsigned int v; };
struct o294_float { char p[0x294]; float v; };
struct o298_float { char p[0x298]; float v; };
struct o29C_float { char p[0x29C]; float v; };
struct o2A0_float { char p[0x2A0]; float v; };
struct o2A4_float { char p[0x2A4]; float v; };
struct o2A8_uint { char p[0x2A8]; unsigned int v; };
struct o2AC_uint { char p[0x2AC]; unsigned int v; };
struct o2B0_uint { char p[0x2B0]; unsigned int v; };
struct o2B4_float { char p[0x2B4]; float v; };
struct o2B8_float { char p[0x2B8]; float v; };
struct o2BC_float { char p[0x2BC]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2CC_float { char p[0x2CC]; float v; };
struct o320_uint { char p[0x320]; unsigned int v; };
struct o324_uint { char p[0x324]; unsigned int v; };
struct o328_uint { char p[0x328]; unsigned int v; };
struct o32C_uint { char p[0x32C]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o74C_int { char p[0x74C]; int v; };
struct o76_ushort { char p[0x76]; unsigned short v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uchar { char p[0x78]; unsigned char v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o79_uchar { char p[0x79]; unsigned char v; };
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
struct o84_ushort { char p[0x84]; unsigned short v; };
struct o86_short { char p[0x86]; short v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_float { char p[0x98]; float v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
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
struct oB0_float { char p[0xB0]; float v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_float { char p[0xC8]; float v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_float { char p[0xCC]; float v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_int { char p[0xE4]; int v; };
struct oEC_uchar { char p[0xEC]; unsigned char v; };
struct oED_uchar { char p[0xED]; unsigned char v; };
struct oEE_uchar { char p[0xEE]; unsigned char v; };
struct oEF_uchar { char p[0xEF]; unsigned char v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uchar { char p[0xF0]; unsigned char v; };
struct oF1_uchar { char p[0xF1]; unsigned char v; };
struct oF2_uchar { char p[0xF2]; unsigned char v; };
struct oF3_uchar { char p[0xF3]; unsigned char v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uchar { char p[0xF4]; unsigned char v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_int { char p[0xFC]; int v; };
int FUN_8c013de0(int, int);
int FUN_8c018f48(int, int);
int FUN_8c02d310(int, int);
int FUN_8c03e4b4(int, int, int, int, int);
int FUN_8c03e548(int);
int FUN_8c04231c(void);
int FUN_8c04e390(void);
int FUN_8c04fc40(int, int, int, float);
int FUN_8c04fc80(int, int);
int FUN_8c04fca8(int);
int FUN_8c05aeb0(int);
int FUN_8c05e7fc(int);
int FUN_8c06fc40(int);
int FUN_8c06fe18(int);
int FUN_8c08b04c(int);
int FUN_8c08b508(int);
int FUN_8c08b608(int);
int FUN_8c08b7b4(int);
int FUN_8c08b864(int);
int FUN_8c08b910(int, int, int, int);
int FUN_8c08b958(int, int, int, int, int);
int FUN_8c08b9d0(int, int);
int FUN_8c08ba08(int, int, int);
int FUN_8c09643c(int, int, int);
int FUN_8c0964cc(int, int, int);
int FUN_8c09b05c(int, int);
int FUN_8c0aa6c4(int);
int FUN_8c0b1234(int, int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b6d14(int);
int FUN_8c0b7238(int, int, int, int, int, float);
int FUN_8c0b77cc(int, int, int, int, int, float);
int FUN_8c0b7830(int, int, int, int, int, float);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0bafc8(int, int, int, int);
int FUN_8c0be07c(int, int, int);
int FUN_8c0c176c(int, int, int, float, float);
float FUN_8c0c35b8(int);
int FUN_8c0c3d80(int);
int FUN_8c0c3ed4(float, float);
int FUN_8c0c4a40(void);
int FUN_8c0c54c0(int);
int FUN_8c0c54cc(int);
int FUN_8c0ca810(int, float, float);
int FUN_8c0cc9dc(int);
int FUN_8c0cee98(int, int);
int FUN_8c0cfc00(int);
int FUN_8c0cfd50(int, int);
int FUN_8c0e2270(int, int, int, int, float);
int FUN_8c0e4a48(int);
int FUN_8c0f5ff8(int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c104670(float, float, float);
float FUN_8c104fac(float);
int FUN_8c236c9a(int);
int FUN_8c272f22(int, int);
int FUN_8c272f2c(int);
float FUN_8c272f90(int);
float FUN_8c274194(int, int);
int FUN_8c275968(int, int, int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
float FUN_8c27cc70(int);
int FUN_8c27edbe(int, int);
int FUN_8c282690(int);
int _jtActionGet(int);
int _jtSndActSeSet(int, int, int, int, int, int);
int jtColiMoveGroundMalloc(int);
int jtColiObjectMalloc(int, int, int, int);
float jtStageGetCameraDistance(int);
int njCnkSimpleDrawObject(int, int, float);
int njControl3D(int);
int njPopMatrix(int);
extern int njPushMatrix();
int njSetTexture(int);
int njTranslateEx(int);
int njUnitMatrix(int);
int pdVmsLcdIsReady(int);
int pdVmsLcdWrite1(int, int);
int game_rand(void);
int syMalloc(int);
int thunk_FUN_8c0c88e4(int);
int FUN_8c0dd620(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0a9cc4(int a4);
float FUN_8c05e660(int a4);
int FUN_8c0ef4d0(int a4);
int FUN_8c044030(int a4);
int FUN_8c047c48(int a4);
int FUN_8c08a888(int a4, float f4);
int FUN_8c06bb20(int a4);
int FUN_8c0ce438(int a4);
int FUN_8c0e45a4(int a4);
int FUN_8c03e7ec(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c03e678(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c100bec(int a4, int a5);
int FUN_8c0f91cc(int a4, int a5);
int FUN_8c08a710(int a4, int a5, int a6, int a7);
int FUN_8c0b07dc(int a4);
int FUN_8c0cf4f4(int a4);
int FUN_8c0f7ec0(int a4);
int FUN_8c08a3a0(int a4, int a5, int a6, int a7);
int FUN_8c0e4cec(int a4);
int FUN_8c1018e0(int a4, int a5);
void FUN_8c036084(int a4);
int FUN_8c0e3700(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
float FUN_8c026f74(int a4, int a5);
int FUN_8c0e43e0(int a4);
int FUN_8c04ebe0(int a4, int a5, int a6, int a7);
int FUN_8c0d110c(int a4, int a5);

int FUN_8c0dd620(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t2;
    register int t4;
    register int t3;
    register float u0;
    register int t1;

    t0 = FUN_8c06fc40(a5);
    if (t0 == 0) {
        FUN_8c0b408c(a4);
        (((struct o78_uchar *)(a4))->v) = 0x0;
        (((struct o79_uchar *)(a4))->v) = 0x3;
        return 0x79;
    } else {
        (((struct o80_uint *)(a4))->v) = (*(int *)(((*(int *)((t0 + 0x0))) + 0x0)));
        (((struct o84_uint *)(a4))->v) = (*(int *)(((*(int *)((t0 + 0x4))) + 0x0)));
        (((struct o88_uint *)(a4))->v) = (*(int *)(((*(int *)((t0 + 0x8))) + 0x0)));
        (((struct o8C_uint *)(a4))->v) = (*(int *)(((*(int *)(((a5 << 2) + 0x8C1D0C30))) + 0x0)));
        if (((((struct o8C_int *)(a4))->v)) == -1) {
            (((struct o8C_uint *)(a4))->v) = 0x0;
        }
        if ((a5 == 8) || (a5 == 24)) {
            t2 = *(int *)((t0 + 0x10));
            (((struct oA4_uint *)(a4))->v) = (*(int *)(((*(int *)((t2 + 0xC))) + 0x0)));
            (((struct oA8_uint *)(a4))->v) = (*(int *)(((*(int *)((t2 + 0x10))) + 0x0)));
            (((struct oAC_uint *)(a4))->v) = (*(int *)(((*(int *)((t2 + 0x14))) + 0x0)));
        }
        (((struct o79_uchar *)(a4))->v) = 0x0;
        *(unsigned int *)0x8C2EB688 = 0x1;
        if ((((((struct o8C_int *)(a4))->v)) != 0) && ((int)0x5 > (int)0x0)) {
            t0 = 0x0;
            t2 = 0x0;
            for (;;) {
                t3 = game_rand();
                t4 = *(short *)((((((struct o8C_int *)(a4))->v)) + 0x2));
                u0 = (((float)t3 / 32768.0f) * (float)(unsigned short)t4);
                if ((((float)t3 / 32768.0f) * (float)(unsigned short)t4) > 2.14748365e+09f) {
                    u0 = (((((float)t3 / 32768.0f) * (float)(unsigned short)t4)) + -4.2949673e+09f);
                }
                *(unsigned int *)(((a4 + 0x90) + t0)) = (int)u0;
                t4 = (((struct oAC_int *)(a4))->v);
                if (t4 != 0) {
                    *(float *)((((a4 + 0xB0) + t0) + 0x0)) = (((float)t3 / 32768.0f) * (float)(unsigned short)(*(short *)((t4 + 0x2))));
                }
                t2 = (t2 + 0x1);
                t0 = (t0 + 0x4);
                if ((int)0x5 <= (int)t2) {
                    break;
                }
            }
        }
        (((struct oC8_uint *)(a4))->v) = (*(int *)(((a5 << 2) + 0x8C1D0C98)));
        (((struct oC4_uint *)(a4))->v) = 0x0;
        (((struct o76_ushort *)(a4))->v) = 0x0;
        return (FUN_8c06fe18(a5));
    }
    return t1;
}

int FUN_8c0a9cc4(int a4)
{
    int stk[4];
    register int t1;
    register int t3;
    register int t61;

    t1 = (((struct o4_int *)0x8C1CAD10)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1CAD10)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1CAD10)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1CAD10)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t3;
    if ((((((struct oD0_int *)(a4))->v)) & 0x10000) != 0) {
        njControl3D(0x0);
        njSetTexture(((((struct o240_int *)(a4))->v)));
        FUN_8c0b93c4(((((struct o23C_int *)(a4))->v)), ((((struct o264_int *)(a4))->v)), 0x0, ((((struct o278_float *)(a4))->v)));
    }
    if ((((((struct oD0_int *)(a4))->v)) & 0x40000) != 0) {
        FUN_8c27a8a0();
        FUN_8c27a9f8();
        njTranslateEx((a4 + 0x7C));
        FUN_8c1045cc(((((struct oB0_int *)(a4))->v)));
        FUN_8c1045a0((-((((struct oAC_int *)(a4))->v))));
        if ((((((struct oD0_int *)(a4))->v)) & 0x20000) != 0) {
            njControl3D(0x0);
            njSetTexture(((((struct o254_int *)(a4))->v)));
            FUN_8c0b93c4(((((struct o244_int *)(a4))->v)), ((((struct o268_int *)(a4))->v)), 0x1, ((((struct o27C_float *)(a4))->v)));
        }
        if (((((struct o70_float *)(a4))->v)) != 0.0f) {
            njControl3D(0xC20);
            FUN_8c272f22(0xFFFFFFFF, 0x800);
            *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((((struct o70_float *)(a4))->v));
            FUN_8c272f2c(((int)stk + 0));
        } else {
            njControl3D(0x400);
        }
        FUN_8c0b93c4(((((struct o248_int *)(a4))->v)), ((((struct o26C_int *)(a4))->v)), 0x0, ((((struct o280_float *)(a4))->v)));
        FUN_8c27a8a0();
        FUN_8c27a9f8();
    }
    t61 = 0x200000;
    if ((((((struct oD0_int *)(a4))->v)) & 0x200000) != 0) {
        return (FUN_8c0aa6c4(a4));
    }
    return t61;
}

float FUN_8c05e660(int a4)
{
    register int t1;
    register int t0;
    register float u0;

    (((struct o32C_uint *)(a4))->v) = 0x0;
    (((struct o328_uint *)(a4))->v) = 0x0;
    (((struct o74_uint *)(a4))->v) = 0x1;
    FUN_8c05e7fc(a4);
    (((struct o278_uint *)(a4))->v) = 0x0;
    (((struct o27C_uint *)(a4))->v) = 0x0;
    (((struct o280_uint *)(a4))->v) = 0x0;
    (((struct o284_uint *)(a4))->v) = 0x0;
    t0 = 0x0;
    t1 = a4;
    for (;;) {
        (((struct o8_float *)((t1 + 0x80)))->v) = 0.0f;
        (((struct o4_float *)((t1 + 0x80)))->v) = 0.0f;
        *(unsigned int *)(((t1 + 0x80) + 0xC)) = 0x0;
        *(unsigned int *)(((t1 + 0x80) + 0x10)) = 0x0;
        *(unsigned int *)(((t1 + 0x80) + 0x14)) = 0x0;
        *(unsigned int *)(((t1 + 0x80) + 0x18)) = 0x0;
        *(unsigned int *)(((t1 + 0x80) + 0x1C)) = 0x0;
        *(unsigned int *)(((t1 + 0x80) + 0x20)) = 0x0;
        u0 = (float)t0;
        if (0.0f > (float)t0) {
            u0 = ((float)t0 + 4.2949673e+09f);
        }
        (((struct o24_float *)((t1 + 0x80)))->v) = (u0 * 2.4000001f);
        (((struct o2C_float *)((t1 + 0x80)))->v) = 0.0f;
        (((struct o28_float *)((t1 + 0x80)))->v) = 0.0f;
        *(unsigned int *)(((t1 + 0x80) + 0x38)) = 0x0;
        *(unsigned int *)(((t1 + 0x80) + 0x34)) = 0x0;
        *(unsigned int *)(((t1 + 0x80) + 0x30)) = 0x0;
        (((struct o44_float *)((t1 + 0x80)))->v) = 0.0f;
        (((struct o40_float *)((t1 + 0x80)))->v) = 0.0f;
        t0 = (t0 + 0x1);
        (((struct o3C_float *)((t1 + 0x80)))->v) = 0.0f;
        t1 = (t1 + 0x48);
        if ((unsigned int)0x7 <= (unsigned int)t0) {
            break;
        }
    }
    (((struct o288_uint *)(a4))->v) = 0x0;
    (((struct o28C_uint *)(a4))->v) = 0x0;
    (((struct o320_uint *)(a4))->v) = (FUN_8c09b05c(a4, ((((struct o28C_int *)(a4))->v))));
    (((struct o324_uint *)(a4))->v) = 0x0;
    (((struct o290_uint *)(a4))->v) = 0x0;
    (((struct o298_float *)(a4))->v) = 0.0f;
    (((struct o294_float *)(a4))->v) = 0.0f;
    (((struct o2A4_float *)(a4))->v) = 0.0f;
    (((struct o2A0_float *)(a4))->v) = 0.0f;
    (((struct o29C_float *)(a4))->v) = 0.0f;
    (((struct o2B0_uint *)(a4))->v) = 0x0;
    (((struct o2AC_uint *)(a4))->v) = 0x0;
    (((struct o2A8_uint *)(a4))->v) = 0x0;
    (((struct o2BC_float *)(a4))->v) = 0.0f;
    (((struct o2B8_float *)(a4))->v) = 0.0f;
    (((struct o2B4_float *)(a4))->v) = 0.0f;
    u0 = *(float *)((((((((struct o290_int *)(a4))->v)) << 2) + 0x8C1B5420) + 0x0));
    (((struct o2CC_float *)(a4))->v) = u0;
    return u0;
}

int FUN_8c0ef4d0(int a4)
{
    register int t0;
    register float u0;

    t0 = (((struct o6C_int *)(a4))->v);
    if (((int)t0 <= (int)0x4) && ((int)t0 >= 0)) {
        switch ((t0 << 2)) {
            case 0:
            {
                (((struct o6C_uint *)(a4))->v) = 0x1;
            }
                break;
            case 4:
            {
                if (((((struct oB0_int *)(a4))->v)) != 0) {
                    if ((*(int *)0x8C2AFEA0) == 0) {
                        _jtSndActSeSet(0x0, a4, (a4 + 0x74), 0x10, (((((struct oB8_int *)(a4))->v))), 0xFFFFFFFF);
                    }
                    (((struct o6C_uint *)(a4))->v) = 0x2;
                }
            }
                break;
            case 8:
            {
                (((struct oA4_float *)(a4))->v) = (((((struct oA4_float *)(a4))->v)) + 1.0f);
                t0 = *(short *)((((((struct oA0_int *)(a4))->v)) + 0x2));
                if (!(((float)(unsigned short)t0 + -1.0f) > ((((struct oA4_float *)(a4))->v)))) {
                    (((struct oA4_float *)(a4))->v) = ((float)(unsigned short)t0 + -1.0f);
                    (((struct o6C_uint *)(a4))->v) = 0x3;
                }
            }
                break;
            case 12:
            {
            }
                break;
            default:
            {
                FUN_8c0b408c(a4);
            }
                break;
        }
    }
    FUN_8c27a9f8();
    njTranslateEx((a4 + 0x74));
    FUN_8c27bdb0((a4 + 0x80), 0x0);
    FUN_8c27c48c((a4 + 0x8C));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    u0 = jtStageGetCameraDistance((a4 + 0x74));
    if (80000.0f > u0) {
        FUN_8c0e2270(a4, ((((struct o98_int *)(a4))->v)), ((((struct o9C_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), ((((struct oA4_float *)(a4))->v)));
        FUN_8c0b7830(((((struct oAC_int *)(a4))->v)), 0x0, (a4 + 0xB0), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
    }
    return (FUN_8c27a8a0());
}

/* manual: the first of the copied words is read first, as the original does (volatile). */
int FUN_8c044030(int a4)
{
    int t0;
    int t2;
    register int t1;
    register float u0;

    t1 = _jtActionGet(((((struct o6C_int *)(a4))->v)));
    if (t1 != 0) {
        (((struct o90_uint *)(a4))->v) = (FUN_8c05aeb0((*(int *)(((((((struct o74_int *)(a4))->v)) << 2) + 0x8C180388)))));
        (((struct o94_uint *)(a4))->v) = (thunk_FUN_8c0c88e4((*(int *)(((((((struct o74_int *)(a4))->v)) << 2) + 0x8C180388)))));
        FUN_8c27a9f8();
        njTranslateEx((a4 + 0x84));
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
        FUN_8c2766d4((a4 + 0x2C));
        FUN_8c27a8a0();
        (((struct o74_uint *)(a4))->v) = (FUN_8c013de0((((((struct o74_int *)(a4))->v)) + 0x1), ((((struct o78_int *)(a4))->v))));
        (((struct o80_float *)(a4))->v) = (((((struct o80_float *)(a4))->v)) - 0.0666666701f);
        u0 = (((struct o80_float *)(a4))->v);
        if (u0 > 1.0f) {
            (((struct o7C_float *)(a4))->v) = 1.0f;
        } else {
            (((struct o7C_float *)(a4))->v) = u0;
        }
        (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) + ((((float)(game_rand()) / 32768.0f) * 0.5f)));
        if ((((((struct o80_float *)(a4))->v)) > 0.0f) && (t0 = (((struct o70_int *)(t1))->v), t0 != 5)) {
            FUN_8c0b3e84(a4, 0x8C04426C, 0x8C044244, 0x0, 0x58);
        } else {
            FUN_8c0b408c(a4);
        }
        t2 = *(volatile int *)((t1 + 0x74C));
        t0 = *(volatile int *)(((t1 + 0x74C) + 0x4));
        (((struct o84_uint *)(a4))->v) = t2;
        *(unsigned int *)(((a4 + 0x84) + 0x4)) = t0;
        t0 = *(int *)(((t1 + 0x74C) + 0x8));
        *(unsigned int *)(((a4 + 0x84) + 0x8)) = t0;
        return t0;
    } else {
        return (FUN_8c0b408c(a4));
    }
    return t1;
}

int FUN_8c047c48(int a4)
{
    int stk[45];
    register int t3;
    register int t7;
    register int t17;
    register int t19;
    register int t4;
    register int t5;
    register int t6;
    register int t8;
    register int t18;
    register int t0;
    register int t33;
    register int t14;
    register int t31;
    register int t2;

    t0 = FUN_8c0ca810((a4 + 0x56C), 25.0f, 500.0f);
    t33 = t0;
    if (t0 != 0) {
        njControl3D(0x0);
        t3 = t2;
        t4 = a4;
        t5 = 0x0;
        t6 = a4;
        t7 = 0x0;
        t8 = 0x0;
        for (;;) {
            if ((*(int *)(((a4 + 0x5CC) + t7))) != 0) {
                *(unsigned int *)(((int)stk + 0)) = 0xFF000000;
                t3 = 0x4;
                (((struct oA4_uint *)(((int)stk + 0)))->v) = ((int)stk + 0);
                *(unsigned int *)(((int)stk + 4)) = 0xFF000000;
                *(unsigned int *)(((int)stk + 8)) = 0xFF000000;
                (((struct oA8_uint *)(((int)stk + 0)))->v) = 0x0;
                (((struct oAC_uint *)(((int)stk + 0)))->v) = t3;
                *(unsigned int *)(((int)stk + 12)) = 0xFF000000;
                (((struct oA0_uint *)(((int)stk + 0)))->v) = (t6 + 0x56C);
                FUN_8c275968((0xA0 + ((int)stk + 0)), t3, 0x60);
            } else {
                t14 = t3;
            }
            t3 = t14;
            t3 = a4;
            t3 = (t3 + 0x5CC);
            t17 = *(int *)((t3 + t7));
            if ((unsigned int)t17 > (unsigned int)0x1) {
                t18 = 0x0;
                t19 = 0x0;
                for (;;) {
                    if ((unsigned int)((*(int *)((t3 + t7))) << 1) <= (unsigned int)t18) {
                        break;
                    }
                    t17 = (*(int *)((((a4 + 0x42C) + t5) + t19)));
                    t18 = (t18 + 0x1);
                    t17 = (t17 << 16);
                    t17 = (t17 << 8);
                    *(unsigned int *)((t19 + ((int)stk + 0))) = t17;
                    t19 = (t19 + 0x4);
                }
                (((struct oA4_uint *)(((int)stk + 0)))->v) = ((int)stk + 0);
                (((struct oA8_uint *)(((int)stk + 0)))->v) = 0x0;
                (((struct oAC_uint *)(((int)stk + 0)))->v) = ((*(int *)(((a4 + 0x5CC) + t7))) << 1);
                (((struct oA0_uint *)(((int)stk + 0)))->v) = (t4 + 0x6C);
                t3 = (*(int *)(((a4 + 0x5CC) + t7)));
                t3 = (t3 << 1);
                FUN_8c275968((0xA0 + ((int)stk + 0)), t3, 0x60);
            } else {
                t31 = t3;
            }
            t3 = t31;
            t8 = (t8 + 0x1);
            t7 = (t7 + 0x4);
            t6 = (t6 + 0x30);
            t5 = (t5 + 0xA0);
            t4 = (t4 + 0x1E0);
            if ((unsigned int)0x2 <= (unsigned int)t8) {
                break;
            }
        }
        return 0x2;
    }
    return t33;
}

int FUN_8c08a888(int a4, float f4)
{
    int stk[4];
    register int t0;
    register int t5;
    register int t14;
    register int t16;
    register int t46;

    t0 = FUN_8c08b864(a4);
    if (t0 == 0) {
        (((struct o98_uint *)(a4))->v) = (((((struct o98_int *)(a4))->v)) | 0x1);
        return 0x98;
    } else {
        (((struct o98_uint *)(a4))->v) = (((unsigned int)((((struct o98_int *)(a4))->v)) >> 1) << 1);
        t5 = (((struct o98_int *)(a4))->v);
        t46 = (t5 & 0x2);
        if ((t5 & 0x2) == 0) {
            njSetTexture(((((struct oD0_int *)(a4))->v)));
            if (t0 == 2) {
                njControl3D(0x402);
                return (FUN_8c0bafc8(((((struct oD4_int *)(a4))->v)), ((((struct oE0_int *)(a4))->v)), ((((struct oE4_int *)(a4))->v)), 0x0));
            } else {
                t14 = (((struct o4_int *)0x8C1BB090)->v);
                *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1BB090)->v));
                *(unsigned int *)((((int)stk + 0) + 0x4)) = t14;
                t16 = (((struct oC_int *)0x8C1BB090)->v);
                *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1BB090)->v));
                *(unsigned int *)((((int)stk + 0) + 0xC)) = t16;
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
    return t46;
}

int FUN_8c06bb20(int a4)
{
    int stk[4];
    register int t55;
    register int t42;
    register float t24;
    register float u25;
    register int t6;
    register int t7;
    register int t10;
    register int t12;
    register int t43;
    register int t44;
    register int t46;
    register int t47;
    register int t1;
    register int t3;

    t1 = (((struct o4_int *)0x8C1B625C)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1B625C)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1B625C)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1B625C)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t3;
    t6 = FUN_8c0c3ed4(((((struct oBC_float *)(a4))->v)), ((((struct oC4_float *)(a4))->v)));
    t55 = t6;
    if (t6 != 0) {
        t7 = FUN_8c0c3d80((a4 + 0xBC));
        t55 = t7;
        if (t7 != 0) {
            if (((((struct oF0_int *)(a4))->v)) != 0) {
                t10 = (((struct oF8_int *)(a4))->v);
                *(unsigned int *)((t10 + 0x0)) = ((*(int *)((t10 + 0x0))) & 0xFFFFFFFB);
                t12 = (((struct oFC_int *)(a4))->v);
                *(unsigned int *)((t12 + 0x0)) = ((*(int *)((t12 + 0x0))) & 0xFFFFFFFB);
            }
            FUN_8c0c4a40();
            njSetTexture(((((struct o88_int *)(a4))->v)));
            t42 = 0;
            if (((((struct o7C_int *)(a4))->v)) == ((((struct o80_int *)(a4))->v))) {
                t24 = FUN_8c0c35b8((a4 + 0xBC));
                if (!(625.0f > t24)) {
                    if (3600.0f > t24) {
                        u25 = (3600.0f - t24);
                        u25 = -u25;
                        *(float *)(((int)stk + 0)) = (u25 / 2975.0f);
                    }
                    njControl3D(0xC20);
                    FUN_8c272f22(0xFFFFFFFF, 0x800);
                    FUN_8c272f2c(((int)stk + 0));
                    njCnkSimpleDrawObject(((((struct o7C_int *)(a4))->v)), ((((struct o8C_int *)(a4))->v)), ((((struct oAC_float *)(a4))->v)));
                    t42 = 1;
                }
            } else {
                njControl3D(0x400);
                njCnkSimpleDrawObject(((((struct o7C_int *)(a4))->v)), ((((struct o8C_int *)(a4))->v)), ((((struct oAC_float *)(a4))->v)));
                t42 = 1;
            }
            if (t42) {
                t43 = (((struct oF0_int *)(a4))->v);
                t55 = t43;
                if (t43 != 0) {
                    t44 = (((struct oF8_int *)(a4))->v);
                    *(unsigned int *)((t44 + 0x0)) = ((*(int *)((t44 + 0x0))) | 0x4);
                    t46 = (((struct oFC_int *)(a4))->v);
                    t47 = *(int *)((t46 + 0x0));
                    *(unsigned int *)((t46 + 0x0)) = (t47 | 0x4);
                    return (t47 | 0x4);
                }
            } else {
                return 0x8C06BC70;
            }
        }
    }
    return t55;
}

int FUN_8c0ce438(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o74_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o78_uint *)(a4))->v) = ((((struct o78_int *)((_jtActionGet(0x6))))->v));
    (((struct oAC_uint *)(a4))->v) = 0x0;
    (((struct oB0_uint *)(a4))->v) = 0x0;
    (((struct oBC_float *)(a4))->v) = 0.0f;
    (((struct oB8_uint *)(a4))->v) = 0x0;
    (((struct oC4_float *)(a4))->v) = 0.0f;
    (((struct o7C_float *)(a4))->v) = 0.0f;
    (((struct o80_float *)(a4))->v) = 0.0f;
    (((struct o84_float *)(a4))->v) = 0.0f;
    (((struct o88_uint *)(a4))->v) = 0x0;
    (((struct o8C_uint *)(a4))->v) = 0x0;
    (((struct o90_uint *)(a4))->v) = 0x0;
    (((struct o94_float *)(a4))->v) = 1.0f;
    (((struct o98_float *)(a4))->v) = 1.0f;
    (((struct o9C_float *)(a4))->v) = 1.0f;
    (((struct oD8_float *)(a4))->v) = 12.0f;
    FUN_8c08b910(0x0, (a4 + 0xA4), (a4 + 0xA8), (a4 + 0xA0));
    FUN_8c08b9d0(0x70, (a4 + 0xAC));
    (((struct oC8_uint *)(a4))->v) = 0x0;
    (((struct oCC_uint *)(a4))->v) = 0x0;
    (((struct oD0_uint *)(a4))->v) = 0x0;
    (((struct oD4_float *)(a4))->v) = 0.0f;
    (((struct oDC_uint *)(a4))->v) = 0x0;
    (((struct oE0_uint *)(a4))->v) = 0x0;
    njUnitMatrix((a4 + 0xE4));
    (((struct o124_uchar *)(a4))->v) = 0x2;
    (((struct o128_uint *)(a4))->v) = 0xFFFFFFFF;
    FUN_8c0cee98(a4, (signed char)(*(signed char *)((a4 + 0x124))));
    (((struct o138_float *)(a4))->v) = 0.0f;
    (((struct o13C_uint *)(a4))->v) = (FUN_8c0be07c(((((struct oA4_int *)(a4))->v)), ((((struct oAC_int *)(a4))->v)), 0x1));
    return 0x13C;
}

int FUN_8c0e45a4(int a4)
{
    register int t0;
    register int t2;
    register int t1;
    register float u0;

    t0 = (((struct oA0_int *)(a4))->v);
    t1 = t0;
    if (t0 == 0) {
    } else {
        t0 = (((struct oB4_int *)(a4))->v);
        if (t0 != 0) {
            if (((((struct oA8_int *)(t0))->v)) != 0) {
                FUN_8c0b408c(t0);
                (((struct oB4_uint *)(a4))->v) = 0x0;
            } else {
                FUN_8c02d310(t0, (a4 + 0x6C));
            }
        }
        t0 = (((struct o9C_int *)(a4))->v);
        if (t0 != 0) {
            t2 = (((struct oA4_int *)(a4))->v);
            (((struct oA4_uint *)(a4))->v) = (t2 + 0x1);
            if ((int)(t2 + 0x1) >= (int)(unsigned short)(*(short *)((t0 + 0x2)))) {
                (((struct o9C_uint *)(a4))->v) = 0x0;
            }
            if ((int)((((struct oA4_int *)(a4))->v)) >= (int)0x5) {
                (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) - 0.100000001f);
            }
        }
        t0 = (((struct oA8_int *)(a4))->v);
        (((struct oA8_uint *)(a4))->v) = (t0 + 0x1);
        if ((int)(t0 + 0x1) >= (int)(unsigned short)(*(short *)((((((struct oA0_int *)(a4))->v)) + 0x2)))) {
            (((struct oA0_uint *)(a4))->v) = 0x0;
            t0 = (FUN_8c0b408c(a4));
        } else {
            if ((int)((((struct oA8_int *)(a4))->v)) >= (int)0x32) {
                (((struct o80_float *)(a4))->v) = (((((struct o80_float *)(a4))->v)) - 0.0333333351f);
            }
            FUN_8c27a9f8();
            njTranslateEx((a4 + 0x6C));
            FUN_8c1045cc(((((struct o78_int *)(a4))->v)));
            *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
            FUN_8c2766d4((a4 + 0x2C));
            FUN_8c0e4a48(a4);
            FUN_8c27a8a0();
            t2 = _jtActionGet(0x6A);
            u0 = FUN_8c274194((a4 + 0x6C), (t2 + 0xB8));
            t2 = 0x8C0E470C;
            if (500.0f > u0) {
                t2 = (FUN_8c0b3e84(a4, 0x8C0E48F4, 0x8C0E48B8, 0x0, 0x5C));
            }
            t0 = t2;
        }
        return t0;
    }
    return t1;
}

int FUN_8c03e7ec(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t15;

    (((struct o74_uint *)(a4))->v) = (*(int *)(((*(int *)((((*(int *)((a5 + 0x0))) << 2) + 0x8C1BBC40))) + 0x0)));
    (((struct o80_float *)(a4))->v) = ((((struct o4_float *)(a5))->v));
    (((struct o84_float *)(a4))->v) = ((((struct o8_float *)(a5))->v));
    (((struct o88_float *)(a4))->v) = ((((struct oC_float *)(a5))->v));
    (((struct o8C_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o90_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o94_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o70_uint *)(a4))->v) = a5;
    (((struct o9C_float *)(a4))->v) = 1.0f;
    (((struct oA0_float *)(a4))->v) = 1.0f;
    (((struct oA4_float *)(a4))->v) = 0.0f;
    (((struct oA8_float *)(a4))->v) = 0.0f;
    (((struct oAC_float *)(a4))->v) = 0.0f;
    (((struct oB0_float *)(a4))->v) = 0.0f;
    njPushMatrix(0x0, f4, f5, f6, f7, f8, f9, f10, f11);
    (((struct o6C_uint *)(a4))->v) = (FUN_8c0c54cc(a5));
    njPopMatrix(0x1);
    (((struct oBC_uint *)(a4))->v) = (FUN_8c03e548((a5 + 0x4)));
    if (((((struct oBC_int *)(a4))->v)) != 0) {
        (((struct oC4_uint *)(a4))->v) = (syMalloc(0x40));
        t15 = (((struct oBC_int *)(a4))->v);
        FUN_8c03e4b4(((((struct oC4_int *)(a4))->v)), (t15 + 0x4), (t15 + 0x10), (a5 + 0x4), (a5 + 0x10));
    } else {
        (((struct oC4_uint *)(a4))->v) = 0x0;
    }
    FUN_8c27a9f8();
    njUnitMatrix(0x0);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    return (FUN_8c27a8a0());
}

int FUN_8c03e678(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;

    (((struct o74_uint *)(a4))->v) = (*(int *)(((*(int *)((((*(int *)((a5 + 0x0))) << 2) + 0x8C1BBC40))) + 0x0)));
    (((struct o80_float *)(a4))->v) = ((((struct o4_float *)(a5))->v));
    (((struct o84_float *)(a4))->v) = ((((struct o8_float *)(a5))->v));
    (((struct o88_float *)(a4))->v) = ((((struct oC_float *)(a5))->v));
    (((struct o8C_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o90_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o94_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o70_uint *)(a4))->v) = a5;
    (((struct o9C_float *)(a4))->v) = 1.0f;
    (((struct oA0_float *)(a4))->v) = 1.0f;
    (((struct oA4_float *)(a4))->v) = 0.0f;
    (((struct oA8_float *)(a4))->v) = 0.0f;
    (((struct oAC_float *)(a4))->v) = 0.0f;
    (((struct oB0_float *)(a4))->v) = 0.0f;
    t0 = ((int (*)(float, float, float, float, float, float, float, float))(FUN_8c27a9f8))(f4, f5, f6, f7, f8, f9, f10, f11);
    (((struct o6C_uint *)(a4))->v) = (FUN_8c0c54c0(a5));
    FUN_8c27a8a0();
    (((struct oBC_uint *)(a4))->v) = (FUN_8c03e548((a5 + 0x4)));
    if (((((struct oBC_int *)(a4))->v)) != 0) {
        (((struct oC4_uint *)(a4))->v) = (syMalloc(0x40));
        t0 = (((struct oBC_int *)(a4))->v);
        FUN_8c03e4b4(((((struct oC4_int *)(a4))->v)), (t0 + 0x4), (t0 + 0x10), (a5 + 0x4), (a5 + 0x10));
    } else {
        (((struct oC4_uint *)(a4))->v) = 0x0;
    }
    t0 = ((int (*)(void))(FUN_8c27a9f8))();
    njUnitMatrix(0x0);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    return (FUN_8c27a8a0());
}

int FUN_8c100bec(int a4, int a5)
{
    register int t0;
    register int t11;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    t0 = *(int *)((a5 + 0x0));
    (((struct oCC_uint *)(a4))->v) = a5;
    (((struct oA0_uint *)(a4))->v) = (*(int *)((((((struct o10_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct oA4_uint *)(a4))->v) = (*(int *)((((((struct o8_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct o98_uint *)(a4))->v) = (*(int *)((((((struct oC_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct o9C_uint *)(a4))->v) = (*(int *)((((((struct o4_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct oA8_uint *)(a4))->v) = (*(int *)((a5 + 0x2C)));
    (((struct oAC_float *)(a4))->v) = 0.0f;
    (((struct oB0_float *)(a4))->v) = 0.0f;
    (((struct oD4_uint *)(a4))->v) = 0x0;
    t11 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t11;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o8C_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
    (((struct o90_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
    (((struct o94_float *)(a4))->v) = ((((struct o24_float *)(a5))->v));
    (((struct oB4_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x5, 0x0, (*(int *)((((((struct o0_int *)0x8C2E4B64)->v)) + (t0 << 2))))));
    (((struct oB8_uint *)(a4))->v) = (jtColiMoveGroundMalloc(0x8CC3E2F8));
    (((struct oBC_uint *)(a4))->v) = (jtColiMoveGroundMalloc(0x8CC3E3A4));
    (((struct oD0_uint *)(a4))->v) = (FUN_8c0f5ff8(t0));
    return 0xD0;
}

int FUN_8c0f91cc(int a4, int a5)
{
    register int t0;
    register int t13;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    t0 = *(int *)((a5 + 0x0));
    (((struct oC0_uint *)(a4))->v) = a5;
    (((struct oA0_uint *)(a4))->v) = (*(int *)((((((struct o10_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct oA4_uint *)(a4))->v) = (*(int *)((((((struct o8_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct o98_uint *)(a4))->v) = (*(int *)((((((struct oC_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct o9C_uint *)(a4))->v) = (*(int *)((((((struct o4_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct oA8_uint *)(a4))->v) = (*(int *)((a5 + 0x2C)));
    (((struct oAC_float *)(a4))->v) = ((float)(unsigned short)(*(short *)((((((struct oA8_int *)(a4))->v)) + 0x2))) + -1.20000005f);
    (((struct oC4_uint *)(a4))->v) = 0x8C21D038;
    (((struct oC8_uint *)(a4))->v) = 0x0;
    (((struct oCC_uint *)(a4))->v) = 0x0;
    (((struct oD0_uint *)(a4))->v) = 0x0;
    (((struct oD4_uint *)(a4))->v) = 0x0;
    t13 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t13;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o8C_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
    (((struct o90_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
    (((struct o94_float *)(a4))->v) = ((((struct o24_float *)(a5))->v));
    (((struct oB0_uint *)(a4))->v) = (jtColiMoveGroundMalloc(0x8CC6A594));
    (((struct oB8_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, (*(int *)((((((struct o0_int *)0x8C2E4B64)->v)) + (t0 << 2))))));
    return 0xB8;
}

int FUN_8c08a710(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t3;
    int t2;
    register float u0;
    register int t1;

    t3 = (((struct oF4_int *)(a4))->v);
    if (t3 != 0) {
        if (((((struct oA8_int *)(t3))->v)) != 0) {
            FUN_8c0b408c(t3);
            (((struct oF4_uint *)(a4))->v) = 0x0;
        } else {
            FUN_8c02d310(t3, (a4 + 0x6C));
        }
    }
    (((struct oB4_float *)(a4))->v) = (FUN_8c274194((a4 + 0x6C), (((((struct oF0_int *)(a4))->v)) + 0xB8)));
    if (((((((struct o98_int *)(a4))->v)) & 0x3) == 0) && ((t0 = (((struct o9C_int *)(a4))->v), (unsigned int)t0 > (unsigned int)0x1) && (t0 != 6))) {
        t0 = FUN_8c08b508(a4);
        if (t0 == 0) {
            t0 = FUN_8c08b608(a4);
            if (t0 != 0) {
                (((struct o9C_uint *)(a4))->v) = 0x5;
            }
        } else {
            (((struct o9C_uint *)(a4))->v) = 0x5;
        }
    }
    t0 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o9C_int *)(a4))->v)) << 2) + 0x8C1BAD04)))))(a4, a5, a6, a7);
    if (((unsigned char)(unsigned char)(*(signed char *)((((((struct oCC_int *)(a4))->v)) + 0x0))) == 44) && ((t1 = (((struct o9C_int *)(a4))->v), t1 == 3) && (t2 = (((struct oF4_int *)(a4))->v), t2 == 0))) {
        t0 = (((struct oF8_int *)(a4))->v);
        (((struct oF8_uint *)(a4))->v) = (t0 + 0x1);
        if (((unsigned int)t0 > (unsigned int)0x1F4) && ((u0 = (((struct oB8_float *)(a4))->v), u0 > 0.0f) && (100.0f > u0))) {
            (((struct oF4_uint *)(a4))->v) = (FUN_8c0964cc(a4, (a4 + 0x6C), 0xFFFFFFFC));
            (((struct oF8_uint *)(a4))->v) = 0x0;
        }
    }
    FUN_8c27a9f8();
    njTranslateEx((a4 + 0x6C));
    FUN_8c1045cc(((((struct oAC_int *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    return (FUN_8c27a8a0());
}

int FUN_8c0b07dc(int a4)
{
    register int t2;
    int t1;
    register int t0;
    register int t3;

    t2 = (((struct o6C_int *)(a4))->v);
    if (t2 != 0) {
        if (t2 != 1) {
            if (t2 != 2) {
                t3 = t2;
                if (t2 != 3) {
                } else {
                    t2 = pdVmsLcdIsReady(0x1);
                    if ((t2 != 0) && ((t0 = (((struct o74_int *)(a4))->v), t0 != 0) && (t1 = (((struct o78_int *)(a4))->v), (int)t1 >= 0))) {
                        t0 = FUN_8c013de0(((((struct o70_int *)(a4))->v)), ((((struct o80_int *)(a4))->v)));
                        if (t0 == 0) {
                            if ((*(int *)((((((struct o88_int *)(a4))->v)) + (((((struct o84_int *)(a4))->v)) << 2)))) == 0) {
                                (((struct o84_uint *)(a4))->v) = 0x0;
                            }
                            pdVmsLcdWrite1(0x1, (*(int *)((((((struct o88_int *)(a4))->v)) + (((((struct o84_int *)(a4))->v)) << 2)))));
                            (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) + 0x1);
                            (((struct o7C_uint *)(a4))->v) = ((((struct o78_int *)(a4))->v));
                        }
                    }
                    (((struct o70_uint *)(a4))->v) = (((((struct o70_int *)(a4))->v)) + 0x1);
                    t3 = 0x70;
                }
                t0 = t3;
            } else {
                t1 = (((struct o74_int *)(a4))->v);
                t2 = t1;
                if (t1 != 0) {
                    t1 = (((struct o78_int *)(a4))->v);
                    t3 = t1;
                    if ((int)t1 >= 0) {
                        t1 = pdVmsLcdIsReady(0x1);
                        t3 = t1;
                        if (t1 != 0) {
                            pdVmsLcdWrite1(0x1, (*(int *)(((((((struct o78_int *)(a4))->v)) << 2) + 0x8C1CBDD0))));
                            (((struct o7C_uint *)(a4))->v) = ((((struct o78_int *)(a4))->v));
                            (((struct o6C_uint *)(a4))->v) = 0x1;
                            t3 = 0x6C;
                        }
                    }
                    t2 = t3;
                }
                t0 = t2;
            }
            t1 = t0;
        } else {
            t0 = pdVmsLcdIsReady(0x1);
            if (t0 == 0) {
                (((struct o7C_uint *)(a4))->v) = 0xFFFFFFFF;
                t0 = 0x7C;
            } else {
                t2 = (((struct o7C_int *)(a4))->v);
                t3 = t2;
                if (((((struct o78_int *)(a4))->v)) != t2) {
                    (((struct o6C_uint *)(a4))->v) = 0x2;
                    t3 = 0x6C;
                }
                t0 = t3;
            }
            t1 = t0;
        }
        return t1;
    } else {
        (((struct o6C_uint *)(a4))->v) = 0x1;
        return 0x6C;
    }
    return t0;
}

int FUN_8c0cf4f4(int a4)
{
    register int t0;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o74_uint *)(a4))->v) = 0x0;
    t0 = FUN_8c04231c();
    (((struct o78_uint *)(a4))->v) = (FUN_8c0cfc00(t0));
    (((struct oAC_uint *)(a4))->v) = 0x0;
    (((struct oB0_uint *)(a4))->v) = 0x0;
    (((struct oBC_float *)(a4))->v) = 0.0f;
    (((struct oB8_uint *)(a4))->v) = 0x0;
    (((struct oC4_float *)(a4))->v) = 0.0f;
    (((struct o7C_float *)(a4))->v) = 0.0f;
    (((struct o80_float *)(a4))->v) = 0.0f;
    (((struct o84_float *)(a4))->v) = 0.0f;
    (((struct o88_uint *)(a4))->v) = 0x0;
    (((struct o8C_uint *)(a4))->v) = 0x0;
    (((struct o90_uint *)(a4))->v) = 0x0;
    (((struct o94_float *)(a4))->v) = 1.0f;
    (((struct o98_float *)(a4))->v) = 1.0f;
    (((struct o9C_float *)(a4))->v) = 1.0f;
    (((struct oC8_float *)(a4))->v) = 12.0f;
    FUN_8c08b958(((((struct o78_int *)(a4))->v)), 0x0, (a4 + 0xA4), (a4 + 0xA8), (a4 + 0xA0));
    FUN_8c08ba08(((((struct o78_int *)(a4))->v)), 0x70, (a4 + 0xAC));
    njUnitMatrix((a4 + 0xD4));
    (((struct o114_uchar *)(a4))->v) = 0x2;
    (((struct o118_uint *)(a4))->v) = 0xFFFFFFFF;
    FUN_8c0cfd50(a4, (signed char)(*(signed char *)((a4 + 0x114))));
    (((struct o128_float *)(a4))->v) = 0.0f;
    (((struct o12C_uint *)(a4))->v) = (FUN_8c0be07c(((((struct oA4_int *)(a4))->v)), ((((struct oAC_int *)(a4))->v)), 0x1));
    (((struct o130_uchar *)(a4))->v) = 0x1;
    return 0x130;
}

int FUN_8c0f7ec0(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = _jtActionGet(0x6);
    _jtActionGet(0x222);
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = ((((struct o7C_int *)(t0))->v));
    (((struct o74_uint *)(a4))->v) = ((((struct o80_int *)(t0))->v));
    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        *(unsigned char *)(((a4 + 0xEC) + t0)) = 0x2;
        *(float *)((((a4 + 0x80) + t1) + 0x0)) = 0.0f;
        *(unsigned char *)(((a4 + 0xEC) + (t0 + 0x1))) = 0x2;
        t0 = (t0 + 0x2);
        (((struct o4_float *)(((a4 + 0x80) + t1)))->v) = 0.0f;
        t1 = (t1 + 0x8);
        if ((int)0x7 <= (int)t0) {
            break;
        }
    }
    t1 = 0x80;
    t2 = t0;
    t3 = (a4 + 0x80);
    t4 = (t0 << 2);
    for (;;) {
        if ((int)0x9 <= (int)t2) {
            break;
        }
        t1 = t2;
        t3 = (a4 + 0x80);
        t3 = (t3 + t4);
        *(unsigned char *)(((a4 + 0xEC) + t1)) = 0x2;
        t4 = (t4 + 0x4);
        *(float *)((t3 + 0x0)) = 0.0f;
        t2 = (t2 + 0x1);
    }
    if ((unsigned char)(*(signed char *)0x8C110672) == 1) {
        if ((unsigned char)(*(signed char *)0x8C110685) != 1) {
            (((struct oEC_uchar *)(a4))->v) = 0x0;
        } else {
            if ((unsigned char)(*(signed char *)0x8C11068A) != 1) {
                (((struct oED_uchar *)(a4))->v) = 0x0;
            }
        }
    }
    if ((*(int *)0x8C11033C) != 0) {
        (((struct oF4_uchar *)(a4))->v) = 0x0;
        (((struct oEE_uchar *)(a4))->v) = 0x0;
        (((struct oEF_uchar *)(a4))->v) = 0x0;
        (((struct oF0_uchar *)(a4))->v) = 0x0;
        (((struct oF1_uchar *)(a4))->v) = 0x0;
        (((struct oF2_uchar *)(a4))->v) = 0x0;
        (((struct oF3_uchar *)(a4))->v) = 0x0;
    }
    (((struct o78_uint *)(a4))->v) = 0x0;
    t0 = 0x0;
    for (;;) {
        t1 = *(signed char *)(((a4 + 0xEC) + t0));
        if ((unsigned char)t1 == 0) {
            break;
        }
        t0 = (t0 + 0x1);
        if ((int)0x9 <= (int)t0) {
            return (unsigned char)t1;
        }
    }
    (((struct o78_uint *)(a4))->v) = t0;
    return 0x78;
}

int FUN_8c08a3a0(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t2;

    t0 = (((struct oF4_int *)(a4))->v);
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct oF4_uint *)(a4))->v) = 0x0;
        } else {
            FUN_8c02d310(t0, (a4 + 0x6C));
        }
    }
    (((struct oB4_float *)(a4))->v) = (FUN_8c274194((a4 + 0x6C), (((((struct oF0_int *)(a4))->v)) + 0xB8)));
    if ((((((struct o98_int *)(a4))->v)) & 0x3) == 0) {
        if ((unsigned int)((((struct o9C_int *)(a4))->v)) >= (unsigned int)0x6) {
            FUN_8c08b04c(a4);
        }
        if (((((struct o9C_int *)(a4))->v)) != 6) {
            (((struct oAC_uint *)(a4))->v) = ((((struct o88_int *)(a4))->v));
        }
        t0 = (((struct o9C_int *)(a4))->v);
        if (((unsigned int)t0 > (unsigned int)0x1) && (t0 != 6)) {
            t0 = FUN_8c08b508(a4);
            if (t0 == 0) {
                t0 = FUN_8c08b608(a4);
                if (t0 != 0) {
                    (((struct o9C_uint *)(a4))->v) = 0x5;
                }
            } else {
                (((struct o9C_uint *)(a4))->v) = 0x5;
            }
        }
    }
    t0 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o9C_int *)(a4))->v)) << 2) + 0x8C1BACE0)))))(a4, a5, a6, a7);
    FUN_8c08b7b4(a4);
    FUN_8c27a9f8();
    njTranslateEx((a4 + 0x6C));
    FUN_8c1045cc(((((struct oAC_int *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    FUN_8c27a8a0();
    t0 = 0x1E;
    if ((unsigned int)0x1E > (unsigned int)(*(int *)0x8C2C7860)) {
        t0 = 0x8C08A50C;
        if (200.0f > ((((struct oB4_float *)(a4))->v))) {
            FUN_8c0b3e84(a4, 0x8C08AA30, 0x8C08A9F8, 0x0, 0x5C);
            t2 = *(int *)0x8C2C7860;
            *(unsigned int *)0x8C2C7860 = (t2 + 0x1);
            return (t2 + 0x1);
        }
    }
    return t0;
}

int FUN_8c0e4cec(int a4)
{
    register int t0;
    register float t38;

    t0 = (((struct o6C_int *)(a4))->v);
    switch (t0) {
    case 0:
        (((struct o6C_uint *)(a4))->v) = 0x1;
        break;
    case 1:
        (((struct o6C_uint *)(a4))->v) = 0x2;
        break;
    case 2:
        (((struct oA4_float *)(a4))->v) = (((((struct oA4_float *)(a4))->v)) + 1.0f);
        if (!(((float)(unsigned short)(*(short *)((((((struct oA0_int *)(a4))->v)) + 0x2))) + -1.0f) > ((((struct oA4_float *)(a4))->v)))) {
            (((struct oA4_float *)(a4))->v) = 0.0f;
        }
        break;
    case 3:
        FUN_8c0b408c(a4);
        break;
    }
    FUN_8c27a9f8();
    njTranslateEx((a4 + 0x74));
    FUN_8c27bdb0((a4 + 0x80), 0x0);
    FUN_8c27c48c((a4 + 0x8C));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    t38 = jtStageGetCameraDistance((a4 + 0x74));
    if (62500.0f > t38) {
        FUN_8c0e2270(a4, ((((struct o98_int *)(a4))->v)), ((((struct o9C_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), ((((struct oA4_float *)(a4))->v)));
        FUN_8c0b7238(((((struct oA8_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), (a4 + 0xAC), (*(int *)((a4 + 0x4))), 0x0, ((((struct oA4_float *)(a4))->v)));
        FUN_8c0b77cc(((((struct oB0_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), (a4 + 0xB4), (*(int *)((a4 + 0x4))), 0x0, ((((struct oA4_float *)(a4))->v)));
    }
    return (FUN_8c27a8a0());
}

int FUN_8c1018e0(int a4, int a5)
{
    register int t0;
    register int t11;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    t0 = *(int *)((a5 + 0x0));
    (((struct oB8_uint *)(a4))->v) = a5;
    (((struct oA0_uint *)(a4))->v) = (*(int *)((((((struct o10_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct oA4_uint *)(a4))->v) = (*(int *)((((((struct o8_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct o98_uint *)(a4))->v) = (*(int *)((((((struct oC_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct o9C_uint *)(a4))->v) = (*(int *)((((((struct o4_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct oA8_uint *)(a4))->v) = (*(int *)((a5 + 0x2C)));
    (((struct oAC_float *)(a4))->v) = 0.0f;
    t11 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t11;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o8C_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
    (((struct o90_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
    (((struct o94_float *)(a4))->v) = ((((struct o24_float *)(a5))->v));
    (((struct oB0_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, (*(int *)((((((struct o0_int *)0x8C2E4B64)->v)) + (t0 << 2))))));
    (((struct oBC_uint *)(a4))->v) = (FUN_8c0f5ff8(t0));
    (((struct oC0_float *)(a4))->v) = 0.0f;
    (((struct oC4_float *)(a4))->v) = 0.0f;
    (((struct oC8_float *)(a4))->v) = 0.0f;
    (((struct oCC_float *)(a4))->v) = 0.0f;
    return 0xCC;
}

void FUN_8c036084(int a4)
{
    int stk[4];
    register int t2;
    register int t4;

    if (((((struct o194_int *)(a4))->v)) != 0) {
        t2 = (((struct o6C_int *)(a4))->v);
        if ((int)t2 <= (int)0x7) {
            if ((int)t2 >= (int)0x3) {
                switch (((t2 - 0x3) << 2)) {
                    case 0:
                    {
                    }
                        break;
                    case 4:
                    {
                        t4 = FUN_8c013de0(((((struct o88_int *)(a4))->v)), 0xF);
                        if ((int)0x8 > (int)t4) {
                            FUN_8c0b1234(0x8C179234, ((((struct o8_int *)0x8C980234)->v)));
                        }
                        FUN_8c0b1234(0x8C179234, ((((struct o4_int *)0x8C980234)->v)));
                    }
                        break;
                    default:
                    {
                        FUN_8c0b1234(0x8C179234, ((((struct o0_int *)0x8C980234)->v)));
                        FUN_8c0b1234(0x8C179234, ((((struct o4_int *)0x8C980234)->v)));
                        FUN_8c0b1234(0x8C179234, ((((struct o8_int *)0x8C980234)->v)));
                        *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (((((struct o74_float *)(a4))->v)) / 32.0f);
                        (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
                        (((struct o8_float *)(((int)stk + 0)))->v) = ((((((struct o74_float *)(a4))->v)) + 256.0f) / 32.0f);
                        (((struct oC_float *)(((int)stk + 0)))->v) = ((((((struct o78_float *)(a4))->v)) + 32.0f) / 32.0f);
                        FUN_8c27edbe(0x2, ((int)stk + 0));
                        FUN_8c0c176c((int)((((struct o7C_float *)(a4))->v)), (int)((((struct o80_float *)(a4))->v)), (a4 + 0x8C), -0.174999997f, 1.0f);
                        FUN_8c27edbe(0x0, ((int)stk + 0));
                    }
                        break;
                }
            }
        }
    }
}

int FUN_8c0e3700(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;

    if ((((((struct o70_int *)(a4))->v)) & 0x2) != 0) {
        t0 = FUN_8c0cc9dc(((((struct oB4_int *)(a4))->v)));
        t1 = t0;
        if (t0 != 0) {
            t2 = ((int (*)(int))(njPushMatrix))(0x0);
            njTranslateEx((t0 + 0x78));
            FUN_8c27bdb0((t0 + 0x84), 0x0);
            FUN_8c27c48c((t0 + 0x90));
            t0 = ((int (*)(int))(njPushMatrix))(0x0);
            njTranslateEx(0x8C2FE7D0);
            FUN_8c282690(0x0);
            FUN_8c104670(1.0f, -1.0f, -1.0f);
            njSetTexture(((((struct o98_int *)(a4))->v)));
            FUN_8c236c9a(((((struct oA4_int *)(a4))->v)));
            njPopMatrix(0x1);
            t0 = ((int (*)(int))(njPushMatrix))(0x0);
            njTranslateEx(0x8C2FE7DC);
            FUN_8c282690(0x0);
            FUN_8c104670(1.0f, -1.0f, -1.0f);
            njSetTexture(((((struct o98_int *)(a4))->v)));
            FUN_8c236c9a(((((struct oA4_int *)(a4))->v)));
            njPopMatrix(0x1);
            t1 = (njPopMatrix(0x1));
        }
        return t1;
    } else {
        t1 = ((int (*)(int, float, float, float, float, float, float, float, float))(njPushMatrix))(0x0, f4, f5, f6, f7, f8, f9, f10, f11);
        njTranslateEx((a4 + 0x74));
        FUN_8c282690(0x0);
        FUN_8c104670(1.0f, -1.0f, -1.0f);
        njSetTexture(((((struct o98_int *)(a4))->v)));
        FUN_8c236c9a(((((struct oA4_int *)(a4))->v)));
        return (njPopMatrix(0x1));
    }
    return t0;
}

float FUN_8c026f74(int a4, int a5)
{
    register float u0;
    register float u1;
    register int t0;
    register float u2;

    t0 = (((struct o6C_int *)(a4))->v);
    if (((int)t0 <= (int)0x5) && ((int)t0 >= 0)) {
        switch ((t0 << 2)) {
            case 0:
            {
                (((struct o6C_uint *)(a4))->v) = 0x1;
            }
                break;
            case 4:
            case 12:
            case 20:
            {
            }
                break;
            case 8:
            {
                (((struct o94_uint *)(a4))->v) = (((((struct o94_int *)(a4))->v)) + ((((struct o90_int *)(a4))->v)));
                (((struct o70_float *)(a4))->v) = (((((struct o74_float *)(a4))->v)) * (FUN_8c27cc70(((((struct o94_int *)(a4))->v)))));
                u0 = FUN_8c27cc70(((((struct o94_int *)(a4))->v)));
                (((struct o80_float *)(a4))->v) = (((((struct o84_float *)(a4))->v)) * u0);
                u1 = u0;
                if ((int)((((struct o94_int *)(a4))->v)) >= (int)0x4000) {
                    (((struct o94_uint *)(a4))->v) = 0x4000;
                    (((struct o70_float *)(a4))->v) = ((((struct o74_float *)(a4))->v));
                    u0 = (((struct o84_float *)(a4))->v);
                    (((struct o80_float *)(a4))->v) = u0;
                    (((struct o6C_uint *)(a4))->v) = 0x3;
                    u1 = u0;
                }
                u0 = u1;
            }
                break;
            default:
            {
                (((struct o94_uint *)(a4))->v) = (((((struct o94_int *)(a4))->v)) - ((((struct o90_int *)(a4))->v)));
                (((struct o70_float *)(a4))->v) = (((((struct o74_float *)(a4))->v)) * (FUN_8c27cc70(((((struct o94_int *)(a4))->v)))));
                u1 = FUN_8c27cc70(((((struct o94_int *)(a4))->v)));
                (((struct o80_float *)(a4))->v) = (((((struct o84_float *)(a4))->v)) * u1);
                u2 = u1;
                if ((int)((((struct o94_int *)(a4))->v)) <= 0) {
                    (((struct o94_uint *)(a4))->v) = 0x0;
                    (((struct o70_float *)(a4))->v) = 0.0f;
                    (((struct o80_float *)(a4))->v) = 0.0f;
                    (((struct o6C_uint *)(a4))->v) = 0x1;
                    u2 = 0.0f;
                }
                u0 = u2;
            }
                break;
        }
        u1 = u0;
    }
    return u1;
}

int FUN_8c0e43e0(int a4)
{
    register int t11;

    (((struct o78_uint *)(a4))->v) = (int)(((float)(game_rand()) / 32768.0f) * 65536.0f);
    (((struct o80_float *)(a4))->v) = 0.0f;
    (((struct o7C_float *)(a4))->v) = 0.0f;
    (((struct o84_ushort *)(a4))->v) = 0x0;
    (((struct o88_uint *)(a4))->v) = 0x0;
    (((struct o8C_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B7DCC)->v));
    (((struct o90_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7DCC)->v));
    (((struct o94_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7DCC)->v));
    (((struct o98_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7DCC)->v));
    (((struct o9C_uint *)(a4))->v) = ((((struct o14_int *)0x8C1B7DCC)->v));
    (((struct oA0_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B7DCC)->v));
    (((struct oA8_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct oA4_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct oAC_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o26_ushort *)(((((struct oAC_int *)(a4))->v))))->v) = 0x3F;
    (((struct oB0_uint *)(a4))->v) = (jtColiObjectMalloc(0x20, 0x1, 0x0, 0x8C1D189C));
    t11 = (((struct o86_short *)(a4))->v);
    if ((unsigned short)t11 == 1) {
        (((struct oB4_uint *)(a4))->v) = (FUN_8c09643c(a4, (a4 + 0x6C), 0xD0003));
    } else {
        if ((unsigned short)t11 == 2) {
            (((struct oB4_uint *)(a4))->v) = (FUN_8c09643c(a4, (a4 + 0x6C), 0xF0003));
        } else {
            if ((unsigned short)t11 == 3) {
                (((struct oB4_uint *)(a4))->v) = (FUN_8c09643c(a4, (a4 + 0x6C), 0xA0002));
            } else {
                (((struct oB4_uint *)(a4))->v) = (FUN_8c09643c(a4, (a4 + 0x6C), 0xFFFF0010));
            }
        }
    }
    return 0xB4;
}

int FUN_8c04ebe0(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t0;
    register float u8;

    t0 = (((struct o6C_int *)(a4))->v);
    switch (t0) {
    case 0:
        (((struct o6C_uint *)(a4))->v) = 0x1;
        break;
    case 1:
        (((struct o0_float *)0x8C183C2C)->v) = (((((struct oC_float *)0x8C183C2C)->v)) * (FUN_8c272f90(((((struct oB4_int *)(a4))->v)))));
        (((struct o4_float *)0x8C183C2C)->v) = (((((struct oC_float *)0x8C183C2C)->v)) * (FUN_8c27cc70(((((struct oB4_int *)(a4))->v)))));
        (((struct o8_float *)0x8C183C2C)->v) = 0.0f;
        FUN_8c04fc80((a4 + 0x74), 0x8C183C2C);
        (((struct o6C_uint *)(a4))->v) = 0x2;
        break;
    case 2:
        *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((((struct oA4_float *)(a4))->v));
        (((struct o4_float *)(((int)stk + 0)))->v) = ((((struct oA8_float *)(a4))->v));
        u8 = (((struct o10_float *)0x8C183C2C)->v);
        (((struct o8_float *)(((int)stk + 0)))->v) = ((((struct oAC_float *)(a4))->v));
        FUN_8c04fc40((((int)stk + 0) + 0xC), ((int)stk + 0), (a4 + 0x74), u8);
        FUN_8c04fc80((a4 + 0x74), (((int)stk + 0) + 0xC));
        FUN_8c04fca8((a4 + 0x74));
        (((struct oB0_uint *)(a4))->v) = (((((struct oB0_int *)(a4))->v)) + ((((struct o14_int *)0x8C183C2C)->v)));
        if (!(-6.0f > ((((struct oA0_float *)(a4))->v)))) {
            (((struct oA0_float *)(a4))->v) = -6.0f;
            (((struct o6C_uint *)(a4))->v) = 0x3;
        }
        break;
    case 3:
        FUN_8c04e390();
        FUN_8c0b408c(a4);
        break;
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    return (FUN_8c2766d4((a4 + 0x2C)));
}

int FUN_8c0d110c(int a4, int a5)
{
    register int t0;
    register int t2;
    register int t3;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = 0x5;
    if (((unsigned int)t0 <= (unsigned int)0x5) && ((int)t0 >= 0)) {
        switch ((t0 << 2)) {
            case 0:
            {
                t0 = _jtActionGet((*(int *)0x8C1B53B0));
                if (t0 != 0) {
                    (((struct o6C_uint *)(a4))->v) = 0x1;
                } else {
                    (((struct o6C_uint *)(a4))->v) = 0x3;
                }
                t0 = 0x6C;
            }
                break;
            case 4:
            {
                t2 = _jtActionGet((*(int *)0x8C1B53B0));
                if (t2 != 0) {
                    t2 = (((struct o70_int *)(a4))->v);
                    if (t2 != 0) {
                        t3 = *(int *)((t2 + 0x0));
                        if (t3 != 0) {
                            FUN_8c018f48(a4, t3);
                            (((struct o6C_uint *)(a4))->v) = 0x2;
                        } else {
                            (((struct o6C_uint *)(a4))->v) = 0x3;
                        }
                    } else {
                        (((struct o6C_uint *)(a4))->v) = 0x3;
                    }
                } else {
                    (((struct o6C_uint *)(a4))->v) = 0x5;
                }
                t0 = 0x6C;
            }
                break;
            case 8:
            {
                t2 = _jtActionGet(0x1F);
                t3 = t2;
                if (t2 == 0) {
                    (((struct o70_uint *)(a4))->v) = (((((struct o70_int *)(a4))->v)) + 0x4);
                    (((struct o6C_uint *)(a4))->v) = 0x1;
                    t3 = 0x6C;
                }
                t0 = t3;
            }
                break;
            case 12:
            {
                t2 = _jtActionGet((*(int *)0x8C1B53B0));
                if (t2 != 0) {
                    (((struct o4_uint *)0x8C2EB68C)->v) = 0x1;
                    (((struct o6C_uint *)(a4))->v) = 0x4;
                } else {
                    (((struct o6C_uint *)(a4))->v) = 0x5;
                }
                t0 = 0x6C;
            }
                break;
            case 16:
            {
                t2 = _jtActionGet((*(int *)0x8C1B53B0));
                t3 = t2;
                if (t2 == 0) {
                    (((struct o0_uint *)0x8C2EB68C)->v) = 0x1;
                    (((struct o6C_uint *)(a4))->v) = 0x5;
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
        return t0;
    }
    return t1;
}
