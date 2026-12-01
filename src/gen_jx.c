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
int FUN_8c0c7b20(int, int, int, int);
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
#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}
int jtCalcPoint(int, int);
int kdGetDeviceInfo(int);
int kdInitSystem(int, int);
int memset(int, int, int);
int mwlSbCopySndToWrk(int, int, int, int, int);
int mwlSbTrnsDat(int, int, int, int, int);
float njDistanceP2P(float);
int njTranslateEx(int);
int njUnitMatrix(int);
int rand(void);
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
int FUN_8c01d81c(int a4);
int FUN_8c082d64(int a4);
int FUN_8c0dfcfc(int a4);

int FUN_8c0a1ba4(int a4, int a5)
{
    register int t6;
    register int t4;
    register int t2;
    register int t8;
    register int t7;
    register int t0;
    register float u0;
    register int t3;
    register int t5;
    register int t1;

    t2 = (FUN_8c06dbb0());
    t3 = _jtActionSet(a4, 0x8C0A408C, 0x0, 0x8C0A4014, 0x8C0A4064, 0xCC, t2, 0x0);
    t2 = (FUN_8c06dbb0());
    t4 = _jtActionSet(a4, 0x8C0743C8, 0x0, 0x8C0743A0, 0x8C0743BC, 0x8C, t2, 0x0);
    (((struct o6C_uint *)(t3))->v) = a4;
    (((struct o7C_uint *)(t3))->v) = 0x8C1CA6A4;
    (((struct oB8_uint *)(t3))->v) = (*(int *)((a5 + 0xC)));
    (((struct oBC_uint *)(t3))->v) = (*(int *)((a5 + 0x10)));
    (((struct o6C_uint *)(t4))->v) = a4;
    (((struct o80_uint *)(t4))->v) = 0x8C1CA6E8;
    (((struct o94_uint *)(a4))->v) = (*(int *)((0x8C1CA68C + (((((struct oBC_int *)(a4))->v)) << 2))));
    (((struct oE8_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8();
    njUnitMatrix(0x0);
    njTranslateEx((a4 + 0x6C));
    FUN_8c1045cc((((((struct o7C_int *)(a4))->v)) + 0x8000));
    t2 = t0;
    t0 = t1;
    t1 = 0x0;
    t4 = 0x0;
    t5 = 0x0;
    for (;;) {
        if ((unsigned int)((((struct oBC_int *)(a4))->v)) <= (unsigned int)t5) {
            break;
        }
        t6 = 0x0;
        t7 = (FUN_8c06dbb0());
        t0 = 0x8C0A228C;
        t2 = a4;
        t8 = (_jtActionSet(t2, 0x8C0A228C, 0x8C0A24E8, 0x8C0A2064, 0x8C0A2204, 0x21C, t7, (t6)));
        t6 = 0x0;
        (((struct oCC_uint *)(t8))->v) = t3;
        (((struct oC8_uint *)(t8))->v) = t6;
        if (t5 == 0) {
            t6 = t8;
            t6 = (t6 + 0x6C);
            (((struct oE8_uint *)(a4))->v) = t6;
        }
        if (t4 != 0) {
            t6 = t8;
            t6 = (t6 + 0x6C);
            (((struct o5C_uint *)(t4))->v) = t6;
        }
        t4 = t8;
        t4 = (t4 + 0x6C);
        (((struct o40_uint *)(t4))->v) = t5;
        t0 = t4;
        t2 = ((((struct o94_int *)(a4))->v));
        t2 = (t2 + t1);
        jtCalcPoint(t2, t0);
        t7 = t8;
        u0 = (*(float *)((t4 + 0x0)));
        t6 = t4;
        t7 = (t7 + 0xD0);
        *(float *)((t7 + 0x0)) = u0;
        t6 = (t6 + 0x44);
        *(float *)((t6 + 0x0)) = u0;
        u0 = ((((struct o4_float *)(t4))->v));
        t2 = t4;
        t6 = 0xD8;
        t0 = t8;
        t7 = t4;
        t2 = (t2 + 0x48);
        t0 = (t0 + 0xD4);
        *(float *)((t0 + 0x0)) = u0;
        t7 = (t7 + 0x8);
        *(float *)((t2 + 0x0)) = u0;
        t8 = (t8 + t6);
        u0 = (*(float *)((t7 + 0x0)));
        *(float *)((t8 + 0x0)) = u0;
        t1 = (t1 + 0xC);
        (((struct o4C_float *)(t4))->v) = u0;
        t5 = (t5 + 0x1);
    }
    return (FUN_8c27a8a0());
}

int FUN_8c0abdac(int a4)
{
    register int t1;
    register float u0;
    register int t0;

    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE4_uint *)(a4))->v) = ((((struct o1C_int *)0x8C1B7AE4)->v));
        (((struct oFC_float *)(a4))->v) = 0.0f;
        (((struct oEC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7B30)->v));
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x100000);
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        return 0xA4;
    } else {
        if ((((((struct oD0_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v)) & 0x80000) == 0) {
            t1 = FUN_8c0be7d8(((((struct oE4_int *)(a4))->v)), (a4 + 0xFC), 0x1, 1.0f);
            if (t1 != 0) {
                t1 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
                (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x80000);
            }
        } else {
            u0 = (((struct oFC_float *)(a4))->v);
            if ((u0 == 1.0f) || (u0 == 18.0f)) {
                (((struct oFC_float *)(a4))->v) = (((((struct oFC_float *)(a4))->v)) + 1.0f);
            }
        }
        FUN_8c0be7d8(((((struct oEC_int *)(a4))->v)), (a4 + 0x104), 0x0, -0.100000001f);
        u0 = (((struct oFC_float *)(a4))->v);
        if ((u0 == 1.0f) || (u0 == 18.0f)) {
            t1 = (((struct o144_int *)(a4))->v);
            if (t1 != 0) {
                FUN_8c0b408c(t1);
            }
            (((struct o144_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xE0000));
            if (((((struct oFC_float *)(a4))->v)) == 1.0f) {
                (((struct oCC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7AE4)->v));
                (((struct oD0_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7AE4)->v));
                (((struct oC8_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7AE4)->v));
                (((struct oF8_uint *)(a4))->v) = ((((struct o38_int *)0x8C1B7B30)->v));
                (((struct o114_float *)(a4))->v) = -1.0f;
            }
        }
        return (FUN_8c0acd50(a4));
    }
    return t0;
}

int FUN_8c0a408c(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t0;
    register int t3;
    register int t4;
    register int t2;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    t2 = (t1 & 0x20);
    if ((t1 & 0x20) != 0) {
    } else {
        if ((t1 & 0x10) != 0) {
            t1 = (((struct oE8_int *)(t0))->v);
            if (t1 != 0) {
                t3 = t1;
                for (;;) {
                    if (((*(int *)((t3 + 0x3C))) & 0x10000) != 0) {
                        t3 = (t3 + 0x5C);
                        t3 = (*(int *)((t3 + 0x0)));
                        if (t3 == 0) {
                            break;
                        }
                        continue;
                    }
                    break;
                }
                t4 = t3;
            } else {
                t4 = t1;
            }
            if (t4 != 0) {
                (((struct o70_ushort *)(a4))->v) = 0x7;
            } else {
                (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x20);
                t0 = (((struct oE8_int *)(((((struct o6C_int *)(a4))->v))))->v);
                if (t0 != 0) {
                    t1 = t0;
                    for (;;) {
                        *(unsigned int *)((t1 + 0x3C)) = ((*(int *)((t1 + 0x3C))) | 0x20);
                        t1 = (t1 + 0x5C);
                        t1 = (*(int *)((t1 + 0x0)));
                        if (t1 == 0) {
                            break;
                        }
                    }
                }
            }
        }
        if ((unsigned short)((((struct o70_short *)(a4))->v)) != (unsigned short)((((struct o72_short *)(a4))->v))) {
            (((struct o74_ushort *)(a4))->v) = 0x0;
            (((struct o78_uint *)(a4))->v) = 0x0;
            (((struct o72_ushort *)(a4))->v) = ((((struct o70_short *)(a4))->v));
        }
        FUN_8c0a4c2c(a4);
        t0 = ((int (*)(int, int, int, int))((*(int *)((((unsigned short)((((struct o70_short *)(a4))->v)) << 2) + 0x8C1CA810)))))(a4, a5, a6, a7);
        FUN_8c0a4de0(a4);
        FUN_8c27a9f8();
        njUnitMatrix(0x0);
        njTranslateEx((((((struct o6C_int *)(a4))->v)) + 0x6C));
        FUN_8c1045cc((((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x8000));
        t0 = (((struct oE8_int *)(((((struct o6C_int *)(a4))->v))))->v);
        if (t0 != 0) {
            t1 = 0x0;
            t3 = 0x0;
            t4 = t0;
            for (;;) {
                jtCalcPoint((((((struct o94_int *)(((((struct o6C_int *)(a4))->v))))->v)) + t1), (t4 + 0x44));
                t4 = (t4 + 0x5C);
                t4 = (*(int *)((t4 + 0x0)));
                t1 = (t1 + 0xC);
                t3 = (t3 + 0x1);
                if (t4 == 0) {
                    break;
                }
            }
        }
        return (FUN_8c27a8a0());
    }
    return t2;
}

int FUN_8c270c44(int a4)
{
    register int t4;
    register int t0;
    register int t3;
    register int t1;
    register int t2;
    register int t8;
    register float u4;
    register float u5;
    register float u6;
    register int t9;
    register int t5;
    register int t6;
    register int t7;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    float u17[4];

    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)(((a4 + 0x4) + 0x0));
    t2 = *(int *)((((a4 + 0x4) + 0x4) + 0x0));
    _builtin_prefetch((void *)t1);
    t3 = *(int *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x0));
    u0 = (((struct o4_float *)((((a4 + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_prefetch((void *)(t1 + 0x10));
    t4 = 0x0;
    t5 = t0;
    t0 = t3;
    t3 = t1;
    t6 = (t1 + 0x10);
    t1 = t2;
    for (;;) {
        u4 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u5 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u6 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u17[0] = u4;
        u17[1] = u5;
        u17[2] = u6;
        u17[3] = 1.0f;
        _builtin_ftrv(u17, u17);
        t2 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        t6 = (t6 + 0x10);
        _builtin_prefetch((void *)t6);
        t0 = (t0 + 0x40);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        t7 = t4;
        t4 = (unsigned short)t2;
        t4 = ((unsigned int)t4 >> 8);
        t4 = ((unsigned int)t4 >> 2);
        t4 = ((unsigned int)t4 >> 1);
        t4 = (t4 & 0x1F);
        t4 = (t4 << 2);
        t4 = (t4 << 1);
        t8 = ((0x0 + t4) << 8);
        t4 = (unsigned short)t2;
        t4 = ((unsigned int)t4 >> 2);
        t4 = ((unsigned int)t4 >> 2);
        t4 = ((unsigned int)t4 >> 1);
        t4 = (t4 & 0x3F);
        t4 = (t4 << 2);
        t9 = ((t8 + t4) << 8);
        t4 = (unsigned short)t2;
        t4 = (t4 & 0x1F);
        t4 = (t4 << 2);
        t4 = (t4 << 1);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = (t9 + t4);
        t0 = (t0 - 0x4);
        t4 = ((unsigned int)t2 >> 16);
        t4 = ((unsigned int)t4 >> 8);
        t4 = ((unsigned int)t4 >> 2);
        t4 = ((unsigned int)t4 >> 2);
        t4 = (t4 & 0xF);
        t8 = t4;
        t4 = (t4 << 2);
        t4 = (t4 << 2);
        t4 = (t4 + t8);
        t8 = ((0x0 + t4) << 8);
        t4 = ((unsigned int)t2 >> 16);
        t4 = ((unsigned int)t4 >> 8);
        t4 = (t4 & 0xF);
        t9 = t4;
        t4 = (t4 << 2);
        t4 = (t4 << 2);
        t4 = (t4 + t9);
        t9 = ((t8 + t4) << 8);
        t4 = ((unsigned int)t2 >> 16);
        t4 = ((unsigned int)t4 >> 2);
        t4 = ((unsigned int)t4 >> 2);
        t4 = (t4 & 0xF);
        t8 = t4;
        t4 = (t4 << 2);
        t4 = (t4 << 2);
        t4 = (t4 + t8);
        t8 = ((t9 + t4) << 8);
        t4 = ((unsigned int)t2 >> 16);
        t4 = (t4 & 0xF);
        t2 = t4;
        t4 = (t4 << 2);
        t4 = (t4 << 2);
        t4 = (t4 + t2);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = (t8 + t4);
        t0 = (t0 - 0x4);
        t4 = t7;
        *(float *)(((t0 - 0x4) + 0x0)) = u6;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u5;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u4;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x1;
        t0 = (t0 - 0x4);
        _builtin_prefetch((void *)t0);
        t0 = (t0 - 4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[2];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[1];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[0];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = (1.0f / u17[2]);
        t0 = (t0 - 0x4);
        u4 = (u17[1] * u1);
        u5 = u3;
        u5 = u5 + ((1.0f / u17[2])) * u4;
        u4 = (u17[0] * u0);
        u6 = u2;
        u6 = u6 + ((1.0f / u17[2])) * u4;
        *(float *)(((t0 - 0x4) + 0x0)) = u5;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u6;
        t0 = (t0 - 0x4);
        t4 = (t4 + (((1.0f > u17[2])) ? 1 : 0));
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = (((1.0f > u17[2])) ? 1 : 0);
        t0 = (t0 - 0x4);
        iaOcbi((void *)t1);
        t1 = (t1 + 0x20);
        iaOcbi((void *)t1);
        t1 = (t1 + 0x20);
        t5 = (t5 - 0x1);
        _builtin_prefetch((void *)t0);
        t0 = (t0 + 0x40);
        if (t5 == 0) {
            break;
        }
    }
    return t4;
}

int FUN_8c088ee8(int a4)
{
    register int t0;
    register float u0;
    register int t1;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        (((struct o12C_float *)(a4))->v) = -1.0f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        if (((((struct oAC_int *)(a4))->v)) != 0) {
            (((struct o114_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B77FC)->v));
        } else {
            (((struct o114_uint *)(a4))->v) = ((((struct o18_int *)0x8C1B77FC)->v));
        }
        (((struct o120_uint *)(a4))->v) = (*(int *)0x8C1B7DA0);
        (((struct o130_float *)(a4))->v) = -1.0f;
    }
    if (((((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v)) != 0.0f) {
        (((struct o10C_uint *)(a4))->v) = ((((struct o3C_int *)0x8C1B77FC)->v));
        (((struct o110_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B77FC)->v));
        u0 = (((struct o148_float *)(a4))->v);
        (((struct o128_float *)(a4))->v) = u0;
        (((struct o124_float *)(a4))->v) = u0;
        FUN_8c088904(a4);
    } else {
        (((struct o110_uint *)(a4))->v) = 0x0;
        t0 = EnemyLibSubAngle(((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)), ((((struct oC4_int *)(a4))->v)));
        if ((int)0xB6 > (int)t0) {
            (((struct o10C_uint *)(a4))->v) = ((((struct o20_int *)0x8C1B77FC)->v));
        } else {
            (((struct o10C_uint *)(a4))->v) = ((((struct o3C_int *)0x8C1B77FC)->v));
        }
        FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x124), 0x0, 1.0f);
    }
    FUN_8c0be7d8(((((struct oC_int *)0x8C1B77FC)->v)), (a4 + 0x12C), 0x1, 1.0f);
    t0 = FUN_8c0be7d8((*(int *)0x8C1B7DA0), (a4 + 0x130), 0x1, 1.0f);
    t1 = t0;
    if (t0 != 0) {
        (((struct o120_uint *)(a4))->v) = 0x0;
        return 0x120;
    }
    return t1;
}

int FUN_8c270818(int a4)
{
    register int t4;
    register int t0;
    register int t3;
    register int t1;
    register int t2;
    register float u4;
    register float u5;
    register float u6;
    register int t5;
    register int t6;
    register int t8;
    register int t9;
    register int t7;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    float u17[4];
    float u21[4];

    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)(((a4 + 0x4) + 0x0));
    t2 = *(int *)((((a4 + 0x4) + 0x4) + 0x0));
    _builtin_prefetch((void *)t1);
    t3 = *(int *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x0));
    u0 = (((struct o4_float *)((((a4 + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_prefetch((void *)(t1 + 0x1C));
    t4 = 0x0;
    t5 = t0;
    t0 = t3;
    t3 = t1;
    t6 = (t1 + 0x1C);
    t1 = t2;
    for (;;) {
        u4 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u5 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u6 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u17[0] = u4;
        u17[1] = u5;
        u17[2] = u6;
        u17[3] = 1.0f;
        _builtin_ftrv(u17, u17);
        u4 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u5 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u6 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u21[0] = u4;
        u21[1] = u5;
        u21[2] = u6;
        u21[3] = 0.0f;
        _builtin_ftrv(u21, u21);
        t2 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        t6 = (t6 + 0x1C);
        _builtin_prefetch((void *)t6);
        t0 = (t0 + 0x40);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        t7 = t4;
        t4 = (unsigned short)t2;
        t4 = ((unsigned int)t4 >> 8);
        t4 = ((unsigned int)t4 >> 2);
        t4 = ((unsigned int)t4 >> 1);
        t4 = (t4 & 0x1F);
        t4 = (t4 << 2);
        t4 = (t4 << 1);
        t8 = ((0xFF00 + t4) << 8);
        t4 = (unsigned short)t2;
        t4 = ((unsigned int)t4 >> 2);
        t4 = ((unsigned int)t4 >> 2);
        t4 = ((unsigned int)t4 >> 1);
        t4 = (t4 & 0x3F);
        t4 = (t4 << 2);
        t9 = ((t8 + t4) << 8);
        t4 = (unsigned short)t2;
        t4 = (t4 & 0x1F);
        t4 = (t4 << 2);
        t4 = (t4 << 1);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = (t9 + t4);
        t0 = (t0 - 0x4);
        t4 = ((unsigned int)t2 >> 16);
        t4 = ((unsigned int)t4 >> 8);
        t4 = ((unsigned int)t4 >> 2);
        t4 = ((unsigned int)t4 >> 1);
        t4 = (t4 & 0x1F);
        t4 = (t4 << 2);
        t4 = (t4 << 1);
        t8 = ((0xFF00 + t4) << 8);
        t4 = ((unsigned int)t2 >> 16);
        t4 = ((unsigned int)t4 >> 2);
        t4 = ((unsigned int)t4 >> 2);
        t4 = ((unsigned int)t4 >> 1);
        t4 = (t4 & 0x3F);
        t4 = (t4 << 2);
        t9 = ((t8 + t4) << 8);
        t4 = ((unsigned int)t2 >> 16);
        t4 = (t4 & 0x1F);
        t4 = (t4 << 2);
        t4 = (t4 << 1);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = (t9 + t4);
        t0 = (t0 - 0x4);
        t4 = t7;
        *(float *)(((t0 - 0x4) + 0x0)) = u21[2];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u21[1];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u21[0];
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x2;
        t0 = (t0 - 0x4);
        _builtin_prefetch((void *)t0);
        t0 = (t0 - 4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[2];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[1];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[0];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = (1.0f / u17[2]);
        t0 = (t0 - 0x4);
        u4 = (u17[1] * u1);
        u5 = u3;
        u5 = u5 + ((1.0f / u17[2])) * u4;
        u4 = (u17[0] * u0);
        u6 = u2;
        u6 = u6 + ((1.0f / u17[2])) * u4;
        *(float *)(((t0 - 0x4) + 0x0)) = u5;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u6;
        t0 = (t0 - 0x4);
        t4 = (t4 + (((1.0f > u17[2])) ? 1 : 0));
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = (((1.0f > u17[2])) ? 1 : 0);
        t0 = (t0 - 0x4);
        iaOcbi((void *)t1);
        t1 = (t1 + 0x20);
        iaOcbi((void *)t1);
        t1 = (t1 + 0x20);
        t5 = (t5 - 0x1);
        _builtin_prefetch((void *)t0);
        t0 = (t0 + 0x40);
        if (t5 == 0) {
            break;
        }
    }
    return t4;
}

int FUN_8c29cb54(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t0;
    register int t9;
    register int t1;
    register int t23;
    register int t35;
    register int t7;
    register int t15;
    register int t18;
    register int t21;
    register int t29;
    register int t32;

    t0 = *(int *)((a4 + 0x14));
    t35 = 0x0;
    if (t0 == 0) {
    } else {
        t1 = a6;
        if ((int)a6 < 0) {
            t1 = (a6 + 0x1F);
        }
        t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x18)))))(t0, 0x0, (((int)t1 >> 5) * ((((a5 << 2) << 1) + a5) << 1)), (((int)stk + 0) + 0x8), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t9 = (int)((int)(*(int *)(((int)stk + 12))) / (int)((((a5 << 2) << 1) + a5) << 1));
        memset((*(int *)(((int)stk + 8))), 0x0, (t9 * ((((a5 << 2) << 1) + a5) << 1)));
        SJ_SplitChunk((((int)stk + 0) + 0x8), (t9 * ((((a5 << 2) << 1) + a5) << 1)), (((int)stk + 0) + 0x8), ((int)stk + 0));
        t15 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x20)))))(t0, 0x1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t18 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x1C)))))(t0, 0x0, ((int)stk + 0), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t21 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x18)))))(t0, 0x0, ((((int)t1 >> 5) * ((((a5 << 2) << 1) + a5) << 1)) - (t9 * ((((a5 << 2) << 1) + a5) << 1))), (((int)stk + 0) + 0x8), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t23 = (int)((int)(*(int *)(((int)stk + 12))) / (int)((((a5 << 2) << 1) + a5) << 1));
        memset((*(int *)(((int)stk + 8))), 0x0, (t23 * ((((a5 << 2) << 1) + a5) << 1)));
        SJ_SplitChunk((((int)stk + 0) + 0x8), (t23 * ((((a5 << 2) << 1) + a5) << 1)), (((int)stk + 0) + 0x8), ((int)stk + 0));
        t29 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x20)))))(t0, 0x1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t32 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x1C)))))(t0, 0x0, ((int)stk + 0), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        return (((((int)((int)((0x0 + (t9 * ((((a5 << 2) << 1) + a5) << 1))) + (t23 * ((((a5 << 2) << 1) + a5) << 1))) / (int)((((a5 << 2) << 1) + a5) << 1))) << 2) << 2) << 1);
    }
    return t35;
}

