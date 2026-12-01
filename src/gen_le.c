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
int FUN_8c0c7b20(int, int, int, int);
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
#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}
int init_sub(void);
int jtColiObjectMalloc(int, int, int, int);
int mpdrv_init(int, int, int, int);
float njDistanceP2P(float);
int njSubVector(int, int);
int njTranslateEx(int);
int rand(void);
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

int FUN_8c083754(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t4;
    register int t2;
    register int t3;
    register float u0;

    t2 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t3 = (((struct oD0_int *)(t2))->v);
    t4 = (t3 & 0x20);
    if ((t3 & 0x20) == 0) {
        FUN_8c083bc0(a4, f4, f5, f6, f7, f8, f9, f10, f11);
        FUN_8c0840ac(a4);
        FUN_8c0848c0(a4);
        FUN_8c27a9f8();
        njTranslateEx((t2 + 0x6C));
        FUN_8c1045cc(((((struct o98_int *)(a4))->v)));
        FUN_8c1045a0((-((((struct o94_int *)(a4))->v))));
        FUN_8c1045f8((-((((struct o9C_int *)(a4))->v))));
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
        FUN_8c2766d4((a4 + 0x2C));
        FUN_8c083ef0(a4);
        FUN_8c27a8a0();
        if (((((((struct oD0_int *)(t2))->v)) & 0x400000) == 0) && (t4 = (((struct oC0_int *)(a4))->v), t0 = *(int *)0x8C1B7990, t4 == t0)) {
            FUN_8c0b9804(t4, ((((struct oE0_int *)(a4))->v)), 0x8C1BA5AC, 0.0f);
            t0 = *(int *)(((*(int *)0x8C1BA5AC) + 0x8));
            t4 = *(int *)((t0 + 0x4));
            (((struct o130_uint *)(a4))->v) = (*(int *)((t0 + 0x0)));
            *(unsigned int *)(((a4 + 0x130) + 0x4)) = t4;
            *(unsigned int *)(((a4 + 0x130) + 0x8)) = (*(int *)((t0 + 0x8)));
            t0 = *(int *)(((*(int *)0x8C1BA5AC) + 0x8));
            t4 = *(int *)(((t0 + 0xC) + 0x4));
            (((struct o13C_uint *)(a4))->v) = (*(int *)(((t0 + 0xC) + 0x0)));
            *(unsigned int *)(((a4 + 0x13C) + 0x4)) = t4;
            *(unsigned int *)(((a4 + 0x13C) + 0x8)) = (*(int *)(((t0 + 0xC) + 0x8)));
        }
        (((struct oB0_uint *)(a4))->v) = ((((struct o7C_int *)(t2))->v));
        t0 = (((struct oD0_int *)(t2))->v);
        t4 = (t0 & 0x80100);
        if ((t0 & 0x80100) == 0) {
            u0 = FUN_8c274194((t2 + 0x6C), (((((struct oF4_int *)(t2))->v)) + 0xB8));
            if (500.0f > u0) {
                FUN_8c0b3e84(a4, 0x8C083AF8, 0x8C083A34, 0x8C083AEC, 0x74);
            }
            return (FUN_8c0c5808((t2 + 0x6C)));
        }
    }
    return t4;
}

int FUN_8c086554(int a4)
{
    register int t0;
    register int t1;

    (((struct o140_uint *)(a4))->v) = 0x1;
    FUN_8c08806c(a4, ((((struct oC_float *)(((((struct o7C_int *)(a4))->v))))->v)));
    t0 = (((struct o78_int *)(a4))->v);
    (((struct o78_uint *)(a4))->v) = (t0 + 0x1);
    if ((unsigned int)t0 > (unsigned int)(*(int *)((((((struct o7C_int *)(a4))->v)) + 0x8)))) {
        (((struct o70_uint *)(a4))->v) = 0x2;
    }
    t0 = FUN_8c0877fc(a4);
    if (t0 == 0) {
        (((struct o70_uint *)(a4))->v) = 0x2;
    }
    t0 = (((struct o6C_int *)(a4))->v);
    if ((((((struct oD0_int *)(t0))->v)) & 0x100000) == 0) {
        t1 = FUN_8c06e60c(t0);
        if (t1 != 0) {
            (((struct o70_uint *)(a4))->v) = 0x5;
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct oD4_uint *)(t0))->v) = (((((struct oF4_int *)(t0))->v)) + 0xB8);
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x100000);
            t0 = (((struct o164_int *)(a4))->v);
            if (t0 != 0) {
                FUN_8c0b408c(t0);
            }
            t0 = rand();
            if (0.5f > ((float)t0 / 32768.0f)) {
                (((struct o164_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(a4))->v)) + 0x6C), 0x110000));
            } else {
                (((struct o164_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(a4))->v)) + 0x6C), 0x110001));
            }
        }
    }
    return (FUN_8c0880f4(a4));
}

