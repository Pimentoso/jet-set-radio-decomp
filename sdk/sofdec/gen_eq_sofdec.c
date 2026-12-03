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


int ADX_DecodeInfoWav(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14)
{
    register int t0;
    register int t1;
    int t2;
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

    if ((int)a5 > 0) {
        t3 = 0x0;
        for (;;) {
            t4 = FUN_8c01386c((t3 + a4), ((((struct o0_int *)0x8C2AF7C8)->v)), 0x4);
            if (t4 != 0) {
                t3 = (t3 + 0x1);
                if ((int)t3 >= (int)a5) {
                    break;
                }
                continue;
            }
            break;
        }
        t4 = t3;
    } else {
        t4 = 0x0;
    }
    t3 = 0xFFFFFFFF;
    if (t4 != a5) {
        t5 = (t4 % 0x4);
        t6 = 0xFFFFFFFF;
        if (t5 == 0) {
            t5 = 0xFFFFFFFF;
            if ((int)(unsigned short)(*(short *)((((t4 + 0x8) + a4) + 0x0))) <= (int)0x1) {
                if ((int)a5 > 0) {
                    t7 = 0x0;
                    for (;;) {
                        t8 = FUN_8c01386c((t7 + a4), ((((struct o8_int *)0x8C2AF7C8)->v)), 0x4);
                        if (t8 != 0) {
                            t7 = (t7 + 0x1);
                            if ((int)t7 >= (int)a5) {
                                break;
                            }
                            continue;
                        }
                        break;
                    }
                    t8 = t7;
                } else {
                    t8 = 0x0;
                }
                t7 = 0xFFFFFFFF;
                if (t8 != a5) {
                    t9 = *(signed char *)((((t8 + 0x4) + a4) + 0x1));
                    t10 = *(signed char *)((((t8 + 0x4) + a4) + 0x0));
                    t11 = *(signed char *)((((t8 + 0x4) + a4) + 0x2));
                    t12 = *(signed char *)((((t8 + 0x4) + a4) + 0x3));
                    *(unsigned short *)((a6 + 0x0)) = (t8 + 0x8);
                    *(unsigned char *)((a7 + 0x0)) = 0xFFFFFFFF;
                    *(unsigned int *)((a11 + 0x0)) = (((((unsigned char)(*(signed char *)(((((t4 + 0x8) + a4) + 0x4) + 0x1))) << 8) | ((unsigned char)(*(signed char *)(((((t4 + 0x8) + a4) + 0x4) + 0x2))) << 16)) | (((unsigned char)(*(signed char *)(((((t4 + 0x8) + a4) + 0x4) + 0x3))) << 16) << 8)) | (unsigned char)(*(signed char *)(((((t4 + 0x8) + a4) + 0x4) + 0x0))));
                    *(unsigned char *)((a10 + 0x0)) = (*(short *)((((t4 + 0x8) + a4) + 0x2)));
                    *(unsigned char *)((a8 + 0x0)) = (*(short *)((((t4 + 0x8) + a4) + 0xE)));
                    *(unsigned char *)((a9 + 0x0)) = (*(short *)((((t4 + 0x8) + a4) + 0xC)));
                    *(unsigned int *)((a12 + 0x0)) = ((int)((int)(((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) / (int)(*(signed char *)((a9 + 0x0)))));
                    *(unsigned int *)((a13 + 0x0)) = 0x1;
                    t4 = *(signed char *)((a8 + 0x0));
                    if (t4 == 16) {
                        *(unsigned short *)((a14 + 0x0)) = 0x0;
                    } else {
                        if (t4 == 8) {
                            *(unsigned short *)((a14 + 0x0)) = 0x1;
                        } else {
                            if ((*(signed char *)((a8 + 0x0))) == 4) {
                                *(unsigned char *)((a9 + 0x0)) = ((*(signed char *)((a10 + 0x0))) << 1);
                                *(unsigned int *)((a13 + 0x0)) = 0x4;
                                *(unsigned int *)((a12 + 0x0)) = ((int)((unsigned int)((unsigned int)(((((unsigned char)t9 << 8) | ((unsigned char)t11 << 16)) | (((unsigned char)t12 << 16) << 8)) | (unsigned char)t10) >> 1) / (unsigned int)(*(signed char *)((a10 + 0x0)))));
                                *(unsigned char *)((a8 + 0x0)) = 0x10;
                                *(unsigned short *)((a14 + 0x0)) = 0x2;
                            }
                        }
                    }
                    t4 = 0xFFFFFFFF;
                    if (((*(signed char *)((a8 + 0x0))) != 0) && ((t0 = *(signed char *)((a9 + 0x0)), t0 != 0) && ((t1 = *(signed char *)((a10 + 0x0)), (int)t1 > 0) && (((int)t1 <= (int)0x2) && (t2 = *(int *)((a11 + 0x0)), t2 != 0))))) {
                        t4 = 0x0;
                    }
                    t7 = t4;
                }
                t5 = t7;
            }
            t6 = t5;
        }
        t3 = t6;
    }
    return t3;
}


int sdPstmOnMemServer(int a4, int a5, int a6, int a7)
{
    int stk[6];

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_6 = a4;
    v0_0 = a6;
    v0_1 = a7;
    *(unsigned int *)(((int)stk + 20)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    v0_5 = *(int *)0x8C2AFD50;
    v0_4 = (v0_6);
    v0_2 = (0x0);
    v0_6 = (v0_5);
    v0_3 = (0x0);
    if ((v0_5 != 0)) goto L_8C2A2332;
    v0_3 = (0xD000001);
    L_8C2A245C:;
    _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 20))) & 0xF) << 2) << 2) >> 4));
    if ((v0_3 == 0)) goto L_8C2A247A;
    sdSysErrTrap(0x8C2A22F8, v0_3, v0_0, v0_1);
    L_8C2A247A:;
    return v0_3;
    L_8C2A2332:;
    if ((v0_4 != 0)) goto L_8C2A233C;
    v0_3 = (0x7000103);
    goto L_8C2A245C;
    L_8C2A233C:;
    v0_7 = *(signed char *)((v0_4 + 0x0));
    v0_8 = *(int *)((v0_6 + 0x4));
    v0_5 = ((((short)v0_7 * (short)0x2A0) + v0_8));
    v0_6 = (v0_7);
    if ((((((struct o264_int *)((((short)v0_7 * (short)0x2A0) + v0_8)))->v)) == 1)) goto L_8C2A2354;
    goto L_8C2A245C;
    L_8C2A2354:;
    v0_7 = (sdMemBlkCheck(((((struct o290_int *)(v0_5))->v)), v0_6, v0_0, v0_1)) == 0;
    if (v0_7) goto L_8C2A2364;
    goto L_8C2A245C;
    L_8C2A2364:;
    v0_7 = *(int *)((((((struct o290_int *)(v0_5))->v)) + 0x10));
    *(unsigned int *)(((int)stk + 16)) = v0_7;
    if (((int)v0_7 > (int)((((struct o280_int *)(v0_5))->v)))) goto L_8C2A23A4;
    if ((((((struct o26C_int *)(v0_5))->v)) != 1)) goto L_8C2A239A;
    v0_6 = (v0_2);
    L_8C2A2390:;
    if (((int)v0_6 < (int)(*(signed char *)((v0_5 + 0x9))))) goto L_8C2A2382;
    goto L_8C2A245C;
    L_8C2A2382:;
    *(unsigned int *)((((v0_6 << 2) + (0x280 + v0_5)) + 0x0)) = v0_2;
    v0_6 = ((v0_6 + 0x1));
    goto L_8C2A2390;
    L_8C2A239A:;
    sdPstmStop(v0_4, v0_6, v0_0, v0_1);
    goto L_8C2A245C;
    L_8C2A23A4:;
    v0_6 = (v0_2);
    L_8C2A2436:;
    if (((int)v0_6 < (int)(*(signed char *)((v0_5 + 0x9))))) goto L_8C2A23C8;
    if ((((((struct o260_int *)(v0_5))->v)) != 1)) goto L_8C2A245C;
    v0_4 = sdPstmPlay(v0_4, ((((struct o258_int *)(v0_5))->v)), ((((struct o25C_int *)(v0_5))->v)));
    v0_3 = (v0_4);
    if ((v0_4 != 0)) goto L_8C2A245C;
    (((struct o260_uint *)(v0_5))->v) = v0_2;
    goto L_8C2A245C;
    L_8C2A23C8:;
    v0_7 = *(int *)((((0x290 + v0_5) + (v0_6 << 2)) + 0x0));
    sdPstmIsTransferWaveData(v0_4, v0_6, ((((struct o268_int *)(v0_5))->v)), (((int)stk + 4) + 0x8));
    v0_7 = (v0_7);
    v0_8 = ((v0_6 << 2));
    if (((*(int *)(((int)stk + 12))) != 1)) goto L_8C2A2434;
    sdMemBlkGetStat(v0_7, (((int)stk + 4) + 0x4), v0_0, v0_1);
    if (((*(int *)(((int)stk + 8))) == 2)) goto L_8C2A2434;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((v0_7 + 0xC)));
    v0_9 = v0_2;
    *(int *)((int)stk + 0) = v0_9;
    sdMemBlkSetRealUsePrm(v0_7, ((*(int *)(((int)stk + 4))) + (*(int *)((((0x280 + v0_5) + v0_8) + 0x0)))), ((((struct o268_int *)(v0_5))->v)), 0xFFFFFFFF, v0_9);
    sdPstmTransferWaveData(v0_4, v0_6, v0_7);
    *(unsigned int *)((((0x280 + v0_5) + v0_8) + 0x0)) = ((*(int *)((((0x280 + v0_5) + v0_8) + 0x0))) + ((((struct o268_int *)(v0_5))->v)));
    L_8C2A2434:;
    v0_6 = ((v0_6 + 0x1));
    goto L_8C2A2436;
}

