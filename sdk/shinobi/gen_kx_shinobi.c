/* Straight-line functions with calls and guards (batch gen_kx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10CC_int { char p[0x10CC]; int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1F8_uint { char p[0x1F8]; unsigned int v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o208_uint { char p[0x208]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_short { char p[0x4C]; short v; };
struct o52_short { char p[0x52]; short v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C4_int { char p[0x5C4]; int v; };
struct o5C4_uint { char p[0x5C4]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6C_ushort { char p[0x6C]; unsigned short v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o7C_ushort { char p[0x7C]; unsigned short v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_float { char p[0x90]; float v; };
struct o96_ushort { char p[0x96]; unsigned short v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oF8_int { char p[0xF8]; int v; };
int FUN_8c013c7c(int, int, int);
int FUN_8c01bcfc(int, int);
int FUN_8c01bf30(int);
int FUN_8c020920(int);
int FUN_8c03fde0(int, int, int);
int FUN_8c042ed4(int, int, int);
int FUN_8c052acc(int, int);
int FUN_8c05b594(int);
int FUN_8c05c090(int, int);
int FUN_8c0b408c(int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c32b8(int);
int FUN_8c0c3fa4(void);
int FUN_8c0c4480(int, int);
int FUN_8c0c47b4(int, int);
int FUN_8c0c4838(float, float, float, float, float, float, float, float);
int FUN_8c0c4a40(void);
int FUN_8c0d8dbc(int);
int FUN_8c0d8e6c(int);
int FUN_8c0f5670(void);
int FUN_8c0f5a60(int, int, int);
extern int _builtin_tas(char *);
int _jtActionGet(int);
int check_valid(int);
int kdGetDeviceInfo(int);
int kdRecvFrame(void);
int kmProcessVertexRenderState(int);
int kmSetVertexRenderState(int);
int mpdrv_dpf(int, ...);
int mpdrv_set_dreq_ns(int);
int mpdrv_set_setcond(int, int, int, int);
int mpdrv_setcmd(int, int, int, int, int, int);
int syChainDeleteHandler(int);
int FUN_8c03d858(int a4);
int FUN_8c06d06c(int a4);
int FUN_8c0948f4(int a4);
int fmMngWrite(int a4, int a5);
int FUN_8c08ab8c(int a4);
int FUN_8c27eace(int a4);
int FUN_8c0d8d24(void);
int FUN_8c042e88(int a4);
int FUN_8c0f4ab0(int a4, int a5);
int syBtExit(int a4, int a5, int a6, int a7);
int FUN_8c0f49a0(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int mpdrv_set_dreq(int a4);
float FUN_8c0ec178(int a4);
int gdFsCheckEof(int a4, int a5);
int kdSetSetCondition(int a4, int a5, int a6, int a7);
int FUN_8c0a0c48(int a4);
int FUN_8c0cb6dc(int a4);
int FUN_8c23a6b2(int a4, int a5, int a6, int a7);
int FUN_8c0741d8(int a4);
int FUN_8c0e01b4(int a4);
int FUN_8c0ec1b0(int a4);
int gdFsGetErrStat(int a4);
int mpdrv_set_transagain_ns(int a4);
void gdFsExecServer(void);
int FUN_8c07ee84(int a4);
int mpdrv_get_device(int a4);
int syRtcFinish(void);
int FUN_8c29b92a(int a4);
int mpdrv_get_nopcount(void);
int pdGetPeripheralInfo(int a4);
void fmMngFinish(void);
int FUN_8c030070(void);
void FUN_8c220cbc(int a4, int a5, int a6);
int kdGetSystemInfo(void);
void FUN_8c03b008(void);
int FUN_8c0fe3b0(void);
int FUN_8c29875e(int a4);


int fmMngWrite(int a4, int a5)
{
    register int t0;
    int t5;

    t0 = *(int *)0x8C2AF3C0;
    if (t0 == 0) {
        return 0xFFFFFFF5;
    }
    if ((*(int *)((t0 + 0x1C))) != 0) {
        return 0xFFFFFFF7;
    }
    if (((int)a4 >= 0) && (t5 = *(int *)((t0 + 0x14)), (int)a4 < (int)t5)) {
        *(unsigned int *)((t0 + 0x1C)) = 0x2;
        *(unsigned int *)(((*(int *)0x8C2AF3C0) + 0x20)) = 0x2;
        *(unsigned int *)(((*(int *)0x8C2AF3C0) + 0x28)) = a4;
        *(unsigned int *)(((*(int *)0x8C2AF3C0) + 0x30)) = a5;
        *(unsigned int *)(((*(int *)0x8C2AF3C0) + 0x24)) = 0x0;
        return 0x0;
    }
    return 0xFFFFFFFB;
}


int syBtExit(int a4, int a5, int a6, int a7)
{
    register int t0;

    if ((unsigned char)(*(signed char *)0x8C0080FC) == 1) {
        if ((unsigned char)(*(signed char *)0x8C0080FE) == 1) {
            return ((int (*)(void))(0x8C008300))();
        }
        *(unsigned int *)0x8C000064 = 0x8C008000;
        t0 = *(int *)0x8C0000E0;
        return ((int (*)(int, int, int, int))(t0))(0x3, a5, a6, a7);
    }
    t0 = *(int *)0x8C0000E0;
    return ((int (*)(int, int, int, int))(t0))(0x1, a5, a6, a7);
}


int mpdrv_set_dreq(int a4)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C28AA1C)) == 0) {
        mpdrv_dpf(0x8C2A729C);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_dreq_ns(a4);
    *(unsigned char *)(((*(int *)0x8C28AA1C) + 0x0)) = 0x0;
    return t2;
}


int gdFsCheckEof(int a4, int a5)
{
    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) == 0) {
            return 0xFFFFFFF6;
        }
        if ((int)(*(int *)((a4 + 0x14))) >= (int)(*(int *)((a4 + 0x10)))) {
            *(unsigned int *)((a5 + 0x0)) = 0x1;
        } else {
            *(unsigned int *)((a5 + 0x0)) = 0x0;
        }
        return 0x0;
    }
    return 0xFFFFFFF6;
}

int kdSetSetCondition(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = mpdrv_set_setcond(a4, a5, a6, a7);
    if (((((struct o10E8_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}


int gdFsGetErrStat(int a4)
{
    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) == 0) {
            return 0x0;
        }
        return ((((struct o52_short *)(a4))->v));
    }
    return 0x0;
}

int mpdrv_set_transagain_ns(int a4)
{
    return (mpdrv_setcmd(a4, 0xFC, 0x0, 0x0, 0x0, 0x0));
}

void gdFsExecServer(void)
{
    register int t0;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        ((int (*)(void))(((((struct o48_int *)(t0))->v))))();
    return;
    }
}


int mpdrv_get_device(int a4)
{
    return (((*(int *)0x8C33AB34) + 0x28) + (a4 * 0x2C));
}

int syRtcFinish(void)
{
    (((struct o0_uint *)0x8C33CE68)->v) = 0x0;
    return syChainDeleteHandler(((((struct o8_int *)0x8C33CE68)->v)));
}


int mpdrv_get_nopcount(void)
{
    return ((((struct o10CC_int *)((*(int *)0x8C33AB34)))->v));
}

int pdGetPeripheralInfo(int a4)
{
    return kdGetDeviceInfo(a4);
}

void fmMngFinish(void)
{
    *(unsigned int *)0x8C2AF3C0 = 0x0;
}


int kdGetSystemInfo(void)
{
    return 0x8C339038;
}


