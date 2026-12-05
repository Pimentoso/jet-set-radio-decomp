/* Straight-line functions with calls and guards (batch gen_ks): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o104_float { char p[0x104]; float v; };
struct o10C_float { char p[0x10C]; float v; };
struct o10C_int { char p[0x10C]; int v; };
struct o110_int { char p[0x110]; int v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o124_int { char p[0x124]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o130_int { char p[0x130]; int v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o144_int { char p[0x144]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o160_float { char p[0x160]; float v; };
struct o178_float { char p[0x178]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1A0_uint { char p[0x1A0]; unsigned int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1B4_uint { char p[0x1B4]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1D0_uint { char p[0x1D0]; unsigned int v; };
struct o1D8_int { char p[0x1D8]; int v; };
struct o1DC_int { char p[0x1DC]; int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1E8_float { char p[0x1E8]; float v; };
struct o1F8_float { char p[0x1F8]; float v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o20C_float { char p[0x20C]; float v; };
struct o210_float { char p[0x210]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o264_int { char p[0x264]; int v; };
struct o264_uint { char p[0x264]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o36_short { char p[0x36]; short v; };
struct o38_short { char p[0x38]; short v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3A_short { char p[0x3A]; short v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
struct o3C_short { char p[0x3C]; short v; };
struct o3C_ushort { char p[0x3C]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6C_ushort { char p[0x6C]; unsigned short v; };
struct o6E_short { char p[0x6E]; short v; };
struct o6E_ushort { char p[0x6E]; unsigned short v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uchar { char p[0x70]; unsigned char v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o73_uchar { char p[0x73]; unsigned char v; };
struct o74_float { char p[0x74]; float v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o78_int { char p[0x78]; int v; };
struct o78_short { char p[0x78]; short v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o78_ushort { char p[0x78]; unsigned short v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_ushort { char p[0x84]; unsigned short v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o94_short { char p[0x94]; short v; };
struct o94_ushort { char p[0x94]; unsigned short v; };
struct o96_short { char p[0x96]; short v; };
struct o96_ushort { char p[0x96]; unsigned short v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA0_ushort { char p[0xA0]; unsigned short v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_short { char p[0xBC]; short v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oBC_ushort { char p[0xBC]; unsigned short v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC4_short { char p[0xC4]; short v; };
struct oC4_ushort { char p[0xC4]; unsigned short v; };
struct oC6_ushort { char p[0xC6]; unsigned short v; };
struct oC8_float { char p[0xC8]; float v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE_short { char p[0xE]; short v; };
struct oE_ushort { char p[0xE]; unsigned short v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oFC_float { char p[0xFC]; float v; };
int EnemyLibCalcAngle(int, int, int);
int FUN_8c013de0(int, int);
int FUN_8c06e4b0(int);
int FUN_8c081510(int);
int FUN_8c089468(int, int, int, int, int);
int FUN_8c0963fc(int, int, int, int, int);
int FUN_8c09643c(int, int, int);
int FUN_8c0a1144(int);
int FUN_8c0a878c(int);
int FUN_8c0a8e24(int, int);
int FUN_8c0a9208(int);
int FUN_8c0a9918(int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b9804(int, int, int, float);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c1053f0(int, int, int, float);
int FUN_8c23861c(int);
int FUN_8c238f04(int);
int FUN_8c25d218(int, int, int, int, int, int, float);
int FUN_8c261dac(int, int, int, int, float, float, float);
int FUN_8c273000(int, int, float);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27a468(int, int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27b774(int);
extern int FUN_8c27c48c();
extern void _builtin_prefetch(void *);
int _duchek(float, float);
int asmEnemyLibAngleSupple(int, int, int);
int jtZeroMemory(int, int);
float njDistanceP2P(float);
int njGetkmPointer(void);
int njSetkmPointer(void);
int njSubVector(int, int);
int njTranslateEx(int);
int game_rand(void);
int FUN_8c23cf28(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c25f5e0(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
void FUN_8c2394a6(int a4, int a5, int a6, float f4);
int FUN_8c08ccb0(int a4);
int FUN_8c07f4ec(int a4);
int FUN_8c0a7934(int a4);
int FUN_8c0a7340(int a4);
int FUN_8c0a0ee4(int a4);
void FUN_8c238ab8(int a4, int a5, float f4);
int FUN_8c0c103c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
float FUN_8c0ab890(int a4);
float FUN_8c012298(int a4, float f4, float f5);


int FUN_8c08ccb0(int a4)
{
    register int t1;
    register float u0;
    register float u1;
    register int t2;
    register int t4;
    register int t5;
    register float u2;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        FUN_8c0be358(((((struct o1B4_int *)(a4))->v)), ((((struct o1DC_int *)(a4))->v)), 0x0, ((((struct o1D8_int *)(a4))->v)), 0x0);
        (((struct o1CC_uint *)(a4))->v) = ((((struct o5C_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x20C), 0x0, 1.0f);
        (((struct o1E4_float *)(a4))->v) = ((((struct o20C_float *)(a4))->v));
        (((struct o1D0_uint *)(a4))->v) = ((((struct o1DC_int *)(a4))->v));
        (((struct o1E8_float *)(a4))->v) = 0.0f;
        (((struct o1FC_float *)(a4))->v) = 0.800000012f;
        (((struct o1F8_float *)(a4))->v) = 0.800000012f;
        (((struct o210_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        return 0x200;
    } else {
        u0 = (((struct o84_float *)(a4))->v);
        if ((u0 == 0.0f) && (t2 = (((struct oEC_int *)(a4))->v), t1 = (((struct o7C_int *)(a4))->v), t2 == t1)) {
            (((struct o204_uint *)(a4))->v) = 0x0;
            return 0x204;
        } else {
            u1 = (((struct o1FC_float *)(a4))->v);
            if (u1 > 0.0f) {
                (((struct o1FC_float *)(a4))->v) = (u1 - 0.200000003f);
                if (0.0f > ((((struct o1FC_float *)(a4))->v))) {
                    (((struct o1FC_float *)(a4))->v) = 0.0f;
                }
                (((struct o1F8_float *)(a4))->v) = ((((struct o1FC_float *)(a4))->v));
                (((struct o210_float *)(a4))->v) = 0.0f;
                t1 = (FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x20C), 0x0, 0.699999988f));
            } else {
                (((struct o1CC_uint *)(a4))->v) = ((((struct o5C_int *)(((((struct o1C8_int *)(a4))->v))))->v));
                (((struct o1D0_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x1C)));
                u1 = (((struct o20C_float *)(a4))->v);
                (((struct o1E4_float *)(a4))->v) = u1;
                (((struct o1E8_float *)(a4))->v) = u1;
                u1 = (u0 / 1.66666675f);
                if ((u0 / 1.66666675f) > 1.0f) {
                    u1 = 1.0f;
                }
                u0 = (((struct o210_float *)(a4))->v);
                u2 = njDistanceP2P((u1 - u0));
                if (0.100000001f > u2) {
                    (((struct o210_float *)(a4))->v) = u1;
                } else {
                    if ((u1 - u0) > 0.0f) {
                        (((struct o210_float *)(a4))->v) = (((((struct o210_float *)(a4))->v)) + 0.100000001f);
                    } else {
                        (((struct o210_float *)(a4))->v) = (((((struct o210_float *)(a4))->v)) - 0.100000001f);
                    }
                }
                (((struct o1F8_float *)(a4))->v) = ((((struct o210_float *)(a4))->v));
                FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x20C), 0x0, (((((((struct o1F8_float *)(a4))->v)) * 0.300000012f)) + 0.699999988f));
                u0 = (((struct o20C_float *)(a4))->v);
                t1 = 0;
                if (!(4.0f > u0) && (5.0f > u0)) {
                    t1 = 1;
                } else {
                    t4 = 0x8C08CF30;
                    if (!(16.0f > u0)) {
                        if (17.0f > u0) {
                            t1 = 1;
                        }
                        t4 = 0x8C08CF34;
                    }
                }
                if (t1) {
                    t1 = (((struct o264_int *)(a4))->v);
                    t5 = t1;
                    if (t1 == 0) {
                        (((struct o264_uint *)(a4))->v) = (FUN_8c0963fc(a4, (a4 + 0x6C), ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)), 0x5, 0x1));
                        t5 = 0x264;
                    }
                    t1 = t5;
                } else {
                    t1 = t4;
                }
            }
            return t1;
        }
    }
    return t2;
}

int FUN_8c07f4ec(int a4)
{
    int stk[7];
    register int t0;
    register int t13;
    register int t22;
    register int t2;
    register int t17;
    register int t65;
    register int t10;
    register int t63;
    register int t64;
    register int t11;
    register int t12;
    register int t36;
    register int t31;
    register int t82;
    register int t35;
    register int t3;
    register int t98;
    register int t24;
    register int t74;
    register float u91;
    float u7;
    int t14;
    register float u6;
    register int t15;
    register int t40;
    register int t41;

    t0 = (((struct o6C_int *)(a4))->v);
    t2 = (((struct oD0_int *)(a4))->v);
    t3 = *(int *)(((t0 + 0x6C) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o6C_int *)(t0))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t3;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t0 + 0x6C) + 0x8)));
    t98 = (t0 + 0x88);
    if (((((((struct oD0_int *)(t0))->v)) & 0x80) == 0) && ((u6 = (((struct o84_float *)(t0))->v), u6 == 0.0f) && (u7 = (((struct o88_float *)(t0))->v), u7 == 0.0f))) {
    } else {
        t10 = (((struct o124_int *)(t2))->v);
        t63 = (t0 + 0x6C);
        t64 = ((int)stk + 0);
        t65 = 0x0;
        if (t10 != 0) {
            t11 = 0x124;
            t12 = 0x80;
            t13 = t10;
            for (;;) {
                if ((t13 != 0) && (t14 = *(int *)((t13 + 0x4)), t12 = t14, t15 = *(int *)((t2 + 0x4)), t11 = t15, t12 == t11)) {
                    t13 = (*(int *)((t13 + 0x10)));
                    continue;
                }
                break;
            }
            t36 = t13;
            if (t13 != 0) {
                t17 = *(int *)((t13 + 0xC));
                (((struct o6C_float *)(t0))->v) = (*(float *)((t17 + 0x0)));
                (((struct o74_float *)(t0))->v) = ((((struct o8_float *)(t17))->v));
                (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFFDFF);
                FUN_8c27a488((a4 + 0xAC), (t17 + 0x18), 0xC);
                t31 = t13;
                if (t13 != 0) {
                    t22 = t13;
                    for (;;) {
                        t24 = FUN_8c06e4b0((unsigned short)(*(short *)((t22 + 0x0))));
                        if (t24 != 0) {
                            t22 = (*(int *)((t22 + 0x10)));
                            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x200);
                            if (t22 == 0) {
                                break;
                            }
                            continue;
                        }
                        break;
                    }
                    t31 = t22;
                }
                t35 = t17;
                t36 = t31;
            } else {
                t40 = (t0 + 0x6C);
                t41 = ((int)stk + 0);
            }
            t65 = 0x0;
            if (t36 != 0) {
                (((struct o70_float *)(t0))->v) = ((((struct o4_float *)(t35))->v));
                (((struct o88_float *)(t0))->v) = (((((struct o70_float *)(t0))->v)) - ((((struct o4_float *)(((int)stk + 0)))->v)));
                (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFFF7F);
                (((struct oA8_uint *)(a4))->v) = 0x0;
                FUN_8c27a488((a4 + 0xAC), (t35 + 0x18), 0xC);
                t65 = 0x1;
            } else {
                t63 = t40;
                t64 = t41;
            }
        }
        t82 = t63;
        if (t65 == 0) {
            (((struct o88_float *)(t0))->v) = (((((struct o80_float *)(a4))->v)) - ((((struct o70_float *)(t0))->v)));
            (((struct o88_float *)(t0))->v) = (((((struct o88_float *)(t0))->v)) - ((((struct o0_float *)0x8C1BA1C8)->v)));
            if (((((struct o88_float *)(t0))->v)) > 3.33333349f) {
                (((struct o88_float *)(t0))->v) = 3.33333349f;
            }
            t74 = *(int *)(((a4 + 0x7C) + 0x4));
            (((struct o6C_uint *)(t0))->v) = ((((struct o7C_int *)(a4))->v));
            *(unsigned int *)(((t0 + 0x6C) + 0x4)) = t74;
            *(unsigned int *)(((t0 + 0x6C) + 0x8)) = (*(int *)(((a4 + 0x7C) + 0x8)));
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x80);
            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) + 0x1);
            t82 = (t0 + 0x6C);
        }
        if (((((struct o13C_int *)(t2))->v)) != 0) {
            return (FUN_8c081510(t2));
        } else {
            (((struct oC_float *)(((int)stk + 0)))->v) = (((((struct o6C_float *)(t0))->v)) - (*(float *)(((int)stk + 0))));
            u91 = (((struct o8_float *)(((int)stk + 0)))->v);
            (((struct o10_float *)(((int)stk + 0)))->v) = (((((struct o70_float *)(t0))->v)) - ((((struct o4_float *)(((int)stk + 0)))->v)));
            (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o74_float *)(t0))->v)) - u91);
            return (EnemyLibCalcAngle((t0 + 0x78), (((int)stk + 0) + 0xC), ((((struct o10_int *)0x8C1BA1C8)->v))));
        }
    }
    return t98;
}

int FUN_8c0a7934(int a4)
{
    int stk[6];
    register int t10;
    register int t28;
    register int t51;
    register int t54;
    register int t7;
    register int t66;

    *(unsigned int *)0x8C2C7238 = 0x1;
    FUN_8c0a878c(a4);
    (((struct o78_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (asmEnemyLibAngleSupple(((((struct o78_int *)(((((struct o6C_int *)(a4))->v))))->v)), 0x0, (*(int *)((((((struct o7C_int *)(a4))->v)) + 0x2C)))));
    t7 = FUN_8c0a9208(a4);
    if (t7 == 0) {
        (((struct oC6_ushort *)(a4))->v) = ((((struct o36_short *)(((((struct o7C_int *)(a4))->v))))->v));
        (((struct o70_uchar *)(a4))->v) = 0x2;
        return 0x70;
    } else {
        t10 = (((struct o78_short *)(a4))->v);
        (((struct o78_ushort *)(a4))->v) = (t10 - 1);
        t66 = 0x78;
        if ((int)(short)(t10 - 1) > 0) {
        } else {
            FUN_8c27a9f8();
            njTranslateEx((((((struct o6C_int *)(a4))->v)) + 0x6C));
            FUN_8c1045cc(((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)));
            FUN_8c1045a0((-((((struct o78_int *)(((((struct o6C_int *)(a4))->v))))->v))));
            FUN_8c1045f8((-((((struct o80_int *)(((((struct o6C_int *)(a4))->v))))->v))));
            FUN_8c0b9804(((((struct o110_int *)(a4))->v)), ((((struct o144_int *)(a4))->v)), (((short)((((struct oC4_short *)(a4))->v)) << 2) + 0x8C1CA9C4), 0.0f);
            FUN_8c27a8a0();
            t28 = (((struct o1B4_int *)(a4))->v);
            if (t28 != 0) {
                FUN_8c0b408c(t28);
            }
            if ((signed char)(*(signed char *)((a4 + 0x86))) == 0) {
                (((struct o1B4_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(a4))->v)) + 0x6C), 0xD0001));
            } else {
                (((struct o1B4_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(a4))->v)) + 0x6C), 0xF0001));
            }
            FUN_8c0a8e24(a4, ((int)stk + 0));
            FUN_8c0a9918(a4, (*(int *)(((*(int *)((((short)((((struct oC4_short *)(a4))->v)) << 2) + 0x8C1CA9C4))) + 0x8))), ((int)stk + 0), (signed char)(*(signed char *)((a4 + 0x86))));
            FUN_8c0a9918(a4, ((*(int *)(((*(int *)((((short)((((struct oC4_short *)(a4))->v)) << 2) + 0x8C1CA9C4))) + 0x8))) + 0xC), (((int)stk + 0) + 0xC), (signed char)(*(signed char *)((a4 + 0x86))));
            t51 = (((struct oBC_short *)(a4))->v);
            (((struct oBC_ushort *)(a4))->v) = (t51 - 1);
            if ((int)(short)(t51 - 1) <= 0) {
                (((struct oC6_ushort *)(a4))->v) = ((((struct o36_short *)(((((struct o7C_int *)(a4))->v))))->v));
                (((struct o70_uchar *)(a4))->v) = 0x2;
                return 0x70;
            } else {
                t54 = (((struct oC4_short *)(a4))->v);
                (((struct oC4_ushort *)(a4))->v) = (t54 + 0x1);
                (((struct oC4_ushort *)(a4))->v) = (FUN_8c013de0((short)(t54 + 0x1), 0x4));
                (((struct o78_ushort *)(a4))->v) = ((((struct o38_short *)(((((struct o7C_int *)(a4))->v))))->v));
                return 0x78;
            }
        }
    }
    return t66;
}

int FUN_8c0a7340(int a4)
{
    int stk[11];
    register int t37;
    register int t5;
    register int t6;
    register int t10;
    register int t17;
    register int t24;
    register int t38;
    register int t45;
    register int t52;
    register int t8;
    register int t12;
    register int t15;
    register int t19;
    register int t26;
    register int t54;

    (((struct o73_uchar *)(a4))->v) = 0x0;
    (((struct o78_ushort *)(a4))->v) = 0x0;
    (((struct oC6_ushort *)(a4))->v) = 0x0;
    (((struct o14C_uint *)(a4))->v) = (*(int *)((((((struct o130_int *)(a4))->v)) + 0x4)));
    (((struct o148_uint *)(a4))->v) = 0x0;
    (((struct o160_float *)(a4))->v) = 0.0f;
    (((struct o178_float *)(a4))->v) = 0.0f;
    (((struct o1A0_uint *)(a4))->v) = 0x0;
    (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v) = ((((struct oC_float *)(((((struct o10C_int *)(a4))->v))))->v));
    t5 = (((struct o10C_int *)(a4))->v);
    t6 = (((struct o6C_int *)(a4))->v);
    t8 = *(int *)((t5 + 0x4));
    (((struct o6C_uint *)(t6))->v) = (*(int *)((t5 + 0x0)));
    *(unsigned int *)(((t6 + 0x6C) + 0x4)) = t8;
    *(unsigned int *)(((t6 + 0x6C) + 0x8)) = (*(int *)((t5 + 0x8)));
    t10 = (((struct o10C_int *)(a4))->v);
    t12 = *(int *)((t10 + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)((t10 + 0x0)));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t12;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)((t10 + 0x8)));
    t15 = *(int *)((((int)stk + 0) + 0x4));
    (((struct oA4_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0xA4) + 0x4)) = t15;
    *(unsigned int *)(((a4 + 0xA4) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t17 = (((struct o6C_int *)(a4))->v);
    t19 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o6C_uint *)(t17))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((t17 + 0x6C) + 0x4)) = t19;
    *(unsigned int *)(((t17 + 0x6C) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    (((struct o84_ushort *)(a4))->v) = 0x1;
    (((struct oA0_ushort *)(a4))->v) = 0x1;
    (((struct oD0_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x101;
    (((struct oD4_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (((((struct o10C_int *)(a4))->v)) + 0x18);
    t24 = (((struct o10C_int *)(a4))->v);
    t26 = *(int *)(((t24 + 0x18) + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = (*(int *)(((t24 + 0x18) + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t26;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)(((t24 + 0x18) + 0x8)));
    njSubVector((((int)stk + 0) + 0xC), (((((struct o6C_int *)(a4))->v)) + 0x6C));
    EnemyLibCalcAngle((((((struct o6C_int *)(a4))->v)) + 0x78), (((int)stk + 0) + 0xC), 0x8000);
    (((struct oDC_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v));
    (((struct oE0_uint *)(a4))->v) = 0x0;
    (((struct o70_uchar *)(a4))->v) = 0x1;
    (((struct o75_uchar *)(a4))->v) = 0x0;
    jtZeroMemory((a4 + 0x184), 0x18);
    jtZeroMemory((a4 + 0x178), 0xC);
    t37 = *(short *)((((((struct o10C_int *)(a4))->v)) + 0x14));
    if (((unsigned short)t37 & 0x2) != 0) {
        t38 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t38))->v) = (((((struct oD0_int *)(t38))->v)) | 0x100000);
    }
    if (((unsigned short)t37 & 0x4) != 0) {
        t45 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t45))->v) = (((((struct oD0_int *)(t45))->v)) | 0x40000);
    }
    t54 = ((unsigned short)t37 & 0x20);
    if (((unsigned short)t37 & 0x20) != 0) {
        t52 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t52))->v) = (((((struct oD0_int *)(t52))->v)) | 0x80000);
        return 0xD0;
    }
    return t54;
}

int FUN_8c0a0ee4(int a4)
{
    register int t0;
    register int t1;

    *(unsigned int *)0x8C2C7238 = 0x1;
    if ((unsigned short)((((struct o6E_short *)(a4))->v)) == 0) {
        (((struct oBC_uint *)(a4))->v) = (*(int *)0x8C1B78BC);
        (((struct oC4_float *)(a4))->v) = 0.0f;
        (((struct o96_ushort *)(a4))->v) = ((((struct o14_int *)0x8C1CA524)->v));
        if ((((((struct o70_int *)(a4))->v)) & 0x20000000) != 0) {
            t0 = *(int *)0x8C2C72F0;
            FUN_8c089468((a4 + 0xA0), ((((t0 << 1) + t0) << 2) + 0x8C2C72F4), 0x1, 0xA, 0x0);
        } else {
            t0 = *(int *)0x8C2C72F0;
            FUN_8c089468((a4 + 0xA0), ((((t0 << 1) + t0) << 2) + 0x8C2C72F4), 0x0, 0xA, 0x0);
        }
        if (((((struct oC0_int *)(a4))->v)) == 0) {
            (((struct oC0_uint *)(a4))->v) = (*(int *)0x8C1B7DA8);
            (((struct oC8_float *)(a4))->v) = 0.0f;
            if (((((struct oCC_int *)(a4))->v)) == 0) {
                (((struct oCC_uint *)(a4))->v) = (FUN_8c09643c(a4, (a4 + 0x74), 0xA0003));
            }
        }
        (((struct o6E_ushort *)(a4))->v) = (((((struct o6E_short *)(a4))->v)) + 0x1);
    }
    t0 = FUN_8c0be7d8(((((struct oBC_int *)(a4))->v)), (a4 + 0xC4), 0x1, 1.0f);
    t1 = 0;
    if (t0 != 0) {
        t0 = (((struct o96_short *)(a4))->v);
        (((struct o96_ushort *)(a4))->v) = (t0 - 1);
        if ((int)(short)(t0 - 1) <= 0) {
            if ((int)(short)((((struct o94_short *)(a4))->v)) > 0) {
                (((struct o6E_ushort *)(a4))->v) = 0x0;
                (((struct o94_ushort *)(a4))->v) = (((((struct o94_short *)(a4))->v)) - 1);
                t1 = 1;
            } else {
                (((struct o6C_ushort *)(a4))->v) = 0x2;
                (((struct o6E_ushort *)(a4))->v) = 0x0;
                (((struct o96_ushort *)(a4))->v) = ((((struct o0_int *)0x8C1CA524)->v));
                (((struct o70_uint *)(a4))->v) = (((((struct o70_int *)(a4))->v)) & 0x9FFFFFFF);
                t0 = (((struct oCC_int *)(a4))->v);
                if (t0 != 0) {
                    FUN_8c0b408c(t0);
                    (((struct oCC_uint *)(a4))->v) = 0x0;
                }
                if (((((struct oC0_int *)(a4))->v)) != 0) {
                    (((struct oC0_uint *)(a4))->v) = 0x0;
                    t1 = 1;
                } else {
                    t1 = 1;
                }
            }
        }
    } else {
        t1 = 1;
    }
    if (t1) {
        t0 = (((struct oC0_int *)(a4))->v);
        if (t0 != 0) {
            t1 = FUN_8c0be7d8(t0, (a4 + 0xC8), 0x1, 1.0f);
            if (t1 != 0) {
                (((struct oC0_uint *)(a4))->v) = 0x0;
            }
        }
        return (FUN_8c0a1144(a4));
    } else {
        return 0x96;
    }
    return t0;
}


int FUN_8c0c103c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[16];
    register int t12;
    register int t15;
    register int t13;
    register int t14;
    register int t1;
    register int t9;
    register float u19;
    register float u23;
    register float u27;
    register float u16;
    register int t52;

    if (a5 == 0) {
        t1 = *(int *)((a4 + 0x0));
        t52 = (t1 & 0x4);
        if ((t1 & 0x4) == 0) {
            return (((int (*)(int))(FUN_8c27c48c))((a4 + 0x20)));
        }
    } else {
        t9 = *(int *)((a6 + 0x8));
        if (t9 == 0) {
            FUN_8c1053f0((((int)stk + 0) + 0x30), ((a5 + (((a7 - 1) << 2) << 2)) + 0x4), (a5 + 0x4), ((((struct oC_float *)(a6))->v)));
        } else {
            t12 = a5;
            for (;;) {
                t13 = *(int *)((t12 + 0x0));
                if ((unsigned int)t9 <= (unsigned int)t13) {
                    break;
                }
                t12 = (t12 + 0x10);
            }
            t14 = *(int *)((a6 + 0x4));
            t15 = *(int *)(((t12 - 16) + 0x0));
            u16 = (((struct oC_float *)(a6))->v);
            u19 = (float)t14;
            if (0.0f > (float)t14) {
                u19 = ((float)t14 + 4.2949673e+09f);
            }
            u23 = (float)t15;
            if (0.0f > (float)t15) {
                u23 = ((float)t15 + 4.2949673e+09f);
            }
            u27 = (float)(t13 - t15);
            if (0.0f > (float)(t13 - t15)) {
                u27 = ((float)(t13 - t15) + 4.2949673e+09f);
            }
            FUN_8c27a468((((int)stk + 0) + 0xC), ((t12 - 16) + 0x4), 0x3);
            FUN_8c27a468((((int)stk + 0) + 0x18), (t12 + 0x4), 0x3);
            if ((*(int *)((a6 + 0x4))) == 0) {
                FUN_8c27a468(((int)stk + 0), ((t12 - 16) + 0x4), 0x3);
            } else {
                FUN_8c27a468(((int)stk + 0), ((t12 - 16) - 12), 0x3);
            }
            if ((*(int *)((t12 + 0x0))) == (a7 - 1)) {
                FUN_8c27a468((((int)stk + 0) + 0x24), (t12 + 0x4), 0x3);
            } else {
                FUN_8c27a468((((int)stk + 0) + 0x24), ((t12 + 0x10) + 0x4), 0x3);
            }
            FUN_8c273000(((int)stk + 0), (((int)stk + 0) + 0x30), (((((u16 + u19) - u23) / u27) + 1.0f) * 0.333299994f));
        }
        return (((int (*)(int))(FUN_8c27c48c))((((int)stk + 0) + 0x30)));
    }
    return t52;
}

float FUN_8c0ab890(int a4)
{
    int stk[6];
    register int t15;
    register float u30;
    register float u27;
    register int t17;
    register int t20;
    register int t23;

    (((struct oE4_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7B24)->v));
    (((struct oFC_float *)(a4))->v) = 0.0f;
    (((struct oEC_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7B24)->v));
    (((struct o104_float *)(a4))->v) = ((float)(unsigned short)(*(short *)((((((struct oEC_int *)(a4))->v)) + 0x2))) * ((float)(game_rand()) / 32768.0f));
    (((struct o10C_float *)(a4))->v) = 0.0f;
    (((struct oE8_uint *)(a4))->v) = 0x0;
    (((struct o98_uint *)(a4))->v) = 0x1;
    (((struct oA4_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = ((((struct o78_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v));
    (((struct oAC_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v));
    (((struct oB0_uint *)(a4))->v) = ((((struct o80_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v));
    t15 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t17 = *(int *)(((t15 + 0x6C) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o6C_int *)(t15))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t17;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t15 + 0x6C) + 0x8)));
    t20 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o7C_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x7C) + 0x4)) = t20;
    *(unsigned int *)(((a4 + 0x7C) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t23 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o70_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x70) + 0x4)) = t23;
    *(unsigned int *)(((a4 + 0x70) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    u27 = (((struct o70_float *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v);
    (((struct o8C_float *)(a4))->v) = u27;
    (((struct o88_float *)(a4))->v) = u27;
    u30 = (((struct o70_float *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v);
    (((struct o94_float *)(a4))->v) = u30;
    (((struct o90_float *)(a4))->v) = u30;
    (((struct oC0_float *)(a4))->v) = 0.0f;
    (((struct oBC_float *)(a4))->v) = 0.0f;
    (((struct o130_uint *)(a4))->v) = 0x0;
    (((struct o128_uint *)(a4))->v) = 0x0;
    (((struct o120_uint *)(a4))->v) = 0x0;
    return u30;
}

float FUN_8c012298(int a4, float f4, float f5)
{
    int stk[2];
    register int t9;
    register int t1;
    register int t12;
    register int t17;
    register float u10;
    register float u39;
    register float u40;
    register float u41;

    *(float *)(((int)stk + 0)) = f5;
    (((struct o4_float *)(((int)stk + 0)))->v) = f4;
    t1 = _duchek(f4, (*(float *)(((int)stk + 0))));
    if (t1 != 0) {
        if (t1 == 1) {
            *(unsigned int *)0x8C2AFE80 = 0x4B8;
        }
        if (t1 == 2) {
            *(unsigned int *)0x8C2AFE80 = 0x44C;
        }
        *(unsigned int *)((((int)stk + 0) + 0x0)) = 0xFFFFFFFF;
        *(unsigned int *)((((int)stk + 0) + 0x4)) = 0xFFFFFFFF;
    } else {
        t9 = *(short *)((((int)stk + 0) + 0x6));
        if ((int)((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023) < 0) {
            (((struct o4_float *)(a4))->v) = 0.0f;
            *(float *)((((a4 + 0x4) - 0x4) + 0x0)) = 0.0f;
        } else {
            u10 = *(float *)(((int)stk + 0));
            (((struct o4_float *)(a4))->v) = (*(float *)(((int)stk + 4)));
            *(float *)((((a4 + 0x4) - 0x4) + 0x0)) = u10;
            if ((int)((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023) < (int)0x34) {
                t12 = (0x34 - ((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023));
                if ((int)(0x34 - ((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023)) < 0) {
                    t12 = ((0x34 - ((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023)) + 0x1F);
                }
                if ((int)((int)t12 >> 5) > 0) {
                    *(unsigned int *)((((int)stk + 0) + 0x0)) = 0x0;
                }
                t17 = ((~(((~(0x34 - ((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023))) + 0x1) & 0x1F)) + 0x1);
                if ((int)(0x34 - ((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023)) >= 0) {
                    t17 = ((0x34 - ((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023)) & 0x1F);
                }
                *(unsigned int *)((((int)stk + 0) + 0x4)) = ((*(int *)((((int)stk + 0) + 0x4))) & ((unsigned int)0xFFFFFFFF << (int)t17));
            }
        }
        *(volatile float *)((a4 + 0x0));
        u39 = (((struct o4_float *)(a4))->v);
        u40 = *(float *)(((int)stk + 0));
        u41 = *(float *)(((int)stk + 4));
        _builtin_set_fpscr(((_builtin_get_fpscr()) | 0x80000));
        *(float *)(((int)stk + 0)) = u40;
        *(float *)(((int)stk + 4)) = (u41 - u39);
        *(volatile float *)((a4 + 0x0));
        if (0.0f > ((((struct o4_float *)(a4))->v))) {
            *(unsigned char *)((((int)stk + 0) + 0x7)) = ((*(signed char *)((((int)stk + 0) + 0x7))) | 0x80);
        }
    }
    *(volatile float *)(((int)stk + 0));
    return (*(float *)(((int)stk + 4)));
}
