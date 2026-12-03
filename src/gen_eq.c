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

int FUN_8c01fe48(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[8];
    register int t1;
    register int t3;
    register int t13;
    register int t20;
    register int t25;
    register int t26;
    register float t28;
    register float t30;

    t1 = (((struct o4_int *)0x8C10BA0C)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C10BA0C)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C10BA0C)->v));
    t3 = (((struct oC_int *)0x8C10BA0C)->v);
    FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
    jtTranslate(((((struct oB8_float *)(a5))->v)), ((((struct oFC_float *)(a5))->v)), ((((struct oC0_float *)(a5))->v)));
    FUN_8c1045cc(((((struct o244_int *)(a5))->v)));
    jtCalcPoint((((int)stk + 0) + 0xC), ((int)stk + 0));
    t13 = *(int *)(((a5 + 0x844) + 0x4));
    (((struct oA0_uint *)(a4))->v) = ((((struct o844_int *)(a5))->v));
    *(unsigned int *)(((a4 + 0xA0) + 0x4)) = t13;
    *(unsigned int *)(((a4 + 0xA0) + 0x8)) = (*(int *)(((a5 + 0x844) + 0x8)));
    FUN_8c27a8a0();
    t20 = jtArcTan((((((struct o88_float *)(a4))->v)) - ((((struct oA0_float *)(a4))->v))), (((((struct o90_float *)(a4))->v)) - ((((struct oA8_float *)(a4))->v))));
    t25 = jtArcTan(((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))) - ((((struct oA0_float *)(a4))->v))), (((((struct o8_float *)(((int)stk + 0)))->v)) - ((((struct oA8_float *)(a4))->v))));
    t26 = FUN_8c0b2f70(t20, t25, 0x48);
    FUN_8c0b2f50((a4 + 0x88), (a4 + 0xA0));
    t28 = FUN_8c0b2f50(((int)stk + 0), (a4 + 0xA0));
    t30 = FUN_8c0b2fec(((((struct oBC_float *)(a4))->v)), t28, 0.555555582f);
    (((struct o88_float *)(a4))->v) = (((t30 * (FUN_8c27cc70(t26)))) + ((((struct oA0_float *)(a4))->v)));
    (((struct o8C_float *)(a4))->v) = (FUN_8c0b2fec(((((struct o8C_float *)(a4))->v)), ((((struct o4_float *)(((int)stk + 0)))->v)), 2.22222233f));
    (((struct o90_float *)(a4))->v) = (((t30 * (FUN_8c272f90(t26)))) + ((((struct oA8_float *)(a4))->v)));
    (((struct oC4_uint *)(a4))->v) = (jtArcTan((((((struct o88_float *)(a4))->v)) - ((((struct oA0_float *)(a4))->v))), (((((struct o90_float *)(a4))->v)) - ((((struct oA8_float *)(a4))->v)))));
    (((struct oC0_uint *)(a4))->v) = (FUN_8c0b2f70(((((struct oC0_int *)(a4))->v)), t3, 0x222));
    (((struct oC8_uint *)(a4))->v) = (FUN_8c0b2f70(((((struct oC8_int *)(a4))->v)), 0x0, 0xB6));
    return 0xC8;
}

