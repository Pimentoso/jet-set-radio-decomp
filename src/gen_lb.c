/* Straight-line functions with calls and guards (batch gen_lb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10D0_uint { char p[0x10D0]; unsigned int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o118_uchar { char p[0x118]; unsigned char v; };
struct o119_uchar { char p[0x119]; unsigned char v; };
struct o160_int { char p[0x160]; int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uchar { char p[0x70]; unsigned char v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o72_ushort { char p[0x72]; unsigned short v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_float { char p[0xD0]; float v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int ADXF_Close(int);
int FUN_8c03c56c(int, int);
int FUN_8c059910(int);
int FUN_8c06dbec(int);
int FUN_8c06e60c(int, int, int, int);
int FUN_8c06fef8(int);
int FUN_8c093e3c(int);
int FUN_8c09ad5c(int);
int FUN_8c0a8bdc(int);
int FUN_8c0a8e94(int);
int FUN_8c0b2f14(int);
int FUN_8c0b408c(int);
int FUN_8c0b6d14(int);
int FUN_8c0c32b8(int);
int FUN_8c0c40c4(void);
int FUN_8c0c42f8(void);
int FUN_8c0c4480(int, int);
int FUN_8c0c45cc(void);
int FUN_8c0c47b4(int, int);
int FUN_8c0c4838(float, float, float, float, float, float, float, float);
int FUN_8c0c4a40(void);
int FUN_8c0da66c(int);
int FUN_8c0f61c0(int, int, int, int);
int FUN_8c0f65ac(void);
int FUN_8c0f68f8(int, int, int);
int FUN_8c0f6ee8(void);
int FUN_8c105004(float);
int FUN_8c284548(int, int);
int FUN_8c29b97e(int);
extern float _builtin_fipr(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern int _builtin_tas(char *);
int _jtActionGet(int);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int kdRecvFrame(void);
int kmProcessVertexRenderState(int);
int kmSetVertexRenderState(int);
int mpdrv_dpf(int, ...);
int mpdrv_get_device(int);
int mpdrv_set_dkill_ns(int);
int mpdrv_set_transagain(int);
int ovInit(int, int);
int rand(void);
int syCblCheckBroadcast(void);
int syCblCheckCable(void);
int thunk_syFree_8c0b75f8(int);
int FUN_8c0b02a0(int a4);
int FUN_8c072ed8(int a4, int a5, int a6, int a7);
int FUN_8c0a7ba8(int a4);
int FUN_8c08428c(int a4, int a5, int a6, int a7);
int syCblCheck(void);
int FUN_8c073604(int a4);
int FUN_8c095328(int a4);
void gdFsEntryErrFuncAllG(int a4, int a5);
int FUN_8c093488(int a4);
int FUN_8c27ecaa(int a4);
int FUN_8c1055dc(int a4, int a5);
int FUN_8c0972bc(int a4);
int FUN_8c0f510c(int a4, int a5);
int FUN_8c29a81c(void);
int FUN_8c0f4ffc(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int mpdrv_set_dkill(int a4);
int FUN_8c0f4eb8(int a4, int a5, int a6, int a7);
int ovGetLibTbl(int a4);
int kdSetTransmitAgain(int a4);
int FUN_8c0adae4(int a4);
int FUN_8c27ea3a(int a4);
int FUN_8c2850ea(int a4, int a5, int a6, int a7);
int FUN_8c081ae8(int a4);
int FUN_8c29c640(int a4);
int FUN_8c0f4af4(int a4);
int gdFsGetGlobalErr(void);
void ovLockCs(int a4);
void gdFsEntryErrFuncAll(void);
int FUN_8c09a788(int a4);
int mpdrv_ischanged(int a4);
int FUN_8c29b942(int a4);
int mpdrv_speed(int a4);
void pdSetThreshold(int a4, int a5);
int gdFsGetGlobalErrG(void);
int FUN_8c03a588(void);
void FUN_8c220fd8(int a4, int a5, int a6);
int kdGetGunLatchedPort(void);
void FUN_8c03b00c(void);
int FUN_8c21dfb0(int a4);
int FUN_8c298762(int a4);

int FUN_8c0b02a0(int a4)
{
    register int t3;
    register float u7;

    (((struct oDC_uint *)(a4))->v) = 0x1;
    (((struct oE4_uint *)(a4))->v) = (*(int *)((((((struct o80_int *)(((((struct o160_int *)(a4))->v))))->v)) + 0xC)));
    (((struct oCC_uint *)(a4))->v) = 0x4;
    t3 = rand();
    u7 = (((float)t3 / 32768.0f) * 3.0f);
    if ((((float)t3 / 32768.0f) * 3.0f) > 2.14748365e+09f) {
        u7 = (((((float)t3 / 32768.0f) * 3.0f)) + -4.2949673e+09f);
    }
    (((struct oE0_uint *)(a4))->v) = (int)u7;
    return (FUN_8c093e3c(a4));
}

int FUN_8c072ed8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = FUN_8c06e60c(((((struct o6C_int *)(a4))->v)), a5, a6, a7);
    t1 = t0;
    if (t0 != 0) {
        (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v) = ((((struct oC_float *)(((((struct oC0_int *)(a4))->v))))->v));
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFFEFF);
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t0))->v) = (((unsigned int)((((struct oD0_int *)(t0))->v)) >> 1) << 1);
        (((struct o70_uint *)(a4))->v) = 0x2;
        return 0x70;
    }
    return t1;
}

int FUN_8c0a7ba8(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0a8e94(a4);
    if (t0 != 0) {
        FUN_8c0a8bdc(a4);
    }
    (((struct o78_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    t0 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = (t0 & 0x100000);
    if ((t0 & 0x100000) == 0) {
        (((struct o70_uchar *)(a4))->v) = 0xA;
        (((struct o75_uchar *)(a4))->v) = 0x3;
        (((struct oD0_float *)(a4))->v) = 1.0f;
        return 0x75;
    }
    return t1;
}

int FUN_8c08428c(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = (((struct o84_int *)(a4))->v);
    if (t0 == 12) {
        t1 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) & 0xFF7FFFFF);
        (((struct o84_uint *)(a4))->v) = 0x9;
        return 0x84;
    }
    t1 = t0;
    if (t0 == 11) {
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFF7FFFFF);
        (((struct o84_uint *)(a4))->v) = 0x8;
        return 0x84;
    }
    return t1;
}

int syCblCheck(void)
{
    register int t0;
    int t1;

    t0 = syCblCheckCable();
    t1 = syCblCheckBroadcast();
    if (t0 == 0) {
        return 0x1;
    }
    if ((t1 != 1) && (t1 != 3)) {
        return 0x0;
    }
    return 0x2;
}

int FUN_8c073604(int a4)
{
    register int t4;

    (((struct o70_uint *)(a4))->v) = 0x1;
    (((struct o74_uint *)(a4))->v) = (*(int *)((((((struct o7C_int *)(a4))->v)) + 0x8)));
    (((struct o78_uint *)(a4))->v) = ((((struct oE8_int *)(((((struct o6C_int *)(a4))->v))))->v));
    t4 = (((struct o98_int *)(a4))->v);
    if (t4 != 0) {
        FUN_8c0b408c(t4);
        (((struct o98_uint *)(a4))->v) = 0x0;
    }
    return 0x98;
}

int FUN_8c095328(int a4)
{
    (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFCFFFFFF);
    if (((((struct o1E4_float *)(a4))->v)) == (float)((unsigned short)(*(short *)((((((struct o1CC_int *)(a4))->v)) + 0x2))) - 1)) {
        (((struct oCC_uint *)(a4))->v) = 0x8;
        (((struct o204_uint *)(a4))->v) = 0x1;
        (((struct oF8_uint *)(a4))->v) = 0x0;
    }
    (((struct oF0_float *)(a4))->v) = 0.00999999978f;
    return 0xF0;
}

void gdFsEntryErrFuncAllG(int a4, int a5)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    *(unsigned int *)(((*(int *)0x8C2AF3C8) + 0x24)) = a4;
    *(unsigned int *)(((*(int *)0x8C2AF3C8) + 0x28)) = a5;
    _builtin_set_imask(t0);
}

int FUN_8c093488(int a4)
{
    register int t0;

    t0 = (((struct oB0_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b75f8(t0);
    }
    t0 = (((struct oB4_int *)(a4))->v);
    if (t0 != 0) {
        FUN_8c0da66c(t0);
    }
    t0 = (((struct oB8_int *)(a4))->v);
    if (t0 != 0) {
        FUN_8c0da66c(t0);
    }
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c27ecaa(int a4)
{
    register int t1;

    *(unsigned int *)(((*(int *)0x8C3304AC) + 0x0)) = 0x200;
    t1 = *(int *)0x8C3304AC;
    if (a4 != 1) {
        if (a4 != 0) {
        } else {
            (((struct o40_uint *)(t1))->v) = 0x0;
        }
    } else {
        (((struct o40_uint *)(t1))->v) = 0x1;
    }
    kmProcessVertexRenderState((*(int *)0x8C3304AC));
    return kmSetVertexRenderState((*(int *)0x8C3304AC));
}

int FUN_8c1055dc(int a4, int a5)
{
    register float u0;
    float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u8;
    float u6[4];
    float u7[4];
    register float u9;
    float u10[4];
    float u11[4];
    float u13[4];
    float u14[4];

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o4_float *)((a4 + 0x4)))->v);
    u3 = *(float *)((a5 + 0x0));
    u4 = (((struct o4_float *)(a5))->v);
    u5 = (((struct o4_float *)((a5 + 0x4)))->v);
    u6[0] = u3;
    u6[1] = u4;
    u6[2] = u5;
    u6[3] = 0.0f;
    u7[0] = u0;
    u7[1] = u1;
    u7[2] = u2;
    u7[3] = u9;
    u8 = _builtin_fipr(u6, u7);
    u10[0] = u0;
    u10[1] = u1;
    u10[2] = u2;
    u10[3] = 0.0f;
    u11[0] = u0;
    u11[1] = u1;
    u11[2] = u2;
    u11[3] = 0.0f;
    u0 = _builtin_fipr(u10, u11);
    u13[0] = u3;
    u13[1] = u4;
    u13[2] = u5;
    u13[3] = 0.0f;
    u14[0] = u3;
    u14[1] = u4;
    u14[2] = u5;
    u14[3] = 0.0f;
    u1 = _builtin_fipr(u13, u14);
    if ((u0 != 0.0f) && (u1 != 0.0f)) {
        u2 = iaFsrra(u0);
        u0 = iaFsrra(u1);
        u1 = (u2 * u8);
        return FUN_8c105004((u0 * u1));
    }
    return 0x0;
}

int FUN_8c0972bc(int a4)
{
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o8C_float *)(a4))->v) = 0.0f;
    (((struct o90_uint *)(a4))->v) = 0x0;
    (((struct o72_ushort *)(a4))->v) = 0x0;
    (((struct o70_ushort *)(a4))->v) = 0x0;
    (((struct oD0_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    return 0xD0;
}

int FUN_8c0f510c(int a4, int a5)
{
    register int t0;

    t0 = _jtActionGet(0x62);
    FUN_8c0f68f8(t0, a4, a5);
    FUN_8c0c4480(a4, 0x19);
    return (FUN_8c0c47b4(a4, 0x19));
}

int FUN_8c29a81c(void)
{
    register int t0;
    register int t3;
    register int t5;
    register int t2;
    register int t1;
    register int t4;
    register int t6;

    t0 = 0x8C3471D0;
    t1 = 0x8C3471D0;
    t2 = 0x8C3471D0;
    t3 = 0x8C3471D0;
    for (;;) {
        t5 = *(signed char *)((t3 + 0x0));
        t4 = t5;
        if (t5 == 1) {
            t0 = t2;
            t4 = (ADXF_Close(t0));
        } else {
            t5 = t0;
            t6 = t1;
        }
        t3 = (t3 + 0x30);
        t0 = t5;
        t1 = t6;
        t2 = (t2 + 0x30);
        if ((unsigned int)t3 >= (unsigned int)0x8C3474D0) {
            break;
        }
    }
    return t4;
}

int FUN_8c0f4ffc(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    FUN_8c0c4838(f4, f5, f6, f7, f8, f9, f10, f11);
    FUN_8c0c4a40();
    FUN_8c0c32b8(0x8C2EB630);
    *(volatile int *)(((a4 + 0x4C) + 0x0));
    FUN_8c0f65ac();
    return (FUN_8c0c40c4());
}

int mpdrv_set_dkill(int a4)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C28AA1C)) == 0) {
        mpdrv_dpf(0x8C2A729C);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_dkill_ns(a4);
    *(unsigned char *)(((*(int *)0x8C28AA1C) + 0x0)) = 0x0;
    return t2;
}

int FUN_8c0f4eb8(int a4, int a5, int a6, int a7)
{
    FUN_8c0f61c0(a4, a5, a6, a7);
    FUN_8c0c42f8();
    FUN_8c0c45cc();
    FUN_8c0f6ee8();
    return (FUN_8c059910(a4));
}

int ovGetLibTbl(int a4)
{
    register int t7;

    if (((((struct o0_int *)0x8C00FFF0)->v)) == 0) {
        ovInit(0x8C00FC00, 0x78);
    }
    t7 = (((struct o0_int *)0x8C00FFF0)->v);
    *(unsigned int *)((a4 + 0x0)) = ((((struct o4_int *)0x8C00FFF0)->v));
    return t7;
}

int kdSetTransmitAgain(int a4)
{
    register int t0;

    t0 = mpdrv_set_transagain(a4);
    if (((((struct o10E8_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int FUN_8c0adae4(int a4)
{
    register int t0;

    t0 = (((struct o70_int *)(a4))->v);
    if (t0 != 0) {
        FUN_8c0b2f14(t0);
    }
    return (FUN_8c06fef8(((((struct o74_int *)(a4))->v))));
}

int FUN_8c27ea3a(int a4)
{
    *(unsigned int *)(((*(int *)0x8C3304AC) + 0x0)) = 0x10000;
    (((struct o5C_uint *)((*(int *)0x8C3304AC)))->v) = a4;
    kmProcessVertexRenderState((*(int *)0x8C3304AC));
    return kmSetVertexRenderState((*(int *)0x8C3304AC));
}

int FUN_8c2850ea(int a4, int a5, int a6, int a7)
{
    int stk[4];

    *(unsigned int *)((((int)stk + 0) + 0x0)) = a4;
    *(unsigned int *)((((int)stk + 0) + 0x4)) = a5;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = a6;
    *(unsigned int *)((((int)stk + 0) + 0xC)) = a7;
    return (FUN_8c284548(0x24, ((int)stk + 0)));
}

int FUN_8c081ae8(int a4)
{
    register int t2;
    register int t3;

    t2 = (((struct oD0_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v);
    t3 = (t2 & 0x1);
    if ((t2 & 0x1) == 0) {
        (((struct o98_uint *)(a4))->v) = 0xD;
        return 0x98;
    }
    return t3;
}

int FUN_8c29c640(int a4)
{
    if ((int)(*(signed char *)((a4 + 0x1))) >= (int)0x2) {
        return FUN_8c29b97e((*(int *)((a4 + 0x4))));
    }
    return 0x0;
}

int FUN_8c0f4af4(int a4)
{
    register int t0;

    t0 = _jtActionGet(0x62);
    return (FUN_8c03c56c(t0, a4));
}

int gdFsGetGlobalErr(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = (((struct o4C_int *)(t0))->v);
        return ((int (*)(void))(t1))();
    }
    return 0x0;
}

void ovLockCs(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
}

void gdFsEntryErrFuncAll(void)
{
    register int t0;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        ((int (*)(void))(((((struct o74_int *)(t0))->v))))();
    return;
    }
}

int FUN_8c09a788(int a4)
{
    (((struct o118_uchar *)(a4))->v) = 0x3;
    (((struct o119_uchar *)(a4))->v) = 0xE;
    return FUN_8c09ad5c(a4);
}

int mpdrv_ischanged(int a4)
{
    return (unsigned char)(*(signed char *)(((mpdrv_get_device(a4)) + 0xC)));
}

int FUN_8c29b942(int a4)
{
    return FUN_8c298762((*(int *)((a4 + 0x4))));
}

int mpdrv_speed(int a4)
{
    (((struct o10D0_uint *)((*(int *)0x8C33AB34)))->v) = a4;
    return 0x10D0;
}

void pdSetThreshold(int a4, int a5)
{
    (((struct o0_uchar *)0x8C33B088)->v) = a4;
    (((struct o1_uchar *)0x8C33B088)->v) = a5;
}

int gdFsGetGlobalErrG(void)
{
    return (*(int *)(((*(int *)0x8C2AF3C8) + 0x30)));
}

int FUN_8c03a588(void)
{
    return _jtActionGet(0x62);
}

void FUN_8c220fd8(int a4, int a5, int a6)
{
    *(unsigned int *)((a4 + 0x28)) = a5;
    *(unsigned int *)((a4 + 0x2C)) = a6;
}

int kdGetGunLatchedPort(void)
{
    return (*(int *)0x8C3392CC);
}

void FUN_8c03b00c(void)
{
    
}

int FUN_8c21dfb0(int a4)
{
    return (*(int *)((a4 + 0x8)));
}

int FUN_8c298762(int a4)
{
    return (*(int *)((a4 + 0x20)));
}
