/* Straight-line functions with calls and guards (batch gen_u): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o134_int { char p[0x134]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o154_int { char p[0x154]; int v; };
struct o160_int { char p[0x160]; int v; };
struct o178_int { char p[0x178]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o19C_int { char p[0x19C]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o264_uint { char p[0x264]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o288_int { char p[0x288]; int v; };
struct o288_uint { char p[0x288]; unsigned int v; };
struct o28C_int { char p[0x28C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o320_uint { char p[0x320]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o374_uint { char p[0x374]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o3E_short { char p[0x3E]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o600_int { char p[0x600]; int v; };
struct o610_int { char p[0x610]; int v; };
struct o614_int { char p[0x614]; int v; };
struct o614_uint { char p[0x614]; unsigned int v; };
struct o618_float { char p[0x618]; float v; };
struct o664_int { char p[0x664]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uchar { char p[0x7C]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o86_ushort { char p[0x86]; unsigned short v; };
struct o870_uint { char p[0x870]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8A8_int { char p[0x8A8]; int v; };
struct o8A8_uint { char p[0x8A8]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oA914_uint { char p[0xA914]; unsigned int v; };
struct oA918_uint { char p[0xA918]; unsigned int v; };
struct oA91C_uint { char p[0xA91C]; unsigned int v; };
struct oA920_uint { char p[0xA920]; unsigned int v; };
struct oA930_uint { char p[0xA930]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oE8_int { char p[0xE8]; int v; };
int ADXCRS_Lock(void);
int ADXCRS_Unlock(void);
int ADXF_Close(int);
int FUN_8c01386c(int, int, int);
int FUN_8c018678(void);
int FUN_8c01869c(void);
int FUN_8c0186c0(void);
int FUN_8c0186e4(void);
int FUN_8c018708(void);
int FUN_8c018758(int);
int FUN_8c01877c(int);
int FUN_8c01a99c(int);
int FUN_8c020fb8(int);
int FUN_8c026c18(void);
int FUN_8c0422f8(void);
int FUN_8c042334(void);
int FUN_8c0425b4(int);
int FUN_8c0425ec(int);
int FUN_8c0530c0(int, int);
int FUN_8c054a68(int, int);
int FUN_8c056e1c(int);
int FUN_8c05b4f4(int);
int FUN_8c05d1d0(int);
int FUN_8c0619d8(int);
int FUN_8c06dbb0(void);
int FUN_8c078c84(int);
int FUN_8c078eec(int, int);
int FUN_8c079034(int, int);
int FUN_8c079198(int, int);
int FUN_8c08e7dc(int);
int FUN_8c08eb80(int);
int FUN_8c09b05c(int, int);
int FUN_8c09cea0(int);
int FUN_8c0b1f1c(void);
int FUN_8c0b1f78(void);
int FUN_8c0b1fdc(void);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b5ad8(int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c2c54(void);
int FUN_8c0c8a30(int, int);
int FUN_8c0c8b1c(int, int);
int FUN_8c0ca810(int, float, float);
int FUN_8c0d5df0(int);
int FUN_8c0d5e10(int);
int FUN_8c0e6658(float, float, float, float, float, float, float, float);
int FUN_8c1009bc(float, float, float, float, float, float, float, float);
int FUN_8c104670(float, float, float);
float FUN_8c104968(int, int);
int FUN_8c2362e4(int);
int FUN_8c2363de(int, int, int, int);
extern int FUN_8c236968();
int FUN_8c236c86(int);
int FUN_8c23771e(int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c295994(int, int, int);
extern int FUN_8c295e58();
int FUN_8c29a5be(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c29af48(void);
extern float _builtin_fipr(float *, float *);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_prefetch(void *);
int _jtActionGet(int);
int _jtActionGetFreeID(int, int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int _jtSndActSeSet(int, int, int, int, int, int);
int adxf_CreateAdxFs(void);
int buIsReady(int);
int fmcalccrc(int, int);
int gdFsGetFileSize(int, int);
int gdFsOpen(int, int);
int jtClippingVisibleBall(int, int, float, float);
int jtTranslate(float, float, float);
int memcpy(int, int, int);
int mwRnaErrCallFunc(int, int, int, int, int);
int njCalcVector(int, int, int);
int njCnkSetTinyLight(float, float, float);
int njCnkSetTinyLightIntensity(float, float);
int njCnkSetTinyShade(int, int);
int njControl3D(int);
int ovLibDeleteTbl(int);
int ovLibEntryTbl(int);
int sdSysErrTrap(int, int, int, int);
int sdSysFinish(void);
int syCfgExit(void);
int thunk_FUN_8c28468e(int, int, int);
int vmsfs_c_dispatch(int, int, int);
int vmsfs_c_getstate(int);
int vmsfs_c_setfname(int, int, int);
int vmsfs_c_setfunc(int, int);
int vmsfs_c_setparam(int, int, int, int, int, int, int);
int vmsfs_read_retry(int, int, int);
int FUN_8c0cd6fc(int a4, int a5, int a6, int a7);
int mwRnaSetDrctLvl(int a4, int a5, int a6, int a7);
int kmuiChkSpriteSetting(int a4, int a5, int a6);
int FUN_8c2779ca(int a4);
int FUN_8c236b68(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int adxf_SetCmdHstry(int a4, int a5, int a6, int a7, int a8);
int ADXF_Open(int a4, int a5);
int sdPstmOnMemStop(int a4, int a5, int a6, int a7);
float FUN_8c021010(int a4, float f4);
int FUN_8c042ed4(int a4, int a5, int a6);
int FUN_8c042518(void);
int FUN_8c049508(int a4, int a5, int a6, float f4);
int FUN_8c05d4f4(int a4, int a5);
int FUN_8c078e04(int a4, int a5);
int FUN_8c08cc44(int a4, int a5, int a6, int a7);
int FUN_8c08b864(int a4);
int FUN_8c08eac4(int a4);
int FUN_8c0a93e8(int a4);
int FUN_8c052918(int a4);
void FUN_8c0b776c(int a4, int a5);
int FUN_8c0c7cb4(int a4, int a5);
int FUN_8c0c7d14(int a4, int a5, int a6);
int FUN_8c0c7ee8(int a4, int a5, int a6);
int FUN_8c0d7a3c(int a4, int a5, int a6, int a7);
int FUN_8c0e4360(int a4, int a5);
int FUN_8c0eedfc(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
void _INITSCT(void);
int FUN_8c295f48(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0113e6(int a4, int a5, int a6, int a7);
int FUN_8c02293c(int a4, int a5);
int FUN_8c01b85c(int a4);
int FUN_8c026d60(int a4, float f4);
int FUN_8c02f7e4(int a4);
int FUN_8c02f35c(int a4, int a5, int a6, float f4);
int FUN_8c02f4a0(int a4, int a5, int a6, float f4);
int FUN_8c03e3dc(int a4, int a5);
int FUN_8c0560d8(int a4, int a5);
int FUN_8c09dad8(int a4);
int FUN_8c0b06f8(int a4);
int FUN_8c0b59f8(int a4);
int FUN_8c060ac8(int a4);
float FUN_8c0c45d8(int a4, int a5, int a6, int a7, int a8, int a9, float f4, float f5, float f6);
int FUN_8c0de4b8(int a4, int a5, int a6, int a7);
int FUN_8c0dd43c(int a4, int a5, int a6, int a7);
int FUN_8c0e65a4(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int mwlRnaAlloc(void);
int FUN_8c100908(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int kmiDMAHazardReset(void);
void kmytex_FBDeQueueEntry(int a4, int a5, int a6);
void kmiInitCallback(void);
float njCalcPoint(int a4, int a5, int a6);
int njTexFopen(int a4);
void kmiVertexTransferTADirect(void);
int FUN_8c2849ec(int a4);
int FUN_8c28acea(int a4);
int FUN_8c28ac92(int a4);
int buLoadFile(int a4, int a5, int a6, int a7);
int vmsfs_c_fiber6(int a4, int a5, int a6);
int read_fat(int a4);
int FUN_8c2a1324(int a4, int a5, int a6, int a7);
int sdShotResetPrmWrk(int a4, int a5, int a6, int a7);
int FUN_8c07e8e4(int a4, int a5, int a6);
int FUN_8c06be98(int a4, int a5, int a6, int a7);
int FUN_8c069bc8(int a4, int a5, int a6, int a7);
int FUN_8c08e6e8(int a4);
int FUN_8c09cd28(int a4, int a5, int a6, int a7);
int FUN_8c0b1afc(void);
int FUN_8c0c1518(int a4, int a5);
int FUN_8c0c1578(int a4, int a5);
int FUN_8c0d64f0(int a4);

int FUN_8c0cd6fc(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t14;
    register int t1;
    register int t3;

    t0 = *(int *)(((a4 << 2) + 0x8C2FCAF8));
    t14 = 0x8C2FCAF8;
    if (t0 != 0) {
        t1 = _jtSndActSeSet(0x7, t0, (t0 + 0x78), a5, a6, 0xFFFFFFFF);
        t14 = t1;
        if (t1 != 0) {
            t3 = (((struct oB8_int *)(t0))->v);
            if (t3 != 0) {
                FUN_8c0b408c(t3);
            }
            (((struct oB8_uint *)(t0))->v) = t1;
            if ((int)a7 <= 0) {
                (((struct oBC_uint *)(t0))->v) = 0x7FFFFFFF;
            } else {
                (((struct oBC_uint *)(t0))->v) = a7;
            }
            t14 = 0xBC;
        }
    }
    return t14;
}

int mwRnaSetDrctLvl(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if (a4 == 0) {
        t0 = (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    } else {
        t1 = 0xFFFFFFD3;
        if ((int)a5 < (int)0xFFFFFFD3) {
        } else {
            t2 = a5;
            if ((int)a5 > 0) {
                t2 = 0x0;
            }
            t1 = t2;
        }
        t2 = *(int *)((a4 + 0x38));
        t3 = ((int (*)(int, int, int, int))(((((struct o44_int *)((*(int *)((t2 + 0x0)))))->v))))(t2, 0x2, t1, 0x0);
        (((struct o84_uint *)(a4))->v) = t1;
        t0 = 0x84;
    }
    return t0;
}

int kmuiChkSpriteSetting(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    int t5;
    register int t6;
    int t7;

    t6 = *(int *)((a4 + (a5 << 2)));
    t7 = *(int *)0x8C2AAD98;
    if (((t7 != 2) && (t7 != 3)) || (t0 = *(int *)((t6 + 0x4)), t0 != 2)) {
        return 0x0;
    }
    t0 = *(int *)((t6 + 0x20));
    if (((t0 != 0) && (t0 != 2)) || (((t1 = *(int *)((t6 + 0x20)), t1 == 2) && ((t2 = *(int *)((t6 + 0xC)), t2 != 0) || (t3 = *(int *)((t6 + 0x10)), t3 != 1))) || ((t4 = *(int *)((t6 + 0x20)), t4 == 0) && (t5 = *(int *)((t6 + 0xC)), t5 != 0)))) {
        *(unsigned int *)((a6 + 0x0)) = (a5 + 0x1);
        return 0xD;
    }
    return 0x0;
}

int FUN_8c2779ca(int a4)
{
    int t0;

    t0 = (((struct o14_int *)0x8C330B28)->v);
    (((struct o24_uint *)0x8C330B28)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) + 0x0)) = (*(int *)(((a4 + 0xC) + 0x0)));
    *(unsigned int *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a4 + 0xC) - 4) + 0x0)));
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a4 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a4 + 0xC) - 4) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 4) - 0x4) + 0x0)) = ((((struct o8_int *)0x8C330B28)->v));
    *(unsigned int *)((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C330B28)->v));
    *(unsigned int *)(((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o0_int *)0x8C330B28)->v));
    _builtin_prefetch((void *)(((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 4) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C330B28)->v) = 0x8C330B3C;
    return ((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int FUN_8c236b68(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    float u0;

    if (((((((struct o0_int *)0x8C32FDE0)->v)) & 0x100) != 0) && (u0 = (((struct o14_float *)(a4))->v), u0 > 0.0f)) {
        t0 = FUN_8c2362e4(a4);
        t1 = 0xFFFFFFFF;
        if (t0 != 0) {
        } else {
            t0 = *(int *)((a4 + 0x0));
            t2 = (((struct o20_int *)0x8C32FDE0)->v);
            if (t0 != 0) {
                t3 = (((int (*)(int, int))(FUN_8c236968))(t0, t2));
            }
            t0 = *(int *)((a4 + 0x4));
            t4 = *(int *)0x8C35CB20;
            if (t0 != 0) {
                *(unsigned int *)0x8C330AC8 = t3;
                FUN_8c2363de(t0, t3, t4, t2);
            }
            t1 = 0x0;
        }
        t0 = t1;
    } else {
        t1 = *(int *)((a4 + 0x0));
        t2 = (((struct o20_int *)0x8C32FDE0)->v);
        t3 = a5;
        if (t1 != 0) {
            t3 = (((int (*)(int, int, int, int, float, float, float, float, float, float, float, float))(FUN_8c236968))(t1, t2, a6, a7, f4, f5, f6, f7, f8, f9, f10, f11));
        }
        t1 = *(int *)((a4 + 0x4));
        t4 = *(int *)0x8C35CB20;
        if (t1 != 0) {
            *(unsigned int *)0x8C330AC8 = t3;
            FUN_8c2363de(t1, t3, t4, t2);
        }
        t0 = 0x0;
    }
    return t0;
}

int adxf_SetCmdHstry(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C3488F4;
    t1 = ((~(((~t0) + 0x1) & 0xFF)) + 0x1);
    if ((int)t0 >= 0) {
        t1 = (t0 & 0xFF);
    }
    *(unsigned int *)0x8C3488F4 = t1;
    if (a5 == 0) {
        *(unsigned short *)(((a4 << 1) + 0x8C3488D4)) = ((*(short *)(((a4 << 1) + 0x8C3488D4))) + 0x1);
    }
    *(unsigned char *)(((((t1 << 2) << 2) + 0x8C3478D4) + 0x0)) = a4;
    *(unsigned char *)(((((t1 << 2) << 2) + 0x8C3478D4) + 0x1)) = a5;
    *(unsigned short *)(((0x2 + (((t1 << 2) << 2) + 0x8C3478D4)) + 0x0)) = (*(short *)(((a4 << 1) + 0x8C3488D4)));
    *(unsigned int *)(((((t1 << 2) << 2) + 0x8C3478D4) + 0x4)) = a6;
    *(unsigned int *)(((((t1 << 2) << 2) + 0x8C3478D4) + 0x8)) = a7;
    *(unsigned int *)(((((t1 << 2) << 2) + 0x8C3478D4) + 0xC)) = a8;
    *(unsigned int *)0x8C3488F4 = ((*(int *)0x8C3488F4) + 0x1);
    return 0x8C3488D4;
}

int ADXF_Open(int a4, int a5)
{
    int stk[5];
    register int t3;
    register int t11;
    register int t4;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(int *)((int)stk + 0) = 0xFFFFFFFF;
    adxf_SetCmdHstry(0x1, 0x0, a4, (*(int *)(((int)stk + 4))), 0xFFFFFFFF);
    ADXCRS_Lock();
    t3 = adxf_CreateAdxFs();
    t11 = t3;
    if (t3 != 0) {
        t4 = FUN_8c29a5be(t3, a4, 0x0, 0x0, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24), *(int *)((int)stk + 4 + 28));
        t11 = t3;
        if ((int)t4 < 0) {
            ADXF_Close(t3);
            t11 = 0x0;
        }
    }
    ADXCRS_Unlock();
    *(int *)((int)stk + 0) = 0xFFFFFFFF;
    adxf_SetCmdHstry(0x1, 0x1, a4, (*(int *)(((int)stk + 4))), 0xFFFFFFFF);
    return t11;
}

int sdPstmOnMemStop(int a4, int a5, int a6, int a7)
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

    t0 = *(int *)0x8C2AFD50;
    t1 = 0xD000001;
    t2 = t0;
    if (t0 != 0) {
        t3 = 0x7000103;
        t4 = t0;
        if (a4 != 0) {
            t5 = *(signed char *)((a4 + 0x0));
            t6 = *(int *)((t0 + 0x4));
            (((struct o264_uint *)((t6 + ((short)t5 * (short)0x2A0))))->v) = 0x0;
            t0 = 0x2A0;
            t7 = 0x8C2AFD50;
            t8 = 0x0;
            for (;;) {
                if ((int)t8 >= (int)(*(signed char *)(((t6 + ((short)t5 * (short)0x2A0)) + 0x9)))) {
                    break;
                }
                t7 = 0x280;
                t0 = t8;
                t0 = (t0 << 2);
                t7 = (t7 + (t6 + ((short)t5 * (short)0x2A0)));
                t0 = (t0 + t7);
                t8 = (t8 + 0x1);
                *(unsigned int *)((t0 + 0x0)) = 0x0;
            }
            t3 = 0x0;
            t4 = (t6 + ((short)t5 * (short)0x2A0));
        }
        t1 = t3;
        t2 = t4;
    }
    if (t1 != 0) {
        sdSysErrTrap(0x8C2A24B8, t1, t2, a7);
    }
    return t1;
}

float FUN_8c021010(int a4, float f4)
{
    register int t0;
    register int t1;
    register float u0;

    t0 = _jtActionGet(0x217);
    t1 = t0;
    if (t0 == 0) {
        t0 = _jtActionGet(0x6);
        t1 = (FUN_8c020fb8(t0));
    }
    (((struct o70_uint *)(t1))->v) = a4;
    (((struct o6C_uint *)(t1))->v) = 0x1;
    (((struct o78_float *)(t1))->v) = f4;
    if (!(0.0f > ((((struct o78_float *)(t1))->v)))) {
        (((struct o74_float *)(t1))->v) = 0.0f;
        (((struct o7C_uchar *)(t1))->v) = 0x1;
        u0 = 0.0f;
    } else {
        (((struct o74_float *)(t1))->v) = 1.0f;
        u0 = 1.0f;
    }
    return u0;
}

int FUN_8c042ed4(int a4, int a5, int a6)
{
    register int t0;

    FUN_8c05b4f4(a4);
    t0 = FUN_8c042334();
    if ((t0 & 0x2) == 0) {
        (((struct o8A8_uint *)(a4))->v) = (((((struct o8A8_int *)(a4))->v)) - a5);
    }
    if (a6 != 0) {
        FUN_8c05d1d0(a4);
    }
    if ((int)((((struct o8A8_int *)(a4))->v)) <= 0) {
        (((struct o8A8_uint *)(a4))->v) = 0x0;
        (((struct oA8_uint *)(a4))->v) = 0x1;
        t0 = 0xA8;
    } else {
        (((struct o870_uint *)(a4))->v) = (*(int *)((((((struct o88_int *)(a4))->v)) + 0x0)));
        t0 = 0x870;
    }
    return t0;
}

int FUN_8c042518(void)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x62);
    if (t0 != 0) {
        t0 = FUN_8c0c2c54();
        t1 = FUN_8c0422f8();
        if (t1 == 2) {
            t1 = (FUN_8c0425ec(t0));
        } else {
            t1 = (FUN_8c0425b4(t0));
        }
        (((struct oB0_uint *)((*(int *)0x8C17FD40)))->v) = (*(int *)((t1 + 0x0)));
        (((struct oB4_uint *)((*(int *)0x8C17FD40)))->v) = (*(int *)((t1 + 0x4)));
        (((struct oB8_uint *)((*(int *)0x8C17FD40)))->v) = (*(int *)((t1 + 0x8)));
    }
    return ((*(int *)0x8C17FD40) + 0xB0);
}

int FUN_8c049508(int a4, int a5, int a6, float f4)
{
    register int t0;

    njControl3D(0x0);
    t0 = FUN_8c0ca810(0x8C180E28, 13.0f, 500.0f);
    if (t0 != 0) {
        FUN_8c0b93c4(a4, a6, 0x0, f4);
    }
    t0 = (njControl3D(0x2000));
    if (a5 != 0) {
        t0 = (FUN_8c0b93c4(a5, a6, 0x5, f4));
    }
    return t0;
}

int FUN_8c05d4f4(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AFEA0;
    t1 = t0;
    if (t0 == 0) {
        t0 = _jtActionGetFreeID(0x1BA, 0x1D8);
        t1 = t0;
        if ((int)t0 >= 0) {
            t1 = 0x8;
            if ((((((struct oB0_int *)(a4))->v)) == 5) && ((int)a5 > (int)0x8)) {
            } else {
                t1 = (_jtActionSetInit(a4, 0x8C05D890, 0x0, 0x8C05D77C, 0x0, 0x70, (t0), ((((((struct oB0_int *)(a4))->v)) << 16) | a5), 0x0));
            }
        }
    }
    return t1;
}

int FUN_8c078e04(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = FUN_8c079198(a4, a5);
    if (t0 != 0) {
        if (t0 != 1) {
            if (t0 != 2) {
                t1 = t0;
            } else {
                t0 = (a4 + 0x84);
                if (((((struct o84_float *)(a4))->v)) != 0.0f) {
                    t0 = (FUN_8c078c84(a4));
                }
                t1 = t0;
            }
            t0 = t1;
        } else {
            t0 = (FUN_8c078eec(a4, a5));
        }
        t1 = t0;
    } else {
        t1 = (FUN_8c079034(a4, a5));
    }
    return t1;
}

int FUN_8c08cc44(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oE8_int *)(t0))->v);
    t2 = (((struct o98_int *)(t0))->v);
    t3 = t2;
    if ((unsigned int)(*(int *)((((((struct o7C_int *)(a4))->v)) + 0x0))) <= (unsigned int)t2) {
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x10000);
        (((struct o74_uint *)(a4))->v) = ((((struct o70_int *)(a4))->v));
        (((struct o70_uint *)(a4))->v) = 0x7;
        (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        t0 = 0x98;
        if (t1 != 0) {
            t2 = t1;
            for (;;) {
                t1 = *(int *)((t2 + 0x3C));
                *(unsigned int *)((t2 + 0x3C)) = (t1 | 0x10000);
                t2 = (t2 + 0x5C);
                t2 = (*(int *)((t2 + 0x0)));
                if (t2 == 0) {
                    break;
                }
            }
            t0 = (t1 | 0x10000);
        }
        t3 = t0;
    }
    return t3;
}

int FUN_8c08b864(int a4)
{
    int stk[3];
    register int t1;
    register int t4;
    register int t17;
    register float u8;

    t1 = (((struct o4_int *)0x8C1BB0A0)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1BB0A0)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1BB0A0)->v));
    t4 = jtClippingVisibleBall(((int)stk + 0), (a4 + 0xB8), 8.0f, ((((struct oC_float *)0x8C2C7864)->v)));
    t17 = 0x0;
    if (t4 == 0) {
    } else {
        u8 = (((struct oB8_float *)(a4))->v);
        t17 = 0x1;
        if (!(u8 > ((((struct o0_float *)0x8C2C7864)->v)))) {
        } else {
            t17 = 0x3;
            if (((((struct o8_float *)0x8C2C7864)->v)) > u8) {
                t17 = 0x2;
            }
        }
    }
    return t17;
}

int FUN_8c08eac4(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o600_int *)(a4))->v);
    t1 = t0;
    if (t0 != 0) {
        t2 = FUN_8c0c1518((a4 + 0xB8), (*(int *)((t0 + 0x0))));
        t0 = t2;
        if (t2 != 0) {
            t2 = *(int *)(((*(int *)((((((struct o600_int *)(a4))->v)) + 0x0))) + 0x0));
            if (t2 != 4) {
                t3 = t2;
                if (t2 != 7) {
                } else {
                    t3 = (FUN_8c08e7dc(a4));
                }
                t2 = t3;
            } else {
                if (((((struct o160_int *)(a4))->v)) != 0) {
                    t3 = (FUN_8c08e7dc(a4));
                } else {
                    t3 = (FUN_8c08eb80(a4));
                }
                t2 = t3;
            }
            t0 = t2;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0a93e8(int a4)
{
    int stk[8];
    register int t0;
    register int t2;
    register int t5;
    register int t8;

    t0 = (((struct o6C_int *)(a4))->v);
    t2 = *(int *)(((t0 + 0x6C) + 0x4));
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x0)) = ((((struct o6C_int *)(t0))->v));
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x4)) = t2;
    *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x8)) = (*(int *)(((t0 + 0x6C) + 0x8)));
    t5 = *(int *)(((a4 + 0xA4) + 0x4));
    *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct oA4_int *)(a4))->v));
    *(unsigned int *)((((int)stk + 8) + 0x4)) = t5;
    *(unsigned int *)((((int)stk + 8) + 0x8)) = (*(int *)(((a4 + 0xA4) + 0x8)));
    *(int *)((int)stk + 4) = 0x1;
    t8 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 0) = t8;
    return (FUN_8c0b6d34(((((struct o19C_int *)(a4))->v)), (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8), (a4 + 0x1A0), t8, 0x1));
}

int FUN_8c052918(int a4)
{
    register int t0;

    t0 = FUN_8c0530c0(((((struct o178_int *)(a4))->v)), 0x8C10EBD4);
    if (t0 != 0) {
        t0 = (FUN_8c054a68(a4, 0x8C10EB30));
    } else {
        t0 = FUN_8c0530c0(((((struct o178_int *)(a4))->v)), 0x8C10EB24);
        if (t0 != 0) {
            t0 = (FUN_8c054a68(a4, 0x8C10EA7C));
        } else {
            t0 = (FUN_8c054a68(a4, 0x8C10E908));
        }
    }
    FUN_8c01a99c(a4);
    return t0;
}

void FUN_8c0b776c(int a4, int a5)
{
    register int t0;
    register int t1;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            t1 = *(short *)((t0 + 0x0));
            if ((unsigned short)t1 != 0) {
                if ((unsigned short)t1 != 2) {
                    if ((unsigned short)t1 != 3) {
                        if ((unsigned short)t1 != 4) {
                            break;
                        }
                        *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x60);
                    } else {
                        *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x1C);
                    }
                } else {
                    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
                }
            }
            t1 = ((int (*)(int, int))(FUN_8c0b776c))((*(int *)((t0 + 0x3C))), a5);
            t0 = (t0 + 0x40);
            t0 = (*(int *)((t0 + 0x0)));
            if (t0 == 0) {
                return;
            }
        }
        for (;;) {
        }
    }
}

int FUN_8c0c7cb4(int a4, int a5)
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

    if (a4 != 0) {
        t0 = a4;
        t1 = a5;
        t2 = a4;
        for (;;) {
            t4 = *(int *)((t2 + 0x4));
            if (t4 != 0) {
                *(unsigned int *)((t2 + 0x4)) = (t4 + a5);
                t4 = (*(int *)((t2 + 0x4)));
                t5 = *(int *)((t4 + 0x0));
                if (t5 != 0) {
                    *(unsigned int *)((t4 + 0x0)) = (t5 + a5);
                }
                t4 = (*(int *)((t2 + 0x4)));
                t5 = *(int *)((t4 + 0x4));
                if (t5 != 0) {
                    *(unsigned int *)((t4 + 0x4)) = (t5 + a5);
                }
            }
            t5 = *(int *)((t2 + 0x2C));
            if (t5 != 0) {
                *(unsigned int *)((t2 + 0x2C)) = (t5 + a5);
                t1 = a5;
                t0 = (*(int *)((t2 + 0x2C)));
                t5 = ((int (*)(int, int))(FUN_8c0c7cb4))(t0, t1);
            } else {
                t5 = t4;
                t6 = t0;
                t7 = t1;
            }
            t8 = *(int *)((t2 + 0x30));
            t4 = t5;
            t0 = t6;
            t1 = t7;
            t3 = t8;
            if (t8 != 0) {
                *(unsigned int *)((t2 + 0x30)) = (t8 + a5);
                t3 = (t8 + a5);
            }
            t2 = (*(int *)((t2 + 0x30)));
            if (t2 == 0) {
                break;
            }
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c0c7d14(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if (a4 != 0) {
        t0 = a5;
        t1 = a6;
        t2 = a4;
        for (;;) {
            t4 = *(int *)((a5 + 0x0));
            t5 = *(int *)((t4 + 0x4));
            if (t5 != 0) {
                *(unsigned int *)((t4 + 0x4)) = (t5 + a6);
            }
            t4 = *(int *)((a5 + 0x0));
            t5 = *(int *)((t4 + 0x8));
            if (t5 != 0) {
                *(unsigned int *)((t4 + 0x8)) = (t5 + a6);
            }
            t4 = *(int *)((a5 + 0x0));
            t5 = *(int *)((t4 + 0xC));
            if (t5 != 0) {
                *(unsigned int *)((t4 + 0xC)) = (t5 + a6);
            }
            t4 = *(int *)((a5 + 0x0));
            *(unsigned int *)((a5 + 0x0)) = (t4 + 0x10);
            t5 = *(int *)((t2 + 0x2C));
            t3 = (t4 + 0x10);
            if (t5 != 0) {
                t1 = a6;
                t0 = a5;
                t3 = (((int (*)(int, int, int))(FUN_8c0c7d14))(t5, t0, t1));
            } else {
                t4 = t0;
                t5 = t1;
            }
            t2 = (*(int *)((t2 + 0x30)));
            t0 = t4;
            t1 = t5;
            if (t2 == 0) {
                break;
            }
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c0c7ee8(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if (a4 != 0) {
        t0 = a5;
        t1 = a6;
        t2 = a4;
        for (;;) {
            t4 = *(int *)((a5 + 0x0));
            t5 = *(int *)((t4 + 0x0));
            if (t5 != 0) {
                *(unsigned int *)((t4 + 0x0)) = (t5 + a6);
            }
            t4 = *(int *)((a5 + 0x0));
            t5 = *(int *)((t4 + 0x4));
            if (t5 != 0) {
                *(unsigned int *)((t4 + 0x4)) = (t5 + a6);
            }
            t4 = *(int *)((a5 + 0x0));
            t5 = *(int *)((t4 + 0x8));
            if (t5 != 0) {
                *(unsigned int *)((t4 + 0x8)) = (t5 + a6);
            }
            t4 = *(int *)((a5 + 0x0));
            *(unsigned int *)((a5 + 0x0)) = (t4 + 0x18);
            t5 = *(int *)((t2 + 0x2C));
            t3 = (t4 + 0x18);
            if (t5 != 0) {
                t1 = a6;
                t0 = a5;
                t3 = (((int (*)(int, int, int))(FUN_8c0c7ee8))(t5, t0, t1));
            } else {
                t4 = t0;
                t5 = t1;
            }
            t2 = (*(int *)((t2 + 0x30)));
            t0 = t4;
            t1 = t5;
            if (t2 == 0) {
                break;
            }
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c0d7a3c(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t3;
    register int t6;
    register int t2;
    register int t4;
    register int t5;

    t0 = a6;
    t1 = 0x0;
    t3 = 0x1;
    for (;;) {
        if ((int)0x10 < (int)t3) {
            break;
        }
        t4 = a4;
        t2 = 0x0;
        t5 = 0x0;
        t6 = 0x10;
        for (;;) {
            if ((int)a7 <= (int)t5) {
                break;
            }
            t6 = (*(short *)((t4 + 0x2)));
            t6 = (unsigned short)t6;
            if (t6 == t3) {
                t6 = t0;
                t0 = (t0 + 0x1);
                *(unsigned char *)((t6 + 0x0)) = t5;
                t2 = (t2 + 0x1);
                t1 = (t1 + 0x1);
            }
            t4 = (t4 + 0x4);
            t5 = (t5 + 0x1);
        }
        *(unsigned char *)((a5 + (t3 - 1))) = t2;
        t3 = (t3 + 0x1);
    }
    return t1;
}

int FUN_8c0e4360(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = _jtActionGet(0x1A);
    t1 = t0;
    if (t0 != 0) {
        t2 = (FUN_8c06dbb0());
        t3 = _jtActionSet(t0, 0x8C0E45A4, 0x8C0E471C, 0x8C0E43E0, 0x8C0E4568, 0xB8, t2, 0x0);
        t0 = *(int *)((a4 + 0x4));
        (((struct o6C_uint *)(t3))->v) = (*(int *)((a4 + 0x0)));
        *(unsigned int *)(((t3 + 0x6C) + 0x4)) = t0;
        *(unsigned int *)(((t3 + 0x6C) + 0x8)) = (*(int *)((a4 + 0x8)));
        (((struct o86_ushort *)(t3))->v) = a5;
        t1 = 0x86;
    }
    return t1;
}

int FUN_8c0eedfc(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    FUN_8c104670(2.0f, 2.0f, 2.0f);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    FUN_8c27a8a0();
    return (FUN_8c0b3e84(a4, 0x8C0EEEA8, 0x8C0EEE80, 0x8C0EEEA4, 0x58));
}

void _INITSCT(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = ((((struct o18_int *)0x8C102918)->v));
    for (;;) {
        if ((unsigned int)t0 >= (unsigned int)((((struct o24_int *)0x8C102918)->v))) {
            break;
        }
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x4);
    }
    t0 = 0x8C102920;
    t1 = ((((struct o8_int *)0x8C102918)->v));
    t2 = ((((struct o0_int *)0x8C102918)->v));
    for (;;) {
        if ((unsigned int)t1 >= (unsigned int)((((struct o14_int *)0x8C102918)->v))) {
            break;
        }
        t0 = (*(signed char *)((t2 + 0x0)));
        t2 = (t2 + 0x1);
        *(unsigned char *)((t1 + 0x0)) = t0;
        t1 = (t1 + 0x1);
    }
    t0 = ((((struct o18_int *)0x8C2A6010)->v));
    for (;;) {
        if ((unsigned int)t0 >= (unsigned int)((((struct o24_int *)0x8C2A6010)->v))) {
            break;
        }
        *(unsigned char *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x1);
    }
    t0 = 0x8C2A6018;
    t1 = ((((struct o8_int *)0x8C2A6010)->v));
    t2 = ((((struct o0_int *)0x8C2A6010)->v));
    for (;;) {
        if ((unsigned int)t1 >= (unsigned int)((((struct o14_int *)0x8C2A6010)->v))) {
            break;
        }
        t0 = (*(signed char *)((t2 + 0x0)));
        t2 = (t2 + 0x1);
        *(unsigned char *)((t1 + 0x0)) = t0;
        t1 = (t1 + 0x1);
    }
}

int FUN_8c295f48(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    float u0;

    if (((((((struct o0_int *)0x8C32FDE0)->v)) & 0x100) != 0) && (u0 = (((struct o14_float *)(a4))->v), u0 > 0.0f)) {
        t0 = FUN_8c2362e4(a4);
        t1 = 0xFFFFFFFF;
        if (t0 != 0) {
        } else {
            t0 = *(int *)((a4 + 0x0));
            t2 = (((struct o20_int *)0x8C32FDE0)->v);
            if (t0 != 0) {
                t3 = ((int (*)(int, int))(FUN_8c295e58))(t0, t2);
                if (t3 == 0) {
                    t0 = *(int *)((a4 + 0x4));
                    t3 = *(int *)0x8C35CB20;
                    if (t0 != 0) {
                        FUN_8c295994(t0, t3, t2);
                    }
                }
            } else {
                t0 = *(int *)((a4 + 0x4));
                t3 = *(int *)0x8C35CB20;
                if (t0 != 0) {
                    FUN_8c295994(t0, t3, t2);
                }
            }
            t1 = 0x0;
        }
        t0 = t1;
    } else {
        t1 = *(int *)((a4 + 0x0));
        t2 = (((struct o20_int *)0x8C32FDE0)->v);
        if (t1 != 0) {
            t3 = ((int (*)(int, int, float, float, float, float, float, float, float, float))(FUN_8c295e58))(t1, t2, f4, f5, f6, f7, f8, f9, f10, f11);
            if (t3 == 0) {
                t1 = *(int *)((a4 + 0x4));
                t3 = *(int *)0x8C35CB20;
                if (t1 != 0) {
                    FUN_8c295994(t1, t3, t2);
                }
            }
        } else {
            t1 = *(int *)((a4 + 0x4));
            t3 = *(int *)0x8C35CB20;
            if (t1 != 0) {
                FUN_8c295994(t1, t3, t2);
            }
        }
        t0 = 0x0;
    }
    return t0;
}

int FUN_8c0113e6(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(int *)((a6 + 0x0));
    if (t0 == 1) {
        t1 = memcpy((*(int *)((a6 + 0x4))), a4, a5);
        *(unsigned int *)((a6 + 0x4)) = ((*(int *)((a6 + 0x4))) + a5);
        *(unsigned int *)((a6 + 0x8)) = ((*(int *)((a6 + 0x8))) + a5);
        t2 = t1;
    } else {
        t1 = t0;
        if ((int)a5 > 0) {
            t0 = a4;
            t3 = 0x0;
            for (;;) {
                t5 = *(signed char *)((t0 + 0x0));
                t0 = (t0 + 0x1);
                t4 = ((int (*)(int, int, int, int))((*(int *)((a6 + 0xC)))))(t5, (*(int *)((a6 + 0x4))), a6, a7);
                if (t4 != -1) {
                    t3 = (t3 + 0x1);
                    *(unsigned int *)((a6 + 0x8)) = ((*(int *)((a6 + 0x8))) + 0x1);
                    if ((int)t3 >= (int)a5) {
                        break;
                    }
                    continue;
                }
                break;
            }
            t1 = t4;
        }
        t2 = t1;
    }
    return t2;
}

int FUN_8c02293c(int a4, int a5)
{
    register int t19;

    t19 = 0x8C10EEF0;
    if ((unsigned char)(*(signed char *)0x8C110672) == 1) {
        t19 = 0x8C10EEF0;
        if ((unsigned char)(*(signed char *)0x8C110663) == 1) {
            t19 = 0x8C10EEF0;
            if ((unsigned char)(*(signed char *)0x8C11068A) != 1) {
                t19 = 0x8C10EEF0;
                if ((*(int *)0x8C11033C) == 0) {
                    t19 = 0x8C10EF10;
                }
            }
        }
    }
    if (a4 == 0) {
        return 0x0;
    }
    if (((((struct o70_int *)(a4))->v)) == 0) {
        (((struct o74_float *)(a4))->v) = ((((struct o1C_float *)(t19))->v));
    }
    (((struct o70_uint *)(a4))->v) = a5;
    (((struct o6C_uint *)(a4))->v) = 0x3;
    return 0x1;
}

int FUN_8c01b85c(int a4)
{
    register int t0;

    t0 = (((struct o610_int *)(a4))->v);
    if (((((struct o614_int *)(a4))->v)) != t0) {
        (((struct o618_float *)(a4))->v) = 0.0f;
    } else {
        if ((int)t0 >= 0) {
            FUN_8c0be7d8((*(int *)((((((struct o664_int *)(a4))->v)) + ((*(int *)((((t0 << 2) << 1) + 0x8C10B828))) << 2)))), (a4 + 0x618), (*(int *)((0x8C10B82C + ((t0 << 2) << 1)))), 1.20000005f);
        }
    }
    (((struct o614_uint *)(a4))->v) = ((((struct o610_int *)(a4))->v));
    return 0x614;
}

int FUN_8c026d60(int a4, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = _jtActionGet(0x22C);
    t1 = t0;
    t2 = t0;
    if (t0 == 0) {
        t0 = _jtActionGet(0x6);
        t3 = FUN_8c026c18();
        t1 = t3;
        t2 = t3;
    }
    if (a4 == 0) {
        (((struct o78_float *)(t2))->v) = f4;
        t0 = t1;
    } else {
        if (a4 == 1) {
            (((struct o88_float *)(t2))->v) = f4;
            t1 = 0x88;
        } else {
            t3 = a4;
            if (a4 == 2) {
                (((struct o78_float *)(t2))->v) = f4;
                (((struct o88_float *)(t2))->v) = f4;
                t3 = 0x88;
            }
            t1 = t3;
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c02f7e4(int a4)
{
    register int t0;
    register int t1;

    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        if ((a4 & ((unsigned int)0x1 << (int)t0)) != 0) {
            *(unsigned int *)((((*(int *)((t1 + 0x8C107604))) << 2) + 0x8C107310)) = (*(int *)((t1 + 0x8C107624)));
        } else {
            *(unsigned int *)((((*(int *)((t1 + 0x8C107604))) << 2) + 0x8C107310)) = (*(int *)((t1 + 0x8C107614)));
        }
        t0 = (t0 + 0x1);
        t1 = (t1 + 0x4);
        if ((unsigned int)0x4 <= (unsigned int)t0) {
            break;
        }
    }
    return 0x8C107310;
}

int FUN_8c02f35c(int a4, int a5, int a6, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;

    (((struct o0_uint *)0x8C2C4DA8)->v) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    FUN_8c236c86(a4);
    t0 = a5;
    t1 = a6;
    for (;;) {
        u0 = (((struct o8_float *)(t0))->v);
        t1 = (t1 - 0x1);
        t2 = (t0 + 0x8);
        t0 = (t0 + 0x10);
        *(float *)((t2 + 0x0)) = (u0 / f4);
        if (t1 == 0) {
            break;
        }
    }
    *(unsigned int *)((a4 + 0x4)) = ((((struct o0_int *)0x8C2C4DA8)->v));
    (((struct o4_uint *)0x8C2C4DA8)->v) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    FUN_8c236c86(a4);
    t0 = (((struct o4_int *)0x8C2C4DA8)->v);
    *(unsigned int *)((a4 + 0x0)) = t0;
    return t0;
}

int FUN_8c02f4a0(int a4, int a5, int a6, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;

    (((struct o0_uint *)0x8C2C4DB4)->v) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    FUN_8c23771e(a4);
    t0 = a5;
    t1 = a6;
    for (;;) {
        u0 = (((struct oC_float *)(t0))->v);
        t1 = (t1 - 0x1);
        t2 = (t0 + 0xC);
        t0 = (t0 + 0x20);
        *(float *)((t2 + 0x0)) = (u0 / f4);
        if (t1 == 0) {
            break;
        }
    }
    *(unsigned int *)((a4 + 0x4)) = ((((struct o0_int *)0x8C2C4DB4)->v));
    (((struct o4_uint *)0x8C2C4DB4)->v) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    FUN_8c23771e(a4);
    t0 = (((struct o4_int *)0x8C2C4DB4)->v);
    *(unsigned int *)((a4 + 0x0)) = t0;
    return t0;
}

int FUN_8c03e3dc(int a4, int a5)
{
    register int t0;
    int t1;
    int t2;
    register int t3;
    register int t4;
    register int t5;

    t4 = _jtActionGet(0x8A2);
    t5 = 0x0;
    if ((t4 != 0) && ((t0 = *(int *)(((t4 + 0x6C) + (a4 << 2))), t0 != 0) && (t1 = *(int *)((t0 + 0x1C)), t1 != 0))) {
        t0 = t1;
        for (;;) {
            if ((((((struct oB8_int *)(t0))->v)) == a5) && (t2 = (((struct o6C_int *)(t0))->v), t3 = (((struct o154_int *)(t2))->v), t3 != 0)) {
                break;
            }
            t0 = (*(int *)((t0 + 0x24)));
            if (t0 == 0) {
                return 0x0;
            }
        }
        t5 = 0x1;
    }
    return t5;
}

int FUN_8c0560d8(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = 0x0;
    if (a4 != 0) {
        t1 = a4;
        for (;;) {
            t2 = FUN_8c0530c0((unsigned short)(*(short *)((t1 + 0x0))), a5);
            if (t2 != 0) {
                t2 = FUN_8c0530c0((unsigned short)(*(short *)((t1 + 0x0))), 0x8C10EBE8);
                if (t2 != 0) {
                    t2 = FUN_8c056e1c((*(int *)((t1 + 0xC))));
                    t3 = t2;
                    if ((int)t2 < 0) {
                        t3 = (-t2);
                    }
                    if ((int)0x2AAA > (int)t3) {
                        break;
                    }
                    t1 = (*(int *)((t1 + 0x10)));
                    if (t1 == 0) {
                        return 0x0;
                    }
                    continue;
                }
                return t1;
            }
            t1 = (*(int *)((t1 + 0x10)));
            if (t1 == 0) {
                return 0x0;
            }
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c09dad8(int a4)
{
    int stk[3];
    register int t16;
    register int t1;

    t16 = 0x0;
    if (a4 == 0) {
    } else {
        t1 = *(int *)((a4 + 0x4));
        t16 = 0x0;
        if (t1 == 0) {
        } else {
            njCalcVector(0x0, t1, ((int)stk + 0));
            njCnkSetTinyLight((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))), ((((struct o4_float *)(((int)stk + 0)))->v)), (*(float *)(((int)stk + 8))));
            njCnkSetTinyLightIntensity(((((struct oC_float *)(t1))->v)), ((((struct o10_float *)(t1))->v)));
            njCnkSetTinyShade((*(int *)((t1 + 0x14))), (*(int *)((t1 + 0x18))));
            t16 = 0x1;
        }
    }
    return t16;
}

int FUN_8c0b06f8(int a4)
{
    register int t1;
    register int t2;
    register int t5;
    register float u3;

    t1 = 0x0;
    t2 = 0x0;
    for (;;) {
        if ((unsigned int)((((struct o8_int *)0x8C2C7424)->v)) <= (unsigned int)t2) {
            return 0x0;
        }
        t5 = (((struct o0_int *)0x8C2C7424)->v);
        u3 = (FUN_8c104968((((((((t5 << 1) + t5) << 2) << 2) << 1) + 0x8C2C7430) + t1), (a4 + 0x6C)));
        if (30.0f > u3) {
            break;
        }
        t1 = (t1 + 0xC);
        t2 = (t2 + 0x1);
    }
    return 0x1;
}

int FUN_8c0b59f8(int a4)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;

    t2 = FUN_8c0c8b1c(((((struct o10_int *)0x8C2F847C)->v)), (a4 + 0x10));
    t3 = t2;
    if (t2 != 0) {
        t2 = t0;
        t0 = 0x0;
        t4 = 0x0;
        for (;;) {
            t5 = *(int *)((a4 + 0xC));
            if ((unsigned int)t5 <= (unsigned int)t4) {
                break;
            }
            t2 = (*(int *)((a4 + 0x8)));
            t6 = ((((struct o0_int *)0x8C2F847C)->v));
            t2 = (t2 + t0);
            t6 = (t6 + 0x28);
            t6 = (*(short *)((t6 + 0x0)));
            t7 = (unsigned short)(*(short *)((t2 + 0x2)));
            t7 = (t7 & (unsigned short)t6);
            if ((t7 != 0) && (t1 = *(int *)((t2 + 0x4)), t2 = t1, t2 != 0)) {
                FUN_8c0b5ad8(t2);
            } else {
                t8 = t6;
                t9 = t7;
                t10 = t2;
            }
            t0 = (t0 + 0x18);
            t6 = t8;
            t7 = t9;
            t2 = t10;
            t4 = (t4 + 0x1);
        }
        t3 = t5;
    }
    return t3;
}

int FUN_8c060ac8(int a4)
{
    int stk[128];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t6;
    register int t8;
    register int t10;

    t0 = 0x40;
    t1 = 0x8C1B5C60;
    t2 = ((int)stk + 0);
    for (;;) {
        t3 = *(int *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        t0 = (t0 - 0x1);
        *(unsigned int *)((t2 + 0x0)) = t3;
        t4 = *(int *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        *(unsigned int *)((t2 + 0x4)) = t4;
        t2 = (t2 + 0x8);
        if (t0 == 0) {
            break;
        }
    }
    FUN_8c0619d8(a4);
    t6 = (((struct o28C_int *)(a4))->v);
    t8 = *(int *)(((t6 << 2) + ((int)stk + 0)));
    t10 = t8;
    if (((((struct o288_int *)(a4))->v)) != t8) {
        (((struct o320_uint *)(a4))->v) = (FUN_8c09b05c(a4, t6));
        (((struct o288_uint *)(a4))->v) = 0x0;
        t10 = 0x288;
    }
    return t10;
}

float FUN_8c0c45d8(int a4, int a5, int a6, int a7, int a8, int a9, float f4, float f5, float f6)
{
    (((struct o18_float *)0x8C2FC9A4)->v) = f4;
    (((struct o1C_float *)0x8C2FC9A4)->v) = f5;
    (((struct o20_float *)0x8C2FC9A4)->v) = f6;
    (((struct o0_float *)0x8C2FC9A4)->v) = (float)(unsigned char)a4;
    (((struct o4_float *)0x8C2FC9A4)->v) = (float)(unsigned char)a5;
    (((struct o8_float *)0x8C2FC9A4)->v) = (float)(unsigned char)a6;
    (((struct oC_float *)0x8C2FC9A4)->v) = (float)(unsigned char)a7;
    (((struct o10_float *)0x8C2FC9A4)->v) = (float)(unsigned char)(unsigned char)((signed char)(a8 >> 0));
    (((struct o14_float *)0x8C2FC9A4)->v) = (float)(unsigned char)(unsigned char)((signed char)(a9 >> 0));
    return (float)(unsigned char)(unsigned char)((signed char)(a9 >> 0));
}

int FUN_8c0de4b8(int a4, int a5, int a6, int a7)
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
    register int t10;

    if (a4 != 0) {
        t2 = *(int *)0x8C2E4B14;
        t3 = t2;
        if (t2 != 0) {
            t2 = *(int *)0x8C2E4B58;
            t4 = (((struct o4_int *)0x8C2E4BB8)->v);
            t5 = t4;
            if (t2 == t4) {
                t4 = (((struct o8_int *)0x8C2E4BB8)->v);
                t6 = 0x8C2E4BC0;
                if (t4 != 0) {
                    t7 = t2;
                    t2 = a4;
                    t8 = t4;
                    for (;;) {
                        t4 = *(int *)((t8 + 0x0));
                        if ((int)t4 < 0) {
                            break;
                        }
                        t7 = (*(int *)((t8 + 0x0)));
                        t9 = *(int *)((a4 + 0x0));
                        if ((t7 == t9) && ((t8 != a4) && (t0 = (((struct o0_int *)0x8C2E4BB8)->v), t1 = (t7 == t9), t7 = t0, t7 != 0))) {
                            t2 = t8;
                            t9 = ((int (*)(int, int, int, int))(t7))(t2, ((((struct o4_int *)0x8C2E4BB8)->v)), a6, a7);
                        } else {
                            t9 = t7;
                            t10 = t2;
                        }
                        t8 = (t8 + 0x10);
                        t7 = t9;
                        t2 = t10;
                    }
                    t6 = t4;
                }
                t5 = t6;
            }
            t3 = t5;
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c0dd43c(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t7;

    t0 = buIsReady(a4);
    t7 = 0x0;
    if (t0 != 0) {
        (((struct oA914_uint *)((*(int *)0x8C2FE780)))->v) = a4;
        (((struct o6C_uint *)((*(int *)0x8C2FE780)))->v) = 0x4;
        (((struct oA918_uint *)((*(int *)0x8C2FE780)))->v) = 0x0;
        (((struct oA91C_uint *)((*(int *)0x8C2FE780)))->v) = a5;
        (((struct oA920_uint *)((*(int *)0x8C2FE780)))->v) = a6;
        (((struct oA930_uint *)((*(int *)0x8C2FE780)))->v) = a7;
        t7 = 0x1;
    }
    return t7;
}

int FUN_8c0e65a4(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        if ((a4 & ((unsigned int)0x1 << (int)t0)) != 0) {
            t2 = (*(int *)((0x8C1D266C + t1)));
            t2 = (t2 << 2);
            *(unsigned int *)((t2 + 0x8C1BBF50)) = (*(int *)((0x8C1D2670 + t1)));
            *(unsigned int *)((t1 + 0x8C1D2668)) = 0x1;
        }
        t0 = (t0 + 0x1);
        t1 = (t1 + 0x10);
        if ((int)0x6 <= (int)t0) {
            break;
        }
    }
    return (FUN_8c0e6658(f4, f5, f6, f7, f8, f9, f10, f11));
}

int mwlRnaAlloc(void)
{
    register int t0;
    register int t1;

    if ((unsigned int)0x8C3016E0 < (unsigned int)0x8C301B60) {
        t0 = 0x8C3016E0;
        t1 = 0x8C3016E0;
        for (;;) {
            if ((*(signed char *)((t0 + 0x0))) == 0) {
                break;
            }
            t0 = (t0 + 0x90);
            t1 = (t1 + 0x90);
            if ((unsigned int)t0 >= (unsigned int)0x8C301B60) {
                return 0x0;
            }
        }
        t0 = t1;
    } else {
        t0 = 0x0;
    }
    return t0;
}

int FUN_8c100908(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        if ((a4 & ((unsigned int)0x1 << (int)t0)) != 0) {
            t2 = (*(int *)((0x8C21DA54 + t1)));
            t2 = (t2 << 2);
            *(unsigned int *)((t2 + 0x8C204CC8)) = (*(int *)((0x8C21DA58 + t1)));
            *(unsigned int *)((t1 + 0x8C21DA50)) = 0x1;
        }
        t0 = (t0 + 0x1);
        t1 = (t1 + 0x10);
        if ((int)0x4 <= (int)t0) {
            break;
        }
    }
    return (FUN_8c1009bc(f4, f5, f6, f7, f8, f9, f10, f11));
}

int kmiDMAHazardReset(void)
{
    register int t0;
    register int t1;

    *(volatile unsigned int *)0xA05F6808 = 0x0;
    *(volatile unsigned int *)0xA05F8008 = 0x1;
    *(volatile unsigned int *)0xA05F8008 = 0x0;
    for (;;) {
        t0 = *(volatile int *)0xA05F6808;
        if (t0 == 0) {
            break;
        }
    }
    t0 = *(volatile int *)0xFFA0002C;
    *(volatile unsigned int *)0xFFA0002C = (t0 & 0xFFFFFFFE);
    *(volatile unsigned int *)0xA05F8008 = 0x1;
    *(volatile unsigned int *)0xA05F8008 = 0x0;
    (((struct o0_uint *)0x8C3044B8)->v) = 0x0;
    (((struct o4_uint *)0x8C3044B8)->v) = 0x0;
    (((struct oC_uint *)0x8C3044B8)->v) = 0x0;
    (((struct o10_uint *)0x8C3044B8)->v) = 0x0;
    (((struct o8_uint *)0x8C3044B8)->v) = 0x0;
    (((struct o14_uint *)0x8C3044B8)->v) = 0x7;
    (((struct o18_uint *)0x8C3044B8)->v) = 0x7;
    t0 = 0x0;
    for (;;) {
        t1 = (0x8C3042B8 + t0);
        t0 = (t0 + 0x20);
        *(unsigned int *)((t1 + 0x18)) = 0x0;
        *(unsigned int *)(((t1 + 0x100) + 0x18)) = 0x8;
        if ((unsigned int)t0 >= (unsigned int)0x100) {
            break;
        }
    }
    return 0x0;
}

void kmytex_FBDeQueueEntry(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a6 + 0x4));
    t1 = *(int *)((a6 + 0x8));
    if (t0 == 0) {
        *(unsigned int *)((a4 + 0x0)) = (*(int *)((a6 + 0x8)));
    } else {
        *(unsigned int *)((t0 + 0x8)) = (*(int *)((a6 + 0x8)));
    }
    if ((*(int *)((a6 + 0x8))) == 0) {
        *(unsigned int *)((a5 + 0x0)) = (*(int *)((a6 + 0x4)));
    } else {
        *(unsigned int *)((t1 + 0x4)) = (*(int *)((a6 + 0x4)));
    }
}

void kmiInitCallback(void)
{
    (((struct o3C_uint *)0x8C32F74C)->v) = 0x0;
    (((struct o0_uint *)0x8C32F70C)->v) = 0x8C225FB2;
    (((struct o4_uint *)0x8C32F70C)->v) = 0x0;
    (((struct o8_uint *)0x8C32F70C)->v) = 0x8C225FB6;
    (((struct oC_uint *)0x8C32F70C)->v) = 0x0;
    (((struct o10_uint *)0x8C32F70C)->v) = 0x8C225FBA;
    (((struct o14_uint *)0x8C32F70C)->v) = 0x0;
    (((struct o18_uint *)0x8C32F70C)->v) = 0x8C225FE0;
    (((struct o1C_uint *)0x8C32F70C)->v) = 0x0;
    (((struct o20_uint *)0x8C32F70C)->v) = 0x8C225FE4;
    (((struct o24_uint *)0x8C32F70C)->v) = 0x0;
    (((struct o28_uint *)0x8C32F70C)->v) = 0x8C225FE8;
    (((struct o2C_uint *)0x8C32F70C)->v) = 0x0;
    (((struct o30_uint *)0x8C32F70C)->v) = 0x8C225FEC;
    (((struct o34_uint *)0x8C32F70C)->v) = 0x0;
    (((struct o38_uint *)0x8C32F70C)->v) = 0x8C225FF0;
    (((struct o3C_uint *)0x8C32F70C)->v) = 0x0;
    (((struct o0_uint *)0x8C32F74C)->v) = 0x8C225FF4;
    (((struct o4_uint *)0x8C32F74C)->v) = 0x0;
    (((struct o8_uint *)0x8C32F74C)->v) = 0x8C226032;
    (((struct oC_uint *)0x8C32F74C)->v) = 0x0;
}

float njCalcPoint(int a4, int a5, int a6)
{
    register float u0;
    register float u1;
    register float u2;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    float u3[4];
    float u8[4];
    float u9[4];
    float u15[4];
    float u16[4];
    float u22[4];
    float u23[4];

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    u2 = (((struct o4_float *)((a5 + 0x4)))->v);
    if (a4 == 0) {
        u3[0] = u0;
        u3[1] = u1;
        u3[2] = u2;
        u3[3] = 1.0f;
        _builtin_ftrv(u3, u3);
        *(float *)((((a6 + 0xC) - 0x4) + 0x0)) = u3[2];
        *(float *)(((((a6 + 0xC) - 0x4) - 0x4) + 0x0)) = u3[1];
        *(float *)((((((a6 + 0xC) - 0x4) - 0x4) - 0x4) + 0x0)) = u3[0];
        return u3[0];
    }
    u8[0] = u0;
    u8[1] = u1;
    u8[2] = u2;
    u8[3] = 1.0f;
    u9[0] = (*(float *)((a4 + 0x0)));
    u9[1] = ((((struct o10_float *)(a4))->v));
    u9[2] = ((((struct o20_float *)(a4))->v));
    u9[3] = ((((struct o30_float *)(a4))->v));
    u4 = (((struct o4_float *)(a4))->v);
    u5 = (((struct o14_float *)(a4))->v);
    u6 = (((struct o24_float *)(a4))->v);
    u7 = (((struct o34_float *)(a4))->v);
    *(float *)((a6 + 0x0)) = (_builtin_fipr(u8, u9));
    u15[0] = u0;
    u15[1] = u1;
    u15[2] = u2;
    u15[3] = 1.0f;
    u16[0] = u4;
    u16[1] = u5;
    u16[2] = u6;
    u16[3] = u7;
    u4 = (((struct o8_float *)(a4))->v);
    u5 = (((struct o18_float *)(a4))->v);
    u6 = (((struct o28_float *)(a4))->v);
    u7 = (((struct o38_float *)(a4))->v);
    (((struct o4_float *)(a6))->v) = (_builtin_fipr(u15, u16));
    u22[0] = u0;
    u22[1] = u1;
    u22[2] = u2;
    u22[3] = 1.0f;
    u23[0] = u4;
    u23[1] = u5;
    u23[2] = u6;
    u23[3] = u7;
    (((struct o4_float *)((a6 + 0x4)))->v) = (_builtin_fipr(u22, u23));
    return u0;
}

int njTexFopen(int a4)
{
    register int t0;

    t0 = gdFsOpen(a4, 0x0);
    *(unsigned int *)0x8C338C88 = t0;
    if (t0 != 0) {
        t0 = gdFsGetFileSize((*(int *)0x8C338C88), 0x8C2AF2C4);
        if (t0 == 0) {
            *(unsigned int *)0x8C32FFA4 = 0x2;
            return 0xFFFFFFFE;
        }
        (((struct o4_uint *)0x8C2AF2BC)->v) = ((int)(((((struct o8_int *)0x8C2AF2BC)->v)) + 0x7FF) >> 11);
        (((struct o0_uint *)0x8C2AF2BC)->v) = 0x0;
        (((struct oC_uint *)0x8C2AF2BC)->v) = 0x0;
        (((struct o10_uint *)0x8C2AF2BC)->v) = 0x0;
        (((struct o14_uint *)0x8C2AF2BC)->v) = 0x0;
        (((struct o18_uint *)0x8C2AF2BC)->v) = 0x0;
        return 0x0;
    }
    *(unsigned int *)0x8C32FFA4 = 0x2;
    return 0xFFFFFFFE;
}

void kmiVertexTransferTADirect(void)
{
    
}

int FUN_8c2849ec(int a4)
{
    register int t15;
    register int t1;
    register int t2;
    register int t6;

    t15 = 0xFFFFFFFA;
    if ((*(short *)((a4 + 0x2))) == 0) {
        t1 = *(int *)((a4 + 0x28));
        t2 = *(int *)((a4 + 0xC));
        thunk_FUN_8c28468e(((((((t1 + 0x1) << 2) << 2) << 2) + t2) + 0x2), (*(int *)((a4 + 0x30))), 0x3C);
        t15 = 0x0;
        if ((unsigned short)(*(short *)(((((((t1 + 0x1) << 2) << 2) << 2) + t2) + 0x0))) != 0xFFFF) {
            t6 = fmcalccrc(0x3E, (((((t1 + 0x1) << 2) << 2) << 2) + t2));
            t15 = 0x0;
            if ((unsigned short)((((struct o3E_short *)((((((t1 + 0x1) << 2) << 2) << 2) + t2)))->v)) != (unsigned short)t6) {
                t15 = 0xFFFFFFFC;
            }
        }
    }
    return t15;
}

int FUN_8c28acea(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = FUN_8c01386c((a4 + 0x30), 0x8C2A72FC, 0x10);
    t1 = 0xFFFFFFFF;
    if (t0 == 0) {
        t0 = 0x1;
        for (;;) {
            t2 = FUN_8c01386c((((((t0 << 2) << 2) << 1) + (a4 + 0x20)) + 0x10), 0x8C2A730C, 0x10);
            if (t2 != 0) {
                ovLibDeleteTbl(((((t0 << 2) << 2) << 1) + (a4 + 0x20)));
                t0 = (t0 + 0x1);
                continue;
            }
            break;
        }
        t1 = 0x0;
    }
    return t1;
}

int FUN_8c28ac92(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = FUN_8c01386c((a4 + 0x30), 0x8C2A72FC, 0x10);
    t1 = 0xFFFFFFFF;
    if (t0 == 0) {
        t0 = 0x1;
        for (;;) {
            t2 = FUN_8c01386c((((((t0 << 2) << 2) << 1) + (a4 + 0x20)) + 0x10), 0x8C2A730C, 0x10);
            if (t2 != 0) {
                ovLibEntryTbl(((((t0 << 2) << 2) << 1) + (a4 + 0x20)));
                t0 = (t0 + 0x1);
                continue;
            }
            break;
        }
        t1 = 0x0;
    }
    return t1;
}

int buLoadFile(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t4;

    t0 = vmsfs_c_getstate(a4);
    t4 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0xB);
        vmsfs_c_setparam(a4, a4, a5, a6, a7, 0x0, 0x0);
        vmsfs_c_setfname(a4, a5, a5);
        t4 = 0x0;
    }
    return t4;
}

int vmsfs_c_fiber6(int a4, int a5, int a6)
{
    return vmsfs_c_dispatch(0x6, a5, a6);
}

int read_fat(int a4)
{
    register int t1;
    register int t8;
    register int t2;
    register int t7;

    t1 = *(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x10));
    t8 = 0x0;
    if ((int)t1 > 0) {
        t2 = 0x0;
        for (;;) {
            t7 = vmsfs_read_retry(a4, ((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0xC))) + t2), (((t2 << 8) << 1) + (*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x24)))));
            if ((int)t7 < 0) {
                break;
            }
            t2 = (t2 + 0x1);
            if ((int)t2 >= (int)t1) {
                return 0x0;
            }
        }
        t8 = t7;
    }
    return t8;
}

int FUN_8c2a1324(int a4, int a5, int a6, int a7)
{
    register int t8;

    t8 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t8 = 0x7000103;
        if (a4 == 0) {
        } else {
            { struct mv8 { int w[8]; }; *(struct mv8 *)((a4 + 0x4)) = *(struct mv8 *)(0x8C2AFD88); }
            { struct mv8 { int w[8]; }; *(struct mv8 *)((a4 + 0x24)) = *(struct mv8 *)(0x8C2AFD88); }
            { struct mv8 { int w[8]; }; *(struct mv8 *)((a4 + 0x44)) = *(struct mv8 *)(0x8C2AFD88); }
            t8 = 0x0;
        }
    }
    if (t8 != 0) {
        sdSysErrTrap(0x8C2A1324, t8, a6, a7);
    }
    return t8;
}

int sdShotResetPrmWrk(int a4, int a5, int a6, int a7)
{
    register int t8;

    t8 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t8 = 0x7000103;
        if (a4 == 0) {
        } else {
            { struct mv8 { int w[8]; }; *(struct mv8 *)((a4 + 0x4)) = *(struct mv8 *)(0x8C2AFDC8); }
            { struct mv8 { int w[8]; }; *(struct mv8 *)((a4 + 0x24)) = *(struct mv8 *)(0x8C2AFDC8); }
            { struct mv8 { int w[8]; }; *(struct mv8 *)((a4 + 0x44)) = *(struct mv8 *)(0x8C2AFDC8); }
            t8 = 0x0;
        }
    }
    if (t8 != 0) {
        sdSysErrTrap(0x8C2A4598, t8, a6, a7);
    }
    return t8;
}

int FUN_8c07e8e4(int a4, int a5, int a6)
{
    register int t1;
    register int t2;

    t1 = (FUN_8c06dbb0());
    t2 = _jtActionSet(a4, 0x8C07EA54, 0x8C07EABC, 0x8C07E968, 0x8C07E9F0, 0x420, t1, 0x0);
    (((struct o84_uint *)(t2))->v) = a5;
    if (a6 == 1) {
        (((struct o374_uint *)(t2))->v) = 0x8C1BA130;
    } else {
        (((struct o374_uint *)(t2))->v) = 0x8C1BA128;
    }
    return t2;
}

int FUN_8c06be98(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = FUN_8c0186c0();
    t1 = t0;
    t2 = 0x1;
    if (t0 == 0) {
        t0 = FUN_8c0186e4();
        t3 = 0x1;
        if (t0 == 0) {
            t3 = 0x0;
        }
        t1 = t0;
        t2 = t3;
    }
    t0 = t1;
    t1 = 0x1;
    if (t2 == 0) {
        t2 = FUN_8c018678();
        t3 = 0x1;
        if (t2 == 0) {
            t3 = 0x0;
        }
        t0 = t2;
        t1 = t3;
    }
    t2 = t0;
    t0 = 0x1;
    if (t1 == 0) {
        t1 = FUN_8c01869c();
        t3 = 0x1;
        if (t1 == 0) {
            t3 = 0x0;
        }
        t2 = t1;
        t0 = t3;
    }
    t1 = t2;
    if (t0 == 0) {
        t1 = (FUN_8c01877c(0x1));
    }
    return t1;
}

int FUN_8c069bc8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = FUN_8c0186c0();
    t1 = t0;
    t2 = 0x1;
    if (t0 == 0) {
        t0 = FUN_8c0186e4();
        t3 = 0x1;
        if (t0 == 0) {
            t3 = 0x0;
        }
        t1 = t0;
        t2 = t3;
    }
    t0 = t1;
    t1 = 0x1;
    if (t2 == 0) {
        t2 = FUN_8c018708();
        t3 = 0x1;
        if (t2 == 0) {
            t3 = 0x0;
        }
        t0 = t2;
        t1 = t3;
    }
    t2 = t0;
    t0 = 0x1;
    if (t1 == 0) {
        t1 = FUN_8c01869c();
        t3 = 0x1;
        if (t1 == 0) {
            t3 = 0x0;
        }
        t2 = t1;
        t0 = t3;
    }
    t1 = t2;
    if (t0 == 0) {
        t1 = (FUN_8c018758(0x1));
    }
    return t1;
}

int FUN_8c08e6e8(int a4)
{
    register int t0;
    register int t1;

    if ((int)a4 <= (int)0x21) {
        if ((int)a4 >= (int)0x20) {
            t0 = 0x1;
            if ((a4 != 32) && (a4 != 33)) {
                t0 = 0x0;
            }
            t1 = t0;
        } else {
            t0 = 0x1;
            if (a4 != 15) {
                t0 = 0x0;
            }
            t1 = t0;
        }
        t0 = t1;
    } else {
        if ((int)a4 <= (int)0x2B) {
            t1 = 0x1;
            if (a4 != 43) {
                t1 = 0x0;
            }
            t0 = t1;
        } else {
            t1 = 0x0;
            if ((int)a4 <= (int)0x2D) {
                t1 = 0x0;
                if ((int)a4 >= (int)0x2C) {
                    t1 = 0x1;
                    if ((a4 != 44) && (a4 != 45)) {
                        t1 = 0x0;
                    }
                }
            }
            t0 = t1;
        }
    }
    return t0;
}

int FUN_8c09cd28(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = (t0 & 0x100);
    if ((t0 & 0x100) == 0) {
        t0 = (((struct o70_int *)(a4))->v);
        if (t0 == 8) {
            t2 = (FUN_8c09cea0(a4));
        } else {
            t3 = t0;
            if (t0 != 3) {
                t0 = (((struct o134_int *)(a4))->v);
                t4 = 0x134;
                if (t0 != 0) {
                    t5 = t0;
                    for (;;) {
                        t6 = *(int *)((t5 + 0x4));
                        t0 = t6;
                        if (t6 == 106) {
                            (((struct o70_uint *)(a4))->v) = 0x6;
                            (((struct o11C_uint *)(a4))->v) = 0x2;
                            t0 = 0x11C;
                        }
                        t5 = (*(int *)((t5 + 0x10)));
                        if (t5 == 0) {
                            break;
                        }
                    }
                    t4 = t0;
                }
                t3 = t4;
            }
            t2 = t3;
        }
        t1 = t2;
    }
    return t1;
}

int FUN_8c0b1afc(void)
{
    register int t13;
    register int t15;

    FUN_8c0b1f1c();
    FUN_8c0b1f78();
    FUN_8c0b1fdc();
    if (((((struct o0_int *)0x8C2CBA64)->v)) != 0) {
        syCfgExit();
        (((struct o0_uint *)0x8C2CBA64)->v) = 0x0;
    }
    if (((((struct o8_int *)0x8C2CBA64)->v)) != 0) {
        FUN_8c29af48();
        (((struct o8_uint *)0x8C2CBA64)->v) = 0x0;
    }
    t13 = (((struct o4_int *)0x8C2CBA64)->v);
    t15 = t13;
    if (t13 != 0) {
        sdSysFinish();
        (((struct o4_uint *)0x8C2CBA64)->v) = 0x0;
        t15 = 0x0;
    }
    return t15;
}

int FUN_8c0c1518(int a4, int a5)
{
    register int t6;
    register int t1;
    register int t2;
    register int t5;

    t6 = 0x0;
    if ((a4 != 0) && (a5 != 0)) {
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            if ((unsigned int)(*(int *)((a5 + 0x10))) <= (unsigned int)t2) {
                return 0x0;
            }
            t5 = FUN_8c0c8a30(a4, ((*(int *)((a5 + 0xC))) + t1));
            if (t5 != 0) {
                break;
            }
            t2 = (t2 + 0x1);
            t1 = (t1 + 0x90);
        }
        t6 = 0x1;
    }
    return t6;
}

int FUN_8c0c1578(int a4, int a5)
{
    register int t6;
    register int t1;
    register int t2;
    register int t5;

    t6 = 0x0;
    if ((a4 != 0) && (a5 != 0)) {
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            if ((unsigned int)(*(int *)((a5 + 0x18))) <= (unsigned int)t2) {
                return 0x0;
            }
            t5 = FUN_8c0c8a30(a4, ((*(int *)((a5 + 0x14))) + t1));
            if (t5 != 0) {
                break;
            }
            t2 = (t2 + 0x1);
            t1 = (t1 + 0x90);
        }
        t6 = 0x1;
    }
    return t6;
}

int FUN_8c0d64f0(int a4)
{
    int stk[2];
    register int t11;

    *(unsigned short *)(((int)stk + 2)) = (FUN_8c0d5e10(a4));
    t11 = 0xFFFFFFFF;
    if ((unsigned short)(unsigned short)(*(short *)(((int)stk + 2))) == 0xFFD8) {
        *(unsigned char *)(((int)stk + 0)) = (FUN_8c0d5df0(a4));
        t11 = 0xFFFFFFFF;
        if ((unsigned char)(unsigned char)(*(signed char *)(((int)stk + 0))) == 0xFF) {
            *(unsigned int *)(((int)stk + 4)) = a4;
            (((struct o48_uint *)((*(int *)(((int)stk + 4)))))->v) = (((((struct o48_int *)((*(int *)(((int)stk + 4)))))->v)) - 1);
            t11 = 0x0;
        }
    }
    return t11;
}
