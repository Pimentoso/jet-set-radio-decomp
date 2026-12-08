/* Straight-line functions with calls and guards (batch gen_gu): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o114_int { char p[0x114]; int v; };
struct o118_int { char p[0x118]; int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_float { char p[0x11C]; float v; };
struct o11C_int { char p[0x11C]; int v; };
struct o120_int { char p[0x120]; int v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o124_int { char p[0x124]; int v; };
struct o128_float { char p[0x128]; float v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o12C_int { char p[0x12C]; int v; };
struct o130_int { char p[0x130]; int v; };
struct o134_int { char p[0x134]; int v; };
struct o138_float { char p[0x138]; float v; };
struct o13C_int { char p[0x13C]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o144_int { char p[0x144]; int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o158_uint { char p[0x158]; unsigned int v; };
struct o15C_uint { char p[0x15C]; unsigned int v; };
struct o17C_float { char p[0x17C]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o180_float { char p[0x180]; float v; };
struct o184_uint { char p[0x184]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o20_int { char p[0x20]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o278_int { char p[0x278]; int v; };
struct o278_uint { char p[0x278]; unsigned int v; };
struct o27C_float { char p[0x27C]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o280_float { char p[0x280]; float v; };
struct o284_float { char p[0x284]; float v; };
struct o288_uint { char p[0x288]; unsigned int v; };
struct o28C_uint { char p[0x28C]; unsigned int v; };
struct o290_uint { char p[0x290]; unsigned int v; };
struct o294_uint { char p[0x294]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o378_int { char p[0x378]; int v; };
struct o378_uint { char p[0x378]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4E8_int { char p[0x4E8]; int v; };
struct o4E8_uint { char p[0x4E8]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_float { char p[0x54]; float v; };
struct o548_int { char p[0x548]; int v; };
struct o550_int { char p[0x550]; int v; };
struct o58_float { char p[0x58]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_short { char p[0x6C]; short v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6C_ushort { char p[0x6C]; unsigned short v; };
struct o6E_short { char p[0x6E]; short v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_short { char p[0x74]; short v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o74_ushort { char p[0x74]; unsigned short v; };
struct o74C_int { char p[0x74C]; int v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o77_uchar { char p[0x77]; unsigned char v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o79_uchar { char p[0x79]; unsigned char v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o7C_ushort { char p[0x7C]; unsigned short v; };
struct o7E_short { char p[0x7E]; short v; };
struct o7E_ushort { char p[0x7E]; unsigned short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uchar { char p[0x80]; unsigned char v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o870_int { char p[0x870]; int v; };
struct o870_uint { char p[0x870]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8AC_int { char p[0x8AC]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uchar { char p[0x8C]; unsigned char v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o8D_uchar { char p[0x8D]; unsigned char v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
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
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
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
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE0_float { char p[0xE0]; float v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
int FUN_8c01727c(int);
int FUN_8c01877c(int);
int FUN_8c02d310(int, int);
int FUN_8c02ebfc(void);
int FUN_8c02ec9c(void);
int FUN_8c02f2b8(int, int, float);
int FUN_8c032a30(int, float, float);
int FUN_8c0332c0(int, int);
int FUN_8c0334fc(int, int);
int FUN_8c0342e4(int, float, float, float);
int FUN_8c042334(void);
int FUN_8c046c58(int, int);
int FUN_8c04ae58(int);
int FUN_8c04fd50(int, int, float, float, float, float);
int FUN_8c04ffcc(int, int, int, float, float, float, float);
int FUN_8c0500e0(int, int, int, int, float);
int FUN_8c052388(int, int, int, int);
int player_ground_contact_event(int);
int FUN_8c05c120(int);
int FUN_8c06961c(int);
int FUN_8c08ea54(int);
int FUN_8c09176c(int);
int FUN_8c095a14(int, int);
int FUN_8c0b11fc(int);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0b29dc(int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b4180(int, int, int);
int FUN_8c0b6d14(int);
int FUN_8c0b7334(int, int, int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0bafc8(int, int, int, int);
int FUN_8c0be07c(int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c1760(int, int, int, float);
float FUN_8c0c35b8(int);
int FUN_8c0c3d08(int);
int FUN_8c0c3eac(float, float);
int FUN_8c0c3ed4(float, float);
int FUN_8c0c4a40(void);
int FUN_8c0c5014(int, int);
int FUN_8c0c5728(int);
int FUN_8c0c88e4(int);
int FUN_8c0c9288(int);
int FUN_8c0ca87c(float, float);
int FUN_8c0ca8a4(int, float);
int FUN_8c0ca95c(int, float);
int FUN_8c0cbb08(void);
int FUN_8c0cc84c(void);
int FUN_8c0cc888(void);
void FUN_8c0ced1c(int);
int FUN_8c0d0068(int);
int FUN_8c0d0140(int);
int FUN_8c0dda0c(int);
int FUN_8c0e9e20(void);
int FUN_8c0eedfc(int, float, float, float, float, float, float, float, float);
int FUN_8c0ef9c8(int, int);
int FUN_8c0ef9d4(int);
int FUN_8c0efa80(int, int, int, int);
int FUN_8c0efdc0(int);
int FUN_8c0efe78(int);
int FUN_8c0f22d8(int);
int FUN_8c0f2354(int);
int FUN_8c0f23bc(int);
int FUN_8c0f2d04(int);
int FUN_8c0f2d18(int);
int FUN_8c0f2e0c(void);
int FUN_8c1045f8(int);
int FUN_8c104670(float, float, float);
int FUN_8c236c9a(int);
int FUN_8c272f2c(int);
int FUN_8c2766d4(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27bdb0(int, int);
int FUN_8c282690(int);
int FUN_8c296076(int);
int player_clip_motion(int, int);
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int jtClippingVisibleBall(int, int, float, float);
int jtColiObjectMalloc(int, int, int, int);
int jtStageGetCameraDistance(int);
int jtStageGetStageObjectID(int, int);
int jtTranslate(float, float, float);
int game_memset(int, int, int);
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightColor(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njCnkSimpleDrawObject(int, int, float);
int njColorBlendingMode(int, int);
int njControl3D(int);
int njDrawPolygon2D(int, int, int, int, float);
int njInitCamera(int);
int njMultiMatrix(int, int);
int njPopMatrix(int);
int njPushMatrix(int);
int njRotateXYZ(int, int, int, int);
int njScale(int, float, float, float);
int njSetBackColor(int, int, int);
int njSetTexture(int);
int njTranslateEx(int);
int game_rand(void);
int FUN_8c0ce8e0(int a4);
int FUN_8c0dd7d0(int a4, float f4);
float FUN_8c021aa4(int a4, int a5, int a6, int a7);
int FUN_8c03321c(int a4);
int FUN_8c0ef928(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0ff484(int a4);
int FUN_8c065fe0(int a4);
int FUN_8c0dfe44(int a4, int a5);
int FUN_8c0e7908(int a4, int a5);
int FUN_8c10260c(int a4);
int FUN_8c05b9c4(int a4);
int FUN_8c0cf9d0(int a4);
int FUN_8c02d120(int a4, int a5, int a6);
int FUN_8c096320(int a4);
int FUN_8c027f44(int a4, int a5);
int FUN_8c09709c(int a4);
int FUN_8c0f98b4(int a4);
int FUN_8c015f0c(int a4);
int FUN_8c0353b0(int a4, float f4, float f5, float f6);
int FUN_8c0cd874(int a4);
int FUN_8c0dfedc(int a4, int a5, int a6, int a7);
int FUN_8c100804(int a4);
int FUN_8c016650(int a4, int a5);
int player_crash_state(int a4, int a5, int a6, int a7);
int FUN_8c043fa4(int a4, int a5);
int FUN_8c049860(int a4);
int FUN_8c091640(int a4);
int FUN_8c050bb8(int a4);
int FUN_8c0c39a8(int a4, int a5);
int FUN_8c0ec028(int a4);
int FUN_8c0ee5f0(int a4);
int FUN_8c0c8b1c(int a4, int a5);
int FUN_8c0e6a08(int a4);
int FUN_8c0eed34(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c042124(int a4);
int FUN_8c0469ac(int a4);
int FUN_8c07e968(int a4);
int FUN_8c0ea958(int a4);
int FUN_8c0ecbb8(int a4);
int FUN_8c0f09a0(int a4);
int FUN_8c0f1d94(int a4, int a5, int a6, int a7);
int FUN_8c0421e8(int a4, int a5, int a6, int a7);
int FUN_8c0eada0(int a4);
int FUN_8c04adc8(int a4);
int FUN_8c065888(int a4);
int FUN_8c0909c8(int a4);
int FUN_8c0e53bc(int a4, int a5);
float FUN_8c0ebe18(int a4);
int FUN_8c0fce20(int a4);
int FUN_8c03bad8(int a4);
int FUN_8c0e1934(int a4);
int FUN_8c0ff1f8(int a4);
int FUN_8c0281e8(int a4);
int FUN_8c0441ac(int a4);
float FUN_8c089dd4(void);
int FUN_8c0329b0(int a4);
int FUN_8c03272c(int a4);
int FUN_8c0c8ac0(int a4, int a5);
int FUN_8c0d03b4(int a4);
int FUN_8c0e5084(int a4, int a5);
int FUN_8c02cfc4(int a4);
int FUN_8c0915e0(int a4);
int FUN_8c026ef4(int a4);
int FUN_8c03bb58(int a4);
void FUN_8c0b0d74(int a4);
int FUN_8c05804c(int a4, int a5, int a6);
int FUN_8c05c488(int a4, int a5, int a6);
int FUN_8c06a454(int a4, int a5, int a6);
int FUN_8c08e560(int a4);

int FUN_8c0ce8e0(int a4)
{
    FUN_8c0ced1c(a4);
    FUN_8c0e9e20();
    njPushMatrix(0x0);
    njSetTexture(((((struct oA0_int *)(a4))->v)));
    FUN_8c0b93c4(((((struct oA4_int *)(a4))->v)), ((((struct o13C_int *)(a4))->v)), 0x0, 0.0f);
    FUN_8c0b93c4(((((struct oA8_int *)(a4))->v)), ((((struct o13C_int *)(a4))->v)), 0x5, 0.0f);
    njControl3D(0x0);
    njMultiMatrix(0x0, (a4 + 0xE4));
    njSetTexture(((((struct o134_int *)(a4))->v)));
    FUN_8c0b93c4(((((struct o12C_int *)(a4))->v)), ((((struct o130_int *)(a4))->v)), 0x0, ((((struct o138_float *)(a4))->v)));
    return (njPopMatrix(0x1));
}

int FUN_8c0dd7d0(int a4, float f4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(signed char *)(((a4 + 0x79) + 0x0));
    if ((signed char)t0 != 0) {
    } else {
        FUN_8c0cc84c();
        FUN_8c0d0068(a4);
        FUN_8c0d0140(((((struct o7C_int *)(a4))->v)));
        (((struct o79_uchar *)(a4))->v) = ((*(signed char *)(((a4 + 0x79) + 0x0))) + 0x1);
    }
    if (((signed char)t0 == 0) || ((signed char)t0 == 1)) {
        FUN_8c0dda0c(a4);
        t1 = (((struct o74_short *)(a4))->v);
        (((struct o74_ushort *)(a4))->v) = (t1 - 1);
        t2 = 0x74;
        if ((int)(short)(t1 - 1) < 0) {
            (((struct o79_uchar *)(a4))->v) = ((*(signed char *)(((a4 + 0x79) + 0x0))) + 0x1);
            FUN_8c0cc888();
            t2 = (FUN_8c0b408c(a4));
        }
        t1 = t2;
    } else {
        t2 = (signed char)t0;
        if ((signed char)t0 != 2) {
        } else {
            t2 = (FUN_8c0dda0c(a4));
        }
        t1 = t2;
    }
    return t1;
}

float FUN_8c021aa4(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register float u0;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o7C_uint *)(a4))->v) = 0x0;
    if ((int)0xF > (int)0x0) {
        t0 = 0x0;
        t1 = 0x0;
        for (;;) {
            t4 = *(int *)((t1 + 0x8C106ED8));
            *(unsigned int *)((t1 + 0x8C106FC8)) = t4;
            *(float *)(((t1 + 0x8C107004) + 0x0)) = 0.0f;
            t2 = *(int *)(((t1 + 0x8C106ED8) + 0x4));
            t0 = (t0 + 0x2);
            *(unsigned int *)(((t1 + 0x8C106FC8) + 0x4)) = t2;
            (((struct o4_float *)((t1 + 0x8C107004)))->v) = 0.0f;
            t3 = ((t1 + 0x8C107004) + 0x4);
            t1 = (t1 + 0x8);
            if ((int)0xD <= (int)t0) {
                break;
            }
        }
        t1 = t2;
        t2 = t0;
        t5 = t3;
        t3 = t4;
        t4 = (t0 << 2);
        for (;;) {
            if ((int)0xF <= (int)t2) {
                break;
            }
            t1 = 0x8C106ED8;
            t3 = (*(int *)((t4 + t1)));
            t5 = t4;
            t5 = (t5 + 0x8C107004);
            t1 = 0x8C106FC8;
            *(unsigned int *)((t4 + t1)) = t3;
            t2 = (t2 + 0x1);
            *(float *)((t5 + 0x0)) = 0.0f;
            t4 = (t4 + 0x4);
        }
        u0 = 0.0f;
    }
    return u0;
}

int FUN_8c03321c(int a4)
{
    int stk[4];
    int t2;

    njControl3D(0x0);
    (((struct o78_uint *)(a4))->v) = (((((struct o78_int *)(a4))->v)) + 0x1);
    t2 = (((struct o6C_int *)(a4))->v);
    if ((t2 != 3) && (t2 != 4)) {
    } else {
        FUN_8c0332c0(((((struct o78_int *)(a4))->v)), ((((struct o80_int *)(a4))->v)));
        if (((((struct o84_int *)(a4))->v)) != 0) {
            FUN_8c0334fc(((((struct o78_int *)(a4))->v)), ((((struct o74_int *)(a4))->v)));
        }
    }
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    *(unsigned int *)(((int)stk + 4)) = 0x1E0;
    *(unsigned int *)(((int)stk + 12)) = 0x280;
    return (FUN_8c02f2b8(((int)stk + 0), (((unsigned char)(unsigned char)(*(signed char *)(((a4 + 0x70) + 0x0))) << 16) << 8), -1.25f));
}

int FUN_8c0ef928(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = 0x5;
    if (((int)t0 <= (int)0x5) && ((int)t0 >= 0)) {
        switch ((t0 << 2)) {
            case 0:
            {
                FUN_8c02ebfc();
                t0 = (FUN_8c0ef9c8(a4, 0x1));
            }
                break;
            case 4:
            {
                t0 = (FUN_8c0ef9d4(a4));
            }
                break;
            case 8:
            {
                t0 = (FUN_8c0efa80(a4, a5, a6, a7));
            }
                break;
            case 12:
            {
                t0 = (FUN_8c0efdc0(a4));
            }
                break;
            case 16:
            {
                t0 = (FUN_8c0efe78(a4));
            }
                break;
            default:
            {
                t0 = (FUN_8c0b408c(a4));
            }
                break;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0ff484(int a4)
{
    register int t6;
    register int t18;

    njControl3D(0x0);
    njSetTexture((a4 + 0x98));
    FUN_8c0b93c4(((((struct o0_int *)0x8C1B7D64)->v)), ((((struct o118_int *)(a4))->v)), 0x1, ((((struct o11C_float *)(a4))->v)));
    t6 = (((struct o88_int *)(a4))->v);
    t18 = (t6 & 0x1);
    if ((t6 & 0x1) != 0) {
        FUN_8c27a8a0();
        FUN_8c27a9f8();
        njTranslateEx((a4 + 0x8C));
        FUN_8c236c9a(((((struct o10_int *)0x8C1B7D64)->v)));
        FUN_8c236c9a(((((struct o14_int *)0x8C1B7D64)->v)));
        FUN_8c236c9a(((((struct o18_int *)0x8C1B7D64)->v)));
        FUN_8c27a8a0();
        t18 = (FUN_8c27a9f8());
    }
    return t18;
}

int FUN_8c065fe0(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o7C_uint *)(a4))->v) = 0x0;
    (((struct o80_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
    (((struct o84_float *)(a4))->v) = 320.0f;
    (((struct o88_float *)(a4))->v) = 192.0f;
    (((struct o8C_float *)(a4))->v) = 7.19999981f;
    (((struct o90_uint *)(a4))->v) = 0x0;
    (((struct oC8_uint *)(a4))->v) = 0x0;
    (((struct oE4_uint *)(a4))->v) = 0x0;
    (((struct oBC_uint *)(a4))->v) = 0x0;
    (((struct oDC_uint *)(a4))->v) = 0x7;
    (((struct oC0_uint *)(a4))->v) = (FUN_8c06961c((((((struct oDC_int *)(a4))->v)) - 7)));
    (((struct oC4_uint *)(a4))->v) = 0x0;
    (((struct oE0_float *)(a4))->v) = 0.0f;
    (((struct oE8_uint *)(a4))->v) = 0x0;
    return 0xE8;
}

int FUN_8c0dfe44(int a4, int a5)
{
    register int t0;
    register int t1;

    if (a5 != 3) {
        if (a5 != 4) {
            if (a5 != 5) {
                t0 = a5;
                if (a5 != 6) {
                } else {
                    (((struct oAC_uint *)(a4))->v) = ((((struct o20_int *)0x8C1842B8)->v));
                    (((struct oB0_uint *)(a4))->v) = (FUN_8c0c88e4(0x12));
                    t0 = 0xB0;
                }
                t1 = t0;
            } else {
                (((struct oAC_uint *)(a4))->v) = ((((struct o20_int *)0x8C1842B8)->v));
                (((struct oB0_uint *)(a4))->v) = (FUN_8c0c88e4(0x12));
                t1 = 0xB0;
            }
            t0 = t1;
        } else {
            (((struct oAC_uint *)(a4))->v) = ((((struct o4_int *)0x8C1842B8)->v));
            (((struct oB0_uint *)(a4))->v) = (FUN_8c0c88e4(0x9));
            t0 = 0xB0;
        }
        t1 = t0;
    } else {
        (((struct oAC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1842B8)->v));
        (((struct oB0_uint *)(a4))->v) = (FUN_8c0c88e4(0x8));
        t1 = 0xB0;
    }
    return t1;
}

int FUN_8c0e7908(int a4, int a5)
{
    register int t0;
    register int t1;

    (((struct o88_uint *)(a4))->v) = a5;
    (((struct o84_uint *)(a4))->v) = 0x0;
    (((struct o158_uint *)(a4))->v) = 0x8C2CE968;
    (((struct o15C_uint *)(a4))->v) = 0x8C2CE974;
    FUN_8c0b29dc((a4 + 0xF8));
    FUN_8c0b29dc((a4 + 0x128));
    (((struct o6C_uint *)(a4))->v) = 0x2;
    (((struct o7C_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o74_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o78_uint *)(a4))->v) = 0xFFFFFFFF;
    if ((int)0x10 > (int)0x0) {
        t0 = 0x0;
        t1 = 0x0;
        for (;;) {
            *(unsigned int *)(((a4 + 0x94) + t0)) = 0xFFFFFFFF;
            t1 = (t1 + 0x2);
            *(unsigned int *)((((a4 + 0x94) + t0) + 0x4)) = 0xFFFFFFFF;
            t0 = (t0 + 0x8);
            if ((int)0x10 <= (int)t1) {
                break;
            }
        }
    }
    t0 = a5;
    if (a5 != -1) {
        (((struct o70_uint *)(a4))->v) = 0x1;
        t0 = 0x70;
    }
    return t0;
}

int FUN_8c10260c(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o6C_short *)(a4))->v);
    if ((short)t0 != 0) {
        if ((short)t0 != 1) {
            if ((short)t0 != 2) {
                t1 = (short)t0;
            } else {
                t0 = (((struct o70_int *)(a4))->v);
                (((struct o70_uint *)(a4))->v) = (t0 - 1);
                t2 = 0x70;
                if ((int)(t0 - 1) < 0) {
                    (((struct o6C_ushort *)(a4))->v) = 0x3;
                    t2 = (FUN_8c0b408c(a4));
                }
                t1 = t2;
            }
            t0 = t1;
        } else {
            t1 = FUN_8c0be7d8((*(int *)(((*(int *)0x8C21DEB8) + 0x0))), (a4 + 0x74), 0x1, 1.20000005f);
            t2 = t1;
            if (t1 != 0) {
                (((struct o6C_ushort *)(a4))->v) = 0x2;
                t2 = 0x6C;
            }
            t0 = t2;
        }
        t1 = t0;
    } else {
        (((struct o70_uint *)(a4))->v) = 0x32;
        (((struct o74_float *)(a4))->v) = 0.0f;
        (((struct o6C_ushort *)(a4))->v) = 0x1;
        t1 = 0x6C;
    }
    return t1;
}

int FUN_8c05b9c4(int a4)
{
    int stk[2];
    register int t5;
    register int t14;

    FUN_8c04fd50(((((struct o70_int *)(a4))->v)), 0x1, ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)), ((((struct o80_float *)(a4))->v)), 1.0f);
    t5 = (((struct o74_int *)(a4))->v);
    t14 = t5;
    if ((int)t5 > (int)0x1) {
        FUN_8c0500e0(((((struct o70_int *)(a4))->v)), 0x1, (((int)stk + 0) + 0x4), ((int)stk + 0), 1.0f);
        t14 = (FUN_8c04ffcc(((((struct o74_int *)(a4))->v)), 0x1, 0x0, (((((struct o78_float *)(a4))->v)) + (float)(*(int *)(((int)stk + 4)))), ((((struct o7C_float *)(a4))->v)), ((((struct o80_float *)(a4))->v)), 1.0f));
    }
    return t14;
}

int FUN_8c0cf9d0(int a4)
{
    FUN_8c0e9e20();
    njPushMatrix(0x0);
    njSetTexture(((((struct oA0_int *)(a4))->v)));
    FUN_8c0b93c4(((((struct oA4_int *)(a4))->v)), ((((struct o12C_int *)(a4))->v)), 0x0, 0.0f);
    njControl3D(0x0);
    njMultiMatrix(0x0, (a4 + 0xD4));
    njSetTexture(((((struct o124_int *)(a4))->v)));
    FUN_8c0b93c4(((((struct o11C_int *)(a4))->v)), ((((struct o120_int *)(a4))->v)), 0x0, ((((struct o128_float *)(a4))->v)));
    njPopMatrix(0x1);
    njColorBlendingMode(0x0, 0x8);
    return (njColorBlendingMode(0x1, 0x6));
}

int FUN_8c02d120(int a4, int a5, int a6)
{
    int stk[129];
    register int t0;
    register int t16;
    register int t3;

    t0 = (((struct o6C_int *)(a4))->v);
    t16 = t0;
    if ((t0 == 2) || ((t0 == 3) || (t0 == 4))) {
        t3 = (((struct o70_int *)(a4))->v);
        t16 = (a4 + 0x70);
        if ((int)t3 > 0) {
            FUN_8c27a488(((int)stk + 0), (a4 + 0x74), t3);
            *(unsigned char *)((((((struct o70_int *)(a4))->v)) + ((int)stk + 0))) = 0x0;
            t16 = (FUN_8c0c1760((int)((((struct o27C_float *)(a4))->v)), (int)((((struct o280_float *)(a4))->v)), ((int)stk + 0), ((((struct o284_float *)(a4))->v))));
        }
    }
    return t16;
}

int FUN_8c096320(int a4)
{
    register int t1;
    register int t2;

    t1 = FUN_8c0c3d08((a4 + 0x74));
    t2 = t1;
    if (t1 != 0) {
        njControl3D(0x0);
        if (((((((struct o70_int *)(a4))->v)) & 0x80) != 0) && (t2 = (((struct oA8_int *)(a4))->v), t2 != 0)) {
            FUN_8c0c5014(((((struct o9C_int *)(a4))->v)), t2);
        }
        njSetTexture(((((struct o98_int *)(a4))->v)));
        if ((((((struct o70_int *)(a4))->v)) & 0x10) != 0) {
            t2 = (FUN_8c236c9a(((((struct o9C_int *)(a4))->v))));
        } else {
            t2 = (FUN_8c0b93c4(((((struct o9C_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), 0x1, ((((struct oA4_float *)(a4))->v))));
        }
    }
    return t2;
}

int FUN_8c027f44(int a4, int a5)
{
    register int t1;

    (((struct o70_uint *)(a4))->v) = a5;
    (((struct o6C_uint *)(a4))->v) = 0x8CFE0000;
    (((struct o74_uint *)(a4))->v) = 0x0;
    (((struct o9C_uint *)(a4))->v) = (*(int *)0x8C9801E8);
    (((struct o98_uint *)(a4))->v) = 0x0;
    (((struct o94_uint *)(a4))->v) = 0x0;
    (((struct o84_uint *)(a4))->v) = 0x0;
    (((struct o88_uint *)(a4))->v) = 0x0;
    (((struct o8C_uint *)(a4))->v) = 0x0;
    (((struct o90_uint *)(a4))->v) = 0x0;
    t1 = (((struct o94_int *)(a4))->v);
    (((struct o94_uint *)(a4))->v) = (t1 + 0x1);
    _jtActionSetInit(a4, 0x8C0281E8, 0x0, 0x8C0281D0, 0x0, 0x7C, 0x63, (t1), 0x0);
    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x14);
    (((struct o80_uint *)(a4))->v) = 0x0;
    return 0x80;
}

int FUN_8c09709c(int a4)
{
    register int t0;
    register int t1;

    *(unsigned char *)((((((struct o98_int *)(a4))->v)) + 0x0)) = (((((struct oAC_int *)(a4))->v)) & 0x7);
    t0 = FUN_8c0c3ed4(((((struct o70_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0x70));
        t1 = t0;
        if (t0 != 0) {
            t0 = (((struct o88_int *)(a4))->v);
            t1 = t0;
            if (t0 != 0) {
                FUN_8c0c4a40();
                njControl3D(0x0);
                njSetTexture(((((struct o94_int *)(a4))->v)));
                FUN_8c282690(0x0);
                njScale(0x0, 1.0f, -1.0f, 1.0f);
                t1 = (FUN_8c236c9a(((((struct o88_int *)(a4))->v))));
            }
        }
    }
    return t1;
}

int FUN_8c0f98b4(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;

    t0 = FUN_8c0c3ed4(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        njControl3D(0x0);
        FUN_8c0c5014(((((struct oA0_int *)(a4))->v)), ((((struct oC4_int *)(a4))->v)));
        t0 = (((struct oA0_int *)(a4))->v);
        t2 = (((struct o98_int *)(a4))->v);
        u0 = FUN_8c0c35b8((a4 + 0x74));
        t3 = t2;
        t2 = t0;
        if (!(250000.0f > u0)) {
            t3 = ((((struct o9C_int *)(a4))->v));
            t2 = ((((struct oA4_int *)(a4))->v));
        }
        njSetTexture(t3);
        t1 = (FUN_8c0b93c4(t2, ((((struct oA8_int *)(a4))->v)), 0x1, ((((struct oAC_float *)(a4))->v))));
    }
    return t1;
}

int FUN_8c015f0c(int a4)
{

    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    v0_3 = a4;
    v0_1 = _jtActionGet(0x16);
    v0_2 = _jtActionGet(0x14);
    v0_0 = (v0_2);
    v0_3 = (v0_3);
    v0_1 = (v0_1);
    if ((v0_2 != 0)) goto L_8C015F76;
    if ((v0_1 == 0)) goto L_8C015F70;
    v0_3 = (((struct o74_int *)(v0_3))->v);
    v0_0 = (v0_3);
    v0_2 = (0x222);
    if (((unsigned int)v0_3 > (unsigned int)0x222)) goto L_8C015F4E;
    v0_3 = (0x21F);
    if (((unsigned int)v0_0 < (unsigned int)0x21F)) goto L_8C015F46;
    if ((v0_3 == v0_0)) goto L_8C015F66;
    if ((v0_2 == v0_0)) goto L_8C015F66;
    L_8C015F76:;
    return v0_0;
    L_8C015F66:;
    v0_0 = ((FUN_8c0b408c(v0_1)));
    goto L_8C015F76;
    L_8C015F46:;
    if ((v0_0 == 25)) goto L_8C015F66;
    goto L_8C015F76;
    L_8C015F4E:;
    v0_3 = (0x8BD);
    if (((unsigned int)v0_0 > (unsigned int)0x8BD)) goto L_8C015F5C;
    if ((v0_3 == v0_0)) goto L_8C015F66;
    goto L_8C015F76;
    L_8C015F5C:;
    if ((0xA03 == v0_0)) goto L_8C015F66;
    goto L_8C015F76;
    L_8C015F70:;
    (((struct oA8_uint *)(v0_3))->v) = 0x8C015FA0;
    v0_0 = (0xA8);
    goto L_8C015F76;
}

int FUN_8c0353b0(int a4, float f4, float f5, float f6)
{
    int stk[16];
    register int t2;
    register int t4;
    register int t6;
    register int t8;
    register int t10;
    register int t12;

    FUN_8c0342e4(a4, f4, f5, f6);
    t2 = (((struct o4_int *)0x8C17A5BC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x30) + 0x0)) = ((((struct o0_int *)0x8C17A5BC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x30) + 0x4)) = t2;
    t4 = (((struct oC_int *)0x8C17A5BC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x30) + 0x8)) = ((((struct o8_int *)0x8C17A5BC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x30) + 0xC)) = t4;
    t6 = (((struct o14_int *)0x8C17A5BC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x0)) = ((((struct o10_int *)0x8C17A5BC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x4)) = t6;
    t8 = (((struct o1C_int *)0x8C17A5BC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x8)) = ((((struct o18_int *)0x8C17A5BC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0xC)) = t8;
    t10 = (((struct o24_int *)0x8C17A5BC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x10)) = ((((struct o20_int *)0x8C17A5BC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x14)) = t10;
    t12 = (((struct o2C_int *)0x8C17A5BC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x18)) = ((((struct o28_int *)0x8C17A5BC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x1C)) = t12;
    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x10);
    *(unsigned int *)(((int)stk + 4)) = (((int)stk + 0) + 0x30);
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    return (njDrawPolygon2D(((int)stk + 0), 0x4, 0x20, (((int)stk + 0) + 0x30), -2.0f));
}

int FUN_8c0cd874(int a4)
{
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct oA4_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x0;
    (((struct oB0_float *)(a4))->v) = 0.0f;
    (((struct oAC_uint *)(a4))->v) = 0x0;
    (((struct oB4_float *)(a4))->v) = 0.0f;
    (((struct o78_float *)(a4))->v) = 0.0f;
    (((struct o7C_float *)(a4))->v) = 0.0f;
    (((struct o80_float *)(a4))->v) = 0.0f;
    (((struct o84_uint *)(a4))->v) = 0x0;
    (((struct o88_uint *)(a4))->v) = 0x0;
    (((struct o8C_uint *)(a4))->v) = 0x0;
    (((struct o90_float *)(a4))->v) = 1.0f;
    (((struct o94_float *)(a4))->v) = 1.0f;
    (((struct o98_float *)(a4))->v) = 1.0f;
    (((struct oC0_float *)(a4))->v) = 0.0f;
    (((struct oC4_float *)(a4))->v) = 1.20000005f;
    return 0x8C0CD920;
}

int FUN_8c0dfedc(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = (((struct oB4_int *)(a4))->v);
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct oB4_uint *)(a4))->v) = 0x0;
        } else {
            FUN_8c02d310(t0, (a4 + 0x70));
        }
    }
    t0 = ((int (*)(int, int, int, int))((*(int *)((((unsigned short)((((struct o6C_short *)(a4))->v)) << 2) + 0x8C1D0DA0)))))(a4, a5, a6, a7);
    FUN_8c27a9f8();
    njTranslateEx((a4 + 0x70));
    FUN_8c27bdb0((a4 + 0x90), 0x0);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    return (FUN_8c27a8a0());
}

int FUN_8c100804(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0;
    if ((((((struct o70_int *)(a4))->v)) & 0x8) == 0) {
        t1 = FUN_8c0c3ed4(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
        if (t1 != 0) {
            t0 = 1;
        }
    } else {
        t0 = 1;
    }
    if (t0) {
        njControl3D(0x400);
        FUN_8c0c5014(((((struct oA0_int *)(a4))->v)), ((((struct oA8_int *)(a4))->v)));
        t0 = (((struct oA0_int *)(a4))->v);
        njSetTexture(((((struct o98_int *)(a4))->v)));
        if ((((((struct o70_int *)(a4))->v)) & 0x4) != 0) {
            t2 = (FUN_8c0ca95c(t0, 500.0f));
        } else {
            t2 = (FUN_8c0ca8a4(t0, 500.0f));
        }
        t0 = t2;
    } else {
        t0 = t1;
    }
    return t0;
}

int FUN_8c016650(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = a5;
    t1 = 0x0;
    for (;;) {
        if ((*(int *)((t0 + 0x0))) == 34) {
            break;
        }
        t1 = (t1 + 0x1);
        t0 = (t0 + 0x8);
    }
    if (t1 == 0) {
        t0 = (FUN_8c0b408c(a4));
    } else {
        if ((int)0x14 <= (int)(t1 + 0x1)) {
            for (;;) {
            }
        }
        (((struct o98_uint *)(a4))->v) = (a4 + 0xA8);
        FUN_8c27a488(((((struct o98_int *)(a4))->v)), a5, (((t1 + 0x1) << 2) << 1));
        FUN_8c05c120(a4);
        (((struct o9C_uint *)(a4))->v) = (((((struct o9C_int *)(a4))->v)) + 0x1);
        (((struct o80_uint *)(a4))->v) = 0x0;
        FUN_8c01727c(a4);
        (((struct oA0_uint *)(a4))->v) = 0x0;
        (((struct o90_uint *)(a4))->v) = 0x0;
        t0 = 0x90;
    }
    return t0;
}

int player_crash_state(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t7;
    register int t9;
    register int t13;
    register int t12;
    register int t14;
    int t1;
    register int t18;

    if ((((((struct oA8_int *)(a4))->v)) == 0) && (t1 = (((struct o870_int *)(a4))->v), (int)t1 > 0)) {
        (((struct o870_uint *)(a4))->v) = (*(int *)((((((struct o88_int *)(a4))->v)) + 0x0)));
    }
    t7 = player_ground_contact_event(a4);
    t9 = *(int *)((((FUN_8c052388(a4, (((int)stk + 0) + 0x4), ((int)stk + 0), 0x1)) << 2) + 0x8C17FA30));
    t13 = 0;
    if (t9 != 0) {
        t12 = ((int (*)(int, int, int, int, float))(t9))(a4, (*(int *)(((int)stk + 4))), a6, a7, (*(float *)(((0x0 + ((int)stk + 0)) + 0x0))));
        if (t12 == 0) {
            t13 = 1;
        }
    } else {
        t13 = 1;
    }
    if (t13) {
        t14 = *(int *)(((t7 << 2) + 0x8C17FA5C));
        t18 = t14;
        if (t14 != 0) {
            t18 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t14))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
        }
    } else {
        t18 = t12;
    }
    return t18;
}

int FUN_8c043fa4(int a4, int a5)
{
    register int t0;
    register int t1;

    (((struct o6C_uint *)(a4))->v) = ((unsigned int)a5 >> 16);
    (((struct o70_uint *)(a4))->v) = (unsigned short)a5;
    (((struct o74_uint *)(a4))->v) = 0x0;
    (((struct o78_uint *)(a4))->v) = 0x10;
    (((struct o80_float *)(a4))->v) = 5.0f;
    (((struct o7C_float *)(a4))->v) = 1.0f;
    t0 = _jtActionGet(((((struct o6C_int *)(a4))->v)));
    t1 = *(int *)(((t0 + 0x74C) + 0x4));
    (((struct o84_uint *)(a4))->v) = ((((struct o74C_int *)(t0))->v));
    *(unsigned int *)(((a4 + 0x84) + 0x4)) = t1;
    *(unsigned int *)(((a4 + 0x84) + 0x8)) = (*(int *)(((t0 + 0x74C) + 0x8)));
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = t0;
    if (t0 != 106) {
        t1 = (FUN_8c0b4180(a4, 0x800, t0));
    }
    return t1;
}

int FUN_8c049860(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_float *)(a4))->v) = 0.0f;
    (((struct o74_float *)(a4))->v) = 0.5f;
    (((struct o78_float *)(a4))->v) = 0.0f;
    (((struct o8C_uint *)(a4))->v) = 0x0;
    (((struct o98_uint *)(a4))->v) = 0x0;
    (((struct o90_uint *)(a4))->v) = 0x0;
    (((struct o9C_uint *)(a4))->v) = 0x0;
    (((struct o94_uint *)(a4))->v) = 0x0;
    (((struct oA0_uint *)(a4))->v) = 0x0;
    (((struct oA4_float *)(a4))->v) = 0.0f;
    (((struct oAC_uint *)(a4))->v) = ((((struct o0_int *)0x8C980048)->v));
    (((struct oB4_uint *)(a4))->v) = ((((struct o4_int *)0x8C980048)->v));
    (((struct oA8_float *)(a4))->v) = 0.0f;
    (((struct oB0_uint *)(a4))->v) = 0x0;
    (((struct oB8_uint *)(a4))->v) = 0x0;
    (((struct oC0_uint *)(a4))->v) = 0x4;
    (((struct oC4_uint *)(a4))->v) = 0x1;
    (((struct oC8_uint *)(a4))->v) = 0x0;
    return 0xC8;
}

int FUN_8c091640(int a4)
{
    register int t10;
    int t11;

    jtStageGetCameraDistance((a4 + 0x74));
    FUN_8c27a9f8();
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
    t10 = (((struct o94_int *)(a4))->v);
    if ((t10 != 0) && (t11 = *(int *)0x8C2EB698, t11 == 0)) {
        FUN_8c0b7334(t10, (a4 + 0x98), (*(int *)((a4 + 0x4))));
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    return (FUN_8c27a8a0());
}

int FUN_8c050bb8(int a4)
{
    int stk[4];
    register float u7;

    *(float *)(((int)stk + 0)) = ((((struct o58_float *)(a4))->v));
    (((struct o4_float *)(((int)stk + 0)))->v) = 1.0f;
    (((struct o8_float *)(((int)stk + 0)))->v) = 1.0f;
    (((struct oC_float *)(((int)stk + 0)))->v) = 1.0f;
    njControl3D(0x10);
    FUN_8c272f2c(((int)stk + 0));
    njSetTexture(((((struct o50_int *)(a4))->v)));
    njPushMatrix(0x0);
    FUN_8c282690(0x0);
    u7 = (((struct o54_float *)(a4))->v);
    FUN_8c104670(u7, u7, u7);
    FUN_8c236c9a(((((struct o4C_int *)(a4))->v)));
    return (njPopMatrix(0x1));
}

int FUN_8c0c39a8(int a4, int a5)
{
    register int t0;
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

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o40_float *)(a4))->v);
    u2 = (((struct o4_float *)(a5))->v);
    u3 = (((struct o44_float *)(a4))->v);
    u4 = (((struct o8_float *)(a5))->v);
    u5 = (((struct o48_float *)(a4))->v);
    u6 = (((struct o4C_float *)(a4))->v);
    u7 = ((u2 - u3) * (u2 - u3));
    u8 = ((u4 - u5) * (u4 - u5));
    t0 = 0x0;
    if ((((((u0 - u1) * (u0 - u1))) + u7) + u8) > u6) {
    } else {
        u7 = (((struct oC_float *)(a5))->v);
        u8 = (((struct o10_float *)(a5))->v);
        u9 = (((struct o14_float *)(a5))->v);
        u10 = (((u2 - u3) + u8) * ((u2 - u3) + u8));
        u2 = (((u4 - u5) + u9) * ((u4 - u5) + u9));
        t0 = ((((((((((u0 - u1) + u7) * ((u0 - u1) + u7))) + u10) + u2) > u6)) ? -1 : 0) + 0x1);
    }
    return t0;
}

int FUN_8c0ec028(int a4)
{
    register int t0;
    register float u0;

    njControl3D(0x0);
    njSetTexture((*(int *)0x8C1B7DFC));
    t0 = *(int *)(((*(int *)((((((struct o88_int *)(a4))->v)) + 0x4))) + 0x4));
    *(unsigned short *)((t0 + 0xA)) = ((*(short *)((t0 + 0xA))) & 0xC000);
    t0 = *(int *)(((*(int *)((((((struct o88_int *)(a4))->v)) + 0x4))) + 0x4));
    *(unsigned short *)((t0 + 0xA)) = ((*(short *)((t0 + 0xA))) | ((((struct o7E_short *)(a4))->v)));
    FUN_8c27a9f8();
    FUN_8c282690(0x0);
    u0 = (((struct o80_float *)(a4))->v);
    FUN_8c104670(u0, (-u0), (-u0));
    FUN_8c236c9a(((((struct o88_int *)(a4))->v)));
    return (FUN_8c27a8a0());
}

int FUN_8c0ee5f0(int a4)
{
    register int t7;
    register int t15;

    njControl3D(0x400);
    njSetTexture(((((struct o74_int *)(a4))->v)));
    FUN_8c0b93c4(((((struct o70_int *)(a4))->v)), ((((struct o78_int *)(a4))->v)), 0x2, ((((struct o80_float *)(a4))->v)));
    t7 = (((struct o6E_short *)(a4))->v);
    t15 = ((unsigned short)t7 & 0x1);
    if (((unsigned short)t7 & 0x1) != 0) {
        njSetTexture(((((struct o0_int *)0x8C1D257C)->v)));
        FUN_8c27a9f8();
        njMultiMatrix(0x0, 0x8C2FE8F0);
        FUN_8c296076(((((struct o4_int *)0x8C1D257C)->v)));
        t15 = (FUN_8c27a8a0());
    }
    return t15;
}

int FUN_8c0c8b1c(int a4, int a5)
{
    register float u0;
    register float u1;

    u0 = (((struct oC_float *)(a4))->v);
    u1 = *(float *)((a4 + 0x0));
    if (((*(float *)((a5 + 0x0))) - u0) > u1) {
        return 0x0;
    }
    if (u1 > (((((struct oC_float *)(a5))->v)) + u0)) {
        return 0x0;
    }
    u1 = (((struct o8_float *)(a4))->v);
    if ((((((struct o8_float *)(a5))->v)) - u0) > u1) {
        return 0x0;
    }
    if (u1 > (((((struct o14_float *)(a5))->v)) + u0)) {
        return 0x0;
    }
    u1 = (((struct o4_float *)(a4))->v);
    if ((((((struct o4_float *)(a5))->v)) - u0) > u1) {
        return 0x0;
    }
    return ((((u1 > (((((struct o10_float *)(a5))->v)) + u0))) ? -1 : 0) + 0x1);
}

int FUN_8c0e6a08(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3eac(((((struct o70_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        njCnkSetEasyLight(0.0f, 0.0f, 1.0f);
        njCnkSetEasyLightColor(1.0f, 1.0f, 1.0f);
        njCnkSetEasyLightIntensity(1.0f, 0.5f);
        t0 = (((struct o9C_int *)(a4))->v);
        if (t0 != 0) {
            FUN_8c0c5014(((((struct o98_int *)(a4))->v)), t0);
        }
        njControl3D(0x400);
        njSetTexture(((((struct o94_int *)(a4))->v)));
        t1 = (FUN_8c236c9a(((((struct o98_int *)(a4))->v))));
    }
    return t1;
}

int FUN_8c0eed34(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t8;
    register int t17;

    (((struct o80_float *)(a4))->v) = (((((struct o80_float *)(a4))->v)) + 1.44000006f);
    if (((((struct o80_float *)(a4))->v)) > (float)((unsigned short)(*(short *)((((((struct o70_int *)(a4))->v)) + 0x2))) - 1)) {
        (((struct o80_float *)(a4))->v) = 0.0f;
        FUN_8c0b408c(a4);
    } else {
        FUN_8c0eedfc(a4, f4, f5, f6, f7, f8, f9, f10, f11);
    }
    t8 = (((struct o84_int *)(a4))->v);
    t17 = 0x84;
    if (t8 != 0) {
        if (((((struct oA8_int *)(t8))->v)) != 0) {
            FUN_8c0b408c(t8);
            (((struct o84_uint *)(a4))->v) = 0x0;
            t17 = 0x84;
        } else {
            t17 = (FUN_8c02d310(t8, (a4 + 0x74)));
        }
    }
    return t17;
}

int FUN_8c042124(int a4)
{
    int t0;

    t0 = (((struct o70_int *)((*(int *)((a4 + 0x18)))))->v);
    if ((t0 != 11) && (t0 != 10)) {
        (((struct o70_uint *)(a4))->v) = (((((struct o70_int *)(a4))->v)) - 1);
        if ((int)((((struct o70_int *)(a4))->v)) <= 0) {
            FUN_8c0b408c(a4);
        }
        (((struct o74_float *)(a4))->v) = (((((struct o74_float *)(a4))->v)) + ((((struct o7C_float *)(a4))->v)));
        (((struct o78_float *)(a4))->v) = (((((struct o78_float *)(a4))->v)) + ((((struct o80_float *)(a4))->v)));
        (((struct o80_float *)(a4))->v) = (((((struct o80_float *)(a4))->v)) + ((((struct o84_float *)(a4))->v)));
        t0 = 0x84;
    } else {
        t0 = (FUN_8c0b408c(a4));
    }
    return t0;
}

int FUN_8c0469ac(int a4)
{
    int t0;
    register int t1;

    t1 = *(int *)((a4 + 0x18));
    if ((t1 != 0) && (t0 = *(int *)((t1 + 0x4)), t0 != 106)) {
        FUN_8c0b4180(a4, 0x800, t0);
    }
    (((struct o7C_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    t0 = *(int *)((a4 + 0x18));
    (((struct o70_uint *)(a4))->v) = ((((struct o548_int *)(t0))->v));
    (((struct o74_uint *)(a4))->v) = ((((struct o550_int *)(t0))->v));
    t1 = player_clip_motion(t0, 0x70);
    (((struct o78_uint *)(a4))->v) = (FUN_8c0be07c(((((struct o74_int *)(a4))->v)), t1, 0x1));
    return (FUN_8c046c58(a4, t0));
}

int FUN_8c07e968(int a4)
{
    register int t6;
    register int t3;
    register int t4;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o7C_uint *)(a4))->v) = 0x0;
    (((struct o8D_uchar *)(a4))->v) = 0x0;
    (((struct o8C_uchar *)(a4))->v) = 0x0;
    (((struct o378_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o26_ushort *)(((((struct o378_int *)(a4))->v))))->v) = 0x40;
    t6 = 0x26;
    if ((int)0x14 > (int)0x0) {
        t3 = 0x0;
        t4 = 0x0;
        for (;;) {
            *(unsigned int *)(((a4 + 0x380) + t3)) = (jtColiObjectMalloc(0x20, 0x9, 0x0, 0x8C1BA148));
            t4 = (t4 + 0x1);
            t3 = (t3 + 0x4);
            if ((int)0x14 <= (int)t4) {
                break;
            }
        }
        t6 = 0x14;
    }
    return t6;
}

int FUN_8c0ea958(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x8C1DDD50;
    (((struct o70_uint *)(a4))->v) = (*(int *)0x8C1DDD98);
    (((struct o74_uchar *)(a4))->v) = 0x0;
    (((struct o75_uchar *)(a4))->v) = 0x4;
    (((struct o77_uchar *)(a4))->v) = 0x0;
    (((struct o88_uint *)(a4))->v) = ((((struct o4_int *)0x8C1D2564)->v));
    (((struct o8C_uint *)(a4))->v) = ((((struct o0_int *)0x8C1D2564)->v));
    (((struct o90_uint *)(a4))->v) = ((((struct o8_int *)0x8C1D2564)->v));
    (((struct o94_uint *)(a4))->v) = 0x0;
    (((struct o98_uint *)(a4))->v) = ((((struct o14_int *)0x8C1D2564)->v));
    (((struct o9C_uint *)(a4))->v) = ((((struct o10_int *)0x8C1D2564)->v));
    (((struct o78_uint *)(a4))->v) = (*(int *)(((*(int *)0x8C1DDDE0) + 0x8)));
    (((struct o7C_uint *)(a4))->v) = ((*(int *)(((*(int *)0x8C1DDDE0) + 0x8))) + 0xC);
    (((struct o80_uint *)(a4))->v) = 0x85;
    return 0x80;
}

int FUN_8c0ecbb8(int a4)
{
    register int t6;
    register int t3;
    register int t4;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o7C_uint *)(a4))->v) = 0x0;
    (((struct o8D_uchar *)(a4))->v) = 0x0;
    (((struct o8C_uchar *)(a4))->v) = 0x0;
    (((struct o4E8_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o26_ushort *)(((((struct o4E8_int *)(a4))->v))))->v) = 0x40;
    t6 = 0x26;
    if ((int)0x1E > (int)0x0) {
        t3 = 0x0;
        t4 = 0x0;
        for (;;) {
            *(unsigned int *)(((a4 + 0x4F0) + t3)) = (jtColiObjectMalloc(0x20, 0x1, 0x0, 0x8C1E04E0));
            t4 = (t4 + 0x1);
            t3 = (t3 + 0x4);
            if ((int)0x1E <= (int)t4) {
                break;
            }
        }
        t6 = 0x1E;
    }
    return t6;
}

int FUN_8c0f09a0(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o0_ushort *)0x8C2FE948)->v) = 0x0;
    (((struct o2_ushort *)0x8C2FE948)->v) = 0x0;
    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        *(unsigned int *)(((a4 + 0x74) + t0)) = 0x0;
        *(unsigned char *)((t1 + 0x8C2FEA1C)) = 0x0;
        *(unsigned int *)((((a4 + 0x74) + t0) + 0x4)) = 0x0;
        t2 = (t1 + 0x1);
        t1 = (t1 + 0x2);
        *(unsigned char *)((t2 + 0x8C2FEA1C)) = 0x0;
        t0 = (t0 + 0x8);
        if ((int)0xB <= (int)t1) {
            break;
        }
    }
    t0 = (t1 << 2);
    t2 = t1;
    for (;;) {
        if ((int)0xD <= (int)t2) {
            break;
        }
        *(unsigned int *)(((a4 + 0x74) + t0)) = 0x0;
        t0 = (t0 + 0x4);
        *(unsigned char *)((t2 + 0x8C2FEA1C)) = 0x0;
        t2 = (t2 + 0x1);
    }
    return 0x8C2FEA1C;
}

int FUN_8c0f1d94(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    FUN_8c0f22d8(a4);
    FUN_8c0f2354(a4);
    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 != 0) {
        if (t0 != 1) {
            if (t0 != 2) {
                t1 = t0;
                if (t0 != 3) {
                } else {
                    (((struct o6C_uint *)(a4))->v) = (FUN_8c0f2e0c());
                    t1 = 0x6C;
                }
                t0 = t1;
            } else {
                (((struct o6C_uint *)(a4))->v) = (FUN_8c0f2d18(a4));
                t0 = 0x6C;
            }
            t1 = t0;
        } else {
            (((struct o6C_uint *)(a4))->v) = (FUN_8c0f2d04(a4));
            t1 = 0x6C;
        }
        t0 = t1;
    } else {
        (((struct o6C_uint *)(a4))->v) = (FUN_8c0f23bc(a4));
        t0 = 0x6C;
    }
    return t0;
}

int FUN_8c0421e8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = (((struct o94_int *)(a4))->v);
    t1 = t0;
    if (t0 != 0) {
        t0 = _jtActionGet(0x117);
        t1 = t0;
        if (t0 != 0) {
            *(unsigned int *)((((((((struct o78_int *)(t0))->v)) + ((((struct o7C_int *)(t0))->v))) << 2) + (t0 + 0x80))) = ((((struct o94_int *)(a4))->v));
            *(unsigned int *)((((((((struct o78_int *)(t0))->v)) + ((((struct o7C_int *)(t0))->v))) << 2) + (t0 + 0xA8))) = ((((struct o98_int *)(a4))->v));
            (((struct o7C_uint *)(t0))->v) = (((((struct o7C_int *)(t0))->v)) + 0x1);
            t1 = 0x7C;
        }
    }
    return t1;
}

int FUN_8c0eada0(int a4)
{
    int stk[1];
    register int t1;
    register int t15;

    t1 = jtClippingVisibleBall(0x8C1DDD40, ((int)stk + 0), (*(float *)0x8C1DDD4C), 10000.0f);
    t15 = t1;
    if (t1 != 0) {
        njControl3D(0x400);
        njSetTexture(((((struct o8C_int *)(a4))->v)));
        FUN_8c0bafc8(((((struct o88_int *)(a4))->v)), ((((struct o90_int *)(a4))->v)), ((((struct o94_int *)(a4))->v)), 0x0);
        njSetTexture(((((struct o9C_int *)(a4))->v)));
        t15 = (FUN_8c0bafc8(((((struct o98_int *)(a4))->v)), ((((struct o90_int *)(a4))->v)), ((((struct o94_int *)(a4))->v)), 0x2));
    }
    return t15;
}

int FUN_8c04adc8(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o7C_uint *)(a4))->v) = 0x1;
    (((struct o78_uint *)(a4))->v) = 0x0;
    FUN_8c04ae58(a4);
    (((struct o88_float *)(a4))->v) = 0.0f;
    (((struct o8C_float *)(a4))->v) = 0.0f;
    (((struct o90_float *)(a4))->v) = 0.0f;
    (((struct o94_float *)(a4))->v) = 0.0f;
    (((struct o98_uint *)(a4))->v) = 0x0;
    (((struct oA0_uint *)(a4))->v) = 0x0;
    (((struct o9C_uint *)(a4))->v) = 0x0;
    (((struct oA4_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    return (njSetBackColor(0x0, 0x0, 0x0));
}

int FUN_8c065888(int a4)
{
    register int t0;
    register int t4;
    register int t5;
    register int t1;
    register int t2;
    register int t3;

    t0 = a4;
    t4 = 0x0;
    for (;;) {
        t5 = (((struct o278_int *)(a4))->v);
        if ((unsigned int)t5 <= (unsigned int)t4) {
            break;
        }
        t2 = 0x0;
        t1 = t2;
        t3 = t0;
        t3 = (t3 + 0x80);
        t1 = (t1 << 2);
        for (;;) {
            FUN_8c0c9288((*(int *)(((t3 + 0xC) + t1))));
            t2 = (t2 + 0x1);
            t1 = (t1 + 0x4);
            if ((unsigned int)0x5 <= (unsigned int)t2) {
                break;
            }
        }
        FUN_8c0c9288((*(int *)((t3 + 0x20))));
        t0 = (t0 + 0x48);
        t4 = (t4 + 0x1);
    }
    return t5;
}

int FUN_8c0909c8(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o74_uchar *)(a4))->v) = (*(signed char *)0x8C110690);
    (((struct o75_uchar *)(a4))->v) = (*(signed char *)0x8C110691);
    (((struct o84_float *)(a4))->v) = 1.0f;
    (((struct o78_float *)(a4))->v) = 0.0f;
    (((struct o7C_float *)(a4))->v) = 0.0f;
    (((struct o80_float *)(a4))->v) = -44.0f;
    (((struct o88_float *)(a4))->v) = 0.0f;
    (((struct o8C_uint *)(a4))->v) = 0x0;
    return (FUN_8c02ec9c());
}

int FUN_8c0e53bc(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    if ((int)0xFF > (int)0x0) {
        t0 = 0x0;
        for (;;) {
            *(unsigned char *)(((a4 + 0x7C) + t0)) = 0x0;
            t1 = t0;
            t0 = (t0 + 0x2);
            *(unsigned char *)(((a4 + 0x7C) + (t1 + 0x1))) = 0x0;
            if ((int)0xFD <= (int)t0) {
                break;
            }
        }
        t2 = (t1 + 0x1);
        t1 = t0;
        for (;;) {
            if ((int)0xFF <= (int)t1) {
                break;
            }
            t2 = t1;
            *(unsigned char *)(((a4 + 0x7C) + t2)) = 0x0;
            t1 = (t1 + 0x1);
        }
    }
    (((struct o70_float *)(a4))->v) = 0.0f;
    (((struct o74_float *)(a4))->v) = 0.0f;
    (((struct o78_float *)(a4))->v) = 0.0f;
    (((struct o17C_float *)(a4))->v) = 0.0f;
    (((struct o180_float *)(a4))->v) = 0.0f;
    (((struct o184_uint *)(a4))->v) = 0xFFFFFFFF;
    return 0x184;
}

float FUN_8c0ebe18(int a4)
{
    register int t0;
    register float u2;
    register float u3;

    t0 = game_rand();
    (((struct o7C_ushort *)(a4))->v) = 0x0;
    (((struct o7E_ushort *)(a4))->v) = (int)(((float)t0 / 32768.0f) * 8.0f);
    (((struct o80_float *)(a4))->v) = 0.0f;
    u2 = 2.14748365e+09f;
    u3 = (((float)t0 / 32768.0f) + 0.5f);
    if ((((float)t0 / 32768.0f) + 0.5f) > 2.14748365e+09f) {
        u2 = -4.2949673e+09f;
        u3 = ((((float)t0 / 32768.0f) + 0.5f) + -4.2949673e+09f);
    }
    (((struct o88_uint *)(a4))->v) = (*(int *)((((int)u3 << 2) + 0x8C1B7E00)));
    return u2;
}

int FUN_8c0fce20(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    if ((unsigned char)(*(signed char *)0x8C11068A) == 1) {
        (((struct o78_uint *)(a4))->v) = ((((struct o11C_int *)((*(int *)0x8C80034C)))->v));
        (((struct o8_uint *)0x8C2C4B18)->v) = 0x1;
        return 0x78;
    }
    if ((unsigned char)(*(signed char *)0x8C110672) == 1) {
        (((struct o78_uint *)(a4))->v) = ((((struct o118_int *)((*(int *)0x8C80034C)))->v));
        (((struct o4_uint *)0x8C2C4B18)->v) = 0x1;
        return 0x78;
    }
    (((struct o78_uint *)(a4))->v) = ((((struct o114_int *)((*(int *)0x8C80034C)))->v));
    (((struct o0_uint *)0x8C2C4B18)->v) = 0x1;
    return 0x78;
}

int FUN_8c03bad8(int a4)
{
    register int t0;

    t0 = (((struct o6C_int *)(a4))->v);
    (((struct o148_uint *)(t0))->v) = (((((struct o148_int *)(t0))->v)) + 0xB);
    t0 = (((struct o6C_int *)(a4))->v);
    if ((unsigned int)((((struct o148_int *)(t0))->v)) >= (unsigned int)0x120) {
        (((struct o144_uint *)(t0))->v) = (((((struct o144_int *)(t0))->v)) + 0x1);
        (((struct o148_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        (((struct o14C_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x1;
        t0 = _jtActionGet(0x6A);
        if (t0 != 0) {
            FUN_8c08ea54(t0);
        }
        FUN_8c0b408c(a4);
    }
    return (FUN_8c0c5728(((((struct o6C_int *)(a4))->v))));
}

int FUN_8c0e1934(int a4)
{
    register int t0;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o74_float *)(a4))->v) = 0.0f;
    (((struct o78_float *)(a4))->v) = 0.0f;
    (((struct o7C_float *)(a4))->v) = 0.0f;
    (((struct o80_float *)(a4))->v) = 0.0f;
    (((struct o88_uint *)(a4))->v) = 0x0;
    (((struct o8C_uint *)(a4))->v) = 0x0;
    (((struct o94_uint *)(a4))->v) = 0x0;
    t0 = FUN_8c0cbb08();
    if (t0 != 0) {
        (((struct o84_uint *)(a4))->v) = 0x1;
        (((struct o90_uint *)(a4))->v) = 0x0;
    } else {
        (((struct o84_uint *)(a4))->v) = 0x0;
        (((struct o90_uint *)(a4))->v) = 0x1;
    }
    return 0x90;
}

int FUN_8c0ff1f8(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o88_uint *)(a4))->v) = 0x0;
    (((struct o118_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7D68)->v));
    (((struct o11C_float *)(a4))->v) = 0.0f;
    (((struct o128_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, 0x8C21D9E4));
    (((struct o120_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o98_uint *)(a4))->v) = (a4 + 0xA0);
    (((struct o9C_uint *)(a4))->v) = 0xA;
    return (FUN_8c27a488((a4 + 0xA0), (*(int *)((((((struct o0_int *)0x8C1B7D68)->v)) + 0x0))), 0x78));
}

int FUN_8c0281e8(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 != 0) {
        t1 = t0;
        if (t0 != 1) {
        } else {
            t0 = _jtActionGet(((((struct o70_int *)(a4))->v)));
            t1 = t0;
            if (t0 == 0) {
                t1 = (FUN_8c0b408c(a4));
            }
        }
        t0 = t1;
    } else {
        (((struct o70_uint *)(a4))->v) = (FUN_8c095a14((*(int *)(((((((struct o74_int *)(a4))->v)) << 2) + 0x8C10F9AC))), ((((struct o78_int *)(a4))->v))));
        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
        t0 = 0x6C;
    }
    return t0;
}

int FUN_8c0441ac(int a4)
{
    register int t0;
    register int t12;
    register float u5;

    t0 = FUN_8c0ca87c(25.0f, 500.0f);
    t12 = t0;
    if (t0 != 0) {
        njControl3D(0x0);
        FUN_8c27a9f8();
        FUN_8c282690(0x0);
        FUN_8c1045f8(0x8000);
        u5 = (((struct o7C_float *)(a4))->v);
        FUN_8c104670(u5, u5, u5);
        njSetTexture(((((struct o94_int *)(a4))->v)));
        FUN_8c236c9a(((((struct o90_int *)(a4))->v)));
        t12 = (FUN_8c27a8a0());
    }
    return t12;
}

float FUN_8c089dd4(void)
{
    register int t0;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;

    t0 = *(int *)0x8C2EB64C;
    u0 = 1.0f;
    if (t0 != 0x3555) {
        u0 = ((13653.0f / (float)t0) * ((((struct oC_float *)0x8C1BAD30)->v)));
    }
    u1 = (((struct o0_float *)0x8C1BAD30)->v);
    (((struct oC_float *)0x8C2C7860)->v) = (u1 * u0);
    u2 = (((struct o4_float *)0x8C1BAD30)->v);
    (((struct o10_float *)0x8C2C7860)->v) = (u2 * u0);
    u3 = (((struct o8_float *)0x8C1BAD30)->v);
    u4 = (u2 * u0);
    u2 = (u1 * u0);
    (((struct o4_float *)0x8C2C7860)->v) = (u3 * u0);
    (((struct o14_float *)0x8C2C7860)->v) = (1.0f / (u4 - u2));
    (((struct o8_float *)0x8C2C7860)->v) = (1.0f / (u3 * u0));
    (((struct o0_uint *)0x8C2C7860)->v) = 0x0;
    return (1.0f / (u4 - u2));
}

int FUN_8c0329b0(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c042334();
    t1 = (t0 & 0x2);
    if ((t0 & 0x2) == 0) {
        if (((((struct o94_int *)(a4))->v)) != 1) {
            FUN_8c0b1234(0x8C179234, (*(int *)0x8C980214));
            t0 = (FUN_8c032a30(a4, ((((struct o8C_float *)(a4))->v)), ((((struct o90_float *)(a4))->v))));
        } else {
            t0 = (FUN_8c032a30(a4, ((((struct o8C_float *)(a4))->v)), ((((struct o90_float *)(a4))->v))));
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c03272c(int a4)
{
    register int t0;
    register int t1;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    t0 = _jtActionGet(0x6A);
    if (t0 != 0) {
        t1 = (((struct o8AC_int *)(t0))->v);
        (((struct o7C_uint *)(a4))->v) = t1;
        (((struct o78_uint *)(a4))->v) = t1;
        (((struct o74_uint *)(a4))->v) = t1;
        (((struct o70_uint *)(a4))->v) = t1;
    }
    (((struct o80_uchar *)(a4))->v) = 0x0;
    (((struct o84_uint *)(a4))->v) = 0x0;
    (((struct o8C_float *)(a4))->v) = 0.0f;
    (((struct o90_float *)(a4))->v) = 0.0f;
    return (FUN_8c0b1288((*(int *)0x8C980214), 0.0f, 0.0f, -0.899999976f));
}

int FUN_8c0c8ac0(int a4, int a5)
{
    register float u0;

    u0 = *(float *)((a4 + 0x0));
    if ((*(float *)((a5 + 0x0))) > u0) {
        return 0x0;
    }
    if (u0 > ((((struct oC_float *)(a5))->v))) {
        return 0x0;
    }
    u0 = (((struct o4_float *)(a4))->v);
    if (((((struct o4_float *)(a5))->v)) > u0) {
        return 0x0;
    }
    if (u0 > ((((struct o10_float *)(a5))->v))) {
        return 0x0;
    }
    u0 = (((struct o8_float *)(a4))->v);
    if (((((struct o8_float *)(a5))->v)) > u0) {
        return 0x0;
    }
    return ((((u0 > ((((struct o14_float *)(a5))->v)))) ? -1 : 0) + 0x1);
}

int FUN_8c0d03b4(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o74_uint *)(a4))->v) = 0x0;
    (((struct o78_uint *)(a4))->v) = 0x0;
    (((struct o7C_float *)(a4))->v) = 0.0f;
    (((struct o144_uint *)(a4))->v) = 0x0;
    njInitCamera((a4 + 0x80));
    (((struct oC0_float *)(a4))->v) = 0.0f;
    (((struct oC4_float *)(a4))->v) = 0.0f;
    (((struct oC8_float *)(a4))->v) = 0.0f;
    (((struct oCC_uint *)(a4))->v) = 0x0;
    (((struct oD0_uint *)(a4))->v) = 0x0;
    (((struct oD4_uint *)(a4))->v) = 0x0;
    (((struct oD8_uint *)(a4))->v) = 0x0;
    return 0xD8;
}

int FUN_8c0e5084(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    if ((int)0xFF > (int)0x0) {
        t0 = 0x0;
        for (;;) {
            *(unsigned char *)(((a4 + 0x80) + t0)) = 0x0;
            t1 = t0;
            t0 = (t0 + 0x2);
            *(unsigned char *)(((a4 + 0x80) + (t1 + 0x1))) = 0x0;
            if ((int)0xFD <= (int)t0) {
                break;
            }
        }
        t1 = 0x80;
        t2 = t0;
        for (;;) {
            if ((int)0xFF <= (int)t2) {
                break;
            }
            t1 = t2;
            *(unsigned char *)(((a4 + 0x80) + t1)) = 0x0;
            t2 = (t2 + 0x1);
        }
    }
    (((struct o74_float *)(a4))->v) = 0.0f;
    (((struct o78_float *)(a4))->v) = 0.0f;
    (((struct o7C_float *)(a4))->v) = 0.0f;
    (((struct o180_float *)(a4))->v) = 0.0f;
    return 0x180;
}

int FUN_8c02cfc4(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o278_uint *)(a4))->v) = 0x0;
    (((struct o280_float *)(a4))->v) = 0.0f;
    (((struct o27C_float *)(a4))->v) = 0.0f;
    game_memset((a4 + 0x74), 0x200, 0x0);
    (((struct o284_float *)(a4))->v) = -3.0f;
    (((struct o288_uint *)(a4))->v) = 0x138;
    (((struct o28C_uint *)(a4))->v) = 0x60;
    (((struct o290_uint *)(a4))->v) = 0xC;
    (((struct o294_uint *)(a4))->v) = 0x0;
    return 0x294;
}

int FUN_8c0915e0(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o70_int *)(((((struct o70_int *)(a4))->v))))->v);
    if (((int)t0 <= (int)0x7) && ((int)t0 >= 0)) {
        switch ((t0 << 2)) {
            case 0:
            case 12:
            case 16:
            case 20:
            case 24:
            case 28:
            {
                *(unsigned int *)((a4 + 0x14)) = 0x8C0916E4;
                t0 = (FUN_8c09176c(a4));
            }
                break;
            default:
            {
                *(unsigned int *)((a4 + 0x14)) = 0x0;
                t0 = 0x0;
            }
                break;
        }
        t1 = t0;
    } else {
        *(unsigned int *)((a4 + 0x14)) = 0x0;
        t1 = 0x0;
    }
    return t1;
}

int FUN_8c026ef4(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o90_uint *)(a4))->v) = 0x0;
    (((struct o94_uint *)(a4))->v) = 0x0;
    (((struct o70_float *)(a4))->v) = 0.0f;
    (((struct o74_float *)(a4))->v) = 70.0f;
    (((struct o78_float *)(a4))->v) = -2.0f;
    (((struct o7C_uint *)(a4))->v) = 0xFF000000;
    (((struct o80_float *)(a4))->v) = 0.0f;
    (((struct o84_float *)(a4))->v) = 90.0f;
    (((struct o88_float *)(a4))->v) = -2.0f;
    (((struct o8C_uint *)(a4))->v) = 0xFF000000;
    return 0x8C;
}

int FUN_8c03bb58(int a4)
{
    register int t0;

    t0 = (((struct o6C_int *)(a4))->v);
    (((struct o148_uint *)(t0))->v) = (((((struct o148_int *)(t0))->v)) + 0xB);
    t0 = (((struct o6C_int *)(a4))->v);
    if ((unsigned int)((((struct o148_int *)(t0))->v)) >= (unsigned int)0x120) {
        (((struct o144_uint *)(t0))->v) = (((((struct o144_int *)(t0))->v)) + 0x1);
        (((struct o148_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        (((struct o14C_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x1;
        FUN_8c0b408c(a4);
        FUN_8c01877c(0x1);
    }
    return (FUN_8c0c5728(((((struct o6C_int *)(a4))->v))));
}

void FUN_8c0b0d74(int a4)
{
    register int t2;

    FUN_8c0b11fc(a4);
    (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
    t2 = (((struct o6C_int *)(a4))->v);
    if ((int)t2 <= (int)0x3) {
        if ((int)t2 >= (int)0xFFFFFFFF) {
            switch (((t2 - 0xFFFFFFFF) << 2)) {
                case 0:
                case 4:
                case 12:
                case 16:
                {
                }
                    break;
                default:
                {
                    (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) + 0x1);
                }
                    break;
            }
        }
    }
}

int FUN_8c05804c(int a4, int a5, int a6)
{
    register int t0;
    register int t6;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t6 = 0x0;
    if ((int)t0 >= 0) {
        t6 = _jtActionSetInit(a4, 0x8C058218, 0x8C0583DC, 0x8C0580C8, 0x8C0581E4, 0xB4, (t0), a5, 0x0);
        if (t6 != 0) {
            (((struct oB0_uint *)(t6))->v) = a6;
        }
    }
    return t6;
}

int FUN_8c05c488(int a4, int a5, int a6)
{
    register int t0;
    register int t6;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t6 = 0x0;
    if ((int)t0 >= 0) {
        t6 = _jtActionSetInit(a4, 0x8C05C68C, 0x8C05C6E0, 0x8C05C504, 0x8C05C658, 0xB8, (t0), a5, 0x0);
        if (t6 != 0) {
            (((struct oB4_uint *)(t6))->v) = a6;
        }
    }
    return t6;
}

int FUN_8c06a454(int a4, int a5, int a6)
{
    register int t0;
    register int t6;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t6 = 0x0;
    if ((int)t0 >= 0) {
        t6 = _jtActionSetInit(a4, 0x8C06A6D8, 0x8C06A880, 0x8C06A4D0, 0x8C06A6A4, 0xD8, (t0), a5, 0x0);
        if (t6 != 0) {
            (((struct oD0_uint *)(t6))->v) = a6;
        }
    }
    return t6;
}

int FUN_8c08e560(int a4)
{
    register float t7;
    register int t9;

    njControl3D(0x400);
    njSetTexture(((((struct o88_int *)(a4))->v)));
    njCnkSimpleDrawObject(((((struct o8C_int *)(a4))->v)), ((((struct o90_int *)(a4))->v)), ((((struct o98_float *)(a4))->v)));
    t7 = FUN_8c0c35b8((a4 + 0x70));
    t9 = 0x8C08E5D8;
    if (360000.0f > t7) {
        t9 = (FUN_8c0b3e84(a4, 0x8C08E798, 0x8C08E740, 0x8C08E7D8, 0x5C));
    }
    return t9;
}
