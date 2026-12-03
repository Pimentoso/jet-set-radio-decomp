/* Straight-line functions with calls and guards (batch gen_lt): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o10D8_uint { char p[0x10D8]; unsigned int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o260_int { char p[0x260]; int v; };
struct o260_uint { char p[0x260]; unsigned int v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4E_ushort { char p[0x4E]; unsigned short v; };
struct o54_int { char p[0x54]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7D_uchar { char p[0x7D]; unsigned char v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oDC_ushort { char p[0xDC]; unsigned short v; };
struct oE2_ushort { char p[0xE2]; unsigned short v; };
struct oE8_int { char p[0xE8]; int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC0_int { char p[0xFC0]; int v; };
struct oFCC_int { char p[0xFCC]; int v; };
struct oFCC_uint { char p[0xFCC]; unsigned int v; };
struct oFD8_int { char p[0xFD8]; int v; };
struct oFD8_uint { char p[0xFD8]; unsigned int v; };
struct oFDC_int { char p[0xFDC]; int v; };
struct oFDC_uint { char p[0xFDC]; unsigned int v; };
int FUN_8c0394d8(void);
int FUN_8c03cc20(int);
int FUN_8c05b594(int);
int FUN_8c05d118(int);
int FUN_8c05d350(int);
int FUN_8c06dbec(int);
int FUN_8c075528(int);
int FUN_8c07563c(int, float);
int FUN_8c0757b8(int);
int FUN_8c08c638(int);
int FUN_8c0963fc(int, int, int, int, int);
int FUN_8c0c32b8(int, float, float, float, float, float, float, float, float);
int FUN_8c0c3fa4(void);
int FUN_8c0c4838(void);
int FUN_8c0c4a40(void);
int FUN_8c284548(int, int);
int FUN_8c29c1be(int, int, int, int);
extern int _builtin_tas(char *);
int gdFsSearchName(int, int, int);
int kdGetDeviceInfo(int);
int mpdrv_dpf(int, int, int, int, int);
int pdVibStart(int, int, int);
int pdVmsLcdBltAsm(int, int);
int pdVmsLcdBltAsmFlipH(int, int);
int pdVmsLcdBltAsmFlipHV(int, int);
int pdVmsLcdBltAsmFlipV(int, int);
int rand(void);
int syChainInit(void);
int syG2SysInit(void);
int FUN_8c08c32c(int a4);
int FUN_8c077edc(int a4);
int gdFsGetDirInfoG(int a4, int a5);
int mpdrv_frame_recv_pre(int a4, int a5, int a6, int a7);
int FUN_8c071940(int a4);
int FUN_8c0a2ebc(int a4);
int mpdrv_hreset(int a4);
float FUN_8c0edbd0(int a4);
int FUN_8c03a358(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c29c2e2(int a4, int a5, int a6, int a7);
int pdVmsLcdBlt(int a4, int a5, int a6);
int FUN_8c08db64(int a4, float f4);
int pdVibIsReady(int a4);
int FUN_8c0feb84(int a4);
int pdVibMxStop(int a4);
int FUN_8c01d7c4(int a4);
int FUN_8c0aba1c(int a4);
int FUN_8c06cf20(int a4);
int FUN_8c285098(int a4, int a5);
int gdFsSetTmode(int a4, int a5);
int gdFsGetDrvStat(void);
int gdFsGetNumRd(int a4);
int FUN_8c0743a0(int a4);
int fmMngGetErr(void);
int syHwInit2(void);
int FUN_8c2845e8(int a4, int a5);
int FUN_8c029074(void);
int mpdrv_dreqcount(int a4);
int free(void);
void kdSetGunTrigger(int a4);
int FUN_8c072cd0(int a4);
void FUN_8c27e61e(int a4);
int pdVibMxIsReady(int a4);
void FUN_8c07d668(void);
int kmSetForwardClipping(void);


int gdFsGetDirInfoG(int a4, int a5)
{
    register int t2;
    register int t4;

    t2 = gdFsSearchName(a4, (*(int *)(((*(int *)0x8C2AF3C8) + 0x10))), 0x0);
    if (t2 == 0) {
        return 0xFFFFFFF8;
    }
    t4 = *(int *)(((*(int *)0x8C2AF3C8) + 0x10));
    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((((t4 + 0x10) + ((t2 - 1) * 0x2C)) + 0x0))) + 0x96);
    *(unsigned int *)((a5 + 0x4)) = (*(int *)((((t4 + 0x10) + ((t2 - 1) * 0x2C)) + 0x4)));
    *(unsigned char *)((a5 + 0x8)) = (*(signed char *)((((t4 + 0x10) + ((t2 - 1) * 0x2C)) + 0x8)));
    return 0x0;
}

int mpdrv_frame_recv_pre(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(int *)0x8C33AB34;
    if (((((struct oFC0_int *)(t0))->v)) != 0) {
        return 0xFFFFFFFD;
    }
    if (((*(int *)((((((struct o10F4_int *)(t0))->v)) + 0x18))) & 1) != 0) {
        return 0xFFFFFFFF;
    }
    if (_builtin_tas((char *)(*(int *)0x8C28AA1C)) == 0) {
        mpdrv_dpf(t0, a5, a6, a7, 0x8C2A7270);
        return 0xFFFFFFFE;
    }
    return 0x0;
}


int mpdrv_hreset(int a4)
{
    register int t0;

    t0 = *(int *)0x8C33AB34;
    (((struct oFCC_uint *)(t0))->v) = (((((struct oFCC_int *)(t0))->v)) + (((((struct oFD8_int *)(t0))->v)) << 2));
    *(unsigned int *)((((((struct oFCC_int *)((*(int *)0x8C33AB34)))->v)) + 0x0)) = ((a4 << 16) | 0x300);
    (((struct oFD8_uint *)((*(int *)0x8C33AB34)))->v) = 0x1;
    t0 = *(int *)0x8C33AB34;
    (((struct oFDC_uint *)(t0))->v) = (((((struct oFDC_int *)(t0))->v)) + 0x4);
    return 0x0;
}


int pdVmsLcdBlt(int a4, int a5, int a6)
{
    if (a6 != 1) {
        if (a6 != 2) {
            if (a6 != 3) {
                return pdVmsLcdBltAsm(a4, a5);
            }
            return pdVmsLcdBltAsmFlipHV(a4, a5);
        }
        return pdVmsLcdBltAsmFlipV(a4, a5);
    }
    return pdVmsLcdBltAsmFlipH(a4, a5);
}


int pdVibIsReady(int a4)
{
    register int t1;

    t1 = *(int *)(((kdGetDeviceInfo(a4)) + 0x0));
    if ((t1 & 0x100) != 0) {
        return 0x1;
    }
    return 0x0;
}


int pdVibMxStop(int a4)
{
    register int t0;

    t0 = pdVibMxIsReady(a4);
    if (t0 == 0) {
        return 0xFFFFFFFE;
    }
    return pdVibStart(a4, 0x8C2A73F0, 0x1);
}


int FUN_8c285098(int a4, int a5)
{
    int stk[2];

    *(unsigned int *)((((int)stk + 0) + 0x0)) = a4;
    *(unsigned int *)((((int)stk + 0) + 0x4)) = a5;
    return (FUN_8c284548(0x13, ((int)stk + 0)));
}

int gdFsSetTmode(int a4, int a5)
{
    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) == 0) {
            return 0xFFFFFFF6;
        }
        (((struct o4E_ushort *)(a4))->v) = a5;
        return 0x0;
    }
    return 0xFFFFFFF6;
}

int gdFsGetDrvStat(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = (((struct o54_int *)(t0))->v);
        return ((int (*)(void))(t1))();
    }
    return 0x0;
}

int gdFsGetNumRd(int a4)
{
    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) == 0) {
            return 0x0;
        }
        return (*(int *)((a4 + 0x18)));
    }
    return 0x0;
}


int fmMngGetErr(void)
{
    register int t0;

    t0 = *(int *)0x8C2AF3C0;
    if (t0 == 0) {
        return 0xFFFFFFF5;
    }
    return (*(int *)((t0 + 0x2C)));
}

int syHwInit2(void)
{
    syChainInit();
    return syG2SysInit();
}


int mpdrv_dreqcount(int a4)
{
    (((struct o10D8_uint *)((*(int *)0x8C33AB34)))->v) = a4;
    return 0x10D8;
}


void kdSetGunTrigger(int a4)
{
    *(unsigned int *)0x8C3392C8 = (a4 + 0x1);
}


int pdVibMxIsReady(int a4)
{
    return pdVibIsReady(a4);
}


