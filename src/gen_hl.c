/* Straight-line functions with calls and guards (batch gen_hl): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o108_float { char p[0x108]; float v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o110_int { char p[0x110]; int v; };
struct o114_float { char p[0x114]; float v; };
struct o114_int { char p[0x114]; int v; };
struct o118_float { char p[0x118]; float v; };
struct o118_int { char p[0x118]; int v; };
struct o11C_int { char p[0x11C]; int v; };
struct o128_int { char p[0x128]; int v; };
struct o12C_int { char p[0x12C]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o144_int { char p[0x144]; int v; };
struct o148_int { char p[0x148]; int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o154_int { char p[0x154]; int v; };
struct o15C_float { char p[0x15C]; float v; };
struct o168_int { char p[0x168]; int v; };
struct o17C_float { char p[0x17C]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o180_float { char p[0x180]; float v; };
struct o184_int { char p[0x184]; int v; };
struct o187_uchar { char p[0x187]; unsigned char v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o214_short { char p[0x214]; short v; };
struct o216_short { char p[0x216]; short v; };
struct o216_ushort { char p[0x216]; unsigned short v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o21C_uint { char p[0x21C]; unsigned int v; };
struct o238_uint { char p[0x238]; unsigned int v; };
struct o23C_uint { char p[0x23C]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o240_uint { char p[0x240]; unsigned int v; };
struct o244_uint { char p[0x244]; unsigned int v; };
struct o248_uint { char p[0x248]; unsigned int v; };
struct o254_uint { char p[0x254]; unsigned int v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o260_uint { char p[0x260]; unsigned int v; };
struct o264_uint { char p[0x264]; unsigned int v; };
struct o268_uint { char p[0x268]; unsigned int v; };
struct o26C_uint { char p[0x26C]; unsigned int v; };
struct o274_uint { char p[0x274]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o28C_int { char p[0x28C]; int v; };
struct o28C_uint { char p[0x28C]; unsigned int v; };
struct o294_uint { char p[0x294]; unsigned int v; };
struct o29C_int { char p[0x29C]; int v; };
struct o29C_uint { char p[0x29C]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_float { char p[0x50]; float v; };
struct o50_int { char p[0x50]; int v; };
struct o508_float { char p[0x508]; float v; };
struct o50C_float { char p[0x50C]; float v; };
struct o510_float { char p[0x510]; float v; };
struct o514_int { char p[0x514]; int v; };
struct o520_int { char p[0x520]; int v; };
struct o524_int { char p[0x524]; int v; };
struct o528_int { char p[0x528]; int v; };
struct o52C_int { char p[0x52C]; int v; };
struct o52C_uint { char p[0x52C]; unsigned int v; };
struct o538_int { char p[0x538]; int v; };
struct o53C_int { char p[0x53C]; int v; };
struct o54_float { char p[0x54]; float v; };
struct o68_float { char p[0x68]; float v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_short { char p[0x6C]; short v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6C_ushort { char p[0x6C]; unsigned short v; };
struct o6E_ushort { char p[0x6E]; unsigned short v; };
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
struct o7C_short { char p[0x7C]; short v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o7E_short { char p[0x7E]; short v; };
struct o7E_ushort { char p[0x7E]; unsigned short v; };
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
struct o8C_int { char p[0x8C]; int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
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
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
int FUN_8c01af64(int, int, int);
int FUN_8c020518(int);
int FUN_8c020ecc(int);
int FUN_8c020f84(int, int, float);
int FUN_8c020fb0(int);
int FUN_8c021010(int, float);
int FUN_8c021298(int);
int FUN_8c02d310(int, int);
int FUN_8c04227c(int);
int FUN_8c0422d4(void);
int FUN_8c0422ec(void);
int FUN_8c042454(void);
int FUN_8c042468(void);
int FUN_8c04247c(void);
int FUN_8c04a128(int);
int FUN_8c04a2c8(int);
int FUN_8c04dabc(void);
int FUN_8c04fbf0(int);
int FUN_8c04fc40(int, int, int, float);
int FUN_8c04fc80(int, int);
int FUN_8c04fca8(int);
int FUN_8c04fe14(int, int, float, float, float, float);
int FUN_8c04ffcc(int, int, int, float, float, float, float);
int FUN_8c0500e0(int, int, int, int, float);
int FUN_8c058ff0(int);
int FUN_8c06e274(int, int);
int FUN_8c06e4d0(int);
int FUN_8c06fc40(int);
int FUN_8c096518(int, int, int);
int FUN_8c0aa25c(int);
int FUN_8c0aa5e8(int);
int FUN_8c0aa624(int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b409c(int);
int FUN_8c0b6d14(int);
int FUN_8c0b77cc(int, int, int, int, int, float);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0b9804(int, int, int, float);
int FUN_8c0badc4(int);
int FUN_8c0bafc8(int, int, int, int);
int FUN_8c0c1778(int, int, int, int, float);
int FUN_8c0c1be0(int, int, int, int);
int FUN_8c0c32b8(int);
int FUN_8c0cd448(int);
int FUN_8c0cf01c(int);
int FUN_8c0ddc64(int);
int FUN_8c0e2270(int, int, int, int, float);
int FUN_8c0e9d90(void);
int FUN_8c0e9e00(int);
int FUN_8c0e9e20(void);
int FUN_8c0e9e8c(void);
int FUN_8c0f5ff8(int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c237732(int);
int FUN_8c2379a6(int);
int FUN_8c272f22(int, int);
int FUN_8c272f2c(int);
float FUN_8c272f90(int);
float FUN_8c274194(int, int);
int FUN_8c2766d4(int);
float FUN_8c279b70(int, int, float);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int FUN_8c27c50c(int);
float FUN_8c27cc70(int);
int FUN_8c282690(int);
int FUN_8c296076(int);
int FUN_8c299c96(int, int, int, int, int);
int FUN_8c29b89a(int, int);
int FUN_8c29b8b6(int, int);
int FUN_8c29b8be(int, int);
int FUN_8c29b8ca(int, int);
int FUN_8c29b94e(int);
int FUN_8c29b95a(int);
int FUN_8c29b966(int);
int FUN_8c29b972(int);
extern float _builtin_fipr(float *, float *);
extern float _builtin_sqrtf(float);
int _jtActionGet(int);
int _jtActionGetFreeID(int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int jtArcTan(float, float);
int jtCalcPoint(int, int);
int jtColiObjectMalloc(int, int, int, int);
float jtStageGetCameraDistance(int);
int njCnkSetSimpleLightColor(float, float, float);
int njControl3D(int);
int njMultiMatrix(int, int);
int njPopMatrix(int);
int njProjectScreen(int, int, int);
int njPushMatrix(int);
int njScale(int, float, float, float);
int njSetMatrix(int, int);
int njSetTexture(int);
int njTranslate(int, float, float, float);
int njTranslateEx(int);
int pdVibMxStart(int, int);
int pdVibMxStop(int);
int rand(void);
int sbObjCanSetMatrix(int);
int FUN_8c0de6ac(int a4);
int FUN_8c0cd218(int a4);
int FUN_8c0de9e0(int a4, int a5);
int FUN_8c0ef730(int a4);
int FUN_8c058ba0(int a4, int a5);
int FUN_8c0a6df8(int a4, int a5);
int FUN_8c0ea7a8(int a4);
int FUN_8c0ebecc(int a4, int a5, int a6, int a7);
int FUN_8c0ded94(int a4);
int FUN_8c0ee8a4(int a4);
int FUN_8c0de7f4(int a4);
int FUN_8c0b0a28(int a4, int a5);
int FUN_8c10134c(int a4, int a5);
int FUN_8c01db98(int a4, int a5);
int FUN_8c0a08e0(int a4, int a5, int a6, int a7);
int FUN_8c0f06a0(int a4);
int FUN_8c0a99c4(int a4, int a5);
int FUN_8c0d07ec(int a4);
int FUN_8c0ee750(int a4);
int FUN_8c29ceb0(int a4, int a5, int a6, int a7);
float FUN_8c041f40(int a4, int a5);
int FUN_8c04e078(int a4);
int FUN_8c09b1cc(int a4, int a5);
int FUN_8c0a9b78(int a4, int a5, int a6, int a7);
int FUN_8c07a548(int a4);
float FUN_8c279c98(int a4, int a5, int a6);
int FUN_8c0fcea8(int a4);
int FUN_8c049918(int a4);
int FUN_8c0e5434(int a4);
int FUN_8c0e5530(int a4, int a5, int a6, int a7, float f4);
int FUN_8c03db74(int a4);
int FUN_8c041d98(int a4);
int FUN_8c046d80(int a4);

int FUN_8c0de6ac(int a4)
{
    register int t0;
    register float u0;
    register float u1;

    t0 = (((struct o6C_int *)(a4))->v);
    switch (t0) {
    case 0:
        (((struct o6C_uint *)(a4))->v) = 0x1;
        break;
    case 1:
        FUN_8c096518(a4, (a4 + 0x70), 0x1000D);
        FUN_8c0cf01c(0x11);
        (((struct o6C_uint *)(a4))->v) = 0x2;
        break;
    case 2:
        (((struct oA0_float *)(a4))->v) = (((((struct oA0_float *)(a4))->v)) + 1.20000005f);
        t0 = *(short *)((((((struct o9C_int *)(a4))->v)) + 0x2));
        if (!(((float)(unsigned short)t0 + -1.0f) > ((((struct oA0_float *)(a4))->v)))) {
            (((struct oA0_float *)(a4))->v) = ((float)(unsigned short)t0 + -1.0f);
        }
        u0 = (((struct oAC_float *)(a4))->v);
        if (!(60.0f > u0) && !(u0 > 119.0f)) {
            u1 = (u0 + -60.0f);
            u1 = -u1;
            (((struct oB0_float *)(a4))->v) = (u1 / 59.0f);
        }
        (((struct oAC_float *)(a4))->v) = (((((struct oAC_float *)(a4))->v)) + 1.20000005f);
        t0 = *(short *)((((((struct oA8_int *)(a4))->v)) + 0x2));
        if (!(((float)(unsigned short)t0 + -1.0f) > ((((struct oAC_float *)(a4))->v)))) {
            (((struct oAC_float *)(a4))->v) = ((float)(unsigned short)t0 + -1.0f);
        }
        if (!(119.0f > ((((struct oB4_float *)(a4))->v)))) {
            (((struct o6C_uint *)(a4))->v) = 0x3;
        }
        break;
    case 3:
        FUN_8c0b408c(a4);
        break;
    }
    (((struct oB4_float *)(a4))->v) = (((((struct oB4_float *)(a4))->v)) + 1.20000005f);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    return (FUN_8c2766d4((a4 + 0x2C)));
}

int FUN_8c0cd218(int a4)
{
    int stk[3];
    register int t3;
    register int t8;
    register int t11;
    register int t45;
    register int t15;
    register int t19;

    FUN_8c0e9e20();
    njControl3D(0x0);
    njPushMatrix(0x0);
    t3 = (((struct o9C_int *)(a4))->v);
    if (t3 != 0) {
        njSetTexture(t3);
    }
    t8 = (((struct oAC_int *)(a4))->v);
    if (t8 != 0) {
        t11 = (((struct oA0_int *)(a4))->v);
        if (t11 != 0) {
            FUN_8c0b93c4(t11, t8, 0x0, ((((struct oB4_float *)(a4))->v)));
            t15 = FUN_8c0cd448(((((struct o70_int *)(a4))->v)));
            if (t15 != 0) {
                FUN_8c0e9e00(((int)stk + 0));
                t19 = jtArcTan((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))), ((((struct o8_float *)(((int)stk + 0)))->v)));
                FUN_8c0badc4((-(((((struct o88_int *)(a4))->v)) + t19)));
            } else {
                FUN_8c0badc4(0x0);
            }
            FUN_8c0b93c4(((((struct oA4_int *)(a4))->v)), ((((struct oAC_int *)(a4))->v)), ((((struct oA8_int *)(a4))->v)), ((((struct oB4_float *)(a4))->v)));
            if ((int)((((struct o11C_int *)(a4))->v)) >= 0) {
                njControl3D(0x0);
                njMultiMatrix(0x0, (a4 + 0xC4));
                njSetTexture(((((struct o114_int *)(a4))->v)));
                FUN_8c0b93c4(((((struct o10C_int *)(a4))->v)), ((((struct o110_int *)(a4))->v)), 0x0, ((((struct o118_float *)(a4))->v)));
            }
        }
    } else {
        t45 = (((struct oA0_int *)(a4))->v);
        if (t45 != 0) {
            FUN_8c296076(t45);
            FUN_8c2379a6(((((struct oA4_int *)(a4))->v)));
        }
    }
    return (njPopMatrix(0x1));
}

int FUN_8c0de9e0(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t3;
    register int t0;
    register float u0;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = a5;
    (((struct o88_uint *)(a4))->v) = 0x0;
    (((struct o80_uint *)(a4))->v) = 0x0;
    u0 = (((float)(rand()) / 32768.0f) * 360.0f);
    (((struct o84_uint *)(a4))->v) = (int)((u0 * 65536.0f) / 360.0f);
    if (a5 == 2) {
        (((struct o94_float *)(a4))->v) = 1.5f;
        (((struct o90_float *)(a4))->v) = 1.5f;
        (((struct o8C_float *)(a4))->v) = 1.5f;
    } else {
        (((struct o94_float *)(a4))->v) = 1.0f;
        (((struct o90_float *)(a4))->v) = 1.0f;
        (((struct o8C_float *)(a4))->v) = 1.0f;
    }
    t0 = FUN_8c06fc40(0x1F);
    if (t0 != 0) {
        if (a5 == 0) {
            t1 = *(int *)((t0 + 0x10));
            t2 = (t1 + 0x24);
            t3 = (t1 + 0x18);
        } else {
            t1 = *(int *)((t0 + 0x10));
            t2 = (t1 + 0xC);
            t3 = t1;
        }
        (((struct o9C_uint *)(a4))->v) = (*(int *)(((*(int *)((t3 + 0x0))) + 0x0)));
        (((struct o98_uint *)(a4))->v) = (*(int *)(((*(int *)((t3 + 0x4))) + 0x0)));
        (((struct oA0_uint *)(a4))->v) = (*(int *)(((*(int *)((t3 + 0x8))) + 0x0)));
        (((struct oA8_float *)(a4))->v) = 0.0f;
        (((struct oB0_uint *)(a4))->v) = (*(int *)(((*(int *)((t2 + 0x0))) + 0x0)));
        (((struct oAC_uint *)(a4))->v) = (*(int *)(((*(int *)((t2 + 0x4))) + 0x0)));
        (((struct oB4_uint *)(a4))->v) = (*(int *)(((*(int *)((t2 + 0x8))) + 0x0)));
        (((struct oBC_float *)(a4))->v) = 0.0f;
    } else {
        FUN_8c0b408c(a4);
    }
    (((struct oA4_float *)(a4))->v) = 0.0f;
    (((struct oB8_float *)(a4))->v) = 0.0f;
    return 0xB8;
}

int FUN_8c0ef730(int a4)
{
    register int t2;
    register int t0;
    register int t3;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = 0x6;
    if (((int)t0 <= (int)0x6) && ((int)t0 >= 0)) {
        switch ((t0 << 2)) {
            case 0:
            {
                (((struct o6C_uint *)(a4))->v) = 0x1;
                t0 = 0x6C;
            }
                break;
            case 4:
            {
                t2 = _jtActionGet(0x7);
                t3 = t2;
                if (t2 == 0) {
                    (((struct o6C_uint *)(a4))->v) = 0x2;
                    t3 = 0x6C;
                }
                t0 = t3;
            }
                break;
            case 8:
            {
                t2 = (((struct o70_int *)(a4))->v);
                _jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, ((*(int *)(((((((struct o7C_int *)(t2))->v)) << 2) + 0x8C105B68))) + ((((((struct o80_int *)(t2))->v)) << 2) << 2)), 0x0);
                (((struct o6C_uint *)(a4))->v) = 0x3;
                t0 = 0x6C;
            }
                break;
            case 12:
            {
                t2 = _jtActionGet(0x7);
                t3 = t2;
                if (t2 == 0) {
                    (((struct o6C_uint *)(a4))->v) = 0x4;
                    t3 = 0x6C;
                }
                t0 = t3;
            }
                break;
            case 16:
            {
                t2 = FUN_8c0422ec();
                _jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, (((t2 << 2) << 2) + 0x8C105B84), 0x0);
                (((struct o6C_uint *)(a4))->v) = 0x5;
                t0 = 0x6C;
            }
                break;
            case 20:
            {
                t2 = _jtActionGet(0x7);
                t3 = t2;
                if (t2 == 0) {
                    (((struct o6C_uint *)(a4))->v) = 0x6;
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

int FUN_8c058ba0(int a4, int a5)
{
    register int t0;
    register int t9;

    t0 = *(int *)((a5 + 0x0));
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct oC8_uint *)(a4))->v) = (*(int *)((((((struct o10_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct oCC_uint *)(a4))->v) = (*(int *)((((((struct oC_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct oD8_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, (*(int *)((((((struct o0_int *)0x8C2E4B64)->v)) + (t0 << 2))))));
    t9 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct oA4_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0xA4) + 0x4)) = t9;
    *(unsigned int *)(((a4 + 0xA4) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct oB0_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct oB4_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct oB8_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct oBC_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
    (((struct oC0_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
    (((struct oC4_float *)(a4))->v) = ((((struct o24_float *)(a5))->v));
    (((struct oD4_float *)(a4))->v) = 0.0f;
    (((struct oE0_uint *)(a4))->v) = 0x0;
    switch (t0) {
    case 6:
        (((struct oD0_uint *)(a4))->v) = 0x8CD98FA0;
        break;
    case 51:
        (((struct oD0_uint *)(a4))->v) = 0x8CDA1224;
        break;
    case 52:
        (((struct oD0_uint *)(a4))->v) = 0x8CDA1558;
        break;
    case 53:
        (((struct oD0_uint *)(a4))->v) = 0x8CDA19F4;
        break;
    default:
        (((struct oD0_uint *)(a4))->v) = (*(int *)((a5 + 0x2C)));
        break;
    }
    return (FUN_8c058ff0(a4));
}

int FUN_8c0a6df8(int a4, int a5)
{
    register int t0;
    register int t1;

    if (a5 == 1) {
        t0 = ((((struct o110_int *)(a4))->v));
        t1 = 0x0;
    } else {
        t0 = ((((struct o114_int *)(a4))->v));
        t1 = 0x1;
    }
    njSetTexture(((((struct o118_int *)(a4))->v)));
    FUN_8c0bafc8(t0, ((((struct o144_int *)(a4))->v)), 0x0, t1);
    njControl3D(0x2000);
    FUN_8c0b93c4(((((struct o12C_int *)(a4))->v)), ((((struct o144_int *)(a4))->v)), 0x5, 0.0f);
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = FUN_8c06e274(((((struct o108_int *)(t0))->v)), (t0 + 0x110));
    if (t1 != 0) {
        njSetTexture(((((struct o10C_int *)(((((struct o6C_int *)(a4))->v))))->v)));
        FUN_8c0b93c4(((((struct oBC_int *)(((((struct o108_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v)), ((((struct o144_int *)(a4))->v)), 0x2, 0.0f);
    }
    t0 = (((struct o148_int *)(a4))->v);
    t1 = t0;
    if (t0 != 0) {
        FUN_8c27a8a0();
        FUN_8c27a9f8();
        njTranslateEx((a4 + 0xF0));
        FUN_8c1045cc(((((struct oB4_int *)(a4))->v)));
        FUN_8c1045a0((-((((struct oB0_int *)(a4))->v))));
        njControl3D(0x0);
        njSetTexture((*(int *)0x8C1B7D98));
        FUN_8c0b93c4(((((struct o128_int *)(a4))->v)), ((((struct o148_int *)(a4))->v)), 0x1, ((((struct o15C_float *)(a4))->v)));
        FUN_8c27a8a0();
        return (FUN_8c27a9f8());
    }
    return t1;
}

int FUN_8c0ea7a8(int a4)
{
    int t0;
    register int t1;
    register int t2;

    njControl3D(0x400);
    njSetTexture(((((struct o78_int *)(a4))->v)));
    FUN_8c0bafc8(((((struct o74_int *)(a4))->v)), ((((struct o7C_int *)(a4))->v)), ((((struct o94_int *)(a4))->v)), 0x1);
    t1 = *(int *)0x8C2EB698;
    t2 = t1;
    if (t1 == 0) {
        njControl3D(0x0);
        njSetTexture((*(int *)(((*(int *)((((*(int *)((((((struct oB8_int *)(((((struct oAC_int *)(a4))->v))))->v)) + 0x0))) << 2) + 0x8C1BBC40))) + 0x0))));
        FUN_8c27a9f8();
        njMultiMatrix(0x0, (((((struct oAC_int *)(a4))->v)) + 0x100));
        FUN_8c237732(((((struct oBC_int *)(((((struct oAC_int *)(a4))->v))))->v)));
        t1 = (((struct oAC_int *)(a4))->v);
        if ((((((struct o14C_int *)(t1))->v)) == 0) && (t0 = (((struct o154_int *)(t1))->v), t0 == 0)) {
            FUN_8c27a9f8();
            t0 = (((struct oB8_int *)(((((struct oAC_int *)(a4))->v))))->v);
            njTranslate(0x0, ((((struct o40_float *)(t0))->v)), ((((struct o44_float *)(t0))->v)), ((((struct o48_float *)(t0))->v)));
            FUN_8c282690(0x0);
            t0 = (((struct oB8_int *)(((((struct oAC_int *)(a4))->v))))->v);
            njScale(0x0, ((((struct o4C_float *)(t0))->v)), (-((((struct o50_float *)(t0))->v))), (-((((struct o54_float *)(t0))->v))));
            FUN_8c0b93c4(((((struct oB0_int *)(a4))->v)), ((((struct oB4_int *)(a4))->v)), 0x2, ((((struct oB8_float *)(a4))->v)));
            FUN_8c27a8a0();
        }
        return (FUN_8c27a8a0());
    }
    return t2;
}

int FUN_8c0ebecc(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register float u0;
    register float u1;

    t1 = _jtActionGet(0x6A);
    u0 = FUN_8c274194((a4 + 0x6C), (t1 + 0xB8));
    t1 = ((int (*)(int, int, int, int))((*(int *)((((unsigned short)((((struct o7C_short *)(a4))->v)) << 2) + 0x8C1E04BC)))))(a4, a5, a6, a7);
    t1 = (((struct o7E_short *)(a4))->v);
    (((struct o7E_ushort *)(a4))->v) = (t1 + 0x1);
    if ((unsigned int)(unsigned short)(t1 + 0x1) >= (unsigned int)0x8) {
        t1 = rand();
        u1 = (((float)t1 / 32768.0f) + 0.5f);
        if ((((float)t1 / 32768.0f) + 0.5f) > 2.14748365e+09f) {
            u1 = ((((float)t1 / 32768.0f) + 0.5f) + -4.2949673e+09f);
        }
        (((struct o7E_ushort *)(a4))->v) = 0x0;
        (((struct o88_uint *)(a4))->v) = (*(int *)((((int)u1 << 2) + 0x8C1B7E00)));
    }
    FUN_8c27a9f8();
    njTranslateEx((a4 + 0x6C));
    t1 = (((struct o8C_int *)(a4))->v);
    if ((t1 != 0) && (t0 = (((struct o7C_short *)(a4))->v), (unsigned short)t0 == 1)) {
        if (50.0f > u0) {
            FUN_8c0b77cc(t1, 0x0, 0x0, (*(int *)((a4 + 0x4))), 0x0, 0.0f);
        } else {
            if (70.0f > u0) {
                FUN_8c06e4d0(t1);
            }
        }
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    FUN_8c27a8a0();
    t0 = 0x8C0EC018;
    if (500.0f > u0) {
        return (FUN_8c0b3e84(a4, 0x8C0EC0EC, 0x8C0EC0C4, 0x0, 0x58));
    }
    return t0;
}

int FUN_8c0ded94(int a4)
{
    int stk[4];
    register int t1;
    register int t3;

    t1 = (((struct o4_int *)0x8C1D0D70)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1D0D70)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1D0D70)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1D0D70)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t3;
    njControl3D(0xC20);
    FUN_8c272f22(0xFFFFFFFF, 0x800);
    FUN_8c0e9e20();
    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((((struct oA8_float *)(a4))->v));
    FUN_8c272f2c(((int)stk + 0));
    njPushMatrix(0x0);
    njTranslateEx((a4 + 0x74));
    FUN_8c1045cc(((((struct o84_int *)(a4))->v)));
    FUN_8c27c48c((a4 + 0x8C));
    njSetTexture(((((struct o98_int *)(a4))->v)));
    FUN_8c0b93c4(((((struct o9C_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), 0x0, ((((struct oA4_float *)(a4))->v)));
    njPopMatrix(0x1);
    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((((struct oBC_float *)(a4))->v));
    FUN_8c272f2c(((int)stk + 0));
    njPushMatrix(0x0);
    njTranslateEx((a4 + 0x74));
    FUN_8c1045cc(((((struct o84_int *)(a4))->v)));
    FUN_8c27c48c((a4 + 0x8C));
    njSetTexture(((((struct oAC_int *)(a4))->v)));
    FUN_8c0b93c4(((((struct oB0_int *)(a4))->v)), ((((struct oB4_int *)(a4))->v)), 0x0, ((((struct oB8_float *)(a4))->v)));
    njPopMatrix(0x1);
    return (njControl3D(0x0));
}

int FUN_8c0ee8a4(int a4)
{
    int stk[6];
    register int t0;

    t0 = (((struct o6C_int *)(a4))->v);
    switch (t0) {
    case 0:
        (((struct o6C_uint *)(a4))->v) = 0x1;
        break;
    case 1:
        (((struct oC_float *)(((int)stk + 0)))->v) = ((FUN_8c272f90(0xFFE93E94)) * 100.0f);
        *(float *)(((int)stk + 16)) = ((FUN_8c27cc70(0xFFE93E94)) * 100.0f);
        (((struct o14_float *)(((int)stk + 0)))->v) = 0.0f;
        FUN_8c04fc80((a4 + 0x70), (((int)stk + 0) + 0xC));
        (((struct o6C_uint *)(a4))->v) = 0x2;
        break;
    case 2:
        *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((((struct oA0_float *)(a4))->v));
        (((struct o4_float *)(((int)stk + 0)))->v) = ((((struct oA4_float *)(a4))->v));
        (((struct o8_float *)(((int)stk + 0)))->v) = ((((struct oA8_float *)(a4))->v));
        FUN_8c04fc40((((int)stk + 0) + 0xC), ((int)stk + 0), (a4 + 0x70), 0.100000001f);
        FUN_8c04fc80((a4 + 0x70), (((int)stk + 0) + 0xC));
        FUN_8c04fca8((a4 + 0x70));
        (((struct oAC_uint *)(a4))->v) = (((((struct oAC_int *)(a4))->v)) + 0x2AAA);
        if (!(-5.0f > ((((struct o9C_float *)(a4))->v)))) {
            (((struct o6C_uint *)(a4))->v) = 0x3;
        }
        break;
    case 3:
        FUN_8c0b408c(a4);
        break;
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    return (FUN_8c2766d4((a4 + 0x2C)));
}

int FUN_8c0de7f4(int a4)
{
    int stk[7];
    register int t1;
    register int t3;

    t1 = (((struct o4_int *)0x8C1D0D60)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C1D0D60)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1D0D60)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C1D0D60)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0xC)) = t3;
    njCnkSetSimpleLightColor(1.0f, 1.0f, 1.0f);
    FUN_8c0e9e00(((int)stk + 0));
    (((struct o80_uint *)(a4))->v) = (jtArcTan((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))), ((((struct o8_float *)(((int)stk + 0)))->v))));
    njPushMatrix(0x0);
    njTranslateEx((a4 + 0x70));
    FUN_8c1045cc(((((struct o80_int *)(a4))->v)));
    FUN_8c27c48c((a4 + 0x88));
    if (((float)(unsigned short)(*(short *)((((((struct o9C_int *)(a4))->v)) + 0x2))) + -1.5f) > ((((struct oA0_float *)(a4))->v))) {
        njSetTexture(((((struct o94_int *)(a4))->v)));
        FUN_8c0b93c4(((((struct o98_int *)(a4))->v)), ((((struct o9C_int *)(a4))->v)), 0x2, ((((struct oA0_float *)(a4))->v)));
    }
    njControl3D(0xC20);
    FUN_8c272f22(0xFFFFFFFF, 0x800);
    (((struct oC_float *)(((int)stk + 0)))->v) = ((((struct oB0_float *)(a4))->v));
    FUN_8c272f2c((((int)stk + 0) + 0xC));
    FUN_8c0b93c4(((((struct oA4_int *)(a4))->v)), ((((struct oA8_int *)(a4))->v)), 0x2, ((((struct oAC_float *)(a4))->v)));
    njControl3D(0x0);
    return (njPopMatrix(0x1));
}

int FUN_8c0b0a28(int a4, int a5)
{
    register int t0;

    t0 = (((struct o6C_int *)(a4))->v);
    if (((int)t0 <= (int)0x5) && ((int)t0 >= 0)) {
        switch ((t0 << 2)) {
            case 0:
            {
                (((struct o6C_uint *)(a4))->v) = 0x1;
            }
                break;
            case 4:
            case 16:
            {
            }
                break;
            case 8:
            {
                t0 = (((struct o78_int *)(a4))->v);
                if (t0 != -1) {
                    pdVibMxStart(t0, (*(int *)((((((struct o74_int *)(a4))->v)) + 0x0))));
                    (((struct o6C_uint *)(a4))->v) = 0x3;
                } else {
                    (((struct o6C_uint *)(a4))->v) = 0x1;
                }
            }
                break;
            case 12:
            {
                t0 = (((struct o7C_int *)(a4))->v);
                if ((int)t0 > 0) {
                    (((struct o7C_uint *)(a4))->v) = (t0 - 1);
                } else {
                    (((struct o74_uint *)(a4))->v) = (((((struct o74_int *)(a4))->v)) + 0x8);
                    t0 = (((struct o74_int *)(a4))->v);
                    if ((*(int *)((t0 + 0x0))) == 0) {
                        pdVibMxStop(((((struct o78_int *)(a4))->v)));
                        FUN_8c0b408c(a4);
                    } else {
                        (((struct o7C_uint *)(a4))->v) = (*(int *)((t0 + 0x4)));
                        pdVibMxStart(((((struct o78_int *)(a4))->v)), (*(int *)((((((struct o74_int *)(a4))->v)) + 0x0))));
                    }
                }
            }
                break;
            default:
            {
                t0 = *(int *)((((((struct o74_int *)(a4))->v)) + 0x0));
                if (t0 != 0) {
                    pdVibMxStart(((((struct o78_int *)(a4))->v)), t0);
                    (((struct o6C_uint *)(a4))->v) = 0x3;
                } else {
                    (((struct o6C_uint *)(a4))->v) = 0x1;
                }
            }
                break;
        }
    }
    (((struct o70_uint *)(a4))->v) = (((((struct o70_int *)(a4))->v)) + 0x1);
    return 0x70;
}

int FUN_8c10134c(int a4, int a5)
{
    register int t0;
    register int t11;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    t0 = *(int *)((a5 + 0x0));
    (((struct oBC_uint *)(a4))->v) = a5;
    (((struct oA0_uint *)(a4))->v) = (*(int *)((((((struct o10_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct oA4_uint *)(a4))->v) = (*(int *)((((((struct o8_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct o98_uint *)(a4))->v) = (*(int *)((((((struct oC_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct o9C_uint *)(a4))->v) = (*(int *)((((((struct o4_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct oA8_uint *)(a4))->v) = (*(int *)((a5 + 0x2C)));
    (((struct oAC_float *)(a4))->v) = 0.0f;
    (((struct oB0_float *)(a4))->v) = 0.0f;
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
    (((struct oB4_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, (*(int *)((((((struct o0_int *)0x8C2E4B64)->v)) + (t0 << 2))))));
    (((struct oC0_uint *)(a4))->v) = (FUN_8c0f5ff8(t0));
    return 0xC0;
}

int FUN_8c01db98(int a4, int a5)
{
    register int t0;
    register int t2;
    register int t1;

    if ((*(int *)0x8C2AFEA0) != 0) {
        t0 = _jtActionGet(0x1B);
        if (t0 != 0) {
            (((struct o274_uint *)(a4))->v) = (*(int *)((((((struct o6C_int *)(t0))->v)) + 0x10)));
        } else {
            (((struct o274_uint *)(a4))->v) = 0x0;
        }
    } else {
        (((struct o274_uint *)(a4))->v) = 0x0;
    }
    (((struct o6C_uint *)(a4))->v) = a5;
    if (((((struct o6C_int *)(a4))->v)) != 0) {
        (((struct o238_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
        (((struct o240_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
        (((struct o248_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
        (((struct o26C_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    } else {
        (((struct o238_uint *)(a4))->v) = 0x0;
        (((struct o240_uint *)(a4))->v) = 0x0;
        (((struct o248_uint *)(a4))->v) = 0x0;
        (((struct o26C_uint *)(a4))->v) = 0x0;
    }
    FUN_8c020518(a4);
    (((struct oAC_uint *)(a4))->v) = (FUN_8c04247c());
    t0 = *(int *)((a4 + 0x18));
    t1 = 0xAC;
    if (t0 != 0) {
        (((struct o70_uint *)(a4))->v) = 0x6;
        (((struct oA0_uint *)(t0))->v) = 0x0;
        t2 = (((struct oAC_int *)(a4))->v);
        t1 = t2;
        if ((int)t2 >= 0) {
            t2 = (((struct o74_int *)(t0))->v);
            t1 = (t2 & 0x4);
            if ((t2 & 0x4) != 0) {
                (((struct o70_uint *)(a4))->v) = 0x0;
                (((struct oB0_uint *)(a4))->v) = (FUN_8c042454());
                (((struct oB4_uint *)(a4))->v) = (FUN_8c042468());
                (((struct oA0_uint *)(t0))->v) = 0x1;
                return 0xA0;
            }
        }
    }
    return t1;
}

int FUN_8c0a08e0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;
    register int t1;
    register int t3;

    t0 = (((struct o70_int *)(a4))->v);
    t1 = (t0 & 0x20);
    if ((t0 & 0x20) == 0) {
        t0 = (((struct oCC_int *)(a4))->v);
        if (t0 != 0) {
            if (((((struct oA8_int *)(t0))->v)) != 0) {
                FUN_8c0b408c(t0);
                (((struct oCC_uint *)(a4))->v) = 0x0;
            } else {
                FUN_8c02d310(t0, (a4 + 0x74));
            }
        }
        t0 = ((int (*)(int, int, int, int))((*(int *)((((unsigned short)((((struct o6C_short *)(a4))->v)) << 2) + 0x8C1CA548)))))(a4, a5, a6, a7);
        (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) + 0x1);
        t0 = 0x100;
        if ((((((struct o70_int *)(a4))->v)) & 0x100) == 0) {
            FUN_8c27a9f8();
            njTranslateEx((a4 + 0x74));
            FUN_8c1045cc(((((struct o8C_int *)(a4))->v)));
            FUN_8c1045a0((-((((struct o88_int *)(a4))->v))));
            FUN_8c1045f8((-((((struct o90_int *)(a4))->v))));
            FUN_8c1045cc(((((struct o80_int *)(a4))->v)));
            *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
            FUN_8c2766d4((a4 + 0x2C));
            FUN_8c0b9804(((((struct oAC_int *)(a4))->v)), ((((struct oBC_int *)(a4))->v)), 0x8C1CA520, ((((struct oC4_float *)(a4))->v)));
            t2 = *(int *)(((*(int *)0x8C1CA520) + 0x8));
            t3 = *(int *)((t2 + 0x4));
            (((struct oA0_uint *)(a4))->v) = (*(int *)((t2 + 0x0)));
            *(unsigned int *)(((a4 + 0xA0) + 0x4)) = t3;
            *(unsigned int *)(((a4 + 0xA0) + 0x8)) = (*(int *)((t2 + 0x8)));
            FUN_8c27a8a0();
            t0 = (FUN_8c0b3e84(a4, 0x8C0A0B7C, 0x8C0A0B34, 0x0, 0x58));
        }
        return t0;
    }
    return t1;
}

int FUN_8c0f06a0(int a4)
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
    if (40000.0f > t38) {
        FUN_8c0e2270(a4, ((((struct o98_int *)(a4))->v)), ((((struct o9C_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), ((((struct oA4_float *)(a4))->v)));
        FUN_8c0b77cc(((((struct oB0_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), (a4 + 0xB4), (*(int *)((a4 + 0x4))), 0x0, ((((struct oA4_float *)(a4))->v)));
    }
    return (FUN_8c27a8a0());
}

int FUN_8c0a99c4(int a4, int a5)
{
    (((struct o6C_ushort *)(a4))->v) = 0x0;
    (((struct oD0_uint *)(a4))->v) = 0x0;
    (((struct oD4_uint *)(a4))->v) = 0x0;
    (((struct o29C_uint *)(a4))->v) = 0x0;
    (((struct o28C_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o26_ushort *)(((((struct o28C_int *)(a4))->v))))->v) = 0x3F;
    (((struct o294_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x8, 0x0, 0x8C1CACB0));
    if (a5 == 0) {
        (((struct o23C_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7A6C)->v));
        (((struct o240_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7A6C)->v));
        (((struct o264_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B7A6C)->v));
        (((struct o244_uint *)(a4))->v) = ((((struct o14_int *)0x8C1B7A6C)->v));
        (((struct o248_uint *)(a4))->v) = ((((struct o18_int *)0x8C1B7A6C)->v));
        (((struct o254_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B7A6C)->v));
        (((struct o268_uint *)(a4))->v) = ((((struct o1C_int *)0x8C1B7A6C)->v));
        (((struct o26C_uint *)(a4))->v) = ((((struct o20_int *)0x8C1B7A6C)->v));
        (((struct o260_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7A6C)->v));
        (((struct o6E_ushort *)(a4))->v) = 0x1;
    } else {
        (((struct o23C_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7BBC)->v));
        (((struct o240_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7BBC)->v));
        (((struct o264_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B7BBC)->v));
        (((struct o244_uint *)(a4))->v) = ((((struct o14_int *)0x8C1B7BBC)->v));
        (((struct o248_uint *)(a4))->v) = ((((struct o18_int *)0x8C1B7BBC)->v));
        (((struct o254_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B7BBC)->v));
        (((struct o268_uint *)(a4))->v) = ((((struct o1C_int *)0x8C1B7BBC)->v));
        (((struct o26C_uint *)(a4))->v) = ((((struct o20_int *)0x8C1B7BBC)->v));
        (((struct o260_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7BBC)->v));
        (((struct o6E_ushort *)(a4))->v) = 0x2;
    }
    return 0x6E;
}

int FUN_8c0d07ec(int a4)
{
    int stk[3];
    register int t24;
    register int t21;
    register int t38;
    register int t5;
    register int t7;
    register int t9;
    register int t11;
    register int t13;
    register int t15;
    register int t17;
    register int t19;

    FUN_8c27c50c((a4 + 0x80));
    FUN_8c0e9d90();
    FUN_8c0e9e8c();
    FUN_8c0e9e20();
    t5 = *(int *)(((a4 + 0x80) + 0x4));
    (((struct o0_uint *)0x8C2EB630)->v) = ((((struct o80_int *)(a4))->v));
    (((struct o4_uint *)0x8C2EB630)->v) = t5;
    t7 = *(int *)(((a4 + 0x80) + 0xC));
    (((struct o8_uint *)0x8C2EB630)->v) = (*(int *)(((a4 + 0x80) + 0x8)));
    (((struct oC_uint *)0x8C2EB630)->v) = t7;
    t9 = *(int *)(((a4 + 0x80) + 0x14));
    (((struct o10_uint *)0x8C2EB630)->v) = (*(int *)(((a4 + 0x80) + 0x10)));
    (((struct o14_uint *)0x8C2EB630)->v) = t9;
    t11 = *(int *)(((a4 + 0x80) + 0x1C));
    (((struct o18_uint *)0x8C2EB630)->v) = (*(int *)(((a4 + 0x80) + 0x18)));
    (((struct o1C_uint *)0x8C2EB630)->v) = t11;
    t13 = *(int *)(((a4 + 0x80) + 0x24));
    (((struct o20_uint *)0x8C2EB630)->v) = (*(int *)(((a4 + 0x80) + 0x20)));
    (((struct o24_uint *)0x8C2EB630)->v) = t13;
    t15 = *(int *)(((a4 + 0x80) + 0x2C));
    (((struct o28_uint *)0x8C2EB630)->v) = (*(int *)(((a4 + 0x80) + 0x28)));
    (((struct o2C_uint *)0x8C2EB630)->v) = t15;
    t17 = *(int *)(((a4 + 0x80) + 0x34));
    (((struct o30_uint *)0x8C2EB630)->v) = (*(int *)(((a4 + 0x80) + 0x30)));
    (((struct o34_uint *)0x8C2EB630)->v) = t17;
    t19 = *(int *)(((a4 + 0x80) + 0x3C));
    (((struct o38_uint *)0x8C2EB630)->v) = (*(int *)(((a4 + 0x80) + 0x38)));
    (((struct o3C_uint *)0x8C2EB630)->v) = t19;
    FUN_8c0c32b8(0x8C2EB630);
    t21 = *(int *)0x8C2E4AFC;
    t38 = t21;
    if (t21 != 0) {
        if ((*(int *)0x8C2EB684) != 0) {
            t24 = _jtActionGet(0x1);
            t38 = t24;
            if (t24 != 0) {
                return (FUN_8c0ddc64((t24 + 0x7C)));
            }
        } else {
            *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (((((struct o80_float *)(a4))->v)) + ((((struct o8C_float *)(a4))->v)));
            (((struct o4_float *)(((int)stk + 0)))->v) = (((((struct o84_float *)(a4))->v)) + ((((struct o90_float *)(a4))->v)));
            (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct o88_float *)(a4))->v)) + ((((struct o94_float *)(a4))->v)));
            return (FUN_8c0ddc64(((int)stk + 0)));
        }
    }
    return t38;
}

int FUN_8c0ee750(int a4)
{
    int stk[21];
    register int t0;
    register int t1;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    t0 = _jtActionGet(0x6A);
    t1 = _jtActionGet(0x1);
    (((struct o48_float *)(((int)stk + 0)))->v) = ((((struct oB8_float *)(t0))->v));
    (((struct o4C_float *)(((int)stk + 0)))->v) = (((((struct oBC_float *)(t0))->v)) + 10.0f);
    (((struct o50_float *)(((int)stk + 0)))->v) = ((((struct oC0_float *)(t0))->v));
    FUN_8c2766d4((((int)stk + 0) + 0x8));
    FUN_8c27c50c((t1 + 0x150));
    njProjectScreen(0x0, (((int)stk + 0) + 0x48), ((int)stk + 0));
    njSetMatrix(0x0, (((int)stk + 0) + 0x8));
    FUN_8c04fbf0((a4 + 0x70));
    (((struct o94_float *)(a4))->v) = (*(float *)(((int)stk + 0)));
    (((struct o98_float *)(a4))->v) = ((((struct o4_float *)(((int)stk + 0)))->v));
    (((struct o9C_float *)(a4))->v) = -100.0f;
    (((struct oA0_float *)(a4))->v) = 0.0f;
    (((struct oA4_float *)(a4))->v) = 0.0f;
    (((struct oA8_float *)(a4))->v) = -0.899999976f;
    (((struct oAC_uint *)(a4))->v) = 0x0;
    (((struct oB0_uint *)(a4))->v) = 0x0;
    (((struct oB4_uint *)(a4))->v) = 0x0;
    (((struct oB8_uint *)(a4))->v) = (*(int *)0x8C184330);
    return 0xB8;
}

int FUN_8c29ceb0(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t25;
    register int t13;
    register int t23;
    register int t32;
    register int t35;
    register int t38;
    int t7;
    register int t42;

    t0 = *(int *)((a4 + 0x14));
    t1 = *(int *)((a4 + 0x4));
    t2 = FUN_8c29b94e(t1);
    t3 = FUN_8c29b95a(t1);
    *(unsigned int *)(((int)stk + 4)) = (FUN_8c29b966(t1));
    FUN_8c29b972(t1);
    if (((*(int *)((a4 + 0x8))) == 0) && (t7 = *(signed char *)((a4 + 0x6C)), t7 == 0)) {
        return (FUN_8c29b8b6((*(int *)((a4 + 0x4))), 0xFFFFFFFF));
    } else {
        t13 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x18)))))(t0, 0x1, ((((struct o50_int *)(a4))->v)), (((int)stk + 4) + 0x4), *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        if ((int)(*(int *)(((int)stk + 12))) < (int)((((struct o50_int *)(a4))->v))) {
            *(int *)((int)stk + 0) = 0x8C2A8E50;
            FUN_8c299c96(0x0, 0x0, 0x0, 0x0, 0x8C2A8E50);
        }
        t23 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x20)))))(t0, 0x0, (((int)stk + 4) + 0x4), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        FUN_8c29b8be(t1, 0x0);
        t25 = *(int *)(((int)stk + 4));
        (((struct o90_uint *)(a4))->v) = (t25 - t2);
        FUN_8c29b8b6(t1, (t25 - t2));
        FUN_8c29b8ca(t1, t3);
        FUN_8c29b89a(t1, t2);
        if ((*(signed char *)((a4 + 0x2))) == 2) {
            t32 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x14)))))(t0, a5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
            t35 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x18)))))(t0, 0x1, t3, (((int)stk + 4) + 0x4), *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
            t38 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x20)))))(t0, 0x0, (((int)stk + 4) + 0x4), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        }
        (((struct o4C_uint *)(a4))->v) = (((((struct o4C_int *)(a4))->v)) + 0x1);
        return 0x4C;
    }
    return t42;
}

float FUN_8c041f40(int a4, int a5)
{
    int stk[2];
    register int t0;
    register float u10;
    register float u11;
    register float u22;
    register float u33;
    register float u28;
    register int t2;
    register int t4;
    register int t6;

    t0 = _jtActionGet(0x117);
    (((struct o6C_uint *)(a4))->v) = 0x0;
    t2 = *(int *)((a5 + 0x4));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((a4 + 0x88) + 0x4)) = t2;
    t4 = *(int *)((a5 + 0xC));
    *(unsigned int *)(((a4 + 0x88) + 0x8)) = (*(int *)((a5 + 0x8)));
    *(unsigned int *)(((a4 + 0x88) + 0xC)) = t4;
    t6 = *(int *)((a5 + 0x14));
    *(unsigned int *)(((a4 + 0x88) + 0x10)) = (*(int *)((a5 + 0x10)));
    *(unsigned int *)(((a4 + 0x88) + 0x14)) = t6;
    FUN_8c0500e0((*(int *)((a5 + 0x14))), 0x1, (((int)stk + 0) + 0x4), ((int)stk + 0), 1.0f);
    u10 = *(float *)((a5 + 0x0));
    u11 = ((float)(*(int *)(((int)stk + 4))) * 0.5f);
    if (t0 != 0) {
        (((struct o84_float *)(a4))->v) = ((((((struct o4_float *)(a5))->v)) - ((((struct o74_float *)(t0))->v))) / 84.0f);
    } else {
        (((struct o84_float *)(a4))->v) = 0.0f;
    }
    (((struct o74_float *)(a4))->v) = (u10 + u11);
    (((struct o78_float *)(a4))->v) = ((((struct o4_float *)(a5))->v));
    (((struct o7C_float *)(a4))->v) = ((200.0f - (u10 + u11)) / 20.0f);
    u22 = ((((struct o84_float *)(a4))->v));
    u22 *= -14.0f;
    (((struct o80_float *)(a4))->v) = u22;
    (((struct o70_uint *)(a4))->v) = 0x14;
    u33 = -14.0f;
    if (t0 != 0) {
        u28 = -14.0f;
        if ((*(int *)((a5 + 0xC))) != 0) {
            (((struct o74_float *)(t0))->v) = (((((struct o74_float *)(t0))->v)) + 32.0f);
            u28 = 32.0f;
        }
        u33 = u28;
    }
    return u33;
}

int FUN_8c04e078(int a4)
{
    int t0;
    register int t1;
    register int t2;

    t1 = (((struct o6C_int *)(a4))->v);
    switch (t1) {
    case 0:
        (((struct oB4_float *)(a4))->v) = (((((struct oB4_float *)(a4))->v)) + 1.20000005f);
        if (!((float)(unsigned short)(*(short *)((((((struct o98_int *)(a4))->v)) + 0x2))) > ((((struct oB4_float *)(a4))->v)))) {
            (((struct oB4_float *)(a4))->v) = 0.0f;
        }
        (((struct oB0_float *)(a4))->v) = (((((struct oB0_float *)(a4))->v)) + 0.100000001f);
        if (!(1.0f > ((((struct oB0_float *)(a4))->v)))) {
            (((struct oB0_float *)(a4))->v) = 1.0f;
        }
        t1 = (((struct oC0_int *)(a4))->v);
        if ((t1 != 0) && (t0 = *(int *)((t1 + 0x4)), t0 == 106)) {
            FUN_8c04dabc();
            (((struct oB0_float *)(a4))->v) = 0.0f;
            (((struct oB4_float *)(a4))->v) = 0.0f;
            t0 = 0x1;
            if (((((struct o74_int *)(a4))->v)) != 0) {
                t0 = 0x2;
            }
            (((struct o6C_uint *)(a4))->v) = (unsigned char)t0;
        }
        sbObjCanSetMatrix(a4);
        break;
    case 1:
        (((struct oB8_uint *)(a4))->v) = (((((struct oB8_int *)(a4))->v)) + 0x1);
        if ((unsigned int)((((struct oB8_int *)(a4))->v)) >= (unsigned int)0xBB8) {
            (((struct oB8_uint *)(a4))->v) = 0x0;
            (((struct oC0_uint *)(a4))->v) = 0x0;
            (((struct o6C_uint *)(a4))->v) = 0x0;
        }
        break;
    case 2:
        FUN_8c0b408c(a4);
        break;
    }
    t0 = (((struct oC4_int *)(a4))->v);
    t1 = 0xC4;
    if (t0 != 0) {
        t2 = (((struct oA8_int *)(t0))->v);
        t1 = t2;
        if (t2 != 0) {
            FUN_8c0b408c(t0);
            (((struct oC4_uint *)(a4))->v) = 0x0;
            return 0xC4;
        }
    }
    return t1;
}

int FUN_8c09b1cc(int a4, int a5)
{
    int stk[144];
    register int t7;
    register int t12;
    int t5;
    register int t18;
    register int t23;
    register int t6;
    register int t8;
    register int t13;
    register int t17;
    register int t19;
    register int t24;
    register int t11;
    register int t22;
    register int t1;
    register int t3;
    register int t9;
    register int t10;
    register int t20;
    register int t21;

    t1 = (((struct o4_int *)0x8C1C8FA0)->v);
    (((struct o218_uint *)(((int)stk + 20)))->v) = ((((struct o0_int *)0x8C1C8FA0)->v));
    *(unsigned int *)(((0x218 + ((int)stk + 20)) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1C8FA0)->v);
    *(unsigned int *)(((0x218 + ((int)stk + 20)) + 0x8)) = ((((struct o8_int *)0x8C1C8FA0)->v));
    *(unsigned int *)(((0x218 + ((int)stk + 20)) + 0xC)) = t3;
    (((struct o6C_uint *)(a4))->v) = a5;
    t5 = *(int *)((((((struct o6C_int *)(a4))->v)) + 0x0));
    if (((unsigned int)0x8300 > (unsigned int)t5) && (t5 != 0x815B)) {
        t6 = 0x1F;
        t7 = 0x8C1C8FB0;
        t8 = (0x120 + ((int)stk + 20));
        for (;;) {
            t9 = *(int *)((t7 + 0x0));
            t7 = (t7 + 0x4);
            t6 = (t6 - 0x1);
            *(unsigned int *)((t8 + 0x0)) = t9;
            t10 = *(int *)((t7 + 0x0));
            t7 = (t7 + 0x4);
            *(unsigned int *)((t8 + 0x4)) = t10;
            t8 = (t8 + 0x8);
            if (t6 == 0) {
                break;
            }
        }
        t11 = t6;
        t12 = 0x0;
        t13 = 0x0;
        for (;;) {
            if ((unsigned int)t12 > (unsigned int)0x3D) {
                break;
            }
            t11 = (*(int *)((t13 + (0x120 + ((int)stk + 20)))));
            if (t5 != t11) {
                t13 = (t13 + 0x4);
                t12 = (t12 + 0x1);
                continue;
            }
            (((struct o218_uint *)(((int)stk + 20)))->v) = 0x19;
            (((struct o70_uint *)(a4))->v) = t12;
            (((struct o21C_uint *)(((int)stk + 20)))->v) = t12;
            *(int *)((int)stk + 16) = 0x0;
            *(int *)((int)stk + 12) = (0x21C + ((int)stk + 16));
            *(int *)((int)stk + 8) = 0x7;
            *(int *)((int)stk + 4) = 0x148;
            *(int *)((int)stk + 0) = 0x8C016794;
            t13 = 0x8C016650;
            t12 = 0x8C017108;
            return (_jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, (0x21C + ((int)stk + 16)), 0x0));
        }
        for (;;) {
        }
    }
    t17 = 0x24;
    t18 = 0x8C1C90A8;
    t19 = ((int)stk + 20);
    for (;;) {
        t20 = *(int *)((t18 + 0x0));
        t18 = (t18 + 0x4);
        t17 = (t17 - 0x1);
        *(unsigned int *)((t19 + 0x0)) = t20;
        t21 = *(int *)((t18 + 0x0));
        t18 = (t18 + 0x4);
        *(unsigned int *)((t19 + 0x4)) = t21;
        t19 = (t19 + 0x8);
        if (t17 == 0) {
            break;
        }
    }
    t22 = t17;
    t23 = 0x0;
    t24 = 0x0;
    for (;;) {
        if ((unsigned int)t23 > (unsigned int)0x47) {
            break;
        }
        t22 = (*(int *)((t24 + ((int)stk + 20))));
        if (t5 != t22) {
            t24 = (t24 + 0x4);
            t23 = (t23 + 0x1);
            continue;
        }
        (((struct o218_uint *)(((int)stk + 20)))->v) = 0x18;
        (((struct o70_uint *)(a4))->v) = t23;
        (((struct o21C_uint *)(((int)stk + 20)))->v) = t23;
        *(int *)((int)stk + 16) = 0x0;
        *(int *)((int)stk + 12) = (0x21C + ((int)stk + 16));
        *(int *)((int)stk + 8) = 0x7;
        *(int *)((int)stk + 4) = 0x148;
        *(int *)((int)stk + 0) = 0x8C016794;
        return (_jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, (0x21C + ((int)stk + 16)), 0x0));
    }
    for (;;) {
    }
}

int FUN_8c0a9b78(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;

    t1 = (((struct o29C_int *)(a4))->v);
    if (t1 != 0) {
        if (((((struct oA8_int *)(t1))->v)) != 0) {
            FUN_8c0b408c(t1);
            (((struct o29C_uint *)(a4))->v) = 0x0;
        } else {
            FUN_8c02d310(t1, (a4 + 0x88));
        }
    }
    t1 = ((int (*)(int, int, int, int))((*(int *)((((unsigned short)((((struct o6C_short *)(a4))->v)) << 2) + 0x8C1CAD00)))))(a4, a5, a6, a7);
    if ((((((struct oD0_int *)(a4))->v)) & 0x40000) != 0) {
        FUN_8c0aa624(a4);
    }
    FUN_8c27a9f8();
    njTranslateEx((a4 + 0x88));
    FUN_8c1045cc(((((struct oB0_int *)(a4))->v)));
    if ((((((struct oD0_int *)(a4))->v)) & 0x10000) != 0) {
        FUN_8c1045a0((-((((struct oAC_int *)(a4))->v))));
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    if (((short)((((struct o216_short *)(a4))->v)) != 0) && (t0 = (((struct oD0_int *)(a4))->v), (t0 & 0x10000) != 0)) {
        FUN_8c0aa25c(a4);
        t0 = (((struct o214_short *)(a4))->v);
        jtCalcPoint(0x8C1CACF4, ((((((short)t0 << 1) + (short)t0) << 2) + a4) + 0xE8));
    }
    (((struct o216_ushort *)(a4))->v) = (~((((struct o216_short *)(a4))->v)));
    FUN_8c0aa5e8(a4);
    return (FUN_8c27a8a0());
}

int FUN_8c07a548(int a4)
{
    int stk[4];
    register float u11;
    register int t8;
    register int t1;
    register int t3;
    register int t5;
    register int t7;
    int t13;

    t1 = (((struct o4_int *)0x8C1B8F54)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1B8F54)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1B8F54)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1B8F54)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t3;
    (((struct o6C_uint *)(a4))->v) = 0x0;
    t5 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o70_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x70) + 0x4)) = t5;
    t7 = *(int *)((((int)stk + 0) + 0xC));
    *(unsigned int *)(((a4 + 0x70) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    *(unsigned int *)(((a4 + 0x70) + 0xC)) = t7;
    (((struct oB4_uint *)(a4))->v) = 0x0;
    (((struct oB8_uint *)(a4))->v) = 0x0;
    t8 = rand();
    u11 = (((float)t8 / 32768.0f) + 0.5f);
    if ((((float)t8 / 32768.0f) + 0.5f) > 2.14748365e+09f) {
        u11 = ((((float)t8 / 32768.0f) + 0.5f) + -4.2949673e+09f);
    }
    t13 = FUN_8c0422d4();
    if ((t13 != 0) && (t13 == 2)) {
        (((struct oAC_uint *)(a4))->v) = (*(int *)((((int)u11 << 2) + 0x8C1B7334)));
        (((struct oB0_uint *)(a4))->v) = (*(int *)((((int)u11 << 2) + 0x8C1B733C)));
    } else {
        (((struct oAC_uint *)(a4))->v) = (*(int *)((((int)u11 << 2) + 0x8C1B7324)));
        (((struct oB0_uint *)(a4))->v) = (*(int *)((((int)u11 << 2) + 0x8C1B732C)));
    }
    (((struct oA0_uint *)(a4))->v) = 0x100;
    (((struct oD4_uint *)(a4))->v) = 0x0;
    (((struct oC4_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct oCC_uint *)(a4))->v) = (jtColiObjectMalloc(0x8, 0x1, 0x0, (*(int *)((((int)u11 << 2) + 0x8C1B7350)))));
    return 0xCC;
}

float FUN_8c279c98(int a4, int a5, int a6)
{
    register float u1;
    register int t0;
    register float u5;
    register float u3;
    register float u0;
    register float u4;
    register float u6;
    register float u7;
    register float u8;
    register float u2;
    register int t1;
    float u11[4];
    float u12[4];
    float u14[4];
    float u15[4];

    t0 = (((struct o4_int *)0x8C330B60)->v);
    u0 = (((struct o90_float *)(a4))->v);
    u1 = (((struct o4_float *)((0x90 + a4)))->v);
    u2 = (((struct o4_float *)(((0x90 + a4) + 0x4)))->v);
    u3 = *(float *)((t0 + 0x0));
    u4 = (((struct o4_float *)(t0))->v);
    u5 = (((struct o4_float *)((t0 + 0x4)))->v);
    t0 = (((struct o8_int *)0x8C330B60)->v);
    u11[0] = (u0 - u3);
    u11[1] = (u1 - u4);
    u11[2] = (u2 - u5);
    u11[3] = 0.0f;
    u12[0] = (*(float *)((t0 + 0x0)));
    u12[1] = ((((struct o4_float *)(t0))->v));
    u12[2] = ((((struct o4_float *)((t0 + 0x4)))->v));
    u12[3] = 0.0f;
    u6 = _builtin_fipr(u11, u12);
    u14[0] = (u0 - u3);
    u14[1] = (u1 - u4);
    u14[2] = (u2 - u5);
    u14[3] = 0.0f;
    u15[0] = (u0 - u3);
    u15[1] = (u1 - u4);
    u15[2] = (u2 - u5);
    u15[3] = 0.0f;
    u1 = _builtin_fipr(u14, u15);
    u2 = (u0 - u3);
    if ((u6 > 0.0f) && (((((struct o6C_float *)(a4))->v)) > u1)) {
        u0 = iaFsrra(u1);
        u3 = u1;
        u4 = 1.0f;
        if (u1 > ((((struct o68_float *)(a4))->v))) {
            u5 = ((((struct o7C_float *)(a4))->v));
            u5 = u5 + (-((((struct o78_float *)(a4))->v))) * _builtin_sqrtf(u1);
            u3 = _builtin_sqrtf(u1);
            u4 = u5;
        }
        u1 = (u6 * u0);
        t0 = (((struct o0_int *)0x8C330B60)->v);
        u3 = (u1 * u4);
        u5 = ((((struct o4_float *)(t0))->v));
        u5 = u5 + u3 * ((((struct o108_float *)(a4))->v));
        u3 = (u1 * u4);
        u7 = ((((struct o4_float *)((t0 + 0x4)))->v));
        u7 = u7 + u3 * ((((struct o4_float *)((0x108 + a4)))->v));
        u3 = (u1 * u4);
        u8 = ((((struct o4_float *)(((t0 + 0x4) + 0x4)))->v));
        u8 = u8 + u3 * ((((struct o4_float *)(((0x108 + a4) + 0x4)))->v));
        *(float *)(((((((t0 + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) + 0x0)) = u8;
        t1 = *(int *)0x8C2AF1E8;
        *(float *)((((((((t0 + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) + 0x0)) = u7;
        *(float *)(((((((((t0 + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u5;
        u3 = (u1 * u4);
        if (t1 == 0x0) {
            u1 = (u6 * u0);
            u5 = (u6 * u0);
            u0 = FUN_8c279b70(((((struct o88_int *)(a4))->v)), t1, (u1 * u5));
            t0 = (((struct o0_int *)0x8C330B60)->v);
            u1 = (u0 * u4);
            u5 = (*(float *)((t0 + 0x0)));
            u5 = u5 + u1 * ((((struct o114_float *)(a4))->v));
            u1 = (u0 * u4);
            u6 = ((((struct o14_float *)(t0))->v));
            u6 = u6 + u1 * ((((struct o4_float *)((0x114 + a4)))->v));
            u1 = (u0 * u4);
            u7 = ((((struct o4_float *)((t0 + 0x14)))->v));
            u7 = u7 + u1 * ((((struct o4_float *)(((0x114 + a4) + 0x4)))->v));
            u1 = (u0 * u4);
            u8 = ((((struct o4_float *)(((t0 + 0x14) + 0x4)))->v));
            u8 = u8 + u1 * ((((struct o4_float *)((((0x114 + a4) + 0x4) + 0x4)))->v));
            *(float *)((((t0 + 0x4) - 0x4) + 0x0)) = u5;
            *(float *)(((((((t0 + 0x14) + 0x4) + 0x4) + 0x4) - 0x4) + 0x0)) = u8;
            *(float *)((((((((t0 + 0x14) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) + 0x0)) = u7;
            *(float *)(((((((((t0 + 0x14) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u6;
            u3 = (u0 * u4);
        }
        u2 = u3;
    }
    return u2;
}

int FUN_8c0fcea8(int a4)
{
    register int t0;
    register int t2;
    register int t3;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = 0x4;
    if (((unsigned int)t0 <= (unsigned int)0x4) && ((int)t0 >= 0)) {
        switch ((t0 << 2)) {
            case 0:
            {
                (((struct o6C_uint *)(a4))->v) = 0x1;
                (((struct o74_uint *)(a4))->v) = (FUN_8c020ecc(a4));
                t0 = (FUN_8c020f84(((((struct o74_int *)(a4))->v)), 0xFF000000, -0.0480000004f));
            }
                break;
            case 4:
            {
                t2 = FUN_8c020fb0(((((struct o74_int *)(a4))->v)));
                t3 = t2;
                if (t2 == 0) {
                    (((struct o6C_uint *)(a4))->v) = 0x2;
                    t3 = (FUN_8c0b409c(((((struct o74_int *)(a4))->v))));
                }
                t0 = t3;
            }
                break;
            case 8:
            {
                t2 = (((struct o70_int *)(a4))->v);
                (((struct o70_uint *)(a4))->v) = (t2 + 0x1);
                t3 = 0x70;
                if ((unsigned int)t2 > (unsigned int)0x4B) {
                    (((struct o74_uint *)(a4))->v) = (FUN_8c020ecc(a4));
                    FUN_8c020f84(((((struct o74_int *)(a4))->v)), 0xFF000000, 0.0480000004f);
                    (((struct o6C_uint *)(a4))->v) = 0x3;
                    t3 = 0x6C;
                }
                t0 = t3;
            }
                break;
            case 12:
            {
                t2 = FUN_8c020fb0(((((struct o74_int *)(a4))->v)));
                t3 = t2;
                if (t2 == 0) {
                    (((struct o6C_uint *)(a4))->v) = 0x4;
                    t3 = 0x6C;
                }
                t0 = t3;
            }
                break;
            default:
            {
                t0 = (FUN_8c021298(0x1));
            }
                break;
        }
        return t0;
    }
    return t1;
}

int FUN_8c049918(int a4)
{
    int t0;
    register float u1;
    register int t1;
    register float u0;

    t0 = (((struct o6C_int *)(a4))->v);
    switch (t0) {
    case 0:
        break;
    case 1:
        t0 = (((struct oC0_int *)(a4))->v);
        if (((unsigned int)0x4 <= (unsigned int)t0) && (t0 == 2)) {
        } else {
            FUN_8c04a128(a4);
            FUN_8c04a2c8(a4);
        }
        (((struct oA8_float *)(a4))->v) = (((((struct oA8_float *)(a4))->v)) + 1.0f);
        t0 = (((struct oB8_int *)(a4))->v);
        if (t0 != 0) {
            t1 = *(int *)((t0 + 0x4));
            u0 = (((struct oA8_float *)(a4))->v);
            u1 = (float)t1;
            if (0.0f > (float)t1) {
                u1 = ((float)t1 + 4.2949673e+09f);
            }
            if (!(u1 > u0)) {
                (((struct oB8_uint *)(a4))->v) = 0x0;
                (((struct o6C_uint *)(a4))->v) = 0x2;
            }
        }
        break;
    case 2:
        t0 = (((struct oC0_int *)(a4))->v);
        if (((unsigned int)0x4 <= (unsigned int)t0) && (t0 == 2)) {
        } else {
            FUN_8c04a128(a4);
            FUN_8c04a2c8(a4);
        }
        break;
    }
    (((struct oA4_float *)(a4))->v) = (((((struct oA4_float *)(a4))->v)) + 1.0f);
    u0 = (((struct oA4_float *)(a4))->v);
    t0 = *(int *)((((((struct oB4_int *)(a4))->v)) + 0x4));
    u1 = (float)t0;
    if (0.0f > (float)t0) {
        u1 = ((float)t0 + 4.2949673e+09f);
    }
    if (!(u1 > u0)) {
        (((struct oA4_float *)(a4))->v) = 0.0f;
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    return (FUN_8c2766d4((a4 + 0x2C)));
}

int FUN_8c0e5434(int a4)
{
    register float u2;
    register int t0;
    register float u1;

    t0 = (((struct o6C_int *)(a4))->v);
    if (((int)t0 <= (int)0x6) && ((int)t0 >= 0)) {
        switch ((t0 << 2)) {
            case 0:
            {
                (((struct o6C_uint *)(a4))->v) = 0x1;
            }
                break;
            case 4:
            case 12:
            case 16:
            case 20:
            {
            }
                break;
            case 8:
            {
                u1 = (((struct o180_float *)(a4))->v);
                u2 = (((struct o17C_float *)(a4))->v);
                if (u2 > (u1 + -6.25f)) {
                    (((struct o187_uchar *)(a4))->v) = (int)(((u1 - u2) / 6.25f) * 255.0f);
                } else {
                    if (6.25f > u2) {
                        (((struct o187_uchar *)(a4))->v) = (int)((u2 / 6.25f) * 255.0f);
                    } else {
                        (((struct o187_uchar *)(a4))->v) = 0xFF;
                    }
                }
                (((struct o17C_float *)(a4))->v) = (((((struct o17C_float *)(a4))->v)) - 1.20000005f);
                if (!(((((struct o17C_float *)(a4))->v)) > 0.0f)) {
                    (((struct o6C_uint *)(a4))->v) = 0x6;
                }
            }
                break;
            default:
            {
                FUN_8c0b408c(a4);
            }
                break;
        }
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    return (FUN_8c2766d4((a4 + 0x2C)));
}

int FUN_8c0e5530(int a4, int a5, int a6, int a7, float f4)
{
    int stk[64];
    register float u6;
    register int t4;
    register int t1;
    register int t2;
    register int t3;
    register float u5;
    register int t7;
    register float u12;
    register int t25;
    register int t21;
    int t10;

    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)(((a4 + 0x7C) + 0x0)));
    t1 = 0x0;
    t2 = a4;
    t3 = 0x18A;
    t4 = (a4 + 0x7C);
    for (;;) {
        t7 = *(signed char *)((t4 + 0x0));
        if ((signed char)t7 == 0) {
            break;
        }
        if (((signed char)t7 == 36) && (t10 = *(signed char *)((t4 + 0x1)), (signed char)t10 == 110)) {
            *(unsigned char *)((t1 + ((int)stk + 0))) = 0x0;
            t2 = ((int)stk + 0);
            u12 = (((struct o78_float *)(a4))->v);
            u6 = 640.0f;
            u5 = 2.0f;
            u6 = (u6 - (float)(FUN_8c0c1be0(t2, a5, a6, a7)));
            u6 = (u6 / u5);
            t2 = (int)u6;
            FUN_8c0c1778(t2, t3, ((int)stk + 0), ((((struct o184_int *)(a4))->v)), u12);
            u5 = 24.0f;
            t4 = (t4 + 0x2);
            u6 = (float)t3;
            u6 = (u6 + u5);
            *(unsigned char *)(((int)stk + 0)) = (*(signed char *)((t4 + 0x0)));
            t1 = 0x0;
            t3 = (int)u6;
        } else {
            t4 = (t4 + 0x1);
            t1 = (t1 + 0x1);
            *(unsigned char *)((t1 + ((int)stk + 0))) = (*(signed char *)((t4 + 0x0)));
        }
    }
    t25 = ((int)stk + 0);
    if ((signed char)(*(signed char *)((t1 + ((int)stk + 0)))) == 0) {
        t21 = FUN_8c0c1be0(((int)stk + 0), a5, a6, a7);
        return (FUN_8c0c1778((int)((640.0f - (float)t21) / 2.0f), t3, ((int)stk + 0), ((((struct o184_int *)(a4))->v)), ((((struct o78_float *)(a4))->v))));
    }
    return t25;
}

int FUN_8c03db74(int a4)
{
    int stk[10];
    register int t26;
    register int t7;
    register int t16;
    register int t18;
    register int t10;

    (((struct oB8_float *)(a4))->v) = (((((struct oB8_float *)(a4))->v)) + ((((struct o508_float *)(a4))->v)));
    (((struct oBC_float *)(a4))->v) = (((((struct oBC_float *)(a4))->v)) + ((((struct o50C_float *)(a4))->v)));
    (((struct oC0_float *)(a4))->v) = (((((struct oC0_float *)(a4))->v)) + ((((struct o510_float *)(a4))->v)));
    (((struct o52C_uint *)(a4))->v) = (((((struct o52C_int *)(a4))->v)) - 1);
    t7 = (((struct o52C_int *)(a4))->v);
    t26 = t7;
    if ((int)t7 < 0) {
        *(unsigned int *)(((int)stk + 0)) = ((((struct o7C_int *)(a4))->v));
        (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
        t10 = *(int *)(((a4 + 0x514) + 0x4));
        *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x0)) = ((((struct o514_int *)(a4))->v));
        *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x4)) = t10;
        *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x8)) = (*(int *)(((a4 + 0x514) + 0x8)));
        *(unsigned int *)(((int)stk + 20)) = ((((struct o520_int *)(a4))->v));
        *(unsigned int *)(((int)stk + 24)) = ((((struct o524_int *)(a4))->v));
        *(unsigned int *)(((int)stk + 28)) = ((((struct o528_int *)(a4))->v));
        FUN_8c01af64(a4, ((int)stk + 0), 0x1);
        (((struct o80_uint *)(a4))->v) = 0x1;
        (((struct o78_uint *)(a4))->v) = 0x5B;
        (((struct o6C_uint *)(a4))->v) = 0x8C03DC90;
        t16 = (((struct o74_int *)(a4))->v);
        t26 = (t16 & 0x10);
        if ((t16 & 0x10) == 0) {
            t18 = *(int *)0x8C2AFEA0;
            t26 = t18;
            if (t18 == 0) {
                return (FUN_8c021010(0xFF000000, -0.0399999991f));
            }
        }
    }
    return t26;
}

int FUN_8c041d98(int a4)
{
    register int t3;
    register int t5;
    register int t1;
    register float u1;
    register int t0;
    register int t4;
    register int t6;
    register float u0;
    register float u2;
    register int t2;
    register int t7;
    register int t8;
    register int t9;

    t1 = *(int *)0x8C2EB69C;
    t2 = t1;
    if (t1 == 0) {
        t1 = _jtActionGet(0x6A);
        t3 = FUN_8c04227c(t1);
        t1 = t3;
        if (t3 != 0) {
            t3 = 0x0;
            t4 = 0x0;
            u0 = 96.0f;
            for (;;) {
                if ((int)((((struct o78_int *)(a4))->v)) <= (int)t4) {
                    break;
                }
                FUN_8c04fe14((*(int *)(((a4 + 0x80) + t3))), 0x1, 200.0f, u0, -0.800000012f, 1.0f);
                u1 = 32.0f;
                t3 = (t3 + 0x4);
                t4 = (t4 + 0x1);
                u0 = (u0 + u1);
            }
            t3 = t0;
            t0 = 0x0;
            u2 = u1;
            u1 = u0;
            for (;;) {
                t4 = (((struct o7C_int *)(a4))->v);
                if ((int)t4 <= (int)t0) {
                    break;
                }
                t5 = ((((struct o78_int *)(a4))->v));
                t6 = 0x80;
                t5 = (t5 + t0);
                t5 = (t5 << 2);
                t3 = (*(int *)((t5 + (a4 + t6))));
                t6 = 0x8C04FE14;
                FUN_8c04fe14(t3, 0x1, 200.0f, u1, -0.800000012f, 1.0f);
                t5 = ((((struct o78_int *)(a4))->v));
                t6 = 0xA8;
                t5 = (t5 + t0);
                t5 = (t5 << 2);
                t3 = (*(int *)((t5 + (a4 + t6))));
                if (t3 != 0) {
                    FUN_8c04ffcc(t3, 0x1, 0x1, 200.0f, u1, -0.800000012f, 1.0f);
                } else {
                    t7 = t6;
                    t8 = t5;
                    t9 = t3;
                }
                t6 = t7;
                t5 = t8;
                t3 = t9;
                u2 = 32.0f;
                t0 = (t0 + 0x1);
                u1 = (u1 + u2);
            }
            t1 = t4;
        }
        return t1;
    }
    return t2;
}

int FUN_8c046d80(int a4)
{
    register int t0;
    int t1;
    register int t3;
    register float u1;
    register float u0;
    register int t2;

    t0 = *(int *)((a4 + 0x18));
    t1 = _jtActionGet(0x1A);
    t2 = t1;
    if ((t0 != 0) && (t1 != 0)) {
        t3 = (((struct o538_int *)(t0))->v);
        t2 = t3;
        if (t3 != 0) {
            t3 = *(int *)(((t0 + 0x53C) + 0x4));
            (((struct o6C_uint *)(a4))->v) = ((((struct o53C_int *)(t0))->v));
            *(unsigned int *)(((a4 + 0x6C) + 0x4)) = t3;
            *(unsigned int *)(((a4 + 0x6C) + 0x8)) = (*(int *)(((t0 + 0x53C) + 0x8)));
            (((struct o78_uint *)(a4))->v) = ((((struct o168_int *)(t0))->v));
            u0 = (((struct oDC_float *)(t0))->v);
            u1 = u0;
            if (0.0f > u0) {
                u1 = (-u0);
            }
            t0 = 0x8C046E6C;
            if ((u1 / 2.22222233f) > 0.5f) {
                (((struct o7C_float *)(a4))->v) = ((u1 / 2.22222233f) + ((float)(rand()) / 32768.0f));
                (((struct o80_float *)(a4))->v) = ((u1 / 2.22222233f) + ((float)(rand()) / 32768.0f));
                (((struct o84_float *)(a4))->v) = 1.0f;
                t3 = _jtActionGetFreeID(0x127, 0x1B9);
                t0 = t3;
                if ((int)t3 >= 0) {
                    t0 = (_jtActionSetInit(t1, 0x8C046F40, 0x8C046FF4, 0x8C046EA0, 0x0, 0x94, (t3), a4, 0x0));
                }
            }
            return t0;
        }
    }
    return t2;
}
