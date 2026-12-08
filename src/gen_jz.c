/* Straight-line functions with calls and guards (batch gen_jz): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o108_uint { char p[0x108]; unsigned int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o10C0_uint { char p[0x10C0]; unsigned int v; };
struct o10DC_int { char p[0x10DC]; int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o114_uchar { char p[0x114]; unsigned char v; };
struct o115_uchar { char p[0x115]; unsigned char v; };
struct o116_uchar { char p[0x116]; unsigned char v; };
struct o118_uchar { char p[0x118]; unsigned char v; };
struct o119_uchar { char p[0x119]; unsigned char v; };
struct o124_float { char p[0x124]; float v; };
struct o124_int { char p[0x124]; int v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o130_int { char p[0x130]; int v; };
struct o134_int { char p[0x134]; int v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_float { char p[0x13C]; float v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_int { char p[0x144]; int v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o154_int { char p[0x154]; int v; };
struct o158_float { char p[0x158]; float v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o184_int { char p[0x184]; int v; };
struct o18C_int { char p[0x18C]; int v; };
struct o190_int { char p[0x190]; int v; };
struct o19C_int { char p[0x19C]; int v; };
struct o1DC_uint { char p[0x1DC]; unsigned int v; };
struct o1F8_uint { char p[0x1F8]; unsigned int v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o210_int { char p[0x210]; int v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o34_int { char p[0x34]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o60_int { char p[0x60]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oF4_float { char p[0xF4]; float v; };
struct oF8_int { char p[0xF8]; int v; };
int FUN_8c01714c(int);
int player_jump_start(int, int);
int player_jump_shape(int, int, int, float);
int FUN_8c01bd70(int);
int FUN_8c01bf30(int);
float player_clip_frames(int, int);
int FUN_8c02c054(int, int, int);
int FUN_8c0326a0(int);
int player_crash_fall_backward_start(int);
int FUN_8c03fde0(int, int, int);
int FUN_8c042ed4(int, int, int);
int FUN_8c048ae8(int, int, int);
int FUN_8c052388(int, int, int, int);
int FUN_8c0529c8(int);
int FUN_8c052acc(int, int);
int FUN_8c05b4f4(int);
int FUN_8c05b594(int);
int FUN_8c05d468(int);
int FUN_8c06d7e4(int);
int FUN_8c06da20(int);
int FUN_8c06dbec(int);
int FUN_8c06fef8(int, int);
int FUN_8c0898d4(int);
int FUN_8c08e890(int);
int FUN_8c09adb8(int);
int FUN_8c0b06f8(int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0e6ec4(int);
int FUN_8c0f0940(int, int);
int FUN_8c284584(int, int);
int FUN_8c2845fc(int, int);
extern int FUN_8c29e4d4();
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern int _builtin_tas(char *);
int _jtActionGet(int);
int buFbrDestroyServer(int);
int gdFsClose(int);
int gdFsOpenG(int, int);
int kdGetDeviceInfo(int);
int kdRecvFrame(void);
int kdSetCallback(int, int, int);
int kdSetGetMediaInfoEx(int, int, int, int);
int game_memset(int, int, int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_exit(void);
int mpdrv_set_allstatreq(int);
int mpdrv_set_ft4ctrl_ns(int, int);
int player_action_record(int, int);
int njSetBackColor(int, int, int);
int pdVibGetInfo(int, int);
int pdVibSetUnitInfo(int, int, int, int, int, int);
int game_rand(void);
int sbGamePlayerGraffitiCheck(int);
int syChainDeleteHandler(int);
int syFree(int);
int syRtcCountToDate(int, int);
int syRtcDateToCount(int, int);
int syRtcGetCountForce(void);
int thunk_syFree(int);
int thunk_syFree_8c0b78c4(int);
int player_grind_state(int a4);
int pdVibEnumerateUnit(int a4, int a5, int a6);
int FUN_8c03d1b8(int a4);
int pdVibGetDirection(int a4);
void kdExitSystem(void);
int gdFsFinishG(void);
int FUN_8c29df10(int a4, int a5, int a6, int a7);
int FUN_8c288aec(int a4, int a5, int a6, int a7);
int FUN_8c0993e4(int a4);
int FUN_8c0fedf0(int a4);
int FUN_8c0af190(int a4);
int FUN_8c089210(int a4);
int FUN_8c04288c(int a4, int a5, int a6, int a7);
int FUN_8c0ff048(int a4);
int syRtcGetDate(int a4);
int syRtcMakeAgeOfMoon(int a4);
int FUN_8c099ee8(int a4);
int FUN_8c092740(int a4);
int FUN_8c0fa38c(int a4);
int FUN_8c09ad5c(int a4);
int syRtcMakeDayOfWeek(int a4, int a5, int a6);
int syIntAdrChk_getchar(int a4, int a5);
int FUN_8c0b0600(int a4);
void pdVibGetUnitInfoCallback(int a4, int a5, int a6, int a7);
int FUN_8c09306c(int a4);
int FUN_8c0432ec(int a4);
int FUN_8c09a7a8(int a4);
int buFbrExit(void);
int FUN_8c032440(int a4, int a5);
int kdSetAllStatusRequest(int a4);
void syMmuDeleteEntry(int a4, int a5, int a6);
int FUN_8c0926cc(int a4);
int FUN_8c06cf94(int a4);
int FUN_8c27d8da(void);
int FUN_8c097304(int a4);
int FUN_8c028fd4(void);
int FUN_8c014ea8(int a4);
int gdFsDaRelease(void);
int gdFsLoadDir(void);
int FUN_8c09a6e0(int a4);
int FUN_8c043364(int a4);
int FUN_8c284de8(int a4, int a5);
int mpdrv_timeout(int a4);
int FUN_8c0f446c(void);
int mpdrv_get_rootplay(void);
int FUN_8c09391c(int a4, int a5, int a6, int a7);
int FUN_8c01d950(int a4);
int FUN_8c089b48(int a4);
int FUN_8c2850e4(int a4, int a5);
void FUN_8c29ae24(int a4);
void FUN_8c0af60c(void);
int gdFsOpenFastG(int a4, int a5);

int player_grind_state(int a4)
{
    int stk[2];

    register int v0_0;
    register int v0_1;
    register int v0_3;
    register int v0_2;
    register int R6;
    register int R7;
    register float F4;
    v0_0 = a4;
    v0_2 = FUN_8c0529c8(v0_0);
    v0_3 = *(int *)((((FUN_8c052388(v0_0, (((int)stk + 0) + 0x4), ((int)stk + 0), 0x0)) << 2) + 0x8C10E6D8));
    v0_1 = (v0_3);
    v0_0 = (v0_0);
    v0_2 = (v0_2);
    if ((v0_3 == 0)) goto L_8C020B58;
    v0_3 = ((int (*)(int, int, int, int, float))(v0_1))(v0_0, (*(int *)(((int)stk + 4))), R6, R7, (*(float *)(((0x0 + ((int)stk + 0)) + 0x0))));
    v0_1 = (v0_3);
    if ((v0_3 != 0)) goto L_8C020BA8;
    L_8C020B58:;
    sbGamePlayerGraffitiCheck(v0_0);
    v0_1 = (FUN_8c06da20(v0_0)) != 0;
    if (v0_1) goto L_8C020B72;
    v0_1 = (FUN_8c06d7e4(v0_0)) == 0;
    if (!(v0_1)) goto L_8C020B72;
    v0_3 = *(int *)(((v0_2 << 2) + 0x8C10E704));
    v0_1 = (v0_3);
    if ((v0_3 == 0)) goto L_8C020BA2;
    v0_1 = ((int (*)(int, int, int, int, float))(v0_1))(v0_0, v0_2, R6, R7, F4);
    goto L_8C020BA2;
    L_8C020B72:;
    FUN_8c05b4f4(v0_0);
    (((struct o174_uint *)(v0_0))->v) = 0x0;
    (((struct o1DC_uint *)(v0_0))->v) = 0x1;
    v0_1 = ((player_jump_start(v0_0, 0x8)));
    L_8C020BA8:;
    return v0_1;
    L_8C020BA2:;
    v0_1 = ((FUN_8c08e890(v0_0)));
    goto L_8C020BA8;
}


int FUN_8c03d1b8(int a4)
{
    register int t0;
    register int t1;

    (((struct o70_uint *)(a4))->v) = 0x6;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct oDC_float *)(a4))->v) = 2.22222233f;
    (((struct o1FC_float *)(a4))->v) = 0.0f;
    (((struct o1DC_uint *)(a4))->v) = 0x1;
    t0 = (((struct o8C_int *)(a4))->v);
    t1 = (((struct oF8_int *)(t0))->v);
    player_jump_shape(a4, ((unsigned int)t1 >> 1), ((unsigned int)t1 >> 1), ((((struct oF4_float *)(t0))->v)));
    FUN_8c01bf30(a4);
    (((struct o1F8_uint *)(a4))->v) = 0x0;
    FUN_8c052acc(a4, 0x0);
    (((struct o6C_uint *)(a4))->v) = 0x8C03D7B0;
    (((struct o78_uint *)(a4))->v) = 0x57;
    return 0x78;
}


int FUN_8c0993e4(int a4)
{
    register int t5;
    register int t9;

    if ((unsigned char)(*(signed char *)((a4 + 0x115))) == 0) {
        (((struct o138_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7674)->v));
        (((struct o158_float *)(a4))->v) = 0.0f;
        (((struct o150_uint *)(a4))->v) = ((((struct o34_int *)0x8C1B7674)->v));
        (((struct o115_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x115))) + 0x1);
        return 0x115;
    } else {
        t5 = FUN_8c0be7d8(((((struct o138_int *)(a4))->v)), (a4 + 0x158), 0x1, 1.0f);
        t9 = t5;
        if (t5 != 0) {
            (((struct o116_uchar *)(a4))->v) = 0x9;
            return 0x116;
        }
    }
    return t9;
}

int FUN_8c0fedf0(int a4)
{
    register int t0;
    register int t3;
    register float u0;
    register int t1;
    register int t2;

    t0 = (((struct o98_int *)(a4))->v);
    t1 = t0;
    if (t0 != 4) {
        (((struct o70_uint *)(a4))->v) = 0x2;
        t0 = game_rand();
        t2 = (((struct o6C_int *)(a4))->v);
        t3 = *(int *)0x8C21D888;
        u0 = (float)t3;
        if (0.0f > (float)t3) {
            u0 = ((float)t3 + 4.2949673e+09f);
        }
        (((struct o98_uint *)(t2))->v) = (int)(u0 + ((((float)t0 / 32768.0f) * 50.0f)));
        return 0x98;
    }
    return t1;
}

int FUN_8c0af190(int a4)
{
    register int t5;
    register int t9;

    if (((((struct o148_int *)(a4))->v)) == 0) {
        (((struct o128_uint *)(a4))->v) = ((((struct o78_int *)(((((struct o124_int *)(a4))->v))))->v));
        (((struct o13C_float *)(a4))->v) = 0.0f;
        (((struct o148_uint *)(a4))->v) = (((((struct o148_int *)(a4))->v)) + 0x1);
        return 0x148;
    } else {
        t5 = FUN_8c0be7d8(((((struct o128_int *)(a4))->v)), (a4 + 0x13C), 0x1, 1.0f);
        t9 = t5;
        if (t5 != 0) {
            (((struct o14C_uint *)(a4))->v) = 0x0;
            return 0x14C;
        }
    }
    return t9;
}

int FUN_8c089210(int a4)
{
    register int t4;
    register int t8;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        (((struct o10C_uint *)(a4))->v) = (*(int *)0x8C1B7830);
        (((struct o124_float *)(a4))->v) = 0.0f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        return 0x13C;
    } else {
        t4 = FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x124), 0x1, 1.0f);
        t8 = t4;
        if (t4 != 0) {
            (((struct o140_uint *)(a4))->v) = 0xD;
            return 0x140;
        }
    }
    return t8;
}

int FUN_8c04288c(int a4, int a5, int a6, int a7)
{
    register int t5;
    register int t6;

    (((struct o80_uint *)(a4))->v) = 0x0;
    FUN_8c042ed4(a4, (*(int *)((((((struct o8C_int *)(a4))->v)) + 0x34))), 0x1);
    FUN_8c0e6ec4(a4);
    (((struct o168_uint *)(a4))->v) = ((((struct o210_int *)(a4))->v));
    t5 = *(int *)(((a5 << 2) + 0x8C17FF58));
    if (t5 != 0) {
        t6 = ((int (*)(int, int, int, int))(t5))(a4, a5, a6, a7);
    }
    (((struct o70_uint *)(a4))->v) = 0x8;
    FUN_8c05d468(a4);
    return 0x1;
}

int FUN_8c0ff048(int a4)
{
    register int t4;
    register int t8;

    if (((((struct o94_int *)(a4))->v)) == 0) {
        (((struct o8C_uint *)(a4))->v) = (*(int *)0x8C1B7D54);
        (((struct o90_float *)(a4))->v) = 0.0f;
        (((struct o94_uint *)(a4))->v) = (((((struct o94_int *)(a4))->v)) + 0x1);
        return 0x94;
    } else {
        t4 = FUN_8c0be7d8(((((struct o8C_int *)(a4))->v)), (a4 + 0x90), 0x1, 1.0f);
        t8 = t4;
        if (t4 != 0) {
            (((struct o98_uint *)(a4))->v) = 0x3;
            return 0x98;
        }
    }
    return t8;
}


int FUN_8c099ee8(int a4)
{
    syFree(((((struct o144_int *)(a4))->v)));
    syFree(((((struct o148_int *)(a4))->v)));
    thunk_syFree(((((struct o184_int *)(a4))->v)));
    thunk_syFree_8c0b78c4(((((struct o18C_int *)(a4))->v)));
    thunk_syFree_8c0b78c4(((((struct o190_int *)(a4))->v)));
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c092740(int a4)
{
    register int t2;
    register int t1;
    register int t0;
    register int t4;
    register int t3;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oE8_int *)(t0))->v);
    t2 = (((struct oD0_int *)(t0))->v);
    t3 = (t2 & 0x20);
    if ((t2 & 0x20) == 0) {
        t2 = (((struct o8C_int *)(a4))->v);
        t4 = t2;
        if ((int)t2 <= 0) {
            if (t1 != 0) {
                t2 = t1;
                for (;;) {
                    t1 = *(int *)((t2 + 0x3C));
                    if ((t1 & 0x20) != 0) {
                        t2 = (t2 + 0x5C);
                        t2 = (*(int *)((t2 + 0x0)));
                        if (t2 == 0) {
                            break;
                        }
                        continue;
                    }
                    return (t1 & 0x20);
                }
            }
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x20);
            t4 = 0xD0;
        }
        return t4;
    }
    return t3;
}

int FUN_8c0fa38c(int a4)
{
    register int t5;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        (((struct o10C_uint *)(a4))->v) = (*(int *)0x8C1B7CC0);
        (((struct o124_float *)(a4))->v) = 0.0f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        return 0x13C;
    } else {
        return (FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x124), 0x1, 1.0f));
    }
    return t5;
}

int FUN_8c09ad5c(int a4)
{
    (((struct oDC_uint *)(a4))->v) = (*(int *)((((((struct o80_int *)(((((struct o19C_int *)(a4))->v))))->v)) + 0x1C)));
    (((struct o10C_uint *)(a4))->v) = (*(int *)((((((struct o80_int *)(((((struct o19C_int *)(a4))->v))))->v)) + 0xC)));
    (((struct o108_uint *)(a4))->v) = 0x1;
    (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0x9FFFFFFF);
    return 0xA8;
}


int FUN_8c0b0600(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0b06f8(a4);
    if (t0 == 0) {
        t0 = (((struct oD4_int *)(a4))->v);
        (((struct oD4_uint *)(a4))->v) = (t0 + 0x1);
        if ((int)(t0 + 0x1) >= (int)0x32) {
            (((struct oD0_uint *)(a4))->v) = 0x2;
            t0 = 0xD0;
        } else {
            t0 = (FUN_8c0f0940((a4 + 0x6C), 0x7));
        }
        return t0;
    } else {
        (((struct oD0_uint *)(a4))->v) = 0x2;
        return 0xD0;
    }
    return t1;
}


int FUN_8c09306c(int a4)
{
    syFree(((((struct o130_int *)(a4))->v)));
    syFree(((((struct o134_int *)(a4))->v)));
    thunk_syFree_8c0b78c4(((((struct o154_int *)(a4))->v)));
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c0432ec(int a4)
{
    register int t0;
    register float t2;

    t0 = player_action_record(a4, 0x5D);
    t2 = player_clip_frames(a4, (*(int *)((t0 + 0x8))));
    FUN_8c03fde0(a4, (*(int *)((t0 + 0x8))), (int)t2);
    return 0x0;
}

int FUN_8c09a7a8(int a4)
{
    register int t1;
    register int t2;

    *(unsigned int *)0x8C2C7238 = 0x1;
    FUN_8c09adb8(a4);
    t1 = (((struct oA8_int *)(a4))->v);
    t2 = (t1 & 0x2);
    if ((t1 & 0x2) == 0) {
        (((struct o118_uchar *)(a4))->v) = 0x4;
        (((struct o119_uchar *)(a4))->v) = 0x10;
        return 0x119;
    }
    return t2;
}


int FUN_8c032440(int a4, int a5)
{
    register int t0;

    t0 = _jtActionGet(0x62);
    FUN_8c048ae8(t0, a4, a5);
    return (FUN_8c0326a0(a4));
}


int FUN_8c0926cc(int a4)
{
    register int t1;

    (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    t1 = (((struct o6C_int *)(a4))->v);
    (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) & 0xFFFDFFFF);
    (((struct o70_uint *)(a4))->v) = 0x2;
    return 0x70;
}

int FUN_8c06cf94(int a4)
{
    FUN_8c05b594(a4);
    (((struct o78_uint *)(a4))->v) = 0x46;
    (((struct o218_uint *)(a4))->v) = 0x1;
    return 0x218;
}


int FUN_8c097304(int a4)
{
    thunk_syFree(((((struct oD0_int *)(a4))->v)));
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c028fd4(void)
{
    FUN_8c02c054(0x1, ((((struct o0_int *)0x8C110728)->v)), ((((struct oC_int *)0x8C110728)->v)));
    return 0x8C1107A4;
}

int FUN_8c014ea8(int a4)
{
    FUN_8c01714c(0x3);
    (((struct oA8_uint *)(a4))->v) = 0x8C01552C;
    return 0xA8;
}


int FUN_8c09a6e0(int a4)
{
    register int t0;
    register int t1;

    t0 = *(signed char *)((a4 + 0x116));
    t1 = (unsigned char)t0;
    if ((unsigned char)t0 != 5) {
        (((struct o114_uchar *)(a4))->v) = 0x3;
        return 0x114;
    }
    return t1;
}

int FUN_8c043364(int a4)
{
    player_crash_fall_backward_start(a4);
    return 0x1;
}


int FUN_8c0f446c(void)
{
    return njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
}


int FUN_8c09391c(int a4, int a5, int a6, int a7)
{
    return FUN_8c06fef8(((((struct o60_int *)(a4))->v)), a5);
}

int FUN_8c01d950(int a4)
{
    return FUN_8c01bd70(a4);
}

int FUN_8c089b48(int a4)
{
    return FUN_8c0898d4(a4);
}


void FUN_8c0af60c(void)
{
    
}