int FUN_8c0f9e0c(int a4)
{
    register int t1;
    register int t2;
    register int t3;
    register float u0;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        FUN_8c0be358(((((struct oFC_int *)(a4))->v)), ((((struct o11C_int *)(a4))->v)), 0x0, ((((struct o118_int *)(a4))->v)), 0x0);
        (((struct o10C_uint *)(a4))->v) = (*(int *)0x8C1B7D34);
        FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x148), 0x0, 1.0f);
        (((struct o124_float *)(a4))->v) = ((((struct o148_float *)(a4))->v));
        (((struct o110_uint *)(a4))->v) = ((((struct o11C_int *)(a4))->v));
        (((struct o128_float *)(a4))->v) = 0.0f;
        (((struct o138_float *)(a4))->v) = 0.800000012f;
        (((struct o134_float *)(a4))->v) = 0.800000012f;
        (((struct o14C_float *)(a4))->v) = 0.0f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        return 0x13C;
    } else {
        t3 = (((struct o6C_int *)(a4))->v);
        if ((((((struct o84_float *)(t3))->v)) == 0.0f) && (t2 = (((struct o98_int *)(a4))->v), t1 = (((struct o7C_int *)(t3))->v), t2 == t1)) {
            (((struct o140_uint *)(a4))->v) = 0x0;
            return 0x140;
        } else {
            u0 = (((struct o138_float *)(a4))->v);
            if (u0 > 0.0f) {
                (((struct o138_float *)(a4))->v) = (u0 - 0.200000003f);
                if (0.0f > ((((struct o138_float *)(a4))->v))) {
                    (((struct o138_float *)(a4))->v) = 0.0f;
                }
                (((struct o134_float *)(a4))->v) = ((((struct o138_float *)(a4))->v));
                (((struct o14C_float *)(a4))->v) = 0.0f;
                t1 = 0x14C;
            } else {
                t1 = (FUN_8c0f9d18(a4));
            }
            return t1;
        }
    }
    return t2;
}

