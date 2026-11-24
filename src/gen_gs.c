/* Straight-line functions with calls and guards (batch gen_gs): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o108_float { char p[0x108]; float v; };
struct o114_float { char p[0x114]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o180_float { char p[0x180]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_float { char p[0x30]; float v; };
struct o32C_int { char p[0x32C]; int v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_float { char p[0x54]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o58_float { char p[0x58]; float v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5E0_int { char p[0x5E0]; int v; };
struct o5E0_uint { char p[0x5E0]; unsigned int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6C_ushort { char p[0x6C]; unsigned short v; };
struct o6E_ushort { char p[0x6E]; unsigned short v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uchar { char p[0x70]; unsigned char v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o74C_int { char p[0x74C]; int v; };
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
struct o870_int { char p[0x870]; int v; };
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
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA6_ushort { char p[0xA6]; unsigned short v; };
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
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oF0_int { char p[0xF0]; int v; };
int FUN_8c021298(int);
int FUN_8c026b94(void);
int FUN_8c026c0c(float);
int FUN_8c02d310(int, int);
int FUN_8c02eb38(void);
int FUN_8c0361dc(int);
int FUN_8c0422f8(void);
int FUN_8c049adc(int, float, float);
int FUN_8c049ccc(int, float, float, float);
int FUN_8c04a980(int);
int FUN_8c04ab84(void);
int FUN_8c0500e0(int, int, int, int, float);
int FUN_8c0621d4(int);
int FUN_8c062750(int);
int FUN_8c063004(int);
int FUN_8c064c64(int);
int FUN_8c0650cc(int);
int FUN_8c06dbec(int);
int FUN_8c06e438(void);
int FUN_8c07af38(int);
int FUN_8c08ece8(int);
int FUN_8c08eddc(int);
int FUN_8c09643c(int, int, int);
int FUN_8c09691c(int);
int FUN_8c096d8c(int);
int FUN_8c0ab448(int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0b12a8(int, int);
int FUN_8c0b2d00(int, int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b4180(int, int, int);
int FUN_8c0b6d14(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0baaec(int, int, float, float, float, float);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c2c9c(void);
float FUN_8c0c35b8(int);
int FUN_8c0c3d08(int);
int FUN_8c0c3eac(float, float);
int FUN_8c0db4c8(int);
int FUN_8c0dc1e4(int);
int FUN_8c0dc618(int);
int FUN_8c0ddf48(int);
int FUN_8c0e2270(int, int, int, int, float);
int FUN_8c0ec44c(int);
int FUN_8c0ec7b8(int);
int FUN_8c0ec87c(int);
int FUN_8c0ec918(void);
int FUN_8c1045cc(int);
int FUN_8c104670(float, float, float);
int FUN_8c236c9a(int);
int FUN_8c23971c(int, int, int, int);
int FUN_8c272f22(int, int);
int FUN_8c272f2c(int);
int FUN_8c2766d4(int);
float FUN_8c279b70(int, float);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27aa44(int);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int FUN_8c27c50c(int);
int FUN_8c27c7b8(int, int);
int FUN_8c296076(int);
int SetObjCarFireSub(int, float, float, float);
extern float _builtin_fipr(float *, float *);
int _jtActionGet(int);
int _jtSndActSeSet(int, int, int, int, int, int);
static float iaFscaC(int a)
{
    float s;
    float c;

    _builtin_fsca(a, &s, &c);
    return c;
}
static float iaFscaS(int a)
{
    float s;
    float c;

    _builtin_fsca(a, &s, &c);
    return s;
}
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int jtClippingVisibleBall(int, int, float, float);
int jtColiMoveGroundMalloc(int);
int jtColiObjectMalloc(int, int, int, int);
float jtStageGetCameraDistance(int);
int jtTranslate(float, float, float);
int njCnkSetSimpleLight(float, float, float);
int njCnkSetSimpleLightColor(float, float, float);
int njCnkSetSimpleLightIntensity(float, float);
int njControl3D(int);
int njDrawPolygon(int, int, int);
int njInitCamera(int);
int njSetTexture(int);
int njTranslateEx(int);
int FUN_8c050484(int a4, int a5);
int FUN_8c042058(int a4, int a5);
int FUN_8c096a1c(int a4);
int FUN_8c0de030(int a4);
int FUN_8c0e6b5c(int a4, int a5);
int FUN_8c23a5d8(int a4);
int FUN_8c049a10(int a4);
int FUN_8c08ec28(int a4);
int FUN_8c0fdd88(int a4);
int FUN_8c041e98(int a4);
int FUN_8c044a60(int a4);
int FUN_8c07a788(int a4);
int FUN_8c0dc468(int a4);
int FUN_8c0ea258(int a4, int a5);
float FUN_8c279be0(int a4, float f4, float f5, float f6, float f7, float f8, float f9);
int FUN_8c23a48e(int a4, int a5, int a6, int a7);
int FUN_8c23a544(int a4, int a5, int a6, int a7);
int FUN_8c0173f0(int a4);
int FUN_8c02119c(int a4);
int FUN_8c07a6b8(int a4, int a5, int a6, int a7);
int FUN_8c096760(int a4);
int FUN_8c0ab2a0(int a4);
int FUN_8c0ab524(int a4);
int FUN_8c0ddd8c(int a4);
int FUN_8c04e194(int a4);
int FUN_8c23a36e(int a4, int a5, int a6, int a7);
int FUN_8c23a3fe(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c096b9c(int a4);
int FUN_8c0dc038(int a4);
int FUN_8c0ec39c(int a4);
int FUN_8c0214b8(int a4, int a5, int a6, int a7);
int FUN_8c100740(int a4);
int FUN_8c104d84(int a4, int a5, float f4);
int FUN_8c032d48(int a4);
int FUN_8c043c2c(int a4);
int FUN_8c043df0(int a4);
int FUN_8c06212c(int a4, int a5, int a6, int a7);
int FUN_8c07136c(int a4, int a5);
int FUN_8c089544(int a4, int a5);
int FUN_8c0e22e4(int a4);
int FUN_8c0e50f0(int a4);
int FUN_8c0e6948(int a4);
int FUN_8c070400(int a4);
float FUN_8c095d28(int a4, int a5);
int FUN_8c0ee370(int a4);
int FUN_8c0511cc(int a4, int a5, int a6, int a7);
float FUN_8c0e6890(int a4, int a5);
int FUN_8c044e8c(int a4, int a5);
int FUN_8c0ecca4(int a4, int a5, int a6, int a7);
int FUN_8c104e98(int a4, int a5, float f4);
int jtArcTan(float f4, float f5);

int FUN_8c050484(int a4, int a5)
{
    register int t0;

    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 != 0) {
        if (t0 != 1) {
        } else {
            t0 = (((struct o78_int *)(a4))->v);
            (((struct o70_uint *)(a4))->v) = ((((t0 << 1) + t0) << 2) + 0x8C183D28);
            if (((((struct o78_int *)(a4))->v)) == 0) {
                (((struct o74_uint *)(a4))->v) = (FUN_8c0c2c9c());
            }
            if ((int)((((struct o74_int *)(a4))->v)) < 0) {
                (((struct o74_uint *)(a4))->v) = 0x0;
            }
        }
    } else {
        t0 = FUN_8c0c2c9c();
        (((struct o94_uint *)(a4))->v) = t0;
        (((struct o74_uint *)(a4))->v) = t0;
        if (((((struct o78_int *)(a4))->v)) != 0) {
            (((struct o7C_uint *)(a4))->v) = 0x0;
        }
        t0 = (((struct o78_int *)(a4))->v);
        (((struct o70_uint *)(a4))->v) = ((((t0 << 1) + t0) << 2) + 0x8C183D28);
        (((struct o6C_uint *)(a4))->v) = 0x1;
    }
    (((struct o80_uint *)(a4))->v) = (((((struct o80_int *)(a4))->v)) + 0x1);
    return 0x80;
}

int FUN_8c042058(int a4, int a5)
{
    int stk[3];
    register int t1;
    register int t3;
    register int t5;
    register int t8;
    register float u9;
    register float u11;

    (((struct o6C_uint *)(a4))->v) = 0x1;
    t1 = *(int *)((a5 + 0x4));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((a4 + 0x88) + 0x4)) = t1;
    t3 = *(int *)((a5 + 0xC));
    *(unsigned int *)(((a4 + 0x88) + 0x8)) = (*(int *)((a5 + 0x8)));
    *(unsigned int *)(((a4 + 0x88) + 0xC)) = t3;
    t5 = *(int *)((a5 + 0x14));
    *(unsigned int *)(((a4 + 0x88) + 0x10)) = (*(int *)((a5 + 0x10)));
    *(unsigned int *)(((a4 + 0x88) + 0x14)) = t5;
    FUN_8c0500e0((*(int *)((a5 + 0x14))), 0x1, (((int)stk + 0) + 0x4), ((int)stk + 0), 1.0f);
    t8 = *(int *)(((int)stk + 4));
    (((struct o84_float *)(a4))->v) = 3.14285707f;
    u9 = ((float)t8 * 0.5f);
    (((struct o74_float *)(a4))->v) = (u9 + 320.0f);
    (((struct o78_float *)(a4))->v) = 360.0f;
    (((struct o7C_float *)(a4))->v) = ((200.0f - (u9 + 320.0f)) / 20.0f);
    u11 = ((((struct o84_float *)(a4))->v));
    u11 *= -14.0f;
    (((struct o80_float *)(a4))->v) = u11;
    (((struct o70_uint *)(a4))->v) = 0x14;
    return 0x70;
}

int FUN_8c096a1c(int a4)
{
    int stk[4];
    register int t1;
    register int t3;
    register int t5;
    register int t27;
    register int t8;
    register float u10;
    register float u11;

    t1 = (((struct o4_int *)0x8C1BBD70)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1BBD70)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1BBD70)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1BBD70)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t3;
    njControl3D(0x0);
    t5 = (((struct o4C_int *)(a4))->v);
    t27 = t5;
    if (t5 != 0) {
        t8 = (((struct o54_int *)(a4))->v);
        t27 = t8;
        if (t8 != 0) {
            u10 = (((struct o58_float *)(a4))->v);
            if (u10 > 50.0f) {
                u11 = (u10 + -50.0f);
                u11 = -u11;
                *(float *)(((int)stk + 0)) = (u11 / 28.0f);
                njControl3D(0xC20);
                FUN_8c272f22(0xFFFFFFFF, 0x800);
                FUN_8c272f2c(((int)stk + 0));
            } else {
                njControl3D(0x0);
            }
            njSetTexture(((((struct o50_int *)(a4))->v)));
            t27 = (FUN_8c0b93c4(((((struct o4C_int *)(a4))->v)), ((((struct o54_int *)(a4))->v)), 0x0, ((((struct o58_float *)(a4))->v))));
        }
    }
    return t27;
}

int FUN_8c0de030(int a4)
{
    int stk[4];
    register int t1;
    register int t3;
    register int t5;
    register int t27;
    register int t8;
    register float u10;
    register float u11;

    t1 = (((struct o4_int *)0x8C1D0D48)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1D0D48)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1D0D48)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1D0D48)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t3;
    njControl3D(0x0);
    t5 = (((struct o4C_int *)(a4))->v);
    t27 = t5;
    if (t5 != 0) {
        t8 = (((struct o54_int *)(a4))->v);
        t27 = t8;
        if (t8 != 0) {
            u10 = (((struct o58_float *)(a4))->v);
            if (u10 > 16.0f) {
                u11 = (u10 + -16.0f);
                u11 = -u11;
                *(float *)(((int)stk + 0)) = (u11 / 12.0f);
                njControl3D(0xC20);
                FUN_8c272f22(0xFFFFFFFF, 0x800);
                FUN_8c272f2c(((int)stk + 0));
            } else {
                njControl3D(0x0);
            }
            njSetTexture(((((struct o50_int *)(a4))->v)));
            t27 = (FUN_8c0b93c4(((((struct o4C_int *)(a4))->v)), ((((struct o54_int *)(a4))->v)), 0x0, ((((struct o58_float *)(a4))->v))));
        }
    }
    return t27;
}

int FUN_8c0e6b5c(int a4, int a5)
{
    register int t0;
    register int t4;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    t0 = *(int *)((a5 + 0x0));
    (((struct oA8_uint *)(a4))->v) = a5;
    (((struct o9C_uint *)(a4))->v) = (*(int *)(((t0 << 2) + 0x8C1BD754)));
    (((struct o98_uint *)(a4))->v) = (*(int *)(((t0 << 2) + 0x8C1BD86C)));
    t4 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t4;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o8C_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
    (((struct o90_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
    (((struct o94_float *)(a4))->v) = ((((struct o24_float *)(a5))->v));
    (((struct oA0_uint *)(a4))->v) = (jtColiMoveGroundMalloc((*(int *)(((t0 << 2) + 0x8C1BD984)))));
    return 0xA0;
}

int FUN_8c23a5d8(int a4)
{
    int stk[5];
    register int t0;
    register int t2;
    register int t8;
    register float u9;
    register float u14;
    register int t16;
    register int t19;
    register int t20;
    register int t32;
    register int t18;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = (((struct o10_int *)0x8C33063C)->v);
    t2 = *(int *)(((t0 << 2) + ((((struct o0_int *)0x8C33063C)->v))));
    if (t2 != 0) {
        t8 = *(int *)(((t0 << 2) + ((((struct o4_int *)0x8C33063C)->v))));
        u9 = (((struct o8_float *)0x8C33063C)->v);
        t16 = 0x8C23A7DC;
        u14 = u9;
        if (u9 > ((((struct o0_float *)0x8C23A7DC)->v))) {
            t16 = 0x8C23A7E0;
            u14 = (u9 + ((((struct o4_float *)0x8C23A7DC)->v)));
        }
        t19 = 0x0;
        t20 = t8;
        for (;;) {
            if ((unsigned int)(t20 - t19) <= (unsigned int)0x1) {
                break;
            }
            t16 = t19;
            t16 = (t16 + t20);
            t16 = ((unsigned int)t16 >> 1);
            t18 = t16;
            t18 = (t18 << 2);
            t18 = (t18 + t16);
            t18 = (t18 << 2);
            t18 = (t18 + t2);
            if ((unsigned int)(int)u14 >= (unsigned int)((*(int *)((t18 + 0x0))))) {
                t19 = t16;
            } else {
                t20 = t16;
            }
        }
        FUN_8c23971c(t2, t19, t8, (((int)stk + 0) + 0x4));
        t32 = (FUN_8c27aa44((((int)stk + 0) + 0x4)));
    } else {
        t32 = (FUN_8c27bdb0(((*(int *)(((int)stk + 0))) + 0x14), ((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) & 0x20)));
    }
    (((struct o10_uint *)0x8C33063C)->v) = (((((struct o10_int *)0x8C33063C)->v)) + 0x1);
    return t32;
}

int FUN_8c049a10(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    _jtActionGet(0x1);
    t0 = (((struct oC4_int *)(a4))->v);
    t1 = t0;
    if (t0 == 1) {
        njControl3D(0x0);
        t0 = (((struct oC0_int *)(a4))->v);
        if ((unsigned int)t0 >= (unsigned int)0x4) {
            t2 = _jtActionGet(0x5A);
            t1 = (FUN_8c0b408c(t2));
        } else {
            if (t0 != 2) {
                if (t0 != 3) {
                    FUN_8c049adc(a4, 320.0f, 70.0f);
                    t0 = (FUN_8c049ccc(a4, 320.0f, 150.0f, -1.20000005f));
                } else {
                    t0 = (FUN_8c049adc(a4, 320.0f, 70.0f));
                }
                t2 = t0;
            } else {
                t2 = (FUN_8c049ccc(a4, 320.0f, 150.0f, -1.20000005f));
            }
            t1 = t2;
        }
    }
    return t1;
}

int FUN_8c08ec28(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = _jtActionGet(0x223);
    if (((((struct o7C_int *)(a4))->v)) != 0) {
        t1 = _jtActionGet(0x21F);
        if (t1 == 0) {
            (((struct o7C_uint *)(a4))->v) = 0x0;
            FUN_8c04a980(0x0);
            t1 = (FUN_8c0b408c(a4));
        } else {
            t2 = *(int *)0x8C2E65D0;
            t1 = (t2 & 0x8);
            if ((t2 & 0x8) != 0) {
                FUN_8c021298(0xC);
                t1 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
            }
        }
        t2 = t1;
    } else {
        t1 = t0;
        if (t0 != 0) {
            (((struct o6C_uint *)(a4))->v) = ((((struct o78_int *)(t0))->v));
            (((struct o70_uint *)(a4))->v) = ((((struct o7C_int *)(t0))->v));
            if ((int)((((struct o78_int *)(a4))->v)) > 0) {
                t0 = (FUN_8c08ece8(a4));
            } else {
                t0 = (FUN_8c08eddc(a4));
            }
            t1 = t0;
        }
        t2 = t1;
    }
    return t2;
}

int FUN_8c0fdd88(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o74_float *)(a4))->v) = 1.0f;
    (((struct o78_float *)(a4))->v) = 1.0f;
    (((struct o7C_float *)(a4))->v) = 1.0f;
    (((struct o80_float *)(a4))->v) = 1.0f;
    (((struct o84_float *)(a4))->v) = 0.0f;
    (((struct o88_float *)(a4))->v) = 0.0f;
    (((struct o8C_float *)(a4))->v) = 0.0f;
    (((struct o90_float *)(a4))->v) = 0.0f;
    (((struct o94_float *)(a4))->v) = 0.0f;
    (((struct o98_float *)(a4))->v) = 0.0f;
    (((struct o9C_float *)(a4))->v) = 0.0f;
    (((struct oA0_float *)(a4))->v) = 0.0f;
    (((struct oA4_float *)(a4))->v) = 0.0f;
    (((struct oA8_float *)(a4))->v) = 0.0f;
    (((struct oAC_float *)(a4))->v) = 0.0f;
    (((struct oB0_float *)(a4))->v) = 0.0f;
    *(unsigned int *)0x8C2FEAC0 = 0x0;
    (((struct oB4_uint *)(a4))->v) = 0x0;
    (((struct oB8_float *)(a4))->v) = 0.0f;
    return 0xB8;
}

int FUN_8c041e98(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = (((struct o7C_int *)(a4))->v);
    t1 = 0xA8;
    t2 = 0x0;
    t3 = 0x80;
    t4 = 0x0;
    for (;;) {
        if ((int)t0 <= (int)t4) {
            break;
        }
        t1 = ((((struct o78_int *)(a4))->v));
        t1 = (t1 + t4);
        t1 = (t1 << 2);
        t3 = (*(int *)(((a4 + 0x80) + t1)));
        t4 = (t4 + 0x1);
        t3 = (t3 + t2);
        t2 = (*(int *)(((a4 + 0xA8) + t1)));
        t2 = (t2 + t3);
    }
    t0 = (((struct o78_int *)(a4))->v);
    t1 = t2;
    if ((int)t0 > 0) {
        t3 = t2;
        t4 = 0x0;
        if ((int)t0 > (int)0x2) {
            t5 = 0x0;
            t6 = t2;
            t2 = 0x0;
            for (;;) {
                t7 = ((*(int *)(((a4 + 0x80) + t5))) + t6);
                t6 = (*(int *)((((a4 + 0x80) + t5) + 0x4)));
                t2 = (t2 + 0x2);
                t6 = (t6 + t7);
                t5 = (t5 + 0x8);
                if ((int)(t0 - 2) <= (int)t2) {
                    break;
                }
            }
            t3 = t6;
            t4 = t2;
        }
        t2 = (t4 << 2);
        t5 = t3;
        t3 = t4;
        t4 = 0x80;
        for (;;) {
            if ((int)t0 <= (int)t3) {
                break;
            }
            t4 = (*(int *)(((a4 + 0x80) + t2)));
            t3 = (t3 + 0x1);
            t5 = (t5 + t4);
            t2 = (t2 + 0x4);
        }
        t1 = t5;
    }
    return (FUN_8c0361dc(t1));
}

int FUN_8c044a60(int a4)
{
    register int t0;
    int t1;

    t0 = *(int *)((a4 + 0x18));
    if ((t0 != 0) && (t1 = *(int *)((t0 + 0x4)), t1 != 106)) {
        FUN_8c0b4180(a4, 0x800, t1);
    }
    (((struct o80_uint *)(a4))->v) = (*(int *)((((((struct o0_int *)0x8C1BBC40)->v)) + 0x0)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((((((struct o4_int *)0x8C1BBC40)->v)) + 0x0)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((((((struct o8_int *)0x8C1BBC40)->v)) + 0x0)));
    (((struct o8C_uint *)(a4))->v) = (*(int *)((((((struct oC_int *)0x8C1BBC40)->v)) + 0x0)));
    (((struct o90_uint *)(a4))->v) = ((((struct o8_int *)0x8C18429C)->v));
    (((struct o94_uint *)(a4))->v) = ((((struct o8_int *)0x8C18429C)->v));
    (((struct o98_uint *)(a4))->v) = ((((struct o4_int *)0x8C18429C)->v));
    (((struct o9C_uint *)(a4))->v) = ((((struct o0_int *)0x8C18429C)->v));
    (((struct oA0_uint *)(a4))->v) = ((((struct o2C_int *)0x8C18429C)->v));
    (((struct oA4_uint *)(a4))->v) = (*(int *)0x8C18436C);
    (((struct oA8_float *)(a4))->v) = 0.0f;
    (((struct o74_float *)(a4))->v) = 0.0f;
    (((struct o70_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o7C_float *)(a4))->v) = 0.0f;
    (((struct o78_uint *)(a4))->v) = 0x0;
    return 0x78;
}

int FUN_8c07a788(int a4)
{
    int stk[1];
    register int t25;
    register int t2;
    register int t13;

    t25 = 0x100;
    if ((((((struct oA0_int *)(a4))->v)) & 0x100) == 0) {
        t2 = jtClippingVisibleBall(0x8C1B8F30, ((int)stk + 0), (*(float *)0x8C1B8F3C), 500.0f);
        t25 = t2;
        if (t2 != 0) {
            if (((((struct oB4_int *)(a4))->v)) != 0) {
                njControl3D(0xC00);
                FUN_8c272f22(0xFFFFFFFF, 0x800);
                FUN_8c0b93c4(((((struct oAC_int *)(a4))->v)), ((((struct oB4_int *)(a4))->v)), 0x1, ((((struct oBC_float *)(a4))->v)));
            }
            t13 = (((struct oB8_int *)(a4))->v);
            t25 = t13;
            if (t13 != 0) {
                njControl3D(0xC20);
                FUN_8c272f22(0xFFFFFFFF, 0x800);
                FUN_8c272f2c((a4 + 0x70));
                t25 = (FUN_8c0b93c4(((((struct oB0_int *)(a4))->v)), ((((struct oB8_int *)(a4))->v)), 0x1, ((((struct oC0_float *)(a4))->v))));
            }
        }
    }
    return t25;
}

int FUN_8c0dc468(int a4)
{
    int t0;
    register int t1;
    register int t2;

    t1 = (((struct o70_int *)(a4))->v);
    if (t1 != 0) {
        if (t1 != 1) {
        } else {
            FUN_8c0b408c(a4);
        }
    } else {
        t1 = (((struct oC0_int *)(a4))->v);
        if ((t1 != 0) && (t0 = *(int *)((t1 + 0x4)), t0 == 106)) {
            if (((((struct o78_int *)(a4))->v)) == 0) {
                *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x10)) = 0x1;
            }
            (((struct o70_uint *)(a4))->v) = 0x1;
        }
        (((struct oB8_float *)(a4))->v) = (((((struct oB8_float *)(a4))->v)) + 1.0f);
        if (!((float)(unsigned short)(*(short *)((((((struct o9C_int *)(a4))->v)) + 0x2))) > ((((struct oB8_float *)(a4))->v)))) {
            (((struct oB8_float *)(a4))->v) = 0.0f;
        }
        FUN_8c0dc618(a4);
    }
    t0 = (((struct oC4_int *)(a4))->v);
    t1 = 0xC4;
    if (t0 != 0) {
        t2 = (((struct oA8_int *)(t0))->v);
        t1 = t2;
        if (t2 != 0) {
            FUN_8c0b408c(t0);
            (((struct oC4_uint *)(a4))->v) = 0x0;
            t1 = 0xC4;
        }
    }
    return t1;
}

int FUN_8c0ea258(int a4, int a5)
{
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 << 2) + 0x8C1D24C4)));
    (((struct o78_uint *)(a4))->v) = (*(int *)(((a5 << 2) + 0x8C1D24B0)));
    (((struct o7C_uint *)(a4))->v) = (*(int *)(((a5 << 2) + 0x8C1D24D8)));
    (((struct o88_uint *)(a4))->v) = (*(int *)(((a5 << 2) + 0x8C1D2504)));
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o8C_uint *)(a4))->v) = 0x0;
    (((struct o9C_uint *)(a4))->v) = 0x0;
    (((struct o98_uint *)(a4))->v) = 0x0;
    (((struct oA0_uint *)(a4))->v) = (jtColiMoveGroundMalloc((*(int *)(((a5 << 2) + 0x8C1D24EC)))));
    (((struct oA4_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = (*(int *)(((a5 << 2) + 0x8C1D253C)));
    (((struct oAC_uint *)(a4))->v) = 0x0;
    (((struct oB0_uint *)(a4))->v) = (*(int *)0x8C1842D4);
    (((struct oB4_uint *)(a4))->v) = (*(int *)0x8C184378);
    (((struct oB8_float *)(a4))->v) = 0.0f;
    (((struct oBC_uint *)(a4))->v) = 0x0;
    return 0xBC;
}

float FUN_8c279be0(int a4, float f4, float f5, float f6, float f7, float f8, float f9)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    float u7[4];
    float u8[4];

    t0 = (((struct o8_int *)0x8C330B60)->v);
    u0 = (((struct o9C_float *)(a4))->v);
    u7[0] = (*(float *)((t0 + 0x0)));
    u7[1] = ((((struct o4_float *)(t0))->v));
    u7[2] = ((((struct o4_float *)((t0 + 0x4)))->v));
    u7[3] = 0.0f;
    u8[0] = u0;
    u8[1] = ((((struct o4_float *)((0x9C + a4)))->v));
    u8[2] = ((((struct o4_float *)(((0x9C + a4) + 0x4)))->v));
    u8[3] = 0.0f;
    u1 = _builtin_fipr(u7, u8);
    u2 = u0;
    if ((-u1) > 0.0f) {
        t0 = (((struct o0_int *)0x8C330B60)->v);
        u0 = ((((struct o4_float *)(t0))->v));
        u0 = u0 + (-u1) * ((((struct o108_float *)(a4))->v));
        u3 = ((((struct o4_float *)((t0 + 0x4)))->v));
        u3 = u3 + (-u1) * ((((struct o4_float *)((0x108 + a4)))->v));
        u4 = ((((struct o4_float *)(((t0 + 0x4) + 0x4)))->v));
        u4 = u4 + (-u1) * ((((struct o4_float *)(((0x108 + a4) + 0x4)))->v));
        *(float *)(((((((t0 + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) + 0x0)) = u4;
        t1 = *(int *)0x8C2AF1E8;
        *(float *)((((((((t0 + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) + 0x0)) = u3;
        *(float *)(((((((((t0 + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0;
        u0 = (-u1);
        if (t1 == 0) {
            u3 = FUN_8c279b70(((((struct o88_int *)(a4))->v)), ((-u1) * (-u1)));
            t0 = (((struct o0_int *)0x8C330B60)->v);
            u1 = (*(float *)((t0 + 0x0)));
            u1 = u1 + u3 * ((((struct o114_float *)(a4))->v));
            u4 = ((((struct o14_float *)(t0))->v));
            u4 = u4 + u3 * ((((struct o4_float *)((0x114 + a4)))->v));
            u5 = ((((struct o4_float *)((t0 + 0x14)))->v));
            u5 = u5 + u3 * ((((struct o4_float *)(((0x114 + a4) + 0x4)))->v));
            u6 = ((((struct o4_float *)(((t0 + 0x14) + 0x4)))->v));
            u6 = u6 + u3 * ((((struct o4_float *)((((0x114 + a4) + 0x4) + 0x4)))->v));
            *(float *)((((t0 + 0x4) - 0x4) + 0x0)) = u1;
            *(float *)(((((((t0 + 0x14) + 0x4) + 0x4) + 0x4) - 0x4) + 0x0)) = u6;
            *(float *)((((((((t0 + 0x14) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) + 0x0)) = u5;
            *(float *)(((((((((t0 + 0x14) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u4;
            u0 = u3;
        }
        u2 = u0;
    }
    return u2;
}

int FUN_8c23a48e(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t0;
    register int t2;
    register int t7;
    register float u8;
    register float u11;
    register int t14;
    register int t15;
    register int t16;
    register int t23;
    register int t27;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = (((struct o10_int *)0x8C33063C)->v);
    t2 = *(int *)(((t0 << 2) + ((((struct o0_int *)0x8C33063C)->v))));
    if (t2 != 0) {
        t7 = *(int *)(((t0 << 2) + ((((struct o4_int *)0x8C33063C)->v))));
        u8 = (((struct o8_float *)0x8C33063C)->v);
        u11 = u8;
        if (u8 > 2.14748365e+09f) {
            u11 = (u8 + -4.2949673e+09f);
        }
        t14 = 0x0;
        t15 = a7;
        t16 = t7;
        for (;;) {
            if ((unsigned int)(t16 - t14) <= (unsigned int)0x1) {
                break;
            }
            t15 = t14;
            t15 = (t15 + t16);
            t15 = ((unsigned int)t15 >> 1);
            if ((unsigned int)(int)u11 >= (unsigned int)((*(int *)(((((t15 << 2) << 2) + t2) + 0x0))))) {
                t14 = t15;
            } else {
                t16 = t15;
            }
        }
        t23 = ((int (*)(int, int, int, int, float))((*(int *)0x8C3309A8)))(t2, t14, t7, (((int)stk + 0) + 0x4), u8);
        t27 = (FUN_8c27bdb0((((int)stk + 0) + 0x4), 0x0));
    } else {
        t27 = (FUN_8c27bdb0(((*(int *)(((int)stk + 0))) + 0x14), 0x0));
    }
    (((struct o10_uint *)0x8C33063C)->v) = (((((struct o10_int *)0x8C33063C)->v)) + 0x1);
    return t27;
}

int FUN_8c23a544(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t0;
    register int t2;
    register int t8;
    register float u9;
    register float u14;
    register int t17;
    register int t18;
    register int t19;
    register int t26;
    register int t30;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = (((struct o10_int *)0x8C33063C)->v);
    t2 = *(int *)(((t0 << 2) + ((((struct o0_int *)0x8C33063C)->v))));
    if (t2 != 0) {
        t8 = *(int *)(((t0 << 2) + ((((struct o4_int *)0x8C33063C)->v))));
        u9 = (((struct o8_float *)0x8C33063C)->v);
        u14 = u9;
        if (u9 > ((((struct o0_float *)0x8C23A7DC)->v))) {
            u14 = (u9 + ((((struct o4_float *)0x8C23A7DC)->v)));
        }
        t17 = 0x0;
        t18 = a7;
        t19 = t8;
        for (;;) {
            if ((unsigned int)(t19 - t17) <= (unsigned int)0x1) {
                break;
            }
            t18 = t17;
            t18 = (t18 + t19);
            t18 = ((unsigned int)t18 >> 1);
            if ((unsigned int)(int)u14 >= (unsigned int)((*(int *)(((((t18 << 2) << 2) + t2) + 0x0))))) {
                t17 = t18;
            } else {
                t19 = t18;
            }
        }
        t26 = ((int (*)(int, int, int, int, float))((*(int *)0x8C3309A8)))(t2, t17, t8, (((int)stk + 0) + 0x4), u9);
        t30 = (FUN_8c27bdb0((((int)stk + 0) + 0x4), 0x1));
    } else {
        t30 = (FUN_8c27bdb0(((*(int *)(((int)stk + 0))) + 0x14), 0x1));
    }
    (((struct o10_uint *)0x8C33063C)->v) = (((((struct o10_int *)0x8C33063C)->v)) + 0x1);
    return t30;
}

int FUN_8c0173f0(int a4)
{
    int stk[16];

    njInitCamera(((int)stk + 0));
    FUN_8c27c7b8(((int)stk + 0), 0x3C71);
    FUN_8c27c50c(((int)stk + 0));
    njCnkSetSimpleLight(1.0f, 1.0f, 1.0f);
    njCnkSetSimpleLightColor(1.0f, 1.0f, 1.0f);
    njCnkSetSimpleLightIntensity(1.0f, 0.5f);
    FUN_8c27a9f8();
    jtTranslate(0.0f, 0.0f, -80.0f);
    njControl3D(0x0);
    FUN_8c0baaec(((((struct o0_int *)0x8CF70000)->v)), ((((struct o4_int *)0x8CF70000)->v)), ((((struct o6C_float *)(a4))->v)), 0.0f, 32.0f, 0.0f);
    FUN_8c0baaec(((((struct o8_int *)0x8CF70000)->v)), ((((struct oC_int *)0x8CF70000)->v)), ((((struct o70_float *)(a4))->v)), 0.0f, 32.0f, 0.0f);
    return (FUN_8c27a8a0());
}

int FUN_8c02119c(int a4)
{
    int stk[16];
    register float u0;
    register int t3;

    u0 = (((struct o74_float *)(a4))->v);
    t3 = 0x8C021230;
    if ((int)(u0 * 255.0f) != 0) {
        njControl3D(0x0);
        *(float *)(((int)stk + 0)) = 0.0f;
        (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
        (((struct o8_float *)(((int)stk + 0)))->v) = 10.0f;
        *(unsigned int *)(((int)stk + 12)) = (((unsigned char)(int)(u0 * 255.0f) << 16) << 8);
        (((struct o10_float *)(((int)stk + 0)))->v) = 0.0f;
        (((struct o14_float *)(((int)stk + 0)))->v) = 480.0f;
        (((struct o18_float *)(((int)stk + 0)))->v) = 10.0f;
        *(unsigned int *)(((int)stk + 28)) = (((unsigned char)(int)(u0 * 255.0f) << 16) << 8);
        (((struct o20_float *)(((int)stk + 0)))->v) = 640.0f;
        (((struct o24_float *)(((int)stk + 0)))->v) = 0.0f;
        (((struct o28_float *)(((int)stk + 0)))->v) = 10.0f;
        *(unsigned int *)(((int)stk + 44)) = (((unsigned char)(int)(u0 * 255.0f) << 16) << 8);
        (((struct o30_float *)(((int)stk + 0)))->v) = 640.0f;
        (((struct o34_float *)(((int)stk + 0)))->v) = 480.0f;
        (((struct o38_float *)(((int)stk + 0)))->v) = 10.0f;
        *(unsigned int *)(((int)stk + 60)) = (((unsigned char)(int)(u0 * 255.0f) << 16) << 8);
        t3 = (njDrawPolygon(((int)stk + 0), 0x4, 0x1));
    }
    return t3;
}

int FUN_8c07a6b8(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = (((struct oD4_int *)(a4))->v);
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct oD4_uint *)(a4))->v) = 0x0;
        } else {
            FUN_8c02d310(t0, (a4 + 0x80));
        }
    }
    t0 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o6C_int *)(a4))->v)) << 2) + 0x8C1B8F40)))))(a4, a5, a6, a7);
    t0 = 0x100;
    if ((((((struct oA0_int *)(a4))->v)) & 0x100) == 0) {
        FUN_8c27a9f8();
        njTranslateEx((a4 + 0x80));
        FUN_8c1045cc((*(int *)0x8C2C72EC));
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
        FUN_8c2766d4((a4 + 0x2C));
        if (((((struct o6C_int *)(a4))->v)) == 3) {
            FUN_8c07af38(a4);
        }
        t0 = (FUN_8c27a8a0());
    }
    return t0;
}

int FUN_8c096760(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 == 0) {
        (((struct o6C_uint *)(a4))->v) = 0x1;
    }
    if ((t0 == 0) || (t0 == 1)) {
        (((struct o94_float *)(a4))->v) = (((((struct o94_float *)(a4))->v)) + ((((struct o98_float *)(a4))->v)));
        t1 = *(short *)((((((struct o90_int *)(a4))->v)) + 0x2));
        if (((((struct o94_float *)(a4))->v)) > ((float)(unsigned short)t1 + -1.0f)) {
            (((struct o94_float *)(a4))->v) = ((float)(unsigned short)t1 + -1.0f);
            (((struct o6C_uint *)(a4))->v) = 0x2;
        }
        FUN_8c09691c(a4);
    } else {
        if (t0 != 2) {
        } else {
            FUN_8c0b408c(a4);
        }
    }
    t0 = (((struct o9C_int *)(a4))->v);
    t1 = 0x9C;
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct o9C_uint *)(a4))->v) = 0x0;
            t1 = 0x9C;
        } else {
            t1 = (FUN_8c02d310(t0, (a4 + 0x70)));
        }
    }
    return t1;
}

int FUN_8c0ab2a0(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 == 0) {
        (((struct o6C_uint *)(a4))->v) = 0x1;
    }
    if ((t0 == 0) || (t0 == 1)) {
        (((struct o90_float *)(a4))->v) = (((((struct o90_float *)(a4))->v)) + ((((struct o94_float *)(a4))->v)));
        t1 = *(short *)((((((struct o8C_int *)(a4))->v)) + 0x2));
        if (((((struct o90_float *)(a4))->v)) > ((float)(unsigned short)t1 + -1.0f)) {
            (((struct o90_float *)(a4))->v) = ((float)(unsigned short)t1 + -1.0f);
            (((struct o6C_uint *)(a4))->v) = 0x2;
        }
        FUN_8c0ab448(a4);
    } else {
        if (t0 != 2) {
        } else {
            FUN_8c0b408c(a4);
        }
    }
    t0 = (((struct o98_int *)(a4))->v);
    t1 = 0x98;
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct o98_uint *)(a4))->v) = 0x0;
            t1 = 0x98;
        } else {
            t1 = (FUN_8c02d310(t0, (a4 + 0x70)));
        }
    }
    return t1;
}

int FUN_8c0ab524(int a4)
{
    int stk[4];
    register int t1;
    register int t3;
    register int t5;
    register int t25;
    register int t8;
    register float u10;
    register float u11;

    t1 = (((struct o4_int *)0x8C1CB050)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1CB050)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1CB050)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1CB050)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t3;
    njControl3D(0x0);
    t5 = (((struct o4C_int *)(a4))->v);
    t25 = t5;
    if (t5 != 0) {
        t8 = (((struct o50_int *)(a4))->v);
        t25 = t8;
        if (t8 != 0) {
            u10 = (((struct o54_float *)(a4))->v);
            if (u10 > 9.0f) {
                u11 = (u10 + -9.0f);
                u11 = -u11;
                *(float *)(((int)stk + 0)) = (u11 / 5.0f);
                njControl3D(0xC20);
                FUN_8c272f22(0xFFFFFFFF, 0x800);
                FUN_8c272f2c(((int)stk + 0));
            } else {
                njControl3D(0x0);
            }
            t25 = (FUN_8c0b93c4(((((struct o4C_int *)(a4))->v)), ((((struct o50_int *)(a4))->v)), 0x1, ((((struct o54_float *)(a4))->v))));
        }
    }
    return t25;
}

int FUN_8c0ddd8c(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 == 0) {
        (((struct o6C_uint *)(a4))->v) = 0x1;
    }
    if ((t0 == 0) || (t0 == 1)) {
        (((struct o94_float *)(a4))->v) = (((((struct o94_float *)(a4))->v)) + ((((struct o98_float *)(a4))->v)));
        t1 = *(short *)((((((struct o90_int *)(a4))->v)) + 0x2));
        if (((((struct o94_float *)(a4))->v)) > ((float)(unsigned short)t1 + -1.0f)) {
            (((struct o94_float *)(a4))->v) = ((float)(unsigned short)t1 + -1.0f);
            (((struct o6C_uint *)(a4))->v) = 0x2;
        }
        FUN_8c0ddf48(a4);
    } else {
        if (t0 != 2) {
        } else {
            FUN_8c0b408c(a4);
        }
    }
    t0 = (((struct o9C_int *)(a4))->v);
    t1 = 0x9C;
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct o9C_uint *)(a4))->v) = 0x0;
            t1 = 0x9C;
        } else {
            t1 = (FUN_8c02d310(t0, (a4 + 0x70)));
        }
    }
    return t1;
}

int FUN_8c04e194(int a4)
{
    register int t0;
    register int t1;
    register float u0;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = t0;
    if (t0 == 0) {
        t0 = FUN_8c0c3eac(((((struct oA4_float *)(a4))->v)), ((((struct oAC_float *)(a4))->v)));
        t1 = t0;
        if (t0 != 0) {
            t0 = FUN_8c0c3d08((a4 + 0xA4));
            t1 = t0;
            if (t0 != 0) {
                jtTranslate(((((struct oA4_float *)(a4))->v)), ((((struct oA8_float *)(a4))->v)), ((((struct oAC_float *)(a4))->v)));
                u0 = (((struct oB0_float *)(a4))->v);
                FUN_8c104670(u0, u0, u0);
                njControl3D(0x0);
                njSetTexture(((((struct o94_int *)(a4))->v)));
                t1 = (FUN_8c0b93c4(((((struct o90_int *)(a4))->v)), ((((struct o98_int *)(a4))->v)), 0x0, ((((struct oB4_float *)(a4))->v))));
            }
        }
    }
    return t1;
}

int FUN_8c23a36e(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t0;
    register int t2;
    register int t8;
    register float u9;
    register float u14;
    register int t17;
    register int t18;
    register int t19;
    register int t26;
    register int t30;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = (((struct o10_int *)0x8C33063C)->v);
    t2 = *(int *)(((t0 << 2) + ((((struct o0_int *)0x8C33063C)->v))));
    if (t2 != 0) {
        t8 = *(int *)(((t0 << 2) + ((((struct o4_int *)0x8C33063C)->v))));
        u9 = (((struct o8_float *)0x8C33063C)->v);
        u14 = u9;
        if (u9 > ((((struct o0_float *)0x8C23A528)->v))) {
            u14 = (u9 + ((((struct o4_float *)0x8C23A528)->v)));
        }
        t17 = 0x0;
        t18 = a7;
        t19 = t8;
        for (;;) {
            if ((unsigned int)(t19 - t17) <= (unsigned int)0x1) {
                break;
            }
            t18 = t17;
            t18 = (t18 + t19);
            t18 = ((unsigned int)t18 >> 1);
            if ((unsigned int)(int)u14 >= (unsigned int)((*(int *)(((((t18 << 2) << 2) + t2) + 0x0))))) {
                t17 = t18;
            } else {
                t19 = t18;
            }
        }
        t26 = ((int (*)(int, int, int, int, float))((*(int *)0x8C3309A4)))(t2, t17, t8, (((int)stk + 0) + 0x4), u9);
        t30 = (njTranslateEx((((int)stk + 0) + 0x4)));
    } else {
        t30 = (njTranslateEx(((*(int *)(((int)stk + 0))) + 0x8)));
    }
    (((struct o10_uint *)0x8C33063C)->v) = (((((struct o10_int *)0x8C33063C)->v)) + 0x1);
    return t30;
}

int FUN_8c23a3fe(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[4];
    register int t0;
    register int t2;
    register int t8;
    register float u9;
    register float u14;
    register int t17;
    register int t18;
    register int t19;
    register int t26;
    register int t30;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = (((struct o10_int *)0x8C33063C)->v);
    t2 = *(int *)(((t0 << 2) + ((((struct o0_int *)0x8C33063C)->v))));
    if (t2 != 0) {
        t8 = *(int *)(((t0 << 2) + ((((struct o4_int *)0x8C33063C)->v))));
        u9 = (((struct o8_float *)0x8C33063C)->v);
        u14 = u9;
        if (u9 > ((((struct o0_float *)0x8C23A528)->v))) {
            u14 = (u9 + ((((struct o4_float *)0x8C23A528)->v)));
        }
        t17 = 0x0;
        t18 = a7;
        t19 = t8;
        for (;;) {
            if ((unsigned int)(t19 - t17) <= (unsigned int)0x1) {
                break;
            }
            t18 = t17;
            t18 = (t18 + t19);
            t18 = ((unsigned int)t18 >> 1);
            if ((unsigned int)(int)u14 >= (unsigned int)((*(int *)(((((t18 << 2) << 2) + t2) + 0x0))))) {
                t17 = t18;
            } else {
                t19 = t18;
            }
        }
        t26 = ((int (*)(int, int, int, int, float))((*(int *)0x8C3309A4)))(t2, t17, t8, (((int)stk + 0) + 0x4), u9);
        t30 = (((int (*)(int))(FUN_8c27c48c))((((int)stk + 0) + 0x4)));
    } else {
        t30 = (((int (*)(int))(FUN_8c27c48c))(((*(int *)(((int)stk + 0))) + 0x20)));
    }
    (((struct o10_uint *)0x8C33063C)->v) = (((((struct o10_int *)0x8C33063C)->v)) + 0x1);
    return t30;
}

int FUN_8c096b9c(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 != 0) {
    } else {
        SetObjCarFireSub(a4, ((((struct o80_float *)(a4))->v)), ((((struct o84_float *)(a4))->v)), ((((struct o88_float *)(a4))->v)));
        (((struct o6C_uint *)(a4))->v) = 0x1;
    }
    if ((t0 == 0) || (t0 == 1)) {
        (((struct o70_uint *)(a4))->v) = (((((struct o70_int *)(a4))->v)) + 0x1);
        t1 = (((struct o70_int *)(a4))->v);
        t2 = t1;
        if ((unsigned int)t1 > (unsigned int)0x64) {
            t1 = *(int *)((a4 + 0x1C));
            if (t1 != 0) {
                t3 = t1;
                for (;;) {
                    FUN_8c096d8c(t3);
                    t3 = (*(int *)((t3 + 0x24)));
                    if (t3 == 0) {
                        break;
                    }
                }
            }
            (((struct o6C_uint *)(a4))->v) = 0x2;
            t2 = 0x6C;
        }
        t1 = t2;
    } else {
        if (t0 != 2) {
            t2 = t0;
            if (t0 != 3) {
            } else {
                t2 = (FUN_8c0b408c(a4));
            }
            t0 = t2;
        } else {
            t2 = *(int *)((a4 + 0x1C));
            t3 = t2;
            if (t2 == 0) {
                (((struct o6C_uint *)(a4))->v) = 0x3;
                t3 = 0x6C;
            }
            t0 = t3;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0dc038(int a4)
{
    int t0;
    register int t1;
    register int t2;

    t1 = (((struct o70_int *)(a4))->v);
    if (t1 != 0) {
        if (t1 != 1) {
        } else {
            FUN_8c0b408c(a4);
        }
    } else {
        t1 = (((struct oC0_int *)(a4))->v);
        if ((t1 != 0) && (t0 = *(int *)((t1 + 0x4)), t0 == 106)) {
            FUN_8c0db4c8(((((struct o6C_int *)(a4))->v)));
            (((struct o70_uint *)(a4))->v) = 0x1;
        }
        (((struct oB8_float *)(a4))->v) = (((((struct oB8_float *)(a4))->v)) + 1.0f);
        if (!((float)(unsigned short)(*(short *)((((((struct o9C_int *)(a4))->v)) + 0x2))) > ((((struct oB8_float *)(a4))->v)))) {
            (((struct oB8_float *)(a4))->v) = 0.0f;
        }
        FUN_8c0dc1e4(a4);
    }
    t0 = (((struct oC4_int *)(a4))->v);
    t1 = 0xC4;
    if (t0 != 0) {
        t2 = (((struct oA8_int *)(t0))->v);
        t1 = t2;
        if (t2 != 0) {
            FUN_8c0b408c(t0);
            (((struct oC4_uint *)(a4))->v) = 0x0;
            t1 = 0xC4;
        }
    }
    return t1;
}

int FUN_8c0ec39c(int a4)
{

    register int R2;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    v0_3 = a4;
    v0_4 = _jtActionGet(0x232);
    v0_5 = (((struct o4C_int *)(v0_3))->v);
    v0_0 = (v0_4);
    v0_1 = (v0_3);
    v0_2 = (v0_5);
    v0_3 = (v0_4);
    if ((v0_5 == 0)) goto L_8C0EC424;
    if ((((((struct oEC_int *)(v0_3))->v)) == ((((struct oF0_int *)(v0_3))->v)))) goto L_8C0EC3DE;
    if (((*(int *)((v0_2 + 0x4))) != 1)) goto L_8C0EC3DE;
    v0_3 = *(int *)((((((struct o70_int *)(v0_2))->v)) + 0x14));
    v0_0 = (v0_3);
    if ((v0_3 != -1)) goto L_8C0EC424;
    *(unsigned int *)((v0_2 + 0x4)) = 0x0;
    L_8C0EC3DE:;
    v0_2 = *(int *)((((((struct o4C_int *)(v0_1))->v)) + 0x4));
    v0_0 = (v0_2);
    if ((v0_2 == 0)) goto L_8C0EC3FA;
    if ((v0_0 == 1)) goto L_8C0EC40A;
    if ((v0_0 == 2)) goto L_8C0EC414;
    if (!((v0_0 == 3))) goto L_8C0EC424;
    v0_0 = ((FUN_8c0ec918()));
    goto L_8C0EC424;
    L_8C0EC424:;
    return v0_0;
    L_8C0EC414:;
    v0_0 = ((FUN_8c0ec87c(v0_1)));
    goto L_8C0EC424;
    L_8C0EC40A:;
    v0_0 = ((FUN_8c0ec44c(v0_1)));
    goto L_8C0EC424;
    L_8C0EC3FA:;
    FUN_8c0ec44c(v0_1);
    v0_0 = ((FUN_8c0ec7b8(v0_1)));
    goto L_8C0EC424;
}

int FUN_8c0214b8(int a4, int a5, int a6, int a7)
{
    register int t0;
    int t1;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o78_uint *)(a4))->v) = 0x0;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o8C_uint *)(a4))->v) = 0x0;
    (((struct o94_uint *)(a4))->v) = 0x0;
    (((struct o90_uint *)(a4))->v) = 0x0;
    (((struct o98_uint *)(a4))->v) = 0x0;
    FUN_8c02eb38();
    if (((unsigned char)(*(signed char *)0x8C110672) == 1) && ((t0 = *(signed char *)0x8C110663, (unsigned char)t0 == 1) && (t1 = *(signed char *)0x8C11068A, (unsigned char)t1 != 1))) {
        (((struct o7C_uint *)(a4))->v) = 0x1;
    } else {
        (((struct o7C_uint *)(a4))->v) = 0x0;
    }
    (((struct o88_uint *)(a4))->v) = 0x0;
    if ((int)0xF > (int)0x0) {
        t0 = 0x0;
        for (;;) {
            t1 = *(signed char *)((0x8C110660 + t0));
            if ((unsigned char)t1 == 2) {
                break;
            }
            t0 = (t0 + 0x1);
            if ((int)0xF <= (int)t0) {
                return (unsigned char)t1;
            }
        }
        (((struct o88_uint *)(a4))->v) = 0x1;
    }
    return 0x88;
}

int FUN_8c100740(int a4)
{
    register int t0;
    register float t18;

    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 != 0) {
        if (t0 != 1) {
            if (t0 != 2) {
            } else {
                FUN_8c0b408c(a4);
            }
        }
    } else {
        (((struct o6C_uint *)(a4))->v) = 0x1;
    }
    FUN_8c27a9f8();
    njTranslateEx((a4 + 0x74));
    FUN_8c27bdb0((a4 + 0x80), 0x0);
    FUN_8c27c48c((a4 + 0x8C));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    t18 = jtStageGetCameraDistance((a4 + 0x74));
    if (62500.0f > t18) {
        FUN_8c0e2270(a4, ((((struct o98_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), 0x0, 0.0f);
    }
    return (FUN_8c27a8a0());
}

int FUN_8c104d84(int a4, int a5, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;

    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)(((a4 + 0x4) + 0x0));
    t2 = *(int *)((((a4 + 0x4) + 0x4) + 0x0));
    u0 = (((struct o4_float *)(t0))->v);
    u1 = (((struct o4_float *)((t0 + 0x4)))->v);
    u2 = (((struct o4_float *)(t1))->v);
    u3 = (((struct o4_float *)((t1 + 0x4)))->v);
    u4 = (((struct o4_float *)(a5))->v);
    u5 = (((struct o4_float *)((a5 + 0x4)))->v);
    if (f4 > 0.0f) {
        if (!(((u1 - u5) * (u2 - u4)) > ((u0 - u4) * (u3 - u5)))) {
            u6 = (((struct o4_float *)(t2))->v);
            u7 = (((struct o4_float *)((t2 + 0x4)))->v);
            if (!(((u3 - u5) * (u6 - u4)) > ((u2 - u4) * (u7 - u5)))) {
                if (!(((u7 - u5) * (u0 - u4)) > ((u6 - u4) * (u1 - u5)))) {
                    return 0x1;
                }
                return 0x0;
            }
            return 0x0;
        }
        return 0x0;
    }
    if (!(((u0 - u4) * (u3 - u5)) > ((u1 - u5) * (u2 - u4)))) {
        u6 = (((struct o4_float *)(t2))->v);
        u7 = (((struct o4_float *)((t2 + 0x4)))->v);
        if (!(((u2 - u4) * (u7 - u5)) > ((u3 - u5) * (u6 - u4)))) {
            if (!(((u6 - u4) * (u1 - u5)) > ((u7 - u5) * (u0 - u4)))) {
                return 0x1;
            }
            return 0x0;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c032d48(int a4)
{
    register int t8;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uchar *)(a4))->v) = 0x0;
    (((struct o78_uint *)(a4))->v) = 0x0;
    FUN_8c0422f8();
    (((struct o84_uint *)(a4))->v) = 0x1;
    if (((((struct o84_int *)(a4))->v)) != 0) {
        (((struct o74_uint *)(a4))->v) = 0x1;
    } else {
        (((struct o74_uint *)(a4))->v) = 0x0;
    }
    FUN_8c0b12a8(((((struct o0_int *)0x8C9801FC)->v)), 0xFFFFFF);
    FUN_8c0b12a8(((((struct o4_int *)0x8C9801FC)->v)), 0xFFFFFF);
    t8 = (((struct o74_int *)(a4))->v);
    FUN_8c0b1288(((((struct o4_int *)0x8C9801FC)->v)), (*(float *)(((((t8 << 2) << 1) + 0x8C1792F8) + 0x0))), (*(float *)(((0x8C1792FC + ((t8 << 2) << 1)) + 0x0))), -2.5f);
    (((struct o7C_uint *)(a4))->v) = (FUN_8c026b94());
    *(volatile int *)(((a4 + 0x7C) + 0x0));
    return (FUN_8c026c0c(-0.200000003f));
}

int FUN_8c043c2c(int a4)
{
    int stk[4];
    register int t1;
    register int t4;
    register int t7;
    register int t17;

    t1 = FUN_8c0be7d8(((((struct o78_int *)(a4))->v)), (a4 + 0x7C), 0x1, 1.20000005f);
    if (t1 != 0) {
        t17 = (FUN_8c0b408c(a4));
    } else {
        t4 = _jtActionGet(((((struct o70_int *)(a4))->v)));
        if (t4 != 0) {
            FUN_8c27a9f8();
            t7 = *(int *)(((t4 + 0x74C) + 0x4));
            *(unsigned int *)((((int)stk + 4) + 0x0)) = ((((struct o74C_int *)(t4))->v));
            *(unsigned int *)((((int)stk + 4) + 0x4)) = t7;
            *(unsigned int *)((((int)stk + 4) + 0x8)) = (*(int *)(((t4 + 0x74C) + 0x8)));
            njTranslateEx(((int)stk + 4));
            *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
            FUN_8c2766d4((a4 + 0x2C));
            FUN_8c27a8a0();
        }
        *(int *)((int)stk + 0) = 0x58;
        t17 = (FUN_8c0b3e84(a4, 0x8C043D54, 0x8C043D34, 0x0, 0x58));
    }
    return t17;
}

int FUN_8c043df0(int a4)
{
    int stk[4];
    register int t1;
    register int t4;
    register int t7;
    register int t17;

    t1 = FUN_8c0be7d8(((((struct o78_int *)(a4))->v)), (a4 + 0x7C), 0x1, 1.20000005f);
    if (t1 != 0) {
        t17 = (FUN_8c0b408c(a4));
    } else {
        t4 = _jtActionGet(((((struct o70_int *)(a4))->v)));
        if (t4 != 0) {
            FUN_8c27a9f8();
            t7 = *(int *)(((t4 + 0x74C) + 0x4));
            *(unsigned int *)((((int)stk + 4) + 0x0)) = ((((struct o74C_int *)(t4))->v));
            *(unsigned int *)((((int)stk + 4) + 0x4)) = t7;
            *(unsigned int *)((((int)stk + 4) + 0x8)) = (*(int *)(((t4 + 0x74C) + 0x8)));
            njTranslateEx(((int)stk + 4));
            *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
            FUN_8c2766d4((a4 + 0x2C));
            FUN_8c27a8a0();
        }
        *(int *)((int)stk + 0) = 0x58;
        t17 = (FUN_8c0b3e84(a4, 0x8C043F38, 0x8C043F18, 0x0, 0x58));
    }
    return t17;
}

int FUN_8c06212c(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o32C_int *)(a4))->v);
    t1 = t0;
    if (t0 != 0) {
        t0 = (((struct o6C_int *)(a4))->v);
        t2 = 0x9;
        if (((int)t0 <= (int)0x9) && ((int)t0 >= 0)) {
            switch ((t0 << 2)) {
                case 0:
                {
                    t0 = (FUN_8c0621d4(a4));
                }
                    break;
                case 4:
                {
                    t0 = (FUN_8c062750(a4));
                }
                    break;
                case 8:
                case 12:
                case 16:
                case 20:
                case 24:
                case 28:
                {
                    FUN_8c04ab84();
                    t0 = (FUN_8c063004(a4));
                }
                    break;
                case 32:
                {
                    t0 = (FUN_8c064c64(a4));
                }
                    break;
                default:
                {
                    t0 = (FUN_8c0650cc(a4));
                }
                    break;
            }
            t2 = t0;
        }
        t1 = t2;
    }
    return t1;
}

int FUN_8c07136c(int a4, int a5)
{

    register int R2;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    v0_0 = a4;
    v0_1 = a5;
    v0_2 = (((struct o6C_int *)(v0_0))->v);
    v0_1 = (v0_2);
    v0_0 = (v0_0);
    if ((v0_2 == 0)) goto L_8C071388;
    if ((v0_1 == 1)) goto L_8C0713AE;
    if ((v0_1 == 2)) goto L_8C0713D4;
    L_8C0713F0:;
    return v0_1;
    L_8C0713D4:;
    v0_2 = _jtActionGet(0x7);
    v0_1 = (v0_2);
    if ((v0_2 != 0)) goto L_8C0713F0;
    FUN_8c0b408c(v0_0);
    (((struct o6C_uint *)(v0_0))->v) = (((((struct o6C_int *)(v0_0))->v)) + 0x1);
    v0_1 = (0x6C);
    goto L_8C0713F0;
    L_8C0713AE:;
    v0_2 = _jtActionGet(0x7);
    v0_1 = (v0_2);
    if ((v0_2 != 0)) goto L_8C0713F0;
    v0_2 = (((struct o4_int *)0x8C1BBCDC)->v);
    v0_1 = (v0_2);
    if (((int)v0_2 < 0)) goto L_8C0713C8;
    FUN_8c0b2d00(0xC, v0_1);
    L_8C0713C8:;
    (((struct o6C_uint *)(v0_0))->v) = (((((struct o6C_int *)(v0_0))->v)) + 0x1);
    goto L_8C0713D4;
    L_8C071388:;
    v0_2 = _jtActionGet(0x7);
    v0_1 = (v0_2);
    if ((v0_2 != 0)) goto L_8C0713F0;
    v0_2 = (((struct o0_int *)0x8C1BBCDC)->v);
    v0_1 = (v0_2);
    if (((int)v0_2 < 0)) goto L_8C0713A2;
    FUN_8c0b2d00(0xB, v0_1);
    L_8C0713A2:;
    (((struct o6C_uint *)(v0_0))->v) = (((((struct o6C_int *)(v0_0))->v)) + 0x1);
    goto L_8C0713AE;
}

int FUN_8c089544(int a4, int a5)
{
    register int t0;
    register int t6;
    register int t1;
    int t2;

    t0 = _jtActionGet(0x6A);
    t6 = a5;
    if (a5 == 1) {
        t1 = FUN_8c06e438();
        t6 = a5;
        if ((t1 == 0) && (t2 = (((struct o870_int *)(t0))->v), (int)t2 > 0)) {
            t6 = 0x0;
        }
    }
    (((struct oA6_ushort *)(a4))->v) = t6;
    (((struct o6C_uint *)(a4))->v) = 0x0;
    if (t6 != 2) {
        (((struct oAC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7D90)->v));
        (((struct oB0_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7D90)->v));
        (((struct oB4_float *)(a4))->v) = 0.0f;
        (((struct oC0_uint *)(a4))->v) = (jtColiObjectMalloc(0x20, 0x1, 0x0, 0x8C1BAA98));
    } else {
        (((struct oC0_uint *)(a4))->v) = 0x0;
    }
    (((struct oA0_uint *)(a4))->v) = 0x1;
    (((struct oB8_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    return 0xB8;
}

int FUN_8c0e22e4(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o54_int *)(a4))->v);
    t1 = t0;
    if (t0 != 0) {
        njControl3D(0x0);
        t0 = (((struct o50_int *)(a4))->v);
        if (t0 != 0) {
            njSetTexture(t0);
        }
        t0 = (((struct o58_int *)(a4))->v);
        if (t0 != 0) {
            if ((signed char)(*(signed char *)(((a4 + 0x4C) + 0x0))) == 0) {
                t2 = (FUN_8c0b93c4(((((struct o54_int *)(a4))->v)), t0, 0x1, ((((struct o5C_float *)(a4))->v))));
            } else {
                t2 = (FUN_8c0b93c4(((((struct o54_int *)(a4))->v)), t0, 0x0, ((((struct o5C_float *)(a4))->v))));
            }
            t0 = t2;
        } else {
            if ((signed char)(*(signed char *)(((a4 + 0x4C) + 0x0))) == 0) {
                t2 = (FUN_8c236c9a(((((struct o54_int *)(a4))->v))));
            } else {
                t2 = (FUN_8c296076(((((struct o54_int *)(a4))->v))));
            }
            t0 = t2;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0e50f0(int a4)
{
    register int t0;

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
                if ((((((struct o70_int *)(a4))->v)) & 0x1) == 0) {
                    (((struct o180_float *)(a4))->v) = (((((struct o180_float *)(a4))->v)) - 1.20000005f);
                    if (!(((((struct o180_float *)(a4))->v)) > 0.0f)) {
                        (((struct o6C_uint *)(a4))->v) = 0x6;
                    }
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

int FUN_8c0e6948(int a4)
{
    register int t0;
    register float t18;

    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 != 0) {
        if (t0 != 1) {
            if (t0 != 2) {
            } else {
                FUN_8c0b408c(a4);
            }
        }
    } else {
        (((struct o6C_uint *)(a4))->v) = 0x1;
    }
    FUN_8c27a9f8();
    njTranslateEx((a4 + 0x70));
    FUN_8c27bdb0((a4 + 0x7C), 0x0);
    FUN_8c27c48c((a4 + 0x88));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    t18 = FUN_8c0c35b8((a4 + 0x70));
    if (2500.0f > t18) {
        FUN_8c0e2270(a4, ((((struct o94_int *)(a4))->v)), ((((struct o98_int *)(a4))->v)), 0x0, 0.0f);
    }
    return (FUN_8c27a8a0());
}

int FUN_8c070400(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    FUN_8c06dbec((*(int *)((a4 + 0x4))));
    if (((((struct o80_int *)(a4))->v)) != 0) {
        t2 = (((struct o70_int *)(a4))->v);
        t3 = (t2 << 2);
        t4 = (*(int *)(((*(int *)(((t2 << 2) + 0x8C1B6DB4))) + 0xC)));
        t2 = t0;
        t0 = t1;
        for (;;) {
            if ((*(int *)((t4 + 0x0))) == 0) {
                break;
            }
            t2 = (*(int *)((t4 + 0x4)));
            t0 = 0x0;
            for (;;) {
                if ((unsigned int)(*(int *)(((*(int *)((t4 + 0x0))) + 0x4))) <= (unsigned int)t0) {
                    break;
                }
                t3 = (*(int *)((t2 + 0x0)));
                t0 = (t0 + 0x1);
                t3 = (t3 - ((((struct o7C_int *)(a4))->v)));
                *(unsigned int *)((t2 + 0x0)) = t3;
                t2 = (t2 + 0x4);
            }
            t4 = (t4 + 0x8);
        }
    }
    t0 = (((struct o74_int *)(a4))->v);
    if ((unsigned char)(*(signed char *)((0x8C1B6451 + ((t0 << 2) << 1)))) == 3) {
        *(unsigned char *)((0x8C1B6451 + ((t0 << 2) << 1))) = 0x0;
    }
    t0 = *(int *)(((((((struct o70_int *)(a4))->v)) << 2) + 0x8C1B63F4));
    t1 = *(signed char *)((t0 + 0x0));
    t2 = (unsigned char)(unsigned char)t1;
    if ((unsigned char)(unsigned char)t1 != 3) {
        *(unsigned char *)((t0 + 0x0)) = 0x0;
        t2 = 0x0;
    }
    return t2;
}

float FUN_8c095d28(int a4, int a5)
{
    register int t0;
    register float u0;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    t0 = *(int *)((a5 + 0x0));
    (((struct oA4_uint *)(a4))->v) = a5;
    (((struct o98_uint *)(a4))->v) = (*(int *)(((t0 << 2) + 0x8C1BD754)));
    (((struct o94_uint *)(a4))->v) = (*(int *)(((t0 << 2) + 0x8C1BD86C)));
    (((struct o9C_uint *)(a4))->v) = (*(int *)((a5 + 0x2C)));
    (((struct oA8_float *)(a4))->v) = 0.0f;
    t0 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o70_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x70) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x70) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o7C_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o88_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
    (((struct o8C_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
    u0 = (((struct o24_float *)(a5))->v);
    (((struct o90_float *)(a4))->v) = u0;
    return u0;
}

int FUN_8c0ee370(int a4)
{
    (((struct o6C_ushort *)(a4))->v) = 0x0;
    (((struct o6E_ushort *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = ((((struct o14_int *)0x8C1D24C0)->v));
    (((struct o74_uint *)(a4))->v) = ((((struct o0_int *)0x8C1D24C0)->v));
    (((struct o78_uint *)(a4))->v) = ((((struct o28_int *)0x8C1D24C0)->v));
    (((struct o7C_uint *)(a4))->v) = ((((struct o14_int *)0x8C1D2500)->v));
    (((struct o84_uint *)(a4))->v) = (jtColiMoveGroundMalloc(((((struct o3C_int *)0x8C1D24C0)->v))));
    (((struct o88_uint *)(a4))->v) = (jtColiMoveGroundMalloc(((((struct o0_int *)0x8C1D2500)->v))));
    (((struct o8C_uint *)(a4))->v) = 0x0;
    (((struct o90_uint *)(a4))->v) = (*(int *)0x8C1D254C);
    (((struct o94_uint *)(a4))->v) = 0x0;
    (((struct o98_uint *)(a4))->v) = (*(int *)0x8C1842D4);
    (((struct o9C_uint *)(a4))->v) = (*(int *)0x8C184378);
    (((struct oA0_float *)(a4))->v) = 0.0f;
    (((struct oA4_uint *)(a4))->v) = 0x0;
    return 0xA4;
}

int FUN_8c0511cc(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    if ((a5 != 0) && (a5 != 3)) {
        t0 = a5;
        if (a5 == 1) {
            (((struct o70_uint *)(a4))->v) = ((((struct o8_int *)0x8C108F6C)->v));
            (((struct o74_uint *)(a4))->v) = ((((struct o8_int *)0x8C2C4998)->v));
            t1 = (((struct oC_int *)0x8C108F6C)->v);
            (((struct o78_uint *)(a4))->v) = t1;
            (((struct o7C_uint *)(a4))->v) = ((((struct oC_int *)0x8C2C4998)->v));
            t2 = (((struct o70_int *)(a4))->v);
            if (t2 != 0) {
                (((struct o80_uint *)(a4))->v) = (*(int *)(((*(int *)((t2 + 0x4))) + 0x4)));
                (((struct o80_uint *)(a4))->v) = (((((struct o80_int *)(a4))->v)) + 0xE);
            }
            t0 = t1;
        }
        t1 = t0;
    } else {
        (((struct o70_uint *)(a4))->v) = ((((struct o0_int *)0x8C108F6C)->v));
        (((struct o74_uint *)(a4))->v) = ((((struct o0_int *)0x8C2C4998)->v));
        t0 = (((struct o4_int *)0x8C108F6C)->v);
        (((struct o78_uint *)(a4))->v) = t0;
        (((struct o7C_uint *)(a4))->v) = ((((struct o4_int *)0x8C2C4998)->v));
        t2 = (((struct o70_int *)(a4))->v);
        if (t2 != 0) {
            (((struct o80_uint *)(a4))->v) = (*(int *)(((*(int *)((t2 + 0x4))) + 0x4)));
            (((struct o80_uint *)(a4))->v) = (((((struct o80_int *)(a4))->v)) + 0xE);
        }
        t1 = t0;
    }
    return ((int (*)(int, int, int, int))(0x8C051344))(a4, t1, a6, a7);
}

float FUN_8c0e6890(int a4, int a5)
{
    register int t0;
    register float u0;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    t0 = *(int *)((a5 + 0x0));
    (((struct oA0_uint *)(a4))->v) = a5;
    (((struct o98_uint *)(a4))->v) = (*(int *)(((t0 << 2) + 0x8C1BDD3C)));
    (((struct o94_uint *)(a4))->v) = (*(int *)(((t0 << 2) + 0x8C1BDD58)));
    (((struct o9C_uint *)(a4))->v) = (*(int *)(((t0 << 2) + 0x8C1BDD74)));
    t0 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o70_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x70) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x70) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o7C_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o88_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
    (((struct o8C_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
    u0 = (((struct o24_float *)(a5))->v);
    (((struct o90_float *)(a4))->v) = u0;
    return u0;
}

int FUN_8c044e8c(int a4, int a5)
{
    int stk[5];
    register int t0;
    register int t6;
    register int t8;
    register int t11;
    register int t14;
    int t1;

    t0 = *(int *)((a4 + 0x18));
    if ((t0 != 0) && (t1 = *(int *)((t0 + 0x4)), t1 != 106)) {
        FUN_8c0b4180(a4, 0x800, t1);
    }
    (((struct o6C_uint *)(a4))->v) = a5;
    t6 = *(int *)((a4 + 0x18));
    t8 = *(int *)(((t6 + 0xB8) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct oB8_int *)(t6))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t8;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t6 + 0xB8) + 0x8)));
    t11 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o80_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x80) + 0x4)) = t11;
    *(unsigned int *)(((a4 + 0x80) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t14 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t14;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    (((struct o98_float *)(a4))->v) = 0.0f;
    (((struct o90_uint *)(a4))->v) = (*(int *)0x8C1842AC);
    (((struct o94_uint *)(a4))->v) = (*(int *)0x8C184350);
    return 0x94;
}

int FUN_8c0ecca4(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = (((struct o7C_int *)(a4))->v);
    t1 = (t0 & 0x2);
    if ((t0 & 0x2) == 0) {
        t0 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o6C_int *)(a4))->v)) << 2) + 0x8C1E0524)))))(a4, a5, a6, a7);
        t0 = (((struct o5E0_int *)(a4))->v);
        if (t0 != 0) {
            if (((((struct oA8_int *)(t0))->v)) != 0) {
                FUN_8c0b408c(t0);
                (((struct o5E0_uint *)(a4))->v) = 0x0;
            } else {
                FUN_8c02d310(t0, (a4 + 0x90));
            }
        } else {
            (((struct o5E0_uint *)(a4))->v) = (FUN_8c09643c(a4, (a4 + 0x90), 0x180000));
        }
        FUN_8c27a9f8();
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
        FUN_8c2766d4((a4 + 0x2C));
        t1 = (FUN_8c27a8a0());
    }
    return t1;
}

int FUN_8c104e98(int a4, int a5, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;

    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)(((a4 + 0x4) + 0x0));
    t2 = *(int *)((((a4 + 0x4) + 0x4) + 0x0));
    u0 = *(float *)((t0 + 0x0));
    u1 = (((struct o4_float *)(t0))->v);
    u2 = *(float *)((t1 + 0x0));
    u3 = (((struct o4_float *)(t1))->v);
    u4 = *(float *)((a5 + 0x0));
    u5 = (((struct o4_float *)(a5))->v);
    if (f4 > 0.0f) {
        if (!(((u1 - u5) * (u2 - u4)) > ((u0 - u4) * (u3 - u5)))) {
            u6 = *(float *)((t2 + 0x0));
            u7 = (((struct o4_float *)(t2))->v);
            if (!(((u3 - u5) * (u6 - u4)) > ((u2 - u4) * (u7 - u5)))) {
                if (!(((u7 - u5) * (u0 - u4)) > ((u6 - u4) * (u1 - u5)))) {
                    return 0x1;
                }
                return 0x0;
            }
            return 0x0;
        }
        return 0x0;
    }
    if (!(((u0 - u4) * (u3 - u5)) > ((u1 - u5) * (u2 - u4)))) {
        u6 = *(float *)((t2 + 0x0));
        u7 = (((struct o4_float *)(t2))->v);
        if (!(((u2 - u4) * (u7 - u5)) > ((u3 - u5) * (u6 - u4)))) {
            if (!(((u6 - u4) * (u1 - u5)) > ((u7 - u5) * (u0 - u4)))) {
                return 0x1;
            }
            return 0x0;
        }
        return 0x0;
    }
    return 0x0;
}

int jtArcTan(float f4, float f5)
{
    register int t0;
    register int t1;
    register int t2;
    register float u2;
    register float u3;
    float u0[4];
    float u1[4];
    register int t6;
    register int t17;
    register int t14;

    if (0.0f == f5) {
        if (!(0.0f > f4)) {
            return 0x4000;
        }
        return 0xFFFFC000;
    }
    if (0.0f == f4) {
        if (!(0.0f > f5)) {
            return 0x0;
        }
        return 0x8000;
    }
    u0[0] = f4;
    u0[1] = f5;
    u0[2] = 0.0f;
    u0[3] = 0.0f;
    u1[0] = f4;
    u1[1] = f5;
    u1[2] = 0.0f;
    u1[3] = 0.0f;
    u2 = iaFsrra((_builtin_fipr(u0, u1)));
    t0 = 0x0;
    t1 = 0x4000;
    for (;;) {
        u3 = iaFscaS((((unsigned int)(t1 - t0) >> 1) + t0));
        iaFscaC((((unsigned int)(t1 - t0) >> 1) + t0));
        if (u3 != (_builtin_fabsf(f4) * u2)) {
            if (u3 > (_builtin_fabsf(f4) * u2)) {
                t2 = (((unsigned int)(t1 - t0) >> 1) + t0);
                t1 = (((unsigned int)(t1 - t0) >> 1) + t0);
                t14 = t2;
            } else {
                t2 = (((unsigned int)(t1 - t0) >> 1) + t0);
                t0 = (((unsigned int)(t1 - t0) >> 1) + t0);
                t14 = t2;
            }
            t6 = t1;
            t6 = (t6 - t0);
            t6 = (t6 - 0x1);
            if (t6 == 0) {
                t17 = t14; break;
            }
            continue;
        }
        t17 = (((unsigned int)(t1 - t0) >> 1) + t0); break;
    }
    if (!(0.0f > f5)) {
        t0 = t17;
        if (0.0f > f4) {
            t0 = (-t17);
        }
        return t0;
    }
    if (!(0.0f > f4)) {
        return (0x7FFF - t17);
    }
    return (-(0x7FFF - t17));
}
