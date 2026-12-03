/* Straight-line functions with calls and guards (batch gen_eq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_float { char p[0x100]; float v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o115_uchar { char p[0x115]; unsigned char v; };
struct o117_uchar { char p[0x117]; unsigned char v; };
struct o11A_uchar { char p[0x11A]; unsigned char v; };
struct o11B_uchar { char p[0x11B]; unsigned char v; };
struct o120_int { char p[0x120]; int v; };
struct o138_int { char p[0x138]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o140_int { char p[0x140]; int v; };
struct o144_int { char p[0x144]; int v; };
struct o150_int { char p[0x150]; int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o154_int { char p[0x154]; int v; };
struct o154_uint { char p[0x154]; unsigned int v; };
struct o158_float { char p[0x158]; float v; };
struct o160_float { char p[0x160]; float v; };
struct o168_float { char p[0x168]; float v; };
struct o16C_float { char p[0x16C]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o244_int { char p[0x244]; int v; };
struct o258_int { char p[0x258]; int v; };
struct o25C_int { char p[0x25C]; int v; };
struct o260_int { char p[0x260]; int v; };
struct o260_uint { char p[0x260]; unsigned int v; };
struct o264_int { char p[0x264]; int v; };
struct o268_int { char p[0x268]; int v; };
struct o26C_int { char p[0x26C]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o280_int { char p[0x280]; int v; };
struct o290_int { char p[0x290]; int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o34_int { char p[0x34]; int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_short { char p[0x84]; short v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o844_int { char p[0x844]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA0_ushort { char p[0xA0]; unsigned short v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oFC_float { char p[0xFC]; float v; };
int FUN_8c01386c(int, int, int);
int FUN_8c013ca8(int, int);
int FUN_8c04abe0(int, int);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
float FUN_8c0b2f50(int, int);
int FUN_8c0b2f70(int, int, int);
float FUN_8c0b2fec(float, float, float);
int FUN_8c0bb80c(int, int, int, int, int, float, float);
int FUN_8c0bcf90(int, int, int, int, int, float, float);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c1760(int, int, int, float);
int FUN_8c0c1bd4(int);
int FUN_8c0c1d70(int);
int FUN_8c0c6538(int, int, int, float, float, float);
int FUN_8c0c78fc(int, int, float, float, float, float, float);
int FUN_8c0c8a30(int, int);
int FUN_8c1045cc(int);
float FUN_8c104fbc(int, int);
int FUN_8c2259ee(int);
float FUN_8c272f90(int);
float FUN_8c274194(int, int);
int FUN_8c275f04(int, int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
float FUN_8c27cc70(int);
float _app_atans(float);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int _in_fmods(int, float, float);
float _in_ldexps(int, float);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int jtArcTan(float, float);
int jtCalcPoint(int, int);
int jtColiObjectMalloc(int, int, int, int);
int jtStageGetStageObjectID(int, int);
int jtTranslate(float, float, float);
int kmiAddSysConfigFlag(int);
int kmiAllocSysConfig(int);
int kmiChkActiveListType(int, int, int, int, int);
int kmiCopyFromFrameBuffer(int, int, int);
int kmiCopyToFrameBuffer(int, int, int);
int kmiCopyToPVRMemory(int, int, int);
int kmiFBalloc(int, int);
int kmiGetDisplayData(int, int, int);
int kmiGetNativeRegOBPSize(int);
int kmiGetPackOBPParam(int, int, int, int, int, int);
int kmiGetSysConfigFlag(void);
int kmiSetTAEnvironment(int, int, int, int, int);
int kmiTAallocEx(int, int, int);
int kmtex_GetTextureLevel(int, int);
int njControl3D(int);
int njSubVector(int, int);
int sdDrvShotSetPan(int, int);
int sdDrvShotSetPitch(int, int);
int sdDrvShotSetVol(int, int);
int sdMemBlkCheck(int, int, int, int);
int sdMemBlkGetStat(int, int, int, int);
int sdMemBlkSetRealUsePrm(int, int, int, int, int);
int sdPstmIsTransferWaveData(int, int, int, int);
int sdPstmPlay(int, int, int);
int sdPstmStop(int, int, int, int);
int sdPstmTransferWaveData(int, int, int);
int sdSysErrTrap(int, int, int, int);
int syG2AicaFifoWaitEmpty(void);
int syG2DmaResumeAll(void);
int syG2DmaSuspendAll(void);
int syG2FifoWaitEmpty(void);
int FUN_8c01fe48(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0c9e6c(int a4, int a5, int a6, int a7);
int kmCreateFrameBufferSurface(int a4, int a5, int a6, int a7, int a8);
int ADX_DecodeInfoWav(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14);
int FUN_8c22a36e(int a4, int a5, int a6);
float FUN_8c0a8a14(int a4);
int FUN_8c095f68(int a4, int a5, int a6);
float FUN_8c0b6400(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int syG2Write(int a4, int a5, int a6, int a7, int a8, int a9);
int sdPstmOnMemServer(int a4, int a5, int a6, int a7);
int sdShotServer(int a4, int a5, int a6, int a7);
int _in_atans(float f4);
int FUN_8c08f254(int a4);
int FUN_8c098f14(int a4, int a5, int a6, int a7);
int kmCreateTABuffer(int a4, int a5);
int FUN_8c275d64(int a4, int a5, int a6, float f4);


int kmCreateFrameBufferSurface(int a4, int a5, int a6, int a7, int a8)
{
    int stk[647];
    register int t0;
    register int t3;
    register int t4;
    register int t24;
    register int t26;
    register int t60;
    register int t33;
    register int t36;
    register int t72;

    *(unsigned int *)(((int)stk + 0)) = a6;
    t0 = (((struct o4_int *)0x8C2A62A0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = ((((struct o0_int *)0x8C2A62A0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = t0;
    t3 = (((struct oC_int *)0x8C2A62A0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x8)) = ((((struct o8_int *)0x8C2A62A0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0xC)) = t3;
    t4 = (((struct o14_int *)0x8C2A62A0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x10)) = ((((struct o10_int *)0x8C2A62A0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x14)) = t4;
    *(unsigned int *)((((((*(int *)0x8C2AAD00) << 2) << 2) + 0x8C32FAEC) + 0x0)) = a4;
    *(unsigned int *)((((((*(int *)0x8C2AAD00) << 2) << 2) + 0x8C32FAEC) + 0x4)) = a5;
    *(unsigned int *)((((((*(int *)0x8C2AAD00) << 2) << 2) + 0x8C32FAEC) + 0x8)) = (*(int *)(((int)stk + 0)));
    (((struct o0_uint *)0x8C32FAE8)->v) = a7;
    *(unsigned int *)((((((*(int *)0x8C2AAD00) << 2) << 2) + 0x8C32FAEC) + 0xC)) = a8;
    *(unsigned int *)0x8C2AAD00 = (((*(int *)0x8C2AAD00) + 0x1) & 0x1);
    (((struct o10_uint *)0x8C32F500)->v) = a7;
    if (((((struct o3C_int *)0x8C32FAE8)->v)) != 0) {
        kmiGetDisplayData(0xFF, a7, (*(int *)(((int)stk + 0))));
    }
    t24 = kmiGetSysConfigFlag();
    if (t24 == 0x80000000) {
        t26 = kmiFBalloc((*(int *)0x8C32FB30), a4);
        t60 = t26;
        if (t26 == 0) {
            *(unsigned int *)((a4 + 0x0)) = 0x1;
            *(unsigned int *)((a4 + 0x4)) = (*(int *)((((((((struct o0_int *)0x8C32F500)->v)) << 2) + (((int)stk + 0) + 0x4)) + 0x0)));
            *(unsigned int *)((a4 + 0x8)) = ((((struct o0_int *)0x8C32F500)->v));
            *(unsigned int *)((a4 + 0xC)) = ((((struct o30_int *)0x8C32FAE8)->v));
            *(unsigned int *)((a4 + 0x10)) = ((((struct o34_int *)0x8C32FAE8)->v));
            if (a7 == 1) {
                *(unsigned int *)((a4 + 0x18)) = 0x1;
            } else {
                *(unsigned int *)((a4 + 0x18)) = 0x0;
            }
            if (a8 == 1) {
                t33 = (((int)stk + 0) + 0x1C);
                for (;;) {
                    if ((unsigned int)t33 >= (unsigned int)((((int)stk + 0) + 0x1C) + 0xA00)) {
                        break;
                    }
                    *(unsigned int *)((t33 + 0x0)) = 0x0;
                    t33 = (t33 + 0x4);
                }
                if ((unsigned int)0x0 < (unsigned int)(*(int *)((a4 + 0x14)))) {
                    t36 = 0x0;
                    for (;;) {
                        kmiCopyToPVRMemory(((*(int *)((a4 + 0x1C))) + t36), (((int)stk + 0) + 0x1C), 0xA00);
                        t36 = (t36 + 0xA00);
                        if ((unsigned int)t36 >= (unsigned int)(*(int *)((a4 + 0x14)))) {
                            break;
                        }
                    }
                }
            }
            t60 = 0x0;
        }
        t72 = t60;
    } else {
        kmiAddSysConfigFlag(0x200);
        t72 = 0x0;
    }
    return t72;
}


int FUN_8c22a36e(int a4, int a5, int a6)
{
    int stk[7];
    register int t0;
    register int t3;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t30;
    register int t31;
    register int t32;
    register int t33;
    register int t43;
    register int t44;
    register int t45;
    register int t59;
    register int t60;
    register int t61;
    register int t62;
    register int t63;
    register int t70;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = kmtex_GetTextureLevel(a6, a6);
    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0xC);
    if ((int)a6 <= (int)0x4) {
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0xC);
        kmiCopyFromFrameBuffer((((int)stk + 0) + 0xC), (*(int *)((a4 + 0x1C))), 0x10);
        t3 = *(int *)(((int)stk + 4));
        if (a6 == 1) {
            *(unsigned char *)(((((int)stk + 0) + 0xC) + 0x1)) = (*(signed char *)((t3 + 0x0)));
        } else {
            if (a6 == 2) {
                t5 = ((((int)stk + 0) + 0xC) + 0x2);
                t6 = t3;
                for (;;) {
                    t7 = *(signed char *)((t6 + 0x0));
                    t6 = (t6 + 0x1);
                    *(unsigned char *)((t5 + 0x0)) = t7;
                    t5 = (t5 + 0x1);
                    if ((unsigned int)t5 >= (unsigned int)((((int)stk + 0) + 0xC) + 0x4)) {
                        break;
                    }
                }
            } else {
                t8 = ((((int)stk + 0) + 0xC) + 0x4);
                t9 = t3;
                for (;;) {
                    t10 = *(signed char *)((t9 + 0x0));
                    t9 = (t9 + 0x1);
                    *(unsigned char *)((t8 + 0x0)) = t10;
                    t8 = (t8 + 0x1);
                    if ((unsigned int)t8 >= (unsigned int)((((int)stk + 0) + 0xC) + 0xC)) {
                        break;
                    }
                }
            }
        }
        *(unsigned int *)(((int)stk + 4)) = (*(int *)((a4 + 0x1C)));
        FUN_8c2259ee((((int)stk + 0) + 0xC));
        FUN_8c2259ee(((((int)stk + 0) + 0xC) + 0x20));
        t70 = (*(int *)(((int)stk + 4)));
    } else {
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0xC);
        kmiCopyFromFrameBuffer((*(int *)(((int)stk + 0))), ((*(int *)((a4 + 0x1C))) + ((*(int *)((0x8C2A64B8 + (t0 << 2)))) - 12)), 0x10);
        t30 = ((((int)stk + 0) + 0xC) + 0xC);
        t31 = (*(int *)(((int)stk + 4)));
        for (;;) {
            t32 = *(signed char *)((t31 + 0x0));
            t31 = (t31 + 0x1);
            *(unsigned char *)((t30 + 0x0)) = t32;
            t30 = (t30 + 0x1);
            if ((unsigned int)t30 >= (unsigned int)((((int)stk + 0) + 0xC) + 0x10)) {
                break;
            }
        }
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0xC);
        t33 = *(int *)((a4 + 0x1C));
        *(unsigned int *)(((int)stk + 8)) = t33;
        *(unsigned int *)(((int)stk + 8)) = (t33 + ((*(int *)((0x8C2A64B8 + (t0 << 2)))) - 12));
        FUN_8c2259ee((*(int *)(((int)stk + 0))));
        FUN_8c2259ee(((*(int *)(((int)stk + 0))) + 0x20));
        kmiCopyToFrameBuffer((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 0))), 0x10);
        *(unsigned int *)(((int)stk + 0)) = 0x8C2A64E4;
        if ((unsigned int)((*(int *)(((t0 << 2) + 0x8C2A64E4))) - 16) > (unsigned int)0x0) {
            t43 = *(int *)((0x8C2A64B8 + (t0 << 2)));
            t44 = *(int *)(((int)stk + 4));
            t45 = *(int *)((a4 + 0x1C));
            *(unsigned int *)(((int)stk + 8)) = (t44 + 0x4);
            kmiCopyToFrameBuffer((t45 + (t43 + 0x4)), (t44 + 0x4), ((*(int *)(((t0 << 2) + (*(int *)(((int)stk + 0)))))) - 16));
        }
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0xC);
        kmiCopyFromFrameBuffer((*(int *)(((int)stk + 0))), ((*(int *)((a4 + 0x1C))) + ((*(int *)((0x8C2A64B8 + ((t0 + 0x1) << 2)))) - 12)), 0x10);
        t59 = (((int)stk + 0) + 0xC);
        t60 = (((*(int *)(((t0 << 2) + 0x8C2A64E4))) + (*(int *)(((int)stk + 4)))) - 12);
        for (;;) {
            t61 = *(signed char *)((t60 + 0x0));
            t60 = (t60 + 0x1);
            *(unsigned char *)((t59 + 0x0)) = t61;
            t59 = (t59 + 0x1);
            if ((unsigned int)t59 >= (unsigned int)((((int)stk + 0) + 0xC) + 0xC)) {
                break;
            }
        }
        t62 = *(int *)((a4 + 0x1C));
        t63 = *(int *)((0x8C2A64B8 + ((t0 + 0x1) << 2)));
        FUN_8c2259ee((((int)stk + 0) + 0xC));
        FUN_8c2259ee(((((int)stk + 0) + 0xC) + 0x20));
        t70 = (t62 + (t63 - 12));
    }
    kmiCopyToFrameBuffer(t70, (((int)stk + 0) + 0xC), 0x10);
    return 0x0;
}


int FUN_8c275d64(int a4, int a5, int a6, float f4)
{
    int stk[2];
    register float u0;
    register int t72;
    register int t73;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register float u12;
    register int t13;
    register int t18;
    register float u45;
    register int t93;
    register int t74;
    register float u11;
    register float u14;
    register float u15;
    register float u16;
    float u17;
    register int t61;
    register int t64;
    register int t65;
    register float u66;
    register float u46;
    float u47;
    register float u48;
    float u49;
    register float u57;

    *(unsigned int *)(((int)stk + 4)) = a5;
    u0 = *(float *)0x8C32FDC4;
    *(unsigned int *)(((int)stk + 0)) = (a4 + 0x30);
    t2 = *(int *)(((int)stk + 4));
    t72 = 0x0;
    t73 = a6;
    if ((int)0x2 < (int)t2) {
        t3 = 0x8C32FDC4;
        t4 = a5;
        t5 = a6;
        t6 = 0x2;
        t7 = 0x0;
        t8 = a6;
        t9 = a4;
        t10 = (a4 + 0x18);
        for (;;) {
            u12 = (((struct oC_float *)(t9))->v);
            t13 = *(int *)(((int)stk + 0));
            t18 = 0x1;
            if ((u12 > 0.0f) && (((1.0f / u0) > u12) && ((u14 = (((struct oC_float *)(t10))->v), u11 = u14, u11 > 0.0f) && ((u15 = (((struct oC_float *)(t10))->v), (1.0f / u0) > u15) && ((u16 = (((struct oC_float *)(t13))->v), u11 = u16, u11 > 0.0f) && (u17 = (((struct oC_float *)(t13))->v), (1.0f / u0) > u17)))))) {
                t18 = 0x0;
            }
            if (t18 == 0) {
                if (t7 == 0) {
                    t3 = (*(int *)((t9 + 0x0)));
                    t8 = (t8 + 0x1C);
                    *(unsigned int *)(((t8 - 0x4) + 0x0)) = t3;
                    t8 = (t8 - 0x4);
                    t3 = 0xE0000000;
                    *(float *)(((t8 - 0x4) + 0x0)) = ((((struct o4_float *)(t9))->v));
                    t8 = (t8 - 0x4);
                    *(float *)(((t8 - 0x4) + 0x0)) = ((((struct o8_float *)(t9))->v));
                    t8 = (t8 - 0x4);
                    *(float *)(((t8 - 0x4) + 0x0)) = ((((struct oC_float *)(t9))->v));
                    t8 = (t8 - 0x4);
                    *(float *)(((t8 - 0x4) + 0x0)) = ((((struct o10_float *)(t9))->v));
                    t8 = (t8 - 0x4);
                    *(float *)(((t8 - 0x4) + 0x0)) = ((((struct o14_float *)(t9))->v));
                    t8 = (t8 - 0x4);
                    *(unsigned int *)(((t8 - 0x4) + 0x0)) = t3;
                    t8 = (t8 - 0x4);
                    _builtin_prefetch((void *)t8);
                    t8 = (t8 + 0x20);
                }
                t3 = (*(int *)((t10 + 0x0)));
                t8 = (t8 + 0x1C);
                *(unsigned int *)(((t8 - 0x4) + 0x0)) = t3;
                t8 = (t8 - 0x4);
                t3 = 0xE0000000;
                *(float *)(((t8 - 0x4) + 0x0)) = ((((struct o4_float *)(t10))->v));
                t8 = (t8 - 0x4);
                *(float *)(((t8 - 0x4) + 0x0)) = ((((struct o8_float *)(t10))->v));
                t8 = (t8 - 0x4);
                *(float *)(((t8 - 0x4) + 0x0)) = ((((struct oC_float *)(t10))->v));
                t8 = (t8 - 0x4);
                *(float *)(((t8 - 0x4) + 0x0)) = ((((struct o10_float *)(t10))->v));
                t8 = (t8 - 0x4);
                *(float *)(((t8 - 0x4) + 0x0)) = ((((struct o14_float *)(t10))->v));
                t8 = (t8 - 0x4);
                *(unsigned int *)(((t8 - 0x4) + 0x0)) = t3;
                t8 = (t8 - 0x4);
                _builtin_prefetch((void *)t8);
                t8 = (t8 + 0x20);
                t7 = (t7 + 0x1);
                t61 = t2;
                t64 = t4;
                t65 = t5;
                u66 = u11;
            } else {
                if (t7 != 0) {
                    t3 = (*(int *)((t10 + 0x0)));
                    t8 = (t8 + 0x1C);
                    *(unsigned int *)(((t8 - 0x4) + 0x0)) = t3;
                    t8 = (t8 - 0x4);
                    t3 = 0xF0000000;
                    *(float *)(((t8 - 0x4) + 0x0)) = ((((struct o4_float *)(t10))->v));
                    t8 = (t8 - 0x4);
                    *(float *)(((t8 - 0x4) + 0x0)) = ((((struct o8_float *)(t10))->v));
                    t8 = (t8 - 0x4);
                    *(float *)(((t8 - 0x4) + 0x0)) = ((((struct oC_float *)(t10))->v));
                    t8 = (t8 - 0x4);
                    *(float *)(((t8 - 0x4) + 0x0)) = ((((struct o10_float *)(t10))->v));
                    t8 = (t8 - 0x4);
                    *(float *)(((t8 - 0x4) + 0x0)) = ((((struct o14_float *)(t10))->v));
                    t8 = (t8 - 0x4);
                    *(unsigned int *)(((t8 - 0x4) + 0x0)) = t3;
                    t8 = (t8 - 0x4);
                    _builtin_prefetch((void *)t8);
                    t7 = 0x0;
                    t8 = (t8 + 0x20);
                }
                u45 = (((struct oC_float *)(t9))->v);
                if (((u45 > 0.0f) && ((1.0f / u0) > u45)) || (((u46 = (((struct oC_float *)(t10))->v), u11 = u46, u11 > 0.0f) && (u47 = (((struct oC_float *)(t10))->v), u11 = u47, (1.0f / u0) > u11)) || ((u48 = (((struct oC_float *)(t13))->v), u11 = u48, u11 > 0.0f) && (u49 = (((struct oC_float *)(t13))->v), u11 = u49, (1.0f / u0) > u11)))) {
                    t4 = t10;
                    t5 = t13;
                    t8 = (FUN_8c275f04(t9, t4, t5, t8));
                } else {
                    t61 = t2;
                    t64 = t4;
                    t65 = t5;
                    u57 = u11;
                }
                u66 = u57;
            }
            u11 = u66;
            t2 = t61;
            t3 = (*(int *)(((int)stk + 0)));
            t4 = t64;
            t5 = t65;
            t6 = (t6 + 0x1);
            t9 = t10;
            t3 = (t3 + 0x18);
            *(unsigned int *)(((int)stk + 0)) = t3;
            t2 = (*(int *)(((int)stk + 4)));
            t10 = t13;
            if ((int)t6 < (int)t2) continue;
            break;
        }
        t72 = t7;
        t73 = t8;
        t74 = t13;
    }
    t93 = t73;
    if (t72 != 0) {
        *(unsigned int *)((((t73 + 0x1C) - 0x4) + 0x0)) = (*(int *)((t74 + 0x0)));
        *(float *)(((((t73 + 0x1C) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(t74))->v));
        *(float *)((((((t73 + 0x1C) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(t74))->v));
        *(float *)(((((((t73 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(t74))->v));
        *(float *)((((((((t73 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o10_float *)(t74))->v));
        *(float *)(((((((((t73 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o14_float *)(t74))->v));
        *(unsigned int *)((((((((((t73 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
        _builtin_prefetch((void *)((((((((t73 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
        t93 = (((((((((t73 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    return t93;
}

int kmCreateTABuffer(int a4, int a5)
{
    int stk[8];
    register int t0;
    register int t1;
    register int t27;
    register int t34;
    register int t40;
    register int t53;

    (((struct o0_uint *)0x8C32FB24)->v) = 0x2;
    (((struct o0_uint *)0x8C32FAD0)->v) = a4;
    (((struct o4_uint *)0x8C32FB24)->v) = a5;
    t0 = (((struct o0_int *)0x8C2AAEE8)->v);
    *(unsigned int *)(((int)stk + 12)) = t0;
    if (t0 != 0x80000000) {
        t1 = (((struct o0_int *)0x8C2AAEE8)->v);
        (((struct o0_uint *)0x8C2AAEE8)->v) = (t1 | 0x100);
        if ((t1 | 0x100) == 0xB00) {
            (((struct o0_uint *)0x8C2AAEE8)->v) = 0x80000000;
            t53 = (kmiAllocSysConfig(((((struct o0_int *)0x8C32FB24)->v))));
        }
    } else {
        (((struct o4_uint *)0x8C2AAEE8)->v) = 0x1;
        (((struct o8_uint *)0x8C32F838)->v) = ((((struct o0_int *)0x8C32F838)->v));
        *(unsigned int *)(((((((struct o0_int *)0x8C32F838)->v)) << 2) + 0x8C32F828)) = 0x2;
        *(unsigned int *)0x8C32F6E8 = 0x0;
        (((struct o18_uint *)0x8C32F838)->v) = 0x1;
        *(unsigned int *)(((((int)stk + 12) + 0x4) + 0x0)) = ((*(int *)((a4 + 0x10))) & 0x1);
        *(unsigned int *)((((((int)stk + 12) + 0x4) + 0x4) + 0x0)) = (0x2 & (*(int *)((a4 + 0x10))));
        *(unsigned int *)((((((int)stk + 12) + 0x4) + 0x8) + 0x0)) = ((*(int *)((a4 + 0x10))) & 0x4);
        *(unsigned int *)((((((int)stk + 12) + 0x4) + 0xC) + 0x0)) = ((*(int *)((a4 + 0x10))) & 0x8);
        *(int *)((int)stk + 8) = 0x0;
        kmiChkActiveListType((*(int *)(((((int)stk + 12) + 0x4) + 0x0))), (*(int *)((((((int)stk + 12) + 0x4) + 0x4) + 0x0))), (*(int *)((((((int)stk + 12) + 0x4) + 0x8) + 0x0))), (*(int *)((((((int)stk + 12) + 0x4) + 0xC) + 0x0))), 0x0);
        *(int *)((int)stk + 4) = 0x1;
        *(int *)((int)stk + 0) = 0x0;
        t27 = kmiGetPackOBPParam((*(int *)(((((int)stk + 12) + 0x4) + 0x0))), (*(int *)((((((int)stk + 12) + 0x4) + 0x4) + 0x0))), (*(int *)((((((int)stk + 12) + 0x4) + 0x8) + 0x0))), (*(int *)((((((int)stk + 12) + 0x4) + 0xC) + 0x0))), 0x0, 0x1);
        kmiGetNativeRegOBPSize(t27);
        (((struct o4_uint *)0x8C32FB24)->v) = ((unsigned int)((((struct o4_int *)0x8C32FB24)->v)) >> 1);
        kmiGetDisplayData(0xFF, ((((struct o18_int *)0x8C32FAD0)->v)), ((((struct o24_int *)0x8C32FAD0)->v)));
        t34 = (((struct oC_int *)0x8C32FB24)->v);
        if ((unsigned int)((((struct o4_int *)0x8C32FB24)->v)) > (unsigned int)((-t34) + 0x200000)) {
            (((struct o4_uint *)0x8C32FB24)->v) = ((-t34) + 0x200000);
        }
        t53 = kmiTAallocEx(((((struct o4_int *)0x8C32FB24)->v)), 0x8C32FBB0, 0x8C32FBB4);
        if (t53 == 0) {
            *(unsigned int *)0x8C32F934 = ((((struct o4_int *)0x8C32FB24)->v));
            *(int *)((int)stk + 8) = 0x0;
            t40 = (((struct o18_int *)0x8C32FAD0)->v);
            *(int *)((int)stk + 4) = (t27 & (~t40));
            kmiSetTAEnvironment(((unsigned int)((((struct o0_int *)0x8C32F548)->v)) >> 7), ((unsigned int)((((struct o4_int *)0x8C32F548)->v)) >> 7), ((unsigned int)((((struct o8_int *)0x8C32F548)->v)) >> 7), ((unsigned int)((((struct oC_int *)0x8C32F548)->v)) >> 7), (t27 & (~t40)));
            *(unsigned int *)0x8C32F6E8 = 0x1;
        }
    }
    return t53;
}

