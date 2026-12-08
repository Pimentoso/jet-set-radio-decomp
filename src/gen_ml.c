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
int player_jump_start(int, int, float, float, float, float, float, float, float, float);
float player_clip_frames(int, int);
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
int game_memset(int, int, int);
int mpdrv_dpf(int, ...);
int mpdrv_set_dreq(int);
int mpdrv_set_end_ns(void);
int mpdrv_setcmd(int, int, int, int, int, int);
int player_action_record(int, int);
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
int player_wallride_situation_0_jump(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0743bc(int a4);
int FUN_8c284fa4(int a4, int a5);
int FUN_8c28d800(void);
void FUN_8c0ae6dc(void);
int gdFsLoadDirFastG(int a4, int a5);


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

    t0 = player_action_record(a4, 0x5C);
    t2 = player_clip_frames(a4, (*(int *)((t0 + 0x8))));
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


int FUN_8c09a548(int a4)
{
    (((struct o114_uchar *)(a4))->v) = 0x6;
    (((struct o116_uchar *)(a4))->v) = 0x7;
    return 0x116;
}


int FUN_8c0edc1c(int a4)
{
    (((struct o90_float *)(a4))->v) = 0.0f;
    return 0x90;
}


int FUN_8c08da14(int a4, int a5, int a6, int a7)
{
    return FUN_8c06fef8(((((struct o70_int *)(a4))->v)), a5);
}

int player_wallride_situation_0_jump(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    return player_jump_start(a4, 0x5, f4, f5, f6, f7, f8, f9, f10, f11);
}

int FUN_8c0743bc(int a4)
{
    return FUN_8c06dbec((*(int *)((a4 + 0x4))));
}


void FUN_8c0ae6dc(void)
{
    
}

