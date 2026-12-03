/* Straight-line functions with calls and guards (batch gen_kd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o104_int { char p[0x104]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o114_int { char p[0x114]; int v; };
struct o114_uchar { char p[0x114]; unsigned char v; };
struct o116_uchar { char p[0x116]; unsigned char v; };
struct o118_uchar { char p[0x118]; unsigned char v; };
struct o119_uchar { char p[0x119]; unsigned char v; };
struct o11C_int { char p[0x11C]; int v; };
struct o12C_int { char p[0x12C]; int v; };
struct o144_int { char p[0x144]; int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o19C_int { char p[0x19C]; int v; };
struct o1A4_int { char p[0x1A4]; int v; };
struct o1A8_int { char p[0x1A8]; int v; };
struct o1AC_int { char p[0x1AC]; int v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o210_int { char p[0x210]; int v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o450_float { char p[0x450]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o7D_uchar { char p[0x7D]; unsigned char v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o8E_uchar { char p[0x8E]; unsigned char v; };
struct o8F_uchar { char p[0x8F]; unsigned char v; };
struct o90_float { char p[0x90]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE0_int { char p[0xE0]; int v; };
struct oFAC_uint { char p[0xFAC]; unsigned int v; };
int FUN_8c01bb54(int, int, float, float, float, float, float, float, float, float);
float FUN_8c0208f8(int, int);
int FUN_8c020920(int);
int FUN_8c02c054(int, int, int);
int FUN_8c03ca24(int);
int FUN_8c03fde0(int, int, int);
int FUN_8c042ed4(int, int, int);
int FUN_8c052acc(int, int);
int FUN_8c05b4f4(int);
int FUN_8c05d3fc(int);
int FUN_8c06dbec(int);
float FUN_8c073130(int);
int FUN_8c089794(int);
int FUN_8c09adb8(int);
int FUN_8c0b408c(int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0da66c(int);
int FUN_8c0e125c(int);
int FUN_8c0e6e64(int);
int FUN_8c0e6ec4(int);
int FUN_8c0ed140(int);
int FUN_8c0ed4d4(int);
int FUN_8c27a488(int, int, int);
int FUN_8c284548(int, int);
int FUN_8c28f8ba(void);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int gdFsInitOvl(int, int, int, int);
int kdRecvFrame(void);
int kdSetDriverMode(int, int);
int mpdrv_get_deviceinfo(int);
int mpdrv_set_dreset(int);
int mpdrv_set_hreset_ns(int);
int njGetMatrix(int, int);
int njSetBackColor(int, int, int);
int syFree(int);
int syHwCacheFinish(void);
int thunk_syFree(int);
int thunk_syFree_8c0b75f8(int);
int thunk_syFree_8c0b78c4(int);
int FUN_8c0836d4(int a4);
int FUN_8c0ff104(int a4);
int FUN_8c04274c(int a4, int a5, int a6, int a7);
int FUN_8c03db18(int a4);
int FUN_8c0a6584(int a4);
int FUN_8c0945a0(int a4);
int FUN_8c0feff4(int a4);
int FUN_8c0ecfec(int a4);
void syHwFinish(void);
int FUN_8c29c71c(int a4, int a5, int a6, int a7);
int FUN_8c0e0d60(int a4);
int syTmrCountToMicro(int a4);
int FUN_8c09a560(int a4);
int FUN_8c043328(int a4);
int FUN_8c09a850(int a4);
float FUN_8c077dac(int a4);
int FUN_8c089afc(int a4);
int kdSetDeviceReset(int a4);
int FUN_8c06cfbc(int a4);
int pdGunEnter(int a4);
int FUN_8c09a3b0(int a4);
int FUN_8c06d01c(int a4);
int FUN_8c284faa(int a4);
int FUN_8c09a658(int a4);
int FUN_8c029010(void);
float FUN_8c072f38(int a4);
int gdFsDaGetInfo(void);
int gdFsLoadDirFast(void);
int FUN_8c0ed128(int a4);
int FUN_8c043378(int a4);
int kdGetDeviceInfo(int a4);
int pdGetPeripheral(int a4);
int FUN_8c0f4480(void);
int mpdrv_gunmode(int a4);
int FUN_8c0edbc0(int a4);
int FUN_8c01d95c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c089b88(int a4);
int gdFsInit(int a4, int a5, int a6, int a7);
void FUN_8c29ae34(int a4);
void FUN_8c0b0130(void);
int mpdrv_set_hreset(int a4);


void syHwFinish(void)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    FUN_8c28f8ba();
    syHwCacheFinish();
    _builtin_set_imask(t0);
}


int syTmrCountToMicro(int a4)
{
    return (((((((int)((unsigned int)a4 / (unsigned int)0x64)) << 2) << 2) << 2) << 1) + ((int)((unsigned int)((((((int)((unsigned int)a4 % (unsigned int)0x64)) << 2) << 2) << 2) << 1) / (unsigned int)0x64)));
}


int kdSetDeviceReset(int a4)
{
    register int t0;

    t0 = mpdrv_set_dreset(a4);
    if (((((struct o10E8_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}


int pdGunEnter(int a4)
{
    register int t2;

    if (a4 != 0) {
        kdSetDriverMode(0x8, a4);
        t2 = kdSetDriverMode(0x9, 0xFFFFFFFF);
        *(unsigned int *)0x8C33AB40 = a4;
    }
    return t2;
}


int FUN_8c284faa(int a4)
{
    int stk[2];

    *(unsigned int *)((((int)stk + 0) + 0x0)) = a4;
    *(unsigned int *)((((int)stk + 0) + 0x4)) = 0x0;
    return (FUN_8c284548(0x1B, ((int)stk + 0)));
}


int gdFsDaGetInfo(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = (((struct o70_int *)(t0))->v);
        return ((int (*)(void))(t1))();
    }
    return 0x0;
}

int gdFsLoadDirFast(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x24));
        return ((int (*)(void))(t1))();
    }
    return 0x0;
}


int kdGetDeviceInfo(int a4)
{
    return (mpdrv_get_deviceinfo(a4));
}

int pdGetPeripheral(int a4)
{
    return ((a4 * 0x34) + 0x8C33AB44);
}


int mpdrv_gunmode(int a4)
{
    (((struct oFAC_uint *)((*(int *)0x8C33AB34)))->v) = a4;
    return 0xFAC;
}


int gdFsInit(int a4, int a5, int a6, int a7)
{
    return gdFsInitOvl(a4, a5, a6, a7);
}


int mpdrv_set_hreset(int a4)
{
    return mpdrv_set_hreset_ns(a4);
}