int FUN_8c0c9e6c(int a4, int a5, int a6, int a7)
{
    int t0;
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
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t17;
    register float u0;
    register float u1;

    *(unsigned int *)0x8C2CBC34 = 0x0;
    *(unsigned int *)0x8C2CBB28 = 0x0;
    t2 = 0x8C2CBC34;
    t3 = a4;
    t4 = a5;
    t5 = a6;
    t6 = a7;
    t7 = 0x0;
    t8 = 0x0;
    t9 = 0x8C2CBBF8;
    t10 = 0x0;
    for (;;) {
        t11 = *(int *)0x8C2CBBE0;
        if ((unsigned int)t11 > (unsigned int)t10) {
            t12 = 0x0;
            t13 = t12;
            t13 = (t13 << 2);
            t13 = (t13 << 1);
            t13 = (t13 + t12);
            t13 = (t13 << 2);
            t13 = (t13 << 2);
            t13 = (t13 + 0x8C2CBE44);
            for (;;) {
                if ((unsigned int)(*(int *)0x8C2CBCB0) <= (unsigned int)t12) {
                    if ((t12 == (*(int *)0x8C2CBCB0)) && (t0 = (((struct o0_int *)0x8C2CC3E4)->v), t0 != 0)) {
                        t3 = 0x8C2CBBF8;
                        t2 = t3;
                        t2 = (t2 + 0x4);
                        t2 = (t2 + t8);
                        u0 = (*(float *)((t2 + 0x0)));
                        if ((((((struct o2C_float *)0x8C2CC3E4)->v))) > u0) {
                            t6 = ((((struct o28_int *)0x8C2CC3E4)->v));
                            if (t6 != 0) {
                                t5 = 0x8C2CBC34;
                                t14 = t8;
                                t14 = (t14 + t3);
                                t15 = *(int *)((t5 + 0x0));
                                t3 = 0x8C2CBC38;
                                t4 = t15;
                                t4 = (t4 << 1);
                                t4 = (t4 + t15);
                                t2 = (*(int *)((t14 + 0x0)));
                                t4 = (t4 << 2);
                                t15 = *(int *)((t14 + 0x4));
                                t4 = (t4 + t3);
                                *(unsigned int *)((t4 + 0x0)) = t2;
                                *(unsigned int *)((t4 + 0x4)) = t15;
                                *(unsigned int *)((t4 + 0x8)) = (*(int *)((t14 + 0x8)));
                                *(unsigned int *)((t6 + 0x0)) = t4;
                                *(unsigned int *)((t5 + 0x0)) = ((*(int *)((t5 + 0x0))) + 0x1);
                            }
                            t3 = (*(int *)((t7 + 0x8C2CBBE4)));
                            if (t3 != 0) {
                                t14 = 0x8C2CBB28;
                                t4 = (*(int *)((t14 + 0x0)));
                                t6 = 0x8C2CBB2C;
                                t2 = t4;
                                t2 = (t2 << 2);
                                t2 = (t2 << 1);
                                t2 = (t2 + t4);
                                t2 = (t2 << 2);
                                t5 = ((((struct o4_int *)0x8C2CC3E4)->v));
                                t2 = (t2 + t6);
                                t4 = ((((struct o8_int *)0x8C2CC3E4)->v));
                                *(unsigned int *)((t2 + 0x0)) = t5;
                                *(unsigned int *)((t2 + 0x4)) = t4;
                                t5 = ((((struct oC_int *)0x8C2CC3E4)->v));
                                t4 = ((((struct o10_int *)0x8C2CC3E4)->v));
                                *(unsigned int *)((t2 + 0x8)) = t5;
                                *(unsigned int *)((t2 + 0xC)) = t4;
                                t5 = ((((struct o14_int *)0x8C2CC3E4)->v));
                                t4 = ((((struct o18_int *)0x8C2CC3E4)->v));
                                *(unsigned int *)((t2 + 0x10)) = t5;
                                *(unsigned int *)((t2 + 0x14)) = t4;
                                t5 = ((((struct o1C_int *)0x8C2CC3E4)->v));
                                t4 = ((((struct o20_int *)0x8C2CC3E4)->v));
                                *(unsigned int *)((t2 + 0x18)) = t5;
                                *(unsigned int *)((t2 + 0x1C)) = t4;
                                *(unsigned int *)((t2 + 0x20)) = ((((struct o24_int *)0x8C2CC3E4)->v));
                                *(unsigned int *)((t3 + 0x0)) = t2;
                                *(unsigned int *)((t14 + 0x0)) = ((*(int *)((t14 + 0x0))) + 0x1);
                            }
                        }
                    }
                    t9 = (t9 + 0xC);
                    t8 = (t8 + 0xC);
                    t7 = (t7 + 0x4);
                    t10 = (t10 + 0x1);
                    t15 = *(int *)0x8C2CBBE0;
                    if ((unsigned int)t15 > (unsigned int)t10) {
                        t12 = 0x0;
                        t13 = t12;
                        t13 = (t13 << 2);
                        t13 = (t13 << 1);
                        t13 = (t13 + t12);
                        t13 = (t13 << 2);
                        t13 = (t13 << 2);
                        t13 = (t13 + 0x8C2CBE44);
                        continue;
                    }
                    return t15;
                }
                t4 = t13;
                t3 = t9;
                t15 = FUN_8c0c8a30(t3, t4);
                if (t15 != 0) {
                    break;
                }
                t12 = (t12 + 0x1);
                t13 = (t13 + 0x90);
            }
            t2 = t12;
            t2 = (t2 << 2);
            t14 = (*(int *)((t2 + 0x8C2CBCB4)));
            if (t14 != 0) {
                t2 = 0x8C2CBC34;
                t5 = t8;
                t3 = 0x8C2CBBF8;
                t4 = (*(int *)((t2 + 0x0)));
                t5 = (t5 + t3);
                t6 = 0x8C2CBC38;
                t13 = (((t4 << 1) + t4) << 2);
                t4 = (*(int *)((t5 + 0x0)));
                t3 = (*(int *)((t5 + 0x4)));
                *(unsigned int *)(((t13 + t6) + 0x0)) = t4;
                *(unsigned int *)(((t13 + t6) + 0x4)) = t3;
                t3 = (*(int *)((t5 + 0x8)));
                *(unsigned int *)(((t13 + t6) + 0x8)) = t3;
                *(unsigned int *)((t14 + 0x0)) = (t13 + t6);
                *(unsigned int *)((t2 + 0x0)) = ((*(int *)((t2 + 0x0))) + 0x1);
                t13 = t3;
                t15 = t4;
                t16 = t5;
                t17 = t6;
            }
            t3 = t13;
            t4 = t15;
            t5 = t16;
            t6 = t17;
            t3 = (*(int *)((t7 + 0x8C2CBBE4)));
            if (t3 != 0) {
                t14 = 0x8C2CBB28;
                t4 = (*(int *)((t14 + 0x0)));
                t2 = t4;
                t2 = (t2 << 2);
                t2 = (t2 << 1);
                t2 = (t2 + t4);
                t4 = 0x8C2CBCDC;
                t6 = 0x8C2CBB2C;
                t5 = (*(int *)(((((((t12 << 2) << 1) + t12) << 2) + t4) + 0x0)));
                t2 = (t2 << 2);
                t13 = (((((t12 << 2) << 1) + t12) << 2) + t4);
                t4 = (*(int *)(((((((t12 << 2) << 1) + t12) << 2) + t4) + 0x4)));
                t2 = (t2 + t6);
                *(unsigned int *)((t2 + 0x0)) = t5;
                *(unsigned int *)((t2 + 0x4)) = t4;
                t5 = (*(int *)((t13 + 0x8)));
                t4 = (*(int *)((t13 + 0xC)));
                *(unsigned int *)((t2 + 0x8)) = t5;
                *(unsigned int *)((t2 + 0xC)) = t4;
                t5 = (*(int *)((t13 + 0x10)));
                t4 = (*(int *)((t13 + 0x14)));
                *(unsigned int *)((t2 + 0x10)) = t5;
                *(unsigned int *)((t2 + 0x14)) = t4;
                t5 = (*(int *)((t13 + 0x18)));
                t4 = (*(int *)((t13 + 0x1C)));
                *(unsigned int *)((t2 + 0x18)) = t5;
                *(unsigned int *)((t2 + 0x1C)) = t4;
                *(unsigned int *)((t2 + 0x20)) = (*(int *)((t13 + 0x20)));
                *(unsigned int *)((t3 + 0x0)) = t2;
                *(unsigned int *)((t14 + 0x0)) = ((*(int *)((t14 + 0x0))) + 0x1);
            }
            if ((t12 == (*(int *)0x8C2CBCB0)) && (t1 = (((struct o0_int *)0x8C2CC3E4)->v), t1 != 0)) {
                t3 = 0x8C2CBBF8;
                t2 = t3;
                t2 = (t2 + 0x4);
                t2 = (t2 + t8);
                u0 = (*(float *)((t2 + 0x0)));
                if (((((struct o2C_float *)0x8C2CC3E4)->v)) > u0) {
                    t6 = ((((struct o28_int *)0x8C2CC3E4)->v));
                    if (t6 != 0) {
                        t5 = 0x8C2CBC34;
                        t14 = t8;
                        t14 = (t14 + t3);
                        t12 = *(int *)((t5 + 0x0));
                        t3 = 0x8C2CBC38;
                        t4 = t12;
                        t4 = (t4 << 1);
                        t4 = (t4 + t12);
                        t2 = (*(int *)((t14 + 0x0)));
                        t4 = (t4 << 2);
                        t12 = *(int *)((t14 + 0x4));
                        t4 = (t4 + t3);
                        *(unsigned int *)((t4 + 0x0)) = t2;
                        *(unsigned int *)((t4 + 0x4)) = t12;
                        *(unsigned int *)((t4 + 0x8)) = (*(int *)((t14 + 0x8)));
                        *(unsigned int *)((t6 + 0x0)) = t4;
                        *(unsigned int *)((t5 + 0x0)) = ((*(int *)((t5 + 0x0))) + 0x1);
                    }
                    t3 = (*(int *)((t7 + 0x8C2CBBE4)));
                    if (t3 != 0) {
                        t14 = 0x8C2CBB28;
                        t4 = (*(int *)((t14 + 0x0)));
                        t6 = 0x8C2CBB2C;
                        t2 = t4;
                        t2 = (t2 << 2);
                        t2 = (t2 << 1);
                        t2 = (t2 + t4);
                        t2 = (t2 << 2);
                        t5 = ((((struct o4_int *)0x8C2CC3E4)->v));
                        t2 = (t2 + t6);
                        t4 = ((((struct o8_int *)0x8C2CC3E4)->v));
                        *(unsigned int *)((t2 + 0x0)) = t5;
                        *(unsigned int *)((t2 + 0x4)) = t4;
                        t5 = ((((struct oC_int *)0x8C2CC3E4)->v));
                        t4 = ((((struct o10_int *)0x8C2CC3E4)->v));
                        *(unsigned int *)((t2 + 0x8)) = t5;
                        *(unsigned int *)((t2 + 0xC)) = t4;
                        t5 = ((((struct o14_int *)0x8C2CC3E4)->v));
                        t4 = ((((struct o18_int *)0x8C2CC3E4)->v));
                        *(unsigned int *)((t2 + 0x10)) = t5;
                        *(unsigned int *)((t2 + 0x14)) = t4;
                        t5 = ((((struct o1C_int *)0x8C2CC3E4)->v));
                        t4 = ((((struct o20_int *)0x8C2CC3E4)->v));
                        *(unsigned int *)((t2 + 0x18)) = t5;
                        *(unsigned int *)((t2 + 0x1C)) = t4;
                        *(unsigned int *)((t2 + 0x20)) = ((((struct o24_int *)0x8C2CC3E4)->v));
                        *(unsigned int *)((t3 + 0x0)) = t2;
                        *(unsigned int *)((t14 + 0x0)) = ((*(int *)((t14 + 0x0))) + 0x1);
                    }
                }
                u1 = u0;
            }
            u0 = u1;
            t9 = (t9 + 0xC);
            t8 = (t8 + 0xC);
            t7 = (t7 + 0x4);
            t10 = (t10 + 0x1);
            continue;
        }
        break;
    }
    return t11;
}


