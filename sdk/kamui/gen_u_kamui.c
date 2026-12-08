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
int int_list_contains(int, int);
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
int game_memcpy(int, int, int);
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
int player_ground_contact_event(int a4);
void FUN_8c0b776c(int a4, int a5);
int FUN_8c0c7cb4(int a4, int a5);
int motion_relocate_nodes(int a4, int a5, int a6);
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