float FUN_8c083280(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[3];
    register int t0;
    register float u23;
    register int t7;
    register float u31;

    t0 = (((struct o6C_int *)(a4))->v);
    if ((((((struct oD0_int *)(t0))->v)) & 0x200) != 0) {
        FUN_8c105520((t0 + 0x78), ((int)stk + 0));
        *(float *)(((int)stk + 0)) = (-(*(float *)(((int)stk + 0))));
        (((struct o8_float *)(((int)stk + 0)))->v) = (-(*(float *)(((int)stk + 8))));
        EnemyLibCalcAngle((((((struct o6C_int *)(a4))->v)) + 0x78), ((int)stk + 0), 0x8000);
        t7 = (((struct o6C_int *)(a4))->v);
        (((struct o84_float *)(t7))->v) = (((((struct o84_float *)(t7))->v)) * 0.5f);
    } else {
        FUN_8c105520((t0 + 0x78), ((int)stk + 0));
    }
    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x80) != 0) {
        u23 = ((((struct o84_float *)(t0))->v));
    } else {
        u23 = (((((struct o84_float *)(t0))->v)) * (*(float *)0x8C1BA4F4));
    }
    (((struct o7C_float *)(a4))->v) = ((((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))) * u23)) + ((((struct o6C_float *)(t0))->v)));
    (((struct o80_float *)(a4))->v) = (((((struct o70_float *)(t0))->v)) + ((((struct o88_float *)(t0))->v)));
    u31 = (((struct o74_float *)(t0))->v);
    (((struct o84_float *)(a4))->v) = (((((((struct o8_float *)(((int)stk + 0)))->v)) * u23)) + u31);
    return u31;
}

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

