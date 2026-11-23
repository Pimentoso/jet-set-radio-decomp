/* Straight-line functions with calls and guards (batch gen_cb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o100_float { char p[0x100]; float v; };
struct o104_float { char p[0x104]; float v; };
struct o108_float { char p[0x108]; float v; };
struct o114_float { char p[0x114]; float v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_int { char p[0x11C]; int v; };
struct o120_int { char p[0x120]; int v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o12C_int { char p[0x12C]; int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o168_int { char p[0x168]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o208_uint { char p[0x208]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o31C_int { char p[0x31C]; int v; };
struct o31C_uint { char p[0x31C]; unsigned int v; };
struct o34_short { char p[0x34]; short v; };
struct o3B4_float { char p[0x3B4]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3E_short { char p[0x3E]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_short { char p[0x40]; short v; };
struct o42_short { char p[0x42]; short v; };
struct o44_int { char p[0x44]; int v; };
struct o48_short { char p[0x48]; short v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_short { char p[0x4A]; short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4EC_int { char p[0x4EC]; int v; };
struct o550_int { char p[0x550]; int v; };
struct o57C_int { char p[0x57C]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o59C_float { char p[0x59C]; float v; };
struct o5A8_float { char p[0x5A8]; float v; };
struct o5AC_uint { char p[0x5AC]; unsigned int v; };
struct o5B0_float { char p[0x5B0]; float v; };
struct o5B8_uint { char p[0x5B8]; unsigned int v; };
struct o5BC_int { char p[0x5BC]; int v; };
struct o5BC_uint { char p[0x5BC]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6D_uchar { char p[0x6D]; unsigned char v; };
struct o6E_uchar { char p[0x6E]; unsigned char v; };
struct o6F_uchar { char p[0x6F]; unsigned char v; };
struct o70_int { char p[0x70]; int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o7C_ushort { char p[0x7C]; unsigned short v; };
struct o7E_ushort { char p[0x7E]; unsigned short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o884_uint { char p[0x884]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o8F_uchar { char p[0x8F]; unsigned char v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o98_float { char p[0x98]; float v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_short { char p[0xA4]; short v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_ushort { char p[0xA8]; unsigned short v; };
struct oAC_float { char p[0xAC]; float v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC8_float { char p[0xC8]; float v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oD8_int { char p[0xD8]; int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_int { char p[0xDC]; int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_int { char p[0xF8]; int v; };
int ADX_DecodeInfoSpsd(int, int, int, int, int, int, int, int, int, int, int);
int EnemyLibCalcAngle(int, int, int);
float FUN_8c0106ec(float);
int FUN_8c0208e4(int);
int FUN_8c04a980(int);
int FUN_8c04ae58(int);
int FUN_8c04ae88(int);
int FUN_8c05d45c(int);
float FUN_8c07ab28(float, float);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0bb80c(int, int, int, int, int, float, float);
int FUN_8c0bbd78(int, int, int, int, int, float, float, float);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
float FUN_8c0c35b8(int);
int FUN_8c0ceaf4(int);
int FUN_8c0cec78(int);
int FUN_8c0cfbdc(int);
int FUN_8c0cfcac(int);
int FUN_8c0d9700(int, int);
int FUN_8c0fdd20(void);
float FUN_8c104fac(float);
int FUN_8c105520(int, int);
int FUN_8c223d00(int, int);
int FUN_8c2259de(int, int, int);
int FUN_8c22efa0(int, int, int, float);
float FUN_8c274194(int, int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c284668(int, int, int);
int FUN_8c28d718(int, int, int);
int FUN_8c29422e(int);
int FUN_8c29444e(int, int, int);
int FUN_8c29496c(int, int);
int FUN_8c294984(int, int);
int FUN_8c2949d4(void);
int VQDeQueueEntry(int, int);
float _app_coss(float);
extern int _builtin_get_imask(void);
float _in_fmods(int, float, float);
int _jtActionDelete(int, int);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int _jtSndActSeSet(int, int, int, int, int, int);
int buIsFormat(int);
int fmMngBit2Num(int, int);
int fmcalccrc(int, int);
float jtStageGetCameraDistance(int);
int jtStageGetPlayerDistance(int, int, int);
int jtStageGetStageObjectID(int, int);
int jtTranslate(float, float, float);
int kmiDMAtoTARequest(int, ...);
int kmiFBfree(int);
int kmiPurgeMemory(int, int);
int kmiWaitForFinishDMA(int);
int kmytex_VQFreeEntry(int);
int memset(int, int, int);
int njGetMatrix(int, int);
int njRotateXYZ(int, int, int, int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int FUN_8c04b538(int a4);
int FUN_8c040aec(int a4);
int FUN_8c062030(int a4);
int FUN_8c0670fc(int a4);
float FUN_8c07ab4c(int a4);
float FUN_8c0ed614(int a4);
int FUN_8c0fdac0(int a4, int a5, int a6, int a7);
int FUN_8c284782(int a4);
int vmsfs_fsetattr(int a4, int a5, int a6, int a7);
int _rnd(int a4, int a5);
float _in_coss(float f4);
int FUN_8c027da0(int a4);
int FUN_8c04a78c(int a4);
int FUN_8c05899c(int a4);
int FUN_8c06cdf8(int a4);
int FUN_8c09bc0c(int a4, int a5, int a6, int a7);
int jtColiInit(void);
int FUN_8c0ceefc(int a4);
int FUN_8c0cfdb4(int a4);
int FUN_8c0d9ed8(int a4, int a5);
int ADXB_DecodeHeaderSpsd(int a4, int a5, int a6);
int FUN_8c0db25c(int a4, int a5, int a6, int a7);
int FUN_8c0db644(int a4, int a5, int a6, int a7);
int FUN_8c0fdbc4(int a4, int a5, int a6, int a7);
int kmiVQFBfree(int a4);
int kmiCopyToFrameBuffer(int a4, int a5, int a6);

int FUN_8c04b538(int a4)
{
    int t0;
    register int t1;
    register int t2;

    t1 = *(int *)0x8C2E65D0;
    if ((t1 & 0x40) != 0) {
        t2 = (((struct o74_int *)(a4))->v);
        if ((int)t2 > 0) {
            (((struct o74_uint *)(a4))->v) = (t2 - 1);
            _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
        }
    } else {
        if (((t1 & 0x80) != 0) && (t0 = (((struct o74_int *)(a4))->v), (int)0x2 > (int)t0)) {
            (((struct o74_uint *)(a4))->v) = (t0 + 0x1);
            _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
        }
    }
    t0 = *(int *)0x8C2E65D0;
    if ((t0 & 0x4) != 0) {
        (((struct o7C_uint *)(a4))->v) = ((((struct o74_int *)(a4))->v));
        FUN_8c04ae88(a4);
        t1 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
    } else {
        if ((t0 & 0x2) != 0) {
            FUN_8c04ae58(a4);
            t2 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF));
        } else {
            t2 = (t0 & 0x8);
            if ((t0 & 0x8) != 0) {
                FUN_8c04a980(0x7);
                t2 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF));
            }
        }
        t1 = t2;
    }
    return t1;
}

int FUN_8c040aec(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;

    (((struct o5A8_float *)(a4))->v) = 1.0f;
    t0 = *(int *)(((njGetMatrix(a4, ((((struct o78_int *)(a4))->v)))) + 0x8));
    t1 = _jtActionDelete(a4, t0);
    u0 = (((struct o59C_float *)(a4))->v);
    u1 = u0;
    if (u0 > 2.14748365e+09f) {
        u1 = (u0 + -4.2949673e+09f);
    }
    FUN_8c0be358(((((struct o550_int *)(a4))->v)), ((((struct o57C_int *)(a4))->v)), 0x0, t1, (int)u1);
    (((struct o5B0_float *)(a4))->v) = (((((struct o59C_float *)(a4))->v)) / (float)(unsigned short)(*(short *)(((_jtActionDelete(a4, t0)) + 0x2))));
    t1 = _jtActionDelete(a4, t0);
    u0 = (((struct o4_float *)((njGetMatrix(a4, ((((struct o78_int *)(a4))->v))))))->v);
    (((struct o5AC_uint *)(a4))->v) = (FUN_8c0be7d8(t1, (a4 + 0x59C), 0x1, u0));
    (((struct o5B8_uint *)(a4))->v) = t0;
    (((struct o5BC_uint *)(a4))->v) = (FUN_8c0208e4(t0));
    t1 = (((struct o5BC_int *)(a4))->v);
    t2 = (t1 & 0x100);
    if ((t1 & 0x100) != 0) {
        t1 = *(short *)(((_jtActionDelete(a4, t0)) + 0x2));
        (((struct o3B4_float *)(a4))->v) = (1.0f / (float)(unsigned short)t1);
        t2 = (unsigned short)t1;
    }
    return t2;
}

int FUN_8c062030(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C2E65D0;
    if ((t0 & 0x40) != 0) {
        (((struct o31C_uint *)(a4))->v) = 0x0;
        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    } else {
        if ((t0 & 0x80) != 0) {
            (((struct o31C_uint *)(a4))->v) = 0x1;
            _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
        }
    }
    t0 = *(int *)0x8C2E65D0;
    if ((t0 & 0x4) != 0) {
        t1 = (((struct o31C_int *)(a4))->v);
        if (t1 != 0) {
            t2 = t1;
            if (t1 != 1) {
            } else {
                (((struct o6C_uint *)(a4))->v) = ((((struct o70_int *)(a4))->v));
                t2 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF));
            }
            t1 = t2;
        } else {
            FUN_8c04a980(0x7);
            t1 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
        }
        t2 = t1;
    } else {
        t1 = (t0 & 0x2);
        if ((t0 & 0x2) != 0) {
            if (((((struct o31C_int *)(a4))->v)) == 1) {
                (((struct o6C_uint *)(a4))->v) = ((((struct o70_int *)(a4))->v));
                t0 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF));
            } else {
                (((struct o31C_uint *)(a4))->v) = 0x1;
                t0 = 0x31C;
            }
            t1 = t0;
        }
        t2 = t1;
    }
    return t2;
}

int FUN_8c0670fc(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C2E65D0;
    if ((t0 & 0x40) != 0) {
        (((struct oD8_uint *)(a4))->v) = 0x0;
        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    } else {
        if ((t0 & 0x80) != 0) {
            (((struct oD8_uint *)(a4))->v) = 0x1;
            _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
        }
    }
    t0 = *(int *)0x8C2E65D0;
    if ((t0 & 0x4) != 0) {
        t1 = (((struct oD8_int *)(a4))->v);
        if (t1 != 0) {
            t2 = t1;
            if (t1 != 1) {
            } else {
                (((struct o6C_uint *)(a4))->v) = ((((struct o70_int *)(a4))->v));
                t2 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF));
            }
            t1 = t2;
        } else {
            FUN_8c04a980(0x7);
            t1 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
        }
        t2 = t1;
    } else {
        t1 = (t0 & 0x2);
        if ((t0 & 0x2) != 0) {
            if (((((struct oD8_int *)(a4))->v)) == 1) {
                (((struct o6C_uint *)(a4))->v) = ((((struct o70_int *)(a4))->v));
                t0 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF));
            } else {
                (((struct oD8_uint *)(a4))->v) = 0x1;
                t0 = 0xD8;
            }
            t1 = t0;
        }
        t2 = t1;
    }
    return t2;
}

float FUN_8c07ab4c(int a4)
{
    int stk[6];
    register int t0;
    register int t2;
    register float u9;
    register float u15;
    register float u19;
    register float u20;
    register float u22;
    register float t26;

    t0 = _jtActionGet(0x6A);
    t2 = (((struct o4_int *)0x8C1B8F64)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1B8F64)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1B8F64)->v));
    *(unsigned int *)(((int)stk + 4)) = (((((struct o168_int *)(t0))->v)) + 0x8000);
    FUN_8c105520(((int)stk + 0), (((int)stk + 0) + 0xC));
    u9 = (((((struct oC_float *)(((int)stk + 0)))->v)) * ((((struct oDC_float *)(t0))->v)));
    (((struct oC_float *)(((int)stk + 0)))->v) = ((((u9 * 12.5f)) + ((((struct oB8_float *)(t0))->v))) - ((((struct o80_float *)(a4))->v)));
    (((struct o10_float *)(((int)stk + 0)))->v) = 0.0f;
    u15 = (((((struct o14_float *)(((int)stk + 0)))->v)) * ((((struct oDC_float *)(t0))->v)));
    (((struct o14_float *)(((int)stk + 0)))->v) = ((((u15 * 12.5f)) + ((((struct oC0_float *)(t0))->v))) - ((((struct o88_float *)(a4))->v)));
    EnemyLibCalcAngle((a4 + 0x8C), (((int)stk + 0) + 0xC), 0x8000);
    u19 = *(float *)(((int)stk + 12));
    u20 = (((struct o14_float *)(((int)stk + 0)))->v);
    u22 = (u20 * u20);
    (((struct o98_float *)(a4))->v) = ((FUN_8c104fac((((u19 * u19)) + u22))) / 12.5f);
    t26 = FUN_8c07ab28(((((struct o84_float *)(a4))->v)), ((((struct oBC_float *)(t0))->v)));
    (((struct o9C_float *)(a4))->v) = t26;
    return t26;
}

float FUN_8c0ed614(int a4)
{

    register float F0;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register float w0_0;
    register float w0_1;
    v0_3 = a4;
    (((struct o7C_uint *)(v0_3))->v) = (((((struct o7C_int *)(v0_3))->v)) & 0xFFFFFFEF);
    v0_4 = *(signed char *)((v0_3 + 0x8E));
    v0_5 = (signed char)(*(signed char *)((v0_3 + 0x8F)));
    v0_1 = (((signed char)v0_4 << 2));
    v0_0 = (v0_3);
    v0_2 = ((v0_3 + 0x568));
    v0_3 = ((signed char)v0_4);
    v0_4 = v0_5;
    L_8C0ED666:;
    if (!(((int)v0_4 > (int)v0_3))) goto L_8C0ED66A;
    if (((*(int *)((v0_2 + v0_1))) == 0)) goto L_8C0ED662;
    (((struct o8F_uchar *)(v0_0))->v) = v0_3;
    (((struct o7C_uint *)(v0_0))->v) = (((((struct o7C_int *)(v0_0))->v)) | 0x10);
    goto L_8C0ED66A;
    L_8C0ED66A:;
    v0_1 = (0x88);
    if (((unsigned int)0x3 > (unsigned int)((((struct o88_int *)(v0_0))->v)))) goto L_8C0ED6EE;
    *(unsigned int *)((v0_0 + v0_1)) = 0x0;
    v0_3 = (((struct o4EC_int *)(v0_0))->v);
    v0_1 = (0x4EC);
    v0_4 = (v0_3);
    v0_2 = (0x0);
    if ((v0_3 == 0)) goto L_8C0ED6E0;
    v0_3 = *(int *)((v0_4 + 0xC));
    *(unsigned int *)((v0_0 + v0_1)) = v0_2;
    (((struct o7C_uint *)(v0_0))->v) = (((((struct o7C_int *)(v0_0))->v)) | 0x8);
    w0_0 = FUN_8c274194((*(int *)((((((struct o84_int *)(v0_0))->v)) + 0x0))), v0_3);
    v0_1 = *(signed char *)((v0_0 + 0x8F));
    v0_2 = ((signed char)v0_1);
    v0_3 = ((((((signed char)v0_1 << 1) + (signed char)v0_1) << 2) + v0_0));
    F0 = (w0_0);
    w0_0 = (w0_0);
    L_8C0ED6D2:;
    v0_4 = *(signed char *)((v0_0 + 0x8E));
    v0_1 = ((signed char)v0_4);
    if (!(((int)v0_2 > (int)(signed char)v0_4))) goto L_8C0ED6EE;
    w0_1 = FUN_8c274194((*(int *)((((((struct o84_int *)(v0_0))->v)) + 0x0))), (v0_3 + 0x90));
    F0 = (w0_1);
    if ((!(w0_1 > w0_0))) goto L_8C0ED6EE;
    (((struct o8F_uchar *)(v0_0))->v) = ((*(signed char *)((v0_0 + 0x8F))) - 1);
    v0_2 = ((v0_2 - 1));
    v0_3 = ((v0_3 - 12));
    goto L_8C0ED6D2;
    L_8C0ED6EE:;
    return F0;
    L_8C0ED6E0:;
    (((struct o7C_uint *)(v0_0))->v) = (((((struct o7C_int *)(v0_0))->v)) & 0xFFFFFFF7);
    v0_1 = (0x7C);
    goto L_8C0ED6EE;
    L_8C0ED662:;
    v0_1 = ((v0_1 + 0x4));
    v0_3 = ((v0_3 + 0x1));
    goto L_8C0ED666;
}

int FUN_8c0fdac0(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t0;

    t0 = FUN_8c0fdd20();
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 4)) = a4;
        (((struct o74_float *)(t0))->v) = ((float)(unsigned char)(unsigned char)(*(signed char *)(((int)stk + 7))) / 255.0f);
        (((struct o78_float *)(t0))->v) = ((float)(unsigned char)(unsigned char)(*(signed char *)(((int)stk + 6))) / 255.0f);
        (((struct o7C_float *)(t0))->v) = ((float)(unsigned char)(unsigned char)(*(signed char *)(((int)stk + 5))) / 255.0f);
        (((struct o80_float *)(t0))->v) = ((float)(unsigned char)(unsigned char)(*(signed char *)(((int)stk + 4))) / 255.0f);
        *(unsigned int *)(((int)stk + 0)) = a5;
        (((struct o94_float *)(t0))->v) = ((float)(unsigned char)(unsigned char)(*(signed char *)(((int)stk + 3))) / 255.0f);
        (((struct o98_float *)(t0))->v) = ((float)(unsigned char)(unsigned char)(*(signed char *)(((int)stk + 2))) / 255.0f);
        (((struct o9C_float *)(t0))->v) = ((float)(unsigned char)(unsigned char)(*(signed char *)(((int)stk + 1))) / 255.0f);
        (((struct oA0_float *)(t0))->v) = ((float)(unsigned char)(unsigned char)(*(signed char *)(((int)stk + 0))) / 255.0f);
    }
    (((struct o6C_uint *)(t0))->v) = 0x2;
    return 0x6C;
}

int FUN_8c284782(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;

    t2 = *(int *)((a4 + 0xC));
    t3 = *(int *)((a4 + 0x4));
    t4 = FUN_8c28d718(t3, t2, 0x40);
    t5 = 0xFFFFFFFF;
    if (t4 != -1) {
        t4 = *(int *)((a4 + 0x14));
        t6 = FUN_8c28d718((t3 + ((((t4 + 0x1) << 2) << 2) << 2)), (((((t4 + 0x1) << 2) << 2) << 2) + t2), ((((*(int *)((a4 + 0x18))) << 2) << 2) << 2));
        t7 = 0xFFFFFFFF;
        if (t6 != -1) {
            t6 = fmMngBit2Num((((((t4 + 0x1) << 2) << 2) << 2) + t2), (*(int *)((a4 + 0x18))));
            *(unsigned int *)((a4 + 0x10)) = t6;
            t4 = 0xFFFFFFFA;
            if ((*(short *)((a4 + 0x2))) == 0) {
                t8 = 0x0;
                if ((int)t6 > 0) {
                    t9 = (t3 + 0x40);
                    t3 = t6;
                    for (;;) {
                        t6 = FUN_8c28d718(t9, (a4 + 0x34), 0x40);
                        if (t6 == -1) {
                            break;
                        }
                        if ((unsigned short)((((struct o34_short *)(a4))->v)) != 0xFFFF) {
                            t6 = fmcalccrc(0x3E, (a4 + 0x34));
                            if (((unsigned short)((((struct o3E_short *)((a4 + 0x34)))->v)) == (unsigned short)t6) && (t0 = (((struct o34_short *)(a4))->v), t1 = *(int *)((a4 + 0x14)), (int)(unsigned short)t0 < (int)t1)) {
                                FUN_8c284668((a4 + 0x34), ((((((unsigned short)((((struct o34_short *)(a4))->v)) + 0x1) << 2) << 2) << 2) + t2), 0x40);
                            }
                            t3 = (t3 - 1);
                            t9 = (t9 + 0x40);
                            if ((int)t3 <= 0) {
                                return 0x0;
                            }
                            continue;
                        }
                        return 0x0;
                    }
                    t8 = 0xFFFFFFFF;
                }
                t4 = t8;
            }
            t7 = t4;
        }
        t5 = t7;
    }
    return t5;
}

int vmsfs_fsetattr(int a4, int a5, int a6, int a7)
{
    int stk[15];
    register int t0;
    register int t44;
    register int t3;
    register int t5;
    register int t8;
    register int t10;
    register int t12;
    register int t13;
    register int t18;
    int t6;
    register int t7;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned short *)(((int)stk + 8)) = a6;
    *(unsigned char *)(((int)stk + 4)) = a7;
    *(unsigned int *)(((int)stk + 12)) = (a4 * 0x148);
    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x30)) = 0x1;
    t0 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x4));
    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x34)) = (*(int *)((((((t0 << 2) + t0) << 2) << 2) + 0x8C2AF47C)));
    t44 = 0xFFFFFF01;
    if ((*(signed char *)((((a4 * 0x148) + 0x8C3407F8) + 0x2))) != 0) {
        t3 = vmsio_isready(a4);
        if (t3 == 0) {
            vmsfs_unmount(a4);
            t44 = 0xFFFFFF01;
        } else {
            t5 = vmsio_ismount(a4);
            t44 = 0xFFFFFF01;
            if ((t5 != 0) && (t6 = *(int *)(((int)stk + 12)), t7 = *(signed char *)(((t6 + 0x8C3407F8) + 0x8)), t7 != 0)) {
                t8 = buIsFormat(a4);
                t44 = 0xFFFFFF03;
                if ((int)t8 < 0) {
                } else {
                    *(volatile int *)(((int)stk + 0));
                    t10 = FUN_8c2949d4();
                    t44 = 0xFFFFFF0B;
                    if ((int)t10 < 0) {
                    } else {
                        t12 = FUN_8c29444e(a4, (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x10));
                        t44 = 0xFFFFFF05;
                        if ((int)t12 < 0) {
                        } else {
                            t13 = FUN_8c29496c(a4, t12);
                            if ((*(int *)0x8C2A7D24) != 0) {
                                t18 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0x10)))))(t13, 0x1A, (*(short *)(((((int)stk + 0) + 0x8) + 0x0))), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                            }
                            *(unsigned char *)((t13 + 0x1)) = (*(signed char *)(((int)stk + 4)));
                            FUN_8c294984(a4, t12);
                            t44 = (FUN_8c29422e(a4));
                        }
                    }
                }
            }
        }
    }
    return t44;
}

int _rnd(int a4, int a5)
{
    int stk[3];
    register int t0;
    register int t1;
    register int t5;
    register int t6;
    register int t26;
    register int t10;
    register int t43;
    register int t30;
    register int t31;
    int t35;
    int t12;
    int t13;

    t0 = (int)((int)a5 / (int)0x8);
    t1 = ((~(((~a5) + 0x1) & 0x7)) + 0x1);
    if ((int)a5 >= 0) {
        t1 = (a5 & 0x7);
    }
    *(unsigned int *)(((int)stk + 0)) = (unsigned char)((int)0x80 << (int)(-t1));
    *(unsigned int *)(((int)stk + 8)) = (unsigned char)((unsigned char)((int)0x80 << (int)(-t1)) >> 1);
    *(unsigned char *)(((int)stk + 4)) = ((unsigned char)((unsigned char)((int)0x80 << (int)(-t1)) >> 1) >> 1);
    t5 = (int)((int)(a5 - 1) / (int)0x8);
    t6 = ((~(((~(a5 - 1)) + 0x1) & 0x7)) + 0x1);
    if ((int)(a5 - 1) >= 0) {
        t6 = ((a5 - 1) & 0x7);
    }
    t26 = 0x0;
    if (((unsigned char)(*(signed char *)(((t0 + a4) + 0x0))) & (*(int *)(((int)stk + 0)))) != 0) {
        t10 = *(signed char *)(((t0 + a4) + 0x0));
        *(unsigned int *)(((int)stk + 0)) = (unsigned char)t10;
        t26 = 0x1;
        if ((((unsigned char)t10 & (*(int *)(((int)stk + 8)))) == 0) && (t12 = *(signed char *)(((int)stk + 4)), t13 = *(int *)(((int)stk + 0)), ((unsigned char)t12 & t13) == 0)) {
            t26 = 0x0;
            if (((unsigned char)(*(signed char *)(((t5 + a4) + 0x0))) & (unsigned char)((int)0x80 << (int)(-t6))) != 0) {
                t26 = 0x1;
            }
        }
    }
    t43 = 0x0;
    if (t26 == 1) {
        t30 = (t5 + a4);
        t31 = ((int)0x80 << (int)(-t6));
        for (;;) {
            if ((((unsigned char)(*(signed char *)((t30 + 0x0))) & (unsigned char)t31) != 0) && ((unsigned int)t30 >= (unsigned int)a4)) {
                t35 = (~t31);
                t31 = (t31 << 1);
                *(unsigned char *)((t30 + 0x0)) = ((*(signed char *)((t30 + 0x0))) & t35);
                if ((unsigned char)t31 == 0) {
                    t31 = 0x1;
                    t30 = (t30 - 1);
                }
                continue;
            }
            break;
        }
        t43 = 0x1;
        if ((unsigned int)t30 >= (unsigned int)a4) {
            *(unsigned char *)((t30 + 0x0)) = ((*(signed char *)((t30 + 0x0))) | t31);
            t43 = 0x0;
        }
    }
    return t43;
}

float _in_coss(float f4)
{
    int stk[2];
    register int t1;
    int t15;
    register float u18;
    register float t21;
    register int t24;
    register float u28;
    int t30;
    register float u58;
    register float u51;
    register float u44;
    register float u37;

    *(float *)(((int)stk + 4)) = f4;
    t1 = 0x0;
    if ((int)(*(int *)(((int)stk + 4))) < 0) {
        t1 = 0x8;
    }
    t15 = (t1 | 0x4);
    if (f4 == 0.0f) {
    } else {
        t15 = (t1 | 0x2);
        if (((*(int *)(((int)stk + 4))) & 0x7FFFFFFF) == 0x7F800000) {
        } else {
            t15 = t1;
            if (f4 != f4) {
                t15 = (t1 | 0x1);
            }
        }
    }
    if ((0x3 & t15) != 0) {
        return ((((struct o0_float *)0x8C102D28)->v));
    }
    u18 = f4;
    if ((0x8 & t15) != 0) {
        u18 = (-f4);
    }
    t21 = _in_fmods(((int)stk + 0), u18, ((((struct o2C_float *)0x8C102D28)->v)));
    if (t21 > ((((struct o2C_float *)0x8C102D28)->v))) {
        return ((((struct oC_float *)0x8C102D28)->v));
    }
    t24 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (t24 & 0x7);
    u28 = t21;
    if (((t24 & 0x7) & 1) != 0) {
        u28 = ((*(float *)0x8C102D84) + t21);
    }
    t30 = *(int *)(((int)stk + 0));
    if ((t30 != 0) && (t30 != 7)) {
        if ((t30 != 1) && (t30 != 2)) {
            if ((t30 != 3) && (t30 != 4)) {
                if ((t30 != 5) && (t30 != 6)) {
                } else {
                    u37 = (FUN_8c0106ec(u28));
                }
                u44 = u37;
            } else {
                u44 = (-(_app_coss(u28)));
            }
            u51 = u44;
        } else {
            u51 = (-(FUN_8c0106ec(u28)));
        }
        u58 = u51;
    } else {
        u58 = (_app_coss(u28));
    }
    return u58;
}

int FUN_8c027da0(int a4)
{
    register int t0;

    (((struct o6D_uchar *)(a4))->v) = 0x0;
    t0 = (((struct o88_int *)(a4))->v);
    if (((*(int *)(((((t0 << 1) + t0) << 2) + 0x8C2E65CC))) & 0x4) != 0) {
        (((struct o6D_uchar *)(a4))->v) = ((unsigned char)(*(signed char *)(((a4 + 0x6D) + 0x0))) | 0x1);
    }
    t0 = (((struct o88_int *)(a4))->v);
    if (((*(int *)(((((t0 << 1) + t0) << 2) + 0x8C2E65CC))) & 0x2) != 0) {
        (((struct o6D_uchar *)(a4))->v) = ((unsigned char)(*(signed char *)(((a4 + 0x6D) + 0x0))) | 0x2);
    }
    t0 = (((struct o88_int *)(a4))->v);
    if (((*(int *)(((((t0 << 1) + t0) << 2) + 0x8C2E65CC))) & 0x20000) != 0) {
        (((struct o6D_uchar *)(a4))->v) = ((unsigned char)(*(signed char *)(((a4 + 0x6D) + 0x0))) | 0x4);
    }
    t0 = (((struct o88_int *)(a4))->v);
    if (((*(int *)(((((t0 << 1) + t0) << 2) + 0x8C2E65CC))) & 0x10000) != 0) {
        (((struct o6D_uchar *)(a4))->v) = ((unsigned char)(*(signed char *)(((a4 + 0x6D) + 0x0))) | 0x8);
    }
    (((struct o6E_uchar *)(a4))->v) = ((int)(*(int *)((((((((struct o88_int *)(a4))->v)) << 2) << 2) + 0x8C2E658C))) >> 8);
    (((struct o6F_uchar *)(a4))->v) = (int)((*(float *)(((0x8C2E6590 + ((((((struct o88_int *)(a4))->v)) << 2) << 2)) + 0x0))) * 255.0f);
    return 0x6F;
}

int FUN_8c04a78c(int a4)
{
    register int t0;
    register float u0;

    if (((((struct o94_int *)(a4))->v)) != 0) {
        u0 = FUN_8c0c35b8((a4 + 0x74));
        if (((((struct oA4_float *)(a4))->v)) > u0) {
            (((struct o8C_uint *)(a4))->v) = ((((struct o90_int *)(a4))->v));
            (((struct o98_uint *)(a4))->v) = ((((struct o9C_int *)(a4))->v));
        } else {
            (((struct o8C_uint *)(a4))->v) = ((((struct o94_int *)(a4))->v));
            (((struct o98_uint *)(a4))->v) = ((((struct oA0_int *)(a4))->v));
        }
    }
    u0 = jtStageGetCameraDistance((a4 + 0x74));
    FUN_8c27a9f8();
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    t0 = (((struct oAC_int *)(a4))->v);
    if (t0 != 0) {
        if ((((((struct o70_int *)(a4))->v)) == 0) && (900.0f > u0)) {
            jtStageGetPlayerDistance(t0, (a4 + 0xB0), (*(int *)((a4 + 0x4))));
        } else {
            (((struct oB0_uint *)(a4))->v) = 0x0;
        }
    }
    FUN_8c27a8a0();
    t0 = 0x8C04A8C4;
    if (2500.0f > u0) {
        t0 = (FUN_8c0b3e84(a4, 0x8C04A8F8, 0x8C04A8D8, 0x8C04A8F4, 0x54));
    }
    return t0;
}

int FUN_8c05899c(int a4)
{
    register int t0;
    register float u0;

    if (((((struct o98_int *)(a4))->v)) != 0) {
        u0 = FUN_8c0c35b8((a4 + 0x74));
        if (((((struct oA8_float *)(a4))->v)) > u0) {
            (((struct o90_uint *)(a4))->v) = ((((struct o94_int *)(a4))->v));
            (((struct o9C_uint *)(a4))->v) = ((((struct oA0_int *)(a4))->v));
        } else {
            (((struct o90_uint *)(a4))->v) = ((((struct o98_int *)(a4))->v));
            (((struct o9C_uint *)(a4))->v) = ((((struct oA4_int *)(a4))->v));
        }
    }
    u0 = jtStageGetCameraDistance((a4 + 0x74));
    FUN_8c27a9f8();
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    t0 = (((struct oB4_int *)(a4))->v);
    if (t0 != 0) {
        if ((((((struct o70_int *)(a4))->v)) == 0) && (2500.0f > u0)) {
            jtStageGetPlayerDistance(t0, (a4 + 0xB8), (*(int *)((a4 + 0x4))));
        } else {
            (((struct oB8_uint *)(a4))->v) = 0x0;
        }
    }
    FUN_8c27a8a0();
    t0 = 0x8C058AC4;
    if (2500.0f > u0) {
        t0 = (FUN_8c0b3e84(a4, 0x8C058B20, 0x8C058AE4, 0x8C058B1C, 0x5C));
    }
    return t0;
}

int FUN_8c06cdf8(int a4)
{
    register float u0;
    register int t7;
    register int t33;

    (((struct o200_uint *)(a4))->v) = 0x1;
    (((struct o204_uint *)(a4))->v) = 0x0;
    (((struct o208_uint *)(a4))->v) = 0x0;
    u0 = (((struct oDC_float *)(a4))->v);
    if (!(u0 > 0.0f)) {
        (((struct o1FC_float *)(a4))->v) = ((-u0) / ((((struct o30_float *)(((((struct o88_int *)(a4))->v))))->v)));
        (((struct o78_uint *)(a4))->v) = 0x10;
        t33 = 0x78;
    } else {
        t7 = (((struct o88_int *)(a4))->v);
        if (((((struct o28_float *)(t7))->v)) > u0) {
            (((struct o1FC_float *)(a4))->v) = ((-u0) / ((((struct o2C_float *)(t7))->v)));
            (((struct o78_uint *)(a4))->v) = 0xD;
            t33 = 0x78;
        } else {
            if (((((struct o20_float *)(t7))->v)) > u0) {
                (((struct o1FC_float *)(a4))->v) = ((-u0) / ((((struct o24_float *)(t7))->v)));
                (((struct o78_uint *)(a4))->v) = 0xC;
                (((struct o884_uint *)(a4))->v) = 0x4;
            } else {
                if (((((struct o18_float *)(t7))->v)) > u0) {
                    (((struct o1FC_float *)(a4))->v) = ((-u0) / ((((struct o1C_float *)(t7))->v)));
                    (((struct o78_uint *)(a4))->v) = 0xE;
                    FUN_8c05d45c(a4);
                    (((struct o884_uint *)(a4))->v) = 0x4;
                } else {
                    (((struct o1FC_float *)(a4))->v) = ((-u0) / ((((struct o14_float *)(t7))->v)));
                    (((struct o78_uint *)(a4))->v) = 0xE;
                    FUN_8c05d45c(a4);
                    (((struct o884_uint *)(a4))->v) = 0x4;
                }
            }
            t33 = 0x884;
        }
    }
    return t33;
}

int FUN_8c09bc0c(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t3;
    register float u0;
    register float u1;

    t0 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = (t0 & 0x120);
    if ((t0 & 0x120) == 0) {
        if (((((struct o11C_int *)(a4))->v)) != ((((struct o120_int *)(a4))->v))) {
            (((struct o118_uint *)(a4))->v) = 0x0;
            (((struct o120_uint *)(a4))->v) = ((((struct o11C_int *)(a4))->v));
            (((struct oF4_uint *)(a4))->v) = 0x0;
            (((struct oF0_uint *)(a4))->v) = 0x0;
            (((struct oF4_uint *)(a4))->v) = 0x0;
        }
        t0 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o11C_int *)(a4))->v)) << 2) + 0x8C1C9C50)))))(a4, 0x120, a6, a7);
        t0 = (((struct oF0_int *)(a4))->v);
        if (t0 != 0) {
            FUN_8c0bbd78(((((struct oDC_int *)(a4))->v)), ((((struct oF8_int *)(a4))->v)), 0x0, ((((struct oEC_int *)(a4))->v)), (t0), ((((struct o100_float *)(a4))->v)), ((((struct o104_float *)(a4))->v)), ((((struct o114_float *)(a4))->v)));
        } else {
            u0 = (((struct o100_float *)(a4))->v);
            u1 = u0;
            if (u0 > 2.14748365e+09f) {
                u1 = (u0 + -4.2949673e+09f);
            }
            FUN_8c0be358(((((struct oDC_int *)(a4))->v)), ((((struct oF8_int *)(a4))->v)), 0x0, ((((struct oEC_int *)(a4))->v)), (int)u1);
        }
        t0 = (((struct oF4_int *)(a4))->v);
        t1 = 0xF4;
        if (t0 != 0) {
            t3 = (((struct oF8_int *)(a4))->v);
            t1 = (FUN_8c0bb80c(((((struct oDC_int *)(a4))->v)), t3, 0x0, t3, (t0), 0.0f, ((((struct o108_float *)(a4))->v))));
        }
    }
    return t1;
}

int jtColiInit(void)
{
    register int t0;
    register int t1;

    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        *(unsigned int *)((t1 + 0x8C2F7B4C)) = 0x0;
        t0 = (t0 + 0x1);
        *(unsigned int *)((t1 + 0x8C2F7C1C)) = 0x0;
        *(unsigned int *)((t1 + 0x8C2F7CEC)) = 0x0;
        *(unsigned int *)((t1 + 0x8C2F7DBC)) = 0x0;
        *(unsigned int *)((t1 + 0x8C2F7E8C)) = 0x0;
        *(unsigned int *)((t1 + 0x8C2F7F64)) = 0x0;
        t1 = (t1 + 0x4);
        if ((unsigned int)0x32 <= (unsigned int)t0) {
            break;
        }
    }
    (((struct o4_uint *)0x8C2F7E84)->v) = 0x0;
    (((struct o0_uint *)0x8C2F7C14)->v) = 0x0;
    (((struct o4_uint *)0x8C2F7C14)->v) = 0x0;
    (((struct o0_uint *)0x8C2F7CE4)->v) = 0x0;
    (((struct o4_uint *)0x8C2F7CE4)->v) = 0x0;
    (((struct o0_uint *)0x8C2F7DB4)->v) = 0x0;
    (((struct o4_uint *)0x8C2F7DB4)->v) = 0x0;
    (((struct o0_uint *)0x8C2F7E84)->v) = 0x0;
    (((struct o0_uint *)0x8C2F7F54)->v) = 0x0;
    (((struct o4_uint *)0x8C2F7F54)->v) = 0x0;
    (((struct o0_uint *)0x8C2F802C)->v) = 0x0;
    (((struct o4_uint *)0x8C2F802C)->v) = 0x0;
    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        *(unsigned int *)((t1 + 0x8C2F8034)) = 0x0;
        t0 = (t0 + 0x2);
        *(unsigned int *)(((t1 + 0x8C2F8034) + 0x4)) = 0x0;
        t1 = (t1 + 0x8);
        if ((unsigned int)0x32 <= (unsigned int)t0) {
            break;
        }
    }
    (((struct o0_uint *)0x8C2F80FC)->v) = 0x0;
    (((struct o4_uint *)0x8C2F80FC)->v) = 0x0;
    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        *(unsigned int *)((t1 + 0x8C2F8104)) = 0x0;
        t0 = (t0 + 0x1);
        *(unsigned int *)((t1 + 0x8C2F81D4)) = 0x0;
        *(unsigned int *)((t1 + 0x8C2F82A4)) = 0x0;
        *(unsigned int *)((t1 + 0x8C2F8374)) = 0x0;
        t1 = (t1 + 0x4);
        if ((unsigned int)0x32 <= (unsigned int)t0) {
            break;
        }
    }
    (((struct o0_uint *)0x8C2F81CC)->v) = 0x0;
    (((struct o4_uint *)0x8C2F81CC)->v) = 0x0;
    (((struct o0_uint *)0x8C2F829C)->v) = 0x0;
    (((struct o4_uint *)0x8C2F829C)->v) = 0x0;
    (((struct o0_uint *)0x8C2F836C)->v) = 0x0;
    (((struct o4_uint *)0x8C2F836C)->v) = 0x0;
    (((struct o0_uint *)0x8C2F843C)->v) = 0x0;
    (((struct o4_uint *)0x8C2F843C)->v) = 0x0;
    return 0x8C2F8440;
}

int FUN_8c0ceefc(int a4)
{
    int stk[8];
    register int t0;
    register int t3;
    register float u7;
    register int t9;
    register int t16;
    register float u26;
    register float u29;
    register int t35;

    t0 = FUN_8c0ceaf4(a4);
    if (t0 != 0) {
        t3 = FUN_8c0cec78(((((struct oB4_int *)(a4))->v)));
        if (t3 != 0) {
            *(unsigned int *)(((int)stk + 4)) = 0xB;
            *(unsigned int *)(((int)stk + 12)) = ((int)stk + 4);
            FUN_8c22efa0(t3, (((int)stk + 4) + 0x10), (((int)stk + 4) + 0x4), (((((struct oBC_float *)(a4))->v)) / ((((struct oD8_float *)(a4))->v))));
            u7 = (((struct o10_float *)(((int)stk + 4)))->v);
            t9 = ((((struct oAC_int *)(a4))->v));
            *(int *)((int)stk + 0) = t9;
            t35 = (FUN_8c0bbd78(((((struct oA4_int *)(a4))->v)), ((((struct o13C_int *)(a4))->v)), 0x0, ((((struct oB0_int *)(a4))->v)), t9, ((((struct oC0_float *)(a4))->v)), 0.0f, u7));
        } else {
            t16 = ((((struct oAC_int *)(a4))->v));
            *(int *)((int)stk + 0) = t16;
            t35 = (FUN_8c0bbd78(((((struct oA4_int *)(a4))->v)), ((((struct o13C_int *)(a4))->v)), 0x0, ((((struct oB0_int *)(a4))->v)), t16, ((((struct oC0_float *)(a4))->v)), 0.0f, (((((struct oBC_float *)(a4))->v)) / ((((struct oD8_float *)(a4))->v)))));
        }
    } else {
        u26 = (((struct oBC_float *)(a4))->v);
        u29 = u26;
        if (u26 > 2.14748365e+09f) {
            u29 = (u26 + -4.2949673e+09f);
        }
        *(int *)((int)stk + 0) = (int)u29;
        t35 = (FUN_8c0be358(((((struct oA4_int *)(a4))->v)), ((((struct o13C_int *)(a4))->v)), 0x0, ((((struct oAC_int *)(a4))->v)), (int)u29));
    }
    return t35;
}

int FUN_8c0cfdb4(int a4)
{
    int stk[8];
    register int t0;
    register int t3;
    register float u7;
    register int t9;
    register int t16;
    register float u26;
    register float u29;
    register int t35;

    t0 = FUN_8c0cfbdc(a4);
    if (t0 != 0) {
        t3 = FUN_8c0cfcac(((((struct oB4_int *)(a4))->v)));
        if (t3 != 0) {
            *(unsigned int *)(((int)stk + 4)) = 0xB;
            *(unsigned int *)(((int)stk + 12)) = ((int)stk + 4);
            FUN_8c22efa0(t3, (((int)stk + 4) + 0x10), (((int)stk + 4) + 0x4), (((((struct oBC_float *)(a4))->v)) / ((((struct oC8_float *)(a4))->v))));
            u7 = (((struct o10_float *)(((int)stk + 4)))->v);
            t9 = ((((struct oAC_int *)(a4))->v));
            *(int *)((int)stk + 0) = t9;
            t35 = (FUN_8c0bbd78(((((struct oA4_int *)(a4))->v)), ((((struct o12C_int *)(a4))->v)), 0x0, ((((struct oB0_int *)(a4))->v)), t9, ((((struct oC0_float *)(a4))->v)), 0.0f, u7));
        } else {
            t16 = ((((struct oAC_int *)(a4))->v));
            *(int *)((int)stk + 0) = t16;
            t35 = (FUN_8c0bbd78(((((struct oA4_int *)(a4))->v)), ((((struct o12C_int *)(a4))->v)), 0x0, ((((struct oB0_int *)(a4))->v)), t16, ((((struct oC0_float *)(a4))->v)), 0.0f, (((((struct oBC_float *)(a4))->v)) / ((((struct oC8_float *)(a4))->v)))));
        }
    } else {
        u26 = (((struct oBC_float *)(a4))->v);
        u29 = u26;
        if (u26 > 2.14748365e+09f) {
            u29 = (u26 + -4.2949673e+09f);
        }
        *(int *)((int)stk + 0) = (int)u29;
        t35 = (FUN_8c0be358(((((struct oA4_int *)(a4))->v)), ((((struct o12C_int *)(a4))->v)), 0x0, ((((struct oAC_int *)(a4))->v)), (int)u29));
    }
    return t35;
}

int FUN_8c0d9ed8(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    t4 = (((struct oAC_int *)(a4))->v);
    t1 = ((((struct oA8_int *)(a4))->v));
    t2 = 0x0;
    u0 = 100000.0f;
    for (;;) {
        if ((int)(unsigned short)((((struct oA4_short *)(a4))->v)) <= (int)t2) {
            t1 = 0x0;
            for (;;) {
                t5 = (((struct o40_short *)(t4))->v);
                if ((int)(short)t5 < 0) {
                    return (short)t5;
                }
                u2 = (((struct o7C_float *)(a4))->v);
                u1 = (*(float *)((t4 + 0x0)));
                u3 = (((struct o8_float *)((a4 + 0x7C)))->v);
                u4 = (((struct o8_float *)(t4))->v);
                u5 = ((u2 - u1) * (u2 - u1));
                u1 = ((((struct o3C_float *)(t4))->v));
                if (!((u5 + (((u3 - u4) * (u3 - u4)))) > u1)) {
                    t5 = FUN_8c0d9700((a4 + 0x7C), (t4 + 0xC));
                    if (t5 != 0) {
                        break;
                    }
                    t1 = (t1 + 0x1);
                    t4 = (t4 + 0x44);
                    continue;
                }
                t1 = (t1 + 0x1);
                t4 = (t4 + 0x44);
            }
            *(unsigned int *)((a5 + 0x0)) = (short)((((struct o40_short *)(t4))->v));
            t5 = (((struct o42_short *)(t4))->v);
            *(unsigned int *)((a5 + 0x4)) = (short)t5;
            return (short)t5;
        }
        u2 = (((struct o7C_float *)(a4))->v);
        u1 = (*(float *)((t1 + 0x0)));
        u3 = (((struct o8_float *)((a4 + 0x7C)))->v);
        u4 = (((struct o8_float *)(t1))->v);
        u5 = ((u2 - u1) * (u2 - u1));
        u1 = ((((struct o3C_float *)(t1))->v));
        u2 = ((u3 - u4) * (u3 - u4));
        if (!((u5 + u2) > u1)) {
            t3 = FUN_8c0d9700((a4 + 0x7C), (t1 + 0xC));
            if (t3 != 0) {
                break;
            }
            if (u0 > (u5 + u2)) {
                *(unsigned int *)((a5 + 0x0)) = t2;
                u0 = (u5 + u2);
            }
            t2 = (t2 + 0x1);
            t1 = (t1 + 0x48);
            continue;
        }
        if (u0 > (u5 + u2)) {
            *(unsigned int *)((a5 + 0x0)) = t2;
            u0 = (u5 + u2);
        }
        t2 = (t2 + 0x1);
        t1 = (t1 + 0x48);
    }
    *(unsigned int *)((a5 + 0x0)) = t2;
    return t3;
}

int ADXB_DecodeHeaderSpsd(int a4, int a5, int a6)
{
    int stk[10];
    register int t2;
    register int t13;

    *(unsigned int *)(((int)stk + 32)) = a5;
    *(unsigned int *)(((int)stk + 36)) = a6;
    *(unsigned short *)((a4 + 0x2)) = 0x1;
    *(int *)((int)stk + 24) = (0xAA + a4);
    *(int *)((int)stk + 20) = (a4 + 0x10);
    *(int *)((int)stk + 16) = (a4 + 0x18);
    *(int *)((int)stk + 12) = (a4 + 0x14);
    *(int *)((int)stk + 8) = (a4 + 0xE);
    *(int *)((int)stk + 4) = (a4 + 0xF);
    *(int *)((int)stk + 0) = (a4 + 0xD);
    t2 = ADX_DecodeInfoSpsd((*(int *)(((int)stk + 32))), (*(int *)(((int)stk + 36))), (((int)stk + 0) + 0x1C), (a4 + 0xC), (a4 + 0xD), (a4 + 0xF), (a4 + 0xE), (a4 + 0x14), (a4 + 0x18), (a4 + 0x10), (0xAA + a4));
    t13 = 0x0;
    if ((int)t2 < 0) {
    } else {
        *(unsigned short *)((a4 + 0x1C)) = 0x0;
        (((struct o4A_ushort *)(a4))->v) = 0x0;
        (((struct o48_ushort *)(a4))->v) = 0x0;
        (((struct o26_ushort *)(a4))->v) = 0x0;
        (((struct o24_ushort *)(a4))->v) = 0x0;
        *(unsigned int *)((a4 + 0x34)) = 0x0;
        *(unsigned int *)((a4 + 0x30)) = 0x0;
        *(unsigned int *)((a4 + 0x2C)) = 0x0;
        *(unsigned int *)((a4 + 0x28)) = 0x0;
        *(unsigned int *)((a4 + 0x20)) = 0x0;
        (((struct o58_uint *)(a4))->v) = (*(signed char *)((a4 + 0xE)));
        (((struct o5C_uint *)(a4))->v) = (*(signed char *)((a4 + 0xF)));
        (((struct o60_uint *)(a4))->v) = (*(int *)((a4 + 0x10)));
        (((struct o64_uint *)(a4))->v) = (*(int *)((a4 + 0x3C)));
        (((struct o68_uint *)(a4))->v) = ((((struct o40_int *)(a4))->v));
        (((struct o6C_uint *)(a4))->v) = ((((struct o44_int *)(a4))->v));
        (((struct o7C_ushort *)(a4))->v) = ((((struct o48_short *)(a4))->v));
        (((struct o7E_ushort *)(a4))->v) = ((((struct o4A_short *)(a4))->v));
        (((struct o80_uint *)(a4))->v) = (a4 + 0x4C);
        (((struct o9C_uint *)(a4))->v) = 0x0;
        (((struct o98_uint *)(a4))->v) = 0x0;
        (((struct oA8_ushort *)(a4))->v) = 0x2;
        memset((a4 + 0x4C), 0x0, 0x4);
        t13 = (*(short *)(((int)stk + 28)));
    }
    return t13;
}

int FUN_8c0db25c(int a4, int a5, int a6, int a7)
{

    register int R2;
    register int R3;
    register int R4;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_0 = a5;
    v0_1 = a6;
    v0_1 = a7;
    v0_2 = (((struct o1C_int *)0x8C2FE5A0)->v);
    v0_1 = (v0_2);
    v0_0 = (v0_0);
    if ((v0_2 != 0)) goto L_8C0DB32E;
    v0_1 = (0x5);
    if (((unsigned int)0x5 <= (unsigned int)v0_0)) goto L_8C0DB32E;
    v0_2 = (((struct o0_int *)0x8C2FE5A0)->v);
    v0_1 = (v0_2);
    if ((v0_2 == 0)) goto L_8C0DB32E;
    v0_3 = _jtActionGet(0x8A0);
    v0_1 = (v0_3);
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C0DB32E;
    v0_3 = *(int *)(((v0_2 + 0x6C) + (v0_0 << 2)));
    v0_1 = (v0_3);
    v0_0 = ((v0_0 << 2));
    if ((v0_3 != 0)) goto L_8C0DB32E;
    v0_3 = jtStageGetStageObjectID(0x81D, 0x85C);
    v0_1 = (v0_3);
    if (((int)v0_3 < 0)) goto L_8C0DB2D0;
    v0_1 = v0_1;
    *(unsigned int *)(((v0_2 + 0x6C) + v0_0)) = (_jtActionSet(v0_2, 0x8C0DB48C, 0x0, 0x8C0DB47C, 0x8C0DB480, 0x6C, v0_1, 0x0));
    L_8C0DB2D0:;
    v0_1 = (v0_0);
    if (((*(int *)(((v0_2 + 0x6C) + v0_0))) == 0)) goto L_8C0DB32E;
    v0_4 = *(int *)((((((struct o0_int *)0x8C2FE5A0)->v)) + v0_1));
    v0_3 = (v0_4);
    if ((v0_4 == 0)) goto L_8C0DB32E;
    v0_4 = (0x81D);
    v0_5 = (0x85C);
    L_8C0DB328:;
    v0_7 = *(int *)((v0_3 + 0x0));
    v0_6 = (v0_7);
    if (!((v0_7 != 0))) goto L_8C0DB32E;
    v0_7 = *(int *)((v0_6 + 0x10));
    v0_1 = (v0_7);
    if ((v0_7 != 0)) goto L_8C0DB326;
    v0_7 = jtStageGetStageObjectID(v0_4, v0_5);
    v0_1 = (v0_7);
    if (((int)v0_7 < 0)) goto L_8C0DB326;
    v0_6 = v0_6;
    v0_1 = v0_1;
    v0_1 = ((_jtActionSetInit((*(int *)(((v0_2 + 0x6C) + v0_0))), 0x8C0DC468, 0x8C0DC51C, 0x8C0DC260, 0x8C0DC43C, 0xD0, v0_1, v0_6, 0x0)));
    goto L_8C0DB326;
    L_8C0DB32E:;
    return v0_1;
    L_8C0DB326:;
    v0_3 = ((v0_3 + 0x4));
    goto L_8C0DB328;
}

int FUN_8c0db644(int a4, int a5, int a6, int a7)
{

    register int R2;
    register int R3;
    register int R4;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_0 = a5;
    v0_1 = a6;
    v0_1 = a7;
    v0_2 = (((struct o4_int *)0x8C2FE5C4)->v);
    v0_1 = (v0_2);
    v0_0 = (v0_0);
    if ((v0_2 != 0)) goto L_8C0DB716;
    v0_1 = (0x5);
    if (((unsigned int)0x5 <= (unsigned int)v0_0)) goto L_8C0DB716;
    v0_2 = (((struct o0_int *)0x8C2FE5C4)->v);
    v0_1 = (v0_2);
    if ((v0_2 == 0)) goto L_8C0DB716;
    v0_3 = _jtActionGet(0x8A1);
    v0_1 = (v0_3);
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C0DB716;
    v0_3 = *(int *)(((v0_2 + 0x6C) + (v0_0 << 2)));
    v0_1 = (v0_3);
    v0_0 = ((v0_0 << 2));
    if ((v0_3 != 0)) goto L_8C0DB716;
    v0_3 = jtStageGetStageObjectID(0x85D, 0x89C);
    v0_1 = (v0_3);
    if (((int)v0_3 < 0)) goto L_8C0DB6B8;
    v0_1 = v0_1;
    *(unsigned int *)(((v0_2 + 0x6C) + v0_0)) = (_jtActionSet(v0_2, 0x8C0DB874, 0x0, 0x8C0DB864, 0x8C0DB868, 0x6C, v0_1, 0x0));
    L_8C0DB6B8:;
    v0_1 = (v0_0);
    if (((*(int *)(((v0_2 + 0x6C) + v0_0))) == 0)) goto L_8C0DB716;
    v0_4 = *(int *)((((((struct o0_int *)0x8C2FE5C4)->v)) + v0_1));
    v0_3 = (v0_4);
    if ((v0_4 == 0)) goto L_8C0DB716;
    v0_4 = (0x85D);
    v0_5 = (0x89C);
    L_8C0DB710:;
    v0_7 = *(int *)((v0_3 + 0x0));
    v0_6 = (v0_7);
    if (!((v0_7 != 0))) goto L_8C0DB716;
    v0_7 = *(int *)((v0_6 + 0x14));
    v0_1 = (v0_7);
    if ((v0_7 != 0)) goto L_8C0DB70E;
    v0_7 = jtStageGetStageObjectID(v0_4, v0_5);
    v0_1 = (v0_7);
    if (((int)v0_7 < 0)) goto L_8C0DB70E;
    v0_6 = v0_6;
    v0_1 = v0_1;
    v0_1 = ((_jtActionSetInit((*(int *)(((v0_2 + 0x6C) + v0_0))), 0x8C0DC038, 0x8C0DC0E8, 0x8C0DBE68, 0x8C0DC00C, 0xD0, v0_1, v0_6, 0x0)));
    goto L_8C0DB70E;
    L_8C0DB716:;
    return v0_1;
    L_8C0DB70E:;
    v0_3 = ((v0_3 + 0x4));
    goto L_8C0DB710;
}

int FUN_8c0fdbc4(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = FUN_8c0fdd20();
    if (t0 != 0) {
        (((struct o84_float *)(t0))->v) = ((1.0f - ((((struct o74_float *)(t0))->v))) / ((float)a4 * 1.20000005f));
        (((struct o88_float *)(t0))->v) = ((1.0f - ((((struct o78_float *)(t0))->v))) / ((float)a4 * 1.20000005f));
        (((struct o8C_float *)(t0))->v) = ((1.0f - ((((struct o7C_float *)(t0))->v))) / ((float)a4 * 1.20000005f));
        (((struct o90_float *)(t0))->v) = ((1.0f - ((((struct o80_float *)(t0))->v))) / ((float)a4 * 1.20000005f));
        (((struct oA4_float *)(t0))->v) = (((((struct o94_float *)(t0))->v)) / ((float)a4 * 1.20000005f));
        (((struct oA8_float *)(t0))->v) = (((((struct o98_float *)(t0))->v)) / ((float)a4 * 1.20000005f));
        (((struct oAC_float *)(t0))->v) = (((((struct o9C_float *)(t0))->v)) / ((float)a4 * 1.20000005f));
        (((struct oB0_float *)(t0))->v) = (((((struct oA0_float *)(t0))->v)) / ((float)a4 * 1.20000005f));
        if ((((((struct o70_int *)(t0))->v)) & 0x1) != 0) {
            (((struct oB8_float *)(t0))->v) = ((float)(unsigned char)(*(signed char *)((t0 + 0xB7))) / ((float)a4 * 1.20000005f));
        }
    }
    (((struct o6C_uint *)(t0))->v) = 0x3;
    return 0x6C;
}

int kmiVQFBfree(int a4)
{
    int stk[5];
    register int t2;
    register int t29;
    register int t4;
    int t6;
    register int t9;
    register int t61;
    register int t34;
    register int t41;
    register int t35;
    register int t36;
    register int t37;
    register int t46;
    register int t27;
    register int t3;
    register int t5;
    register int t7;
    register int t8;

    FUN_8c223d00(((int)stk + 0), a4);
    t4 = *(int *)0x8C2AAA68;
    t2 = *(int *)(((int)stk + 16));
    t29 = 0x0;
    if (t4 != 0) {
        t6 = t5;
        t9 = 0x0;
        for (;;) {
            if ((((unsigned short)(*(short *)((t4 + 0x0))) & 0xF000) == (*(int *)(((int)stk + 0)))) && (t6 = 0x0, (unsigned int)0x0 < (unsigned int)t2)) {
                for (;;) {
                    t3 = t6;
                    t3 = (t3 << 2);
                    t3 = (t3 + (t4 + 0xC));
                    if ((*(int *)((t3 + 0x0))) != 0) {
                        t8 = (*(int *)(((int)stk + 4)));
                        t8 = ((unsigned int)t8 >> 2);
                        t8 = (t6 * t8);
                        t8 = (t8 << 2);
                        t8 = (t8 + (*(int *)((t4 + 0x8))));
                        if (t8 == (*(int *)((a4 + 0x1C)))) {
                            t7 = t6;
                            t9 = t4;
                            t4 = 0x0;
                            t6 = t2;
                        }
                    }
                    t6 = (t6 + 0x1);
                    if ((unsigned int)t6 >= (unsigned int)t2) {
                        break;
                    }
                }
            }
            if (t9 == 0) {
                t4 = (*(int *)((t4 + 0x4)));
            }
            if (t4 == 0) {
                break;
            }
        }
        t27 = t7;
        t29 = t9;
    }
    t61 = 0x7;
    if (t29 != 0) {
        *(unsigned int *)((((t27 << 2) + (t29 + 0xC)) + 0x0)) = 0x0;
        t34 = *(int *)(((int)stk + 16));
        t41 = 0x0;
        if ((unsigned int)0x0 < (unsigned int)t34) {
            t35 = 0x0;
            t36 = 0x0;
            for (;;) {
                t37 = *(int *)((((t35 << 2) + (t29 + 0xC)) + 0x0));
                t35 = (t35 + 0x1);
                if (t37 != 0) {
                    t36 = 0x1;
                }
                if ((unsigned int)t35 >= (unsigned int)t34) {
                    break;
                }
            }
            t41 = t36;
        }
        t61 = 0x0;
        if (t41 == 0) {
            t46 = kmiFBfree((*(int *)((t29 + 0x8))));
            t61 = t46;
            if (t46 != 0) {
            } else {
                VQDeQueueEntry(0x8C2AAA68, t29);
                kmytex_VQFreeEntry(t29);
                t61 = 0x0;
            }
        }
    }
    return t61;
}

int kmiCopyToFrameBuffer(int a4, int a5, int a6)
{
    int stk[2];
    register int t2;

    if (((a4 & 0x1F) == 0) && (((a5 & 0x1F) == 0) && ((_builtin_get_imask()) == 0))) {
        kmiPurgeMemory(a5, a6);
        if ((0xFFFFFFE0 & a6) != 0) {
            for (;;) {
                *(int *)((int)stk + 0) = ((int)stk + 4);
                t2 = kmiDMAtoTARequest(((int)stk + 4));
                if (t2 != 0x100) {
                    break;
                }
            }
            (((struct o0_uint *)0x8C32F908)->v) = (*(int *)(((*(int *)(((int)stk + 4))) + 0x0)));
        } else {
            (((struct o0_uint *)0x8C32F908)->v) = 0x0;
        }
        if ((a6 & 0x1F) != 0) {
            FUN_8c2259de((0xA4000000 + (a4 + (0xFFFFFFE0 & a6))), (a5 + (0xFFFFFFE0 & a6)), (a6 & 0x1F));
        }
        if (((((struct o4_int *)0x8C32F908)->v)) == 1) {
            kmiWaitForFinishDMA(((((struct o0_int *)0x8C32F908)->v)));
        }
    } else {
        FUN_8c2259de((0xA4000000 + a4), a5, a6);
    }
    return 0x1;
}