int FUN_8c0a1f3c(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    FUN_8c0c7b00(0x8C1B7840, a4, a5);
    FUN_8c0c7b00(0x8C1B7844, a4, a5);
    FUN_8c0c7b00(0x8C1B78AC, a4, a5);
    FUN_8c0c7b00(0x8C1B78B0, a4, a5);
    FUN_8c0c7b00(0x8C1B784C, a4, a5);
    t0 = 0x0;
    t1 = 0x8C1B7850;
    t2 = 0x0;
    for (;;) {
        if ((*(int *)((t0 + 0x8C1B7850))) == 0) {
            break;
        }
        FUN_8c0c7b20((*(int *)0x8C1B7840), t1, a4, a5);
        t1 = (t1 + 0x4);
        t0 = (t0 + 0x4);
        t2 = (t2 + 0x1);
    }
    t0 = 0x8C1B78B8;
    t1 = 0x0;
    t2 = 0x0;
    for (;;) {
        if ((*(int *)((t1 + 0x8C1B78B8))) == 0) {
            break;
        }
        FUN_8c0c7b20(((((struct o0_int *)0x8C1B78AC)->v)), t0, a4, a5);
        t0 = (t0 + 0x4);
        t1 = (t1 + 0x4);
        t2 = (t2 + 0x1);
    }
    FUN_8c0c7b54(0x8C1B78A4, a4, a5);
    FUN_8c0c7b54(0x8C1B78A8, a4, a5);
    FUN_8c0c7b00(0x8C1B78D0, a4, a5);
    FUN_8c0c7b20(((((struct o24_int *)0x8C1B78AC)->v)), 0x8C1B78D4, a4, a5);
    FUN_8c0c7b00(0x8C1B78D8, a4, a5);
    return (FUN_8c0c7b20(((((struct o2C_int *)0x8C1B78AC)->v)), 0x8C1B78DC, a4, a5));
}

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

