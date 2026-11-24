/* Straight-line functions with calls and guards (batch gen_ey): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o1418_uchar { char p[0x1418]; unsigned char v; };
struct o1419_uchar { char p[0x1419]; unsigned char v; };
struct o141A_uchar { char p[0x141A]; unsigned char v; };
struct o1510_uchar { char p[0x1510]; unsigned char v; };
struct o1511_uchar { char p[0x1511]; unsigned char v; };
struct o1512_uchar { char p[0x1512]; unsigned char v; };
struct o174_int { char p[0x174]; int v; };
struct o178_int { char p[0x178]; int v; };
struct o17C_float { char p[0x17C]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o20C_int { char p[0x20C]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_float { char p[0x50]; float v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o50C_int { char p[0x50C]; int v; };
struct o50C_uint { char p[0x50C]; unsigned int v; };
struct o54_float { char p[0x54]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C4_int { char p[0x5C4]; int v; };
struct o64_float { char p[0x64]; float v; };
struct o68_float { char p[0x68]; float v; };
struct o6C_float { char p[0x6C]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o74_float { char p[0x74]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o94_float { char p[0x94]; float v; };
struct oA10_int { char p[0xA10]; int v; };
struct oA10_uint { char p[0xA10]; unsigned int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oEC_float { char p[0xEC]; float v; };
struct oF14_int { char p[0xF14]; int v; };
struct oF14_uint { char p[0xF14]; unsigned int v; };
int FUN_8c01b370(int);
float FUN_8c0278cc(int);
int FUN_8c0530c0(int, int);
int FUN_8c0b6400(int, int, int, int);
int FUN_8c0b6624(int, int, int, float);
int FUN_8c0b6724(int, int, int, int, float);
int FUN_8c0b91d0(void);
int FUN_8c0c92a0(int);
int FUN_8c0c92d8(int);
int FUN_8c0c935c(int, int);
int FUN_8c0dcd48(int, int, int, int);
float FUN_8c104968(int, int);
float FUN_8c104fbc(int, int);
int FUN_8c231e6c(int, int, int, int);
int FUN_8c232094(int, int, int, int, int, int, int, int);
int FUN_8c232d14(int, int);
int FUN_8c27655c(int, int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c28565e(int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int gdFsCheckMedia(int);
int gdFsGetDirEnt(int, int, int, int);
int gdFsGetDirInfoG(int, int);
int gdFsGetLE4(int);
int gdFsReadWG(int, int, int);
int gdFsReopenHn(int, int, int, int);
int gdFsWaitCompleteReq(int, int, int, int);
int kmiGetProfileInt(int, int, int);
int kmiInitCallback(void);
int kmiInitRenderer(void);
int kmiInitializeBackGroundPlane(void);
int memset(int, int, int);
float njDistanceP2PL(int, int, int);
float njOuterProduct(int, int, int);
int njUnitVector(int);
int strncmp(int, int, int);
int syChainAddHandler(int, int, int, int);
int gdFsInitSub(int a4, int a5, int a6, int a7);
int FUN_8c0c8f84(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c29645c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
float FUN_8c06caf0(int a4, int a5);
int kmiInitializeDriver(void);
int adxb_DecodeInfoAiffSub(int a4, int a5, int a6, int a7, int a8);
float FUN_8c0b567c(int a4, int a5, int a6);
int FUN_8c0dcd84(int a4, int a5, int a6, int a7);
int FUN_8c270f10(int a4, int a5);

int gdFsInitSub(int a4, int a5, int a6, int a7)
{
    int stk[9];

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int R4;
    register int R5;
    register int R6;
    register int R7;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    *(unsigned int *)(((int)stk + 12)) = ((((int)stk + 4) + 0x18) + 0x4);
    v0_0 = _builtin_get_imask();
    *(unsigned int *)(((int)stk + 20)) = 0x8C338D14;
    *(unsigned int *)(((int)stk + 4)) = 0x8C338D16;
    *(unsigned int *)(((int)stk + 8)) = 0x8C338D17;
    *(unsigned int *)(((int)stk + 16)) = v0_0;
    _builtin_set_imask(0xF);
    v0_3 = ((((int)stk + 4) + 0x18));
    v0_2 = (0x8C2AF3CC);
    v0_1 = (0x8C28E12C);
    v0_0 = (0x8C2AF3C8);
    v0_4 = (0x8C338D08);
    if ((((((struct o0_int *)0x8C2AF3CC)->v)) != 0)) goto L_8C2856E6;
    *(unsigned int *)((v0_2 + 0x0)) = (syChainAddHandler(0x900, 0x8C285650, 0x50, (*(int *)((v0_0 + 0x0)))));
    L_8C2856E6:;
    v0_2 = (0x8C2AF3D0);
    if ((((((struct o4_int *)0x8C2AF3CC)->v)) != 0)) goto L_8C2856FC;
    *(unsigned int *)((v0_2 + 0x0)) = (syChainAddHandler(0xA40, 0x8C285636, 0x10, (*(int *)((v0_0 + 0x0)))));
    L_8C2856FC:;
    v0_5 = gdFsReopenHn((*(int *)(((*(int *)((v0_0 + 0x0))) + 0x14))), 0x0, 0x0, 0x0);
    v0_2 = (0x8C286C36);
    v0_1 = (v0_5);
    if ((v0_5 == 0)) goto L_8C28577E;
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)(((*(int *)((v0_0 + 0x0))) + 0xC))) + 0x1C)))))(R4, R5, R6, R7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    R4 = (v0_2);
    if ((v0_2 == 0)) goto L_8C28577E;
    *(unsigned int *)((v0_1 + 0x3C)) = R4;
    (((struct o50_ushort *)(v0_1))->v) = 0x4;
    *(unsigned int *)(((*(int *)((v0_1 + 0x0))) + 0x1C)) = v0_1;
    v0_2 = gdFsWaitCompleteReq(v0_1, R5, R6, R7);
    v0_1 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)(((*(int *)((v0_0 + 0x0))) + 0xC))) + 0x20)))))(v0_3, a5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24))) == 0;
    v0_3 = (v0_2);
    v0_5 = (0x4);
    if (v0_1) goto L_8C28577E;
    if ((v0_3 == 0)) goto L_8C28575E;
    if (!((v0_3 == -29))) goto L_8C28593E;
    if (((*(int *)(((int)stk + 28))) == 6)) goto L_8C28575A;
    goto L_8C28593E;
    L_8C28593E:;
    R4 = (v0_3);
    L_8C28596A:;
    _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 16))) & 0xF) << 2) << 2) >> 4));
    return R4;
    L_8C28575A:;
    R5 = (0xFFFFFFE9);
    L_8C285956:;
    R4 = (R5);
    goto L_8C28596A;
    L_8C28575E:;
    if (!(((*(int *)(((*(int *)(((int)stk + 12))) + 0x0))) == 0x80))) goto L_8C285954;
    v0_1 = gdFsReopenHn((*(int *)(((*(int *)((v0_0 + 0x0))) + 0x14))), 0x0, 0x0, 0x0);
    v0_2 = (v0_1);
    if ((v0_1 != 0)) goto L_8C2857B0;
    goto L_8C28577E;
    L_8C285954:;
    R5 = (0xFFFFFFFB);
    goto L_8C285956;
    L_8C28577E:;
    R5 = (0xFFFFFFFE);
    goto L_8C285956;
    L_8C2857B0:;
    *(unsigned int *)(((*(int *)((v0_0 + 0x0))) + 0x2C)) = 0x0;
    v0_3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o4C_int *)((*(int *)(((*(int *)((v0_0 + 0x0))) + 0xC)))))->v))))(v0_4, R5, R6, R7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    v0_1 = (0x0);
    R4 = (v0_3);
    if ((v0_3 == 0)) goto L_8C28580C;
    *(unsigned int *)((v0_2 + 0x3C)) = R4;
    (((struct o50_ushort *)(v0_2))->v) = v0_5;
    *(unsigned int *)(((*(int *)((v0_2 + 0x0))) + 0x1C)) = v0_2;
    v0_2 = (gdFsWaitCompleteReq(v0_2, R5, R6, R7)) != 0;
    if (v0_2) goto L_8C28580C;
    v0_2 = *(int *)((v0_0 + 0x0));
    *(unsigned int *)((v0_2 + 0x2C)) = ((*(int *)((v0_2 + 0x2C))) | (((*(signed char *)(((*(int *)(((int)stk + 20))) + 0x0))) - 48) << 16));
    v0_2 = *(int *)((v0_0 + 0x0));
    *(unsigned int *)((v0_2 + 0x2C)) = ((*(int *)((v0_2 + 0x2C))) | (((*(signed char *)(((*(int *)(((int)stk + 4))) + 0x0))) - 48) << 8));
    v0_2 = *(int *)((v0_0 + 0x0));
    *(unsigned int *)((v0_2 + 0x2C)) = ((*(int *)((v0_2 + 0x2C))) | ((*(signed char *)(((*(int *)(((int)stk + 8))) + 0x0))) - 48));
    L_8C28580C:;
    v0_2 = (gdFsReadWG((*(int *)0x8C2A7148), 0x1, ((*(int *)((v0_0 + 0x0))) + 0x40))) == 0;
    if (!(v0_2)) goto L_8C285946;
    v0_2 = (gdFsCheckMedia(((*(int *)((v0_0 + 0x0))) + 0x40))) != 0;
    if (v0_2) goto L_8C285830;
    goto L_8C285954;
    L_8C285946:;
    R5 = (0xFFFFFFFC);
    goto L_8C285956;
    L_8C285830:;
    v0_2 = *(int *)((v0_0 + 0x0));
    *(int *)((int)stk + 0) = (0x4 + v0_2);
    *(unsigned int *)(((0x4 + v0_2) + 0x0)) = (gdFsGetLE4((((*(int *)((v0_0 + 0x0))) + 0x40) + 0x8C)));
    v0_2 = *(int *)((v0_0 + 0x0));
    *(unsigned int *)((v0_2 + 0x4)) = ((*(int *)((v0_2 + 0x4))) + 0x96);
    v0_2 = *(int *)((v0_0 + 0x0));
    *(int *)((int)stk + 0) = (0x8 + v0_2);
    *(unsigned int *)(((0x8 + v0_2) + 0x0)) = (gdFsGetLE4((((*(int *)((v0_0 + 0x0))) + 0x40) + 0x84)));
    (((struct o18_uint *)0x8C338D28)->v) = 0x8C338D28;
    (((struct o0_ushort *)0x8C338D28)->v) = (*(signed char *)0x8C0080FC);
    v0_3 = (0x96);
    v0_2 = (0x8C338D40);
    R4 = (0x8C0080F0);
    if (((*(short *)((((((struct o18_int *)0x8C338D28)->v)) + 0x0))) != 1)) goto L_8C2858A4;
    *(unsigned short *)(((*(int *)((v0_2 + 0x0))) + 0x2)) = (*(signed char *)((R4 + 0xD)));
    *(unsigned int *)(((*(int *)((v0_2 + 0x0))) + 0x4)) = v0_1;
    v0_4 = R4;
    R4 = (v0_1);
    R5 = v0_4;
    R6 = (((*(int *)((v0_2 + 0x0))) + 0x8));
    L_8C28588E:;
    if (((*(signed char *)((R5 + 0x0))) == 32)) goto L_8C2858A2;
    *(unsigned char *)((R6 + 0x0)) = (*(signed char *)((R5 + 0x0)));
    v0_4 = (int)(R4 + 0x1) < (int)0xC;
    R4 = ((R4 + 0x1));
    R5 = ((R5 + 0x1));
    R6 = ((R6 + 0x1));
    if (v0_4) goto L_8C28588E;
    L_8C2858A2:;
    *(unsigned char *)((R6 + 0x0)) = v0_1;
    L_8C2858A4:;
    v0_4 = gdFsGetLE4((((*(int *)((v0_0 + 0x0))) + 0x40) + 0x9E));
    v0_5 = gdFsGetLE4((((*(int *)((v0_0 + 0x0))) + 0x40) + 0xA6));
    *(unsigned int *)(((*(int *)(((*(int *)((v0_0 + 0x0))) + 0x10))) + 0x8)) = v0_1;
    v0_4 = gdFsGetDirEnt(((*(int *)((v0_0 + 0x0))) + 0x40), (v0_4 + v0_3), (*(int *)(((*(int *)((v0_0 + 0x0))) + 0x10))), v0_5);
    v0_3 = (v0_4);
    if ((v0_4 == -12)) goto L_8C28593E;
    if ((v0_3 != 0)) goto L_8C285946;
    if (((*(int *)(((*(int *)(((*(int *)((v0_0 + 0x0))) + 0x10))) + 0x0))) == 0)) goto L_8C285954;
    v0_4 = *(int *)((v0_2 + 0x0));
    v0_3 = (v0_4);
    if (((*(short *)((v0_4 + 0x0))) != 1)) goto L_8C285960;
    v0_3 = (gdFsGetDirInfoG((v0_3 + 0x8), (((int)stk + 4) + 0x14))) != 0;
    if (v0_3) goto L_8C285946;
    v0_3 = *(int *)(((int)stk + 24));
    *(unsigned int *)(((*(int *)((v0_2 + 0x0))) + 0x4)) = v0_3;
    v0_2 = gdFsGetDirEnt(((*(int *)((v0_0 + 0x0))) + 0x40), v0_3, (*(int *)(((*(int *)((v0_0 + 0x0))) + 0x10))), 0x1);
    v0_3 = (v0_2);
    if ((v0_2 != -12)) goto L_8C285942;
    goto L_8C28593E;
    L_8C285942:;
    if ((v0_3 == 0)) goto L_8C28594A;
    goto L_8C285946;
    L_8C28594A:;
    if (((*(int *)(((*(int *)(((*(int *)((v0_0 + 0x0))) + 0x10))) + 0x0))) != 0)) goto L_8C28595A;
    goto L_8C285954;
    L_8C28595A:;
    FUN_8c28565e((*(int *)(((*(int *)((v0_0 + 0x0))) + 0x10))));
    L_8C285960:;
    (((struct o38_ushort *)((*(int *)((v0_0 + 0x0)))))->v) = 0x1;
    R4 = (v0_1);
    goto L_8C28596A;
}

int FUN_8c0c8f84(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[17];
    register int t257;
    register int t1;
    int t4;
    register int t248;
    register int t13;
    int t17;
    register int t231;
    register int t30;
    register int t34;
    register int t36;
    register int t38;
    register int t39;
    register int t40;
    register int t43;
    register int t54;
    register int t75;
    register int t55;
    register int t56;
    register int t57;
    register int t58;
    register int t59;
    register float u67;
    register float u68;
    register int t82;
    register int t94;
    register int t110;
    register float u112;
    register float u113;
    register float u124;
    register float u125;
    register float u135;
    register float u137;
    register float u147;
    register float u149;
    register int t175;
    register float u177;
    register float u178;
    register float u189;
    register float u190;
    register float u200;
    register float u202;
    register float u212;
    register float u214;
    register int t273;
    register int t11;
    register int t12;
    register int t27;
    register int t28;
    register int t29;
    register int t86;
    register int t87;
    register int t88;
    int t89;
    register int t90;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a7;
    if (a6 == 0) {
        t273 = 0x0;
    } else {
        t257 = 0x0;
        if ((a4 != 0) && ((a5 != 0) && (a6 != 0))) {
            t1 = *(int *)((a7 + 0x0));
            FUN_8c0c935c(a7, 0x34);
            FUN_8c27a488(t1, a6, 0x34);
            t4 = *(int *)((a6 + 0x4));
            if (t4 == 0) {
                for (;;) {
                }
            }
            t248 = 0x0;
            if (((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) != 0) && ((t11 = *(int *)(((int)stk + 4)), t12 = *(int *)((t11 + 0x4)), t12 != 0) && (t4 != 0))) {
                t13 = *(int *)(((int)stk + 8));
                *(unsigned int *)((t1 + 0x4)) = (*(int *)((t13 + 0x0)));
                FUN_8c0c935c(t13, 0x18);
                t17 = *(int *)(((*(int *)((a6 + 0x4))) + 0x0));
                if (t17 != 0) {
                    t231 = 0x0;
                    if (((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x0))) != 0) && ((t27 = *(int *)(((int)stk + 4)), t28 = *(int *)((t27 + 0x4)), t29 = *(int *)((t28 + 0x0)), t29 != 0) && (t17 != 0))) {
                        t30 = FUN_8c0c92a0(t17);
                        t34 = *(int *)(((*(int *)((a6 + 0x4))) + 0x0));
                        t36 = *(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x0));
                        t38 = *(int *)(((int)stk + 8));
                        t39 = *(int *)((t34 + 0x4));
                        t40 = *(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x4))) + 0x0));
                        *(unsigned int *)(((int)stk + 12)) = ((((int)t39 >> 16) << 1) + ((int)t39 >> 16));
                        t43 = *(int *)((t1 + 0x4));
                        *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) << 1);
                        *(unsigned int *)((t43 + 0x0)) = (*(int *)((t38 + 0x0)));
                        FUN_8c0c935c(t38, t30);
                        FUN_8c27a488((*(int *)(((*(int *)((t1 + 0x4))) + 0x0))), (*(int *)(((*(int *)((a6 + 0x4))) + 0x0))), 0x8);
                        t54 = *(int *)(((*(int *)((t1 + 0x4))) + 0x0));
                        t75 = (t54 + 0x8);
                        if ((unsigned int)(*(int *)(((int)stk + 12))) > (unsigned int)0x0) {
                            t55 = (t34 + 0x8);
                            t56 = (t40 + 0x8);
                            t57 = (t36 + 0x8);
                            t58 = (t54 + 0x8);
                            t59 = 0x0;
                            for (;;) {
                                FUN_8c27a488((((int)stk + 0) + 0x18), t57, 0x4);
                                FUN_8c27a488((((int)stk + 0) + 0x14), t56, 0x4);
                                FUN_8c27a488((((int)stk + 0) + 0x10), t55, 0x4);
                                u67 = ((*(float *)(((int)stk + 20))) * f5);
                                u68 = ((*(float *)(((int)stk + 16))) * f6);
                                (((struct o1C_float *)(((int)stk + 0)))->v) = (((((*(float *)(((int)stk + 24))) * f4)) + u67) + u68);
                                FUN_8c27a488(t58, (((int)stk + 0) + 0x1C), 0x4);
                                t59 = (t59 + 0x1);
                                t58 = (t58 + 0x4);
                                t57 = (t57 + 0x4);
                                t56 = (t56 + 0x4);
                                t55 = (t55 + 0x4);
                                if ((unsigned int)(*(int *)(((int)stk + 12))) <= (unsigned int)t59) {
                                    break;
                                }
                            }
                            t75 = t58;
                        }
                        *(unsigned int *)((t75 + 0x0)) = 0xFF;
                        if ((*(int *)(((*(int *)((a6 + 0x4))) + 0x4))) != 0) {
                            t82 = FUN_8c0c92d8((*(int *)(((*(int *)((a6 + 0x4))) + 0x4))));
                            t231 = 0x0;
                            if (((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x4))) != 0) && ((t86 = *(int *)(((int)stk + 4)), t87 = *(int *)((t86 + 0x4)), t88 = *(int *)((t87 + 0x4)), t88 != 0) && (t89 = *(int *)((a6 + 0x4)), t90 = *(int *)((t89 + 0x4)), t90 != 0))) {
                                t94 = *(int *)(((int)stk + 8));
                                *(unsigned int *)(((*(int *)((t1 + 0x4))) + 0x4)) = (*(int *)(((*(int *)(((int)stk + 8))) + 0x0)));
                                FUN_8c0c935c(t94, t82);
                                FUN_8c27a488((*(int *)(((*(int *)((t1 + 0x4))) + 0x4))), (*(int *)(((*(int *)((a6 + 0x4))) + 0x4))), t82);
                                t110 = *(int *)(((int)stk + 8));
                                u112 = (((((struct o8_float *)((*(int *)(((*(int *)(((int)stk + 4))) + 0x4)))))->v)) * f5);
                                u113 = (((((struct o8_float *)((*(int *)((a6 + 0x4)))))->v)) * f6);
                                (((struct o8_float *)((*(int *)((t1 + 0x4)))))->v) = ((((((((struct o8_float *)((*(int *)(((*(int *)(((int)stk + 0))) + 0x4)))))->v)) * f4)) + u112) + u113);
                                u124 = (((((struct oC_float *)((*(int *)(((*(int *)(((int)stk + 4))) + 0x4)))))->v)) * f5);
                                u125 = (((((struct oC_float *)((*(int *)((a6 + 0x4)))))->v)) * f6);
                                (((struct oC_float *)((*(int *)((t1 + 0x4)))))->v) = ((((((((struct oC_float *)((*(int *)(((*(int *)(((int)stk + 0))) + 0x4)))))->v)) * f4)) + u124) + u125);
                                u135 = (((((struct o10_float *)((*(int *)(((*(int *)(((int)stk + 4))) + 0x4)))))->v)) * f5);
                                u137 = (((((struct o10_float *)((*(int *)((a6 + 0x4)))))->v)) * f6);
                                (((struct o10_float *)((*(int *)((t1 + 0x4)))))->v) = ((((((((struct o10_float *)((*(int *)(((*(int *)(((int)stk + 0))) + 0x4)))))->v)) * f4)) + u135) + u137);
                                u147 = (((((struct o14_float *)((*(int *)(((*(int *)(((int)stk + 4))) + 0x4)))))->v)) * f5);
                                u149 = (((((struct o14_float *)((*(int *)((a6 + 0x4)))))->v)) * f6);
                                (((struct o14_float *)((*(int *)((t1 + 0x4)))))->v) = ((((((((struct o14_float *)((*(int *)(((*(int *)(((int)stk + 0))) + 0x4)))))->v)) * f4)) + u147) + u149);
                                *(unsigned int *)((t1 + 0x2C)) = (((int (*)(int, int, int, int, float, float, float))(FUN_8c0c8f84))((*(int *)(((*(int *)(((int)stk + 0))) + 0x2C))), (*(int *)(((*(int *)(((int)stk + 4))) + 0x2C))), (*(int *)((a6 + 0x2C))), t110, f4, f5, f6));
                                *(unsigned int *)((t1 + 0x30)) = (((int (*)(int, int, int, int, float, float, float))(FUN_8c0c8f84))((*(int *)(((*(int *)(((int)stk + 0))) + 0x30))), (*(int *)(((*(int *)(((int)stk + 4))) + 0x30))), (*(int *)((a6 + 0x30))), (*(int *)(((int)stk + 8))), f4, f5, f6));
                                t231 = t1;
                            }
                        } else {
                            *(unsigned int *)(((*(int *)((t1 + 0x4))) + 0x4)) = 0x0;
                            t175 = *(int *)(((int)stk + 8));
                            u177 = (((((struct o8_float *)((*(int *)(((*(int *)(((int)stk + 4))) + 0x4)))))->v)) * f5);
                            u178 = (((((struct o8_float *)((*(int *)((a6 + 0x4)))))->v)) * f6);
                            (((struct o8_float *)((*(int *)((t1 + 0x4)))))->v) = ((((((((struct o8_float *)((*(int *)(((*(int *)(((int)stk + 0))) + 0x4)))))->v)) * f4)) + u177) + u178);
                            u189 = (((((struct oC_float *)((*(int *)(((*(int *)(((int)stk + 4))) + 0x4)))))->v)) * f5);
                            u190 = (((((struct oC_float *)((*(int *)((a6 + 0x4)))))->v)) * f6);
                            (((struct oC_float *)((*(int *)((t1 + 0x4)))))->v) = ((((((((struct oC_float *)((*(int *)(((*(int *)(((int)stk + 0))) + 0x4)))))->v)) * f4)) + u189) + u190);
                            u200 = (((((struct o10_float *)((*(int *)(((*(int *)(((int)stk + 4))) + 0x4)))))->v)) * f5);
                            u202 = (((((struct o10_float *)((*(int *)((a6 + 0x4)))))->v)) * f6);
                            (((struct o10_float *)((*(int *)((t1 + 0x4)))))->v) = ((((((((struct o10_float *)((*(int *)(((*(int *)(((int)stk + 0))) + 0x4)))))->v)) * f4)) + u200) + u202);
                            u212 = (((((struct o14_float *)((*(int *)(((*(int *)(((int)stk + 4))) + 0x4)))))->v)) * f5);
                            u214 = (((((struct o14_float *)((*(int *)((a6 + 0x4)))))->v)) * f6);
                            (((struct o14_float *)((*(int *)((t1 + 0x4)))))->v) = ((((((((struct o14_float *)((*(int *)(((*(int *)(((int)stk + 0))) + 0x4)))))->v)) * f4)) + u212) + u214);
                            *(unsigned int *)((t1 + 0x2C)) = (((int (*)(int, int, int, int, float, float, float))(FUN_8c0c8f84))((*(int *)(((*(int *)(((int)stk + 0))) + 0x2C))), (*(int *)(((*(int *)(((int)stk + 4))) + 0x2C))), (*(int *)((a6 + 0x2C))), t175, f4, f5, f6));
                            *(unsigned int *)((t1 + 0x30)) = (((int (*)(int, int, int, int, float, float, float))(FUN_8c0c8f84))((*(int *)(((*(int *)(((int)stk + 0))) + 0x30))), (*(int *)(((*(int *)(((int)stk + 4))) + 0x30))), (*(int *)((a6 + 0x30))), (*(int *)(((int)stk + 8))), f4, f5, f6));
                            t231 = t1;
                        }
                    }
                    t248 = t231;
                } else {
                    *(unsigned int *)(((*(int *)((t1 + 0x4))) + 0x0)) = 0x0;
                    t248 = 0x0;
                }
            }
            t257 = t248;
        }
        t273 = t257;
    }
    return t273;
}

int FUN_8c29645c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10)
{
    int stk[60];
    register int t2;
    register int t5;
    register int t6;
    register int t7;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register float u17;
    register float u18;
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register int t24;
    register int t32;
    register float u37;
    register float u40;
    register float u43;
    register float u45;
    register float u51;
    register float u52;
    register float u55;
    register int t58;
    register int t99;
    register int t127;
    register int t3;
    register int t4;
    register int t8;
    register float u14;
    register float u15;
    register float u16;

    (((struct oC4_uint *)(((int)stk + 0)))->v) = a4;
    (((struct o4_float *)((0xC4 + ((int)stk + 0))))->v) = f4;
    (((struct o8_float *)((0xC4 + ((int)stk + 0))))->v) = f5;
    *(unsigned int *)((((0xC4 + ((int)stk + 0)) + 0xC) + 0x0)) = a5;
    (((struct o4_float *)(((0xC4 + ((int)stk + 0)) + 0xC)))->v) = f6;
    (((struct o8_float *)(((0xC4 + ((int)stk + 0)) + 0xC)))->v) = f7;
    *(unsigned int *)((((0xC4 + ((int)stk + 0)) + 0x18) + 0x0)) = a6;
    (((struct o4_float *)(((0xC4 + ((int)stk + 0)) + 0x18)))->v) = f8;
    (((struct o8_float *)(((0xC4 + ((int)stk + 0)) + 0x18)))->v) = f9;
    t2 = 0x8;
    t5 = (*(int *)(((*(int *)((((0xC4 + ((int)stk + 0)) + 0x18) + 0x0))) + 0x0)));
    t6 = ((0xC4 + ((int)stk + 0)) + 0x18);
    t7 = 0x0;
    t9 = 0x0;
    t10 = 0x3;
    t11 = (0xC4 + ((int)stk + 0));
    t12 = (0xC4 + ((int)stk + 0));
    t13 = (0xC4 + ((int)stk + 0));
    u17 = f4;
    u18 = f5;
    u19 = f6;
    u20 = f7;
    u21 = f8;
    u22 = f10;
    for (;;) {
        t24 = *(int *)(((*(int *)((t11 + 0x0))) + 0x0));
        if ((t24 ^ t5) != 0) {
            t3 = (*(int *)((t6 + 0x0)));
            t2 = 0x10;
            t13 = t7;
            t13 = (t13 << 1);
            t12 = t9;
            t13 = (t13 + t7);
            *(unsigned int *)(((int)stk + 0)) = t3;
            t4 = ((int)stk + 0);
            t8 = (*(int *)((t11 + 0x0)));
            t13 = (t13 << 2);
            u17 = (*(float *)((t3 + t2)));
            t3 = ((int)stk + 0);
            u16 = (*(float *)((t8 + t2)));
            t3 = (t3 + 0x4);
            u15 = u17;
            t2 = 0x1C;
            u15 = (u15 - u16);
            t13 = (t13 << 1);
            t12 = (t12 << 1);
            t12 = (t12 + t9);
            t32 = *(int *)(((int)stk + 0));
            t12 = (t12 << 2);
            u17 = (u17 / u15);
            t4 = (t4 + 0x64);
            t12 = (t12 << 1);
            u18 = (*(float *)((t32 + t2)));
            t13 = (t13 + t4);
            t12 = (t12 + t3);
            t13 = (t13 + 0x18);
            t12 = (t12 + 0x18);
            u16 = (*(float *)((t8 + t2)));
            t2 = 0x4;
            u14 = u17;
            t7 = (t7 + 0x1);
            u16 = (u16 - u18);
            u15 = u18;
            u19 = (*(float *)((t6 + t2)));
            t9 = (t9 + 0x1);
            u18 = 1.0f;
            u37 = u15;
            u37 = u37 + u14 * u16;
            u15 = u37;
            u16 = (*(float *)((t11 + t2)));
            t2 = 0x8;
            u16 = (u16 - u19);
            u20 = (*(float *)((t6 + t2)));
            u18 = (u18 / u15);
            u15 = u19;
            u40 = u15;
            u40 = u40 + u14 * u16;
            u15 = u40;
            u16 = (*(float *)((t11 + t2)));
            t2 = 0x14;
            u16 = (u16 - u20);
            u21 = (*(float *)((t32 + t2)));
            u19 = u15;
            u15 = u20;
            u43 = u15;
            u43 = u43 + u14 * u16;
            u15 = u43;
            u16 = (*(float *)((t8 + t2)));
            u16 = (u16 - u21);
            u20 = u15;
            u15 = u21;
            u45 = u15;
            u45 = u45 + u14 * u16;
            u15 = u45;
            u14 = ((((struct o0_float *)0x8C346B2C)->v));
            u15 = (u15 * u14);
            t3 = (*(int *)(((int)stk + 0)));
            t2 = 0x18;
            u16 = (*(float *)((t8 + t2)));
            u22 = (*(float *)((t3 + t2)));
            t4 = 0x8C346B34;
            u16 = (u16 - u22);
            u14 = u18;
            u21 = (*(float *)((t4 + 0x0)));
            t4 = t5;
            t3 = 0x8C346B30;
            t4 = (t4 << 2);
            u51 = u21;
            u51 = u51 + u14 * u15;
            u21 = u51;
            u14 = u17;
            u15 = u22;
            u52 = u15;
            u52 = u52 + u14 * u16;
            u15 = u52;
            u14 = (*(float *)((t3 + 0x0)));
            u17 = ((((struct oC_float *)0x8C346B2C)->v));
            *(float *)(((t13 - 0x4) + 0x0)) = u21;
            t13 = (t13 - 0x4);
            u15 = (u15 * u14);
            u14 = u18;
            u55 = u17;
            u55 = u55 + u14 * u15;
            u17 = u55;
            *(float *)(((t13 - 0x4) + 0x0)) = u17;
            t13 = (t13 - 0x4);
            *(float *)(((t13 - 0x4) + 0x0)) = u14;
            t13 = (t13 - 0x4);
            *(float *)(((t13 - 0x4) + 0x0)) = u19;
            t13 = (t13 - 0x4);
            *(float *)(((t13 - 0x4) + 0x0)) = u20;
            t13 = (t13 - 0x4);
            *(float *)(((t12 - 0x4) + 0x0)) = u21;
            t12 = (t12 - 0x4);
            *(float *)(((t12 - 0x4) + 0x0)) = u17;
            t12 = (t12 - 0x4);
            *(float *)(((t12 - 0x4) + 0x0)) = u14;
            t12 = (t12 - 0x4);
            *(float *)(((t12 - 0x4) + 0x0)) = u19;
            t12 = (t12 - 0x4);
            *(float *)(((t12 - 0x4) + 0x0)) = u20;
            t12 = (t12 - 0x4);
            *(unsigned int *)(((int)stk + 0)) = t4;
            t8 = 0x8C346B68;
            t6 = t12;
            t6 = (t6 - 4);
            if (t5 != 0) {
                t4 = (t4 + t8);
                t2 = (*(int *)((t4 + 0x0)));
                *(unsigned int *)(((t13 - 0x4) + 0x0)) = t2;
                t13 = (t13 - 0x4);
                t2 = 0x8C346B68;
                t4 = (*(int *)(((t24 << 2) + t2)));
                *(unsigned int *)((t6 + 0x0)) = t4;
            } else {
                t2 = t24;
                t2 = (t2 << 2);
                t58 = *(int *)((t8 + t2));
                t2 = 0x8C346B68;
                *(unsigned int *)(((t13 - 0x4) + 0x0)) = t58;
                t13 = (t13 - 0x4);
                t4 = (*(int *)(((int)stk + 0)));
                *(unsigned int *)((t6 + 0x0)) = (*(int *)((t4 + t2)));
            }
        }
        t6 = (*(int *)((t11 + 0x0)));
        t6 = (t6 + 0x4);
        if (t24 != 0) {
            t5 = t7;
            t5 = (t5 << 1);
            t5 = (t5 + t7);
            t4 = ((int)stk + 0);
            t5 = (t5 << 2);
            t4 = (t4 + 0x64);
            t5 = (t5 << 1);
            t5 = (t5 + t4);
            t5 = (t5 + 0x18);
            t7 = (t7 + 0x1);
        } else {
            t5 = t9;
            t5 = (t5 << 1);
            t5 = (t5 + t9);
            t4 = ((int)stk + 0);
            t5 = (t5 << 2);
            t4 = (t4 + 0x4);
            t5 = (t5 << 1);
            t5 = (t5 + t4);
            t9 = (t9 + 0x1);
            t5 = (t5 + 0x18);
        }
        u16 = (*(float *)((t6 + 0x0)));
        t6 = (t6 + 0x4);
        t2 = 0x4;
        *(float *)(((t5 - 0x4) + 0x0)) = u16;
        t5 = (t5 - 0x4);
        t10 = (t10 - 0x1);
        u16 = (*(float *)((t6 + 0x0)));
        t6 = (t6 + 0x4);
        *(float *)(((t5 - 0x4) + 0x0)) = u16;
        t5 = (t5 - 0x4);
        u16 = (*(float *)((t6 + 0x0)));
        t6 = t11;
        *(float *)(((t5 - 0x4) + 0x0)) = u16;
        t5 = (t5 - 0x4);
        u16 = (*(float *)((t11 + t2)));
        t2 = 0x8;
        *(float *)(((t5 - 0x4) + 0x0)) = u16;
        t5 = (t5 - 0x4);
        u16 = (*(float *)((t11 + t2)));
        t2 = 0x8C346B68;
        *(float *)(((t5 - 0x4) + 0x0)) = u16;
        t5 = (t5 - 0x4);
        t4 = (*(int *)(((t24 << 2) + t2)));
        *(unsigned int *)(((t5 - 0x4) + 0x0)) = t4;
        t5 = (t5 - 0x4);
        t5 = t24;
        t11 = (t11 + 0xC);
        if (t10 != 0) continue;
        break;
    }
    *(float *)((((a7 + 0x1C) - 0x4) + 0x0)) = ((((struct o64_float *)(((int)stk + 0)))->v));
    *(float *)(((((a7 + 0x1C) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((int)stk + 0) + 0x64)))->v));
    *(float *)((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x64) + 0x4)))->v));
    *(float *)(((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((((int)stk + 0) + 0x64) + 0x4) + 0x4)))->v));
    *(float *)((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((((int)stk + 0) + 0x64) + 0x4) + 0x4) + 0x4)))->v));
    *(float *)(((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((((((int)stk + 0) + 0x64) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    *(unsigned int *)((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(float *)((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = ((((struct o7C_float *)(((int)stk + 0)))->v));
    *(float *)(((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((int)stk + 0) + 0x7C)))->v));
    *(float *)((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x7C) + 0x4)))->v));
    *(float *)(((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((((int)stk + 0) + 0x7C) + 0x4) + 0x4)))->v));
    *(float *)((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((((int)stk + 0) + 0x7C) + 0x4) + 0x4) + 0x4)))->v));
    *(float *)(((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((((((int)stk + 0) + 0x7C) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    *(unsigned int *)((((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    t99 = (((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    if (t7 != 3) {
        *(float *)(((((((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) + 0x0)) = ((((struct oAC_float *)(((int)stk + 0)))->v));
        *(float *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((0xAC + ((int)stk + 0))))->v));
        *(float *)(((((((((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((0xAC + ((int)stk + 0)) + 0x4)))->v));
        *(float *)((((((((((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((0xAC + ((int)stk + 0)) + 0x4) + 0x4)))->v));
        *(float *)(((((((((((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((0xAC + ((int)stk + 0)) + 0x4) + 0x4) + 0x4)))->v));
        *(float *)((((((((((((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((((0xAC + ((int)stk + 0)) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        *(unsigned int *)(((((((((((((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)(((((((((((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        t99 = ((((((((((((((((((((((((((a7 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    *(float *)((((t99 + 0x1C) - 0x4) + 0x0)) = ((((struct o94_float *)(((int)stk + 0)))->v));
    *(float *)(((((t99 + 0x1C) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((0x94 + ((int)stk + 0))))->v));
    *(float *)((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((0x94 + ((int)stk + 0)) + 0x4)))->v));
    *(float *)(((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((0x94 + ((int)stk + 0)) + 0x4) + 0x4)))->v));
    *(float *)((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((0x94 + ((int)stk + 0)) + 0x4) + 0x4) + 0x4)))->v));
    *(float *)(((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((((0x94 + ((int)stk + 0)) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    *(unsigned int *)((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
    _builtin_prefetch((void *)((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(float *)((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = ((((struct o4_float *)(((int)stk + 0)))->v));
    *(float *)(((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((int)stk + 0) + 0x4)))->v));
    *(float *)((((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x4) + 0x4)))->v));
    *(float *)(((((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((((int)stk + 0) + 0x4) + 0x4) + 0x4)))->v));
    *(float *)((((((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    *(float *)(((((((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((((((int)stk + 0) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    *(unsigned int *)((((((((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)((((((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(float *)((((((((((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = ((((struct o1C_float *)(((int)stk + 0)))->v));
    *(float *)(((((((((((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((int)stk + 0) + 0x1C)))->v));
    *(float *)((((((((((((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x1C) + 0x4)))->v));
    *(float *)(((((((((((((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((((int)stk + 0) + 0x1C) + 0x4) + 0x4)))->v));
    *(float *)((((((((((((((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((((int)stk + 0) + 0x1C) + 0x4) + 0x4) + 0x4)))->v));
    *(float *)(((((((((((((((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((((((int)stk + 0) + 0x1C) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    *(unsigned int *)((((((((((((((((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)((((((((((((((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    t127 = (((((((((((((((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    if (t9 != 3) {
        *(float *)(((((((((((((((((((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) + 0x0)) = ((((struct o4C_float *)(((int)stk + 0)))->v));
        *(float *)((((((((((((((((((((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((int)stk + 0) + 0x4C)))->v));
        *(float *)(((((((((((((((((((((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x4C) + 0x4)))->v));
        *(float *)((((((((((((((((((((((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((((int)stk + 0) + 0x4C) + 0x4) + 0x4)))->v));
        *(float *)(((((((((((((((((((((((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((((int)stk + 0) + 0x4C) + 0x4) + 0x4) + 0x4)))->v));
        *(float *)((((((((((((((((((((((((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((((((int)stk + 0) + 0x4C) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        *(unsigned int *)(((((((((((((((((((((((((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)(((((((((((((((((((((((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        t127 = ((((((((((((((((((((((((((((((((((t99 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    *(float *)((((t127 + 0x1C) - 0x4) + 0x0)) = ((((struct o34_float *)(((int)stk + 0)))->v));
    *(float *)(((((t127 + 0x1C) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((int)stk + 0) + 0x34)))->v));
    *(float *)((((((t127 + 0x1C) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0x34) + 0x4)))->v));
    *(float *)(((((((t127 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((((int)stk + 0) + 0x34) + 0x4) + 0x4)))->v));
    *(float *)((((((((t127 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((((int)stk + 0) + 0x34) + 0x4) + 0x4) + 0x4)))->v));
    *(float *)(((((((((t127 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((((((int)stk + 0) + 0x34) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
    *(unsigned int *)((((((((((t127 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
    _builtin_prefetch((void *)((((((((t127 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    return (((((((((t127 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

float FUN_8c06caf0(int a4, int a5)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    float u5;
    register float u6;

    u0 = FUN_8c0278cc((*(int *)((a4 + 0x18))));
    u1 = u0;
    if (0.0500000007f > u0) {
        u1 = 0.0f;
    }
    u0 = u1;
    if (u1 > 0.899999976f) {
        u0 = 1.0f;
    }
    t2 = (int)((unsigned int)((int)((unsigned int)t0 - (unsigned int)t0)) - ((((FUN_8c0530c0(((((struct o178_int *)(a4))->v)), 0x8C10EBDC)) == 0)) ? 1u : 0u));
    t0 = FUN_8c01b370(a4);
    if (t0 != 0) {
        if (((((struct o108_int *)(a4))->v)) != 0) {
            u1 = ((((struct o5C_float *)(((((struct o8C_int *)(a4))->v))))->v));
        } else {
            u1 = ((((struct o58_float *)(((((struct o8C_int *)(a4))->v))))->v));
        }
        u2 = u1;
    } else {
        if ((int)((((struct o5C4_int *)(a4))->v)) > 0) {
            if (((((struct o108_int *)(a4))->v)) != 0) {
                u1 = ((((struct o54_float *)(((((struct o8C_int *)(a4))->v))))->v));
            } else {
                u1 = ((((struct o50_float *)(((((struct o8C_int *)(a4))->v))))->v));
            }
            u3 = u1;
        } else {
            u1 = 1.0f;
            if (a5 != 0) {
                u1 = 2.0f;
            }
            if (((((struct o108_int *)(a4))->v)) != 0) {
                u4 = (((((struct o4C_float *)(((((struct o8C_int *)(a4))->v))))->v)) * u1);
            } else {
                u4 = (((((struct o48_float *)(((((struct o8C_int *)(a4))->v))))->v)) * u1);
            }
            u3 = u4;
        }
        u2 = u3;
    }
    t0 = (((struct o174_int *)(a4))->v);
    t3 = (((struct o8C_int *)(a4))->v);
    t4 = (((struct o78_int *)(t3))->v);
    if ((int)t0 > (int)t4) {
        if ((t2 + 0x1) != 0) {
            u1 = (((float)(t0 - t4) * ((((struct o7C_float *)(t3))->v))) / (float)(0x4000 - t4));
            u3 = (((u0 * u2)) - u1);
        } else {
            t5 = (((struct o70_int *)(t3))->v);
            if ((int)t0 > (int)t5) {
                u1 = (-((((struct o74_float *)(t3))->v)));
            } else {
                u4 = (((float)(t0 - t4) * ((((struct o74_float *)(t3))->v))) / (float)(t5 - t4));
                u1 = (((u0 * u2)) - u4);
            }
            u3 = u1;
        }
        u1 = u3;
    } else {
        t4 = (((struct o88_int *)(t3))->v);
        u3 = (u2 * u0);
        if ((int)(-t4) > (int)t0) {
            t5 = t0;
            if ((int)t0 < 0) {
                t5 = (-t0);
            }
            if ((t2 + 0x1) != 0) {
                u4 = (((float)(t5 - t4) * ((((struct o8C_float *)(t3))->v))) / (float)(0x4000 - t4));
                u5 = (((u0 * u2)) + u4);
            } else {
                t0 = (((struct o80_int *)(t3))->v);
                if ((int)t5 > (int)t0) {
                    u4 = (((u0 * u2)) + ((((struct o84_float *)(t3))->v)));
                } else {
                    u6 = (u0 * u2);
                    u4 = (((((float)(t5 - t4) * ((((struct o84_float *)(t3))->v))) / (float)(t0 - t4))) + u6);
                }
                u5 = u4;
            }
            u3 = u5;
        }
        u1 = u3;
    }
    u2 = (((struct oDC_float *)(a4))->v);
    u3 = (((struct o64_float *)(t3))->v);
    u4 = (((struct o68_float *)(t3))->v);
    if (!(0.0f > ((u3 * (u1 - u2)) / u4))) {
        (((struct o17C_float *)(a4))->v) = (((u1 - u2) / ((((struct o4C_float *)(t3))->v))) + 1.0f);
        u5 = ((u3 * (u1 - u2)) / u4);
    } else {
        (((struct o17C_float *)(a4))->v) = 1.0f;
        u6 = ((u3 * (u1 - u2)) / u4);
        if ((u0 == 0.0f) && (t1 = (((struct o108_int *)(a4))->v), t1 != 0)) {
            u0 = ((u3 * (u1 - u2)) / u4);
            u6 = (u0 * ((((struct o6C_float *)(((((struct o8C_int *)(a4))->v))))->v)));
        }
        u5 = u6;
    }
    u0 = u5;
    if ((((((struct o10C_int *)(a4))->v)) != 0) && (u5 > 0.0f)) {
        u0 = (u5 * ((((struct oEC_float *)(((((struct o88_int *)(a4))->v))))->v)));
    }
    u2 = u0;
    if (((((struct o20C_int *)(a4))->v)) != 0) {
        u2 = 0.0f;
    }
    (((struct oDC_float *)(a4))->v) = (((((struct oDC_float *)(a4))->v)) + u2);
    if (u1 == 0.0f) {
        u0 = (((struct oDC_float *)(a4))->v);
        u1 = u0;
        if (0.0f > u0) {
            u1 = (-u0);
        }
        if (((((struct o64_float *)(((((struct o8C_int *)(a4))->v))))->v)) > u1) {
            (((struct oDC_float *)(a4))->v) = 0.0f;
        }
    }
    u0 = (((struct o68_float *)(((((struct o8C_int *)(a4))->v))))->v);
    if (((((struct oDC_float *)(a4))->v)) > u0) {
        (((struct oDC_float *)(a4))->v) = u0;
    }
    u0 = (((struct o68_float *)(((((struct o8C_int *)(a4))->v))))->v);
    u1 = (((struct oDC_float *)(a4))->v);
    if ((-u0) > u1) {
        (((struct oDC_float *)(a4))->v) = (-u0);
    }
    return u1;
}

int kmiInitializeDriver(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    if ((*(int *)0x8C2AACF0) == 0) {
        *(unsigned int *)0x8C2AACF0 = 0x8C32F4D8;
        memset((*(int *)0x8C2AACF0), 0x0, 0x4F4);
    }
    (((struct o18_uint *)0x8C32F9B4)->v) = 0x3;
    (((struct o1C_uint *)0x8C32F9B4)->v) = 0x2;
    (((struct o20_uint *)0x8C32F9B4)->v) = 0x6;
    (((struct o24_uint *)0x8C32F9B4)->v) = 0x0;
    (((struct o28_uint *)0x8C32F9B4)->v) = 0x8C2AAA80;
    (((struct o0_uint *)0x8C32F4D8)->v) = 0x8C32F9CC;
    (((struct o38_uint *)0x8C32F4D8)->v) = 0x0;
    (((struct o3C_uint *)0x8C32F4D8)->v) = 0x0;
    (((struct o0_uint *)0x8C32F518)->v) = 0x0;
    (((struct o14_uint *)0x8C32F518)->v) = 0x0;
    (((struct o18_uint *)0x8C32F518)->v) = 0x0;
    (((struct o0_uint *)0x8C32F9B4)->v) = 0x1F0;
    (((struct o4_uint *)0x8C32F9B4)->v) = 0x200;
    (((struct o8_uint *)0x8C32F9B4)->v) = 0x210;
    (((struct oC_uint *)0x8C32F9B4)->v) = 0x220;
    (((struct o10_uint *)0x8C32F9B4)->v) = 0x230;
    kmiInitCallback();
    (((struct o0_uint *)0x8C32F6E4)->v) = 0x0;
    (((struct o4_uint *)0x8C32F6E4)->v) = 0x0;
    (((struct o24_uint *)0x8C32F69C)->v) = ((kmiGetProfileInt(0x8C2A616C, 0x8C2A6174, 0x1)) - 1);
    (((struct o20_uint *)0x8C32F69C)->v) = ((((struct o24_int *)0x8C32F69C)->v));
    (((struct o14_uint *)0x8C32F4D8)->v) = 0x10000;
    (((struct o18_uint *)0x8C32F4D8)->v) = 0x800000;
    (((struct o1C_uint *)0x8C32F4D8)->v) = 0x800000;
    (((struct o8_uint *)0x8C32F69C)->v) = 0x0;
    (((struct o4_uint *)0x8C32F69C)->v) = 0x0;
    (((struct o0_uint *)0x8C32F69C)->v) = 0x0;
    (((struct o1C_uint *)0x8C32F69C)->v) = 0x3;
    *(unsigned int *)0x8C32F784 = 0x1;
    kmiInitializeBackGroundPlane();
    t0 = kmiGetProfileInt(0x8C2A616C, 0x8C2A6180, 0x6000);
    t1 = kmiGetProfileInt(0x8C2A616C, 0x8C2A618C, 0x7A000);
    t2 = kmiGetProfileInt(0x8C2A616C, 0x8C2A6198, 0x180000);
    t3 = kmiGetProfileInt(0x8C2A616C, 0x8C2A61A8, 0x180000);
    (((struct o0_uint *)0x8C32F570)->v) = (((((unsigned int)((unsigned int)((unsigned int)t2 >> 8) >> 2) >> 1) << 8) << 2) << 1);
    (((struct o4_uint *)0x8C32F570)->v) = (((((unsigned int)((unsigned int)((unsigned int)t3 >> 8) >> 2) >> 1) << 8) << 2) << 1);
    t4 = t3;
    t3 = 0x8C32F570;
    t5 = 0x8C32F574;
    t6 = 0x0;
    t7 = 0x0;
    t8 = 0x0;
    for (;;) {
        if ((unsigned int)t6 >= (unsigned int)0x20) {
            break;
        }
        t4 = 0x8C32F548;
        *(unsigned int *)((t6 + t4)) = t7;
        t3 = t7;
        t5 = t4;
        t3 = (t3 + (((((unsigned int)((unsigned int)((unsigned int)t0 >> 8) >> 2) >> 1) << 8) << 2) << 1));
        t5 = (t5 + t6);
        *(unsigned int *)((t5 + 0x4)) = t3;
        t3 = t7;
        t5 = t4;
        t3 = (t3 + ((((((unsigned int)((unsigned int)((unsigned int)t0 >> 8) >> 2) >> 1) << 8) << 2) << 1) + (((((unsigned int)((unsigned int)((unsigned int)t1 >> 8) >> 2) >> 1) << 8) << 2) << 1)));
        t5 = (t5 + t6);
        *(unsigned int *)((t5 + 0x8)) = t3;
        t3 = ((((((unsigned int)((unsigned int)((unsigned int)t2 >> 8) >> 2) >> 1) << 8) << 2) << 1) + ((((((unsigned int)((unsigned int)((unsigned int)t0 >> 8) >> 2) >> 1) << 8) << 2) << 1) + (((((unsigned int)((unsigned int)((unsigned int)t1 >> 8) >> 2) >> 1) << 8) << 2) << 1)));
        t5 = t4;
        t5 = (t5 + t6);
        t3 = (t3 + t7);
        *(unsigned int *)((t5 + 0xC)) = t3;
        t5 = 0x7D0000;
        t4 = 0x8C32F568;
        t5 = (t5 - t7);
        *(unsigned int *)((t8 + t4)) = t5;
        t6 = (t6 + 0x10);
        t7 = (t7 + 0x400000);
        t8 = (t8 + 0x4);
    }
    (((struct o0_uint *)0x8C32F820)->v) = 0x0;
    (((struct o0_uint *)0x8C32F8FC)->v) = 0x0;
    (((struct o8_uint *)0x8C32F820)->v) = 0x0;
    (((struct oC_uint *)0x8C32F820)->v) = 0xFFFFFFFF;
    (((struct o10_uint *)0x8C32F820)->v) = 0xFFFFFFFF;
    (((struct o14_uint *)0x8C32F820)->v) = 0xFFFFFFFF;
    (((struct o18_uint *)0x8C32F820)->v) = 0x0;
    (((struct o1C_uint *)0x8C32F820)->v) = 0x0;
    (((struct o20_uint *)0x8C32F820)->v) = 0x0;
    (((struct oC_uint *)0x8C32F8FC)->v) = 0x0;
    (((struct o14_uint *)0x8C32F8FC)->v) = 0x0;
    (((struct o10_uint *)0x8C32F8FC)->v) = 0x1;
    (((struct o20_uint *)0x8C32F8FC)->v) = (kmiGetProfileInt(0x8C2A61B8, 0x8C2A61C8, 0xACC00000));
    (((struct o24_uint *)0x8C32F8FC)->v) = (kmiGetProfileInt(0x8C2A61B8, 0x8C2A61D4, 0x400000));
    (((struct o28_uint *)0x8C32F518)->v) = (kmiGetProfileInt(0x8C2A616C, 0x8C2A61E0, 0x0));
    (((struct o1C_uint *)0x8C32F6E4)->v) = (kmiGetProfileInt(0x8C2A616C, 0x8C2A61F0, 0xA));
    (((struct o20_uint *)0x8C32F6E4)->v) = (kmiGetProfileInt(0x8C2A616C, 0x8C2A6200, 0xA));
    (((struct o24_uint *)0x8C32F6E4)->v) = (kmiGetProfileInt(0x8C2A616C, 0x8C2A6210, 0xA));
    (((struct o14_uint *)0x8C32F69C)->v) = 0x0;
    (((struct o18_uint *)0x8C32F69C)->v) = 0x1;
    (((struct o2C_uint *)0x8C32F518)->v) = 0xF;
    (((struct o2C_uint *)0x8C32F518)->v) = (((((struct o2C_int *)0x8C32F518)->v)) | 0x0);
    (((struct o10_uint *)0x8C32F6E4)->v) = 0x0;
    (((struct o14_uint *)0x8C32F6E4)->v) = 0x0;
    return (kmiInitRenderer());
}

int adxb_DecodeInfoAiffSub(int a4, int a5, int a6, int a7, int a8)
{
    int stk[3];
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t73;
    register int t16;
    register int t18;
    register int t19;
    int t20;
    register int t21;
    register int t22;
    register int t23;
    register int t24;
    register int t25;
    register int t26;
    register int t27;
    register int t28;
    register int t35;
    register int t44;
    register int t45;
    register int t46;
    register int t47;
    register int t48;
    register int t49;
    register int t50;
    register int t51;
    register int t53;
    register int t54;
    register int t55;
    register int t57;
    register int t58;
    int t13;
    register int t65;

    *(unsigned int *)(((int)stk + 8)) = (((((unsigned char)(*(signed char *)((a4 + 0x1))) << 8) | ((unsigned char)(*(signed char *)((a4 + 0x2))) << 16)) | (((unsigned char)(*(signed char *)((a4 + 0x3))) << 16) << 8)) | (unsigned char)(*(signed char *)((a4 + 0x0))));
    t4 = *(signed char *)(((a4 + 0x4) + 0x1));
    t5 = *(signed char *)(((a4 + 0x4) + 0x2));
    t6 = *(signed char *)(((a4 + 0x4) + 0x3));
    t7 = *(signed char *)(((a4 + 0x4) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = ((((unsigned char)(signed char)((unsigned int)((unsigned int)(((((unsigned char)t4 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t7) >> 16) >> 8) | (((int)(((((unsigned char)t4 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t7) >> 8) & 0xFF00)) | (((((((unsigned char)t4 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t7) << 8) & 0xFF0000)) | (((((((unsigned char)t4 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t7) << 16) << 8));
    *(unsigned int *)(((int)stk + 0)) = (((((unsigned char)(*(signed char *)((((a4 + 0x4) + 0x4) + 0x1))) << 8) | ((unsigned char)(*(signed char *)((((a4 + 0x4) + 0x4) + 0x2))) << 16)) | (((unsigned char)(*(signed char *)((((a4 + 0x4) + 0x4) + 0x3))) << 16) << 8)) | (unsigned char)(*(signed char *)((((a4 + 0x4) + 0x4) + 0x0))));
    t73 = 0x0;
    if (((*(int *)(((int)stk + 8))) == 0x4D524F46) && (t13 = *(int *)(((int)stk + 0)), t13 == 0x46464941)) {
        t16 = *(int *)(((int)stk + 4));
        if ((unsigned int)(((a4 + 0x4) + 0x4) + 0x4) >= (unsigned int)((t16 + (((a4 + 0x4) + 0x4) + 0x4)) - 4)) {
            t65 = (*(int *)(((int)stk + 8)));
        } else {
            t18 = (((a4 + 0x4) + 0x4) + 0x4);
            t19 = 0x0;
            t20 = 0x0;
            for (;;) {
                t21 = *(signed char *)((t18 + 0x1));
                t22 = *(signed char *)((t18 + 0x0));
                t23 = *(signed char *)((t18 + 0x2));
                t24 = *(signed char *)((t18 + 0x3));
                t18 = (t18 + 0x4);
                *(unsigned int *)(((int)stk + 4)) = (((((unsigned char)t21 << 8) | ((unsigned char)t23 << 16)) | (((unsigned char)t24 << 16) << 8)) | (unsigned char)t22);
                t25 = *(signed char *)((t18 + 0x1));
                t26 = *(signed char *)((t18 + 0x0));
                t27 = *(signed char *)((t18 + 0x2));
                t28 = *(signed char *)((t18 + 0x3));
                *(unsigned int *)(((int)stk + 0)) = ((((unsigned char)(signed char)((unsigned int)((unsigned int)(((((unsigned char)t25 << 8) | ((unsigned char)t27 << 16)) | (((unsigned char)t28 << 16) << 8)) | (unsigned char)t26) >> 16) >> 8) | (((int)(((((unsigned char)t25 << 8) | ((unsigned char)t27 << 16)) | (((unsigned char)t28 << 16) << 8)) | (unsigned char)t26) >> 8) & 0xFF00)) | (((((((unsigned char)t25 << 8) | ((unsigned char)t27 << 16)) | (((unsigned char)t28 << 16) << 8)) | (unsigned char)t26) << 8) & 0xFF0000)) | (((((((unsigned char)t25 << 8) | ((unsigned char)t27 << 16)) | (((unsigned char)t28 << 16) << 8)) | (unsigned char)t26) << 16) << 8));
                t18 = (t18 + 0x4);
                if ((((((unsigned char)t21 << 8) | ((unsigned char)t23 << 16)) | (((unsigned char)t24 << 16) << 8)) | (unsigned char)t22) != 0x4D4D4F43) {
                    if ((((((unsigned char)t21 << 8) | ((unsigned char)t23 << 16)) | (((unsigned char)t24 << 16) << 8)) | (unsigned char)t22) == 0x444E5353) {
                        if (t20 == 0) {
                            t20 = ((unsigned char)(*(signed char *)((t18 + 0x1))) << 8);
                            t20 = (t20 | ((unsigned char)(*(signed char *)((t18 + 0x2))) << 16));
                            t20 = (t20 | (((unsigned char)(*(signed char *)((t18 + 0x3))) << 16) << 8));
                            t20 = (t20 | (unsigned char)(*(signed char *)((t18 + 0x0))));
                            t35 = (t20 << 16);
                            t20 = (((unsigned char)((unsigned int)((unsigned int)t20 >> 16) >> 8) | (((unsigned int)t20 >> 8) & 0xFF00)) | ((t20 << 8) & 0xFF0000));
                            t18 = (t18 + 0x4);
                            t20 = (t20 | (t35 << 8));
                            t20 = (t20 + t18);
                            *(unsigned int *)(((int)stk + 8)) = t20;
                            t20 = 0x1;
                        } else {
                            if ((unsigned int)t18 < (unsigned int)((t16 + (((a4 + 0x4) + 0x4) + 0x4)) - 4)) continue;
                            return (*(int *)(((int)stk + 8)));
                        }
                    } else {
                        t18 = (t18 + (((*(int *)(((int)stk + 0))) + 0x1) & 0xFFFFFFFE));
                        if ((unsigned int)t18 < (unsigned int)((t16 + (((a4 + 0x4) + 0x4) + 0x4)) - 4)) continue;
                        return (*(int *)(((int)stk + 8)));
                    }
                } else {
                    if (t19 != 0) {
                        if ((unsigned int)t18 < (unsigned int)((t16 + (((a4 + 0x4) + 0x4) + 0x4)) - 4)) continue;
                        return (*(int *)(((int)stk + 8)));
                    }
                    t19 = 0x12;
                    if ((int)(*(int *)(((int)stk + 0))) < (int)t19) {
                        break;
                    }
                    t44 = *(signed char *)((t18 + 0x1));
                    t45 = *(signed char *)((t18 + 0x0));
                    t18 = (t18 + 0x2);
                    t19 = (((unsigned char)t44 << 8) | (unsigned char)t45);
                    *(unsigned int *)((a6 + 0x0)) = ((unsigned char)((int)(((unsigned char)t44 << 8) | (unsigned char)t45) >> 8) | (((((unsigned char)t44 << 8) | (unsigned char)t45) << 8) & 0xFF00));
                    t46 = *(signed char *)((t18 + 0x1));
                    t47 = *(signed char *)((t18 + 0x0));
                    t48 = *(signed char *)((t18 + 0x2));
                    t49 = *(signed char *)((t18 + 0x3));
                    t19 = (((((unsigned char)t46 << 8) | ((unsigned char)t48 << 16)) | (((unsigned char)t49 << 16) << 8)) | (unsigned char)t47);
                    t18 = (t18 + 0x4);
                    *(unsigned int *)((a8 + 0x0)) = ((((unsigned char)(signed char)((unsigned int)((unsigned int)(((((unsigned char)t46 << 8) | ((unsigned char)t48 << 16)) | (((unsigned char)t49 << 16) << 8)) | (unsigned char)t47) >> 16) >> 8) | (((int)t19 >> 8) & 0xFF00)) | ((t19 << 8) & 0xFF0000)) | ((t19 << 16) << 8));
                    t50 = *(signed char *)((t18 + 0x1));
                    t51 = *(signed char *)((t18 + 0x0));
                    t19 = (((unsigned char)t50 << 8) | (unsigned char)t51);
                    t18 = (t18 + 0x2);
                    *(unsigned int *)((a7 + 0x0)) = ((unsigned char)((int)(((unsigned char)t50 << 8) | (unsigned char)t51) >> 8) | (((((unsigned char)t50 << 8) | (unsigned char)t51) << 8) & 0xFF00));
                    t53 = *(signed char *)((t18 + 0x1));
                    t54 = *(signed char *)((t18 + 0x0));
                    t18 = (t18 + 0x2);
                    t19 = (unsigned short)(((unsigned char)t53 << 8) | (unsigned char)t54);
                    *(unsigned short *)(((int)stk + 0)) = (((unsigned char)t53 << 8) | (unsigned char)t54);
                    t55 = *(signed char *)((t18 + 0x1));
                    t57 = t19;
                    t19 = (unsigned char)((int)t19 >> 8);
                    t58 = *(signed char *)((t18 + 0x0));
                    *(unsigned short *)(((int)stk + 4)) = (((unsigned char)t55 << 8) | (unsigned char)t58);
                    t19 = (t19 | ((t57 << 8) & 0xFF00));
                    *(unsigned int *)(((int)stk + 0)) = (unsigned short)(((unsigned char)t55 << 8) | (unsigned char)t58);
                    t19 = (unsigned short)t19;
                    *(unsigned short *)(((int)stk + 0)) = ((unsigned char)((int)(unsigned short)(((unsigned char)t55 << 8) | (unsigned char)t58) >> 8) | (((*(int *)(((int)stk + 0))) << 8) & 0xFF00));
                    t18 = (t18 + 0x8);
                    *(unsigned int *)((a5 + 0x0)) = ((unsigned int)(unsigned short)(*(short *)(((int)stk + 0))) << (int)(-(0x400E - t19)));
                    t19 = 0x1;
                }
                if ((t19 != 0) && (t20 != 0)) {
                    return (*(int *)(((int)stk + 8)));
                }
                if ((unsigned int)t18 < (unsigned int)((t16 + (((a4 + 0x4) + 0x4) + 0x4)) - 4)) continue;
                return (*(int *)(((int)stk + 8)));
            }
            t65 = 0x0;
        }
        t73 = t65;
    }
    return t73;
}

float FUN_8c0b567c(int a4, int a5, int a6)
{
    int stk[29];

    register int R1;
    register int R2;
    register int R3;
    register int R7;
    register int R9;
    register int R10;
    register int R11;
    register int R12;
    register float F2;
    register float F3;
    register float F4;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    v0_2 = a4;
    v0_4 = a5;
    v0_3 = a6;
    v0_0 = R12;
    *(int *)((int)stk + 112) = v0_0;
    v0_1 = R11;
    *(int *)((int)stk + 108) = v0_1;
    v0_6 = R10;
    *(int *)((int)stk + 104) = v0_6;
    v0_7 = R9;
    *(int *)((int)stk + 100) = v0_7;
    v0_5 = ((((struct oC_float *)(v0_2))->v)) != 0.0f;
    *(unsigned int *)(((int)stk + 12)) = v0_0;
    *(unsigned int *)(((int)stk + 8)) = v0_1;
    *(unsigned int *)(((int)stk + 4)) = v0_6;
    *(unsigned int *)(((int)stk + 0)) = v0_7;
    R12 = (v0_2);
    v0_0 = (v0_4);
    v0_1 = (v0_3);
    w0_2 = (0.0f);
    if (v0_5) goto L_8C0B56BC;
    v0_4 = ((((struct o10_float *)(R12))->v)) != w0_2;
    if (v0_4) goto L_8C0B56BC;
    w0_0 = (((struct o14_float *)(R12))->v);
    v0_4 = ((R12 + 0x14));
    w0_1 = (w0_0);
    if ((w0_0 != w0_2)) goto L_8C0B56BC;
    L_8C0B593E:;
    return w0_1;
    L_8C0B56BC:;
    w0_3 = njDistanceP2PL(((((struct o0_int *)0x8C2F8474)->v)), R12, (((int)stk + 0) + 0x54));
    v0_5 = (((struct o0_int *)0x8C2F8474)->v);
    w0_4 = (((struct oC_float *)(v0_5))->v);
    v0_4 = ((v0_5 + 0xC));
    v0_4 = (v0_5);
    w0_1 = (w0_3);
    w0_2 = (w0_4);
    w0_0 = (w0_3);
    if ((!(w0_3 > w0_4))) goto L_8C0B56DE;
    goto L_8C0B593E;
    L_8C0B56DE:;
    v0_5 = !(((((struct o4_float *)0x8C2F8474)->v)) > (FUN_8c104968((*(int *)((v0_0 + 0x0))), v0_4)));
    if (v0_5) goto L_8C0B56F0;
    L_8C0B5868:;
    v0_5 = (((struct o0_int *)0x8C2F8474)->v);
    w0_1 = (((struct o58_float *)(((int)stk + 0)))->v);
    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((*(float *)((v0_5 + 0x0))) - (*(float *)(((int)stk + 84))));
    w0_2 = (((struct o5C_float *)(((int)stk + 0)))->v);
    (((struct o4_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(v0_5))->v)) - w0_1);
    (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(v0_5))->v)) - w0_2);
    w0_3 = FUN_8c104fbc(((int)stk + 0), (R12 + 0xC));
    w0_1 = (w0_3);
    w0_2 = (0.0f);
    if ((0.0f > w0_3)) goto L_8C0B593E;
    v0_2 = FUN_8c0b91d0();
    v0_3 = *(int *)(((((int)stk + 0) + 0x54) + 0x4));
    *(unsigned int *)((v0_2 + 0x0)) = ((((struct o54_int *)(((int)stk + 0)))->v));
    *(unsigned int *)((v0_2 + 0x4)) = v0_3;
    *(unsigned int *)((v0_2 + 0x8)) = (*(int *)(((((int)stk + 0) + 0x54) + 0x8)));
    v0_3 = *(int *)((R12 + 0x4));
    *(unsigned int *)(((v0_2 + 0xC) + 0x0)) = (*(int *)((R12 + 0x0)));
    *(unsigned int *)(((v0_2 + 0xC) + 0x4)) = v0_3;
    v0_3 = *(int *)((R12 + 0xC));
    *(unsigned int *)(((v0_2 + 0xC) + 0x8)) = (*(int *)((R12 + 0x8)));
    *(unsigned int *)(((v0_2 + 0xC) + 0xC)) = v0_3;
    v0_3 = *(int *)((R12 + 0x14));
    *(unsigned int *)(((v0_2 + 0xC) + 0x10)) = (*(int *)((R12 + 0x10)));
    *(unsigned int *)(((v0_2 + 0xC) + 0x14)) = v0_3;
    njUnitVector((v0_2 + 0x18));
    FUN_8c0b6400((v0_2 + 0x24), v0_0, v0_1, (((int)stk + 0) + 0x54));
    v0_1 = *(int *)((v0_0 + 0x0));
    v0_3 = *(int *)((v0_1 + 0x4));
    *(unsigned int *)(((v0_2 + 0x30) + 0x0)) = (*(int *)((v0_1 + 0x0)));
    *(unsigned int *)(((v0_2 + 0x30) + 0x4)) = v0_3;
    *(unsigned int *)(((v0_2 + 0x30) + 0x8)) = (*(int *)((v0_1 + 0x8)));
    v0_1 = *(int *)((v0_0 + 0x4));
    v0_3 = *(int *)((v0_1 + 0x4));
    *(unsigned int *)(((v0_2 + 0x3C) + 0x0)) = (*(int *)((v0_1 + 0x0)));
    *(unsigned int *)(((v0_2 + 0x3C) + 0x4)) = v0_3;
    *(unsigned int *)(((v0_2 + 0x3C) + 0x8)) = (*(int *)((v0_1 + 0x8)));
    v0_0 = *(int *)((v0_0 + 0x8));
    v0_1 = *(int *)((v0_0 + 0x4));
    (((struct o48_uint *)(v0_2))->v) = (*(int *)((v0_0 + 0x0)));
    *(unsigned int *)(((v0_2 + 0x48) + 0x4)) = v0_1;
    *(unsigned int *)(((v0_2 + 0x48) + 0x8)) = (*(int *)((v0_0 + 0x8)));
    v0_0 = FUN_8c0b6724(0x1, v0_2, v0_2, v0_0, w0_0);
    v0_4 = (v0_0);
    goto L_8C0B593E;
    L_8C0B56F0:;
    v0_5 = !(((((struct o4_float *)0x8C2F8474)->v)) > (FUN_8c104968((*(int *)((v0_0 + 0x4))), ((((struct o0_int *)0x8C2F8474)->v)))));
    if (v0_5) goto L_8C0B5706;
    goto L_8C0B5868;
    L_8C0B5706:;
    v0_5 = !(((((struct o4_float *)0x8C2F8474)->v)) > (FUN_8c104968((*(int *)((v0_0 + 0x8))), ((((struct o0_int *)0x8C2F8474)->v)))));
    if (v0_5) goto L_8C0B571C;
    goto L_8C0B5868;
    L_8C0B571C:;
    v0_5 = (FUN_8c0b6624((*(int *)((v0_0 + 0x0))), (*(int *)((v0_0 + 0x4))), ((((struct o0_int *)0x8C2F8474)->v)), F4)) == 0;
    if (v0_5) goto L_8C0B5730;
    goto L_8C0B5868;
    L_8C0B5730:;
    v0_5 = (FUN_8c0b6624((*(int *)((v0_0 + 0x4))), (*(int *)((v0_0 + 0x8))), ((((struct o0_int *)0x8C2F8474)->v)), F4)) == 0;
    if (v0_5) goto L_8C0B5744;
    goto L_8C0B5868;
    L_8C0B5744:;
    v0_5 = (FUN_8c0b6624((*(int *)((v0_0 + 0x8))), (*(int *)((v0_0 + 0x0))), ((((struct o0_int *)0x8C2F8474)->v)), F4)) == 0;
    if (v0_5) goto L_8C0B5758;
    goto L_8C0B5868;
    L_8C0B5758:;
    w0_1 = (((struct o54_float *)(((int)stk + 0)))->v);
    w0_2 = (((struct o58_float *)(((int)stk + 0)))->v);
    (((struct o30_float *)(((int)stk + 0)))->v) = ((*(float *)(((*(int *)((v0_0 + 0x0))) + 0x0))) - w0_1);
    w0_3 = (((struct o5C_float *)(((int)stk + 0)))->v);
    (((struct o34_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)((*(int *)((v0_0 + 0x0)))))->v)) - w0_2);
    (((struct o38_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)((*(int *)((v0_0 + 0x0)))))->v)) - w0_3);
    (((struct o3C_float *)(((int)stk + 0)))->v) = ((*(float *)(((*(int *)((v0_0 + 0x4))) + 0x0))) - w0_1);
    (((struct o40_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)((*(int *)((v0_0 + 0x4)))))->v)) - w0_2);
    (((struct o44_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)((*(int *)((v0_0 + 0x4)))))->v)) - w0_3);
    (((struct o48_float *)(((int)stk + 0)))->v) = ((*(float *)(((*(int *)((v0_0 + 0x8))) + 0x0))) - w0_1);
    (((struct o4C_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)((*(int *)((v0_0 + 0x8)))))->v)) - w0_2);
    (((struct o50_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)((*(int *)((v0_0 + 0x8)))))->v)) - w0_3);
    v0_5 = (njOuterProduct((((int)stk + 0) + 0x3C), (((int)stk + 0) + 0x48), (((int)stk + 0) + 0xC))) == 0.0f;
    R10 = ((((int)stk + 0) + 0x3C));
    R11 = ((((int)stk + 0) + 0x48));
    if (v0_5) goto L_8C0B5868;
    v0_5 = (njOuterProduct(R11, (((int)stk + 0) + 0x30), (((int)stk + 0) + 0x18))) == 0.0f;
    R9 = ((((int)stk + 0) + 0x18));
    if (v0_5) goto L_8C0B5868;
    v0_5 = (njOuterProduct((((int)stk + 0) + 0x30), R10, (((int)stk + 0) + 0x24))) == 0.0f;
    R11 = ((((int)stk + 0) + 0x24));
    if (v0_5) goto L_8C0B5868;
    w0_3 = FUN_8c104fbc((((int)stk + 0) + 0xC), R9);
    w0_4 = FUN_8c104fbc(R9, R11);
    w0_1 = FUN_8c104fbc(R11, (((int)stk + 0) + 0xC));
    w0_1 = (w0_1);
    w0_2 = (0.0f);
    w0_4 = (w0_4);
    w0_5 = (w0_3);
    if ((w0_3 > 0.0f)) goto L_8C0B5856;
    if ((w0_4 > w0_2)) goto L_8C0B5856;
    if ((!(w0_1 > w0_2))) goto L_8C0B5868;
    L_8C0B5856:;
    w0_2 = (0.0f);
    if ((0.0f > w0_5)) goto L_8C0B593E;
    if ((w0_2 > w0_4)) goto L_8C0B593E;
    if ((!(w0_2 > w0_1))) goto L_8C0B5868;
    goto L_8C0B593E;
}

int FUN_8c0dcd84(int a4, int a5, int a6, int a7)
{

    register int R12;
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
    v0_2 = a5;
    v0_3 = a6;
    v0_1 = a7;
    v0_0 = R12;
    R12 = (v0_2);
    v0_0 = (v0_3);
    v0_1 = (v0_1);
    v0_4 = (v0_3);
    v0_2 = (0x8C1D0BD7);
    L_8C0DCDAA:;
    v0_7 = *(signed char *)((v0_4 + 0x0));
    v0_8 = *(signed char *)((v0_2 + 0x0));
    v0_3 = ((unsigned char)(unsigned char)v0_8);
    v0_5 = ((unsigned char)(unsigned char)v0_7);
    v0_6 = ((unsigned char)v0_7);
    v0_4 = ((v0_4 + 0x1));
    v0_2 = ((v0_2 + 0x1));
    if (((unsigned char)(unsigned char)v0_7 == (unsigned char)(unsigned char)v0_8)) goto L_8C0DCDA0;
    v0_5 = ((v0_5 - v0_3));
    L_8C0DCDC0:;
    if ((v0_5 != 0)) goto L_8C0DCDD0;
    (((struct o1510_uchar *)(R12))->v) = 0x1;
    v0_3 = (0x1510);
    L_8C0DD052:;
    return v0_3;
    L_8C0DCDD0:;
    v0_4 = (v0_0);
    v0_2 = (0x8C1D0BE4);
    L_8C0DCDE6:;
    v0_7 = *(signed char *)((v0_4 + 0x0));
    v0_8 = *(signed char *)((v0_2 + 0x0));
    v0_3 = ((unsigned char)(unsigned char)v0_8);
    v0_5 = ((unsigned char)(unsigned char)v0_7);
    v0_6 = ((unsigned char)v0_7);
    v0_4 = ((v0_4 + 0x1));
    v0_2 = ((v0_2 + 0x1));
    if (((unsigned char)(unsigned char)v0_7 == (unsigned char)(unsigned char)v0_8)) goto L_8C0DCDDC;
    v0_5 = ((v0_5 - v0_3));
    L_8C0DCDFC:;
    if ((v0_5 != 0)) goto L_8C0DCE0C;
    (((struct o1511_uchar *)(R12))->v) = 0x1;
    v0_3 = (0x1511);
    goto L_8C0DD052;
    L_8C0DCE0C:;
    v0_4 = (v0_0);
    v0_2 = (0x8C1D0BF1);
    L_8C0DCE22:;
    v0_7 = *(signed char *)((v0_4 + 0x0));
    v0_8 = *(signed char *)((v0_2 + 0x0));
    v0_3 = ((unsigned char)(unsigned char)v0_8);
    v0_5 = ((unsigned char)(unsigned char)v0_7);
    v0_6 = ((unsigned char)v0_7);
    v0_4 = ((v0_4 + 0x1));
    v0_2 = ((v0_2 + 0x1));
    if (((unsigned char)(unsigned char)v0_7 == (unsigned char)(unsigned char)v0_8)) goto L_8C0DCE18;
    v0_5 = ((v0_5 - v0_3));
    L_8C0DCE38:;
    if ((v0_5 != 0)) goto L_8C0DCE48;
    (((struct o1512_uchar *)(R12))->v) = 0x1;
    v0_3 = (0x1512);
    goto L_8C0DD052;
    L_8C0DCE48:;
    v0_2 = (strncmp(v0_0, 0x8C1D0BFE, 0xA)) != 0;
    if (v0_2) goto L_8C0DCE94;
    v0_2 = (((struct oF14_int *)(R12))->v);
    FUN_8c0dcd48(((((((v0_2 << 2) + v0_2) << 2) << 1) + R12) + 0xF18), v0_0, 0xD, v0_1);
    (((struct oF14_uint *)(R12))->v) = (((((struct oF14_int *)(R12))->v)) + 0x1);
    v0_3 = (0xF14);
    goto L_8C0DD052;
    L_8C0DCE94:;
    v0_4 = (v0_0);
    v0_2 = (0x8C1D0BB0);
    L_8C0DCEAA:;
    v0_7 = *(signed char *)((v0_4 + 0x0));
    v0_8 = *(signed char *)((v0_2 + 0x0));
    v0_3 = ((unsigned char)(unsigned char)v0_8);
    v0_5 = ((unsigned char)(unsigned char)v0_7);
    v0_6 = ((unsigned char)v0_7);
    v0_4 = ((v0_4 + 0x1));
    v0_2 = ((v0_2 + 0x1));
    if (((unsigned char)(unsigned char)v0_7 == (unsigned char)(unsigned char)v0_8)) goto L_8C0DCEA0;
    v0_5 = ((v0_5 - v0_3));
    L_8C0DCEC0:;
    if ((v0_5 != 0)) goto L_8C0DCEE8;
    FUN_8c0dcd48((R12 + 0x141C), v0_0, 0x4, v0_1);
    (((struct o1418_uchar *)(R12))->v) = 0x1;
    v0_3 = (0x1418);
    goto L_8C0DD052;
    L_8C0DCEE8:;
    v0_4 = (v0_0);
    v0_2 = (0x8C1D0BBD);
    L_8C0DCEFE:;
    v0_7 = *(signed char *)((v0_4 + 0x0));
    v0_8 = *(signed char *)((v0_2 + 0x0));
    v0_3 = ((unsigned char)(unsigned char)v0_8);
    v0_5 = ((unsigned char)(unsigned char)v0_7);
    v0_6 = ((unsigned char)v0_7);
    v0_4 = ((v0_4 + 0x1));
    v0_2 = ((v0_2 + 0x1));
    if (((unsigned char)(unsigned char)v0_7 == (unsigned char)(unsigned char)v0_8)) goto L_8C0DCEF4;
    v0_5 = ((v0_5 - v0_3));
    L_8C0DCF14:;
    if ((v0_5 != 0)) goto L_8C0DCF3C;
    FUN_8c0dcd48((R12 + 0x1444), v0_0, 0x5, v0_1);
    (((struct o1419_uchar *)(R12))->v) = 0x1;
    v0_3 = (0x1419);
    goto L_8C0DD052;
    L_8C0DCF3C:;
    v0_4 = (v0_0);
    v0_2 = (0x8C1D0BCA);
    L_8C0DCF52:;
    v0_7 = *(signed char *)((v0_4 + 0x0));
    v0_8 = *(signed char *)((v0_2 + 0x0));
    v0_3 = ((unsigned char)(unsigned char)v0_8);
    v0_5 = ((unsigned char)(unsigned char)v0_7);
    v0_6 = ((unsigned char)v0_7);
    v0_4 = ((v0_4 + 0x1));
    v0_2 = ((v0_2 + 0x1));
    if (((unsigned char)(unsigned char)v0_7 == (unsigned char)(unsigned char)v0_8)) goto L_8C0DCF48;
    v0_5 = ((v0_5 - v0_3));
    L_8C0DCF68:;
    if ((v0_5 != 0)) goto L_8C0DCF90;
    FUN_8c0dcd48((R12 + 0x146C), v0_0, 0x6, v0_1);
    (((struct o141A_uchar *)(R12))->v) = 0x1;
    v0_3 = (0x141A);
    goto L_8C0DD052;
    L_8C0DCF90:;
    v0_2 = (strncmp(v0_0, 0x8C1D0C09, 0xA)) != 0;
    if (v0_2) goto L_8C0DCFD0;
    v0_2 = *(int *)((R12 + 0x8));
    FUN_8c0dcd48(((((((v0_2 << 2) + v0_2) << 2) << 1) + R12) + 0xC), v0_0, 0x1, v0_1);
    v0_0 = *(int *)((R12 + 0x8));
    *(unsigned int *)((R12 + 0x8)) = (v0_0 + 0x1);
    v0_3 = ((v0_0 + 0x1));
    goto L_8C0DD052;
    L_8C0DCFD0:;
    v0_2 = (strncmp(v0_0, 0x8C1D0C14, 0xA)) != 0;
    if (v0_2) goto L_8C0DD01C;
    v0_2 = (((struct o50C_int *)(R12))->v);
    FUN_8c0dcd48(((((((v0_2 << 2) + v0_2) << 2) << 1) + R12) + 0x510), v0_0, 0x2, v0_1);
    (((struct o50C_uint *)(R12))->v) = (((((struct o50C_int *)(R12))->v)) + 0x1);
    v0_3 = (0x50C);
    goto L_8C0DD052;
    L_8C0DD01C:;
    v0_2 = strncmp(v0_0, 0x8C1D0C1F, 0xA);
    v0_3 = (v0_2);
    if ((v0_2 != 0)) goto L_8C0DD052;
    v0_2 = (((struct oA10_int *)(R12))->v);
    FUN_8c0dcd48(((((((v0_2 << 2) + v0_2) << 2) << 1) + R12) + 0xA14), v0_0, 0x3, v0_1);
    (((struct oA10_uint *)(R12))->v) = (((((struct oA10_int *)(R12))->v)) + 0x1);
    v0_3 = (0xA10);
    goto L_8C0DD052;
    L_8C0DCF48:;
    if (((unsigned char)v0_6 != 0)) goto L_8C0DCF52;
    v0_5 = (0x0);
    goto L_8C0DCF68;
    L_8C0DCEF4:;
    if (((unsigned char)v0_6 != 0)) goto L_8C0DCEFE;
    v0_5 = (0x0);
    goto L_8C0DCF14;
    L_8C0DCEA0:;
    if (((unsigned char)v0_6 != 0)) goto L_8C0DCEAA;
    v0_5 = (0x0);
    goto L_8C0DCEC0;
    L_8C0DCE18:;
    if (((unsigned char)v0_6 != 0)) goto L_8C0DCE22;
    v0_5 = (0x0);
    goto L_8C0DCE38;
    L_8C0DCDDC:;
    if (((unsigned char)v0_6 != 0)) goto L_8C0DCDE6;
    v0_5 = (0x0);
    goto L_8C0DCDFC;
    L_8C0DCDA0:;
    if (((unsigned char)v0_6 != 0)) goto L_8C0DCDAA;
    v0_5 = (0x0);
    goto L_8C0DCDC0;
}

int FUN_8c270f10(int a4, int a5)
{
    int stk[61];
    register int t2;
    register int t3;
    register int t5;
    register int t7;
    register int t8;
    register int t9;
    register int t12;
    register int t15;
    register int t18;
    register int t21;
    register int t24;
    register int t27;
    register int t30;
    register int t33;
    register int t36;
    register int t39;
    register int t42;
    register int t48;
    register int t49;
    register int t52;
    register int t55;
    register int t58;
    register int t61;
    register int t64;
    register int t67;
    register int t70;
    register int t73;
    register int t76;
    register int t79;
    register int t80;
    register int t83;
    register int t86;
    register int t6;

    FUN_8c27655c(a4, (0xE8 + ((int)stk + 0)), (0xDC + ((int)stk + 0)));
    FUN_8c27655c(a5, (0xD0 + ((int)stk + 0)), (0xC4 + ((int)stk + 0)));
    t2 = FUN_8c231e6c((0xE8 + ((int)stk + 0)), (0xDC + ((int)stk + 0)), (0xD0 + ((int)stk + 0)), (0xC4 + ((int)stk + 0)));
    if (t2 != 0) {
        t3 = 0x8C2A66A0;
        t5 = (((int)stk + 0) + 0x64);
        for (;;) { t6 = *(int *)t3; t3 = (t3 + 4); if ((unsigned int)((0x8C2A66A0 + 96)) < (unsigned int)t3) break; *(unsigned int *)t5 = t6; t5 = (t5 + 4); }
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x64);
        t7 = (((int)stk + 0) + 0x64);
        t8 = 0x0;
        for (;;) {
            if ((unsigned int)t7 < (unsigned int)((((int)stk + 0) + 0x64) + 0x60)) {
                t9 = *(int *)((t7 + 0x0));
                *(float *)(((int)stk + 52)) = (*(float *)((((((t9 << 1) + t9) << 2) + a4) + 0x0)));
                t12 = *(int *)((t7 + 0x0));
                *(float *)(((int)stk + 56)) = ((((struct o4_float *)(((((t12 << 1) + t12) << 2) + a4)))->v));
                t15 = *(int *)((t7 + 0x0));
                *(float *)(((int)stk + 60)) = ((((struct o8_float *)(((((t15 << 1) + t15) << 2) + a4)))->v));
                t18 = *(int *)(((t7 + 0x4) + 0x0));
                *(float *)(((int)stk + 64)) = (*(float *)((((((t18 << 1) + t18) << 2) + a4) + 0x0)));
                t21 = *(int *)(((t7 + 0x4) + 0x0));
                *(float *)(((int)stk + 68)) = ((((struct o4_float *)(((((t21 << 1) + t21) << 2) + a4)))->v));
                t24 = *(int *)(((t7 + 0x4) + 0x0));
                *(float *)(((int)stk + 72)) = ((((struct o8_float *)(((((t24 << 1) + t24) << 2) + a4)))->v));
                t27 = *(int *)(((t7 + 0x8) + 0x0));
                *(float *)(((int)stk + 76)) = (*(float *)((((((t27 << 1) + t27) << 2) + a4) + 0x0)));
                t30 = *(int *)(((t7 + 0x8) + 0x0));
                *(float *)(((int)stk + 80)) = ((((struct o4_float *)(((((t30 << 1) + t30) << 2) + a4)))->v));
                t33 = *(int *)(((t7 + 0x8) + 0x0));
                *(float *)(((int)stk + 84)) = ((((struct o8_float *)(((((t33 << 1) + t33) << 2) + a4)))->v));
                t36 = *(int *)(((t7 + 0xC) + 0x0));
                *(float *)(((int)stk + 88)) = (*(float *)((((((t36 << 1) + t36) << 2) + a4) + 0x0)));
                t39 = *(int *)(((t7 + 0xC) + 0x0));
                *(float *)(((int)stk + 92)) = ((((struct o4_float *)(((((t39 << 1) + t39) << 2) + a4)))->v));
                t42 = *(int *)(((t7 + 0xC) + 0x0));
                *(float *)(((int)stk + 96)) = ((((struct o8_float *)(((((t42 << 1) + t42) << 2) + a4)))->v));
                t48 = *(int *)(((int)stk + 0));
                t7 = (t7 + 0x10);
                if ((unsigned int)t48 >= (unsigned int)((((int)stk + 0) + 0x64) + 0x60)) continue;
                for (;;) {
                    t49 = *(int *)((t48 + 0x0));
                    *(float *)(((int)stk + 4)) = (*(float *)((((((t49 << 1) + t49) << 2) + a5) + 0x0)));
                    t52 = *(int *)((t48 + 0x0));
                    *(float *)(((int)stk + 8)) = ((((struct o4_float *)(((((t52 << 1) + t52) << 2) + a5)))->v));
                    t55 = *(int *)((t48 + 0x0));
                    *(float *)(((int)stk + 12)) = ((((struct o8_float *)(((((t55 << 1) + t55) << 2) + a5)))->v));
                    t58 = *(int *)(((t48 + 0x4) + 0x0));
                    *(float *)(((int)stk + 16)) = (*(float *)((((((t58 << 1) + t58) << 2) + a5) + 0x0)));
                    t61 = *(int *)(((t48 + 0x4) + 0x0));
                    *(float *)(((int)stk + 20)) = ((((struct o4_float *)(((((t61 << 1) + t61) << 2) + a5)))->v));
                    t64 = *(int *)(((t48 + 0x4) + 0x0));
                    *(float *)(((int)stk + 24)) = ((((struct o8_float *)(((((t64 << 1) + t64) << 2) + a5)))->v));
                    t67 = *(int *)(((t48 + 0x8) + 0x0));
                    *(float *)(((int)stk + 28)) = (*(float *)((((((t67 << 1) + t67) << 2) + a5) + 0x0)));
                    t70 = *(int *)(((t48 + 0x8) + 0x0));
                    *(float *)(((int)stk + 32)) = ((((struct o4_float *)(((((t70 << 1) + t70) << 2) + a5)))->v));
                    t73 = *(int *)(((t48 + 0x8) + 0x0));
                    *(float *)(((int)stk + 36)) = ((((struct o8_float *)(((((t73 << 1) + t73) << 2) + a5)))->v));
                    t76 = *(int *)(((t48 + 0xC) + 0x0));
                    *(float *)(((int)stk + 40)) = (*(float *)((((((t76 << 1) + t76) << 2) + a5) + 0x0)));
                    t79 = *(int *)(((t48 + 0xC) + 0x0));
                    t80 = (t48 + 0xC);
                    t48 = (t48 + 0x10);
                    *(float *)(((int)stk + 44)) = ((((struct o4_float *)(((((t79 << 1) + t79) << 2) + a5)))->v));
                    t83 = *(int *)((t80 + 0x0));
                    *(float *)(((int)stk + 48)) = ((((struct o8_float *)(((((t83 << 1) + t83) << 2) + a5)))->v));
                    t86 = FUN_8c232094((((int)stk + 0) + 0x34), (((int)stk + 0) + 0x4), 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12));
                    if (t86 == 0) {
                        t8 = (t8 | (FUN_8c232d14((((int)stk + 0) + 0x34), (((int)stk + 0) + 0x4))));
                        if (t8 == 7) {
                            return 0x1;
                        }
                        if ((unsigned int)t48 < (unsigned int)((((int)stk + 0) + 0x64) + 0x60)) continue;
                        break;
                    }
                    return 0x1;
                }
                continue;
            }
            return 0x0;
        }
    }
    return 0x0;
}
