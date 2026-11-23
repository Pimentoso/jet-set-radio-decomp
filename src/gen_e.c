/* Straight-line functions with calls and guards (batch gen_e): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o154_int { char p[0x154]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o27C_float { char p[0x27C]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o280_float { char p[0x280]; float v; };
struct o284_float { char p[0x284]; float v; };
struct o28C_int { char p[0x28C]; int v; };
struct o290_int { char p[0x290]; int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o30C_uint { char p[0x30C]; unsigned int v; };
struct o31C_uint { char p[0x31C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uchar { char p[0x6C]; unsigned char v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6D_uchar { char p[0x6D]; unsigned char v; };
struct o6E_short { char p[0x6E]; short v; };
struct o6E_uchar { char p[0x6E]; unsigned char v; };
struct o6F_uchar { char p[0x6F]; unsigned char v; };
struct o6F4_int { char p[0x6F4]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o884_uint { char p[0x884]; unsigned int v; };
struct o888_uint { char p[0x888]; unsigned int v; };
struct o88C_uint { char p[0x88C]; unsigned int v; };
struct o890_uint { char p[0x890]; unsigned int v; };
struct o894_uint { char p[0x894]; unsigned int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
int ADXT_SetOutPan(int, int, int);
int ADX_GetCoefficient(int, int, int, int);
int FUN_8c01386c(int, int, int);
int FUN_8c014434(int, int, int);
int FUN_8c01a99c(int);
int FUN_8c02e524(void);
int FUN_8c035d08(int, int, int);
int FUN_8c03c9fc(void);
int FUN_8c03ca0c(void);
int FUN_8c055298(int);
int FUN_8c05a13c(int);
int FUN_8c0b291c(int);
int FUN_8c0b408c(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0c2c60(void);
int FUN_8c0c441c(int);
int FUN_8c0c4a5c(float);
int FUN_8c0c4b00(void);
int FUN_8c0c89b0(void);
int FUN_8c0c89f4(void);
int FUN_8c0c9354(int);
int FUN_8c0cf01c(int);
int FUN_8c2259de(int, int, int);
int FUN_8c236b68(int, int, int, int, int);
int FUN_8c236bc4(int, int, int, int, int);
int FUN_8c2375ec(int, int, int, int, int);
int FUN_8c237642(int, int, int, int, int);
int FUN_8c237768(int, int, int, int, int);
int FUN_8c2378d4(int, int, int, int, int);
int FUN_8c295f48(int, int, int, int, int);
int FUN_8c295fa2(int, int, int, int, int);
int FUN_8c29b0b2(int);
int FUN_8c29c6ba(int, int);
int FUN_8c29d9a0(void);
extern float _builtin_fipr(float *, float *);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
extern void _builtin_st_ext(float (*)[4]);
float _in_asins(float);
float _in_logs(float);
int adxsjd_clear(int);
int buFbrCreateServer(int);
int buFbrInit(int, int);
int free(int);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int jtArcTan(float, float);
int kmSetBorderColor(int, int, int, int, int);
int kmiFBGarbageCollect(void);
int kmiFBSortQueue(int);
int kmiQueryFinishDMA(int);
int kmiWriteRegister(int, int);
int mwRnaDestroy(int);
int mwRnaSetStmHdInfo(int, int, int);
int mwRnaStop(int);
int mwSndBufInit(void);
int njGetkmPointer(void);
int njSetkmPointer(void);
int ntInfIsNetworkInfo(int, int, int, int);
int pdGetPeripheralInfo(int);
int sbExitSystem(void);
int syBtExit(void);
int vmsfs_read_retry(int, int, int);
int vmsfs_write_retry(int, int, int);
int vmsio_exit(void);
int FUN_8c013bcc(int a4);
int memset(int a4, int a5, int a6);
int FUN_8c01872c(void);
int FUN_8c02cf54(int a4, float f4, float f5, float f6);
int FUN_8c027d88(int a4);
int FUN_8c02be98(int a4, int a5, int a6);
int FUN_8c03e240(int a4);
int FUN_8c05ec6c(int a4);
int FUN_8c05ec88(int a4);
int FUN_8c0660a0(int a4);
int FUN_8c0697d8(int a4);
int FUN_8c069910(int a4);
float FUN_8c07ab28(float f4, float f5);
int FUN_8c0ab17c(int a4);
int FUN_8c0b4004(int a4, int a5, int a6);
int FUN_8c0c8628(int a4, int a5);
int FUN_8c0c8644(int a4, int a5);
int FUN_8c0c86a0(int a4, int a5);
int FUN_8c0c86bc(int a4, int a5);
int FUN_8c0c8854(int a4, int a5);
int FUN_8c0c8870(int a4, int a5);
int FUN_8c0c888c(int a4, int a5);
int FUN_8c0c88a8(int a4, int a5);
int FUN_8c0cc5b0(int a4, float f4);
int FUN_8c052a20(int a4);
int FUN_8c0ffd6c(int a4);
float FUN_8c105500(float f4);
int FUN_8c21dec0(void);
void mwRnaLockCs(int a4);
int FUN_8c220bc8(void);
int FUN_8c0e7ef0(int a4);
int FUN_8c220edc(void);
int kmSetGlobalClipping(int a4, int a5);
int kmSetColorClampValue(Stk4 s);
int kmSetFogDensity(int a4);
int kmChangeContextColorType(int a4);
int kmChangeVertexOffset(int a4, int a5);
int FUN_8c280938(int a4, int a5);
int njSetBorderColor(int a4, int a5, int a6, int a7);
int FUN_8c280e64(int a4, float f4, float f5, float f6);
int jtDrePassInit(int a4, int a5, int a6, int a7);
int FUN_8c2379a6(int a4);
int FUN_8c29452a(int a4);
int FUN_8c29496c(int a4, int a5);
int FUN_8c294aac(int a4);
int vmsfs_exit(void);
int FUN_8c294542(int a4);
void FUN_8c297550(int a4);
int FUN_8c237732(int a4);
int FUN_8c29da22(int a4, int a5, int a6);
void SAN_EntryErrFunc(int a4, int a5);
int FUN_8c236c9a(int a4);
int FUN_8c296076(int a4);
int FUN_8c01144e(int a4);
int FUN_8c022924(int a4, int a5);
int FUN_8c0278b4(int a4);
int FUN_8c035da8(int a4, int a5, int a6, int a7);
int FUN_8c069ac8(int a4, int a5, int a6, int a7);
int FUN_8c08b8dc(int a4, int a5);
int FUN_8c0b302c(int a4);
int FUN_8c0b2bec(int a4, int a5);
int FUN_8c0b2b20(int a4);
int _jtActionGet(int a4);
int jtSndLibSetAdxPan(int a4, int a5, int a6);
int FUN_8c0c5dd4(void);
int FUN_8c0cd430(int a4);
int FUN_8c0ceaf4(int a4);
int FUN_8c0cfbdc(int a4);
int FUN_8c0d77b8(int a4, int a5);
int FUN_8c0cf4d4(void);
int FUN_8c0ddc64(int a4);
int FUN_8c0dfa9c(int a4);
int FUN_8c0e5000(void);
int FUN_8c0e6554(void);
int FUN_8c0ebd0c(int a4);
int FUN_8c0ebd28(int a4);
int FUN_8c0f90f4(int a4);
float FUN_8c104fbc(int a4, int a5);
void FUN_8c21ded8(int a4, int a5);
void mwRnaUnlockCs(int a4);
void SJMEM_Unlock(int a4, int a5);
int FUN_8c0e9e8c(void);
void FUN_8c220ef4(int a4, int a5);
int kmiWaitForFinishDMA(int a4);
int kmiCopyToPVRMemory(int a4, int a5, int a6);
int kmiCopyFromPVRMemory(int a4, int a5, int a6);
int mwSbInit(void);
int FUN_8c27e664(void);
void FUN_8c280b60(int a4, int a5);
void FUN_8c28565e(int a4);
int vmsfb_init(int a4, int a5);
void FUN_8c297568(int a4);
int FUN_8c29b3e8(int a4);
int FUN_8c29daa4(int a4);
float _in_log10s(float f4);
int FUN_8c0246cc(void);
int FUN_8c03c56c(int a4, int a5);
int FUN_8c042598(int a4);
int FUN_8c0425b4(int a4);
int FUN_8c0425d0(int a4);
int FUN_8c0425ec(int a4);
int FUN_8c0510c0(int a4);
int FUN_8c056084(int a4);
float _in_acoss(float f4);
int FUN_8c05a4bc(int a4, int a5);
int FUN_8c05ec34(int a4);
int FUN_8c05ec50(int a4);
int FUN_8c06b504(int a4);
int FUN_8c06dbec(int a4);
int FUN_8c072f58(int a4, int a5, int a6, int a7);
int FUN_8c0b1150(int a4);
int FUN_8c0b11d8(int a4);
int FUN_8c0b1310(int a4, int a5, int a6);
int FUN_8c0b2098(int a4, int a5, int a6);
int jtMotionSetLightVector(int a4, float f4);
int FUN_8c0c2c34(int a4);
float FUN_8c0c4be0(int a4, int a5, int a6);
int FUN_8c0c52f4(void);
int FUN_8c0baad0(int a4, int a5, float f4, float f5, float f6, float f7);
int FUN_8c0baaec(int a4, int a5, float f4, float f5, float f6, float f7);
int FUN_8c0c8780(void);
int FUN_8c0c879c(void);
int FUN_8c0c87b8(void);
int FUN_8c0ccab0(int a4, int a5);
int jtBlockCheckInit(void);
int FUN_8c0c4a40(float f4);
float FUN_8c1046b4(float f4);
float FUN_8c104710(int a4, int a5);
float jtCalcPoint(int a4, int a5);
int mwSbGetBufSize(int a4);
int FUN_8c22f0c8(int a4, int a5, int a6);
int FUN_8c014418(int a4, int a5, int a6);
int FUN_8c27c894(int a4);
float FUN_8c27d824(float f4);
float njInvertSqrt(float f4);
void FUN_8c27d8f8(void);
int FUN_8c237992(int a4);
void njTranslateEx(int a4);
int kmiResetTA(void);
void FUN_8c284698(int a4, int a5);
int FUN_8c286654(int a4);
int FUN_8c289774(int a4, int a5);
int kmGarbageCollectTexture(int a4);
int FUN_8c23771e(int a4);
void FUN_8c298962(int a4, int a5, int a6);
int FUN_8c298e7a(int a4);
int FUN_8c2983d0(void);
int FUN_8c29b1e4(int a4, int a5);
int FUN_8c29b25c(void);
void FUN_8c29da3a(int a4);
int FUN_8c236c86(int a4);
int FUN_8c296062(int a4);
int FUN_8c0174f8(void);
int FUN_8c0139d4(int a4);
int FUN_8c04ae70(int a4);
int FUN_8c056f00(int a4, int a5);
int FUN_8c0b1288(int a4, float f4, float f5, float f6);
int FUN_8c0b40ec(int a4, int a5, int a6, int a7);
int FUN_8c0c85d0(void);
int FUN_8c0c85e8(void);
int FUN_8c0c86f0(void);
int FUN_8c0c8708(void);
int FUN_8c0c86d8(void);
int FUN_8c0c8720(void);
int FUN_8c0c8738(void);
int FUN_8c0c8750(void);
int FUN_8c0c8768(void);
int FUN_8c0c8c34(int a4, int a5);
int FUN_8c0c8824(void);
int FUN_8c0c883c(void);
int FUN_8c0cd604(int a4, int a5, float f4);
int FUN_8c0cdf78(int a4);
int FUN_8c0c9288(int a4);
int FUN_8c0d78a4(int a4, int a5, int a6);
void FUN_8c223ea6(int a4, int a5);
int FUN_8c27807c(int a4);
int njSetTexture(int a4);
void FUN_8c280de0(void);
int syCfgInit(int a4);
int vmsfs_c_exit(void);
int FUN_8c29b14a(int a4);
int FUN_8c29b9dc(void);
void FUN_8c29da92(int a4);
int sdMemBlkGetTransferMode(int a4);
int thunk_FUN_8c03c9fc(void);
int thunk_FUN_8c02e524(void);

int FUN_8c013bcc(int a4)
{
    if (((unsigned char)(*(signed char *)((0x8C102998 + (unsigned char)a4))) & 2) != 0) {
        return (a4 - 32);
    }
    return a4;
}

int memset(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    if ((unsigned int)0x0 < (unsigned int)a6) {
        t0 = a4;
        t1 = 0x0;
        for (;;) {
            t1 = (t1 + 0x1);
            *(unsigned char *)((t0 + 0x0)) = a5;
            t0 = (t0 + 0x1);
            if ((unsigned int)t1 >= (unsigned int)a6) {
                break;
            }
        }
    }
    return a4;
}

int FUN_8c01872c(void)
{
    (((struct o0_uint *)0x8C2C4970)->v) = 0x0;
    (((struct o4_uint *)0x8C2C4970)->v) = 0x0;
    (((struct o8_uint *)0x8C2C4970)->v) = 0x0;
    (((struct oC_uint *)0x8C2C4970)->v) = 0x0;
    (((struct o10_uint *)0x8C2C4970)->v) = 0x0;
    return 0x8C2C4980;
}

int FUN_8c02cf54(int a4, float f4, float f5, float f6)
{
    (((struct o27C_float *)(a4))->v) = f4;
    (((struct o280_float *)(a4))->v) = f5;
    (((struct o284_float *)(a4))->v) = f6;
    return 0x284;
}

int FUN_8c027d88(int a4)
{
    (((struct o6C_uchar *)(a4))->v) = 0x0;
    (((struct o6D_uchar *)(a4))->v) = 0x0;
    (((struct o6E_uchar *)(a4))->v) = 0x0;
    (((struct o6F_uchar *)(a4))->v) = 0x0;
    (((struct o74_uchar *)(a4))->v) = 0x0;
    return 0x74;
}

int FUN_8c02be98(int a4, int a5, int a6)
{
    *(unsigned int *)0x8C110724 = a4;
    *(unsigned int *)((0x8C110728 + (a4 << 2))) = a5;
    *(unsigned int *)((0x8C110734 + (a4 << 2))) = ((a6 << 8) << 1);
    return (a4 << 2);
}

int FUN_8c03e240(int a4)
{
    register int t3;
    register int t0;
    register int t1;

    t3 = 0x0;
    if (a4 != 0) {
        t0 = 0x0;
        t1 = a4;
        for (;;) {
            if ((*(int *)((t1 + 0x0))) == 0) {
                break;
            }
            t1 = (t1 + 0x4);
            t0 = (t0 + 0x1);
        }
        t3 = t0;
    }
    return t3;
}

int FUN_8c05ec6c(int a4)
{
    (((struct o70_uint *)(a4))->v) = ((((struct o6C_int *)(a4))->v));
    (((struct o6C_uint *)(a4))->v) = 0x8;
    (((struct o31C_uint *)(a4))->v) = 0x1;
    return 0x31C;
}

int FUN_8c05ec88(int a4)
{
    (((struct o70_uint *)(a4))->v) = ((((struct o6C_int *)(a4))->v));
    (((struct o6C_uint *)(a4))->v) = 0x9;
    (((struct o31C_uint *)(a4))->v) = 0x1;
    return 0x31C;
}

int FUN_8c0660a0(int a4)
{
    (((struct o70_uint *)(a4))->v) = ((((struct o6C_int *)(a4))->v));
    (((struct o6C_uint *)(a4))->v) = 0x5;
    (((struct oD8_uint *)(a4))->v) = 0x1;
    return 0xD8;
}

int FUN_8c0697d8(int a4)
{
    if (a4 != 0) {
        if (((unsigned short)((((struct o6E_short *)(a4))->v)) & 0x1) != 0) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c069910(int a4)
{
    if (a4 != 0) {
        if (((unsigned short)((((struct o6E_short *)(a4))->v)) & 0x2) != 0) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

float FUN_8c07ab28(float f4, float f5)
{
    return ((((f5 - f4) / 15.000001f) + 6.25f) * 1.20000005f);
}

int FUN_8c0ab17c(int a4)
{
    register int t0;

    t0 = *(int *)(((a4 + 0x4) + 0x8));
    if (t0 != 0) {
        if (((((struct o154_int *)(t0))->v)) != 0) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c0b4004(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = a4;
    for (;;) {
        t1 = *(int *)((t0 + 0x24));
        if (t1 == 0) {
            break;
        }
        t0 = t1;
    }
    *(unsigned int *)((t0 + 0x24)) = a6;
    *(unsigned int *)((a6 + 0x20)) = t0;
    *(unsigned int *)((a6 + 0x24)) = 0x0;
    *(unsigned int *)((a6 + 0x18)) = a5;
    return 0x0;
}

int FUN_8c0c8628(int a4, int a5)
{
    return (*(int *)((((FUN_8c0c89b0()) + (a5 << 2)) + 0x8)));
}

int FUN_8c0c8644(int a4, int a5)
{
    return (*(int *)((((FUN_8c0c89b0()) + (a5 << 2)) + 0x28)));
}

int FUN_8c0c86a0(int a4, int a5)
{
    return (*(int *)((((FUN_8c0c89b0()) + (a5 << 2)) + 0x18)));
}

int FUN_8c0c86bc(int a4, int a5)
{
    return (*(int *)((((FUN_8c0c89b0()) + (a5 << 2)) + 0x38)));
}

int FUN_8c0c8854(int a4, int a5)
{
    return (*(int *)((((FUN_8c0c89f4()) + (a5 << 2)) + 0x8)));
}

int FUN_8c0c8870(int a4, int a5)
{
    return (*(int *)((((FUN_8c0c89f4()) + (a5 << 2)) + 0x28)));
}

int FUN_8c0c888c(int a4, int a5)
{
    return (*(int *)((((FUN_8c0c89f4()) + (a5 << 2)) + 0x18)));
}

int FUN_8c0c88a8(int a4, int a5)
{
    return (*(int *)((((FUN_8c0c89f4()) + (a5 << 2)) + 0x38)));
}

int FUN_8c0cc5b0(int a4, float f4)
{
    register int t0;
    register int t3;

    t0 = *(int *)((a4 + 0x0));
    t3 = t0;
    if (t0 != 80) {
    } else {
        t3 = (FUN_8c0cf01c((*(int *)((a4 + 0x4)))));
    }
    return t3;
}

int FUN_8c052a20(int a4)
{
    FUN_8c055298(a4);
    return (FUN_8c01a99c(a4));
}

int FUN_8c0ffd6c(int a4)
{
    (((struct o884_uint *)(a4))->v) = 0x0;
    (((struct o888_uint *)(a4))->v) = 0x0;
    (((struct o88C_uint *)(a4))->v) = 0x0;
    (((struct o890_uint *)(a4))->v) = 0x0;
    (((struct o894_uint *)(a4))->v) = 0x0;
    return 0x894;
}

float FUN_8c105500(float f4)
{
    float u0[4];
    float u1[4];
    float u2[4];

    u0[0] = (f4 * 0.577400029f);
    u0[1] = (f4 * 0.577400029f);
    u0[2] = (f4 * 0.577400029f);
    u0[3] = 0.0f;
    _builtin_ftrv(u0, u0);
    u1[0] = u0[0];
    u1[1] = u0[1];
    u1[2] = u0[2];
    u1[3] = u0[3];
    u2[0] = u0[0];
    u2[1] = u0[1];
    u2[2] = u0[2];
    u2[3] = u0[3];
    return _builtin_sqrtf((_builtin_fipr(u1, u2)));
}

int FUN_8c21dec0(void)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    return t0;
}

void mwRnaLockCs(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
}

int FUN_8c220bc8(void)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    return t0;
}

int FUN_8c0e7ef0(int a4)
{
    FUN_8c0b291c(a4);
    (((struct oAC_uint *)(a4))->v) = 0x0;
    return 0xAC;
}

int FUN_8c220edc(void)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    return t0;
}

int kmSetGlobalClipping(int a4, int a5)
{
    (((struct o8_uint *)0x8C32F69C)->v) = 0x1;
    (((struct oC_uint *)0x8C32F69C)->v) = a4;
    (((struct o10_uint *)0x8C32F69C)->v) = a5;
    (((struct o0_uint *)0x8C32F69C)->v) = 0x3;
    return 0x0;
}

int kmSetColorClampValue(Stk4 s)
{
    kmiWriteRegister(0xBC, s.w[0]);
    kmiWriteRegister(0xC0, s.w[1]);
    return 0x0;
}

int kmSetFogDensity(int a4)
{
    kmiWriteRegister(0xB8, a4);
    return 0x0;
}

int kmChangeContextColorType(int a4)
{
    register int t0;

    t0 = *(int *)0x8C32FA58;
    *(unsigned int *)0x8C32FA58 = ((t0 & 0xFFFFFFCF) | ((a4 << 2) << 2));
    *(unsigned int *)0x8C2AADA8 = ((t0 & 0xFFFFFFCF) | ((a4 << 2) << 2));
    return 0x0;
}

int kmChangeVertexOffset(int a4, int a5)
{
    *(unsigned int *)((((*(int *)0x8C32FB4C) + (a4 << 2)) + 0x0)) = ((*(int *)(((a4 << 2) + 0x8C32FB98))) + (a5 << 2));
    return 0x0;
}

int FUN_8c280938(int a4, int a5)
{
    *(unsigned char *)((a5 + 0x0)) = a4;
    *(unsigned char *)((a5 + 0x1)) = ((unsigned int)a4 >> 8);
    *(unsigned char *)((a5 + 0x2)) = ((unsigned int)a4 >> 16);
    *(unsigned char *)((a5 + 0x3)) = ((unsigned int)((unsigned int)a4 >> 16) >> 8);
    return ((unsigned int)((unsigned int)a4 >> 16) >> 8);
}

int njSetBorderColor(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t1;

    *(unsigned int *)(((int)stk + 4)) = a4;
    t1 = (*(int *)((((int)stk + 4) + 0x0)));
    *(int *)((int)stk + 0) = t1;
    return (kmSetBorderColor(a4, a5, a6, a7, t1));
}

int FUN_8c280e64(int a4, float f4, float f5, float f6)
{
    *(float *)((a4 + 0x0)) = ((*(float *)((a4 + 0x0))) + f4);
    (((struct o4_float *)(a4))->v) = (((((struct o4_float *)(a4))->v)) + f5);
    (((struct o8_float *)(a4))->v) = (((((struct o8_float *)(a4))->v)) + f6);
    return 0x8;
}

int jtDrePassInit(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = ntInfIsNetworkInfo(a4, a5, a6, a7);
    (((struct o0_uint *)0x8C2FCA38)->v) = t0;
    (((struct o4_uint *)0x8C2FCA38)->v) = 0x0;
    return t0;
}

int FUN_8c2379a6(int a4)
{
    njGetkmPointer();
    _builtin_prefetch((void *)a4);
    FUN_8c2378d4(a4, 0x0, 0x0, 0x0, a4);
    return njSetkmPointer();
}

int FUN_8c29452a(int a4)
{
    return vmsfs_read_retry(a4, (*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x8))), (*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x20))));
}

int FUN_8c29496c(int a4, int a5)
{
    return ((((a5 << 2) << 2) << 1) + (*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x28))));
}

int FUN_8c294aac(int a4)
{
    return ((((((unsigned int)((unsigned int)a4 >> 2) >> 2) << 2) + ((unsigned int)((unsigned int)a4 >> 2) >> 2)) << 1) + (a4 & 0xF));
}

int vmsfs_exit(void)
{
    memset(0x8C3407F8, 0x0, 0xA40);
    vmsio_exit();
    return 0x0;
}

int FUN_8c294542(int a4)
{
    return vmsfs_write_retry(a4, (*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x8))), (*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x20))));
}

void FUN_8c297550(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
}

int FUN_8c237732(int a4)
{
    njGetkmPointer();
    _builtin_prefetch((void *)a4);
    FUN_8c237642(a4, 0x0, 0x0, 0x0, a4);
    return njSetkmPointer();
}

int FUN_8c29da22(int a4, int a5, int a6)
{
    return ADX_GetCoefficient(a6, a5, (a4 + 0x30), ((a4 + 0x30) + 0x2));
}

void SAN_EntryErrFunc(int a4, int a5)
{
    if (a4 == 0) {
        (((struct o0_uint *)0x8C2AFD30)->v) = 0x0;
        (((struct o4_uint *)0x8C2AFD30)->v) = 0x0;
        return;
    }
    (((struct o0_uint *)0x8C2AFD30)->v) = a4;
    (((struct o4_uint *)0x8C2AFD30)->v) = a5;
}

int FUN_8c236c9a(int a4)
{
    njGetkmPointer();
    _builtin_prefetch((void *)a4);
    FUN_8c236bc4(a4, 0x0, 0x0, 0x0, a4);
    return njSetkmPointer();
}

int FUN_8c296076(int a4)
{
    njGetkmPointer();
    _builtin_prefetch((void *)a4);
    FUN_8c295fa2(a4, 0x0, 0x0, 0x0, a4);
    return njSetkmPointer();
}

int FUN_8c01144e(int a4)
{
    if ((*(int *)((a4 + 0x0))) == 1) {
        return 0x0;
    }
    return ((*(signed char *)((0x10 + (*(int *)((a4 + 0x4)))))) & 0x40);
}

int FUN_8c022924(int a4, int a5)
{
    if (a4 == 0) {
        return 0x0;
    }
    (((struct o70_uint *)(a4))->v) = a5;
    (((struct o6C_uint *)(a4))->v) = 0x2;
    return 0x1;
}

int FUN_8c0278b4(int a4)
{
    if (a4 != 0) {
        return (short)((signed char)(*(signed char *)(((a4 + 0x6E) + 0x0))) << 8);
    }
    return 0x0;
}

int FUN_8c035da8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;

    t0 = *(int *)0x8C2EB97C;
    t2 = t0;
    if (a7 == t0) {
        t2 = (FUN_8c035d08(a4, a5, a6));
    }
    return t2;
}

int FUN_8c069ac8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;

    t0 = *(int *)0x8C2C7028;
    t2 = t0;
    if (t0 != 0) {
        t2 = (((int (*)(int, int, int, int))(t0))((a5 + 0x4), (a5 + 0x4), a6, a7));
    }
    return t2;
}

int FUN_8c08b8dc(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a5 + 0x0));
    *(unsigned int *)((a5 + 0x0)) = (t0 + 0x1);
    t1 = *(short *)((a4 + 0x2));
    t2 = (unsigned short)t1;
    if ((unsigned int)(t0 + 0x1) >= (unsigned int)(unsigned short)t1) {
        *(unsigned int *)((a5 + 0x0)) = 0x0;
        t2 = 0x0;
    }
    return t2;
}

int FUN_8c0b302c(int a4)
{
    register int t1;

    t1 = (unsigned short)a4;
    if ((a4 & 0x8000) != 0) {
        t1 = (a4 | 0xFFFF0000);
    }
    return t1;
}

int FUN_8c0b2bec(int a4, int a5)
{
    register int t2;

    t2 = 0x0;
    if (a4 != 0) {
        FUN_8c29c6ba((*(int *)((a4 + 0x0))), a5);
        t2 = 0x1;
    }
    return t2;
}

int FUN_8c0b2b20(int a4)
{
    register int t2;

    t2 = 0x0;
    if (a4 != 0) {
        FUN_8c29b0b2((*(int *)((a4 + 0x0))));
        t2 = 0x1;
    }
    return t2;
}

int _jtActionGet(int a4)
{
    if ((int)a4 >= 0) {
        if ((int)0xA06 > (int)a4) {
            return (*(int *)(((a4 << 2) + 0x8C2E8E14)));
        }
        return 0x0;
    }
    return 0x0;
}

int jtSndLibSetAdxPan(int a4, int a5, int a6)
{
    register int t2;

    t2 = 0x0;
    if (a4 != 0) {
        ADXT_SetOutPan((*(int *)((a4 + 0x0))), a5, a6);
        t2 = 0x1;
    }
    return t2;
}

int FUN_8c0c5dd4(void)
{
    register int t0;

    t0 = 0x8C1CF4A4;
    for (;;) {
        if ((*(int *)((t0 + 0x0))) == 1) {
            break;
        }
        t0 = (*(int *)((t0 + 0x4)));
        if (t0 == 0) {
            return 0x0;
        }
    }
    return 0x1;
}

int FUN_8c0cd430(int a4)
{
    register int t0;

    t0 = 0x1;
    if ((a4 != 10) && (a4 != 13)) {
        t0 = 0x0;
    }
    return t0;
}

int FUN_8c0ceaf4(int a4)
{
    if (((((struct o70_int *)(a4))->v)) != 3) {
        return 0x0;
    }
    return 0x1;
}

int FUN_8c0cfbdc(int a4)
{
    if (((((struct o6C_int *)(a4))->v)) != 3) {
        return 0x0;
    }
    return 0x1;
}

int FUN_8c0d77b8(int a4, int a5)
{
    (((struct o0_uchar *)0x8C104490)->v) = ((int)a5 >> 8);
    (((struct o1_uchar *)0x8C104490)->v) = (unsigned char)a5;
    return 0x8C104490;
}

int FUN_8c0cf4d4(void)
{
    register int t0;
    register int t2;

    t0 = *(int *)0x8C2FCB78;
    t2 = 0x8C2FCB78;
    if (t0 != 0) {
        t2 = (FUN_8c0b408c(t0));
    }
    return t2;
}

int FUN_8c0ddc64(int a4)
{
    register int t0;

    (((struct o0_uint *)0x8C2E4BCC)->v) = 0x1;
    t0 = *(int *)((a4 + 0x4));
    (((struct o4_uint *)0x8C2E4BCC)->v) = (*(int *)((a4 + 0x0)));
    (((struct o8_uint *)0x8C2E4BCC)->v) = t0;
    t0 = *(int *)((a4 + 0x8));
    (((struct oC_uint *)0x8C2E4BCC)->v) = t0;
    return t0;
}

int FUN_8c0dfa9c(int a4)
{
    register int t0;

    (((struct o0_uint *)0x8C2CBB04)->v) = 0x1;
    t0 = *(int *)((a4 + 0x4));
    (((struct o4_uint *)0x8C2CBB04)->v) = (*(int *)((a4 + 0x0)));
    (((struct o8_uint *)0x8C2CBB04)->v) = t0;
    t0 = *(int *)((a4 + 0x8));
    (((struct oC_uint *)0x8C2CBB04)->v) = t0;
    return t0;
}

int FUN_8c0e5000(void)
{
    register int t0;
    register int t2;

    t0 = *(int *)0x8C2FE7E8;
    t2 = 0x8C2FE7E8;
    if (t0 != 0) {
        t2 = (FUN_8c0b408c(t0));
    }
    return t2;
}

int FUN_8c0e6554(void)
{
    (((struct o0_uint *)0x8C1D2668)->v) = 0x0;
    (((struct o10_uint *)0x8C1D2668)->v) = 0x0;
    (((struct o20_uint *)0x8C1D2668)->v) = 0x0;
    (((struct o30_uint *)0x8C1D2668)->v) = 0x0;
    (((struct o0_uint *)0x8C1D26A8)->v) = 0x0;
    (((struct o10_uint *)0x8C1D26A8)->v) = 0x0;
    return 0x50;
}

int FUN_8c0ebd0c(int a4)
{
    if ((int)a4 >= 0) {
        if ((int)a4 > (int)0x6F) {
            return 0x0;
        }
        return (*(int *)(((a4 << 2) + 0x8C1E00E8)));
    }
    return 0x0;
}

int FUN_8c0ebd28(int a4)
{
    if ((int)a4 >= 0) {
        if ((int)a4 > (int)0x6F) {
            return 0x0;
        }
        return (*(int *)(((a4 << 2) + 0x8C1E02A8)));
    }
    return 0x0;
}

int FUN_8c0f90f4(int a4)
{
    register int t3;

    t3 = 0x88;
    if ((int)0x88 <= (int)(a4 + 0x89)) {
        t3 = (a4 + 0x89);
        if ((int)(a4 + 0x89) > (int)0xA2) {
            t3 = 0x88;
        }
    }
    return t3;
}

float FUN_8c104fbc(int a4, int a5)
{
    float u6[4];
    float u7[4];

    u6[0] = (*(float *)((a5 + 0x0)));
    u6[1] = ((((struct o4_float *)(a5))->v));
    u6[2] = ((((struct o4_float *)((a5 + 0x4)))->v));
    u6[3] = 0.0f;
    u7[0] = (*(float *)((a4 + 0x0)));
    u7[1] = ((((struct o4_float *)(a4))->v));
    u7[2] = ((((struct o4_float *)((a4 + 0x4)))->v));
    u7[3] = 0.0f;
    return (_builtin_fipr(u6, u7));
}

void FUN_8c21ded8(int a4, int a5)
{
    _builtin_set_imask(((unsigned int)(((a5 & 0xF) << 2) << 2) >> 4));
}

void mwRnaUnlockCs(int a4)
{
    _builtin_set_imask(((unsigned int)((((*(int *)((a4 + 0x0))) & 0xF) << 2) << 2) >> 4));
}

void SJMEM_Unlock(int a4, int a5)
{
    _builtin_set_imask(((unsigned int)(((a5 & 0xF) << 2) << 2) >> 4));
}

int FUN_8c0e9e8c(void)
{
    register int t0;

    t0 = FUN_8c0c2c60();
    return (FUN_8c0c441c(t0));
}

void FUN_8c220ef4(int a4, int a5)
{
    _builtin_set_imask(((unsigned int)(((a5 & 0xF) << 2) << 2) >> 4));
}

int kmiWaitForFinishDMA(int a4)
{
    register int t0;

    for (;;) {
        t0 = kmiQueryFinishDMA(a4);
        if (t0 == 1) {
            break;
        }
    }
    return 0x1;
}

int kmiCopyToPVRMemory(int a4, int a5, int a6)
{
    FUN_8c2259de((a4 + 0xA5000000), a5, a6);
    return 0x1;
}

int kmiCopyFromPVRMemory(int a4, int a5, int a6)
{
    FUN_8c2259de(a4, (a5 + 0xA5000000), a6);
    return 0x1;
}

int mwSbInit(void)
{
    *(volatile int *)0x8C2A9140;
    memset(0x8C302CE8, 0x0, 0x340);
    return mwSndBufInit();
}

int FUN_8c27e664(void)
{
    register int t0;
    register int t2;

    t0 = *(int *)0x8C2AF190;
    if (t0 != 0) {
        t2 = (((int (*)(void))(t0))());
    }
    return t2;
}

void FUN_8c280b60(int a4, int a5)
{
    (((struct o0_uint *)0x8C32FFBC)->v) = a4;
    (((struct o4_uint *)0x8C32FFBC)->v) = (((((unsigned int)((unsigned int)((unsigned int)a5 >> 8) >> 2) >> 1) << 8) << 2) << 1);
}

void FUN_8c28565e(int a4)
{
    int t0;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), (int)t0 >= (int)0x2)) {
        *(unsigned int *)(((a4 + 0x10) + 0x2C)) = (*(int *)(((a4 + 0x10) + 0x0)));
    }
}

int vmsfb_init(int a4, int a5)
{
    register int t1;

    buFbrInit(a4, a5);
    t1 = buFbrCreateServer(0x8);
    *(unsigned int *)0x8C3407D8 = t1;
    return t1;
}

void FUN_8c297568(int a4)
{
    _builtin_set_imask(((unsigned int)((((*(int *)((a4 + 0x0))) & 0xF) << 2) << 2) >> 4));
}

int FUN_8c29b3e8(int a4)
{
    adxsjd_clear(a4);
    *(unsigned char *)((a4 + 0x1)) = 0x1;
    return 0x1;
}

int FUN_8c29daa4(int a4)
{
    *(unsigned int *)((a4 + 0xC)) = 0x0;
    return memset((a4 + 0x28), 0x0, 0x8);
}

float _in_log10s(float f4)
{
    register float t0;

    t0 = _in_logs(f4);
    return ((*(float *)0x8C102AB0) * t0);
}

int FUN_8c0246cc(void)
{
    register int t1;

    t1 = *(int *)(((pdGetPeripheralInfo(0x0)) + 0x0));
    return (((t1 == 1)) ? 1 : 0);
}

int FUN_8c03c56c(int a4, int a5)
{
    register int t1;

    t1 = 0x5;
    if ((unsigned int)0x5 > (unsigned int)a5) {
        t1 = (FUN_8c03ca0c());
    }
    return t1;
}

int FUN_8c042598(int a4)
{
    return (((((struct oBC_int *)((*(int *)0x8C17FD40)))->v)) + (((a4 << 1) + a4) << 2));
}

int FUN_8c0425b4(int a4)
{
    return (((((struct oC0_int *)((*(int *)0x8C17FD40)))->v)) + (((a4 << 1) + a4) << 2));
}

int FUN_8c0425d0(int a4)
{
    return (((((struct oC4_int *)((*(int *)0x8C17FD40)))->v)) + (((a4 << 1) + a4) << 2));
}

int FUN_8c0425ec(int a4)
{
    return (((((struct oC8_int *)((*(int *)0x8C17FD40)))->v)) + (((a4 << 1) + a4) << 2));
}

int FUN_8c0510c0(int a4)
{
    register int t0;

    t0 = (((struct o6F4_int *)(a4))->v);
    *(unsigned int *)((t0 + 0x0)) = 0x0;
    *(unsigned int *)((t0 + 0x4)) = 0x0;
    *(unsigned int *)((t0 + 0x8)) = 0x0;
    *(unsigned int *)((t0 + 0xC)) = 0x0;
    *(unsigned int *)((t0 + 0x10)) = 0x0;
    *(unsigned int *)((t0 + 0x14)) = 0x0;
    return 0x0;
}

int FUN_8c056084(int a4)
{
    if ((unsigned int)0x13 >= (unsigned int)a4) {
        return (*(int *)(((a4 << 2) + 0x8C183EBC)));
    }
    return 0x0;
}

float _in_acoss(float f4)
{
    register float t0;

    t0 = _in_asins(f4);
    return ((*(float *)0x8C102D50) - t0);
}

int FUN_8c05a4bc(int a4, int a5)
{
    register int t1;

    t1 = FUN_8c05a13c((*(int *)(((a5 + 0x4) + 0x0))));
    *(unsigned int *)0x8C2C72E8 = t1;
    return t1;
}

int FUN_8c05ec34(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x6;
    (((struct o30C_uint *)(a4))->v) = (((((struct o290_int *)(a4))->v)) + 0x12);
    return 0x30C;
}

int FUN_8c05ec50(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x7;
    (((struct o30C_uint *)(a4))->v) = (((((struct o28C_int *)(a4))->v)) + 0x12);
    return 0x30C;
}

int FUN_8c06b504(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = t0;
    if (t0 == 0) {
        (((struct o6C_uint *)(a4))->v) = 0x1;
        t1 = 0x6C;
    }
    return t1;
}

int FUN_8c06dbec(int a4)
{
    register int t0;

    t0 = 0x200;
    if ((unsigned int)0x200 > (unsigned int)(a4 - 669)) {
        *(unsigned char *)(((a4 - 669) + 0x8C2C7030)) = 0x0;
        t0 = 0x8C2C7030;
    }
    return t0;
}

int FUN_8c072f58(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;

    t0 = (((struct oCC_int *)(a4))->v);
    t2 = t0;
    if (t0 != 0) {
        t2 = (((int (*)(int, int, int, int))(t0))(a4, a5, a6, a7));
    }
    return t2;
}

int FUN_8c0b1150(int a4)
{
    (((struct o7C_uint *)(a4))->v) = ((((struct o80_int *)(a4))->v));
    (((struct o80_uint *)(a4))->v) = (*(int *)0x8C2EB69C);
    return 0x80;
}

int FUN_8c0b11d8(int a4)
{
    (((struct oF0_uint *)(a4))->v) = ((((struct oEC_int *)(a4))->v));
    (((struct oEC_uint *)(a4))->v) = (*(int *)0x8C2EB694);
    return 0xEC;
}

int FUN_8c0b1310(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)(((t0 + (((a5 << 2) << 2) << 2)) + 0x20)) = a6;
    *(unsigned int *)(((t0 + (((a5 << 2) << 2) << 2)) + 0x24)) = a6;
    *(unsigned int *)(((t0 + (((a5 << 2) << 2) << 2)) + 0x28)) = a6;
    *(unsigned int *)(((t0 + (((a5 << 2) << 2) << 2)) + 0x2C)) = a6;
    return (t0 + (((a5 << 2) << 2) << 2));
}

int FUN_8c0b2098(int a4, int a5, int a6)
{
    FUN_8c014418(a4, a5, a6);
    return (syBtExit());
}

int jtMotionSetLightVector(int a4, float f4)
{
    register int t1;

    t1 = *(int *)((a4 + 0x4));
    (((struct o0_uint *)0x8C2F84AC)->v) = (*(int *)((a4 + 0x0)));
    (((struct o4_uint *)0x8C2F84AC)->v) = t1;
    (((struct o8_uint *)0x8C2F84AC)->v) = (*(int *)((a4 + 0x8)));
    (((struct oC_float *)0x8C2F84AC)->v) = f4;
    return 0x8C2F84B8;
}

int FUN_8c0c2c34(int a4)
{
    register int t0;

    t0 = 0x400;
    if ((unsigned int)0x400 > (unsigned int)(a4 - 1181)) {
        *(unsigned char *)(((a4 - 1181) + 0x8C2FC4D8)) = 0x0;
        t0 = 0x8C2FC4D8;
    }
    return t0;
}

float FUN_8c0c4be0(int a4, int a5, int a6)
{
    register float u2;

    *(float *)((a4 + 0x0)) = ((((struct o0_float *)0x8C2FC958)->v));
    *(float *)((a5 + 0x0)) = ((((struct o4_float *)0x8C2FC958)->v));
    u2 = (((struct o8_float *)0x8C2FC958)->v);
    *(float *)((a6 + 0x0)) = u2;
    return u2;
}

int FUN_8c0c52f4(void)
{
    *(unsigned int *)0x8C2E5498 = 0x0;
    *(unsigned int *)0x8C2E523C = 0x0;
    (((struct o18_uint *)0x8C2E4BE0)->v) = 0x0;
    (((struct o0_uint *)0x8C2E4BE0)->v) = 0x0;
    return 0x8C2E4BE0;
}

int FUN_8c0baad0(int a4, int a5, float f4, float f5, float f6, float f7)
{
    (((struct o0_float *)0x8C2F84A0)->v) = f5;
    (((struct o4_float *)0x8C2F84A0)->v) = f6;
    (((struct o8_float *)0x8C2F84A0)->v) = f7;
    return FUN_8c0b93c4(a4, a5, 0x7, f4);
}

int FUN_8c0baaec(int a4, int a5, float f4, float f5, float f6, float f7)
{
    (((struct o0_float *)0x8C2F84A0)->v) = f5;
    (((struct o4_float *)0x8C2F84A0)->v) = f6;
    (((struct o8_float *)0x8C2F84A0)->v) = f7;
    return FUN_8c0b93c4(a4, a5, 0x8, f4);
}

int FUN_8c0c8780(void)
{
    return ((((struct o80_int *)((FUN_8c0c89b0())))->v));
}

int FUN_8c0c879c(void)
{
    return ((((struct o84_int *)((FUN_8c0c89b0())))->v));
}

int FUN_8c0c87b8(void)
{
    return ((((struct o88_int *)((FUN_8c0c89b0())))->v));
}

int FUN_8c0ccab0(int a4, int a5)
{
    register int t0;

    t0 = *(int *)(((a4 << 2) + 0x8C2FCA48));
    (((struct oB0_uint *)(t0))->v) = a5;
    (((struct oB8_float *)(t0))->v) = 0.0f;
    return 0xB0;
}

int jtBlockCheckInit(void)
{
    (((struct o18_uint *)0x8C2E4BC4)->v) = 0x0;
    (((struct o8_uint *)0x8C2E4BC4)->v) = 0x0;
    (((struct o4_uint *)0x8C2E4BC4)->v) = 0x0;
    (((struct o0_uint *)0x8C2E4BC4)->v) = 0x0;
    return 0x8C2E4BC4;
}

int FUN_8c0c4a40(float f4)
{
    FUN_8c0c4a5c(f4);
    return (FUN_8c0c4b00());
}

float FUN_8c1046b4(float f4)
{
    float u0[4];
    float u1[16];

    u0[0] = 0.0f;
    u0[1] = f4;
    u0[2] = 0.0f;
    u0[3] = 0.0f;
    _builtin_ftrv(u0, u0);
    _builtin_st_ext((float (*)[4])u1);
    u1[4] = u0[0];
    u1[5] = u0[1];
    u1[6] = u0[2];
    u1[7] = u0[3];
    _builtin_ld_ext((float (*)[4])u1);
    return u0[0];
}

float FUN_8c104710(int a4, int a5)
{
    float u3[4];

    u3[0] = (*(float *)((a4 + 0x0)));
    u3[1] = ((((struct o4_float *)(a4))->v));
    u3[2] = ((((struct o4_float *)((a4 + 0x4)))->v));
    u3[3] = 0.0f;
    _builtin_ftrv(u3, u3);
    *(float *)((((a5 + 0xC) - 0x4) + 0x0)) = u3[2];
    *(float *)(((((a5 + 0xC) - 0x4) - 0x4) + 0x0)) = u3[1];
    *(float *)((((((a5 + 0xC) - 0x4) - 0x4) - 0x4) + 0x0)) = u3[0];
    return u3[0];
}

float jtCalcPoint(int a4, int a5)
{
    float u3[4];

    u3[0] = (*(float *)((a4 + 0x0)));
    u3[1] = ((((struct o4_float *)(a4))->v));
    u3[2] = ((((struct o4_float *)((a4 + 0x4)))->v));
    u3[3] = 1.0f;
    _builtin_ftrv(u3, u3);
    *(float *)((((a5 + 0xC) - 0x4) + 0x0)) = u3[2];
    *(float *)(((((a5 + 0xC) - 0x4) - 0x4) + 0x0)) = u3[1];
    *(float *)((((((a5 + 0xC) - 0x4) - 0x4) - 0x4) + 0x0)) = u3[0];
    return u3[0];
}

int mwSbGetBufSize(int a4)
{
    return ((((int)((int)((((struct o40_int *)(a4))->v)) / (int)(*(int *)((a4 + 0x10))))) << 2) << 1);
}

int FUN_8c22f0c8(int a4, int a5, int a6)
{
    register int t2;

    t2 = a5;
    if ((a4 & 0x1000000) != 0) {
        *(unsigned int *)(((a5 << 2) + 0x8C32F580)) = a6;
        t2 = (a5 + 0x1);
    }
    return t2;
}

int FUN_8c014418(int a4, int a5, int a6)
{
    FUN_8c014434(a4, a5, a6);
    return (sbExitSystem());
}

int FUN_8c27c894(int a4)
{
    (((struct o0_float *)0x8C32FD98)->v) = (*(float *)((a4 + 0x0)));
    (((struct oC_float *)0x8C32FD98)->v) = ((((struct oC_float *)(a4))->v));
    (((struct o10_float *)0x8C32FD98)->v) = ((((struct o10_float *)(a4))->v));
    return 0x10;
}

float FUN_8c27d824(float f4)
{
    if (0.0f > f4) {
        return (-_builtin_sqrtf(_builtin_fabsf(f4)));
    }
    return _builtin_sqrtf(f4);
}

float njInvertSqrt(float f4)
{
    register float u0;

    if (0.0f > f4) {
        u0 = iaFsrra(_builtin_fabsf(f4));
        return (-u0);
    }
    return (iaFsrra(f4));
}

void FUN_8c27d8f8(void)
{
    register int t0;

    for (;;) {
        t0 = *(volatile int *)0xA05F810C;
        if ((t0 & 0x3FF) != 0) {
            break;
        }
    }
    for (;;) {
        t0 = *(volatile int *)0xA05F810C;
        if ((t0 & 0x3FF) == 0) {
            break;
        }
    }
}

int FUN_8c237992(int a4)
{
    njGetkmPointer();
    FUN_8c237768(a4, 0x0, 0x0, 0x0, a4);
    return njSetkmPointer();
}

void njTranslateEx(int a4)
{
    float u3[4];
    float u4[16];

    u3[0] = (*(float *)((a4 + 0x0)));
    u3[1] = ((((struct o4_float *)(a4))->v));
    u3[2] = ((((struct o4_float *)((a4 + 0x4)))->v));
    u3[3] = 1.0f;
    _builtin_ftrv(u3, u3);
    _builtin_st_ext((float (*)[4])u4);
    u4[12] = u3[0];
    u4[13] = u3[1];
    u4[14] = u3[2];
    u4[15] = u3[3];
    _builtin_ld_ext((float (*)[4])u4);
}

int kmiResetTA(void)
{
    kmiWriteRegister(0x8, 0x1);
    return kmiWriteRegister(0x8, 0x0);
}

void FUN_8c284698(int a4, int a5)
{
    register int t0;
    register int t1;

    if ((int)a5 > 0) {
        t0 = a4;
        t1 = a5;
        for (;;) {
            t1 = (t1 - 1);
            *(unsigned char *)((t0 + 0x0)) = 0xFFFFFFFF;
            t0 = (t0 + 0x1);
            if ((int)t1 <= 0) {
                break;
            }
        }
    }
}

int FUN_8c286654(int a4)
{
    register int t1;

    t1 = a4;
    if (((int)(signed char)a4 >= (int)0x61) && ((int)(signed char)a4 <= (int)0x7A)) {
        t1 = (a4 - 32);
    }
    return t1;
}

int FUN_8c289774(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = a4;
    t1 = a5;
    for (;;) {
        t2 = *(int *)((t0 + 0x0));
        t1 = (t1 - 0x1);
        *(unsigned int *)((t0 + 0x0)) = ((((unsigned int)((((unsigned int)((((unsigned int)t2) & 0xFFFF0000) | ((((unsigned int)t2) & 0xFF) << 8) | ((((unsigned int)t2) >> 8) & 0xFF))) << 16) | (((unsigned int)((((unsigned int)t2) & 0xFFFF0000) | ((((unsigned int)t2) & 0xFF) << 8) | ((((unsigned int)t2) >> 8) & 0xFF))) >> 16))) & 0xFFFF0000) | ((((unsigned int)((((unsigned int)((((unsigned int)t2) & 0xFFFF0000) | ((((unsigned int)t2) & 0xFF) << 8) | ((((unsigned int)t2) >> 8) & 0xFF))) << 16) | (((unsigned int)((((unsigned int)t2) & 0xFFFF0000) | ((((unsigned int)t2) & 0xFF) << 8) | ((((unsigned int)t2) >> 8) & 0xFF))) >> 16))) & 0xFF) << 8) | ((((unsigned int)((((unsigned int)((((unsigned int)t2) & 0xFFFF0000) | ((((unsigned int)t2) & 0xFF) << 8) | ((((unsigned int)t2) >> 8) & 0xFF))) << 16) | (((unsigned int)((((unsigned int)t2) & 0xFFFF0000) | ((((unsigned int)t2) & 0xFF) << 8) | ((((unsigned int)t2) >> 8) & 0xFF))) >> 16))) >> 8) & 0xFF));
        t0 = (t0 + 0x4);
        if (t1 == 0) {
            break;
        }
    }
    return 0x0;
}

int kmGarbageCollectTexture(int a4)
{
    kmiFBSortQueue(a4);
    return (kmiFBGarbageCollect());
}

int FUN_8c23771e(int a4)
{
    njGetkmPointer();
    FUN_8c2375ec(a4, 0x0, 0x0, 0x0, a4);
    return njSetkmPointer();
}

void FUN_8c298962(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((int)a6 > 0) {
        t0 = a4;
        t1 = a5;
        t2 = a6;
        for (;;) {
            t3 = *(short *)((t1 + 0x0));
            t1 = (t1 + 0x2);
            t2 = (t2 - 1);
            *(unsigned short *)((t0 + 0x0)) = t3;
            t0 = (t0 + 0x2);
            if ((int)t2 <= 0) {
                break;
            }
        }
    }
}

int FUN_8c298e7a(int a4)
{
    register int t0;

    t0 = FUN_8c01386c(a4, 0x8C2A7D58, 0x4);
    return (((t0 == 0)) ? 1 : 0);
}

int FUN_8c2983d0(void)
{
    FUN_8c29d9a0();
    return memset(0x8C346B70, 0x0, 0x560);
}

int FUN_8c29b1e4(int a4, int a5)
{
    int stk[1];

    mwRnaSetStmHdInfo(a4, a5, ((int)stk + 0));
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c29b25c(void)
{
    FUN_8c2983d0();
    return memset(0x8C34C9F8, 0x0, 0x4E0);
}

void FUN_8c29da3a(int a4)
{
    if (a4 != 0) {
        *(unsigned int *)((a4 + 0x0)) = 0x0;
        memset(a4, 0x0, 0x34);
    return;
    }
}

int FUN_8c236c86(int a4)
{
    njGetkmPointer();
    FUN_8c236b68(a4, 0x0, 0x0, 0x0, a4);
    return njSetkmPointer();
}

int FUN_8c296062(int a4)
{
    njGetkmPointer();
    FUN_8c295f48(a4, 0x0, 0x0, 0x0, a4);
    return njSetkmPointer();
}

int FUN_8c0174f8(void)
{
    (((struct o8_uint *)0x8C2AFEA4)->v) = 0x0;
    (((struct o4_uint *)0x8C2AFEA4)->v) = 0x0;
    (((struct o0_uint *)0x8C2AFEA4)->v) = 0x3;
    return 0x3;
}

int FUN_8c0139d4(int a4)
{
    register int t1;

    if (a4 != 0) {
        t1 = (free(a4));
    }
    return t1;
}

int FUN_8c04ae70(int a4)
{
    (((struct o74_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
    (((struct o84_uint *)(a4))->v) = 0x2;
    return 0x84;
}

int FUN_8c056f00(int a4, int a5)
{
    return jtArcTan((-((((struct o28_float *)(a5))->v))), (-((((struct o30_float *)(a5))->v))));
}

int FUN_8c0b1288(int a4, float f4, float f5, float f6)
{
    (((struct o8_float *)(a4))->v) = f4;
    (((struct oC_float *)(a4))->v) = f5;
    (((struct o10_float *)(a4))->v) = f6;
    return (a4 + 0xC);
}

int FUN_8c0b40ec(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;

    t0 = *(int *)((a4 + 0x10));
    t2 = t0;
    if (t0 != 0) {
        t2 = (((int (*)(int, int, int, int))(t0))(a4, a5, a6, a7));
    }
    return t2;
}

int FUN_8c0c85d0(void)
{
    return ((((struct o44_int *)((FUN_8c0c89b0())))->v));
}

int FUN_8c0c85e8(void)
{
    return ((((struct o54_int *)((FUN_8c0c89b0())))->v));
}

int FUN_8c0c86f0(void)
{
    return ((((struct o68_int *)((FUN_8c0c89b0())))->v));
}

int FUN_8c0c8708(void)
{
    return ((((struct o6C_int *)((FUN_8c0c89b0())))->v));
}

int FUN_8c0c86d8(void)
{
    return ((((struct o64_int *)((FUN_8c0c89b0())))->v));
}

int FUN_8c0c8720(void)
{
    return ((((struct o70_int *)((FUN_8c0c89b0())))->v));
}

int FUN_8c0c8738(void)
{
    return ((((struct o74_int *)((FUN_8c0c89b0())))->v));
}

int FUN_8c0c8750(void)
{
    return ((((struct o78_int *)((FUN_8c0c89b0())))->v));
}

int FUN_8c0c8768(void)
{
    return ((((struct o7C_int *)((FUN_8c0c89b0())))->v));
}

int FUN_8c0c8c34(int a4, int a5)
{
    register int t0;

    t0 = *(int *)((a4 + 0x4));
    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((a5 + 0x4)) = t0;
    t0 = *(int *)((a4 + 0xC));
    *(unsigned int *)((a5 + 0x8)) = (*(int *)((a4 + 0x8)));
    *(unsigned int *)((a5 + 0xC)) = t0;
    return t0;
}

int FUN_8c0c8824(void)
{
    return ((((struct o44_int *)((FUN_8c0c89f4())))->v));
}

int FUN_8c0c883c(void)
{
    return ((((struct o54_int *)((FUN_8c0c89f4())))->v));
}

int FUN_8c0cd604(int a4, int a5, float f4)
{
    register int t0;

    t0 = *(int *)(((a4 << 2) + 0x8C2FCAF8));
    (((struct oAC_uint *)(t0))->v) = a5;
    (((struct oB4_float *)(t0))->v) = f4;
    return 0xAC;
}

int FUN_8c0cdf78(int a4)
{
    register int t0;

    t0 = *(int *)0x8C2FCB70;
    (((struct oB8_uint *)(t0))->v) = a4;
    (((struct oC4_float *)(t0))->v) = 0.0f;
    return 0xB8;
}

int FUN_8c0c9288(int a4)
{
    register int t1;

    if (a4 != 0) {
        t1 = (FUN_8c0c9354(a4));
    }
    return t1;
}

int FUN_8c0d78a4(int a4, int a5, int a6)
{
    *(unsigned char *)((a5 + 0x0)) = ((int)a6 >> 8);
    *(unsigned char *)((a5 + 0x1)) = (unsigned char)a6;
    return a5;
}

void FUN_8c223ea6(int a4, int a5)
{
    register int t2;

    t2 = 0x0;
    if ((*(int *)((a4 + 0x0))) == 0) {
    } else {
        t2 = (*(int *)((a4 + 0x0)));
    }
    *(unsigned int *)((a5 + 0x4)) = t2;
    *(unsigned int *)((a4 + 0x0)) = a5;
}

int FUN_8c27807c(int a4)
{
    register int t1;

    t1 = (((struct o0_int *)0x8C330B4C)->v);
    *(unsigned int *)((((((struct o4_int *)0x8C330B4C)->v)) + 0x0)) = ((a4 & 0x3FFFFFF) | t1);
    return t1;
}

int njSetTexture(int a4)
{
    if (a4 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned int *)0x8C2AF1AC = a4;
    return 0x1;
}

void FUN_8c280de0(void)
{
    (((struct o0_uint *)0x8C32FF9C)->v) = 0xFFFFFFFF;
    (((struct o4_uint *)0x8C32FF9C)->v) = 0xFFFFFFFF;
    (((struct o8_uint *)0x8C32FF9C)->v) = 0x0;
    (((struct oC_uint *)0x8C32FF9C)->v) = 0x0;
    (((struct o10_uint *)0x8C32FF9C)->v) = 0x0;
}

int syCfgInit(int a4)
{
    if (a4 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned int *)0x8C2AF3F8 = a4;
    return 0x0;
}

int vmsfs_c_exit(void)
{
    memset(0x8C33E3D8, 0x0, 0x400);
    return 0x0;
}

int FUN_8c29b14a(int a4)
{
    mwRnaStop(a4);
    return mwRnaDestroy(a4);
}

int FUN_8c29b9dc(void)
{
    memset(0x8C34CED8, 0x0, 0xC80);
    return 0x1;
}

void FUN_8c29da92(int a4)
{
    if ((*(int *)((a4 + 0xC))) == 0) {
        *(unsigned int *)((a4 + 0x10)) = 0x0;
        *(unsigned int *)((a4 + 0xC)) = 0x1;
    }
}

int sdMemBlkGetTransferMode(int a4)
{
    register int t0;

    t0 = *(int *)0x8C2AFD50;
    if (t0 != 0) {
        *(unsigned int *)((a4 + 0x0)) = ((((struct o7C_int *)(t0))->v));
    }
    return 0x0;
}

int thunk_FUN_8c03c9fc(void)
{
    return FUN_8c03c9fc();
}

int thunk_FUN_8c02e524(void)
{
    return FUN_8c02e524();
}