int FUN_8c0a4594(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t1;
    register int t0;
    register float u0;

    t0 = (((struct o74_short *)(a4))->v);
    if ((unsigned short)t0 != 0) {
        if ((unsigned short)t0 != 1) {
            if ((unsigned short)t0 != 2) {
            } else {
                (((struct o70_ushort *)(a4))->v) = 0x2;
            }
        } else {
            t1 = FUN_8c0a4bec(a4);
            if (t1 != 0) {
                t1 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x2);
            } else {
                t1 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) & 0xFFFFFFFD);
                (((struct o74_ushort *)(a4))->v) = (((((struct o74_short *)(a4))->v)) + 0x1);
            }
        }
    } else {
        t1 = (((struct o6C_int *)(a4))->v);
        u0 = (((struct o84_float *)(t1))->v);
        if (u0 > 0.0f) {
            (((struct o84_float *)(t1))->v) = (u0 - ((((struct o4_float *)(((((struct o7C_int *)(a4))->v))))->v)));
            t1 = (((struct o6C_int *)(a4))->v);
            if (0.0f > ((((struct o84_float *)(t1))->v))) {
                (((struct o84_float *)(t1))->v) = 0.0f;
                (((struct o74_ushort *)(a4))->v) = (((((struct o74_short *)(a4))->v)) + 0x1);
            }
        } else {
            (((struct o74_ushort *)(a4))->v) = (t0 + 0x1);
        }
        FUN_8c0a4eac(a4, f4, f5, f6, f7, f8, f9, f10, f11);
        (((struct o74_ushort *)(a4))->v) = (((((struct o74_short *)(a4))->v)) + 0x1);
    }
    t0 = (((struct o6C_int *)(a4))->v);
    u0 = FUN_8c274194((t0 + 0x6C), (((((struct oF4_int *)(t0))->v)) + 0xB8));
    return (FUN_8c0d8eb4(((((struct oC0_int *)(t0))->v)), ((((struct oBC_int *)(t0))->v)), u0));
}

