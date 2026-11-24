/* Straight-line functions with calls and guards (batch gen_hd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o100_int { char p[0x100]; int v; };
struct o100_uint { char p[0x100]; unsigned int v; };
struct o104_int { char p[0x104]; int v; };
struct o104_uint { char p[0x104]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o284_int { char p[0x284]; int v; };
struct o288_uint { char p[0x288]; unsigned int v; };
struct o28C_int { char p[0x28C]; int v; };
struct o290_int { char p[0x290]; int v; };
struct o2F4_uint { char p[0x2F4]; unsigned int v; };
struct o2F8_uint { char p[0x2F8]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o320_int { char p[0x320]; int v; };
struct o320_uint { char p[0x320]; unsigned int v; };
struct o324_int { char p[0x324]; int v; };
struct o324_uint { char p[0x324]; unsigned int v; };
struct o328_uint { char p[0x328]; unsigned int v; };
struct o32C_int { char p[0x32C]; int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o5BC_int { char p[0x5BC]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o734_int { char p[0x734]; int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o740_int { char p[0x740]; int v; };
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
struct o80_uchar { char p[0x80]; unsigned char v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o81_uchar { char p[0x81]; unsigned char v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8A8_int { char p[0x8A8]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o98_float { char p[0x98]; float v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uchar { char p[0x98]; unsigned char v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_int { char p[0x9C]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB4_uchar { char p[0xB4]; unsigned char v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD8_float { char p[0xD8]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_int { char p[0xDC]; int v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF4_float { char p[0xF4]; float v; };
struct oF8_float { char p[0xF8]; float v; };
struct oFC_int { char p[0xFC]; int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int ADX_ScanInfoCode(int, int, int);
extern int EnemyLibCalcAngle();
int EnemyLibSubAngle(int, int);
int FUN_8c013de0(int, int);
int FUN_8c020ecc(int);
int FUN_8c020f84(int, int, float);
int FUN_8c020fb0(int);
int FUN_8c021298(int);
int FUN_8c021408(int);
int FUN_8c028cd8(int, int, float);
int FUN_8c028d30(int, int, float);
int FUN_8c028da0(int, int, int, float);
int FUN_8c02d310(int, int);
int FUN_8c02eb38(void);
int FUN_8c036204(int);
int FUN_8c036240(int, float, float);
int FUN_8c03624c(int, float);
int FUN_8c04ab38(void);
int FUN_8c04fca8(int);
int FUN_8c058ff0(int);
int FUN_8c0595e8(int);
int FUN_8c05ec88(int);
int FUN_8c05ef04(int, int);
int FUN_8c05fa8c(int);
int FUN_8c0602e8(int);
int FUN_8c060614(int);
int FUN_8c06086c(int);
int FUN_8c060a94(int);
int FUN_8c060ac8(int);
int FUN_8c060b3c(int);
int FUN_8c061ecc(int);
int FUN_8c062030(int);
int FUN_8c065b4c(int);
int FUN_8c065c44(int);
int FUN_8c096518(int, int, int);
float FUN_8c0b2f50(int, int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b409c(int);
int FUN_8c0b72d0(int, int, int, int, int, float);
int FUN_8c0b7830(int, int, int, int, int, float);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c3270(void);
int FUN_8c0c5808(int);
int FUN_8c0cf01c(int);
int FUN_8c0deefc(int);
int FUN_8c0e2270(int, int, int, int, float);
int FUN_8c0e712c(int, int, int, int);
int FUN_8c0f60bc(int, int, int);
int FUN_8c0f9118(int);
int FUN_8c0fd498(int, int, int);
int FUN_8c0fd4f0(int, int, int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c104670(float, float, float);
int FUN_8c104710(int, int);
float FUN_8c104fbc(int, int);
int FUN_8c236c9a(int);
int FUN_8c272f2c(int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int FUN_8c27c894(int);
int FUN_8c2998dc(int, int, int);
int FUN_8c29b3d0(int);
int FUN_8c29b3e4(int, int);
int FUN_8c29b3e8(int);
int FUN_8c29b3fe(int);
int FUN_8c29b864(void);
int FUN_8c29b8b6(int, int);
int FUN_8c29b8be(int, int);
int FUN_8c29b8ca(int, int);
int FUN_8c29b91e(int);
int SJ_SplitChunk(int, int, int, int);
int _jtActionGet(int);
int _jtSndActSeSet(int, int, int, int, int, int);
int jtArcTan(float, float);
float jtStageGetCameraDistance(int);
int jtTranslate(float, float, float);
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightColor(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njControl3D(int);
float njDistanceP2P(float);
int njInitView(int);
int njPopMatrix(int);
int njPushMatrix(int);
int njSetMatrix(int, int);
int njSetTexture(int);
int njSetView(int);
int njTranslateEx(int);
int njUnitMatrix(int);
int rand(void);
int thunk_FUN_8c02d310_8c0f60e4(int, int);
int FUN_8c0ecd54(int a4, float f4);
int FUN_8c0473ec(int a4);
int FUN_8c10149c(int a4);
int FUN_8c0ff908(int a4);
int FUN_8c05eca4(int a4);
int FUN_8c0deb3c(int a4);
int FUN_8c058d28(int a4, int a5, int a6, int a7);
int FUN_8c29d090(int a4, int a5, int a6, int a7);
int FUN_8c101a58(int a4);
int FUN_8c0327ac(int a4, int a5, int a6, float f4, float f5);
int FUN_8c08dd30(int a4, int a5, int a6, int a7);
int FUN_8c059360(int a4);
int FUN_8c0fd1b0(int a4);
int FUN_8c028a94(int a4);

int FUN_8c0ecd54(int a4, float f4)
{
    int stk[12];
    register float u36;
    register int t33;
    register float u37;
    register int t32;
    register float u35;
    register int t31;
    register int t30;
    register int t34;
    register int t0;
    register int t3;
    register int t55;
    register int t58;
    register int t76;
    register int t78;
    register int t81;
    register int t22;
    register int t86;
    register int t8;
    register int t27;
    register int t42;
    register int t44;
    register int t1;
    register int t5;

    t0 = (((struct o7C_int *)(a4))->v);
    t86 = (t0 & 0x2);
    if ((t0 & 0x2) != 0) {
    } else {
        t1 = ((int (*)(int, int, int))(EnemyLibCalcAngle))((((int)stk + 0) + 0x20), 0x8C2EB63C, 0x8000);
        *(unsigned int *)(((int)stk + 32)) = (-(*(int *)(((int)stk + 32))));
        t3 = *(signed char *)((a4 + 0x8F));
        t5 = ((int (*)(int, int, int))(EnemyLibCalcAngle))((((int)stk + 0) + 0x14), (((((((signed char)t3 - 1) << 1) + ((signed char)t3 - 1)) << 2) + a4) + 0x1F8), 0x8000);
        t8 = EnemyLibSubAngle((*(int *)(((int)stk + 36))), (*(int *)(((int)stk + 24))));
        if ((int)t8 < 0) {
            if ((((((struct o7C_int *)(a4))->v)) & 0x18) != 0) {
                *(unsigned int *)(((int)stk + 0)) = ((((struct o14_int *)0x8C1D25E8)->v));
            } else {
                *(unsigned int *)(((int)stk + 0)) = ((((struct o1C_int *)0x8C1D25E8)->v));
            }
            t22 = 0x0;
        } else {
            if ((((((struct o7C_int *)(a4))->v)) & 0x18) != 0) {
                *(unsigned int *)(((int)stk + 0)) = ((((struct o18_int *)0x8C1D25E8)->v));
            } else {
                *(unsigned int *)(((int)stk + 0)) = ((((struct o20_int *)0x8C1D25E8)->v));
            }
            t22 = 0x1;
        }
        njControl3D(0x10);
        njSetTexture(((((struct o0_int *)0x8C1D25E8)->v)));
        t27 = *(signed char *)((a4 + 0x8C));
        *(float *)0x8C1E04DC = 3.0f;
        FUN_8c27a9f8();
        t30 = (0x0 + a4);
        t31 = 0x0;
        t32 = (signed char)t27;
        t33 = 0x0;
        u37 = 2.5f;
        for (;;) {
            if ((int)((signed char)(*(signed char *)((a4 + 0x8F))) - 1) <= (int)t33) {
                break;
            }
            u36 = (*(float *)((((a4 + 0x360) + t31) + 0x0)));
            u36 = (u36 * u37);
            if ((int)t33 >= (int)(signed char)(*(signed char *)((a4 + 0x8E)))) {
                t42 = (((struct o4_int *)0x8C1E0534)->v);
                *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = ((((struct o0_int *)0x8C1E0534)->v));
                *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = t42;
                t44 = (((struct oC_int *)0x8C1E0534)->v);
                *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x8)) = ((((struct o8_int *)0x8C1E0534)->v));
                *(unsigned int *)(((((int)stk + 0) + 0x4) + 0xC)) = t44;
                FUN_8c27a9f8();
                njTranslateEx((t30 + 0x90));
                FUN_8c1045cc((*(int *)(((int)stk + 36))));
                FUN_8c1045a0((*(int *)(((int)stk + 32))));
                FUN_8c104670(u36, u36, u36);
                u35 = 3.0f;
                u36 = (u36 * u35);
                *(float *)0x8C1E04DC = u36;
                t34 = (*(int *)(((((signed char)(*(signed char *)(((a4 + 0x4C8) + t33))) + t22) << 2) + 0x8C1D25EC)));
                t55 = *(int *)(((*(int *)((t34 + 0x4))) + 0x4));
                *(unsigned short *)((t55 + 0xA)) = ((*(short *)((t55 + 0xA))) & 0xC000);
                t58 = *(int *)(((*(int *)((t34 + 0x4))) + 0x4));
                *(unsigned short *)((t58 + 0xA)) = ((*(short *)((t58 + 0xA))) | t32);
                u35 = (*(float *)((((a4 + 0x3D8) + t31) + 0x0)));
                *(float *)(((int)stk + 4)) = u35;
                FUN_8c272f2c((((int)stk + 0) + 0x4));
                FUN_8c236c9a(t34);
                FUN_8c27a8a0();
            }
            u35 = 0.600000024f;
            t32 = (t32 - 1);
            u37 = (u37 + u35);
            if ((int)t32 < 0) {
                t32 = 0x7;
            }
            t31 = (t31 + 0x4);
            t30 = (t30 + 0xC);
            t33 = (t33 + 0x1);
        }
        njTranslateEx((((((t33 << 1) + t33) << 2) + a4) + 0x90));
        FUN_8c1045cc((*(int *)(((int)stk + 36))));
        FUN_8c1045a0((*(int *)(((int)stk + 32))));
        FUN_8c104670(u37, u37, u37);
        t76 = *(int *)(((int)stk + 0));
        t78 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x4));
        *(unsigned short *)((t78 + 0xA)) = ((*(short *)((t78 + 0xA))) & 0xC000);
        t81 = *(int *)(((*(int *)((t76 + 0x4))) + 0x4));
        *(unsigned short *)((t81 + 0xA)) = ((signed char)(*(signed char *)((a4 + 0x8D))) | (*(short *)((t81 + 0xA))));
        FUN_8c236c9a(t76);
        return (FUN_8c27a8a0());
    }
    return t86;
}

int FUN_8c0473ec(int a4)
{
    int stk[7];
    register int t0;
    int t1;
    register int t9;
    register int t12;
    register int t18;
    register float t19;
    register int t22;
    register int t36;
    register int t39;
    register int t45;
    register float t46;
    register int t49;
    register int t76;

    t0 = *(int *)((a4 + 0x18));
    t1 = (((struct o70_int *)(t0))->v);
    if ((t1 != 11) && (t1 != 10)) {
        if ((((((struct o5BC_int *)(t0))->v)) & 0x80) != 0) {
            t9 = *(int *)(((t0 + 0x734) + 0x4));
            *(unsigned int *)(((((int)stk + 4) + 0xC) + 0x0)) = ((((struct o734_int *)(t0))->v));
            *(unsigned int *)(((((int)stk + 4) + 0xC) + 0x4)) = t9;
            *(unsigned int *)(((((int)stk + 4) + 0xC) + 0x8)) = (*(int *)(((t0 + 0x734) + 0x8)));
            t12 = *(int *)(((t0 + 0x740) + 0x4));
            *(unsigned int *)((((int)stk + 4) + 0x0)) = ((((struct o740_int *)(t0))->v));
            *(unsigned int *)((((int)stk + 4) + 0x4)) = t12;
            *(unsigned int *)((((int)stk + 4) + 0x8)) = (*(int *)(((t0 + 0x740) + 0x8)));
            t18 = jtArcTan((((((struct oC_float *)(((int)stk + 4)))->v)) - (*(float *)(((0x0 + ((int)stk + 4)) + 0x0)))), (((((struct o14_float *)(((int)stk + 4)))->v)) - ((((struct o8_float *)(((int)stk + 4)))->v))));
            t19 = FUN_8c0b2f50((((int)stk + 4) + 0xC), ((int)stk + 4));
            t22 = jtArcTan((((((struct o4_float *)(((int)stk + 4)))->v)) - ((((struct o10_float *)(((int)stk + 4)))->v))), t19);
            FUN_8c27a9f8();
            njTranslateEx((((int)stk + 4) + 0xC));
            FUN_8c1045cc(t18);
            FUN_8c1045a0((t22 + 0x8000));
            FUN_8c104670(1.0f, 1.0f, 1.0f);
            *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
            FUN_8c2766d4((a4 + 0x2C));
            FUN_8c27a8a0();
            FUN_8c0be7d8(((((struct o74_int *)(a4))->v)), (a4 + 0x78), 0x0, 1.20000005f);
            (((struct o7C_uint *)(a4))->v) = 0x1;
            *(int *)((int)stk + 0) = 0x5C;
            return (FUN_8c0b3e84(a4, 0x8C0476CC, 0x8C0476A4, 0x0, 0x5C));
        } else {
            if (((((struct o284_int *)(t0))->v)) != 0) {
                t36 = *(int *)(((t0 + 0x734) + 0x4));
                *(unsigned int *)(((((int)stk + 4) + 0xC) + 0x0)) = ((((struct o734_int *)(t0))->v));
                *(unsigned int *)(((((int)stk + 4) + 0xC) + 0x4)) = t36;
                *(unsigned int *)(((((int)stk + 4) + 0xC) + 0x8)) = (*(int *)(((t0 + 0x734) + 0x8)));
                t39 = *(int *)(((t0 + 0x290) + 0x4));
                *(unsigned int *)((((int)stk + 4) + 0x0)) = ((((struct o290_int *)(t0))->v));
                *(unsigned int *)((((int)stk + 4) + 0x4)) = t39;
                *(unsigned int *)((((int)stk + 4) + 0x8)) = (*(int *)(((t0 + 0x290) + 0x8)));
                t45 = jtArcTan((((((struct oC_float *)(((int)stk + 4)))->v)) - (*(float *)(((0x0 + ((int)stk + 4)) + 0x0)))), (((((struct o14_float *)(((int)stk + 4)))->v)) - ((((struct o8_float *)(((int)stk + 4)))->v))));
                t46 = FUN_8c0b2f50((((int)stk + 4) + 0xC), ((int)stk + 4));
                t49 = jtArcTan((((((struct o4_float *)(((int)stk + 4)))->v)) - ((((struct o10_float *)(((int)stk + 4)))->v))), t46);
                FUN_8c27a9f8();
                njTranslateEx((((int)stk + 4) + 0xC));
                FUN_8c1045cc(t45);
                FUN_8c1045a0((t49 + 0x8000));
                FUN_8c104670(1.0f, 1.0f, 1.0f);
                *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
                FUN_8c2766d4((a4 + 0x2C));
                FUN_8c27a8a0();
                FUN_8c0be7d8(((((struct o74_int *)(a4))->v)), (a4 + 0x78), 0x0, 1.20000005f);
                (((struct o7C_uint *)(a4))->v) = 0x1;
                *(int *)((int)stk + 0) = 0x5C;
                return (FUN_8c0b3e84(a4, 0x8C0476CC, 0x8C0476A4, 0x0, 0x5C));
            } else {
                (((struct o7C_uint *)(a4))->v) = 0x0;
                return 0x7C;
            }
        }
    } else {
        return (FUN_8c0b408c(a4));
    }
    return t76;
}

int FUN_8c10149c(int a4)
{
    int stk[6];
    register float t98;
    register int t107;
    register int t19;
    register int t32;
    register int t35;
    register float u128;
    register float u108;
    register float u109;
    register float u110;
    register float u111;
    register float u112;
    register float u113;
    register float u114;
    register float u115;
    register float u116;
    register float u117;
    register int t42;
    register float u56;
    register int t1;
    register int t3;
    register float t51;

    t1 = (((struct o4_int *)0x8C21DAA0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C21DAA0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C21DAA0)->v));
    t3 = (((struct o6C_int *)(a4))->v);
    switch (t3) {
    case 0:
        (((struct o6C_uint *)(a4))->v) = 0x1;
        break;
    case 1:
        t32 = (((struct oB8_int *)(a4))->v);
        if (t32 != 0) {
            if ((*(int *)((t32 + 0x4))) == 107) {
                t35 = _jtActionGet(0x6B);
                if (t35 != 0) {
                    t42 = (t35 + 0xD0);
                }
            } else {
                t42 = (FUN_8c0c3270());
            }
            njPushMatrix(0x0);
            njUnitMatrix(0x0);
            FUN_8c1045cc(((((struct o84_int *)(a4))->v)));
            FUN_8c104710((((int)stk + 0) + 0xC), ((int)stk + 0));
            njPopMatrix(0x1);
            t51 = FUN_8c104fbc(t42, ((int)stk + 0));
            if (t51 > 0.0f) {
                u56 = (njDistanceP2P(((((struct o94_float *)(a4))->v))));
            } else {
                u56 = (-(njDistanceP2P(((((struct o94_float *)(a4))->v)))));
            }
            (((struct o94_float *)(a4))->v) = u56;
            if ((*(int *)0x8C2AFEA0) == 0) {
                FUN_8c0f60bc(a4, ((((struct oC0_int *)(a4))->v)), (a4 + 0x74));
            }
            (((struct o6C_uint *)(a4))->v) = 0x2;
        }
        break;
    case 2:
        (((struct oAC_float *)(a4))->v) = (((((struct oAC_float *)(a4))->v)) + 0.600000024f);
        t19 = *(short *)((((((struct oA8_int *)(a4))->v)) + 0x2));
        if (!(((float)(unsigned short)t19 + -1.20000005f) > ((((struct oAC_float *)(a4))->v)))) {
            (((struct oAC_float *)(a4))->v) = ((float)(unsigned short)t19 + -1.20000005f);
            (((struct o6C_uint *)(a4))->v) = 0x3;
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
    t98 = jtStageGetCameraDistance((a4 + 0x74));
    if (40000.0f > t98) {
        FUN_8c0e2270(a4, ((((struct o98_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), ((((struct oA8_int *)(a4))->v)), ((((struct oAC_float *)(a4))->v)));
    }
    t107 = _jtActionGet(0x6B);
    u128 = t98;
    if (t107 != 0) {
        u108 = (((struct oB8_float *)(t107))->v);
        u109 = (((struct o74_float *)(a4))->v);
        u110 = (((struct oBC_float *)(t107))->v);
        u111 = (((struct o78_float *)(a4))->v);
        u112 = (((struct oC0_float *)(t107))->v);
        u113 = (((struct o7C_float *)(a4))->v);
        u114 = ((u108 - u109) * (u108 - u109));
        u115 = ((u110 - u111) * (u110 - u111));
        u116 = ((u112 - u113) * (u112 - u113));
        u117 = t98;
        if (t98 > ((u114 + u115) + u116)) {
            u117 = ((u114 + u115) + u116);
        }
        u128 = u117;
    }
    if (2500.0f > u128) {
        FUN_8c0b7830(((((struct oB4_int *)(a4))->v)), 0x0, (a4 + 0xB8), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
    }
    return (FUN_8c27a8a0());
}

int FUN_8c0ff908(int a4)
{
    int t0;
    int t1;
    register int t2;
    register int t5;
    register int t4;
    register int t3;

    t2 = (((struct o6C_int *)(a4))->v);
    t3 = 0x6;
    if ((unsigned int)t2 > (unsigned int)0x6) {
    } else {
        t4 = 0x6;
        if ((int)t2 < 0) {
        } else {
            switch ((t2 << 2)) {
                case 0:
                {
                    (((struct o6C_uint *)(a4))->v) = 0x1;
                    (((struct o70_uint *)(a4))->v) = (FUN_8c020ecc(a4));
                    t2 = (FUN_8c020f84(((((struct o70_int *)(a4))->v)), 0xFF000000, -0.0480000004f));
                }
                    break;
                case 4:
                {
                    t5 = FUN_8c020fb0(((((struct o70_int *)(a4))->v)));
                    t2 = t5;
                    if (t5 != 0) {
                    } else {
                        (((struct o6C_uint *)(a4))->v) = 0x4;
                        FUN_8c0b409c(((((struct o70_int *)(a4))->v)));
                        t2 = (FUN_8c0f9118(((((struct o74_int *)(a4))->v))));
                    }
                }
                    break;
                case 8:
                {
                    t5 = (((struct o4_int *)0x8C2E65CC)->v);
                    if (((t5 & 0x2) == 0) && ((t5 & 0x8) == 0)) {
                        t5 = FUN_8c021408(0x40);
                        if ((t5 == 0) && (t0 = (((struct o0_int *)0x8C2E65CC)->v), (t0 & 0x40) == 0)) {
                            t0 = FUN_8c021408(0x80);
                            t5 = 0x80;
                            if ((t0 == 0) && (t1 = (((struct o0_int *)0x8C2E65CC)->v), (t1 & 0x80) == 0)) {
                            } else {
                                (((struct o6C_uint *)(a4))->v) = 0x4;
                                t0 = (((struct o74_int *)(a4))->v);
                                (((struct o74_uint *)(a4))->v) = (t0 + 0x1);
                                if ((int)(t0 + 0x1) >= (int)0x1A) {
                                    (((struct o74_uint *)(a4))->v) = 0x0;
                                }
                                t5 = (FUN_8c0f9118(((((struct o74_int *)(a4))->v))));
                            }
                            t0 = t5;
                        } else {
                            (((struct o6C_uint *)(a4))->v) = 0x3;
                            (((struct o78_float *)(a4))->v) = ((float)(unsigned short)(*(short *)(((*(int *)0x8C800348) + 0x2))) + -1.0f);
                            t1 = (((struct o74_int *)(a4))->v);
                            (((struct o74_uint *)(a4))->v) = (t1 - 1);
                            if ((int)(t1 - 1) < 0) {
                                (((struct o74_uint *)(a4))->v) = 0x19;
                            }
                            t0 = (FUN_8c0f9118(((((struct o74_int *)(a4))->v))));
                        }
                        t1 = t0;
                    } else {
                        (((struct o70_uint *)(a4))->v) = (FUN_8c020ecc(a4));
                        FUN_8c020f84(((((struct o70_int *)(a4))->v)), 0xFF000000, 0.0480000004f);
                        (((struct o6C_uint *)(a4))->v) = 0x5;
                        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF);
                        t1 = (FUN_8c02eb38());
                    }
                    t2 = t1;
                }
                    break;
                case 12:
                {
                    t0 = FUN_8c0be7d8((*(int *)0x8C800348), (a4 + 0x78), 0x1, -1.20000005f);
                    t1 = t0;
                    if (t0 != 0) {
                        (((struct o6C_uint *)(a4))->v) = 0x2;
                        (((struct o78_float *)(a4))->v) = 0.0f;
                        t1 = 0x6C;
                    }
                    t2 = t1;
                }
                    break;
                case 16:
                {
                    t0 = FUN_8c0be7d8((*(int *)0x8C800348), (a4 + 0x78), 0x1, 1.20000005f);
                    t1 = t0;
                    if (t0 != 0) {
                        (((struct o6C_uint *)(a4))->v) = 0x2;
                        (((struct o78_float *)(a4))->v) = 0.0f;
                        t1 = 0x6C;
                    }
                    t2 = t1;
                }
                    break;
                case 20:
                {
                    t0 = FUN_8c020fb0(((((struct o70_int *)(a4))->v)));
                    t1 = t0;
                    if (t0 == 0) {
                        (((struct o6C_uint *)(a4))->v) = 0x6;
                        t1 = 0x6C;
                    }
                    t2 = t1;
                }
                    break;
                default:
                {
                    t2 = (FUN_8c021298(0x1));
                }
                    break;
            }
            t4 = t2;
        }
        return t4;
    }
    return t3;
}

int FUN_8c05eca4(int a4)
{
    int stk[130];
    register int t32;
    register int t33;
    register int t1;
    register int t5;
    register int t90;
    register int t2;
    register int t0;
    register int t40;
    register int t35;
    register int t97;
    register int t38;
    register int t68;
    register int t70;
    register int t3;
    register int t4;
    int t63;
    register int t104;
    register int t8;
    register int t24;
    register int t39;

    t0 = 0x40;
    t1 = 0x8C1B5A60;
    t2 = ((int)stk + 8);
    for (;;) {
        t3 = *(int *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        t0 = (t0 - 0x1);
        *(unsigned int *)((t2 + 0x0)) = t3;
        t4 = *(int *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        *(unsigned int *)((t2 + 0x4)) = t4;
        t2 = (t2 + 0x8);
        if (t0 == 0) {
            break;
        }
    }
    t5 = _jtActionGet(0x223);
    t104 = t5;
    if (t5 == 0) {
    } else {
        if (((((struct o320_int *)(a4))->v)) != 0) {
            t8 = _jtActionGet(0x228);
            if (t8 == 0) {
                t32 = *(int *)(((((((struct o28C_int *)(a4))->v)) << 2) + ((int)stk + 8)));
                (((struct o288_uint *)(a4))->v) = t32;
                (((struct o320_uint *)(a4))->v) = 0x0;
                (((struct o328_uint *)(a4))->v) = 0x1;
                t33 = 0x288;
            }
        }
        if (((((struct o324_int *)(a4))->v)) != 0) {
            t24 = _jtActionGet(0x227);
            if (t24 == 0) {
                (((struct o324_uint *)(a4))->v) = 0x0;
                (((struct o328_uint *)(a4))->v) = 0x1;
                FUN_8c065b4c(a4);
                FUN_8c065c44(a4);
            }
        } else {
        }
        t35 = (((struct o32C_int *)(a4))->v);
        t97 = t35;
        if (t35 == 0) {
        } else {
            (((struct o78_uint *)(a4))->v) = ((((struct o78_int *)(t5))->v));
            (((struct o7C_uint *)(a4))->v) = ((((struct o7C_int *)(t5))->v));
            t38 = (((struct o78_int *)(a4))->v);
            t90 = t38;
            if (t38 == 0) {
            } else {
                t39 = (((struct o80_int *)(t5))->v);
                (((struct o2F4_uint *)(a4))->v) = 0x0;
                (((struct o2F8_uint *)(a4))->v) = 0x0;
                t40 = (((struct o6C_int *)(a4))->v);
                if (((int)t40 <= (int)0x9) && ((int)t40 >= 0)) {
                    switch ((t40 << 2)) {
                        case 0:
                        {
                            FUN_8c05ef04(a4, t33);
                        }
                            break;
                        case 4:
                        {
                            FUN_8c05fa8c(a4);
                        }
                            break;
                        case 8:
                        {
                            FUN_8c04ab38();
                            FUN_8c060b3c(a4);
                        }
                            break;
                        case 12:
                        {
                            FUN_8c04ab38();
                            FUN_8c0602e8(a4);
                        }
                            break;
                        case 16:
                        {
                            FUN_8c04ab38();
                            FUN_8c060614(a4);
                        }
                            break;
                        case 20:
                        {
                            FUN_8c04ab38();
                            FUN_8c06086c(a4);
                        }
                            break;
                        case 24:
                        {
                            FUN_8c04ab38();
                            FUN_8c060a94(a4);
                        }
                            break;
                        case 28:
                        {
                            FUN_8c04ab38();
                            FUN_8c060ac8(a4);
                        }
                            break;
                        case 32:
                        {
                            FUN_8c061ecc(a4);
                        }
                            break;
                        default:
                        {
                            FUN_8c062030(a4);
                        }
                            break;
                    }
                }
                t63 = (((struct o6C_int *)(a4))->v);
                t90 = t63;
                if ((t63 != 9) && (t63 != 8)) {
                    t68 = (((struct o80_int *)(t5))->v);
                    t90 = t68;
                    if (t68 == t39) {
                        t70 = *(int *)0x8C2E65D0;
                        t90 = (t70 & 0x8);
                        if ((t70 & 0x8) != 0) {
                            FUN_8c05ec88(a4);
                            *(int *)((int)stk + 4) = 0xFFFFFFFF;
                            *(int *)((int)stk + 0) = 0x3;
                            t90 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF));
                        }
                    }
                }
            }
            t97 = t90;
        }
        return t97;
    }
    return t104;
}

int FUN_8c0deb3c(int a4)
{
    register float u0;
    register float u1;
    register int t0;

    t0 = (((struct o6C_int *)(a4))->v);
    switch (t0) {
    case 0:
        (((struct o6C_uint *)(a4))->v) = 0x1;
        break;
    case 1:
        FUN_8c096518(a4, (a4 + 0x74), 0xFFFF0010);
        t0 = FUN_8c0deefc(((((struct o70_int *)(a4))->v)));
        FUN_8c0cf01c(t0);
        (((struct o6C_uint *)(a4))->v) = 0x2;
        break;
    case 2:
        if (((((struct o70_int *)(a4))->v)) == 0) {
            u0 = (((struct oA4_float *)(a4))->v);
            if (!(16.0f > u0) && !(u0 > 26.0f)) {
                u1 = (u0 + -16.0f);
                u1 = -u1;
                (((struct oA8_float *)(a4))->v) = (u1 / 10.0f);
            }
        } else {
            u0 = (((struct oA4_float *)(a4))->v);
            if (!(50.0f > u0) && !(u0 > 76.0f)) {
                u1 = (u0 + -50.0f);
                u1 = -u1;
                (((struct oA8_float *)(a4))->v) = (u1 / 26.0f);
            }
        }
        (((struct oA4_float *)(a4))->v) = (((((struct oA4_float *)(a4))->v)) + 1.20000005f);
        t0 = *(short *)((((((struct oA0_int *)(a4))->v)) + 0x2));
        if (!(((float)(unsigned short)t0 + -1.0f) > ((((struct oA4_float *)(a4))->v)))) {
            (((struct oA4_float *)(a4))->v) = ((float)(unsigned short)t0 + -1.0f);
        }
        if (((((struct o70_int *)(a4))->v)) == 0) {
            u0 = (((struct oB8_float *)(a4))->v);
            if (!(4.0f > u0) && !(u0 > 11.0f)) {
                u1 = (u0 + -4.0f);
                u1 = -u1;
                (((struct oBC_float *)(a4))->v) = (u1 / 7.0f);
            }
        } else {
            u0 = (((struct oB8_float *)(a4))->v);
            if (!(5.0f > u0) && !(u0 > 12.0f)) {
                u1 = (u0 + -5.0f);
                u1 = -u1;
                (((struct oBC_float *)(a4))->v) = (u1 / 7.0f);
            }
        }
        (((struct oB8_float *)(a4))->v) = (((((struct oB8_float *)(a4))->v)) + 1.20000005f);
        t0 = *(short *)((((((struct oB4_int *)(a4))->v)) + 0x2));
        if (!(((float)(unsigned short)t0 + -1.0f) > ((((struct oB8_float *)(a4))->v)))) {
            (((struct oB8_float *)(a4))->v) = ((float)(unsigned short)t0 + -1.0f);
        }
        if (((((struct o70_int *)(a4))->v)) == 0) {
            if (!(28.0f > ((((struct oC0_float *)(a4))->v)))) {
                (((struct o6C_uint *)(a4))->v) = 0x3;
            }
        } else {
            if (!(77.0f > ((((struct oC0_float *)(a4))->v)))) {
                (((struct o6C_uint *)(a4))->v) = 0x3;
            }
        }
        break;
    case 3:
        FUN_8c0b408c(a4);
        break;
    }
    (((struct oC0_float *)(a4))->v) = (((((struct oC0_float *)(a4))->v)) + 1.20000005f);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    return (FUN_8c2766d4((a4 + 0x2C)));
}

int FUN_8c058d28(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;

    t0 = (((struct o70_int *)(a4))->v);
    if (t0 != 0) {
        if (t0 != 1) {
        } else {
            (((struct oE0_uint *)(a4))->v) = (((((struct oE0_int *)(a4))->v)) + 0x1);
            (((struct oF4_float *)(a4))->v) = (((((struct oF4_float *)(a4))->v)) - 0.117600001f);
            (((struct oA4_float *)(a4))->v) = (((((struct oA4_float *)(a4))->v)) + ((((struct oF0_float *)(a4))->v)));
            (((struct oA8_float *)(a4))->v) = (((((struct oA8_float *)(a4))->v)) + ((((struct oF4_float *)(a4))->v)));
            (((struct oAC_float *)(a4))->v) = (((((struct oAC_float *)(a4))->v)) + ((((struct oF8_float *)(a4))->v)));
            (((struct oB0_uint *)(a4))->v) = (((((struct oB0_int *)(a4))->v)) + ((((struct oFC_int *)(a4))->v)));
            (((struct oB4_uint *)(a4))->v) = (((((struct oB4_int *)(a4))->v)) + ((((struct o100_int *)(a4))->v)));
            (((struct oB8_uint *)(a4))->v) = (((((struct oB8_int *)(a4))->v)) + ((((struct o104_int *)(a4))->v)));
            (((struct oE0_uint *)(a4))->v) = (((((struct oE0_int *)(a4))->v)) + 0x1);
            if ((unsigned int)((((struct oE0_int *)(a4))->v)) >= (unsigned int)0x4B) {
                FUN_8c0b408c(a4);
            }
        }
    } else {
        t0 = (((struct oDC_int *)(a4))->v);
        if (t0 == 0) {
        } else {
            if ((*(int *)((t0 + 0x4))) == 106) {
                t1 = *(int *)((t0 + 0xC));
                u0 = (((struct o1C_float *)(t1))->v);
                (((struct oE0_uint *)(a4))->v) = 0x0;
                u1 = (u0 * ((((struct oC_float *)(t1))->v)));
                (((struct oF0_float *)(a4))->v) = (u1 * 1.20000005f);
                u1 = (u0 * ((((struct o14_float *)(t1))->v)));
                (((struct oF8_float *)(a4))->v) = (u1 * 1.20000005f);
                (((struct oF4_float *)(a4))->v) = (u0 * 0.600000024f);
                (((struct oFC_uint *)(a4))->v) = (int)(((float)(rand()) / 32768.0f) * 600.0f);
                (((struct o100_uint *)(a4))->v) = (int)(((float)(rand()) / 32768.0f) * 800.0f);
                (((struct o104_uint *)(a4))->v) = (int)(((float)(rand()) / 32768.0f) * 1000.0f);
                if ((*(int *)0x8C2AFEA0) == 0) {
                    _jtSndActSeSet(0x0, a4, (a4 + 0xA4), 0x10, (((((struct oEC_int *)(a4))->v))), 0xFFFFFFFF);
                }
            }
            (((struct o70_uint *)(a4))->v) = 0x1;
        }
    }
    FUN_8c04fca8((a4 + 0x74));
    (((struct oD4_float *)(a4))->v) = (((((struct oD4_float *)(a4))->v)) + 1.20000005f);
    if (!(((float)(unsigned short)(*(short *)((((((struct oD0_int *)(a4))->v)) + 0x2))) + -1.0f) > ((((struct oD4_float *)(a4))->v)))) {
        (((struct oD4_float *)(a4))->v) = 0.0f;
    }
    return (FUN_8c058ff0(a4));
}

int FUN_8c29d090(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t2;
    register int t0;
    register int t18;
    register int t21;
    register int t55;
    register int t57;
    register int t78;
    register int t11;
    register int t28;
    int t26;
    register int t29;
    register int t63;
    register int t66;
    register int t5;
    register int t8;
    register int t14;
    register int t32;
    register int t35;
    register int t38;
    register int t42;
    register int t47;
    register int t51;
    register int t59;

    t0 = *(int *)((a4 + 0x4));
    t2 = *(int *)((a4 + 0x14));
    t78 = 0x98;
    if ((*(signed char *)((a4 + 0x98))) == 0) {
    } else {
        t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0x18)))))(t2, 0x1, 0x7FFFFFFF, (((int)stk + 0) + 0x20), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t8 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0x18)))))(t2, 0x1, 0x7FFFFFFF, (((int)stk + 0) + 0x10), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t11 = FUN_8c2998dc((0x0 + (*(int *)(((int)stk + 32)))), ((*(int *)(((int)stk + 36))) - 0x0), ((int)stk + 0));
        if (t11 != 0) {
            (((struct o98_uchar *)(a4))->v) = 0x0;
            t14 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0x1C)))))(t2, 0x1, (((int)stk + 0) + 0x10), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            return (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0x1C)))))(t2, 0x1, (((int)stk + 0) + 0x20), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
        } else {
            t18 = *(short *)(((int)stk + 0));
            t21 = ADX_ScanInfoCode(((short)(0x0 + t18) + (*(int *)(((int)stk + 32)))), ((*(int *)(((int)stk + 36))) - (short)(0x0 + t18)), ((int)stk + 0));
            t26 = 0xFFFFFFFF;
            if (t21 == 0) {
            } else {
                t26 = (ADX_ScanInfoCode((*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), (((int)stk + 0) + 0x4)));
            }
            t28 = *(short *)(((int)stk + 0));
            t29 = *(short *)(((int)stk + 4));
            if ((t21 != 0) && (t26 != 0)) {
                t32 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0x1C)))))(t2, 0x1, (((int)stk + 0) + 0x10), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                t35 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0x1C)))))(t2, 0x1, (((int)stk + 0) + 0x20), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                (((struct o98_uchar *)(a4))->v) = 0x0;
                return 0x98;
            } else {
                if (t21 == 0) {
                    t38 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0x1C)))))(t2, 0x1, (((int)stk + 0) + 0x10), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                    SJ_SplitChunk((((int)stk + 0) + 0x20), (short)((0x0 + t18) + t28), (((int)stk + 0) + 0x20), (((int)stk + 0) + 0x18));
                    t42 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0x20)))))(t2, 0x0, (((int)stk + 0) + 0x20), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                    t55 = (*(int *)(((*(int *)((t2 + 0x0))) + 0x1C)));
                    t57 = (((int)stk + 0) + 0x18);
                } else {
                    t47 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0x20)))))(t2, 0x0, (((int)stk + 0) + 0x20), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                    SJ_SplitChunk((((int)stk + 0) + 0x10), (short)(0x0 + t29), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x8));
                    t51 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0x20)))))(t2, 0x0, (((int)stk + 0) + 0x10), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                    t55 = (*(int *)(((*(int *)((t2 + 0x0))) + 0x1C)));
                    t57 = (((int)stk + 0) + 0x8);
                }
                t59 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t55))(t2, 0x1, t57, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                FUN_8c29b3fe(t0);
                FUN_8c29b3e8(t0);
                FUN_8c29b864();
                t63 = FUN_8c29b3d0(t0);
                if (t63 != 2) {
                    (((struct o98_uchar *)(a4))->v) = 0x0;
                    return 0x98;
                } else {
                    FUN_8c29b3e4(t0, ((((struct o48_int *)(a4))->v)));
                    t66 = FUN_8c29b91e(t0);
                    FUN_8c29b8b6(t0, t66);
                    FUN_8c29b8ca(t0, 0x0);
                    return (FUN_8c29b8be(t0, 0x0));
                }
            }
        }
    }
    return t78;
}

int FUN_8c101a58(int a4)
{
    int stk[6];
    register int t3;
    register int t4;
    register int t35;
    register float u18;
    register int t1;
    register int t6;
    register float t13;
    int t5;
    register float t76;

    t1 = (((struct o4_int *)0x8C21DAB0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C21DAB0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C21DAB0)->v));
    t3 = (((struct o6C_int *)(a4))->v);
    if ((int)t3 > (int)0x4) {
    } else {
        if ((int)t3 >= 0) {
            switch ((t3 << 2)) {
                case 0:
                {
                    (((struct o6C_uint *)(a4))->v) = 0x1;
                }
                    break;
                case 4:
                {
                    t4 = (((struct oB4_int *)(a4))->v);
                    if ((t4 != 0) && (t5 = *(int *)((t4 + 0x4)), t5 == 106)) {
                        t6 = FUN_8c0c3270();
                        njPushMatrix(0x0);
                        njUnitMatrix(0x0);
                        FUN_8c1045cc(((((struct o84_int *)(a4))->v)));
                        FUN_8c104710((((int)stk + 0) + 0xC), ((int)stk + 0));
                        njPopMatrix(0x1);
                        t13 = FUN_8c104fbc(t6, ((int)stk + 0));
                        if (t13 > 0.0f) {
                            u18 = (-(njDistanceP2P(((((struct o94_float *)(a4))->v)))));
                        } else {
                            u18 = (njDistanceP2P(((((struct o94_float *)(a4))->v))));
                        }
                        (((struct o94_float *)(a4))->v) = u18;
                        if ((*(int *)0x8C2AFEA0) == 0) {
                            FUN_8c0f60bc(a4, ((((struct oBC_int *)(a4))->v)), (a4 + 0x74));
                        }
                        (((struct o6C_uint *)(a4))->v) = 0x2;
                    }
                }
                    break;
                case 8:
                {
                    (((struct oAC_float *)(a4))->v) = (((((struct oAC_float *)(a4))->v)) + 1.20000005f);
                    t35 = *(short *)((((((struct oA8_int *)(a4))->v)) + 0x2));
                    if (!(((float)(unsigned short)t35 + -1.20000005f) > ((((struct oAC_float *)(a4))->v)))) {
                        (((struct oAC_float *)(a4))->v) = ((float)(unsigned short)t35 + -1.20000005f);
                        (((struct o6C_uint *)(a4))->v) = 0x3;
                    }
                }
                    break;
                case 12:
                {
                    (((struct oC0_float *)(a4))->v) = (((((struct oC0_float *)(a4))->v)) - 0.0399999991f);
                    if (-1.0f > ((((struct oC0_float *)(a4))->v))) {
                        (((struct oC0_float *)(a4))->v) = -1.0f;
                        (((struct o6C_uint *)(a4))->v) = 0x4;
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
    }
    FUN_8c27a9f8();
    njTranslateEx((a4 + 0x74));
    FUN_8c27bdb0((a4 + 0x80), 0x0);
    FUN_8c27c48c((a4 + 0x8C));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    t76 = jtStageGetCameraDistance((a4 + 0x74));
    if (2500.0f > t76) {
        FUN_8c0e2270(a4, ((((struct o98_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), ((((struct oA8_int *)(a4))->v)), ((((struct oAC_float *)(a4))->v)));
        FUN_8c0b7830(((((struct oB0_int *)(a4))->v)), 0x0, (a4 + 0xB4), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
    }
    return (FUN_8c27a8a0());
}

int FUN_8c0327ac(int a4, int a5, int a6, float f4, float f5)
{

    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register float w0_0;
    register int FPUL_;
    register int v0_5;
    register float w0_1;
    v0_1 = a4;
    v0_2 = a5;
    v0_2 = a6;
    w0_0 = f4;
    w0_0 = f5;
    v0_3 = (((struct o6C_int *)(v0_1))->v);
    v0_2 = (v0_3);
    v0_0 = (v0_1);
    if ((v0_3 == 0)) goto L_8C0327D0;
    if ((v0_2 == 1)) goto L_8C03286C;
    if ((v0_2 == 2)) goto L_8C0328A0;
    if ((v0_2 != 3)) goto L_8C0327CC;
    L_8C032918:;
    v0_1 = _jtActionGet(0x6A);
    v0_2 = (v0_1);
    if ((v0_1 == 0)) goto L_8C032942;
    if (((int)(*(int *)((((((struct o8C_int *)(v0_2))->v)) + 0x1C))) <= (int)((((struct o74_int *)(v0_0))->v)))) goto L_8C03293C;
    (((struct o80_uchar *)(v0_0))->v) = 0x1;
    L_8C032942:;
    if (((unsigned char)(*(signed char *)((v0_0 + 0x80))) != 0)) goto L_8C032956;
    v0_1 = *(signed char *)((v0_0 + 0x81));
    v0_2 = ((unsigned char)v0_1);
    if (((unsigned char)v0_1 == 0)) goto L_8C032960;
    L_8C032956:;
    (((struct o84_uint *)(v0_0))->v) = (((((struct o84_int *)(v0_0))->v)) + 0x71C);
    v0_2 = (0x84);
    L_8C032960:;
    return v0_2;
    L_8C03293C:;
    (((struct o80_uchar *)(v0_0))->v) = 0x0;
    goto L_8C032942;
    L_8C0327CC:;
    goto L_8C032918;
    L_8C0328A0:;
    v0_3 = (((struct o74_int *)(v0_0))->v);
    v0_4 = (((struct o7C_int *)(v0_0))->v);
    v0_2 = (v0_4);
    v0_5 = ((v0_0 + 0x74));
    v0_1 = (v0_3);
    w0_0 = ((float)v0_4);
    w0_1 = ((float)v0_3);
    FPUL_ = (v0_4);
    if ((!(((float)v0_3 + 1.0f) > (float)v0_4))) goto L_8C0328DC;
    if ((!(w0_0 > (w0_1 + -1.0f)))) goto L_8C0328DC;
    (((struct o81_uchar *)(v0_0))->v) = 0x0;
    (((struct o7C_uint *)(v0_0))->v) = (*(int *)((v0_5 + 0x0)));
    (((struct o6C_uint *)(v0_0))->v) = 0x1;
    goto L_8C032918;
    L_8C0328DC:;
    if (((int)v0_2 <= (int)v0_1)) goto L_8C0328F8;
    v0_1 = (((struct o7C_int *)(v0_0))->v);
    (((struct o7C_uint *)(v0_0))->v) = (int)((float)v0_1 - 1.0f);
    FPUL_ = ((int)((float)v0_1 - 1.0f));
    goto L_8C032918;
    L_8C0328F8:;
    if (((int)v0_1 <= (int)v0_2)) goto L_8C032918;
    v0_1 = (((struct o7C_int *)(v0_0))->v);
    (((struct o7C_uint *)(v0_0))->v) = (int)((float)v0_1 + 1.0f);
    (((struct o81_uchar *)(v0_0))->v) = 0x1;
    FPUL_ = ((int)((float)v0_1 + 1.0f));
    goto L_8C032918;
    L_8C03286C:;
    v0_1 = _jtActionGet(0x6A);
    v0_2 = (v0_1);
    if ((v0_1 == 0)) goto L_8C032918;
    (((struct o78_uint *)(v0_0))->v) = ((((struct o74_int *)(v0_0))->v));
    (((struct o74_uint *)(v0_0))->v) = ((((struct o8A8_int *)(v0_2))->v));
    v0_2 = ((v0_0 + 0x74));
    if ((((((struct o74_int *)(v0_0))->v)) == ((((struct o7C_int *)(v0_0))->v)))) goto L_8C032918;
    (((struct o6C_uint *)(v0_0))->v) = 0x2;
    goto L_8C032918;
    L_8C0327D0:;
    if ((((((struct o94_int *)(v0_0))->v)) != 1)) goto L_8C032826;
    (((struct o0_float *)0x8C179260)->v) = -0.189999998f;
    (((struct oC_float *)0x8C179260)->v) = -0.189999998f;
    (((struct o18_float *)0x8C179260)->v) = -0.189999998f;
    (((struct o24_float *)0x8C179260)->v) = -0.189999998f;
    (((struct o30_float *)0x8C179260)->v) = -0.189999998f;
    (((struct o3C_float *)0x8C179260)->v) = -0.189999998f;
    (((struct o0_float *)0x8C1792A8)->v) = -0.189999998f;
    (((struct oC_float *)0x8C1792A8)->v) = -0.189999998f;
    v0_1 = _jtActionGet(0x6A);
    v0_2 = (v0_1);
    if ((v0_1 == 0)) goto L_8C032864;
    v0_1 = (((struct o8A8_int *)(v0_2))->v);
    (((struct o7C_uint *)(v0_0))->v) = v0_1;
    (((struct o74_uint *)(v0_0))->v) = v0_1;
    L_8C032864:;
    (((struct o6C_uint *)(v0_0))->v) = 0x1;
    goto L_8C032918;
    L_8C032826:;
    (((struct o88_uint *)(v0_0))->v) = (FUN_8c036204(v0_1));
    FUN_8c036240(((((struct o88_int *)(v0_0))->v)), (((((struct o0_float *)0x8C1792E8)->v)) + ((((struct o8C_float *)(v0_0))->v))), (((((struct o4_float *)0x8C1792E8)->v)) + ((((struct o90_float *)(v0_0))->v))));
    FUN_8c03624c(((((struct o88_int *)(v0_0))->v)), ((((struct o8_float *)0x8C1792E8)->v)));
    goto L_8C032864;
}

int FUN_8c08dd30(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register float u0;

    t1 = (((struct o6C_int *)(a4))->v);
    if ((int)t1 > (int)0x5) {
    } else {
        if ((int)t1 >= 0) {
            switch ((t1 << 2)) {
                case 0:
                {
                    (((struct o6C_uint *)(a4))->v) = 0x1;
                }
                    break;
                case 4:
                {
                    t1 = (((struct oB0_int *)(a4))->v);
                    if ((t1 != 0) && (t0 = *(int *)((t1 + 0x4)), t0 == 106)) {
                        if ((*(int *)0x8C2AFEA0) == 0) {
                            FUN_8c0e712c(a4, ((((struct oB8_int *)(a4))->v)), (a4 + 0x74), a7);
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
                    (((struct oA8_float *)(a4))->v) = (((((struct oA8_float *)(a4))->v)) + 1.0f);
                    if (!(75.0f > ((((struct oA8_float *)(a4))->v)))) {
                        (((struct oA8_float *)(a4))->v) = 0.0f;
                        (((struct o6C_uint *)(a4))->v) = 0x4;
                    }
                }
                    break;
                case 16:
                {
                    (((struct oA8_float *)(a4))->v) = (((((struct oA8_float *)(a4))->v)) + 1.0f);
                    t0 = FUN_8c013de0((int)((((struct oA8_float *)(a4))->v)), 0x6);
                    if ((int)0x3 > (int)t0) {
                        (((struct o70_uint *)(a4))->v) = (((((struct o70_int *)(a4))->v)) | 0x1);
                    } else {
                        (((struct o70_uint *)(a4))->v) = (((unsigned int)((((struct o70_int *)(a4))->v)) >> 1) << 1);
                    }
                    if (((((struct oA8_float *)(a4))->v)) > 50.0f) {
                        (((struct o70_uint *)(a4))->v) = (((unsigned int)((((struct o70_int *)(a4))->v)) >> 1) << 1);
                        (((struct o6C_uint *)(a4))->v) = 0x5;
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
    }
    FUN_8c27a9f8();
    njTranslateEx((a4 + 0x74));
    FUN_8c27bdb0((a4 + 0x80), 0x0);
    FUN_8c27c48c((a4 + 0x8C));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    u0 = jtStageGetCameraDistance((a4 + 0x74));
    if (2500.0f > u0) {
        FUN_8c0e2270(a4, ((((struct o98_int *)(a4))->v)), ((((struct o9C_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), ((((struct oA4_float *)(a4))->v)));
        FUN_8c0b7830(((((struct oAC_int *)(a4))->v)), 0x0, (a4 + 0xB0), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
    }
    return (FUN_8c27a8a0());
}

int FUN_8c059360(int a4)
{
    register int t2;
    int t1;
    register int t3;
    register int t0;
    register float u0;
    register float u1;

    t2 = (((struct o70_int *)(a4))->v);
    switch (t2) {
    case 0:
        t2 = (((struct o6C_int *)(a4))->v);
        if (((*(int *)((t2 + 0x28))) & 0x8) != 0) {
            t3 = *(int *)((t2 + 0x2C));
            if (t3 != 0) {
                t2 = ((((struct o80_int *)(t3))->v));
            }
            t3 = t2;
        } else {
            t3 = ((((struct oAC_int *)(a4))->v));
        }
        if (t3 != 0) {
            t2 = *(int *)((t3 + 0xC));
            u0 = (((struct o1C_float *)(t2))->v);
            (((struct oC4_uint *)(a4))->v) = 0x0;
            u1 = (u0 * ((((struct oC_float *)(t2))->v)));
            (((struct oD4_float *)(a4))->v) = (u1 * 1.44000006f);
            (((struct oD8_float *)(a4))->v) = (u0 * 0.720000029f);
            u1 = (u0 * ((((struct o14_float *)(t2))->v)));
            (((struct oDC_float *)(a4))->v) = (u1 * 1.44000006f);
            (((struct oE0_uint *)(a4))->v) = 0x168;
            (((struct oE4_uint *)(a4))->v) = 0x1E0;
            (((struct oE8_uint *)(a4))->v) = 0x258;
            if ((((((struct oC8_int *)(a4))->v)) == 0) && ((t0 = *(int *)0x8C2AFEA0, t0 == 0) && (t1 = (((struct oD0_int *)(a4))->v), (int)t1 >= 0))) {
                (((struct oC8_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, (a4 + 0x74), 0x10, (((((struct oD0_int *)(a4))->v))), 0xFFFFFFFF));
            }
            (((struct o70_uint *)(a4))->v) = 0x1;
        }
        FUN_8c0595e8(a4);
        break;
    case 1:
        (((struct oC4_uint *)(a4))->v) = (((((struct oC4_int *)(a4))->v)) + 0x1);
        (((struct oD8_float *)(a4))->v) = (((((struct oD8_float *)(a4))->v)) - 0.117600001f);
        (((struct o74_float *)(a4))->v) = (((((struct o74_float *)(a4))->v)) + ((((struct oD4_float *)(a4))->v)));
        (((struct o78_float *)(a4))->v) = (((((struct o78_float *)(a4))->v)) + ((((struct oD8_float *)(a4))->v)));
        (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) + ((((struct oDC_float *)(a4))->v)));
        (((struct o80_uint *)(a4))->v) = (((((struct o80_int *)(a4))->v)) + ((((struct oE0_int *)(a4))->v)));
        (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) + ((((struct oE4_int *)(a4))->v)));
        (((struct o88_uint *)(a4))->v) = (((((struct o88_int *)(a4))->v)) + ((((struct oE8_int *)(a4))->v)));
        if ((unsigned int)((((struct oC4_int *)(a4))->v)) > (unsigned int)0x19) {
            (((struct o70_uint *)(a4))->v) = 0x2;
        }
        FUN_8c0595e8(a4);
        break;
    case 2:
        FUN_8c0b408c(a4);
        break;
    }
    t0 = (((struct oC8_int *)(a4))->v);
    t1 = 0xC8;
    if (t0 != 0) {
        t2 = (((struct oA8_int *)(t0))->v);
        if (t2 != 0) {
            FUN_8c0b408c(t0);
            (((struct oC8_uint *)(a4))->v) = 0x0;
            t3 = 0xC8;
        } else {
            t3 = t2;
            if (t0 != 0) {
                t3 = (FUN_8c02d310(t0, (a4 + 0x74)));
            }
        }
        return t3;
    }
    return t1;
}

int FUN_8c0fd1b0(int a4)
{
    int stk[3];
    register int t9;
    register int t61;
    register int t86;
    register float u12;
    register float u64;
    register int t66;
    register int t72;
    register int t0;
    register float u8;
    register float t39;
    register float u59;
    register float t70;

    t0 = (((struct o6C_int *)(a4))->v);
    switch (t0) {
    case 0:
        (((struct o6C_uint *)(a4))->v) = 0x1;
        break;
    case 1:
        (((struct o98_float *)(a4))->v) = (((((struct o98_float *)(a4))->v)) + ((((struct o9C_float *)(a4))->v)));
        u8 = (((struct o98_float *)(a4))->v);
        t9 = *(int *)((((((struct o90_int *)(a4))->v)) + 0x4));
        u12 = (float)t9;
        if (0.0f > (float)t9) {
            u12 = ((float)t9 + 4.2949673e+09f);
        }
        if (!((u12 + -1.20000005f) > u8)) {
            (((struct o6C_uint *)(a4))->v) = 0x2;
        }
        break;
    case 2:
        FUN_8c0b408c(a4);
        break;
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    FUN_8c0fd498(((((struct o90_int *)(a4))->v)), (int)((((struct o98_float *)(a4))->v)), (a4 + 0x70));
    FUN_8c0fd4f0(((((struct o90_int *)(a4))->v)), (int)((((struct o98_float *)(a4))->v)), (a4 + 0x7C));
    t39 = jtStageGetCameraDistance((a4 + 0x70));
    if (360000.0f > t39) {
        FUN_8c0b7830(((((struct oA0_int *)(a4))->v)), ((((struct o90_int *)(a4))->v)), (a4 + 0xA8), (*(int *)((a4 + 0x4))), 0x0, ((((struct o98_float *)(a4))->v)));
        FUN_8c0b72d0(((((struct oA4_int *)(a4))->v)), ((((struct o90_int *)(a4))->v)), (a4 + 0xAC), (*(int *)((a4 + 0x4))), 0x0, ((((struct o98_float *)(a4))->v)));
    }
    FUN_8c0c5808((a4 + 0x70));
    if ((*(int *)0x8C2AFEA0) == 0) {
        thunk_FUN_8c02d310_8c0f60e4(((((struct oB0_int *)(a4))->v)), (a4 + 0x70));
    }
    u59 = (((struct o98_float *)(a4))->v);
    t61 = *(int *)((((((struct o90_int *)(a4))->v)) + 0x4));
    u64 = (float)t61;
    if (0.0f > (float)t61) {
        u64 = ((float)t61 + 4.2949673e+09f);
    }
    t86 = 0x8C0FD364;
    if ((u64 + -1.20000005f) > (u59 + 25.0f)) {
        t66 = _jtActionGet(0x6A);
        t86 = t66;
        if (t66 != 0) {
            FUN_8c0fd498(((((struct o90_int *)(a4))->v)), (int)(((((struct o98_float *)(a4))->v)) + 25.0f), ((int)stk + 0));
            t70 = jtStageGetCameraDistance(((int)stk + 0));
            if (90000.0f > t70) {
                t72 = *(signed char *)((a4 + 0xB4));
                t86 = (signed char)t72;
                if ((signed char)t72 == 0) {
                    FUN_8c0f60bc(a4, 0x10002B, ((int)stk + 0));
                    (((struct oB4_uchar *)(a4))->v) = 0x1;
                    return 0xB4;
                }
            } else {
                (((struct oB4_uchar *)(a4))->v) = 0x0;
                return 0xB4;
            }
        }
    }
    return t86;
}

int FUN_8c028a94(int a4)
{
    int stk[51];
    register float u13;
    int t15;
    register int t19;
    register int t26;
    register int t31;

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
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    u13 = (((struct o80_float *)(a4))->v);
    FUN_8c104670(u13, u13, u13);
    t15 = (((struct o6C_int *)(a4))->v);
    if ((t15 != 4) && ((t15 != 0) && (t15 != 1))) {
        FUN_8c028d30(0x8C10FA60, 0x8C10FA68, ((((struct o84_float *)(a4))->v)));
    }
    t19 = (((struct o6C_int *)(a4))->v);
    if (((unsigned int)t19 <= (unsigned int)0x5) && ((int)t19 >= 0)) {
        switch ((t19 << 2)) {
            case 0:
            case 4:
            case 12:
            {
            }
                break;
            case 8:
            {
                FUN_8c028d30(0x8C10FA18, 0x8C10FA28, ((((struct o84_float *)(a4))->v)));
                FUN_8c028da0(0x8C10FA38, 0x8C10FA4C, ((((struct o70_int *)(a4))->v)), ((((struct o84_float *)(a4))->v)));
            }
                break;
            case 16:
            {
                t26 = FUN_8c028cd8(0x8C10F9B8, 0x8C10F9D4, ((((struct o84_float *)(a4))->v)));
                if (t26 == 1) {
                    (((struct o6C_uint *)(a4))->v) = 0x2;
                }
            }
                break;
            default:
            {
                t31 = FUN_8c028cd8(0x8C10F9F0, 0x8C10FA04, ((((struct o84_float *)(a4))->v)));
                if (t31 == 1) {
                    (((struct o6C_uint *)(a4))->v) = 0x2;
                }
            }
                break;
        }
    }
    njPopMatrix(0x1);
    njSetMatrix(0x0, ((int)stk + 0));
    *(float *)(((int)stk + 184)) = 450.0f;
    *(float *)(((int)stk + 188)) = 640.0f;
    *(float *)(((int)stk + 192)) = 480.0f;
    *(float *)(((int)stk + 196)) = 320.0f;
    *(float *)(((int)stk + 200)) = 240.0f;
    return (FUN_8c27c894((0xB8 + ((int)stk + 0))));
}
