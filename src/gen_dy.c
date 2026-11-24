/* Straight-line functions with calls and guards (batch gen_dy): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_float { char p[0x100]; float v; };
struct o104_float { char p[0x104]; float v; };
struct o108_float { char p[0x108]; float v; };
struct o114_float { char p[0x114]; float v; };
struct o11C_float { char p[0x11C]; float v; };
struct o124_int { char p[0x124]; int v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o138_int { char p[0x138]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o168_int { char p[0x168]; int v; };
struct o174_int { char p[0x174]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o188_int { char p[0x188]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o214_float { char p[0x214]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_short { char p[0x30]; short v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o30_ushort { char p[0x30]; unsigned short v; };
struct o34_float { char p[0x34]; float v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o37C_int { char p[0x37C]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o40_short { char p[0x40]; short v; };
struct o40_ushort { char p[0x40]; unsigned short v; };
struct o42_short { char p[0x42]; short v; };
struct o44_short { char p[0x44]; short v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o46_short { char p[0x46]; short v; };
struct o46_ushort { char p[0x46]; unsigned short v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_ushort { char p[0x4C]; unsigned short v; };
struct o4E_ushort { char p[0x4E]; unsigned short v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_ushort { char p[0x54]; unsigned short v; };
struct o550_int { char p[0x550]; int v; };
struct o57C_int { char p[0x57C]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o59C_float { char p[0x59C]; float v; };
struct o5B8_uint { char p[0x5B8]; unsigned int v; };
struct o5BC_uint { char p[0x5BC]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o68_float { char p[0x68]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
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
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o82_short { char p[0x82]; short v; };
struct o82_ushort { char p[0x82]; unsigned short v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o8F_uchar { char p[0x8F]; unsigned char v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_int { char p[0xD8]; int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_int { char p[0xDC]; int v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_float { char p[0xE8]; float v; };
struct oE8_int { char p[0xE8]; int v; };
struct oEC_float { char p[0xEC]; float v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_float { char p[0xFC]; float v; };
int EnemyLibCalcAngle(int, int, int);
float FUN_8c013708(float);
int FUN_8c01714c(int);
int FUN_8c02d310(int, int);
int FUN_8c0422d4(void);
int FUN_8c04243c(void);
int FUN_8c06db1c(int, int);
int FUN_8c06e028(int, int, int, int, int, float);
int FUN_8c071178(int, int, int, int);
int FUN_8c08186c(int, int);
int FUN_8c084a80(int, int);
int FUN_8c0aebc4(int);
int FUN_8c0b304c(int, int);
int FUN_8c0b408c(int);
int FUN_8c0b4174(void);
int FUN_8c0b82bc(int, int);
int FUN_8c0b833c(int, int);
int FUN_8c0b84fc(int, int);
int FUN_8c0b855c(int, int);
int FUN_8c0b86d8(int, int);
int FUN_8c0b8764(int, int);
int FUN_8c0bb80c(int, int, int, int, int, float, float);
int FUN_8c0bbd78(int, int, int, int, int, float, float, float);
int FUN_8c0bc25c(int, int, int, int, int, int, float);
int FUN_8c0bc348(int, int, int, int, int, int, float);
int FUN_8c0bc434(int, int, int, int, int, int, float);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c0350(int, int, int, float);
int FUN_8c0c1688(void);
int FUN_8c0c1704(void);
int FUN_8c0c1778(int, int, int, int, float);
int FUN_8c0c1d70(int);
int FUN_8c0c78fc(int, int, float, float, float, float, float);
int FUN_8c0d881c(int, int, int);
int FUN_8c0d88c0(int, int, int, int);
int FUN_8c0ebd44(int, int, int, int, float);
float FUN_8c104fac(float);
int FUN_8c1050a0(int, int, int);
int FUN_8c105340(int, int);
int FUN_8c1053b8(int, int, int, float);
int FUN_8c1053f0(int, int, int, float);
int FUN_8c105520(int, int);
int FUN_8c230ffc(int, int, int, int);
int FUN_8c237992(int);
float FUN_8c274194(int, int);
int FUN_8c2766d4(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27aa44(int);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int FUN_8c27c894(int);
int FUN_8c27fa02(int);
int FUN_8c27fcb2(int);
int _jtActionDelete(int, int);
int _jtActionGet(int);
int buCalcCRC(int, int);
int kmFreeTexture(int);
int njCnkEasyDrawObject(int, int, float);
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightColor(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njCnkSetSimpleLight(float, float, float);
int njCnkSetSimpleLightColor(float, float, float);
int njCnkSetSimpleLightIntensity(float, float);
int njGetMatrix(int, int);
int njInitView(int);
int njPopMatrix(int);
int njPushMatrix(int);
int njRotateX(int, int);
int njRotateY(int, int);
int njScale(int, float, float, float);
int njSetMatrix(int, int);
int njSetView(int);
int njTranslate(int, float, float, float);
int njTranslateEx(int);
int njUnitMatrix(int);
int FUN_8c0d8564(int a4, int a5, int a6, int a7);
float FUN_8c020be4(int a4, int a5, int a6);
int FUN_8c026970(int a4, int a5);
int FUN_8c0711cc(int a4);
int FUN_8c07f370(int a4);
int FUN_8c0b88c4(int a4);
int FUN_8c0b8b10(int a4);
int FUN_8c0ba3e4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0bbf78(int a4, int a5, int a6, int a7, int a8, float f4);
int FUN_8c0f7ae8(int a4, int a5);
int FUN_8c0877fc(int a4);
int FUN_8c0aec58(int a4);
int FUN_8c0c2cc0(void);
int FUN_8c0fb758(int a4);
int FUN_8c0bac28(int a4);
int FUN_8c27af34(int a4);
int buAnalyzeBackupFileImage(int a4, int a5);
int FUN_8c038654(int a4, int a5);
int FUN_8c03ff0c(int a4);
int FUN_8c040890(int a4);
int FUN_8c049adc(int a4, float f4, float f5);
int FUN_8c0816b0(int a4, int a5, int a6, int a7);
int FUN_8c0848c0(int a4, int a5, int a6, int a7);

int FUN_8c0d8564(int a4, int a5, int a6, int a7)
{
    int stk[16];

    register int R2;
    register int R3;
    register int R11;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    v0_0 = a4;
    v0_1 = a5;
    v0_3 = a6;
    v0_2 = a7;
    *(unsigned int *)(((int)stk + 0)) = v0_3;
    v0_3 = *(int *)(((int)stk + 0));
    v0_4 = (v0_3);
    v0_0 = (v0_0);
    v0_1 = (v0_1);
    if ((v0_3 == 0)) goto L_8C0D858E;
    if ((v0_4 == 1)) goto L_8C0D8598;
    if ((v0_4 == 2)) goto L_8C0D8598;
    L_8C0D859E:;
    *(unsigned int *)(((int)stk + 40)) = (*(int *)(((int)stk + 0)));
    *(unsigned short *)(((int)stk + 4)) = ((*(short *)((v0_1 + 0x0))) - ((((struct o30_short *)((v0_0 + ((*(int *)(((int)stk + 40))) << 1))))->v)));
    *(unsigned int *)(((int)stk + 32)) = (*(int *)(((int)stk + 0)));
    *(unsigned int *)(((int)stk + 36)) = (v0_0 + ((*(int *)(((int)stk + 32))) << 1));
    (((struct o30_ushort *)((*(int *)(((int)stk + 36)))))->v) = (((((struct o30_short *)((*(int *)(((int)stk + 36)))))->v)) + (*(short *)(((int)stk + 4))));
    *(unsigned int *)(((int)stk + 56)) = (FUN_8c0d881c(v0_0, (*(short *)(((int)stk + 4))), (*(int *)(((int)stk + 60)))));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)(((int)stk + 56)));
    v0_4 = ((*(int *)(((int)stk + 28))));
    if (((int)(*(int *)(((int)stk + 28))) >= 0)) goto L_8C0D85F8;
    v0_4 = (v0_4);
    L_8C0D86A0:;
    return v0_4;
    L_8C0D85F8:;
    v0_3 = (0x1);
    v0_2 = (0x0);
    L_8C0D85FC:;
    *(unsigned int *)(((int)stk + 24)) = v0_3;
    v0_3 = *(int *)(((int)stk + 24));
    *(unsigned int *)(((int)stk + 20)) = (unsigned char)(*(signed char *)(((*(int *)(((int)stk + 24))) + 0x8C1D0090)));
    v0_4 = *(short *)((v0_1 + ((*(int *)(((int)stk + 20))) << 1)));
    v0_3 = ((v0_3 + 0x1));
    v0_5 = (v0_4);
    if (((short)v0_4 != 0)) goto L_8C0D866A;
    if (((int)v0_3 < (int)0x40)) goto L_8C0D8640;
    *(unsigned int *)(((int)stk + 52)) = (FUN_8c0d88c0(v0_0, 0x0, R11, 0x0));
    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 52)));
    v0_4 = ((*(int *)(((int)stk + 16))));
    if (((int)(*(int *)(((int)stk + 16))) >= 0)) goto L_8C0D869E;
    v0_4 = (v0_4);
    goto L_8C0D86A0;
    L_8C0D869E:;
    v0_4 = (0x0);
    goto L_8C0D86A0;
    L_8C0D8640:;
    v0_2 = ((v0_2 + 0x1));
    goto L_8C0D85FC;
    L_8C0D866A:;
    if (((int)v0_2 > (int)0xF)) goto L_8C0D8646;
    *(unsigned int *)(((int)stk + 44)) = (FUN_8c0d88c0(v0_0, v0_5, R11, v0_2));
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((int)stk + 44)));
    v0_4 = ((*(int *)(((int)stk + 8))));
    if (((int)(*(int *)(((int)stk + 8))) >= 0)) goto L_8C0D8692;
    v0_4 = (v0_4);
    goto L_8C0D86A0;
    L_8C0D8692:;
    if (((int)v0_3 >= (int)0x40)) goto L_8C0D869E;
    v0_2 = (0x0);
    goto L_8C0D85FC;
    L_8C0D8646:;
    *(unsigned int *)(((int)stk + 48)) = (FUN_8c0d88c0(v0_0, 0x0, R11, 0xF));
    *(unsigned int *)(((int)stk + 12)) = (*(int *)(((int)stk + 48)));
    v0_4 = ((*(int *)(((int)stk + 12))));
    if (((int)(*(int *)(((int)stk + 12))) >= 0)) goto L_8C0D8668;
    v0_4 = (v0_4);
    goto L_8C0D86A0;
    L_8C0D8668:;
    v0_2 = ((v0_2 - 16));
    goto L_8C0D866A;
    L_8C0D8598:;
    *(unsigned int *)(((int)stk + 60)) = 0x8C1D0190;
    R11 = (0x8C1D05D0);
    goto L_8C0D859E;
    L_8C0D858E:;
    *(unsigned int *)(((int)stk + 60)) = 0x8C1D0150;
    R11 = (0x8C1D01D0);
    goto L_8C0D859E;
}

float FUN_8c020be4(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    float u0;
    float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;

    t0 = (((struct o174_int *)(a4))->v);
    t1 = (((struct o88_int *)(a4))->v);
    t2 = (((struct o74_int *)(t1))->v);
    if ((int)(-t2) > (int)t0) {
        t3 = (((struct o84_int *)(t1))->v);
        if ((int)(-t3) > (int)t0) {
            u2 = ((((struct o88_float *)(t1))->v));
        } else {
            t4 = t0;
            if ((int)t0 < 0) {
                t4 = (-t0);
            }
            u2 = (((float)(t4 - t2) * ((((struct o88_float *)(t1))->v))) / (float)(t3 - t2));
        }
        u3 = u2;
    } else {
        if ((int)t0 > (int)t2) {
            t3 = (((struct o8C_int *)(t1))->v);
            if ((int)t0 > (int)t3) {
                u2 = ((-((((struct o78_float *)(t1))->v))) - ((((struct o90_float *)(t1))->v)));
            } else {
                t4 = t0;
                if ((int)t0 < 0) {
                    t4 = (-t0);
                }
                u2 = ((-((((struct o78_float *)(t1))->v))) - ((((float)(t4 - t2) * ((((struct o90_float *)(t1))->v))) / (float)(t3 - t2))));
            }
            u4 = u2;
            if (((((struct o7C_float *)(t1))->v)) > ((((struct oDC_float *)(a4))->v))) {
                u4 = ((-((((struct o78_float *)(t1))->v))) - ((((struct o80_float *)(t1))->v)));
            }
            u2 = u4;
        } else {
            u4 = (((struct oDC_float *)(a4))->v);
            if (0.0f > u4) {
                if (u4 > (-((((struct o7C_float *)(t1))->v)))) {
                    u5 = ((((struct o80_float *)(t1))->v));
                } else {
                    u5 = ((((struct o78_float *)(t1))->v));
                }
                u6 = u5;
            } else {
                u5 = 0.0f;
                if (u4 > 0.0f) {
                    if (((((struct o7C_float *)(t1))->v)) > u4) {
                        u4 = (-((((struct o80_float *)(t1))->v)));
                    } else {
                        u4 = (-((((struct o78_float *)(t1))->v)));
                    }
                    u5 = u4;
                }
                u6 = u5;
            }
            u2 = u6;
        }
        u3 = u2;
    }
    u2 = (((struct oDC_float *)(a4))->v);
    (((struct oDC_float *)(a4))->v) = (u2 + u3);
    if ((u2 > 0.0f) && (u0 = (((struct oDC_float *)(a4))->v), !(u0 > 0.0f))) {
        (((struct oDC_float *)(a4))->v) = 0.0f;
        u0 = 0.0f;
    } else {
        if ((0.0f > u2) && (u1 = (((struct oDC_float *)(a4))->v), !(0.0f > u1))) {
            (((struct oDC_float *)(a4))->v) = 0.0f;
            u1 = 0.0f;
        } else {
            u2 = (((struct oDC_float *)(a4))->v);
            u3 = (((struct o70_float *)(((((struct o88_int *)(a4))->v))))->v);
            if (u2 > u3) {
                (((struct oDC_float *)(a4))->v) = u3;
                u4 = u3;
            } else {
                if ((-u3) > u2) {
                    (((struct oDC_float *)(a4))->v) = (-u3);
                }
                u4 = (-u3);
            }
            u1 = u4;
        }
        u0 = u1;
    }
    return u0;
}

int FUN_8c026970(int a4, int a5)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;

    t0 = *(int *)((((*(int *)0x8C2EB97C) << 2) + 0x8C10F358));
    FUN_8c0c1d70(0x0);
    FUN_8c0c1778((int)(*(float *)((t0 + 0x0))), (int)((((struct o4_float *)(t0))->v)), ((((struct o7C_int *)((*(int *)0x8C80034C)))->v)), 0xFFAA0000, -2.0f);
    FUN_8c0c1778((int)((((struct o8_float *)(t0))->v)), (int)((((struct oC_float *)(t0))->v)), ((((struct o80_int *)((*(int *)0x8C80034C)))->v)), 0xFFE6E600, -2.0f);
    FUN_8c0c1778((int)((((struct o10_float *)(t0))->v)), (int)((((struct o14_float *)(t0))->v)), ((((struct o84_int *)((*(int *)0x8C80034C)))->v)), 0xFF0096FF, -2.0f);
    t0 = *(int *)((((*(int *)(((a5 << 2) + 0x8C2C49E8))) << 2) + 0x8C183B2C));
    FUN_8c0c78fc(0xFF00DC00, 0x20, 524.0f, 301.0f, (((((float)(*(int *)((t0 + 0x0))) / 150.0f) * 86.0f)) + 524.0f), 319.0f, -1.5f);
    u0 = ((1.0f - (((((struct o4C_float *)(t0))->v)) / ((((struct o68_float *)(t0))->v)))) * ((((struct oA4_float *)(t0))->v)));
    u1 = ((u0 + ((((struct oA0_float *)(t0))->v))) * 2.29999995f);
    FUN_8c0c78fc(0xFF00DC00, 0x20, 524.0f, 333.0f, (((u1 * 86.0f)) + 524.0f), 351.0f, -1.5f);
    t1 = *(int *)((t0 + 0x8));
    return (FUN_8c0c78fc(0xFF00DC00, 0x20, 524.0f, 365.0f, (((((float)((((((0x3 - t1) << 2) << 2) - (0x3 - t1)) << 1) + ((*(int *)((t0 + 0xC))) - 10)) / 100.0f) * 86.0f)) + 524.0f), 383.0f, -1.5f));
}

int FUN_8c0711cc(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t1 = 0x0;
    t2 = 0x0;
    for (;;) {
        t3 = *(signed char *)(((*(int *)((t1 + 0x8C1B6478))) + 0x1));
        if (((unsigned char)t3 != 0) && ((unsigned char)t3 != 2)) {
            t2 = (t2 + 0x1);
            t1 = (t1 + 0x4);
            if ((unsigned int)0x4 > (unsigned int)t2) continue;
            return 0x0;
        }
        break;
    }
    t1 = *(int *)(((t2 << 2) + 0x8C1B6478));
    if ((unsigned char)(*(signed char *)((t1 + 0x1))) == 2) {
        *(unsigned char *)(((*(int *)((((unsigned char)(*(signed char *)((t1 + 0x2))) << 2) + 0x8C1B63F4))) + 0x0)) = 0x0;
        FUN_8c01714c(((unsigned char)(unsigned char)(*(signed char *)(((*(int *)(((t2 << 2) + 0x8C1B6478))) + 0x0))) + 0x7));
    }
    *(unsigned char *)(((*(int *)(((t2 << 2) + 0x8C1B6478))) + 0x2)) = ((((struct o70_int *)(a4))->v));
    (((struct o74_uint *)(a4))->v) = (unsigned char)(unsigned char)(*(signed char *)(((*(int *)(((t2 << 2) + 0x8C1B6478))) + 0x0)));
    t1 = (((struct o70_int *)(a4))->v);
    t3 = (a4 + 0x70);
    t4 = 0x8C1B6478;
    if ((unsigned int)0x17 > (unsigned int)t1) {
        t5 = *(signed char *)(((*(int *)(((t1 << 2) + 0x8C1B63F4))) + 0x1));
        t6 = *(int *)(((*(int *)(((t1 << 2) + 0x8C1B6DB4))) + 0xC));
        if ((int)(signed char)t5 < 0) {
            (((struct o78_uint *)(a4))->v) = 0x0;
        } else {
            (((struct o78_uint *)(a4))->v) = (*(int *)((0x8C1B6454 + (((signed char)t5 << 2) << 1))));
        }
        t1 = *(int *)((0x8C1B6454 + ((((((struct o74_int *)(a4))->v)) << 2) << 1)));
        (((struct o7C_uint *)(a4))->v) = t1;
        t5 = t6;
        t6 = t1;
        t1 = 0x8C1B6478;
        t7 = t0;
        for (;;) {
            if ((*(int *)((t5 + 0x0))) == 0) {
                break;
            }
            t1 = (*(int *)((t5 + 0x4)));
            t7 = 0x0;
            for (;;) {
                if ((unsigned int)(*(int *)(((*(int *)((t5 + 0x0))) + 0x4))) <= (unsigned int)t7) {
                    break;
                }
                t6 = (*(int *)((t1 + 0x0)));
                t7 = (t7 + 0x1);
                t6 = (t6 + ((((struct o7C_int *)(a4))->v)));
                *(unsigned int *)((t1 + 0x0)) = t6;
                t1 = (t1 + 0x4);
            }
            t5 = (t5 + 0x8);
        }
        (((struct o80_uint *)(a4))->v) = 0x1;
        *(unsigned int *)(((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + 0x8C1B6DB4))) + 0x8)) = ((*(int *)(((*(int *)(((t2 << 2) + 0x8C1B6478))) + 0x4))) + 0x8CA00000);
        t0 = *(int *)(((((((struct o70_int *)(a4))->v)) << 2) + 0x8C1B6DB4));
        *(unsigned int *)((t0 + 0x10)) = ((unsigned char)(unsigned char)(*(signed char *)(((*(int *)(((t2 << 2) + 0x8C1B6478))) + 0x0))) + 0x7);
        *(unsigned int *)(((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + 0x8C1B6DB4))) + 0x28)) = ((*(int *)(((*(int *)(((t2 << 2) + 0x8C1B6478))) + 0x4))) + 0x8CA00000);
        t3 = t0;
        t4 = 0x8C1B6DB4;
        t0 = t7;
    }
    FUN_8c071178((unsigned char)(unsigned char)(*(signed char *)(((*(int *)(((t2 << 2) + 0x8C1B6478))) + 0x0))), t3, t4, t0);
    return 0x1;
}

int FUN_8c07f370(int a4)
{

    register int R2;
    register float F4;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    v0_4 = a4;
    (((struct o7C_uint *)(v0_4))->v) = (((((struct o7C_int *)(v0_4))->v)) & 0xFFFFFFEF);
    (((struct o82_ushort *)(v0_4))->v) = (((((struct o82_short *)(v0_4))->v)) + 0x1);
    v0_1 = *(signed char *)((v0_4 + 0x8E));
    v0_2 = (((signed char)v0_1 << 2));
    v0_0 = (v0_4);
    v0_3 = ((v0_4 + 0x3D0));
    v0_4 = ((signed char)(*(signed char *)((v0_4 + 0x8F))));
    v0_1 = ((signed char)v0_1);
    L_8C07F402:;
    if (!(((int)v0_4 > (int)v0_1))) goto L_8C07F406;
    if (((*(int *)((v0_3 + v0_2))) == 0)) goto L_8C07F3FE;
    v0_2 = *(int *)(((v0_0 + 0x3D0) + (v0_1 << 2)));
    v0_3 = *(int *)((v0_2 + 0xC));
    (((struct o8F_uchar *)(v0_0))->v) = v0_1;
    (((struct o7C_uint *)(v0_0))->v) = (((((struct o7C_int *)(v0_0))->v)) | 0x10);
    v0_1 = (v0_3);
    v0_2 = (v0_2);
    if (((unsigned int)(unsigned short)((((struct o82_short *)(v0_0))->v)) <= (unsigned int)0x19)) goto L_8C07F406;
    if (((*(int *)((v0_2 + 0x4))) == 106)) goto L_8C07F406;
    FUN_8c0ebd44(0x0, (v0_1 + 0x20), 0xFA, 0x1, 1.0f);
    (((struct o82_ushort *)(v0_0))->v) = 0x0;
    goto L_8C07F406;
    L_8C07F406:;
    v0_2 = (0x88);
    if (((unsigned int)0x3 > (unsigned int)((((struct o88_int *)(v0_0))->v)))) goto L_8C07F4B0;
    *(unsigned int *)((v0_0 + v0_2)) = 0x0;
    v0_4 = (((struct o37C_int *)(v0_0))->v);
    v0_2 = (0x37C);
    v0_1 = (v0_4);
    v0_3 = (0x0);
    if ((v0_4 == 0)) goto L_8C07F4A2;
    v0_5 = *(int *)((v0_1 + 0xC));
    *(unsigned int *)((v0_0 + v0_2)) = v0_3;
    (((struct o7C_uint *)(v0_0))->v) = (((((struct o7C_int *)(v0_0))->v)) | 0x8);
    w0_0 = FUN_8c274194((*(int *)((((((struct o84_int *)(v0_0))->v)) + 0x0))), v0_5);
    v0_3 = *(signed char *)((v0_0 + 0x8F));
    v0_2 = ((signed char)v0_3);
    v0_4 = ((((((signed char)v0_3 << 1) + (signed char)v0_3) << 2) + v0_0));
    v0_3 = (v0_5);
    w0_1 = (w0_0);
    w0_0 = (w0_0);
    L_8C07F470:;
    if (!(((int)v0_2 > (int)(signed char)(*(signed char *)((v0_0 + 0x8E)))))) goto L_8C07F47A;
    w0_2 = FUN_8c274194((*(int *)((((((struct o84_int *)(v0_0))->v)) + 0x0))), (v0_4 + 0x90));
    w0_1 = (w0_2);
    if ((!(w0_2 > w0_0))) goto L_8C07F47A;
    (((struct o8F_uchar *)(v0_0))->v) = ((*(signed char *)((v0_0 + 0x8F))) - 1);
    v0_2 = ((v0_2 - 1));
    v0_4 = ((v0_4 - 12));
    goto L_8C07F470;
    L_8C07F47A:;
    v0_2 = (0x19);
    if (((unsigned int)(unsigned short)((((struct o82_short *)(v0_0))->v)) <= (unsigned int)0x19)) goto L_8C07F4B0;
    v0_1 = *(int *)((v0_1 + 0x4));
    v0_2 = (v0_1);
    if ((v0_1 == 106)) goto L_8C07F4B0;
    FUN_8c0ebd44(0x0, v0_3, 0xFA, 0x1, 1.0f);
    (((struct o82_ushort *)(v0_0))->v) = 0x0;
    v0_2 = (0x82);
    L_8C07F4B0:;
    return v0_2;
    L_8C07F4A2:;
    (((struct o7C_uint *)(v0_0))->v) = (((((struct o7C_int *)(v0_0))->v)) & 0xFFFFFFF7);
    v0_2 = (0x7C);
    goto L_8C07F4B0;
    L_8C07F3FE:;
    v0_2 = ((v0_2 + 0x4));
    v0_1 = ((v0_1 + 0x1));
    goto L_8C07F402;
}

int FUN_8c0b88c4(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(int *)((a4 + 0x8));
    (((struct o0_uint *)0x8C2F8444)->v) = t0;
    (((struct o8_uint *)0x8C2F8444)->v) = (*(int *)((a4 + 0x4)));
    t1 = *(int *)(((t0 << 2) + 0x8C2E65FC));
    t0 = t1;
    if (t1 == 0) {
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            if ((unsigned int)((((struct o0_int *)0x8C2F7C14)->v)) <= (unsigned int)t2) {
                break;
            }
            t3 = 0x0;
            t4 = t3;
            t4 = (t4 << 1);
            t4 = (t4 + t3);
            t4 = (t4 << 2);
            for (;;) {
                FUN_8c0b82bc(a4, ((*(int *)((t1 + 0x8C2F7B4C))) + t4));
                t3 = (t3 + 0x1);
                t4 = (t4 + 0xC);
                if ((unsigned int)0x32 <= (unsigned int)t3) {
                    break;
                }
            }
            t1 = (t1 + 0x4);
            t2 = (t2 + 0x1);
        }
        t1 = 0x0;
        t3 = 0x0;
        for (;;) {
            if ((unsigned int)((((struct o4_int *)0x8C2F7C14)->v)) <= (unsigned int)t3) {
                break;
            }
            FUN_8c0b82bc(a4, ((*(int *)(((((((struct o0_int *)0x8C2F7C14)->v)) << 2) + 0x8C2F7B4C))) + t1));
            t1 = (t1 + 0xC);
            t3 = (t3 + 0x1);
        }
        t3 = t1;
        t1 = 0x0;
        t4 = 0x0;
        t5 = t2;
        for (;;) {
            if ((unsigned int)((((struct o0_int *)0x8C2F7CE4)->v)) <= (unsigned int)t4) {
                break;
            }
            t5 = 0x0;
            t3 = t5;
            t3 = (t3 << 1);
            t3 = (t3 + t5);
            t3 = (t3 << 2);
            for (;;) {
                FUN_8c0b84fc(a4, ((*(int *)((t1 + 0x8C2F7C1C))) + t3));
                t5 = (t5 + 0x1);
                t3 = (t3 + 0xC);
                if ((unsigned int)0x32 <= (unsigned int)t5) {
                    break;
                }
            }
            t1 = (t1 + 0x4);
            t4 = (t4 + 0x1);
        }
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            if ((unsigned int)((((struct o4_int *)0x8C2F7CE4)->v)) <= (unsigned int)t2) {
                break;
            }
            FUN_8c0b84fc(a4, ((*(int *)(((((((struct o0_int *)0x8C2F7CE4)->v)) << 2) + 0x8C2F7C1C))) + t1));
            t1 = (t1 + 0xC);
            t2 = (t2 + 0x1);
        }
        t2 = t1;
        t1 = 0x0;
        t3 = 0x0;
        t4 = t5;
        for (;;) {
            if ((unsigned int)((((struct o0_int *)0x8C2F7DB4)->v)) <= (unsigned int)t3) {
                break;
            }
            t4 = 0x0;
            t2 = t4;
            t2 = (t2 << 1);
            t2 = (t2 + t4);
            t2 = (t2 << 2);
            for (;;) {
                FUN_8c0b86d8(a4, ((*(int *)((t1 + 0x8C2F7CEC))) + t2));
                t4 = (t4 + 0x1);
                t2 = (t2 + 0xC);
                if ((unsigned int)0x32 <= (unsigned int)t4) {
                    break;
                }
            }
            t1 = (t1 + 0x4);
            t3 = (t3 + 0x1);
        }
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            t3 = (((struct o4_int *)0x8C2F7DB4)->v);
            if ((unsigned int)t3 <= (unsigned int)t2) {
                break;
            }
            FUN_8c0b86d8(a4, ((*(int *)(((((((struct o0_int *)0x8C2F7DB4)->v)) << 2) + 0x8C2F7CEC))) + t1));
            t1 = (t1 + 0xC);
            t2 = (t2 + 0x1);
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c0b8b10(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(int *)((a4 + 0x8));
    (((struct o0_uint *)0x8C2F8444)->v) = t0;
    (((struct o8_uint *)0x8C2F8444)->v) = (*(int *)((a4 + 0x4)));
    t1 = *(int *)(((t0 << 2) + 0x8C2E65FC));
    t0 = t1;
    if (t1 == 0) {
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            if ((unsigned int)((((struct o0_int *)0x8C2F7C14)->v)) <= (unsigned int)t2) {
                break;
            }
            t3 = 0x0;
            t4 = t3;
            t4 = (t4 << 1);
            t4 = (t4 + t3);
            t4 = (t4 << 2);
            for (;;) {
                FUN_8c0b833c(a4, ((*(int *)((t1 + 0x8C2F7B4C))) + t4));
                t3 = (t3 + 0x1);
                t4 = (t4 + 0xC);
                if ((unsigned int)0x32 <= (unsigned int)t3) {
                    break;
                }
            }
            t1 = (t1 + 0x4);
            t2 = (t2 + 0x1);
        }
        t1 = 0x0;
        t3 = 0x0;
        for (;;) {
            if ((unsigned int)((((struct o4_int *)0x8C2F7C14)->v)) <= (unsigned int)t3) {
                break;
            }
            FUN_8c0b833c(a4, ((*(int *)(((((((struct o0_int *)0x8C2F7C14)->v)) << 2) + 0x8C2F7B4C))) + t1));
            t1 = (t1 + 0xC);
            t3 = (t3 + 0x1);
        }
        t3 = t1;
        t1 = 0x0;
        t4 = 0x0;
        t5 = t2;
        for (;;) {
            if ((unsigned int)((((struct o0_int *)0x8C2F7CE4)->v)) <= (unsigned int)t4) {
                break;
            }
            t5 = 0x0;
            t3 = t5;
            t3 = (t3 << 1);
            t3 = (t3 + t5);
            t3 = (t3 << 2);
            for (;;) {
                FUN_8c0b855c(a4, ((*(int *)((t1 + 0x8C2F7C1C))) + t3));
                t5 = (t5 + 0x1);
                t3 = (t3 + 0xC);
                if ((unsigned int)0x32 <= (unsigned int)t5) {
                    break;
                }
            }
            t1 = (t1 + 0x4);
            t4 = (t4 + 0x1);
        }
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            if ((unsigned int)((((struct o4_int *)0x8C2F7CE4)->v)) <= (unsigned int)t2) {
                break;
            }
            FUN_8c0b855c(a4, ((*(int *)(((((((struct o0_int *)0x8C2F7CE4)->v)) << 2) + 0x8C2F7C1C))) + t1));
            t1 = (t1 + 0xC);
            t2 = (t2 + 0x1);
        }
        t2 = t1;
        t1 = 0x0;
        t3 = 0x0;
        t4 = t5;
        for (;;) {
            if ((unsigned int)((((struct o0_int *)0x8C2F7DB4)->v)) <= (unsigned int)t3) {
                break;
            }
            t4 = 0x0;
            t2 = t4;
            t2 = (t2 << 1);
            t2 = (t2 + t4);
            t2 = (t2 << 2);
            for (;;) {
                FUN_8c0b8764(a4, ((*(int *)((t1 + 0x8C2F7CEC))) + t2));
                t4 = (t4 + 0x1);
                t2 = (t2 + 0xC);
                if ((unsigned int)0x32 <= (unsigned int)t4) {
                    break;
                }
            }
            t1 = (t1 + 0x4);
            t3 = (t3 + 0x1);
        }
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            t3 = (((struct o4_int *)0x8C2F7DB4)->v);
            if ((unsigned int)t3 <= (unsigned int)t2) {
                break;
            }
            FUN_8c0b8764(a4, ((*(int *)(((((((struct o0_int *)0x8C2F7DB4)->v)) << 2) + 0x8C2F7CEC))) + t1));
            t1 = (t1 + 0xC);
            t2 = (t2 + 0x1);
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c0ba3e4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[15];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t9;
    register int t10;
    register int t40;
    register int t41;
    register int t53;
    register int t56;
    register int t61;
    register int t62;
    register int t66;
    register int t68;

    if (a4 == 0) {
    } else {
        t0 = a4;
        for (;;) {
            t1 = *(int *)((a5 + 0x0));
            t2 = *(int *)((t1 + 0x4));
            t3 = *(int *)((t1 + 0x8));
            t4 = *(int *)((t1 + 0xC));
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x1) != 0) {
                t9 = *(int *)((a5 + 0x4));
                t10 = *(int *)((a5 + 0x8));
                FUN_8c1053f0((((int)stk + 0) + 0x1C), ((((t9 << 1) + t9) << 2) + t2), ((((t10 << 1) + t10) << 2) + t2), ((((struct oC_float *)(a5))->v)));
                njTranslateEx((((int)stk + 0) + 0x1C));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x1) == 0) {
                    njTranslateEx((t0 + 0x8));
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x8) != 0) {
                FUN_8c0c0350((((int)stk + 0) + 0xC), (t3 + (((*(int *)((a5 + 0x4))) << 2) << 2)), (t3 + (((*(int *)((a5 + 0x8))) << 2) << 2)), ((((struct oC_float *)(a5))->v)));
                FUN_8c27aa44((((int)stk + 0) + 0xC));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x2) == 0) {
                    FUN_8c27bdb0((t0 + 0x14), 0x0);
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x4) != 0) {
                t40 = *(int *)((a5 + 0x4));
                t41 = *(int *)((a5 + 0x8));
                FUN_8c1053f0(((int)stk + 0), ((((t40 << 1) + t40) << 2) + t4), ((((t41 << 1) + t41) << 2) + t4), ((((struct oC_float *)(a5))->v)));
                FUN_8c27c48c(((int)stk + 0));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x4) == 0) {
                    FUN_8c27c48c((t0 + 0x20));
                }
            }
            t53 = *(int *)((t0 + 0x4));
            if (t53 != 0) {
                t56 = ((int (*)(int, int, int, int, float))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE6C8)))))(t53, a5, a6, a7, f4);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            t61 = *(int *)((t0 + 0x2C));
            if (t61 != 0) {
                t62 = ((int (*)(int, int, float))(FUN_8c0ba3e4))(t61, a5, f4);
            }
            t66 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 != 0) continue;
            break;
        }
        t68 = t66;
    }
    return t68;
}

int FUN_8c0bbf78(int a4, int a5, int a6, int a7, int a8, float f4)
{
    int t0;
    int t1;
    register int t2;
    int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register float u0;
    register float u1;

    if (a4 != 0) {
        t5 = a6;
        t6 = a4;
        t7 = a6;
        t8 = a7;
        t9 = a4;
        u0 = f4;
        for (;;) {
            t11 = *(int *)((a5 + 0x0));
            t12 = *(int *)((a7 + 0x0));
            t13 = *(int *)((a8 + 0x0));
            t14 = *(int *)((t11 + 0x4));
            t15 = *(int *)((t11 + 0x8));
            t16 = *(int *)((t11 + 0xC));
            if ((((*(int *)((t12 + 0x0))) & 0x1) == 0) && (t0 = *(int *)((t13 + 0x0)), (t0 & 0x1) == 0)) {
                *(unsigned int *)((t11 + 0x0)) = ((*(int *)((t11 + 0x0))) & 0xFFFFFFFE);
                t17 = t5;
                t18 = t6;
                t19 = t7;
                t20 = t8;
                u1 = u0;
            } else {
                t7 = (*(int *)((t12 + 0x4)));
                u0 = f4;
                t8 = a7;
                t6 = t9;
                FUN_8c0bc25c(t6, (t14 + (((a6 << 1) + a6) << 2)), t7, t8, ((*(int *)((t13 + 0x4)))), a8, u0);
                *(unsigned int *)((t11 + 0x0)) = ((*(int *)((t11 + 0x0))) | 0x1);
            }
            u0 = u1;
            t5 = t17;
            t6 = t18;
            t7 = t19;
            t8 = t20;
            if ((((*(int *)(((*(int *)((a7 + 0x0))) + 0x0))) & 0x2) == 0) && (t1 = *(int *)((a8 + 0x0)), t2 = *(int *)((t1 + 0x0)), (t2 & 0x2) == 0)) {
                *(unsigned int *)((t11 + 0x0)) = ((*(int *)((t11 + 0x0))) & 0xFFFFFFFD);
                t14 = t5;
                t17 = t6;
                t18 = t7;
                t19 = t8;
                u1 = u0;
            } else {
                t7 = (*(int *)((t12 + 0x8)));
                u0 = f4;
                t5 = (((a6 << 1) + a6) << 2);
                t8 = a7;
                t6 = t9;
                FUN_8c0bc348(t6, (t15 + t5), t7, t8, ((*(int *)((t13 + 0x8)))), a8, u0);
                *(unsigned int *)((t11 + 0x0)) = ((*(int *)((t11 + 0x0))) | 0x2);
            }
            u0 = u1;
            t5 = t14;
            t6 = t17;
            t7 = t18;
            t8 = t19;
            if ((((*(int *)(((*(int *)((a7 + 0x0))) + 0x0))) & 0x4) == 0) && (t3 = *(int *)((a8 + 0x0)), t4 = *(int *)((t3 + 0x0)), (t4 & 0x4) == 0)) {
                *(unsigned int *)((t11 + 0x0)) = ((*(int *)((t11 + 0x0))) & 0xFFFFFFFB);
                t14 = t5;
                t15 = t6;
                t17 = t7;
                t18 = t8;
                u1 = u0;
            } else {
                t7 = (*(int *)((t12 + 0xC)));
                u0 = f4;
                t5 = (((a6 << 1) + a6) << 2);
                t8 = a7;
                t6 = t9;
                FUN_8c0bc434(t6, (t16 + t5), t7, t8, ((*(int *)((t13 + 0xC)))), a8, u0);
                *(unsigned int *)((t11 + 0x0)) = ((*(int *)((t11 + 0x0))) | 0x4);
            }
            u0 = u1;
            t5 = t14;
            t6 = t15;
            t7 = t17;
            t8 = t18;
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + 0x10);
            t11 = *(int *)((a8 + 0x0));
            *(unsigned int *)((a8 + 0x0)) = (t11 + 0x10);
            t6 = (*(int *)((t9 + 0x2C)));
            t10 = (t11 + 0x10);
            if (t6 != 0) {
                t7 = a6;
                u0 = f4;
                t8 = a7;
                t10 = (((int (*)(int, int, int, int, int, float))(FUN_8c0bbf78))(t6, a5, t7, t8, a8, u0));
            } else {
                t11 = t5;
                t12 = t6;
                t13 = t7;
                t14 = t8;
                u1 = u0;
            }
            u0 = u1;
            t5 = t11;
            t6 = t12;
            t7 = t13;
            t8 = t14;
            t9 = (*(int *)((t9 + 0x30)));
            if (t9 != 0) continue;
            break;
        }
        t0 = t10;
    }
    return t0;
}

int FUN_8c0f7ae8(int a4, int a5)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;

    t0 = *(int *)((((*(int *)0x8C2EB97C) << 2) + 0x8C21C430));
    FUN_8c0c1d70(0x0);
    FUN_8c0c1778((int)(*(float *)((t0 + 0x0))), (int)((((struct o4_float *)(t0))->v)), ((((struct o7C_int *)((*(int *)0x8C80034C)))->v)), 0xFFAA0000, -2.0f);
    FUN_8c0c1778((int)((((struct o8_float *)(t0))->v)), (int)((((struct oC_float *)(t0))->v)), ((((struct o80_int *)((*(int *)0x8C80034C)))->v)), 0xFFE6E600, -2.0f);
    FUN_8c0c1778((int)((((struct o10_float *)(t0))->v)), (int)((((struct o14_float *)(t0))->v)), ((((struct o84_int *)((*(int *)0x8C80034C)))->v)), 0xFF0096FF, -2.0f);
    t0 = *(int *)((((*(int *)(((a5 << 2) + 0x8C21C3F8))) << 2) + 0x8C183B2C));
    FUN_8c0c78fc(0xFF00DC00, 0x20, 524.0f, 301.0f, (((((float)(*(int *)((t0 + 0x0))) / 150.0f) * 86.0f)) + 524.0f), 319.0f, -1.5f);
    u0 = ((1.0f - (((((struct o4C_float *)(t0))->v)) / ((((struct o68_float *)(t0))->v)))) * ((((struct oA4_float *)(t0))->v)));
    u1 = ((u0 + ((((struct oA0_float *)(t0))->v))) * 2.29999995f);
    FUN_8c0c78fc(0xFF00DC00, 0x20, 524.0f, 333.0f, (((u1 * 86.0f)) + 524.0f), 351.0f, -1.5f);
    t1 = *(int *)((t0 + 0x8));
    return (FUN_8c0c78fc(0xFF00DC00, 0x20, 524.0f, 365.0f, (((((float)((((((0x3 - t1) << 2) << 2) - (0x3 - t1)) << 1) + ((*(int *)((t0 + 0xC))) - 10)) / 100.0f) * 86.0f)) + 524.0f), 383.0f, -1.5f));
}

int FUN_8c0877fc(int a4)
{
    int stk[6];
    register int t0;
    register int t1;
    register int t3;
    register int t62;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    register int t30;
    register int t31;
    register int t33;
    register float u40;
    register int t51;
    int t53;
    register int t54;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct o90_int *)(t0))->v);
    t3 = *(int *)((t1 + 0x4));
    t62 = 0x0;
    if ((int)(*(int *)((t1 + 0x0))) < 0) {
    } else {
        FUN_8c27a488(((int)stk + 0), (t0 + 0x78), 0xC);
        (((struct oC_float *)(((int)stk + 0)))->v) = ((*(float *)((t3 + 0x0))) - ((((struct o80_float *)(a4))->v)));
        *(unsigned int *)(((int)stk + 0)) = 0x0;
        (((struct o10_float *)(((int)stk + 0)))->v) = 0.0f;
        (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(t3))->v)) - ((((struct o8_float *)((a4 + 0x80)))->v)));
        EnemyLibCalcAngle(((int)stk + 0), (((int)stk + 0) + 0xC), ((((struct o54_int *)(((((struct o7C_int *)(a4))->v))))->v)));
        u12 = *(float *)(((int)stk + 12));
        u13 = *(float *)(((int)stk + 20));
        u14 = (u12 * u12);
        u15 = (u13 * u13);
        FUN_8c105520(((int)stk + 0), (((int)stk + 0) + 0xC));
        (((struct o80_float *)(a4))->v) = (((((((struct oC_float *)(((int)stk + 0)))->v)) * ((((struct o84_float *)(t0))->v)))) + ((((struct o80_float *)(a4))->v)));
        (((struct o4_float *)((a4 + 0x80)))->v) = (((((struct o4_float *)((a4 + 0x80)))->v)) + ((((struct o88_float *)(((((struct o6C_int *)(a4))->v))))->v)));
        (((struct o8_float *)((a4 + 0x80)))->v) = (((((((struct o14_float *)(((int)stk + 0)))->v)) * ((((struct o84_float *)(t0))->v)))) + ((((struct o8_float *)((a4 + 0x80)))->v)));
        t30 = FUN_8c06db1c((*(int *)0x8C2C7234), (((((struct o6C_int *)(a4))->v)) + 0x6C));
        if ((int)t30 >= 0) {
            t31 = (((struct o6C_int *)(a4))->v);
            t33 = *(int *)(((t31 + 0x6C) + 0x4));
            (((struct oEC_uint *)(a4))->v) = ((((struct o6C_int *)(t31))->v));
            *(unsigned int *)(((a4 + 0xEC) + 0x4)) = t33;
            *(unsigned int *)(((a4 + 0xEC) + 0x8)) = (*(int *)(((t31 + 0x6C) + 0x8)));
        }
        u40 = (((struct o84_float *)(t0))->v);
        t62 = 0x1;
        if (!((u14 + u15) > (u40 * u40))) {
            (((struct o8C_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (*(int *)((t1 + 0x0)));
            (((struct o90_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (*(int *)((t1 + 0xC)));
            if ((int)(*(int *)((((((struct o90_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x0))) < 0) {
                (((struct o84_float *)(t0))->v) = 0.0f;
            }
            t51 = (((struct o90_int *)(((((struct o6C_int *)(a4))->v))))->v);
            t62 = 0x1;
            if (((*(int *)((t51 + 0x8))) == 0) && (t53 = *(int *)((t51 + 0xC)), t54 = *(int *)((t53 + 0x0)), (int)t54 < 0)) {
                t62 = 0x0;
            }
        }
    }
    return t62;
}

int FUN_8c0aec58(int a4)
{
    int stk[4];
    register int t1;
    register int t3;
    register int t4;
    register int t5;
    register int t62;
    register int t6;
    register int t7;
    register int t8;
    register int t11;
    register float u12;
    register float u13;
    register float u15;
    register float u22;
    register float u23;
    register float u25;
    register float u29;
    register float u30;
    register float u32;
    int t36;
    int t37;
    register int t77;
    register float u71;
    register float u72;
    register float u74;
    register int t65;

    t1 = (((struct o4_int *)0x8C1CB240)->v);
    *(unsigned int *)((((int)stk + 4) + 0x0)) = ((((struct o0_int *)0x8C1CB240)->v));
    *(unsigned int *)((((int)stk + 4) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 4) + 0x8)) = ((((struct o8_int *)0x8C1CB240)->v));
    t3 = (((struct o138_int *)(a4))->v);
    t4 = (((struct o6C_int *)(a4))->v);
    t5 = (((struct o6C_int *)(t4))->v);
    t62 = (t4 + 0x6C);
    if (t3 != 0) {
        t6 = t3;
        for (;;) {
            t7 = *(int *)((t6 + 0xC));
            t8 = (((struct o54_int *)(t7))->v);
            if (t8 == 30) {
                break;
            }
            if (t8 == 31) {
                *(int *)((int)stk + 0) = ((int)stk + 4);
                t11 = FUN_8c06e028(t7, ((int)stk + 4), 0x0, 0x0, ((int)stk + 4), 0.879999995f);
                if (t6 != 0) {
                    u12 = *(float *)(((int)stk + 4));
                    u13 = (((struct o8_float *)(((int)stk + 4)))->v);
                    u15 = (u13 * u13);
                    (((struct o84_float *)(t5))->v) = (FUN_8c104fac((((u12 * u12)) + u15)));
                    return (EnemyLibCalcAngle((t5 + 0x78), ((int)stk + 4), 0x8000));
                }
                return t11;
            }
            if (t8 == 32) {
                (((struct oA0_uint *)(t4))->v) = 0xD;
                (((struct oD0_uint *)(t5))->v) = (((((struct oD0_int *)(t5))->v)) | 0x200);
                *(float *)(((int)stk + 4)) = (-(*(float *)((t7 + 0x0))));
                *(float *)(((int)stk + 12)) = (-((((struct o8_float *)(t7))->v)));
                if (t6 != 0) {
                    u22 = *(float *)(((int)stk + 4));
                    u23 = (((struct o8_float *)(((int)stk + 4)))->v);
                    u25 = (u23 * u23);
                    (((struct o84_float *)(t5))->v) = (FUN_8c104fac((((u22 * u22)) + u25)));
                    return (EnemyLibCalcAngle((t5 + 0x78), ((int)stk + 4), 0x8000));
                }
                return 0x8;
            }
            t6 = (*(int *)((t6 + 0x10)));
            if (t6 == 0) {
                if (t6 != 0) {
                    u29 = *(float *)(((int)stk + 4));
                    u30 = (((struct o8_float *)(((int)stk + 4)))->v);
                    u32 = (u30 * u30);
                    (((struct o84_float *)(t5))->v) = (FUN_8c104fac((((u29 * u29)) + u32)));
                    return (EnemyLibCalcAngle((t5 + 0x78), ((int)stk + 4), 0x8000));
                }
                return t8;
            }
        }
        *(int *)((int)stk + 0) = ((int)stk + 4);
        FUN_8c06e028(t7, ((int)stk + 4), 0x0, 0x0, ((int)stk + 4), 0.5f);
        t36 = FUN_8c0aebc4(t7);
        t37 = (((struct o98_int *)(a4))->v);
        if ((t37 != 15) && (t37 != 14)) {
            if ((t36 != 0) && (t36 != 1)) {
                if (t36 != 2) {
                    if (t36 != 3) {
                    } else {
                        (((struct oA0_uint *)(a4))->v) = 0x5;
                    }
                } else {
                    (((struct oA0_uint *)(a4))->v) = 0x6;
                }
            } else {
                (((struct oA0_uint *)(a4))->v) = 0x2;
            }
        } else {
            switch (t36) {
            case 0:
                (((struct oA0_uint *)(a4))->v) = 0x9;
                break;
            case 1:
                (((struct oA0_uint *)(a4))->v) = 0xA;
                break;
            case 2:
                (((struct oA0_uint *)(a4))->v) = 0x8;
                break;
            case 3:
                (((struct oA0_uint *)(a4))->v) = 0x7;
                break;
            }
        }
        (((struct oA0_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0xE;
        t62 = 0xA0;
        t65 = t6;
    } else {
        t65 = t3;
    }
    t77 = t62;
    if (t65 != 0) {
        u71 = *(float *)(((int)stk + 4));
        u72 = (((struct o8_float *)(((int)stk + 4)))->v);
        u74 = (u72 * u72);
        (((struct o84_float *)(t5))->v) = (FUN_8c104fac((((u71 * u71)) + u74)));
        t77 = (EnemyLibCalcAngle((t5 + 0x78), ((int)stk + 4), 0x8000));
    }
    return t77;
}

int FUN_8c0c2cc0(void)
{
    register int t0;

    (((struct o24_uint *)0x8C2E4B34)->v) = 0x0;
    (((struct o20_uint *)0x8C2E4B34)->v) = 0x5;
    (((struct o1C_uint *)0x8C2E4B34)->v) = 0x0;
    (((struct o4_uint *)0x8C2E4B34)->v) = 0x0;
    (((struct o28_uint *)0x8C2E4AF4)->v) = 0x0;
    (((struct o8_uint *)0x8C2E4B34)->v) = 0x0;
    (((struct o2C_uint *)0x8C2E4AF4)->v) = 0x0;
    (((struct oC_uint *)0x8C2E4B34)->v) = 0x0;
    (((struct o30_uint *)0x8C2E4AF4)->v) = 0x0;
    (((struct o10_uint *)0x8C2E4B34)->v) = 0x0;
    (((struct o34_uint *)0x8C2E4AF4)->v) = 0x0;
    (((struct o14_uint *)0x8C2E4B34)->v) = 0x0;
    (((struct o38_uint *)0x8C2E4AF4)->v) = 0x0;
    (((struct o18_uint *)0x8C2E4B34)->v) = 0x0;
    (((struct o3C_uint *)0x8C2E4AF4)->v) = 0x0;
    (((struct o0_uint *)0x8C2E4B34)->v) = 0x0;
    (((struct o24_uint *)0x8C2E4AF4)->v) = 0x0;
    (((struct o20_uint *)0x8C2E4AF4)->v) = 0x0;
    (((struct o8_uint *)0x8C2E4BB4)->v) = 0x2;
    (((struct o10_uint *)0x8C2E4AF4)->v) = 0x8C0C35E8;
    (((struct o1C_uint *)0x8C2E4AB4)->v) = 0x8C0C3600;
    (((struct oC_uint *)0x8C2E4AF4)->v) = 0x0;
    (((struct o18_uint *)0x8C2E4AB4)->v) = 0x0;
    (((struct oC_uint *)0x8C2E4AB4)->v) = 0x0;
    (((struct o4_uint *)0x8C2E4BB4)->v) = 0x0;
    (((struct o1C_uint *)0x8C2E4AF4)->v) = 0x0;
    (((struct o18_uint *)0x8C2E4AF4)->v) = 0x0;
    (((struct o4_uint *)0x8C2E4AF4)->v) = 0x0;
    (((struct o14_uint *)0x8C2E4AB4)->v) = 0x0;
    (((struct o38_uint *)0x8C2E4AB4)->v) = 0x0;
    (((struct o20_uint *)0x8C2E4AB4)->v) = 0x0;
    (((struct o24_uint *)0x8C2E4AB4)->v) = 0x0;
    (((struct o28_uint *)0x8C2E4AB4)->v) = 0x0;
    (((struct o2C_uint *)0x8C2E4AB4)->v) = 0x0;
    (((struct o30_uint *)0x8C2E4AB4)->v) = 0x0;
    (((struct o34_uint *)0x8C2E4AB4)->v) = 0x0;
    (((struct o2C_float *)0x8C2E4A5C)->v) = 0.0f;
    (((struct o0_uint *)0x8C2E4AF4)->v) = 0xFFFFFFFF;
    (((struct o3C_uint *)0x8C2E4AB4)->v) = 0xFFFFFFFF;
    (((struct o8_uint *)0x8C2E4AF4)->v) = 0x0;
    (((struct o10_uint *)0x8C2E4AB4)->v) = 0x0;
    (((struct oC_uint *)0x8C2E4BB4)->v) = 0x0;
    (((struct o8_float *)0x8C2E4AB4)->v) = 1.0f;
    (((struct o4_uint *)0x8C2E4A5C)->v) = 0x0;
    (((struct o30_uint *)0x8C2E4A5C)->v) = 0x0;
    (((struct o4_uint *)0x8C2E4AB4)->v) = 0x0;
    (((struct o0_float *)0x8C2E4A5C)->v) = 0.0f;
    (((struct o0_float *)0x8C2E4AB4)->v) = 0.0f;
    (((struct o14_float *)0x8C2E4A18)->v) = 300.0f;
    (((struct o34_float *)0x8C2E49D0)->v) = 300.0f;
    (((struct o0_float *)0x8C2E4A18)->v) = 300.0f;
    (((struct o38_float *)0x8C2E49D0)->v) = 250000.0f;
    (((struct o4_float *)0x8C2E4A18)->v) = 250000.0f;
    (((struct o18_float *)0x8C2E4A18)->v) = 250000.0f;
    t0 = FUN_8c04243c();
    (((struct o38_float *)0x8C2E4B74)->v) = (*(float *)((t0 + 0x0)));
    (((struct o3C_float *)0x8C2E4B74)->v) = ((((struct o4_float *)(t0))->v));
    (((struct o0_float *)0x8C2E4BB4)->v) = ((((struct o8_float *)(t0))->v));
    (((struct o2C_float *)0x8C2E4B74)->v) = (*(float *)((t0 + 0x0)));
    (((struct o30_float *)0x8C2E4B74)->v) = ((((struct o4_float *)(t0))->v));
    (((struct o34_float *)0x8C2E4B74)->v) = ((((struct o8_float *)(t0))->v));
    (((struct o4_uint *)0x8C2E4AB4)->v) = 0x0;
    (((struct o0_uint *)0x8C2E49D0)->v) = 0x0;
    (((struct o0_uint *)0x8C2E4B74)->v) = 0x0;
    (((struct o3C_uint *)0x8C2E4B34)->v) = 0x0;
    (((struct o38_uint *)0x8C2E4B34)->v) = 0x0;
    (((struct o34_uint *)0x8C2E4B34)->v) = 0x0;
    (((struct o30_uint *)0x8C2E4B34)->v) = 0x0;
    (((struct o28_float *)0x8C2E4B34)->v) = 0.0f;
    return 0x8C2E4B5C;
}

int FUN_8c0fb758(int a4)
{
    int stk[6];
    register int t0;
    register int t1;
    register int t3;
    register int t62;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    register int t30;
    register int t31;
    register int t33;
    register float u40;
    register int t51;
    int t53;
    register int t54;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct o90_int *)(t0))->v);
    t3 = *(int *)((t1 + 0x4));
    t62 = 0x0;
    if ((int)(*(int *)((t1 + 0x0))) < 0) {
    } else {
        FUN_8c27a488(((int)stk + 0), (t0 + 0x78), 0xC);
        (((struct oC_float *)(((int)stk + 0)))->v) = ((*(float *)((t3 + 0x0))) - ((((struct o80_float *)(a4))->v)));
        *(unsigned int *)(((int)stk + 0)) = 0x0;
        (((struct o10_float *)(((int)stk + 0)))->v) = 0.0f;
        (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(t3))->v)) - ((((struct o8_float *)((a4 + 0x80)))->v)));
        EnemyLibCalcAngle(((int)stk + 0), (((int)stk + 0) + 0xC), ((((struct o54_int *)(((((struct o7C_int *)(a4))->v))))->v)));
        u12 = *(float *)(((int)stk + 12));
        u13 = *(float *)(((int)stk + 20));
        u14 = (u12 * u12);
        u15 = (u13 * u13);
        FUN_8c105520(((int)stk + 0), (((int)stk + 0) + 0xC));
        (((struct o80_float *)(a4))->v) = (((((((struct oC_float *)(((int)stk + 0)))->v)) * ((((struct o84_float *)(t0))->v)))) + ((((struct o80_float *)(a4))->v)));
        (((struct o4_float *)((a4 + 0x80)))->v) = (((((struct o4_float *)((a4 + 0x80)))->v)) + ((((struct o88_float *)(((((struct o6C_int *)(a4))->v))))->v)));
        (((struct o8_float *)((a4 + 0x80)))->v) = (((((((struct o14_float *)(((int)stk + 0)))->v)) * ((((struct o84_float *)(t0))->v)))) + ((((struct o8_float *)((a4 + 0x80)))->v)));
        t30 = FUN_8c06db1c((*(int *)0x8C2C7234), (((((struct o6C_int *)(a4))->v)) + 0x6C));
        if ((int)t30 >= 0) {
            t31 = (((struct o6C_int *)(a4))->v);
            t33 = *(int *)(((t31 + 0x6C) + 0x4));
            (((struct oD4_uint *)(a4))->v) = ((((struct o6C_int *)(t31))->v));
            *(unsigned int *)(((a4 + 0xD4) + 0x4)) = t33;
            *(unsigned int *)(((a4 + 0xD4) + 0x8)) = (*(int *)(((t31 + 0x6C) + 0x8)));
        }
        u40 = (((struct o84_float *)(t0))->v);
        t62 = 0x1;
        if (!((u14 + u15) > (u40 * u40))) {
            (((struct o8C_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (*(int *)((t1 + 0x0)));
            (((struct o90_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (*(int *)((t1 + 0xC)));
            if ((int)(*(int *)((((((struct o90_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x0))) < 0) {
                (((struct o84_float *)(t0))->v) = 0.0f;
            }
            t51 = (((struct o90_int *)(((((struct o6C_int *)(a4))->v))))->v);
            t62 = 0x1;
            if (((*(int *)((t51 + 0x8))) == 0) && (t53 = *(int *)((t51 + 0xC)), t54 = *(int *)((t53 + 0x0)), (int)t54 < 0)) {
                t62 = 0x0;
            }
        }
    }
    return t62;
}

int FUN_8c0bac28(int a4)
{
    int stk[44];
    register int t1;
    register int t3;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t43;
    register int t16;
    register int t19;
    register float u21;
    register float u23;
    register float u27;
    register float u31;

    t1 = *(int *)((a4 + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x4)) = t1;
    t3 = *(int *)((a4 + 0xC));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x8)) = (*(int *)((a4 + 0x8)));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0xC)) = t3;
    t5 = *(int *)((a4 + 0x14));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x10)) = (*(int *)((a4 + 0x10)));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x14)) = t5;
    *(unsigned int *)(((int)stk + 24)) = 0x8CFC0000;
    *(unsigned int *)(((int)stk + 28)) = 0x8CFC8000;
    t6 = *(int *)((a4 + 0x4));
    t7 = *(int *)((a4 + 0x0));
    t8 = *(short *)((t6 + 0x4));
    t9 = *(int *)((t7 + 0x4));
    t10 = *(short *)((t6 + 0x0));
    t43 = (short)t10;
    if ((short)t10 == 58) {
        FUN_8c230ffc(0x0, (t7 + 0x8), 0x8CFC0008, ((int)t9 >> 16));
        FUN_8c1053b8(0x8CFC0008, ((int)t9 >> 16), 0x8C2F84AC, ((((struct oC_float *)0x8C2F84AC)->v)));
        *(unsigned int *)(((((((((int)t9 >> 16) << 1) + ((int)t9 >> 16)) << 2) << 1) + 0x8CFC0008) + 0x0)) = 0xFF;
        t16 = FUN_8c105340(0x8CFC0008, ((int)t9 >> 16));
        t43 = t16;
        if (t16 == 0) {
            (((struct o0_uint *)0x8CFC0000)->v) = ((((((((int)t9 >> 16) << 1) + ((int)t9 >> 16)) << 1) + 0x1) << 16) | 0x22);
            (((struct o4_uint *)0x8CFC0000)->v) = ((((int)t9 >> 16) << 1) << 16);
            (((struct o0_ushort *)0x8CFC8000)->v) = 0x38;
            *(unsigned int *)(((int)stk + 0)) = 0x8CFC0008;
            *(unsigned int *)(((int)stk + 4)) = ((int)t9 >> 16);
            *(unsigned int *)(((int)stk + 8)) = 0x8CFC8006;
            *(unsigned int *)(((int)stk + 12)) = 0x8CFD0000;
            *(unsigned int *)(((int)stk + 16)) = (((int)stk + 0) + 0x30);
            *(unsigned int *)(((int)stk + 20)) = 0x8C2F84AC;
            t19 = FUN_8c1050a0((t6 + 0x6), (short)t8, ((int)stk + 0));
            u21 = (((struct oC_float *)0x8C2F84AC)->v);
            u23 = (((((struct o0_float *)0x8C2F84AC)->v)) * u21);
            *(float *)(((int)stk + 32)) = (((u23 * 0.5f)) + (*(float *)(((int)stk + 32))));
            u27 = (((((struct o4_float *)0x8C2F84AC)->v)) * u21);
            *(float *)(((int)stk + 36)) = (((u27 * 0.5f)) + (*(float *)(((int)stk + 36))));
            u31 = (((((struct o8_float *)0x8C2F84AC)->v)) * u21);
            *(float *)(((int)stk + 40)) = (((u31 * 0.5f)) + (*(float *)(((int)stk + 40))));
            *(float *)(((int)stk + 44)) = ((*(float *)(((int)stk + 44))) + ((u21 * 0.5f)));
            (((struct o2_ushort *)0x8CFC8000)->v) = (((t19 << 1) + t19) + 0x2);
            (((struct o4_ushort *)0x8CFC8000)->v) = t19;
            njPushMatrix(0x0);
            njUnitMatrix(0x0);
            FUN_8c237992((((int)stk + 0) + 0x18));
            t43 = (njPopMatrix(0x1));
        }
    }
    return t43;
}

int FUN_8c27af34(int a4)
{
    register int t8;
    register int t37;
    register int t38;
    register int t40;
    register int t41;
    register int t42;
    register int t43;
    register int t54;
    register int t56;
    register int t57;
    register int t58;
    register int t59;
    register int t66;
    register int t72;
    register int t73;
    register int t74;
    register int t75;
    register int t126;
    int t2;
    register int t39;
    register int t55;
    register int t71;
    register int t83;

    if (((*(int *)((a4 + 0x10))) & 2) == 0) {
        if ((((*(int *)((a4 + 0x10))) & 0x1) == 0) && (t2 = *(int *)((a4 + 0x0)), t2 != -1)) {
            FUN_8c27fcb2(a4);
            t126 = 0x1;
        } else {
            *(unsigned int *)0x8C32FFA4 = 0x1;
            t126 = 0xFFFFFFFF;
        }
    } else {
        t8 = FUN_8c27fa02((((unsigned int)(*(int *)((a4 + 0x18))) >> 16) & 0xFF00));
        if (t8 != 1) {
            if (((((struct o40_short *)(a4))->v)) != 0) {
                (((struct o40_ushort *)(a4))->v) = (((((struct o40_short *)(a4))->v)) - 1);
            }
            if (((((struct o40_short *)(a4))->v)) == 0) {
                kmFreeTexture((a4 + 0x18));
                *(unsigned int *)((a4 + 0x10)) = ((*(int *)((a4 + 0x10))) & 0xFFFFFFFD);
                if (((((struct o8_int *)0x8C2AF1B0)->v)) == (*(int *)((a4 + 0x0)))) {
                    (((struct o8_uint *)0x8C2AF1B0)->v) = 0xFFFFFFFF;
                }
                if ((0x1 & (*(int *)((a4 + 0x10)))) != 0) {
                } else {
                    FUN_8c27fcb2(a4);
                }
            }
        } else {
            t37 = *(int *)((a4 + 0x0));
            t38 = (((struct o40_short *)(a4))->v);
            if ((int)(unsigned short)t38 > (int)0x1) {
                t40 = (unsigned short)t38;
                t41 = 0x0;
                t42 = 0x0;
                t43 = 0x0;
                for (;;) {
                    if ((unsigned int)t43 >= (unsigned int)((((struct o4_int *)0x8C2AF1B0)->v))) {
                        break;
                    }
                    t40 = ((((struct o0_int *)0x8C2AF1B0)->v));
                    t40 = (t40 + t42);
                    t43 = (t43 + 0x1);
                    if ((*(int *)((t40 + 0x0))) == t37) {
                        t39 = ((((struct o0_int *)0x8C2AF1B0)->v));
                        t39 = (t39 + t41);
                        t40 = ((((struct o40_short *)(t39))->v));
                        t40 = (t40 - 1);
                        (((struct o40_ushort *)(t39))->v) = t40;
                    }
                    t42 = (t42 + 0x44);
                    t41 = (t41 + 0x44);
                }
            } else {
                t54 = kmFreeTexture((a4 + 0x18));
                t56 = *(int *)((a4 + 0x10));
                if ((0x1 & t56) != 0) {
                    t57 = 0x0;
                    t58 = 0x0;
                    t59 = 0x0;
                    for (;;) {
                        if ((unsigned int)t59 >= (unsigned int)((((struct o4_int *)0x8C2AF1B0)->v))) {
                            break;
                        }
                        t56 = (*(int *)(((((((struct o0_int *)0x8C2AF1B0)->v)) + t58) + 0x0)));
                        t59 = (t59 + 0x1);
                        if (t56 == t37) {
                            t55 = ((((struct o0_int *)0x8C2AF1B0)->v));
                            t54 = 0x40;
                            t55 = (t55 + t57);
                            *(unsigned short *)((t55 + t54)) = 0x0;
                            t66 = (((struct o0_int *)0x8C2AF1B0)->v);
                            t56 = (*(int *)(((t66 + t57) + 0x10)));
                            t56 = (t56 & 0xFFFFFFF5);
                            *(unsigned int *)(((t66 + t57) + 0x10)) = t56;
                        }
                        t58 = (t58 + 0x44);
                        t57 = (t57 + 0x44);
                    }
                } else {
                    t72 = 0x0;
                    t73 = 0x0;
                    t74 = 0x0;
                    t75 = 0x0;
                    for (;;) {
                        if ((unsigned int)t72 >= (unsigned int)((((struct o4_int *)0x8C2AF1B0)->v))) {
                            break;
                        }
                        t74 = ((((struct o0_int *)0x8C2AF1B0)->v));
                        t71 = (*(int *)(((t73 + t74) + 0x0)));
                        if (t71 == t37) {
                            t71 = 0x8C27FCB2;
                            FUN_8c27fcb2((t75 + t74));
                        } else {
                            t83 = t71;
                        }
                        t71 = t83;
                        t73 = (t73 + 0x44);
                        t75 = (t75 + 0x44);
                        t72 = (t72 + 0x1);
                    }
                }
            }
        }
        t126 = 0x1;
    }
    return t126;
}

int buAnalyzeBackupFileImage(int a4, int a5)
{
    register int t0;
    register int t1;
    int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;

    t3 = 0xFFFFFF21;
    if ((((((struct o40_short *)(a5))->v)) != 0) && ((t0 = (((struct o40_short *)(a5))->v), (int)(unsigned short)t0 <= (int)0x3) && ((t1 = (((struct o44_short *)(a5))->v), (int)(unsigned short)t1 <= (int)0x3) && (t2 = (((struct o48_int *)(a5))->v), (unsigned int)t2 <= (unsigned int)0xE1000)))) {
        t0 = *(int *)((((unsigned short)((((struct o40_short *)(a5))->v)) << 2) + 0x8C2AF598));
        t1 = *(int *)((((unsigned short)((((struct o44_short *)(a5))->v)) << 2) + 0x8C2AF5A8));
        t2 = (((struct o48_int *)(a5))->v);
        t4 = 0xFFFFFF21;
        if ((unsigned int)(((t0 + t1) + t2) + 0x80) > (unsigned int)0xE1000) {
        } else {
            t5 = 0x80;
            t6 = 0x10;
            t7 = a4;
            t8 = a5;
            for (;;) {
                if (t6 == 0) {
                    break;
                }
                t5 = (*(signed char *)((t8 + 0x0)));
                t8 = (t8 + 0x1);
                t6 = (t6 - 1);
                *(unsigned char *)((t7 + 0x0)) = t5;
                t7 = (t7 + 0x1);
            }
            *(unsigned char *)((t7 + 0x0)) = 0x0;
            t6 = t5;
            t5 = 0x20;
            t7 = (a4 + 0x12);
            t8 = (a5 + 0x10);
            for (;;) {
                if (t5 == 0) {
                    break;
                }
                t9 = *(signed char *)((t8 + 0x0));
                t8 = (t8 + 0x1);
                t6 = t9;
                t5 = (t5 - 1);
                *(unsigned char *)((t7 + 0x0)) = t6;
                t7 = (t7 + 0x1);
            }
            *(unsigned char *)((t7 + 0x0)) = 0x0;
            t5 = t6;
            t6 = 0x10;
            t7 = (a4 + 0x34);
            t8 = (a5 + 0x30);
            for (;;) {
                if (t6 == 0) {
                    break;
                }
                t9 = *(signed char *)((t8 + 0x0));
                t8 = (t8 + 0x1);
                t5 = t9;
                t6 = (t6 - 1);
                *(unsigned char *)((t7 + 0x0)) = t5;
                t7 = (t7 + 0x1);
            }
            *(unsigned char *)((t7 + 0x0)) = 0x0;
            (((struct o4E_ushort *)(a4))->v) = ((((struct o42_short *)(a5))->v));
            (((struct o4C_ushort *)(a4))->v) = ((((struct o40_short *)(a5))->v));
            (((struct o44_uint *)(a4))->v) = (a5 + 0x60);
            (((struct o48_uint *)(a4))->v) = (a5 + 0x80);
            (((struct o54_ushort *)(a4))->v) = ((((struct o44_short *)(a5))->v));
            if (((((struct o44_short *)(a5))->v)) == 0) {
                (((struct o50_uint *)(a4))->v) = 0x0;
                t5 = ((a5 + 0x80) + t0);
            } else {
                (((struct o50_uint *)(a4))->v) = ((a5 + 0x80) + t0);
                t5 = (((a5 + 0x80) + t0) + t1);
            }
            (((struct o5C_uint *)(a4))->v) = ((((struct o48_int *)(a5))->v));
            if (((((struct o48_int *)(a5))->v)) == 0) {
                (((struct o58_uint *)(a4))->v) = 0x0;
            } else {
                (((struct o58_uint *)(a4))->v) = t5;
            }
            t5 = (((struct o46_short *)(a5))->v);
            (((struct o46_ushort *)(a5))->v) = 0x0;
            t6 = buCalcCRC(a5, (((t0 + t1) + t2) + 0x80));
            (((struct o46_ushort *)(a5))->v) = t5;
            t0 = 0x0;
            if ((unsigned short)t6 != (unsigned short)t5) {
                t0 = 0xFFFFFF20;
            }
            t4 = t0;
        }
        t3 = t4;
    }
    return t3;
}

int FUN_8c038654(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register float u0;

    t0 = FUN_8c0422d4();
    t1 = t0;
    if ((int)((((struct o7C_int *)(a5))->v)) > (int)0xF) {
    } else {
        FUN_8c0c1688();
        (((struct o78_uint *)(a4))->v) = 0x5;
        u0 = FUN_8c013708((((((float)((((struct oBC_int *)(a4))->v)) / 25.0f) * 100.0f)) + 0.5f));
        t2 = 0x3;
        if (t0 != 4) {
            t3 = 0x4;
            if (t0 != 5) {
                t3 = t0;
            }
            t2 = t3;
        }
        if ((int)0x5 > (int)0x0) {
            t0 = 0x0;
            t3 = 0x0;
            for (;;) {
                t4 = *(int *)(((0x8C110340 + ((((((t2 << 2) + 0x1) << 2) + ((t2 << 2) + 0x1)) << 2) << 1)) + t0));
                if ((t4 != 0) && ((int)t4 <= (int)(int)u0)) {
                    t3 = (t3 + 0x1);
                    t0 = (t0 + 0x8);
                    if ((int)0x5 <= (int)t3) {
                        if ((int)0x5 > (int)0x0) {
                            t0 = ((t2 << 2) + 0x1);
                            t0 = (t0 << 2);
                            t0 = (t0 + ((t2 << 2) + 0x1));
                            t0 = (t0 << 2);
                            t0 = (t0 << 1);
                            t3 = 0x8C110334;
                            t3 = (t3 + 0xC);
                            t3 = (t3 + t0);
                            t5 = t4;
                            t6 = (0x8C110345 + t0);
                            t7 = (0x8C110344 + t0);
                            t8 = (0x8C110346 + t0);
                            t9 = ((t2 << 2) + 0x1);
                            t10 = 0x0;
                            for (;;) {
                                t0 = ((((struct o78_int *)(a4))->v));
                                if (t0 == (0x4 - t10)) {
                                    t0 = (((0x4 - t10) << 2) << 1);
                                    *(unsigned int *)((t3 + t0)) = (int)u0;
                                    t0 = 0xA4;
                                    t5 = (*(int *)((a4 + t0)));
                                    t0 = (((0x4 - t10) << 2) << 1);
                                    *(unsigned char *)((t7 + t0)) = t5;
                                    t5 = ((((struct o7C_int *)(a5))->v));
                                    *(unsigned char *)((t6 + t0)) = t5;
                                    t0 = 0xB0;
                                    t5 = (*(int *)((a4 + t0)));
                                    t0 = (((0x4 - t10) << 2) << 1);
                                    *(unsigned char *)((t8 + t0)) = t5;
                                    t10 = (t10 + 0x1);
                                    if ((int)0x5 <= (int)t10) {
                                        break;
                                    }
                                    continue;
                                }
                                if ((int)(0x4 - t10) > (int)t0) {
                                    t5 = 0x3;
                                    t5 = (t5 - t10);
                                    t5 = (t5 << 2);
                                    t5 = (t5 << 1);
                                    t0 = t5;
                                    t9 = (*(int *)((t3 + t0)));
                                    t0 = (((0x4 - t10) << 2) << 1);
                                    *(unsigned int *)((t3 + t0)) = t9;
                                    t0 = t5;
                                    t9 = (*(signed char *)((t7 + t0)));
                                    t0 = (((0x4 - t10) << 2) << 1);
                                    *(unsigned char *)((t7 + t0)) = t9;
                                    t0 = t5;
                                    t9 = (*(signed char *)((t6 + t0)));
                                    t0 = (((0x4 - t10) << 2) << 1);
                                    *(unsigned char *)((t6 + t0)) = t9;
                                    t0 = t5;
                                    t5 = (*(signed char *)((t8 + t0)));
                                    t0 = (((0x4 - t10) << 2) << 1);
                                    *(unsigned char *)((t8 + t0)) = t5;
                                    t10 = (t10 + 0x1);
                                    if ((int)0x5 <= (int)t10) {
                                        break;
                                    }
                                    continue;
                                }
                                break;
                            }
                            t0 = 0x8C0C1704;
                        }
                        t0 = (FUN_8c0c1704());
                        return t0;
                    }
                    continue;
                }
                break;
            }
            (((struct o78_uint *)(a4))->v) = t3;
            t0 = t4;
        }
        if ((int)0x5 > (int)0x0) {
            t3 = t0;
            t0 = ((t2 << 2) + 0x1);
            t4 = 0x0;
            for (;;) {
                t5 = (((struct o78_int *)(a4))->v);
                if (t5 == (0x4 - t4)) {
                    *(unsigned int *)(((0x8C110340 + ((((((t2 << 2) + 0x1) << 2) + ((t2 << 2) + 0x1)) << 2) << 1)) + (((0x4 - t4) << 2) << 1))) = (int)u0;
                    t3 = ((((struct oA4_int *)(a4))->v));
                    *(unsigned char *)(((0x8C110344 + ((((((t2 << 2) + 0x1) << 2) + ((t2 << 2) + 0x1)) << 2) << 1)) + (((0x4 - t4) << 2) << 1))) = t3;
                    t3 = ((((struct o7C_int *)(a5))->v));
                    *(unsigned char *)(((0x8C110345 + ((((((t2 << 2) + 0x1) << 2) + ((t2 << 2) + 0x1)) << 2) << 1)) + (((0x4 - t4) << 2) << 1))) = t3;
                    t3 = ((((struct oB0_int *)(a4))->v));
                    *(unsigned char *)(((0x8C110346 + ((((((t2 << 2) + 0x1) << 2) + ((t2 << 2) + 0x1)) << 2) << 1)) + (((0x4 - t4) << 2) << 1))) = t3;
                    t4 = (t4 + 0x1);
                    if ((int)0x5 <= (int)t4) {
                        break;
                    }
                    continue;
                }
                if ((int)(0x4 - t4) > (int)t5) {
                    t3 = 0x3;
                    t3 = (t3 - t4);
                    t3 = (t3 << 2);
                    t3 = (t3 << 1);
                    t0 = (*(int *)(((0x8C110340 + ((((((t2 << 2) + 0x1) << 2) + ((t2 << 2) + 0x1)) << 2) << 1)) + t3)));
                    *(unsigned int *)(((0x8C110340 + ((((((t2 << 2) + 0x1) << 2) + ((t2 << 2) + 0x1)) << 2) << 1)) + (((0x4 - t4) << 2) << 1))) = t0;
                    t0 = (*(signed char *)(((0x8C110344 + ((((((t2 << 2) + 0x1) << 2) + ((t2 << 2) + 0x1)) << 2) << 1)) + t3)));
                    *(unsigned char *)(((0x8C110344 + ((((((t2 << 2) + 0x1) << 2) + ((t2 << 2) + 0x1)) << 2) << 1)) + (((0x4 - t4) << 2) << 1))) = t0;
                    t0 = (*(signed char *)(((0x8C110345 + ((((((t2 << 2) + 0x1) << 2) + ((t2 << 2) + 0x1)) << 2) << 1)) + t3)));
                    *(unsigned char *)(((0x8C110345 + ((((((t2 << 2) + 0x1) << 2) + ((t2 << 2) + 0x1)) << 2) << 1)) + (((0x4 - t4) << 2) << 1))) = t0;
                    t3 = (*(signed char *)(((0x8C110346 + ((((((t2 << 2) + 0x1) << 2) + ((t2 << 2) + 0x1)) << 2) << 1)) + t3)));
                    *(unsigned char *)(((0x8C110346 + ((((((t2 << 2) + 0x1) << 2) + ((t2 << 2) + 0x1)) << 2) << 1)) + (((0x4 - t4) << 2) << 1))) = t3;
                    t4 = (t4 + 0x1);
                    if ((int)0x5 <= (int)t4) {
                        break;
                    }
                    continue;
                }
                break;
            }
        }
        t1 = (FUN_8c0c1704());
    }
    return t1;
}

int FUN_8c03ff0c(int a4)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;
    register float u3;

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
        t0 = (((struct o174_int *)(a4))->v);
        t1 = t0;
        if ((int)t0 < 0) {
            t1 = (-t0);
        }
        u0 = 1.0f;
        if ((int)0x18E3 > (int)t1) {
            u0 = ((float)t1 / 6371.0f);
        }
        u1 = (((struct o214_float *)(a4))->v);
        if (u0 > u1) {
            (((struct o214_float *)(a4))->v) = (u1 + 0.0599999987f);
        }
        u1 = (((struct o214_float *)(a4))->v);
        if (u1 > u0) {
            (((struct o214_float *)(a4))->v) = (u1 - 0.0599999987f);
        }
        u1 = (((struct o214_float *)(a4))->v);
        u2 = (u1 - u0);
        if (0.0f > (u1 - u0)) {
            u3 = (u1 - u0);
            u3 = -u3;
            u2 = u3;
        }
        if (!(u2 > 0.0599999987f)) {
            (((struct o214_float *)(a4))->v) = u0;
        }
        t0 = _jtActionDelete(a4, 0xD);
        u0 = (((struct o4_float *)((njGetMatrix(a4, ((((struct o78_int *)(a4))->v))))))->v);
        FUN_8c0be7d8(t0, (a4 + 0x59C), 0x0, u0);
        u0 = (((struct o59C_float *)(a4))->v);
        t0 = _jtActionDelete(a4, 0xD);
        t1 = (_jtActionDelete(a4, 0xE));
        FUN_8c0bbd78(((((struct o550_int *)(a4))->v)), ((((struct o57C_int *)(a4))->v)), 0x0, t0, t1, u0, u0, ((((struct o214_float *)(a4))->v)));
    }
    (((struct o5BC_uint *)(a4))->v) = 0x0;
    return 0x5BC;
}

int FUN_8c040890(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;
    register float u2;

    t0 = FUN_8c0b304c(((((struct o168_int *)(a4))->v)), ((((struct o188_int *)(a4))->v)));
    if ((int)t0 < 0) {
        t0 = (-(FUN_8c0b304c(((((struct o168_int *)(a4))->v)), ((((struct o188_int *)(a4))->v)))));
    } else {
        t0 = (FUN_8c0b304c(((((struct o168_int *)(a4))->v)), ((((struct o188_int *)(a4))->v))));
    }
    u0 = (((struct oDC_float *)(a4))->v);
    u1 = ((u0 * 1.20000005f) / 0.555555582f);
    if (0.555555582f > u0) {
        u1 = 1.20000005f;
    }
    if ((int)0x4000 > (int)t0) {
        t1 = _jtActionDelete(a4, 0x0);
        u0 = (((struct o59C_float *)(a4))->v);
        u2 = u0;
        if (u0 > 2.14748365e+09f) {
            u2 = (u0 + -4.2949673e+09f);
        }
        FUN_8c0be358(((((struct o550_int *)(a4))->v)), ((((struct o57C_int *)(a4))->v)), 0x0, t1, (int)u2);
    } else {
        if ((int)0x6AAA > (int)t0) {
            u0 = (((struct o59C_float *)(a4))->v);
            t1 = _jtActionDelete(a4, 0x0);
            t2 = (_jtActionDelete(a4, 0x5B));
            FUN_8c0bbd78(((((struct o550_int *)(a4))->v)), ((((struct o57C_int *)(a4))->v)), 0x0, t1, t2, u0, u0, ((float)(t0 - 16384) / 10922.0f));
        } else {
            t0 = _jtActionDelete(a4, 0x5B);
            u0 = (((struct o59C_float *)(a4))->v);
            u2 = u0;
            if (u0 > 2.14748365e+09f) {
                u2 = (u0 + -4.2949673e+09f);
            }
            FUN_8c0be358(((((struct o550_int *)(a4))->v)), ((((struct o57C_int *)(a4))->v)), 0x0, t0, (int)u2);
        }
    }
    t0 = _jtActionDelete(a4, 0x0);
    FUN_8c0be7d8(t0, (a4 + 0x59C), 0x0, u1);
    (((struct o5B8_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o5BC_uint *)(a4))->v) = 0x0;
    return 0x5BC;
}

int FUN_8c049adc(int a4, float f4, float f5)
{
    int stk[53];

    _jtActionGet(0x6A);
    *(float *)(((int)stk + 184)) = 415.0f;
    *(float *)(((int)stk + 188)) = 640.0f;
    *(float *)(((int)stk + 192)) = 480.0f;
    *(float *)(((int)stk + 196)) = f4;
    *(float *)(((int)stk + 200)) = f5;
    FUN_8c27c894((0xB8 + ((int)stk + 0)));
    FUN_8c2766d4(((int)stk + 0));
    njInitView((((int)stk + 0) + 0x40));
    njSetView((((int)stk + 0) + 0x40));
    njCnkSetEasyLight(1.0f, 1.0f, 1.0f);
    njCnkSetEasyLightIntensity(1.0f, 0.5f);
    njCnkSetEasyLightColor(1.0f, 1.0f, 1.0f);
    njCnkSetSimpleLight(1.0f, 1.0f, 1.0f);
    njCnkSetSimpleLightIntensity(1.0f, 1.0f);
    njCnkSetSimpleLightColor(1.0f, 1.0f, 1.0f);
    njPushMatrix(0x0);
    njTranslate(0x0, ((((struct o80_float *)(a4))->v)), ((((struct o84_float *)(a4))->v)), ((((struct o88_float *)(a4))->v)));
    njRotateY(0x0, (-((((struct o9C_int *)(a4))->v))));
    njRotateX(0x0, (-((((struct o98_int *)(a4))->v))));
    njScale(0x0, 0.0299999993f, 0.0299999993f, 0.0299999993f);
    *(unsigned int *)((((((struct oAC_int *)(a4))->v)) + 0x14)) = 0x4000;
    njCnkEasyDrawObject(((((struct oAC_int *)(a4))->v)), ((((struct oB4_int *)(a4))->v)), ((((struct oA4_float *)(a4))->v)));
    njPopMatrix(0x1);
    njSetMatrix(0x0, ((int)stk + 0));
    *(float *)(((int)stk + 184)) = 415.0f;
    *(float *)(((int)stk + 188)) = 640.0f;
    *(float *)(((int)stk + 192)) = 480.0f;
    *(float *)(((int)stk + 196)) = 320.0f;
    *(float *)(((int)stk + 200)) = 240.0f;
    FUN_8c27c894((0xB8 + ((int)stk + 0)));
    return (FUN_8c0b4174());
}

int FUN_8c0816b0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;

    t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    t2 = (t1 & 0x120);
    if ((t1 & 0x120) != 0) {
    } else {
        t1 = (((struct o148_int *)(a4))->v);
        if (t1 != 0) {
            if (((((struct oA8_int *)(t1))->v)) != 0) {
                FUN_8c0b408c(t1);
                (((struct o148_uint *)(a4))->v) = 0x0;
            } else {
                FUN_8c02d310(t1, (t0 + 0x6C));
            }
        } else {
            t1 = t0;
        }
        t0 = (((struct o14C_int *)(a4))->v);
        if (t0 != 0) {
            if (((((struct oA8_int *)(t0))->v)) != 0) {
                FUN_8c0b408c(t0);
                (((struct o14C_uint *)(a4))->v) = 0x0;
            } else {
                FUN_8c02d310(t0, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C));
            }
        } else {
            t0 = t1;
        }
        if (((((struct o98_int *)(a4))->v)) != ((((struct o9C_int *)(a4))->v))) {
            (((struct oA4_uint *)(a4))->v) = 0x0;
            FUN_8c08186c(a4, (a4 + 0x10C));
            (((struct o9C_uint *)(a4))->v) = ((((struct o98_int *)(a4))->v));
            (((struct oF8_uint *)(a4))->v) = 0x0;
            (((struct o114_float *)(a4))->v) = 0.0f;
        } else {
            t1 = t0;
        }
        t0 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o98_int *)(a4))->v)) << 2) + 0x8C1BA318)))))(a4, t1, a6, a7);
        t0 = (((struct oEC_int *)(a4))->v);
        if (t0 != 0) {
            FUN_8c0bbd78(((((struct oD0_int *)(a4))->v)), ((((struct oF4_int *)(a4))->v)), 0x0, ((((struct oE8_int *)(a4))->v)), (t0), ((((struct o100_float *)(a4))->v)), ((((struct o104_float *)(a4))->v)), ((((struct o11C_float *)(a4))->v)));
        } else {
            u0 = (((struct o100_float *)(a4))->v);
            u1 = u0;
            if (u0 > 2.14748365e+09f) {
                u1 = (u0 + -4.2949673e+09f);
            }
            FUN_8c0be358(((((struct oD0_int *)(a4))->v)), ((((struct oF4_int *)(a4))->v)), 0x0, ((((struct oE8_int *)(a4))->v)), (int)u1);
        }
        t0 = (((struct oF0_int *)(a4))->v);
        t1 = 0xF0;
        if (t0 != 0) {
            t3 = (((struct oF4_int *)(a4))->v);
            t1 = (FUN_8c0bb80c(((((struct oD0_int *)(a4))->v)), t3, 0x0, t3, (t0), 0.0f, ((((struct o108_float *)(a4))->v))));
        }
        t2 = t1;
    }
    return t2;
}

int FUN_8c0848c0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;

    t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    t2 = (t1 & 0x120);
    if ((t1 & 0x120) != 0) {
    } else {
        t1 = (((struct o124_int *)(a4))->v);
        if (t1 != 0) {
            if (((((struct oA8_int *)(t1))->v)) != 0) {
                FUN_8c0b408c(t1);
                (((struct o124_uint *)(a4))->v) = 0x0;
            } else {
                FUN_8c02d310(t1, (t0 + 0x6C));
            }
        } else {
            t1 = t0;
        }
        t0 = (((struct o128_int *)(a4))->v);
        if (t0 != 0) {
            if (((((struct oA8_int *)(t0))->v)) != 0) {
                FUN_8c0b408c(t0);
                (((struct o128_uint *)(a4))->v) = 0x0;
            } else {
                FUN_8c02d310(t0, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C));
            }
        } else {
            t0 = t1;
        }
        if (((((struct o84_int *)(a4))->v)) != ((((struct o8C_int *)(a4))->v))) {
            (((struct o90_uint *)(a4))->v) = 0x0;
            FUN_8c084a80(a4, (a4 + 0xF4));
            (((struct o8C_uint *)(a4))->v) = ((((struct o84_int *)(a4))->v));
            (((struct oE4_uint *)(a4))->v) = 0x0;
            (((struct oFC_float *)(a4))->v) = 0.0f;
        } else {
            t1 = t0;
        }
        t0 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o84_int *)(a4))->v)) << 2) + 0x8C1BA620)))))(a4, t1, a6, a7);
        t0 = (((struct oD8_int *)(a4))->v);
        if (t0 != 0) {
            FUN_8c0bbd78(((((struct oC0_int *)(a4))->v)), ((((struct oE0_int *)(a4))->v)), 0x0, ((((struct oD4_int *)(a4))->v)), (t0), ((((struct oE8_float *)(a4))->v)), ((((struct oEC_float *)(a4))->v)), ((((struct o100_float *)(a4))->v)));
        } else {
            u0 = (((struct oE8_float *)(a4))->v);
            u1 = u0;
            if (u0 > 2.14748365e+09f) {
                u1 = (u0 + -4.2949673e+09f);
            }
            FUN_8c0be358(((((struct oC0_int *)(a4))->v)), ((((struct oE0_int *)(a4))->v)), 0x0, ((((struct oD4_int *)(a4))->v)), (int)u1);
        }
        t0 = (((struct oDC_int *)(a4))->v);
        t1 = 0xDC;
        if (t0 != 0) {
            t3 = (((struct oE0_int *)(a4))->v);
            t1 = (FUN_8c0bb80c(((((struct oC0_int *)(a4))->v)), t3, 0x0, t3, (t0), 0.0f, ((((struct oF0_float *)(a4))->v))));
        }
        t2 = t1;
    }
    return t2;
}
