/* Straight-line functions with calls and guards (batch gen_ae): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o154_uint { char p[0x154]; unsigned int v; };
struct o15C_int { char p[0x15C]; int v; };
struct o160_int { char p[0x160]; int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o164_int { char p[0x164]; int v; };
struct o164_uint { char p[0x164]; unsigned int v; };
struct o17C_float { char p[0x17C]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o180_float { char p[0x180]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C8_float { char p[0x1C8]; float v; };
struct o1DC_uint { char p[0x1DC]; unsigned int v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o264_int { char p[0x264]; int v; };
struct o264_uint { char p[0x264]; unsigned int v; };
struct o270_int { char p[0x270]; int v; };
struct o274_int { char p[0x274]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o35C_int { char p[0x35C]; int v; };
struct o360_int { char p[0x360]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o434_uint { char p[0x434]; unsigned int v; };
struct o600_int { char p[0x600]; int v; };
struct o604_float { char p[0x604]; float v; };
struct o608_float { char p[0x608]; float v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6E_short { char p[0x6E]; short v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC6_short { char p[0xC6]; short v; };
struct oC8_int { char p[0xC8]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oD8_int { char p[0xD8]; int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
int EnemyLibCalcAngle(int, int, int);
int FUN_8c01bb54(int, int);
int FUN_8c04137c(int);
int FUN_8c0422e0(void);
int FUN_8c0422f8(void);
int FUN_8c0423fc(void);
int FUN_8c042ed4(int, int, int);
int FUN_8c043484(int, int, int);
int FUN_8c052a68(int);
int FUN_8c05b4f4(int);
int FUN_8c06bf04(int, int);
int FUN_8c06c200(int);
int FUN_8c06e4d0(int);
int FUN_8c06e60c(int, int, int, int);
int FUN_8c06fc1c(int);
int FUN_8c06fd84(int);
int FUN_8c0880f4(int);
int FUN_8c08b328(int);
int FUN_8c08b910(int, int, int, int);
int FUN_8c08e7dc(int);
int FUN_8c08e9c4(int);
int FUN_8c0a95a4(int);
int FUN_8c0b29dc(int);
int FUN_8c0b2bc4(int);
int FUN_8c0b2c24(int, int);
int FUN_8c0b2de0(int, int);
int FUN_8c0b304c(int, int);
int FUN_8c0b408c(int);
int FUN_8c0b77cc(int, int, int, int, int, float);
int FUN_8c0c1518(int, int);
int FUN_8c0c1be0(int);
int FUN_8c0c2318(int, int, int, int, int);
int FUN_8c0c2c54(void);
int FUN_8c0c3efc(float, float);
int FUN_8c0ca8a4(int, float);
int FUN_8c0caa14(int, float);
int FUN_8c0ce9a4(int);
int FUN_8c0cea6c(int, int);
int FUN_8c0ceb0c(int, int);
int FUN_8c0e5358(void);
int FUN_8c0e6e94(int);
int FUN_8c0e6ec4(int);
int FUN_8c104670(float, float, float);
int FUN_8c104fd4(int, int, int);
int FUN_8c105520(int, int);
int FUN_8c1055dc(int, int);
int FUN_8c225ab8(int, int, int);
float FUN_8c274194(int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27b694(int, int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
extern int _builtin_tas(char *);
int _jtActionGet(int);
int _jtSndActSeSet(int, int, int, int, int, int);
int asmEnemyLibAngleSupple(int, int, int);
int get_fat(int, int, int, int);
int jtArcTan(float, float);
int kdRecvFrame(void);
int kdSetCallback(int, int, int);
int kmiDMAtoTARequest(int, ...);
int kmiWriteRegister(int, int);
int mpdrv_dpf(int, ...);
int mpdrv_set_dreset_ns(int);
int mwRnaAdjustBuf(int);
int mwRnaErrCallFunc(int, int, int, int, int);
int mwRnaGetPlaySw(int);
int mwRnaGetTransSw(int);
int mwRnaLockCs(int);
int mwRnaSetPlaySw(int, int);
int mwRnaUnlockCs(int);
int mwlRnaAddRdPos(int);
int mwlRnaWaitTransEnd(int);
int njRollCameraInterest(int, int);
int njRotateXYZ(int, int, int, int);
int njSetTexture(int);
int njSubVector(int, int);
int njTranslateEx(int);
int sdMidiSetFxLev(int, int);
int sdShotSetFxLev(int, int);
int sdSysErrTrap(int, int);
int sdSysWrkInit(int);
int search_fat_backward(int, int, int, int);
int set_fat(int, int, int);
int strlen(int);
int syChainAddHandler(int, int, int, int);
int vmsfs_write_retry(int, int, int);
float FUN_8c01a580(int a4, int a5, float f4);
int FUN_8c03975c(int a4);
int FUN_8c03cad8(int a4);
int FUN_8c05a3a0(int a4, int a5);
float FUN_8c08b46c(int a4);
int FUN_8c0a9208(int a4, int a5, int a6, int a7);
int FUN_8c03c258(int a4, int a5);
int FUN_8c0b659c(int a4, int a5);
int FUN_8c0c1f88(int a4, int a5, int a6, int a7, int a8, float f4, float f5, float f6);
int FUN_8c0c5f70(int a4, int a5, int a6, int a7);
int FUN_8c0cde34(int a4, int a5, int a6, int a7);
int FUN_8c0e51d8(int a4, int a5, int a6, int a7);
int kmiConvertUVnum(int a4);
int FUN_8c231aa0(void);
int FUN_8c24bbbc(int a4);
float FUN_8c27b7f6(int a4, int a5);
void syG2DmaEndIntrruptHandler(int a4, int a5, int a6, int a7);
int FUN_8c02d738(int a4);
int FUN_8c03cc20(int a4);
int FUN_8c08147c(int a4);
int FUN_8c08e928(int a4);
int FUN_8c09643c(int a4, int a5, int a6);
int FUN_8c0aebc4(int a4);
int FUN_8c0a9160(int a4);
int FUN_8c0be7d8(int a4, int a5, int a6, float f4);
int FUN_8c0d022c(int a4, int a5);
int mwRnaPause(int a4, int a5, int a6, int a7);
int FUN_8c277d78(int a4, int a5);
int write_fat_1(int a4);
int search_subst_fat_top(int a4);
int kdSetDeviceResetEx(int a4, int a5);
int sdLibInit(void);
int _setsbit(int a4, int a5, int a6);
int FUN_8c02d698(int a4);
int FUN_8c030ff0(int a4, int a5, int a6, int a7);
int FUN_8c0395ac(void);
int FUN_8c04a9ac(int a4);
int FUN_8c08e890(int a4);
int FUN_8c08724c(int a4);
int FUN_8c0983f0(int a4);
int FUN_8c0a878c(int a4);
int FUN_8c0b234c(int a4);
void FUN_8c0b71b8(int a4, int a5);
int FUN_8c0cdf98(int a4, float f4);
int FUN_8c0ce0e0(int a4, float f4);
int FUN_8c0e8f00(int a4, int a5, int a6, int a7);
int FUN_8c0fee60(int a4);
void kmiRegisterCallback(int a4, int a5, int a6, int a7);
int kmuiChkParamType(int a4, int a5, int a6);
int kmFlushVertexBuffer(int a4);
int FUN_8c034f74(int a4);
int FUN_8c05a430(void);
int FUN_8c072c08(int a4);
float FUN_8c0c436c(Stk4 s, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int kmfInitializeYUVConverter(int a4, int a5, int a6, int a7, int a8);

float FUN_8c01a580(int a4, int a5, float f4)
{
    register float u0;
    register float u1;

    u0 = f4;
    if (f4 > 1.0f) {
        u0 = 1.0f;
    }
    if ((int)a5 > (int)0x38E) {
        (((struct o1C8_float *)(a4))->v) = (((((struct o1C8_float *)(a4))->v)) + 0.120120123f);
        u1 = (((struct o1C8_float *)(a4))->v);
        if (!(u0 > u1)) {
            (((struct o1C8_float *)(a4))->v) = u0;
            return u1;
        }
        return u1;
    }
    if ((int)0xFFFFFC72 > (int)a5) {
        (((struct o1C8_float *)(a4))->v) = (((((struct o1C8_float *)(a4))->v)) - 0.120120123f);
        u1 = (((struct o1C8_float *)(a4))->v);
        if (!(u1 > (-u0))) {
            (((struct o1C8_float *)(a4))->v) = (-u0);
            return u1;
        }
        return u1;
    }
    u0 = (((struct o1C8_float *)(a4))->v);
    if (u0 > 0.0f) {
        (((struct o1C8_float *)(a4))->v) = (u0 - 0.120120123f);
        u1 = (((struct o1C8_float *)(a4))->v);
        if (0.0f > u1) {
            (((struct o1C8_float *)(a4))->v) = 0.0f;
            return u1;
        }
        return u1;
    }
    if (0.0f > u0) {
        (((struct o1C8_float *)(a4))->v) = (u0 + 0.120120123f);
        u0 = (((struct o1C8_float *)(a4))->v);
        if (u0 > 0.0f) {
            (((struct o1C8_float *)(a4))->v) = 0.0f;
            return u0;
        }
        return u0;
    }
    (((struct o1C8_float *)(a4))->v) = 0.0f;
    return 1.0f;
}

int FUN_8c03975c(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(int *)(((a4 << 2) + 0x8C109174));
    t1 = 0x8C109174;
    if (t0 != 0) {
        t2 = t0;
        for (;;) {
            t0 = *(int *)((t2 + 0x0));
            if ((int)t0 <= (int)0xFFFFFFFE) {
                break;
            }
            t3 = FUN_8c0c3efc(((((struct o4_float *)(t2))->v)), ((((struct oC_float *)(t2))->v)));
            if (t3 == 0) {
                t2 = (t2 + 0x28);
            } else {
                t3 = (*(int *)((t2 + 0x0)));
                if ((int)t3 >= 0) {
                    t3 = (t3 << 2);
                    t4 = (*(int *)((t3 + 0x8C109F70)));
                    njSetTexture((*(int *)((t3 + 0x8C10A48C))));
                    FUN_8c27a9f8();
                    njTranslateEx((t2 + 0x4));
                    njRotateXYZ(0x0, (*(int *)((t2 + 0x10))), (*(int *)((t2 + 0x14))), (*(int *)((t2 + 0x18))));
                    FUN_8c0ca8a4(t4, (*(float *)0x8C2E4A08));
                    FUN_8c27a8a0();
                } else {
                    t4 = t3;
                }
                t2 = (t2 + 0x28);
                t3 = t4;
            }
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c03cad8(int a4)
{
    register float u4;

    (((struct o70_uint *)(a4))->v) = 0x6;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o1FC_float *)(a4))->v) = (((((struct oDC_float *)(a4))->v)) / ((((struct oD8_float *)(((((struct o88_int *)(a4))->v))))->v)));
    u4 = ((((struct oDC_float *)(a4))->v));
    u4 *= -1.0f;
    (((struct oDC_float *)(a4))->v) = u4;
    (((struct o1DC_uint *)(a4))->v) = 0x1;
    FUN_8c06c200(a4);
    FUN_8c052a68(a4);
    (((struct o6C_uint *)(a4))->v) = 0x8C03D724;
    (((struct o78_uint *)(a4))->v) = 0x53;
    FUN_8c05b4f4(a4);
    FUN_8c042ed4(a4, ((((struct o40_int *)(((((struct o8C_int *)(a4))->v))))->v)), 0x1);
    FUN_8c043484(a4, (*(int *)((a4 + 0x4))), 0xA);
    return (FUN_8c0e6ec4(a4));
}

int FUN_8c05a3a0(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t6;

    t0 = _jtActionGet(0x8A3);
    t1 = t0;
    if (t0 != 0) {
        t2 = *(int *)((a5 + 0x4));
        t1 = t0;
        if (t2 != 0) {
            t0 = *(int *)((t2 + 0x0));
            if (t0 != 2) {
                t4 = t0;
                if (t0 != 3) {
                } else {
                    t1 = *(int *)(((t2 + 0x4) + 0x18));
                    t6 = t0;
                    if (t1 != 0) {
                        if (((unsigned short)((((struct o6E_short *)(t1))->v)) & 0x4) != 0) {
                            FUN_8c0b408c(t1);
                            *(unsigned int *)(((t2 + 0x4) + 0x18)) = 0x0;
                            t6 = 0x0;
                        } else {
                            t6 = (FUN_8c06fc1c(t1));
                        }
                    }
                    t4 = t6;
                }
                t1 = t4;
            } else {
                t4 = *(int *)(((t2 + 0x4) + 0x4));
                t6 = t0;
                if (t4 != 0) {
                    if (((unsigned short)((((struct o6E_short *)(t4))->v)) & 0x4) != 0) {
                        FUN_8c0b408c(t4);
                        *(unsigned int *)(((t2 + 0x4) + 0x4)) = 0x0;
                        t0 = 0x0;
                    } else {
                        t0 = (FUN_8c06fc1c(t4));
                    }
                    t6 = t0;
                }
                t1 = t6;
            }
        }
    }
    return t1;
}

float FUN_8c08b46c(int a4)
{
    int stk[3];
    register int t0;
    register float u23;

    t0 = FUN_8c08b328(a4);
    if (t0 != 0) {
        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) + 0x1);
        if ((unsigned int)((((struct oA8_int *)(a4))->v)) >= (unsigned int)(unsigned char)(*(signed char *)((((((struct oCC_int *)(a4))->v)) + 0x3)))) {
            (((struct oA8_uint *)(a4))->v) = 0x0;
        }
    }
    FUN_8c105520((a4 + 0x84), ((int)stk + 0));
    (((struct o78_float *)(a4))->v) = ((((*(float *)(((int)stk + 0))) * ((((struct o90_float *)(a4))->v)))) + ((((struct o78_float *)(a4))->v)));
    (((struct o7C_float *)(a4))->v) = ((((*(float *)(((int)stk + 4))) * ((((struct o90_float *)(a4))->v)))) + ((((struct o7C_float *)(a4))->v)));
    u23 = (((struct o80_float *)(a4))->v);
    (((struct o80_float *)(a4))->v) = ((((*(float *)(((int)stk + 8))) * ((((struct o90_float *)(a4))->v)))) + u23);
    return u23;
}

int FUN_8c0a9208(int a4, int a5, int a6, int a7)
{
    int t1;
    register int t2;
    register int t3;

    t3 = 0x0;
    if (((*(int *)0x8C2FE550) == 0) && ((t2 = (((struct o6C_int *)(a4))->v), t3 = (((struct oD0_int *)(t2))->v), (t3 & 0x80000) != 0) && (((t3 & 0x402000) == 0) && (t1 = (((struct oC6_short *)(a4))->v), (short)t1 == 0)))) {
        if ((signed char)(*(signed char *)((a4 + 0x86))) == 2) {
            t3 = FUN_8c06e60c(t2, a5, a6, a7);
            t1 = 0x0;
            if (t3 != 0) {
                t3 = 0x0;
                if (((((struct oBC_float *)(((((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v)) > 120.0f) {
                    t3 = 0x1;
                }
                t1 = t3;
            }
            t3 = t1;
        } else {
            t1 = 0x0;
            if (!(((((struct oA0_float *)(t2))->v)) > ((((struct o18_float *)(((((struct o7C_int *)(a4))->v))))->v)))) {
                t1 = 0x1;
            }
            t3 = t1;
        }
    }
    return t3;
}

int FUN_8c03c258(int a4, int a5)
{
    register int t15;
    register int t17;

    if ((unsigned int)((((struct o270_int *)(a4))->v)) >= (unsigned int)((((struct o274_int *)(a4))->v))) {
        (((struct o14C_uint *)(((((struct o264_int *)(a4))->v))))->v) = 0x1;
        FUN_8c08e9c4(a4);
    }
    (((struct o154_uint *)(((((struct o264_int *)(a4))->v))))->v) = 0x0;
    if (a5 != 0) {
        FUN_8c01bb54(a4, 0x0);
    } else {
        FUN_8c06bf04(a4, 0x7);
    }
    t15 = ((((struct o35C_int *)(a4))->v));
    for (;;) {
        if ((int)((((struct o360_int *)(a4))->v)) < (int)t15) {
            break;
        }
        t17 = _jtActionGet(t15);
        if (t17 != 0) {
            FUN_8c0b408c(t17);
        }
        t15 = (t15 + 0x1);
    }
    FUN_8c04137c(a4);
    (((struct o264_uint *)(a4))->v) = 0x0;
    return 0x264;
}

int FUN_8c0b659c(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;

    t0 = 0x0;
    if (a5 == 0) {
    } else {
        t1 = *(int *)((a5 + 0x0));
        t2 = *(int *)((a5 + 0x4));
        t3 = *(int *)((a5 + 0x8));
        t4 = *(int *)((a4 + 0x0));
        t5 = *(int *)((a4 + 0x4));
        u0 = *(float *)((t1 + 0x0));
        t6 = *(int *)((a4 + 0x8));
        u1 = *(float *)((t4 + 0x0));
        u2 = *(float *)((t5 + 0x0));
        u3 = *(float *)((t6 + 0x0));
        u4 = (((struct o8_float *)(t1))->v);
        u5 = (((struct o8_float *)(t4))->v);
        u6 = (((struct o8_float *)(t5))->v);
        u7 = ((((((struct o8_float *)(t2))->v)) - u4) + (((((struct o8_float *)(t3))->v)) - u4));
        u7 = -u7;
        u4 = (((struct o8_float *)(t6))->v);
        u8 = (((*(float *)((t2 + 0x0))) - u0) + ((*(float *)((t3 + 0x0))) - u0));
        u8 = -u8;
        t1 = jtArcTan(u8, u7);
        u0 = ((u6 - u5) + (u4 - u5));
        u0 = -u0;
        u4 = ((u2 - u1) + (u3 - u1));
        u4 = -u4;
        t2 = jtArcTan(u4, u0);
        t0 = (FUN_8c0b304c(t1, t2));
    }
    return t0;
}

int FUN_8c0c1f88(int a4, int a5, int a6, int a7, int a8, float f4, float f5, float f6)
{
    *(unsigned short *)((a4 + 0x0)) = 0x1;
    *(unsigned short *)((a4 + 0x2)) = 0x2580;
    (((struct o4_float *)(a4))->v) = (float)a5;
    (((struct o8_float *)(a4))->v) = (float)a6;
    (((struct oC_float *)(a4))->v) = (((((struct o8_float *)((*(int *)0x8C1CF408)))->v)) * f5);
    (((struct o10_float *)(a4))->v) = (((((struct oC_float *)((*(int *)0x8C1CF408)))->v)) * f6);
    *(unsigned short *)((a4 + 0x14)) = 0x0;
    *(unsigned short *)((a4 + 0x16)) = 0x0;
    (((struct o1C_float *)(a4))->v) = 0.5f;
    (((struct o18_float *)(a4))->v) = 0.5f;
    *(unsigned int *)((a4 + 0x20)) = a8;
    *(unsigned int *)((a4 + 0x24)) = a8;
    *(unsigned int *)((a4 + 0x28)) = a8;
    *(unsigned int *)((a4 + 0x2C)) = a8;
    return (FUN_8c0c2318(a7, (a4 + 0x30), (a4 + 0x34), (a4 + 0x38), (a4 + 0x3C)));
}

int FUN_8c0c5f70(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(int *)(((((a5 << 1) + a5) << 2) + (*(int *)((a4 + 0x0)))));
    t1 = *(int *)((t0 + 0x10));
    t2 = *(int *)((t0 + 0x14));
    t3 = *(int *)((t0 + 0x0));
    if ((int)(t1 * t2) > 0) {
        t0 = 0x0;
        if ((int)(t1 * t2) > (int)0x2) {
            t4 = 0x0;
            t5 = 0x0;
            for (;;) {
                *(unsigned short *)((t3 + t5)) = 0x0;
                t4 = (t4 + 0x2);
                *(unsigned short *)(((t3 + t5) + 0x2)) = 0x0;
                t5 = (t5 + 0x4);
                if ((int)((t1 * t2) - 2) <= (int)t4) {
                    break;
                }
            }
            t0 = t4;
        }
        t4 = (t0 << 1);
        t5 = t0;
        for (;;) {
            if ((int)(t1 * t2) <= (int)t5) {
                break;
            }
            *(unsigned short *)((t3 + t4)) = 0x0;
            t5 = (t5 + 0x1);
            t4 = (t4 + 0x2);
        }
    }
    njSetTexture(a4);
    return (FUN_8c27b694(a5, t3, 0x40000000, 0x0));
}

int FUN_8c0cde34(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t0;
    register int t2;
    register int t4;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t13;
    register int t15;
    register int t18;
    register int t20;
    register int t1;

    if ((int)a5 > 0) {
        t0 = 0x0;
        for (;;) {
            t2 = *(int *)((a4 + 0x0));
            t8 = *(int *)((t2 + 0x0));
            t4 = *(int *)((t2 + 0x4));
            *(unsigned int *)((((int)stk + 0) + 0x0)) = t8;
            *(unsigned int *)((((int)stk + 0) + 0x4)) = t4;
            t7 = *(int *)((t2 + 0x8));
            *(unsigned int *)((((int)stk + 0) + 0x8)) = t7;
            t6 = 0x1;
            t9 = 0xC;
            for (;;) {
                if ((unsigned int)(*(int *)((a4 + 0x4))) <= (unsigned int)t6) {
                    break;
                }
                t7 = (*(int *)((a4 + 0x0)));
                t6 = (t6 + 0x1);
                t8 = t7;
                t7 = (t7 + t9);
                t1 = (*(int *)((t7 + 0x0)));
                t8 = (t8 - 12);
                t8 = (t8 + t9);
                t13 = *(int *)((t7 + 0x4));
                t9 = (t9 + 0xC);
                *(unsigned int *)((t8 + 0x0)) = t1;
                *(unsigned int *)((t8 + 0x4)) = t13;
                *(unsigned int *)((t8 + 0x8)) = (*(int *)((t7 + 0x8)));
            }
            t1 = t6;
            t15 = *(int *)((a4 + 0x0));
            t1 = (t1 << 1);
            t1 = (t1 + t6);
            t1 = (t1 << 2);
            t18 = *(int *)((((int)stk + 0) + 0x4));
            t0 = (t0 + 0x1);
            *(unsigned int *)((((t15 - 12) + t1) + 0x0)) = (*(int *)((((int)stk + 0) + 0x0)));
            *(unsigned int *)((((t15 - 12) + t1) + 0x4)) = t18;
            *(unsigned int *)((((t15 - 12) + t1) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
            if ((int)a5 <= (int)t0) {
                break;
            }
        }
        t20 = 0xC;
    }
    return t20;
}

int FUN_8c0e51d8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2EB97C;
    t1 = t0;
    if (t0 == a6) {
        t0 = FUN_8c0e5358();
        t1 = t0;
        if (t0 != 0) {
            (((struct o70_float *)(t0))->v) = ((640.0f - (float)(FUN_8c0c1be0(a4))) / 2.0f);
            (((struct o74_float *)(t0))->v) = 394.0f;
            (((struct o78_float *)(t0))->v) = -0.189999998f;
            FUN_8c27a488((t0 + 0x7C), a4, 0xFF);
            (((struct o17C_float *)(t0))->v) = (float)a5;
            (((struct o180_float *)(t0))->v) = (float)a5;
            (((struct o6C_uint *)(t0))->v) = 0x2;
            t1 = 0x6C;
        }
    }
    return t1;
}

int kmiConvertUVnum(int a4)
{

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int R4;
    register int T_;
    R4 = a4;
    R0 = (R4);
    if ((R4 != 8)) goto L_8C22BE8A;
    R4 = (0x0);
    L_8C22BEFC:;
    return R4;
    L_8C22BE8A:;
    if ((R0 != 16)) goto L_8C22BE92;
    R4 = (0x1);
    goto L_8C22BEFC;
    L_8C22BE92:;
    R0 = (R4);
    if ((R4 != 32)) goto L_8C22BE9C;
    R4 = (0x2);
    goto L_8C22BEFC;
    L_8C22BE9C:;
    if ((R0 != 64)) goto L_8C22BEA4;
    R4 = (0x3);
    goto L_8C22BEFC;
    L_8C22BEA4:;
    if ((R4 != 0x80)) goto L_8C22BEE0;
    R4 = (0x4);
    goto L_8C22BEFC;
    L_8C22BEE0:;
    if ((R4 != 0x100)) goto L_8C22BEEA;
    R4 = (0x5);
    goto L_8C22BEFC;
    L_8C22BEEA:;
    if ((R4 != 0x200)) goto L_8C22BEF4;
    R4 = (0x6);
    goto L_8C22BEFC;
    L_8C22BEF4:;
    if ((R4 != 0x400)) goto L_8C22BEFC;
    R4 = (0x7);
    goto L_8C22BEFC;
}

int FUN_8c231aa0(void)
{
    int stk[1];
    register int t0;
    register int t2;
    register int t28;
    register int t7;
    register float u8;
    register float u11;
    register int t13;
    register int t15;
    register int t16;
    register int t25;

    t0 = (((struct o10_int *)0x8C33067C)->v);
    t28 = (((struct o0_int *)0x8C33067C)->v);
    t2 = *(int *)(((t0 << 2) + t28));
    if (t2 != 0) {
        t7 = *(int *)(((t0 << 2) + ((((struct o4_int *)0x8C33067C)->v))));
        u8 = (((struct o8_float *)0x8C33067C)->v);
        t13 = 0x8C231B38;
        u11 = u8;
        if (u8 > 2.14748365e+09f) {
            t13 = 0x8C231B3C;
            u11 = (u8 + -4.2949673e+09f);
        }
        t15 = 0x0;
        t16 = t7;
        for (;;) {
            if ((unsigned int)(t16 - t15) <= (unsigned int)0x1) {
                break;
            }
            t13 = t15;
            t13 = (t13 + t16);
            t13 = ((unsigned int)t13 >> 1);
            if ((unsigned int)(int)u11 >= (unsigned int)((*(int *)(((((t13 << 2) << 1) + t2) + 0x0))))) {
                t15 = t13;
            } else {
                t16 = t13;
            }
        }
        t25 = ((int (*)(int, int, int, int, float))((*(int *)0x8C3309C0)))(t2, t15, t7, ((int)stk + 0), u8);
        t28 = (njRollCameraInterest(0x8C32FE4C, (*(int *)(((int)stk + 0)))));
    }
    (((struct o10_uint *)0x8C33067C)->v) = (((((struct o10_int *)0x8C33067C)->v)) + 0x1);
    return t28;
}

int FUN_8c24bbbc(int a4)
{
    register int t0;
    register int t1;

    if (a4 != 34) {
        if (a4 != 35) {
            if (a4 != 41) {
                if (a4 != 42) {
                    (((struct o0_uint *)0x8C32FC5C)->v) = 0x0;
                    (((struct o4_uint *)0x8C32FC5C)->v) = 0xFFFFFFFF;
                    (((struct o8_uint *)0x8C32FC5C)->v) = 0xFFFFFFFF;
                    (((struct oC_uint *)0x8C32FC5C)->v) = 0xFFFFFFFF;
                    *(unsigned short *)0x8C330676 = 0x0;
                    t0 = a4;
                } else {
                    (((struct o0_uint *)0x8C32FC5C)->v) = 0x7;
                    (((struct o4_uint *)0x8C32FC5C)->v) = 0x2;
                    (((struct o8_uint *)0x8C32FC5C)->v) = 0x5;
                    (((struct oC_uint *)0x8C32FC5C)->v) = 0x8;
                    t0 = 0x7;
                }
                t1 = t0;
            } else {
                (((struct o0_uint *)0x8C32FC5C)->v) = 0x6;
                (((struct o4_uint *)0x8C32FC5C)->v) = 0x2;
                (((struct o8_uint *)0x8C32FC5C)->v) = 0x5;
                (((struct oC_uint *)0x8C32FC5C)->v) = 0xFFFFFFFF;
                *(unsigned short *)0x8C330676 = ((*(short *)0x8C330676) & 0xBFFF);
                t1 = 0x6;
            }
            t0 = t1;
        } else {
            (((struct o0_uint *)0x8C32FC5C)->v) = 0x4;
            (((struct o4_uint *)0x8C32FC5C)->v) = 0x2;
            (((struct o8_uint *)0x8C32FC5C)->v) = 0xFFFFFFFF;
            (((struct oC_uint *)0x8C32FC5C)->v) = 0x5;
            *(unsigned short *)0x8C330676 = ((*(short *)0x8C330676) & 0xFFDF);
            t0 = 0x4;
        }
        t1 = t0;
    } else {
        (((struct o0_uint *)0x8C32FC5C)->v) = 0x3;
        (((struct o4_uint *)0x8C32FC5C)->v) = 0x2;
        (((struct o8_uint *)0x8C32FC5C)->v) = 0xFFFFFFFF;
        (((struct oC_uint *)0x8C32FC5C)->v) = 0xFFFFFFFF;
        *(unsigned short *)0x8C330676 = ((*(short *)0x8C330676) & 0xBFDF);
        t1 = a4;
    }
    return t1;
}

float FUN_8c27b7f6(int a4, int a5)
{
    register float u0;
    register float u1;
    register float u2;

    u0 = (((struct o0_float *)0x8C27B978)->v);
    u1 = (float)((unsigned int)((unsigned int)a4 >> 16) >> 8);
    if ((int)((unsigned int)((unsigned int)a4 >> 16) >> 8) < 0) {
        u1 = ((float)((unsigned int)((unsigned int)a4 >> 16) >> 8) + ((((struct o4_float *)0x8C27B978)->v)));
    }
    u2 = (*(float *)((a5 + 0x0)));
    u2 = u2 + u0 * u1;
    *(float *)((a5 + 0x0)) = u2;
    u1 = (float)(unsigned char)((unsigned int)a4 >> 16);
    if ((int)(unsigned char)((unsigned int)a4 >> 16) < 0) {
        u1 = ((float)(unsigned char)((unsigned int)a4 >> 16) + ((((struct o4_float *)0x8C27B978)->v)));
    }
    u2 = ((((struct o4_float *)(a5))->v));
    u2 = u2 + u0 * u1;
    (((struct o4_float *)(a5))->v) = u2;
    u1 = (float)(unsigned char)((unsigned int)a4 >> 8);
    if ((int)(unsigned char)((unsigned int)a4 >> 8) < 0) {
        u1 = ((float)(unsigned char)((unsigned int)a4 >> 8) + ((((struct o4_float *)0x8C27B978)->v)));
    }
    u2 = ((((struct o4_float *)((a5 + 0x4)))->v));
    u2 = u2 + u0 * u1;
    (((struct o4_float *)((a5 + 0x4)))->v) = u2;
    u1 = (float)(unsigned char)a4;
    if ((int)(unsigned char)a4 < 0) {
        u1 = ((float)(unsigned char)a4 + 4.2949673e+09f);
    }
    u2 = ((((struct o4_float *)(((a5 + 0x4) + 0x4)))->v));
    u2 = u2 + u0 * u1;
    (((struct o4_float *)(((a5 + 0x4) + 0x4)))->v) = u2;
    return u0;
}

void syG2DmaEndIntrruptHandler(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    *(unsigned int *)((((*(int *)(((*(int *)0x8C2AF408) + 0x0))) + ((((*(int *)((a4 + 0x0))) << 2) << 2) << 1)) + 0x14)) = 0x0;
    *(unsigned int *)((a4 + 0x2C)) = 0x0;
    *(unsigned int *)((a4 + 0x30)) = 0x1;
    t1 = *(int *)0x8C2AF408;
    t2 = *(int *)((a4 + 0x0));
    *(unsigned int *)((((t2 << 2) + (0xEC + t1)) + 0x0)) = ((*(int *)((((t2 << 2) + (0xEC + t1)) + 0x0))) + 0x1);
    t1 = *(int *)((a4 + 0x0));
    *(volatile unsigned int *)0xA05F6900 = ((int)0x1 << (int)(t1 + 0xF));
    t2 = *(volatile int *)0xA05F6900;
    t2 = *(volatile int *)0xA05F6900;
    if ((*(int *)((a4 + 0x1C))) != 0) {
        t2 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x1C)))))((*(int *)((a4 + 0x20))), ((int)0x1 << (int)(t1 + 0xF)), 0x8C2AF408, a7);
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
}

int FUN_8c02d738(int a4)
{
    register int t0;

    t0 = _jtActionGet(0x298);
    if (a4 == 0xFFFFFFFF) {
        FUN_8c0b2bc4(((((struct o15C_int *)(t0))->v)));
        FUN_8c0b29dc((t0 + 0x128));
        (((struct o6C_uint *)(t0))->v) = 0x2;
        (((struct o78_uint *)(t0))->v) = 0xFFFFFFFF;
        (((struct o74_uint *)(t0))->v) = 0xFFFFFFFF;
    } else {
        FUN_8c0b2c24(((((struct o15C_int *)(t0))->v)), 0x0);
        FUN_8c0b2de0(((((struct o15C_int *)(t0))->v)), 0x0);
        FUN_8c0b29dc((t0 + 0x128));
        (((struct o90_uint *)(t0))->v) = a4;
        (((struct o6C_uint *)(t0))->v) = 0x1;
        (((struct o78_uint *)(t0))->v) = 0x0;
        (((struct o74_uint *)(t0))->v) = 0xFFFFFFFF;
    }
    return 0x74;
}

int FUN_8c03cc20(int a4)
{
    register float u0;
    register float u4;

    (((struct o80_uint *)(a4))->v) = 0x0;
    u0 = (((struct oDC_float *)(a4))->v);
    if (0.0f > u0) {
        (((struct o1FC_float *)(a4))->v) = (u0 / ((((struct oD8_float *)(((((struct o88_int *)(a4))->v))))->v)));
        u4 = ((((struct oDC_float *)(a4))->v));
        u4 *= -1.0f;
        (((struct oDC_float *)(a4))->v) = u4;
    } else {
        (((struct o1FC_float *)(a4))->v) = ((-u0) / ((((struct oD8_float *)(((((struct o88_int *)(a4))->v))))->v)));
    }
    (((struct o1DC_uint *)(a4))->v) = 0x1;
    FUN_8c06c200(a4);
    FUN_8c052a68(a4);
    (((struct o6C_uint *)(a4))->v) = 0x8C03D724;
    (((struct o78_uint *)(a4))->v) = 0x52;
    FUN_8c05b4f4(a4);
    return (FUN_8c0e6e94(a4));
}

int FUN_8c08147c(int a4)
{
    int stk[6];
    register int t1;
    register int t7;
    register int t16;

    t1 = (((struct o4_int *)0x8C1BA300)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C1BA300)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C1BA300)->v));
    (((struct oC_float *)(((int)stk + 0)))->v) = (((((struct o2C_float *)(a4))->v)) - ((((struct o20_float *)(a4))->v)));
    (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o34_float *)(a4))->v)) - ((((struct o28_float *)(a4))->v)));
    t7 = FUN_8c1055dc(a4, (((int)stk + 0) + 0xC));
    t16 = 0x0;
    if ((int)0xAAA > (int)t7) {
    } else {
        t16 = 0x1;
        if ((int)t7 > (int)0x7C71) {
        } else {
            FUN_8c104fd4(a4, (((int)stk + 0) + 0xC), ((int)stk + 0));
            t16 = 0x2;
            if (0.0f > (*(float *)(((int)stk + 4)))) {
                t16 = 0x3;
            }
        }
    }
    return t16;
}

int FUN_8c08e928(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = (((struct o600_int *)(a4))->v);
    t1 = t0;
    if (t0 != 0) {
        t2 = FUN_8c0c1518((a4 + 0xB8), (*(int *)((t0 + 0x0))));
        t0 = t2;
        if (t2 != 0) {
            t2 = *(int *)((((((struct o600_int *)(a4))->v)) + 0x0));
            t3 = *(int *)((t2 + 0x0));
            if (t3 != 2) {
                t4 = t3;
                if (t3 != 3) {
                } else {
                    t3 = (a4 + 0x608);
                    if (!(((((struct o8_float *)(t2))->v)) > ((((struct o608_float *)(a4))->v)))) {
                        t3 = (FUN_8c08e7dc(a4));
                    }
                    t4 = t3;
                }
                t2 = t4;
            } else {
                (((struct o604_float *)(a4))->v) = (((((struct o604_float *)(a4))->v)) + ((((struct oDC_float *)(a4))->v)));
                t3 = *(int *)((((((struct o600_int *)(a4))->v)) + 0x0));
                t4 = (t3 + 0x4);
                if (!(((((struct o4_float *)(t3))->v)) > ((((struct o604_float *)(a4))->v)))) {
                    t4 = (FUN_8c08e7dc(a4));
                }
                t2 = t4;
            }
            t0 = t2;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c09643c(int a4, int a5, int a6)
{
    register int t21;
    register int t13;

    t21 = 0x0;
    if ((*(int *)0x8C2AFEA0) != 0) {
    } else {
        if ((int)a6 < 0) {
            t21 = (_jtSndActSeSet(0x0, a4, a5, 0xF, (unsigned short)a6, 0xFFFFFFFF));
        } else {
            t13 = 0x0;
            if (((int)a6 >> 16) == 23) {
            } else {
                t13 = 0x1;
                if (((int)a6 >> 16) == 24) {
                } else {
                    t13 = (FUN_8c06fd84(((int)a6 >> 16)));
                }
            }
            t21 = (_jtSndActSeSet(0x5, a4, a5, (t13 + 0xB), (unsigned short)a6, ((*(int *)(((((int)a6 >> 16) << 2) + 0x8C1BBC80))))));
        }
    }
    return t21;
}

int FUN_8c0aebc4(int a4)
{
    int stk[6];
    register int t1;
    register int t7;
    register int t16;

    t1 = (((struct o4_int *)0x8C1CB234)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C1CB234)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C1CB234)->v));
    (((struct oC_float *)(((int)stk + 0)))->v) = (((((struct o2C_float *)(a4))->v)) - ((((struct o20_float *)(a4))->v)));
    (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o34_float *)(a4))->v)) - ((((struct o28_float *)(a4))->v)));
    t7 = FUN_8c1055dc(a4, (((int)stk + 0) + 0xC));
    t16 = 0x0;
    if ((int)0xAAA > (int)t7) {
    } else {
        t16 = 0x1;
        if ((int)t7 > (int)0x7C71) {
        } else {
            FUN_8c104fd4(a4, (((int)stk + 0) + 0xC), ((int)stk + 0));
            t16 = 0x2;
            if (0.0f > (*(float *)(((int)stk + 4)))) {
                t16 = 0x3;
            }
        }
    }
    return t16;
}

int FUN_8c0a9160(int a4)
{
    int t0;
    register int t2;
    register float u0;
    register float u1;

    t2 = 0x0;
    if (((*(int *)0x8C2FE550) == 0) && ((t2 = (((struct o6C_int *)(a4))->v), t0 = (((struct oD0_int *)(t2))->v), (t0 & 0x40000) != 0) && ((t0 & 0x2000) == 0))) {
        t0 = *(signed char *)(((a4 + 0x70) + 0x0));
        if (((unsigned char)(unsigned char)t0 != 3) && ((unsigned char)(unsigned char)t0 != 13)) {
            u0 = FUN_8c274194((t2 + 0x6C), (((((struct oF4_int *)(t2))->v)) + 0xB8));
            t0 = (FUN_8c0a95a4(a4));
            u1 = u0;
        } else {
            t0 = ((((struct oC8_int *)(a4))->v));
            u1 = ((((struct oA0_float *)(t2))->v));
        }
        t2 = 0x0;
        if (!(u1 > ((((struct o1C_float *)(((((struct o7C_int *)(a4))->v))))->v))) && (t0 != 0)) {
            t2 = 0x1;
        }
    }
    return t2;
}

int FUN_8c0be7d8(int a4, int a5, int a6, float f4)
{
    register int t0;
    register float u0;

    *(float *)((a5 + 0x0)) = ((*(float *)((a5 + 0x0))) + f4);
    if (a6 == 0) {
        t0 = *(short *)((a4 + 0x2));
        u0 = *(float *)((a5 + 0x0));
        if (!((float)(unsigned short)t0 > u0)) {
            *(float *)((a5 + 0x0)) = (u0 - (float)(unsigned short)t0);
        }
        u0 = *(float *)((a5 + 0x0));
        if (0.0f > u0) {
            *(float *)((a5 + 0x0)) = (u0 + (float)(unsigned short)(*(short *)((a4 + 0x2))));
        }
        if (!((float)(unsigned short)(*(short *)((a4 + 0x2))) > (*(float *)((a5 + 0x0))))) {
            *(float *)((a5 + 0x0)) = 0.0f;
        }
        if (0.0f > (*(float *)((a5 + 0x0)))) {
            *(float *)((a5 + 0x0)) = (float)((unsigned short)(*(short *)((a4 + 0x2))) - 1);
        }
        return 0x0;
    }
    t0 = *(short *)((a4 + 0x2));
    u0 = *(float *)((a5 + 0x0));
    if (u0 > (float)((unsigned short)t0 - 1)) {
        *(float *)((a5 + 0x0)) = (float)((unsigned short)t0 - 1);
        return 0x1;
    }
    if (0.0f > u0) {
        *(float *)((a5 + 0x0)) = 0.0f;
        return 0x1;
    }
    return 0x0;
}

int FUN_8c0d022c(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = _jtActionGet(0x2);
    t1 = t0;
    if (t0 != 0) {
        (((struct oD8_uint *)(t0))->v) = (((((struct oD8_int *)(t0))->v)) | 0x40);
        *(unsigned int *)(((t0 + 0xD8) + 0x4)) = a4;
        *(unsigned int *)(((t0 + 0xD8) + 0x8)) = a5;
        t2 = *(int *)((a4 + 0x4));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x0)) = (*(int *)((a4 + 0x0)));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x4)) = t2;
        t2 = *(int *)((a4 + 0xC));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x8)) = (*(int *)((a4 + 0x8)));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0xC)) = t2;
        t2 = *(int *)((a4 + 0x14));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x10)) = (*(int *)((a4 + 0x10)));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x14)) = t2;
        t2 = *(int *)((a4 + 0x1C));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x18)) = (*(int *)((a4 + 0x18)));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x1C)) = t2;
        t2 = *(int *)((a4 + 0x24));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x20)) = (*(int *)((a4 + 0x20)));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x24)) = t2;
        t2 = *(int *)((a4 + 0x2C));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x28)) = (*(int *)((a4 + 0x28)));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x2C)) = t2;
        t2 = *(int *)((a4 + 0x34));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x30)) = (*(int *)((a4 + 0x30)));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x34)) = t2;
        t2 = *(int *)((a4 + 0x3C));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x38)) = (*(int *)((a4 + 0x38)));
        *(unsigned int *)((((t0 + 0xD8) + 0x10) + 0x3C)) = t2;
        (((struct oC_float *)((t0 + 0xD8)))->v) = 0.0f;
        (((struct o68_uint *)((t0 + 0xD8)))->v) = 0x0;
        t1 = 0x68;
    }
    return t1;
}

int mwRnaPause(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t3;
    register int t21;

    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C2A5948;
        t21 = (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    } else {
        mwRnaLockCs(((int)stk + 4));
        if ((*(signed char *)((a4 + 0x7))) == 0) {
            t3 = mwRnaGetPlaySw(a4);
            (((struct o88_uint *)(a4))->v) = ((t3 << 1) | (mwRnaGetTransSw(a4)));
            mwlRnaAddRdPos(a4);
            mwRnaSetPlaySw(a4, 0x0);
            *(unsigned char *)((a4 + 0x7)) = 0x1;
            if ((unsigned char)(*(signed char *)((a4 + 0x5))) == 1) {
                (((struct o8C_uint *)(a4))->v) = 0x1;
                mwRnaUnlockCs(((int)stk + 4));
                mwlRnaWaitTransEnd(a4);
                mwRnaLockCs(((int)stk + 4));
                (((struct o8C_uint *)(a4))->v) = 0x0;
            }
            mwRnaAdjustBuf(a4);
        }
        t21 = (mwRnaUnlockCs(((int)stk + 4)));
    }
    return t21;
}

int FUN_8c277d78(int a4, int a5)
{
    int t0;

    t0 = (((struct o14_int *)0x8C330B28)->v);
    (((struct o24_uint *)0x8C330B28)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) + 0x0)) = ((((struct oC_int *)0x8C330B28)->v));
    *(unsigned int *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) + 0x0)) = ((((struct o8_int *)0x8C330B28)->v));
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C330B28)->v));
    *(unsigned int *)(((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o0_int *)0x8C330B28)->v));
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
    (((struct o28_uint *)0x8C330B28)->v) = 0x8C330B3C;
    return (((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int write_fat_1(int a4)
{
    register int t1;
    register int t14;
    register int t2;
    register int t7;

    t1 = *(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x10));
    t14 = 0x0;
    if ((int)t1 > 0) {
        t2 = 0x0;
        for (;;) {
            t7 = vmsfs_write_retry(a4, ((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0xC))) + t2), (((t2 << 8) << 1) + (*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x24)))));
            if ((int)t7 < 0) {
                break;
            }
            set_fat(a4, ((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0xC))) + t2), 0xFFFA);
            t2 = (t2 + 0x1);
            if ((int)t2 >= (int)t1) {
                return 0x0;
            }
        }
        set_fat(a4, ((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0xC))) + t2), 0xFFFF);
        t14 = t7;
    }
    return t14;
}

int search_subst_fat_top(int a4)
{

    register int R3;
    register int R5;
    register int R6;
    register int R7;
    register int R8;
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
    v0_2 = a4;
    v0_0 = R10;
    v0_6 = R9;
    v0_7 = R8;
    v0_3 = *(int *)((((v0_2 * 0x148) + 0x8C3407F8) + 0x1C));
    v0_4 = *(int *)((v0_3 + 0x20));
    v0_5 = *(int *)((v0_3 + 0x1C));
    v0_1 = *(int *)((v0_3 + 0x10));
    R10 = (v0_2);
    v0_0 = (0xFFFC);
    v0_1 = (v0_1);
    v0_2 = (v0_3);
    R8 = (v0_5);
    R9 = (((v0_4 + v0_5) - 1));
    L_8C29466C:;
    v0_3 = search_fat_backward(R10, v0_0, R8, R9);
    v0_2 = (v0_3);
    if (((int)v0_3 >= 0)) goto L_8C294682;
    v0_0 = (0xFFFFFFFF);
    L_8C2946AE:;
    return v0_0;
    L_8C294682:;
    v0_3 = (0x0);
    if (((int)v0_1 <= 0)) goto L_8C2946A4;
    L_8C294688:;
    v0_4 = (unsigned short)(get_fat(R10, (v0_2 - v0_3), R6, R7)) == v0_0;
    if (v0_4) goto L_8C29469E;
    R9 = (((v0_2 - v0_3) - 1));
    L_8C2946A4:;
    if ((v0_3 != v0_1)) goto L_8C29466C;
    v0_0 = (((v0_2 - v0_1) + 0x1));
    goto L_8C2946AE;
    L_8C29469E:;
    v0_4 = (int)(v0_3 + 0x1) < (int)v0_1;
    v0_3 = ((v0_3 + 0x1));
    if (v0_4) goto L_8C294688;
    goto L_8C2946A4;
}

int kdSetDeviceResetEx(int a4, int a5)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C28AA1C)) == 0) {
        mpdrv_dpf(0x8C2A71A8);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_dreset_ns(a4);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a5, t2);
    }
    *(unsigned char *)(((*(int *)0x8C28AA1C) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int sdLibInit(void)
{
    register int t0;
    register int t8;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t8 = 0xD000002;
    if ((*(int *)0x8C2AFD50) != 0) {
    } else {
        t8 = sdSysWrkInit(0x40);
        (((struct o434_uint *)((*(int *)0x8C2AFD50)))->v) = (syChainAddHandler(0x900, 0x8C2A55D0, 0x60, 0x0));
        strlen((*(int *)0x8C2A9098));
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    if (t8 != 0) {
        sdSysErrTrap(0x8C29FA24, t8);
    }
    return t8;
}

int _setsbit(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (int)((int)a6 / (int)0x8);
    t1 = ((~(((~a6) + 0x1) & 0x7)) + 0x1);
    if ((int)a6 >= 0) {
        t1 = (a6 & 0x7);
    }
    if (((unsigned char)(*(signed char *)(((t0 + a4) + 0x0))) & (unsigned char)((int)0x80 << (int)(-t1))) == 0) {
        t2 = 0x0;
        t3 = ((int)0x80 << (int)(-t1));
        for (;;) {
            if ((unsigned char)t3 == 0) {
                break;
            }
            t2 = (t2 | t3);
            t3 = (unsigned char)t3;
            t3 = ((unsigned int)t3 >> 1);
        }
        if (((unsigned char)(*(signed char *)(((t0 + a4) + 0x0))) & (unsigned char)t2) != 0) {
            *(unsigned char *)(((t0 + a4) + 0x0)) = ((*(signed char *)(((t0 + a4) + 0x0))) | ((int)0x80 << (int)(-t1)));
        } else {
            t3 = (t0 + a4);
            for (;;) {
                t3 = (t3 + 0x1);
                if ((unsigned int)t3 >= (unsigned int)(a4 + a5)) {
                    return (unsigned char)t2;
                }
                if ((*(signed char *)((t3 + 0x0))) != 0) {
                    break;
                }
            }
            *(unsigned char *)(((t0 + a4) + 0x0)) = ((*(signed char *)(((t0 + a4) + 0x0))) | ((int)0x80 << (int)(-t1)));
        }
        t0 = (unsigned char)t2;
    } else {
        t0 = (-t1);
    }
    return t0;
}

int FUN_8c02d698(int a4)
{
    register int t0;

    t0 = _jtActionGet(0x298);
    if (a4 == 0xFFFFFFFF) {
        FUN_8c0b2bc4(((((struct o15C_int *)(t0))->v)));
        FUN_8c0b29dc((t0 + 0x128));
        (((struct o6C_uint *)(t0))->v) = 0x2;
        (((struct o74_uint *)(t0))->v) = 0xFFFFFFFF;
        (((struct o78_uint *)(t0))->v) = 0xFFFFFFFF;
    } else {
        FUN_8c0b2c24(((((struct o15C_int *)(t0))->v)), 0x0);
        FUN_8c0b2de0(((((struct o15C_int *)(t0))->v)), 0x0);
        FUN_8c0b29dc((t0 + 0x128));
        (((struct o8C_uint *)(t0))->v) = a4;
        (((struct o6C_uint *)(t0))->v) = 0x0;
        (((struct o74_uint *)(t0))->v) = 0x0;
        (((struct o78_uint *)(t0))->v) = 0xFFFFFFFF;
    }
    return 0x78;
}

int FUN_8c030ff0(int a4, int a5, int a6, int a7)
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
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t18;

    t0 = _jtActionGet(0x8A7);
    t1 = t0;
    if (t0 != 0) {
        (((struct o10_uint *)0x8C2E4B64)->v) = 0x8C1087E4;
        (((struct oC_uint *)0x8C2E4B64)->v) = 0x8C108854;
        (((struct o0_uint *)0x8C2E4B64)->v) = 0x8C1088C4;
        t2 = *(int *)(((a5 << 2) + 0x8C10740C));
        if (t2 != 0) {
            t3 = 0x8C10740C;
            t4 = 0x8C2E4B64;
            t5 = 0x8C108854;
            t6 = 0x8C2E4B70;
            t7 = 0x8C1087E4;
            t8 = 0x8C2E4B74;
            t9 = t2;
            for (;;) {
                t2 = *(int *)((t9 + 0x0));
                if (t2 == 0) {
                    break;
                }
                t5 = (*(int *)((t2 + 0x0)));
                t10 = t4;
                t11 = t6;
                t12 = t7;
                t13 = t8;
                if ((int)t5 >= 0) {
                    t3 = (*(int *)((t2 + 0x24)));
                    t14 = t4;
                    t11 = t6;
                    t12 = t7;
                    t13 = t8;
                    if (t3 == 0) {
                        t3 = t5;
                        if (t3 == 1) {
                            t6 = a4;
                        } else {
                            t6 = t0;
                        }
                        t3 = 0x8C2C4E6C;
                        t5 = (t5 << 2);
                        t4 = (*(int *)((t5 + t3)));
                        if (t4 != 0) {
                            t3 = 0x8C2C4DFC;
                            t7 = t2;
                            t8 = (*(int *)((t5 + t3)));
                            t3 = (((int (*)(int, int, int, int))(t4))(t6, t7, t8, a7));
                            *(unsigned int *)((t2 + 0x24)) = t3;
                        } else {
                            t2 = t4;
                            t18 = t5;
                            t11 = t6;
                            t12 = t7;
                            t13 = t8;
                        }
                        t14 = t2;
                        t2 = t18;
                    } else {
                        t2 = t5;
                    }
                    t10 = t14;
                    t14 = t2;
                } else {
                    t14 = t5;
                }
                t9 = (t9 + 0x4);
                t4 = t10;
                t5 = t14;
                t6 = t11;
                t7 = t12;
                t8 = t13;
            }
            t0 = t3;
        } else {
            t0 = 0x8C10740C;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0395ac(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(int *)0x8C108F68;
    t1 = 0x8C108F68;
    if (t0 != 0) {
        t2 = t0;
        for (;;) {
            t0 = *(int *)((t2 + 0x0));
            if ((int)t0 <= (int)0xFFFFFFFE) {
                break;
            }
            t3 = (*(int *)((t2 + 0x0)));
            if ((int)t3 >= 0) {
                t3 = (t3 << 2);
                t4 = (*(int *)((t3 + 0x8C109920)));
                njSetTexture((*(int *)((t3 + 0x8C109AB4))));
                FUN_8c27a9f8();
                njTranslateEx((t2 + 0x4));
                njRotateXYZ(0x0, (*(int *)((t2 + 0x10))), (*(int *)((t2 + 0x14))), (*(int *)((t2 + 0x18))));
                t3 = t2;
                t3 = (t3 + 0x20);
                FUN_8c104670(((((struct o1C_float *)(t2))->v)), (*(float *)((t3 + 0x0))), ((((struct o24_float *)(t2))->v)));
                FUN_8c0caa14(t4, (*(float *)0x8C2E4A1C));
                FUN_8c27a8a0();
            } else {
                t4 = t3;
            }
            t2 = (t2 + 0x34);
            t3 = t4;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c04a9ac(int a4)
{

    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register float w0_0;
    register float w0_1;
    v0_0 = a4;
    v0_1 = _jtActionGet(0x223);
    v0_2 = (v0_0);
    v0_3 = (v0_1);
    v0_0 = (0x0);
    if ((v0_1 == 0)) goto L_8C04AA20;
    v0_1 = (v0_2);
    if ((v0_2 == 16)) goto L_8C04A9FE;
    if ((v0_1 == 32)) goto L_8C04AA10;
    if ((v0_1 == 64)) goto L_8C04A9DA;
    if ((0x80 == v0_2)) goto L_8C04A9EC;
    L_8C04AA20:;
    return v0_0;
    L_8C04A9EC:;
    w0_1 = (((struct o8C_float *)(v0_3))->v);
    w0_0 = (12.5f);
    w0_0 = (w0_1);
    if ((12.5f > w0_1)) goto L_8C04AA20;
    v0_0 = (0x1);
    goto L_8C04AA20;
    L_8C04A9DA:;
    w0_1 = (((struct o88_float *)(v0_3))->v);
    w0_0 = (12.5f);
    w0_0 = (w0_1);
    if ((12.5f > w0_1)) goto L_8C04AA20;
    v0_0 = (0x1);
    goto L_8C04AA20;
    L_8C04AA10:;
    w0_1 = (((struct o94_float *)(v0_3))->v);
    w0_0 = (12.5f);
    w0_0 = (w0_1);
    if ((12.5f > w0_1)) goto L_8C04AA20;
    v0_0 = (0x1);
    goto L_8C04AA20;
    L_8C04A9FE:;
    w0_1 = (((struct o90_float *)(v0_3))->v);
    w0_0 = (12.5f);
    w0_0 = (w0_1);
    if ((12.5f > w0_1)) goto L_8C04AA20;
    v0_0 = (0x1);
    goto L_8C04AA20;
}

int FUN_8c08e890(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = (((struct o600_int *)(a4))->v);
    t1 = t0;
    if (t0 != 0) {
        t2 = FUN_8c0c1518((a4 + 0xB8), (*(int *)((t0 + 0x0))));
        t0 = t2;
        if (t2 != 0) {
            t2 = *(int *)((((((struct o600_int *)(a4))->v)) + 0x0));
            t3 = *(int *)((t2 + 0x0));
            if (t3 != 0) {
                t4 = t3;
                if (t3 != 1) {
                } else {
                    t3 = (a4 + 0x608);
                    if (!(((((struct o8_float *)(t2))->v)) > ((((struct o608_float *)(a4))->v)))) {
                        t3 = (FUN_8c08e7dc(a4));
                    }
                    t4 = t3;
                }
                t2 = t4;
            } else {
                (((struct o604_float *)(a4))->v) = (((((struct o604_float *)(a4))->v)) + ((((struct oDC_float *)(a4))->v)));
                t3 = *(int *)((((((struct o600_int *)(a4))->v)) + 0x0));
                t4 = (t3 + 0x4);
                if (!(((((struct o4_float *)(t3))->v)) > ((((struct o604_float *)(a4))->v)))) {
                    t4 = (FUN_8c08e7dc(a4));
                }
                t2 = t4;
            }
            t0 = t2;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c08724c(int a4)
{
    register int t0;

    (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v) = 0.0f;
    t0 = (((struct o6C_int *)(a4))->v);
    (((struct oD4_uint *)(t0))->v) = (((((struct oF4_int *)(t0))->v)) + 0xB8);
    (((struct o120_uint *)(a4))->v) = 0x0;
    t0 = (((struct o6C_int *)(a4))->v);
    (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFDDFFFD);
    (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    t0 = (((struct o164_int *)(a4))->v);
    if (t0 != 0) {
        FUN_8c0b408c(t0);
    }
    (((struct o164_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(a4))->v)) + 0x6C), 0x110003));
    (((struct o70_uint *)(a4))->v) = 0x10;
    (((struct o140_uint *)(a4))->v) = 0x11;
    return (FUN_8c0880f4(a4));
}

int FUN_8c0983f0(int a4)
{
    int stk[6];
    register int t3;
    register int t5;

    FUN_8c27a488(((int)stk + 0), (((((struct o6C_int *)(a4))->v)) + 0x78), 0xC);
    t3 = (((struct oD4_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t5 = *(int *)((t3 + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = (*(int *)((t3 + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t5;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)((t3 + 0x8)));
    njSubVector((((int)stk + 0) + 0xC), (((((struct o6C_int *)(a4))->v)) + 0x6C));
    EnemyLibCalcAngle(((int)stk + 0), (((int)stk + 0) + 0xC), 0x8000);
    (((struct o7C_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (asmEnemyLibAngleSupple(((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)), (*(int *)(((int)stk + 4))), (*(int *)((((((struct o7C_int *)(a4))->v)) + 0x18)))));
    return (((((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)) == (*(int *)(((int)stk + 4))))) ? 1 : 0);
}

int FUN_8c0a878c(int a4)
{
    int stk[6];
    register int t3;
    register int t5;

    FUN_8c27a488(((int)stk + 0), (((((struct o6C_int *)(a4))->v)) + 0x78), 0xC);
    t3 = (((struct oD4_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t5 = *(int *)((t3 + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = (*(int *)((t3 + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t5;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)((t3 + 0x8)));
    njSubVector((((int)stk + 0) + 0xC), (((((struct o6C_int *)(a4))->v)) + 0x6C));
    EnemyLibCalcAngle(((int)stk + 0), (((int)stk + 0) + 0xC), 0x8000);
    (((struct o7C_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (asmEnemyLibAngleSupple(((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)), (*(int *)(((int)stk + 4))), (*(int *)((((((struct o7C_int *)(a4))->v)) + 0x2C)))));
    return (((((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)) == (*(int *)(((int)stk + 4))))) ? 1 : 0);
}

int FUN_8c0b234c(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = _jtActionGet(0x232);
    t1 = t0;
    if (t0 != 0) {
        if ((int)0x8 > (int)0x0) {
            t2 = 0x0;
            t3 = 0x0;
            for (;;) {
                t3 = (t3 + 0x1);
                *(unsigned int *)0x8C2CBA78 = (sdShotSetFxLev((*(int *)((t2 + 0x8C2CE928))), a4));
                t2 = (t2 + 0x8);
                if ((int)0x8 <= (int)t3) {
                    break;
                }
            }
            t2 = 0x8C2CBA78;
        }
        if ((int)0x8 > (int)0x0) {
            t3 = t2;
            t2 = 0x0;
            t4 = 0x0;
            for (;;) {
                if (t4 != 0) {
                    t3 = 0x8C2CBA78;
                    *(unsigned int *)((t3 + 0x0)) = (sdMidiSetFxLev((*(int *)((t2 + 0x8C2CE8E8))), a4));
                }
                t4 = (t4 + 0x1);
                t2 = (t2 + 0x8);
                if ((int)0x8 <= (int)t4) {
                    break;
                }
            }
        }
        (((struct oF4_uint *)(t0))->v) = (signed char)a4;
        t1 = 0xF4;
    }
    return t1;
}

void FUN_8c0b71b8(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            t1 = *(short *)((t0 + 0x0));
            if ((unsigned short)t1 != 0) {
                if ((unsigned short)t1 != 6) {
                    break;
                }
                *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x14);
                t1 = *(int *)((t0 + 0x4));
                t2 = *(short *)((t1 + 0x8));
                *(unsigned int *)((a5 + 0x0)) = (((((unsigned short)t2 << 1) + (unsigned short)t2) << 2) + (*(int *)((a5 + 0x0))));
                t2 = *(short *)((t1 + 0x8));
                *(unsigned int *)((a5 + 0x0)) = (((((unsigned short)t2 << 1) + (unsigned short)t2) << 2) + (*(int *)((a5 + 0x0))));
                t2 = *(short *)((t1 + 0xA));
                *(unsigned int *)((a5 + 0x0)) = ((((((unsigned short)t2 << 2) << 1) + (unsigned short)t2) << 2) + (*(int *)((a5 + 0x0))));
            }
            t1 = ((int (*)(int, int))(FUN_8c0b71b8))((*(int *)((t0 + 0x3C))), a5);
            t0 = (t0 + 0x40);
            t0 = (*(int *)((t0 + 0x0)));
            if (t0 == 0) {
                return;
            }
        }
        for (;;) {
        }
    }
}

int FUN_8c0cdf98(int a4, float f4)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2FCB70;
    (((struct oD8_float *)(t0))->v) = (f4 / 1.20000005f);
    FUN_8c0cea6c((*(int *)0x8C2FCB70), a4);
    (((struct oBC_float *)(t0))->v) = 0.0f;
    t1 = FUN_8c0ce9a4((*(int *)0x8C2FCB70));
    if (t1 != 0) {
        t1 = *(int *)0x8C2FCB70;
        FUN_8c08b910(0x1, (t1 + 0xA4), (t1 + 0xA8), (t1 + 0xA0));
    } else {
        t1 = *(int *)0x8C2FCB70;
        FUN_8c08b910(0x0, (t1 + 0xA4), (t1 + 0xA8), (t1 + 0xA0));
    }
    return (FUN_8c0ceb0c(t0, 0x2));
}

int FUN_8c0ce0e0(int a4, float f4)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2FCB70;
    (((struct oD8_float *)(t0))->v) = (f4 / 1.20000005f);
    FUN_8c0cea6c((*(int *)0x8C2FCB70), a4);
    (((struct oBC_float *)(t0))->v) = 0.0f;
    t1 = FUN_8c0ce9a4((*(int *)0x8C2FCB70));
    if (t1 != 0) {
        t1 = *(int *)0x8C2FCB70;
        FUN_8c08b910(0x1, (t1 + 0xA4), (t1 + 0xA8), (t1 + 0xA0));
    } else {
        t1 = *(int *)0x8C2FCB70;
        FUN_8c08b910(0x0, (t1 + 0xA4), (t1 + 0xA8), (t1 + 0xA0));
    }
    return (FUN_8c0ceb0c(t0, 0x1));
}

int FUN_8c0e8f00(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = (((struct o88_int *)(a4))->v);
    (((struct o160_uint *)(a4))->v) = (*(int *)(((((t0 << 1) + t0) << 2) + 0x8C1DC744)));
    if ((int)0x10 > (int)0x0) {
        t0 = 0x0;
        t1 = 0x0;
        for (;;) {
            *(unsigned int *)(((a4 + 0x94) + t0)) = 0xFFFFFFFF;
            t1 = (t1 + 0x2);
            *(unsigned int *)((((a4 + 0x94) + t0) + 0x4)) = 0xFFFFFFFF;
            t0 = (t0 + 0x8);
            if ((int)0x10 <= (int)t1) {
                break;
            }
        }
    }
    (((struct o94_uint *)(a4))->v) = (*(int *)((((((struct o160_int *)(a4))->v)) + 0x0)));
    t0 = (((struct o88_int *)(a4))->v);
    (((struct o7C_uint *)(a4))->v) = (*(int *)(((((t0 << 1) + t0) << 2) + 0x8C1DC748)));
    t0 = (((struct o88_int *)(a4))->v);
    (((struct oD8_uint *)(a4))->v) = (*(int *)(((((t0 << 1) + t0) << 2) + 0x8C1DC74C)));
    return 0xD8;
}

int FUN_8c0fee60(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    t2 = (t1 & 0x10100);
    if ((t1 & 0x10100) == 0) {
        u0 = (((struct oA0_float *)(t0))->v);
        if (50.0f > u0) {
            FUN_8c0b77cc(((((struct oA0_int *)(a4))->v)), 0x0, 0x0, (*(int *)((a4 + 0x4))), 0x0, 0.0f);
            t0 = (((struct o70_int *)(a4))->v);
            t1 = t0;
            if (t0 != 5) {
                t1 = (FUN_8c0b77cc(((((struct oA4_int *)(a4))->v)), 0x0, 0x0, (*(int *)((a4 + 0x4))), 0x0, 0.0f));
            }
            t0 = t1;
        } else {
            t1 = 0x8C0FEEF4;
            if (70.0f > u0) {
                FUN_8c06e4d0(((((struct oA0_int *)(a4))->v)));
                t1 = (FUN_8c06e4d0(((((struct oA4_int *)(a4))->v))));
            }
            t0 = t1;
        }
        t2 = t0;
    }
    return t2;
}

void kmiRegisterCallback(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    if (a6 != 0) {
        *(unsigned int *)(((((a5 << 2) << 1) + (0x234 + a4)) + 0x0)) = a6;
        *(unsigned int *)((((0x234 + a4) + ((a5 << 2) << 1)) + 0x4)) = a7;
    } else {
        FUN_8c225ab8(a4, a5, a6);
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
}

int kmuiChkParamType(int a4, int a5, int a6)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;

    t0 = *(int *)((a4 + (a5 << 2)));
    t1 = *(int *)0x8C2AAD98;
    if ((((t1 != 2) && (t1 != 3)) || ((t2 = *(int *)((t0 + 0x4)), t2 == 0) || ((t2 == 1) || (t2 == 2)))) && ((t1 != 1) || ((t3 = *(int *)((t0 + 0x4)), t3 == 0) || (t3 == 1)))) {
        return 0x0;
    }
    *(unsigned int *)((a6 + 0x0)) = (a5 + 0x1);
    return 0x3;
}

int kmFlushVertexBuffer(int a4)
{
    int stk[2];
    register int t8;

    *(volatile int *)(((a4 << 2) + (*(int *)0x8C32FB4C)));
    *(volatile int *)(((a4 << 2) + 0x8C32FB98));
    
    for (;;) {
        *(int *)((int)stk + 0) = ((int)stk + 4);
        *(volatile int *)((((a4 << 2) + 0x8C32FB98) + 0x0));
        t8 = kmiDMAtoTARequest(((int)stk + 4));
        if (t8 != 0x100) {
            break;
        }
    }
    *(unsigned int *)((((*(int *)0x8C32FB4C) + (a4 << 2)) + 0x0)) = (((*(int *)(((a4 << 2) + 0x8C32FBB8))) << 2) + (*(int *)(((a4 << 2) + 0x8C32FB98))));
    *(unsigned int *)0x8C32F904 = (*(int *)(((*(int *)(((int)stk + 4))) + 0x0)));
    return 0x0;
}

int FUN_8c034f74(int a4)
{
    int stk[4];
    register int t1;
    register int t9;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t1 = (((struct o4_int *)0x8C17A5B0)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C17A5B0)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C17A5B0)->v));
    t9 = 0x0;
    if ((int)a4 >= (int)0x3) {
    } else {
        t3 = FUN_8c0c2c54();
        t4 = FUN_8c0422e0();
        t5 = FUN_8c0422f8();
        t6 = *(int *)(((a4 << 2) + ((int)stk + 0)));
        t9 = t6;
        if (((int)t3 <= (int)t6) && ((t4 != 15) && ((t4 != 18) && ((t4 != 20) && (((unsigned int)0x1 < (unsigned int)(t5 - 7)) && ((a4 != 0) || (t3 != 0))))))) {
            t9 = t3;
        }
    }
    return t9;
}

int FUN_8c05a430(void)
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

    t1 = _jtActionGet(0x8A3);
    t2 = t1;
    if (t1 != 0) {
        t1 = FUN_8c0423fc();
        t3 = t1;
        if (t1 != 0) {
            t4 = t1;
            t5 = t0;
            t0 = t1;
            for (;;) {
                t1 = *(int *)((t0 + 0x0));
                if (t1 == 0) {
                    break;
                }
                t6 = t1;
                for (;;) {
                    t4 = (*(int *)((t6 + 0x0)));
                    if (t4 == 0) {
                        break;
                    }
                    if (t4 != 2) {
                        if (t4 != 3) {
                            t1 = t5;
                        } else {
                            t7 = t6;
                            t7 = (t7 + 0x4);
                            t5 = (*(int *)((t7 + 0x18)));
                            if (t5 != 0) {
                                t4 = 0x8C0B408C;
                                t4 = (FUN_8c0b408c(t5));
                                t4 = 0x0;
                                *(unsigned int *)((t7 + 0x18)) = t4;
                                *(unsigned int *)((t7 + 0x8)) = t4;
                            } else {
                                t8 = t5;
                            }
                            t1 = t8;
                        }
                        t8 = t1;
                    } else {
                        t7 = t6;
                        t7 = (t7 + 0x4);
                        t5 = (*(int *)((t7 + 0x4)));
                        if (t5 != 0) {
                            t4 = (FUN_8c0b408c(t5));
                            t4 = 0x0;
                            *(unsigned int *)((t7 + 0x4)) = t4;
                        } else {
                            t1 = t5;
                        }
                        t8 = t1;
                    }
                    t6 = (t6 + 0x20);
                    t5 = t8;
                }
                t0 = (t0 + 0x4);
            }
            t3 = t4;
        }
        t2 = t3;
    }
    return t2;
}

int FUN_8c072c08(int a4)
{
    int stk[3];
    register int t1;
    register int t3;
    register int t8;
    register int t11;
    register int t9;

    t1 = (((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t3 = *(int *)(((t1 + 0xD0) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct oD0_int *)(t1))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t3;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t1 + 0xD0) + 0x8)));
    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (-(*(float *)(((0x0 + ((int)stk + 0)) + 0x0))));
    (((struct o4_float *)(((int)stk + 0)))->v) = (-((((struct o4_float *)(((int)stk + 0)))->v)));
    (((struct o8_float *)(((int)stk + 0)))->v) = (-((((struct o8_float *)(((int)stk + 0)))->v)));
    t8 = FUN_8c1055dc(((int)stk + 0), (a4 + 0x9C));
    t11 = 0x0;
    if ((int)0x1555 > (int)t8) {
        t9 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t9))->v) = (((((struct oD0_int *)(t9))->v)) | 0x800);
        t11 = 0x1;
    }
    return t11;
}

float FUN_8c0c436c(Stk4 s, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u5;

    u0 = (((struct o4_float *)0x8C2FC958)->v);
    u1 = (((struct o0_float *)0x8C2FC958)->v);
    u2 = (((struct oC_float *)0x8C2FC958)->v);
    u3 = (((struct o8_float *)0x8C2FC958)->v);
    u5 = (((struct o10_float *)0x8C2FC958)->v);
    (((struct o34_float *)0x8C2FC958)->v) = ((f7 - ((((struct o14_float *)0x8C2FC958)->v))) / *(float *)&s.w[0]);
    *(float *)0x8C2FC9EC = *(float *)&s.w[0];
    (((struct o20_float *)0x8C2FC958)->v) = ((f4 - u1) / *(float *)&s.w[0]);
    (((struct o24_float *)0x8C2FC958)->v) = ((f5 - u0) / *(float *)&s.w[0]);
    (((struct o28_float *)0x8C2FC958)->v) = ((f6 - u3) / *(float *)&s.w[0]);
    (((struct o2C_float *)0x8C2FC958)->v) = ((f10 - u2) / *(float *)&s.w[0]);
    (((struct o30_float *)0x8C2FC958)->v) = ((f11 - u5) / *(float *)&s.w[0]);
    (((struct o38_float *)0x8C2FC958)->v) = ((f8 - ((((struct o18_float *)0x8C2FC958)->v))) / *(float *)&s.w[0]);
    (((struct o3C_float *)0x8C2FC958)->v) = ((f9 - ((((struct o1C_float *)0x8C2FC958)->v))) / *(float *)&s.w[0]);
    return *(float *)&s.w[0];
}

int kmfInitializeYUVConverter(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t2;

    t0 = 0x0;
    if (a5 == 3) {
        t0 = 0x1000000;
    }
    t2 = (0x10000 | (((((a8 - 1) & 0x3F) << 8) | ((a7 - 1) & 0x3F)) | t0));
    if (a6 == 0) {
        t2 = (((((a8 - 1) & 0x3F) << 8) | ((a7 - 1) & 0x3F)) | t0);
    }
    kmiWriteRegister(0x14C, t2);
    kmiWriteRegister(0x148, (*(int *)((a4 + 0x1C))));
    return 0x0;
}
