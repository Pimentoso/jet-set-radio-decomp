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
int player_jump_start(int, int, float, float, float, float, float, float, float, float);
float player_clip_frames(int, int);
int FUN_8c020920(int);
int FUN_8c02c054(int, int, int);
int player_crash_slip_start(int);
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
int player_action_record(int, int);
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
int player_wallride_leave_jump(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c089b88(int a4);
int gdFsInit(int a4, int a5, int a6, int a7);
void FUN_8c29ae34(int a4);
void FUN_8c0b0130(void);
int mpdrv_set_hreset(int a4);

int FUN_8c0836d4(int a4)
{
    syFree(((((struct oE0_int *)(a4))->v)));
    thunk_syFree(((((struct o104_int *)(a4))->v)));
    thunk_syFree(((((struct o10C_int *)(a4))->v)));
    thunk_syFree_8c0b78c4(((((struct o114_int *)(a4))->v)));
    thunk_syFree_8c0b75f8(((((struct o11C_int *)(a4))->v)));
    FUN_8c0da66c(((((struct o12C_int *)(a4))->v)));
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c0ff104(int a4)
{
    register int t4;
    register int t8;

    if (((((struct o94_int *)(a4))->v)) == 0) {
        (((struct o8C_uint *)(a4))->v) = (*(int *)0x8C1B7D5C);
        (((struct o90_float *)(a4))->v) = 0.0f;
        (((struct o94_uint *)(a4))->v) = (((((struct o94_int *)(a4))->v)) + 0x1);
        return 0x94;
    } else {
        t4 = FUN_8c0be7d8(((((struct o8C_int *)(a4))->v)), (a4 + 0x90), 0x1, 1.0f);
        t8 = t4;
        if (t4 != 0) {
            (((struct o98_uint *)(a4))->v) = 0x0;
            return 0x98;
        }
    }
    return t8;
}

int FUN_8c04274c(int a4, int a5, int a6, int a7)
{
    register int t5;
    register int t6;

    (((struct o80_uint *)(a4))->v) = 0x0;
    FUN_8c042ed4(a4, (*(int *)((((((struct o8C_int *)(a4))->v)) + 0x28))), 0x1);
    FUN_8c0e6ec4(a4);
    (((struct o168_uint *)(a4))->v) = ((((struct o210_int *)(a4))->v));
    t5 = *(int *)(((a5 << 2) + 0x8C17FEC8));
    if (t5 != 0) {
        t6 = ((int (*)(int, int, int, int))(t5))(a4, a5, a6, a7);
    }
    FUN_8c05d3fc(a4);
    return 0x1;
}

int FUN_8c03db18(int a4)
{
    register float u0;
    register int t0;

    u0 = ((((struct oDC_float *)(a4))->v));
    u0 *= -1.0f;
    (((struct oDC_float *)(a4))->v) = u0;
    u0 = ((((struct o1FC_float *)(a4))->v));
    u0 *= -1.0f;
    (((struct o1FC_float *)(a4))->v) = u0;
    t0 = FUN_8c020920(a4);
    if (t0 != 0) {
        (((struct o78_uint *)(a4))->v) = 0x57;
    } else {
        (((struct o78_uint *)(a4))->v) = 0x54;
    }
    return (FUN_8c052acc(a4, 0x0));
}

int FUN_8c0a6584(int a4)
{
    syFree(((((struct o144_int *)(a4))->v)));
    thunk_syFree(((((struct o19C_int *)(a4))->v)));
    thunk_syFree_8c0b78c4(((((struct o1A4_int *)(a4))->v)));
    thunk_syFree_8c0b78c4(((((struct o1A8_int *)(a4))->v)));
    thunk_syFree_8c0b75f8(((((struct o1AC_int *)(a4))->v)));
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c0945a0(int a4)
{
    register int t6;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        (((struct o1CC_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x20)));
        (((struct o1E4_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        return 0x200;
    } else {
        return (FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x1, 1.0f));
    }
    return t6;
}

int FUN_8c0feff4(int a4)
{
    register int t5;

    if (((((struct o94_int *)(a4))->v)) == 0) {
        (((struct o8C_uint *)(a4))->v) = (*(int *)0x8C1B7D50);
        (((struct o90_float *)(a4))->v) = 0.0f;
        (((struct o94_uint *)(a4))->v) = (((((struct o94_int *)(a4))->v)) + 0x1);
        return 0x94;
    } else {
        return (FUN_8c0be7d8(((((struct o8C_int *)(a4))->v)), (a4 + 0x90), 0x0, 1.0f));
    }
    return t5;
}

int FUN_8c0ecfec(int a4)
{
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = 0x1;
    (((struct o88_uint *)(a4))->v) = 0x0;
    (((struct o7C_uint *)(a4))->v) = 0x0;
    (((struct o8F_uchar *)(a4))->v) = 0x0;
    (((struct o8E_uchar *)(a4))->v) = 0x0;
    (((struct o450_float *)(a4))->v) = 1.5f;
    FUN_8c0ed140(a4);
    return (FUN_8c0ed4d4(a4));
}


int FUN_8c0e0d60(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    if ((t1 & 0x10000) != 0) {
        (((struct oD0_uint *)(t0))->v) = (t1 | 0x20);
        return (FUN_8c0b408c(a4));
    } else {
        return (FUN_8c0e125c(a4));
    }
    return t0;
}


int FUN_8c09a560(int a4)
{
    register int t0;
    register int t3;

    t0 = *(signed char *)((a4 + 0x116));
    t3 = (unsigned char)t0;
    if ((unsigned char)t0 != 7) {
        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFBFFFF);
        (((struct o114_uchar *)(a4))->v) = 0x2;
        return (FUN_8c27a488((a4 + 0xF0), (a4 + 0x78), 0xC));
    }
    return t3;
}

int FUN_8c043328(int a4)
{
    register int t0;
    register float t2;

    t0 = player_action_record(a4, 0x5E);
    t2 = player_clip_frames(a4, (*(int *)((t0 + 0x8))));
    FUN_8c03fde0(a4, (*(int *)((t0 + 0x8))), (int)t2);
    return 0x0;
}

int FUN_8c09a850(int a4)
{
    register int t1;
    register int t2;

    *(unsigned int *)0x8C2C7238 = 0x1;
    FUN_8c09adb8(a4);
    t1 = (((struct oA8_int *)(a4))->v);
    t2 = (t1 & 0x2);
    if ((t1 & 0x2) == 0) {
        (((struct o118_uchar *)(a4))->v) = 0x7;
        (((struct o119_uchar *)(a4))->v) = 0x13;
        return 0x119;
    }
    return t2;
}

float FUN_8c077dac(int a4)
{
    register int t2;

    t2 = *(short *)((((((struct o1CC_int *)(a4))->v)) + 0x2));
    if (!((float)((unsigned short)t2 - 1) > ((((struct o1E4_float *)(a4))->v)))) {
        (((struct oCC_uint *)(a4))->v) = 0x3;
        (((struct o204_uint *)(a4))->v) = 0x0;
    }
    return (float)((unsigned short)t2 - 1);
}

int FUN_8c089afc(int a4)
{
    if (((((struct oC4_int *)(a4))->v)) != 0) {
        (((struct o6C_uint *)(a4))->v) = 0x6;
    } else {
        FUN_8c089794(a4);
        (((struct o6C_uint *)(a4))->v) = 0x4;
    }
    return 0x6C;
}


int FUN_8c06cfbc(int a4)
{
    FUN_8c05b4f4(a4);
    (((struct o78_uint *)(a4))->v) = 0x60;
    FUN_8c0e6e64(a4);
    (((struct o218_uint *)(a4))->v) = 0x1;
    return 0x218;
}


int FUN_8c09a3b0(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct oA8_int *)(a4))->v);
    t1 = (t0 & 0x1);
    if ((t0 & 0x1) == 0) {
        (((struct oA8_uint *)(a4))->v) = (t0 & 0xFFFFFEFF);
        (((struct o114_uchar *)(a4))->v) = 0x2;
        return 0x114;
    }
    return t1;
}

