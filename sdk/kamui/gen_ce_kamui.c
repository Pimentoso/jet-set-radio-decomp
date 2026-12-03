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
void FUN_8c0e3894(int a4, int a5);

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