float FUN_8c0ac8f0(int a4)
{
    register int t0;
    register float u0;

    FUN_8c0f0940((((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0x4);
    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE4_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7B20)->v));
        (((struct oFC_float *)(a4))->v) = 0.0f;
        (((struct oEC_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B7B20)->v));
        (((struct oAC_uint *)(a4))->v) = (((((struct oAC_int *)(a4))->v)) + ((((struct oB8_int *)(a4))->v)));
        (((struct oB4_float *)(a4))->v) = 0.0f;
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        u0 = 0.0f;
    } else {
        t0 = FUN_8c0be7d8(((((struct oE4_int *)(a4))->v)), (a4 + 0xFC), 0x1, 1.0f);
        if (t0 != 0) {
            (((struct o98_uint *)(a4))->v) = 0xD;
            (((struct oA4_uint *)(a4))->v) = 0x0;
        }
        FUN_8c0be7d8(((((struct oEC_int *)(a4))->v)), (a4 + 0x104), 0x0, 1.0f);
        FUN_8c0acd34((a4 + 0xAC), ((((struct o7C_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v)), ((((struct oB4_float *)(a4))->v)));
        t0 = *(short *)((((((struct oE4_int *)(a4))->v)) + 0x2));
        (((struct oB4_float *)(a4))->v) = (((((struct oB4_float *)(a4))->v)) + (1.0f / (float)(unsigned short)t0));
        u0 = (1.0f / (float)(unsigned short)t0);
    }
    return u0;
}

int FUN_8c0a7614(int a4)
{
    int t1;
    register int t3;
    register int t2;
    register float u0;
    register float u1;

    t2 = FUN_8c0a8820(a4);
    if (t2 != 0) {
        t2 = FUN_8c0a9208(a4);
        if (t2 != 0) {
            (((struct o70_uchar *)(a4))->v) = 0x6;
        } else {
            (((struct o70_uchar *)(a4))->v) = 0x2;
        }
        return 0x70;
    } else {
        t3 = (((struct o6C_int *)(a4))->v);
        (((struct oA0_float *)(((((struct o6C_int *)(a4))->v))))->v) = (FUN_8c274194((t3 + 0x6C), (((((struct oF4_int *)(t3))->v)) + 0xB8)));
        (((struct oC8_uint *)(a4))->v) = (FUN_8c0a95a4(a4));
        t3 = (((struct o6C_int *)(a4))->v);
        if (((((((struct oD0_int *)(t3))->v)) & 0x100000) != 0) && ((t2 = (((struct o7C_int *)(a4))->v), u0 = (((struct o20_float *)(t2))->v), u1 = (((struct oA0_float *)(t3))->v), !(u1 > u0)) && (t1 = (((struct oC8_int *)(a4))->v), t1 != 0))) {
            (((struct o70_uchar *)(a4))->v) = 0x8;
            (((struct o75_uchar *)(a4))->v) = 0x1;
            return 0x75;
        } else {
            t1 = EnemyLibSubAngle(((((struct o7C_int *)(t3))->v)), ((((struct oD8_int *)(a4))->v)));
            u0 = njDistanceP2P((float)t1);
            t1 = *(int *)((((((struct o7C_int *)(a4))->v)) + 0x30));
            t3 = t1;
            if (u0 > (float)t1) {
                (((struct o70_uchar *)(a4))->v) = 0x4;
                t3 = 0x70;
            }
            return t3;
        }
    }
    return t2;
}

int FUN_8c08d414(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    FUN_8c0c7b00(0x8C1B74C8, a4, a5);
    FUN_8c0c7b00(0x8C1B74CC, a4, a5);
    FUN_8c0c7b00(0x8C1B74D0, a4, a5);
    FUN_8c0c7b00(0x8C1B74D4, a4, a5);
    FUN_8c0c7b00(0x8C1B74D8, a4, a5);
    FUN_8c0c7b00(0x8C1B74DC, a4, a5);
    FUN_8c0c7b00(0x8C1B74E4, a4, a5);
    t0 = 0x0;
    t1 = 0x8C1B74E8;
    t2 = 0x0;
    for (;;) {
        if ((*(int *)((t0 + 0x8C1B74E8))) == 0) {
            break;
        }
        FUN_8c0c7b20((*(int *)0x8C1B74C8), t1, a4, a5);
        t1 = (t1 + 0x4);
        t0 = (t0 + 0x4);
        t2 = (t2 + 0x1);
    }
    FUN_8c0c7b00(0x8C1B755C, a4, a5);
    t0 = 0x8C1B7560;
    t1 = 0x0;
    t2 = 0x0;
    for (;;) {
        t3 = *(int *)((t1 + 0x8C1B7560));
        if (t3 == 0) {
            break;
        }
        FUN_8c0c7b20((*(int *)0x8C1B755C), t0, a4, a5);
        t0 = (t0 + 0x4);
        t1 = (t1 + 0x4);
        t2 = (t2 + 0x1);
    }
    return t3;
}

int FUN_8c072038(int a4)
{

    int R4;
    register int v0_1;
    register int v0_4;
    register int v0_0;
    register int v0_2;
    register int v0_3;
    register float w0_2;
    register int v0_5;
    register float w0_0;
    register float w0_1;
    R4 = a4;
    v0_2 = (((struct o6C_int *)(R4))->v);
    v0_5 = (((struct oD0_int *)(v0_2))->v);
    v0_4 = ((v0_5 & 0x20));
    v0_0 = (R4);
    v0_3 = (0x1);
    v0_1 = (((((struct oE8_int *)(v0_2))->v)));
    v0_2 = (v0_2);
    if (((v0_5 & 0x20) != 0)) goto L_8C0720E6;
    if ((v0_1 == 0)) goto L_8C07206E;
    R4 = (0x40000);
    L_8C07205A:;
    if ((((*(int *)((v0_1 + 0x3C))) & R4) != 0)) goto L_8C072066;
    v0_3 = (0x0);
    L_8C07206E:;
    if ((v0_3 == 0)) goto L_8C072080;
    (((struct oD0_uint *)(v0_2))->v) = (((((struct oD0_int *)(v0_2))->v)) | 0x20);
    L_8C072080:;
    v0_3 = (((struct o7C_int *)(v0_0))->v);
    v0_4 = (((struct o6C_int *)(v0_0))->v);
    w0_2 = (((struct o84_float *)(v0_4))->v);
    v0_1 = (0x84);
    R4 = (v0_3);
    v0_2 = ((v0_0 + 0x7C));
    v0_4 = ((v0_4 + 0x84));
    v0_5 = ((v0_0 + 0x6C));
    w0_0 = (w0_2);
    w0_1 = (2.0f);
    if ((!((((((struct oC_float *)(v0_3))->v)) * 2.0f) > w0_2))) goto L_8C0720C0;
    *(float *)((v0_4 + 0x0)) = (w0_0 + ((((((struct o18_float *)(R4))->v)) * w0_1)));
    v0_4 = *(int *)((v0_5 + 0x0));
    w0_2 = (((struct oC_float *)((*(int *)((v0_2 + 0x0)))))->v);
    v0_3 = ((v0_4 + v0_1));
    w0_0 = ((w0_2 * w0_1));
    if ((!((*(float *)(((v0_4 + v0_1) + 0x0))) > (w0_2 * w0_1)))) goto L_8C0720C0;
    *(float *)((v0_3 + 0x0)) = w0_0;
    L_8C0720C0:;
    v0_1 = FUN_8c072140(v0_0);
    v0_4 = (v0_1);
    if ((v0_1 != 0)) goto L_8C0720E6;
    v0_1 = (((struct o6C_int *)(v0_0))->v);
    (((struct oD0_uint *)(v0_1))->v) = (((((struct oD0_int *)(v0_1))->v)) | 0x20);
    v0_1 = (((struct o6C_int *)(v0_0))->v);
    (((struct o84_float *)(v0_1))->v) = 0.0f;
    v0_4 = ((v0_1 + 0x84));
    v0_0 = ((v0_0 + 0x6C));
    w0_0 = (0.0f);
    L_8C0720E6:;
    return v0_4;
    L_8C072066:;
    v0_4 = (((struct o5C_int *)(v0_1))->v);
    v0_1 = (v0_4);
    if ((v0_4 != 0)) goto L_8C07205A;
    goto L_8C07206E;
}

int FUN_8c07a8c4(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[5];
    register int t16;
    register int t4;
    register int t3;
    register float u19;
    register int t1;
    register int t6;
    register int t13;
    register int t24;

    t1 = *(int *)(((a4 + 0x80) + 0x4));
    *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct o80_int *)(a4))->v));
    *(unsigned int *)((((int)stk + 8) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 8) + 0x8)) = (*(int *)(((a4 + 0x80) + 0x8)));
    t3 = (((struct oC8_int *)(a4))->v);
    if (t3 != 0) {
        t4 = *(int *)((t3 + 0xC));
        t6 = *(int *)((t4 + 0x4));
        (((struct o80_uint *)(a4))->v) = (*(int *)((t4 + 0x0)));
        *(unsigned int *)(((a4 + 0x80) + 0x4)) = t6;
        *(unsigned int *)(((a4 + 0x80) + 0x8)) = (*(int *)((t4 + 0x8)));
        (((struct o6C_uint *)(a4))->v) = 0x2;
        return 0x6C;
    } else {
        (((struct o84_float *)(a4))->v) = (((((struct o84_float *)(a4))->v)) + ((((struct o9C_float *)(a4))->v)));
        (((struct o9C_float *)(a4))->v) = (((((struct o9C_float *)(a4))->v)) - 1.20000005f);
        FUN_8c07aac8(a4, f4, f5, f6, f7, f8, f9, f10, f11);
        t13 = (*(int *)((a4 + 0x4)));
        FUN_8c0b6d34(((((struct oC4_int *)(a4))->v)), (((int)stk + 0) + 0x8), (a4 + 0x80), (a4 + 0xC8), t13, 0x3);
        t16 = (((struct oA8_int *)(a4))->v);
        (((struct oA8_uint *)(a4))->v) = (t16 + 0x1);
        u19 = (float)t16;
        if (0.0f > (float)t16) {
            u19 = ((float)t16 + 4.2949673e+09f);
        }
        t24 = 0x8C07A99C;
        if (u19 > 50.0f) {
            (((struct o6C_uint *)(a4))->v) = 0x4;
            return 0x6C;
        }
    }
    return t24;
}

