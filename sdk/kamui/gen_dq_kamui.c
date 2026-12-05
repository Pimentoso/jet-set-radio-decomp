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
int game_rand(void);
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