float FUN_8c0a8a14(int a4)
{
    int stk[10];
    register int t1;
    register int t2;
    register float t6;
    register int t7;
    register int t8;
    register int t9;
    register float u10;
    register float u11;
    register int t23;
    register int t24;
    register int t25;
    register int t26;
    register int t32;
    register int t34;
    register int t37;
    register float t43;
    register int t46;
    register int t49;
    register int t50;
    register float u51;
    register float u52;
    register float u53;
    register float u73;
    register int t48;

    t1 = ((((struct o10C_int *)(a4))->v));
    t2 = 0x0;
    for (;;) {
        if (((unsigned short)(*(short *)((t1 + 0x14))) & 0x18) == 0) {
            break;
        }
        t1 = (t1 + 0x18);
        t2 = (t2 + 0x1);
    }
    t6 = FUN_8c274194((((((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0xB8), t1);
    t7 = t2;
    t8 = (t1 + 0x18);
    t9 = (t2 + 0x1);
    u10 = t6;
    u11 = t6;
    for (;;) {
        if ((unsigned int)((((struct o108_int *)(a4))->v)) <= (unsigned int)t9) {
            break;
        }
        if (((unsigned short)(*(short *)((t8 + 0x14))) & 0x18) == 0) {
            u10 = (FUN_8c274194((((((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0xB8), t8));
            if (u11 > u10) {
                u11 = u10;
                t7 = t9;
            }
        }
        t9 = (t9 + 0x1);
        t8 = (t8 + 0x18);
    }
    t23 = (((struct o10C_int *)(a4))->v);
    t24 = (((struct o84_short *)(a4))->v);
    if ((short)t24 == t7) {
        t25 = (((struct o108_int *)(a4))->v);
        t26 = (short)t24;
        for (;;) {
            t26 = (t26 + 0x1);
            if ((unsigned int)t26 >= (unsigned int)t25) {
                t26 = 0x0;
            }
            if (((unsigned short)(*(short *)(((t23 + 0x14) + ((((t26 << 1) + t26) << 2) << 1)))) & 0x18) == 0) {
                break;
            }
        }
        t32 = (((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v);
        t34 = *(int *)(((t32 + 0xB8) + 0x4));
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct oB8_int *)(t32))->v));
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t34;
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)(((t32 + 0xB8) + 0x8)));
        t37 = *(int *)(((t23 + ((((t26 << 1) + t26) << 2) << 1)) + 0x4));
        *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)(((t23 + ((((t26 << 1) + t26) << 2) << 1)) + 0x0)));
        *(unsigned int *)((((int)stk + 0) + 0x4)) = t37;
        *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t23 + ((((t26 << 1) + t26) << 2) << 1)) + 0x8)));
        njSubVector((((int)stk + 0) + 0xC), (((((struct o6C_int *)(a4))->v)) + 0x6C));
        njSubVector(((int)stk + 0), (((((struct o6C_int *)(a4))->v)) + 0x6C));
        t43 = FUN_8c104fbc((((int)stk + 0) + 0xC), ((int)stk + 0));
        if (t43 > 0.0f) {
            (((struct oA0_ushort *)(a4))->v) = 0x1;
        } else {
            (((struct oA0_ushort *)(a4))->v) = 0xFFFFFFFF;
        }
        t46 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t46))->v) = (((((struct oD0_int *)(t46))->v)) | 0x2000000);
        u73 = t43;
    } else {
        t49 = (short)t24;
        t50 = (short)t24;
        u51 = u10;
        u52 = 0.0f;
        u53 = 0.0f;
        for (;;) {
            if (t49 != t7) {
                t48 = t49;
                t48 = (t48 << 1);
                t48 = (t48 + t49);
                t48 = (t48 << 2);
                t48 = (t48 << 1);
                t48 = (t48 + (t23 + 0x10));
                u51 = (*(float *)((t48 + 0x0)));
                t49 = (t49 + 0x1);
                t48 = ((((struct o108_int *)(a4))->v));
                u51 = (u51 + u52);
                u52 = u51;
                if ((unsigned int)t49 >= (unsigned int)t48) {
                    t49 = 0x0;
                }
            } else {
                if (!(u52 > u53)) {
                    break;
                }
            }
            if (t50 != t7) {
                t50 = (t50 - 1);
                if ((int)t50 < 0) {
                    t50 = ((((struct o108_int *)(a4))->v));
                    t50 = (t50 - 1);
                }
                t48 = t50;
                t48 = (t48 << 1);
                t48 = (t48 + t50);
                t48 = (t48 << 2);
                t48 = (t48 << 1);
                t48 = (t48 + (t23 + 0x10));
                u51 = (*(float *)((t48 + 0x0)));
                u51 = (u51 + u53);
                u53 = u51;
                continue;
            }
            if (!(u53 > u52)) {
                t48 = 0xFFFFFFFF;
                (((struct oA0_ushort *)(a4))->v) = t48;
                return u51;
            }
        }
        (((struct oA0_ushort *)(a4))->v) = 0x1;
        u73 = u51;
    }
    return u73;
}