int FUN_8c223f20(int a4, int a5, int a6)
{
    int stk[3];
    register int t3;
    register int t9;
    register int t4;
    register int t5;
    register int t2;
    register int t10;
    register int t0;
    register int t6;
    register int t7;
    register int t8;
    register int t33;
    register int t34;
    register int t22;
    register int t1;
    int t13;
    register int t43;
    register int t11;
    register int t12;
    register int t37;
    register int t38;
    int t25;
    register int t26;
    register int t27;
    register int t28;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    t0 = *(int *)((((((short)a4 << 2) + (short)a4) << 2) + 0x8C2AAA40));
    t1 = (((struct o0_int *)0x8C2AAA2C)->v);
    t43 = 0x0;
    if (t0 != 0) {
        t2 = 0x8C2AAA40;
        t4 = (short)a4;
        t5 = a5;
        t6 = a6;
        t7 = 0x0;
        t8 = t1;
        t9 = t0;
        for (;;) {
            t10 = *(short *)((t9 + 0x0));
            if ((((unsigned short)t10 & 0x4) == 0) && ((t3 = 0x2, (t3 & (unsigned short)t10) != 0) && ((t4 = 0x1800, (t4 & (unsigned short)t10) != 0) && ((t11 = *(int *)((t9 + 0x10)), t12 = *(int *)(((int)stk + 4)), t3 = t12, (int)t11 >= (int)t3) && (t13 = *(int *)((t9 + 0x10)), (int)t13 < (int)t8))))) {
                t5 = ((((struct o8_int *)0x8C2AAA2C)->v));
                if ((short)a4 == 0) {
                    t22 = ((*(int *)((t9 + 0xC))) + t5);
                } else {
                    t22 = ((*(int *)((t9 + 0xC))) - t5);
                }
                t5 = ((int)stk + 0);
                t2 = (SearchUsed(t22, t5));
                if ((t2 != 0) && (t25 = *(int *)((t2 + 0x14)), t4 = t25, t26 = *(short *)((t4 + 0x0)), t27 = *(int *)(((int)stk + 8)), t4 = t27, t28 = *(short *)((t4 + 0x0)), t3 = t28, t3 = (unsigned short)t3, t3 = (t3 & 0xF000), ((unsigned short)t26 & 0xF000) == t3)) {
                    t8 = (*(int *)((t9 + 0x10)));
                    t7 = t9;
                    t33 = t3;
                    t34 = t4;
                }
            } else {
                t33 = t3;
                t34 = t4;
                t37 = t5;
                t38 = t6;
            }
            t3 = t33;
            t9 = (*(int *)((t9 + 0x8)));
            t4 = t34;
            t5 = t37;
            t6 = t38;
            if (t9 == 0) {
                break;
            }
        }
        return t7;
    }
    return t43;
}

int FUN_8c079cf8(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t3;
    register int t0;

    t0 = 0xFFFFFFFF;
    if (((int)a4 <= (int)0x7) && ((int)a4 >= 0)) {
        switch ((a4 << 2)) {
            case 0:
            {
                t1 = rand();
                t2 = 0x10000;
                if (!(((float)t1 / 32768.0f) > 0.330000013f)) {
                } else {
                    t3 = 0x10002;
                    if (!(((float)t1 / 32768.0f) > 0.660000026f)) {
                        t3 = 0x10001;
                    }
                    t2 = t3;
                }
                t1 = t2;
            }
                break;
            case 4:
            case 16:
            case 24:
            {
                t1 = 0xFFFFFFFF;
            }
                break;
            case 8:
            {
                t1 = 0x10006;
            }
                break;
            case 12:
            {
                t1 = 0x10007;
            }
                break;
            case 20:
            {
                t2 = 0xFFFF0003;
                if (a5 == 1) {
                } else {
                    t3 = 0xFFFF0005;
                    if ((int)0x3 >= (int)a5) {
                        t3 = 0xFFFF0004;
                    }
                    t2 = t3;
                }
                t1 = t2;
            }
                break;
            default:
            {
                t1 = 0x1000E;
            }
                break;
        }
        return t1;
    }
    return t0;
}