int FUN_8c2384e0(int a4, int a5)
{
    register int t2;
    register int t1;
    register int t0;
    register int t4;
    register int t3;
    register float u0;
    register int t5;
    register float u1;

    t0 = (((struct o3A_short *)0x8C330638)->v);
    t1 = 0x0;
    if (((unsigned short)t0 & 0x1) != 0) {
        t1 = 0x1;
    }
    t2 = t1;
    if ((0x2 & (unsigned short)t0) != 0) {
        t2 = (t1 + 0x1);
    }
    t1 = t2;
    if (((unsigned short)t0 & 0x2000) != 0) {
        t1 = (t2 + 0x1);
    }
    t0 = (((struct o38_short *)0x8C330638)->v);
    t2 = (((struct o0_int *)0x8C330638)->v);
    if ((unsigned short)t0 != 1) {
        if ((unsigned short)t0 != 2) {
            if ((unsigned short)t0 != 3) {
                if ((unsigned short)t0 != 4) {
                } else {
                    (((struct o4_uint *)0x8C330638)->v) = t2;
                    (((struct o8_uint *)0x8C330638)->v) = (t2 + 0x10);
                }
            } else {
                (((struct o4_uint *)0x8C330638)->v) = t2;
                (((struct o8_uint *)0x8C330638)->v) = (t2 + 0xC);
            }
        } else {
            (((struct o4_uint *)0x8C330638)->v) = t2;
            (((struct o8_uint *)0x8C330638)->v) = (t2 + 0x8);
        }
    } else {
        (((struct o4_uint *)0x8C330638)->v) = t2;
        (((struct o8_uint *)0x8C330638)->v) = (t2 + 0x4);
    }
    t0 = *(int *)(((t1 << 2) + ((((struct o4_int *)0x8C330638)->v))));
    t2 = *(int *)(((t1 << 2) + ((((struct o8_int *)0x8C330638)->v))));
    u0 = (((struct oC_float *)0x8C330638)->v);
    u1 = u0;
    if (u0 > 2.14748365e+09f) {
        u1 = (u0 + -4.2949673e+09f);
    }
    t1 = 0x8C330670;
    t3 = 0x0;
    t4 = 0x8C330638;
    t5 = t2;
    for (;;) {
        if ((unsigned int)(t5 - t3) <= (unsigned int)0x1) {
            break;
        }
        t4 = t3;
        t4 = (t4 + t5);
        t4 = ((unsigned int)t4 >> 1);
        t1 = (*(int *)(((((t4 << 2) << 2) + t0) + 0x0)));
        if ((unsigned int)(int)u1 >= (unsigned int)t1) {
            t3 = t4;
        } else {
            t5 = t4;
        }
    }
    t1 = *(int *)(((a5 << 2) + 0x8C2AB00C));
    return ((int (*)(int, int, int, int, float))(t1))(t0, t3, t2, a4, u0);
}

