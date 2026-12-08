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


