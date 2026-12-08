/* Straight-line functions with calls and guards (batch gen_mh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_int { int v; };
struct o10B0_int { char p[0x10B0]; int v; };
struct o10C8_int { char p[0x10C8]; int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o114_uchar { char p[0x114]; unsigned char v; };
struct o115_uchar { char p[0x115]; unsigned char v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o158_float { char p[0x158]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o310_float { char p[0x310]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o60_int { char p[0x60]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o80_ushort { char p[0x80]; unsigned short v; };
struct o82_ushort { char p[0x82]; unsigned short v; };
struct o84_float { char p[0x84]; float v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8E_uchar { char p[0x8E]; unsigned char v; };
struct o8F_uchar { char p[0x8F]; unsigned char v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE0_int { char p[0xE0]; int v; };
float player_clip_frames(int, int);
int player_grind_start(int);
int FUN_8c0394d8(void);
int FUN_8c03fde0(int, int, int);
int FUN_8c05b594(int);
int FUN_8c06dbec(int);
int FUN_8c06fef8(int, int);
int FUN_8c07ee98(int);
int FUN_8c07f22c(int);
int FUN_8c08b46c(int);
int FUN_8c08b8dc(int, int);
int FUN_8c08b8f4(int, int);
int FUN_8c0a4bec(int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c32b8(int, float, float, float, float, float, float, float, float);
int FUN_8c0c3fa4(void);
int FUN_8c0c4838(void);
int FUN_8c0c4a40(void);
int FUN_8c28dfac(void);
int gdFsGetStat(int);
int hwInit(void);
int kdRecvFrame(void);
int kdSendFrame(void);
int game_memset(int, int, int);
int mpdrv_set_bwrite(int, ...);
int mpdrv_setcmd(int, int, int, int, int, int);
int player_action_record(int, int);
int njSetBackColor(int, int, int);
int syCacheInit_P2_(int);
int syG2Write(int, int, int, int, int, int);
int syIntInit(int, int);
int sySqInit(void);
int syTmrInit(void);
int thunk_syFree(int);
int vsprintf(int, int, int);
int mpdrv_dpf(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_8c0996a0(int a4);
int FUN_8c07ed5c(int a4);
int FUN_8c0ae6e0(int a4);
int FUN_8c08abd8(int a4);
int fmMngRead(int a4, int a5);
int FUN_8c0a445c(int a4);
int kdSetBlockWrite(Stk4 s);
void FUN_8c08806c(int a4, float f4);
int FUN_8c043274(int a4);
int FUN_8c03a314(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int syHwInit(void);
int gdFsGetLE4(int a4);
int syRtcAicaSetDateHi(int a4);
int mpdrv_set_arctrl_ns(int a4, int a5);
int FUN_8c0433b8(int a4);
int FUN_8c06cf44(int a4);
int FUN_8c220fb6(int a4);
int FUN_8c08bc64(int a4);
int FUN_8c29bf56(int a4, int a5);
int syTmrMicroToCount(int a4);
int gdFsDaPlaySct(void);
int gdFsReinit(void);
int FUN_8c09a614(int a4);
int FUN_8c28be38(int a4, int a5, int a6, int a7);
int FUN_8c08ac48(int a4);
int kdVbInHandler(void);
int FUN_8c0e5dcc(void);
int mpdrv_get_lastsendaddr(void);
int FUN_8c083aec(int a4, int a5, int a6, int a7);
int FUN_8c01d760(int a4);
int FUN_8c074054(int a4);
int FUN_8c280dda(void);
int syTmrDiffCount(int a4, int a5);
void FUN_8c088cd8(void);
int FUN_8c230f4e(void);


int FUN_8c0996a0(int a4)
{
    register int t5;

    if ((unsigned char)(*(signed char *)((a4 + 0x115))) == 0) {
        (((struct o138_uint *)(a4))->v) = (*(int *)0x8C1B768C);
        (((struct o158_float *)(a4))->v) = 0.0f;
        (((struct o115_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x115))) + 0x1);
        return 0x115;
    } else {
        return (FUN_8c0be7d8(((((struct o138_int *)(a4))->v)), (a4 + 0x158), 0x0, 1.0f));
    }
    return t5;
}

int FUN_8c07ed5c(int a4)
{
    (((struct o80_ushort *)(a4))->v) = 0x0;
    (((struct o82_ushort *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = 0x1;
    (((struct o88_uint *)(a4))->v) = 0x0;
    (((struct o7C_uint *)(a4))->v) = 0x0;
    (((struct o8F_uchar *)(a4))->v) = 0x0;
    (((struct o8E_uchar *)(a4))->v) = 0x0;
    (((struct o310_float *)(a4))->v) = 1.5f;
    FUN_8c07ee98(a4);
    return (FUN_8c07f22c(a4));
}

int FUN_8c0ae6e0(int a4)
{
    int t0;
    register int t2;

    t0 = (((struct o98_int *)(a4))->v);
    if ((t0 != 15) && (t0 != 14)) {
        t2 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t2))->v) = (((((struct oD0_int *)(t2))->v)) | 0x800000);
        if ((((((struct oA0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x1) != 0) {
            (((struct o98_uint *)(a4))->v) = 0xE;
            return 0x98;
        }
        (((struct o98_uint *)(a4))->v) = 0xF;
        return 0x98;
    }
    return t0;
}

int FUN_8c08abd8(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o98_int *)(a4))->v);
    t1 = (t0 & 0x1);
    if ((t0 & 0x1) == 0) {
        t0 = *(int *)(((a4 + 0x78) + 0x4));
        (((struct o6C_uint *)(a4))->v) = ((((struct o78_int *)(a4))->v));
        *(unsigned int *)(((a4 + 0x6C) + 0x4)) = t0;
        *(unsigned int *)(((a4 + 0x6C) + 0x8)) = (*(int *)(((a4 + 0x78) + 0x8)));
        FUN_8c08b46c(a4);
        return (FUN_8c08b8dc(((((struct oE0_int *)(a4))->v)), (a4 + 0xE4)));
    }
    return t1;
}


int FUN_8c0a445c(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0a4bec(a4);
    if (t0 != 0) {
        (((struct o70_ushort *)(a4))->v) = 0x6;
        return 0x70;
    } else {
        t1 = (((struct o78_int *)(a4))->v);
        (((struct o78_uint *)(a4))->v) = (t1 + 0x1);
        t0 = 0x78;
        if ((int)(t1 + 0x1) > (int)0x19) {
            (((struct o70_ushort *)(a4))->v) = 0x2;
            return 0x70;
        }
    }
    return t0;
}


void FUN_8c08806c(int a4, float f4)
{
    register int t0;
    register float u1;
    register int t4;

    t0 = (((struct o6C_int *)(a4))->v);
    u1 = (((struct o84_float *)(t0))->v);
    if (f4 > u1) {
        (((struct o84_float *)(t0))->v) = (u1 + ((((struct o18_float *)(((((struct o7C_int *)(a4))->v))))->v)));
        t4 = (((struct o6C_int *)(a4))->v);
        if (((((struct o84_float *)(t4))->v)) > f4) {
            (((struct o84_float *)(t4))->v) = f4;
            return;
        }
        return;
    }
    (((struct o84_float *)(t0))->v) = f4;
}

int FUN_8c043274(int a4)
{
    register int t0;
    register float t2;

    t0 = player_action_record(a4, 0x61);
    t2 = player_clip_frames(a4, (*(int *)((t0 + 0x8))));
    FUN_8c03fde0(a4, (*(int *)((t0 + 0x8))), (int)t2);
    return 0x0;
}

int FUN_8c03a314(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    FUN_8c0c32b8(0x8C2EB630, f4, f5, f6, f7, f8, f9, f10, f11);
    FUN_8c0c4838();
    FUN_8c0c4a40();
    FUN_8c0394d8();
    return (FUN_8c0c3fa4());
}


int FUN_8c0433b8(int a4)
{
    (((struct o78_uint *)(a4))->v) = 0x60;
    (((struct oDC_float *)(a4))->v) = (((((struct oDC_float *)(a4))->v)) * 0.5f);
    (((struct o218_uint *)(a4))->v) = 0x1;
    return 0x0;
}

int FUN_8c06cf44(int a4)
{
    FUN_8c05b594(a4);
    (((struct o78_uint *)(a4))->v) = 0x40;
    (((struct o218_uint *)(a4))->v) = 0x1;
    return 0x218;
}


int FUN_8c08bc64(int a4)
{
    thunk_syFree(((((struct oB8_int *)(a4))->v)));
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}


int FUN_8c09a614(int a4)
{
    register int t0;
    register int t1;

    t0 = *(signed char *)((a4 + 0x116));
    t1 = (unsigned char)t0;
    if ((unsigned char)t0 != 4) {
        (((struct o114_uchar *)(a4))->v) = 0x4;
        return 0x114;
    }
    return t1;
}


int FUN_8c08ac48(int a4)
{
    return FUN_8c08b8f4(((((struct oE0_int *)(a4))->v)), (a4 + 0xE4));
}


int FUN_8c0e5dcc(void)
{
    return njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
}


int FUN_8c083aec(int a4, int a5, int a6, int a7)
{
    return FUN_8c06fef8(((((struct o70_int *)(a4))->v)), a5);
}

int FUN_8c01d760(int a4)
{
    return player_grind_start(a4);
}

int FUN_8c074054(int a4)
{
    return FUN_8c06dbec((*(int *)((a4 + 0x4))));
}


void FUN_8c088cd8(void)
{
    
}

