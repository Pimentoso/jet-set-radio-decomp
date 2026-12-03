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


