/* Straight-line functions with calls and guards (batch gen_mk): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o104_int { char p[0x104]; int v; };
struct o104_uint { char p[0x104]; unsigned int v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o114_float { char p[0x114]; float v; };
struct o118_int { char p[0x118]; int v; };
struct o11C_int { char p[0x11C]; int v; };
struct o120_float { char p[0x120]; float v; };
struct o124_float { char p[0x124]; float v; };
struct o124_int { char p[0x124]; int v; };
struct o128_float { char p[0x128]; float v; };
struct o134_float { char p[0x134]; float v; };
struct o138_float { char p[0x138]; float v; };
struct o138_int { char p[0x138]; int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_int { char p[0x144]; int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o150_float { char p[0x150]; float v; };
struct o15C_float { char p[0x15C]; float v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o170_int { char p[0x170]; int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o198_uint { char p[0x198]; unsigned int v; };
struct o19C_uint { char p[0x19C]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1F4_uint { char p[0x1F4]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o224_int { char p[0x224]; int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o230_float { char p[0x230]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o264_int { char p[0x264]; int v; };
struct o270_uint { char p[0x270]; unsigned int v; };
struct o274_int { char p[0x274]; int v; };
struct o274_uint { char p[0x274]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o28C_int { char p[0x28C]; int v; };
struct o290_int { char p[0x290]; int v; };
struct o298_int { char p[0x298]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_ushort { char p[0x58]; unsigned short v; };
struct o5A_ushort { char p[0x5A]; unsigned short v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6C_ushort { char p[0x6C]; unsigned short v; };
struct o6E_ushort { char p[0x6E]; unsigned short v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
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
struct o8C_float { char p[0x8C]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_float { char p[0xCC]; float v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_ushort { char p[0xDC]; unsigned short v; };
struct oE2_ushort { char p[0xE2]; unsigned short v; };
struct oE4_float { char p[0xE4]; float v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_float { char p[0xFC]; float v; };
struct oFC_int { char p[0xFC]; int v; };
int FUN_8c02d310(int, int);
int FUN_8c052acc(int, int);
int FUN_8c05b4f4(int);
int FUN_8c05d118(int);
int FUN_8c05d350(int);
int FUN_8c06dbb0(void);
float FUN_8c06ddbc(int, float);
int FUN_8c06e60c(int, int, int, int);
int FUN_8c06fe18(int);
int FUN_8c078b70(int);
int FUN_8c07e8e4(int, int, int);
int FUN_8c087978(int);
int FUN_8c0880f4(int);
int FUN_8c08c8e8(int);
int FUN_8c08cb04(int);
int FUN_8c0963fc(int, int, int, int, int);
int FUN_8c09643c(int, int, int);
int FUN_8c0a3ce0(int, int, float, float, float, float, float, float, float, float);
int FUN_8c0aa280(int);
int FUN_8c0acd50(int);
int FUN_8c0b06f8(int);
int FUN_8c0b2ed0(int);
int FUN_8c0b408c(int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be738(int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c5748(int, int);
int FUN_8c0d8eb4(int, int, float);
int FUN_8c0e6e64(int);
int FUN_8c0fc328(int);
int FUN_8c1045cc(int);
float FUN_8c104fac(float);
int FUN_8c105520(int, int);
int FUN_8c21dec0(void);
int FUN_8c21ded8(int, int);
int FUN_8c22f0aa(int);
int FUN_8c261dac(int, int, int, int, float, float);
float FUN_8c274194(int, int);
int FUN_8c275220(int, int, int, float, float, float, float);
int FUN_8c27527c(int, int, int);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27b774(int);
int FUN_8c28455c(int, int);
int FUN_8c299c96(int, int, int, int, int);
int FUN_8c29aa4a(int);
extern int FUN_8c29e4d4();
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int adxf_SetCmdHstry(int, int, int, int, int);
int gdFsCreateHnG(int, int, int, int);
int gdFsSearchName(int, int, int);
int gdFsSetGlobalErrG(int);
int jtCalcPoint(int, int);
int kdDevGetFD(int, int);
int kdExecGun(void);
int kdRecvFrame(void);
int kmiBGPlaneSetPCW(int, int, int);
int njCalcVector(int, int, int);
int njSubVector(int, int);
int njTranslateEx(int);
int njUnitMatrix(int);
int njUnitVector(int);
int rand(void);
int FUN_8c269e18(int a4, int a5, int a6, int a7, float f4, float f5);
int FUN_8c08bc8c(int a4, int a5, int a6, int a7);
int FUN_8c0a6a24(int a4, int a5);
int FUN_8c099a2c(int a4, int a5);
int FUN_8c0ac3f0(int a4);
int FUN_8c0ac0d4(int a4);
int FUN_8c22f220(int a4);
float FUN_8c0f9bd8(int a4);
float FUN_8c08bf68(int a4, int a5, int a6, int a7);
int FUN_8c0fb0f4(int a4);
float FUN_8c071700(int a4);
void FUN_8c21e1c0(int a4, int a5, int a6, int a7);
int FUN_8c0e0b08(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
float FUN_8c0dffb8(int a4);
int FUN_8c0aa084(int a4);
int FUN_8c284eea(int a4, int a5);
int FUN_8c28f3aa(int a4);
int FUN_8c0841bc(int a4, int a5, int a6);
int FUN_8c086ee4(int a4);
int FUN_8c29ab98(int a4, int a5, int a6);
int FUN_8c07e1f4(int a4);
int FUN_8c277852(int a4, int a5);
int FUN_8c275898(int a4, int a5, float f4, float f5);
int FUN_8c01d62c(int a4);
float FUN_8c0dfc50(int a4);
int FUN_8c29df6e(int a4, int a5, int a6, int a7);
int gdFsOpenG(int a4, int a5);
int FUN_8c28c9f8(int a4, int a5);
int FUN_8c0a3168(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int kdDevGetLCDInfo(int a4, int a5);
void kdDmaEndHandler0(int a4, int a5, int a6, int a7);
int FUN_8c0b057c(int a4);

int FUN_8c269e18(int a4, int a5, int a6, int a7, float f4, float f5)
{
    int stk[19];
    register int t33;
    register float u38;
    register float u39;
    register float u37;
    register int t36;
    register float u40;
    register int t43;
    register int t44;
    register int t35;
    register int t5;
    register float u6;
    register float u7;
    register float u41;
    register int t4;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t24;
    register int t25;
    register int t34;
    register float u82;
    register float u85;
    register float u117;
    register float u120;
    register float u149;
    register float u152;
    register float u197;
    register float u199;
    register int t8;
    register int t9;
    register float u14;
    register int t16;
    register int t18;
    register int t20;
    register int t23;
    register int t26;
    register int t28;
    register int t30;
    register int t42;
    register int t57;
    register float u60;
    register int t61;
    register int t64;
    register int t66;
    register int t79;
    register float u83;
    register int t86;
    register int t87;
    register int t88;
    register int t89;
    register int t90;
    register int t91;
    register int t92;
    register int t93;
    register int t114;
    register float u118;
    register int t121;
    register int t122;
    register int t123;
    register int t124;
    register int t125;
    register int t126;
    register int t127;
    register int t128;
    register int t146;
    register float u150;
    register int t153;
    register int t154;
    register int t155;
    register int t156;
    register int t157;
    register int t158;
    register int t159;
    register int t160;
    register int t184;
    register int t185;
    register int t195;
    register int t200;
    register int t201;
    register int t202;
    register int t203;
    register int t204;
    register int t205;
    register int t206;
    register int t207;
    register int t221;
    register float u167;
    register float u168;
    register float u169;
    register int t1;
    register float u55;
    register float u73;
    register int t78;
    register float u108;
    register int t113;
    register float u140;
    register int t145;
    int t48;
    register float u190;
    register int t194;
    register int t47;
    register float u101;
    register float u102;
    register float u103;
    register float u134;
    register float u135;
    register float u136;
    int t171;
    int t172;
    int t173;
    register float u180;
    register float u181;
    register float u182;
    register float u183;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 24)) = a6;
    *(unsigned int *)(((int)stk + 0)) = a7;
    _builtin_prefetch((void *)((*(int *)(((int)stk + 4))) + 0x6));
    t1 = *(int *)(((int)stk + 24));
    *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) & 0x3FFF);
    *(unsigned int *)(((int)stk + 20)) = 0x0;
    *(unsigned int *)(((int)stk + 12)) = (((int)stk + 0) + 0x3C);
    *(unsigned int *)(((int)stk + 28)) = ((0x3 & ((unsigned int)t1 >> 14)) << 1);
    *(unsigned int *)(((int)stk + 12)) = (((int)stk + 0) + 0x3C);
    t4 = 0x0;
    for (;;) {
        t8 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t8 + 0x2);
        t9 = *(int *)(((int)stk + 4));
        t10 = *(short *)((((t8 + 0x2) - 2) + 0x0));
        *(unsigned int *)(((int)stk + 4)) = (t9 + 0x2);
        t11 = *(short *)((((t9 + 0x2) - 2) + 0x0));
        t12 = *(int *)(((int)stk + 16));
        _builtin_prefetch((void *)((((t11 << 2) << 2) << 2) + t12));
        t13 = t10;
        u14 = 1.0f;
        if ((int)t10 < 0) {
            t13 = (-t10);
            u14 = -1.0f;
        }
        *(unsigned int *)(((int)stk + 8)) = 0x0;
        t16 = *(int *)(((int)stk + 4));
        t4 = (t4 + t13);
        *(unsigned int *)(((int)stk + 4)) = ((t16 + 0x4) + 0x2);
        *(float *)(((int)stk + 32)) = ((float)(*(short *)(((((t16 + 0x4) + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t18 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t18 + 0x2);
        *(float *)(((int)stk + 36)) = ((float)(*(short *)((((t18 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t20 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t20 + 0x2);
        *(float *)(((int)stk + 40)) = ((float)(*(short *)((((t20 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        njCalcVector(0x0, (((int)stk + 0) + 0x20), (((((t11 << 2) << 2) << 2) + t12) + 0x24));
        t23 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t23 + 0x2);
        t24 = *(short *)((((t23 + 0x2) - 2) + 0x0));
        t25 = *(int *)(((int)stk + 16));
        _builtin_prefetch((void *)((((t24 << 2) << 2) << 2) + t25));
        t26 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = ((t26 + 0x4) + 0x2);
        *(float *)(((int)stk + 32)) = ((float)(*(short *)(((((t26 + 0x4) + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t28 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t28 + 0x2);
        *(float *)(((int)stk + 36)) = ((float)(*(short *)((((t28 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t30 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t30 + 0x2);
        *(float *)(((int)stk + 40)) = ((float)(*(short *)((((t30 + 0x2) - 2) + 0x0))) * 3.05175708e-05f);
        t33 = (njCalcVector(0x0, (((int)stk + 0) + 0x20), (((((t24 << 2) << 2) << 2) + t25) + 0x24)));
        t34 = (t13 - 2);
        t35 = ((((t11 << 2) << 2) << 2) + t12);
        t36 = ((((t24 << 2) << 2) << 2) + t25);
        u39 = f4;
        u40 = f5;
        u41 = u14;
        for (;;) {
            t42 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t42 + 0x2);
            t43 = *(short *)((((t42 + 0x2) - 2) + 0x0));
            t44 = *(int *)(((int)stk + 16));
            _builtin_prefetch((void *)((((t43 << 2) << 2) << 2) + t44));
            *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x4);
            t57 = 0x1;
            u60 = 1.0f;
            if (((*(int *)((t35 + 0x0))) == 0) && ((t47 = *(int *)((t36 + 0x0)), t47 == 0) && (t48 = *(int *)((((((t43 << 2) << 2) << 2) + t44) + 0x0)), t48 == 0))) {
                t33 = 0x4;
                u40 = (*(float *)((t36 + t33)));
                u38 = (*(float *)((t35 + t33)));
                t33 = 0x8;
                u37 = u40;
                u37 = (u37 - u38);
                u38 = (*(float *)((((((t43 << 2) << 2) << 2) + t44) + t33)));
                u39 = (*(float *)((t36 + t33)));
                u38 = (u38 - u39);
                u37 = (u37 * u38);
                u38 = (*(float *)((t35 + t33)));
                t33 = 0x4;
                u55 = (u39 - u38);
                u38 = (*(float *)((((((t43 << 2) << 2) << 2) + t44) + t33)));
                u38 = (u38 - u40);
                u37 = (u37 - ((u55 * u38)));
                t57 = 0x0;
                u60 = (u37 * u41);
            }
            t61 = *(int *)(((int)stk + 4));
            t33 = 0x8C26A15C;
            *(unsigned int *)(((int)stk + 4)) = (t61 + 0x2);
            u37 = (*(float *)((t33 + 0x0)));
            t33 = 0x20;
            u38 = (float)(*(short *)((((t61 + 0x2) - 2) + 0x0)));
            u38 = (u38 * u37);
            *(float *)((((int)stk + 0) + t33)) = u38;
            t33 = 0x24;
            t64 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t64 + 0x2);
            u38 = (float)(*(short *)((((t64 + 0x2) - 2) + 0x0)));
            u38 = (u38 * u37);
            *(float *)((((int)stk + 0) + t33)) = u38;
            t33 = 0x28;
            t66 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t66 + 0x2);
            u38 = (float)(*(short *)((((t66 + 0x2) - 2) + 0x0)));
            u38 = (u38 * u37);
            *(float *)((((int)stk + 0) + t33)) = u38;
            t33 = (njCalcVector(0x0, (((int)stk + 0) + 0x20), (((((t43 << 2) << 2) << 2) + t44) + 0x24)));
            u38 = 0.0f;
            if (!(u38 > u60)) {
                if ((*(int *)(((int)stk + 8))) != 0) {
                    _builtin_prefetch((void *)(t36 + 0x20));
                    u6 = ((((struct o4_float *)(t36))->v));
                    u7 = ((((struct o4_float *)((t36 + 0x4)))->v));
                    u73 = (((struct o4_float *)(((t36 + 0x4) + 0x4)))->v);
                    t33 = (FUN_8c279f68((((int)stk + 0) + 0x2C), (t36 + 0x10), (t36 + 0x24), 0x0));
                    t33 = (FUN_8c27b774((((int)stk + 0) + 0x2C)));
                    t5 = t33;
                    t33 = (FUN_8c27b774((*(int *)(((int)stk + 12)))));
                    t78 = t33;
                    t33 = 0x8C26A348;
                    t79 = *(int *)(((int)stk + 0));
                    u39 = (*(float *)((t33 + 0x0)));
                    t33 = 0x24;
                    u38 = (*(float *)((t36 + t33)));
                    t33 = 0x28;
                    u82 = u39;
                    u82 = u82 + u39 * u38;
                    u83 = u39;
                    u39 = u82;
                    u37 = (*(float *)((t36 + t33)));
                    u38 = u83;
                    u85 = u38;
                    u85 = u85 + u83 * u37;
                    u38 = u85;
                    *(unsigned int *)(((int)stk + 0)) = ((t79 + 0x20) - 4);
                    *(unsigned int *)((((t79 + 0x20) - 4) + 0x0)) = t78;
                    t86 = *(int *)(((int)stk + 0));
                    u40 = u38;
                    *(unsigned int *)(((int)stk + 0)) = (t86 - 4);
                    *(unsigned int *)(((t86 - 4) + 0x0)) = t5;
                    t87 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t87 - 4);
                    *(float *)(((t87 - 4) + 0x0)) = u40;
                    t88 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t88 - 4);
                    *(float *)(((t88 - 4) + 0x0)) = u39;
                    t89 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t89 - 4);
                    *(float *)(((t89 - 4) + 0x0)) = u73;
                    t90 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t90 - 4);
                    *(float *)(((t90 - 4) + 0x0)) = u7;
                    t91 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t91 - 4);
                    *(float *)(((t91 - 4) + 0x0)) = u6;
                    t92 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t92 - 4);
                    *(unsigned int *)(((t92 - 4) + 0x0)) = 0xF0000000;
                    t93 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t93);
                    *(unsigned int *)(((int)stk + 0)) = (t93 + 0x20);
                    *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + ((*(int *)(((int)stk + 8))) + 0x1));
                    *(unsigned int *)(((int)stk + 8)) = 0x0;
                    u101 = u37;
                    u102 = u39;
                    u103 = u40;
                }
                u167 = u101;
                u168 = u102;
                u169 = u103;
            } else {
                if ((*(int *)(((int)stk + 8))) == 0) {
                    _builtin_prefetch((void *)(t35 + 0x20));
                    u7 = ((((struct o4_float *)(t35))->v));
                    u6 = ((((struct o4_float *)((t35 + 0x4)))->v));
                    u108 = (((struct o4_float *)(((t35 + 0x4) + 0x4)))->v);
                    t33 = (FUN_8c279f68((((int)stk + 0) + 0x2C), (t35 + 0x10), (t35 + 0x24), 0x0));
                    t33 = (FUN_8c27b774((((int)stk + 0) + 0x2C)));
                    t5 = t33;
                    t33 = (FUN_8c27b774((*(int *)(((int)stk + 12)))));
                    t113 = t33;
                    t33 = 0x8C26A16C;
                    t114 = *(int *)(((int)stk + 0));
                    u40 = (*(float *)((t33 + 0x0)));
                    t33 = 0x24;
                    u38 = (*(float *)((t35 + t33)));
                    t33 = 0x28;
                    u117 = u40;
                    u117 = u117 + u40 * u38;
                    u118 = u40;
                    u40 = u117;
                    u37 = (*(float *)((t35 + t33)));
                    u38 = u118;
                    u120 = u38;
                    u120 = u120 + u118 * u37;
                    u38 = u120;
                    *(unsigned int *)(((int)stk + 0)) = ((t114 + 0x20) - 4);
                    *(unsigned int *)((((t114 + 0x20) - 4) + 0x0)) = t113;
                    t121 = *(int *)(((int)stk + 0));
                    u39 = u38;
                    *(unsigned int *)(((int)stk + 0)) = (t121 - 4);
                    *(unsigned int *)(((t121 - 4) + 0x0)) = t5;
                    t122 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t122 - 4);
                    *(float *)(((t122 - 4) + 0x0)) = u39;
                    t123 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t123 - 4);
                    *(float *)(((t123 - 4) + 0x0)) = u40;
                    t124 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t124 - 4);
                    *(float *)(((t124 - 4) + 0x0)) = u108;
                    t125 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t125 - 4);
                    *(float *)(((t125 - 4) + 0x0)) = u6;
                    t126 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t126 - 4);
                    *(float *)(((t126 - 4) + 0x0)) = u7;
                    t127 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t127 - 4);
                    *(unsigned int *)(((t127 - 4) + 0x0)) = 0xE0000000;
                    t128 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t128);
                    *(unsigned int *)(((int)stk + 0)) = (t128 + 0x20);
                    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
                    u134 = u37;
                    u135 = u39;
                    u136 = u40;
                }
                u37 = u134;
                u39 = u135;
                u40 = u136;
                _builtin_prefetch((void *)(t36 + 0x20));
                u7 = ((((struct o4_float *)(t36))->v));
                u6 = ((((struct o4_float *)((t36 + 0x4)))->v));
                u140 = (((struct o4_float *)(((t36 + 0x4) + 0x4)))->v);
                t33 = (FUN_8c279f68((((int)stk + 0) + 0x2C), (t36 + 0x10), (t36 + 0x24), 0x0));
                t33 = (FUN_8c27b774((((int)stk + 0) + 0x2C)));
                t5 = t33;
                t33 = (FUN_8c27b774((*(int *)(((int)stk + 12)))));
                t145 = t33;
                t33 = 0x8C26A16C;
                t146 = *(int *)(((int)stk + 0));
                u39 = (*(float *)((t33 + 0x0)));
                t33 = 0x24;
                u38 = (*(float *)((t36 + t33)));
                t33 = 0x28;
                u149 = u39;
                u149 = u149 + u39 * u38;
                u150 = u39;
                u39 = u149;
                u37 = (*(float *)((t36 + t33)));
                u38 = u150;
                u152 = u38;
                u152 = u152 + u150 * u37;
                u38 = u152;
                *(unsigned int *)(((int)stk + 0)) = ((t146 + 0x20) - 4);
                *(unsigned int *)((((t146 + 0x20) - 4) + 0x0)) = t145;
                t153 = *(int *)(((int)stk + 0));
                u40 = u38;
                *(unsigned int *)(((int)stk + 0)) = (t153 - 4);
                *(unsigned int *)(((t153 - 4) + 0x0)) = t5;
                t154 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t154 - 4);
                *(float *)(((t154 - 4) + 0x0)) = u40;
                t155 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t155 - 4);
                *(float *)(((t155 - 4) + 0x0)) = u39;
                t156 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t156 - 4);
                *(float *)(((t156 - 4) + 0x0)) = u140;
                t157 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t157 - 4);
                *(float *)(((t157 - 4) + 0x0)) = u6;
                t158 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t158 - 4);
                *(float *)(((t158 - 4) + 0x0)) = u7;
                t159 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t159 - 4);
                *(unsigned int *)(((t159 - 4) + 0x0)) = 0xE0000000;
                t160 = *(int *)(((int)stk + 0));
                _builtin_prefetch((void *)t160);
                *(unsigned int *)(((int)stk + 0)) = (t160 + 0x20);
                *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
                u167 = u37;
                u168 = u39;
                u169 = u40;
            }
            u37 = u167;
            u39 = u168;
            u40 = u169;
            if ((t57 != 0) && (t171 = *(int *)((t35 + 0x0)), t172 = *(int *)((t36 + 0x0)), t173 = *(int *)((((((t43 << 2) << 2) << 2) + t44) + 0x0)), ((t171 & t172) & t173) == 0)) {
                u39 = u41;
                t33 = (FUN_8c261dac(t35, t36, ((((t43 << 2) << 2) << 2) + t44), (*(int *)(((int)stk + 0))), u39, u40));
                *(unsigned int *)(((int)stk + 0)) = t33;
            } else {
                u180 = u37;
                u181 = u38;
                u182 = u39;
                u183 = u40;
            }
            t184 = *(int *)(((int)stk + 4));
            u37 = u180;
            u38 = u181;
            u39 = u182;
            u40 = u183;
            t185 = *(int *)(((int)stk + 28));
            *(unsigned int *)(((int)stk + 4)) = (t184 + t185);
            _builtin_prefetch((void *)((t184 + t185) + 0x6));
            t34 = (t34 - 0x1);
            t35 = t36;
            u41 = (-u41);
            t36 = ((((t43 << 2) << 2) << 2) + t44);
            if (t34 != 0) continue;
            break;
        }
        if ((*(int *)(((int)stk + 8))) != 0) {
            _builtin_prefetch((void *)(((((t43 << 2) << 2) << 2) + t44) + 0x20));
            u6 = ((((struct o4_float *)(((((t43 << 2) << 2) << 2) + t44)))->v));
            u7 = ((((struct o4_float *)((((((t43 << 2) << 2) << 2) + t44) + 0x4)))->v));
            u190 = (((struct o4_float *)(((((((t43 << 2) << 2) << 2) + t44) + 0x4) + 0x4)))->v);
            FUN_8c279f68((((int)stk + 0) + 0x2C), (((((t43 << 2) << 2) << 2) + t44) + 0x10), (((((t43 << 2) << 2) << 2) + t44) + 0x24), 0x0);
            t5 = (FUN_8c27b774((((int)stk + 0) + 0x2C)));
            t194 = FUN_8c27b774((*(int *)(((int)stk + 12))));
            t195 = *(int *)(((int)stk + 0));
            u197 = 0.5f;
            u197 = u197 + 0.5f * ((((struct o24_float *)(((((t43 << 2) << 2) << 2) + t44)))->v));
            u199 = 0.5f;
            u199 = u199 + 0.5f * ((((struct o28_float *)(((((t43 << 2) << 2) << 2) + t44)))->v));
            *(unsigned int *)(((int)stk + 0)) = ((t195 + 0x20) - 4);
            *(unsigned int *)((((t195 + 0x20) - 4) + 0x0)) = t194;
            t200 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t200 - 4);
            *(unsigned int *)(((t200 - 4) + 0x0)) = t5;
            t201 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t201 - 4);
            *(float *)(((t201 - 4) + 0x0)) = u199;
            t202 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t202 - 4);
            *(float *)(((t202 - 4) + 0x0)) = u197;
            t203 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t203 - 4);
            *(float *)(((t203 - 4) + 0x0)) = u190;
            t204 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t204 - 4);
            *(float *)(((t204 - 4) + 0x0)) = u7;
            t205 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t205 - 4);
            *(float *)(((t205 - 4) + 0x0)) = u6;
            t206 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t206 - 4);
            *(unsigned int *)(((t206 - 4) + 0x0)) = 0xF0000000;
            t207 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)t207);
            *(unsigned int *)(((int)stk + 0)) = (t207 + 0x20);
            *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + ((*(int *)(((int)stk + 8))) + 0x1));
        }
        t221 = *(int *)(((int)stk + 24));
        *(unsigned int *)(((int)stk + 24)) = (t221 - 1);
        if ((t221 - 1) != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + (*(int *)(((int)stk + 20))));
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t4);
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c08bc8c(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    t1 = (((struct o6C_int *)(a4))->v);
    t2 = (((struct oE8_int *)(t1))->v);
    if ((((((struct oD0_int *)(t1))->v)) & 0x10) != 0) {
        if (t2 != 0) {
            t1 = t2;
            for (;;) {
                *(unsigned int *)((t1 + 0x3C)) = ((*(int *)((t1 + 0x3C))) | 0x10);
                t1 = (t1 + 0x5C);
                t1 = (*(int *)((t1 + 0x0)));
                if (t1 == 0) {
                    break;
                }
            }
        }
        (((struct oEC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        (((struct oF0_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        (((struct o70_uint *)(a4))->v) = 0x8;
    }
    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x2) != 0) {
        (((struct o70_uint *)(a4))->v) = 0x5;
    }
    t1 = (((struct oC0_int *)(a4))->v);
    if (t1 != 0) {
        if (((((struct oA8_int *)(t1))->v)) != 0) {
            FUN_8c0b408c(t1);
            (((struct oC0_uint *)(a4))->v) = 0x0;
        } else {
            FUN_8c02d310(t1, (((((struct o6C_int *)(a4))->v)) + 0x6C));
        }
    }
    FUN_8c08c8e8(a4);
    t1 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + 0x8C1BB0B0)))))(a4, a5, a6, a7);
    t1 = (((struct o6C_int *)(a4))->v);
    if (((((((struct oD0_int *)(t1))->v)) & 0x20) != 0) && (t0 = (((struct oE8_int *)(t1))->v), t0 != 0)) {
        t1 = t0;
        for (;;) {
            *(unsigned int *)((t1 + 0x3C)) = ((*(int *)((t1 + 0x3C))) | 0x20);
            t1 = (t1 + 0x5C);
            t1 = (*(int *)((t1 + 0x0)));
            if (t1 == 0) {
                break;
            }
        }
    }
    FUN_8c27a9f8();
    njUnitMatrix(0x0);
    njTranslateEx((((((struct o6C_int *)(a4))->v)) + 0x6C));
    FUN_8c1045cc((((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x8000));
    t0 = (((struct oE8_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = 0x0;
    if (t0 != 0) {
        t2 = t0;
        t0 = 0x0;
        t3 = 0x0;
        for (;;) {
            jtCalcPoint((((((struct o94_int *)(((((struct o6C_int *)(a4))->v))))->v)) + t0), (t2 + 0x44));
            t2 = (t2 + 0x5C);
            t2 = (*(int *)((t2 + 0x0)));
            t0 = (t0 + 0xC);
            t3 = (t3 + 0x1);
            if (t2 == 0) {
                break;
            }
        }
        t1 = t3;
    }
    t0 = (((struct o6C_int *)(a4))->v);
    jtCalcPoint(((((t1 << 1) + t1) << 2) + ((((struct o94_int *)(t0))->v))), (t0 + 0xD8));
    FUN_8c08cb04(a4);
    FUN_8c27a8a0();
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oF4_int *)(t0))->v);
    t2 = *(int *)(((t1 + 0xB8) + 0x4));
    (((struct oF8_uint *)(t0))->v) = ((((struct oB8_int *)(t1))->v));
    *(unsigned int *)(((t0 + 0xF8) + 0x4)) = t2;
    t2 = *(int *)(((t1 + 0xB8) + 0x8));
    *(unsigned int *)(((t0 + 0xF8) + 0x8)) = t2;
    return t2;
}

int FUN_8c0a6a24(int a4, int a5)
{
    register int t1;

    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x1000000) != 0) {
        (((struct o50_uint *)(a5))->v) = ((((struct o11C_int *)(a4))->v));
        (((struct o4C_uint *)(a5))->v) = ((((struct o124_int *)(a4))->v));
        (((struct o54_uint *)(a5))->v) = ((((struct o138_int *)(a4))->v));
        (((struct o58_ushort *)(a5))->v) = (int)((((struct o150_float *)(a4))->v));
        (((struct o70_uint *)(a5))->v) = (FUN_8c0b2ed0(0x30));
        *(unsigned int *)((((((struct o70_int *)(a5))->v)) + 0x0)) = (unsigned char)(unsigned char)(*(signed char *)(((a4 + 0x70) + 0x0)));
        *(unsigned int *)((((((struct o70_int *)(a5))->v)) + 0x4)) = ((((struct o16C_int *)(a4))->v));
        *(unsigned int *)((((((struct o70_int *)(a5))->v)) + 0x8)) = ((((struct o170_int *)(a4))->v));
        FUN_8c27a488((((((struct o70_int *)(a5))->v)) + 0xC), (a4 + 0x178), 0xC);
        FUN_8c27a488((((((struct o70_int *)(a5))->v)) + 0x18), (a4 + 0x184), 0x18);
    } else {
        (((struct o50_uint *)(a5))->v) = ((((struct o110_int *)(a4))->v));
        (((struct o4C_uint *)(a5))->v) = ((((struct o118_int *)(a4))->v));
        (((struct o54_uint *)(a5))->v) = (FUN_8c0be738(((((struct o110_int *)(a4))->v)), ((((struct o144_int *)(a4))->v))));
        (((struct o58_ushort *)(a5))->v) = 0x0;
        (((struct o70_uint *)(a5))->v) = 0x0;
        if (((((struct o148_int *)(a4))->v)) != 0) {
            (((struct o5A_ushort *)(a5))->v) = (int)((((struct o15C_float *)(a4))->v));
            t1 = *(int *)(((a4 + 0xF0) + 0x4));
            (((struct o5C_uint *)(a5))->v) = ((((struct oF0_int *)(a4))->v));
            *(unsigned int *)(((a5 + 0x5C) + 0x4)) = t1;
            *(unsigned int *)(((a5 + 0x5C) + 0x8)) = (*(int *)(((a4 + 0xF0) + 0x8)));
            (((struct o68_uint *)(a5))->v) = ((((struct oB0_int *)(a4))->v));
            (((struct o6C_uint *)(a5))->v) = ((((struct oB4_int *)(a4))->v));
            t1 = (a5 + 0x5C);
        } else {
            (((struct o5A_ushort *)(a5))->v) = 0xFFFFFFFF;
        }
    }
    (((struct o74_uint *)(a5))->v) = ((((struct oC0_int *)(((((struct o6C_int *)(a4))->v))))->v));
    (((struct o78_uint *)(a5))->v) = ((((struct o104_int *)(a4))->v));
    return (FUN_8c06fe18(((((struct o74_int *)(a5))->v))));
}

int FUN_8c099a2c(int a4, int a5)
{
    register int t0;
    register int t3;
    register int t1;
    register int t2;
    register int t5;
    register int t4;
    register int t6;
    register int t7;
    register int t8;

    t0 = (FUN_8c06dbb0());
    t1 = _jtActionSet(a4, 0x8C09732C, 0x0, 0x8C0972BC, 0x8C097304, 0xDC, t0, 0x0);
    t0 = (FUN_8c06dbb0());
    t2 = _jtActionSet(a4, 0x8C0743C8, 0x0, 0x8C0743A0, 0x8C0743BC, 0x8C, t0, 0x0);
    (((struct o6C_uint *)(t1))->v) = a4;
    (((struct oC8_uint *)(t1))->v) = (*(int *)((a5 + 0xC)));
    (((struct oCC_uint *)(t1))->v) = (*(int *)((a5 + 0x10)));
    (((struct o6C_uint *)(t2))->v) = a4;
    if ((*(int *)((a5 + 0x0))) == 24) {
        (((struct o7C_uint *)(t1))->v) = 0x8C1C8E6C;
        (((struct o80_uint *)(t2))->v) = 0x8C1C8EB0;
    } else {
        (((struct o7C_uint *)(t1))->v) = 0x8C1C8E04;
        (((struct o80_uint *)(t2))->v) = 0x8C1C8E48;
    }
    (((struct o8_float *)(((((struct o80_int *)(t2))->v))))->v) = ((((struct o34_float *)(((((struct o7C_int *)(t1))->v))))->v));
    t0 = *(int *)((0x8C1C8DEC + (((((struct oBC_int *)(a4))->v)) << 2)));
    (((struct o94_uint *)(a4))->v) = t0;
    (((struct oE8_uint *)(a4))->v) = 0x0;
    t3 = t0;
    t0 = 0x8C1C8DEC;
    t4 = 0x0;
    t5 = 0x0;
    for (;;) {
        t6 = (((struct oBC_int *)(a4))->v);
        if ((unsigned int)t6 <= (unsigned int)t5) {
            break;
        }
        t3 = 0x0;
        t7 = t3;
        t3 = (*(int *)((a5 + 0x0)));
        t8 = (FUN_8c06dbb0());
        t0 = (_jtActionSetInit(a4, 0x8C099F50, 0x8C09A14C, 0x8C099D54, 0x8C099EE8, 0x1A4, t8, (t3), t7));
        t3 = 0x0;
        (((struct o198_uint *)(t0))->v) = t1;
        (((struct o19C_uint *)(t0))->v) = t2;
        (((struct oC8_uint *)(t0))->v) = t3;
        if (t5 == 0) {
            t3 = t0;
            t3 = (t3 + 0x6C);
            (((struct oE8_uint *)(a4))->v) = t3;
        }
        if (t4 != 0) {
            t3 = t0;
            t3 = (t3 + 0x6C);
            (((struct o5C_uint *)(t4))->v) = t3;
        }
        t0 = (t0 + 0x6C);
        (((struct o40_uint *)(t0))->v) = t5;
        t4 = t0;
        t5 = (t5 + 0x1);
    }
    return t6;
}

int FUN_8c0ac3f0(int a4)
{
    register int t1;
    register int t0;
    register float u0;

    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE4_uint *)(a4))->v) = ((((struct o2C_int *)0x8C1B7AE4)->v));
        (((struct oFC_float *)(a4))->v) = 0.0f;
        (((struct oEC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7B30)->v));
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x100000);
        (((struct oAC_uint *)(a4))->v) = (((((struct oAC_int *)(a4))->v)) + ((((struct oB8_int *)(a4))->v)));
        (((struct oE8_uint *)(a4))->v) = 0x0;
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        return 0xA4;
    } else {
        t1 = FUN_8c0be7d8(((((struct oE4_int *)(a4))->v)), (a4 + 0xFC), 0x1, 1.0f);
        if (t1 != 0) {
            t1 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
            (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x80000);
        }
        FUN_8c0be7d8(((((struct oEC_int *)(a4))->v)), (a4 + 0x104), 0x0, -0.100000001f);
        u0 = (((struct oFC_float *)(a4))->v);
        if ((u0 == 16.0f) || (u0 == 23.0f)) {
            t1 = (((struct o144_int *)(a4))->v);
            if (t1 != 0) {
                FUN_8c0b408c(t1);
            }
            (((struct o144_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xE0000));
            if (((((struct oFC_float *)(a4))->v)) == 23.0f) {
                (((struct oCC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7AE4)->v));
                (((struct oD0_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7AE4)->v));
                (((struct oC8_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7AE4)->v));
                (((struct oF8_uint *)(a4))->v) = ((((struct o38_int *)0x8C1B7B30)->v));
                (((struct o114_float *)(a4))->v) = -1.0f;
            }
        }
        return (FUN_8c0acd50(a4));
    }
    return t0;
}

int FUN_8c0ac0d4(int a4)
{
    register int t1;
    register int t0;
    register float u0;

    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE4_uint *)(a4))->v) = ((((struct o24_int *)0x8C1B7AE4)->v));
        (((struct oFC_float *)(a4))->v) = 0.0f;
        (((struct oEC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7B30)->v));
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x100000);
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        return 0xA4;
    } else {
        t1 = FUN_8c0be7d8(((((struct oE4_int *)(a4))->v)), (a4 + 0xFC), 0x1, 1.0f);
        if (t1 != 0) {
            t1 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
            (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x80000);
        }
        FUN_8c0be7d8(((((struct oEC_int *)(a4))->v)), (a4 + 0x104), 0x0, -0.100000001f);
        u0 = (((struct oFC_float *)(a4))->v);
        if ((u0 == 0.0f) || ((u0 == 19.0f) || (u0 == 30.0f))) {
            t1 = (((struct o144_int *)(a4))->v);
            if (t1 != 0) {
                FUN_8c0b408c(t1);
            }
            (((struct o144_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xE0000));
            if (((((struct oFC_float *)(a4))->v)) == 30.0f) {
                (((struct oCC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7AE4)->v));
                (((struct oD0_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7AE4)->v));
                (((struct oC8_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7AE4)->v));
                (((struct oF8_uint *)(a4))->v) = ((((struct o38_int *)0x8C1B7B30)->v));
                (((struct o114_float *)(a4))->v) = -1.0f;
            }
        }
        return (FUN_8c0acd50(a4));
    }
    return t0;
}

int FUN_8c22f220(int a4)
{
    int stk[4];
    register int t3;
    register int t5;
    register int t31;

    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)) = (*(int *)((a4 + 0x8)));
    t3 = (((struct o4_int *)0x8C32F678)->v);
    *(unsigned int *)(((int)stk + 0)) = ((((struct o8_int *)0x8C32F678)->v));
    t5 = (((struct oC_int *)0x8C32F678)->v);
    (((struct o0_uint *)0x8C32F580)->v) = t3;
    (((struct o4_uint *)0x8C32F580)->v) = (*(int *)(((int)stk + 0)));
    (((struct o8_uint *)0x8C32F580)->v) = t5;
    (((struct oC_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x4)));
    (((struct o10_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x8)));
    (((struct o14_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    (((struct o18_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x18)));
    (((struct o1C_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x4)));
    (((struct o20_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x8)));
    (((struct o24_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0xC)));
    (((struct o28_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x18)));
    (((struct o2C_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x4)));
    (((struct o30_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x8)));
    (((struct o34_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0xC)));
    (((struct o38_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x18)));
    (((struct o0_uint *)0x8C32F678)->v) = 0x3C;
    t31 = FUN_8c22f0aa(t3);
    kmiBGPlaneSetPCW(t31, 0x0, 0x0);
    (((struct o14_uint *)0x8C32F678)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    return 0x0;
}

float FUN_8c0f9bd8(int a4)
{
    register int t21;
    register float u9;
    register float u37;
    int t26;
    register int t27;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        FUN_8c0be358(((((struct oFC_int *)(a4))->v)), ((((struct o11C_int *)(a4))->v)), 0x0, ((((struct o118_int *)(a4))->v)), 0x0);
        (((struct o10C_uint *)(a4))->v) = (*(int *)0x8C1B7CF8);
        (((struct o124_float *)(a4))->v) = 0.0f;
        (((struct o110_uint *)(a4))->v) = ((((struct o11C_int *)(a4))->v));
        (((struct o128_float *)(a4))->v) = 0.0f;
        (((struct o138_float *)(a4))->v) = 0.800000012f;
        (((struct o134_float *)(a4))->v) = 0.800000012f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        u37 = 0.800000012f;
    } else {
        u9 = (((struct o138_float *)(a4))->v);
        if (!(u9 > 0.0f)) {
            (((struct o110_uint *)(a4))->v) = 0x0;
            FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x124), 0x0, 1.0f);
        } else {
            (((struct o138_float *)(a4))->v) = (u9 - 0.200000003f);
            if (0.0f > ((((struct o138_float *)(a4))->v))) {
                (((struct o138_float *)(a4))->v) = 0.0f;
            }
            (((struct o134_float *)(a4))->v) = ((((struct o138_float *)(a4))->v));
        }
        t21 = (((struct o6C_int *)(a4))->v);
        if ((((((((struct o6C_float *)(t21))->v)) - ((((struct o8C_float *)(a4))->v))) * (((((struct o74_float *)(t21))->v)) - ((((struct o94_float *)(a4))->v)))) == 0.0f) && (t26 = (((struct o98_int *)(a4))->v), t27 = (((struct o7C_int *)(t21))->v), t26 == t27)) {
        } else {
            (((struct o140_uint *)(a4))->v) = 0x1;
        }
        u37 = 0.0f;
    }
    return u37;
}

float FUN_8c08bf68(int a4, int a5, int a6, int a7)
{

    int R5;
    register int v0_3;
    register int v0_1;
    register int v0_4;
    register int v0_0;
    register int v0_2;
    register int R12;
    register int v0_5;
    register float w0_0;
    register float F0;
    register float w0_1;
    v0_3 = a4;
    R5 = a5;
    v0_1 = a6;
    v0_2 = a7;
    v0_0 = R12;
    v0_5 = (((struct o6C_int *)(v0_3))->v);
    v0_4 = (((((struct oD0_int *)(v0_5))->v)) & 0x100) == 0;
    v0_0 = (v0_3);
    v0_3 = (v0_5);
    if (v0_4) goto L_8C08BFE4;
    v0_4 = (((struct oE8_int *)(v0_3))->v);
    v0_3 = (0xE8);
    R12 = (v0_4);
    v0_3 = (0x1);
    if ((v0_4 == 0)) goto L_8C08BFB0;
    L_8C08BF8E:;
    w0_0 = FUN_8c06ddbc(R12, ((((struct o40_float *)(((((struct o7C_int *)(v0_0))->v))))->v)));
    F0 = (w0_0);
    w0_1 = (0.0f);
    if ((0.0f > w0_0)) goto L_8C08BFA8;
    v0_3 = (0x0);
    L_8C08BFB0:;
    if ((v0_3 == 0)) goto L_8C08C046;
    v0_3 = (((struct o6C_int *)(v0_0))->v);
    (((struct oD0_uint *)(v0_3))->v) = (((((struct oD0_int *)(v0_3))->v)) & 0xFFFFFEFF);
    v0_4 = (((struct oE8_int *)(((((struct o6C_int *)(v0_0))->v))))->v);
    v0_3 = (v0_4);
    R5 = (0xFFFFFEFF);
    if ((v0_4 == 0)) goto L_8C08BFE4;
    L_8C08BFCE:;
    *(unsigned int *)((v0_3 + 0x3C)) = ((*(int *)((v0_3 + 0x3C))) & R5);
    v0_4 = (((struct o5C_int *)(v0_3))->v);
    v0_3 = (v0_4);
    if ((v0_4 != 0)) goto L_8C08BFCE;
    L_8C08BFE4:;
    v0_1 = FUN_8c06e60c(((((struct o6C_int *)(v0_0))->v)), R5, v0_1, v0_2);
    v0_3 = (v0_1);
    if ((v0_1 == 0)) goto L_8C08C046;
    v0_2 = (((struct o6C_int *)(v0_0))->v);
    v0_1 = (((struct oE8_int *)(v0_2))->v);
    (((struct oD0_uint *)(v0_2))->v) = (((((struct oD0_int *)(v0_2))->v)) & 0xFFFFFFFE);
    v0_3 = (v0_1);
    R5 = (0xFFFFFFFE);
    if ((v0_1 == 0)) goto L_8C08C01A;
    L_8C08C00C:;
    *(unsigned int *)((v0_3 + 0x3C)) = ((*(int *)((v0_3 + 0x3C))) & R5);
    v0_1 = (((struct o5C_int *)(v0_3))->v);
    v0_3 = (v0_1);
    if ((v0_1 != 0)) goto L_8C08C00C;
    L_8C08C01A:;
    (((struct o70_uint *)(v0_0))->v) = 0x2;
    v0_1 = ((((struct oC0_int *)(v0_0))->v)) != 0;
    v0_3 = (0xC0);
    if (v0_1) goto L_8C08C046;
    v0_1 = (((struct o6C_int *)(v0_0))->v);
    (((struct oC0_uint *)(v0_0))->v) = (FUN_8c0963fc(v0_0, (v0_1 + 0x6C), (*(int *)((v0_1 + v0_3))), 0x0, 0x1));
    v0_3 = (0xC0);
    L_8C08C046:;
    return F0;
    L_8C08BFA8:;
    v0_4 = (((struct o5C_int *)(R12))->v);
    R12 = (v0_4);
    if ((v0_4 != 0)) goto L_8C08BF8E;
    goto L_8C08BFB0;
}

int FUN_8c0fb0f4(int a4)
{
    int stk[5];
    register int t0;
    register int t20;
    register int t4;
    register int t5;
    register float u10;
    register float u11;
    register int t17;
    register int t2;
    register float u13;
    register float t14;
    register int t39;
    int t18;

    t0 = (((struct o6C_int *)(a4))->v);
    t2 = *(int *)(((t0 + 0x6C) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o6C_int *)(t0))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t0 + 0x6C) + 0x8)));
    *(unsigned int *)0x8C2C7238 = 0x1;
    t4 = (((struct o6C_int *)(a4))->v);
    t5 = (((struct oD0_int *)(t4))->v);
    if ((t5 & 0x2) == 0) {
        (((struct o70_uint *)(a4))->v) = 0x9;
        (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        return 0x98;
    } else {
        (((struct oD0_uint *)(t4))->v) = (t5 | 0x20000);
        njSubVector(((int)stk + 0), (((((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0xB8));
        u10 = *(float *)(((int)stk + 0));
        u11 = (((struct o8_float *)(((int)stk + 0)))->v);
        u13 = (u11 * u11);
        t14 = FUN_8c104fac((((u10 * u10)) + u13));
        if (!(t14 > ((((struct o20_float *)(((((struct o7C_int *)(a4))->v))))->v)))) {
            t17 = (((struct o78_int *)(a4))->v);
            (((struct o78_uint *)(a4))->v) = (t17 + 0x1);
            if (((int)t17 <= (int)0x19) && (t18 = *(int *)0x8C1B648C, (int)t18 >= 0)) {
                FUN_8c0fc328(a4);
                t20 = (((struct o6C_int *)(a4))->v);
                return (FUN_8c0d8eb4(((((struct oC0_int *)(t20))->v)), ((((struct oBC_int *)(t20))->v)), ((((struct oA0_float *)(t20))->v))));
            } else {
                (((struct o70_uint *)(a4))->v) = 0x9;
                (((struct o140_uint *)(a4))->v) = 0x9;
                (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
                (((struct o78_uint *)(a4))->v) = 0x0;
                return 0x78;
            }
        } else {
            (((struct o70_uint *)(a4))->v) = 0x9;
            (((struct o140_uint *)(a4))->v) = 0x9;
            (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
            (((struct o78_uint *)(a4))->v) = 0x0;
            return 0x78;
        }
    }
    return t39;
}

float FUN_8c071700(int a4)
{
    int stk[7];
    register int t17;
    register int t0;
    register int t7;
    register int t18;
    register int t11;
    register int t15;
    register float u27;
    register int t2;
    register int t5;
    register int t9;
    register int t20;

    t0 = (((struct o6C_int *)(a4))->v);
    t2 = *(int *)(((t0 + 0xA4) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct oA4_int *)(t0))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t0 + 0xA4) + 0x8)));
    t5 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o80_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x80) + 0x4)) = t5;
    *(unsigned int *)(((a4 + 0x80) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t7 = (((struct o6C_int *)(a4))->v);
    t9 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o6C_uint *)(t7))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((t7 + 0x6C) + 0x4)) = t9;
    *(unsigned int *)(((t7 + 0x6C) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t11 = (((struct o6C_int *)(a4))->v);
    FUN_8c27a488((t11 + 0x78), (t11 + 0xB0), 0xC);
    (((struct oEC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    (((struct oF0_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    t15 = (((struct o6C_int *)(a4))->v);
    (((struct oD4_uint *)(t15))->v) = (((((struct oF4_int *)(t15))->v)) + 0xB8);
    t17 = (((struct o6C_int *)(a4))->v);
    t18 = (((struct oF4_int *)(t17))->v);
    t20 = *(int *)(((t18 + 0xB8) + 0x4));
    (((struct oF8_uint *)(t17))->v) = ((((struct oB8_int *)(t18))->v));
    *(unsigned int *)(((t17 + 0xF8) + 0x4)) = t20;
    *(unsigned int *)(((t17 + 0xF8) + 0x8)) = (*(int *)(((t18 + 0xB8) + 0x8)));
    (((struct oA8_float *)(a4))->v) = ((((struct o30_float *)(((((struct o7C_int *)(a4))->v))))->v));
    (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    (((struct o78_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x1;
    (((struct oD0_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x101;
    u27 = (((struct o30_float *)(((((struct o7C_int *)(a4))->v))))->v);
    (((struct oA8_float *)(a4))->v) = u27;
    return u27;
}

void FUN_8c21e1c0(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;

    if (((int)(*(int *)((a6 + 0x4))) > 0) && (t0 = *(int *)((a6 + 0x0)), t0 != 0)) {
        t0 = FUN_8c21dec0();
        if (a5 == 0) {
            t1 = *(int *)((a4 + 0x20));
            t2 = (int)((int)(((*(int *)((a4 + 0x14))) + t1) - (*(int *)((a6 + 0x4)))) % (int)t1);
            if (t2 == ((int)((int)((*(int *)((a6 + 0x0))) - (*(int *)((a4 + 0x1C)))) % (int)t1))) {
                *(unsigned int *)((a4 + 0x14)) = t2;
                *(unsigned int *)((a4 + 0x10)) = ((*(int *)((a4 + 0x10))) + (*(int *)((a6 + 0x4))));
            } else {
                if ((*(int *)((a4 + 0x28))) == 0) {
                } else {
                    t1 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x28)))))((*(int *)((a4 + 0x2C))), 0xFFFFFFFD, a6, a7);
                }
            }
        } else {
            if (a5 == 1) {
                t1 = *(int *)((a4 + 0x20));
                t2 = (int)((int)(((*(int *)((a4 + 0x18))) + t1) - (*(int *)((a6 + 0x4)))) % (int)t1);
                if (t2 == ((int)((int)((*(int *)((a6 + 0x0))) - (*(int *)((a4 + 0x1C)))) % (int)t1))) {
                    *(unsigned int *)((a4 + 0x18)) = t2;
                    *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) + (*(int *)((a6 + 0x4))));
                } else {
                    if ((*(int *)((a4 + 0x28))) != 0) {
                        t1 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x28)))))((*(int *)((a4 + 0x2C))), 0xFFFFFFFD, a6, a7);
                    }
                }
            } else {
                *(unsigned int *)((a6 + 0x4)) = 0x0;
                *(unsigned int *)((a6 + 0x0)) = 0x0;
                if ((*(int *)((a4 + 0x28))) != 0) {
                    t1 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x28)))))((*(int *)((a4 + 0x2C))), 0xFFFFFFFD, a6, a7);
                }
            }
        }
        FUN_8c21ded8(a4, t0);
    return;
    }
}

int FUN_8c0e0b08(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[12];
    register int t4;
    register int t6;
    register int t9;
    register int t12;
    register int t15;
    register int t18;

    FUN_8c105520((((((struct o6C_int *)(a4))->v)) + 0x78), (a4 + 0x94));
    (((struct oD0_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x10000;
    (((struct o70_uint *)(a4))->v) = 0x2;
    (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    t4 = (((struct o6C_int *)(a4))->v);
    t6 = *(int *)(((t4 + 0x6C) + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o6C_int *)(t4))->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t6;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)(((t4 + 0x6C) + 0x8)));
    t9 = *(int *)(((((int)stk + 0) + 0xC) + 0x4));
    (((struct oC0_uint *)(a4))->v) = (*(int *)(((((int)stk + 0) + 0xC) + 0x0)));
    *(unsigned int *)(((a4 + 0xC0) + 0x4)) = t9;
    *(unsigned int *)(((a4 + 0xC0) + 0x8)) = (*(int *)(((((int)stk + 0) + 0xC) + 0x8)));
    t12 = *(int *)(((((int)stk + 0) + 0xC) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)(((((int)stk + 0) + 0xC) + 0x0)));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t12;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((((int)stk + 0) + 0xC) + 0x8)));
    t15 = *(int *)((((int)stk + 0) + 0x4));
    (((struct oA0_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0xA0) + 0x4)) = t15;
    *(unsigned int *)(((a4 + 0xA0) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t18 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t18;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    (((struct o128_float *)(a4))->v) = 0.0f;
    (((struct o84_float *)(a4))->v) = 0.0f;
    (((struct o160_uint *)(a4))->v) = 0x0;
    return (FUN_8c0c5748((((((struct o6C_int *)(a4))->v)) + 0x6C), (a4 + 0x168)));
}

float FUN_8c0dffb8(int a4)
{
    register float u1;
    register float u0;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register int t0;

    t0 = *(int *)(((a4 + 0x7C) + 0x4));
    (((struct o9C_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0x9C) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x9C) + 0x8)) = (*(int *)(((a4 + 0x7C) + 0x8)));
    njSubVector((a4 + 0x9C), (a4 + 0x70));
    (((struct oA0_float *)(a4))->v) = 0.0f;
    u0 = (((struct o9C_float *)(a4))->v);
    u1 = (((struct oA4_float *)(a4))->v);
    u2 = (u1 * u1);
    u1 = FUN_8c104fac((((u0 * u0)) + u2));
    if (!(u1 > 0.0f)) {
        (((struct o6C_ushort *)(a4))->v) = 0x2;
        u0 = u1;
    } else {
        njUnitVector((a4 + 0x9C));
        (((struct o8C_float *)(a4))->v) = 2.0f;
        u2 = (((struct o74_float *)(a4))->v);
        u3 = (((struct o80_float *)(a4))->v);
        u4 = 20.0f;
        u5 = (((u2 - u3) / 2.0f) + 20.0f);
        if (!(u3 > u2)) {
        } else {
            u6 = FUN_8c104fac((((u3 - u2) * 2.0f) / 0.200000003f));
            u4 = u6;
            u5 = (10.0f + u6);
        }
        (((struct o88_float *)(a4))->v) = (u1 / u5);
        (((struct o6C_ushort *)(a4))->v) = 0x1;
        (((struct o6E_ushort *)(a4))->v) = 0x0;
        u0 = u4;
    }
    return u0;
}

int FUN_8c0aa084(int a4)
{
    int stk[5];
    register int t12;
    register float u3;
    register int t10;
    register int t22;
    register int t8;
    register int t14;
    register int t19;
    register int t37;

    FUN_8c0be7d8(((((struct o264_int *)(a4))->v)), (a4 + 0x278), 0x0, 1.0f);
    (((struct o230_float *)(a4))->v) = (((((struct o230_float *)(a4))->v)) - 0.125f);
    u3 = (((struct o230_float *)(a4))->v);
    if (0.0f > u3) {
        (((struct o230_float *)(a4))->v) = (u3 + 1.0f);
    }
    t8 = *(int *)(((a4 + 0x88) + 0x4));
    *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct o88_int *)(a4))->v));
    *(unsigned int *)((((int)stk + 8) + 0x4)) = t8;
    *(unsigned int *)((((int)stk + 8) + 0x8)) = (*(int *)(((a4 + 0x88) + 0x8)));
    t10 = (((struct o290_int *)(a4))->v);
    if (t10 != 0) {
        t12 = *(int *)((t10 + 0xC));
        t14 = *(int *)((t12 + 0x4));
        (((struct o88_uint *)(a4))->v) = (*(int *)((t12 + 0x0)));
        *(unsigned int *)(((a4 + 0x88) + 0x4)) = t14;
        *(unsigned int *)(((a4 + 0x88) + 0x8)) = (*(int *)((t12 + 0x8)));
        (((struct o6C_ushort *)(a4))->v) = 0x2;
        return 0x6C;
    } else {
        if (((((struct o298_int *)(a4))->v)) != 0) {
            (((struct o6C_ushort *)(a4))->v) = 0x2;
            return 0x6C;
        } else {
            FUN_8c0aa280(a4);
            t19 = (*(int *)((a4 + 0x4)));
            FUN_8c0b6d34(((((struct o28C_int *)(a4))->v)), (((int)stk + 0) + 0x8), (a4 + 0x88), (a4 + 0x290), t19, 0x3);
            t22 = (((struct oD4_int *)(a4))->v);
            (((struct oD4_uint *)(a4))->v) = (t22 + 0x1);
            t37 = 0xD4;
            if ((int)t22 > (int)0xFA) {
                return (FUN_8c0b408c(a4));
            }
        }
    }
    return t37;
}

int FUN_8c284eea(int a4, int a5)
{
    int stk[4];

    register int v0_2;
    register int v0_0;
    register int v0_1;
    register int v0_3;
    register int v0_4;
    v0_0 = a4;
    v0_3 = a5;
    v0_4 = FUN_8c28455c(v0_0, ((int)stk + 0));
    v0_2 = (v0_4);
    v0_1 = (v0_3);
    v0_0 = (v0_4);
    v0_3 = ((*(int *)(((int)stk + 8))));
    if ((v0_4 == 0)) goto L_8C284F1A;
    if ((v0_2 == 1)) goto L_8C284F1E;
    if ((v0_2 == 2)) goto L_8C284F28;
    if ((v0_2 == 3)) goto L_8C284F2E;
    if ((v0_2 == 4)) goto L_8C284F32;
    if ((v0_2 == -1)) goto L_8C284F36;
    L_8C284F9A:;
    return v0_0;
    L_8C284F36:;
    *(unsigned int *)((v0_1 + 0x4)) = (*(int *)(((int)stk + 4)));
    v0_3 = *(int *)(((int)stk + 0));
    v0_2 = (v0_3);
    v0_0 = (0x5);
    if ((v0_3 == 0)) goto L_8C284F6A;
    if ((v0_2 == 1)) goto L_8C284F70;
    if ((v0_2 == 2)) goto L_8C284F74;
    if ((v0_2 == 3)) goto L_8C284F78;
    if ((v0_2 == 4)) goto L_8C284F7C;
    if ((v0_2 == 5)) goto L_8C284F80;
    if ((v0_2 == 6)) goto L_8C284F84;
    if ((v0_2 == 7)) goto L_8C284F88;
    if ((v0_2 == 11)) goto L_8C284F8C;
    if ((v0_2 == 16)) goto L_8C284F90;
    v0_2 = (0xFFFFFFE6);
    L_8C284F98:;
    *(unsigned int *)((v0_1 + 0x0)) = v0_2;
    goto L_8C284F9A;
    L_8C284F90:;
    v0_2 = (0xFFFFFFDC);
    L_8C284F92:;
    *(unsigned int *)((v0_1 + 0x0)) = v0_2;
    goto L_8C284F9A;
    L_8C284F8C:;
    v0_2 = (0xFFFFFFDD);
    goto L_8C284F98;
    L_8C284F88:;
    v0_2 = (0xFFFFFFDE);
    goto L_8C284F92;
    L_8C284F84:;
    v0_2 = (0xFFFFFFDF);
    goto L_8C284F98;
    L_8C284F80:;
    v0_2 = (0xFFFFFFE0);
    goto L_8C284F92;
    L_8C284F7C:;
    v0_2 = (0xFFFFFFE1);
    goto L_8C284F98;
    L_8C284F78:;
    v0_2 = (0xFFFFFFE2);
    goto L_8C284F92;
    L_8C284F74:;
    v0_2 = (0xFFFFFFE3);
    goto L_8C284F98;
    L_8C284F70:;
    v0_2 = (0xFFFFFFE4);
    goto L_8C284F92;
    L_8C284F6A:;
    *(unsigned int *)((v0_1 + 0x0)) = 0xFFFFFFE5;
    goto L_8C284F9A;
    L_8C284F32:;
    v0_0 = (0x43);
    goto L_8C284F9A;
    L_8C284F2E:;
    v0_0 = (0x41);
    goto L_8C284F9A;
    L_8C284F28:;
    *(unsigned int *)((v0_1 + 0x0)) = v0_3;
    v0_0 = (0x1);
    goto L_8C284F9A;
    L_8C284F1E:;
    *(unsigned int *)((v0_1 + 0x0)) = v0_3;
    *(unsigned int *)((v0_1 + 0x8)) = (*(int *)(((int)stk + 12)));
    v0_0 = (0x4);
    goto L_8C284F9A;
    L_8C284F1A:;
    v0_0 = (0x0);
    goto L_8C284F9A;
}

int FUN_8c28f3aa(int a4)
{
    int stk[1];
    register int t5;
    register int t10;
    register int t2;
    register int t6;
    register int t1;
    register int t16;

    *(unsigned short *)(((int)stk + 0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t1 = *(short *)(((int)stk + 0));
    t2 = *(int *)0x8C33E31C;
    t5 = (*(int *)((t2 + 0x0)));
    t6 = t2;
    for (;;) {
        if ((unsigned int)(*(int *)((t5 + 0x4))) >= (unsigned int)(((unsigned int)((unsigned int)((unsigned int)(a4 + 0x1F) >> 2) >> 2) >> 1) + 0x1)) {
            break;
        }
        if (t5 == t2) {
            _builtin_set_imask((unsigned short)t1);
            return 0x0;
        }
        t6 = t5;
        t5 = (*(int *)((t5 + 0x0)));
    }
    t10 = *(int *)((t5 + 0x4));
    if (t10 == (((unsigned int)((unsigned int)((unsigned int)(a4 + 0x1F) >> 2) >> 2) >> 1) + 0x1)) {
        *(unsigned int *)((t6 + 0x0)) = (*(int *)((t5 + 0x0)));
        t16 = t5;
    } else {
        *(unsigned int *)((t5 + 0x4)) = (t10 - (((unsigned int)((unsigned int)((unsigned int)(a4 + 0x1F) >> 2) >> 2) >> 1) + 0x1));
        *(unsigned int *)(((t5 + ((((t10 - (((unsigned int)((unsigned int)((unsigned int)(a4 + 0x1F) >> 2) >> 2) >> 1) + 0x1)) << 2) << 2) << 1)) + 0x4)) = (((unsigned int)((unsigned int)((unsigned int)(a4 + 0x1F) >> 2) >> 2) >> 1) + 0x1);
        t16 = (t5 + ((((t10 - (((unsigned int)((unsigned int)((unsigned int)(a4 + 0x1F) >> 2) >> 2) >> 1) + 0x1)) << 2) << 2) << 1));
    }
    *(unsigned int *)0x8C33E31C = t6;
    _builtin_set_imask((unsigned short)t1);
    return (t16 + 0x20);
}

int FUN_8c0841bc(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register float u0;

    t0 = (((struct o84_int *)(a4))->v);
    if ((t0 != 6) && (t0 != 7)) {
        t1 = t0;
        if ((t0 != 11) && (t0 != 12)) {
            if ((((((struct oA0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x1) != 0) {
                (((struct o84_uint *)(a4))->v) = 0xB;
            } else {
                (((struct o84_uint *)(a4))->v) = 0xC;
            }
            t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x810000);
            (((struct oCC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x8C083280;
            t1 = 0xCC;
        }
        return t1;
    }
    t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFF7FFFFF);
    t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x100000);
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct o6C_int *)(t0))->v);
    u0 = (((struct o84_float *)(t1))->v);
    if (u0 > 0.0f) {
        (((struct o84_float *)(t1))->v) = (u0 - (*(float *)0x8C1BA4DC));
        t1 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        if (0.0f > ((((struct o84_float *)(t1))->v))) {
            (((struct o84_float *)(t1))->v) = 0.0f;
            (((struct oCC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
            return 0xCC;
        }
        return (t1 + 0x84);
    }
    return (t0 + 0x6C);
}

int FUN_8c086ee4(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;

    (((struct o140_uint *)(a4))->v) = 0x2;
    t0 = (((struct o6C_int *)(a4))->v);
    u0 = (((struct o84_float *)(t0))->v);
    t1 = (a4 + 0x6C);
    if (u0 > 0.0f) {
        (((struct o84_float *)(t0))->v) = (u0 - ((((struct o1C_float *)(((((struct o7C_int *)(a4))->v))))->v)));
        t0 = (((struct o6C_int *)(a4))->v);
        if (0.0f > ((((struct o84_float *)(t0))->v))) {
            (((struct o84_float *)(t0))->v) = 0.0f;
            t0 = (a4 + 0x6C);
        } else {
            FUN_8c087978(a4);
            t2 = (((struct o6C_int *)(a4))->v);
            (((struct o84_float *)(t2))->v) = (((((struct o84_float *)(t2))->v)) - ((((struct o18_float *)(((((struct o7C_int *)(a4))->v))))->v)));
        }
        t1 = t0;
    }
    FUN_8c0880f4(a4);
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct o98_int *)(t0))->v);
    (((struct o98_uint *)(t0))->v) = (t1 + 0x1);
    t0 = *(int *)((((((struct o7C_int *)(a4))->v)) + 0x4));
    t2 = t0;
    if ((unsigned int)t0 <= (unsigned int)t1) {
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFEFFFF);
        (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        (((struct o70_uint *)(a4))->v) = ((((struct o74_int *)(a4))->v));
        return 0x70;
    }
    return t2;
}

int FUN_8c29ab98(int a4, int a5, int a6)
{

    register int v0_3;
    register int v0_0;
    register int R12;
    register int R13;
    register int v0_1;
    register int v0_2;
    register int v0_4;
    register int R7;
    v0_0 = a4;
    v0_1 = a5;
    v0_2 = a6;
    v0_3 = v0_2;
    adxf_SetCmdHstry(0x6, 0x0, v0_0, v0_1, v0_3);
    R12 = (v0_1);
    R13 = (v0_2);
    v0_3 = (v0_0);
    if ((v0_0 != 0)) goto L_8C29ABC4;
    FUN_8c299c96(v0_0, v0_1, v0_2, R7, 0x8C2A81FC);
    L_8C29ABF8:;
    v0_4 = (0xFFFFFFFD);
    L_8C29AC26:;
    return v0_4;
    L_8C29ABC4:;
    if (((*(signed char *)((v0_3 + 0x1))) != 2)) goto L_8C29ABCE;
    FUN_8c29aa4a(v0_3);
    L_8C29ABCE:;
    if ((R13 != 0)) goto L_8C29ABD6;
    *(unsigned int *)((v0_3 + 0x18)) = R12;
    L_8C29ABFE:;
    if (((int)(*(int *)((v0_3 + 0x18))) >= 0)) goto L_8C29AC0A;
    *(unsigned int *)((v0_3 + 0x18)) = 0x0;
    L_8C29AC16:;
    v0_0 = R13;
    adxf_SetCmdHstry(0x6, 0x1, v0_3, R12, v0_0);
    v0_4 = ((*(int *)((v0_3 + 0x18))));
    goto L_8C29AC26;
    L_8C29AC0A:;
    if (((int)(*(int *)((v0_3 + 0x18))) <= (int)(*(int *)((v0_3 + 0x10))))) goto L_8C29AC16;
    *(unsigned int *)((v0_3 + 0x18)) = (*(int *)((v0_3 + 0x10)));
    goto L_8C29AC16;
    L_8C29ABD6:;
    v0_4 = (R13);
    if ((R13 != 1)) goto L_8C29ABE4;
    *(unsigned int *)((v0_3 + 0x18)) = ((*(int *)((v0_3 + 0x18))) + R12);
    goto L_8C29ABFE;
    L_8C29ABE4:;
    if ((v0_4 != 2)) goto L_8C29ABF0;
    *(unsigned int *)((v0_3 + 0x18)) = ((*(int *)((v0_3 + 0x10))) + R12);
    goto L_8C29ABFE;
    L_8C29ABF0:;
    FUN_8c299c96(v0_0, v0_1, v0_2, R7, 0x8C2A8224);
    goto L_8C29ABF8;
}

int FUN_8c07e1f4(int a4)
{
    register int t0;
    register int t2;
    register int t1;

    t0 = (((struct oA8_int *)(a4))->v);
    if ((t0 & 0x10) != 0) {
        (((struct oCC_uint *)(a4))->v) = 0x3;
        (((struct o204_uint *)(a4))->v) = 0x1;
        return 0x204;
    } else {
        if ((t0 & 0x1) == 0) {
            (((struct oCC_uint *)(a4))->v) = 0x2;
            (((struct o204_uint *)(a4))->v) = 0x9;
            t0 = (((struct o274_int *)(a4))->v);
            if (t0 != 0) {
                FUN_8c0b408c(t0);
            }
            (((struct o274_uint *)(a4))->v) = 0x0;
            (((struct o270_uint *)(a4))->v) = 0x19;
            (((struct o274_uint *)(a4))->v) = (FUN_8c07e8e4(a4, (a4 + 0x268), (signed char)(*(signed char *)((a4 + 0x287)))));
            t0 = 0x274;
        } else {
            FUN_8c078b70(a4);
            t2 = rand();
            t0 = 0x8C07E2B8;
            if (0.00200000009f > ((float)t2 / 32768.0f)) {
                (((struct oCC_uint *)(a4))->v) = 0x14;
                t0 = 0xCC;
            }
        }
        return t0;
    }
    return t1;
}

int FUN_8c277852(int a4, int a5)
{
    int t0;

    t0 = (((struct o18_int *)0x8C330B28)->v);
    (((struct o24_uint *)0x8C330B28)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) + 0x0)) = ((((struct oC_int *)0x8C330B28)->v));
    *(unsigned int *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) + 0x0)) = ((((((struct o8_int *)0x8C330B28)->v)) & 0x3EFFFFF) | 0x94000000);
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C330B28)->v));
    *(unsigned int *)(((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((((struct o0_int *)0x8C330B28)->v)) & 0xF8FFFFFF) | 0x4000000);
    _builtin_prefetch((void *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)(((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = (*(int *)(((a5 + 0xC) + 0x0)));
    *(unsigned int *)((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a5 + 0xC) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a5 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a5 + 0xC) - 4) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((a4 + 0xC) + 0x0)));
    *(unsigned int *)((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a4 + 0xC) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a4 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a4 + 0xC) - 4) - 4) - 4) + 0x0)));
    _builtin_prefetch((void *)((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C330B28)->v) = 0x8C330B40;
    return (((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int FUN_8c275898(int a4, int a5, float f4, float f5)
{
    register int t3;
    register int t2;
    register int t1;
    register float u0;
    register int t0;
    register int t4;
    register int t5;
    register float u1;
    register float u2;
    register float u3;

    u0 = (((struct o0_float *)0x8C32FD98)->v);
    t0 = FUN_8c275220(a4, a5, (*(int *)0x8C32FE00), (((((struct o34_float *)0x8C32FD98)->v)) * u0), (((((struct o38_float *)0x8C32FD98)->v)) * u0), ((((struct oC_float *)0x8C32FD98)->v)), ((((struct o10_float *)0x8C32FD98)->v)));
    if (((int)(((unsigned int)t0) >> 31)) == 0) {
        t1 = *(int *)0x8C32FE00;
        t2 = *(int *)0x8C330A40;
        if ((t0 << 1) != 0) {
            t3 = FUN_8c27527c(t1, a5, t2);
            t4 = t3;
            t5 = t3;
        } else {
            t3 = (t2 + 0x20);
            t2 = t1;
            t1 = a5;
            for (;;) {
                u0 = *(float *)((t2 + 0x0));
                t2 = (t2 + 0x4);
                u2 = *(float *)((t2 + 0x0));
                t2 = (t2 + 0x4);
                u1 = *(float *)((t2 + 0x0));
                t2 = (t2 + 0x4);
                t1 = (t1 - 0x1);
                u3 = *(float *)((t2 + 0x0));
                t2 = (t2 + 0x4);
                if (t1 != 0) {
                    *(float *)(((t3 - 0x8) + 0x0)) = u0;
                    *(float *)((((t3 - 0x8) + 0x0) + 4)) = f5;
                    t3 = (t3 - 0x8);
                    t3 = (t3 - 8);
                    *(float *)(((t3 - 0x8) + 0x0)) = u1;
                    *(float *)((((t3 - 0x8) + 0x0) + 4)) = u2;
                    t3 = (t3 - 0x8);
                    *(float *)(((t3 - 0x8) + 0x0)) = -3.68934881e+19f;
                    *(float *)((((t3 - 0x8) + 0x0) + 4)) = u3;
                    t3 = (t3 - 0x8);
                    _builtin_prefetch((void *)t3);
                    t3 = (t3 + 0x40);
                    continue;
                }
                break;
            }
            *(float *)(((t3 - 0x8) + 0x0)) = u0;
            *(float *)((((t3 - 0x8) + 0x0) + 4)) = f5;
            *(float *)(((((t3 - 0x8) - 8) - 0x8) + 0x0)) = u1;
            *(float *)((((((t3 - 0x8) - 8) - 0x8) + 0x0) + 4)) = u2;
            *(float *)((((((t3 - 0x8) - 8) - 0x8) - 0x8) + 0x0)) = -1.58456325e+29f;
            *(float *)(((((((t3 - 0x8) - 8) - 0x8) - 0x8) + 0x0) + 4)) = u3;
            _builtin_prefetch((void *)((((t3 - 0x8) - 8) - 0x8) - 0x8));
            t4 = 0x8C27593C;
            t5 = (((((t3 - 0x8) - 8) - 0x8) - 0x8) + 0x20);
        }
        *(unsigned int *)0x8C330A40 = t5;
        return t4;
    }
    return (t0 << 1);
}

int FUN_8c01d62c(int a4)
{
    if (((((struct o224_int *)(a4))->v)) != 0) {
        (((struct o16C_uint *)(a4))->v) = 0x0;
        (((struct o170_uint *)(a4))->v) = 0x0;
        (((struct o224_uint *)(a4))->v) = 0x0;
        (((struct oDC_float *)(a4))->v) = 0.0f;
    }
    (((struct oDC_float *)(a4))->v) = (((((struct oDC_float *)(a4))->v)) * ((((struct oCC_float *)(((((struct o88_int *)(a4))->v))))->v)));
    FUN_8c05d118(a4);
    FUN_8c05d350(a4);
    FUN_8c05b4f4(a4);
    (((struct o78_uint *)(a4))->v) = 0x5C;
    (((struct o218_uint *)(a4))->v) = 0x1;
    (((struct oE4_float *)(a4))->v) = 0.0f;
    (((struct oF0_uint *)(a4))->v) = 0x0;
    (((struct o1F4_uint *)(a4))->v) = 0x2;
    FUN_8c052acc(a4, 0x0);
    return (FUN_8c0e6e64(a4));
}

float FUN_8c0dfc50(int a4)
{
    register float u0;
    register float u1;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        (((struct o10C_uint *)(a4))->v) = (*(int *)((((((struct o108_int *)(a4))->v)) + 0x4)));
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
    }
    u0 = (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v);
    if (1.66666675f > u0) {
        u1 = (2.0f - (u0 / 1.66666675f));
        if ((2.0f - (u0 / 1.66666675f)) > 1.70000005f) {
            u1 = 1.70000005f;
        }
        FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x128), 0x0, u1);
    } else {
        FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x128), 0x0, 1.0f);
    }
    u0 = (((struct o128_float *)(a4))->v);
    (((struct o120_float *)(a4))->v) = u0;
    return u0;
}

int FUN_8c29df6e(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    if (a4 == 0) {
        t0 = ((int (*)(int, int, int, int, int))(FUN_8c29e4d4))(a4, a5, a6, a7, 0x8C2A8F14);
        return 0x0;
    }
    t0 = 0x0;
    for (;;) {
        if ((*(int *)((((t0 * 0x2C) + (a4 + 0x34)) + 0x0))) != a5) {
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x10) {
                break;
            }
            continue;
        }
        break;
    }
    if (t0 == 16) {
        t1 = ((int (*)(int, int, int, int, int, int))(FUN_8c29e4d4))(a4, t0, 0x2C, 0x10, 0x8C2A8F7C, a5);
        return 0x0;
    }
    return (((t0 * 0x2C) + (a4 + 0x34)) + 0x4);
}

int gdFsOpenG(int a4, int a5)
{
    register int t9;
    register int t10;
    register int t2;
    register int t5;
    register int t7;
    register int t19;

    t2 = a5;
    if (a5 == 0) {
        t2 = (*(int *)(((*(int *)0x8C2AF3C8) + 0x10)));
    }
    t5 = gdFsSearchName(a4, t2, 0x0);
    if (t5 == 0) {
        gdFsSetGlobalErrG(0xFFFFFFF8);
        return 0x0;
    } else {
        t7 = *(int *)0x8C2AF3C8;
        t9 = 0x0;
        t10 = (*(int *)((t7 + 0x18)));
        for (;;) {
            if ((int)t9 >= (int)(*(int *)((t7 + 0x0)))) {
                t9 = 0xFFFFFFF7;
                gdFsSetGlobalErrG(t9);
                return 0x0;
            }
            if (((((struct o4C_short *)(t10))->v)) == 0) {
                break;
            }
            t10 = (t10 + 0x54);
            t9 = (t9 + 0x1);
        }
        gdFsCreateHnG(t10, t5, ((*(int *)((((t2 + 0x10) + ((t5 - 1) * 0x2C)) + 0x0))) + 0x96), (*(int *)((((t2 + 0x10) + ((t5 - 1) * 0x2C)) + 0x4))));
        gdFsSetGlobalErrG(0x0);
        return t10;
    }
    return t19;
}

int FUN_8c28c9f8(int a4, int a5)
{
    register int t6;

    t6 = 0x8;
    if ((unsigned short)a5 != 0) {
        t6 = 0x20;
        if ((unsigned short)a5 != 1) {
            t6 = 0x200;
            if ((unsigned short)a5 != 3) {
                t6 = 0x800;
                if ((unsigned short)a5 != 4) {
                    t6 = 0x80;
                }
            }
        }
    }
    return ((((int)((unsigned int)a4 / (unsigned int)t6)) * 0x64) + ((int)((unsigned int)(((int)((unsigned int)a4 % (unsigned int)t6)) * 0x64) / (unsigned int)t6)));
}

int FUN_8c0a3168(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register float u0;
    register int t21;

    u0 = (((struct o84_float *)(a4))->v);
    if (u0 > 0.0f) {
        (((struct o84_float *)(a4))->v) = (u0 - (*(float *)0x8C1CA6A8));
        if (!(((((struct o84_float *)(a4))->v)) > 0.0f)) {
            (((struct o84_float *)(a4))->v) = 0.0f;
        } else {
            FUN_8c0a3ce0(a4, ((((struct o7C_int *)(a4))->v)), f4, f5, f6, f7, f8, f9, f10, f11);
        }
    }
    t21 = (a4 + 0x84);
    if (((((struct o84_float *)(a4))->v)) == 0.0f) {
        (((struct o104_uint *)(a4))->v) = 0x0;
        if ((((((struct oA8_int *)(a4))->v)) & 0x2) != 0) {
            (((struct oDC_ushort *)(a4))->v) = 0x3;
            (((struct oE2_ushort *)(a4))->v) = 0x0;
        } else {
            (((struct oDC_ushort *)(a4))->v) = 0x6;
            (((struct oE2_ushort *)(a4))->v) = 0x5;
        }
        return 0xE2;
    }
    return t21;
}

int kdDevGetLCDInfo(int a4, int a5)
{
    register int t0;

    t0 = kdDevGetFD(a5, 0x4);
    if (t0 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned short *)((a4 + 0x0)) = ((unsigned char)(*(signed char *)((t0 + 0x0))) + 0x1);
    *(unsigned short *)((a4 + 0x2)) = (((((unsigned char)(*(signed char *)((t0 + 0x1))) + 0x1) << 2) << 2) << 1);
    *(unsigned short *)((a4 + 0x4)) = (((unsigned int)((unsigned int)(unsigned char)(*(signed char *)((t0 + 0x2))) >> 2) >> 2) & 0xF);
    *(unsigned char *)((a4 + 0x6)) = (((unsigned int)((unsigned int)((unsigned int)(unsigned char)(*(signed char *)(((t0 + 0x3) + 0x0))) >> 2) >> 2) >> 2) & 0x3);
    *(unsigned char *)((a4 + 0x7)) = (((unsigned int)((unsigned int)((unsigned int)(unsigned char)(*(signed char *)(((t0 + 0x3) + 0x0))) >> 2) >> 2) >> 1) & 0x1);
    return 0x0;
}

void kdDmaEndHandler0(int a4, int a5, int a6, int a7)
{
    register int t3;
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t5;

    _builtin_set_imask(0xF);
    if (((((struct o0_int *)0x8C3392E8)->v)) == 0) {
        *(unsigned int *)0x8C339044 = ((*(int *)0x8C339044) + 0x1);
        kdRecvFrame();
        kdExecGun();
        t0 = 0x8C338D78;
        t1 = 0x8C338D78;
        t2 = 0x8C338D78;
        t3 = 0x8C338D78;
        for (;;) {
            if ((*(int *)((t3 + 0x0))) != 0) {
                t4 = ((int (*)(int, int, int, int))(((*(int *)((t2 + 0x0))))))(t0, t1, a6, a7);
            } else {
                t4 = t0;
                t5 = t1;
            }
            t3 = (t3 + 0x4);
            t0 = t4;
            t1 = t5;
            t2 = (t2 + 0x4);
            if ((unsigned int)t3 >= (unsigned int)0x8C338DF8) {
                break;
            }
        }
    } else {
        (((struct o0_uint *)0x8C3392E8)->v) = 0x0;
        (((struct o4_uint *)0x8C3392E8)->v) = (((((struct o4_int *)0x8C3392E8)->v)) + 0x1);
    }
}

int FUN_8c0b057c(int a4)
{
    int t0;
    register int t2;
    register float u0;

    t2 = FUN_8c0b06f8(a4);
    if (t2 != 0) {
        (((struct oD0_uint *)(a4))->v) = 0x2;
        return 0xD0;
    } else {
        u0 = FUN_8c274194((((((struct oF4_int *)(((((struct oCC_int *)(a4))->v))))->v)) + 0xB8), (a4 + 0x6C));
        if ((u0 > 100.0f) && (t0 = (((struct oCC_int *)(a4))->v), t2 = (((struct oD0_int *)(t0))->v), (t2 & 0x1000) == 0)) {
            if ((t2 & 0x10) != 0) {
                (((struct oD0_uint *)(a4))->v) = 0x3;
                t0 = 0xD0;
            } else {
                t0 = (t2 & 0x10);
            }
            return t0;
        } else {
            (((struct oD0_uint *)(a4))->v) = 0x1;
            return 0xD0;
        }
    }
    return t2;
}
