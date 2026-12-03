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


