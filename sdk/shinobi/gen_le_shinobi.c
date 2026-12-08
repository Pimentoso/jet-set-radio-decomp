/* Straight-line functions with calls and guards (batch gen_le): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o11_uchar { char p[0x11]; unsigned char v; };
struct o114_uchar { char p[0x114]; unsigned char v; };
struct o119_uchar { char p[0x119]; unsigned char v; };
struct o11B_uchar { char p[0x11B]; unsigned char v; };
struct o124_float { char p[0x124]; float v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o148_float { char p[0x148]; float v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o154_uint { char p[0x154]; unsigned int v; };
struct o158_float { char p[0x158]; float v; };
struct o15C_float { char p[0x15C]; float v; };
struct o15C_int { char p[0x15C]; int v; };
struct o164_int { char p[0x164]; int v; };
struct o164_uint { char p[0x164]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o198_int { char p[0x198]; int v; };
struct o1AC_int { char p[0x1AC]; int v; };
struct o1AC_uint { char p[0x1AC]; unsigned int v; };
struct o1B0_uint { char p[0x1B0]; unsigned int v; };
struct o1C8_float { char p[0x1C8]; float v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_float { char p[0x1CC]; float v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1D4_int { char p[0x1D4]; int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o40_int { char p[0x40]; int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_short { char p[0x4C]; short v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o5C_int { char p[0x5C]; int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6F4_int { char p[0x6F4]; int v; };
struct o6F4_uint { char p[0x6F4]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uchar { char p[0x70]; unsigned char v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o77_uchar { char p[0x77]; unsigned char v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_int { char p[0x9C]; int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oBC_ushort { char p[0xBC]; unsigned short v; };
struct oC_float { char p[0xC]; float v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC2_short { char p[0xC2]; short v; };
struct oC2_ushort { char p[0xC2]; unsigned short v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oD8_int { char p[0xD8]; int v; };
struct oDE_short { char p[0xDE]; short v; };
struct oDE_ushort { char p[0xDE]; unsigned short v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE2_ushort { char p[0xE2]; unsigned short v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_float { char p[0xF4]; float v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_float { char p[0xFC]; float v; };
int EnemyLibCalcAngle(int, int, int);
int EnemyLibSubAngle(int, int);
int FUN_8c02d310(int, int);
int FUN_8c04db2c(void);
int FUN_8c059910(int);
int FUN_8c06dbb0(void);
int FUN_8c06e60c(int);
int FUN_8c072140(int);
int FUN_8c07572c(int);
int FUN_8c07aac8(int, float, float, float, float, float, float, float, float);
int FUN_8c083bc0(int, float, float, float, float, float, float, float, float);
int FUN_8c083ef0(int);
int FUN_8c0840ac(int);
int FUN_8c0848c0(int);
int FUN_8c0877fc(int);
int FUN_8c08806c(int, float);
int FUN_8c0880f4(int);
int FUN_8c093e3c(int, float);
int FUN_8c09643c(int, int, int);
int FUN_8c09ac80(int, int);
int FUN_8c0a8820(int);
int FUN_8c0a9160(int);
int FUN_8c0a9208(int);
int FUN_8c0a95a4(int);
int FUN_8c0acd34(int, int, float);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b9804(int, int, int, float);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c42f8(void);
int FUN_8c0c45cc(void);
int FUN_8c0c5808(int);
int FUN_8c0c7b00(int, int, int);
int motion_relocate(int, int, int, int);
int FUN_8c0db14c(void);
int FUN_8c0f0940(int, int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c105520(int, int);
float FUN_8c274194(int, int);
int FUN_8c2766d4(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c284548(int, int);
int FUN_8c284698(int, int);
int FUN_8c284782(int);
int FUN_8c28d72c(int, int, int);
int FUN_8c28d740(int, int, int);
int FUN_8c28d872(void);
int FUN_8c28dace(void);
int SearchUsed(int, int);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int copy_device(void);
int init_sub(void);
int jtColiObjectMalloc(int, int, int, int);
int mpdrv_init(int, int, int, int);
float njDistanceP2P(float);
int njSubVector(int, int);
int njTranslateEx(int);
int game_rand(void);
int syFree(int);
int thunk_FUN_8c03de18(int);
int thunk_FUN_8c28468e(int, int, int);
int FUN_8c083754(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c086554(int a4);
float FUN_8c083280(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int gdFsReqGdRd(int a4, int a5, int a6, int a7);
float FUN_8c0ac8f0(int a4);
int FUN_8c0a7614(int a4);
int FUN_8c08d414(int a4, int a5);
int FUN_8c072038(int a4);
int FUN_8c07a8c4(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c223f20(int a4, int a5, int a6);
int FUN_8c079cf8(int a4, int a5);
int FUN_8c0742e8(int a4);
float FUN_8c078058(int a4);
int FUN_8c0afb08(int a4, int a5);
int FUN_8c25870c(int a4);
int fmMngFormat(int a4, int a5, int a6);
int FUN_8c0939a4(int a4, float f4);
int FUN_8c0ad2f8(int a4, int a5);
int FUN_8c284df6(int a4, int a5, int a6, int a7);
float FUN_8c0a16e8(int a4);
float FUN_8c0f9f54(int a4);
int FUN_8c074060(int a4, int a5, int a6, int a7);
int FUN_8c0a8420(int a4);
float FUN_8c07aa24(int a4);
int FUN_8c0e0260(int a4, int a5);
int FUN_8c094b5c(int a4, int a5);
int FUN_8c09a448(int a4);
int FUN_8c073cd0(int a4);
int FUN_8c0e6154(int a4);
int kdInitSystem(int a4, int a5);
int FUN_8c099848(int a4);
int FUN_8c0775d4(int a4);


int gdFsReqGdRd(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t2;
    register int t3;
    register int t4;
    register int t6;
    register int t8;
    register int t1;
    register int t7;

    t1 = 0xFFFFFFF6;
    if ((a4 != 0) && (t0 = (((struct o4C_short *)(a4))->v), t0 != 0)) {
        t0 = 0x0;
        if ((*(int *)(((*(int *)((a4 + 0x0))) + 0x1C))) == 0) {
            t2 = *(int *)((a4 + 0x14));
            t3 = *(int *)((a4 + 0x8));
            t4 = *(int *)((a4 + 0x10));
            if ((int)(t2 + t3) >= (int)(t3 + t4)) {
                *(unsigned int *)((a4 + 0x18)) = 0x0;
                (((struct o50_ushort *)(a4))->v) = 0x1;
                t0 = 0x0;
            } else {
                t6 = a5;
                if ((int)(a5 + (t2 + t3)) > (int)(t3 + t4)) {
                    t6 = ((t3 + t4) - (t2 + t3));
                }
                if (t6 == 0) {
                    *(unsigned int *)((a4 + 0x18)) = 0x0;
                    (((struct o50_ushort *)(a4))->v) = 0x1;
                    t4 = t6;
                } else {
                    t7 = _builtin_get_imask();
                    _builtin_set_imask(0xF);
                    t8 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)((a4 + 0x0))) + 0xC))) + 0x8)))))((t2 + t3), t6, a6, a7);
                    if (t8 != 0) {
                        *(unsigned int *)(((*(int *)((a4 + 0x0))) + 0x1C)) = a4;
                        *(unsigned int *)((a4 + 0x3C)) = t8;
                        *(unsigned int *)((a4 + 0x1C)) = t6;
                        (((struct o50_ushort *)(a4))->v) = 0x2;
                        (((struct o4A_ushort *)(a4))->v) = 0x1;
                        (((struct o48_ushort *)(a4))->v) = 0x4;
                        *(unsigned int *)((a4 + 0x20)) = 0x0;
                        *(unsigned int *)((a4 + 0x18)) = 0x0;
                        t2 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)((a4 + 0x0))) + 0xC)))))->v))))();
                    } else {
                        (((struct o50_ushort *)(a4))->v) = 0x1;
                    }
                    _builtin_set_imask(t7);
                    t2 = 0x0;
                    if (t8 != 0) {
                        t2 = t6;
                    }
                    t4 = t2;
                }
                t0 = t4;
            }
        }
        return t0;
    }
    return t1;
}


int fmMngFormat(int a4, int a5, int a6)
{
    register int t3;
    register int t0;
    register int t4;
    register int t1;

    t0 = *(int *)0x8C2AF3C0;
    t1 = 0xFFFFFFF5;
    if (t0 == 0) {
    } else {
        t1 = 0xFFFFFFFA;
        if ((a4 == 0) || (a4 == 1)) {
            t3 = FUN_8c28d740((*(int *)((t0 + 0x4))), a5, a6);
            t0 = 0xFFFFFFFD;
            if (t3 != 0) {
            } else {
                t3 = *(int *)0x8C2AF3C0;
                thunk_FUN_8c28468e(0x8C2A6B54, (t3 + 0x34), 0x10);
                *(unsigned short *)(((*(int *)0x8C2AF3C0) + 0x2)) = a4;
                (((struct o11_uchar *)((t3 + 0x34)))->v) = a4;
                (((struct o10_uchar *)((t3 + 0x34)))->v) = (*(signed char *)(((*(int *)0x8C2AF3C0) + 0x0)));
                t4 = FUN_8c28d72c((*(int *)(((*(int *)0x8C2AF3C0) + 0x4))), (t3 + 0x34), 0x12);
                t3 = 0xFFFFFFFE;
                if (t4 != 18) {
                } else {
                    FUN_8c284698((*(int *)(((*(int *)0x8C2AF3C0) + 0xC))), (*(int *)(((*(int *)0x8C2AF3C0) + 0x8))));
                    t4 = FUN_8c284782((*(int *)0x8C2AF3C0));
                    t3 = 0x0;
                    if (t4 != 0) {
                        t3 = t4;
                    }
                }
                t0 = t3;
            }
            return t0;
        }
    }
    return t1;
}


int FUN_8c284df6(int a4, int a5, int a6, int a7)
{
    int stk[5];

    int R6;
    int R13;
    register int v0_1;
    register int v0_0;
    register int v0_2;
    register int v0_3;
    v0_1 = a4;
    v0_2 = a5;
    R6 = a6;
    v0_3 = a7;
    *(unsigned int *)(((int)stk + 0)) = v0_2;
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = v0_1;
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = (*(int *)(((int)stk + 0)));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0xC)) = 0x0;
    R13 = (R6);
    v0_0 = ((((int)stk + 0) + 0x4));
    v0_2 = (((((int)stk + 0) + 0x4) + 0x8));
    R6 = ((0x1FFFFFFF & R6));
    if ((v0_3 != 1)) goto L_8C284E22;
    v0_1 = (0x11);
    L_8C284E2C:;
    *(unsigned int *)((v0_2 + 0x0)) = R6;
    v0_1 = FUN_8c284548(v0_1, v0_0);
    v0_0 = (v0_1);
    if ((v0_1 == 0)) goto L_8C284E6A;
    if (((((int)R13 >> 28) & 0xE) == 10)) goto L_8C284E6A;
    v0_2 = (((((*(int *)(((int)stk + 0))) << 8) << 2) << 1));
    if (((0x1F & R13) != 0)) goto L_8C284E64;
    FUN_8c28d872();
    L_8C284E6A:;
    v0_0 = (v0_0);
    L_8C284E6C:;
    return v0_0;
    L_8C284E64:;
    FUN_8c28dace();
    goto L_8C284E6A;
    L_8C284E22:;
    if ((v0_3 != 0)) goto L_8C284E30;
    v0_1 = (0x10);
    R6 = ((R6 | 0xA0000000));
    goto L_8C284E2C;
    L_8C284E30:;
    v0_0 = (0xFFFFFFEE);
    goto L_8C284E6C;
}


int kdInitSystem(int a4, int a5)
{
    register int t0;
    register int t3;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    *(unsigned int *)0x8C28AA1C = ((*(int *)0x8C28AA1C) | 0xA0000000);
    init_sub();
    t3 = mpdrv_init(a5, 0xC000, a4, 0xC000);
    copy_device();
    *(unsigned int *)0x8C3392B8 = 0x1;
    _builtin_set_imask(t0);
    return t3;
}


