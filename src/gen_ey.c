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
float pad_analog_amount(int);
int int_list_contains(int, int);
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
int game_memset(int, int, int);
float njDistanceP2PL(int, int, int);
float njOuterProduct(int, int, int);
int njUnitVector(int);
int game_strncmp(int, int, int);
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

    u0 = pad_analog_amount((*(int *)((a4 + 0x18))));
    u1 = u0;
    if (0.0500000007f > u0) {
        u1 = 0.0f;
    }
    u0 = u1;
    if (u1 > 0.899999976f) {
        u0 = 1.0f;
    }
    t2 = (int)((unsigned int)((int)((unsigned int)t0 - (unsigned int)t0)) - ((((int_list_contains(((((struct o178_int *)(a4))->v)), 0x8C10EBDC)) == 0)) ? 1u : 0u));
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
    v0_2 = (game_strncmp(v0_0, 0x8C1D0BFE, 0xA)) != 0;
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
    v0_2 = (game_strncmp(v0_0, 0x8C1D0C09, 0xA)) != 0;
    if (v0_2) goto L_8C0DCFD0;
    v0_2 = *(int *)((R12 + 0x8));
    FUN_8c0dcd48(((((((v0_2 << 2) + v0_2) << 2) << 1) + R12) + 0xC), v0_0, 0x1, v0_1);
    v0_0 = *(int *)((R12 + 0x8));
    *(unsigned int *)((R12 + 0x8)) = (v0_0 + 0x1);
    v0_3 = ((v0_0 + 0x1));
    goto L_8C0DD052;
    L_8C0DCFD0:;
    v0_2 = (game_strncmp(v0_0, 0x8C1D0C14, 0xA)) != 0;
    if (v0_2) goto L_8C0DD01C;
    v0_2 = (((struct o50C_int *)(R12))->v);
    FUN_8c0dcd48(((((((v0_2 << 2) + v0_2) << 2) << 1) + R12) + 0x510), v0_0, 0x2, v0_1);
    (((struct o50C_uint *)(R12))->v) = (((((struct o50C_int *)(R12))->v)) + 0x1);
    v0_3 = (0x50C);
    goto L_8C0DD052;
    L_8C0DD01C:;
    v0_2 = game_strncmp(v0_0, 0x8C1D0C1F, 0xA);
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

