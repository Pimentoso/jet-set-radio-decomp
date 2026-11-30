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
int memset(int, int, int);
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
int sprintf(int, int, int, int, int, int, int, int, int, int);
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

int kmSetSystemConfiguration(int a4)
{
    int stk[26];
    register float u95;
    register float u94;
    register int t75;
    register float u77;
    register int t80;
    register int t131;
    register int t111;
    register int t67;
    register int t76;
    register int t81;
    register int t92;
    register int t202;
    register int t69;
    register int t70;
    register float u72;
    register int t91;
    register int t112;
    register int t113;
    register int t119;
    register int t132;
    int t89;
    int t90;
    register int t133;
    register int t158;
    register int t185;
    register int t200;
    register int t63;
    register int t74;
    register int t79;
    register float u82;
    register int t109;
    register int t110;
    register int t183;
    register int t184;
    register int t188;
    register int t189;
    register int t190;
    register float u71;
    register int t199;
    register int t201;
    register int t47;
    register int t56;
    register int t65;
    register int t88;
    register int t127;
    register int t128;
    register int t165;
    register int t198;
    register int t214;
    register int t236;
    register int t276;
    register int t238;
    register int t84;
    register int t85;
    register float u87;
    register int t30;
    int t241;
    register int t40;
    register int t58;
    register int t146;
    register int t160;
    register int t170;
    int t105;
    register int t172;
    register int t225;
    register int t240;

    *(unsigned int *)(((int)stk + 4)) = 0x2;
    kmiFBinit();
    kmiDiscardRenderPipeline();
    (((struct o14_uint *)0x8C32FB10)->v) = 0x0;
    if (((*(int *)((a4 + 0x4))) & 0x1) != 0) {
        *(unsigned int *)(((int)stk + 16)) = 0x1;
    } else {
        *(unsigned int *)(((int)stk + 16)) = 0x0;
    }
    if (((*(int *)((a4 + 0x4))) & 32) != 0) {
        *(unsigned int *)(((int)stk + 32)) = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 32)) = 0x1;
    }
    if (((*(int *)((a4 + 0x4))) & 0x2) != 0) {
        *(unsigned int *)(((int)stk + 12)) = 0x1;
    } else {
        *(unsigned int *)(((int)stk + 12)) = 0x0;
    }
    if (((*(int *)((a4 + 0x4))) & 0x100000) != 0) {
        (((struct o0_uint *)0x8C32F90C)->v) = 0x0;
    } else {
        (((struct o0_uint *)0x8C32F90C)->v) = 0x1;
    }
    kmiGetDisplayData(0xFF, (*(int *)(((int)stk + 12))), (*(int *)((a4 + 0x14))));
    if (((*(int *)((a4 + 0x4))) & 0x10000) != 0) {
        (((struct o0_uint *)0x8C32F90C)->v) = 0x1;
        (((struct o4_uint *)0x8C2AAEE8)->v) = 0x1;
        (((struct o20_uint *)0x8C32F820)->v) = ((((struct o18_int *)0x8C32F820)->v));
        *(unsigned int *)(((((((struct o18_int *)0x8C32F820)->v)) << 2) + 0x8C32F828)) = 0x2;
        *(unsigned int *)0x8C32F6E8 = 0x0;
        (((struct o30_uint *)0x8C32F820)->v) = 0x1;
        *(unsigned int *)(((int)stk + 4)) = (((int)stk + 0) + 0x24);
        *(unsigned int *)(((((int)stk + 0) + 0x24) + 0x0)) = ((*(int *)(((*(int *)((a4 + 0x20))) + 0x10))) & 0x1);
        *(unsigned int *)((((((int)stk + 0) + 0x24) + 0x4) + 0x0)) = (0x2 & (*(int *)(((*(int *)((a4 + 0x20))) + 0x10))));
        *(unsigned int *)((((((int)stk + 0) + 0x24) + 0x8) + 0x0)) = ((*(int *)(((*(int *)((a4 + 0x20))) + 0x10))) & 0x4);
        *(unsigned int *)(((int)stk + 0)) = ((((int)stk + 0) + 0x24) + 0xC);
        *(unsigned int *)((((((int)stk + 0) + 0x24) + 0xC) + 0x0)) = ((*(int *)(((*(int *)((a4 + 0x20))) + 0x10))) & 0x8);
        *(unsigned int *)(((int)stk + 8)) = ((((int)stk + 0) + 0x24) + 0x10);
        *(unsigned int *)((((((int)stk + 0) + 0x24) + 0x10) + 0x0)) = ((*(int *)(((*(int *)((a4 + 0x20))) + 0x10))) & 0x10);
        t30 = (*(int *)(((*(int *)(((int)stk + 8))) + 0x0)));
        kmiChkActiveListType((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))), (*(int *)((((((int)stk + 0) + 0x24) + 0x4) + 0x0))), (*(int *)((((((int)stk + 0) + 0x24) + 0x8) + 0x0))), (*(int *)(((*(int *)(((int)stk + 0))) + 0x0))), t30);
        t40 = (*(int *)(((*(int *)(((int)stk + 8))) + 0x0)));
        t47 = kmiGetPackOBPParam((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))), (*(int *)((((((int)stk + 0) + 0x24) + 0x4) + 0x0))), (*(int *)((((((int)stk + 0) + 0x24) + 0x8) + 0x0))), (*(int *)(((*(int *)(((int)stk + 0))) + 0x0))), t40, 0x1);
        *(unsigned int *)(((int)stk + 0)) = t47;
        kmiGetNativeRegOBPSize(t47);
    } else {
        (((struct o4_uint *)0x8C2AAEE8)->v) = 0x0;
        if (((*(int *)((a4 + 0x4))) & 16) != 0) {
            (((struct o0_uint *)0x8C32F820)->v) = 0x1;
            (((struct o0_uint *)0x8C32F90C)->v) = 0x1;
        } else {
            (((struct o0_uint *)0x8C32F820)->v) = 0x0;
        }
        kmChangeLatencyModel(((((struct o0_int *)0x8C32F820)->v)), ((((struct o5C_int *)(a4))->v)));
        t56 = *(int *)((a4 + 0x28));
        (((struct o10_uint *)0x8C32F90C)->v) = (*(int *)((a4 + 0x24)));
        t63 = t56;
        if ((((((struct o10_int *)0x8C32F90C)->v)) & 0x1F) != 0) {
            t58 = (((struct o10_int *)0x8C32F90C)->v);
            (((struct o10_uint *)0x8C32F90C)->v) = ((((((struct o10_int *)0x8C32F90C)->v)) + 0x1F) & 0xFFFFFFE0);
            t63 = (t56 - ((-(t58 & 0x1F)) + 0x20));
        }
        t65 = (((struct o0_int *)0x8C32F820)->v);
        t67 = t63;
        if (t65 == 0) {
            t67 = ((unsigned int)t63 >> 1);
        }
        t69 = (((int)stk + 0) + 0x40);
        for (;;) {
            if ((unsigned int)t69 >= (unsigned int)((((int)stk + 0) + 0x40) + 0x14)) {
                break;
            }
            *(unsigned int *)((t69 + 0x0)) = 0x0;
            t69 = (t69 + 0x4);
        }
        t70 = (a4 + 0x2C);
        u72 = 0.0f;
        for (;;) {
            if ((unsigned int)t70 >= (unsigned int)(a4 + 0x40)) {
                break;
            }
            u71 = (*(float *)((t70 + 0x0)));
            t70 = (t70 + 0x4);
            u72 = (u72 + u71);
        }
        if (u72 > 100.0f) {
            t74 = 0x8C22DF00;
            t75 = (a4 + 0x40);
            t76 = 0x0;
            u77 = u71;
            for (;;) {
                if ((unsigned int)t76 >= (unsigned int)0x14) {
                    break;
                }
                t75 = a4;
                t75 = (t75 + 0x2C);
                t75 = (t75 + t76);
                t74 = t76;
                u77 = (*(float *)((t75 + 0x0)));
                t76 = (t76 + 0x4);
                u77 = (u77 * 100.0f);
                u77 = (u77 / u72);
                *(float *)(((((int)stk + 0) + 0x54) + t74)) = u77;
            }
            t84 = t74;
            t85 = t75;
            u87 = u77;
        } else {
            t79 = 0x8C22DF00;
            t80 = (a4 + 0x40);
            t81 = 0x0;
            u82 = u71;
            for (;;) {
                if ((unsigned int)t81 >= (unsigned int)0x14) {
                    break;
                }
                t80 = a4;
                t80 = (t80 + 0x2C);
                t80 = (t80 + t81);
                t79 = t81;
                u82 = (*(float *)((t80 + 0x0)));
                t81 = (t81 + 0x4);
                *(float *)(((((int)stk + 0) + 0x54) + t79)) = u82;
            }
            t84 = t79;
            t85 = t80;
            u87 = u82;
        }
        t88 = t84;
        t89 = 0x8C32F820;
        t90 = t65;
        t91 = t85;
        t92 = 0x0;
        u95 = u87;
        for (;;) {
            if ((unsigned int)t92 >= (unsigned int)0x14) {
                break;
            }
            t88 = t92;
            t91 = t92;
            u95 = (*(float *)(((((int)stk + 0) + 0x54) + t88)));
            t91 = (t91 + (((int)stk + 0) + 0x40));
            u94 = (float)t67;
            if ((int)t67 < 0) {
                t90 = 0x4F800000;
                u94 = (u94 + ((*(float *)&(t90))));
            }
            u95 = (u95 * u94);
            t89 = 0x4F000000;
            u95 = (u95 / 100.0f);
            u94 = (*(float *)&(t89));
            if (!(u94 > u95)) {
                u94 = (u94 + u94);
                u95 = (u95 - u94);
            }
            t89 = 0xFFFFFFF8;
            t92 = (t92 + 0x4);
            t90 = (int)u95;
            t90 = (t90 & t89);
            *(unsigned int *)((t91 + 0x0)) = t90;
        }
        if (((((((struct o0_int *)0x8C32F4E0)->v)) & 64) != 0) && (t105 = (((struct o40_int *)(((int)stk + 0)))->v), (unsigned int)t105 < (unsigned int)0x38)) {
            (((struct o40_uint *)(((int)stk + 0)))->v) = (((((struct o40_int *)(((int)stk + 0)))->v)) + 0x38);
            t109 = 0x38;
        } else {
            t109 = t89;
        }
        t110 = 0x8C32F4E0;
        t111 = 0x0;
        t112 = 0x0;
        t113 = 0xFFFFFFFF;
        for (;;) {
            if ((unsigned int)t111 >= (unsigned int)0x5) {
                break;
            }
            *(unsigned int *)(((int)stk + 0)) = ((t111 << 2) + (((int)stk + 0) + 0x40));
            t110 = (*(int *)((((t111 << 2) + (((int)stk + 0) + 0x40)) + 0x0)));
            t109 = t110;
            t112 = (t112 + t110);
            if ((int)t109 > (int)t113) {
                *(unsigned int *)(((int)stk + 8)) = t111;
                t113 = (*(int *)(((int)stk + 0)));
                t113 = (*(int *)((t113 + 0x0)));
            }
            t111 = (t111 + 0x1);
        }
        if ((unsigned int)t112 > (unsigned int)t67) {
            t119 = *(int *)(((int)stk + 8));
            *(unsigned int *)((((t119 << 2) + (((int)stk + 0) + 0x40)) + 0x0)) = ((*(int *)((((t119 << 2) + (((int)stk + 0) + 0x40)) + 0x0))) - (t112 - t67));
            *(unsigned int *)((((t119 << 2) + (((int)stk + 0) + 0x40)) + 0x0)) = ((*(int *)((((t119 << 2) + (((int)stk + 0) + 0x40)) + 0x0))) & 0xFFFFFFE0);
        }
        t127 = (((struct o40_int *)(((int)stk + 0)))->v);
        t131 = t127;
        if (t127 != 0) {
            t128 = (((struct o40_int *)(((int)stk + 0)))->v);
            (((struct o40_uint *)(((int)stk + 0)))->v) = (t128 - 16);
            t131 = (t128 - 16);
        }
        t132 = ((((int)stk + 0) + 0x40) + 0x4);
        t133 = ((((int)stk + 0) + 0x40) + 0x4);
        for (;;) {
            if ((unsigned int)t132 >= (unsigned int)((((int)stk + 0) + 0x40) + 0x14)) {
                break;
            }
            t131 = (*(int *)((t132 + 0x0)));
            if (t131 != 0) {
                t131 = (*(int *)((t133 + 0x0)));
                t131 = (t131 - 16);
                *(unsigned int *)((t133 + 0x0)) = t131;
            }
            t132 = (t132 + 0x4);
            t133 = (t133 + 0x4);
        }
        (((struct o0_uint *)0x8C32FAD0)->v) = (*(int *)((a4 + 0x20)));
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x40);
        (((struct o4_uint *)0x8C32FAD0)->v) = ((((struct o40_int *)(((int)stk + 0)))->v));
        *(unsigned int *)(((int)stk + 8)) = ((((int)stk + 0) + 0x40) + 0x4);
        (((struct o8_uint *)0x8C32FAD0)->v) = (*(int *)((((((int)stk + 0) + 0x40) + 0x4) + 0x0)));
        *(unsigned int *)(((int)stk + 28)) = ((((int)stk + 0) + 0x40) + 0x8);
        (((struct oC_uint *)0x8C32FAD0)->v) = (*(int *)((((((int)stk + 0) + 0x40) + 0x8) + 0x0)));
        *(unsigned int *)(((int)stk + 24)) = ((((int)stk + 0) + 0x40) + 0xC);
        (((struct o10_uint *)0x8C32FAD0)->v) = (*(int *)((((((int)stk + 0) + 0x40) + 0xC) + 0x0)));
        *(unsigned int *)(((int)stk + 20)) = ((((int)stk + 0) + 0x40) + 0x10);
        (((struct o14_uint *)0x8C32FAD0)->v) = (*(int *)((((((int)stk + 0) + 0x40) + 0x10) + 0x0)));
        t146 = (*(int *)(((*(int *)(((int)stk + 20))) + 0x0)));
        kmiChkActiveListType((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))), (*(int *)(((*(int *)(((int)stk + 8))) + 0x0))), (*(int *)(((*(int *)(((int)stk + 28))) + 0x0))), (*(int *)(((*(int *)(((int)stk + 24))) + 0x0))), t146);
        *(unsigned int *)(((*(int *)((a4 + 0x20))) + 0x10)) = ((((struct o38_int *)0x8C32F90C)->v));
        t158 = 0x8C32FBB8;
        for (;;) {
            if ((unsigned int)t158 >= (unsigned int)0x8C32FBCC) {
                break;
            }
            *(unsigned int *)((t158 + 0x0)) = 0x0;
            t158 = (t158 + 0x4);
        }
        t160 = (*(int *)(((((int)stk + 0) + 0x40) + 0x10)));
        t165 = kmiGetPackOBPParam(((((struct o40_int *)(((int)stk + 0)))->v)), (*(int *)(((((int)stk + 0) + 0x40) + 0x4))), (*(int *)(((((int)stk + 0) + 0x40) + 0x8))), (*(int *)(((((int)stk + 0) + 0x40) + 0xC))), t160, 0x0);
        *(unsigned int *)(((int)stk + 0)) = t165;
        kmiGetNativeRegOBPSize(t165);
        if (((((struct o0_int *)0x8C32F820)->v)) == 1) {
            *(unsigned int *)(((int)stk + 4)) = 0x1;
        }
        t170 = (*(int *)(((int)stk + 4)));
        t172 = (*(int *)(((((int)stk + 0) + 0x40) + 0x10)));
        t183 = kmiGetVertexBasePointer(((((struct o40_int *)(((int)stk + 0)))->v)), (*(int *)(((((int)stk + 0) + 0x40) + 0x4))), (*(int *)(((((int)stk + 0) + 0x40) + 0x8))), (*(int *)(((((int)stk + 0) + 0x40) + 0xC))), t172, 0x0, t170);
        (((struct o28_uint *)0x8C32FB5C)->v) = ((((struct o0_int *)0x8C32FB5C)->v));
        (((struct o2C_uint *)0x8C32FB5C)->v) = ((((struct o4_int *)0x8C32FB5C)->v));
        (((struct o30_uint *)0x8C32FB5C)->v) = ((((struct o8_int *)0x8C32FB5C)->v));
        (((struct o34_uint *)0x8C32FB5C)->v) = ((((struct oC_int *)0x8C32FB5C)->v));
        t184 = (((struct o10_int *)0x8C32FB5C)->v);
        (((struct o38_uint *)0x8C32FB5C)->v) = t184;
        t185 = 0x0;
        for (;;) {
            if ((unsigned int)t185 >= (unsigned int)0x14) {
                break;
            }
            t183 = t185;
            t184 = (*(int *)((0x8C32FB84 + t183)));
            t185 = (t185 + 0x4);
            *(unsigned int *)((0x8C32FB98 + t183)) = t184;
        }
        (((struct o28_uint *)0x8C32FB10)->v) = 0x0;
        (((struct o2C_uint *)0x8C32FB10)->v) = 0x0;
        (((struct o30_uint *)0x8C32FB10)->v) = 0x0;
        (((struct o34_uint *)0x8C32FB10)->v) = 0x0;
        (((struct o38_uint *)0x8C32FB10)->v) = 0x8C32FB5C;
        (((struct o3C_uint *)0x8C32FB10)->v) = 0x8C32FB84;
        if ((unsigned int)0x0 < (unsigned int)(*(int *)(((int)stk + 4)))) {
            t188 = 0x8C32FB5C;
            t189 = 0x8C32FB54;
            t190 = 0x0;
            for (;;) {
                t190 = (t190 + 0x1);
                *(unsigned int *)((t189 + 0x0)) = t188;
                t188 = (t188 + 0x14);
                t189 = (t189 + 0x4);
                if ((unsigned int)t190 >= (unsigned int)(*(int *)(((int)stk + 4)))) {
                    break;
                }
            }
        }
        t198 = (kmiCopyDummyGlobalData((*(int *)(((int)stk + 4)))));
        t202 = 0x0;
        for (;;) {
            if ((unsigned int)t202 >= (unsigned int)0x14) {
                break;
            }
            t198 = 0x8C32FBB8;
            t200 = ((((struct o3C_int *)0x8C32FB10)->v));
            t201 = (*(int *)((t202 + t198)));
            t200 = (t200 + t202);
            t199 = (*(int *)((t200 + 0x0)));
            t201 = (t201 << 2);
            t202 = (t202 + 0x4);
            t199 = (t199 + t201);
            *(unsigned int *)((t200 + 0x0)) = t199;
        }
    }
    t214 = *(int *)((a4 + 0x1C));
    (((struct o1C_uint *)0x8C32FB10)->v) = t214;
    if ((t214 & 7) != 0) {
        (((struct o1C_uint *)0x8C32FB10)->v) = ((((((struct o1C_int *)0x8C32FB10)->v)) + 0x7) & 0xFFFFFFF8);
    }
    (((struct o18_uint *)0x8C32FB10)->v) = ((unsigned int)((((((struct o10_int *)0x8C32F4E0)->v)) - (((((struct o1C_int *)0x8C32FB10)->v)) << 2)) - (((((struct o20_int *)0x8C32FB10)->v)) << 1)) >> 1);
    t225 = kmiGetProfileInt(0x8C2A65A0, 0x8C2A65AC, 0x0);
    if (t225 == 1) {
        if ((unsigned int)((((struct o18_int *)0x8C32FB10)->v)) > (unsigned int)0x400000) {
            (((struct o18_uint *)0x8C32FB10)->v) = 0x400000;
        }
    } else {
        if ((unsigned int)((((struct o18_int *)0x8C32FB10)->v)) > (unsigned int)0x200000) {
            (((struct o18_uint *)0x8C32FB10)->v) = 0x200000;
        }
    }
    t236 = (((struct o18_int *)0x8C32FB10)->v);
    t276 = 0x3;
    if ((unsigned int)t236 < (unsigned int)((((struct o24_int *)0x8C32FB10)->v))) {
    } else {
        t238 = kmiTAallocEx(t236, (((int)stk + 0) + 0x38), (((int)stk + 0) + 0x3C));
        t276 = t238;
        if (t238 == 0) {
            (((struct o28_uint *)0x8C32F90C)->v) = ((((struct o18_int *)0x8C32FB10)->v));
            t240 = *(int *)(((int)stk + 12));
            t241 = *(int *)(((int)stk + 0));
            kmiSetTAEnvironment(((unsigned int)((((struct o0_int *)0x8C32F548)->v)) >> 7), ((unsigned int)((((struct o4_int *)0x8C32F548)->v)) >> 7), ((unsigned int)((((struct o8_int *)0x8C32F548)->v)) >> 7), ((unsigned int)((((struct oC_int *)0x8C32F548)->v)) >> 7), ((~t240) & t241), 0x0);
            if (((*(int *)((a4 + 0x4))) & 0x10000) != 0) {
                *(unsigned int *)0x8C32F6E8 = 0x1;
            }
            *(unsigned int *)(((*(int *)((a4 + 0x20))) + 0x0)) = 0x8C32FB84;
            *(unsigned int *)(((*(int *)((a4 + 0x20))) + 0x4)) = 0x8C2AADA8;
            *(unsigned int *)(((*(int *)((a4 + 0x20))) + 0x8)) = 0x8C32FB38;
            *(unsigned int *)(((*(int *)((a4 + 0x20))) + 0xC)) = 0x8C32FB54;
            (((struct o18_uint *)0x8C32FAD0)->v) = (*(int *)(((int)stk + 12)));
            (((struct o30_uint *)0x8C32F4E0)->v) = (*(int *)(((int)stk + 12)));
            (((struct o1C_uint *)0x8C32FAD0)->v) = (*(int *)(((*(int *)((a4 + 0x8))) + 0x0)));
            (((struct o20_uint *)0x8C32FAD0)->v) = (*(int *)((a4 + 0x10)));
            (((struct o24_uint *)0x8C32FAD0)->v) = (*(int *)((a4 + 0x14)));
            (((struct o28_uint *)0x8C32FAD0)->v) = (*(int *)(((int)stk + 16)));
            (((struct o2C_uint *)0x8C32FAD0)->v) = (*(int *)(((*(int *)((a4 + 0x8))) + 0x4)));
            (((struct o30_uint *)0x8C32FAD0)->v) = (*(int *)((a4 + 0x10)));
            (((struct o34_uint *)0x8C32FAD0)->v) = (*(int *)((a4 + 0x14)));
            (((struct o38_uint *)0x8C32FAD0)->v) = (*(int *)(((int)stk + 16)));
            (((struct o3C_uint *)0x8C32FAD0)->v) = (*(int *)(((*(int *)((a4 + 0x8))) + 0x0)));
            (((struct o0_uint *)0x8C32FB10)->v) = (*(int *)(((*(int *)((a4 + 0x8))) + 0x4)));
            (((struct o4_uint *)0x8C32FB10)->v) = (*(int *)(((int)stk + 32)));
            (((struct o0_uint *)0x8C2AAEE8)->v) = 0x80000000;
            return (kmiAllocSysConfig(((((struct o14_int *)0x8C32FB10)->v))));
        }
    }
    return t276;
}

