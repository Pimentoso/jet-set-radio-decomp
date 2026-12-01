/* Straight-line functions with calls and guards (batch gen_mc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o10E4_int { char p[0x10E4]; int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o114_uchar { char p[0x114]; unsigned char v; };
struct o115_uchar { char p[0x115]; unsigned char v; };
struct o116_uchar { char p[0x116]; unsigned char v; };
struct o124_float { char p[0x124]; float v; };
struct o124_int { char p[0x124]; int v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_float { char p[0x13C]; float v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o140_int { char p[0x140]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o158_float { char p[0x158]; float v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1D8_int { char p[0x1D8]; int v; };
struct o1DC_uint { char p[0x1DC]; unsigned int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o224_int { char p[0x224]; int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o26C_int { char p[0x26C]; int v; };
struct o270_int { char p[0x270]; int v; };
struct o274_float { char p[0x274]; float v; };
struct o278_float { char p[0x278]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o98_int { char p[0x98]; int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oFC0_int { char p[0xFC0]; int v; };
int FUN_8c01d81c(int);
float FUN_8c0208f8(int, int);
int FUN_8c02c054(int, int, int);
int FUN_8c02caf4(void);
int FUN_8c03cf24(int);
int FUN_8c03fde0(int, int, int);
int FUN_8c048628(void);
int FUN_8c052a68(int);
int FUN_8c05d118(int);
int FUN_8c05d390(int);
int FUN_8c06dbec(int);
int FUN_8c06e274(int, int, float, float, float, float, float, float, float, float);
int FUN_8c07d508(int);
int FUN_8c08b8dc(int, int);
int FUN_8c09acfc(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c32b8(int, float, float, float, float, float, float, float, float);
int FUN_8c0c40c4(void);
int FUN_8c0c4838(void);
int FUN_8c0c4a40(void);
int FUN_8c2774b0(void);
int FUN_8c277582(void);
int FUN_8c2780c4(int);
extern void _builtin_prefetch(void *);
extern int _builtin_tas(char *);
int kdDevGetFD(int, int);
int kdGetGunLatchedPort(void);
int kdRecvFrame(void);
int kmProcessVertexRenderState(int);
int kmSetVertexRenderState(int);
int memset(int, int, int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_get_device(int);
int mpdrv_set_dkill_ns(int);
int njGetMatrix(int, int);
int njSetBackColor(int, int, int);
int njSetTexture(int);
int syG2Write(int, int, int, int, int, int);
int syRtcGetAndCheckCount(int);
int syRtcGetCountForce(void);
int thunk_syFree_8c0b78c4(int);
int kdSetDeviceKillEx(int a4, int a5, int a6, int a7);
int FUN_8c08d8c4(int a4);
int FUN_8c0aefc4(int a4);
int FUN_8c09a4d8(int a4);
int FUN_8c07e180(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c03d254(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0fa324(int a4);
int FUN_8c274714(int a4, float f4);
int kdDevGetSIPInfo(int a4, int a5);
int FUN_8c27ebc0(int a4);
int FUN_8c099648(int a4);
int FUN_8c07da14(int a4);
int FUN_8c01d6ec(int a4);
int FUN_8c07d614(int a4);
float FUN_8c0fb710(int a4);
int fmcalccrc(int a4, int a5, int a6, int a7);
int FUN_8c28df6e(int a4, int a5);
int FUN_8c043238(int a4);
int FUN_8c03230c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int syRtcExecServer(void);
int FUN_8c0fe4e8(int a4);
int syRtcAicaSetDateLo(int a4);
int kdSetCallback(int a4, int a5, int a6);
int FUN_8c04338c(int a4);
int FUN_8c028f94(void);
int FUN_8c220c9a(int a4);
int FUN_8c084470(int a4);
int pdGunGetLatchedPort(void);
int mpdrv_stat(int a4, int a5);
int gdFsDaPlay(void);
int gdFsSetGlobalErr(void);
int FUN_8c085c34(int a4);
int mpdrv_get_deviceinfo(int a4);
int FUN_8c08ac2c(int a4);
int gdFsCreateDirhn(int a4, int a5);
int FUN_8c039ce8(void);
int mpdrv_get_optimize(void);
int FUN_8c29b8a2(int a4, int a5, int a6);
int FUN_8c073bd8(int a4);
int FUN_8c01d754(int a4);
int FUN_8c27e8ca(void);
int syRtcGetStat(void);
void FUN_8c084164(void);
int FUN_8c230f4a(void);

int kdSetDeviceKillEx(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C28AA1C)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C2A71A8);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_dkill_ns(a4);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a5, t2);
    }
    *(unsigned char *)(((*(int *)0x8C28AA1C) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int FUN_8c08d8c4(int a4)
{
    int t0;
    register int t1;

    if ((((((struct o26C_int *)(a4))->v)) == 0) && (t0 = (((struct o270_int *)(a4))->v), t0 == 0)) {
    } else {
        njSetTexture(((((struct o0_int *)0x8C1B7558)->v)));
    }
    t0 = (((struct o26C_int *)(a4))->v);
    if (t0 != 0) {
        FUN_8c0b93c4(((((struct o4_int *)0x8C1B7558)->v)), t0, 0x2, ((((struct o274_float *)(a4))->v)));
    }
    t0 = (((struct o270_int *)(a4))->v);
    t1 = 0x270;
    if (t0 != 0) {
        return (FUN_8c0b93c4(((((struct o4_int *)0x8C1B7558)->v)), t0, 0x2, ((((struct o278_float *)(a4))->v))));
    }
    return t1;
}

int FUN_8c0aefc4(int a4)
{
    register int t5;
    register int t11;

    if (((((struct o148_int *)(a4))->v)) == 0) {
        (((struct o128_uint *)(a4))->v) = ((((struct o68_int *)(((((struct o124_int *)(a4))->v))))->v));
        (((struct o13C_float *)(a4))->v) = 0.0f;
        (((struct o148_uint *)(a4))->v) = (((((struct o148_int *)(a4))->v)) + 0x1);
        return 0x148;
    } else {
        t5 = FUN_8c0be7d8(((((struct o128_int *)(a4))->v)), (a4 + 0x13C), 0x1, 1.0f);
        t11 = t5;
        if (t5 != 0) {
            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x40000);
            return 0xA8;
        }
    }
    return t11;
}

int FUN_8c09a4d8(int a4)
{
    register int t0;
    register int t1;

    (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFF7FFFF);
    t0 = (((struct oA8_int *)(a4))->v);
    if ((t0 & 0x30000) != 0) {
        (((struct o114_uchar *)(a4))->v) = 0xA;
        return 0x114;
    } else {
        if ((t0 & 0x2000) != 0) {
            (((struct o116_uchar *)(a4))->v) = 0xC;
        } else {
            t0 = FUN_8c09acfc(a4);
            if (t0 != 0) {
                (((struct o116_uchar *)(a4))->v) = 0xA;
            } else {
                (((struct o116_uchar *)(a4))->v) = 0xB;
            }
        }
        return 0x116;
    }
    return t1;
}

int FUN_8c07e180(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;

    t0 = (((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v);
    t1 = FUN_8c06e274(((((struct o108_int *)(t0))->v)), (t0 + 0x110), f4, f5, f6, f7, f8, f9, f10, f11);
    t0 = t1;
    if (t1 != 0) {
        njSetTexture(((((struct o10C_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)));
        return (FUN_8c0b93c4(((((struct oBC_int *)(((((struct o108_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v))))->v)), ((((struct o1D8_int *)(a4))->v)), 0x2, 0.0f));
    }
    return t0;
}

int FUN_8c03d254(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    (((struct o70_uint *)(a4))->v) = 0x6;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o1FC_float *)(a4))->v) = ((-((((struct oDC_float *)(a4))->v))) / ((((struct oD4_float *)(((((struct o88_int *)(a4))->v))))->v)));
    (((struct o1DC_uint *)(a4))->v) = 0x1;
    FUN_8c052a68(a4);
    (((struct o6C_uint *)(a4))->v) = 0x8C03D724;
    (((struct o78_uint *)(a4))->v) = 0x52;
    return 0x78;
}

int FUN_8c0fa324(int a4)
{
    register int t4;
    register int t8;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        (((struct o10C_uint *)(a4))->v) = (*(int *)0x8C1B7CDC);
        (((struct o124_float *)(a4))->v) = 0.0f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        return 0x13C;
    } else {
        t4 = FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x124), 0x1, 1.0f);
        t8 = t4;
        if (t4 != 0) {
            (((struct o140_uint *)(a4))->v) = 0x0;
            return 0x140;
        }
    }
    return t8;
}

int FUN_8c274714(int a4, float f4)
{
    register int t0;
    register int t1;
    register float u0;

    FUN_8c2780c4((*(int *)(((a4 << 2) + 0x8C2AF160))));
    if (a4 != 0) {
        t0 = FUN_8c277582();
        (((struct o4_uint *)0x8C32FCC8)->v) = t0;
        t1 = t0;
    } else {
        t0 = FUN_8c2774b0();
        (((struct o4_uint *)0x8C32FCC8)->v) = t0;
        t1 = t0;
    }
    u0 = 1.0f;
    if (-1.0f > f4) {
        u0 = (-1.0f / f4);
    }
    (((struct o0_float *)0x8C32FCC8)->v) = u0;
    return t1;
}

int kdDevGetSIPInfo(int a4, int a5)
{
    register int t0;

    t0 = kdDevGetFD(a5, 0x10);
    if (t0 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned int *)((a4 + 0x0)) = (((((unsigned char)(*(signed char *)((t0 + 0x1))) << 16) | ((unsigned char)(*(signed char *)((t0 + 0x2))) << 8)) | (((unsigned char)(*(signed char *)((t0 + 0x0))) << 16) << 8)) | (unsigned char)(*(signed char *)((t0 + 0x3))));
    return 0x0;
}

int FUN_8c27ebc0(int a4)
{
    register int t1;

    *(unsigned int *)(((*(int *)0x8C3304AC) + 0x0)) = 0x2;
    t1 = *(int *)0x8C3304AC;
    switch (a4) {
    case 0:
        *(unsigned int *)((t1 + 0x18)) = 0x0;
        break;
    case 1:
        *(unsigned int *)((t1 + 0x18)) = 0x1;
        break;
    case 2:
        *(unsigned int *)((t1 + 0x18)) = 0x2;
        break;
    case 3:
        *(unsigned int *)((t1 + 0x18)) = 0x3;
        break;
    }
    kmProcessVertexRenderState((*(int *)0x8C3304AC));
    return kmSetVertexRenderState((*(int *)0x8C3304AC));
}

int FUN_8c099648(int a4)
{
    register int t5;

    if ((unsigned char)(*(signed char *)((a4 + 0x115))) == 0) {
        (((struct o138_uint *)(a4))->v) = (*(int *)0x8C1B7684);
        (((struct o158_float *)(a4))->v) = 0.0f;
        (((struct o115_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x115))) + 0x1);
        return 0x115;
    } else {
        return (FUN_8c0be7d8(((((struct o138_int *)(a4))->v)), (a4 + 0x158), 0x0, 1.0f));
    }
    return t5;
}

int FUN_8c07da14(int a4)
{
    register int t6;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        (((struct o1CC_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0xC)));
        (((struct o1E4_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        return 0x200;
    } else {
        return (FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x0, 1.0f));
    }
    return t6;
}

int FUN_8c01d6ec(int a4)
{
    if (((((struct o224_int *)(a4))->v)) != 0) {
        (((struct o16C_uint *)(a4))->v) = 0x0;
        (((struct o170_uint *)(a4))->v) = 0x0;
        (((struct o224_uint *)(a4))->v) = 0x0;
        (((struct oDC_float *)(a4))->v) = 0.0f;
    }
    FUN_8c05d118(a4);
    FUN_8c05d390(a4);
    return (FUN_8c03cf24(a4));
}

int FUN_8c07d614(int a4)
{
    register int t0;

    t0 = FUN_8c0be7d8(((((struct o98_int *)(a4))->v)), (a4 + 0xA0), 0x1, 1.0f);
    if (t0 != 0) {
        (((struct o6C_uint *)(a4))->v) = 0x3;
    }
    t0 = 0x8C07D660;
    if (14.0f > ((((struct oA0_float *)(a4))->v))) {
        return (FUN_8c07d508(a4));
    }
    return t0;
}

float FUN_8c0fb710(int a4)
{
    register int t0;
    register float u1;
    register float u5;
    register float u3;

    t0 = (((struct o6C_int *)(a4))->v);
    u1 = (((struct o84_float *)(t0))->v);
    u5 = 0.0f;
    if (u1 > 0.0f) {
        u3 = (((struct o1C_float *)(((((struct o7C_int *)(a4))->v))))->v);
        (((struct o84_float *)(t0))->v) = (u1 - u3);
        u5 = u3;
    }
    if (((((struct o140_int *)(a4))->v)) != 11) {
        (((struct o70_uint *)(a4))->v) = 0x3;
        (((struct oE4_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0xFFFFFFFF;
    }
    return u5;
}

int fmcalccrc(int a4, int a5, int a6, int a7)
{
    register int t6;
    register int t0;
    register int t3;
    register int t4;
    register int t5;
    register int t7;

    t4 = a4;
    t5 = a5;
    t6 = 0xFFFF;
    t7 = a7;
    for (;;) {
        t4 = (t4 - 1);
        if ((int)t4 < 0) {
            break;
        }
        t7 = (unsigned short)t6;
        t0 = t7;
        t3 = 0xFFFFFFF8;
        t0 = ((int)t0 << (int)t3);
        t3 = (*(signed char *)((t5 + 0x0)));
        t5 = (t5 + 0x1);
        t6 = t7;
        t6 = (t6 << 8);
        t3 = (unsigned char)t3;
        t0 = (t0 ^ t3);
        t0 = (t0 << 1);
        t6 = (t6 ^ ((*(short *)((0x8C2A6B98 + t0)))));
    }
    return (unsigned short)(~(unsigned short)t6);
}

int FUN_8c28df6e(int a4, int a5)
{
    register int t1;
    register int t2;

    t1 = (a4 & 0x9FFFFFE0);
    t2 = ((unsigned int)((unsigned int)((unsigned int)((a5 + (a4 & 0x1F)) + 0x1F) >> 2) >> 2) >> 1);
    for (;;) {
        _builtin_prefetch((void *)t1);
        t2 = (t2 - 0x1);
        t1 = (t1 + 0x20);
        if (t2 == 0) {
            break;
        }
    }
    return (a4 & 0x1F);
}

int FUN_8c043238(int a4)
{
    register int t0;
    register float t2;

    t0 = njGetMatrix(a4, 0x60);
    t2 = FUN_8c0208f8(a4, (*(int *)((t0 + 0x8))));
    FUN_8c03fde0(a4, (*(int *)((t0 + 0x8))), (int)t2);
    return 0x0;
}

int FUN_8c03230c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    FUN_8c0c32b8(0x8C2EB630, f4, f5, f6, f7, f8, f9, f10, f11);
    FUN_8c0c4838();
    FUN_8c0c4a40();
    FUN_8c048628();
    return (FUN_8c0c40c4());
}

int syRtcExecServer(void)
{
    register int t0;
    register int t1;

    if ((((((struct o4_int *)0x8C33CE68)->v)) & 1) == 0) {
        (((struct o0_uint *)0x8C33CE68)->v) = (syRtcGetAndCheckCount(((((struct o0_int *)0x8C33CE68)->v))));
    }
    t0 = (((struct o4_int *)0x8C33CE68)->v);
    t1 = t0;
    if ((t0 & 2) != 0) {
        t0 = syRtcGetCountForce();
        (((struct o0_uint *)0x8C33CE68)->v) = t0;
        return t0;
    }
    return t1;
}

int FUN_8c0fe4e8(int a4)
{
    thunk_syFree_8c0b78c4(((((struct oA0_int *)(a4))->v)));
    thunk_syFree_8c0b78c4(((((struct oA4_int *)(a4))->v)));
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int syRtcAicaSetDateLo(int a4)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 8)) = a4;
    syG2Write((((int)stk + 0) + 0x8), 0xA0710004, 0x4, 0x1, 0x0, 0x0);
    return 0x0;
}

int kdSetCallback(int a4, int a5, int a6)
{
    register int t2;

    t2 = (((struct oFC0_int *)((*(int *)0x8C33AB34)))->v);
    *(unsigned int *)((((((((a4 << 1) + t2) << 1) + ((a4 << 1) + t2)) << 2) + 0x8C339078) + 0x8)) = a5;
    *(unsigned int *)((((((((a4 << 1) + t2) << 1) + ((a4 << 1) + t2)) << 2) + 0x8C339078) + 0x4)) = a6;
    *(unsigned int *)((((((((a4 << 1) + t2) << 1) + ((a4 << 1) + t2)) << 2) + 0x8C339078) + 0x0)) = a4;
    return 0x0;
}

int FUN_8c04338c(int a4)
{
    (((struct o78_uint *)(a4))->v) = 0x5F;
    (((struct oDC_float *)(a4))->v) = (((((struct oDC_float *)(a4))->v)) * 0.5f);
    (((struct o218_uint *)(a4))->v) = 0x1;
    return 0x0;
}

int FUN_8c028f94(void)
{
    register int t0;

    t0 = FUN_8c02caf4();
    FUN_8c02c054(0x0, t0, 0x3F0);
    return 0x8C1107A4;
}

int FUN_8c220c9a(int a4)
{
    register int t1;

    if (a4 != 0) {
        t1 = memset(a4, 0x0, 0x24);
        *(unsigned int *)((a4 + 0x4)) = 0x0;
    }
    return t1;
}

int FUN_8c084470(int a4)
{
    register int t0;

    t0 = (((struct o84_int *)(a4))->v);
    if (t0 != 14) {
        if (t0 == 15) {
            return t0;
        }
        (((struct o84_uint *)(a4))->v) = 0xE;
        return 0x84;
    }
    return t0;
}

int pdGunGetLatchedPort(void)
{
    register int t0;
    register int t4;

    t0 = kdGetGunLatchedPort();
    t4 = t0;
    if ((int)t0 > 0) {
        return (*(int *)(((t0 << 2) + 0x8C2A7388)));
    }
    return t4;
}

int mpdrv_stat(int a4, int a5)
{
    register int t1;

    t1 = *(int *)(((mpdrv_get_device(a4)) + 0x20));
    return (((t1 == a5)) ? 1 : 0);
}

int gdFsDaPlay(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = (((struct o5C_int *)(t0))->v);
        return ((int (*)(void))(t1))();
    }
    return 0x0;
}

int gdFsSetGlobalErr(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x18));
        return ((int (*)(void))(t1))();
    }
    return 0x0;
}

int FUN_8c085c34(int a4)
{
    if (a4 != 6) {
        return 0xFFFFFFFF;
    }
    return 0x110007;
}

int mpdrv_get_deviceinfo(int a4)
{
    return (((*(int *)0x8C33AB34) + 0x44C) + (a4 * 0x78));
}

int FUN_8c08ac2c(int a4)
{
    return FUN_8c08b8dc(((((struct oE0_int *)(a4))->v)), (a4 + 0xE4));
}

int gdFsCreateDirhn(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    *(unsigned int *)((a4 + 0x4)) = a5;
    *(unsigned int *)((a4 + 0x8)) = 0x0;
    return a4;
}

int FUN_8c039ce8(void)
{
    return njSetBackColor(0xFF783410, 0xFF783410, 0xFF783410);
}

int mpdrv_get_optimize(void)
{
    return ((((struct o10E4_int *)((*(int *)0x8C33AB34)))->v));
}

int FUN_8c29b8a2(int a4, int a5, int a6)
{
    (((struct o50_uint *)(a4))->v) = a5;
    (((struct o54_uint *)(a4))->v) = a6;
    return 0x54;
}

int FUN_8c073bd8(int a4)
{
    return FUN_8c06dbec((*(int *)((a4 + 0x4))));
}

int FUN_8c01d754(int a4)
{
    return FUN_8c01d81c(a4);
}

int FUN_8c27e8ca(void)
{
    return (*(int *)0x8C2AF288);
}

int syRtcGetStat(void)
{
    return (*(int *)0x8C33CE6C);
}

void FUN_8c084164(void)
{
    
}

int FUN_8c230f4a(void)
{
    return 0xA;
}