int FUN_8c220864(int a4, int a5, int a6)
{
    int stk[6];
    register int t3;
    register int t13;
    register int t1;
    register int t9;
    register int t10;
    register int t23;
    register int t24;
    register int t27;
    register int t4;
    register int t15;
    register int t19;

    t1 = (int)((int)0x100 / (int)(*(int *)((a4 + 0x10))));
    t3 = (int)((int)a6 % (int)((t1 << 2) << 1));
    t27 = t3;
    if ((int)t3 > 0) {
        *(unsigned int *)(((int)stk + 8)) = (((int)stk + 4) + 0xC);
        *(unsigned int *)(((int)stk + 4)) = 0x8C303028;
        *(unsigned int *)(((((int)stk + 4) + 0xC) + 0x0)) = 0x8C303028;
        t4 = t3;
        mwlSbCopySndToWrk(a4, a5, (*(int *)(((*(int *)(((int)stk + 8))) + 0x0))), 0x0, t4);
        *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 4))) + ((t1 << 2) << 1));
        *(unsigned int *)(((int)stk + 4)) = 0x0;
        *(unsigned int *)(((int)stk + 12)) = (((t1 << 2) << 1) - t3);
        *(unsigned int *)(((int)stk + 8)) = (((int)stk + 4) + 0x10);
        t9 = 0x0;
        t10 = (0x0 + t3);
        for (;;) {
            t13 = ((t1 << 2) << 1);
            if ((*(int *)(((int)stk + 4))) == 63) {
                t13 = (*(int *)(((int)stk + 12)));
            }
            t15 = t13;
            mwlSbCopySndToWrk(a4, a5, (*(int *)(((*(int *)(((int)stk + 8))) + 0x0))), t10, t15);
            t19 = t13;
            mwlSbTrnsDat(a4, a5, t9, (*(int *)(((*(int *)(((int)stk + 8))) + 0x0))), t19);
            t23 = *(int *)(((int)stk + 4));
            t9 = (t9 + t13);
            t10 = (t10 + t13);
            *(unsigned int *)(((int)stk + 4)) = (t23 + 0x1);
            if ((int)(t23 + 0x1) >= (int)0x40) {
                break;
            }
        }
        t24 = t3;
        *(int *)((int)stk + 0) = t24;
        return (mwlSbTrnsDat(a4, a5, t9, (*(int *)(((int)stk + 16))), t24));
    }
    return t27;
}

float FUN_8c0744a0(int a4)
{

    register int v0_1;
    register int v0_2;
    register int v0_5;
    register int v0_0;
    register int v0_3;
    register int v0_4;
    register float w0_0;
    register int v0_6;
    register float F0;
    register int FPUL_;
    v0_0 = a4;
    v0_2 = *(int *)((((((struct o80_int *)(v0_0))->v)) + 0x0));
    v0_1 = (v0_2);
    if (((unsigned int)v0_2 > (unsigned int)((((struct o74_int *)(v0_0))->v)))) goto L_8C074554;
    v0_2 = (((struct o6C_int *)(v0_0))->v);
    v0_1 = (v0_2);
    if ((((((struct oEC_int *)(v0_2))->v)) != 0)) goto L_8C074544;
    v0_3 = (0xD0);
    if (((((((struct oD0_int *)(v0_1))->v)) & 0x2) == 0)) goto L_8C074544;
    v0_5 = *(int *)(((((((struct oC0_int *)(v0_1))->v)) << 2) + 0x8C2C754C));
    v0_4 = (v0_5);
    v0_2 = (((((struct oE8_int *)(v0_1))->v)));
    if ((v0_5 == 0)) goto L_8C0744FE;
    L_8C0744DC:;
    v0_6 = *(int *)((v0_4 + 0x0));
    v0_5 = (v0_6);
    if ((v0_6 == v0_1)) goto L_8C0744F8;
    if ((((*(int *)((v0_5 + v0_3))) & 0x2) == 0)) goto L_8C0744F8;
    *(unsigned int *)((v0_1 + v0_3)) = ((*(int *)((v0_1 + v0_3))) & 0xFFFFFFFD);
    return F0;
    L_8C0744F8:;
    v0_5 = *(int *)((v0_4 + 0x4));
    v0_4 = (v0_5);
    if ((v0_5 != 0)) goto L_8C0744DC;
    L_8C0744FE:;
    if ((v0_2 == 0)) goto L_8C074544;
    L_8C074502:;
    if ((((*(int *)((v0_2 + 0x3C))) & 0x2) == 0)) goto L_8C07453C;
    (((struct oD0_uint *)(v0_1))->v) = (((((struct oD0_int *)(v0_1))->v)) & 0xFFFFFFFD);
    v0_1 = *(int *)((((((struct o80_int *)(v0_0))->v)) + 0x0));
    v0_5 = (0x74);
    w0_0 = ((float)v0_1);
    FPUL_ = (v0_1);
    if ((!(0.0f > (float)v0_1))) goto L_8C07452C;
    w0_0 = ((w0_0 + 4.2949673e+09f));
    L_8C07452C:;
    *(unsigned int *)((v0_0 + v0_5)) = (int)(w0_0 * 0.5f);
    return 0.5f;
    L_8C07453C:;
    v0_3 = (((struct o5C_int *)(v0_2))->v);
    v0_2 = (v0_3);
    if ((v0_3 != 0)) goto L_8C074502;
    L_8C074544:;
    v0_2 = (((struct oD0_int *)(v0_1))->v);
    v0_1 = ((v0_2 & 0x2));
    if (((v0_2 & 0x2) == 0)) goto L_8C074554;
    (((struct o70_uint *)(v0_0))->v) = 0x2;
    v0_1 = (0x70);
    L_8C074554:;
    return F0;
}

