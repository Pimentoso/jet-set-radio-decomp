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


void gdFsEntryErrFuncAllG(int a4, int a5)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    *(unsigned int *)(((*(int *)0x8C2AF3C8) + 0x24)) = a4;
    *(unsigned int *)(((*(int *)0x8C2AF3C8) + 0x28)) = a5;
    _builtin_set_imask(t0);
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


int FUN_8c2850ea(int a4, int a5, int a6, int a7)
{
    int stk[4];

    *(unsigned int *)((((int)stk + 0) + 0x0)) = a4;
    *(unsigned int *)((((int)stk + 0) + 0x4)) = a5;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = a6;
    *(unsigned int *)((((int)stk + 0) + 0xC)) = a7;
    return (FUN_8c284548(0x24, ((int)stk + 0)));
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


int mpdrv_ischanged(int a4)
{
    return (unsigned char)(*(signed char *)(((mpdrv_get_device(a4)) + 0xC)));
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


int kdGetGunLatchedPort(void)
{
    return (*(int *)0x8C3392CC);
}


