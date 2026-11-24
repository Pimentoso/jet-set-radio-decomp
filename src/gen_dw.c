/* Straight-line functions with calls and guards (batch gen_dw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_short { char p[0x10]; short v; };
struct o10_ushort { char p[0x10]; unsigned short v; };
struct o100_uint { char p[0x100]; unsigned int v; };
struct o104_uint { char p[0x104]; unsigned int v; };
struct o108_uint { char p[0x108]; unsigned int v; };
struct o10C_float { char p[0x10C]; float v; };
struct o110_float { char p[0x110]; float v; };
struct o114_float { char p[0x114]; float v; };
struct o12_short { char p[0x12]; short v; };
struct o12_ushort { char p[0x12]; unsigned short v; };
struct o14_int { char p[0x14]; int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o19_uchar { char p[0x19]; unsigned char v; };
struct o1A_uchar { char p[0x1A]; unsigned char v; };
struct o1B_uchar { char p[0x1B]; unsigned char v; };
struct o1C_uchar { char p[0x1C]; unsigned char v; };
struct o1D_uchar { char p[0x1D]; unsigned char v; };
struct o1E_uchar { char p[0x1E]; unsigned char v; };
struct o1F_uchar { char p[0x1F]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uchar { char p[0x20]; unsigned char v; };
struct o21_uchar { char p[0x21]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_short { char p[0x40]; short v; };
struct o40_ushort { char p[0x40]; unsigned short v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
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
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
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
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_float { char p[0xD0]; float v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD8_float { char p[0xD8]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
int FUN_8c02d310(int, int);
int FUN_8c049e44(int);
int FUN_8c0955fc(int);
int FUN_8c09643c(int, int, int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b6e70(int, int, int, int, int);
int FUN_8c0b83bc(int, int);
int FUN_8c0b85bc(int, int);
int FUN_8c0b87f0(int, int);
float FUN_8c0c35b8(int);
int FUN_8c0c88e4(int);
int FUN_8c0c8a30(int, int);
int FUN_8c0d72cc(int, int, int);
int FUN_8c0d73bc(int, int, int, int);
int FUN_8c0d7748(int, int, int);
int FUN_8c0d78a4(int, int, int);
int FUN_8c101db8(int, int, int, int);
int FUN_8c101e24(void);
int FUN_8c104670(float, float, float);
float FUN_8c104968(int, int);
float FUN_8c104fac(float);
int FUN_8c230ffc(int, int, int, int);
float FUN_8c272f90(int);
int FUN_8c2753e8(int, int, int, int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
float FUN_8c27cc70(int);
extern void _builtin_prefetch(void *);
extern float _builtin_sqrtf(float);
extern void _builtin_st_ext(float (*)[4]);
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int gdFsGetLE4(int);
int gdFsGetTokenSize(int, int, int);
int gdFsMemcpy(int, int, int);
int gdFsReadWG(int, int, int);
int gdFsStrncmpi(int, int, int);
int jtColiObjectMalloc(int, int, int, int);
float jtStageGetCameraDistance(int);
int jtStageGetPlayerDistance(int, int, int);
int jtStageGetStageObjectID(int, int);
int jtTranslate(float, float, float);
int memset(int, int, int);
int njCalcPoint(int, int, int);
int njRotateXYZ(int, int, int, int);
int njTranslateEx(int);
int sbObjCanSetMatrix(int);
int sdDrvPstmSetPan(int, int, int);
int sdDrvPstmSetPitch(int, int, int);
int sdDrvPstmSetVol(int, int, int);
extern int sdSysErrTrap();
int sdUtilCalculationFade(int, int, int, int);
int FUN_8c0b8e64(void);
int FUN_8c27527c(int a4, int a5, int a6, float f4);
int FUN_8c0c5318(int a4, int a5);
int FUN_8c0d7154(int a4, int a5, int a6);
int FUN_8c0d7e98(int a4);
int FUN_8c057e04(int a4);
int FUN_8c0e3080(int a4);
int FUN_8c0eb4d0(int a4);
int sdSndMemGetBankStat(int a4, int a5, int a6, int a7);
int FUN_8c0f0a3c(int a4);
float njDetMatrix(int a4);
float edge_plain(int a4, int a5);
int sdPstmSetPan(int a4, int a5, int a6, int a7);
int sdPstmSetPitch(int a4, int a5, int a6, int a7);
int FUN_8c028258(int a4);
int kmiGetPackOBPParam(int a4, int a5, int a6, int a7, int a8, int a9);
int gdFsSearchPath_dds(int a4, int a5, int a6, int a7, int a8);
int vmsfs_init_work_normal(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9);
float FUN_8c04a128(int a4);
int sdPstmSetVol(int a4, int a5, int a6, int a7);
int FUN_8c04de84(int a4, int a5);
int FUN_8c0a02b0(int a4, int a5);

int FUN_8c0b8e64(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = (((struct o0_int *)0x8C2F7F5C)->v);
    t1 = t0;
    if (t0 != 0) {
        t0 = (((struct o4_int *)0x8C2F7F5C)->v);
        (((struct o0_uint *)0x8C2F8444)->v) = t0;
        (((struct o8_uint *)0x8C2F8444)->v) = 0x0;
        t2 = *(int *)(((t0 << 2) + 0x8C2E65FC));
        t0 = t2;
        if (t2 == 0) {
            t2 = 0x0;
            t3 = 0x0;
            for (;;) {
                if ((unsigned int)((((struct o0_int *)0x8C2F7C14)->v)) <= (unsigned int)t3) {
                    break;
                }
                t4 = 0x0;
                t5 = t4;
                t5 = (t5 << 1);
                t5 = (t5 + t4);
                t5 = (t5 << 2);
                for (;;) {
                    FUN_8c0b83bc(((((struct o0_int *)0x8C2F7F5C)->v)), ((*(int *)((t2 + 0x8C2F7B4C))) + t5));
                    t4 = (t4 + 0x1);
                    t5 = (t5 + 0xC);
                    if ((unsigned int)0x32 <= (unsigned int)t4) {
                        break;
                    }
                }
                t2 = (t2 + 0x4);
                t3 = (t3 + 0x1);
            }
            t2 = 0x0;
            t4 = 0x0;
            for (;;) {
                if ((unsigned int)((((struct o4_int *)0x8C2F7C14)->v)) <= (unsigned int)t4) {
                    break;
                }
                FUN_8c0b83bc(((((struct o0_int *)0x8C2F7F5C)->v)), ((*(int *)(((((((struct o0_int *)0x8C2F7C14)->v)) << 2) + 0x8C2F7B4C))) + t2));
                t2 = (t2 + 0xC);
                t4 = (t4 + 0x1);
            }
            t4 = t2;
            t2 = 0x0;
            t5 = 0x0;
            t6 = t3;
            for (;;) {
                if ((unsigned int)((((struct o0_int *)0x8C2F7CE4)->v)) <= (unsigned int)t5) {
                    break;
                }
                t6 = 0x0;
                t4 = t6;
                t4 = (t4 << 1);
                t4 = (t4 + t6);
                t4 = (t4 << 2);
                for (;;) {
                    FUN_8c0b85bc(((((struct o0_int *)0x8C2F7F5C)->v)), ((*(int *)((t2 + 0x8C2F7C1C))) + t4));
                    t6 = (t6 + 0x1);
                    t4 = (t4 + 0xC);
                    if ((unsigned int)0x32 <= (unsigned int)t6) {
                        break;
                    }
                }
                t2 = (t2 + 0x4);
                t5 = (t5 + 0x1);
            }
            t2 = 0x0;
            t3 = 0x0;
            for (;;) {
                if ((unsigned int)((((struct o4_int *)0x8C2F7CE4)->v)) <= (unsigned int)t3) {
                    break;
                }
                FUN_8c0b85bc(((((struct o0_int *)0x8C2F7F5C)->v)), ((*(int *)(((((((struct o0_int *)0x8C2F7CE4)->v)) << 2) + 0x8C2F7C1C))) + t2));
                t2 = (t2 + 0xC);
                t3 = (t3 + 0x1);
            }
            t3 = t2;
            t2 = 0x0;
            t4 = 0x0;
            t5 = t6;
            for (;;) {
                if ((unsigned int)((((struct o0_int *)0x8C2F7DB4)->v)) <= (unsigned int)t4) {
                    break;
                }
                t5 = 0x0;
                t3 = t5;
                t3 = (t3 << 1);
                t3 = (t3 + t5);
                t3 = (t3 << 2);
                for (;;) {
                    FUN_8c0b87f0(((((struct o0_int *)0x8C2F7F5C)->v)), ((*(int *)((t2 + 0x8C2F7CEC))) + t3));
                    t5 = (t5 + 0x1);
                    t3 = (t3 + 0xC);
                    if ((unsigned int)0x32 <= (unsigned int)t5) {
                        break;
                    }
                }
                t2 = (t2 + 0x4);
                t4 = (t4 + 0x1);
            }
            t2 = 0x0;
            t3 = 0x0;
            for (;;) {
                t4 = (((struct o4_int *)0x8C2F7DB4)->v);
                if ((unsigned int)t4 <= (unsigned int)t3) {
                    break;
                }
                FUN_8c0b87f0(((((struct o0_int *)0x8C2F7F5C)->v)), ((*(int *)(((((((struct o0_int *)0x8C2F7DB4)->v)) << 2) + 0x8C2F7CEC))) + t2));
                t2 = (t2 + 0xC);
                t3 = (t3 + 0x1);
            }
            t0 = t4;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c27527c(int a4, int a5, int a6, float f4)
{
    int stk[2];
    register float u0;
    register int t66;
    register int t67;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register float u12;
    register int t13;
    register int t18;
    register float u39;
    register int t85;
    register int t68;
    register float u11;
    register float u14;
    register float u15;
    register float u16;
    float u17;
    register int t55;
    register int t58;
    register int t59;
    register float u60;
    register float u40;
    float u41;
    register float u42;
    float u43;
    register float u51;

    *(unsigned int *)(((int)stk + 4)) = a5;
    u0 = *(float *)0x8C32FDC4;
    *(unsigned int *)(((int)stk + 0)) = (a4 + 0x20);
    t2 = *(int *)(((int)stk + 4));
    t66 = 0x0;
    t67 = a6;
    if ((int)0x2 < (int)t2) {
        t3 = 0x8C32FDC4;
        t4 = a5;
        t5 = a6;
        t6 = 0x2;
        t7 = 0x0;
        t8 = a6;
        t9 = a4;
        t10 = (a4 + 0x10);
        for (;;) {
            u12 = (((struct o4_float *)(t9))->v);
            t13 = *(int *)(((int)stk + 0));
            t18 = 0x1;
            if ((u12 > 0.0f) && (((1.0f / u0) > u12) && ((u14 = (((struct o4_float *)(t10))->v), u11 = u14, u11 > 0.0f) && ((u15 = (((struct o4_float *)(t10))->v), (1.0f / u0) > u15) && ((u16 = (((struct o4_float *)(t13))->v), u11 = u16, u11 > 0.0f) && (u17 = (((struct o4_float *)(t13))->v), (1.0f / u0) > u17)))))) {
                t18 = 0x0;
            }
            if (t18 == 0) {
                if (t7 == 0) {
                    t3 = (*(int *)((t9 + 0x0)));
                    t8 = (t8 + 0x1C);
                    *(unsigned int *)(((t8 - 0x4) + 0x0)) = t3;
                    t8 = (t8 - 0x4);
                    t8 = (t8 - 8);
                    t3 = 0xE0000000;
                    *(float *)(((t8 - 0x4) + 0x0)) = ((((struct o4_float *)(t9))->v));
                    t8 = (t8 - 0x4);
                    *(float *)(((t8 - 0x4) + 0x0)) = ((((struct o8_float *)(t9))->v));
                    t8 = (t8 - 0x4);
                    *(float *)(((t8 - 0x4) + 0x0)) = ((((struct oC_float *)(t9))->v));
                    t8 = (t8 - 0x4);
                    *(unsigned int *)(((t8 - 0x4) + 0x0)) = t3;
                    t8 = (t8 - 0x4);
                    _builtin_prefetch((void *)t8);
                    t8 = (t8 + 0x20);
                }
                t3 = (*(int *)((t10 + 0x0)));
                t8 = (t8 + 0x1C);
                *(unsigned int *)(((t8 - 0x4) + 0x0)) = t3;
                t8 = (t8 - 0x4);
                t8 = (t8 - 8);
                t3 = 0xE0000000;
                *(float *)(((t8 - 0x4) + 0x0)) = ((((struct o4_float *)(t10))->v));
                t8 = (t8 - 0x4);
                *(float *)(((t8 - 0x4) + 0x0)) = ((((struct o8_float *)(t10))->v));
                t8 = (t8 - 0x4);
                *(float *)(((t8 - 0x4) + 0x0)) = ((((struct oC_float *)(t10))->v));
                t8 = (t8 - 0x4);
                *(unsigned int *)(((t8 - 0x4) + 0x0)) = t3;
                t8 = (t8 - 0x4);
                _builtin_prefetch((void *)t8);
                t8 = (t8 + 0x20);
                t7 = (t7 + 0x1);
                t55 = t2;
                t58 = t4;
                t59 = t5;
                u60 = u11;
            } else {
                if (t7 != 0) {
                    t3 = (*(int *)((t10 + 0x0)));
                    t8 = (t8 + 0x1C);
                    *(unsigned int *)(((t8 - 0x4) + 0x0)) = t3;
                    t8 = (t8 - 0x4);
                    t8 = (t8 - 8);
                    t3 = 0xF0000000;
                    *(float *)(((t8 - 0x4) + 0x0)) = ((((struct o4_float *)(t10))->v));
                    t8 = (t8 - 0x4);
                    *(float *)(((t8 - 0x4) + 0x0)) = ((((struct o8_float *)(t10))->v));
                    t8 = (t8 - 0x4);
                    *(float *)(((t8 - 0x4) + 0x0)) = ((((struct oC_float *)(t10))->v));
                    t8 = (t8 - 0x4);
                    *(unsigned int *)(((t8 - 0x4) + 0x0)) = t3;
                    t8 = (t8 - 0x4);
                    _builtin_prefetch((void *)t8);
                    t7 = 0x0;
                    t8 = (t8 + 0x20);
                }
                u39 = (((struct o4_float *)(t9))->v);
                if (((u39 > 0.0f) && ((1.0f / u0) > u39)) || (((u40 = (((struct o4_float *)(t10))->v), u11 = u40, u11 > 0.0f) && (u41 = (((struct o4_float *)(t10))->v), u11 = u41, (1.0f / u0) > u11)) || ((u42 = (((struct o4_float *)(t13))->v), u11 = u42, u11 > 0.0f) && (u43 = (((struct o4_float *)(t13))->v), u11 = u43, (1.0f / u0) > u11)))) {
                    t4 = t10;
                    t5 = t13;
                    t8 = (FUN_8c2753e8(t9, t4, t5, t8));
                } else {
                    t55 = t2;
                    t58 = t4;
                    t59 = t5;
                    u51 = u11;
                }
                u60 = u51;
            }
            u11 = u60;
            t2 = t55;
            t3 = (*(int *)(((int)stk + 0)));
            t4 = t58;
            t5 = t59;
            t6 = (t6 + 0x1);
            t9 = t10;
            t3 = (t3 + 0x10);
            *(unsigned int *)(((int)stk + 0)) = t3;
            t2 = (*(int *)(((int)stk + 4)));
            t10 = t13;
            if ((int)t6 >= (int)t2) {
                break;
            }
        }
        t66 = t7;
        t67 = t8;
        t68 = t13;
    }
    t85 = t67;
    if (t66 != 0) {
        *(unsigned int *)((((t67 + 0x1C) - 0x4) + 0x0)) = (*(int *)((t68 + 0x0)));
        *(float *)((((((t67 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o4_float *)(t68))->v));
        *(float *)(((((((t67 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(t68))->v));
        *(float *)((((((((t67 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(t68))->v));
        *(unsigned int *)(((((((((t67 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
        _builtin_prefetch((void *)(((((((t67 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
        t85 = ((((((((t67 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    return t85;
}

int FUN_8c0c5318(int a4, int a5)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;
    int t4;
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
    register float u0;
    register float u1;

    t5 = 0x0;
    t6 = 0x0;
    for (;;) {
        if ((unsigned int)((((struct o18_int *)0x8C2E4BE0)->v)) <= (unsigned int)t6) {
            break;
        }
        t7 = 0x0;
        t8 = t7;
        t8 = (t8 << 1);
        t8 = (t8 + t7);
        t8 = (t8 << 2);
        t9 = t7;
        t8 = (t8 + 0x8C2E54EC);
        for (;;) {
            if ((unsigned int)(*(int *)0x8C2E5498) <= (unsigned int)t7) {
                break;
            }
            t10 = FUN_8c0c8a30(t8, ((*(int *)((t5 + 0x8C2E4F1C))) + 0x18));
            if ((t10 != 0) && ((t0 = *(int *)((t9 + 0x8C2E54C4)), t0 == 0) || ((t0 != 0) && (t1 = *(int *)((t5 + 0x8C2E4F1C)), t3 = t1, t2 = (((struct o14C_int *)(t3))->v), t2 == 0)))) {
                t3 = (*(int *)((t9 + 0x8C2E549C)));
                if (t3 != 0) {
                    *(unsigned int *)((t3 + 0x0)) = (*(int *)((t5 + 0x8C2E4F1C)));
                }
                t3 = (*(int *)((t5 + 0x8C2E4BFC)));
                if (t3 != 0) {
                    *(unsigned int *)((t3 + 0x0)) = 0x1;
                }
                t10 = t3;
            }
            t8 = (t8 + 0xC);
            t3 = t10;
            t9 = (t9 + 0x4);
            t7 = (t7 + 0x1);
        }
        t5 = (t5 + 0x4);
        t6 = (t6 + 0x1);
    }
    t0 = (((struct o0_int *)0x8C2E4BE0)->v);
    t1 = t0;
    if (t0 != 0) {
        t0 = (((struct o8_int *)0x8C2E4BE0)->v);
        t2 = t3;
        t3 = a4;
        t6 = a5;
        t8 = 0x14C;
        t9 = t5;
        t5 = (0x0 * 0xB0);
        t10 = 0x0;
        t11 = t7;
        for (;;) {
            t7 = (((struct oB4_int *)(t0))->v);
            if ((unsigned int)t7 <= (unsigned int)t10) {
                break;
            }
            t11 = 0x0;
            t8 = t11;
            t8 = (t8 << 1);
            t8 = (t8 + t11);
            t8 = (t8 << 2);
            t9 = t11;
            t8 = (t8 + 0x8C2E5240);
            for (;;) {
                if ((unsigned int)(*(int *)0x8C2E523C) <= (unsigned int)t11) {
                    break;
                }
                t3 = t8;
                t6 = ((((struct oB0_int *)(t0))->v));
                t6 = (t6 + t5);
                t12 = FUN_8c0c8a30(t3, t6);
                if ((t12 != 0) && (t4 = (((struct o4_int *)0x8C2E4BE0)->v), t4 != 0)) {
                    if ((int)(*(int *)((t4 + 0x0))) < 0) {
                        t3 = 0x8C2E4BEC;
                        t6 = t8;
                        u0 = FUN_8c104968(t3, t6);
                        t3 = t9;
                        t2 = 0x8C2E5240;
                        u1 = u0;
                        t6 = ((((struct oB0_int *)(t0))->v));
                        t3 = (t3 + t2);
                        t12 = (*(int *)((t3 + 0x0)));
                        t2 = (*(int *)((t3 + 0x4)));
                        t6 = (t6 + 0x9C);
                        t6 = (t6 + t5);
                        *(unsigned int *)((t6 + 0x0)) = t12;
                        *(unsigned int *)((t6 + 0x4)) = t2;
                        t2 = (*(int *)((t3 + 0x8)));
                        *(unsigned int *)((t6 + 0x8)) = t2;
                        *(unsigned int *)((((((struct o4_int *)0x8C2E4BE0)->v)) + 0x0)) = t10;
                        t13 = t2;
                        t14 = t12;
                        t15 = t3;
                        t16 = t6;
                    } else {
                        t3 = 0x8C2E4BEC;
                        t6 = t8;
                        u0 = FUN_8c104968(t3, t6);
                        if (u1 > u0) {
                            t3 = t9;
                            t2 = 0x8C2E5240;
                            u1 = u0;
                            t6 = ((((struct oB0_int *)(t0))->v));
                            t3 = (t3 + t2);
                            t12 = (*(int *)((t3 + 0x0)));
                            t2 = (*(int *)((t3 + 0x4)));
                            t6 = (t6 + 0x9C);
                            t6 = (t6 + t5);
                            *(unsigned int *)((t6 + 0x0)) = t12;
                            *(unsigned int *)((t6 + 0x4)) = t2;
                            t2 = (*(int *)((t3 + 0x8)));
                            *(unsigned int *)((t6 + 0x8)) = t2;
                            *(unsigned int *)((((((struct o4_int *)0x8C2E4BE0)->v)) + 0x0)) = t10;
                            t17 = t2;
                            t14 = t12;
                            t15 = t3;
                            t16 = t6;
                        }
                        t13 = t17;
                    }
                    t17 = t13;
                    t13 = t14;
                    t14 = t15;
                    t15 = t16;
                }
                t2 = t17;
                t12 = t13;
                t3 = t14;
                t6 = t15;
                t8 = (t8 + 0xC);
                t9 = (t9 + 0xC);
                t11 = (t11 + 0x1);
            }
            t10 = (t10 + 0x1);
            t5 = (t5 + 0xB0);
        }
        t1 = t7;
    }
    return t1;
}

int FUN_8c0d7154(int a4, int a5, int a6)
{
    int stk[16];
    register int t3;
    register int t4;
    register int t49;
    register int t19;
    register int t22;
    int t27;
    register int t28;
    register int t34;

    t3 = 0x8C2FDC90;
    t4 = 0x8C2FDC10;
    if (a6 != 0) {
        if ((a6 == 1) || (a6 == 2)) {
            t3 = 0x8C2FE090;
            t4 = 0x8C2FDC50;
        }
    }
    *(unsigned short *)(((int)stk + 2)) = 0x0;
    *(unsigned int *)(((int)stk + 56)) = (FUN_8c0d72cc(a4, (((int)stk + 0) + 0x2), t4));
    *(unsigned int *)(((int)stk + 48)) = (*(int *)(((int)stk + 56)));
    t49 = (*(int *)(((int)stk + 48)));
    if ((int)(*(int *)(((int)stk + 48))) >= 0) {
        *(unsigned int *)(((int)stk + 44)) = a6;
        *(unsigned short *)((a5 + 0x0)) = (((((struct o40_short *)((a4 + ((*(int *)(((int)stk + 44))) << 1))))->v)) + (*(short *)(((int)stk + 2))));
        *(unsigned int *)(((int)stk + 36)) = a6;
        *(unsigned int *)(((int)stk + 40)) = (a4 + ((*(int *)(((int)stk + 36))) << 1));
        (((struct o40_ushort *)((*(int *)(((int)stk + 40)))))->v) = (((((struct o40_short *)((*(int *)(((int)stk + 40)))))->v)) + (*(short *)(((int)stk + 2))));
        t19 = 0x1;
        for (;;) {
            *(unsigned int *)(((int)stk + 60)) = 0x0;
            *(unsigned short *)(((int)stk + 0)) = 0x0;
            *(unsigned int *)(((int)stk + 52)) = (FUN_8c0d73bc(a4, ((int)stk + 0), t3, (((int)stk + 0) + 0x3C)));
            *(unsigned int *)(((int)stk + 32)) = (*(int *)(((int)stk + 52)));
            t22 = *(int *)(((int)stk + 32));
            if ((int)(*(int *)(((int)stk + 32))) < 0) {
                break;
            }
            if (((*(int *)(((int)stk + 60))) == 0) && (t27 = *(short *)(((int)stk + 0)), (short)t27 == 0)) {
                for (;;) {
                    if ((int)0x40 <= (int)t19) {
                        break;
                    }
                    *(unsigned int *)(((int)stk + 28)) = t19;
                    t19 = (*(int *)(((int)stk + 28)));
                    t19 = (t19 + 0x1);
                    t28 = (*(int *)(((int)stk + 28)));
                    *(unsigned int *)(((int)stk + 24)) = (unsigned char)(*(signed char *)((t28 + 0x8C1D0090)));
                    t28 = 0x0;
                    *(unsigned short *)((a5 + ((*(int *)(((int)stk + 24))) << 1))) = t28;
                }
                return 0x0;
            }
            for (;;) {
                *(unsigned int *)(((int)stk + 12)) = (*(int *)(((int)stk + 60)));
                *(unsigned int *)(((int)stk + 60)) = ((*(int *)(((int)stk + 12))) - 1);
                if (((int)(*(int *)(((int)stk + 12))) <= 0) || ((int)t19 >= (int)0x40)) {
                    break;
                }
                *(unsigned int *)(((int)stk + 20)) = t19;
                t19 = (*(int *)(((int)stk + 20)));
                t19 = (t19 + 0x1);
                t34 = (*(int *)(((int)stk + 20)));
                *(unsigned int *)(((int)stk + 16)) = (unsigned char)(*(signed char *)((t34 + 0x8C1D0090)));
                t34 = 0x0;
                *(unsigned short *)((a5 + ((*(int *)(((int)stk + 16))) << 1))) = t34;
            }
            *(unsigned int *)(((int)stk + 8)) = t19;
            t19 = (*(int *)(((int)stk + 8)));
            t19 = (t19 + 0x1);
            *(unsigned int *)(((int)stk + 4)) = (unsigned char)(*(signed char *)(((*(int *)(((int)stk + 8))) + 0x8C1D0090)));
            *(unsigned short *)((a5 + ((*(int *)(((int)stk + 4))) << 1))) = (*(short *)(((int)stk + 0)));
            if ((int)0x40 <= (int)t19) {
                return 0x0;
            }
        }
        t49 = t22;
    }
    return t49;
}

int FUN_8c0d7e98(int a4)
{
    int stk[9];
    register int t24;
    register int t23;
    register int t14;
    register int t15;
    register int t18;

    FUN_8c0d78a4(a4, (((int)stk + 0) + 0x18), 0xFFC0);
    FUN_8c0d78a4(a4, (((int)stk + 0) + 0x1A), 0x11);
    *(unsigned int *)(((int)stk + 20)) = (FUN_8c0d7748(a4, (((int)stk + 0) + 0x18), 0x4));
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((int)stk + 20)));
    t24 = (*(int *)(((int)stk + 8)));
    if ((int)(*(int *)(((int)stk + 8))) >= 0) {
        (((struct o18_uchar *)(((int)stk + 0)))->v) = 0x8;
        FUN_8c0d78a4(a4, (((int)stk + 0) + 0x19), (*(int *)((a4 + 0x4))));
        FUN_8c0d78a4(a4, (((int)stk + 0) + 0x1B), (*(int *)((a4 + 0x0))));
        *(unsigned int *)(((int)stk + 16)) = (FUN_8c0d7748(a4, (((int)stk + 0) + 0x18), 0x5));
        *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 16)));
        t23 = (*(int *)(((int)stk + 4)));
        if ((int)(*(int *)(((int)stk + 4))) >= 0) {
            (((struct o18_uchar *)(((int)stk + 0)))->v) = 0x3;
            (((struct o19_uchar *)(((int)stk + 0)))->v) = 0x1;
            (((struct o1A_uchar *)(((int)stk + 0)))->v) = 0x22;
            (((struct o1B_uchar *)(((int)stk + 0)))->v) = 0x0;
            (((struct o1C_uchar *)(((int)stk + 0)))->v) = 0x2;
            (((struct o1D_uchar *)(((int)stk + 0)))->v) = 0x11;
            (((struct o1E_uchar *)(((int)stk + 0)))->v) = 0x1;
            (((struct o1F_uchar *)(((int)stk + 0)))->v) = 0x3;
            (((struct o20_uchar *)(((int)stk + 0)))->v) = 0x11;
            (((struct o21_uchar *)(((int)stk + 0)))->v) = 0x1;
            t14 = *(int *)((a4 + 0x8));
            t15 = 0;
            switch (t14) {
            case 0:
                (((struct o1A_uchar *)(((int)stk + 0)))->v) = 0x22;
                t15 = 1;
                break;
            case 1:
                (((struct o1A_uchar *)(((int)stk + 0)))->v) = 0x21;
                t15 = 1;
                break;
            case 2:
                (((struct o1A_uchar *)(((int)stk + 0)))->v) = 0x12;
                t15 = 1;
                break;
            case 3:
                (((struct o1A_uchar *)(((int)stk + 0)))->v) = 0x11;
                t15 = 1;
                break;
            }
            if (t15) {
                *(unsigned int *)(((int)stk + 12)) = (FUN_8c0d7748(a4, (((int)stk + 0) + 0x18), 0xA));
                *(unsigned int *)(((int)stk + 0)) = (*(int *)(((int)stk + 12)));
                t18 = *(int *)(((int)stk + 0));
                t23 = 0x0;
                if ((int)(*(int *)(((int)stk + 0))) < 0) {
                    t23 = t18;
                }
            } else {
                t23 = 0x80004001;
            }
        }
        t24 = t23;
    }
    return t24;
}

int FUN_8c057e04(int a4)
{
    register int t0;
    register int t1;
    register float u0;

    if (((((struct oA4_int *)(a4))->v)) != 0) {
        u0 = FUN_8c0c35b8((a4 + 0x78));
        if (((((struct oB8_float *)(a4))->v)) > u0) {
            (((struct o9C_uint *)(a4))->v) = ((((struct oA0_int *)(a4))->v));
            (((struct oA8_uint *)(a4))->v) = ((((struct oAC_int *)(a4))->v));
        } else {
            (((struct o9C_uint *)(a4))->v) = ((((struct oA4_int *)(a4))->v));
            (((struct oA8_uint *)(a4))->v) = ((((struct oB0_int *)(a4))->v));
        }
    }
    u0 = jtStageGetCameraDistance((a4 + 0x78));
    FUN_8c27a9f8();
    jtTranslate(((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)), ((((struct o80_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)), ((((struct o8C_int *)(a4))->v)));
    FUN_8c104670(((((struct o90_float *)(a4))->v)), ((((struct o94_float *)(a4))->v)), ((((struct o98_float *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    t0 = (((struct o74_int *)(a4))->v);
    if (t0 == 0) {
        t1 = (((struct oC0_int *)(a4))->v);
        if (t1 != 0) {
            if (900.0f > u0) {
                jtStageGetPlayerDistance(t1, (a4 + 0xC8), (*(int *)((a4 + 0x4))));
            } else {
                (((struct oC8_uint *)(a4))->v) = 0x0;
            }
        }
        (((struct oCC_uint *)(a4))->v) = 0x0;
    } else {
        if (t0 == 1) {
            (((struct oD0_float *)(a4))->v) = ((((struct o78_float *)(a4))->v));
            (((struct oD4_float *)(a4))->v) = ((((struct o7C_float *)(a4))->v));
            (((struct oD8_float *)(a4))->v) = ((((struct o80_float *)(a4))->v));
            t0 = (((struct oC4_int *)(a4))->v);
            if (t0 != 0) {
                FUN_8c0b6e70(t0, (a4 + 0xD0), (a4 + 0xCC), (*(int *)((a4 + 0x4))), 0x3);
            }
            (((struct oC8_uint *)(a4))->v) = 0x0;
        }
    }
    FUN_8c27a8a0();
    t0 = 0x8C057FE0;
    if (10000.0f > u0) {
        t0 = (FUN_8c0b3e84(a4, 0x8C058014, 0x8C057FF4, 0x8C058010, 0x54));
    }
    return t0;
}

int FUN_8c0e3080(int a4)
{
    register int t0;
    register int t1;
    register float u0;

    if (((((struct oA4_int *)(a4))->v)) != 0) {
        u0 = FUN_8c0c35b8((a4 + 0x78));
        if (((((struct oC0_float *)(a4))->v)) > u0) {
            (((struct o9C_uint *)(a4))->v) = ((((struct oA0_int *)(a4))->v));
            (((struct oA8_uint *)(a4))->v) = ((((struct oAC_int *)(a4))->v));
        } else {
            (((struct o9C_uint *)(a4))->v) = ((((struct oA4_int *)(a4))->v));
            (((struct oA8_uint *)(a4))->v) = ((((struct oB0_int *)(a4))->v));
        }
    }
    u0 = jtStageGetCameraDistance((a4 + 0x78));
    FUN_8c27a9f8();
    jtTranslate(((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)), ((((struct o80_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)), ((((struct o8C_int *)(a4))->v)));
    FUN_8c104670(((((struct o90_float *)(a4))->v)), ((((struct o94_float *)(a4))->v)), ((((struct o98_float *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    t0 = (((struct o74_int *)(a4))->v);
    if (t0 == 0) {
        t1 = (((struct oC4_int *)(a4))->v);
        if (t1 != 0) {
            if (900.0f > u0) {
                jtStageGetPlayerDistance(t1, (a4 + 0xCC), (*(int *)((a4 + 0x4))));
            } else {
                (((struct oCC_uint *)(a4))->v) = 0x0;
            }
        }
        (((struct oD0_uint *)(a4))->v) = 0x0;
    } else {
        if (t0 == 1) {
            (((struct oD4_float *)(a4))->v) = ((((struct o78_float *)(a4))->v));
            (((struct oD8_float *)(a4))->v) = ((((struct o7C_float *)(a4))->v));
            (((struct oDC_float *)(a4))->v) = ((((struct o80_float *)(a4))->v));
            t0 = (((struct oC8_int *)(a4))->v);
            if (t0 != 0) {
                FUN_8c0b6e70(t0, (a4 + 0xD4), (a4 + 0xD0), (*(int *)((a4 + 0x4))), 0x1);
            }
            (((struct oCC_uint *)(a4))->v) = 0x0;
        }
    }
    FUN_8c27a8a0();
    t0 = 0x8C0E325C;
    if (2500.0f > u0) {
        t0 = (FUN_8c0b3e84(a4, 0x8C0E32AC, 0x8C0E3270, 0x8C0E32A8, 0x5C));
    }
    return t0;
}

int FUN_8c0eb4d0(int a4)
{
    register int t0;
    register int t1;
    register float u0;

    if (((((struct oA4_int *)(a4))->v)) != 0) {
        u0 = FUN_8c0c35b8((a4 + 0x78));
        if (((((struct oB8_float *)(a4))->v)) > u0) {
            (((struct o9C_uint *)(a4))->v) = ((((struct oA0_int *)(a4))->v));
            (((struct oA8_uint *)(a4))->v) = ((((struct oAC_int *)(a4))->v));
        } else {
            (((struct o9C_uint *)(a4))->v) = ((((struct oA4_int *)(a4))->v));
            (((struct oA8_uint *)(a4))->v) = ((((struct oB0_int *)(a4))->v));
        }
    }
    u0 = jtStageGetCameraDistance((a4 + 0x78));
    FUN_8c27a9f8();
    jtTranslate(((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)), ((((struct o80_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)), ((((struct o8C_int *)(a4))->v)));
    FUN_8c104670(((((struct o90_float *)(a4))->v)), ((((struct o94_float *)(a4))->v)), ((((struct o98_float *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    t0 = (((struct o74_int *)(a4))->v);
    if (t0 == 0) {
        t1 = (((struct oC0_int *)(a4))->v);
        if (t1 != 0) {
            if ((*(int *)0x8C2EB698) == 0) {
                jtStageGetPlayerDistance(t1, (a4 + 0xC8), (*(int *)((a4 + 0x4))));
            } else {
                (((struct oC8_uint *)(a4))->v) = 0x0;
            }
        }
        (((struct oCC_uint *)(a4))->v) = 0x0;
    } else {
        if (t0 == 1) {
            (((struct oD0_float *)(a4))->v) = ((((struct o78_float *)(a4))->v));
            (((struct oD4_float *)(a4))->v) = ((((struct o7C_float *)(a4))->v));
            (((struct oD8_float *)(a4))->v) = ((((struct o80_float *)(a4))->v));
            t0 = (((struct oC4_int *)(a4))->v);
            if (t0 != 0) {
                FUN_8c0b6e70(t0, (a4 + 0xD0), (a4 + 0xCC), (*(int *)((a4 + 0x4))), 0x1);
            }
            (((struct oC8_uint *)(a4))->v) = 0x0;
        }
    }
    FUN_8c27a8a0();
    t0 = 0x8C0EB6AC;
    if (2500.0f > u0) {
        t0 = (FUN_8c0b3e84(a4, 0x8C0EB6E0, 0x8C0EB6C0, 0x8C0EB6DC, 0x54));
    }
    return t0;
}

int sdSndMemGetBankStat(int a4, int a5, int a6, int a7)
{

    register int R1;
    register int R2;
    register int R3;
    register int R9;
    register int R10;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_0 = a4;
    v0_3 = a5;
    v0_1 = a6;
    v0_2 = a7;
    v0_4 = R10;
    v0_5 = R9;
    v0_6 = *(int *)0x8C2AFD50;
    v0_4 = (0x0);
    v0_5 = (v0_6);
    R9 = (0x0);
    if ((v0_6 != 0)) goto L_8C2A4D08;
    v0_4 = (0xD000001);
    L_8C2A4E24:;
    if ((v0_4 == 0)) goto L_8C2A4E30;
    sdSysErrTrap(0x8C2A4CE8, v0_4, v0_1, v0_2);
    L_8C2A4E30:;
    return v0_4;
    L_8C2A4D08:;
    if ((v0_1 != 0)) goto L_8C2A4D12;
    v0_4 = (0x7000203);
    goto L_8C2A4E24;
    L_8C2A4D12:;
    if ((v0_2 != 0)) goto L_8C2A4D1C;
    v0_4 = (0x3000001);
    goto L_8C2A4E24;
    L_8C2A4D1C:;
    v0_6 = ((signed char)v0_3);
    if (((int)(signed char)v0_3 >= 0)) goto L_8C2A4D26;
    L_8C2A4DF8:;
    v0_4 = (0x9000004);
    goto L_8C2A4E24;
    L_8C2A4D26:;
    v0_7 = (v0_0);
    R10 = (0x10);
    v0_3 = ((((signed char)v0_3 << 2) << 1));
    if ((v0_0 == 0x42534D53)) goto L_8C2A4D70;
    if ((v0_7 == 0x42504D53)) goto L_8C2A4D7A;
    if ((v0_7 == 0x42444D53)) goto L_8C2A4DC0;
    if ((v0_7 == 0x42534F53)) goto L_8C2A4DCA;
    if ((v0_7 == 0x52535053)) goto L_8C2A4DD4;
    if ((v0_7 == 0x42504653)) goto L_8C2A4DE0;
    if ((v0_7 == 0x424F4653)) goto L_8C2A4DEA;
    if ((v0_7 == 0x57504653)) goto L_8C2A4DF4;
    if ((v0_7 == 0x56524453)) goto L_8C2A4E04;
    if ((v0_7 == 0x544C4D53)) goto L_8C2A4E04;
    L_8C2A4E04:;
    v0_4 = (0x9000001);
    v0_0 = (R9);
    L_8C2A4E08:;
    if ((v0_0 == 0)) goto L_8C2A4E16;
    *(unsigned int *)((v0_1 + 0x0)) = (*(int *)((v0_0 + 0x0)));
    *(unsigned int *)((v0_2 + 0x0)) = (*(int *)((v0_0 + 0x4)));
    goto L_8C2A4E24;
    L_8C2A4E16:;
    if ((v0_1 == 0)) goto L_8C2A4E1C;
    *(unsigned int *)((v0_1 + 0x0)) = R9;
    L_8C2A4E1C:;
    if ((v0_2 == 0)) goto L_8C2A4E24;
    *(unsigned int *)((v0_2 + 0x0)) = 0xFFFFFFFF;
    goto L_8C2A4E24;
    L_8C2A4DF4:;
    if ((v0_6 == 0)) goto L_8C2A4DFE;
    goto L_8C2A4DF8;
    L_8C2A4DFE:;
    v0_0 = (0x32C);
    L_8C2A4E00:;
    v0_0 = ((v0_0 + v0_5));
    goto L_8C2A4E08;
    L_8C2A4DEA:;
    if ((v0_6 != 0)) goto L_8C2A4DF8;
    v0_0 = (0x324);
    goto L_8C2A4E00;
    L_8C2A4DE0:;
    if ((v0_6 != 0)) goto L_8C2A4DF8;
    v0_0 = (0x2A4);
    goto L_8C2A4E00;
    L_8C2A4DD4:;
    if (((int)v0_6 >= (int)R10)) goto L_8C2A4DF8;
    v0_0 = (0x224);
    L_8C2A4DDA:;
    v0_0 = (((v0_0 + v0_5) + v0_3));
    goto L_8C2A4E08;
    L_8C2A4DCA:;
    if (((int)v0_6 >= (int)R10)) goto L_8C2A4DF8;
    v0_0 = (0x1A4);
    goto L_8C2A4DDA;
    L_8C2A4DC0:;
    if (((int)v0_6 >= (int)R10)) goto L_8C2A4DF8;
    v0_0 = (0x334);
    goto L_8C2A4DDA;
    L_8C2A4D7A:;
    if (((int)v0_6 >= (int)R10)) goto L_8C2A4DF8;
    v0_0 = (0x124);
    goto L_8C2A4DDA;
    L_8C2A4D70:;
    if (((int)v0_6 >= (int)R10)) goto L_8C2A4DF8;
    v0_0 = (0xA4);
    goto L_8C2A4DDA;
}

int FUN_8c0f0a3c(int a4)
{
    int t0;
    int t1;
    int t2;
    register int t3;

    t3 = (((struct o70_int *)(a4))->v);
    if ((t3 != 0) && (t0 = (((struct oA8_int *)(t3))->v), t0 != 0)) {
        FUN_8c0b408c(t3);
        (((struct o70_uint *)(a4))->v) = 0x0;
    }
    t0 = (((struct o10_short *)0x8C2FE938)->v);
    if ((int)(short)t0 > 0) {
        t3 = 0x0;
        if ((short)t0 == 1) {
        } else {
            t3 = 0x2;
            if ((int)0x3 >= (int)(short)t0) {
                t3 = 0x1;
            }
        }
        t0 = (((struct o70_int *)(a4))->v);
        if ((t0 != 0) && (t1 = (((struct o6C_int *)(a4))->v), t3 == t1)) {
            if (((((struct oA8_int *)(t0))->v)) != 0) {
                FUN_8c0b408c(t0);
                (((struct o70_uint *)(a4))->v) = 0x0;
            } else {
                FUN_8c02d310(t0, 0x8C2FE93C);
            }
        } else {
            (((struct o6C_uint *)(a4))->v) = t3;
            t0 = (((struct o70_int *)(a4))->v);
            if (t0 != 0) {
                FUN_8c0b408c(t0);
            }
            (((struct o70_uint *)(a4))->v) = (FUN_8c09643c(a4, 0x8C2FE93C, (t3 - 65533)));
        }
    } else {
        t0 = (((struct o12_short *)0x8C2FE938)->v);
        if ((int)(short)t0 > 0) {
            t1 = 0x0;
            if ((short)t0 == 1) {
            } else {
                t3 = 0x2;
                if ((int)0x3 >= (int)(short)t0) {
                    t3 = 0x1;
                }
                t1 = t3;
            }
            t0 = (((struct o70_int *)(a4))->v);
            if ((t0 != 0) && (t2 = (((struct o6C_int *)(a4))->v), t1 == t2)) {
                if (((((struct oA8_int *)(t0))->v)) != 0) {
                    FUN_8c0b408c(t0);
                    (((struct o70_uint *)(a4))->v) = 0x0;
                } else {
                    FUN_8c02d310(t0, 0x8C2FE93C);
                }
            } else {
                (((struct o6C_uint *)(a4))->v) = t1;
                t0 = (((struct o70_int *)(a4))->v);
                if (t0 != 0) {
                    FUN_8c0b408c(t0);
                }
                (((struct o70_uint *)(a4))->v) = (FUN_8c09643c(a4, 0x8C2FE93C, (t1 - 65533)));
            }
        } else {
            t0 = (((struct o70_int *)(a4))->v);
            if (t0 != 0) {
                FUN_8c0b408c(t0);
                (((struct o70_uint *)(a4))->v) = 0x0;
                (((struct o6C_uint *)(a4))->v) = 0xFFFFFFFF;
            }
        }
    }
    (((struct o12_ushort *)0x8C2FE938)->v) = 0x0;
    (((struct o10_ushort *)0x8C2FE938)->v) = 0x0;
    (((struct o0_float *)0x8C2FE938)->v) = 500.0f;
    return 0x8C2FE938;
}

float njDetMatrix(int a4)
{
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    register float u17;
    register float u18;
    register float u19;
    register float u20;
    register float u21;
    float u0[16];

    if (a4 == 0) {
        _builtin_st_ext((float (*)[4])u0);
        u1 = (u0[10] * u0[15]);
        u2 = (u0[11] * u0[14]);
        u3 = (u0[9] * u0[14]);
        u4 = (u0[10] * u0[13]);
        u5 = (u0[11] * u0[12]);
        u6 = (u0[8] * u0[15]);
        u7 = (u0[8] * u0[13]);
        u8 = (u0[9] * u0[12]);
        u9 = (u0[13] * u0[11]);
        u10 = (u0[15] * u0[9]);
        u11 = (u0[14] * u0[8]);
        u12 = (u0[12] * u0[10]);
        u13 = (u0[15] * u0[9]);
        u14 = (u0[13] * u0[11]);
        u15 = (u0[12] * u0[10]);
        u16 = (u0[14] * u0[8]);
        u17 = ((u13 - u14) * u0[4]);
        u13 = (u0[5] * (u5 - u6));
        u14 = (u0[5] * (u15 - u16));
        u15 = (u0[4] * (u3 - u4));
        u16 = ((u9 - u10) * u0[6]);
        u9 = ((u1 - u2) * u0[5]);
        u10 = (u0[4] * (u1 - u2));
        u1 = ((u5 - u6) * u0[6]);
        u2 = (u0[6] * (u7 - u8));
        u5 = ((u3 - u4) * u0[7]);
        u3 = ((u11 - u12) * u0[7]);
        u4 = (u0[7] * (u7 - u8));
        u6 = (((u10 + u1) + u3) * u0[1]);
        u1 = ((u4 + (u17 + u13)) * u0[2]);
        u3 = (((u14 + u15) + u2) * u0[3]);
        return ((u1 - u3) + (((((u16 + u9) + u5) * u0[0])) - u6));
    }
    u1 = (((struct o20_float *)(a4))->v);
    u2 = (((struct o4_float *)((a4 + 0x20)))->v);
    u3 = (((struct o4_float *)(((a4 + 0x20) + 0x4)))->v);
    u4 = (((struct o4_float *)((((a4 + 0x20) + 0x4) + 0x4)))->v);
    u5 = (((struct o4_float *)(((((a4 + 0x20) + 0x4) + 0x4) + 0x4)))->v);
    u6 = (((struct o4_float *)((((((a4 + 0x20) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u7 = (((struct o4_float *)(((((((a4 + 0x20) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u8 = (((struct o4_float *)((((((((a4 + 0x20) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u9 = (u3 * u8);
    u10 = (u4 * u7);
    u11 = (u2 * u7);
    u7 = (u3 * u6);
    u3 = (u4 * u5);
    u4 = (u1 * u8);
    u8 = (u1 * u6);
    u1 = (u2 * u5);
    u2 = *(float *)((((((((((((a4 + 0x20) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 32) + 0x0));
    u5 = (((struct o4_float *)(((((((((((a4 + 0x20) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 32)))->v);
    u6 = (((struct o4_float *)((((((((((((a4 + 0x20) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 32) + 0x4)))->v);
    u12 = (((struct o4_float *)(((((((((((((a4 + 0x20) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 32) + 0x4) + 0x4)))->v);
    u13 = (((struct o4_float *)((((((((((((((a4 + 0x20) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 32) + 0x4) + 0x4) + 0x4)))->v);
    u14 = (((struct o4_float *)(((((((((((((((a4 + 0x20) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 32) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u15 = (((struct o4_float *)((((((((((((((((a4 + 0x20) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 32) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u16 = (((struct o4_float *)(((((((((((((((((a4 + 0x20) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 32) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u17 = (u14 * u12);
    u18 = (u16 * u5);
    u19 = (u15 * u2);
    u20 = (u13 * u6);
    u21 = (u16 * u5);
    u5 = (u14 * u12);
    u12 = (u13 * u6);
    u6 = (u15 * u2);
    u2 = *(float *)(((((((((((((((((((((a4 + 0x20) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 32) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 48) + 0x0));
    u13 = (((struct o4_float *)((((((((((((((((((((a4 + 0x20) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 32) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 48)))->v);
    u14 = ((u21 - u5) * u2);
    u5 = (u13 * (u3 - u4));
    u15 = (u13 * (u12 - u6));
    u6 = (u2 * (u11 - u7));
    u12 = (((struct o4_float *)(((((((((((((((((((((a4 + 0x20) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 32) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 48) + 0x4)))->v);
    u16 = ((u17 - u18) * u12);
    u17 = ((u9 - u10) * u13);
    u13 = (u2 * (u9 - u10));
    u2 = ((u3 - u4) * u12);
    u3 = (u12 * (u8 - u1));
    u4 = (((struct o4_float *)((((((((((((((((((((((a4 + 0x20) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 32) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) - 48) + 0x4) + 0x4)))->v);
    u9 = ((u11 - u7) * u4);
    u7 = ((u19 - u20) * u4);
    u10 = (u4 * (u8 - u1));
    u1 = (((u13 + u2) + u7) * ((((struct o4_float *)(a4))->v)));
    u2 = ((u10 + (u14 + u5)) * ((((struct o4_float *)((a4 + 0x4)))->v)));
    u4 = (((u15 + u6) + u3) * ((((struct o4_float *)(((a4 + 0x4) + 0x4)))->v)));
    return ((u2 - u4) + (((((u16 + u17) + u9) * (*(float *)((a4 + 0x0))))) - u1));
}

float edge_plain(int a4, int a5)
{
    register int t0;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    float s1;

    u0 = (((struct o4_float *)(a5))->v);
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o8_float *)(a5))->v);
    u3 = (((struct o8_float *)(a4))->v);
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = ((t0 + 0x1C) - 4);
    u4 = ((u2 - u3) * (u2 - u3));
    u4 = u4 + ((u0 - u1)) * ((u0 - u1));
    *(unsigned int *)((((t0 + 0x1C) - 4) + 0x0)) = (*(int *)((a4 + 0x18)));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    s1 = _builtin_sqrtf(u4);
    u5 = ((u0 - u1) * (1.0f / s1));
    u6 = ((u2 - u3) * (1.0f / s1));
    (((struct o4_uint *)0x8C32FCC8)->v) = ((t0 - 8) - 4);
    *(float *)((((t0 - 8) - 4) + 0x0)) = ((((struct o0_float *)0x8C32FCC8)->v));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o8_float *)(a4))->v)) + ((-(u5 * 0.524999976f))));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o4_float *)(a4))->v)) + ((u6 * 0.524999976f)));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xE0000000;
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C32FCC8)->v) = (((t0 + 0x20) + 0x1C) - 4);
    *(unsigned int *)(((((t0 + 0x20) + 0x1C) - 4) + 0x0)) = (*(int *)((a4 + 0x18)));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = ((t0 - 8) - 4);
    *(float *)((((t0 - 8) - 4) + 0x0)) = ((((struct o0_float *)0x8C32FCC8)->v));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o8_float *)(a4))->v)) - ((-(u5 * 0.524999976f))));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o4_float *)(a4))->v)) - ((u6 * 0.524999976f)));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xE0000000;
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C32FCC8)->v) = (((t0 + 0x20) + 0x1C) - 4);
    *(unsigned int *)(((((t0 + 0x20) + 0x1C) - 4) + 0x0)) = (*(int *)((a5 + 0x18)));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = ((t0 - 8) - 4);
    *(float *)((((t0 - 8) - 4) + 0x0)) = ((((struct o0_float *)0x8C32FCC8)->v));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o8_float *)(a5))->v)) + ((-(u5 * 0.524999976f))));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o4_float *)(a5))->v)) + ((u6 * 0.524999976f)));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xE0000000;
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C32FCC8)->v) = (((t0 + 0x20) + 0x1C) - 4);
    *(unsigned int *)(((((t0 + 0x20) + 0x1C) - 4) + 0x0)) = (*(int *)((a5 + 0x18)));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = ((t0 - 8) - 4);
    *(float *)((((t0 - 8) - 4) + 0x0)) = ((((struct o0_float *)0x8C32FCC8)->v));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o8_float *)(a5))->v)) - ((-(u5 * 0.524999976f))));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o4_float *)(a5))->v)) - ((u6 * 0.524999976f)));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xF0000000;
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 + 0x20);
    return (u0 - u1);
}

int sdPstmSetPan(int a4, int a5, int a6, int a7)
{
    int stk[1];

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_6 = a4;
    v0_7 = a5;
    v0_0 = a6;
    v0_4 = a7;
    v0_8 = *(int *)0x8C2AFD50;
    v0_5 = v0_6;
    v0_1 = (0x0);
    v0_2 = (v0_4);
    v0_3 = (0x0);
    v0_6 = (v0_8);
    v0_5 = v0_5;
    if ((v0_8 != 0)) goto L_8C2A352C;
    v0_3 = (0xD000001);
    L_8C2A363A:;
    if ((v0_3 == 0)) goto L_8C2A3646;
    v0_0 = ((int (*)(int, int, int, int))(sdSysErrTrap))(0x8C2A3504, v0_3, v0_0, v0_4);
    L_8C2A3646:;
    return v0_3;
    L_8C2A352C:;
    if ((v0_5 != 0)) goto L_8C2A3536;
    v0_3 = (0x7000103);
    goto L_8C2A363A;
    L_8C2A3536:;
    v0_4 = *(signed char *)((v0_5 + 0x0));
    v0_6 = (((v0_4 * 0x2A0) + (*(int *)((v0_6 + 0x4)))));
    v0_4 = (v0_4);
    v0_8 = ((signed char)v0_7);
    if (((signed char)v0_7 == -1)) goto L_8C2A3554;
    if (((int)v0_8 < 0)) goto L_8C2A359A;
    if (((int)(*(signed char *)((v0_6 + 0x9))) <= (int)v0_8)) goto L_8C2A359A;
    L_8C2A3554:;
    *(unsigned int *)(((int)stk + 0)) = ((signed char)v0_0 << 8);
    v0_7 = (v0_1);
    v0_0 = (((signed char)v0_0 << 8));
    L_8C2A355C:;
    if ((v0_8 == v0_7)) goto L_8C2A3566;
    if ((v0_8 != -1)) goto L_8C2A3632;
    L_8C2A3566:;
    *(unsigned int *)((((0x8C + v0_6) + (((v0_7 << 2) << 2) << 1)) + 0x4)) = (*(int *)(((int)stk + 0)));
    v0_3 = ((((v0_7 << 2) << 2) << 1));
    if ((v0_2 != 0)) goto L_8C2A3596;
    *(unsigned int *)((((0x10C + v0_6) + v0_3) + 0x4)) = (*(int *)((((0x8C + v0_6) + v0_3) + 0x4)));
    *(unsigned int *)((((0x18C + v0_6) + v0_3) + 0x4)) = v0_1;
    L_8C2A3610:;
    v0_3 = *(int *)((((0x10C + v0_6) + v0_3) + 0x4));
    v0_0 = (v0_3);
    if (((int)v0_3 >= 0)) goto L_8C2A3620;
    v0_0 = ((v0_0 + 0xFF));
    L_8C2A3620:;
    v0_9 = sdDrvPstmSetPan(v0_5, v0_7, ((int)v0_0 >> 8));
    v0_3 = (v0_9);
    if ((v0_9 != 0)) goto L_8C2A363A;
    L_8C2A3632:;
    v0_9 = (int)(v0_7 + 0x1) < (int)0x4;
    v0_7 = ((v0_7 + 0x1));
    if (v0_9) goto L_8C2A355C;
    goto L_8C2A363A;
    L_8C2A3596:;
    if (!(((int)v0_2 >= 0))) goto L_8C2A359A;
    sdUtilCalculationFade((*(int *)((((0x10C + v0_6) + v0_3) + 0x4))), (*(int *)((((0x8C + v0_6) + v0_3) + 0x4))), v0_2, (((0x18C + v0_6) + v0_3) + 0x4));
    if (((*(int *)((((0x18C + v0_6) + v0_3) + 0x4))) == 0)) goto L_8C2A3600;
    *(unsigned int *)((((0x10C + v0_6) + v0_3) + 0x4)) = ((*(int *)((((0x10C + v0_6) + v0_3) + 0x4))) + (*(int *)((((0x18C + v0_6) + v0_3) + 0x4))));
    goto L_8C2A3610;
    L_8C2A359A:;
    v0_3 = (0x3000001);
    goto L_8C2A363A;
    L_8C2A3600:;
    *(unsigned int *)((((0x10C + v0_6) + v0_3) + 0x4)) = (*(int *)((((0x8C + v0_6) + v0_3) + 0x4)));
    goto L_8C2A3610;
}

int sdPstmSetPitch(int a4, int a5, int a6, int a7)
{
    int stk[1];

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_7 = a4;
    v0_8 = a5;
    v0_0 = a6;
    v0_2 = a7;
    v0_6 = *(int *)0x8C2AFD50;
    v0_4 = v0_7;
    v0_1 = (0x0);
    v0_3 = (0x0);
    v0_7 = (v0_6);
    v0_4 = v0_4;
    v0_5 = (v0_2);
    if ((v0_6 != 0)) goto L_8C2A36A4;
    v0_3 = (0xD000001);
    L_8C2A37B2:;
    if ((v0_3 == 0)) goto L_8C2A37BE;
    sdSysErrTrap(0x8C2A367C, v0_3, v0_0, v0_2);
    L_8C2A37BE:;
    return v0_3;
    L_8C2A36A4:;
    if ((v0_4 != 0)) goto L_8C2A36AE;
    v0_3 = (0x7000103);
    goto L_8C2A37B2;
    L_8C2A36AE:;
    if (((int)v0_5 < 0)) goto L_8C2A36D0;
    v0_2 = *(signed char *)((v0_4 + 0x0));
    v0_6 = ((signed char)v0_8);
    v0_7 = (((v0_2 * 0x2A0) + (*(int *)((v0_7 + 0x4)))));
    v0_2 = (v0_2);
    if (((signed char)v0_8 == -1)) goto L_8C2A36D6;
    if (((int)v0_6 < 0)) goto L_8C2A36D0;
    if (((int)(*(signed char *)((v0_7 + 0x9))) > (int)v0_6)) goto L_8C2A36D6;
    L_8C2A36D0:;
    v0_3 = (0x3000001);
    goto L_8C2A37B2;
    L_8C2A36D6:;
    *(unsigned int *)(((int)stk + 0)) = ((short)v0_0 << 8);
    v0_8 = (v0_1);
    v0_0 = (((short)v0_0 << 8));
    L_8C2A36DE:;
    if ((v0_6 == v0_8)) goto L_8C2A36E8;
    if ((v0_6 != -1)) goto L_8C2A37AA;
    L_8C2A36E8:;
    *(unsigned int *)((((0x8C + v0_7) + (((v0_8 << 2) << 2) << 1)) + 0x18)) = (*(int *)(((int)stk + 0)));
    v0_3 = ((((v0_8 << 2) << 2) << 1));
    if ((v0_5 != 0)) goto L_8C2A3718;
    *(unsigned int *)((((0x10C + v0_7) + v0_3) + 0x18)) = (*(int *)((((0x8C + v0_7) + v0_3) + 0x18)));
    *(unsigned int *)((((0x18C + v0_7) + v0_3) + 0x18)) = v0_1;
    L_8C2A3788:;
    v0_3 = *(int *)((((0x10C + v0_7) + v0_3) + 0x18));
    v0_0 = (v0_3);
    if (((int)v0_3 >= 0)) goto L_8C2A3798;
    v0_0 = ((v0_0 + 0xFF));
    L_8C2A3798:;
    v0_9 = sdDrvPstmSetPitch(v0_4, v0_8, ((int)v0_0 >> 8));
    v0_3 = (v0_9);
    if ((v0_9 != 0)) goto L_8C2A37B2;
    L_8C2A37AA:;
    v0_9 = (int)(v0_8 + 0x1) < (int)0x4;
    v0_8 = ((v0_8 + 0x1));
    if (v0_9) goto L_8C2A36DE;
    goto L_8C2A37B2;
    L_8C2A3718:;
    sdUtilCalculationFade((*(int *)((((0x10C + v0_7) + v0_3) + 0x18))), (*(int *)((((0x8C + v0_7) + v0_3) + 0x18))), v0_5, (((0x18C + v0_7) + v0_3) + 0x18));
    if (((*(int *)((((0x18C + v0_7) + v0_3) + 0x18))) == 0)) goto L_8C2A3778;
    *(unsigned int *)((((0x10C + v0_7) + v0_3) + 0x18)) = ((*(int *)((((0x10C + v0_7) + v0_3) + 0x18))) + (*(int *)((((0x18C + v0_7) + v0_3) + 0x18))));
    goto L_8C2A3788;
    L_8C2A3778:;
    *(unsigned int *)((((0x10C + v0_7) + v0_3) + 0x18)) = (*(int *)((((0x8C + v0_7) + v0_3) + 0x18)));
    goto L_8C2A3788;
}

int FUN_8c028258(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t6;

    t0 = (((struct o98_int *)(a4))->v);
    if (t0 != 0) {
        if (t0 != 1) {
            t1 = t0;
            if (t0 != 2) {
            } else {
                t2 = _jtActionGet(0x63);
                t3 = t2;
                if (t2 == 0) {
                    FUN_8c0955fc(((*(int *)(((((((struct o84_int *)(a4))->v)) << 2) + 0x8C10F9A0))) | 0x8));
                    *(unsigned int *)(((a4 + 0x88) + (((((struct o84_int *)(a4))->v)) << 2))) = 0x0;
                    t2 = (((struct o84_int *)(a4))->v);
                    (((struct o84_uint *)(a4))->v) = (t2 + 0x1);
                    if ((int)(t2 + 0x1) > (int)0x1) {
                        (((struct o84_uint *)(a4))->v) = 0x0;
                    }
                    (((struct o98_uint *)(a4))->v) = 0x0;
                    t3 = 0x98;
                }
                t1 = t3;
            }
            t2 = t1;
        } else {
            t1 = FUN_8c101e24();
            t3 = t1;
            if (t1 == -1) {
                t1 = (((struct o84_int *)(a4))->v);
                t4 = *(int *)((((a4 + 0x88) + (t1 << 2)) + 0x0));
                *(unsigned int *)((((a4 + 0x88) + (t1 << 2)) + 0x0)) = (t4 + 0x1);
                if ((int)(t4 + 0x1) >= (int)0x2) {
                    t1 = (((struct o94_int *)(a4))->v);
                    (((struct o94_uint *)(a4))->v) = (t1 + 0x1);
                    _jtActionSetInit(a4, 0x8C0281E8, 0x0, 0x8C0281D0, 0x0, 0x7C, 0x63, ((((((struct o84_int *)(a4))->v)) << 16) | t1), 0x0);
                    (((struct o98_uint *)(a4))->v) = (((((struct o98_int *)(a4))->v)) + 0x1);
                } else {
                    (((struct o98_uint *)(a4))->v) = 0x0;
                }
                t3 = 0x98;
            }
            t2 = t3;
        }
        t1 = t2;
    } else {
        t2 = (((struct o9C_int *)(a4))->v);
        t3 = *(int *)((t2 + 0x0));
        t4 = t3;
        if (t3 == -1) {
        } else {
            if (t3 == 4) {
                (((struct o98_uint *)(a4))->v) = (t0 + 0x1);
                (((struct o9C_uint *)(a4))->v) = (((((struct o9C_int *)(a4))->v)) + 0xC);
                t0 = 0x9C;
            } else {
                if (t3 == 5) {
                    (((struct o84_uint *)(a4))->v) = (*(int *)((t2 + 0x4)));
                    (((struct o9C_uint *)(a4))->v) = (((((struct o9C_int *)(a4))->v)) + 0xC);
                    t0 = 0x9C;
                } else {
                    t6 = (((struct o80_int *)(a4))->v);
                    t0 = t6;
                    if (!(((float)(*(int *)((t2 + 0x4))) * 0.833333313f) > (float)t6)) {
                        t6 = (((struct o84_int *)(a4))->v);
                        FUN_8c101db8(t3, (int)((float)(*(int *)((t2 + 0x8))) * 0.833333313f), t6, (*(int *)(((a4 + 0x88) + (t6 << 2)))));
                        (((struct o98_uint *)(a4))->v) = (((((struct o98_int *)(a4))->v)) + 0x1);
                        (((struct o9C_uint *)(a4))->v) = (((((struct o9C_int *)(a4))->v)) + 0xC);
                        t0 = 0x9C;
                    }
                }
            }
            t4 = t0;
        }
        t1 = t4;
    }
    return t1;
}

int kmiGetPackOBPParam(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[4];
    register int t0;
    register int t2;
    register int t4;
    register int t17;
    register int t19;
    register int t46;
    register int t47;
    int t48;
    register int t49;
    register int t50;
    register int t30;
    register int t33;
    register int t36;
    register int t39;
    register int t42;
    register int t57;

    t0 = (((struct o4_int *)0x8C2A65C0)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C2A65C0)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t0;
    t2 = (((struct oC_int *)0x8C2A65C0)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C2A65C0)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t2;
    t4 = *(int *)0x8C32F544;
    t33 = 0x0;
    if (a5 != 0) {
        t33 = 0x1;
    }
    t39 = 0x0;
    if (a7 != 0) {
        t39 = 0x1;
    }
    t42 = 0x0;
    if (a8 != 0) {
        t42 = 0x2;
    }
    if (a9 == 1) {
        t30 = 0x0;
        if (a4 != 0) {
            t30 = 0x2;
        }
        t36 = 0x0;
        if (a6 != 0) {
            t36 = 0x2;
        }
    } else {
        t19 = 0x0;
        if (a4 != 0) {
            t19 = 0x3;
        }
        t17 = 0x0;
        if (a6 != 0) {
            t17 = 0x3;
        }
        t30 = t19;
        t36 = t17;
        if ((a4 != 0) && (a6 != 0)) {
            t36 = 0x2;
            if ((unsigned int)a4 < (unsigned int)a6) {
                t19 = 0x2;
                t36 = t17;
            }
            t30 = t19;
        }
    }
    t46 = t39;
    t47 = t33;
    t48 = t42;
    t49 = t30;
    t50 = t36;
    if ((*(int *)0x8C32F820) == 1) {
        if ((*(int *)0x8C32F8FC) == 32) {
            t30 = 0x3;
        }
        if ((*(int *)0x8C32F8FC) == 33) {
            t33 = 0x2;
        }
        if ((*(int *)0x8C32F8FC) == 34) {
            t36 = 0x3;
        }
        if ((*(int *)0x8C32F8FC) == 35) {
            t39 = 0x2;
        }
        if ((*(int *)0x8C32F8FC) == 36) {
            t42 = 0x3;
        }
        t46 = t39;
        t47 = t33;
        t48 = t42;
        t49 = t30;
        t50 = t36;
    }
    if (((*(int *)0x8C32F4E0) & 32) != 0) {
        t57 = 0x0;
        if ((t47 != 0) && ((t50 != 0) && (t48 != 0))) {
            t57 = 0x1;
        }
        *(unsigned int *)0x8C32F940 = t57;
    }
    return ((unsigned char)t4 | ((((((((t49 << 16) << 1) & 0x60000) | ((((t47 << 16) << 2) << 1) & 0x180000)) | ((t50 << 21) & 0x600000)) | ((t46 << 23) & 0x1800000)) | ((((t48 << 16) << 8) << 1) & 0x6000000)) | 0x10000));
}

int gdFsSearchPath_dds(int a4, int a5, int a6, int a7, int a8)
{
    int stk[10];

    register int R1;
    register int R2;
    register int R3;
    int R8;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    v0_4 = a4;
    v0_6 = a5;
    v0_0 = a6;
    v0_2 = a7;
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    *(unsigned int *)(((int)stk + 16)) = v0_6;
    *(unsigned int *)(((int)stk + 32)) = v0_0;
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    v0_1 = (0x1);
    v0_2 = (v0_2);
    v0_4 = (a8);
    R8 = (0x1);
    v0_3 = (0x0);
    L_8C286A86:;
    v0_5 = (*(signed char *)((v0_4 + 0x0))) != 0;
    v0_4 = ((v0_4 + 0x1));
    if (v0_5) goto L_8C286A80;
    *(unsigned int *)(((int)stk + 36)) = R8;
    *(unsigned int *)(((int)stk + 20)) = v0_3;
    v0_5 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 8)) = (v0_5 + 0x800);
    *(unsigned int *)(((int)stk + 24)) = v0_3;
    v0_4 = (R8);
    v0_2 = ((v0_2 + 0x1));
    v0_5 = ((v0_5 + 0x800));
    L_8C286A9E:;
    v0_7 = (v0_5);
    if (((unsigned int)v0_5 >= (unsigned int)(*(int *)(((int)stk + 8))))) goto L_8C286ABC;
    if (((unsigned int)((((unsigned char)(*(signed char *)((v0_7 + 0x0))) + ((unsigned char)(*(signed char *)((v0_7 + 0x0))) & 0x1)) + 0x8) + v0_5) < (unsigned int)(*(int *)(((int)stk + 8))))) goto L_8C286AE6;
    L_8C286ABC:;
    v0_7 = *(int *)(((int)stk + 0));
    v0_8 = *(int *)(((int)stk + 0));
    gdFsMemcpy(v0_5, (v0_8 - ((v0_7 - v0_5) + 0x800)), ((v0_7 - v0_5) + 0x800));
    v0_6 = (gdFsReadWG((*(int *)(((int)stk + 16))), 0x1, (*(int *)(((int)stk + 0))))) != 0;
    v0_7 = ((v0_8 - ((v0_7 - v0_5) + 0x800)));
    v0_5 = (0x8C2855F8);
    if (v0_6) goto L_8C286B8A;
    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + 0x1);
    v0_5 = (v0_7);
    L_8C286AE6:;
    gdFsMemcpy((v0_7 + 0x6), (((int)stk + 0) + 0xC), 0x2);
    if (((unsigned short)(*(short *)(((int)stk + 12))) != (*(int *)(((int)stk + 36))))) goto L_8C286B6E;
    if ((v0_4 == 1)) goto L_8C286B6C;
    if ((v0_1 != 1)) goto L_8C286B12;
    *(unsigned int *)(((int)stk + 28)) = (*(int *)(((int)stk + 4)));
    v0_6 = (a8);
    L_8C286B18:;
    if (((unsigned char)(*(signed char *)((v0_7 + 0x0))) != (*(int *)(((int)stk + 28))))) goto L_8C286B6E;
    v0_6 = (gdFsStrncmpi((v0_7 + 0x8), v0_6, (*(int *)(((int)stk + 28))))) == 0;
    if (v0_6) goto L_8C286B6E;
    if ((v0_1 != 0)) goto L_8C286B36;
    v0_2 = ((v0_2 + (*(int *)(((int)stk + 24)))));
    L_8C286B36:;
    if (((*(signed char *)((v0_2 + 0x0))) != 0)) goto L_8C286B48;
    v0_0 = ((gdFsGetLE4((v0_7 + 0x2))));
    v0_5 = (0x8C285320);
    L_8C286B8C:;
    return v0_0;
    L_8C286B48:;
    if ((v0_1 != 1)) goto L_8C286B5C;
    v0_1 = (v0_3);
    L_8C286B64:;
    *(unsigned int *)(((int)stk + 24)) = (gdFsGetTokenSize(v0_2, 0x8C2A7188, v0_0));
    L_8C286B6C:;
    *(unsigned int *)(((int)stk + 36)) = v0_4;
    L_8C286B6E:;
    v0_6 = *(signed char *)((v0_7 + 0x0));
    v0_7 = *(int *)(((int)stk + 20));
    *(unsigned int *)(((int)stk + 20)) = (v0_7 + ((((unsigned char)v0_6 & R8) + (unsigned char)v0_6) + 0x8));
    v0_4 = ((v0_4 + 0x1));
    v0_5 = ((v0_5 + ((((unsigned char)v0_6 & R8) + (unsigned char)v0_6) + 0x8)));
    if (((int)(v0_7 + ((((unsigned char)v0_6 & R8) + (unsigned char)v0_6) + 0x8)) < (int)(*(int *)(((int)stk + 32))))) goto L_8C286A9E;
    L_8C286B8A:;
    v0_0 = (0x0);
    goto L_8C286B8C;
    L_8C286B5C:;
    if ((v0_4 == 1)) goto L_8C286B64;
    v0_2 = ((v0_2 + 0x1));
    goto L_8C286B64;
    L_8C286B12:;
    *(unsigned int *)(((int)stk + 28)) = (*(int *)(((int)stk + 24)));
    v0_6 = (v0_2);
    goto L_8C286B18;
    L_8C286A80:;
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x1);
    goto L_8C286A86;
}

int vmsfs_init_work_normal(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9)
{
    int stk[5];

    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register float w0_0;
    v0_3 = a4;
    v0_6 = a5;
    v0_4 = a6;
    w0_0 = f9;
    *(unsigned int *)(((int)stk + 4)) = v0_6;
    v0_7 = (v0_3);
    v0_0 = (0x1);
    v0_5 = (0x8C2AF434);
    v0_1 = (0x0);
    v0_2 = (0x8C3407F8);
    v0_6 = (0x8C2AF444);
    v0_8 = ((*(int *)0x8C3407F4));
    if ((v0_3 == 15)) goto L_8C29167C;
    if ((v0_7 == 33)) goto L_8C291684;
    if ((v0_7 == 65)) goto L_8C29168E;
    if ((v0_7 == 122)) goto L_8C291698;
    v0_7 = (0xFFFFFF00);
    L_8C291786:;
    return v0_7;
    L_8C291698:;
    *(unsigned int *)((v0_8 + 0x4)) = 0x3;
    v0_7 = ((*(int *)((v0_6 + 0xC))));
    v0_6 = ((*(int *)((v0_5 + 0xC))));
    L_8C2916A0:;
    *(unsigned int *)(((int)stk + 16)) = v0_7;
    L_8C2916D0:;
    *(unsigned int *)(((int)stk + 8)) = (((v0_3 << 8) << 1) + 0x20);
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    *(unsigned int *)(((int)stk + 12)) = (((v0_6 + 0x1) << 8) << 1);
    v0_3 = (v0_4);
    v0_5 = (0x8C013960);
    v0_4 = (v0_1);
    L_8C29177E:;
    if (((int)v0_4 < (int)0x8)) goto L_8C2916EC;
    v0_7 = (0x0);
    goto L_8C291786;
    L_8C2916EC:;
    if ((((*(int *)(((int)stk + 4))) & (*(int *)(((int)stk + 0)))) == 0)) goto L_8C291772;
    *(unsigned char *)((v0_2 + 0x2)) = v0_0;
    *(unsigned short *)((v0_2 + 0x0)) = v0_4;
    *(unsigned int *)((v0_2 + 0x1C)) = ((v0_4 * 0x4C) + 0x8C345258);
    *(unsigned char *)((v0_2 + 0xA)) = v0_1;
    *(unsigned char *)((v0_2 + 0xB)) = v0_1;
    *(unsigned char *)((v0_2 + 0xC)) = v0_1;
    *(unsigned int *)((v0_2 + 0x2C)) = v0_3;
    *(unsigned int *)((v0_2 + 0x20)) = (v0_3 + 0x20);
    *(unsigned int *)((v0_2 + 0x24)) = (0x220 + v0_3);
    *(unsigned int *)((v0_2 + 0x28)) = (((*(int *)(((int)stk + 12))) + v0_3) + 0x20);
    *(unsigned char *)((v0_2 + 0x8)) = v0_1;
    *(unsigned char *)((v0_2 + 0x9)) = v0_1;
    *(unsigned short *)((v0_2 + 0xE)) = v0_0;
    *(unsigned short *)((v0_2 + 0x10)) = v0_6;
    *(unsigned short *)((v0_2 + 0x12)) = (*(short *)(((int)stk + 16)));
    *(unsigned short *)((v0_2 + 0x14)) = 0x20;
    memset((v0_2 + 0x38), 0x0, 0x10);
    memset((v0_2 + 0x48), 0x0, 0x100);
    memset((*(int *)((v0_2 + 0x2C))), 0x47, 0x20);
    memset((*(int *)((v0_2 + 0x20))), 0x53, 0x20);
    memset((*(int *)((v0_2 + 0x24))), 0x46, 0x20);
    memset((*(int *)((v0_2 + 0x28))), 0x44, 0x20);
    v0_3 = ((v0_3 + (*(int *)(((int)stk + 8)))));
    L_8C291772:;
    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) << 1);
    v0_2 = ((v0_2 + 0x148));
    v0_4 = ((v0_4 + 0x1));
    goto L_8C29177E;
    L_8C29168E:;
    *(unsigned int *)((v0_8 + 0x4)) = 0x2;
    v0_7 = ((*(int *)((v0_6 + 0x8))));
    v0_6 = ((*(int *)((v0_5 + 0x8))));
    goto L_8C2916A0;
    L_8C291684:;
    *(unsigned int *)((v0_8 + 0x4)) = v0_0;
    v0_7 = ((*(int *)((v0_6 + 0x4))));
    v0_6 = ((*(int *)((v0_5 + 0x4))));
    L_8C29168A:;
    *(unsigned int *)(((int)stk + 16)) = v0_7;
    goto L_8C2916D0;
    L_8C29167C:;
    *(unsigned int *)((v0_8 + 0x4)) = v0_1;
    v0_7 = ((*(int *)((v0_6 + 0x0))));
    v0_6 = ((*(int *)((v0_5 + 0x0))));
    goto L_8C29168A;
}

float FUN_8c04a128(int a4)
{
    register int t0;
    int t1;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    t0 = _jtActionGet(0x6A);
    t1 = (((struct oC8_int *)(a4))->v);
    if ((t1 != 1) && ((t1 != 2) && (t1 != 3))) {
        *(float *)0x8C2C559C = 0.0f;
        (((struct o8C_uint *)(a4))->v) = 0xE38;
        (((struct o90_uint *)(a4))->v) = (FUN_8c049e44(a4));
        (((struct o80_float *)(a4))->v) = 0.0f;
        (((struct o84_float *)(a4))->v) = 0.0f;
        (((struct o88_float *)(a4))->v) = -2.0f;
        u0 = -2.0f;
    } else {
        (((struct o8C_uint *)(a4))->v) = 0x0;
        (((struct o90_uint *)(a4))->v) = (FUN_8c049e44(a4));
        u1 = (((struct o70_float *)(a4))->v);
        u2 = (((struct oB8_float *)(t0))->v);
        u3 = (((struct o78_float *)(a4))->v);
        u4 = (((struct oC0_float *)(t0))->v);
        u5 = ((u3 - u4) * (u3 - u4));
        (((struct o7C_float *)(a4))->v) = (FUN_8c104fac(((((u1 - u2) * (u1 - u2))) + u5)));
        u1 = FUN_8c27cc70(((((struct o90_int *)(a4))->v)));
        u2 = FUN_8c272f90(((((struct o90_int *)(a4))->v)));
        u3 = (u1 * ((((struct o7C_float *)(a4))->v)));
        u1 = (u3 * (*(float *)0x8C2C559C));
        (((struct o80_float *)(a4))->v) = (u1 * 0.0399999991f);
        (((struct o84_float *)(a4))->v) = 0.0f;
        u1 = ((-u2) * ((((struct o7C_float *)(a4))->v)));
        u2 = (u1 * (*(float *)0x8C2C559C));
        u1 = (u2 * 0.0399999991f);
        (((struct o88_float *)(a4))->v) = (u1 + -2.0f);
        t0 = (((struct oC8_int *)(a4))->v);
        if (t0 != 1) {
            if (t0 != 2) {
                u2 = (u1 + -2.0f);
                if (t0 != 3) {
                } else {
                    u3 = *(float *)0x8C2C559C;
                    if (1.0f > u3) {
                        *(float *)0x8C2C559C = (u3 + 0.0250000004f);
                        u4 = 0.0250000004f;
                    } else {
                        if (!(1.0f > u3)) {
                            (((struct oC8_uint *)(a4))->v) = 0x1;
                        }
                        u4 = 1.0f;
                    }
                    u2 = u4;
                }
                u3 = u2;
            } else {
                u2 = *(float *)0x8C2C559C;
                if (u2 > 0.0f) {
                    *(float *)0x8C2C559C = (u2 - 0.0250000004f);
                    u4 = 0.0250000004f;
                } else {
                    if (!(u2 > 0.0f)) {
                        (((struct oC8_uint *)(a4))->v) = 0x0;
                    }
                    u4 = (u1 + -2.0f);
                }
                u3 = u4;
            }
            u1 = u3;
        } else {
            *(float *)0x8C2C559C = 1.0f;
            (((struct o8C_uint *)(a4))->v) = 0x4000;
            u1 = 1.0f;
        }
        u0 = u1;
    }
    return u0;
}

int sdPstmSetVol(int a4, int a5, int a6, int a7)
{
    int stk[1];

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_6 = a4;
    v0_7 = a5;
    v0_0 = a6;
    v0_4 = a7;
    v0_8 = *(int *)0x8C2AFD50;
    v0_5 = v0_6;
    v0_1 = (0x0);
    v0_2 = (v0_4);
    v0_3 = (0x0);
    v0_6 = (v0_8);
    v0_5 = v0_5;
    if ((v0_8 != 0)) goto L_8C2A38B0;
    v0_3 = (0xD000001);
    L_8C2A39BA:;
    if ((v0_3 == 0)) goto L_8C2A39C6;
    v0_0 = ((int (*)(int, int, int, int))(sdSysErrTrap))(0x8C2A3888, v0_3, v0_0, v0_4);
    L_8C2A39C6:;
    return v0_3;
    L_8C2A38B0:;
    if ((v0_5 != 0)) goto L_8C2A38BA;
    v0_3 = (0x7000103);
    goto L_8C2A39BA;
    L_8C2A38BA:;
    v0_4 = *(signed char *)((v0_5 + 0x0));
    v0_6 = (((v0_4 * 0x2A0) + (*(int *)((v0_6 + 0x4)))));
    v0_4 = (v0_4);
    v0_8 = ((signed char)v0_7);
    if (((signed char)v0_7 == -1)) goto L_8C2A38D8;
    if (((int)v0_8 < 0)) goto L_8C2A391E;
    if (((int)(*(signed char *)((v0_6 + 0x9))) <= (int)v0_8)) goto L_8C2A391E;
    L_8C2A38D8:;
    *(unsigned int *)(((int)stk + 0)) = ((signed char)v0_0 << 8);
    v0_7 = (v0_1);
    v0_0 = (((signed char)v0_0 << 8));
    L_8C2A38E0:;
    if ((v0_8 == v0_7)) goto L_8C2A38EA;
    if ((v0_8 != -1)) goto L_8C2A39B2;
    L_8C2A38EA:;
    *(unsigned int *)((((0x8C + v0_6) + (((v0_7 << 2) << 2) << 1)) + 0x0)) = (*(int *)(((int)stk + 0)));
    v0_3 = ((((v0_7 << 2) << 2) << 1));
    if ((v0_2 != 0)) goto L_8C2A391A;
    *(unsigned int *)((((0x10C + v0_6) + v0_3) + 0x0)) = (*(int *)((((0x8C + v0_6) + v0_3) + 0x0)));
    *(unsigned int *)((((0x18C + v0_6) + v0_3) + 0x0)) = v0_1;
    L_8C2A3990:;
    v0_3 = *(int *)((((0x10C + v0_6) + v0_3) + 0x0));
    v0_0 = (v0_3);
    if (((int)v0_3 >= 0)) goto L_8C2A39A0;
    v0_0 = ((v0_0 + 0xFF));
    L_8C2A39A0:;
    v0_9 = sdDrvPstmSetVol(v0_5, v0_7, ((int)v0_0 >> 8));
    v0_3 = (v0_9);
    if ((v0_9 != 0)) goto L_8C2A39BA;
    L_8C2A39B2:;
    v0_9 = (int)(v0_7 + 0x1) < (int)0x4;
    v0_7 = ((v0_7 + 0x1));
    if (v0_9) goto L_8C2A38E0;
    goto L_8C2A39BA;
    L_8C2A391A:;
    if (!(((int)v0_2 >= 0))) goto L_8C2A391E;
    sdUtilCalculationFade((*(int *)((((0x10C + v0_6) + v0_3) + 0x0))), (*(int *)((((0x8C + v0_6) + v0_3) + 0x0))), v0_2, ((0x18C + v0_6) + v0_3));
    if (((*(int *)((((0x18C + v0_6) + v0_3) + 0x0))) == 0)) goto L_8C2A3980;
    *(unsigned int *)((((0x10C + v0_6) + v0_3) + 0x0)) = ((*(int *)((((0x10C + v0_6) + v0_3) + 0x0))) + (*(int *)((((0x18C + v0_6) + v0_3) + 0x0))));
    goto L_8C2A3990;
    L_8C2A391E:;
    v0_3 = (0x3000001);
    goto L_8C2A39BA;
    L_8C2A3980:;
    *(unsigned int *)((((0x10C + v0_6) + v0_3) + 0x0)) = (*(int *)((((0x8C + v0_6) + v0_3) + 0x0)));
    goto L_8C2A3990;
}

int FUN_8c04de84(int a4, int a5)
{
    register int t0;
    register float u0;

    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = (*(int *)((a5 + 0xC)));
    t0 = *(int *)((a5 + 0x4));
    (((struct oA4_uint *)(a4))->v) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((a4 + 0xA4) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0xA4) + 0x8)) = (*(int *)((a5 + 0x8)));
    (((struct oB0_float *)(a4))->v) = 0.0f;
    (((struct o74_uint *)(a4))->v) = 0x0;
    if (((((struct o70_int *)(a4))->v)) == 0) {
        (((struct o78_uint *)(a4))->v) = ((((struct o0_int *)0x8C1842B0)->v));
        (((struct o7C_uint *)(a4))->v) = ((((struct o8_int *)0x8C1842B0)->v));
        (((struct o9C_uint *)(a4))->v) = ((((struct o10_int *)0x8C1842B0)->v));
        (((struct o80_uint *)(a4))->v) = (FUN_8c0c88e4(0x8));
        (((struct o84_uint *)(a4))->v) = (FUN_8c0c88e4(0xA));
        (((struct o88_uint *)(a4))->v) = ((((struct o0_int *)0x8C184354)->v));
        (((struct o8C_uint *)(a4))->v) = ((((struct o8_int *)0x8C184354)->v));
        (((struct oA0_uint *)(a4))->v) = ((((struct o10_int *)0x8C184354)->v));
        t0 = 0x8C183B90;
    } else {
        (((struct o78_uint *)(a4))->v) = ((((struct o4_int *)0x8C1842B0)->v));
        (((struct o7C_uint *)(a4))->v) = ((((struct oC_int *)0x8C1842B0)->v));
        (((struct o9C_uint *)(a4))->v) = ((((struct o14_int *)0x8C1842B0)->v));
        (((struct o80_uint *)(a4))->v) = (FUN_8c0c88e4(0x9));
        (((struct o84_uint *)(a4))->v) = (FUN_8c0c88e4(0xB));
        (((struct o88_uint *)(a4))->v) = ((((struct o4_int *)0x8C184354)->v));
        (((struct o8C_uint *)(a4))->v) = ((((struct oC_int *)0x8C184354)->v));
        (((struct oA0_uint *)(a4))->v) = ((((struct o14_int *)0x8C184354)->v));
        t0 = 0x8C183BE4;
    }
    (((struct o90_uint *)(a4))->v) = ((((struct o78_int *)(a4))->v));
    (((struct o98_uint *)(a4))->v) = ((((struct o88_int *)(a4))->v));
    (((struct o94_uint *)(a4))->v) = ((((struct o80_int *)(a4))->v));
    (((struct oB4_float *)(a4))->v) = 0.0f;
    (((struct oB8_uint *)(a4))->v) = 0x0;
    (((struct oCC_uint *)(a4))->v) = 0x1;
    (((struct oC4_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8();
    jtTranslate(((((struct oA4_float *)(a4))->v)), ((((struct oA8_float *)(a4))->v)), ((((struct oAC_float *)(a4))->v)));
    u0 = (((struct oB0_float *)(a4))->v);
    FUN_8c104670(u0, u0, u0);
    (((struct oBC_uint *)(a4))->v) = (jtColiObjectMalloc(0x2, 0x1, 0x0, t0));
    FUN_8c27a8a0();
    return (sbObjCanSetMatrix(a4));
}

int FUN_8c0a02b0(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a5 + 0x0));
    t1 = *(short *)(((*(int *)(((*(int *)0x8C2E4B64) + (t0 << 2)))) + 0x0));
    t2 = 0x0;
    if (((unsigned short)t1 != 4) && ((unsigned short)t1 != 2)) {
    } else {
        t1 = jtStageGetStageObjectID(0x69D, 0x79C);
        t2 = 0x0;
        if ((int)t1 < 0) {
        } else {
            t2 = _jtActionSetInit(a4, 0x8C0A0698, 0x8C0A070C, 0x8C0A062C, 0x8C0A0630, 0x118, (t1), 0x0, 0x0);
            if (t2 != 0) {
                t1 = *(int *)(((a5 + 0x4) + 0x4));
                (((struct oF4_uint *)(t2))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
                *(unsigned int *)(((t2 + 0xF4) + 0x4)) = t1;
                *(unsigned int *)(((t2 + 0xF4) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
                (((struct o100_uint *)(t2))->v) = (*(int *)((a5 + 0x10)));
                (((struct o104_uint *)(t2))->v) = (*(int *)((a5 + 0x14)));
                (((struct o108_uint *)(t2))->v) = (*(int *)((a5 + 0x18)));
                (((struct o10C_float *)(t2))->v) = 1.0f;
                (((struct o110_float *)(t2))->v) = 1.0f;
                (((struct o114_float *)(t2))->v) = 1.0f;
                (((struct o7C_uint *)(t2))->v) = (*(int *)(((*(int *)0x8C2E4B64) + (t0 << 2))));
                FUN_8c27a9f8();
                njTranslateEx((t2 + 0xF4));
                FUN_8c27bdb0((t2 + 0x100), 0x0);
                FUN_8c27c48c((t2 + 0x10C));
                (((struct o78_uint *)(t2))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, ((((struct o7C_int *)(t2))->v))));
                t0 = (((struct o7C_int *)(t2))->v);
                t1 = *(short *)((t0 + 0x0));
                if ((unsigned short)t1 == 4) {
                    FUN_8c230ffc(0x0, (*(int *)((t0 + 0x4))), (t2 + 0x84), 0x8);
                } else {
                    if ((unsigned short)t1 == 2) {
                        njCalcPoint(0x0, (*(int *)((t0 + 0x4))), (t2 + 0xE4));
                        (((struct oF0_float *)(t2))->v) = ((((struct oC_float *)((*(int *)((((((struct o7C_int *)(t2))->v)) + 0x4)))))->v));
                    }
                }
                FUN_8c27a8a0();
                (((struct o70_uint *)(t2))->v) = a5;
            }
        }
    }
    return t2;
}
