/* Straight-line functions with calls and guards (batch gen_jo): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[63]; } Stk63;
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o11C_int { char p[0x11C]; int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o12_uchar { char p[0x12]; unsigned char v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int ADXF_Close(int);
int ADXF_Open(int, int);
int FUN_8c020ecc(int);
int FUN_8c020f84(int, int, float);
int FUN_8c020fb0(int);
int FUN_8c02f6f0(int, int);
int FUN_8c037d34(int, int, int, int, float);
int FUN_8c037f30(int, int, int, int, float);
int FUN_8c038194(int);
extern int FUN_8c0387cc();
int FUN_8c0422d4(void);
int FUN_8c0b3ca8(int, int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0c1778(int, int, int, int, float);
int FUN_8c0c1bd4(int);
int FUN_8c1045cc(int);
int FUN_8c2766d4(int);
int FUN_8c283b00(Stk63);
int FUN_8c299c96(int, int, int, int, int, int);
int FUN_8c29a0f6(int, int);
int FUN_8c29bf72(int, int);
int jtTranslate(float, float, float);
int kmActivateFrameBuffer(int, int, int, int);
int kmChangeLatencyModel(int, int);
int kmCreateFrameBufferSurface(int, int, int, int, int);
int kmCreateTABuffer(int, int);
int kmiChkActiveListType(int, int, int, int, int);
int kmiCopyDummyGlobalData(int);
int kmiDiscardRenderPipeline(void);
int kmiFBinit(void);
int kmiGetDisplayData(int, int, int);
int kmiGetNativeRegOBPSize(int);
int kmiGetPackOBPParam(int, int, int, int, int, int);
int kmiGetProfileInt(int, int, int);
int kmiGetVertexBasePointer(int, int, int, int, int, int, int);
int kmiReadRegister(int);
int kmiSetTAEnvironment(int, int, int, int, int, int);
int kmiTAallocEx(int, int, int);
int kmiWriteRegister(int, int);
int loopStep(int, int, int);
int game_memset(int, int, int);
int mwRnaErrCallFunc(int, int, int, int, int);
int mwSndBufCreate(void);
int mwSndBufDestroy(int);
int mwSndBufGetNo(int);
int mwlRnaStartCopy(int, int, int, int, int);
int mwlSbAlloc(void);
int njControl3D(int);
int sdMemBlkCreate(int, int, int, int);
int sdMemBlkDestroy(int, int, int, int);
extern int sdPstmOpenPortMw();
int sdPstmResetPrmMw(int, int);
int sdPstmSetBasePrmMw(int, int, int, int, int, int, int);
int sdSndMemAllocateBank(int, int, int, int);
int game_sprintf(int, int, int, int, int, int, int, int, int, int);
int syTmrGetCount(void);
int kmSetSystemConfiguration(int a4);
int mwSbOpenPort(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int kmCreateVertexBuffer(int a4, int a5, int a6, int a7, int a8);
int kmiInitPAL(void);
int FUN_8c036de8(int a4, int a5, int a6, int a7, float f4);
int kmiInitNTSC(void);
int FUN_8c024bb0(int a4);
int ADXF_LoadPartition(int a4, int a5, int a6, int a7);
int mwlRnaStartTrans(int a4, int a5, int a6, int a7);
int kmiAllocSysConfig(int a4);


int FUN_8c036de8(int a4, int a5, int a6, int a7, float f4)
{
    int stk[77];

    register int v0_2;
    register int v0_3;
    register int v0_1;
    register int v0_4;
    register int v0_0;
    register int v0_5;
    register int R5;
    register int R6;
    register float w0_0;
    v0_2 = a4;
    v0_0 = a7;
    w0_0 = f4;
    v0_1 = (((struct o4_int *)0x8C17A878)->v);
    (((struct o11C_uint *)(((int)stk + 12)))->v) = ((((struct o0_int *)0x8C17A878)->v));
    *(unsigned int *)(((0x11C + ((int)stk + 12)) + 0x4)) = v0_1;
    *(unsigned int *)(((0x11C + ((int)stk + 12)) + 0x8)) = ((((struct o8_int *)0x8C17A878)->v));
    v0_1 = (((struct o10_int *)0x8C17A878)->v);
    (((struct o110_uint *)(((int)stk + 12)))->v) = ((((struct oC_int *)0x8C17A878)->v));
    *(unsigned int *)(((0x110 + ((int)stk + 12)) + 0x4)) = v0_1;
    *(unsigned int *)(((0x110 + ((int)stk + 12)) + 0x8)) = ((((struct o14_int *)0x8C17A878)->v));
    v0_3 = FUN_8c0422d4();
    v0_4 = (v0_3);
    v0_1 = (v0_2);
    if ((v0_3 != 3)) goto L_8C036E26;
    L_8C0370E6:;
    return v0_4;
    L_8C036E26:;
    njControl3D(0x0);
    v0_2 = (((struct o6C_int *)(v0_1))->v);
    v0_4 = (0x1F);
    v0_3 = (v0_2);
    if (((int)v0_2 <= (int)0x1F)) goto L_8C036E3C;
    goto L_8C0370E6;
    L_8C036E3C:;
    v0_4 = (0xC);
    if (((int)v0_3 >= (int)0xC)) goto L_8C036E46;
    goto L_8C0370E6;
    L_8C036E46:;
    switch ((((v0_3 - v0_4) << 2))) { case 0: goto L_8C036EB2; case 4: goto L_8C036EB2; case 8: goto L_8C036EA4; case 12: goto L_8C036EA4; case 16: goto L_8C036EB2; case 20: goto L_8C036EB2; case 24: goto L_8C0370E6; case 28: goto L_8C0370E6; case 32: goto L_8C036EB2; case 36: goto L_8C0370E6; case 40: goto L_8C0370E6; case 44: goto L_8C0370E6; case 48: goto L_8C0370E6; case 52: goto L_8C0370E6; case 56: goto L_8C0370E6; case 60: goto L_8C0370E6; case 64: goto L_8C0370E6; case 68: goto L_8C0370E6; case 72: goto L_8C0370E6; case 76: goto L_8C036EA4; }
    L_8C036EB2:;
    (((struct o7C_uint *)(v0_1))->v) = (((((struct o7C_int *)(v0_1))->v)) + 0x1);
    v0_2 = (((struct oA8_int *)(v0_1))->v);
    v0_3 = (0xC8);
    if (((signed char)(*(signed char *)(((((v0_2 << 2) << 1) + v0_2) + 0x8C17A6A6))) == 0)) goto L_8C036F4E;
    v0_4 = (((struct oAC_int *)(v0_1))->v);
    v0_2 = (v0_4);
    if (((int)v0_4 <= 0)) goto L_8C036F4E;
    FUN_8c02f6f0(v0_2, ((int)stk + 12));
    *(int *)((int)stk + 8) = ((int)stk + 12);
    v0_2 = (*(int *)(((*(int *)0x8C9801E4) + 0x4)));
    *(int *)((int)stk + 4) = v0_2;
    game_sprintf((((int)stk + 4) + 0x18), 0x0, 0x0, 0x0, v0_2, ((int)stk + 12), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20));
    v0_2 = FUN_8c0c1bd4((((int)stk + 12) + 0x10));
    FUN_8c0c1778((int)((640.0f - (float)v0_2) / 2.0f), v0_3, (((int)stk + 12) + 0x10), 0xFFE6E600, -0.200000003f);
    v0_4 = (((struct oA8_int *)(v0_1))->v);
    v0_2 = (0xA8);
    if (((signed char)(*(signed char *)(((((v0_4 << 2) << 1) + v0_4) + 0x8C17A6A1))) == 0)) goto L_8C036F4E;
    *(float *)(((int)stk + 288)) = 0.0799999982f;
    v0_3 = (v0_2);
    w0_0 = (0.0799999982f);
    L_8C036F4E:;
    v0_2 = (((struct oA8_int *)(v0_1))->v);
    if (((signed char)(*(signed char *)(((((v0_2 << 2) << 1) + v0_2) + 0x8C17A6A1))) == 0)) goto L_8C036FB4;
    FUN_8c02f6f0(((((struct oB8_int *)(v0_1))->v)), ((int)stk + 12));
    *(int *)((int)stk + 8) = ((int)stk + 12);
    v0_2 = (*(int *)(((*(int *)0x8C9801E4) + 0x0)));
    *(int *)((int)stk + 4) = v0_2;
    game_sprintf((((int)stk + 4) + 0x18), 0x0, 0x0, 0x0, v0_2, ((int)stk + 12), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20));
    v0_2 = FUN_8c0c1bd4((((int)stk + 12) + 0x10));
    FUN_8c0c1778((int)((640.0f - (float)v0_2) / 2.0f), v0_3, (((int)stk + 12) + 0x10), 0xFFE6E600, -0.200000003f);
    L_8C036FB4:;
    v0_3 = (((struct oA8_int *)(v0_1))->v);
    v0_2 = (v0_3);
    if (((signed char)(*(signed char *)(((((v0_3 << 2) << 1) + v0_3) + 0x8C17A6A0))) == 0)) goto L_8C037000;
    v0_4 = (((struct o7C_int *)(v0_1))->v);
    v0_5 = *(int *)(((*(int *)(((*(int *)0x8C17A6FC) + 0x0))) + 0x4));
    v0_3 = (((v0_5 << 1) + v0_5));
    R5 = (v0_4);
    if (((unsigned int)v0_4 < (unsigned int)((v0_5 << 1) + v0_5))) goto L_8C037000;
    v0_4 = (((struct o110_int *)(((int)stk + 12)))->v);
    v0_5 = *(int *)(((0x110 + ((int)stk + 12)) + 0x4));
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    *(unsigned int *)(((int)stk + 4)) = v0_5;
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((0x110 + ((int)stk + 12)) + 0x8)));
    FUN_8c037d34(v0_2, (R5 - v0_3), v0_4, (0x110 + ((int)stk + 12)), 0.0250000004f);
    L_8C037000:;
    v0_3 = (((struct oA8_int *)(v0_1))->v);
    if (((signed char)(*(signed char *)(((((v0_3 << 2) << 1) + v0_3) + 0x8C17A6A5))) == 0)) goto L_8C03703E;
    v0_3 = *(int *)(((0x11C + ((int)stk + 12)) + 0x4));
    *(unsigned int *)(((int)stk + 0)) = ((((struct o11C_int *)(((int)stk + 12)))->v));
    *(unsigned int *)(((int)stk + 4)) = v0_3;
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((0x11C + ((int)stk + 12)) + 0x8)));
    FUN_8c037f30(((((struct oA4_int *)(v0_1))->v)), ((((struct o7C_int *)(v0_1))->v)), R6, v0_0, 0.0250000004f);
    L_8C03703E:;
    v0_3 = (((struct oA8_int *)(v0_1))->v);
    if (((signed char)(*(signed char *)(((((v0_3 << 2) << 1) + v0_3) + 0x8C17A6A7))) == 0)) goto L_8C0370BA;
    v0_3 = (int)(((int (*)(void))(FUN_8c0387cc))()) <= 0;
    if (v0_3) goto L_8C0370BA;
    v0_0 = (*(int *)(((*(int *)((((*(int *)0x8C2EB97C) << 2) + 0x8C17A7AC))) + ((((int (*)(void))(FUN_8c0387cc))()) << 2))));
    *(int *)((int)stk + 8) = v0_0;
    v0_2 = (*(int *)(((*(int *)0x8C9801E4) + 0x8)));
    *(int *)((int)stk + 4) = v0_2;
    game_sprintf((((int)stk + 4) + 0x18), 0x0, 0x0, 0x0, v0_2, v0_0, *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20));
    v0_0 = FUN_8c0c1bd4((((int)stk + 12) + 0x10));
    FUN_8c0c1778((int)((640.0f - (float)v0_0) / 2.0f), 0xC8, (((int)stk + 12) + 0x10), 0xFFE6E600, -0.200000003f);
    L_8C0370BA:;
    v0_0 = (((struct oA8_int *)(v0_1))->v);
    v0_0 = *(signed char *)(((((v0_0 << 2) << 1) + v0_0) + 0x8C17A6A8));
    v0_4 = ((signed char)v0_0);
    if (((signed char)v0_0 == 0)) goto L_8C0370E6;
    v0_4 = ((FUN_8c0c1778(0xC8, 0xC8, (*(int *)(((*(int *)0x8C9801E4) + 0xC))), 0xFFE6E600, -0.200000003f)));
    goto L_8C0370E6;
    L_8C036EA4:;
    if ((((((struct oA0_int *)(v0_1))->v)) == 0)) goto L_8C036EB2;
    FUN_8c038194(v0_1);
    goto L_8C036EB2;
}


int FUN_8c024bb0(int a4)
{
    int t0;
    register int t1;

    t1 = (((struct o6C_int *)(a4))->v);
    if ((int)t1 > (int)0xB) {
    } else {
        if ((int)t1 >= 0) {
            switch ((t1 << 2)) {
                case 0:
                {
                    FUN_8c0b3ca8(a4, 0x8C024F28, 0x8C024F5C, 0x0, 0x0, 0xB0);
                    (((struct o70_uint *)(a4))->v) = 0x0;
                    t1 = FUN_8c020ecc(a4);
                    *(unsigned int *)0x8C2C49D0 = t1;
                    FUN_8c020f84(t1, 0x0, -0.0480000004f);
                    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                }
                    break;
                case 4:
                {
                    t1 = FUN_8c020fb0((*(int *)0x8C2C49D0));
                    if (t1 != 0) {
                    } else {
                        (((struct o74_uint *)(a4))->v) = 0x32;
                        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    }
                }
                    break;
                case 8:
                {
                    (((struct o74_uint *)(a4))->v) = (((((struct o74_int *)(a4))->v)) - 1);
                    if ((int)((((struct o74_int *)(a4))->v)) >= 0) {
                    } else {
                        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    }
                }
                    break;
                case 12:
                {
                    FUN_8c020f84((*(int *)0x8C2C49D0), 0xFF000000, 0.0480000004f);
                    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                }
                    break;
                case 16:
                {
                    t1 = FUN_8c020fb0((*(int *)0x8C2C49D0));
                    if (t1 == 0) {
                        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    }
                }
                    break;
                case 20:
                {
                    (((struct o70_uint *)(a4))->v) = 0x0;
                    t1 = FUN_8c020ecc(a4);
                    *(unsigned int *)0x8C2C49D0 = t1;
                    FUN_8c020f84(t1, 0x0, -0.0480000004f);
                    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                }
                    break;
                case 24:
                {
                    t1 = FUN_8c020fb0((*(int *)0x8C2C49D0));
                    if (t1 == 0) {
                        (((struct o74_uint *)(a4))->v) = 0x177;
                        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    }
                }
                    break;
                case 28:
                {
                    t1 = (((struct o74_int *)(a4))->v);
                    (((struct o74_uint *)(a4))->v) = (t1 - 1);
                    if ((int)0xFA > (int)(t1 - 1)) {
                        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    }
                }
                    break;
                case 32:
                {
                    t1 = (((struct o74_int *)(a4))->v);
                    (((struct o74_uint *)(a4))->v) = (t1 - 1);
                    if (((int)(t1 - 1) >= 0) && (t0 = *(int *)0x8C2E65D0, (t0 & 0xC) == 0)) {
                    } else {
                        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    }
                }
                    break;
                case 36:
                {
                    FUN_8c020f84((*(int *)0x8C2C49D0), 0xFF000000, 0.0480000004f);
                    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                }
                    break;
                case 40:
                {
                    t0 = FUN_8c020fb0((*(int *)0x8C2C49D0));
                    if (t0 == 0) {
                        (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
                    }
                }
                    break;
                default:
                {
                    FUN_8c0b408c(a4);
                }
                    break;
            }
        }
    }
    (((struct o78_uint *)(a4))->v) = (((((struct o78_int *)(a4))->v)) + 0x12C);
    jtTranslate(0.0f, 0.0f, -7.5f);
    FUN_8c1045cc(((((struct o78_int *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    return (FUN_8c2766d4((a4 + 0x2C)));
}


