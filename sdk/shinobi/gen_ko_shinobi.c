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


int kdSetBlockRead(Stk4 s)
{
    register int t0;

    t0 = mpdrv_set_bread(s.w[0]);
    if (((((struct o10E8_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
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


int kdGetVersion(int a4, int a5)
{
    return mpdrv_get_version(a4, a5);
}


int buFbrSleepVFiber(void)
{
    return buFbrSleepFiber(0x1);
}
