/* Straight-line functions with calls and guards (batch gen_jx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o100_float { char p[0x100]; float v; };
struct o104_int { char p[0x104]; int v; };
struct o104_uint { char p[0x104]; unsigned int v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o110_float { char p[0x110]; float v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o114_float { char p[0x114]; float v; };
struct o114_uint { char p[0x114]; unsigned int v; };
struct o118_int { char p[0x118]; int v; };
struct o11C_int { char p[0x11C]; int v; };
struct o120_float { char p[0x120]; float v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o124_float { char p[0x124]; float v; };
struct o124_int { char p[0x124]; int v; };
struct o128_float { char p[0x128]; float v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o12C_float { char p[0x12C]; float v; };
struct o12C_int { char p[0x12C]; int v; };
struct o12C_uint { char p[0x12C]; unsigned int v; };
struct o130_float { char p[0x130]; float v; };
struct o134_float { char p[0x134]; float v; };
struct o138_float { char p[0x138]; float v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_float { char p[0x13C]; float v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o140_float { char p[0x140]; float v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_int { char p[0x144]; int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o148_float { char p[0x148]; float v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_float { char p[0x14C]; float v; };
struct o160_int { char p[0x160]; int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o164_int { char p[0x164]; int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o210_int { char p[0x210]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o38_short { char p[0x38]; short v; };
struct o3A_short { char p[0x3A]; short v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C4_float { char p[0x3C4]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_short { char p[0x70]; short v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o72_short { char p[0x72]; short v; };
struct o72_ushort { char p[0x72]; unsigned short v; };
struct o74_int { char p[0x74]; int v; };
struct o74_short { char p[0x74]; short v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o74_ushort { char p[0x74]; unsigned short v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o874_uint { char p[0x874]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o884_uint { char p[0x884]; unsigned int v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_ushort { char p[0xDC]; unsigned short v; };
struct oE2_ushort { char p[0xE2]; unsigned short v; };
struct oE4_float { char p[0xE4]; float v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_float { char p[0xFC]; float v; };
struct oFC_int { char p[0xFC]; int v; };
int ADXCRS_Lock(void);
int ADXCRS_Unlock(void);
int EnemyLibSubAngle(int, int);
int FUN_8c02d310(int, int);
int FUN_8c03fe0c(int, int);
int FUN_8c052b68(int);
int FUN_8c05b53c(int);
int FUN_8c05d338(int);
int FUN_8c05d468(int);
int FUN_8c06dbb0(void);
int FUN_8c088904(int);
int FUN_8c09643c(int, int, int);
int FUN_8c0a4bec(int);
int FUN_8c0a4c2c(int);
int FUN_8c0a4de0(int);
int FUN_8c0a4eac(int, float, float, float, float, float, float, float, float);
int FUN_8c0acd50(int);
int FUN_8c0b408c(int);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c7b00(int, int, int);
int motion_relocate(int, int, int, int);
int FUN_8c0c7b54(int, int, int);
int FUN_8c0d8eb4(int, int, float);
int FUN_8c0e6e94(int);
int FUN_8c0f9d18(int);
int FUN_8c1045cc(int);
float FUN_8c274194(int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c287750(int, int, int);
int SJ_SplitChunk(int, int, int, int);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_prefetch(void *);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _pd_peripheral_set_null(int);
int asmEnemyLibAngleSupple(int, int, int);
int fmMngExecServer(void);
int fmMngFormat(int);
int fmMngInit(int, int, int);
int fmMngRead(int, int);
int fmMngWrite(int, int);
int gdFsReqRd32(int, int, int);
int gdFsReqRdPio(int, int, int);
int gdFsWaitCompleteReq(int);
int jtCalcPoint(int, int);
int kdGetDeviceInfo(int);
int kdInitSystem(int, int);
int game_memset(int, int, int);
int mwlSbCopySndToWrk(int, int, int, int, int);
int mwlSbTrnsDat(int, int, int, int, int);
float njDistanceP2P(float);
int njTranslateEx(int);
int njUnitMatrix(int);
int game_rand(void);
int FUN_8c0a1ba4(int a4, int a5);
int FUN_8c0abdac(int a4);
int FUN_8c0a408c(int a4, int a5, int a6, int a7);
int FUN_8c270c44(int a4);
int FUN_8c088ee8(int a4);
int FUN_8c270818(int a4);
int FUN_8c29cb54(int a4, int a5, int a6, int a7);
int FUN_8c0f9e0c(int a4);
int FUN_8c0a1f3c(int a4, int a5);
int syBtCfgSet(int a4, int a5, int a6);
int FUN_8c0a4594(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c2384e0(int a4, int a5);
int FUN_8c220864(int a4, int a5, int a6);
float FUN_8c0744a0(int a4);
int FUN_8c29e1be(int a4, int a5, int a6);
float FUN_8c0843a0(int a4, int a5, int a6, int a7);
float FUN_8c0a31f4(int a4);
int FUN_8c28ad62(int a4, int a5, int a6);
int FUN_8c092fb0(int a4);
int gdFsRead(int a4, int a5, int a6);
int FUN_8c277c36(int a4, int a5);
int FUN_8c042b4c(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0743c8(int a4, int a5, int a6, int a7);
int player_wallride_start(int a4);
int FUN_8c082d64(int a4);
int FUN_8c0dfcfc(int a4);


int syBtCfgSet(int a4, int a5, int a6)
{
    int stk[15];

    int R7;
    register int v0_3;
    register int v0_0;
    register int v0_1;
    register int v0_4;
    register int v0_2;
    register int v0_5;
    v0_3 = a4;
    v0_0 = a5;
    v0_1 = a6;
    v0_4 = fmMngInit(0x2, v0_0, v0_1);
    v0_2 = (v0_3);
    v0_3 = (v0_4);
    if ((v0_4 != -8)) goto L_8C28D632;
    v0_3 = (fmMngFormat(0x0)) != 0;
    if (v0_3) goto L_8C28D6D6;
    L_8C28D636:;
    v0_3 = (fmMngRead(0x5, ((int)stk + 0))) != 0;
    v0_4 = (((int)stk + 0));
    if (v0_3) goto L_8C28D6D6;
    v0_3 = (0x8C284CB0);
    L_8C28D648:;
    v0_5 = fmMngExecServer();
    v0_3 = (v0_5);
    if ((v0_5 == 2)) goto L_8C28D648;
    if ((v0_3 != 1)) goto L_8C28D6D6;
    v0_3 = (((FUN_8c287750(v0_3, v0_0, v0_1)) + 0x10));
    if ((v0_2 != 0)) goto L_8C28D67C;
    v0_0 = (0x8);
    v0_1 = (v0_4);
    L_8C28D674:;
    if (!((v0_0 != 0))) goto L_8C28D6DA;
    *(unsigned char *)((v0_3 + 0x0)) = (*(signed char *)((v0_1 + 0x0)));
    v0_3 = ((v0_3 + 0x1));
    v0_0 = ((v0_0 - 1));
    v0_1 = ((v0_1 + 0x1));
    goto L_8C28D674;
    L_8C28D6DA:;
    v0_0 = (0x0);
    L_8C28D6DC:;
    return v0_0;
    L_8C28D67C:;
    v0_5 = (0x5);
    v0_3 = ((v0_3 + 0x7));
    v0_0 = ((v0_4 + 0x7));
    v0_1 = (0x0);
    R7 = (0x1);
    L_8C28D6B4:;
    if (((int)v0_1 < (int)v0_5)) goto L_8C28D68A;
    v0_0 = fmMngWrite(0x5, v0_4);
    v0_3 = (v0_0);
    if ((v0_0 != 0)) goto L_8C28D6D6;
    L_8C28D6C6:;
    v0_0 = fmMngExecServer();
    v0_3 = (v0_0);
    if ((v0_0 == 2)) goto L_8C28D6C6;
    if ((v0_3 == 1)) goto L_8C28D6DA;
    L_8C28D6D6:;
    v0_0 = (0xFFFFFFFF);
    goto L_8C28D6DC;
    L_8C28D68A:;
    if (((v0_2 & R7) == 0)) goto L_8C28D6AC;
    *(unsigned char *)((v0_0 + 0x0)) = (*(signed char *)((v0_3 + 0x0)));
    if ((v0_1 != 4)) goto L_8C28D6AC;
    *(unsigned char *)(((v0_0 - 0x1) + 0x0)) = (*(signed char *)(((v0_3 - 1) + 0x0)));
    *(unsigned char *)((((v0_0 - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((v0_3 - 1) - 1) + 0x0)));
    *(unsigned char *)(((((v0_0 - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((v0_3 - 1) - 1) - 1) + 0x0)));
    v0_3 = ((((v0_3 - 1) - 1) - 1));
    v0_0 = ((((v0_0 - 0x1) - 0x1) - 0x1));
    L_8C28D6AC:;
    v0_2 = ((v0_2 >> 1));
    v0_3 = ((v0_3 - 1));
    v0_0 = ((v0_0 - 1));
    v0_1 = ((v0_1 + 0x1));
    goto L_8C28D6B4;
    L_8C28D632:;
    if ((v0_3 != 0)) goto L_8C28D6D6;
    goto L_8C28D636;
}


int FUN_8c28ad62(int a4, int a5, int a6)
{
    register int t4;

    (((struct o0_uint *)0x8C33B084)->v) = a4;
    (((struct o4_uint *)0x8C33AB38)->v) = 0x0;
    (((struct o0_uint *)0x8C33AB38)->v) = 0x1;
    (((struct o8_uint *)0x8C33AB38)->v) = 0x0;
    game_memset(0x8C33AB44, 0x0, 0x4E0);
    if ((a6 != 0) && (a5 != 0)) {
        (((struct o4_uint *)0x8C33AB38)->v) = 0x1;
        kdInitSystem(a5, a6);
    }
    t4 = 0x0;
    for (;;) {
        *(unsigned int *)((((t4 * 0x34) + 0x8C33AB44) + 0x30)) = (kdGetDeviceInfo(t4));
        _pd_peripheral_set_null(((t4 * 0x34) + 0x8C33AB44));
        *(unsigned int *)((0x8C33B024 + (t4 << 2))) = 0x0;
        *(unsigned char *)((t4 + 0x8C33B08A)) = 0x0;
        *(unsigned char *)((t4 + 0x8C33B0A2)) = 0x0;
        t4 = (t4 + 0x1);
        if ((int)t4 >= (int)0x18) {
            break;
        }
    }
    (((struct o4_uchar *)0x8C33B084)->v) = 0xC0;
    (((struct o5_uchar *)0x8C33B084)->v) = 0xA0;
    return 0x8C33B089;
}


int gdFsRead(int a4, int a5, int a6)
{
    int t0;
    register int t5;
    register int t6;
    register int t1;
    register int t7;
    register int t8;
    register int t3;
    register int t4;
    register int t2;

    t3 = 0x0;
    if ((0x1F & a6) == 0) {
        t3 = 0x1;
    }
    t4 = 0x1F;
    t5 = 0x0;
    t6 = a5;
    t7 = 0x0;
    for (;;) {
        if ((int)t7 >= (int)0x4E20) {
            break;
        }
        t8 = t3;
        if (t8 == 1) {
            t6 = a5;
            t5 = a4;
            t8 = (gdFsReqRd32(t5, t6, a6));
        } else {
            t6 = a5;
            t5 = a4;
            t8 = (gdFsReqRdPio(t5, t6, a6));
        }
        t5 = t8;
        if ((t5 == 0) && ((a5 != 0) && (t0 = *(int *)((a4 + 0x14)), t1 = t0, t2 = *(int *)((a4 + 0x10)), t4 = t2, (int)t1 < (int)t4))) {
            t6 = 0xC350;
            for (;;) {
                if (t6 == 0) {
                    break;
                }
                t6 = (t6 - 1);
            }
            t7 = (t7 + 0x1);
            continue;
        }
        break;
    }
    t0 = 0xFFFFFFEB;
    if (t7 == 0x4E20) {
    } else {
        t1 = t5;
        if ((int)t5 >= 0) {
            t1 = (gdFsWaitCompleteReq(a4));
        }
        return t1;
    }
    return t0;
}


