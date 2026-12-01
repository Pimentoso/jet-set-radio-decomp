/* Straight-line functions with calls and guards (batch gen_ml): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o10DC_uint { char p[0x10DC]; unsigned int v; };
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
struct o14_uint { char p[0x14]; unsigned int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o158_float { char p[0x158]; float v; };
struct o160_int { char p[0x160]; int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1A0_uint { char p[0x1A0]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o210_int { char p[0x210]; int v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4C_short { char p[0x4C]; short v; };
struct o64_int { char p[0x64]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uchar { char p[0x70]; unsigned char v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_float { char p[0xE4]; float v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oEC_float { char p[0xEC]; float v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int FUN_8c014650(int);
int FUN_8c01bb54(int, int, float, float, float, float, float, float, float, float);
float FUN_8c0208f8(int, int);
int FUN_8c03fde0(int, int, int);
int FUN_8c042ed4(int, int, int);
int FUN_8c052acc(int, int, float, float, float, float, float, float, float, float);
int FUN_8c05b594(int);
int FUN_8c05d468(int);
int FUN_8c06dbec(int);
int FUN_8c06fef8(int, int);
int FUN_8c075130(int);
int FUN_8c093e3c(int, float);
int FUN_8c0a8598(int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0e6ec4(int);
int FUN_8c2845e8(int, int);
int FUN_8c287728(int, int, int);
int FUN_8c287750(void);
int FUN_8c29aff8(int, int);
int FUN_8c29b01e(int);
int FUN_8c29c910(int, int);
int FUN_8c29dde0(int, int, int, int);
extern int _builtin_tas(char *);
int _pd_peripheral_set_null(int);
int gdFsLoadDirG(int, int);
int kdDevGetLCDInfo(int, int);
int kdDevGetVibrationInfo(int, int);
int kdExitSystem(void);
int kdGetDeviceInfo(int);
int kdRecvFrame(void);
int kdSetBlockWrite(int, int, int, int, int, int, int);
int kdSetGunTrigger(int);
int memset(int, int, int);
int mpdrv_dpf(int, ...);
int mpdrv_set_dreq(int);
int mpdrv_set_end_ns(void);
int mpdrv_setcmd(int, int, int, int, int, int);
int njGetMatrix(int, int);
int syCblCheckCableType(void);
int pdVmsLcdIsReady(int a4);
int FUN_8c099218(int a4);
int FUN_8c0c3f24(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
int FUN_8c0aef58(int a4);
int FUN_8c0891a8(int a4);
int FUN_8c04281c(int a4, int a5, int a6, int a7);
int FUN_8c0fef8c(int a4);
int gdFsSeek(int a4, int a5, int a6);
int pdVmsLcdWrite1(int a4, int a5);
int pdExitPeripheral(void);
int FUN_8c0996f8(int a4);
int FUN_8c080ed8(int a4);
int FUN_8c0fa2d0(int a4);
int FUN_8c093af4(int a4, float f4);
int pdVibGetInfo(int a4, int a5);
int syCblCheckBroadcast(int a4, int a5, int a6);
int FUN_8c0a7c04(int a4);
int FUN_8c28b3e0(int a4);
int FUN_8c08db20(int a4);
int FUN_8c0432b0(int a4);
int FUN_8c03da68(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int mpdrv_set_end(void);
int FUN_8c29b0c2(int a4, int a5, int a6, int a7);
int kdSetDeviceRequest(int a4);
int syTmrInit(void);
int mpdrv_set_ft4ctrl_ns(int a4, int a5);
int FUN_8c0433e4(int a4);
int FUN_8c06cf6c(int a4);
void FUN_8c24cc9c(int a4, int a5, int a6, int a7);
int FUN_8c08dba0(int a4);
int FUN_8c014e10(int a4);
int gdFsDaStop(void);
int gdFsCreateHn(void);
int FUN_8c09a6a0(int a4);
int syCblCheckCable(void);
int FUN_8c09a548(int a4);
void kdGetGunPosition(int a4, int a5);
int FUN_8c0edc1c(int a4);
int mpdrv_rootplay(int a4);
int FUN_8c08da14(int a4, int a5, int a6, int a7);
int FUN_8c01d944(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0743bc(int a4);
int FUN_8c284fa4(int a4, int a5);
int FUN_8c28d800(void);
void FUN_8c0ae6dc(void);
int gdFsLoadDirFastG(int a4, int a5);

int pdVmsLcdIsReady(int a4)
{
    int stk[5];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    int t7;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = kdGetDeviceInfo(a4);
    t1 = kdDevGetLCDInfo((((int)stk + 0) + 0x4), t0);
    if (((int)t1 >= 0) && ((t2 = *(int *)((t0 + 0x0)), t2 == 14) && ((t3 = *(short *)(((int)stk + 4)), (unsigned short)t3 == 1) && ((t4 = *(short *)(((int)stk + 6)), (unsigned short)t4 == 0xC0) && ((t5 = *(short *)(((int)stk + 8)), (unsigned short)t5 == 1) && ((t6 = *(signed char *)(((int)stk + 10)), t6 == 0) && (t7 = *(signed char *)(((int)stk + 11)), t7 == 0))))))) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c099218(int a4)
{
    register int t5;
    register int t9;

    if ((unsigned char)(*(signed char *)((a4 + 0x115))) == 0) {
        (((struct o138_uint *)(a4))->v) = (*(int *)0x8C1B7648);
        (((struct o158_float *)(a4))->v) = 0.0f;
        (((struct o150_uint *)(a4))->v) = (*(int *)0x8C1B76A8);
        (((struct o115_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x115))) + 0x1);
        return 0x115;
    } else {
        t5 = FUN_8c0be7d8(((((struct o138_int *)(a4))->v)), (a4 + 0x158), 0x1, 1.0f);
        t9 = t5;
        if (t5 != 0) {
            (((struct o116_uchar *)(a4))->v) = 0x1;
            return 0x116;
        }
    }
    return t9;
}

int FUN_8c0c3f24(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12)
{
    register int t0;

    t0 = ((a4 == 0)) ? -1 : 0;
    (((struct o24_uint *)0x8C2E49D4)->v) = a4;
    (((struct o20_uint *)0x8C2E49D4)->v) = a5;
    (((struct o1C_uint *)0x8C2E49D4)->v) = a6;
    (((struct o18_uint *)0x8C2E49D4)->v) = a7;
    (((struct o14_uint *)0x8C2E49D4)->v) = a8;
    (((struct o10_uint *)0x8C2E49D4)->v) = a9;
    (((struct oC_uint *)0x8C2E49D4)->v) = a10;
    (((struct o8_uint *)0x8C2E49D4)->v) = a11;
    (((struct o4_uint *)0x8C2E49D4)->v) = a12;
    (((struct o0_uint *)0x8C2E49D4)->v) = (t0 + 0x1);
    return (t0 + 0x1);
}

int FUN_8c0aef58(int a4)
{
    register int t5;
    register int t9;

    if (((((struct o148_int *)(a4))->v)) == 0) {
        (((struct o128_uint *)(a4))->v) = ((((struct o64_int *)(((((struct o124_int *)(a4))->v))))->v));
        (((struct o13C_float *)(a4))->v) = 0.0f;
        (((struct o148_uint *)(a4))->v) = (((((struct o148_int *)(a4))->v)) + 0x1);
        return 0x148;
    } else {
        t5 = FUN_8c0be7d8(((((struct o128_int *)(a4))->v)), (a4 + 0x13C), 0x1, 1.0f);
        t9 = t5;
        if (t5 != 0) {
            (((struct o14C_uint *)(a4))->v) = 0x0;
            return 0x14C;
        }
    }
    return t9;
}

int FUN_8c0891a8(int a4)
{
    register int t4;
    register int t8;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        (((struct o10C_uint *)(a4))->v) = (*(int *)0x8C1B782C);
        (((struct o124_float *)(a4))->v) = 0.0f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        return 0x13C;
    } else {
        t4 = FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x124), 0x1, 1.0f);
        t8 = t4;
        if (t4 != 0) {
            (((struct o140_uint *)(a4))->v) = 0xD;
            return 0x140;
        }
    }
    return t8;
}

int FUN_8c04281c(int a4, int a5, int a6, int a7)
{
    register int t5;
    register int t6;

    (((struct o80_uint *)(a4))->v) = 0x0;
    FUN_8c042ed4(a4, (*(int *)((((((struct o8C_int *)(a4))->v)) + 0x34))), 0x1);
    FUN_8c0e6ec4(a4);
    (((struct o168_uint *)(a4))->v) = ((((struct o210_int *)(a4))->v));
    t5 = *(int *)(((a5 << 2) + 0x8C17FF28));
    if (t5 != 0) {
        t6 = ((int (*)(int, int, int, int))(t5))(a4, a5, a6, a7);
    }
    (((struct o70_uint *)(a4))->v) = 0x8;
    FUN_8c05d468(a4);
    return 0x1;
}

int FUN_8c0fef8c(int a4)
{
    register int t4;
    register int t8;

    if (((((struct o94_int *)(a4))->v)) == 0) {
        (((struct o8C_uint *)(a4))->v) = (*(int *)0x8C1B7D4C);
        (((struct o90_float *)(a4))->v) = 0.0f;
        (((struct o94_uint *)(a4))->v) = (((((struct o94_int *)(a4))->v)) + 0x1);
        return 0x94;
    } else {
        t4 = FUN_8c0be7d8(((((struct o8C_int *)(a4))->v)), (a4 + 0x90), 0x1, 1.0f);
        t8 = t4;
        if (t4 != 0) {
            (((struct o98_uint *)(a4))->v) = 0x1;
            return 0x98;
        }
    }
    return t8;
}

int gdFsSeek(int a4, int a5, int a6)
{
    register int t6;
    register int t4;

    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) == 0) {
            return 0xFFFFFFF6;
        }
        t4 = *(int *)((a4 + 0x10));
        switch (a6) {
        case 0:
            t6 = a5;
            break;
        case 1:
            t6 = ((*(int *)((a4 + 0x14))) + a5);
            break;
        case 2:
            t6 = (a5 + t4);
            break;
        default:
            return 0xFFFFFFF0;
        }
        if (((int)t6 >= 0) && ((int)t6 <= (int)t4)) {
            *(unsigned int *)((a4 + 0x14)) = t6;
            return 0x0;
        }
        return 0xFFFFFFEF;
    }
    return 0xFFFFFFF6;
}

int pdVmsLcdWrite1(int a4, int a5)
{
    register int t0;

    t0 = pdVmsLcdIsReady(a4);
    if (t0 == 0) {
        return 0xFFFFFFFE;
    }
    t0 = kdSetBlockWrite(a4, 0x4, 0x0, 0x0, 0x0, a5, 0x30);
    if ((int)t0 < 0) {
        return 0xFFFFFFFF;
    }
    return 0x0;
}

int pdExitPeripheral(void)
{
    register int t8;
    register int t7;
    register int t9;

    if ((*(int *)0x8C33AB3C) != 0) {
        kdExitSystem();
    }
    memset(0x8C33AB44, 0x0, 0x4E0);
    t7 = 0x8C33B024;
    t8 = 0x8C33AB44;
    for (;;) {
        t9 = _pd_peripheral_set_null(t8);
        t8 = (t8 + 0x34);
        *(unsigned int *)((t7 + 0x0)) = 0x0;
        t7 = (t7 + 0x4);
        if ((unsigned int)t8 >= (unsigned int)0x8C33B024) {
            break;
        }
    }
    return t9;
}

int FUN_8c0996f8(int a4)
{
    register int t5;

    if ((unsigned char)(*(signed char *)((a4 + 0x115))) == 0) {
        (((struct o138_uint *)(a4))->v) = (*(int *)0x8C1B7694);
        (((struct o158_float *)(a4))->v) = 0.0f;
        (((struct o115_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x115))) + 0x1);
        return 0x115;
    } else {
        return (FUN_8c0be7d8(((((struct o138_int *)(a4))->v)), (a4 + 0x158), 0x0, 1.0f));
    }
    return t5;
}

int FUN_8c080ed8(int a4)
{
    int t0;
    register int t1;

    t0 = (((struct o98_int *)(a4))->v);
    t1 = t0;
    if ((t0 != 15) && (t0 != 14)) {
        if ((((((struct oA0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x1) != 0) {
            (((struct o98_uint *)(a4))->v) = 0xE;
        } else {
            (((struct o98_uint *)(a4))->v) = 0xF;
        }
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x800000);
        return 0xD0;
    }
    return t1;
}

int FUN_8c0fa2d0(int a4)
{
    register int t5;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        (((struct o10C_uint *)(a4))->v) = (*(int *)0x8C1B7CD8);
        (((struct o124_float *)(a4))->v) = 0.0f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        return 0x13C;
    } else {
        return (FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x124), 0x0, 1.0f));
    }
    return t5;
}

int FUN_8c093af4(int a4, float f4)
{
    (((struct oDC_uint *)(a4))->v) = (*(int *)((((((struct o80_int *)(((((struct o160_int *)(a4))->v))))->v)) + 0x1C)));
    (((struct oE4_uint *)(a4))->v) = (*(int *)((((((struct o80_int *)(((((struct o160_int *)(a4))->v))))->v)) + 0xC)));
    (((struct oCC_uint *)(a4))->v) = 0x4;
    (((struct oE0_uint *)(a4))->v) = 0x1;
    return (FUN_8c093e3c(a4, f4));
}

int pdVibGetInfo(int a4, int a5)
{
    int stk[4];
    register int t1;
    register int t2;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = kdGetDeviceInfo((*(int *)(((int)stk + 4))));
    t2 = kdDevGetVibrationInfo((((int)stk + 0) + 0x8), t1);
    if ((int)t2 < 0) {
        return 0xFFFFFFFE;
    }
    *(unsigned char *)(((*(int *)(((int)stk + 0))) + 0x0)) = (*(int *)(((int)stk + 8)));
    *(unsigned char *)(((*(int *)(((int)stk + 0))) + 0x1)) = (*(signed char *)(((int)stk + 12)));
    return 0x0;
}

int syCblCheckBroadcast(int a4, int a5, int a6)
{
    register int t2;
    register int t8;

    FUN_8c287728(0x0, a5, a6);
    t2 = *(signed char *)(((FUN_8c287750()) + 0xC));
    t8 = 0x1;
    if (t2 != 49) {
        t8 = 0x2;
        if (t2 != 50) {
            t8 = 0x3;
            if (t2 != 51) {
                return 0x0;
            }
        }
    }
    return t8;
}

int FUN_8c0a7c04(int a4)
{
    register int t2;
    register int t3;

    FUN_8c0a8598(a4);
    (((struct o78_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    t2 = *(signed char *)(((a4 + 0x75) + 0x0));
    t3 = (unsigned char)(unsigned char)t2;
    if ((unsigned char)(unsigned char)t2 != 3) {
        (((struct o70_uchar *)(a4))->v) = 0x2;
        (((struct o1A0_uint *)(a4))->v) = 0x0;
        return 0x1A0;
    }
    return t3;
}

int FUN_8c28b3e0(int a4)
{
    register int t0;
    register int t1;

    if (a4 != 0) {
        if (a4 != 6) {
            if (a4 != 12) {
                t0 = a4;
                if (a4 != 18) {
                } else {
                    t0 = (kdSetGunTrigger(0x3));
                }
                t1 = t0;
            } else {
                t1 = (kdSetGunTrigger(0x2));
            }
            t0 = t1;
        } else {
            t0 = (kdSetGunTrigger(0x1));
        }
        return t0;
    } else {
        return (kdSetGunTrigger(0x0));
    }
    return t1;
}

int FUN_8c08db20(int a4)
{
    register int t3;
    register int t4;

    FUN_8c075130(a4);
    t3 = (((struct oD0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v);
    t4 = (t3 & 0x2);
    if ((t3 & 0x2) != 0) {
        (((struct oCC_uint *)(a4))->v) = 0x4;
        (((struct oF8_uint *)(a4))->v) = 0x0;
        return 0xF8;
    }
    return t4;
}

int FUN_8c0432b0(int a4)
{
    register int t0;
    register float t2;

    t0 = njGetMatrix(a4, 0x5C);
    t2 = FUN_8c0208f8(a4, (*(int *)((t0 + 0x8))));
    FUN_8c03fde0(a4, (*(int *)((t0 + 0x8))), (int)t2);
    return 0x0;
}

int FUN_8c03da68(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register float u4;

    (((struct oE4_float *)(a4))->v) = (((((struct oE4_float *)(a4))->v)) - ((((struct oEC_float *)(a4))->v)));
    u4 = (((struct oE4_float *)(((((struct o8C_int *)(a4))->v))))->v);
    if ((-u4) > ((((struct oE4_float *)(a4))->v))) {
        (((struct oE4_float *)(a4))->v) = (-u4);
    }
    return FUN_8c052acc(a4, 0x0, f4, f5, f6, f7, f8, f9, f10, f11);
}

int mpdrv_set_end(void)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C28AA1C)) == 0) {
        mpdrv_dpf(0x8C2A729C);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_end_ns();
    *(unsigned char *)(((*(int *)0x8C28AA1C) + 0x0)) = 0x0;
    return t2;
}

int FUN_8c29b0c2(int a4, int a5, int a6, int a7)
{
    FUN_8c29dde0(((((struct o94_int *)(a4))->v)), a5, a6, a7);
    FUN_8c29aff8(a4, a5);
    FUN_8c29c910(a4, 0x1);
    return FUN_8c29b01e(a4);
}

int kdSetDeviceRequest(int a4)
{
    register int t0;

    t0 = mpdrv_set_dreq(a4);
    if (((((struct o10E8_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int syTmrInit(void)
{
    register int t0;

    *(volatile unsigned char *)0xFFD80000 = 0x0;
    t0 = *(volatile signed char *)0xFFD80004;
    *(volatile unsigned char *)0xFFD80004 = (t0 & 0xFE);
    *(volatile unsigned short *)0xFFD80010 = 0x2;
    *(volatile unsigned int *)0xFFD80008 = 0xFFFFFFFF;
    *(volatile unsigned int *)0xFFD8000C = 0xFFFFFFFF;
    t0 = *(volatile signed char *)0xFFD80004;
    *(volatile unsigned char *)0xFFD80004 = (t0 | 0x1);
    return (t0 | 0x1);
}

int mpdrv_set_ft4ctrl_ns(int a4, int a5)
{
    int stk[4];
    register int t1;

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 8)) = 0x10;
    *(int *)((int)stk + 4) = 0x1;
    t1 = (*(int *)(((int)stk + 12)));
    *(int *)((int)stk + 0) = t1;
    return (mpdrv_setcmd(a4, 0xF, (((int)stk + 0) + 0x8), 0x1, t1, 0x1));
}

int FUN_8c0433e4(int a4)
{
    (((struct o78_uint *)(a4))->v) = 0x60;
    (((struct oDC_float *)(a4))->v) = (((((struct oDC_float *)(a4))->v)) * 0.5f);
    (((struct o218_uint *)(a4))->v) = 0x1;
    return 0x0;
}

int FUN_8c06cf6c(int a4)
{
    FUN_8c05b594(a4);
    (((struct o78_uint *)(a4))->v) = 0x43;
    (((struct o218_uint *)(a4))->v) = 0x1;
    return 0x218;
}

void FUN_8c24cc9c(int a4, int a5, int a6, int a7)
{
    if ((*(int *)((a4 + 0x4))) != 0) {
        if (((*(int *)((a4 + 0x0))) & 8) == 0) {
            ((int (*)(int, int, int, int))((*(int *)0x8C32FC50)))((*(int *)((a4 + 0x4))), a5, a6, a7);
    return;
        }
        return;
    }
}

int FUN_8c08dba0(int a4)
{
    register int t2;
    register int t3;

    t2 = (((struct oD0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v);
    t3 = (t2 & 0x2);
    if ((t2 & 0x2) == 0) {
        (((struct oCC_uint *)(a4))->v) = 0x3;
        return 0xCC;
    }
    return t3;
}

int FUN_8c014e10(int a4)
{
    FUN_8c014650(0x4);
    (((struct oA8_uint *)(a4))->v) = 0x8C014E34;
    return 0xA8;
}

int gdFsDaStop(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = (((struct o64_int *)(t0))->v);
        return ((int (*)(void))(t1))();
    }
    return 0x0;
}

int gdFsCreateHn(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x38));
        return ((int (*)(void))(t1))();
    }
    return 0x0;
}

int FUN_8c09a6a0(int a4)
{
    register int t0;
    register int t1;

    t0 = *(signed char *)((a4 + 0x116));
    t1 = (unsigned char)t0;
    if ((unsigned char)t0 != 6) {
        (((struct o114_uchar *)(a4))->v) = 0x2;
        return 0x114;
    }
    return t1;
}

int syCblCheckCable(void)
{
    register int t0;

    t0 = syCblCheckCableType();
    return (0x3 & ((unsigned int)t0 >> 8));
}

int FUN_8c09a548(int a4)
{
    (((struct o114_uchar *)(a4))->v) = 0x6;
    (((struct o116_uchar *)(a4))->v) = 0x7;
    return 0x116;
}

void kdGetGunPosition(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x0)) = ((((struct o0_int *)0x8C3392D4)->v));
    *(unsigned int *)((a5 + 0x0)) = ((((struct o4_int *)0x8C3392D4)->v));
}

int FUN_8c0edc1c(int a4)
{
    (((struct o90_float *)(a4))->v) = 0.0f;
    return 0x90;
}

int mpdrv_rootplay(int a4)
{
    (((struct o10DC_uint *)((*(int *)0x8C33AB34)))->v) = a4;
    return 0x10DC;
}

int FUN_8c08da14(int a4, int a5, int a6, int a7)
{
    return FUN_8c06fef8(((((struct o70_int *)(a4))->v)), a5);
}

int FUN_8c01d944(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    return FUN_8c01bb54(a4, 0x5, f4, f5, f6, f7, f8, f9, f10, f11);
}

int FUN_8c0743bc(int a4)
{
    return FUN_8c06dbec((*(int *)((a4 + 0x4))));
}

int FUN_8c284fa4(int a4, int a5)
{
    return FUN_8c2845e8(a4, a5);
}

int FUN_8c28d800(void)
{
    register int t0;

    t0 = *(volatile int *)0xFF00001C;
    return t0;
}

void FUN_8c0ae6dc(void)
{
    
}

int gdFsLoadDirFastG(int a4, int a5)
{
    return gdFsLoadDirG(a4, a5);
}
