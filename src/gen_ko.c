/* Straight-line functions with calls and guards (batch gen_ko): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_int { int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10C4_uint { char p[0x10C4]; unsigned int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o11C_int { char p[0x11C]; int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o210_int { char p[0x210]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o8E_uchar { char p[0x8E]; unsigned char v; };
struct o8F_uchar { char p[0x8F]; unsigned char v; };
struct oA8_int { char p[0xA8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oD8_int { char p[0xD8]; int v; };
struct oF0_float { char p[0xF0]; float v; };
struct oFBC_int { char p[0xFBC]; int v; };
int FUN_8c01bb54(int, int, float, float, float, float, float, float, float, float);
int FUN_8c03cad8(int);
int FUN_8c042ed4(int, int, int);
int FUN_8c059910(int);
int FUN_8c05d118(int);
int FUN_8c05d390(int);
int FUN_8c05d468(int);
int FUN_8c06dbec(int);
int FUN_8c078b70(int);
int FUN_8c07ee98(int);
int FUN_8c0b6d14(int);
int FUN_8c0c42f8(void);
int FUN_8c0c45cc(void);
int FUN_8c0e6ec4(int);
int FUN_8c0f54c4(int, int, int, int);
int FUN_8c0f5fec(void);
int FUN_8c1008dc(int);
int FUN_8c27a488(int, int, int);
int _jtActionGet(int);
int buFbrSleepFiber(int);
int kdRecvFrame(void);
int kdSetDriverMode(int, int);
int mpdrv_get_version(int, int);
int mpdrv_set_bread(int, ...);
int mpdrv_set_getminfo(int, int, int);
int mpdrv_setcmd(int, int, int, int, int, int);
int thunk_syFree(int);
int thunk_syFree_8c0b78c4(int);
int FUN_8c042964(int a4, int a5, int a6, int a7);
int FUN_8c0f4864(int a4, int a5, int a6, int a7);
float FUN_8c078010(int a4);
int kdSetBlockRead(Stk4 s);
int FUN_8c07e8a4(int a4);
int FUN_8c09cbac(int a4);
int kdSetGetMediaInfo(int a4, int a5, int a6);
int FUN_8c07ee54(int a4);
int FUN_8c071408(int a4);
int FUN_8c0b0524(int a4);
int FUN_8c06d600(int a4);
int gdFsFinish(void);
int FUN_8c0a4064(int a4);
int FUN_8c093a70(int a4);
int FUN_8c0fe96c(int a4);
int mpdrv_set_dkill_ns(int a4);
int gdFsOpen(void);
int syRtcDbgSetLogAddr(int a4, int a5);
int FUN_8c073bc0(int a4);
int mpdrv_swapmode(int a4);
int pdGunSetFlashColor(int a4);
int gdFsSetGlobalErrG(int a4);
int mpdrv_get_autoflash(void);
int FUN_8c0f453c(int a4);
int FUN_8c020d5c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0f5150(void);
int kdGetVersion(int a4, int a5);
void FUN_8c031d60(void);
void FUN_8c0ec208(void);
int buFbrSleepVFiber(void);

int FUN_8c042964(int a4, int a5, int a6, int a7)
{
    register int t5;
    register int t6;

    (((struct o80_uint *)(a4))->v) = 0x0;
    FUN_8c042ed4(a4, (*(int *)((((((struct o8C_int *)(a4))->v)) + 0x38))), 0x1);
    FUN_8c0e6ec4(a4);
    (((struct o168_uint *)(a4))->v) = ((((struct o210_int *)(a4))->v));
    t5 = *(int *)(((a5 << 2) + 0x8C17FFB8));
    if (t5 != 0) {
        t6 = ((int (*)(int, int, int, int))(t5))(a4, a5, a6, a7);
    }
    FUN_8c05d468(a4);
    return 0x1;
}

int FUN_8c0f4864(int a4, int a5, int a6, int a7)
{
    FUN_8c0f54c4(a4, a5, a6, a7);
    FUN_8c1008dc(a4);
    FUN_8c0c42f8();
    FUN_8c0c45cc();
    FUN_8c0f5fec();
    return (FUN_8c059910(a4));
}

float FUN_8c078010(int a4)
{
    register float u1;

    u1 = (((struct oF0_float *)(a4))->v);
    (((struct oD8_float *)(a4))->v) = (((((struct oD8_float *)(a4))->v)) + u1);
    if ((((((struct oA8_int *)(a4))->v)) & 0x80000000) != 0) {
        (((struct oCC_uint *)(a4))->v) = 0x7;
        (((struct o204_uint *)(a4))->v) = 0x7;
    }
    return u1;
}

int kdSetBlockRead(Stk4 s)
{
    register int t0;

    t0 = mpdrv_set_bread(s.w[0]);
    if (((((struct o10E8_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int FUN_8c07e8a4(int a4)
{
    register int t2;

    FUN_8c078b70(a4);
    t2 = 0x2000;
    if ((((((struct oA8_int *)(a4))->v)) & 0x2000) == 0) {
        (((struct oCC_uint *)(a4))->v) = 0x3;
        (((struct o204_uint *)(a4))->v) = 0x0;
        return 0x204;
    }
    return t2;
}

int FUN_8c09cbac(int a4)
{
    register int t0;
    register int t3;

    t0 = (((struct o11C_int *)(a4))->v);
    t3 = t0;
    if (t0 != 1) {
        (((struct o70_uint *)(a4))->v) = 0x2;
        return (FUN_8c27a488((a4 + 0xB8), (((((struct o6C_int *)(a4))->v)) + 0x78), 0xC));
    }
    return t3;
}

int kdSetGetMediaInfo(int a4, int a5, int a6)
{
    register int t0;

    t0 = mpdrv_set_getminfo(a4, a5, a6);
    if (((((struct o10E8_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int FUN_8c07ee54(int a4)
{
    register int t0;
    register int t1;

    t0 = *(signed char *)((a4 + 0x8E));
    (((struct o8E_uchar *)(a4))->v) = (t0 + 0x1);
    t1 = *(signed char *)((a4 + 0x8F));
    (((struct o8F_uchar *)(a4))->v) = (t1 - 1);
    if ((int)(signed char)(t0 + 0x1) >= (int)(signed char)(t1 - 1)) {
        (((struct o6C_uint *)(a4))->v) = 0x3;
    }
    return FUN_8c07ee98(a4);
}

int FUN_8c071408(int a4)
{
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct oC0_uint *)(a4))->v) = 0x0;
    (((struct oB8_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    return 0xB8;
}

int FUN_8c0b0524(int a4)
{
    register int t0;

    t0 = (((struct oD8_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c06d600(int a4)
{
    FUN_8c05d118(a4);
    FUN_8c05d390(a4);
    return (FUN_8c03cad8(a4));
}

int gdFsFinish(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = ((int (*)(void))((*(int *)((t0 + 0x14)))))();
        *(unsigned int *)0x8C2AF3D8 = 0x0;
        return t1;
    }
    return t0;
}

int FUN_8c0a4064(int a4)
{
    thunk_syFree(((((struct oC0_int *)(a4))->v)));
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c093a70(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct oA8_int *)(a4))->v);
    t1 = (t0 & 0x2);
    if ((t0 & 0x2) != 0) {
        (((struct oCC_uint *)(a4))->v) = 0x3;
        (((struct o14C_uint *)(a4))->v) = 0x1;
        return 0x14C;
    }
    return t1;
}

int FUN_8c0fe96c(int a4)
{
    register int t0;

    t0 = (((struct o6C_int *)(a4))->v);
    (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x10100);
    (((struct o70_uint *)(a4))->v) = 0x1;
    return 0x70;
}

int mpdrv_set_dkill_ns(int a4)
{
    return (mpdrv_setcmd(a4, 0x4, 0x0, 0x0, 0x0, 0x0));
}

int gdFsOpen(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x3C));
        return ((int (*)(void))(t1))();
    }
    return 0x0;
}

int syRtcDbgSetLogAddr(int a4, int a5)
{
    register int t0;

    t0 = (((struct o0_int *)0x8C33CE6C)->v);
    if ((t0 & 8) != 0) {
        (((struct oC_uint *)0x8C33CE6C)->v) = a4;
        (((struct o10_uint *)0x8C33CE6C)->v) = a5;
    }
    return t0;
}

int FUN_8c073bc0(int a4)
{
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o88_uint *)(a4))->v) = 0x0;
    (((struct o8C_uint *)(a4))->v) = 0x0;
    return 0x8C;
}

int mpdrv_swapmode(int a4)
{
    (((struct o10C4_uint *)((*(int *)0x8C33AB34)))->v) = (a4 & 0x1);
    return 0x10C4;
}

int pdGunSetFlashColor(int a4)
{
    return kdSetDriverMode(0x9, a4);
}

int gdFsSetGlobalErrG(int a4)
{
    *(unsigned int *)(((*(int *)0x8C2AF3C8) + 0x30)) = a4;
    return 0x1;
}

int mpdrv_get_autoflash(void)
{
    return ((((struct oFBC_int *)((*(int *)0x8C33AB34)))->v));
}

int FUN_8c0f453c(int a4)
{
    return (*(int *)(((a4 << 2) + 0x8C1FB6E0)));
}

int FUN_8c020d5c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    return FUN_8c01bb54(a4, 0x6, f4, f5, f6, f7, f8, f9, f10, f11);
}

int FUN_8c0f5150(void)
{
    return _jtActionGet(0x62);
}

int kdGetVersion(int a4, int a5)
{
    return mpdrv_get_version(a4, a5);
}

void FUN_8c031d60(void)
{
    
}

void FUN_8c0ec208(void)
{
    
}

int buFbrSleepVFiber(void)
{
    return buFbrSleepFiber(0x1);
}
