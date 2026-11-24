/* Straight-line functions with calls and guards (batch gen_dq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_int { char p[0x100]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o144_int { char p[0x144]; int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o160_float { char p[0x160]; float v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o170_int { char p[0x170]; int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o190_int { char p[0x190]; int v; };
struct o1AC_int { char p[0x1AC]; int v; };
struct o1B0_int { char p[0x1B0]; int v; };
struct o1B0_uint { char p[0x1B0]; unsigned int v; };
struct o1B8_int { char p[0x1B8]; int v; };
struct o1BC_int { char p[0x1BC]; int v; };
struct o1BC_uint { char p[0x1BC]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C0_int { char p[0x1C0]; int v; };
struct o1C0_uint { char p[0x1C0]; unsigned int v; };
struct o1C4_int { char p[0x1C4]; int v; };
struct o1C8_float { char p[0x1C8]; float v; };
struct o1CC_float { char p[0x1CC]; float v; };
struct o1D4_int { char p[0x1D4]; int v; };
struct o1D4_uint { char p[0x1D4]; unsigned int v; };
struct o1DC_float { char p[0x1DC]; float v; };
struct o1E0_float { char p[0x1E0]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o3E8_int { char p[0x3E8]; int v; };
struct o3F8_int { char p[0x3F8]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o418_int { char p[0x418]; int v; };
struct o44_float { char p[0x44]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o50_int { char p[0x50]; int v; };
struct o54_float { char p[0x54]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_int { char p[0x60]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o98_int { char p[0x98]; int v; };
struct o9C_int { char p[0x9C]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC8_float { char p[0xC8]; float v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_int { char p[0xD8]; int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDE_ushort { char p[0xDE]; unsigned short v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE2_short { char p[0xE2]; short v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE4_short { char p[0xE4]; short v; };
struct oE6_short { char p[0xE6]; short v; };
struct oE6_ushort { char p[0xE6]; unsigned short v; };
struct oE8_int { char p[0xE8]; int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF4_float { char p[0xF4]; float v; };
struct oF4_int { char p[0xF4]; int v; };
struct oFC_float { char p[0xFC]; float v; };
extern int EnemyLibCalcAngle();
int EnemyLibSubAngle(int, int);
int EnemyTankMotionCtrl(int);
int FUN_8c026e2c(int, int);
int FUN_8c055484(int, int, int, float);
int FUN_8c055e10(int);
int FUN_8c0560d8(int, int);
int FUN_8c056dc4(int);
int FUN_8c056de4(int);
int FUN_8c057360(int, int);
int FUN_8c0a3ce0(int, int);
int FUN_8c0a3da4(int);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0b12cc(int, int, int);
int FUN_8c0bb80c(int, int, int, int, int, float, float);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c02d8(int, int, float);
int FUN_8c0c1790(int, int, int, int, float, float);
int FUN_8c0c1d70(int);
int FUN_8c0d1810(int);
int FUN_8c0d5d80(int);
int FUN_8c0d5df0(int);
int FUN_8c0d5e10(int);
int FUN_8c102364(void);
int FUN_8c104a68(int, int, int, int);
float FUN_8c104fac(float);
int FUN_8c1053f0(int, int, int, float);
int FUN_8c105454(int, int, int, float);
int FUN_8c105520(int, int);
int FUN_8c2259ee(int);
int FUN_8c230ffc(int, int, int, int);
float FUN_8c274194(int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int _jtActionGet(int);
int asmEnemyLibAngleSupple(int, int, int);
int jtArcTan(float, float);
int kmiCopyFromFrameBuffer(int, int, int);
int kmiCopyToFrameBuffer(int, int, int);
int kmiFBFitBlock(int, int);
int kmiFBSearchFree(int, int, int);
int kmiFBreset(void);
int kmiGetProfileInt(int, int, int);
int kmiWriteRegister(int, int);
int kmtex_GetTextureLevel(int, int);
int kmytex_FBAllocEntry(void);
int mwRnaErrCallFunc(int, int, int, int, int);
int mwlRnaStartCopy(int, int, int, int, int);
int njDistanceP2PL(int, int, int);
int njSubVector(int, int);
int njTranslateEx(int);
int rand(void);
int syTmrGetCount(void);
float FUN_8c0757b8(int a4, float f4);
int FUN_8c0a1234(int a4, int a5, int a6, int a7);
int FUN_8c22a6c0(int a4, int a5, int a6);
int FUN_8c026798(int a4, int a5, int a6, int a7);
int FUN_8c0b98bc(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0b9a70(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c055298(int a4);
int FUN_8c0a3b14(int a4);
int FUN_8c0d165c(int a4);
int FUN_8c0d5fe4(int a4);
int kmiFBinit(void);
int FUN_8c0a498c(int a4);
int FUN_8c1023b0(int a4, int a5);
int mwlRnaStartTrans(int a4, int a5, int a6, int a7);
int FUN_8c2228a2(int a4, int a5);
int FUN_8c02c70c(int a4);
int FUN_8c0b9ce4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0b9e94(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int kmuiChkTrilineaSetting(int a4, int a5, int a6);
float FUN_8c0d0c0c(int a4, int a5, int a6, int a7);

float FUN_8c0757b8(int a4, float f4)
{
    int stk[6];
    register int t1;
    register float u14;
    register float u16;
    register float u17;
    register float u19;
    register float t20;
    register int t23;
    register float u26;
    register int t28;
    register float u31;
    register int t34;
    register int t35;
    register float u36;
    register float u39;
    register int t41;
    register int t45;
    register int t46;
    register float u47;
    register float u50;
    register float u52;
    register float u53;

    t1 = *(int *)(((a4 + 0x88) + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o88_int *)(a4))->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)(((a4 + 0x88) + 0x8)));
    if ((((((struct oD0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)) & 0x800) != 0) {
        (((struct oC_float *)(((int)stk + 0)))->v) = (((((struct oC_float *)(((int)stk + 0)))->v)) + (((((float)(rand()) / 32768.0f) * 40.0f)) + -20.0f));
        *(float *)(((int)stk + 20)) = ((*(float *)(((int)stk + 20))) + (((((float)(rand()) / 32768.0f) * 40.0f)) + -20.0f));
        u14 = *(float *)(((int)stk + 20));
        *(float *)(((int)stk + 0)) = ((*(float *)(((int)stk + 12))) - ((((struct oD4_float *)(a4))->v)));
        *(float *)(((int)stk + 4)) = 0.0f;
        *(float *)(((int)stk + 8)) = (u14 - ((((struct o8_float *)((a4 + 0xD4)))->v)));
        u16 = *(float *)(((int)stk + 0));
        u17 = *(float *)(((int)stk + 8));
        u19 = (u17 * u17);
        t20 = FUN_8c104fac((((u16 * u16)) + u19));
        t23 = (((struct o50_int *)(((((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v);
        u26 = (float)t23;
        if (0.0f > (float)t23) {
            u26 = ((float)t23 + 4.2949673e+09f);
        }
        (((struct o84_float *)(a4))->v) = (t20 / u26);
        t28 = ((int (*)(int, int, int))(EnemyLibCalcAngle))((a4 + 0x78), ((int)stk + 0), 0x71C);
    } else {
        u31 = *(float *)(((int)stk + 20));
        *(float *)(((int)stk + 0)) = ((*(float *)(((int)stk + 12))) - ((((struct oD4_float *)(a4))->v)));
        (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
        (((struct o8_float *)(((int)stk + 0)))->v) = (u31 - ((((struct o8_float *)((a4 + 0xD4)))->v)));
        t34 = (((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v);
        t35 = (((struct o50_int *)(t34))->v);
        u36 = (((struct o4C_float *)(t34))->v);
        u39 = (float)t35;
        if (0.0f > (float)t35) {
            u39 = ((float)t35 + 4.2949673e+09f);
        }
        (((struct o84_float *)(a4))->v) = (u36 / u39);
        t41 = ((int (*)(int, int, int))(EnemyLibCalcAngle))((a4 + 0x78), ((int)stk + 0), 0x2AAA);
    }
    t45 = (((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v);
    t46 = (((struct o50_int *)(t45))->v);
    u47 = (((struct o44_float *)(t45))->v);
    u50 = (float)t46;
    if (0.0f > (float)t46) {
        u50 = ((float)t46 + 4.2949673e+09f);
    }
    u52 = (((struct oF0_float *)(a4))->v);
    u53 = (u47 * u50);
    (((struct oF4_float *)(a4))->v) = (((u53 * 0.5f)) + u52);
    return u52;
}

int FUN_8c0a1234(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;
    register int t3;
    register float u0;
    register float u1;

    t0 = 0x120;
    if ((((((struct oA8_int *)(a4))->v)) & 0x120) != 0) {
    } else {
        if ((unsigned short)((((struct oE2_short *)(a4))->v)) != (unsigned short)((((struct oE6_short *)(a4))->v))) {
            (((struct oDE_ushort *)(a4))->v) = 0x0;
            (((struct oE6_ushort *)(a4))->v) = ((((struct oE2_short *)(a4))->v));
            (((struct o1B0_uint *)(a4))->v) = 0x0;
            (((struct o1CC_float *)(a4))->v) = 0.0f;
            (((struct o1C8_float *)(a4))->v) = 0.0f;
        }
        t0 = ((int (*)(int, int, int, int))((*(int *)((((unsigned short)((((struct oE2_short *)(a4))->v)) << 2) + 0x8C1CA560)))))(a4, 0xE6, 0xE2, a7);
        t0 = (((struct o1BC_int *)(a4))->v);
        if (t0 != 0) {
            t2 = FUN_8c0be7d8(t0, (a4 + 0x1D8), 0x1, 1.0f);
            if (t2 != 0) {
                (((struct o1BC_uint *)(a4))->v) = 0x0;
            }
        }
        t0 = (((struct o1C0_int *)(a4))->v);
        if (t0 != 0) {
            t2 = FUN_8c0be7d8(t0, (a4 + 0x1DC), 0x1, 1.0f);
            if (t2 != 0) {
                (((struct o1C0_uint *)(a4))->v) = 0x0;
            }
            if (!(39.0f > ((((struct o1DC_float *)(a4))->v)))) {
                (((struct o160_float *)(a4))->v) = (((((struct o160_float *)(a4))->v)) - 0.0250000004f);
                if (-1.0f > ((((struct o160_float *)(a4))->v))) {
                    (((struct o160_float *)(a4))->v) = -1.0f;
                }
            }
        }
        t0 = 0x10000;
        if ((((((struct oA8_int *)(a4))->v)) & 0x10000) == 0) {
            t2 = (((struct o1B0_int *)(a4))->v);
            if (t2 != 0) {
                FUN_8c0bb80c(((((struct o190_int *)(a4))->v)), ((((struct o1B8_int *)(a4))->v)), 0x0, ((((struct o1AC_int *)(a4))->v)), (t2), ((((struct o1C8_float *)(a4))->v)), ((((struct o1CC_float *)(a4))->v)));
            } else {
                u0 = (((struct o1C8_float *)(a4))->v);
                u1 = u0;
                if (u0 > 2.14748365e+09f) {
                    u1 = (u0 + -4.2949673e+09f);
                }
                FUN_8c0be358(((((struct o190_int *)(a4))->v)), ((((struct o1B8_int *)(a4))->v)), 0x0, ((((struct o1AC_int *)(a4))->v)), (int)u1);
            }
            if (((((struct o100_int *)(a4))->v)) != 0) {
                EnemyTankMotionCtrl(a4);
            }
            t2 = (((struct oE4_short *)(a4))->v);
            if ((unsigned short)t2 != 8) {
                t3 = ((int (*)(int, int, int, int))((*(int *)((((unsigned short)t2 << 2) + 0x8C1CA560)))))(a4, a5, a6, a7);
                t2 = (((struct o1C4_int *)(a4))->v);
                if (t2 != 0) {
                    t3 = (((struct o1B8_int *)(a4))->v);
                    FUN_8c0bb80c(((((struct o190_int *)(a4))->v)), t3, 0x0, t3, (t2), 0.0f, ((((struct o1E0_float *)(a4))->v)));
                }
            }
            (((struct o1D4_uint *)(a4))->v) = (0x1 - ((((struct o1D4_int *)(a4))->v)));
            t0 = 0x1D4;
        }
    }
    return t0;
}

int FUN_8c22a6c0(int a4, int a5, int a6)
{
    int stk[6];
    register int t0;
    register int t6;
    register int t7;
    register int t8;
    register int t20;
    register int t21;
    register int t22;
    register int t31;
    register int t32;
    register int t33;
    register int t46;
    register int t47;
    register int t48;
    register int t54;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = kmtex_GetTextureLevel(a6, a6);
    if (a6 != 1) {
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x8);
        if ((int)a6 <= (int)0x4) {
            *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x8);
            kmiCopyFromFrameBuffer((*(int *)(((int)stk + 0))), ((*(int *)((a4 + 0x1C))) + 0x800), 0x10);
            t7 = *(int *)(((int)stk + 4));
            if (a6 == 2) {
                *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x1)) = (*(signed char *)((t7 + 0x0)));
            } else {
                t6 = ((((int)stk + 0) + 0x8) + 0x2);
                for (;;) {
                    t8 = *(signed char *)((t7 + 0x0));
                    t7 = (t7 + 0x1);
                    *(unsigned char *)((t6 + 0x0)) = t8;
                    t6 = (t6 + 0x1);
                    if ((unsigned int)t6 >= (unsigned int)((((int)stk + 0) + 0x8) + 0x6)) {
                        break;
                    }
                }
            }
            t54 = ((*(int *)((a4 + 0x1C))) + 0x800);
        } else {
            *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x8);
            kmiCopyFromFrameBuffer((*(int *)(((int)stk + 0))), ((*(int *)((a4 + 0x1C))) + ((*(int *)((0x8C2A6434 + ((t0 - 1) << 2)))) + 0x7FA)), 0x10);
            t20 = ((((int)stk + 0) + 0x8) + 0x6);
            t21 = (*(int *)(((int)stk + 4)));
            for (;;) {
                t22 = *(signed char *)((t21 + 0x0));
                t21 = (t21 + 0x1);
                *(unsigned char *)((t20 + 0x0)) = t22;
                t20 = (t20 + 0x1);
                if ((unsigned int)t20 >= (unsigned int)((((int)stk + 0) + 0x8) + 0x10)) {
                    break;
                }
            }
            *(unsigned int *)(((int)stk + 0)) = (*(int *)((a4 + 0x1C)));
            *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + ((*(int *)((0x8C2A6434 + ((t0 - 1) << 2)))) + 0x7FA));
            FUN_8c2259ee((((int)stk + 0) + 0x8));
            FUN_8c2259ee(((((int)stk + 0) + 0x8) + 0x20));
            kmiCopyToFrameBuffer((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x8), 0x10);
            if ((unsigned int)((*(int *)(((t0 << 2) + 0x8C2A6408))) - 16) > (unsigned int)0x0) {
                t31 = *(int *)((0x8C2A6434 + ((t0 - 1) << 2)));
                t32 = *(int *)((a4 + 0x1C));
                t33 = *(int *)(((int)stk + 4));
                *(unsigned int *)(((int)stk + 0)) = (t33 + 0xA);
                kmiCopyToFrameBuffer((t32 + (t31 + 0x80A)), (t33 + 0xA), ((*(int *)(((t0 << 2) + 0x8C2A6408))) - 16));
            }
            *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x8);
            kmiCopyFromFrameBuffer((*(int *)(((int)stk + 0))), ((*(int *)((a4 + 0x1C))) + ((*(int *)((0x8C2A6434 + (t0 << 2)))) + 0x7FA)), 0x10);
            t46 = (((int)stk + 0) + 0x8);
            t47 = (((*(int *)(((t0 << 2) + 0x8C2A6408))) + (*(int *)(((int)stk + 4)))) - 6);
            for (;;) {
                t48 = *(signed char *)((t47 + 0x0));
                t47 = (t47 + 0x1);
                *(unsigned char *)((t46 + 0x0)) = t48;
                t46 = (t46 + 0x1);
                if ((unsigned int)t46 >= (unsigned int)((((int)stk + 0) + 0x8) + 0x6)) {
                    break;
                }
            }
            t54 = ((*(int *)((a4 + 0x1C))) + ((*(int *)((0x8C2A6434 + (t0 << 2)))) + 0x7FA));
        }
        FUN_8c2259ee((((int)stk + 0) + 0x8));
        FUN_8c2259ee(((((int)stk + 0) + 0x8) + 0x20));
        kmiCopyToFrameBuffer(t54, (((int)stk + 0) + 0x8), 0x10);
    }
    return 0x0;
}

int FUN_8c026798(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t70;
    register int t32;
    register int t43;
    register int t54;
    register int t55;
    register int t6;

    t0 = _jtActionGet(0x22C);
    t70 = t0;
    if (t0 == 0) {
    } else {
        FUN_8c026e2c(((int)stk + 0), 0x0);
        if (((((struct o88_int *)(a4))->v)) != 1) {
            t6 = ((((struct o0_int *)0x8C800360)->v));
        } else {
            t6 = (*(int *)0x8C800414);
        }
        if (t6 != 0) {
            FUN_8c0b1288(t6, 0.0f, ((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))) - ((((struct o4_float *)(((int)stk + 0)))->v))), -0.5f);
            FUN_8c0b1234(0x8C1791E0, t6);
        }
        FUN_8c0b1288((*(int *)0x8C8003A0), 0.0f, ((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))) - ((((struct o4_float *)(((int)stk + 0)))->v))), -0.800000012f);
        FUN_8c0b12cc(0x8C1791E0, (*(int *)0x8C8003A0), 0x0);
        FUN_8c0b1288((*(int *)0x8C8003A0), 0.0f, (((((struct o4_float *)(((int)stk + 0)))->v)) - (*(float *)(((0x0 + ((int)stk + 0)) + 0x0)))), -0.800000012f);
        FUN_8c0b12cc(0x8C1791E0, (*(int *)0x8C8003A0), 0x1);
        FUN_8c0b1288(((((struct o14_int *)0x8C800360)->v)), 0.0f, (((((struct o4_float *)(((int)stk + 0)))->v)) - (*(float *)(((0x0 + ((int)stk + 0)) + 0x0)))), -0.600000024f);
        FUN_8c0b1234(0x8C1791E0, ((((struct o14_int *)0x8C800360)->v)));
        t32 = *(int *)(((a6 << 2) + 0x8C10F1FC));
        if (t32 != 0) {
            FUN_8c0b1288((*(int *)((t32 + 0x0))), 0.0f, (((((struct o4_float *)(((int)stk + 0)))->v)) - (*(float *)(((0x0 + ((int)stk + 0)) + 0x0)))), -0.5f);
            FUN_8c0b1234(0x8C1791E0, (*(int *)(((*(int *)(((a6 << 2) + 0x8C10F1FC))) + 0x0))));
        }
        t43 = *(int *)(((a5 << 2) + 0x8C10F238));
        if (t43 != 0) {
            FUN_8c0b1288((*(int *)((t43 + 0x0))), 0.0f, (((((struct o4_float *)(((int)stk + 0)))->v)) - (*(float *)(((0x0 + ((int)stk + 0)) + 0x0)))), -0.5f);
            FUN_8c0b1234(0x8C1791E0, (*(int *)(((*(int *)(((a5 << 2) + 0x8C10F238))) + 0x0))));
        }
        t54 = *(int *)(((a7 << 2) + 0x8C10F238));
        t70 = t54;
        if (t54 != 0) {
            t55 = *(int *)((t54 + 0x0));
            FUN_8c0b1288(t55, (((((struct o4_float *)((*(int *)(((*(int *)0x8C800480) + 0x0)))))->v)) - ((((struct o4_float *)((*(int *)((t55 + 0x0)))))->v))), (((((struct o4_float *)(((int)stk + 0)))->v)) - (*(float *)(((0x0 + ((int)stk + 0)) + 0x0)))), -0.5f);
            t70 = (FUN_8c0b1234(0x8C1791E0, (*(int *)(((*(int *)(((a7 << 2) + 0x8C10F238))) + 0x0)))));
        }
    }
    return t70;
}

int FUN_8c0b98bc(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[13];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t9;
    register int t10;
    register int t25;
    register int t41;
    register int t42;
    register int t54;
    register int t58;
    register int t73;
    register int t74;
    register int t79;
    register int t82;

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
                FUN_8c1053f0((((int)stk + 0) + 0x18), ((((t9 << 1) + t9) << 2) + t2), ((((t10 << 1) + t10) << 2) + t2), ((((struct oC_float *)(a5))->v)));
                njTranslateEx((((int)stk + 0) + 0x18));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x1) == 0) {
                    njTranslateEx((t0 + 0x8));
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x2) != 0) {
                t25 = *(int *)((a5 + 0x4));
                *(volatile int *)((a5 + 0x8));
                FUN_8c0c02d8((((int)stk + 0) + 0xC), ((((t25 << 1) + t25) << 2) + t3), ((((struct oC_float *)(a5))->v)));
                FUN_8c27bdb0((((int)stk + 0) + 0xC), 0x0);
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x2) == 0) {
                    FUN_8c27bdb0((t0 + 0x14), 0x0);
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x4) != 0) {
                t41 = *(int *)((a5 + 0x4));
                t42 = *(int *)((a5 + 0x8));
                FUN_8c1053f0(((int)stk + 0), ((((t41 << 1) + t41) << 2) + t4), ((((t42 << 1) + t42) << 2) + t4), ((((struct oC_float *)(a5))->v)));
                FUN_8c27c48c(((int)stk + 0));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x4) == 0) {
                    FUN_8c27c48c((t0 + 0x20));
                }
            }
            t54 = *(int *)((a6 + 0x0));
            if ((*(int *)((a7 + 0x0))) == (short)(*(short *)((t54 + 0x0)))) {
                t58 = *(short *)((t54 + 0x2));
                if ((int)(short)t58 > 0) {
                    FUN_8c230ffc(0x0, (*(int *)((t54 + 0x4))), (*(int *)((t54 + 0x8))), (short)t58);
                }
                *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0xC);
                if ((short)(*(short *)(((*(int *)((a6 + 0x0))) + 0x0))) == 0xFFFFFFFF) {
                    break;
                }
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + 0x1);
            t73 = *(int *)((t0 + 0x2C));
            if (t73 != 0) {
                t74 = ((int (*)(int, int, int, int))(FUN_8c0b98bc))(t73, a5, a6, a7);
            }
            t79 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 != 0) continue;
            return t79;
        }
        t82 = (FUN_8c27a8a0());
    }
    return t82;
}

int FUN_8c0b9a70(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[13];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t9;
    register int t10;
    register int t25;
    register int t26;
    register int t43;
    register int t44;
    register int t56;
    register int t60;
    register int t75;
    register int t76;
    register int t81;
    register int t84;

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
                FUN_8c1053f0((((int)stk + 0) + 0x18), ((((t9 << 1) + t9) << 2) + t2), ((((t10 << 1) + t10) << 2) + t2), ((((struct oC_float *)(a5))->v)));
                njTranslateEx((((int)stk + 0) + 0x18));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x1) == 0) {
                    njTranslateEx((t0 + 0x8));
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x10) != 0) {
                t25 = *(int *)((a5 + 0x4));
                t26 = *(int *)((a5 + 0x8));
                FUN_8c105454((((int)stk + 0) + 0xC), ((((t25 << 1) + t25) << 1) + t3), ((((t26 << 1) + t26) << 1) + t3), ((((struct oC_float *)(a5))->v)));
                FUN_8c27bdb0((((int)stk + 0) + 0xC), 0x0);
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x2) == 0) {
                    FUN_8c27bdb0((t0 + 0x14), 0x0);
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x4) != 0) {
                t43 = *(int *)((a5 + 0x4));
                t44 = *(int *)((a5 + 0x8));
                FUN_8c1053f0(((int)stk + 0), ((((t43 << 1) + t43) << 2) + t4), ((((t44 << 1) + t44) << 2) + t4), ((((struct oC_float *)(a5))->v)));
                FUN_8c27c48c(((int)stk + 0));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x4) == 0) {
                    FUN_8c27c48c((t0 + 0x20));
                }
            }
            t56 = *(int *)((a6 + 0x0));
            if ((*(int *)((a7 + 0x0))) == (short)(*(short *)((t56 + 0x0)))) {
                t60 = *(short *)((t56 + 0x2));
                if ((int)(short)t60 > 0) {
                    FUN_8c230ffc(0x0, (*(int *)((t56 + 0x4))), (*(int *)((t56 + 0x8))), (short)t60);
                }
                *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0xC);
                if ((short)(*(short *)(((*(int *)((a6 + 0x0))) + 0x0))) == 0xFFFFFFFF) {
                    break;
                }
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + 0x1);
            t75 = *(int *)((t0 + 0x2C));
            if (t75 != 0) {
                t76 = ((int (*)(int, int, int, int))(FUN_8c0b9a70))(t75, a5, a6, a7);
            }
            t81 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 != 0) continue;
            return t81;
        }
        t84 = (FUN_8c27a8a0());
    }
    return t84;
}

int FUN_8c055298(int a4)
{
    int stk[7];
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t7;
    register int t9;
    register int t17;
    register float u24;
    register float u25;
    register float u27;
    register float t28;
    register int t31;
    register int t33;
    register int t37;
    register int t40;
    register int t59;
    register int t61;

    FUN_8c055e10(a4);
    t1 = 0x0;
    t2 = 0x0;
    t3 = 0x0;
    t4 = 0x0;
    for (;;) {
        t5 = *(int *)(((a4 + 0x448) + t2));
        FUN_8c0560d8(t5, 0x8C10E908);
        if (t5 != 0) {
            t7 = *(int *)((t5 + 0xC));
            t3 = (t3 + 0x1);
            t9 = *(int *)((t7 + 0x4));
            *(unsigned int *)((((a4 + 0x418) + t1) + 0x0)) = (*(int *)((t7 + 0x0)));
            *(unsigned int *)((((a4 + 0x418) + t1) + 0x4)) = t9;
            *(unsigned int *)((((a4 + 0x418) + t1) + 0x8)) = (*(int *)((t7 + 0x8)));
        }
        t4 = (t4 + 0x1);
        t2 = (t2 + 0x4);
        t1 = (t1 + 0xC);
        if ((unsigned int)0x3 <= (unsigned int)t4) {
            break;
        }
    }
    if (t3 == 3) {
        t17 = *(int *)(((a4 + 0x418) + 0x4));
        *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o418_int *)(a4))->v));
        *(unsigned int *)((((int)stk + 0) + 0x4)) = t17;
        *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((a4 + 0x418) + 0x8)));
        FUN_8c104a68((a4 + 0x418), (a4 + 0x424), (a4 + 0x430), (((int)stk + 0) + 0xC));
        njDistanceP2PL((a4 + 0x3E8), ((int)stk + 0), (a4 + 0xB8));
        (((struct o16C_uint *)(a4))->v) = (-(jtArcTan((-((((struct o14_float *)(((int)stk + 0)))->v))), ((((struct o10_float *)(((int)stk + 0)))->v)))));
        u24 = (((struct o10_float *)(((int)stk + 0)))->v);
        u25 = (((struct o14_float *)(((int)stk + 0)))->v);
        u27 = (u25 * u25);
        t28 = FUN_8c104fac((((u24 * u24)) + u27));
        (((struct o170_uint *)(a4))->v) = (jtArcTan((-((((struct oC_float *)(((int)stk + 0)))->v))), t28));
    } else {
        t31 = (((struct o3F8_int *)(a4))->v);
        FUN_8c0560d8(t31, 0x8C10E908);
        if (t31 != 0) {
            t33 = *(int *)((t31 + 0xC));
            (((struct o16C_uint *)(a4))->v) = (FUN_8c056dc4(t33));
            (((struct o170_uint *)(a4))->v) = (FUN_8c056de4(t33));
            t37 = *(int *)((t33 + 0x4));
            (((struct oB8_uint *)(a4))->v) = (*(int *)((t33 + 0x0)));
            *(unsigned int *)(((a4 + 0xB8) + 0x4)) = t37;
            *(unsigned int *)(((a4 + 0xB8) + 0x8)) = (*(int *)((t33 + 0x8)));
        } else {
            (((struct o16C_uint *)(a4))->v) = 0x0;
            (((struct o170_uint *)(a4))->v) = 0x0;
            t40 = *(int *)(((a4 + 0x3E8) + 0x4));
            (((struct oB8_uint *)(a4))->v) = ((((struct o3E8_int *)(a4))->v));
            *(unsigned int *)(((a4 + 0xB8) + 0x4)) = t40;
            *(unsigned int *)(((a4 + 0xB8) + 0x8)) = (*(int *)(((a4 + 0x3E8) + 0x8)));
        }
    }
    (((struct oFC_float *)(a4))->v) = ((((struct oBC_float *)(a4))->v));
    FUN_8c055484(a4, 0x8C10ECEC, 0x8C10ED0C, 0.0f);
    FUN_8c057360(a4, 0x0);
    t59 = (((struct o3F8_int *)(a4))->v);
    FUN_8c0560d8(t59, 0x8C10E908);
    return (((int)((unsigned int)((int)((unsigned int)t61 - (unsigned int)t61)) - (((t59 == 0)) ? 1u : 0u))) + 0x1);
}

int FUN_8c0a3b14(int a4)
{
    int stk[6];
    register int t1;
    register float u6;
    register float u7;
    register float u9;
    register float t10;
    register float u12;
    register int t23;
    register int t25;
    register int t33;
    register int t36;
    register int t75;
    register int t31;

    t1 = *(int *)(((a4 + 0xB0) + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct oB0_int *)(a4))->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)(((a4 + 0xB0) + 0x8)));
    FUN_8c0a3da4(a4);
    (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFFFFBF);
    njSubVector((((int)stk + 0) + 0xC), (a4 + 0x6C));
    *(float *)(((int)stk + 16)) = 0.0f;
    u6 = (((struct oC_float *)(((int)stk + 0)))->v);
    u7 = (((struct o14_float *)(((int)stk + 0)))->v);
    u9 = (u7 * u7);
    t10 = FUN_8c104fac((((u6 * u6)) + u9));
    if (t10 == 0.0f) {
        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x40);
        u12 = (((struct o84_float *)(a4))->v);
        t75 = 0xA8;
        if (!(u12 > 0.0f)) {
        } else {
            (((struct o84_float *)(a4))->v) = (u12 - ((((struct o0_float *)0x8C1CA6A8)->v)));
            if (0.0f > ((((struct o84_float *)(a4))->v))) {
                (((struct o84_float *)(a4))->v) = 0.0f;
            }
            t75 = 0x8C1CA6A8;
        }
    } else {
        FUN_8c27a488(((int)stk + 0), (a4 + 0x78), 0xC);
        t23 = jtArcTan(((((struct oC_float *)(((int)stk + 0)))->v)), ((((struct o14_float *)(((int)stk + 0)))->v)));
        t25 = EnemyLibSubAngle(((((struct o7C_int *)(a4))->v)), t23);
        if ((int)t25 < 0) {
            t31 = (-(EnemyLibSubAngle(((((struct o7C_int *)(a4))->v)), t23)));
        } else {
            t31 = (EnemyLibSubAngle(((((struct o7C_int *)(a4))->v)), t23));
        }
        t33 = (((struct o170_int *)(a4))->v);
        if ((int)t33 > (int)t31) {
            (((struct o170_uint *)(a4))->v) = t31;
        } else {
            (((struct o170_uint *)(a4))->v) = (asmEnemyLibAngleSupple(t33, t31, ((((struct o20_int *)0x8C1CA6A8)->v))));
            t36 = (((struct o1C_int *)0x8C1CA6A8)->v);
            if ((int)((((struct o170_int *)(a4))->v)) > (int)t36) {
                (((struct o170_uint *)(a4))->v) = t36;
            }
        }
        *(unsigned int *)(((int)stk + 4)) = (asmEnemyLibAngleSupple(((((struct o7C_int *)(a4))->v)), t23, ((((struct o170_int *)(a4))->v))));
        FUN_8c105520(((int)stk + 0), (a4 + 0x94));
        if (((((struct o18_float *)0x8C1CA6A8)->v)) > t10) {
            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x40);
            (((struct o84_float *)(a4))->v) = (((((struct o84_float *)(a4))->v)) - ((((struct o0_float *)0x8C1CA6A8)->v)));
            if (0.0f > ((((struct o84_float *)(a4))->v))) {
                (((struct o84_float *)(a4))->v) = 0.0f;
            }
        } else {
            if (((((struct o84_float *)(a4))->v)) > t10) {
                (((struct o84_float *)(a4))->v) = (t10 + -1.0f);
                if (0.0f > ((((struct o84_float *)(a4))->v))) {
                    (((struct o84_float *)(a4))->v) = 0.0f;
                }
            }
        }
        t75 = (FUN_8c0a3ce0(a4, (*(int *)(((int)stk + 4)))));
    }
    return t75;
}

int FUN_8c0d165c(int a4)
{
    int stk[3];
    register int t0;
    register int t15;
    register int t21;
    register int t36;
    register int t42;
    register int t57;
    register int t60;

    t0 = *(int *)((a4 + 0x24));
    if (t0 != 0) {
        switch (t0) {
        case 1:
            FUN_8c0d1810(0x8C2FD590);
            FUN_8c0d1810(0x8C2FD610);
            break;
        case 2:
            FUN_8c0d1810(0x8C2FD590);
            FUN_8c0d1810(0x8C2FD690);
            break;
        case 3:
            FUN_8c0d1810(0x8C2FD590);
            break;
        }
    } else {
        t15 = 0x0;
        for (;;) {
            if ((int)0x3 < (int)t15) {
                break;
            }
            *(unsigned int *)(((int)stk + 8)) = t15;
            FUN_8c0d1810((((*(int *)(((int)stk + 8))) << 7) + 0x8C2FD590));
            t15 = (t15 + 0x1);
        }
    }
    t21 = *(int *)((a4 + 0x28));
    if (t21 != 0) {
        switch (t21) {
        case 1:
            FUN_8c0d1810(0x8C2FD790);
            FUN_8c0d1810(0x8C2FD810);
            break;
        case 2:
            FUN_8c0d1810(0x8C2FD790);
            FUN_8c0d1810(0x8C2FD890);
            break;
        case 3:
            FUN_8c0d1810(0x8C2FD790);
            break;
        }
    } else {
        t36 = 0x4;
        for (;;) {
            if ((int)0x7 < (int)t36) {
                break;
            }
            *(unsigned int *)(((int)stk + 4)) = t36;
            FUN_8c0d1810((((*(int *)(((int)stk + 4))) << 7) + 0x8C2FD590));
            t36 = (t36 + 0x1);
        }
    }
    t42 = *(int *)((a4 + 0x2C));
    if (t42 != 0) {
        if (t42 != 1) {
            if (t42 != 2) {
                t60 = t42;
                if (t42 != 3) {
                } else {
                    t60 = (FUN_8c0d1810(0x8C2FD990));
                }
            } else {
                FUN_8c0d1810(0x8C2FD990);
                t60 = (FUN_8c0d1810(0x8C2FDA90));
            }
        } else {
            FUN_8c0d1810(0x8C2FD990);
            t60 = (FUN_8c0d1810(0x8C2FDA10));
        }
    } else {
        t57 = 0x8;
        for (;;) {
            if ((int)0xB < (int)t57) {
                break;
            }
            *(unsigned int *)(((int)stk + 0)) = t57;
            FUN_8c0d1810((((*(int *)(((int)stk + 0))) << 7) + 0x8C2FD590));
            t57 = (t57 + 0x1);
        }
        t60 = 0xB;
    }
    return t60;
}

int FUN_8c0d5fe4(int a4)
{
    int stk[13];

    register int R2;
    register int R3;
    register int R14;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_1 = a4;
    v0_0 = (v0_1);
    if ((((((struct o54_int *)(v0_1))->v)) == 0)) goto L_8C0D6006;
    *(unsigned int *)(((int)stk + 24)) = (FUN_8c0d5d80(v0_0));
    v0_1 = ((*(int *)(((int)stk + 24))));
    L_8C0D615A:;
    return v0_1;
    L_8C0D6006:;
    *(unsigned short *)(((int)stk + 4)) = (FUN_8c0d5e10(v0_0));
    *(unsigned int *)(((int)stk + 32)) = ((unsigned short)(unsigned short)(*(short *)(((int)stk + 4))) - 2);
    L_8C0D613E:;
    if (((*(int *)(((int)stk + 32))) == 0)) goto L_8C0D6148;
    *(unsigned int *)(((int)stk + 28)) = 0x0;
    *(unsigned char *)(((int)stk + 2)) = (FUN_8c0d5df0(v0_0));
    v0_2 = *(signed char *)(((int)stk + 2));
    v0_1 = ((unsigned char)(unsigned char)v0_2);
    if (((unsigned char)(unsigned char)v0_2 == 0)) goto L_8C0D604A;
    if ((v0_1 == 1)) goto L_8C0D6054;
    if ((v0_1 == 16)) goto L_8C0D605E;
    if ((v0_1 == 17)) goto L_8C0D6068;
    v0_1 = (0xFFFFFFFF);
    goto L_8C0D615A;
    L_8C0D6068:;
    *(unsigned int *)(((int)stk + 28)) = 0x100;
    v0_1 = (0x8C2FE090);
    L_8C0D6078:;
    v0_2 = (0x0);
    L_8C0D6098:;
    if (((unsigned int)(*(int *)(((int)stk + 28))) > (unsigned int)v0_2)) goto L_8C0D607E;
    v0_2 = (0x0);
    L_8C0D60BE:;
    if (((unsigned int)0x10 > (unsigned int)v0_2)) goto L_8C0D60A4;
    v0_2 = (0x0);
    v0_3 = (0x0);
    v0_4 = ((((int)stk + 0) + 0x24));
    L_8C0D6132:;
    if (((unsigned int)0x10 > (unsigned int)v0_2)) goto L_8C0D60D0;
    *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 32))) - 17);
    goto L_8C0D613E;
    L_8C0D60D0:;
    if (((unsigned char)(unsigned char)(*(signed char *)((v0_4 + 0x0))) == 0)) goto L_8C0D612C;
    v0_5 = (0x0);
    L_8C0D6110:;
    if (((unsigned int)(unsigned char)(unsigned char)(*(signed char *)((v0_4 + 0x0))) > (unsigned int)v0_5)) goto L_8C0D60E0;
    *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 32))) - (unsigned char)(unsigned char)(*(signed char *)((v0_4 + 0x0))));
    v0_3 = ((v0_3 << 1));
    L_8C0D612E:;
    v0_2 = ((v0_2 + 0x1));
    v0_4 = ((v0_4 + 0x1));
    goto L_8C0D6132;
    L_8C0D60E0:;
    *(unsigned char *)(((int)stk + 0)) = (FUN_8c0d5df0(v0_0));
    v0_6 = *(signed char *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 12)) = (unsigned char)(unsigned char)v0_6;
    *(unsigned short *)((v0_1 + ((*(int *)(((int)stk + 12))) << 2))) = v0_3;
    *(unsigned int *)(((int)stk + 8)) = (unsigned char)(unsigned char)v0_6;
    *(unsigned short *)(((v0_1 + ((*(int *)(((int)stk + 8))) << 2)) + 0x2)) = (v0_2 + 0x1);
    v0_5 = ((v0_5 + 0x1));
    v0_3 = ((v0_3 + 0x1));
    goto L_8C0D6110;
    L_8C0D612C:;
    v0_3 = ((v0_3 << 1));
    goto L_8C0D612E;
    L_8C0D60A4:;
    *(unsigned char *)(((int)stk + 1)) = (FUN_8c0d5df0(v0_0));
    *(unsigned char *)((v0_2 + (((int)stk + 0) + 0x24))) = (unsigned char)(*(signed char *)(((int)stk + 1)));
    v0_2 = ((v0_2 + 0x1));
    goto L_8C0D60BE;
    L_8C0D607E:;
    *(unsigned int *)(((int)stk + 20)) = v0_2;
    *(unsigned short *)((v0_1 + ((*(int *)(((int)stk + 20))) << 2))) = 0x0;
    *(unsigned int *)(((int)stk + 16)) = v0_2;
    *(unsigned short *)(((v0_1 + ((*(int *)(((int)stk + 16))) << 2)) + 0x2)) = 0x0;
    v0_2 = ((v0_2 + 0x1));
    goto L_8C0D6098;
    L_8C0D605E:;
    *(unsigned int *)(((int)stk + 28)) = 0x100;
    v0_1 = (0x8C2FDC90);
    goto L_8C0D6078;
    L_8C0D6054:;
    *(unsigned int *)(((int)stk + 28)) = 0x10;
    v0_1 = (0x8C2FDC50);
    goto L_8C0D6078;
    L_8C0D604A:;
    *(unsigned int *)(((int)stk + 28)) = 0x10;
    v0_1 = (0x8C2FDC10);
    goto L_8C0D6078;
    L_8C0D6148:;
    v0_1 = (0x0);
    goto L_8C0D615A;
}

int kmiFBinit(void)
{
    register int t0;
    register int t1;

    if (((((struct o0_int *)0x8C2AAA28)->v)) == 1) {
        t0 = kmiGetProfileInt(0x8C2A6128, 0x8C2A6134, 0x0);
        if (t0 == 1) {
            *(unsigned int *)0x8C32F4F0 = 0x1000000;
            (((struct o4_uint *)0x8C2AAA28)->v) = 0x1000000;
            (((struct o8_uint *)0x8C2AAA28)->v) = 0x0;
            (((struct oC_uint *)0x8C2AAA28)->v) = 0x1000000;
            (((struct o10_uint *)0x8C2AAA28)->v) = 0x1000000;
            (((struct o14_uint *)0x8C2AAA28)->v) = 0x0;
            kmiWriteRegister(0xE4, 0x0);
        } else {
            *(unsigned int *)0x8C32F4F0 = 0x800000;
            (((struct o4_uint *)0x8C2AAA28)->v) = 0x800000;
            (((struct o8_uint *)0x8C2AAA28)->v) = 0x0;
            (((struct oC_uint *)0x8C2AAA28)->v) = 0x800000;
            (((struct o10_uint *)0x8C2AAA28)->v) = 0x800000;
            (((struct o14_uint *)0x8C2AAA28)->v) = 0x0;
            kmiWriteRegister(0xE4, 0x0);
        }
        kmiFBreset();
        (((struct o28_uint *)0x8C2AAA28)->v) = ((((struct oC_int *)0x8C2AAA28)->v));
        (((struct o3C_uint *)0x8C2AAA28)->v) = ((((struct o14_int *)0x8C2AAA28)->v));
        t0 = kmytex_FBAllocEntry();
        t1 = 0x3;
        if (t0 == 0) {
        } else {
            *(unsigned int *)((t0 + 0xC)) = ((((struct o8_int *)0x8C2AAA28)->v));
            *(unsigned int *)((t0 + 0x10)) = ((((struct oC_int *)0x8C2AAA28)->v));
            *(unsigned int *)((t0 + 0x8)) = ((((struct o20_int *)0x8C2AAA28)->v));
            (((struct o20_uint *)0x8C2AAA28)->v) = t0;
            *(unsigned int *)((t0 + 0x4)) = ((((struct o24_int *)0x8C2AAA28)->v));
            (((struct o24_uint *)0x8C2AAA28)->v) = t0;
            t1 = 0x0;
        }
        t0 = t1;
    } else {
        t1 = kmiGetProfileInt(0x8C2A6128, 0x8C2A6134, 0x0);
        if (t1 == 1) {
            *(unsigned int *)0x8C32F4F0 = 0x1000000;
            (((struct o4_uint *)0x8C2AAA28)->v) = 0x800000;
            (((struct o8_uint *)0x8C2AAA28)->v) = 0x0;
            (((struct oC_uint *)0x8C2AAA28)->v) = 0x800000;
            (((struct o10_uint *)0x8C2AAA28)->v) = 0x800000;
            (((struct o14_uint *)0x8C2AAA28)->v) = 0x800000;
            kmiWriteRegister(0xE4, 0x0);
        } else {
            *(unsigned int *)0x8C32F4F0 = 0x800000;
            (((struct o4_uint *)0x8C2AAA28)->v) = 0x400000;
            (((struct o8_uint *)0x8C2AAA28)->v) = 0x0;
            (((struct oC_uint *)0x8C2AAA28)->v) = 0x400000;
            (((struct o10_uint *)0x8C2AAA28)->v) = 0x400000;
            (((struct o14_uint *)0x8C2AAA28)->v) = 0x400000;
            kmiWriteRegister(0xE4, 0x0);
        }
        kmiFBreset();
        (((struct o28_uint *)0x8C2AAA28)->v) = ((((struct oC_int *)0x8C2AAA28)->v));
        (((struct o3C_uint *)0x8C2AAA28)->v) = ((((struct o14_int *)0x8C2AAA28)->v));
        t1 = kmytex_FBAllocEntry();
        t0 = 0x3;
        if (t1 != 0) {
            *(unsigned int *)((t1 + 0xC)) = ((((struct o8_int *)0x8C2AAA28)->v));
            *(unsigned int *)((t1 + 0x10)) = ((((struct oC_int *)0x8C2AAA28)->v));
            *(unsigned int *)((t1 + 0x8)) = ((((struct o20_int *)0x8C2AAA28)->v));
            (((struct o20_uint *)0x8C2AAA28)->v) = t1;
            *(unsigned int *)((t1 + 0x4)) = ((((struct o24_int *)0x8C2AAA28)->v));
            (((struct o24_uint *)0x8C2AAA28)->v) = t1;
            t1 = kmytex_FBAllocEntry();
            t0 = 0x3;
            if (t1 == 0) {
            } else {
                *(unsigned int *)((t1 + 0xC)) = ((((struct o10_int *)0x8C2AAA28)->v));
                *(unsigned int *)((t1 + 0x10)) = ((((struct o14_int *)0x8C2AAA28)->v));
                *(unsigned int *)((t1 + 0x8)) = ((((struct o34_int *)0x8C2AAA28)->v));
                (((struct o34_uint *)0x8C2AAA28)->v) = t1;
                *(unsigned int *)((t1 + 0x4)) = ((((struct o38_int *)0x8C2AAA28)->v));
                (((struct o38_uint *)0x8C2AAA28)->v) = t1;
                t0 = 0x0;
            }
        }
    }
    return t0;
}

int FUN_8c0a498c(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register float u0;
    register float u1;
    register float u2;

    t0 = ((((struct oBC_int *)(a4))->v));
    t1 = 0x0;
    for (;;) {
        if (((unsigned short)(*(short *)((t0 + 0x14))) & 0x10) == 0) {
            break;
        }
        t0 = (t0 + 0x18);
        t1 = (t1 + 0x1);
    }
    u0 = FUN_8c274194((((((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0xB8), t0);
    t2 = (t0 + 0x18);
    t0 = t1;
    t3 = (t1 + 0x1);
    u1 = u0;
    u2 = u0;
    for (;;) {
        t1 = (((struct oB8_int *)(a4))->v);
        if ((unsigned int)t1 <= (unsigned int)t3) {
            break;
        }
        if (((unsigned short)(*(short *)((t2 + 0x14))) & 0x10) == 0) {
            u1 = (FUN_8c274194((((((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0xB8), t2));
            if (u2 > u1) {
                u2 = u1;
                t0 = t3;
            }
        }
        t3 = (t3 + 0x1);
        t2 = (t2 + 0x18);
    }
    t2 = (((struct oBC_int *)(a4))->v);
    t3 = (((struct o8C_int *)(a4))->v);
    if (t3 == t0) {
        t4 = t3;
        for (;;) {
            t4 = (t4 + 0x1);
            if ((unsigned int)t4 >= (unsigned int)t1) {
                t4 = 0x0;
            }
            if (((unsigned short)(*(short *)(((t2 + 0x14) + ((((t4 << 1) + t4) << 2) << 1)))) & 0x10) == 0) {
                break;
            }
        }
        u0 = FUN_8c274194((((((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0xB8), (t2 + ((((t4 << 1) + t4) << 2) << 1)));
        t5 = t3;
        for (;;) {
            t5 = (t5 - 1);
            if ((int)t5 < 0) {
                t6 = 0xB8;
                t5 = (*(int *)((a4 + t6)));
                t5 = (t5 - 1);
            }
            t6 = (t2 + 0x14);
            t6 = (*(short *)((((((t5 << 1) + t5) << 2) << 1) + t6)));
            t6 = (unsigned short)t6;
            t6 = (t6 & 0x10);
            if (t6 == 0) {
                break;
            }
        }
        u2 = FUN_8c274194((((((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0xB8), (t2 + ((((t4 << 1) + t4) << 2) << 1)));
        if (u2 > u0) {
            (((struct oA8_uint *)(a4))->v) = 0x1;
        } else {
            if (u0 > u2) {
                (((struct oA8_uint *)(a4))->v) = 0xFFFFFFFF;
            }
        }
        t4 = 0x1;
    } else {
        t5 = 0xFFFFFFFF;
        t6 = t3;
        t7 = t3;
        u0 = u1;
        u1 = 0.0f;
        u2 = 0.0f;
        for (;;) {
            if (t6 != t0) {
                t5 = t6;
                t5 = (t5 << 1);
                t5 = (t5 + t6);
                t5 = (t5 << 2);
                t5 = (t5 << 1);
                t5 = (t5 + (t2 + 0x10));
                u0 = (*(float *)((t5 + 0x0)));
                t6 = (t6 + 0x1);
                u0 = (u0 + u1);
                u1 = u0;
                if ((unsigned int)t6 >= (unsigned int)t1) {
                    t6 = 0x0;
                }
            } else {
                if (!(u1 > u2)) {
                    break;
                }
            }
            if (t7 != t0) {
                t7 = (t7 - 1);
                if ((int)t7 < 0) {
                    t7 = (t1 - 1);
                }
                t5 = t7;
                t5 = (t5 << 1);
                t5 = (t5 + t7);
                t5 = (t5 << 2);
                t5 = (t5 << 1);
                t5 = (t5 + (t2 + 0x10));
                u0 = (*(float *)((t5 + 0x0)));
                u0 = (u0 + u2);
                u2 = u0;
                continue;
            }
            if (!(u2 > u1)) {
                t5 = 0xA8;
                t6 = 0xFFFFFFFF;
                *(unsigned int *)((a4 + t5)) = t6;
                t5 = 0x0;
                return t5;
            }
        }
        (((struct oA8_uint *)(a4))->v) = 0x1;
        t4 = 0x0;
    }
    return t4;
}

int FUN_8c1023b0(int a4, int a5)
{
    register int t0;
    register int t1;
    register float u0;

    t0 = (((struct o0_int *)0x8C21DD54)->v);
    if (t0 != 0) {
        if (t0 != 1) {
            if (t0 != 2) {
                t1 = t0;
                if (t0 == 3) {
                    if (!(0.0f > ((((struct o10_float *)0x8C21DD54)->v)))) {
                        t0 = (FUN_8c102364());
                    } else {
                        (((struct o24_float *)0x8C21DD54)->v) = 640.0f;
                        (((struct o28_float *)0x8C21DD54)->v) = (((((struct o10_float *)0x8C21DD54)->v)) + 480.0f);
                        (((struct o2C_float *)0x8C21DD54)->v) = 320.0f;
                        (((struct o30_float *)0x8C21DD54)->v) = (((((struct o28_float *)0x8C21DD54)->v)) * 0.5f);
                        (((struct o34_float *)0x8C21DD54)->v) = 1.0f;
                        (((struct o38_float *)0x8C21DD54)->v) = (((((struct o28_float *)0x8C21DD54)->v)) / 480.0f);
                        t0 = 0x8C10254C;
                    }
                    t1 = t0;
                }
                t0 = t1;
            } else {
                if (!(((((struct o10_float *)0x8C21DD54)->v)) > 0.0f)) {
                    t1 = (FUN_8c102364());
                } else {
                    (((struct o24_float *)0x8C21DD54)->v) = 640.0f;
                    (((struct o28_float *)0x8C21DD54)->v) = (480.0f - ((((struct o10_float *)0x8C21DD54)->v)));
                    (((struct o2C_float *)0x8C21DD54)->v) = 320.0f;
                    (((struct o30_float *)0x8C21DD54)->v) = (((((((struct o28_float *)0x8C21DD54)->v)) * 0.5f)) + ((((struct o10_float *)0x8C21DD54)->v)));
                    (((struct o34_float *)0x8C21DD54)->v) = 1.0f;
                    (((struct o38_float *)0x8C21DD54)->v) = (((((struct o28_float *)0x8C21DD54)->v)) / 480.0f);
                    t1 = 0x8C21DD88;
                }
                t0 = t1;
            }
            t1 = t0;
        } else {
            u0 = (((struct o10_float *)0x8C21DD54)->v);
            if (!(0.0f > u0)) {
                t0 = (FUN_8c102364());
            } else {
                (((struct o24_float *)0x8C21DD54)->v) = (u0 + 640.0f);
                (((struct o28_float *)0x8C21DD54)->v) = 480.0f;
                (((struct o2C_float *)0x8C21DD54)->v) = (((((struct o24_float *)0x8C21DD54)->v)) * 0.5f);
                (((struct o30_float *)0x8C21DD54)->v) = 240.0f;
                (((struct o34_float *)0x8C21DD54)->v) = (((((struct o24_float *)0x8C21DD54)->v)) / 640.0f);
                (((struct o38_float *)0x8C21DD54)->v) = 1.0f;
                t0 = 0x8C21DD88;
            }
            t1 = t0;
        }
        t0 = t1;
    } else {
        u0 = (((struct o10_float *)0x8C21DD54)->v);
        if (!(u0 > 0.0f)) {
            t1 = (FUN_8c102364());
        } else {
            (((struct o24_float *)0x8C21DD54)->v) = (640.0f - u0);
            (((struct o28_float *)0x8C21DD54)->v) = 480.0f;
            (((struct o2C_float *)0x8C21DD54)->v) = (((((((struct o24_float *)0x8C21DD54)->v)) * 0.5f)) + ((((struct o10_float *)0x8C21DD54)->v)));
            (((struct o30_float *)0x8C21DD54)->v) = 240.0f;
            (((struct o34_float *)0x8C21DD54)->v) = (((((struct o24_float *)0x8C21DD54)->v)) / 640.0f);
            (((struct o38_float *)0x8C21DD54)->v) = 1.0f;
            t1 = 0x8C21DD88;
        }
        t0 = t1;
    }
    return t0;
}

int mwlRnaStartTrans(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t1;
    register int t2;
    register int t3;
    register int t5;
    register int t6;
    register int t18;
    register int t20;
    register int t22;
    register int t23;
    register int t29;
    register int t42;
    register int t44;
    register int t46;
    register int t47;
    register int t48;
    register int t50;
    register int t51;
    register int t52;
    register int t53;
    register int t70;
    register int t71;
    register int t72;
    register int t36;
    register int t38;
    register int t39;
    register int t81;
    register int t64;

    t1 = (int)((int)0x20 / (int)(*(int *)((a4 + 0x8))));
    t2 = *(int *)((a4 + 0x34));
    t3 = *(int *)((a4 + 0x28));
    t5 = (int)((int)(t3 - t2) / (int)((t1 << 2) << 1));
    t6 = 0x0;
    for (;;) {
        if ((int)t6 >= (int)(unsigned char)(*(signed char *)((a4 + 0x3)))) {
            break;
        }
        if ((*(int *)((((t6 << 2) + (a4 + 0x10)) + 0x0))) == 0) {
            *(int *)((int)stk + 0) = 0x8C2A5994;
            mwRnaErrCallFunc((t3 - t2), a5, a6, a7, 0x8C2A5994);
        }
        t18 = *(int *)((((t6 << 2) + (a4 + 0x10)) + 0x0));
        *(unsigned int *)(((int)stk + 4)) = t18;
        t20 = *(int *)((a4 + 0x8));
        t22 = *(int *)(((*(int *)((t18 + 0x0))) + 0x18));
        t23 = ((t5 * ((t1 << 2) << 1)) * t20);
        if ((int)((t5 * ((t1 << 2) << 1)) * t20) < 0) {
            t23 = (((t5 * ((t1 << 2) << 1)) * t20) + 0x7);
        }
        t29 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t22))((*(int *)(((int)stk + 4))), 0x1, (((t23 >> 1) >> 1) >> 1), (((t6 << 2) << 1) + (a4 + 0x18)), *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        t6 = (t6 + 0x1);
    }
    if ((unsigned char)(*(signed char *)((a4 + 0x3))) == 1) {
        t36 = (*(int *)((a4 + 0x1C)));
        t38 = a6;
        t39 = a7;
    } else {
        *(unsigned int *)(((int)stk + 12)) = (a4 + 0x18);
        t38 = *(int *)(((a4 + 0x18) + 0x4));
        *(unsigned int *)(((int)stk + 8)) = ((a4 + 0x18) + 0x8);
        t39 = *(int *)((((a4 + 0x18) + 0x8) + 0x4));
        t36 = t39;
        if ((int)t38 < (int)t39) {
            t36 = t38;
        }
    }
    t42 = (int)((int)t36 / (int)(*(int *)((a4 + 0x8))));
    t44 = ((t42 << 2) << 1);
    if ((int)((t42 << 2) << 1) >= (int)(t5 * ((t1 << 2) << 1))) {
        t44 = (t5 * ((t1 << 2) << 1));
    }
    t46 = *(int *)((a4 + 0x28));
    t47 = *(int *)((a4 + 0x2C));
    t48 = t44;
    if ((int)t44 >= (int)(t46 - t47)) {
        t48 = (t46 - t47);
    }
    t50 = (int)((int)t48 / (int)((t1 << 2) << 1));
    if ((int)(t50 * ((t1 << 2) << 1)) <= 0) {
        t51 = (t5 * ((t1 << 2) << 1));
        t52 = (t50 * ((t1 << 2) << 1));
        t53 = 0x0;
        for (;;) {
            if ((int)t53 >= (int)(unsigned char)(*(signed char *)((a4 + 0x3)))) {
                break;
            }
            t52 = t53;
            t52 = (t52 << 2);
            if ((*(int *)((((a4 + 0x10) + t52) + 0x0))) == 0) {
                *(int *)((int)stk + 0) = 0x8C2A5994;
                mwRnaErrCallFunc(t48, (t46 - t47), t38, t39, 0x8C2A5994);
            } else {
                t64 = t39;
            }
            t51 = a4;
            t51 = (t51 + 0x10);
            t51 = (t51 + t52);
            t51 = (*(int *)((t51 + 0x0)));
            t70 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t51 + 0x0))) + 0x1C)))))(t51, 0x1, (((t53 << 2) << 1) + (a4 + 0x18)), t64, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
            t53 = (t53 + 0x1);
        }
        t81 = 0x0;
    } else {
        t71 = (t5 * ((t1 << 2) << 1));
        t72 = 0x0;
        for (;;) {
            if ((int)t72 >= (int)(unsigned char)(*(signed char *)((a4 + 0x3)))) {
                break;
            }
            *(unsigned int *)(((int)stk + 4)) = (*(int *)(((((t72 << 2) << 1) + (a4 + 0x18)) + 0x0)));
            t71 = (*(int *)((a4 + 0x2C)));
            (((struct o0_uint *)0x8C302BA0)->v) = (syTmrGetCount());
            *(int *)((int)stk + 0) = (t50 * ((t1 << 2) << 1));
            t71 = (mwlRnaStartCopy(a4, t72, t71, (*(int *)(((int)stk + 4))), (t50 * ((t1 << 2) << 1))));
            t72 = (t72 + 0x1);
            (((struct o4_uint *)0x8C302BA0)->v) = (syTmrGetCount());
        }
        *(unsigned int *)((a4 + 0x3C)) = t71;
        t81 = t71;
    }
    return t81;
}

int FUN_8c2228a2(int a4, int a5)
{
    int stk[2];

    register int R1;
    register int R2;
    register int R3;
    int R4;
    register int R6;
    int R8;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    R4 = a4;
    v0_0 = a5;
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    v0_2 = (R4);
    v0_0 = (R4);
    v0_1 = (0x0);
    if (((int)R4 < 0)) goto L_8C222900;
    v0_2 = ((v0_2 & 0x1F));
    L_8C22290A:;
    R4 = (v0_2);
    if ((v0_2 == 0)) goto L_8C222916;
    v0_0 = ((v0_0 + (0x20 - R4)));
    L_8C222916:;
    v0_3 = *(int *)0x8C2AAA48;
    v0_2 = (v0_3);
    if (!((v0_3 != 0))) goto L_8C222A08;
    v0_3 = (0x8C2AAA34);
    R8 = (0x1);
    goto L_8C222926;
    L_8C222A08:;
    if (((*(int *)(((int)stk + 4))) != 2)) goto L_8C222A16;
    if ((v0_1 == 0)) goto L_8C222A16;
    v0_2 = (v0_1);
    L_8C222A18:;
    return v0_2;
    L_8C222A16:;
    v0_2 = (0xFFFFFFFF);
    goto L_8C222A18;
    L_8C222926:;
    if (((int)(*(int *)((v0_2 + 0x10))) < (int)v0_0)) goto L_8C222A02;
    v0_5 = *(int *)(((*(int *)(((int)stk + 0))) + 0x18));
    v0_4 = ((((*(int *)((v0_2 + 0xC))) + (*(int *)((v0_2 + 0x10)))) - v0_0));
    R4 = (v0_5);
    if (((v0_5 & R8) == 0)) goto L_8C2229E0;
    if (((0x8 & R4) != 0)) goto L_8C2229E0;
    if (((0x20 & R4) != 0)) goto L_8C2229E0;
    *(volatile int *)(((int)stk + 0));
    v0_5 = kmiFBFitBlock(v0_2, v0_0);
    R4 = (v0_5);
    if (((int)v0_5 < 0)) goto L_8C222976;
    v0_5 = (R4);
    if (((int)R4 > (int)v0_4)) goto L_8C222976;
    L_8C22295E:;
    v0_6 = (kmiFBSearchFree(0x1, ((*(int *)((v0_3 + 0x0))) + v0_5), v0_0)) == 0;
    if (v0_6) goto L_8C2229F8;
    v0_6 = (int)(v0_5 + 0x800) <= (int)v0_4;
    v0_5 = ((v0_5 + 0x800));
    if (v0_6) goto L_8C22295E;
    L_8C222976:;
    *(unsigned int *)(((int)stk + 4)) = 0x2;
    if ((v0_1 != 0)) goto L_8C222A02;
    v0_6 = *(int *)((v0_2 + 0xC));
    v0_5 = (v0_6);
    if (((int)v0_6 > (int)v0_4)) goto L_8C222A02;
    L_8C222984:;
    v0_6 = (kmiFBSearchFree(0x1, ((*(int *)((v0_3 + 0x0))) + v0_5), v0_0)) != 0;
    if (v0_6) goto L_8C222998;
    v0_1 = v0_5;
    v0_5 = (v0_4);
    v0_1 = v0_1;
    L_8C222998:;
    v0_6 = (int)(v0_5 + 0x20) <= (int)v0_4;
    v0_5 = ((v0_5 + 0x20));
    if (v0_6) goto L_8C222984;
    L_8C222A02:;
    v0_4 = *(int *)((v0_2 + 0x8));
    v0_2 = (v0_4);
    if ((v0_4 != 0)) goto L_8C222926;
    goto L_8C222A08;
    L_8C2229F8:;
    v0_2 = (v0_5);
    goto L_8C222A18;
    L_8C2229E0:;
    *(unsigned int *)(((int)stk + 4)) = R8;
    v0_6 = *(int *)((v0_2 + 0xC));
    v0_5 = (v0_6);
    if (((int)v0_6 > (int)v0_4)) goto L_8C222A02;
    L_8C2229E8:;
    v0_6 = (kmiFBSearchFree(0x1, ((*(int *)((v0_3 + 0x0))) + v0_5), v0_0)) != 0;
    if (v0_6) goto L_8C2229FC;
    goto L_8C2229F8;
    L_8C2229FC:;
    v0_6 = (int)(v0_5 + 0x20) <= (int)v0_4;
    v0_5 = ((v0_5 + 0x20));
    if (v0_6) goto L_8C2229E8;
    goto L_8C222A02;
    L_8C222900:;
    v0_2 = (((~(((~v0_2) + 0x1) & 0x1F)) + 0x1));
    goto L_8C22290A;
}

int FUN_8c02c70c(int a4)
{
    int stk[4];

    register int R2;
    register int R3;
    register int R6;
    register int R7;
    register float F4;
    register float F5;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    v0_2 = a4;
    v0_4 = (((struct o74_int *)(v0_2))->v);
    v0_3 = (v0_4);
    v0_0 = (0x146);
    v0_1 = (0x51);
    if ((v0_4 == 3)) goto L_8C02C72C;
    if ((v0_3 != 2)) goto L_8C02C75E;
    L_8C02C72C:;
    v0_4 = (((struct o78_int *)(v0_2))->v);
    v0_3 = (v0_4);
    if ((v0_4 == 3)) goto L_8C02C73A;
    if ((v0_3 != 2)) goto L_8C02C75E;
    L_8C02C73A:;
    v0_2 = *(int *)0x8CF00270;
    *(unsigned int *)(((int)stk + 0)) = ((((struct o70_int *)(v0_2))->v));
    *(unsigned int *)(((int)stk + 4)) = ((((struct o74_int *)(v0_2))->v));
    *(unsigned int *)(((int)stk + 8)) = ((((struct o78_int *)(v0_2))->v));
    *(unsigned int *)(((int)stk + 12)) = ((((struct o7C_int *)(v0_2))->v));
    L_8C02C840:;
    FUN_8c0c1d70(0x1);
    v0_2 = (0x0);
    if (((int)0x4 <= (int)0x0)) goto L_8C02C87E;
    v0_3 = (((((v0_2 << 2) + v0_2) << 2) + v0_0));
    v0_4 = ((v0_2 << 2));
    v0_0 = (0xFF1E0A0A);
    L_8C02C85C:;
    FUN_8c0c1790(v0_1, v0_3, (*(int *)((v0_4 + ((int)stk + 0)))), v0_0, -0.200000003f, 0.699999988f);
    v0_5 = (int)0x4 > (int)(v0_2 + 0x1);
    v0_3 = ((v0_3 + 0x14));
    v0_4 = ((v0_4 + 0x4));
    v0_2 = ((v0_2 + 0x1));
    if (v0_5) goto L_8C02C85C;
    L_8C02C87E:;
    v0_3 = ((FUN_8c0c1d70(0x0)));
    L_8C02C884:;
    return v0_3;
    L_8C02C75E:;
    v0_3 = (((struct o144_int *)(v0_2))->v);
    v0_4 = (v0_3);
    if ((v0_3 != 8)) goto L_8C02C786;
    v0_2 = *(int *)0x8CF00270;
    *(unsigned int *)(((int)stk + 0)) = ((((struct oE0_int *)(v0_2))->v));
    *(unsigned int *)(((int)stk + 4)) = ((((struct oE4_int *)(v0_2))->v));
    *(unsigned int *)(((int)stk + 8)) = ((((struct oE8_int *)(v0_2))->v));
    *(unsigned int *)(((int)stk + 12)) = ((((struct oEC_int *)(v0_2))->v));
    goto L_8C02C840;
    L_8C02C786:;
    v0_5 = (((struct o6C_int *)(v0_2))->v);
    v0_3 = (v0_5);
    v0_2 = (v0_5);
    if ((v0_5 == 4)) goto L_8C02C79A;
    if (!(((unsigned int)0x1 < (unsigned int)(v0_2 - 8)))) goto L_8C02C79A;
    if ((v0_3 != 3)) goto L_8C02C7DA;
    v0_2 = *(int *)0x8CF00270;
    *(unsigned int *)(((int)stk + 0)) = ((((struct oD0_int *)(v0_2))->v));
    *(unsigned int *)(((int)stk + 4)) = ((((struct oD4_int *)(v0_2))->v));
    *(unsigned int *)(((int)stk + 8)) = ((((struct oD8_int *)(v0_2))->v));
    *(unsigned int *)(((int)stk + 12)) = ((((struct oDC_int *)(v0_2))->v));
    goto L_8C02C840;
    L_8C02C79A:;
    v0_2 = *(int *)0x8CF00270;
    *(unsigned int *)(((int)stk + 0)) = ((((struct o80_int *)(v0_2))->v));
    *(unsigned int *)(((int)stk + 4)) = ((((struct o84_int *)(v0_2))->v));
    *(unsigned int *)(((int)stk + 8)) = ((((struct o88_int *)(v0_2))->v));
    *(unsigned int *)(((int)stk + 12)) = ((((struct o8C_int *)(v0_2))->v));
    goto L_8C02C840;
    L_8C02C7DA:;
    if ((v0_4 != 4)) goto L_8C02C7FE;
    v0_2 = *(int *)0x8CF00270;
    *(unsigned int *)(((int)stk + 0)) = ((((struct o90_int *)(v0_2))->v));
    *(unsigned int *)(((int)stk + 4)) = ((((struct o94_int *)(v0_2))->v));
    *(unsigned int *)(((int)stk + 8)) = ((((struct o98_int *)(v0_2))->v));
    *(unsigned int *)(((int)stk + 12)) = ((((struct o9C_int *)(v0_2))->v));
    goto L_8C02C840;
    L_8C02C7FE:;
    v0_3 = (v0_2);
    if ((v0_2 != 1)) goto L_8C02C81A;
    v0_2 = *(int *)0x8CF00270;
    *(unsigned int *)(((int)stk + 0)) = (*(int *)((v0_2 + 0x10)));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((v0_2 + 0x14)));
    *(unsigned int *)(((int)stk + 8)) = (*(int *)((v0_2 + 0x18)));
    *(unsigned int *)(((int)stk + 12)) = (*(int *)((v0_2 + 0x1C)));
    goto L_8C02C840;
    L_8C02C81A:;
    if ((v0_3 != 6)) goto L_8C02C884;
    v0_2 = *(int *)0x8CF00270;
    *(unsigned int *)(((int)stk + 0)) = ((((struct oB0_int *)(v0_2))->v));
    *(unsigned int *)(((int)stk + 4)) = ((((struct oB4_int *)(v0_2))->v));
    *(unsigned int *)(((int)stk + 8)) = ((((struct oB8_int *)(v0_2))->v));
    *(unsigned int *)(((int)stk + 12)) = ((((struct oBC_int *)(v0_2))->v));
    goto L_8C02C840;
}

int FUN_8c0b9ce4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[13];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t9;
    register int t10;
    register int t25;
    register int t41;
    register int t42;
    register int t54;
    register int t57;
    register int t61;
    register int t65;
    register int t84;
    register int t85;
    register int t92;
    register int t94;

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
                FUN_8c1053f0((((int)stk + 0) + 0x18), ((((t9 << 1) + t9) << 2) + t2), ((((t10 << 1) + t10) << 2) + t2), ((((struct oC_float *)(a5))->v)));
                njTranslateEx((((int)stk + 0) + 0x18));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x1) == 0) {
                    njTranslateEx((t0 + 0x8));
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x2) != 0) {
                t25 = *(int *)((a5 + 0x4));
                *(volatile int *)((a5 + 0x8));
                FUN_8c0c02d8((((int)stk + 0) + 0xC), ((((t25 << 1) + t25) << 2) + t3), ((((struct oC_float *)(a5))->v)));
                FUN_8c27bdb0((((int)stk + 0) + 0xC), 0x0);
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x2) == 0) {
                    FUN_8c27bdb0((t0 + 0x14), 0x0);
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x4) != 0) {
                t41 = *(int *)((a5 + 0x4));
                t42 = *(int *)((a5 + 0x8));
                FUN_8c1053f0(((int)stk + 0), ((((t41 << 1) + t41) << 2) + t4), ((((t42 << 1) + t42) << 2) + t4), ((((struct oC_float *)(a5))->v)));
                FUN_8c27c48c(((int)stk + 0));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x4) == 0) {
                    FUN_8c27c48c((t0 + 0x20));
                }
            }
            t54 = *(int *)((t0 + 0x4));
            if (t54 != 0) {
                t57 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE5F8)))))(t54, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            }
            t61 = *(int *)((a6 + 0x0));
            if ((*(int *)((a7 + 0x0))) == (short)(*(short *)((t61 + 0x0)))) {
                t65 = *(short *)((t61 + 0x2));
                if ((int)(short)t65 > 0) {
                    FUN_8c230ffc(0x0, (*(int *)((t61 + 0x4))), (*(int *)((t61 + 0x8))), (short)t65);
                }
                *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0xC);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + 0x1);
            t84 = *(int *)((t0 + 0x2C));
            if (t84 != 0) {
                t85 = ((int (*)(int, int, int, int))(FUN_8c0b9ce4))(t84, a5, a6, a7);
            }
            t92 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 != 0) continue;
            break;
        }
        t94 = t92;
    }
    return t94;
}

int FUN_8c0b9e94(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[13];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t9;
    register int t10;
    register int t25;
    register int t26;
    register int t43;
    register int t44;
    register int t56;
    register int t59;
    register int t63;
    register int t67;
    register int t86;
    register int t87;
    register int t94;
    register int t96;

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
                FUN_8c1053f0((((int)stk + 0) + 0x18), ((((t9 << 1) + t9) << 2) + t2), ((((t10 << 1) + t10) << 2) + t2), ((((struct oC_float *)(a5))->v)));
                njTranslateEx((((int)stk + 0) + 0x18));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x1) == 0) {
                    njTranslateEx((t0 + 0x8));
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x10) != 0) {
                t25 = *(int *)((a5 + 0x4));
                t26 = *(int *)((a5 + 0x8));
                FUN_8c105454((((int)stk + 0) + 0xC), ((((t25 << 1) + t25) << 1) + t3), ((((t26 << 1) + t26) << 1) + t3), ((((struct oC_float *)(a5))->v)));
                FUN_8c27bdb0((((int)stk + 0) + 0xC), 0x0);
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x2) == 0) {
                    FUN_8c27bdb0((t0 + 0x14), 0x0);
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x4) != 0) {
                t43 = *(int *)((a5 + 0x4));
                t44 = *(int *)((a5 + 0x8));
                FUN_8c1053f0(((int)stk + 0), ((((t43 << 1) + t43) << 2) + t4), ((((t44 << 1) + t44) << 2) + t4), ((((struct oC_float *)(a5))->v)));
                FUN_8c27c48c(((int)stk + 0));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x4) == 0) {
                    FUN_8c27c48c((t0 + 0x20));
                }
            }
            t56 = *(int *)((t0 + 0x4));
            if (t56 != 0) {
                t59 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE5F8)))))(t56, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            }
            t63 = *(int *)((a6 + 0x0));
            if ((*(int *)((a7 + 0x0))) == (short)(*(short *)((t63 + 0x0)))) {
                t67 = *(short *)((t63 + 0x2));
                if ((int)(short)t67 > 0) {
                    FUN_8c230ffc(0x0, (*(int *)((t63 + 0x4))), (*(int *)((t63 + 0x8))), (short)t67);
                }
                *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0xC);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + 0x1);
            t86 = *(int *)((t0 + 0x2C));
            if (t86 != 0) {
                t87 = ((int (*)(int, int, int, int))(FUN_8c0b9e94))(t86, a5, a6, a7);
            }
            t94 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 != 0) continue;
            break;
        }
        t96 = t94;
    }
    return t96;
}

int kmuiChkTrilineaSetting(int a4, int a5, int a6)
{

    register int R2;
    register int R3;
    register int R13;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_1 = a4;
    v0_3 = a5;
    v0_0 = a6;
    v0_2 = R13;
    v0_5 = *(int *)0x8C2AAD98;
    v0_4 = *(int *)((((v0_3 << 2) + v0_1) + 0x4));
    v0_6 = *(int *)((((v0_3 << 2) + v0_1) + 0x0));
    v0_1 = *(int *)((((v0_3 << 2) + v0_1) + 0x8));
    R13 = (v0_5);
    v0_2 = (v0_1);
    v0_1 = (v0_4);
    v0_4 = (v0_6);
    if ((v0_5 == 2)) goto L_8C22AFE4;
    if ((R13 == 3)) goto L_8C22AFE4;
    L_8C22B140:;
    v0_0 = (0x0);
    L_8C22B142:;
    return v0_0;
    L_8C22AFE4:;
    v0_5 = (*(int *)((v0_4 + 0x8))) != 0;
    R13 = ((v0_3 + 0x2));
    if (v0_5) goto L_8C22B054;
    v0_5 = (*(int *)((v0_4 + 0x20))) == 2;
    if (v0_5) goto L_8C22AFFA;
    v0_5 = (*(int *)((v0_4 + 0x20))) != 3;
    if (v0_5) goto L_8C22B054;
    L_8C22AFFA:;
    v0_5 = ((((struct o54_int *)(v0_4))->v)) != 1;
    if (v0_5) goto L_8C22B054;
    v0_5 = (*(int *)((v0_4 + 0x2C))) != 10;
    if (v0_5) goto L_8C22B054;
    v0_5 = (*(int *)((v0_4 + 0x30))) != 11;
    if (v0_5) goto L_8C22B054;
    v0_5 = (*(int *)((v0_4 + 0x34))) != 0;
    if (v0_5) goto L_8C22B054;
    v0_5 = (*(int *)((v0_4 + 0x38))) != 0;
    if (v0_5) goto L_8C22B054;
    if ((v0_1 != 0)) goto L_8C22B022;
    L_8C22B0FC:;
    *(unsigned int *)((v0_0 + 0x0)) = R13;
    L_8C22B0FE:;
    v0_0 = (0x1);
    goto L_8C22B142;
    L_8C22B022:;
    v0_5 = (*(int *)((v0_1 + 0x8))) != 2;
    if (v0_5) goto L_8C22B0C0;
    v0_5 = (*(int *)((v0_1 + 0x20))) == 2;
    if (v0_5) goto L_8C22B034;
    v0_5 = (*(int *)((v0_1 + 0x20))) != 3;
    if (v0_5) goto L_8C22B0C0;
    L_8C22B034:;
    v0_5 = ((((struct o54_int *)(v0_1))->v)) != 3;
    if (v0_5) goto L_8C22B0C0;
    v0_5 = (*(int *)((v0_1 + 0x2C))) != 10;
    if (v0_5) goto L_8C22B0C0;
    v0_5 = (*(int *)((v0_1 + 0x30))) != 10;
    if (v0_5) goto L_8C22B0C0;
    v0_5 = (*(int *)((v0_1 + 0x34))) != 0;
    if (v0_5) goto L_8C22B0C0;
    v0_5 = (*(int *)((v0_1 + 0x38))) != 0;
    if (v0_5) goto L_8C22B0C0;
    L_8C22B054:;
    v0_5 = (*(int *)((v0_4 + 0x8))) == 2;
    if (v0_5) goto L_8C22B05E;
    goto L_8C22B140;
    L_8C22B05E:;
    v0_5 = (*(int *)((v0_4 + 0x20))) == 2;
    if (v0_5) goto L_8C22B06A;
    v0_5 = (*(int *)((v0_4 + 0x20))) != 3;
    if (v0_5) goto L_8C22B140;
    L_8C22B06A:;
    v0_5 = ((((struct o54_int *)(v0_4))->v)) != 1;
    if (v0_5) goto L_8C22B140;
    v0_5 = (*(int *)((v0_4 + 0x2C))) != 10;
    if (v0_5) goto L_8C22B140;
    v0_5 = (*(int *)((v0_4 + 0x30))) != 11;
    if (v0_5) goto L_8C22B140;
    v0_5 = (*(int *)((v0_4 + 0x34))) != 0;
    if (v0_5) goto L_8C22B140;
    v0_4 = (*(int *)((v0_4 + 0x38))) != 1;
    if (v0_4) goto L_8C22B140;
    if ((v0_1 == 0)) goto L_8C22B0FC;
    v0_4 = (*(int *)((v0_1 + 0x8))) != 2;
    if (v0_4) goto L_8C22B0C0;
    v0_4 = (*(int *)((v0_1 + 0x20))) == 2;
    if (v0_4) goto L_8C22B0A0;
    v0_4 = (*(int *)((v0_1 + 0x20))) != 3;
    if (v0_4) goto L_8C22B0C0;
    L_8C22B0A0:;
    v0_4 = ((((struct o54_int *)(v0_1))->v)) != 3;
    if (v0_4) goto L_8C22B0C0;
    v0_4 = (*(int *)((v0_1 + 0x2C))) != 10;
    if (v0_4) goto L_8C22B0C0;
    v0_4 = (*(int *)((v0_1 + 0x30))) != 10;
    if (v0_4) goto L_8C22B0C0;
    v0_4 = (*(int *)((v0_1 + 0x34))) != 0;
    if (v0_4) goto L_8C22B0C0;
    v0_1 = (*(int *)((v0_1 + 0x38))) == 1;
    if (!(v0_1)) goto L_8C22B0C0;
    v0_1 = ((v0_3 + 0x3));
    if ((v0_2 == 0)) goto L_8C22B0F8;
    v0_3 = (*(int *)((v0_2 + 0x8))) != 2;
    if (v0_3) goto L_8C22B0F2;
    v0_3 = (*(int *)((v0_2 + 0x20))) == 2;
    if (v0_3) goto L_8C22B0DE;
    v0_3 = (*(int *)((v0_2 + 0x20))) != 3;
    if (v0_3) goto L_8C22B0F2;
    goto L_8C22B0DE;
    L_8C22B0C0:;
    *(unsigned int *)((v0_0 + 0x0)) = R13;
    L_8C22B0F4:;
    v0_0 = (0xC);
    goto L_8C22B142;
    L_8C22B0DE:;
    v0_3 = ((((struct o54_int *)(v0_2))->v)) != 3;
    if (v0_3) goto L_8C22B0F2;
    v0_3 = (*(int *)((v0_2 + 0x34))) != 1;
    if (v0_3) goto L_8C22B0F2;
    v0_2 = (*(int *)((v0_2 + 0x38))) == 0;
    if (v0_2) goto L_8C22B140;
    L_8C22B0F2:;
    *(unsigned int *)((v0_0 + 0x0)) = v0_1;
    goto L_8C22B0F4;
    L_8C22B0F8:;
    *(unsigned int *)((v0_0 + 0x0)) = v0_1;
    goto L_8C22B0FE;
}

float FUN_8c0d0c0c(int a4, int a5, int a6, int a7)
{
    register int t0;
    register float u0;
    register float u1;

    if ((((((struct oD8_int *)(a4))->v)) & 0x2) != 0) {
        (((struct o80_float *)(a4))->v) = ((((struct o10_float *)((a4 + 0xD8)))->v));
        (((struct o84_float *)(a4))->v) = ((((struct o14_float *)((a4 + 0xD8)))->v));
        u0 = (((struct o18_float *)((a4 + 0xD8)))->v);
        (((struct o88_float *)(a4))->v) = u0;
        (((struct o6C_uint *)(a4))->v) = 0x1;
        u1 = u0;
    }
    u0 = u1;
    if ((((((struct oD8_int *)(a4))->v)) & 0x4) != 0) {
        (((struct o8C_float *)(a4))->v) = ((((struct o1C_float *)((a4 + 0xD8)))->v));
        (((struct o90_float *)(a4))->v) = ((((struct o20_float *)((a4 + 0xD8)))->v));
        u1 = (((struct o24_float *)((a4 + 0xD8)))->v);
        (((struct o94_float *)(a4))->v) = u1;
        (((struct o6C_uint *)(a4))->v) = 0x1;
        u0 = u1;
    }
    if ((((((struct oD8_int *)(a4))->v)) & 0x8) != 0) {
        t0 = *(int *)((((a4 + 0xD8) + 0x10) + 0x4));
        (((struct o80_uint *)(a4))->v) = (*(int *)((((a4 + 0xD8) + 0x10) + 0x0)));
        *(unsigned int *)(((a4 + 0x80) + 0x4)) = t0;
        t0 = *(int *)((((a4 + 0xD8) + 0x10) + 0xC));
        *(unsigned int *)(((a4 + 0x80) + 0x8)) = (*(int *)((((a4 + 0xD8) + 0x10) + 0x8)));
        *(unsigned int *)(((a4 + 0x80) + 0xC)) = t0;
        t0 = *(int *)((((a4 + 0xD8) + 0x10) + 0x14));
        *(unsigned int *)(((a4 + 0x80) + 0x10)) = (*(int *)((((a4 + 0xD8) + 0x10) + 0x10)));
        *(unsigned int *)(((a4 + 0x80) + 0x14)) = t0;
        t0 = *(int *)((((a4 + 0xD8) + 0x10) + 0x1C));
        *(unsigned int *)(((a4 + 0x80) + 0x18)) = (*(int *)((((a4 + 0xD8) + 0x10) + 0x18)));
        *(unsigned int *)(((a4 + 0x80) + 0x1C)) = t0;
        t0 = *(int *)((((a4 + 0xD8) + 0x10) + 0x24));
        *(unsigned int *)(((a4 + 0x80) + 0x20)) = (*(int *)((((a4 + 0xD8) + 0x10) + 0x20)));
        *(unsigned int *)(((a4 + 0x80) + 0x24)) = t0;
        t0 = *(int *)((((a4 + 0xD8) + 0x10) + 0x2C));
        *(unsigned int *)(((a4 + 0x80) + 0x28)) = (*(int *)((((a4 + 0xD8) + 0x10) + 0x28)));
        *(unsigned int *)(((a4 + 0x80) + 0x2C)) = t0;
        t0 = *(int *)((((a4 + 0xD8) + 0x10) + 0x34));
        *(unsigned int *)(((a4 + 0x80) + 0x30)) = (*(int *)((((a4 + 0xD8) + 0x10) + 0x30)));
        *(unsigned int *)(((a4 + 0x80) + 0x34)) = t0;
        t0 = *(int *)((((a4 + 0xD8) + 0x10) + 0x3C));
        *(unsigned int *)(((a4 + 0x80) + 0x38)) = (*(int *)((((a4 + 0xD8) + 0x10) + 0x38)));
        *(unsigned int *)(((a4 + 0x80) + 0x3C)) = t0;
        (((struct o6C_uint *)(a4))->v) = 0x1;
    }
    u1 = u0;
    if ((((((struct oD8_int *)(a4))->v)) & 0x1) != 0) {
        (((struct o74_uint *)(a4))->v) = (*(int *)(((a4 + 0xD8) + 0x4)));
        (((struct o78_uint *)(a4))->v) = (*(int *)(((a4 + 0xD8) + 0x8)));
        u0 = (((struct oC_float *)((a4 + 0xD8)))->v);
        (((struct o7C_float *)(a4))->v) = u0;
        (((struct o6C_uint *)(a4))->v) = 0x2;
        u1 = u0;
    }
    u0 = u1;
    if ((((((struct oD8_int *)(a4))->v)) & 0x40) != 0) {
        (((struct o74_uint *)(a4))->v) = (*(int *)(((a4 + 0xD8) + 0x4)));
        (((struct o78_uint *)(a4))->v) = (*(int *)(((a4 + 0xD8) + 0x8)));
        u1 = (((struct oC_float *)((a4 + 0xD8)))->v);
        (((struct o7C_float *)(a4))->v) = u1;
        (((struct o144_uint *)(a4))->v) = ((((struct o68_int *)((a4 + 0xD8)))->v));
        (((struct o6C_uint *)(a4))->v) = 0x3;
        u0 = u1;
    }
    u1 = u0;
    if ((((((struct oD8_int *)(a4))->v)) & 0x10) != 0) {
        (((struct oC0_float *)(a4))->v) = ((((struct o50_float *)((a4 + 0xD8)))->v));
        (((struct oC4_float *)(a4))->v) = ((((struct o54_float *)((a4 + 0xD8)))->v));
        u0 = (((struct o58_float *)((a4 + 0xD8)))->v);
        (((struct oC8_float *)(a4))->v) = u0;
        u1 = u0;
    }
    if ((((((struct oD8_int *)(a4))->v)) & 0x20) != 0) {
        (((struct oCC_uint *)(a4))->v) = ((((struct o5C_int *)((a4 + 0xD8)))->v));
        (((struct oD0_uint *)(a4))->v) = ((((struct o60_int *)((a4 + 0xD8)))->v));
        (((struct oD4_uint *)(a4))->v) = ((((struct o64_int *)((a4 + 0xD8)))->v));
    }
    (((struct oD8_uint *)(a4))->v) = 0x0;
    return u1;
}
