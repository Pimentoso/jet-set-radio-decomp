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
int game_memset(int, int, int);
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