int FUN_8c0742e8(int a4)
{

    int R4;
    int R5;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    R4 = a4;
    v0_0 = (((struct o6C_int *)(R4))->v);
    v0_2 = (((struct oD0_int *)(v0_0))->v);
    v0_1 = (v0_2);
    v0_0 = (v0_0);
    if (((v0_2 & 0x10) != 0)) goto L_8C074302;
    if (((v0_1 & 0x2) != 0)) goto L_8C074318;
    L_8C074302:;
    (((struct o70_uint *)(R4))->v) = 0x0;
    v0_0 = (((struct o6C_int *)(R4))->v);
    (((struct oD0_uint *)(v0_0))->v) = (((((struct oD0_int *)(v0_0))->v)) & 0x7FFFFFFD);
    return 0xD0;
    L_8C074318:;
    v0_2 = (((struct oE8_int *)(v0_0))->v);
    v0_1 = (v0_2);
    if ((v0_2 == 0)) goto L_8C074330;
    L_8C074320:;
    v0_3 = *(int *)((v0_1 + 0x3C));
    v0_2 = ((v0_3 & 0x2));
    if (((v0_3 & 0x2) != 0)) goto L_8C074380;
    v0_2 = (((struct o5C_int *)(v0_1))->v);
    v0_1 = (v0_2);
    if ((v0_2 != 0)) goto L_8C074320;
    L_8C074330:;
    (((struct oD0_uint *)(v0_0))->v) = (((((struct oD0_int *)(v0_0))->v)) & 0x7FFFFFFF);
    v0_0 = (((struct o6C_int *)(R4))->v);
    v0_1 = (((struct oEC_int *)(v0_0))->v);
    v0_2 = (v0_1);
    R5 = (0xD0);
    v0_0 = (v0_0);
    if ((v0_1 != 0)) goto L_8C074380;
    v0_1 = (((struct oF0_int *)(v0_0))->v);
    v0_2 = (0xF0);
    v0_3 = (v0_1);
    if ((v0_1 == 0)) goto L_8C074366;
    v0_1 = (v0_2);
    R4 = (0x80000000);
    L_8C074354:;
    v0_4 = *(int *)((v0_3 + R5));
    v0_2 = ((v0_4 & R4));
    if (((v0_4 & R4) != 0)) goto L_8C074380;
    v0_4 = *(int *)((v0_3 + v0_1));
    v0_2 = (v0_1);
    v0_3 = (v0_4);
    if ((v0_4 != 0)) goto L_8C074354;
    L_8C074366:;
    if ((v0_0 == 0)) goto L_8C074380;
    v0_1 = (0xF0);
    R4 = (0xD0);
    R5 = (0xFFFFFFFD);
    L_8C074370:;
    *(unsigned int *)((v0_0 + R4)) = ((*(int *)((v0_0 + R4))) & R5);
    v0_3 = *(int *)((v0_0 + v0_1));
    v0_2 = (v0_1);
    v0_0 = (v0_3);
    if ((v0_3 != 0)) goto L_8C074370;
    L_8C074380:;
    return v0_2;
}

float FUN_8c078058(int a4)
{

    register int v0_0;
    register int v0_1;
    register int v0_2;
    register float w0_0;
    register float F0;
    register int v0_3;
    register int FPUL_;
    register float w0_1;
    v0_1 = a4;
    (((struct oD8_float *)(v0_1))->v) = (((((struct oD8_float *)(v0_1))->v)) + ((((struct oF0_float *)(v0_1))->v)));
    v0_0 = (v0_1);
    if (((((((struct oA8_int *)(v0_1))->v)) & 0x10) != 0)) goto L_8C078098;
    v0_1 = (FUN_8c07572c(v0_1)) == 0;
    if (v0_1) goto L_8C078098;
    (((struct o204_uint *)(v0_0))->v) = 0x6;
    (((struct oA8_uint *)(v0_0))->v) = (((((struct oA8_int *)(v0_0))->v)) | 0x2000000);
    v0_2 = (0xA8);
    L_8C0780EA:;
    return F0;
    L_8C078098:;
    (((struct o204_uint *)(v0_0))->v) = 0x7;
    (((struct oA8_uint *)(v0_0))->v) = (((((struct oA8_int *)(v0_0))->v)) | 0x1000000);
    (((struct oA8_uint *)(v0_0))->v) = (((((struct oA8_int *)(v0_0))->v)) & 0xFDFFFFFF);
    w0_0 = (((struct o1E4_float *)(v0_0))->v);
    v0_1 = *(short *)((((((struct o1CC_int *)(v0_0))->v)) + 0x2));
    v0_2 = (((unsigned short)v0_1 - 1));
    v0_2 = (0xA8);
    v0_3 = (0x204);
    F0 = ((float)((unsigned short)v0_1 - 1));
    w0_1 = (w0_0);
    FPUL_ = (((unsigned short)v0_1 - 1));
    if ((w0_0 != (float)((unsigned short)v0_1 - 1))) goto L_8C0780EA;
    (((struct oCC_uint *)(v0_0))->v) = 0x8;
    *(unsigned int *)((v0_0 + v0_3)) = 0x1;
    *(unsigned int *)((v0_0 + v0_2)) = ((*(int *)((v0_0 + v0_2))) & 0xFEFFFFFF);
    (((struct oF8_uint *)(v0_0))->v) = 0x0;
    v0_2 = (0xF8);
    goto L_8C0780EA;
}