int FUN_8c06d01c(int a4)
{
    FUN_8c05b4f4(a4);
    (((struct o78_uint *)(a4))->v) = 0x1;
    (((struct o218_uint *)(a4))->v) = 0x0;
    return 0x218;
}


int FUN_8c09a658(int a4)
{
    register int t0;
    register int t1;

    t0 = *(signed char *)((a4 + 0x116));
    t1 = (unsigned char)t0;
    if ((unsigned char)t0 != 3) {
        (((struct o116_uchar *)(a4))->v) = 0x1;
        (((struct o114_uchar *)(a4))->v) = 0x2;
        return 0x114;
    }
    return t1;
}

int FUN_8c029010(void)
{
    FUN_8c02c054(0x2, ((((struct o0_int *)0x8C11072C)->v)), ((((struct oC_int *)0x8C11072C)->v)));
    return 0x8C1107A4;
}

float FUN_8c072f38(int a4)
{
    register float t0;

    t0 = FUN_8c073130(a4);
    (((struct o90_float *)(a4))->v) = t0;
    return t0;
}


int FUN_8c0ed128(int a4)
{
    (((struct o7C_uint *)(a4))->v) = (((((struct o7C_int *)(a4))->v)) | 0x2);
    return FUN_8c0b408c(a4);
}

int FUN_8c043378(int a4)
{
    player_crash_slip_start(a4);
    return 0x1;
}


int FUN_8c0f4480(void)
{
    return njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
}


int FUN_8c0edbc0(int a4)
{
    (((struct o7D_uchar *)(a4))->v) = 0x2;
    return 0x7D;
}

int player_wallride_leave_jump(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    return player_jump_start(a4, 0x7, f4, f5, f6, f7, f8, f9, f10, f11);
}

int FUN_8c089b88(int a4)
{
    return FUN_8c0b408c(a4);
}


void FUN_8c0b0130(void)
{
    
}

