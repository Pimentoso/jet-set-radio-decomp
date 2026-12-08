/* Straight-line functions with calls and guards (batch gen_li): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o100_float { char p[0x100]; float v; };
struct o100_uint { char p[0x100]; unsigned int v; };
struct o104_float { char p[0x104]; float v; };
struct o104_int { char p[0x104]; int v; };
struct o108_float { char p[0x108]; float v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o114_uint { char p[0x114]; unsigned int v; };
struct o115_uchar { char p[0x115]; unsigned char v; };
struct o116_uchar { char p[0x116]; unsigned char v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o124_float { char p[0x124]; float v; };
struct o124_int { char p[0x124]; int v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o128_float { char p[0x128]; float v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o12C_float { char p[0x12C]; float v; };
struct o12C_int { char p[0x12C]; int v; };
struct o12C_uint { char p[0x12C]; unsigned int v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o134_uint { char p[0x134]; unsigned int v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_float { char p[0x13C]; float v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o140_float { char p[0x140]; float v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_float { char p[0x144]; float v; };
struct o148_float { char p[0x148]; float v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o150_int { char p[0x150]; int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o158_float { char p[0x158]; float v; };
struct o160_int { char p[0x160]; int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o164_uint { char p[0x164]; unsigned int v; };
struct o168_float { char p[0x168]; float v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o174_int { char p[0x174]; int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o178_uint { char p[0x178]; unsigned int v; };
struct o17C_uint { char p[0x17C]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o180_uint { char p[0x180]; unsigned int v; };
struct o1B0_uint { char p[0x1B0]; unsigned int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1B4_uint { char p[0x1B4]; unsigned int v; };
struct o1B8_uint { char p[0x1B8]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C4_uint { char p[0x1C4]; unsigned int v; };
struct o1C8_uint { char p[0x1C8]; unsigned int v; };
struct o1D8_uint { char p[0x1D8]; unsigned int v; };
struct o1DC_uint { char p[0x1DC]; unsigned int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1E8_float { char p[0x1E8]; float v; };
struct o1EC_float { char p[0x1EC]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o208_uint { char p[0x208]; unsigned int v; };
struct o20C_float { char p[0x20C]; float v; };
struct o214_uint { char p[0x214]; unsigned int v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o21C_uint { char p[0x21C]; unsigned int v; };
struct o220_uint { char p[0x220]; unsigned int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o234_uint { char p[0x234]; unsigned int v; };
struct o238_uint { char p[0x238]; unsigned int v; };
struct o23C_uint { char p[0x23C]; unsigned int v; };
struct o244_uint { char p[0x244]; unsigned int v; };
struct o250_uint { char p[0x250]; unsigned int v; };
struct o254_uint { char p[0x254]; unsigned int v; };
struct o258_uint { char p[0x258]; unsigned int v; };
struct o25C_uint { char p[0x25C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o54_float { char p[0x54]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6C_ushort { char p[0x6C]; unsigned short v; };
struct o6E_short { char p[0x6E]; short v; };
struct o6E_ushort { char p[0x6E]; unsigned short v; };
struct o6FC_int { char p[0x6FC]; int v; };
struct o6FC_uint { char p[0x6FC]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o74_float { char p[0x74]; float v; };
struct o74_short { char p[0x74]; short v; };
struct o74_ushort { char p[0x74]; unsigned short v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_float { char p[0x98]; float v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_float { char p[0xE8]; float v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_float { char p[0xEC]; float v; };
struct oEC_int { char p[0xEC]; int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_int { char p[0xFC]; int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int EnemyLibCalcAngle(int, int, int);
int EnemyLibSubAngle(int, int);
int FUN_8c0301a8(int);
int FUN_8c030c90(int, int, int);
int FUN_8c05dddc(int, int, int);
extern int FUN_8c06db1c();
int FUN_8c06dbb0(void);
int FUN_8c06e56c(int);
int FUN_8c06e680(int, int, int, float);
int FUN_8c075130(int);
int FUN_8c07563c(int, float);
int FUN_8c078b70(int);
int FUN_8c085b00(int);
int FUN_8c0880f4(int);
int FUN_8c088904(int);
int FUN_8c09643c(int, int, int);
int FUN_8c0a4b30(int);
int FUN_8c0b408c(int);
int FUN_8c0b6d14(int);
int FUN_8c0be07c(int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c3cf4(int, float);
int FUN_8c0c7b00(int, int, int);
int motion_relocate(int, int, int, int);
int FUN_8c0c7b54(int, int, int);
int FUN_8c0fc234(int);
int FUN_8c1045cc(int);
int FUN_8c1046f0(int, int, int);
int FUN_8c104fd4(int, int, int);
int FUN_8c105520(int, int);
int FUN_8c27a468(int, int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int tex_cache_find_gbix(int, int, int);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_prefetch(void *);
extern int _builtin_tas(char *);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int gdFsGet1DirEnt(int, int);
int gdFsReadWG(int, int, int);
int jtColiMoveGroundMalloc(int);
int jtColiObjectMalloc(int, int, int, int);
int jtZeroMemory(int, int);
int kdDevGetFD(int, int);
int kdRecvFrame(void);
int kdSetCallback(int, int, int);
int kmRenderTexture(int);
int kmSetPixelClipping(int, int, int, int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_get_autoflash(void);
int mpdrv_get_debugmode(void);
int mpdrv_get_dreqcount(void);
int mpdrv_get_gunmode(void);
int mpdrv_get_nopcount(void);
int mpdrv_get_optimize(void);
int mpdrv_get_rootplay(void);
int mpdrv_get_speed(void);
int mpdrv_get_swapmode(void);
int mpdrv_get_timeout(void);
int mpdrv_set_bwrite_ns(int, int, int, int, int, int, int);
int njSubVector(int, int);
int njTranslateEx(int);
int njUnitMatrix(int);
int game_rand(void);
int syMalloc(int);
int FUN_8c06f184(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c093f78(int a4);
int FUN_8c076510(int a4);
int FUN_8c0863e8(int a4, int a5, int a6);
int FUN_8c0bdae8(int a4, int a5);
int FUN_8c07967c(int a4, int a5);
int FUN_8c03007c(int a4, int a5);
int FUN_8c0ad3c8(int a4, int a5);
int FUN_8c0a41f4(int a4);
float FUN_8c0ad1ec(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0a4498(int a4);
int FUN_8c088ddc(int a4);
int gdFsGetDirEnt(int a4, int a5, int a6, int a7);
int FUN_8c0e00b4(int a4);
int FUN_8c0af4b8(int a4);
int FUN_8c0be0cc(int a4, int a5);
int FUN_8c07c628(int a4, int a5);
int FUN_8c085164(int a4);
float FUN_8c08452c(int a4, int a5, int a6, int a7);
int FUN_8c07c9dc(int a4, float f4);
int FUN_8c09c258(int a4);
int FUN_8c0b0434(int a4, int a5);
int FUN_8c270098(int a4);
int FUN_8c07e320(int a4);
int FUN_8c099338(int a4);
int FUN_8c28898c(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);
int FUN_8c0fb66c(int a4);
int FUN_8c2808b6(int a4);
int FUN_8c074158(int a4);
int kdGetDriverMode(int a4);
int FUN_8c08c390(int a4, int a5, int a6);
int FUN_8c0e02e4(int a4, int a5);
int kdDevGetStorageInfo(int a4, int a5);


int gdFsGetDirEnt(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t7;
    register int t4;
    register int t6;
    register int t3;
    register int t5;
    register int t12;
    register int t15;
    register int t27;
    register int t8;
    int t9;
    int t17;
    register int t23;
    int t24;
    register int t25;
    int t26;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    t27 = 0x0;
    if ((*(int *)((a6 + 0x8))) != a5) {
        *(unsigned int *)((a6 + 0x8)) = (*(int *)(((int)stk + 0)));
        t3 = *(int *)((a6 + 0x4));
        *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 4))) + 0x800);
        t4 = a7;
        t5 = (a6 + 0x10);
        t7 = 0x0;
        for (;;) {
            if ((int)t4 <= 0) {
                *(unsigned int *)((a6 + 0x0)) = t7;
                if ((t7 == t3) && ((t4 != 0) && ((t4 != 0x800) || ((t8 = *(int *)(((int)stk + 8)), (unsigned int)t6 < (unsigned int)t8) && (t9 = *(signed char *)((t6 + 0x0)), t9 != 0))))) {
                    *(unsigned int *)((a6 + 0x8)) = 0x0;
                    return 0xFFFFFFF4;
                }
                return 0x0;
            }
            t12 = gdFsReadWG((*(int *)(((int)stk + 0))), 0x1, (*(int *)(((int)stk + 4))));
            if (t12 != 0) {
                break;
            }
            t6 = (*(int *)(((int)stk + 4)));
            if ((int)t7 < (int)t3) {
                for (;;) {
                    t15 = gdFsGet1DirEnt(t6, t5);
                    if (t15 != 0) {
                        if ((t7 == 0) && (t17 = *(int *)((t5 + 0x4)), t17 != t4)) {
                            t4 = (*(int *)((t5 + 0x4)));
                        }
                        t6 = (t6 + t15);
                        t5 = (t5 + 0x2C);
                        t7 = (t7 + 0x1);
                        if (((unsigned int)t6 < (unsigned int)(*(int *)(((int)stk + 8)))) && ((int)t7 < (int)t3)) continue;
                        break;
                    }
                    break;
                }
                if ((int)t7 < (int)t3) {
                    t4 = (t4 - 0x800);
                    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x1);
                    continue;
                }
                *(unsigned int *)((a6 + 0x0)) = t7;
                if ((t7 == t3) && ((t4 != 0) && ((t4 != 0x800) || ((t23 = *(int *)(((int)stk + 8)), (unsigned int)t6 < (unsigned int)t23) && (t24 = *(signed char *)((t6 + 0x0)), t24 != 0))))) {
                    *(unsigned int *)((a6 + 0x8)) = 0x0;
                    return 0xFFFFFFF4;
                }
                return 0x0;
            }
            *(unsigned int *)((a6 + 0x0)) = t7;
            if ((t7 == t3) && ((t4 != 0) && ((t4 != 0x800) || ((t25 = *(int *)(((int)stk + 8)), (unsigned int)t6 < (unsigned int)t25) && (t26 = *(signed char *)((t6 + 0x0)), t26 != 0))))) {
                *(unsigned int *)((a6 + 0x8)) = 0x0;
                return 0xFFFFFFF4;
            }
            return 0x0;
        }
        *(unsigned int *)((a6 + 0x8)) = 0x0;
        return t12;
    }
    return t27;
}


int FUN_8c28898c(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
    int stk[1];
    register int t3;

    *(unsigned int *)(((int)stk + 0)) = a4;
    if (_builtin_tas((char *)(*(int *)0x8C28AA1C)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C2A71A8);
        return 0xFFFFFFFE;
    }
    t3 = mpdrv_set_bwrite_ns((*(int *)(((int)stk + 0))), a5, a6, a7, a8, a9, a10);
    if ((int)t3 > 0) {
        kdSetCallback((*(int *)(((int)stk + 0))), a11, t3);
    }
    *(unsigned char *)(((*(int *)0x8C28AA1C) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
        kdRecvFrame();
    }
    return t3;
}


int kdGetDriverMode(int a4)
{
    if (a4 != 1) {
        if (a4 != 2) {
            if (a4 != 4) {
                if (a4 != 3) {
                    if (a4 != 6) {
                        if (a4 != 5) {
                            if (a4 != 0) {
                                if (a4 != 7) {
                                    if (a4 != 8) {
                                        if (a4 != 9) {
                                            return 0xFFFFFFFF;
                                        }
                                        return mpdrv_get_autoflash();
                                    }
                                    return mpdrv_get_gunmode();
                                }
                                return mpdrv_get_rootplay();
                            }
                            return mpdrv_get_optimize();
                        }
                        return mpdrv_get_swapmode();
                    }
                    return mpdrv_get_debugmode();
                }
                return mpdrv_get_speed();
            }
            return mpdrv_get_dreqcount();
        }
        return mpdrv_get_timeout();
    }
    return mpdrv_get_nopcount();
}


int kdDevGetStorageInfo(int a4, int a5)
{
    register int t0;

    t0 = kdDevGetFD(a5, 0x2);
    if (t0 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned short *)((a4 + 0x0)) = ((unsigned char)(*(signed char *)((t0 + 0x0))) + 0x1);
    *(unsigned short *)((a4 + 0x2)) = (((((unsigned char)(*(signed char *)((t0 + 0x1))) + 0x1) << 2) << 2) << 1);
    *(unsigned short *)((a4 + 0x4)) = (((unsigned int)((unsigned int)(unsigned char)(*(signed char *)(((t0 + 0x2) + 0x0))) >> 2) >> 2) & 0xF);
    *(unsigned short *)((a4 + 0x6)) = ((unsigned char)(*(signed char *)(((t0 + 0x2) + 0x0))) & 0xF);
    *(unsigned short *)((a4 + 0x8)) = (((unsigned int)(unsigned char)(*(signed char *)((t0 + 0x3))) >> 7) & 0x1);
    return 0x0;
}