int FUN_8c095f68(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = (jtStageGetStageObjectID(0x69D, 0x79C));
    t1 = _jtActionSet(a4, 0x8C09617C, 0x8C096320, 0x8C096174, 0x8C0963C8, 0xB8, t0, 0x0);
    (((struct o70_uint *)(t1))->v) = a6;
    (((struct oB4_uint *)(t1))->v) = a5;
    t0 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(t1))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((t1 + 0x74) + 0x4)) = t0;
    *(unsigned int *)(((t1 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(t1))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(t1))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(t1))->v) = (*(int *)((a5 + 0x18)));
    (((struct o8C_float *)(t1))->v) = ((((struct o1C_float *)(a5))->v));
    (((struct o90_float *)(t1))->v) = ((((struct o20_float *)(a5))->v));
    (((struct o94_float *)(t1))->v) = ((((struct o24_float *)(a5))->v));
    t0 = *(int *)((a5 + 0x0));
    if ((a6 & 0x80) != 0) {
        if ((a6 & 0x10) != 0) {
            (((struct o9C_uint *)(t1))->v) = (*(int *)(((t0 << 2) + 0x8C1BDD3C)));
            (((struct o98_uint *)(t1))->v) = (*(int *)(((t0 << 2) + 0x8C1BDD58)));
            (((struct oA0_uint *)(t1))->v) = 0x0;
            (((struct oA8_uint *)(t1))->v) = (*(int *)(((t0 << 2) + 0x8C1BDD74)));
            (((struct oAC_uint *)(t1))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, (*(int *)(((t0 << 2) + 0x8C1BDD90)))));
        } else {
            (((struct o9C_uint *)(t1))->v) = (*(int *)(((t0 << 2) + 0x8C1BDD3C)));
            (((struct o98_uint *)(t1))->v) = (*(int *)(((t0 << 2) + 0x8C1BDD58)));
            (((struct oA0_uint *)(t1))->v) = (*(int *)((a5 + 0x2C)));
            (((struct oA8_uint *)(t1))->v) = (*(int *)(((t0 << 2) + 0x8C1BDD74)));
            (((struct oAC_uint *)(t1))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, (*(int *)(((t0 << 2) + 0x8C1BDD90)))));
        }
    } else {
        if ((a6 & 0x10) != 0) {
            (((struct o9C_uint *)(t1))->v) = (*(int *)(((t0 << 2) + 0x8C1BD754)));
            (((struct o98_uint *)(t1))->v) = (*(int *)(((t0 << 2) + 0x8C1BD86C)));
            (((struct oA0_uint *)(t1))->v) = 0x0;
            (((struct oA8_uint *)(t1))->v) = 0x0;
            (((struct oAC_uint *)(t1))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, (*(int *)(((t0 << 2) + 0x8C1BD984)))));
        } else {
            (((struct o9C_uint *)(t1))->v) = (*(int *)(((t0 << 2) + 0x8C1BD754)));
            (((struct o98_uint *)(t1))->v) = (*(int *)(((t0 << 2) + 0x8C1BD86C)));
            (((struct oA0_uint *)(t1))->v) = (*(int *)((a5 + 0x2C)));
            (((struct oA8_uint *)(t1))->v) = 0x0;
            (((struct oAC_uint *)(t1))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, (*(int *)(((t0 << 2) + 0x8C1BD984)))));
        }
    }
    return t1;
}