int mwSbOpenPort(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[11];

    register int v0_3;
    register int v0_8;
    register int v0_6;
    register int v0_7;
    register int v0_4;
    register int v0_5;
    register int v0_9;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_10;
    register float w0_0;
    v0_5 = a4;
    v0_0 = a5;
    v0_1 = a6;
    v0_2 = a7;
    w0_0 = f4;
    w0_0 = f11;
    v0_4 = (v0_5);
    v0_6 = (0x8C21FAF6);
    if (((int)v0_5 < (int)0x1)) goto L_8C21FC18;
    if (((int)v0_4 <= (int)0x2)) goto L_8C21FC1E;
    L_8C21FC18:;
    v0_3 = (0x8C2A5A70);
    L_8C21FC2A:;
    v0_3 = v0_3;
    *(int *)((int)stk + 8) = v0_3;
    mwRnaErrCallFunc(v0_5, v0_0, v0_1, v0_2, v0_3);
    L_8C21FF0C:;
    v0_8 = (0x0);
    L_8C21FF8E:;
    return v0_8;
    L_8C21FC1E:;
    v0_6 = mwlSbAlloc();
    v0_3 = (v0_6);
    if ((v0_6 != 0)) goto L_8C21FC32;
    v0_3 = (0x8C2A5AA0);
    goto L_8C21FC2A;
    L_8C21FC32:;
    *(unsigned int *)((v0_3 + 0x0)) = 0x8C2A915C;
    v0_6 = (0x0);
    v0_9 = (0x0);
    L_8C21FCBE:;
    v0_8 = (0x8C21FB9A);
    v0_7 = ((v0_9 << 2));
    if (((int)v0_9 < (int)v0_4)) goto L_8C21FC3C;
    *(unsigned int *)(((int)stk + 12)) = v0_6;
    *(unsigned int *)(((int)stk + 16)) = (((int)stk + 12) + 0x18);
    v0_9 = ((v0_3 + 0x38));
    if (((int)v0_4 <= 0)) goto L_8C21FD22;
    L_8C21FCD8:;
    v0_5 = *(int *)(((int)stk + 16));
    *(unsigned int *)(((int)stk + 16)) = (v0_5 + 0x4);
    v0_7 = *(int *)((((v0_5 + 0x4) - 4) + 0x0));
    *(unsigned int *)(((int)stk + 20)) = v0_7;
    v0_8 = sdSndMemAllocateBank(0x52535053, (*(int *)(((int)stk + 20))), ((-(((((((-v0_7) + 0x10) << 8) + ((-v0_7) + 0x10)) << 2) << 2) << 2)) + 0x200000), 0x4000);
    v0_5 = (v0_8);
    v0_7 = (((-(((((((-v0_7) + 0x10) << 8) + ((-v0_7) + 0x10)) << 2) << 2) << 2)) + 0x200000));
    if ((v0_8 == 0)) goto L_8C21FD14;
    *(int *)((int)stk + 8) = 0x8C2A5B00;
    mwRnaErrCallFunc(v0_5, v0_0, v0_1, v0_2, 0x8C2A5B00);
    L_8C21FD14:;
    *(unsigned int *)((v0_9 + 0x0)) = v0_7;
    v0_7 = *(int *)(((int)stk + 12));
    *(unsigned int *)(((int)stk + 12)) = (v0_7 + 0x1);
    v0_9 = ((v0_9 + 0x4));
    if (((int)(v0_7 + 0x1) < (int)v0_4)) goto L_8C21FCD8;
    L_8C21FD22:;
    (((struct o40_uint *)(v0_3))->v) = 0x4000;
    *(unsigned int *)(((int)stk + 12)) = v0_6;
    L_8C21FDA2:;
    v0_7 = (0x8C2A5B70);
    v0_9 = (0x8C29FCA8);
    if (((int)(*(int *)(((int)stk + 12))) < (int)v0_4)) goto L_8C21FD2C;
    *(unsigned int *)(((int)stk + 12)) = v0_6;
    L_8C21FE7A:;
    *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 12))) << 2);
    if (((int)(*(int *)(((int)stk + 12))) < (int)v0_4)) goto L_8C21FDDC;
    *(unsigned int *)(((int)stk + 16)) = (((int)stk + 12) + 0x18);
    if ((v0_4 != 1)) goto L_8C21FEA8;
    v0_8 = *(int *)(((*(int *)(((int)stk + 16))) + 0x0));
    *(int *)((int)stk + 8) = (signed char)v0_8;
    v0_9 = v0_4;
    *(int *)((int)stk + 4) = v0_9;
    v0_8 = ((((int (*)(int, int, int, int, int, int))(sdPstmOpenPortMw))((((int)stk + 4) + 0x1C), v0_0, v0_1, v0_2, v0_9, (signed char)v0_8)));
    L_8C21FEC2:;
    *(unsigned int *)(((int)stk + 12)) = v0_8;
    if ((v0_8 == 0)) goto L_8C21FF10;
    *(int *)((int)stk + 8) = 0x8C2A5BA4;
    mwRnaErrCallFunc(v0_5, v0_0, v0_1, v0_2, 0x8C2A5BA4);
    *(unsigned int *)(((int)stk + 24)) = v0_6;
    *(unsigned int *)(((int)stk + 16)) = (v0_3 + 0x20);
    if (((int)v0_4 <= 0)) goto L_8C21FF0C;
    L_8C21FEDE:;
    sdMemBlkDestroy((*(int *)(((*(int *)(((int)stk + 16))) + 0x0))), v0_0, v0_1, v0_2);
    if (((*(int *)(((int)stk + 12))) == 0)) goto L_8C21FEF0;
    v0_6 = v0_7;
    *(int *)((int)stk + 8) = v0_6;
    mwRnaErrCallFunc(v0_5, v0_0, v0_1, v0_2, v0_6);
    L_8C21FEF0:;
    mwSndBufDestroy((*(int *)((((v0_3 + 0x18) + (*(int *)(((int)stk + 20)))) + 0x0))));
    v0_6 = *(int *)(((int)stk + 24));
    *(unsigned int *)(((int)stk + 24)) = (v0_6 + 0x1);
    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + 0x4);
    if (((int)(v0_6 + 0x1) < (int)v0_4)) goto L_8C21FEDE;
    goto L_8C21FF0C;
    L_8C21FF10:;
    *(unsigned int *)((v0_3 + 0x30)) = (*(int *)(((int)stk + 32)));
    *(unsigned int *)((v0_3 + 0xC)) = v0_4;
    *(unsigned int *)((v0_3 + 0x8)) = v0_4;
    v0_8 = (0x8C2A5BD8);
    v0_4 = (v0_6);
    v0_9 = (0x8C2A2DD4);
    L_8C21FF34:;
    if (((int)v0_4 < (int)(*(int *)((v0_3 + 0x8))))) goto L_8C21FF20;
    v0_8 = (0x7F);
    v0_4 = (v0_6);
    v0_7 = (0x8C2A5C0C);
    v0_9 = (0x8C2A32E0);
    L_8C21FF64:;
    if (((int)v0_4 < (int)(*(int *)((v0_3 + 0x8))))) goto L_8C21FF44;
    (((struct o44_uint *)(v0_3))->v) = v0_6;
    (((struct o48_uint *)(v0_3))->v) = v0_6;
    (((struct o54_uint *)(v0_3))->v) = v0_6;
    (((struct o58_uint *)(v0_3))->v) = 0xFFFFFFD3;
    (((struct o5C_uint *)(v0_3))->v) = v0_6;
    (((struct o60_uint *)(v0_3))->v) = v0_6;
    (((struct o64_uint *)(v0_3))->v) = v0_6;
    *(unsigned int *)((v0_3 + 0x4)) = 0x1;
    v0_8 = (v0_3);
    goto L_8C21FF8E;
    L_8C21FF44:;
    v0_5 = v0_8;
    *(int *)((int)stk + 8) = v0_5;
    v0_9 = v0_6;
    *(int *)((int)stk + 4) = v0_9;
    v0_10 = v0_6;
    *(int *)((int)stk + 0) = v0_10;
    v0_9 = sdPstmSetBasePrmMw((*(int *)((v0_3 + 0x30))), v0_4, 0x7F, 0x0, v0_10, v0_9, v0_5);
    v0_5 = (v0_9);
    if ((v0_9 == 0)) goto L_8C21FF62;
    v0_9 = v0_7;
    *(int *)((int)stk + 8) = v0_9;
    mwRnaErrCallFunc(v0_5, v0_0, v0_1, v0_2, v0_9);
    L_8C21FF62:;
    v0_4 = ((v0_4 + 0x1));
    goto L_8C21FF64;
    L_8C21FF20:;
    v0_7 = sdPstmResetPrmMw((*(int *)((v0_3 + 0x30))), v0_4);
    v0_5 = (v0_7);
    if ((v0_7 == 0)) goto L_8C21FF32;
    v0_7 = v0_8;
    *(int *)((int)stk + 8) = v0_7;
    mwRnaErrCallFunc(v0_5, v0_0, v0_1, v0_2, v0_7);
    L_8C21FF32:;
    v0_4 = ((v0_4 + 0x1));
    goto L_8C21FF34;
    L_8C21FEA8:;
    v0_8 = *(int *)(((int)stk + 40));
    *(int *)((int)stk + 8) = (signed char)v0_8;
    v0_9 = *(int *)(((*(int *)(((int)stk + 16))) + 0x0));
    *(int *)((int)stk + 4) = (signed char)v0_9;
    v0_10 = v0_4;
    *(int *)((int)stk + 0) = v0_10;
    v0_8 = ((((int (*)(int, int, int, int, int, int))(sdPstmOpenPortMw))((((int)stk + 0) + 0x20), v0_0, v0_1, v0_2, v0_10, (signed char)v0_9)));
    goto L_8C21FEC2;
    L_8C21FDDC:;
    v0_8 = sdMemBlkCreate((((int)stk + 12) + 0x10), v0_0, v0_1, v0_2);
    *(unsigned int *)(((int)stk + 16)) = v0_8;
    if ((v0_8 == 0)) goto L_8C21FE68;
    *(int *)((int)stk + 8) = 0x8C2A5B3C;
    mwRnaErrCallFunc(v0_5, v0_0, v0_1, v0_2, 0x8C2A5B3C);
    *(unsigned int *)(((int)stk + 24)) = v0_6;
    *(unsigned int *)(((int)stk + 20)) = (v0_3 + 0x28);
    if (((int)(*(int *)(((int)stk + 12))) <= 0)) goto L_8C21FE24;
    L_8C21FE00:;
    sdMemBlkDestroy((*(int *)(((*(int *)(((int)stk + 20))) + 0x0))), v0_0, v0_1, v0_2);
    if (((*(int *)(((int)stk + 16))) == 0)) goto L_8C21FE12;
    v0_8 = v0_7;
    *(int *)((int)stk + 8) = v0_8;
    mwRnaErrCallFunc(v0_5, v0_0, v0_1, v0_2, v0_8);
    L_8C21FE12:;
    v0_8 = *(int *)(((int)stk + 24));
    *(unsigned int *)(((int)stk + 24)) = (v0_8 + 0x1);
    *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + 0x4);
    if (((int)(v0_8 + 0x1) < (int)(*(int *)(((int)stk + 12))))) goto L_8C21FE00;
    L_8C21FE24:;
    *(unsigned int *)(((int)stk + 20)) = v0_6;
    *(unsigned int *)(((int)stk + 12)) = (v0_3 + 0x20);
    if (((int)v0_4 <= 0)) goto L_8C21FE52;
    L_8C21FE30:;
    sdMemBlkDestroy((*(int *)(((*(int *)(((int)stk + 12))) + 0x0))), v0_0, v0_1, v0_2);
    if (((*(int *)(((int)stk + 16))) == 0)) goto L_8C21FE42;
    v0_8 = v0_7;
    *(int *)((int)stk + 8) = v0_8;
    mwRnaErrCallFunc(v0_5, v0_0, v0_1, v0_2, v0_8);
    L_8C21FE42:;
    v0_8 = *(int *)(((int)stk + 20));
    *(unsigned int *)(((int)stk + 20)) = (v0_8 + 0x1);
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + 0x4);
    if (((int)(v0_8 + 0x1) < (int)v0_4)) goto L_8C21FE30;
    L_8C21FE52:;
    v0_6 = (v0_6);
    v0_3 = ((v0_3 + 0x18));
    if (((int)v0_4 <= 0)) goto L_8C21FF0C;
    L_8C21FE5A:;
    mwSndBufDestroy((*(int *)((v0_3 + 0x0))));
    v0_0 = (int)(v0_6 + 0x1) < (int)v0_4;
    v0_6 = ((v0_6 + 0x1));
    v0_3 = ((v0_3 + 0x4));
    if (v0_0) goto L_8C21FE5A;
    goto L_8C21FF0C;
    L_8C21FE68:;
    *(unsigned int *)((((v0_3 + 0x28) + (*(int *)(((int)stk + 20)))) + 0x0)) = (*(int *)(((int)stk + 28)));
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + 0x1);
    goto L_8C21FE7A;
    L_8C21FD2C:;
    v0_8 = sdMemBlkCreate((((int)stk + 12) + 0x10), v0_0, v0_1, v0_2);
    v0_5 = (v0_8);
    if ((v0_8 == 0)) goto L_8C21FD8E;
    *(int *)((int)stk + 8) = 0x8C2A5B3C;
    mwRnaErrCallFunc(v0_5, v0_0, v0_1, v0_2, 0x8C2A5B3C);
    *(unsigned int *)(((int)stk + 20)) = v0_6;
    *(unsigned int *)(((int)stk + 16)) = (v0_3 + 0x20);
    if (((int)(*(int *)(((int)stk + 12))) <= 0)) goto L_8C21FD74;
    L_8C21FD50:;
    v0_8 = sdMemBlkDestroy((*(int *)(((*(int *)(((int)stk + 16))) + 0x0))), v0_0, v0_1, v0_2);
    v0_5 = (v0_8);
    if ((v0_8 == 0)) goto L_8C21FD62;
    v0_8 = v0_7;
    *(int *)((int)stk + 8) = v0_8;
    mwRnaErrCallFunc(v0_5, v0_0, v0_1, v0_2, v0_8);
    L_8C21FD62:;
    v0_5 = *(int *)(((int)stk + 20));
    *(unsigned int *)(((int)stk + 20)) = (v0_5 + 0x1);
    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + 0x4);
    if (((int)(v0_5 + 0x1) < (int)(*(int *)(((int)stk + 12))))) goto L_8C21FD50;
    L_8C21FD74:;
    v0_6 = (v0_6);
    v0_3 = ((v0_3 + 0x18));
    if (((int)v0_4 > 0)) goto L_8C21FD80;
    goto L_8C21FF0C;
    L_8C21FD80:;
    mwSndBufDestroy((*(int *)((v0_3 + 0x0))));
    v0_0 = (int)(v0_6 + 0x1) < (int)v0_4;
    v0_6 = ((v0_6 + 0x1));
    v0_3 = ((v0_3 + 0x4));
    if (v0_0) goto L_8C21FD80;
    goto L_8C21FF0C;
    L_8C21FD8E:;
    *(unsigned int *)(((((*(int *)(((int)stk + 12))) << 2) + (v0_3 + 0x20)) + 0x0)) = (*(int *)(((int)stk + 28)));
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + 0x1);
    goto L_8C21FDA2;
    L_8C21FC3C:;
    *(int *)((int)stk + 8) = ((v0_3 + 0x18) + v0_7);
    *(unsigned int *)((((v0_3 + 0x18) + v0_7) + 0x0)) = (mwSndBufCreate());
    if (((*(int *)((((v0_3 + 0x18) + v0_7) + 0x0))) != 0)) goto L_8C21FCA4;
    *(int *)((int)stk + 8) = 0x8C2A5AD4;
    mwRnaErrCallFunc(v0_5, v0_0, v0_1, v0_2, 0x8C2A5AD4);
    v0_6 = (v0_6);
    v0_3 = ((v0_3 + 0x18));
    if (((int)v0_9 > 0)) goto L_8C21FC6C;
    goto L_8C21FF0C;
    L_8C21FC6C:;
    mwSndBufDestroy((*(int *)((v0_3 + 0x0))));
    v0_0 = (int)(v0_6 + 0x1) < (int)v0_9;
    v0_6 = ((v0_6 + 0x1));
    v0_3 = ((v0_3 + 0x4));
    if (v0_0) goto L_8C21FC6C;
    goto L_8C21FF0C;
    L_8C21FCA4:;
    *(int *)((int)stk + 8) = ((((int)stk + 12) + 0x18) + v0_7);
    *(unsigned int *)((((((int)stk + 12) + 0x18) + v0_7) + 0x0)) = (mwSndBufGetNo((*(int *)((((v0_3 + 0x18) + v0_7) + 0x0)))));
    v0_9 = ((v0_9 + 0x1));
    goto L_8C21FCBE;
}

