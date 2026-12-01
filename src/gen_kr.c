/* Straight-line functions with calls and guards (batch gen_kr): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o10C4_int { char p[0x10C4]; int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o115_uchar { char p[0x115]; unsigned char v; };
struct o118_int { char p[0x118]; int v; };
struct o124_float { char p[0x124]; float v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o154_uint { char p[0x154]; unsigned int v; };
struct o158_float { char p[0x158]; float v; };
struct o16C_float { char p[0x16C]; float v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o1C8_float { char p[0x1C8]; float v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_float { char p[0x1CC]; float v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1D4_uint { char p[0x1D4]; unsigned int v; };
struct o1DC_uint { char p[0x1DC]; unsigned int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1F8_uint { char p[0x1F8]; unsigned int v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_int { char p[0x204]; int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o224_int { char p[0x224]; int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o4C_ushort { char p[0x4C]; unsigned short v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o52_ushort { char p[0x52]; unsigned short v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C4_int { char p[0x5C4]; int v; };
struct o5C4_uint { char p[0x5C4]; unsigned int v; };
struct o60_int { char p[0x60]; int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o84_ushort { char p[0x84]; unsigned short v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_int { char p[0x90]; int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_ushort { char p[0xDC]; unsigned short v; };
struct oDE_ushort { char p[0xDE]; unsigned short v; };
struct oE0_ushort { char p[0xE0]; unsigned short v; };
struct oE2_ushort { char p[0xE2]; unsigned short v; };
struct oE4_ushort { char p[0xE4]; unsigned short v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFCC_int { char p[0xFCC]; int v; };
struct oFCC_uint { char p[0xFCC]; unsigned int v; };
struct oFD8_int { char p[0xFD8]; int v; };
struct oFD8_uint { char p[0xFD8]; unsigned int v; };
struct oFDC_int { char p[0xFDC]; int v; };
struct oFDC_uint { char p[0xFDC]; unsigned int v; };
int FUN_8c01bcfc(int, int);
int FUN_8c01bf30(int);
int FUN_8c01cd68(int);
int FUN_8c03cc20(int);
int FUN_8c03dd5c(void);
int FUN_8c03fde0(int, int, int);
int FUN_8c042ed4(int, int, int);
int FUN_8c052a68(int);
int FUN_8c052acc(int, int);
int FUN_8c059a04(int);
int FUN_8c05d118(int);
int FUN_8c05d350(int);
int FUN_8c06dbb0(void);
int FUN_8c06fe18(int);
int FUN_8c06fef8(int);
int FUN_8c074bc4(int);
float FUN_8c075130(int);
int FUN_8c0880f4(int);
int FUN_8c0941a8(int);
int FUN_8c0a4784(int);
int FUN_8c0b2f14(int);
int FUN_8c0b408c(int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c3720(void);
int FUN_8c0ca810(int, float, float);
int FUN_8c0e4360(int, int);
int FUN_8c0f61c0(int);
int FUN_8c0f6558(int);
int FUN_8c0f6ee8(void);
int FUN_8c236c86(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
extern int _builtin_tas(char *);
int _jtActionSet(int, int, int, int, int, int, int, int);
int check_valid(int);
int kdGetDriverMode(int);
int kdRecvFrame(void);
int kdSetCallback(int, int, int);
int kmSetVertexRenderState(int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_ischanged(int);
int mpdrv_set_arctrl(int, int);
int mpdrv_set_bread_ns(int, int, int, int, int);
int mpdrv_set_getlerr(int, ...);
int mpdrv_setcmd(int, int, int, int, int, int);
int njSetBackColor(int, int, int);
int njUnitMatrix(int);
int strncpy(int, int, int);
int syRtcAicaSetDateHi(int);
int syRtcAicaSetDateLo(int);
int syRtcAicaSetWriteFlag(void);
int syRtcDateToCount(int, int);
int syRtcGetCountForce(void);
int FUN_8c03d3d0(int a4);
int FUN_8c28892c(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0938a0(int a4, int a5);
int FUN_8c0995c8(int a4);
int FUN_8c27e9ac(int a4, int a5);
int FUN_8c03d0c8(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c07718c(int a4);
int syRtcSetDate(int a4);
int FUN_8c0cb8e0(int a4, int a5);
int FUN_8c0893b0(int a4);
int gdFsReopenHn(int a4, int a5, int a6, int a7);
float FUN_8c078124(int a4);
int FUN_8c09c128(int a4);
int mpdrv_insertnop(int a4);
int FUN_8c094700(int a4);
int FUN_8c23a752(int a4, int a5, int a6, int a7);
int FUN_8c01d328(int a4, int a5, int a6, int a7);
int FUN_8c0f4bb4(int a4);
int FUN_8c0a3348(int a4);
int FUN_8c042df0(int a4);
int FUN_8c094e24(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int kdDevGetFD(int a4, int a5);
int FUN_8c087300(int a4, int a5, int a6, int a7);
int kdSetGetLastError(Stk4 s);
int FUN_8c0caad8(int a4);
int FUN_8c0ff63c(int a4);
int kdSetARControl(int a4, int a5);
int FUN_8c0802dc(int a4);
int FUN_8c072c9c(int a4);
int FUN_8c06d6dc(int a4);
int gdFsIsTrayOpen(void);
int FUN_8c0a443c(int a4);
int FUN_8c0a51e0(int a4);
void gdFsMemcpy(int a4, int a5, int a6);
int mpdrv_set_dreset_ns(int a4);
int gdFsGetWorkHn(void);
int syMallocChangeIF(int a4);
int FUN_8c07403c(int a4);
int pdGetOptimize(void);
int syCblCheckCableType(void);
int mpdrv_get_swapmode(void);
void ovInit(int a4, int a5);
int FUN_8c0f4b94(int a4);
int FUN_8c028fc8(void);
int FUN_8c0ff670(int a4);
int kdIsChanged(int a4);
void FUN_8c03265c(void);
int FUN_8c0f4468(void);
void syMallocFinish(void);

int FUN_8c03d3d0(int a4)
{
    register int t1;
    register int t2;

    (((struct o70_uint *)(a4))->v) = 0x6;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct oDC_float *)(a4))->v) = (((((struct oDC_float *)(a4))->v)) * 0.300000012f);
    (((struct o1FC_float *)(a4))->v) = 0.0f;
    (((struct o1DC_uint *)(a4))->v) = 0x1;
    t1 = (((struct o8C_int *)(a4))->v);
    t2 = (((struct oF8_int *)(t1))->v);
    *(volatile float *)(((t1 + 0xF4) + 0x0));
    FUN_8c01bcfc(a4, ((unsigned int)t2 >> 1));
    FUN_8c01bf30(a4);
    (((struct o1F8_uint *)(a4))->v) = 0x0;
    FUN_8c052acc(a4, 0x0);
    (((struct o6C_uint *)(a4))->v) = 0x8C03D7B0;
    (((struct o78_uint *)(a4))->v) = 0x53;
    return 0x78;
}

int FUN_8c28892c(int a4, int a5, int a6, int a7, int a8, int a9)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C28AA1C)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C2A71A8);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_bread_ns(a4, a5, a6, a7, a8);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a9, t2);
    }
    *(unsigned char *)(((*(int *)0x8C28AA1C) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int FUN_8c0938a0(int a4, int a5)
{
    (((struct o4C_uint *)(a5))->v) = ((((struct o88_int *)(a4))->v));
    (((struct o50_uint *)(a5))->v) = ((((struct o94_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct o98_int *)(a4))->v));
    (((struct o58_uint *)(a5))->v) = ((((struct oA4_int *)(a4))->v));
    (((struct o5C_float *)(a5))->v) = ((((struct oA8_float *)(a4))->v));
    (((struct o60_uint *)(a5))->v) = ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o90_int *)(a4))->v))))->v))))->v));
    return (FUN_8c06fe18(((((struct o60_int *)(a5))->v))));
}

int FUN_8c0995c8(int a4)
{
    register int t7;

    if ((unsigned char)(*(signed char *)((a4 + 0x115))) == 0) {
        (((struct o138_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7680)->v));
        (((struct o158_float *)(a4))->v) = 0.0f;
        (((struct o150_uint *)(a4))->v) = ((((struct o28_int *)0x8C1B7680)->v));
        (((struct o154_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B7680)->v));
        (((struct o16C_float *)(a4))->v) = 0.0f;
        (((struct o115_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x115))) + 0x1);
        return 0x115;
    } else {
        return (FUN_8c0be7d8(((((struct o138_int *)(a4))->v)), (a4 + 0x158), 0x0, 1.0f));
    }
    return t7;
}

int FUN_8c27e9ac(int a4, int a5)
{
    (((struct o70_float *)((*(int *)0x8C3304AC)))->v) = (*(float *)((a4 + 0x0)));
    (((struct o74_float *)((*(int *)0x8C3304AC)))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o78_float *)((*(int *)0x8C3304AC)))->v) = ((((struct o8_float *)(a4))->v));
    (((struct o7C_float *)((*(int *)0x8C3304AC)))->v) = ((((struct oC_float *)(a4))->v));
    (((struct o80_float *)((*(int *)0x8C3304AC)))->v) = (*(float *)((a5 + 0x0)));
    (((struct o84_float *)((*(int *)0x8C3304AC)))->v) = ((((struct o4_float *)(a5))->v));
    (((struct o88_float *)((*(int *)0x8C3304AC)))->v) = ((((struct o8_float *)(a5))->v));
    (((struct o8C_float *)((*(int *)0x8C3304AC)))->v) = ((((struct oC_float *)(a5))->v));
    return kmSetVertexRenderState((*(int *)0x8C3304AC));
}

int FUN_8c03d0c8(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register float u4;

    (((struct o70_uint *)(a4))->v) = 0x6;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o1FC_float *)(a4))->v) = (((((struct oDC_float *)(a4))->v)) / ((((struct oD4_float *)(((((struct o88_int *)(a4))->v))))->v)));
    u4 = ((((struct oDC_float *)(a4))->v));
    u4 *= -1.0f;
    (((struct oDC_float *)(a4))->v) = u4;
    (((struct o1DC_uint *)(a4))->v) = 0x1;
    FUN_8c052a68(a4);
    (((struct o6C_uint *)(a4))->v) = 0x8C03D724;
    (((struct o78_uint *)(a4))->v) = 0x53;
    return 0x78;
}

int FUN_8c07718c(int a4)
{
    register int t5;
    register int t9;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        (((struct o1CC_uint *)(a4))->v) = ((((struct o48_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        (((struct o1E4_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        return 0x200;
    } else {
        t5 = FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x1, 1.0f);
        t9 = t5;
        if (t5 != 0) {
            (((struct o204_uint *)(a4))->v) = 0xC;
            return 0x204;
        }
    }
    return t9;
}

int syRtcSetDate(int a4)
{
    int stk[1];
    register int t23;
    register int t6;
    register int t1;
    register int t3;
    register int t5;
    int t8;

    syRtcDateToCount(a4, ((int)stk + 0));
    t1 = syRtcAicaSetWriteFlag();
    t23 = t1;
    if (t1 == 0) {
        t3 = syRtcAicaSetDateLo((unsigned short)(*(int *)(((int)stk + 0))));
        t23 = t3;
        if (t3 == 0) {
            t5 = syRtcAicaSetDateHi((unsigned short)((unsigned int)(*(int *)(((int)stk + 0))) >> 16));
            t23 = t5;
            if (t5 == 0) {
                t6 = syRtcGetCountForce();
                t23 = 0xFFFFFFFF;
                if ((t6 != (*(int *)(((int)stk + 0)))) && (t8 = *(int *)(((int)stk + 0)), t6 != (t8 + 0x1))) {
                } else {
                    *(unsigned int *)0x8C33CE68 = t6;
                    return 0x0;
                }
            }
        }
    }
    return t23;
}

int FUN_8c0cb8e0(int a4, int a5)
{
    register int t3;
    register int t0;
    register int t1;
    register int t2;

    t0 = check_valid(a4);
    if (t0 == 0) {
        t1 = *(int *)0x8C1CFB5C;
        t2 = a4;
        if (a4 == 0) {
            t3 = 0x1;
            if (((*(int *)((t1 + 0x0))) & 1) != 0) {
                t3 = 0x2;
            }
            t2 = t3;
        }
        t3 = 0x248;
        if (t2 == 1) {
            t3 = 0xE4;
        }
        strncpy(a5, (t3 + t1), 0x20);
    }
    return t0;
}

int FUN_8c0893b0(int a4)
{
    register int t4;
    register int t8;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        (((struct o10C_uint *)(a4))->v) = (*(int *)0x8C1B77F0);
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

int gdFsReopenHn(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), t1 = *(int *)((t0 + 0x1C)), t1 != a4)) {
        *(unsigned int *)((a4 + 0x4)) = a5;
        *(unsigned int *)((a4 + 0x8)) = a6;
        *(unsigned int *)((a4 + 0xC)) = a7;
        *(unsigned int *)((a4 + 0x10)) = ((int)(a7 + 0x7FF) >> 11);
        *(unsigned int *)((a4 + 0x14)) = 0x0;
        *(unsigned int *)((a4 + 0x18)) = 0x0;
        *(unsigned int *)((a4 + 0x1C)) = 0x0;
        *(unsigned int *)((a4 + 0x20)) = 0x0;
        *(unsigned int *)((a4 + 0x3C)) = 0x0;
        (((struct o44_uint *)(a4))->v) = 0x0;
        (((struct o48_ushort *)(a4))->v) = 0x0;
        (((struct o4A_ushort *)(a4))->v) = 0x0;
        (((struct o4C_ushort *)(a4))->v) = 0x1;
        (((struct o50_ushort *)(a4))->v) = 0x0;
        (((struct o52_ushort *)(a4))->v) = 0x0;
        return a4;
    }
    return 0x0;
}

float FUN_8c078124(int a4)
{
    register float t0;
    register int t4;

    t0 = FUN_8c075130(a4);
    if (t0 > ((((struct o28_float *)(((((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v))) {
        t4 = (((struct oF8_int *)(a4))->v);
        (((struct oF8_uint *)(a4))->v) = (t4 + 0x1);
        if ((int)t4 > (int)0xFA) {
            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0x7FFFFFFD);
            (((struct oCC_uint *)(a4))->v) = 0x3;
            (((struct oF8_uint *)(a4))->v) = 0x0;
        }
    } else {
        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0x7FFFFFFD);
        (((struct oCC_uint *)(a4))->v) = 0x3;
        (((struct oF8_uint *)(a4))->v) = 0x0;
    }
    return t0;
}

int FUN_8c09c128(int a4)
{
    register int t2;
    register int t1;

    t1 = (FUN_8c06dbb0());
    t2 = _jtActionSet(a4, 0x8C09C3C8, 0x8C09C540, 0x8C09C258, 0x8C09C354, 0x140, t1, 0x0);
    (((struct o6C_uint *)(t2))->v) = a4;
    (((struct o84_ushort *)(t2))->v) = (((((struct oBC_int *)(a4))->v)) - 1);
    (((struct oBC_uint *)(a4))->v) = 0x1;
    return 0xBC;
}

int mpdrv_insertnop(int a4)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C33AB34;
    (((struct oFCC_uint *)(t0))->v) = (((((struct oFCC_int *)(t0))->v)) + (((((struct oFD8_int *)(t0))->v)) << 2));
    t0 = (((struct oFCC_int *)((*(int *)0x8C33AB34)))->v);
    if ((int)a4 > 0) {
        t1 = t0;
        t0 = 0x0;
        for (;;) {
            t0 = (t0 + 0x1);
            *(unsigned int *)((t1 + 0x0)) = 0x700;
            t1 = (t1 + 0x4);
            if ((int)t0 >= (int)a4) {
                break;
            }
        }
    }
    (((struct oFD8_uint *)((*(int *)0x8C33AB34)))->v) = a4;
    t0 = *(int *)0x8C33AB34;
    (((struct oFDC_uint *)(t0))->v) = (((((struct oFDC_int *)(t0))->v)) + (a4 << 2));
    return 0x0;
}

int FUN_8c094700(int a4)
{
    register int t6;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        (((struct o1CC_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x0)));
        (((struct o1E4_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        return 0x200;
    } else {
        return (FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x1, 1.0f));
    }
    return t6;
}

int FUN_8c23a752(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = (((struct o0_int *)0x8C330638)->v);
    (((struct o4_uint *)0x8C330638)->v) = t0;
    (((struct o8_uint *)0x8C330638)->v) = (t0 + 0xC);
    (((struct o14_uint *)0x8C330638)->v) = 0x0;
    t1 = ((int (*)(int, int, int, int))(((((struct o0_int *)0x8C32FC34)->v))))(a4, a5, a6, a7);
    t1 = ((int (*)(int, int, int, int))(((((struct o4_int *)0x8C32FC34)->v))))(a4, a5, a6, a7);
    t1 = ((int (*)(int, int, int, int))(((((struct oC_int *)0x8C32FC34)->v))))(a4, a5, a6, a7);
    (((struct o0_uint *)0x8C330638)->v) = (t0 + 0x18);
    return t1;
}

int FUN_8c01d328(int a4, int a5, int a6, int a7)
{
    if (((((struct o224_int *)(a4))->v)) != 0) {
        (((struct o16C_uint *)(a4))->v) = 0x0;
        (((struct o170_uint *)(a4))->v) = 0x0;
        (((struct o224_uint *)(a4))->v) = 0x0;
        (((struct oDC_float *)(a4))->v) = 0.0f;
    }
    FUN_8c01cd68(a4);
    return (FUN_8c052acc(a4, 0x1));
}

int FUN_8c0f4bb4(int a4)
{
    FUN_8c059a04(a4);
    FUN_8c0f61c0(a4);
    FUN_8c0f6558(a4);
    FUN_8c0f6ee8();
    FUN_8c03dd5c();
    njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
    return (FUN_8c0c3720());
}

int FUN_8c0a3348(int a4)
{
    (((struct oDC_ushort *)(a4))->v) = 0x2;
    (((struct oDE_ushort *)(a4))->v) = 0x0;
    (((struct oE0_ushort *)(a4))->v) = 0x0;
    (((struct oE2_ushort *)(a4))->v) = 0x0;
    (((struct oE4_ushort *)(a4))->v) = 0x8;
    (((struct o1C8_float *)(a4))->v) = 0.0f;
    (((struct o1CC_float *)(a4))->v) = 0.0f;
    (((struct o1D4_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x140;
    return 0xA8;
}

int FUN_8c042df0(int a4)
{
    (((struct o70_uint *)(a4))->v) = 0x7;
    (((struct o80_uint *)(a4))->v) = 0x0;
    FUN_8c042ed4(a4, (*(int *)((((((struct o8C_int *)(a4))->v)) + 0x2C))), 0x0);
    (((struct o5C4_uint *)(a4))->v) = 0x4B;
    FUN_8c03fde0(a4, 0x9D, ((((struct o5C4_int *)(a4))->v)));
    return 0x0;
}

int FUN_8c094e24(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    if (((((struct o204_int *)(a4))->v)) == 8) {
        FUN_8c27a9f8();
        njUnitMatrix(0x0);
        FUN_8c0941a8(a4);
        FUN_8c27a8a0();
    }
    return (FUN_8c074bc4(a4));
}

int kdDevGetFD(int a4, int a5)
{
    int t0;
    register int t3;
    register int t1;
    register int t2;
    register int t4;

    t0 = *(int *)((a4 + 0x0));
    t1 = 0x0;
    t2 = (a4 + 0x4);
    t3 = 0x80000000;
    t4 = (a4 + 0x4);
    for (;;) {
        if ((t3 & t0) != 0) {
            if (a5 == t3) {
                break;
            }
            t2 = (t2 + 0x4);
            t4 = t2;
        }
        t1 = (t1 + 0x1);
        t3 = ((unsigned int)t3 >> 1);
        if ((int)t1 >= (int)0x20) {
            return 0x0;
        }
    }
    return t4;
}

int FUN_8c087300(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct o98_int *)(t0))->v);
    (((struct o98_uint *)(t0))->v) = (t1 + 0x1);
    if ((unsigned int)(t1 + 0x1) > (unsigned int)((((struct o5C_int *)(((((struct o7C_int *)(a4))->v))))->v))) {
        (((struct o70_uint *)(a4))->v) = 0x2;
        (((struct o140_uint *)(a4))->v) = 0x0;
    }
    return FUN_8c0880f4(a4);
}

int kdSetGetLastError(Stk4 s)
{
    register int t0;

    t0 = mpdrv_set_getlerr(s.w[0]);
    if (((((struct o10E8_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int FUN_8c0caad8(int a4)
{
    register int t0;
    register int t1;

    if (a4 != 0) {
        t0 = FUN_8c0ca810((a4 + 0x8), ((((struct o14_float *)(a4))->v)), (*(float *)0x8C2FCA30));
        t1 = t0;
        if (t0 != 0) {
            t1 = (FUN_8c236c86(a4));
        }
        return t1;
    }
    return t0;
}

int FUN_8c0ff63c(int a4)
{
    register int t1;
    register int t2;

    t1 = FUN_8c0be7d8(((((struct o118_int *)(a4))->v)), (a4 + 0x11C), 0x1, 1.0f);
    t2 = t1;
    if (t1 != 0) {
        (((struct o6C_uint *)(a4))->v) = 0x3;
        return 0x6C;
    }
    return t2;
}

int kdSetARControl(int a4, int a5)
{
    register int t0;

    t0 = mpdrv_set_arctrl(a4, a5);
    if (((((struct o10E8_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int FUN_8c0802dc(int a4)
{
    register int t0;

    t0 = (((struct o70_int *)(a4))->v);
    if (t0 != 0) {
        FUN_8c0b2f14(t0);
    }
    return (FUN_8c06fef8(((((struct o74_int *)(a4))->v))));
}

int FUN_8c072c9c(int a4)
{
    (((struct o8C_uint *)(a4))->v) = 0x0;
    (((struct o74_uint *)(a4))->v) = 0x0;
    (((struct o94_float *)(a4))->v) = 0.0f;
    (((struct o98_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct oCC_uint *)(a4))->v) = 0x0;
    return 0xCC;
}

int FUN_8c06d6dc(int a4)
{
    FUN_8c05d118(a4);
    FUN_8c05d350(a4);
    return (FUN_8c03cc20(a4));
}

int gdFsIsTrayOpen(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = (((struct o78_int *)(t0))->v);
        return ((int (*)(void))(t1))();
    }
    return 0x0;
}

int FUN_8c0a443c(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0a4784(a4);
    t1 = t0;
    if (t0 != 0) {
        (((struct o70_ushort *)(a4))->v) = 0x2;
        return 0x70;
    }
    return t1;
}

int FUN_8c0a51e0(int a4)
{
    FUN_8c0e4360((a4 + 0x70), 0x3);
    return (FUN_8c0b408c(a4));
}

void gdFsMemcpy(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((int)a6 > 0) {
        t0 = a5;
        t1 = a6;
        t2 = a4;
        for (;;) {
            t3 = *(signed char *)((t2 + 0x0));
            t2 = (t2 + 0x1);
            t1 = (t1 - 1);
            *(unsigned char *)((t0 + 0x0)) = t3;
            t0 = (t0 + 0x1);
            if ((int)t1 <= 0) {
                break;
            }
        }
    }
}

int mpdrv_set_dreset_ns(int a4)
{
    return (mpdrv_setcmd(a4, 0x3, 0x0, 0x0, 0x0, 0x0));
}

int gdFsGetWorkHn(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x30));
        return ((int (*)(void))(t1))();
    }
    return 0x0;
}

int syMallocChangeIF(int a4)
{
    register int t0;

    t0 = *(int *)0x8C33E2F8;
    if (a4 == 0) {
        *(unsigned int *)0x8C33E2F8 = 0x8C2A7BE0;
    } else {
        *(unsigned int *)0x8C33E2F8 = a4;
    }
    return t0;
}

int FUN_8c07403c(int a4)
{
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o84_uint *)(a4))->v) = 0x0;
    return 0x84;
}

int pdGetOptimize(void)
{
    return (kdGetDriverMode(0x0));
}

int syCblCheckCableType(void)
{
    register int t0;

    t0 = *(volatile short *)0xFF800030;
    return ((unsigned short)t0 & 0x300);
}

int mpdrv_get_swapmode(void)
{
    return ((((struct o10C4_int *)((*(int *)0x8C33AB34)))->v));
}

void ovInit(int a4, int a5)
{
    (((struct o0_uint *)0x8C00FFF0)->v) = a4;
    (((struct o4_uint *)0x8C00FFF0)->v) = a5;
}

int FUN_8c0f4b94(int a4)
{
    return (*(int *)(((a4 << 2) + 0x8C1FEC78)));
}

int FUN_8c028fc8(void)
{
    return 0x670;
}

int FUN_8c0ff670(int a4)
{
    return FUN_8c0b408c(a4);
}

int kdIsChanged(int a4)
{
    return mpdrv_ischanged(a4);
}

void FUN_8c03265c(void)
{
    
}

int FUN_8c0f4468(void)
{
    return 0x0;
}

void syMallocFinish(void)
{
    
}
