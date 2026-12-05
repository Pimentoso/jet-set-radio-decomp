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
int FUN_8c0c89b0(int);
int FUN_8c0c89f4(int);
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
int game_free(int);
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
int game_memset(int a4, int a5, int a6);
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
int game_error_exit(int a4, int a5, int a6);
int jtMotionSetLightVector(int a4, float f4);
int FUN_8c0c2c34(int a4);
float FUN_8c0c4be0(int a4, int a5, int a6);
int FUN_8c0c52f4(void);
int FUN_8c0baad0(int a4, int a5, float f4, float f5, float f6, float f7);
int FUN_8c0baaec(int a4, int a5, float f4, float f5, float f6, float f7);
int FUN_8c0c8780(int);
int FUN_8c0c879c(int);
int FUN_8c0c87b8(int);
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
int FUN_8c0c85d0(int);
int FUN_8c0c85e8(int);
int FUN_8c0c86f0(int);
int FUN_8c0c8708(int);
int FUN_8c0c86d8(int);
int FUN_8c0c8720(int);
int FUN_8c0c8738(int);
int FUN_8c0c8750(int);
int FUN_8c0c8768(int);
int FUN_8c0c8c34(int a4, int a5);
int FUN_8c0c8824(int);
int FUN_8c0c883c(int);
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


int FUN_8c220edc(void)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    return t0;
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


void FUN_8c220ef4(int a4, int a5)
{
    _builtin_set_imask(((unsigned int)(((a5 & 0xF) << 2) << 2) >> 4));
}


int mwSbInit(void)
{
    *(volatile int *)0x8C2A9140;
    game_memset(0x8C302CE8, 0x0, 0x340);
    return mwSndBufInit();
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
    return game_memset((a4 + 0x28), 0x0, 0x8);
}


int mwSbGetBufSize(int a4)
{
    return ((((int)((int)((((struct o40_int *)(a4))->v)) / (int)(*(int *)((a4 + 0x10))))) << 2) << 1);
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
    return game_memset(0x8C346B70, 0x0, 0x560);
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
    return game_memset(0x8C34C9F8, 0x0, 0x4E0);
}

void FUN_8c29da3a(int a4)
{
    if (a4 != 0) {
        *(unsigned int *)((a4 + 0x0)) = 0x0;
        game_memset(a4, 0x0, 0x34);
    return;
    }
}


int FUN_8c29b14a(int a4)
{
    mwRnaStop(a4);
    return mwRnaDestroy(a4);
}

int FUN_8c29b9dc(void)
{
    game_memset(0x8C34CED8, 0x0, 0xC80);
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