int sdShotServer(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    int t2;
    register int t3;
    int t4;
    register int t5;
    register int t6;
    int t7;
    register int t8;
    int t9;
    register int t10;
    register int t11;
    int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register int t21;
    register int t22;
    register int t23;
    register int t24;
    register int t26;
    register int t28;
    register int t29;

    t14 = *(int *)0x8C2AFD50;
    t15 = 0xD000001;
    if (t14 == 0) {
    } else {
        t16 = t14;
        t14 = a4;
        t17 = 0x0;
        t18 = 0x0;
        for (;;) {
            if ((unsigned int)t18 < (unsigned int)0x1C00) {
                t16 = 0x8C2AFD50;
                t19 = 0x6C;
                t14 = (*(int *)((t16 + 0x0)));
                t20 = (*(int *)((t14 + 0x0)));
                t20 = (t20 + 0x460);
                t20 = (t20 + t18);
                t20 = (*(int *)((t19 + t20)));
                t21 = t14;
                if (t20 != 1) {
                    t22 = t19;
                    t23 = t16;
                } else {
                    t16 = 0x460;
                    t20 = 0x44;
                    t24 = (*(int *)((t14 + 0x0)));
                    t24 = (t24 + t16);
                    t24 = (t24 + t17);
                    t21 = t14;
                    if ((*(int *)((t24 + t20))) != 0) {
                        t14 = (*(int *)((t24 + 0x24)));
                        t19 = t14;
                        t19 = (t19 + (*(int *)((t24 + t20))));
                        *(unsigned int *)((t24 + 0x24)) = t19;
                        if (((int)(*(int *)((t24 + t20))) < 0) && (t0 = *(int *)((t24 + 0x24)), t19 = t0, t1 = *(int *)((t24 + 0x4)), (int)t19 <= (int)t1)) {
                            *(unsigned int *)((t24 + t20)) = 0x0;
                            *(unsigned int *)((t24 + 0x24)) = (*(int *)((t24 + 0x4)));
                        }
                        t16 = (*(int *)((t24 + t20)));
                        if (((int)t16 > 0) && (t2 = *(int *)((t24 + 0x4)), t3 = *(int *)((t24 + 0x24)), t19 = t3, (int)t2 <= (int)t19)) {
                            *(unsigned int *)((t24 + t20)) = 0x0;
                            t16 = (*(int *)((t24 + 0x4)));
                            *(unsigned int *)((t24 + 0x24)) = t16;
                        }
                        t14 = (t14 & 0xFFFFFF00);
                        if (t14 != ((*(int *)((t24 + 0x24))) & 0xFFFFFF00)) {
                            t19 = (*(int *)((t24 + 0x24)));
                            t20 = 0x100;
                            t20 = ((int)((int)t19 / (int)t20));
                            t16 = 0x8C29F494;
                            t14 = t24;
                            t20 = (sdDrvShotSetVol(t14, t20));
                        } else {
                            t26 = t19;
                            t22 = t16;
                            t28 = t14;
                        }
                        t29 = t26;
                        t26 = t22;
                        t21 = t28;
                    } else {
                        t29 = t19;
                        t26 = t16;
                    }
                    t20 = 0x48;
                    t19 = t29;
                    t16 = t26;
                    t14 = t21;
                    t21 = t14;
                    if ((*(int *)((t24 + t20))) != 0) {
                        t14 = (*(int *)((t24 + 0x28)));
                        t16 = (*(int *)((t24 + t20)));
                        *(unsigned int *)((t24 + 0x28)) = (t14 + t16);
                        t19 = (*(int *)((t24 + t20)));
                        if (((int)t19 < 0) && (t4 = *(int *)((t24 + 0x28)), t5 = (t14 + t16), t16 = t4, t6 = *(int *)((t24 + 0x8)), (int)t16 <= (int)t6)) {
                            *(unsigned int *)((t24 + t20)) = 0x0;
                            t16 = (*(int *)((t24 + 0x8)));
                            *(unsigned int *)((t24 + 0x28)) = t16;
                        }
                        if (((int)(*(int *)((t24 + t20))) > 0) && (t7 = *(int *)((t24 + 0x8)), t16 = t7, t8 = *(int *)((t24 + 0x28)), t19 = t8, (int)t16 <= (int)t19)) {
                            *(unsigned int *)((t24 + t20)) = 0x0;
                            t16 = (*(int *)((t24 + 0x8)));
                            *(unsigned int *)((t24 + 0x28)) = t16;
                        }
                        t14 = (t14 & 0xFFFFFF00);
                        if (t14 != ((*(int *)((t24 + 0x28))) & 0xFFFFFF00)) {
                            t19 = (*(int *)((t24 + 0x28)));
                            t20 = 0x100;
                            t20 = ((int)((int)t19 / (int)t20));
                            t16 = 0x8C29F398;
                            t14 = t24;
                            t20 = (sdDrvShotSetPan(t14, t20));
                        } else {
                            t26 = t19;
                            t22 = t16;
                            t28 = t14;
                        }
                        t29 = t26;
                        t26 = t22;
                        t21 = t28;
                    } else {
                        t29 = t19;
                        t26 = t16;
                    }
                    t20 = 0x5C;
                    t19 = t29;
                    t16 = t26;
                    t14 = t21;
                    t21 = t14;
                    if ((*(int *)((t24 + t20))) != 0) {
                        t14 = (*(int *)((t24 + 0x3C)));
                        t16 = (*(int *)((t24 + t20)));
                        *(unsigned int *)((t24 + 0x3C)) = (t14 + t16);
                        t19 = (*(int *)((t24 + t20)));
                        if (((int)t19 < 0) && (t9 = *(int *)((t24 + 0x3C)), t10 = (t14 + t16), t16 = t9, t11 = *(int *)((t24 + 0x1C)), (int)t16 <= (int)t11)) {
                            *(unsigned int *)((t24 + t20)) = 0x0;
                            t16 = (*(int *)((t24 + 0x1C)));
                            *(unsigned int *)((t24 + 0x3C)) = t16;
                        }
                        if (((int)(*(int *)((t24 + t20))) > 0) && (t12 = *(int *)((t24 + 0x1C)), t16 = t12, t13 = *(int *)((t24 + 0x3C)), t19 = t13, (int)t16 <= (int)t19)) {
                            *(unsigned int *)((t24 + t20)) = 0x0;
                            t16 = (*(int *)((t24 + 0x1C)));
                            *(unsigned int *)((t24 + 0x3C)) = t16;
                        }
                        t14 = (t14 & 0xFFFFFF00);
                        if (t14 != ((*(int *)((t24 + 0x3C))) & 0xFFFFFF00)) {
                            t19 = (*(int *)((t24 + 0x3C)));
                            t20 = 0x100;
                            t20 = ((int)((int)t19 / (int)t20));
                            t16 = 0x8C29F410;
                            t14 = t24;
                            t20 = (sdDrvShotSetPitch(t14, t20));
                        } else {
                            t20 = t19;
                            t24 = t16;
                            t26 = t14;
                        }
                        t22 = t20;
                        t20 = t24;
                        t21 = t26;
                    } else {
                        t22 = t19;
                        t20 = t16;
                    }
                    t23 = t20;
                }
                t19 = t22;
                t18 = (t18 + 0x70);
                t16 = t23;
                t14 = t21;
                t17 = (t17 + 0x70);
                continue;
            }
            break;
        }
        t15 = 0x0;
    }
    if (t15 != 0) {
        sdSysErrTrap(0x8C2A460C, t15, a6, a7);
    }
    return t15;
}