float FUN_8c0b6400(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    register float u17;
    register float u18;

    if (a6 == 0) {
        *(float *)((a4 + 0x0)) = 0.0f;
        (((struct o4_float *)(a4))->v) = 0.0f;
        (((struct o8_float *)(a4))->v) = 0.0f;
        u0 = 0.0f;
    } else {
        t0 = *(int *)((a5 + 0x4));
        t1 = *(int *)((a5 + 0x0));
        t2 = *(int *)((a5 + 0x8));
        u1 = *(float *)((t1 + 0x0));
        u2 = *(float *)((t0 + 0x0));
        u3 = *(float *)((t2 + 0x0));
        u4 = *(float *)((a7 + 0x0));
        u5 = (((struct o4_float *)(t1))->v);
        u6 = (((struct o4_float *)(t0))->v);
        u7 = (((struct o4_float *)(t2))->v);
        u8 = (((struct o4_float *)(a7))->v);
        u9 = (((struct o8_float *)(t1))->v);
        u10 = (((struct o8_float *)(t0))->v);
        u11 = (((struct o8_float *)(t2))->v);
        u12 = ((u2 - u1) * (u7 - u5));
        u13 = ((u3 - u1) * (u6 - u5));
        u14 = (((struct o8_float *)(a7))->v);
        u15 = (u12 - u13);
        if (0.0f > (u12 - u13)) {
            u16 = (u12 - u13);
            u16 = -u16;
            u15 = u16;
        }
        if (u15 > 0.100000001f) {
            u15 = ((u3 - u1) * (u8 - u5));
            u16 = ((u4 - u1) * (u6 - u5));
            u17 = (((((u4 - u1) * (u7 - u5))) - u15) / (u12 - u13));
            u15 = (((((u2 - u1) * (u8 - u5))) - u16) / (u12 - u13));
        } else {
            u12 = ((u2 - u1) * (u11 - u9));
            u13 = ((u3 - u1) * (u10 - u9));
            u16 = (u12 - u13);
            if (0.0f > (u12 - u13)) {
                u18 = (u12 - u13);
                u18 = -u18;
                u16 = u18;
            }
            if (u16 > 0.100000001f) {
                u16 = ((u3 - u1) * (u14 - u9));
                u3 = ((u4 - u1) * (u10 - u9));
                u18 = (((((u4 - u1) * (u11 - u9))) - u16) / (u12 - u13));
                u16 = (((((u2 - u1) * (u14 - u9))) - u3) / (u12 - u13));
            } else {
                u1 = ((u6 - u5) * (u11 - u9));
                u2 = ((u7 - u5) * (u10 - u9));
                u3 = (u1 - u2);
                if (0.0f > (u1 - u2)) {
                    u12 = (u1 - u2);
                    u12 = -u12;
                    u3 = u12;
                }
                if (!(u3 > 0.100000001f)) {
                    for (;;) {
                    }
                }
                u3 = ((u8 - u5) * (u10 - u9));
                u10 = ((u7 - u5) * (u14 - u9));
                u18 = (((((u8 - u5) * (u11 - u9))) - u10) / (u1 - u2));
                u16 = (((((u6 - u5) * (u14 - u9))) - u3) / (u1 - u2));
            }
            u17 = u18;
            u15 = u16;
        }
        t0 = *(int *)((a6 + 0x0));
        t1 = *(int *)((a6 + 0x4));
        t2 = *(int *)((a6 + 0x8));
        u1 = *(float *)((t0 + 0x0));
        u2 = (((*(float *)((t2 + 0x0))) - u1) * u15);
        u3 = (((struct o4_float *)(t0))->v);
        u5 = (((struct o8_float *)(t0))->v);
        u6 = (((struct o8_float *)(t1))->v);
        u7 = (((struct o8_float *)(t2))->v);
        u8 = ((((((struct o4_float *)(t1))->v)) - u3) * u17);
        u9 = ((((((struct o4_float *)(t2))->v)) - u3) * u15);
        *(float *)((a4 + 0x0)) = (u4 - ((((((*(float *)((t1 + 0x0))) - u1) * u17)) + u2) + u1));
        (((struct o4_float *)(a4))->v) = (((((struct o4_float *)(a7))->v)) - ((u8 + u9) + u3));
        u1 = ((u6 - u5) * u17);
        u2 = ((u7 - u5) * u15);
        u3 = (((struct o8_float *)(a7))->v);
        (((struct o8_float *)(a4))->v) = (u3 - ((u1 + u2) + u5));
        u0 = (u3 - ((u1 + u2) + u5));
    }
    return u0;
}