int FUN_8c29e1be(int a4, int a5, int a6)
{
    register int t0;
    register int t11;
    register int t12;
    register float u21;
    register int t23;

    t0 = 0x0;
    for (;;) {
        if ((*(signed char *)(((((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8) + 0x0))) != 0) {
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x8) {
                break;
            }
            continue;
        }
        break;
    }
    if (t0 == 8) {
        return 0x0;
    } else {
        ADXCRS_Lock();
        *(unsigned char *)(((((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8) + 0x2)) = a4;
        if ((int)a4 > 0) {
            t11 = 0x0;
            t12 = 0x0;
            for (;;) {
                t12 = (t12 + 0x1);
                *(unsigned int *)(((((((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8) + 0x4) + t11) + 0x0)) = (*(int *)((t11 + a5)));
                *(unsigned int *)(((((((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8) + 0xC) + t11) + 0x0)) = (*(int *)((t11 + a6)));
                *(unsigned int *)(((((((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8) + 0x14) + t11) + 0x0)) = 0x0;
                t11 = (t11 + 0x4);
                if ((int)t12 >= (int)a4) {
                    break;
                }
            }
        }
        *(unsigned char *)(((((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8) + 0x1)) = 0x0;
        *(unsigned int *)(((((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8) + 0x2C)) = 0x0;
        *(unsigned int *)(((((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8) + 0x1C)) = a4;
        *(unsigned int *)(((((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8) + 0x20)) = 0xAC44;
        u21 = *(float *)0x8C29E2C0;
        (((struct o24_float *)((((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8)))->v) = u21;
        (((struct o28_float *)((((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8)))->v) = u21;
        *(unsigned char *)(((((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8) + 0x0)) = 0x1;
        ADXCRS_Unlock();
        return (((((t0 << 1) + t0) << 2) << 2) + 0x8C34DCF8);
    }
    return t23;
}

float FUN_8c0843a0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register float u1;
    register float u2;
    register int t1;
    register float u0;
    register float u3;

    if (((((struct o84_int *)(a4))->v)) != 3) {
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x110000);
        (((struct oCC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x8C083280;
        (((struct o84_float *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v) = 3.0f;
        (((struct o84_uint *)(a4))->v) = 0x3;
        u0 = 3.0f;
    } else {
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        u1 = (((struct o84_float *)(t0))->v);
        if (u1 != 0.0f) {
            (((struct o84_float *)(t0))->v) = (u1 - (*(float *)0x8C1BA4DC));
            t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
            u1 = (((struct o84_float *)(t0))->v);
            if (0.0f > u1) {
                (((struct o84_float *)(t0))->v) = 0.0f;
            }
            u2 = u1;
        }
        t0 = (((struct o6C_int *)(a4))->v);
        t1 = (((struct o6C_int *)(t0))->v);
        u1 = u2;
        if ((((((struct oD0_int *)(t1))->v)) & 0x80) == 0) {
            u2 = (((struct o84_float *)(t1))->v);
            u3 = u2;
            if (u2 == 0.0f) {
                u2 = (((struct o88_float *)(t1))->v);
                if (u2 == 0.0f) {
                    (((struct oCC_uint *)(t0))->v) = 0x0;
                }
                u3 = u2;
            }
            u1 = u3;
        }
        u0 = u1;
    }
    return u0;
}

float FUN_8c0a31f4(int a4)
{
    register int t0;
    register float u0;
    register float u1;

    t0 = (((struct o104_int *)(a4))->v);
    if ((int)((((struct o4_int *)0x8C1CA6D0)->v)) > (int)t0) {
        (((struct o104_uint *)(a4))->v) = (t0 + ((((struct o0_int *)0x8C1CA6D0)->v)));
        t0 = (((struct o4_int *)0x8C1CA6D0)->v);
        if ((int)((((struct o104_int *)(a4))->v)) > (int)t0) {
            (((struct o104_uint *)(a4))->v) = t0;
        }
    }
    (((struct o7C_uint *)(a4))->v) = (asmEnemyLibAngleSupple(((((struct o7C_int *)(a4))->v)), ((((struct o7C_int *)(((((struct o6C_int *)(((((struct oCC_int *)(a4))->v))))->v))))->v)), ((((struct o104_int *)(a4))->v))));
    t0 = EnemyLibSubAngle(((((struct o7C_int *)(a4))->v)), ((((struct o7C_int *)(((((struct o6C_int *)(((((struct oCC_int *)(a4))->v))))->v))))->v)));
    if ((int)t0 < 0) {
        (((struct o138_uint *)(a4))->v) = 0x1;
    } else {
        (((struct o138_uint *)(a4))->v) = 0x0;
    }
    u0 = njDistanceP2P((float)t0);
    u1 = ((float)((((struct o0_int *)0x8C1CA6D0)->v)) * 10.5f);
    if ((((float)((((struct o4_int *)0x8C1CA6D0)->v)) - u1) * 21.0f) > u0) {
        (((struct oDC_ushort *)(a4))->v) = 0x7;
        (((struct oE2_ushort *)(a4))->v) = 0x6;
    }
    return u0;
}

int FUN_8c28ad62(int a4, int a5, int a6)
{
    register int t4;

    (((struct o0_uint *)0x8C33B084)->v) = a4;
    (((struct o4_uint *)0x8C33AB38)->v) = 0x0;
    (((struct o0_uint *)0x8C33AB38)->v) = 0x1;
    (((struct o8_uint *)0x8C33AB38)->v) = 0x0;
    memset(0x8C33AB44, 0x0, 0x4E0);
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

int FUN_8c092fb0(int a4)
{
    register int t1;
    register int t3;
    register int t0;

    if (((((struct o148_int *)(a4))->v)) == 0) {
        (((struct o128_uint *)(a4))->v) = (*(int *)((((((struct o124_int *)(a4))->v)) + 0x24)));
        (((struct o13C_float *)(a4))->v) = 0.0f;
        (((struct o148_uint *)(a4))->v) = (((((struct o148_int *)(a4))->v)) + 0x1);
        return 0x148;
    } else {
        FUN_8c0be7d8(((((struct o128_int *)(a4))->v)), (a4 + 0x13C), 0x0, 1.0f);
        t1 = (((struct o12C_int *)(a4))->v);
        if (t1 == 0) {
            t0 = rand();
            t3 = 0x8C093064;
            if (0.00999999978f > ((float)t0 / 32768.0f)) {
                (((struct o12C_uint *)(a4))->v) = (*(int *)((((((struct o124_int *)(a4))->v)) + 0x28)));
                t3 = 0x12C;
            }
            return t3;
        } else {
            t3 = FUN_8c0be7d8(t1, (a4 + 0x140), 0x1, 1.0f);
            t1 = t3;
            if (t3 != 0) {
                (((struct o12C_uint *)(a4))->v) = 0x0;
                (((struct o140_float *)(a4))->v) = 0.0f;
                t1 = 0x140;
            }
            return t1;
        }
    }
    return t0;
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

int FUN_8c277c36(int a4, int a5)
{
    int t0;

    t0 = (((struct o14_int *)0x8C330B28)->v);
    (((struct o24_uint *)0x8C330B28)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) + 0x0)) = ((((struct o30_int *)0x8C330B28)->v));
    *(unsigned int *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_int *)0x8C330B28)->v));
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_int *)0x8C330B28)->v));
    *(unsigned int *)(((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_int *)0x8C330B28)->v));
    *(unsigned int *)((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C330B28)->v));
    *(unsigned int *)(((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o0_int *)0x8C330B28)->v));
    _builtin_prefetch((void *)(((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)(((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = (*(int *)(((a5 + 0xC) + 0x0)));
    *(unsigned int *)((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a5 + 0xC) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a5 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a5 + 0xC) - 4) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((a4 + 0xC) + 0x0)));
    *(unsigned int *)((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a4 + 0xC) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a4 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a4 + 0xC) - 4) - 4) - 4) + 0x0)));
    _builtin_prefetch((void *)((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C330B28)->v) = 0x8C330B3C;
    return (((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int FUN_8c042b4c(int a4, int a5, int a6, int a7, float f4)
{
    register int t0;
    register int t1;

    (((struct o70_uint *)(a4))->v) = 0x7;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o874_uint *)(a4))->v) = (*(int *)((((((struct o88_int *)(a4))->v)) + 0x0)));
    FUN_8c0e6e94(a4);
    (((struct o168_uint *)(a4))->v) = ((((struct o210_int *)(a4))->v));
    if (((((struct oDC_float *)(a4))->v)) > 1.66666663f) {
        if (f4 > 0.555555582f) {
            t0 = (*(int *)(((a5 << 2) + 0x8C1800A8)));
        } else {
            t0 = (*(int *)(((a5 << 2) + 0x8C1800D8)));
        }
        t1 = t0;
    } else {
        if (f4 > 0.555555582f) {
            t0 = (*(int *)(((a5 << 2) + 0x8C180108)));
        } else {
            t0 = (*(int *)(((a5 << 2) + 0x8C180138)));
        }
        t1 = t0;
    }
    FUN_8c05d468(a4);
    return (((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7));
}

int FUN_8c0743c8(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = (((struct o84_int *)(a4))->v);
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct o84_uint *)(a4))->v) = 0x0;
        } else {
            FUN_8c02d310(t0, (((((struct o6C_int *)(a4))->v)) + 0x6C));
        }
    }
    t0 = (((struct o88_int *)(a4))->v);
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct o88_uint *)(a4))->v) = 0x0;
        } else {
            FUN_8c02d310(t0, (((((struct o6C_int *)(a4))->v)) + 0x6C));
        }
    }
    t0 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + 0x8C1B8608)))))(a4, a5, a6, a7);
    (((struct o74_uint *)(a4))->v) = (((((struct o74_int *)(a4))->v)) + 0x1);
    return 0x74;
}

int FUN_8c01d81c(int a4)
{
    (((struct o80_uint *)(a4))->v) = 0x3;
    FUN_8c05d338(a4);
    (((struct oF0_uint *)(a4))->v) = ((((struct o98_int *)(((((struct o88_int *)(a4))->v))))->v));
    (((struct oE4_float *)(a4))->v) = 0.0f;
    FUN_8c052b68(a4);
    (((struct o6C_uint *)(a4))->v) = 0x8C01D8C8;
    if (((((struct o128_int *)(a4))->v)) != 0) {
        (((struct o78_uint *)(a4))->v) = 0x2E;
    } else {
        (((struct o78_uint *)(a4))->v) = 0x33;
    }
    (((struct o3C4_float *)(a4))->v) = 0.0f;
    FUN_8c05b53c(a4);
    (((struct o70_uint *)(a4))->v) = 0x4;
    FUN_8c03fe0c(a4, 0x0);
    (((struct o884_uint *)(a4))->v) = 0xC;
    return 0x884;
}

int FUN_8c082d64(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct oA4_int *)(a4))->v);
    t1 = t0;
    if (t0 == 0) {
        (((struct oE8_uint *)(a4))->v) = (*(int *)0x8C1B7928);
        (((struct o100_float *)(a4))->v) = ((((struct o110_float *)(a4))->v));
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x80000);
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        t0 = (((struct o148_int *)(a4))->v);
        if (t0 != 0) {
            FUN_8c0b408c(t0);
        }
        (((struct o148_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xB0004));
        return 0x148;
    }
    return t1;
}

int FUN_8c0dfcfc(int a4)
{
    register int t1;
    register int t0;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        (((struct o10C_uint *)(a4))->v) = (*(int *)((((((struct o108_int *)(a4))->v)) + 0x8)));
        (((struct o120_float *)(a4))->v) = 0.0f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        t0 = (((struct o160_int *)(a4))->v);
        t1 = t0;
        if (t0 == 0) {
            (((struct o160_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(a4))->v)) + 0x6C), ((((struct o164_int *)(a4))->v))));
            t1 = 0x160;
        }
        return t1;
    } else {
        t1 = FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x120), 0x1, 1.0f);
        t0 = t1;
        if (t1 != 0) {
            (((struct o140_uint *)(a4))->v) = 0x1;
            return 0x140;
        }
    }
    return t0;
}