int kmCreateVertexBuffer(int a4, int a5, int a6, int a7, int a8)
{
    int stk[33];
    register int t5;
    register int t40;
    register int t28;
    register int t59;
    register int t104;
    register int t27;
    register int t41;
    register int t42;
    register int t91;
    register int t102;
    register int t32;
    register int t89;
    register int t90;
    register int t93;
    register int t94;
    register int t95;
    register int t101;
    register int t103;
    register int t10;
    register int t30;
    register int t36;
    register int t37;
    int t79;
    register int t65;
    register int t116;
    register int t69;
    register int t72;
    register int t76;
    register int t100;
    register int t57;
    register int t0;
    register int t3;
    register int t33;
    register int t61;
    register int t78;
    register int t125;

    stk[24] = a8;
    *(unsigned int *)(((int)stk + 16)) = a6;
    *(unsigned int *)(((int)stk + 20)) = a7;
    t0 = (((struct o4_int *)0x8C2A6590)->v);
    *(unsigned int *)(((((int)stk + 16) + 0x10) + 0x0)) = ((((struct o0_int *)0x8C2A6590)->v));
    *(unsigned int *)(((((int)stk + 16) + 0x10) + 0x4)) = t0;
    t3 = (((struct oC_int *)0x8C2A6590)->v);
    *(unsigned int *)(((((int)stk + 16) + 0x10) + 0x8)) = ((((struct o8_int *)0x8C2A6590)->v));
    *(unsigned int *)(((((int)stk + 16) + 0x10) + 0xC)) = t3;
    (((struct o0_uint *)0x8C32FB24)->v) = 0x1;
    t5 = a5;
    if (((*(int *)0x8C32F4E0) & 64) != 0) {
        t5 = (a5 + 0x20);
    }
    (((struct o0_uint *)0x8C32FAD0)->v) = a4;
    (((struct o4_uint *)0x8C32FAD0)->v) = t5;
    (((struct o8_uint *)0x8C32FAD0)->v) = (*(int *)(((int)stk + 16)));
    (((struct oC_uint *)0x8C32FAD0)->v) = (*(int *)(((int)stk + 20)));
    (((struct o10_uint *)0x8C32FAD0)->v) = a8;
    if (((((struct o0_int *)0x8C2AAEE8)->v)) != 0x80000000) {
        t10 = (((struct o0_int *)0x8C2AAEE8)->v);
        (((struct o0_uint *)0x8C2AAEE8)->v) = (t10 | 0x100);
        t125 = 0x0;
        if ((t10 | 0x100) == 0xB00) {
            (((struct o0_uint *)0x8C2AAEE8)->v) = 0x80000000;
            return (kmiAllocSysConfig(((((struct o0_int *)0x8C32FB24)->v))));
        }
    } else {
        *(int *)((int)stk + 12) = 0x0;
        *(unsigned int *)(((int)stk + 24)) = (kmiChkActiveListType(t5, (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), a8, 0x0));
        *(unsigned int *)((a4 + 0x10)) = ((((struct o10_int *)0x8C32F934)->v));
        (((struct o4_uint *)0x8C2AAEE8)->v) = 0x0;
        t27 = 0x8C32FBB8;
        for (;;) {
            if ((unsigned int)t27 >= (unsigned int)0x8C32FBC8) {
                break;
            }
            *(unsigned int *)((t27 + 0x0)) = 0x0;
            t27 = (t27 + 0x4);
        }
        t28 = *(int *)(((int)stk + 16));
        t30 = kmiGetPackOBPParam(t5, t28, (*(int *)(((int)stk + 20))), a8, 0x0, 0x0);
        *(unsigned int *)(((int)stk + 28)) = t30;
        kmiGetNativeRegOBPSize(t30);
        t32 = *(int *)(((int)stk + 20));
        t33 = *(int *)(((int)stk + 24));
        *(unsigned int *)(((((int)stk + 16) + 0x20) + 0x0)) = t5;
        *(unsigned int *)(((((int)stk + 16) + 0x20) + 0x4)) = t28;
        *(unsigned int *)(((((int)stk + 16) + 0x20) + 0x8)) = (*(int *)(((int)stk + 20)));
        *(unsigned int *)(((((int)stk + 16) + 0x20) + 0xC)) = a8;
        t36 = *(int *)(((((int)stk + 16) + 0x20) + 0x0));
        t40 = t36;
        if (t36 != 0) {
            t37 = *(int *)(((((int)stk + 16) + 0x20) + 0x0));
            *(unsigned int *)(((((int)stk + 16) + 0x20) + 0x0)) = (t37 - 16);
            t40 = (t37 - 16);
        }
        t41 = ((((int)stk + 16) + 0x20) + 0x4);
        t42 = ((((int)stk + 16) + 0x20) + 0x4);
        for (;;) {
            if ((unsigned int)t41 >= (unsigned int)((((int)stk + 16) + 0x20) + 0x10)) {
                break;
            }
            t40 = (*(int *)((t41 + 0x0)));
            if (t40 != 0) {
                t40 = (*(int *)((t42 + 0x0)));
                t40 = (t40 - 16);
                *(unsigned int *)((t42 + 0x0)) = t40;
            }
            t41 = (t41 + 0x4);
            t42 = (t42 + 0x4);
        }
        *(unsigned int *)(((int)stk + 16)) = (((int)stk + 16) + 0x20);
        (((struct o4_uint *)0x8C32FAD0)->v) = (*(int *)(((((int)stk + 16) + 0x20) + 0x0)));
        (((struct o8_uint *)0x8C32FAD0)->v) = (*(int *)((((((int)stk + 16) + 0x20) + 0x4) + 0x0)));
        *(unsigned int *)(((int)stk + 24)) = ((((int)stk + 16) + 0x20) + 0x8);
        (((struct oC_uint *)0x8C32FAD0)->v) = (*(int *)((((((int)stk + 16) + 0x20) + 0x8) + 0x0)));
        (((struct o10_uint *)0x8C32FAD0)->v) = (*(int *)((((((int)stk + 16) + 0x20) + 0xC) + 0x0)));
        *(unsigned int *)(((int)stk + 16)) = (*(int *)(((*(int *)(((int)stk + 16))) + 0x0)));
        *(unsigned int *)(((int)stk + 20)) = (*(int *)((((((int)stk + 16) + 0x20) + 0x4) + 0x0)));
        *(unsigned int *)(((int)stk + 24)) = (*(int *)(((*(int *)(((int)stk + 24))) + 0x0)));
        t57 = (*(int *)((((((int)stk + 16) + 0x20) + 0xC) + 0x0)));
        *(unsigned int *)(((int)stk + 96)) = t57;
        t59 = 0x2;
        if ((*(int *)0x8C32F820) == 1) {
            t59 = 0x1;
        }
        t61 = t59;
        t65 = kmiGetVertexBasePointer((*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))), t57, 0x0, ((((t33 << 2) << 1) + (((t5 + t28) + t32) + a8)) + 0xA0), t61);
        t116 = t65;
        if (t65 == 0) {
            kmiGetDisplayData(0xFF, ((((struct o18_int *)0x8C32FAD0)->v)), ((((struct o24_int *)0x8C32FAD0)->v)));
            t69 = (((t5 + t28) + t32) + a8);
            if ((unsigned int)(((t5 + t28) + t32) + a8) < (unsigned int)0x10000) {
                t69 = 0x10000;
            }
            (((struct o4_uint *)0x8C32FB24)->v) = ((t69 << 2) + ((((struct o10_int *)0x8C32FB24)->v)));
            t72 = (((struct oC_int *)0x8C32FB24)->v);
            if ((unsigned int)((((struct o4_int *)0x8C32FB24)->v)) > (unsigned int)((-t72) + 0x200000)) {
                (((struct o4_uint *)0x8C32FB24)->v) = ((-t72) + 0x200000);
            }
            t76 = kmiTAallocEx(((((struct o4_int *)0x8C32FB24)->v)), 0x8C32FBB0, 0x8C32FBB4);
            if (t76 == 0) {
                (((struct o0_uint *)0x8C32F934)->v) = ((((struct o4_int *)0x8C32FB24)->v));
                t78 = (((struct o18_int *)0x8C32FAD0)->v);
                t79 = *(int *)(((int)stk + 28));
                t89 = kmiSetTAEnvironment(((unsigned int)((((struct o0_int *)0x8C32F548)->v)) >> 7), ((unsigned int)((((struct o4_int *)0x8C32F548)->v)) >> 7), ((unsigned int)((((struct o8_int *)0x8C32F548)->v)) >> 7), ((unsigned int)((((struct oC_int *)0x8C32F548)->v)) >> 7), ((~t78) & t79), 0x0);
                (((struct o20_uint *)0x8C32FB64)->v) = ((((struct o38_int *)0x8C32FB24)->v));
                (((struct o24_uint *)0x8C32FB64)->v) = ((((struct o3C_int *)0x8C32FB24)->v));
                t90 = (((struct o0_int *)0x8C32FB64)->v);
                (((struct o28_uint *)0x8C32FB64)->v) = t90;
                (((struct o2C_uint *)0x8C32FB64)->v) = ((((struct o4_int *)0x8C32FB64)->v));
                t91 = 0x0;
                for (;;) {
                    if ((unsigned int)t91 >= (unsigned int)0x10) {
                        break;
                    }
                    t89 = t91;
                    t90 = (*(int *)((0x8C32FB84 + t89)));
                    t91 = (t91 + 0x4);
                    *(unsigned int *)((0x8C32FB98 + t89)) = t90;
                }
                (((struct o14_uint *)0x8C32FB24)->v) = 0x0;
                (((struct o18_uint *)0x8C32FB24)->v) = 0x0;
                (((struct o1C_uint *)0x8C32FB24)->v) = 0x0;
                (((struct o20_uint *)0x8C32FB24)->v) = 0x0;
                (((struct o24_uint *)0x8C32FB24)->v) = 0x8C32FB5C;
                (((struct o28_uint *)0x8C32FB24)->v) = 0x8C32FB84;
                if ((unsigned int)0x0 < (unsigned int)t59) {
                    t93 = 0x8C32FB5C;
                    t94 = 0x8C32FB54;
                    t95 = 0x0;
                    for (;;) {
                        t95 = (t95 + 0x1);
                        *(unsigned int *)((t94 + 0x0)) = t93;
                        t93 = (t93 + 0x14);
                        t94 = (t94 + 0x4);
                        if ((unsigned int)t95 >= (unsigned int)t59) {
                            break;
                        }
                    }
                }
                t100 = (kmiCopyDummyGlobalData(t59));
                t104 = 0x0;
                for (;;) {
                    if ((unsigned int)t104 >= (unsigned int)0x10) {
                        break;
                    }
                    t100 = 0x8C32FBB8;
                    t102 = ((((struct o28_int *)0x8C32FB24)->v));
                    t103 = (*(int *)((t104 + t100)));
                    t102 = (t102 + t104);
                    t101 = (*(int *)((t102 + 0x0)));
                    t103 = (t103 << 2);
                    t104 = (t104 + 0x4);
                    t101 = (t101 + t103);
                    *(unsigned int *)((t102 + 0x0)) = t101;
                }
                *(unsigned int *)((a4 + 0x0)) = 0x8C32FB84;
                *(unsigned int *)((a4 + 0x4)) = 0x8C2AADA8;
                *(unsigned int *)((a4 + 0x8)) = 0x8C32FB38;
                *(unsigned int *)((a4 + 0xC)) = 0x8C32FB54;
            }
            t116 = t76;
        }
        return t116;
    }
    return t125;
}