int FUN_8c08f254(int a4)
{
    int stk[6];
    register int t0;
    register int t18;
    register int t19;
    register int t31;
    register int t47;
    register int t48;
    register int t49;
    register int t50;
    register int t51;
    register float u52;
    register float u56;
    register int t73;
    register float u75;
    register float u77;
    int t5;
    register int t61;
    register int t62;
    register int t63;

    t0 = _jtActionGet(0x223);
    FUN_8c0b1288(((((struct o8_int *)0x8C90000C)->v)), 0.0f, 0.0f, -32767.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o8_int *)0x8C90000C)->v)));
    if ((t0 != 0) && (t5 = (((struct o84_int *)(t0))->v), t5 == 6)) {
        FUN_8c0b1288(((((struct o24_int *)0x8C90000C)->v)), 0.0f, 0.0f, -32766.0f);
        FUN_8c0b1234(0x8C1B6178, ((((struct o24_int *)0x8C90000C)->v)));
    } else {
        FUN_8c0b1288(((((struct o18_int *)0x8C90000C)->v)), 0.0f, 0.0f, -32766.0f);
        FUN_8c0b1234(0x8C1B6178, ((((struct o18_int *)0x8C90000C)->v)));
    }
    FUN_8c0c1d70(0x0);
    t18 = FUN_8c0c1bd4(((((struct oB0_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)));
    t19 = FUN_8c013ca8(t18, 0x2);
    FUN_8c0c1760((0x170 - t19), 0x22, ((((struct oB0_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), -2.0f);
    *(unsigned int *)(((int)stk + 0)) = ((((struct oB4_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
    *(unsigned int *)(((int)stk + 4)) = ((((struct oB8_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
    *(unsigned int *)(((int)stk + 8)) = ((((struct oBC_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
    t48 = (((struct o0_int *)0x8C90000C)->v);
    *(unsigned int *)(((int)stk + 12)) = ((((struct oC0_int *)(t48))->v));
    *(unsigned int *)(((int)stk + 16)) = 0x0;
    *(unsigned int *)(((int)stk + 20)) = 0x0;
    t31 = (((struct o74_int *)(a4))->v);
    if (t31 != 0) {
        if (t31 != 1) {
            t47 = 0x0;
            t49 = 0x8C90000C;
        } else {
            FUN_8c04abe0(((int)stk + 0), 0x2);
        }
    } else {
        FUN_8c04abe0(((int)stk + 0), 0x1);
    }
    if (((((struct o6C_int *)(a4))->v)) != 0) {
        t50 = 0x0;
        t51 = 0x0;
        for (;;) {
            u52 = *(float *)(((t50 + 0x8C180EC8) + 0x0));
            if (u52 != 0.0f) {
                t48 = 0x0;
                njControl3D(t48);
                t49 = ((((struct o70_int *)(a4))->v));
                t48 = 0x8C180EBC;
                t49 = (t49 << 2);
                t47 = t49;
                t47 = (t47 + t48);
                t48 = ((((struct o6C_int *)(a4))->v));
                t49 = (t49 + 0x8C180EB0);
                u56 = *(float *)((t49 + 0x0));
                t49 = t51;
                FUN_8c0c6538(t48, t49, 0x20, u56, (*(float *)((t47 + 0x0))), u52);
            } else {
                t61 = t47;
                t62 = t48;
                t63 = t49;
            }
            t51 = (t51 + 0x1);
            t47 = t61;
            t48 = t62;
            t49 = t63;
            t50 = (t50 + 0x4);
            if ((unsigned int)0x4 <= (unsigned int)t51) {
                break;
            }
        }
    }
    t73 = (((struct o70_int *)(a4))->v);
    u75 = *(float *)((((t73 << 2) + 0x8C180EBC) + 0x0));
    u77 = *(float *)((((t73 << 2) + 0x8C180EB0) + 0x0));
    return (FUN_8c0c78fc(0xFF787878, 0x0, u77, u75, (u77 + (float)(*(int *)(((t73 << 2) + 0x8C180E98)))), (u75 + (float)(*(int *)(((t73 << 2) + 0x8C180EA4)))), -1.0f));
}

int FUN_8c098f14(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t3;
    register float u0;
    register float u1;

    t0 = 0x120;
    if ((((((struct oA8_int *)(a4))->v)) & 0x120) != 0) {
    } else {
        if ((unsigned char)(*(signed char *)((a4 + 0x116))) != (unsigned char)(*(signed char *)((a4 + 0x117)))) {
            (((struct o115_uchar *)(a4))->v) = 0x0;
            (((struct o117_uchar *)(a4))->v) = (*(signed char *)((a4 + 0x116)));
            (((struct o154_uint *)(a4))->v) = 0x0;
        }
        if ((unsigned char)(*(signed char *)((a4 + 0x119))) != (unsigned char)(*(signed char *)((a4 + 0x11A)))) {
            (((struct o11B_uchar *)(a4))->v) = 0x0;
            (((struct o11A_uchar *)(a4))->v) = (*(signed char *)((a4 + 0x119)));
        }
        t1 = *(signed char *)((a4 + 0x119));
        if (((unsigned int)0xE <= (unsigned int)(unsigned char)t1) && ((unsigned int)(unsigned char)t1 <= (unsigned int)0x10)) {
            t1 = 0x116;
        } else {
            t0 = ((int (*)(int, int, int, int))((*(int *)((((unsigned char)(*(signed char *)((a4 + 0x116))) << 2) + 0x8C1C8CA0)))))(a4, 0x116, a6, a7);
        }
        t0 = *(signed char *)((a4 + 0x119));
        if ((unsigned char)t0 != 13) {
            t3 = ((int (*)(int, int, int, int))((*(int *)((((unsigned char)t0 << 2) + 0x8C1C8CA0)))))(a4, t1, a6, a7);
        }
        t1 = (((struct o140_int *)(a4))->v);
        if (t1 != 0) {
            FUN_8c0bb80c(((((struct o120_int *)(a4))->v)), ((((struct o144_int *)(a4))->v)), 0x0, ((((struct o138_int *)(a4))->v)), (t1), ((((struct o158_float *)(a4))->v)), ((((struct o160_float *)(a4))->v)));
        } else {
            u0 = (((struct o158_float *)(a4))->v);
            u1 = u0;
            if (u0 > 2.14748365e+09f) {
                u1 = (u0 + -4.2949673e+09f);
            }
            FUN_8c0be358(((((struct o120_int *)(a4))->v)), ((((struct o144_int *)(a4))->v)), 0x0, ((((struct o138_int *)(a4))->v)), (int)u1);
        }
        t1 = (((struct o154_int *)(a4))->v);
        if (t1 != 0) {
            t0 = (((struct o144_int *)(a4))->v);
            FUN_8c0bcf90(((((struct o120_int *)(a4))->v)), t0, 0x0, t0, (t1), 0.0f, ((((struct o16C_float *)(a4))->v)));
            FUN_8c0be7d8(((((struct o154_int *)(a4))->v)), (a4 + 0x16C), 0x0, 1.0f);
        }
        t1 = (((struct o150_int *)(a4))->v);
        t0 = 0x150;
        if (t1 != 0) {
            t3 = (((struct o8_int *)0x8C1B76A8)->v);
            if (t1 != t3) {
                if ((((((struct o84_float *)(a4))->v)) - ((((struct o100_float *)(a4))->v))) > 2.0f) {
                    (((struct o150_uint *)(a4))->v) = t3;
                    (((struct o168_float *)(a4))->v) = 0.0f;
                }
            }
            t1 = FUN_8c0be7d8(((((struct o150_int *)(a4))->v)), (a4 + 0x168), 0x1, 1.0f);
            t3 = t1;
            if (t1 != 0) {
                (((struct o150_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B76A8)->v));
                (((struct o168_float *)(a4))->v) = 0.0f;
                t3 = 0x150;
            }
            t0 = t3;
        }
    }
    return t0;
}


