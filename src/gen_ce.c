/* Straight-line functions with calls and guards (batch gen_ce): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o158_int { char p[0x158]; int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o1C_float { char p[0x1C]; float v; };
struct o238_int { char p[0x238]; int v; };
struct o23C_uint { char p[0x23C]; unsigned int v; };
struct o278_int { char p[0x278]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o29C_float { char p[0x29C]; float v; };
struct o29C_int { char p[0x29C]; int v; };
struct o2A0_float { char p[0x2A0]; float v; };
struct o2A4_float { char p[0x2A4]; float v; };
struct o2D0_uint { char p[0x2D0]; unsigned int v; };
struct o34_int { char p[0x34]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o498_uint { char p[0x498]; unsigned int v; };
struct o49C_float { char p[0x49C]; float v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4A4_uint { char p[0x4A4]; unsigned int v; };
struct o4A8_float { char p[0x4A8]; float v; };
struct o4B0_uint { char p[0x4B0]; unsigned int v; };
struct o4B4_float { char p[0x4B4]; float v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o668_uint { char p[0x668]; unsigned int v; };
struct o66C_uint { char p[0x66C]; unsigned int v; };
struct o670_uint { char p[0x670]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_int { char p[0x84]; int v; };
struct o844_float { char p[0x844]; float v; };
struct o84C_float { char p[0x84C]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oFC_float { char p[0xFC]; float v; };
int ADXB_CopyExtraBufSte(int, int, int, int);
int ADXB_Create(int, int, int, int);
int FUN_8c0422d4(void);
int FUN_8c06dc0c(void);
int FUN_8c0a07ac(void);
int FUN_8c0b2ae0(int, int);
float FUN_8c0b2f50(int, int);
int FUN_8c0b408c(int);
int FUN_8c0b567c(int, int, int);
int FUN_8c0b5f60(int, int, int);
int FUN_8c0b6838(int, int, float);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b7830(int, int, int, int, int, float);
int FUN_8c0c2c54(void);
int FUN_8c0c2c60(void);
int FUN_8c0c3d08(int);
int FUN_8c0c3eac(float, float);
int FUN_8c0ca054(int, int, int);
int FUN_8c0ca8a4(int, float);
int FUN_8c0e2270(int, int, int, int, float);
int FUN_8c0e96d0(int);
int FUN_8c0eebd8(int, int);
int FUN_8c0f087c(int);
int FUN_8c104670(float, float, float);
int FUN_8c104a68(int, int, int, int);
float FUN_8c104fac(float);
int FUN_8c21e31a(int);
int FUN_8c21e31e(int);
int FUN_8c21e322(int);
int FUN_8c222d92(int, int, int, int);
float FUN_8c231efc(int, int, int);
int FUN_8c2766d4(int);
int FUN_8c2986ec(int, int, int);
int FUN_8c2989c4(int, int, int, int);
int FUN_8c29ad16(int, int);
int FUN_8c29dac8(int);
int FUN_8c29e4d4(int, int, int, int, int);
int SJ_SplitChunk(int, int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
float _in_atans(float);
float _in_ldexps(int, float);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int _jtSndActSeSet(int, int, int, int, int, int);
int adxsjd_clear(int);
int check_caps(int);
int jtArcTan(float, float);
int jtColiMoveMalloc(int);
int jtColiObjectMalloc(int, int, int, int);
float jtStageGetCameraDistance(int);
int jtStageGetStageObjectID(int, int);
int jtTranslate(float, float, float);
int kmiWriteRegister(int, int);
int kmyConvertAddress64to32(int);
int lsc_ReqRead(int);
int njControl3D(int);
int njPopMatrix(int);
int njPushMatrix(int);
int njRotateXYZ(int, int, int, int);
int njSetTexture(int);
int njUnitVector(int);
int pdGetPeripheral(int);
int sdSysErrTrap(int, int, int, int);
int thunk_FUN_8c287258(int);
int thunk_FUN_8c287270(int);
int vmsfs_c_progress(int, int, int, int);
int vmsfs_mediainfo_retry(int, int);
int vmsio_block_read(void);
int FUN_8c231faa(int a4, int a5);
void gdFsReqRdPio(int a4, int a5, int a6);
int FUN_8c0487e4(int a4);
float FUN_8c065b4c(int a4, float f4);
int FUN_8c05b248(int a4);
int SetObjCarFireSub(int a4, float f4, float f5, float f6);
int FUN_8c0b8d5c(int a4, int a5, int a6, float f4);
int kmSetHSyncLine(int a4);
int vmsfs_connect(int a4);
int lsc_StatRead(int a4, int a5, int a6, int a7);
float _in_fmods(int a4, float f4, float f5);
int FUN_8c03a47c(void);
int polygon_strip_plain(int a4, int a5);
int FUN_8c29ad50(int a4, int a5, int a6, int a7);
int FUN_8c03e548(int a4);
float FUN_8c0b30a8(void);
int kmiFBallocEx(int a4, int a5, int a6);
int njCnkSetTinyShade(int a4, int a5);
int ADXB_EndDecode(int a4);
int ADXSJD_Create(int a4, int a5, int a6);
float _in_asins(float f4);
int FUN_8c021318(int a4);
int FUN_8c01e3fc(int a4, int a5);
int FUN_8c04aa48(int a4);
int FUN_8c0b5484(int a4, int a5);
int FUN_8c0b5d68(int a4, int a5);
int FUN_8c0c84c4(int a4, int a5, int a6, int a7);
int sdMemBlkQueuePop(int a4, int a5);
float FUN_8c01b51c(int a4, int a5);
int FUN_8c06f724(void);
int FUN_8c0e712c(int a4, int a5, int a6, int a7);
int FUN_8c0e95e4(int a4);
int kmChangeContextDSTBlendMode(int a4);
void FUN_8c0def20(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0e3894(int a4, int a5);

int FUN_8c231faa(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;

    u0 = FUN_8c231efc(a4, (a4 + 0x8), (a4 + 0x10));
    u1 = FUN_8c231efc(a4, (a4 + 0x10), (a4 + 0x18));
    u2 = FUN_8c231efc(a5, (a5 + 0x8), (a5 + 0x10));
    u3 = FUN_8c231efc(a5, (a5 + 0x10), (a5 + 0x18));
    t0 = a4;
    t1 = a5;
    u4 = (u0 + u1);
    if ((u2 + u3) > (u0 + u1)) {
        t0 = a5;
        t1 = a4;
        u4 = (u2 + u3);
    }
    t2 = 0x0;
    if ((unsigned int)t1 < (unsigned int)(t1 + 0x20)) {
        t3 = t1;
        for (;;) {
            u0 = FUN_8c231efc(t3, t0, (t0 + 0x8));
            u1 = FUN_8c231efc(t3, (t0 + 0x8), (t0 + 0x10));
            u2 = FUN_8c231efc(t3, (t0 + 0x10), (t0 + 0x18));
            u3 = FUN_8c231efc(t3, (t0 + 0x18), t0);
            if ((u4 * 1.02499998f) > (((u0 + u1) + u2) + u3)) {
                break;
            }
            t3 = (t3 + 0x8);
            if ((unsigned int)t3 >= (unsigned int)(t1 + 0x20)) {
                return 0x0;
            }
        }
        t2 = 0x1;
    }
    return t2;
}

void gdFsReqRdPio(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if ((a4 != 0) && (t0 = (((struct o4C_short *)(a4))->v), t0 != 0)) {
        if ((*(int *)(((*(int *)((a4 + 0x0))) + 0x1C))) == 0) {
            t0 = *(int *)((a4 + 0x14));
            t1 = *(int *)((a4 + 0x8));
            t2 = *(int *)((a4 + 0x10));
            if ((int)(t0 + t1) < (int)(t1 + t2)) {
                t3 = a5;
                if ((int)(a5 + (t0 + t1)) > (int)(t1 + t2)) {
                    t3 = ((t1 + t2) - (t0 + t1));
                }
                if (t3 == 0) {
                    *(unsigned int *)((a4 + 0x18)) = 0x0;
                    (((struct o50_ushort *)(a4))->v) = 0x1;
                } else {
                    t2 = _builtin_get_imask();
                    _builtin_set_imask(0xF);
                    t4 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)((a4 + 0x0))) + 0xC))) + 0x4)))))((t0 + t1), t3, a6, 0x0);
                    if (t4 != 0) {
                        *(unsigned int *)((a4 + 0x3C)) = t4;
                        *(unsigned int *)((a4 + 0x1C)) = t3;
                        (((struct o50_ushort *)(a4))->v) = 0x2;
                        (((struct o4A_ushort *)(a4))->v) = 0x1;
                        (((struct o48_ushort *)(a4))->v) = 0x1;
                        *(unsigned int *)((a4 + 0x18)) = 0x0;
                        *(unsigned int *)(((*(int *)((a4 + 0x0))) + 0x1C)) = a4;
                        t0 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)((a4 + 0x0))) + 0xC)))))->v))))();
                    } else {
                        (((struct o50_ushort *)(a4))->v) = 0x1;
                    }
                    _builtin_set_imask(((unsigned int)(((t2 & 0xF) << 2) << 2) >> 4));
                    
                }
            } else {
                *(unsigned int *)((a4 + 0x18)) = 0x0;
                (((struct o50_ushort *)(a4))->v) = 0x1;
            }
        }
    }
}

int FUN_8c0487e4(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    int t3;
    register int t4;
    register int t5;

    t0 = *(int *)(((a4 << 2) + 0x8C1BBE98));
    t1 = 0x8C1BBE98;
    if (t0 != 0) {
        t2 = t0;
        for (;;) {
            t0 = *(int *)((t2 + 0x0));
            if ((int)t0 <= (int)0xFFFFFFFE) {
                break;
            }
            FUN_8c0c2c60();
            t3 = *(int *)((t2 + 0x0));
            t4 = (*(int *)(((t3 << 2) + 0x8C1BC960)));
            t5 = (*(int *)(((t3 << 2) + 0x8C1BCAC0)));
            if ((int)t3 <= (int)0x1E) {
                if ((int)t3 >= (int)0x1E) {
                    njControl3D(0x4400);
                } else {
                    if (((int)t3 <= (int)0x9) && ((int)t3 >= (int)0x7)) {
                        if ((t3 != 7) && ((t3 != 8) && (t3 != 9))) {
                        } else {
                            njControl3D(0x4400);
                        }
                    }
                }
            } else {
                if (t3 != 73) {
                } else {
                    njControl3D(0x4400);
                }
            }
            njSetTexture(t5);
            njPushMatrix(0x0);
            jtTranslate(((((struct o4_float *)(t2))->v)), ((((struct o8_float *)(t2))->v)), ((((struct oC_float *)(t2))->v)));
            njRotateXYZ(0x0, (*(int *)((t2 + 0x10))), (*(int *)((t2 + 0x14))), (*(int *)((t2 + 0x18))));
            FUN_8c0ca8a4(t4, (*(float *)((((a4 << 2) + 0x8C180CB8) + 0x0))));
            njPopMatrix(0x1);
            njControl3D(0x400);
            t2 = (t2 + 0x28);
        }
        t1 = t0;
    }
    return t1;
}

float FUN_8c065b4c(int a4, float f4)
{
    int t0;
    register int t1;
    register int t2;
    int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    t5 = (((struct o278_int *)(a4))->v);
    t6 = 0x8C065C2C;
    t7 = 0x0;
    t8 = a4;
    t9 = 0x0;
    u0 = f4;
    u1 = 0.0f;
    for (;;) {
        if ((unsigned int)t5 <= (unsigned int)t7) {
            break;
        }
        t6 = a4;
        t6 = (t6 + t9);
        t6 = (t6 + 0x80);
        t6 = (*(int *)((t6 + 0x20)));
        t10 = t8;
        u0 = 0.0f;
        t10 = (t10 + 0x80);
        if ((t6 != 0) && (t0 = *(int *)((t10 + 0x20)), t1 = (t6 == 0), t6 = t0, t2 = *(int *)((t6 + 0x4)), t6 = t2, t6 != 0)) {
            t6 = (t6 + 0x14);
            u0 = (*(float *)((t6 + 0x0)));
        }
        u0 = (u0 * 2.0f);
        u1 = (u1 + u0);
        t8 = (t8 + 0x48);
        t9 = (t9 + 0x48);
        t7 = (t7 + 0x1);
    }
    (((struct o29C_float *)(a4))->v) = 0.0f;
    (((struct o2A0_float *)(a4))->v) = 0.0f;
    (((struct o2A4_float *)(a4))->v) = 0.0f;
    t0 = a4;
    t1 = 0x0;
    t2 = 0x0;
    t6 = t9;
    t7 = t5;
    u0 = 0.5f;
    u2 = 0.0f;
    u3 = 0.0f;
    for (;;) {
        if ((unsigned int)((((struct o278_int *)(a4))->v)) <= (unsigned int)t2) {
            break;
        }
        t7 = t0;
        u0 = 0.0f;
        t7 = (t7 + 0x80);
        if (((*(int *)((((a4 + t1) + 0x80) + 0x20))) != 0) && (t3 = *(int *)((t7 + 0x20)), t4 = *(int *)((t3 + 0x4)), t4 != 0)) {
            u0 = ((((struct o14_float *)(t4))->v));
        }
        u2 = (u2 + u0);
        u2 = (u2 + u3);
        u3 = u2;
        t6 = t7;
        t6 = (t6 + 0x24);
        u2 = (u2 - ((u1 * 0.5f)));
        *(float *)((t6 + 0x0)) = u2;
        (((struct o28_float *)(t7))->v) = 0.0f;
        t7 = (t7 + 0x2C);
        *(float *)((t7 + 0x0)) = 0.0f;
        u2 = u0;
        t0 = (t0 + 0x48);
        t1 = (t1 + 0x48);
        t2 = (t2 + 0x1);
    }
    t0 = *(int *)(((a4 + 0x29C) + 0x4));
    (((struct o2D0_uint *)(a4))->v) = ((((struct o29C_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0x2D0) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x2D0) + 0x8)) = (*(int *)(((a4 + 0x29C) + 0x8)));
    return u0;
}

int FUN_8c05b248(int a4)
{
    register int t0;
    register int t1;
    register float u0;

    *(unsigned int *)((a4 + 0x14)) = 0x0;
    t0 = FUN_8c0c3eac(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0x74));
        t1 = t0;
        if (t0 != 0) {
            njPushMatrix(0x0);
            jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
            njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
            FUN_8c104670(((((struct o8C_float *)(a4))->v)), ((((struct o90_float *)(a4))->v)), ((((struct o94_float *)(a4))->v)));
            *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
            FUN_8c2766d4((a4 + 0x2C));
            if (((((struct o70_int *)(a4))->v)) == 0) {
                u0 = jtStageGetCameraDistance((a4 + 0x74));
                if (2500.0f > u0) {
                    FUN_8c0e2270(a4, ((((struct o9C_int *)(a4))->v)), ((((struct o98_int *)(a4))->v)), 0x0, 0.0f);
                    FUN_8c0b7830(((((struct oA8_int *)(a4))->v)), 0x0, (a4 + 0xB0), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
                }
            }
            njPopMatrix(0x1);
            *(unsigned int *)((a4 + 0x14)) = 0x8C05B1D4;
            t1 = 0x8C05B1D4;
        }
    }
    return t1;
}

int SetObjCarFireSub(int a4, float f4, float f5, float f6)
{
    register int t0;
    register int t22;

    t0 = jtStageGetStageObjectID(0x65D, 0x69C);
    t22 = 0x0;
    if ((int)t0 >= 0) {
        t22 = _jtActionSetInit(a4, 0x8C096DD8, 0x8C09709C, 0x8C096D94, 0x8C096D9C, 0xD0, (t0), 0x0, 0x0);
        if (t22 != 0) {
            (((struct o70_float *)(t22))->v) = f4;
            (((struct o74_float *)(t22))->v) = f5;
            (((struct o78_float *)(t22))->v) = f6;
            (((struct o88_uint *)(t22))->v) = ((((struct o4_int *)0x8C2C4DCC)->v));
            (((struct o94_uint *)(t22))->v) = ((((struct o0_int *)0x8C2C4DCC)->v));
            (((struct o9C_uint *)(t22))->v) = (jtColiMoveMalloc((*(int *)((a4 + 0x4)))));
            (((struct oA4_uint *)(t22))->v) = (jtColiObjectMalloc(0x10, 0x10, 0x0, 0x8C1BBD90));
            (((struct oC0_uint *)(t22))->v) = 0x0;
            (((struct oBC_uint *)(t22))->v) = 0x4000;
            (((struct oAC_uint *)(t22))->v) = 0x0;
            (((struct oCC_uint *)(t22))->v) = 0x1;
            (((struct oC4_uint *)(t22))->v) = 0x0;
            (((struct o98_uint *)(t22))->v) = (*(int *)(((*(int *)((((((struct o88_int *)(t22))->v)) + 0x4))) + 0x4)));
            (((struct o98_uint *)(t22))->v) = (((((struct o98_int *)(t22))->v)) + 0xA);
            (((struct oB4_uint *)(t22))->v) = a4;
            (((struct oB0_uint *)(t22))->v) = (*(int *)((a4 + 0x18)));
            (((struct oB8_uint *)(t22))->v) = (*(int *)((((((struct oB0_int *)(t22))->v)) + 0x4)));
        }
    }
    return t22;
}

int FUN_8c0b8d5c(int a4, int a5, int a6, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;

    t0 = *(int *)((a4 + 0x8));
    (((struct o0_uint *)0x8C2F8444)->v) = t0;
    t1 = *(int *)((a4 + 0x4));
    (((struct o8_uint *)0x8C2F8444)->v) = t1;
    t2 = *(int *)(((t0 << 2) + 0x8C2E65FC));
    t3 = t2;
    if (t2 == 0) {
        t2 = a5;
        t4 = (a6 + 0x1);
        if ((unsigned int)(a6 + 0x1) >= (unsigned int)0x32) {
            t2 = (a5 + 0x1);
            t4 = 0x0;
        }
        t5 = t1;
        t1 = 0x8C2F844C;
        t6 = (t0 << 2);
        t0 = a5;
        t7 = a6;
        t8 = (t2 << 2);
        t9 = t2;
        t2 = t4;
        for (;;) {
            if ((unsigned int)((((struct o0_int *)0x8C2F802C)->v)) <= (unsigned int)t9) {
                break;
            }
            if ((unsigned int)0x32 > (unsigned int)t2) {
                t4 = t2;
                t4 = (t4 << 1);
                t4 = (t4 + t2);
                t4 = (t4 << 2);
                for (;;) {
                    t7 = 0x8C2F8448;
                    t5 = (*(int *)((t8 + 0x8C2F7F64)));
                    t0 = 0x8C2F8450;
                    t1 = t5;
                    t1 = (t1 + 0x8);
                    t1 = (*(int *)((t1 + t4)));
                    t6 = t5;
                    t6 = (t6 + 0x4);
                    *(unsigned int *)((t7 + 0x0)) = t1;
                    t1 = 0x8C0B6838;
                    t6 = (*(int *)((t6 + t4)));
                    *(unsigned int *)((t0 + 0x0)) = t6;
                    t0 = (*(int *)((t5 + t4)));
                    t6 = (*(int *)((a4 + 0x0)));
                    FUN_8c0b6838(t6, t0, f4);
                    t2 = (t2 + 0x1);
                    t4 = (t4 + 0xC);
                    if ((unsigned int)0x32 <= (unsigned int)t2) {
                        break;
                    }
                }
            } else {
                t4 = t5;
                t10 = t1;
                t11 = t6;
                t12 = t0;
                t13 = t7;
            }
            t8 = (t8 + 0x4);
            t5 = t4;
            t1 = t10;
            t6 = t11;
            t0 = t12;
            t7 = t13;
            t9 = (t9 + 0x1);
            t2 = 0x0;
        }
        t0 = (((t2 << 1) + t2) << 2);
        t1 = t2;
        for (;;) {
            t2 = (((struct o4_int *)0x8C2F802C)->v);
            if ((unsigned int)t2 <= (unsigned int)t1) {
                break;
            }
            t4 = *(int *)(((t9 << 2) + 0x8C2F7F64));
            t5 = (((struct o0_int *)0x8C2F802C)->v);
            (((struct o4_uint *)0x8C2F8444)->v) = (*(int *)(((t4 + 0x8) + t0)));
            (((struct oC_uint *)0x8C2F8444)->v) = (*(int *)(((t4 + 0x4) + t0)));
            FUN_8c0b6838((*(int *)((a4 + 0x0))), (*(int *)(((*(int *)(((t5 << 2) + 0x8C2F7F64))) + t0))), f4);
            t0 = (t0 + 0xC);
            t1 = (t1 + 0x1);
        }
        t3 = t2;
    }
    return t3;
}

int kmSetHSyncLine(int a4)
{
    register int t0;
    register int t1;
    register int t26;
    register int t27;
    register int t29;
    int t31;
    register int t33;
    register int t3;
    register int t10;

    t0 = (((struct o34_int *)0x8C32F4FC)->v);
    t1 = (((struct o3C_int *)0x8C32F4FC)->v);
    if (((((((struct o0_int *)0x8C32F4FC)->v)) & 0x1) != 1) && ((t3 = (((struct o0_int *)0x8C32F4FC)->v), (t3 & 44) != 0) && (0x1 != 0))) {
        t10 = ((unsigned int)((unsigned int)((((struct oC_int *)0x8C32F7C0)->v)) >> 16) >> 1);
    } else {
        t10 = ((unsigned int)((((struct oC_int *)0x8C32F7C0)->v)) >> 16);
    }
    t26 = (a4 + (t1 + t0));
    if (((((((struct o0_int *)0x8C32F4FC)->v)) & 0x1) != 1) || (0x1 == 0)) {
        t26 = (a4 + (t1 + t0));
        if ((((((struct o0_int *)0x8C32F4FC)->v)) & 32) != 0) {
            t26 = ((((int)((unsigned int)((int)((unsigned int)a4 + (unsigned int)0x0)) + ((((int)0x0 > (int)a4)) ? 1u : 0u))) >> 1) + (t1 + t0));
        }
    }
    t27 = t26;
    if ((int)t26 < 0) {
        t27 = (t26 + t10);
    }
    t29 = t27;
    if ((int)t27 > (int)t10) {
        t29 = t10;
    }
    t31 = t29;
    if ((int)t29 < 0) {
        t31 = 0x0;
    }
    t33 = (((struct o0_int *)0x8C32F7C0)->v);
    (((struct o0_uint *)0x8C32F7C0)->v) = ((t33 & 0x3FF0000) | (0x3FF & t31));
    kmiWriteRegister(0xC8, ((t33 & 0x3FF0000) | (0x3FF & t31)));
    return 0x0;
}

int vmsfs_connect(int a4)
{
    register int t0;
    register int t1;

    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C)) = ((a4 * 0x4C) + 0x8C345258);
    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x30)) = 0x1;
    t0 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x4));
    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x34)) = (*(int *)((((((t0 << 2) + t0) << 2) << 2) + 0x8C2AF49C)));
    t0 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x34));
    t1 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x30));
    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x30)) = (t1 + 0x1);
    vmsfs_c_progress(a4, (*(int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8) + 0x8))), ((t1 + 0x1) - 1), t0);
    t0 = vmsfs_mediainfo_retry(a4, (*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))));
    if ((int)t0 < 0) {
        *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0x9)) = 0x0;
        *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0x8)) = 0x0;
        t0 = 0xFFFFFF01;
    } else {
        t1 = check_caps(((a4 * 0x148) + 0x8C3407F8));
        t0 = 0xFFFFFF83;
        if ((int)t1 >= 0) {
            t1 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C));
            *(unsigned int *)((t1 + 0x30)) = (*(int *)((t1 + 0x1C)));
            t1 = vmsio_block_read();
            t0 = 0xFFFFFF01;
            if ((int)t1 < 0) {
            } else {
                *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0x9)) = 0x1;
                *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0xA)) = 0x0;
                *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0xB)) = 0x0;
                *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0xC)) = 0x0;
                t1 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x4));
                t0 = 0xF;
                if (t1 != 0) {
                    t0 = 0x21;
                    if (t1 != 1) {
                        t0 = 0x41;
                        if (t1 != 2) {
                            t0 = 0x7A;
                            if (t1 != 3) {
                                t0 = 0xFFFFFF83;
                            }
                        }
                    }
                }
            }
        }
    }
    return t0;
}

int lsc_StatRead(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t4;
    register int t6;
    register int t8;
    register int t10;
    register int t13;
    register int t14;
    register int t17;
    register int t18;
    register int t21;
    register int t44;
    register int t52;

    if ((*(int *)((a4 + 0x28))) == 0) {
        t52 = (FUN_8c29e4d4(0x8C2A905C, a5, a6, a7, *(int *)((int)stk + 0)));
    } else {
        if ((*(signed char *)((a4 + 0x2))) == 1) {
            t4 = *(int *)((a4 + 0x20));
            t6 = thunk_FUN_8c287258((*(int *)((a4 + 0x28))));
            if (t6 == 1) {
                t8 = thunk_FUN_8c287270((*(int *)((a4 + 0x28))));
                { struct mv2 { int w[2]; }; *(struct mv2 *)((((int)stk + 0) + 0xC)) = *(struct mv2 *)((a4 + 0xC)); }
                SJ_SplitChunk((((int)stk + 0) + 0xC), t8, (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x4));
                t10 = *(int *)((a4 + 0x8));
                *(unsigned int *)(((int)stk + 0)) = t10;
                t13 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t10 + 0x0))) + 0x20)))))(t10, 0x1, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                t14 = *(int *)((a4 + 0x8));
                *(unsigned int *)(((int)stk + 0)) = t14;
                t17 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t14 + 0x0))) + 0x1C)))))(t14, 0x0, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                t18 = t8;
                if ((int)t8 < 0) {
                    t18 = (t8 + 0x7FF);
                }
                t21 = *(int *)((((t4 * 0x2C) + (a4 + 0x34)) + 0x28));
                *(unsigned int *)((((t4 * 0x2C) + (a4 + 0x34)) + 0x28)) = (t21 + ((int)t18 >> 11));
                if ((int)(t21 + ((int)t18 >> 11)) >= (int)(*(int *)((a4 + 0x2C)))) {
                    *(unsigned int *)((((t4 * 0x2C) + (a4 + 0x34)) + 0x24)) = 0x2;
                }
                *(unsigned char *)((a4 + 0x2)) = 0x0;
            } else {
                if (t6 == 5) {
                    FUN_8c29e4d4(0x8C2A9070, 0x0, 0x0, 0x0, *(int *)((int)stk + 0));
                    *(unsigned char *)((a4 + 0x1)) = 0x3;
                    *(unsigned char *)((a4 + 0x2)) = 0x0;
                }
            }
        }
        t44 = *(signed char *)((a4 + 0x2));
        t52 = t44;
        if (t44 == 0) {
            t52 = (lsc_ReqRead(a4));
        }
    }
    return t52;
}

float _in_fmods(int a4, float f4, float f5)
{
    int stk[7];
    register float u16;
    register float u17;
    register int t18;
    register float u24;
    register float u27;
    register int t1;
    register int t2;

    (((struct o18_float *)(((int)stk + 0)))->v) = f4;
    (((struct o14_float *)(((int)stk + 0)))->v) = f5;
    if ((((*(int *)(((((int)stk + 0) + 0x18) + 0x0))) & 0x7F800000) != 0x7F800000) && ((t1 = *(int *)(((int)stk + 20)), (t1 & 0x7F800000) != 0x7F800000) || (t2 = *(int *)(((int)stk + 20)), (t2 & 0x7FFFFF) == 0))) {
        if ((*(float *)(((int)stk + 20))) == 0.0f) {
            *(unsigned int *)((a4 + 0x0)) = 0x0;
            (((struct o10_float *)(((int)stk + 0)))->v) = (*(float *)0x8C102D28);
        } else {
            if (((*(int *)(((((int)stk + 0) + 0x14) + 0x0))) & 0x7F800000) == 0x7F800000) {
                *(unsigned int *)((a4 + 0x0)) = 0x0;
                (((struct o10_float *)(((int)stk + 0)))->v) = f4;
            } else {
                *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((((int)stk + 0) + 0x18) + 0x0))) & 0x80000000);
                *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = ((*(int *)(((((int)stk + 0) + 0x18) + 0x0))) & 0x7FFFFFFF);
                *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = ((*(int *)(((((int)stk + 0) + 0x14) + 0x0))) & 0x7FFFFFFF);
                u16 = (((struct o14_float *)(((int)stk + 0)))->v);
                u17 = (((struct o18_float *)(((int)stk + 0)))->v);
                *(float *)(((int)stk + 12)) = (u17 / u16);
                t18 = *(int *)(((int)stk + 12));
                *(unsigned int *)(((int)stk + 4)) = t18;
                *(unsigned int *)(((int)stk + 0)) = (t18 & 0x80000000);
                if ((int)(0x7F800000 & (*(int *)(((int)stk + 4)))) < (int)0x4B000000) {
                    *(float *)(((int)stk + 12)) = (float)(int)(u17 / u16);
                }
                *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) | (*(int *)(((int)stk + 0))));
                u24 = *(float *)(((int)stk + 12));
                u27 = u24;
                if (u24 > 2.14748365e+09f) {
                    u27 = (u24 + -4.2949673e+09f);
                }
                *(unsigned int *)((a4 + 0x0)) = (int)u27;
                (((struct o10_float *)(((int)stk + 0)))->v) = (((((struct o18_float *)(((int)stk + 0)))->v)) - ((u24 * ((((struct o14_float *)(((int)stk + 0)))->v)))));
                *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x0)) = ((*(int *)(((((int)stk + 0) + 0x10) + 0x0))) | (*(int *)(((int)stk + 8))));
            }
        }
    } else {
        *(unsigned int *)((a4 + 0x0)) = 0x0;
        (((struct o10_float *)(((int)stk + 0)))->v) = (*(float *)0x8C102D28);
    }
    return ((((struct o10_float *)(((int)stk + 0)))->v));
}

int FUN_8c03a47c(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    FUN_8c0c2c54();
    t0 = _jtActionGet(0x62);
    t1 = *(int *)0x8C2C553C;
    if (t1 != 0) {
        FUN_8c0eebd8(t0, t1);
        *(unsigned int *)0x8C2C553C = 0x0;
        t0 = _jtActionGet(0x5A);
        if (t0 != 0) {
            FUN_8c0b408c(t0);
        }
    }
    t0 = FUN_8c0c2c54();
    if (t0 != 0) {
        if (t0 != 1) {
            t1 = t0;
            if (t0 == 3) {
                t2 = FUN_8c0c2c60();
                if (t2 != 86) {
                    t3 = FUN_8c0c2c60();
                    if (t3 != 87) {
                        t4 = t3;
                        t5 = 0x8C17D820;
                        for (;;) {
                            t6 = *(int *)((t5 + 0x0));
                            if (t6 == 0) {
                                break;
                            }
                            t4 = 0x8C0CA054;
                            t4 = (FUN_8c0ca054(t6, 0x8C17D7FC, 0x8C2C553C));
                            t5 = (t5 + 0x4);
                        }
                        t5 = t4;
                    } else {
                        t4 = t3;
                        t3 = 0x8C17D7AC;
                        for (;;) {
                            t6 = *(int *)((t3 + 0x0));
                            if (t6 == 0) {
                                break;
                            }
                            t4 = (FUN_8c0ca054(t6, 0x8C17D788, 0x8C2C553C));
                            t3 = (t3 + 0x4);
                        }
                        t5 = t4;
                    }
                    t3 = t5;
                } else {
                    t4 = t2;
                    t2 = 0x8C17D7AC;
                    for (;;) {
                        t5 = *(int *)((t2 + 0x0));
                        if (t5 == 0) {
                            break;
                        }
                        t4 = (FUN_8c0ca054(t5, 0x8C17D788, 0x8C2C553C));
                        t2 = (t2 + 0x4);
                    }
                    t3 = t4;
                }
                t1 = t3;
            }
            t2 = t1;
        } else {
            t1 = t0;
            t3 = 0x8C17D7F4;
            for (;;) {
                t4 = *(int *)((t3 + 0x0));
                if (t4 == 0) {
                    break;
                }
                t1 = (FUN_8c0ca054(t4, 0x8C17D7D0, 0x8C2C553C));
                t3 = (t3 + 0x4);
            }
            t2 = t1;
        }
        t1 = t2;
    } else {
        t2 = t0;
        t0 = 0x8C17D7AC;
        for (;;) {
            t3 = *(int *)((t0 + 0x0));
            if (t3 == 0) {
                break;
            }
            t2 = (FUN_8c0ca054(t3, 0x8C17D788, 0x8C2C553C));
            t0 = (t0 + 0x4);
        }
        t1 = t2;
    }
    return t1;
}

int polygon_strip_plain(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x0;
    if ((int)(a5 + 0x1) > 0) {
        t1 = 0x0;
        for (;;) {
            t2 = (((struct o4_int *)0x8C32FCC8)->v);
            (((struct o4_uint *)0x8C32FCC8)->v) = ((t2 + 0x1C) - 4);
            *(unsigned int *)((((t2 + 0x1C) - 4) + 0x0)) = (*(int *)((((t1 << 2) + (*(int *)((a4 + 0x4)))) + 0x0)));
            t2 = (((struct o4_int *)0x8C32FCC8)->v);
            (((struct o4_uint *)0x8C32FCC8)->v) = ((t2 - 8) - 4);
            *(float *)((((t2 - 8) - 4) + 0x0)) = ((((struct o0_float *)0x8C32FCC8)->v));
            t2 = (((struct o4_int *)0x8C32FCC8)->v);
            (((struct o4_uint *)0x8C32FCC8)->v) = (t2 - 4);
            *(float *)(((t2 - 4) + 0x0)) = ((((struct o4_float *)(((*(int *)((a4 + 0x0))) + ((t1 << 2) << 1))))->v));
            t2 = (((struct o4_int *)0x8C32FCC8)->v);
            (((struct o4_uint *)0x8C32FCC8)->v) = (t2 - 4);
            *(float *)(((t2 - 4) + 0x0)) = (*(float *)(((((t1 << 2) << 1) + (*(int *)((a4 + 0x0)))) + 0x0)));
            t2 = (((struct o4_int *)0x8C32FCC8)->v);
            (((struct o4_uint *)0x8C32FCC8)->v) = (t2 - 4);
            *(unsigned int *)(((t2 - 4) + 0x0)) = 0xE0000000;
            t2 = (((struct o4_int *)0x8C32FCC8)->v);
            _builtin_prefetch((void *)t2);
            t1 = (t1 + 0x1);
            (((struct o4_uint *)0x8C32FCC8)->v) = (t2 + 0x20);
            if ((int)t1 >= (int)(a5 + 0x1)) {
                break;
            }
        }
        t0 = t1;
    }
    t1 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = ((t1 + 0x1C) - 4);
    *(unsigned int *)((((t1 + 0x1C) - 4) + 0x0)) = (*(int *)((((t0 << 2) + (*(int *)((a4 + 0x4)))) + 0x0)));
    t1 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = ((t1 - 8) - 4);
    *(float *)((((t1 - 8) - 4) + 0x0)) = ((((struct o0_float *)0x8C32FCC8)->v));
    t1 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t1 - 4);
    *(float *)(((t1 - 4) + 0x0)) = ((((struct o4_float *)(((*(int *)((a4 + 0x0))) + ((t0 << 2) << 1))))->v));
    t1 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t1 - 4);
    *(float *)(((t1 - 4) + 0x0)) = (*(float *)(((((t0 << 2) << 1) + (*(int *)((a4 + 0x0)))) + 0x0)));
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xF0000000;
    t0 = (((struct o4_int *)0x8C32FCC8)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C32FCC8)->v) = (t0 + 0x20);
    return 0x4;
}

int FUN_8c29ad50(int a4, int a5, int a6, int a7)
{
    int stk[1];

    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_5 = a4;
    v0_0 = a5;
    v0_6 = a6;
    v0_9 = a7;
    *(unsigned int *)(((int)stk + 0)) = v0_5;
    v0_5 = FUN_8c29ad16(v0_5, v0_0);
    v0_1 = (v0_5);
    v0_2 = (v0_6);
    v0_3 = (v0_9);
    v0_4 = (v0_0);
    if (((int)v0_5 >= 0)) goto L_8C29AD9C;
    *(unsigned int *)((v0_2 + 0x0)) = 0xFFFFFFFF;
    *(unsigned int *)((v0_3 + 0x0)) = 0xFFFFFFFF;
    L_8C29AE14:;
    return v0_1;
    L_8C29AD9C:;
    v0_5 = ((*(int *)((((*(int *)(((int)stk + 0))) << 2) + 0x8C3474D0))));
    L_8C29ADDA:;
    v0_9 = (0x0);
    if (((*(int *)((v0_5 + 0x0))) != 0)) goto L_8C29ADA6;
    v0_7 = ((0x0 + ((v0_5 + 0x14) + 0x2)));
    v0_8 = (((v0_5 + 0x14) + 0x2));
    v0_0 = (v0_9);
    v0_6 = ((unsigned short)(*(short *)(((v0_5 + 0x14) + 0x0))));
    if (((int)v0_4 <= 0)) goto L_8C29AE04;
    L_8C29ADF8:;
    v0_9 = (int)(v0_0 + 0x1) < (int)v0_4;
    v0_6 = (v0_6 + (unsigned short)(*(short *)((v0_7 + 0x0))));
    v0_7 = ((v0_7 + 0x2));
    v0_0 = ((v0_0 + 0x1));
    v0_6 = v0_6;
    if (v0_9) goto L_8C29ADF8;
    L_8C29AE04:;
    *(unsigned int *)((v0_2 + 0x0)) = (v0_6 + (*(int *)((v0_5 + 0x8))));
    *(unsigned int *)((v0_3 + 0x0)) = (unsigned short)(*(short *)((v0_8 + (v0_4 << 1))));
    goto L_8C29AE14;
    L_8C29ADA6:;
    v0_8 = ((v0_5 + 0x14));
    v0_6 = (v0_9);
    L_8C29ADD0:;
    if (((int)v0_6 < (int)(unsigned short)(*(short *)((v0_5 + 0x10))))) goto L_8C29ADAE;
    v0_5 = ((*(int *)((v0_5 + 0x0))));
    goto L_8C29ADDA;
    L_8C29ADAE:;
    v0_0 = ((((v0_6 << 2) << 1) + v0_8));
    if (((unsigned short)(*(short *)(((((v0_6 << 2) << 1) + v0_8) + 0x0))) != v0_4)) goto L_8C29ADCE;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_5 + 0x8))) + (*(int *)((v0_0 + 0x4))));
    *(unsigned int *)((v0_3 + 0x0)) = (unsigned short)(*(short *)((v0_0 + 0x2)));
    goto L_8C29AE14;
    L_8C29ADCE:;
    v0_6 = ((v0_6 + 0x1));
    goto L_8C29ADD0;
}

int FUN_8c03e548(int a4)
{
    int stk[9];
    register int t1;
    register int t3;
    register int t4;
    register int t41;
    register int t7;
    register int t33;
    int t9;
    register int t10;
    register int t12;
    register int t13;
    register int t11;
    register int t14;
    register float u15;
    register int t16;
    register float u17;

    t1 = (((struct o4_int *)0x8C17FB28)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x0)) = ((((struct o0_int *)0x8C17FB28)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C17FB28)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x8)) = ((((struct o8_int *)0x8C17FB28)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0xC)) = t3;
    t4 = _jtActionGet(0x8A9);
    *(unsigned int *)(((int)stk + 0)) = (*(int *)((((FUN_8c0422d4()) << 2) + (((int)stk + 0) + 0x10))));
    t41 = 0x0;
    if (t4 != 0) {
        t7 = FUN_8c0a07ac();
        t33 = 0x0;
        if ((int)(*(int *)(((int)stk + 0))) > 0) {
            t9 = t7;
            t10 = 0x0;
            t12 = 0x0;
            t13 = 0x0;
            for (;;) {
                if ((t7 != 0) && (t9 = t10, t16 = *(int *)((t7 + t9)), t14 = t16, t14 != 0)) {
                    for (;;) {
                        t11 = (*(int *)((t14 + 0x0)));
                        if (t11 == 0) {
                            break;
                        }
                        u17 = (*(float *)((a4 + 0x0)));
                        (((struct o4_float *)(((int)stk + 0)))->v) = u17;
                        u17 = ((((struct o4_float *)(a4))->v));
                        t9 = a4;
                        (((struct o8_float *)(((int)stk + 0)))->v) = u17;
                        t9 = (t9 + 0x8);
                        u17 = (*(float *)((t9 + 0x0)));
                        t9 = 0x8C0B2F50;
                        (((struct oC_float *)(((int)stk + 0)))->v) = u17;
                        u17 = (FUN_8c0b2f50((t11 + 0x4), (((int)stk + 0) + 0x4)));
                        t9 = 0x8C03E634;
                        u15 = (*(float *)((t9 + 0x0)));
                        if (u15 > u17) {
                            t9 = 0x8C03E638;
                            u15 = (*(float *)((t9 + 0x0)));
                            if (u15 > u17) {
                                t13 = t11;
                            }
                        }
                        t14 = (t14 + 0x4);
                    }
                }
                t12 = (t12 + 0x1);
                t10 = (t10 + 0x4);
                if ((int)(*(int *)(((int)stk + 0))) <= (int)t12) {
                    break;
                }
            }
            t33 = t13;
        }
        t41 = t33;
    }
    return t41;
}

float FUN_8c0b30a8(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t6;
    register int t15;
    register int t16;
    register float t17;
    register float u18;

    t0 = 0x0;
    t1 = 0x0;
    t2 = 0x0;
    t3 = 0x0;
    t4 = 0x0;
    for (;;) {
        t6 = pdGetPeripheral((*(int *)((t3 + 0x8C1CE5C0))));
        *(unsigned int *)((t2 + 0x8C2E65CC)) = (*(int *)((t6 + 0x8)));
        *(unsigned int *)((0x8C2E65D0 + t2)) = (*(int *)((t6 + 0x10)));
        *(unsigned int *)((0x8C2E65D4 + t2)) = (*(int *)((t6 + 0x14)));
        *(unsigned int *)((0x8C2E6594 + t1)) = (short)(*(short *)((t6 + 0x1C)));
        *(unsigned int *)((0x8C2E6598 + t1)) = (short)(*(short *)((t6 + 0x1E)));
        *(unsigned int *)((t1 + 0x8C2E658C)) = (jtArcTan((float)(*(int *)((0x8C2E6594 + t1))), (float)(-(*(int *)((0x8C2E6598 + t1))))));
        t15 = *(short *)((t6 + 0x1C));
        t16 = *(short *)((t6 + 0x1E));
        t17 = FUN_8c104fac((float)(((short)t15 * (short)t15) + ((short)t16 * (short)t16)));
        u18 = (t17 / 127.0f);
        if ((t17 / 127.0f) > 1.0f) {
            u18 = 1.0f;
        }
        t4 = (t4 + 0x1);
        *(float *)(((0x8C2E6590 + t1) + 0x0)) = u18;
        t3 = (t3 + 0x4);
        t2 = (t2 + 0xC);
        *(unsigned int *)((t0 + 0x8C2E656C)) = (unsigned short)(*(short *)((t6 + 0x18)));
        t1 = (t1 + 0x10);
        *(unsigned int *)((0x8C2E6570 + t0)) = (unsigned short)(*(short *)((t6 + 0x1A)));
        t0 = (t0 + 0x8);
        if ((unsigned int)0x4 <= (unsigned int)t4) {
            break;
        }
    }
    return u18;
}

int kmiFBallocEx(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = ((~(((~a4) + 0x1) & 0x1F)) + 0x1);
    if ((int)a4 >= 0) {
        t0 = (a4 & 0x1F);
    }
    t1 = a4;
    if (t0 != 0) {
        t1 = (a4 + (0x20 - t0));
    }
    if (((*(int *)0x8C32F4E0) & 4) != 0) {
        t0 = 0x0;
        if ((unsigned int)((((struct o0_int *)0x8C2AAA50)->v)) <= (unsigned int)((((struct o14_int *)0x8C2AAA50)->v))) {
            t0 = 0x1;
        }
        t2 = (FUN_8c222d92(t0, (t1 << 1), a5, 0x8));
    } else {
        t2 = (FUN_8c222d92(0x0, (t1 << 1), a5, 0x8));
    }
    if (t2 == 0) {
        t0 = *(int *)((a5 + 0x1C));
        *(unsigned int *)((a5 + 0x14)) = t1;
        *(unsigned int *)((a5 + 0x1C)) = (kmyConvertAddress64to32(t0));
        *(unsigned int *)((a6 + 0x14)) = t1;
        *(unsigned int *)(((a6 + 0x1C) + 0x0)) = (kmyConvertAddress64to32((t0 + 0x4)));
    }
    return t2;
}

int njCnkSetTinyShade(int a4, int a5)
{
    register float u0;
    register float u1;

    u0 = *(float *)0x8C295A80;
    u1 = (float)(unsigned char)a4;
    if ((int)(unsigned char)a4 < 0) {
        u1 = ((float)(unsigned char)a4 + 4.2949673e+09f);
    }
    (((struct oC_float *)0x8C346B48)->v) = (u1 / u0);
    u1 = (float)(unsigned char)((unsigned int)a4 >> 8);
    if ((int)(unsigned char)((unsigned int)a4 >> 8) < 0) {
        u1 = ((float)(unsigned char)((unsigned int)a4 >> 8) + 4.2949673e+09f);
    }
    (((struct o8_float *)0x8C346B48)->v) = (u1 / u0);
    u1 = (float)(unsigned char)((unsigned int)((unsigned int)a4 >> 8) >> 8);
    if ((int)(unsigned char)((unsigned int)((unsigned int)a4 >> 8) >> 8) < 0) {
        u1 = ((float)(unsigned char)((unsigned int)((unsigned int)a4 >> 8) >> 8) + 4.2949673e+09f);
    }
    (((struct o4_float *)0x8C346B48)->v) = (u1 / u0);
    u1 = (float)(unsigned char)((unsigned int)((unsigned int)((unsigned int)a4 >> 8) >> 8) >> 8);
    if ((int)(unsigned char)((unsigned int)((unsigned int)((unsigned int)a4 >> 8) >> 8) >> 8) < 0) {
        u1 = ((float)(unsigned char)((unsigned int)((unsigned int)((unsigned int)a4 >> 8) >> 8) >> 8) + 4.2949673e+09f);
    }
    (((struct o0_float *)0x8C346B48)->v) = (u1 / u0);
    u1 = (float)(unsigned char)a5;
    if ((int)(unsigned char)a5 < 0) {
        u1 = ((float)(unsigned char)a5 + 4.2949673e+09f);
    }
    (((struct o1C_float *)0x8C346B48)->v) = (u1 / u0);
    u1 = (float)(unsigned char)((unsigned int)a5 >> 8);
    if ((int)(unsigned char)((unsigned int)a5 >> 8) < 0) {
        u1 = ((float)(unsigned char)((unsigned int)a5 >> 8) + 4.2949673e+09f);
    }
    (((struct o18_float *)0x8C346B48)->v) = (u1 / u0);
    u1 = (float)(unsigned char)((unsigned int)((unsigned int)a5 >> 8) >> 8);
    if ((int)(unsigned char)((unsigned int)((unsigned int)a5 >> 8) >> 8) < 0) {
        u1 = ((float)(unsigned char)((unsigned int)((unsigned int)a5 >> 8) >> 8) + 4.2949673e+09f);
    }
    (((struct o14_float *)0x8C346B48)->v) = (u1 / u0);
    u1 = (float)(unsigned char)((unsigned int)((unsigned int)((unsigned int)a5 >> 8) >> 8) >> 8);
    if ((int)(unsigned char)((unsigned int)((unsigned int)((unsigned int)a5 >> 8) >> 8) >> 8) < 0) {
        u1 = ((float)(unsigned char)((unsigned int)((unsigned int)((unsigned int)a5 >> 8) >> 8) >> 8) + 4.2949673e+09f);
    }
    (((struct o10_float *)0x8C346B48)->v) = (u1 / u0);
    return 0x4;
}

int ADXB_EndDecode(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t8;
    register int t10;
    register int t12;
    register int t14;

    t0 = *(int *)(((a4 + 0x50) + 0x10));
    t1 = *(int *)(((a4 + 0x50) + 0xC));
    t2 = *(int *)(((a4 + 0x50) + 0x28));
    t3 = (((struct o40_int *)(a4))->v);
    t4 = *(int *)(((a4 + 0x50) + 0x20));
    t5 = *(int *)(((a4 + 0x50) + 0x14));
    t6 = (((struct o44_int *)(a4))->v);
    t8 = (int)((int)((t0 + t2) - 1) % (int)t0);
    t10 = FUN_8c29dac8((*(int *)((a4 + 0x8))));
    t12 = (int)((int)(t0 * t10) / (int)(*(int *)(((a4 + 0x50) + 0x8))));
    t14 = t12;
    if ((int)((int)((int)((t0 + t2) - 1) / (int)t0)) <= (int)t10) {
        t14 = (t12 - ((t0 - t8) - 1));
    }
    (((struct oA0_uint *)(a4))->v) = t14;
    (((struct oA4_uint *)(a4))->v) = (t1 * t10);
    if ((int)(t4 + t14) >= (int)t3) {
        if ((*(int *)(((a4 + 0x50) + 0x8))) == 2) {
            return ADXB_CopyExtraBufSte(t5, t3, t6, ((t4 + t14) - t3));
        }
        return FUN_8c2989c4(t5, t3, t6, ((t4 + t14) - t3));
    }
    return 0xA4;
}

int ADXSJD_Create(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(int *)((a6 + 0x0));
    t1 = 0x0;
    for (;;) {
        if ((*(signed char *)((((t1 * 0x9C) + 0x8C34C9F8) + 0x0))) != 0) {
            t1 = (t1 + 0x1);
            if ((int)t1 >= (int)0x8) {
                break;
            }
            continue;
        }
        break;
    }
    t2 = 0x0;
    if (t1 != 8) {
        t3 = FUN_8c21e31a(t0);
        t4 = FUN_8c21e31e(t0);
        t5 = FUN_8c21e322(t0);
        t0 = ADXB_Create(a5, t3, ((unsigned int)t4 >> 1), (((unsigned int)t4 >> 1) + ((unsigned int)t5 >> 1)));
        *(unsigned int *)((((t1 * 0x9C) + 0x8C34C9F8) + 0x4)) = t0;
        FUN_8c2986ec(t0, 0x8C29B504, ((t1 * 0x9C) + 0x8C34C9F8));
        if ((*(int *)((((t1 * 0x9C) + 0x8C34C9F8) + 0x4))) == 0) {
            t0 = 0x0;
        } else {
            *(unsigned int *)((((t1 * 0x9C) + 0x8C34C9F8) + 0x8)) = a4;
            *(unsigned char *)((((t1 * 0x9C) + 0x8C34C9F8) + 0x2)) = a5;
            if ((int)a5 > 0) {
                t3 = 0x0;
                t4 = 0x0;
                for (;;) {
                    t4 = (t4 + 0x1);
                    *(unsigned int *)((((((t1 * 0x9C) + 0x8C34C9F8) + 0xC) + t3) + 0x0)) = (*(int *)((a6 + t3)));
                    t3 = (t3 + 0x4);
                    if ((int)t4 >= (int)a5) {
                        break;
                    }
                }
            }
            *(unsigned char *)((((t1 * 0x9C) + 0x8C34C9F8) + 0x1)) = 0x0;
            adxsjd_clear(((t1 * 0x9C) + 0x8C34C9F8));
            (((struct o48_uint *)(((t1 * 0x9C) + 0x8C34C9F8)))->v) = 0x0;
            (((struct o4C_uint *)(((t1 * 0x9C) + 0x8C34C9F8)))->v) = 0x0;
            (((struct o50_uint *)(((t1 * 0x9C) + 0x8C34C9F8)))->v) = 0x0;
            (((struct o54_uint *)(((t1 * 0x9C) + 0x8C34C9F8)))->v) = 0x0;
            *(unsigned char *)((((t1 * 0x9C) + 0x8C34C9F8) + 0x0)) = 0x1;
            t0 = ((t1 * 0x9C) + 0x8C34C9F8);
        }
        t2 = t0;
    }
    return t2;
}

float _in_asins(float f4)
{
    int stk[2];
    register int t1;
    int t14;
    register float u21;
    register float u22;
    register float u30;
    register float u31;
    register float u57;
    register float u37;
    register float u38;
    register float t43;
    register float u85;
    register float u71;
    register float u39;
    register float u40;
    register float u41;

    *(float *)(((int)stk + 4)) = f4;
    t1 = 0x0;
    if ((int)(*(int *)(((int)stk + 4))) < 0) {
        t1 = 0x8;
    }
    t14 = (t1 | 0x4);
    if (f4 == 0.0f) {
    } else {
        t14 = (t1 | 0x2);
        if (((*(int *)(((int)stk + 4))) & 0x7FFFFFFF) == 0x7F800000) {
        } else {
            t14 = t1;
            if (f4 != f4) {
                t14 = (t1 | 0x1);
            }
        }
    }
    if ((0x1 & t14) != 0) {
        return ((((struct o0_float *)0x8C102D28)->v));
    }
    *(float *)(((int)stk + 0)) = f4;
    if (((*(int *)((((int)stk + 0) + 0x0))) & 0x80000000) != 0) {
        *(float *)(((int)stk + 0)) = (-(*(float *)(((int)stk + 0))));
    }
    u21 = *(float *)(((int)stk + 0));
    u22 = (((struct oC_float *)0x8C102D28)->v);
    if (u21 > u22) {
        u85 = ((((struct o0_float *)0x8C102D28)->v));
    } else {
        if (u21 == u22) {
            u30 = (((struct o28_float *)0x8C102D28)->v);
            u31 = u30;
            if ((t14 & 0x8) != 0) {
                u31 = (-u30);
            }
            u71 = u31;
        } else {
            u57 = f4;
            if ((t14 & 0x4) != 0) {
            } else {
                if (((((struct o10_float *)0x8C102D28)->v)) > (*(float *)(((int)stk + 0)))) {
                    u37 = (f4 * f4);
                    u39 = _builtin_sqrtf((u22 - u37));
                    u40 = (u22 + _builtin_sqrtf((u22 - u37)));
                    u41 = (f4 / (u22 + _builtin_sqrtf((u22 - u37))));
                } else {
                    u38 = (f4 * f4);
                    u39 = _builtin_sqrtf((u22 - u38));
                    u40 = (u22 - _builtin_sqrtf((u22 - u38)));
                    u41 = ((u22 - _builtin_sqrtf((u22 - u38))) / f4);
                }
                t43 = _in_atans(u41);
                u57 = (_in_ldexps(0x1, t43));
            }
            u71 = u57;
        }
        u85 = u71;
    }
    return u85;
}

int FUN_8c021318(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t5;

    t0 = _jtActionGet(0x222);
    t1 = 0x0;
    if (t0 != 0) {
        t2 = 0x0;
        if ((a4 & 0x80) != 0) {
            t1 = 0x0;
            if (63.5f > (float)((((struct o94_int *)(t0))->v))) {
                t4 = 0x0;
                if (!(63.5f > (float)((((struct o8C_int *)(t0))->v)))) {
                    t4 = 0x80;
                }
                t1 = t4;
            }
            t2 = t1;
        }
        t1 = t2;
        if ((a4 & 0x40) != 0) {
            t4 = t2;
            if ((float)((((struct o94_int *)(t0))->v)) > -63.5f) {
                t5 = t2;
                if (!((float)((((struct o8C_int *)(t0))->v)) > -63.5f)) {
                    t5 = (t2 | 0x40);
                }
                t4 = t5;
            }
            t1 = t4;
        }
        t2 = t1;
        if ((a4 & 0x20) != 0) {
            t4 = t1;
            if (63.5f > (float)((((struct o98_int *)(t0))->v))) {
                t5 = t1;
                if (!(63.5f > (float)((((struct o90_int *)(t0))->v)))) {
                    t5 = (t1 | 0x20);
                }
                t4 = t5;
            }
            t2 = t4;
        }
        t1 = t2;
        if ((a4 & 0x10) != 0) {
            t4 = t2;
            if ((float)((((struct o98_int *)(t0))->v)) > -63.5f) {
                t5 = t2;
                if (!((float)((((struct o90_int *)(t0))->v)) > -63.5f)) {
                    t5 = (t2 | 0x10);
                }
                t4 = t5;
            }
            t1 = t4;
        }
    }
    return t1;
}

int FUN_8c01e3fc(int a4, int a5)
{
    int stk[9];
    register float u6;
    register int t14;
    register int t17;

    if (((((struct o6C_int *)(a4))->v)) != 0) {
        (((struct oC_float *)(((int)stk + 8)))->v) = (((((struct o844_float *)(a5))->v)) - ((((struct o88_float *)(a4))->v)));
        (((struct o10_float *)(((int)stk + 8)))->v) = 0.0f;
        (((struct o14_float *)(((int)stk + 8)))->v) = (((((struct o84C_float *)(a5))->v)) - ((((struct o90_float *)(a4))->v)));
        njUnitVector((((int)stk + 8) + 0xC));
        u6 = (((struct o14_float *)(((int)stk + 8)))->v);
        *(float *)(((0x0 + ((int)stk + 8)) + 0x0)) = (((((struct oB8_float *)(a5))->v)) + (((*(float *)(((int)stk + 20))) * 30.0f)));
        (((struct o4_float *)(((int)stk + 8)))->v) = (((((struct oBC_float *)(a5))->v)) + -5.0f);
        (((struct o8_float *)(((int)stk + 8)))->v) = (((((struct oC0_float *)(a5))->v)) + ((u6 * 30.0f)));
        *(int *)((int)stk + 4) = 0x3;
        t14 = (*(int *)((a4 + 0x4)));
        *(int *)((int)stk + 0) = t14;
        t17 = (FUN_8c0b6d34(((((struct o238_int *)(a4))->v)), (a5 + 0x844), (((int)stk + 0) + 0x8), (a4 + 0x23C), t14, 0x3));
    } else {
        (((struct o23C_uint *)(a4))->v) = 0x0;
        t17 = 0x23C;
    }
    return t17;
}

int FUN_8c04aa48(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t5;

    t0 = _jtActionGet(0x223);
    t1 = 0x0;
    if (t0 != 0) {
        t2 = 0x0;
        if ((a4 & 0x80) != 0) {
            t1 = 0x0;
            if (63.5f > (float)((((struct oA0_int *)(t0))->v))) {
                t4 = 0x0;
                if (!(63.5f > (float)((((struct o98_int *)(t0))->v)))) {
                    t4 = 0x80;
                }
                t1 = t4;
            }
            t2 = t1;
        }
        t1 = t2;
        if ((a4 & 0x40) != 0) {
            t4 = t2;
            if ((float)((((struct oA0_int *)(t0))->v)) > -63.5f) {
                t5 = t2;
                if (!((float)((((struct o98_int *)(t0))->v)) > -63.5f)) {
                    t5 = (t2 | 0x40);
                }
                t4 = t5;
            }
            t1 = t4;
        }
        t2 = t1;
        if ((a4 & 0x20) != 0) {
            t4 = t1;
            if (63.5f > (float)((((struct oA4_int *)(t0))->v))) {
                t5 = t1;
                if (!(63.5f > (float)((((struct o9C_int *)(t0))->v)))) {
                    t5 = (t1 | 0x20);
                }
                t4 = t5;
            }
            t2 = t4;
        }
        t1 = t2;
        if ((a4 & 0x10) != 0) {
            t4 = t2;
            if ((float)((((struct oA4_int *)(t0))->v)) > -63.5f) {
                t5 = t2;
                if (!((float)((((struct o9C_int *)(t0))->v)) > -63.5f)) {
                    t5 = (t2 | 0x10);
                }
                t4 = t5;
            }
            t1 = t4;
        }
    }
    return t1;
}

int FUN_8c0b5484(int a4, int a5)
{
    int stk[9];
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t33;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t11;
    register int t13;
    register int t19;
    register int t21;
    register int t32;

    t0 = *(int *)((a5 + 0x18));
    t1 = *(int *)((a5 + 0x1C));
    t2 = *(short *)((t0 + 0x0));
    *(unsigned int *)(((int)stk + 0)) = (((((short)t2 << 1) + (short)t2) << 2) + a4);
    t4 = *(short *)((t0 + 0x2));
    *(unsigned int *)(((int)stk + 4)) = (((((short)t4 << 1) + (short)t4) << 2) + a4);
    t33 = (((((short)t4 << 1) + (short)t4) << 2) + a4);
    if ((int)(unsigned short)t1 > 0) {
        t6 = (((unsigned int)t1 >> 16) << 16);
        t7 = (unsigned short)t1;
        t8 = (t0 + 0x4);
        for (;;) {
            t9 = *(short *)((t8 + 0x0));
            *(unsigned int *)(((int)stk + 8)) = (((((short)t9 << 1) + (short)t9) << 2) + a4);
            t8 = (t8 + 0x2);
            if ((t6 & 0x40000000) != 0) {
                t11 = *(int *)(((int)stk + 0));
                t13 = *(int *)((t11 + 0x4));
                *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = (*(int *)((t11 + 0x0)));
                *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t13;
                *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)((t11 + 0x8)));
                FUN_8c104a68((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), (((int)stk + 0) + 0x18));
            } else {
                t19 = *(int *)(((int)stk + 0));
                t21 = *(int *)((t19 + 0x4));
                *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = (*(int *)((t19 + 0x0)));
                *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t21;
                *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)((t19 + 0x8)));
                FUN_8c104a68((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x18));
            }
            t6 = (t6 ^ 0x40000000);
            FUN_8c0b567c((((int)stk + 0) + 0xC), ((int)stk + 0), 0x0);
            t7 = (t7 - 1);
            *(unsigned int *)(((int)stk + 0)) = (*(int *)(((int)stk + 4)));
            t32 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 4)) = t32;
            if ((int)t7 <= 0) {
                break;
            }
        }
        t33 = t32;
    }
    return t33;
}

int FUN_8c0b5d68(int a4, int a5)
{
    int stk[9];
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t33;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t11;
    register int t13;
    register int t19;
    register int t21;
    register int t32;

    t0 = *(int *)((a5 + 0x18));
    t1 = *(int *)((a5 + 0x1C));
    t2 = *(short *)((t0 + 0x0));
    *(unsigned int *)(((int)stk + 0)) = (((((short)t2 << 1) + (short)t2) << 2) + a4);
    t4 = *(short *)((t0 + 0x2));
    *(unsigned int *)(((int)stk + 4)) = (((((short)t4 << 1) + (short)t4) << 2) + a4);
    t33 = (((((short)t4 << 1) + (short)t4) << 2) + a4);
    if ((int)(unsigned short)t1 > 0) {
        t6 = (((unsigned int)t1 >> 16) << 16);
        t7 = (unsigned short)t1;
        t8 = (t0 + 0x4);
        for (;;) {
            t9 = *(short *)((t8 + 0x0));
            *(unsigned int *)(((int)stk + 8)) = (((((short)t9 << 1) + (short)t9) << 2) + a4);
            t8 = (t8 + 0x2);
            if ((t6 & 0x40000000) != 0) {
                t11 = *(int *)(((int)stk + 0));
                t13 = *(int *)((t11 + 0x4));
                *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = (*(int *)((t11 + 0x0)));
                *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t13;
                *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)((t11 + 0x8)));
                FUN_8c104a68((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), (((int)stk + 0) + 0x18));
            } else {
                t19 = *(int *)(((int)stk + 0));
                t21 = *(int *)((t19 + 0x4));
                *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = (*(int *)((t19 + 0x0)));
                *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t21;
                *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)((t19 + 0x8)));
                FUN_8c104a68((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x18));
            }
            t6 = (t6 ^ 0x40000000);
            FUN_8c0b5f60((((int)stk + 0) + 0xC), ((int)stk + 0), 0x0);
            t7 = (t7 - 1);
            *(unsigned int *)(((int)stk + 0)) = (*(int *)(((int)stk + 4)));
            t32 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 4)) = t32;
            if ((int)t7 <= 0) {
                break;
            }
        }
        t33 = t32;
    }
    return t33;
}

int FUN_8c0c84c4(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    if (((((struct o0_int *)0x8C8E0000)->v)) != 0x58544645) {
        for (;;) {
        }
    }
    (((struct o4_uint *)0x8C8E0000)->v) = (((((struct o4_int *)0x8C8E0000)->v)) + 0x8C8E0000);
    (((struct oC_uint *)0x8C8E0000)->v) = (((((struct oC_int *)0x8C8E0000)->v)) + 0x8C8E0000);
    t0 = (((struct oC_int *)0x8C8E0000)->v);
    t1 = ((((struct o4_int *)0x8C8E0000)->v));
    t2 = a6;
    t3 = a7;
    for (;;) {
        t4 = *(int *)((t1 + 0x0));
        if (t4 == 0) {
            break;
        }
        *(unsigned int *)((t1 + 0x0)) = (t4 + 0x8C8E0000);
        t4 = 0x0;
        *(unsigned int *)((t1 + 0x4)) = ((*(int *)((t1 + 0x4))) + 0x8C8E0000);
        t2 = (*(int *)((t1 + 0x0)));
        *(unsigned int *)((t2 + 0x0)) = ((*(int *)((t2 + 0x0))) + 0x8C8E0000);
        t3 = (*(int *)((t2 + 0x4)));
        t2 = (*(int *)((t1 + 0x4)));
        if ((unsigned int)t3 > (unsigned int)0x0) {
            t5 = t3;
            t5 = (t5 - 2);
            if ((unsigned int)((t3 + 0x1) - 1) > (unsigned int)0x2) {
                t6 = 0x0;
                for (;;) {
                    t8 = (*(int *)((t2 + t6)));
                    t7 = t2;
                    t4 = (t4 + 0x2);
                    t8 = (t8 + 0x8C8E0000);
                    *(unsigned int *)((t2 + t6)) = t8;
                    t7 = (t7 + t6);
                    t8 = (*(int *)((t7 + 0x4)));
                    t6 = (t6 + 0x8);
                    t8 = (t8 + 0x8C8E0000);
                    *(unsigned int *)((t7 + 0x4)) = t8;
                    if ((unsigned int)t5 <= (unsigned int)t4) {
                        break;
                    }
                }
            }
            t5 = (t4 << 2);
            for (;;) {
                if ((unsigned int)t3 <= (unsigned int)t4) {
                    break;
                }
                t7 = (*(int *)((t2 + t5)));
                t4 = (t4 + 0x1);
                t7 = (t7 + 0x8C8E0000);
                *(unsigned int *)((t2 + t5)) = t7;
                t5 = (t5 + 0x4);
            }
        }
        t1 = (t1 + 0x8);
    }
    t1 = 0x0;
    t2 = 0x0;
    for (;;) {
        if ((unsigned int)((((struct o8_int *)0x8C8E0000)->v)) <= (unsigned int)t2) {
            break;
        }
        t3 = *(int *)((t0 + t1));
        if (t3 != 0) {
            *(unsigned int *)((t0 + t1)) = (t3 + 0x8C8E0000);
        }
        t1 = (t1 + 0x4);
        t2 = (t2 + 0x1);
    }
    return ((((struct o4_int *)0x8C8E0000)->v));
}

int sdMemBlkQueuePop(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = *(int *)0x8C2AFD50;
    t2 = 0xD000001;
    if (t1 == 0) {
    } else {
        *(unsigned int *)((a4 + 0x0)) = (*(int *)(((((((((struct o74_int *)(t1))->v)) << 2) << 1) + ((((struct o68_int *)(t1))->v))) + 0x0)));
        t3 = *(int *)0x8C2AFD50;
        *(unsigned int *)((a5 + 0x0)) = (*(int *)(((((((((struct o74_int *)(t3))->v)) << 2) << 1) + ((((struct o68_int *)(t3))->v))) + 0x4)));
        t3 = *(int *)0x8C2AFD50;
        *(unsigned int *)(((((((((struct o74_int *)(t3))->v)) << 2) << 1) + ((((struct o68_int *)(t3))->v))) + 0x0)) = 0x0;
        t3 = *(int *)0x8C2AFD50;
        *(unsigned int *)(((((((((struct o74_int *)(t3))->v)) << 2) << 1) + ((((struct o68_int *)(t3))->v))) + 0x4)) = 0x0;
        t3 = *(int *)0x8C2AFD50;
        (((struct o74_uint *)(t3))->v) = (((((struct o74_int *)(t3))->v)) + 0x1);
        t3 = *(int *)0x8C2AFD50;
        if (((((struct o74_int *)(t3))->v)) == ((((struct o6C_int *)(t3))->v))) {
            (((struct o74_uint *)((*(int *)0x8C2AFD50)))->v) = 0x0;
        }
        t3 = *(int *)0x8C2AFD50;
        (((struct o78_uint *)(t3))->v) = (((((struct o78_int *)(t3))->v)) - 1);
        t2 = 0x0;
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    if (t2 != 0) {
        sdSysErrTrap(0x8C2A0308, t2, 0x8C2AFD50, t1);
    }
    return t2;
}

float FUN_8c01b51c(int a4, int a5)
{
    register int t0;
    register float u0;

    t0 = *(int *)(((a5 + 0x8) + 0x4));
    (((struct oB8_uint *)(a4))->v) = (*(int *)(((a5 + 0x8) + 0x0)));
    *(unsigned int *)(((a4 + 0xB8) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0xB8) + 0x8)) = (*(int *)(((a5 + 0x8) + 0x8)));
    (((struct o16C_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o168_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o170_uint *)(a4))->v) = (*(int *)((a5 + 0x1C)));
    (((struct o668_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o66C_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o670_uint *)(a4))->v) = (*(int *)((a5 + 0x1C)));
    (((struct oDC_float *)(a4))->v) = ((((struct o4_float *)(a5))->v));
    t0 = *(int *)(((a5 + 0x8) + 0x4));
    (((struct o498_uint *)(a4))->v) = (*(int *)(((a5 + 0x8) + 0x0)));
    *(unsigned int *)(((a4 + 0x498) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x498) + 0x8)) = (*(int *)(((a5 + 0x8) + 0x8)));
    (((struct o49C_float *)(a4))->v) = (((((struct o49C_float *)(a4))->v)) + 14.0f);
    t0 = *(int *)(((a5 + 0x8) + 0x4));
    (((struct o4A4_uint *)(a4))->v) = (*(int *)(((a5 + 0x8) + 0x0)));
    *(unsigned int *)(((a4 + 0x4A4) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x4A4) + 0x8)) = (*(int *)(((a5 + 0x8) + 0x8)));
    (((struct o4A8_float *)(a4))->v) = (((((struct o4A8_float *)(a4))->v)) + 14.0f);
    t0 = *(int *)(((a5 + 0x8) + 0x4));
    (((struct o4B0_uint *)(a4))->v) = (*(int *)(((a5 + 0x8) + 0x0)));
    *(unsigned int *)(((a4 + 0x4B0) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x4B0) + 0x8)) = (*(int *)(((a5 + 0x8) + 0x8)));
    (((struct o4B4_float *)(a4))->v) = (((((struct o4B4_float *)(a4))->v)) + 14.0f);
    u0 = (((struct oC_float *)(a5))->v);
    (((struct oFC_float *)(a4))->v) = u0;
    return u0;
}

int FUN_8c06f724(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = _jtActionGet(0x1A);
    t1 = _jtActionGet(0x29B);
    if (t1 == 0) {
        _jtActionSet(t0, 0x8C070254, 0x8C070364, 0x8C0701EC, 0x8C070248, 0x6C, 0x29B, 0x0);
    }
    FUN_8c0f087c(t0);
    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        *(unsigned int *)((t1 + 0x8C2C754C)) = 0x0;
        *(unsigned char *)(((*(int *)((t1 + 0x8C1B63F4))) + 0x0)) = 0x0;
        t0 = (t0 + 0x2);
        *(unsigned int *)((t1 + 0x8C2C74F0)) = 0x0;
        *(unsigned int *)(((t1 + 0x8C2C754C) + 0x4)) = 0x0;
        t2 = *(int *)(((t1 + 0x8C1B63F4) + 0x4));
        *(unsigned char *)((t2 + 0x0)) = 0x0;
        t3 = (t1 + 0x8C2C74F0);
        t1 = (t1 + 0x8);
        *(unsigned int *)((t3 + 0x4)) = 0x0;
        if ((unsigned int)0x15 <= (unsigned int)t0) {
            break;
        }
    }
    t1 = t2;
    t2 = t0;
    t3 = (t0 << 2);
    for (;;) {
        if ((unsigned int)0x17 <= (unsigned int)t2) {
            break;
        }
        t1 = 0x8C2C754C;
        *(unsigned int *)((t3 + t1)) = 0x0;
        t2 = (t2 + 0x1);
        t1 = 0x8C1B63F4;
        t1 = (*(int *)((t3 + t1)));
        *(unsigned char *)((t1 + 0x0)) = 0x0;
        t1 = 0x8C2C74F0;
        *(unsigned int *)((t3 + t1)) = 0x0;
        t3 = (t3 + 0x4);
    }
    (((struct o0_uchar *)0x8C1B6451)->v) = 0x0;
    (((struct o8_uchar *)0x8C1B6451)->v) = 0x0;
    (((struct o10_uchar *)0x8C1B6451)->v) = 0x0;
    (((struct o18_uchar *)0x8C1B6451)->v) = 0x0;
    FUN_8c06dc0c();
    *(unsigned int *)0x8C2C72E8 = 0x0;
    return 0x0;
}

int FUN_8c0e712c(int a4, int a5, int a6, int a7)
{
    register int t0;

    if ((int)a5 <= (int)0x1B) {
        if ((int)a5 >= (int)0x1B) {
            t0 = (_jtSndActSeSet(0x0, a4, a6, 0x10, a5, 0xFFFFFFFF));
        } else {
            t0 = 0x0;
            if (((int)a5 <= (int)0xC) && ((int)a5 >= (int)0x7)) {
                t0 = 0x0;
                if ((a5 != 7) && ((a5 != 8) && (a5 != 12))) {
                } else {
                    t0 = (_jtSndActSeSet(0x0, a4, a6, 0x11, a5, 0xFFFFFFFF));
                }
            }
        }
        return t0;
    }
    if ((int)a5 <= (int)0x1C) {
        t0 = 0x0;
        if (a5 != 28) {
        } else {
            t0 = (_jtSndActSeSet(0x0, a4, a6, 0x10, a5, 0xFFFFFFFF));
        }
        return t0;
    }
    if (((int)a5 <= (int)0x2C) && ((int)a5 >= (int)0x1D)) {
        t0 = *(int *)((((a5 - 0x1D) << 2) + 0x8C0E7188));
        return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, a7);
    }
    return 0x0;
}

int FUN_8c0e95e4(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = FUN_8c0e96d0(a4);
    t1 = 0x0;
    if (t0 != 0) {
        t2 = *(int *)((t0 + 0x0));
        FUN_8c0b2ae0(((((struct o158_int *)(a4))->v)), (((((t2 << 1) + t2) << 2) << 1) + 0x8C1D72C4));
        (((struct o160_uint *)(a4))->v) = t0;
        if ((((((struct o70_int *)(a4))->v)) == 0) && ((int)0xF > (int)0x0)) {
            t2 = 0x0;
            t3 = 0x0;
            for (;;) {
                *(unsigned int *)(((a4 + 0x94) + t2)) = (*(int *)(((a4 + 0x98) + t2)));
                t3 = (t3 + 0x2);
                *(unsigned int *)((((a4 + 0x94) + t2) + 0x4)) = (*(int *)((((a4 + 0x98) + t2) + 0x4)));
                t2 = (t2 + 0x8);
                if ((int)0xD <= (int)t3) {
                    break;
                }
            }
            t2 = (t3 << 2);
            t4 = t3;
            t3 = 0x94;
            for (;;) {
                if ((int)0xF <= (int)t4) {
                    break;
                }
                t3 = (*(int *)(((a4 + 0x98) + t2)));
                t4 = (t4 + 0x1);
                *(unsigned int *)(((a4 + 0x94) + t2)) = t3;
                t2 = (t2 + 0x4);
            }
        }
        if ((int)0x10 > (int)0x0) {
            t2 = 0x0;
            t3 = 0x0;
            for (;;) {
                if ((*(int *)(((a4 + 0x94) + t2))) == 0xFFFFFFFF) {
                    break;
                }
                t3 = (t3 + 0x1);
                t2 = (t2 + 0x4);
                if ((int)0x10 <= (int)t3) {
                    t2 = 0x1;
                    return t2;
                }
            }
            *(unsigned int *)(((a4 + 0x94) + (t3 << 2))) = (*(int *)((t0 + 0x0)));
        }
        t1 = 0x1;
    }
    return t1;
}

int kmChangeContextDSTBlendMode(int a4)
{
    if ((unsigned int)a4 < (unsigned int)0xC) {
        switch ((a4 << 1)) {
            case 0:
            {
                *(unsigned int *)0x8C32FA6C = (((*(int *)0x8C32FA6C) & 0x1FFFFFFF) | 0xA0000000);
                *(unsigned int *)0x8C32FA6C = ((0xE3FFFFFF & (*(int *)0x8C32FA6C)) | 0x10000000);
            }
                break;
            case 2:
            {
                *(unsigned int *)0x8C32FA6C = (((*(int *)0x8C32FA6C) & 0x1FFFFFFF) | 0x80000000);
                *(unsigned int *)0x8C32FA6C = ((0xE3FFFFFF & (*(int *)0x8C32FA6C)) | 0x14000000);
            }
                break;
            case 4:
            {
                *(unsigned int *)0x8C32FA6C = ((0xE3FFFFFF & (*(int *)0x8C32FA6C)) | 0x18000000);
            }
                break;
            case 6:
            case 10:
            {
            }
                break;
            case 8:
            {
                *(unsigned int *)0x8C32FA6C = ((0xE3FFFFFF & (*(int *)0x8C32FA6C)) | 0x1C000000);
            }
                break;
            case 12:
            {
                *(unsigned int *)0x8C32FA6C = ((0xE3FFFFFF & (*(int *)0x8C32FA6C)) | 0x14000000);
            }
                break;
            case 14:
            {
                *(unsigned int *)0x8C32FA6C = ((0xE3FFFFFF & (*(int *)0x8C32FA6C)) | 0xC000000);
            }
                break;
            case 16:
            {
                *(unsigned int *)0x8C32FA6C = ((0xE3FFFFFF & (*(int *)0x8C32FA6C)) | 0x10000000);
            }
                break;
            case 18:
            {
                *(unsigned int *)0x8C32FA6C = ((0xE3FFFFFF & (*(int *)0x8C32FA6C)) | 0x8000000);
            }
                break;
            case 20:
            {
                *(unsigned int *)0x8C32FA6C = ((0xE3FFFFFF & (*(int *)0x8C32FA6C)) | 0x4000000);
            }
                break;
            default:
            {
                *(unsigned int *)0x8C32FA6C = (0xE3FFFFFF & (*(int *)0x8C32FA6C));
            }
                break;
        }
    }
    *(unsigned int *)0x8C2AADB0 = (*(int *)0x8C32FA6C);
    return 0x0;
}

void FUN_8c0def20(int a4, int a5, int a6, int a7, float f4)
{
    register int t2;
    register int t6;
    register float u3;
    register float u5;

    if (a4 != 0) {
        t2 = (*(int *)((a4 + 0x0)));
        for (;;) {
            t6 = *(int *)((t2 + 0x0));
            if (t6 == 16) {
                return;
            }
            if ((*(int *)((t2 + 0x4))) == a5) {
                u3 = f4;
                u3 = (u3 + (-1.20000005f));
                u5 = (float)((*(int *)((t2 + 0x8))));
                if ((u5 > u3) && !(u5 > f4)) {
                    break;
                }
                t2 = (t2 + 0x1C);
                continue;
            }
            t2 = (t2 + 0x1C);
        }
        if (((int)t6 <= (int)0x10) && ((int)t6 >= (int)0x1)) {
            ((int (*)(int, int, int, int, float))((*(int *)((((t6 - 0x1) << 2) + 0x8C0DEF68)))))(a4, a5, a6, a7, f4);
    return;
        }
        for (;;) {
        }
    }
}

int FUN_8c0e3894(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    if (a4 == 0) {
        return 0x0;
    }
    t1 = (*(int *)((a4 + 0x4)));
    for (;;) {
        t2 = *(short *)((t1 + 0x0));
        if ((unsigned char)(short)t2 == 0xFF) {
            return t0;
        }
        if ((int)(unsigned char)(short)t2 <= (int)0x40) {
            if ((int)(unsigned char)(short)t2 >= (int)0x40) {
                t0 = (*(short *)((t1 + 0x2)));
                t1 = (t1 + 0x2);
                t1 = (t1 + (((short)t0 + 0x1) << 1));
                continue;
            }
            if (((int)(unsigned char)(short)t2 <= (int)0x17) && ((int)(unsigned char)(short)t2 >= 0)) {
                break;
            }
            continue;
        }
        t0 = (unsigned char)(short)t2;
        if (t0 != 65) {
        } else {
            t0 = (*(short *)((t1 + 0x2)));
            t1 = (t1 + 0x2);
            t1 = (t1 + (((short)t0 + 0x1) << 1));
        }
    }
    t0 = *(int *)((((unsigned char)(short)t2 << 2) + 0x8C0E38C8));
    return ((int (*)(int, int, int, int))(t0))(0x17, a5, 0x40, t1);
}
