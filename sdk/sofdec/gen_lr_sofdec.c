/* Straight-line functions with calls and guards (batch gen_lr): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o100_float { char p[0x100]; float v; };
struct o104_float { char p[0x104]; float v; };
struct o108_int { char p[0x108]; int v; };
struct o10B4_int { char p[0x10B4]; int v; };
struct o10C_float { char p[0x10C]; float v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o110_float { char p[0x110]; float v; };
struct o114_float { char p[0x114]; float v; };
struct o114_uint { char p[0x114]; unsigned int v; };
struct o11C_int { char p[0x11C]; int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o124_float { char p[0x124]; float v; };
struct o130_int { char p[0x130]; int v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o150_float { char p[0x150]; float v; };
struct o15C_float { char p[0x15C]; float v; };
struct o164_float { char p[0x164]; float v; };
struct o164_int { char p[0x164]; int v; };
struct o168_int { char p[0x168]; int v; };
struct o174_int { char p[0x174]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1B0_int { char p[0x1B0]; int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1B8_int { char p[0x1B8]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C4_int { char p[0x1C4]; int v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1D0_uint { char p[0x1D0]; unsigned int v; };
struct o1D4_uint { char p[0x1D4]; unsigned int v; };
struct o1D8_int { char p[0x1D8]; int v; };
struct o1D8_uint { char p[0x1D8]; unsigned int v; };
struct o1DC_int { char p[0x1DC]; int v; };
struct o1DC_uint { char p[0x1DC]; unsigned int v; };
struct o1E0_uint { char p[0x1E0]; unsigned int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1E4_uint { char p[0x1E4]; unsigned int v; };
struct o1E8_float { char p[0x1E8]; float v; };
struct o1EC_float { char p[0x1EC]; float v; };
struct o1EC_uint { char p[0x1EC]; unsigned int v; };
struct o1F8_float { char p[0x1F8]; float v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_int { char p[0x204]; int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o20C_float { char p[0x20C]; float v; };
struct o214_short { char p[0x214]; short v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24C_int { char p[0x24C]; int v; };
struct o26_uchar { char p[0x26]; unsigned char v; };
struct o260_int { char p[0x260]; int v; };
struct o260_uint { char p[0x260]; unsigned int v; };
struct o270_uint { char p[0x270]; unsigned int v; };
struct o274_int { char p[0x274]; int v; };
struct o274_uint { char p[0x274]; unsigned int v; };
struct o278_uint { char p[0x278]; unsigned int v; };
struct o27C_uint { char p[0x27C]; unsigned int v; };
struct o280_uint { char p[0x280]; unsigned int v; };
struct o285_uchar { char p[0x285]; unsigned char v; };
struct o286_uchar { char p[0x286]; unsigned char v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C4_float { char p[0x3C4]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o4E0_uint { char p[0x4E0]; unsigned int v; };
struct o4E4_uint { char p[0x4E4]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_int { char p[0x58]; int v; };
struct o58_short { char p[0x58]; short v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5A_short { char p[0x5A]; short v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_float { char p[0x60]; float v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_float { char p[0x64]; float v; };
struct o64_int { char p[0x64]; int v; };
struct o68_float { char p[0x68]; float v; };
struct o68_int { char p[0x68]; int v; };
struct o68_short { char p[0x68]; short v; };
struct o6A_short { char p[0x6A]; short v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6F4_int { char p[0x6F4]; int v; };
struct o6F4_uint { char p[0x6F4]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uchar { char p[0x70]; unsigned char v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o74_ushort { char p[0x74]; unsigned short v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o78_int { char p[0x78]; int v; };
struct o78_short { char p[0x78]; short v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o78_ushort { char p[0x78]; unsigned short v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o86_short { char p[0x86]; short v; };
struct o86_ushort { char p[0x86]; unsigned short v; };
struct o88_int { char p[0x88]; int v; };
struct o884_uint { char p[0x884]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA6_short { char p[0xA6]; short v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oD8_int { char p[0xD8]; int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE0_float { char p[0xE0]; float v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE8_float { char p[0xE8]; float v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_float { char p[0xFC]; float v; };
struct oFC_int { char p[0xFC]; int v; };
int EnemyLibCalcAngle(int, int, int);
int EnemyLibSubAngle(int, int);
int player_grind_pick(int);
int player_grind_action(int);
int FUN_8c02bee8(void);
int FUN_8c038f64(int);
int FUN_8c039ad0(void);
int player_crash_fall_forward_hard_side_start(int);
int FUN_8c03fe0c(int, int);
int FUN_8c051098(int);
int FUN_8c052a68(int);
int FUN_8c052b38(int, int);
int FUN_8c052dbc(int);
int FUN_8c059910(int);
int FUN_8c05b53c(int);
int FUN_8c05d118(int);
int FUN_8c05d14c(int);
int FUN_8c05d32c(int);
int FUN_8c05df7c(void);
int FUN_8c06db1c(int, int);
float FUN_8c06ddbc(int, float);
int FUN_8c06def0(int, float, float);
int FUN_8c06e274(int, int);
int FUN_8c06e37c(int, int, int, float);
int FUN_8c06e438(void);
int FUN_8c06e60c(int, int, int, int);
int FUN_8c06fe18(int);
float FUN_8c0722dc(int);
int FUN_8c072738(int);
int FUN_8c072b7c(int);
int FUN_8c072c08(int);
int FUN_8c08186c(int, int);
int FUN_8c089468(int, int, int, int, int);
int FUN_8c095498(int);
int FUN_8c0963fc(int, int, int, int, int);
int FUN_8c09643c(int, int, int);
int FUN_8c09d280(int);
int FUN_8c0a4b30(int);
int FUN_8c0a4bec(int);
int FUN_8c0a7040(int, int, int, int);
int FUN_8c0a70e0(int, int, int, int, float);
int FUN_8c0a878c(int);
int FUN_8c0a8bdc(int);
int FUN_8c0a8e94(int);
int FUN_8c0a9208(int);
int FUN_8c0a95a4(int);
int FUN_8c0aa25c(int);
int FUN_8c0b2c44(int);
int FUN_8c0b2ed0(int);
int FUN_8c0b408c(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0b9c24(int, int, int, int, float);
int FUN_8c0badc4(int);
int FUN_8c0bafc8(int, int, int, int);
int FUN_8c0bc634(int, int, int, int, float, float, float);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0be858(int, int, int, float, float, float);
int FUN_8c0c1194(int, int, int);
int FUN_8c0c1688(void);
int FUN_8c0c1704(void);
int FUN_8c0c3720(void);
int FUN_8c0c42f8(void);
int FUN_8c0c45cc(void);
int FUN_8c0c7b00(int, int, int);
int motion_relocate(int, int, int, int);
int FUN_8c0dbc34(int);
int FUN_8c0dfa88(void);
int FUN_8c0e125c(int);
int FUN_8c0e6e64(int);
int FUN_8c0f0940(int, int);
int FUN_8c0fb758(int);
int FUN_8c0fc0c0(int, float);
int FUN_8c0fc0f4(int);
int FUN_8c0fc148(int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c220bc8(void);
int FUN_8c27a468(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int SJMEM_Unlock(int, int);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_prefetch(void *);
extern int _builtin_tas(char *);
int asmEnemyLibAngleSupple(int, int, int);
int jtCalcPoint(int, int);
int jtClippingVisibleBall(int, int, float, float);
int kdRecvFrame(void);
int kdSetCallback(int, int, int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_make_exdevicedata(int, int, int, int, int);
int mpdrv_make_rootdevicedata(int, int, int, int);
int mpdrv_set_dreq_ns(int);
int mwlSbCalcNumTrans(int, int, int);
int mwlSbReplaceDat(int, int, int, int);
int njControl3D(int);
float njDistanceP2P(float);
int njSetTexture(int);
int njTranslateEx(int);
int game_rand(void);
int sdMemBlkGetTransferMode(int);
int sdMemBlkSetTransferMode(int);
int syFree(int);
int thunk_FUN_8c03de18(int);
int FUN_8c09c540(int a4, int a5);
int FUN_8c07e5dc(int a4);
int FUN_8c071bf4(int a4);
int FUN_8c0a6c08(int a4);
float FUN_8c071810(int a4, int a5, int a6, int a7);
int mpdrv_make_devicedata(int a4, int a5);
int FUN_8c082c14(int a4);
int FUN_8c0ad9bc(int a4, int a5);
int FUN_8c08da20(int a4);
int FUN_8c078220(int a4);
int FUN_8c094e70(int a4);
int player_grind_start(int a4);
int FUN_8c076dd8(int a4);
int FUN_8c089a20(int a4, int a5, int a6);
int FUN_8c09cad4(int a4);
int FUN_8c08cf48(int a4);
int FUN_8c0a8094(int a4);
void FUN_8c220de0(int a4, int a5, int a6, int a7);
int FUN_8c27025c(int a4);
int FUN_8c07c710(int a4, int a5);
int FUN_8c0859f0(int a4);
int FUN_8c220b24(int a4, int a5);
int FUN_8c076394(int a4, int a5);
int player_ground_event_17_crash(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
float FUN_8c076d40(int a4);
float FUN_8c07870c(int a4);
int FUN_8c02bd14(void);
int FUN_8c0a43b8(int a4);
int FUN_8c0fae24(int a4);
int FUN_8c09cc4c(int a4);
int FUN_8c03a108(int a4);
int FUN_8c09513c(int a4);
int kdSetDeviceRequestEx(int a4, int a5, int a6, int a7);
int FUN_8c07d818(int a4);
int FUN_8c0a5a0c(int a4);
int FUN_8c0a7b48(int a4);
int FUN_8c0fe98c(int a4);
int FUN_8c0fa0ec(int a4);
int FUN_8c0aa1f8(int a4);
int FUN_8c0e0d08(int a4);
int FUN_8c084168(int a4);
float FUN_8c078aac(int a4);


void FUN_8c220de0(int a4, int a5, int a6, int a7)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    if (((int)(*(int *)((a6 + 0x4))) > 0) && (t0 = *(int *)((a6 + 0x0)), t0 != 0)) {
        t0 = FUN_8c220bc8();
        if (a5 == 0) {
            if ((*(int *)((a4 + 0x1C))) == 0) {
            } else {
                t2 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x1C)))))((*(int *)((a4 + 0x20))), 0xFFFFFFFD, a6, a7);
            }
        } else {
            if (a5 == 1) {
                t2 = *(int *)((a4 + 0x10));
                t3 = *(int *)((a6 + 0x4));
                t4 = (t2 - t3);
                if ((int)(t2 - t3) <= 0) {
                    t4 = 0x0;
                }
                *(unsigned int *)((a4 + 0x10)) = t4;
                t2 = *(int *)((a6 + 0x4));
                t3 = *(int *)((a4 + 0xC));
                t5 = *(int *)((a4 + 0x18));
                t6 = (t3 + t2);
                if ((int)t5 < (int)(t3 + t2)) {
                    t6 = t5;
                }
                *(unsigned int *)((a4 + 0xC)) = t6;
                if ((t4 != ((*(int *)((a6 + 0x0))) - (*(int *)((a4 + 0x14))))) && (t1 = *(int *)((a4 + 0x1C)), t1 != 0)) {
                    t1 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x1C)))))((*(int *)((a4 + 0x20))), 0xFFFFFFFD, t5, a7);
                }
            } else {
                *(unsigned int *)((a6 + 0x4)) = 0x0;
                *(unsigned int *)((a6 + 0x0)) = 0x0;
                if ((*(int *)((a4 + 0x1C))) != 0) {
                    t1 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x1C)))))((*(int *)((a4 + 0x20))), 0xFFFFFFFD, a6, a7);
                }
            }
        }
        SJMEM_Unlock(a4, t0);
    return;
    }
}


int FUN_8c220b24(int a4, int a5)
{
    int stk[2];
    register int t1;
    register int t3;
    register int t9;
    register int t15;

    t1 = (int)((int)0x100 / (int)(*(int *)((a4 + 0x10))));
    t3 = (int)((int)a5 / (int)((t1 << 2) << 1));
    t15 = 0x0;
    if ((int)t3 <= 0) {
    } else {
        (((struct o44_uint *)(a4))->v) = (((t1 << 2) << 1) - ((int)((int)a5 % (int)((t1 << 2) << 1))));
        mwlSbCalcNumTrans(a5, t3, ((int)stk + 0));
        sdMemBlkGetTransferMode((((int)stk + 0) + 0x4));
        sdMemBlkSetTransferMode(0x0);
        t9 = 0x0;
        for (;;) {
            if ((int)t9 >= (int)(*(int *)((a4 + 0xC)))) {
                break;
            }
            mwlSbReplaceDat(a4, t9, t3, (*(int *)(((int)stk + 0))));
            t9 = (t9 + 0x1);
        }
        sdMemBlkSetTransferMode((*(int *)(((int)stk + 4))));
        return (t3 * ((t1 << 2) << 1));
    }
    return t15;
}


