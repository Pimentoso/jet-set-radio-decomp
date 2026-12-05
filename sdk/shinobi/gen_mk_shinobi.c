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
int game_rand(void);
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