int kmiInitPAL(void)
{
    int stk[131];
    register int t99;
    register int t101;
    register int t70;
    register int t75;
    register int t77;
    register int t92;
    register int t36;
    register int t64;
    register int t66;
    register int t100;
    register int t1;
    register int t12;
    register int t21;
    register int t33;
    register int t39;
    register int t72;
    register int t83;
    register int t102;

    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x8)) = 0x35F;
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x0)) = 0x8D;
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x4)) = 0x34B;
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x18)) = 0x3F;
    if (((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) != 1) && ((t1 = (((struct o20_int *)0x8C32F4DC)->v), (t1 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x14)) = 0x270;
    } else {
        *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x14)) = 0x138;
    }
    if ((((((struct o20_int *)0x8C32F4DC)->v)) & 0x42) == 66) {
        if (((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) != 1) && ((t12 = (((struct o20_int *)0x8C32F4DC)->v), (t12 & 44) != 0) && (0x1 != 0))) {
            *(unsigned int *)(((((int)stk + 252) + 0x14) + 0xC)) = 0x2C;
            *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x10)) = 0x26C;
        } else {
            *(unsigned int *)(((((int)stk + 252) + 0x14) + 0xC)) = 0x16;
            *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x10)) = 0x134;
        }
        if ((((((struct o20_int *)0x8C32F4DC)->v)) & 32) != 0) {
            (((struct o74_uint *)((((int)stk + 252) + 0x14)))->v) = 0x134;
        } else {
            (((struct o74_uint *)((((int)stk + 252) + 0x14)))->v) = 0x136;
        }
    } else {
        if (((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) != 1) && ((t21 = (((struct o20_int *)0x8C32F4DC)->v), (t21 & 44) != 0) && (0x1 != 0))) {
            *(unsigned int *)(((((int)stk + 252) + 0x14) + 0xC)) = 0x2C;
            *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x10)) = 0x26C;
        } else {
            *(unsigned int *)(((((int)stk + 252) + 0x14) + 0xC)) = 0x16;
            *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x10)) = 0x134;
        }
        if ((((((struct o20_int *)0x8C32F4DC)->v)) & 32) != 0) {
            (((struct o74_uint *)((((int)stk + 252) + 0x14)))->v) = 0x134;
        } else {
            (((struct o74_uint *)((((int)stk + 252) + 0x14)))->v) = 0x136;
        }
    }
    (((struct o78_uint *)((((int)stk + 252) + 0x14)))->v) = 0x15;
    if (((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) != 1) && ((t33 = (((struct o20_int *)0x8C32F4DC)->v), (t33 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x20)) = 0x16A;
        *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x24)) = 0x1F;
        t36 = 0x5;
    } else {
        *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x20)) = 0x31F;
        *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x24)) = 0xF;
        t36 = 0x3;
    }
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x1C)) = t36;
    if (((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) != 1) && ((t39 = (((struct o20_int *)0x8C32F4DC)->v), (t39 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x30)) = 0x1;
    } else {
        *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x30)) = 0x0;
    }
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x34)) = 0x0;
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x38)) = 0x0;
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x3C)) = 0x0;
    (((struct o40_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    if ((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) == 1) {
        if (0x0 != 0) {
            (((struct o44_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
        } else {
            (((struct o44_uint *)((((int)stk + 252) + 0x14)))->v) = 0x2;
        }
    } else {
        if ((((((struct o20_int *)0x8C32F4DC)->v)) & 44) != 0) {
            if (0x1 != 0) {
                (((struct o44_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
            } else {
                (((struct o44_uint *)((((int)stk + 252) + 0x14)))->v) = 0x2;
            }
        } else {
            if (0x0 != 0) {
                (((struct o44_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
            } else {
                (((struct o44_uint *)((((int)stk + 252) + 0x14)))->v) = 0x2;
            }
        }
    }
    if (((((struct o0_int *)0x8C32F4DC)->v)) == 6) {
        (((struct o70_uint *)((((int)stk + 252) + 0x14)))->v) = 0x16;
    } else {
        (((struct o70_uint *)((((int)stk + 252) + 0x14)))->v) = 0x3F;
    }
    if ((((((struct o20_int *)0x8C32F4DC)->v)) & 16) != 0) {
        (((struct o6C_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    } else {
        (((struct o6C_uint *)((((int)stk + 252) + 0x14)))->v) = 0x1;
    }
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x28)) = 0x0;
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x2C)) = 0x1;
    (((struct o48_uint *)((((int)stk + 252) + 0x14)))->v) = 0x1;
    (((struct o4C_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    (((struct o50_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    (((struct o54_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    (((struct o58_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    (((struct o5C_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    (((struct o68_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    (((struct o60_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    (((struct o64_uint *)((((int)stk + 252) + 0x14)))->v) = 0xF0;
    (((struct oF8_uint *)((((int)stk + 252) + 0x14)))->v) = 0xAE;
    if ((((((struct o20_int *)0x8C32F4DC)->v)) & 0x42) == 66) {
        t64 = (((struct o4_int *)0x8C2A6B38)->v);
        *(unsigned int *)((((int)stk + 252) + 0x0)) = ((((struct o0_int *)0x8C2A6B38)->v));
        *(unsigned int *)((((int)stk + 252) + 0x4)) = t64;
        t66 = (((struct oC_int *)0x8C2A6B38)->v);
        *(unsigned int *)((((int)stk + 252) + 0x8)) = ((((struct o8_int *)0x8C2A6B38)->v));
        *(unsigned int *)((((int)stk + 252) + 0xC)) = t66;
        *(unsigned int *)((((int)stk + 252) + 0x10)) = ((((struct o10_int *)0x8C2A6B38)->v));
        (((struct oF4_uint *)((((int)stk + 252) + 0x14)))->v) = (*(int *)((((int)stk + 252) + (((((struct o30_int *)0x8C32F4DC)->v)) << 2))));
        t70 = (((struct oF4_int *)((((int)stk + 252) + 0x14)))->v);
        t75 = t70;
        if (((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) != 1) && ((t72 = (((struct o20_int *)0x8C32F4DC)->v), (t72 & 44) != 0) && (0x1 != 0))) {
            t75 = (t70 - 1);
        }
        (((struct oF0_uint *)((((int)stk + 252) + 0x14)))->v) = t75;
        t77 = *(int *)(((((((struct o30_int *)0x8C32F4DC)->v)) << 2) + 0x8C32F9B4));
        (((struct o8_uint *)0x8C32F7F4)->v) = (((int)((unsigned int)((int)((unsigned int)t77 + (unsigned int)0x0)) + ((((int)0x0 > (int)t77)) ? 1u : 0u))) >> 1);
    } else {
        if (((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) != 1) && ((t83 = (((struct o20_int *)0x8C32F4DC)->v), (t83 & 44) != 0) && (0x1 != 0))) {
            (((struct oF0_uint *)((((int)stk + 252) + 0x14)))->v) = 0x2D;
        } else {
            (((struct oF0_uint *)((((int)stk + 252) + 0x14)))->v) = 0x2E;
        }
        (((struct oF4_uint *)((((int)stk + 252) + 0x14)))->v) = 0x2E;
        (((struct o8_uint *)0x8C32F7F4)->v) = 0xF0;
    }
    t92 = *(int *)(((((int)stk + 252) + 0x14) + 0xC));
    (((struct o0_uint *)0x8C32F7F4)->v) = ((((int)((unsigned int)((int)((unsigned int)t92 + (unsigned int)0x0)) + ((((int)0x0 > (int)t92)) ? 1u : 0u))) >> 1) + ((((struct o8_int *)0x8C32F7F4)->v)));
    (((struct o4_uint *)0x8C32F7F4)->v) = (*(int *)(((((int)stk + 252) + 0x14) + 0xC)));
    t99 = (((int)stk + 252) + 0x14);
    t100 = ((((int)stk + 252) + 0x14) + 252);
    t101 = ((int)stk + 0);
    for (;;) { t102 = *(int *)t99; t99 = (t99 + 4); if ((unsigned int)t100 < (unsigned int)t99) break; *(unsigned int *)t101 = t102; t101 = (t101 + 4); }
    return (FUN_8c283b00(*(Stk63 *)((int)stk + 0)));
}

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
    sprintf((((int)stk + 4) + 0x18), 0x0, 0x0, 0x0, v0_2, ((int)stk + 12), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20));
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
    sprintf((((int)stk + 4) + 0x18), 0x0, 0x0, 0x0, v0_2, ((int)stk + 12), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20));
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
    sprintf((((int)stk + 4) + 0x18), 0x0, 0x0, 0x0, v0_2, v0_0, *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20));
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

int kmiInitNTSC(void)
{
    int stk[126];
    register int t65;
    register int t67;
    register int t58;
    register int t66;
    register int t1;
    register int t7;
    register int t15;
    register int t21;
    register int t27;
    register int t68;

    *(unsigned int *)((((int)stk + 252) + 0x8)) = 0x359;
    if (((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) != 1) && ((t1 = (((struct o20_int *)0x8C32F4DC)->v), (t1 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)((((int)stk + 252) + 0x14)) = 0x20C;
    } else {
        *(unsigned int *)((((int)stk + 252) + 0x14)) = 0x106;
    }
    *(unsigned int *)((((int)stk + 252) + 0x0)) = 0x7E;
    *(unsigned int *)((((int)stk + 252) + 0x4)) = 0x345;
    if (((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) != 1) && ((t7 = (((struct o20_int *)0x8C32F4DC)->v), (t7 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)((((int)stk + 252) + 0xC)) = 0x24;
        *(unsigned int *)((((int)stk + 252) + 0x10)) = 0x204;
    } else {
        *(unsigned int *)((((int)stk + 252) + 0xC)) = 0x12;
        *(unsigned int *)((((int)stk + 252) + 0x10)) = 0x102;
    }
    *(unsigned int *)((((int)stk + 252) + 0x18)) = 0x3F;
    if ((((((struct o20_int *)0x8C32F4DC)->v)) & 32) != 0) {
        (((struct o74_uint *)(((int)stk + 252)))->v) = 0x104;
    } else {
        (((struct o74_uint *)(((int)stk + 252)))->v) = 0x102;
    }
    (((struct o78_uint *)(((int)stk + 252)))->v) = 0x15;
    if (((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) != 1) && ((t15 = (((struct o20_int *)0x8C32F4DC)->v), (t15 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)((((int)stk + 252) + 0x1C)) = 0x6;
    } else {
        *(unsigned int *)((((int)stk + 252) + 0x1C)) = 0x3;
    }
    if (((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) != 1) && ((t21 = (((struct o20_int *)0x8C32F4DC)->v), (t21 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)((((int)stk + 252) + 0x20)) = 0x16C;
    } else {
        *(unsigned int *)((((int)stk + 252) + 0x20)) = 0x319;
    }
    if (((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) != 1) && ((t27 = (((struct o20_int *)0x8C32F4DC)->v), (t27 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)((((int)stk + 252) + 0x24)) = 0x1F;
    } else {
        *(unsigned int *)((((int)stk + 252) + 0x24)) = 0xF;
    }
    *(unsigned int *)((((int)stk + 252) + 0x28)) = 0x1;
    *(unsigned int *)((((int)stk + 252) + 0x2C)) = 0x0;
    if ((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) == 1) {
        if (0x0 != 0) {
            *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x1;
        } else {
            *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x0;
        }
    } else {
        if ((((((struct o20_int *)0x8C32F4DC)->v)) & 44) != 0) {
            if (0x1 != 0) {
                *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x1;
            } else {
                *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x0;
            }
        } else {
            if (0x0 != 0) {
                *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x1;
            } else {
                *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x0;
            }
        }
    }
    *(unsigned int *)((((int)stk + 252) + 0x34)) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x38)) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x3C)) = 0x0;
    (((struct o40_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o44_uint *)(((int)stk + 252)))->v) = 0x0;
    if (((((struct o0_int *)0x8C32F4DC)->v)) == 6) {
        (((struct o70_uint *)(((int)stk + 252)))->v) = 0x16;
    } else {
        (((struct o70_uint *)(((int)stk + 252)))->v) = 0x1F;
    }
    if ((((((struct o20_int *)0x8C32F4DC)->v)) & 16) != 0) {
        (((struct o6C_uint *)(((int)stk + 252)))->v) = 0x0;
    } else {
        (((struct o6C_uint *)(((int)stk + 252)))->v) = 0x1;
    }
    (((struct o48_uint *)(((int)stk + 252)))->v) = 0x1;
    (((struct o4C_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o50_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o54_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o58_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o5C_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o68_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct oF8_uint *)(((int)stk + 252)))->v) = 0xA4;
    (((struct o64_uint *)(((int)stk + 252)))->v) = 0x1E0;
    (((struct o60_uint *)(((int)stk + 252)))->v) = 0x0;
    if ((((((struct o20_int *)0x8C32F4DC)->v)) & 0x1) == 1) {
        if (0x0 != 0) {
            (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x12;
        } else {
            (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x11;
        }
    } else {
        if ((((((struct o20_int *)0x8C32F4DC)->v)) & 44) != 0) {
            if (0x1 != 0) {
                (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x12;
            } else {
                (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x11;
            }
        } else {
            if (0x0 != 0) {
                (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x12;
            } else {
                (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x11;
            }
        }
    }
    (((struct oF4_uint *)(((int)stk + 252)))->v) = 0x12;
    (((struct o8_uint *)0x8C32F7F4)->v) = 0xF0;
    t58 = *(int *)((((int)stk + 252) + 0xC));
    (((struct o0_uint *)0x8C32F7F4)->v) = ((((int)((unsigned int)((int)((unsigned int)t58 + (unsigned int)0x0)) + ((((int)0x0 > (int)t58)) ? 1u : 0u))) >> 1) + ((((struct o8_int *)0x8C32F7F4)->v)));
    (((struct o4_uint *)0x8C32F7F4)->v) = (*(int *)((((int)stk + 252) + 0xC)));
    t65 = ((int)stk + 252);
    t66 = (((int)stk + 252) + 252);
    t67 = ((int)stk + 0);
    for (;;) { t68 = *(int *)t65; t65 = (t65 + 4); if ((unsigned int)t66 < (unsigned int)t65) break; *(unsigned int *)t67 = t68; t67 = (t67 + 4); }
    return (FUN_8c283b00(*(Stk63 *)((int)stk + 0)));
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

int ADXF_LoadPartition(int a4, int a5, int a6, int a7)
{
    int stk[11];

    register int v0_1;
    register int v0_4;
    register int v0_6;
    register int v0_2;
    register int v0_5;
    register int v0_0;
    register int v0_3;
    register int v0_9;
    register int v0_10;
    register int v0_7;
    register int v0_8;
    register int v0_11;
    v0_1 = a4;
    v0_2 = a5;
    v0_0 = a6;
    v0_3 = a7;
    *(unsigned int *)(((int)stk + 12)) = v0_1;
    *(unsigned int *)(((int)stk + 28)) = v0_3;
    v0_7 = FUN_8c29a0f6((*(int *)(((int)stk + 12))), v0_0);
    v0_5 = (v0_7);
    v0_6 = (v0_0);
    v0_4 = (v0_2);
    if (((int)v0_7 >= 0)) goto L_8C29A204;
    L_8C29A374:;
    v0_1 = (v0_5);
    L_8C29A376:;
    return v0_1;
    L_8C29A204:;
    v0_5 = (int)(FUN_8c29bf72(v0_4, (((int)stk + 8) + 0x8))) >= 0;
    if (v0_5) goto L_8C29A218;
    v0_4 = v0_4;
    *(int *)((int)stk + 4) = v0_4;
    *(unsigned int *)(((int)stk + 4)) = v0_4;
    v0_4 = (0x8C2A7DEC);
    L_8C29A22A:;
    v0_4 = v0_4;
    *(int *)((int)stk + 0) = v0_4;
    FUN_8c299c96(v0_1, v0_2, v0_0, v0_3, v0_4, *(int *)((int)stk + 4));
    v0_1 = (0xFFFFFFFF);
    goto L_8C29A376;
    L_8C29A218:;
    v0_5 = ADXF_Open(v0_4, (((int)stk + 8) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = v0_5;
    if ((v0_5 != 0)) goto L_8C29A236;
    v0_4 = v0_4;
    *(int *)((int)stk + 4) = v0_4;
    *(unsigned int *)(((int)stk + 4)) = v0_4;
    v0_4 = (0x8C2A7E24);
    goto L_8C29A22A;
    L_8C29A236:;
    memset(v0_6, 0x0, 0x18);
    *(unsigned int *)((((*(int *)(((int)stk + 12))) << 2) + 0x8C3474D0)) = v0_6;
    *(unsigned int *)((v0_6 + 0x0)) = 0x0;
    *(unsigned int *)((v0_6 + 0x8)) = (*(int *)(((int)stk + 16)));
    (((struct o12_uchar *)(v0_6))->v) = 0x0;
    *(unsigned int *)(((int)stk + 20)) = (v0_6 + 0x14);
    *(unsigned int *)(((int)stk + 40)) = ((v0_6 + 0x14) + 0x2);
    *(unsigned int *)(((int)stk + 12)) = 0x0;
    *(unsigned int *)((v0_6 + 0xC)) = 0x0;
    *(unsigned int *)(((int)stk + 8)) = 0x8C348904;
    *(unsigned int *)(((int)stk + 36)) = 0x8C348908;
    v0_10 = (0x0);
    v0_5 = (0xFFFFFFFF);
    v0_7 = (0x0);
    v0_8 = (0x8C348900);
    L_8C29A346:;
    v0_9 = (0x3);
    if (((int)v0_10 < (int)0x3)) goto L_8C29A27C;
    if ((v0_10 != 3)) goto L_8C29A35E;
    v0_6 = v0_4;
    *(int *)((int)stk + 4) = v0_6;
    *(int *)((int)stk + 0) = 0x8C2A7E54;
    FUN_8c299c96(v0_1, v0_2, v0_0, v0_3, 0x8C2A7E54, v0_6);
    L_8C29A35E:;
    if ((v0_5 != -4)) goto L_8C29A370;
    v0_4 = v0_4;
    *(int *)((int)stk + 4) = v0_4;
    *(int *)((int)stk + 0) = 0x8C2A7E84;
    FUN_8c299c96(v0_1, v0_2, v0_0, v0_3, 0x8C2A7E84, v0_4);
    L_8C29A370:;
    ADXF_Close((*(int *)(((int)stk + 24))));
    goto L_8C29A374;
    L_8C29A27C:;
    v0_11 = (int)(loopStep((*(int *)(((int)stk + 24))), 0x1, v0_8)) <= 0;
    if (v0_11) goto L_8C29A344;
    v0_0 = (0x800);
    if (((*(int *)((v0_6 + 0xC))) != 0)) goto L_8C29A300;
    v0_1 = (0x10000);
    if (((int)(*(int *)(((*(int *)(((int)stk + 8))) + 0x0))) <= (int)0x10000)) goto L_8C29A2C8;
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x0)) = v0_1;
    v0_5 = (0xFFFFFFFC);
    v0_1 = (0xFFFFFFFC);
    goto L_8C29A35E;
    L_8C29A2C8:;
    v0_2 = *(int *)(((*(int *)(((int)stk + 8))) + 0x0));
    v0_1 = (v0_2);
    if (((int)(*(int *)(((int)stk + 28))) >= (int)v0_2)) goto L_8C29A2D6;
    v0_1 = ((*(int *)(((int)stk + 28))));
    L_8C29A2D8:;
    *(unsigned short *)((v0_6 + 0x10)) = v0_1;
    *(unsigned int *)((v0_6 + 0xC)) = (unsigned short)v0_1;
    *(unsigned int *)((v0_6 + 0x4)) = (((unsigned int)((((unsigned short)v0_1 + 0x1) << 1) + 0x16) >> 2) << 2);
    *(unsigned short *)(((*(int *)(((int)stk + 20))) + 0x0)) = ((int)((int)(*(int *)(((*(int *)(((int)stk + 36))) + 0x0))) / (int)v0_0));
    v0_1 = (v0_9);
    L_8C29A304:;
    v0_2 = (((v0_1 << 2) + v0_8));
    v0_3 = (0x200);
    if (((int)v0_1 >= (int)0x200)) goto L_8C29A340;
    L_8C29A310:;
    v0_9 = *(int *)(((int)stk + 12));
    *(unsigned int *)(((int)stk + 12)) = (v0_9 + 0x1);
    *(unsigned short *)((((((v0_9 + 0x1) - 1) << 1) + (*(int *)(((int)stk + 40)))) + 0x0)) = ((int)((int)((*(int *)((v0_2 + 0x0))) + 0x7FF) / (int)v0_0));
    if (((int)(*(int *)(((int)stk + 12))) < (int)(*(int *)((v0_6 + 0xC))))) goto L_8C29A338;
    v0_5 = (v0_7);
    goto L_8C29A35E;
    L_8C29A338:;
    v0_9 = (int)(v0_1 + 0x2) < (int)v0_3;
    v0_1 = ((v0_1 + 0x2));
    v0_2 = ((v0_2 + 0x8));
    if (v0_9) goto L_8C29A310;
    L_8C29A340:;
    v0_10 = (v0_7);
    goto L_8C29A346;
    L_8C29A2D6:;
    v0_1 = (v0_1);
    goto L_8C29A2D8;
    L_8C29A300:;
    v0_1 = (0x1);
    goto L_8C29A304;
    L_8C29A344:;
    v0_10 = ((v0_10 + 0x1));
    goto L_8C29A346;
}

int mwlRnaStartTrans(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t1;
    register int t51;
    register int t5;
    register int t6;
    register int t52;
    register int t53;
    register int t71;
    register int t72;
    register int t39;
    register int t50;
    register int t38;
    register int t20;
    register int t44;
    register int t46;
    register int t47;
    register int t48;
    register int t36;
    register int t2;
    register int t3;
    register int t18;
    register int t23;
    register int t42;
    register int t22;
    register int t64;
    register int t29;
    register int t70;
    register int t81;

    t1 = (int)((int)0x20 / (int)(*(int *)((a4 + 0x8))));
    t2 = *(int *)((a4 + 0x34));
    t3 = *(int *)((a4 + 0x28));
    t5 = (int)((int)(t3 - t2) / (int)((t1 << 2) << 1));
    t6 = 0x0;
    for (;;) {
        if ((int)t6 >= (int)(unsigned char)(*(signed char *)((a4 + 0x3)))) {
            break;
        }
        if ((*(int *)((((t6 << 2) + (a4 + 0x10)) + 0x0))) == 0) {
            *(int *)((int)stk + 0) = 0x8C2A5994;
            mwRnaErrCallFunc((t3 - t2), a5, a6, a7, 0x8C2A5994);
        }
        t18 = *(int *)((((t6 << 2) + (a4 + 0x10)) + 0x0));
        *(unsigned int *)(((int)stk + 4)) = t18;
        t20 = *(int *)((a4 + 0x8));
        t22 = *(int *)(((*(int *)((t18 + 0x0))) + 0x18));
        t23 = ((t5 * ((t1 << 2) << 1)) * t20);
        if ((int)((t5 * ((t1 << 2) << 1)) * t20) < 0) {
            t23 = (((t5 * ((t1 << 2) << 1)) * t20) + 0x7);
        }
        t29 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t22))((*(int *)(((int)stk + 4))), 0x1, (((t23 >> 1) >> 1) >> 1), (((t6 << 2) << 1) + (a4 + 0x18)), *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        t6 = (t6 + 0x1);
    }
    if ((unsigned char)(*(signed char *)((a4 + 0x3))) == 1) {
        t36 = (*(int *)((a4 + 0x1C)));
        t38 = a6;
        t39 = a7;
    } else {
        *(unsigned int *)(((int)stk + 12)) = (a4 + 0x18);
        t38 = *(int *)(((a4 + 0x18) + 0x4));
        *(unsigned int *)(((int)stk + 8)) = ((a4 + 0x18) + 0x8);
        t39 = *(int *)((((a4 + 0x18) + 0x8) + 0x4));
        t36 = t39;
        if ((int)t38 < (int)t39) {
            t36 = t38;
        }
    }
    t42 = (int)((int)t36 / (int)(*(int *)((a4 + 0x8))));
    t44 = ((t42 << 2) << 1);
    if ((int)((t42 << 2) << 1) >= (int)(t5 * ((t1 << 2) << 1))) {
        t44 = (t5 * ((t1 << 2) << 1));
    }
    t46 = *(int *)((a4 + 0x28));
    t47 = *(int *)((a4 + 0x2C));
    t48 = t44;
    if ((int)t44 >= (int)(t46 - t47)) {
        t48 = (t46 - t47);
    }
    t50 = (int)((int)t48 / (int)((t1 << 2) << 1));
    if ((int)(t50 * ((t1 << 2) << 1)) <= 0) {
        t51 = (t5 * ((t1 << 2) << 1));
        t52 = (t50 * ((t1 << 2) << 1));
        t53 = 0x0;
        for (;;) {
            if ((int)t53 >= (int)(unsigned char)(*(signed char *)((a4 + 0x3)))) {
                break;
            }
            t52 = t53;
            t52 = (t52 << 2);
            if ((*(int *)((((a4 + 0x10) + t52) + 0x0))) == 0) {
                *(int *)((int)stk + 0) = 0x8C2A5994;
                mwRnaErrCallFunc(t48, (t46 - t47), t38, t39, 0x8C2A5994);
            } else {
                t64 = t39;
            }
            t51 = a4;
            t51 = (t51 + 0x10);
            t51 = (t51 + t52);
            t51 = (*(int *)((t51 + 0x0)));
            t70 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t51 + 0x0))) + 0x1C)))))(t51, 0x1, (((t53 << 2) << 1) + (a4 + 0x18)), t64, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
            t53 = (t53 + 0x1);
        }
        return 0x0;
    } else {
        t71 = (t5 * ((t1 << 2) << 1));
        t72 = 0x0;
        for (;;) {
            if ((int)t72 >= (int)(unsigned char)(*(signed char *)((a4 + 0x3)))) {
                break;
            }
            *(unsigned int *)(((int)stk + 4)) = (*(int *)(((((t72 << 2) << 1) + (a4 + 0x18)) + 0x0)));
            t71 = (*(int *)((a4 + 0x2C)));
            (((struct o0_uint *)0x8C302BA0)->v) = (syTmrGetCount());
            *(int *)((int)stk + 0) = (t50 * ((t1 << 2) << 1));
            t71 = (mwlRnaStartCopy(a4, t72, t71, (*(int *)(((int)stk + 4))), (t50 * ((t1 << 2) << 1))));
            t72 = (t72 + 0x1);
            (((struct o4_uint *)0x8C302BA0)->v) = (syTmrGetCount());
        }
        *(unsigned int *)((a4 + 0x3C)) = t71;
        return t71;
    }
    return t81;
}

int kmiAllocSysConfig(int a4)
{
    int stk[1];

    register int v0_0;
    register int v0_2;
    register int v0_5;
    register int v0_4;
    register int v0_1;
    register int v0_3;
    register int v0_6;
    v0_5 = a4;
    *(unsigned int *)(((int)stk + 0)) = v0_5;
    v0_1 = (0x2);
    v0_0 = (0x8C32FAD0);
    if ((v0_5 != 1)) goto L_8C22EAB6;
    v0_2 = (*(int *)((v0_0 + 0x10)));
    v0_2 = kmCreateVertexBuffer((*(int *)((v0_0 + 0x0))), (*(int *)((v0_0 + 0x4))), (*(int *)((v0_0 + 0x8))), (*(int *)((v0_0 + 0xC))), v0_2);
    v0_5 = (v0_2);
    if ((v0_2 != 0)) goto L_8C22EB04;
    L_8C22EAB6:;
    if (((*(int *)(((int)stk + 0))) != 2)) goto L_8C22EACC;
    v0_2 = kmCreateTABuffer((*(int *)((v0_0 + 0x0))), ((((struct o58_int *)(v0_0))->v)));
    v0_5 = (v0_2);
    if ((v0_2 != 0)) goto L_8C22EB04;
    L_8C22EACC:;
    v0_2 = (0x1);
    if (((*(int *)(((v0_0 + 0x1C) + 0x0))) != (*(int *)(((v0_0 + 0x1C) + 0x10))))) goto L_8C22EADC;
    v0_1 = (v0_2);
    L_8C22EADC:;
    v0_3 = (0x0);
    v0_4 = (0x0);
    if (((unsigned int)0x0 >= (unsigned int)v0_1)) goto L_8C22EB48;
    v0_5 = (0x8C2268A0);
    L_8C22EAE8:;
    v0_5 = (*(int *)((((v0_0 + 0x1C) + v0_4) + 0xC)));
    v0_6 = kmCreateFrameBufferSurface((*(int *)((((v0_0 + 0x1C) + v0_4) + 0x0))), (*(int *)((((v0_0 + 0x1C) + v0_4) + 0x4))), (*(int *)((((v0_0 + 0x1C) + v0_4) + 0x8))), (*(int *)((v0_0 + 0x18))), v0_5);
    v0_5 = (v0_6);
    if (!((v0_6 == 0))) goto L_8C22EB04;
    v0_5 = (unsigned int)(v0_3 + 0x1) < (unsigned int)v0_1;
    v0_3 = ((v0_3 + 0x1));
    v0_4 = ((v0_4 + 0x10));
    if (v0_5) goto L_8C22EAE8;
    goto L_8C22EB48;
    L_8C22EB04:;
    v0_0 = (v0_5);
    L_8C22EBEC:;
    return v0_0;
    L_8C22EB48:;
    v0_0 = kmActivateFrameBuffer((*(int *)((v0_0 + 0x3C))), ((((struct o40_int *)(v0_0))->v)), (*(int *)((v0_0 + 0x18))), ((((struct o44_int *)(v0_0))->v)));
    v0_1 = (v0_0);
    if ((v0_0 != 0)) goto L_8C22EBEA;
    if ((((((struct o0_int *)0x8C32F820)->v)) == 1)) goto L_8C22EB6E;
    if (((*(int *)0x8C2AAEEC) != 1)) goto L_8C22EBEA;
    L_8C22EB6E:;
    (((struct o20_uint *)0x8C32F820)->v) = ((((struct o18_int *)0x8C32F820)->v));
    *(unsigned int *)(((((((struct o18_int *)0x8C32F820)->v)) << 2) + 0x8C32F828)) = 0x0;
    (((struct o30_uint *)0x8C32F820)->v) = v0_2;
    *(unsigned int *)(((int)stk + 0)) = (v0_2 & ((((struct o18_int *)0x8C32F820)->v)));
    kmiWriteRegister(0x8, 0x1);
    kmiWriteRegister(0x8, 0x0);
    v0_0 = *(int *)(((int)stk + 0));
    kmiWriteRegister(0x124, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0x8C32F954))));
    kmiWriteRegister(0x12C, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0x8C32F958))));
    kmiWriteRegister(0x128, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0x8C32F960))));
    kmiWriteRegister(0x130, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0x8C32F964))));
    kmiWriteRegister(0x164, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0x8C32F95C))));
    kmiWriteRegister(0x144, 0x80000000);
    kmiReadRegister(0x144);
    (((struct o28_uint *)0x8C32F820)->v) = 0x0;
    (((struct o24_uint *)0x8C32F820)->v) = (*(int *)0x8C32F944);
    v0_0 = (0x8C227384);
    L_8C22EBEA:;
    v0_0 = (v0_1);
    goto L_8C22EBEC;
}