int FUN_8c0afb08(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t0;

    t0 = 0xFFFFFFFF;
    if (((int)a4 <= (int)0x7) && ((int)a4 >= 0)) {
        switch ((a4 << 2)) {
            case 0:
            {
                t1 = rand();
                t2 = 0x70001;
                if (0.5f > ((float)t1 / 32768.0f)) {
                    t2 = 0x70000;
                }
                t1 = t2;
            }
                break;
            case 4:
            case 12:
            case 24:
            {
                t1 = 0xFFFFFFFF;
            }
                break;
            case 8:
            {
                t1 = 0x70003;
            }
                break;
            case 16:
            {
                t1 = 0x7000D;
            }
                break;
            case 20:
            {
                t2 = 0xFFFF0003;
                if (a5 == 1) {
                } else {
                    t2 = 0xFFFF0005;
                    if ((int)0x3 >= (int)a5) {
                        t2 = 0xFFFF0004;
                    }
                }
                t1 = t2;
            }
                break;
            default:
            {
                t1 = 0x7000E;
            }
                break;
        }
        return t1;
    }
    return t0;
}

int FUN_8c25870c(int a4)
{
    register int t0;
    register int t3;
    register int t1;
    register float u4;
    register float u5;
    register int t2;
    register int t4;
    register int t5;
    register int t6;
    register float u6;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    float u21[4];
    float u25[4];

    *(volatile float *)((a4 + 0x0));
    *(volatile float *)(((a4 + 0x4) + 0x0));
    *(volatile float *)((((a4 + 0x4) + 0x4) + 0x0));
    *(volatile float *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x0));
    t0 = *(int *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
    t1 = *(int *)((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
    t2 = *(int *)(((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
    _builtin_prefetch((void *)t1);
    t3 = *(int *)((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
    u0 = (((struct o4_float *)(((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)(((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_prefetch((void *)(t1 + 0x1C));
    t4 = t0;
    t0 = t3;
    t3 = t1;
    t5 = (t1 + 0x1C);
    t1 = 0x0;
    t6 = t2;
    for (;;) {
        u4 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u5 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u6 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u21[0] = u4;
        u21[1] = u5;
        u21[2] = u6;
        u21[3] = 1.0f;
        _builtin_ftrv(u21, u21);
        u4 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u5 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u6 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u25[0] = u4;
        u25[1] = u5;
        u25[2] = u6;
        u25[3] = 0.0f;
        _builtin_ftrv(u25, u25);
        t2 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        t5 = (t5 + 0x1C);
        _builtin_prefetch((void *)t5);
        *(float *)((t0 + 0x0)) = u21[2];
        t0 = (t0 + 0x20);
        *(float *)(((t0 - 0x4) + 0x0)) = u25[1];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u25[0];
        t0 = (t0 - 0x4);
        u4 = (u21[1] * u1);
        u5 = (u21[0] * u0);
        t0 = (t0 - 4);
        if (!(u21[2] > 1.0f)) {
            t1 = (t1 + 0x1);
        }
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = t2;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = (1.0f / u21[2]);
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = (((u4 * (1.0f / u21[2]))) + u3);
        t0 = (t0 - 0x4);
        t4 = (t4 - 0x1);
        *(float *)(((t0 - 0x4) + 0x0)) = (((u5 * (1.0f / u21[2]))) + u2);
        t0 = (t0 - 0x4);
        iaOcbi((void *)t6);
        t6 = (t6 + 0x20);
        _builtin_prefetch((void *)t0);
        t0 = (t0 + 0x1C);
        if (t4 == 0) {
            break;
        }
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

int FUN_8c0939a4(int a4, float f4)
{
    register int t3;

    FUN_8c093e3c(a4, f4);
    (((struct oCC_uint *)(a4))->v) = 0x1;
    (((struct o14C_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x100;
    FUN_8c27a488((a4 + 0x78), (a4 + 0xD0), 0xC);
    t3 = *(int *)(((a4 + 0x6C) + 0x4));
    (((struct oF0_uint *)(a4))->v) = ((((struct o6C_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0xF0) + 0x4)) = t3;
    *(unsigned int *)(((a4 + 0xF0) + 0x8)) = (*(int *)(((a4 + 0x6C) + 0x8)));
    njSubVector((a4 + 0xF0), (((((struct o6C_int *)(((((struct o15C_int *)(a4))->v))))->v)) + 0x6C));
    (((struct oF4_float *)(a4))->v) = 0.0f;
    FUN_8c27a9f8();
    njTranslateEx((a4 + 0x6C));
    (((struct o154_uint *)(a4))->v) = (jtColiObjectMalloc(0x4, 0x1, 0x0, 0x8C1B8634));
    return (FUN_8c27a8a0());
}

int FUN_8c0ad2f8(int a4, int a5)
{
    register int t1;
    register int t0;
    register int t2;

    t0 = (FUN_8c06dbb0());
    t1 = _jtActionSet(a4, 0x8C072CDC, 0x0, 0x8C072C9C, 0x8C072CD0, 0xD4, t0, 0x0);
    (((struct o6C_uint *)(t1))->v) = a4;
    (((struct o78_uint *)(t1))->v) = 0x8C1CB1A0;
    (((struct oBC_uint *)(t1))->v) = (*(int *)((a5 + 0xC)));
    (((struct oC0_uint *)(t1))->v) = (*(int *)((a5 + 0x10)));
    (((struct oC4_uint *)(t1))->v) = 0x8C0ACE40;
    (((struct oC8_uint *)(t1))->v) = 0x8C0AD080;
    t0 = (FUN_8c06dbb0());
    t2 = _jtActionSet(a4, 0x8C0AD6F8, 0x8C0AD818, 0x8C0AD4FC, 0x8C0AD67C, 0x168, t0, 0x0);
    (((struct o6C_uint *)(t2))->v) = t1;
    (((struct oD0_uint *)(t1))->v) = t2;
    return 0xD0;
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

float FUN_8c0a16e8(int a4)
{
    register int t0;
    register float u0;
    register float u1;
    register float u2;

    FUN_8c0f0940((a4 + 0x6C), 0x6);
    if ((unsigned short)((((struct oDE_short *)(a4))->v)) == 0) {
        (((struct o1AC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B787C)->v));
        (((struct o1C8_float *)(a4))->v) = 0.0f;
        (((struct o1B0_uint *)(a4))->v) = ((((struct o20_int *)0x8C1B787C)->v));
        (((struct oDE_ushort *)(a4))->v) = (((((struct oDE_short *)(a4))->v)) + 0x1);
        u0 = 0.0f;
    } else {
        t0 = FUN_8c0be7d8(((((struct o1AC_int *)(a4))->v)), (a4 + 0x1C8), 0x1, 1.0f);
        if (t0 != 0) {
            (((struct oE2_ushort *)(a4))->v) = 0x0;
        }
        t0 = (((struct o1D4_int *)(a4))->v);
        u1 = 0.0f;
        u2 = (float)t0;
        if (0.0f > (float)t0) {
            u1 = 4.2949673e+09f;
            u2 = ((float)t0 + 4.2949673e+09f);
        }
        (((struct o1CC_float *)(a4))->v) = u2;
        u0 = u1;
    }
    return u0;
}

float FUN_8c0f9f54(int a4)
{
    register float u1;
    float u0;
    register int t0;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        (((struct o10C_uint *)(a4))->v) = (*(int *)0x8C1B7CF4);
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
    }
    t0 = (((struct o6C_int *)(a4))->v);
    if ((((((struct o6C_float *)(t0))->v)) == ((((struct o8C_float *)(a4))->v))) && (u0 = (((struct o74_float *)(t0))->v), u1 = (((struct o94_float *)(a4))->v), u0 == u1)) {
        (((struct o140_uint *)(a4))->v) = 0x3;
        u0 = u1;
    } else {
        FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x148), 0x0, 1.0f);
        u1 = (((struct o148_float *)(a4))->v);
        (((struct o124_float *)(a4))->v) = u1;
        u0 = u1;
    }
    return u0;
}

int FUN_8c074060(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = (((struct o80_int *)(a4))->v);
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct o80_uint *)(a4))->v) = 0x0;
        } else {
            FUN_8c02d310(t0, (((((struct o6C_int *)(a4))->v)) + 0x6C));
        }
    }
    t0 = (((struct o84_int *)(a4))->v);
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct o84_uint *)(a4))->v) = 0x0;
        } else {
            FUN_8c02d310(t0, (((((struct o6C_int *)(a4))->v)) + 0x6C));
        }
    }
    return (((int (*)(int, int, int, int))((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + 0x8C1B85F0)))))(a4, a5, a6, a7));
}

int FUN_8c0a8420(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0a9160(a4);
    if (t0 == 0) {
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFBFFFFF);
        (((struct o148_uint *)(a4))->v) = 0x0;
        return 0x148;
    } else {
        t1 = (((struct oC2_short *)(a4))->v);
        (((struct oC2_ushort *)(a4))->v) = (t1 - 1);
        t0 = 0xC2;
        if ((int)(short)(t1 - 1) <= 0) {
            (((struct o148_uint *)(a4))->v) = (*(int *)0x8C1B7DB8);
            (((struct o15C_float *)(a4))->v) = 0.0f;
            (((struct o77_uchar *)(a4))->v) = 0x1;
            (((struct oBC_ushort *)(a4))->v) = (*(int *)((((((struct o80_int *)(a4))->v)) + 0xC)));
            t1 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) & 0x9FFFFFFF);
            return 0xD0;
        }
    }
    return t0;
}

float FUN_8c07aa24(int a4)
{
    register int t0;
    register float u0;
    register int t1;

    t0 = (((struct oB4_int *)(a4))->v);
    if (t0 != 0) {
        t1 = FUN_8c0be7d8(t0, (a4 + 0xBC), 0x1, 1.0f);
        if (t1 != 0) {
            (((struct oB4_uint *)(a4))->v) = 0x0;
        }
    }
    t0 = FUN_8c0be7d8(((((struct oB8_int *)(a4))->v)), (a4 + 0xC0), 0x1, 1.0f);
    if (t0 != 0) {
        (((struct oB8_uint *)(a4))->v) = 0x0;
        (((struct o6C_uint *)(a4))->v) = 0x4;
    }
    u0 = 60.0f;
    if (((((struct oC0_float *)(a4))->v)) > 60.0f) {
        (((struct o70_float *)(a4))->v) = (((((struct o70_float *)(a4))->v)) - 0.0166666675f);
        u0 = 0.0166666675f;
    }
    return u0;
}

int FUN_8c0e0260(int a4, int a5)
{
    FUN_8c0c7b00(0x8C1B7C2C, a4, a5);
    FUN_8c0c7b00(0x8C1B7C38, a4, a5);
    FUN_8c0c7b00(0x8C1B7C44, a4, a5);
    FUN_8c0c7b00(0x8C1B7C50, a4, a5);
    FUN_8c0c7b20((*(int *)0x8C1B7C2C), 0x8C1B7C8C, a4, a5);
    FUN_8c0c7b20((*(int *)0x8C1B7C2C), 0x8C1B7C90, a4, a5);
    return (FUN_8c0c7b20((*(int *)0x8C1B7C2C), 0x8C1B7C94, a4, a5));
}

int FUN_8c094b5c(int a4, int a5)
{
    register int t2;
    register int t3;
    register int t4;

    FUN_8c0c7b00(0x8C1B7358, a4, a5);
    FUN_8c0c7b00(0x8C1B735C, a4, a5);
    t2 = 0x0;
    t3 = 0x8C1B7364;
    t4 = 0x0;
    for (;;) {
        if ((*(int *)((t2 + 0x8C1B7364))) == 0) {
            break;
        }
        FUN_8c0c7b20((*(int *)0x8C1B7358), t3, a4, a5);
        t3 = (t3 + 0x4);
        t2 = (t2 + 0x4);
        t4 = (t4 + 0x1);
    }
    return (FUN_8c0c7b00(0x8C1B73A0, a4, a5));
}

int FUN_8c09a448(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFDFFFF);
    t0 = (((struct oA8_int *)(a4))->v);
    if ((t0 & 0x10) != 0) {
        (((struct o114_uchar *)(a4))->v) = 0x7;
    } else {
        if ((t0 & 0x10000) != 0) {
            (((struct o114_uchar *)(a4))->v) = 0xC;
        } else {
            if ((t0 & 0x80000) != 0) {
                (((struct o114_uchar *)(a4))->v) = 0x8;
            }
        }
    }
    t0 = (((struct o6C_int *)(((((struct o198_int *)(a4))->v))))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    t2 = (t1 & 0x2000000);
    if ((t1 & 0x2000000) != 0) {
        return (FUN_8c09ac80(a4, (((((struct oF4_int *)(t0))->v)) + 0xB8)));
    }
    return t2;
}

int FUN_8c073cd0(int a4)
{
    register int t0;
    int t1;
    register int t4;
    int t3;
    register int t2;

    t4 = (((struct o6C_int *)(a4))->v);
    if ((((((struct oEC_int *)(t4))->v)) == 0) && ((t0 = (((struct oD0_int *)(t4))->v), (t0 & 0x2) != 0) && (t1 = (((struct oC0_int *)(t4))->v), t2 = *(int *)(((t1 << 2) + 0x8C2C754C)), t2 != 0))) {
        t0 = t2;
        for (;;) {
            t1 = *(int *)((t0 + 0x0));
            if ((t1 != t4) && (t3 = (((struct oD0_int *)(t1))->v), (t3 & 0x2) != 0)) {
                break;
            }
            t0 = (*(int *)((t0 + 0x4)));
            if (t0 == 0) {
                t1 = (((struct oD0_int *)(t4))->v);
                if ((t1 & 0x2) != 0) {
                    (((struct o70_uint *)(a4))->v) = 0x2;
                    return 0x70;
                }
                return (t1 & 0x2);
            }
        }
        (((struct oD0_uint *)(t4))->v) = (((((struct oD0_int *)(t4))->v)) & 0xFFFFFFFD);
        return 0xD0;
    }
    t0 = (((struct oD0_int *)(t4))->v);
    t1 = (t0 & 0x2);
    if ((t0 & 0x2) != 0) {
        (((struct o70_uint *)(a4))->v) = 0x2;
        return 0x70;
    }
    return t1;
}

int FUN_8c0e6154(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o6F4_int *)(a4))->v);
    t1 = *(int *)((t0 + 0x10));
    if (t1 != 0) {
        FUN_8c0b408c(t1);
        *(unsigned int *)((t0 + 0x10)) = 0x0;
    }
    FUN_8c0c42f8();
    FUN_8c0c45cc();
    FUN_8c04db2c();
    FUN_8c0db14c();
    FUN_8c059910(a4);
    thunk_FUN_8c03de18(a4);
    t0 = (((struct o6F4_int *)(a4))->v);
    if (t0 != 0) {
        syFree(t0);
        (((struct o6F4_uint *)(a4))->v) = 0x0;
    }
    return 0x6F4;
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

int FUN_8c099848(int a4)
{
    register int t4;
    register int t8;

    if ((unsigned char)(*(signed char *)((a4 + 0x11B))) == 0) {
        (((struct o138_uint *)(a4))->v) = (*(int *)0x8C1B7664);
        (((struct o158_float *)(a4))->v) = 0.0f;
        (((struct o14C_uint *)(a4))->v) = 0x0;
        (((struct o11B_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x11B))) + 0x1);
        return 0x11B;
    } else {
        t4 = FUN_8c0be7d8(((((struct o138_int *)(a4))->v)), (a4 + 0x158), 0x1, 1.0f);
        t8 = t4;
        if (t4 != 0) {
            (((struct o119_uchar *)(a4))->v) = 0x9;
            return 0x119;
        }
    }
    return t8;
}

int FUN_8c0775d4(int a4)
{
    register int t5;
    register int t9;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        (((struct o1CC_uint *)(a4))->v) = ((((struct o40_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        (((struct o1E4_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        return 0x200;
    } else {
        t5 = FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x1, 1.0f);
        t9 = t5;
        if (t5 != 0) {
            (((struct o204_uint *)(a4))->v) = 0xF;
            return 0x204;
        }
    }
    return t9;
}
